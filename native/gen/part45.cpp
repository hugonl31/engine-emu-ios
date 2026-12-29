#include "game.hpp"
// puff 7601
Value f52(Value c2_6549, Value x_6550, Value y_6551, double r_6552, Value col_6553, Value a2_6554, Value n3_6555) { Globals& G = *now_; if (missing(n3_6555)) n3_6555 = Value(0.0); 
if ((!less(a2_6554, Value(0.004), 1) || !(r_6552 > 0.2))) {
return undefined;
}
const Value t440 = listOf(({ const Value t438 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t439[] = {Value(function(w53, "", 1, {col_6553}, 2))}; invoke(t438, NM(41), SITE(355), t439, uint32_t(1)); }); })); Value p_6556 = element(t440, 0.0); Value q2_6557 = element(t440, 1.0); Value s2_6558 = element(t440, 2.0);
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || (r_6552 < 1.6))) {
{
(void)({ const Value t443 = glue({TX(73), p_6556, TX(25), q2_6557, TX(25), s2_6558, TX(25), ({ const Value t441 = Value((num(a2_6554) * 0.8)); ({ const Value t442[] = {Value(3.0)}; invoke(t441, NM(145), SITE(356), t442, uint32_t(1)); }); }), TX(74)}); set(c2_6549, NM(49), t443, SITE(357)); t443; });
(void)({ const Value t444 = c2_6549; invoke(t444, NM(132), SITE(358), nullptr, uint32_t(0)); });
(void)({ const Value t445 = c2_6549; ({ const Value t446[] = {x_6550, y_6551, Value(r_6552), Value(0.0), Value((M_PI * 2.0))}; invoke(t445, NM(146), SITE(359), t446, uint32_t(5)); }); });
(void)({ const Value t447 = c2_6549; invoke(t447, NM(134), SITE(360), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6559 = ({ double t450 = ({ double t449 = ({ double t448 = double(int32_t(u32(num(p_6556)) << (u32(18.0) & 31))); double(i32(t448) | i32(double(int32_t(u32(num(q2_6557)) << (u32(10.0) & 31))))); }); double(i32(t449) | i32(double(int32_t(u32(num(s2_6558)) << (u32(2.0) & 31))))); }); double(i32(t450) | i32(Jmod((Jmod(num(n3_6555), 3.0) + 3.0), 3.0))); });
Value cv_6560 = ({ const Value t451 = G.kept_226; ({ const Value t452[] = {Value(k_6559)}; invoke(t451, NM(147), SITE(361), t452, uint32_t(1)); }); });
if (({ Value t453 = cv_6560; equal(t453, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_226, NM(148), SITE(362)), Value(72.0), 1)) {
(void)({ const Value t454 = G.kept_226; invoke(t454, NM(149), SITE(363), nullptr, uint32_t(0)); });
}
(void)({ const Value t455 = G.kept_226; ({ const Value t456[] = {Value(k_6559), (cv_6560 = ({ const Value t457[] = {p_6556, q2_6557, s2_6558, Value(Jmod((Jmod(num(n3_6555), 3.0) + 3.0), 3.0))}; call(G.make_229, undefined, t457, uint32_t(4)); }))}; invoke(t455, NM(150), SITE(364), t456, uint32_t(2)); }); });
}
}
if (!truthy(cv_6560)) {
return undefined;
}
Value al_6561 = get(c2_6549, NM(151), SITE(365)); double R3_6562 = (r_6552 * 1.25);
(void)({ const double t458 = (num(al_6561) * Jmin(1.0, (num(a2_6554) * 1.5))); set(c2_6549, NM(151), Value(t458), SITE(366)); t458; });
(void)({ const Value t459 = c2_6549; ({ const Value t460[] = {cv_6560, Value((num(x_6550) - R3_6562)), Value((num(y_6551) - R3_6562)), Value((R3_6562 * 2.0)), Value((R3_6562 * 2.0))}; invoke(t459, NM(152), SITE(367), t460, uint32_t(5)); }); });
(void)({ const Value t461 = al_6561; set(c2_6549, NM(151), t461, SITE(368)); t461; });
return undefined;
}
// out7 7806
double f62(double u_6637, double foot7_6626, double soft9_6625, double ray_6631) { 
return (foot7_6626 + ((soft9_6625 * ray_6631) * u_6637));
}
// r 8523
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7183 = c.fn->held_()[0]; Box* g_7186 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7201 = c[0]; 
return ({ const Value t1460[] = {sd_7183, add(Value(1651.0), q2_7201), g_7186->v}; call(G.hash_29, undefined, t1460, uint32_t(3)); });
}
// open_ 16876
Value f287(Value sights8_8392, Value seen2_8391, Box* x2_8565, Value was_8393, Value put__8394) { 
Value l_8572 = ({ const Value t4382 = sights8_8392; ({ const Value t4383[] = {Value(function(w288, "", 1, {seen2_8391, Value(reinterpret_cast<uint64_t>(x2_8565), 0), put__8394}, 2))}; invoke(t4382, NM(4), SITE(2795), t4383, uint32_t(1)); }); }); Value n4_8573 = ({ const Value t4384 = l_8572; ({ const Value t4385[] = {Value(function(w289, "", 1, {was_8393}, 2))}; invoke(t4384, NM(4), SITE(2796), t4385, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8573, SITE(2797))) ? n4_8573 : l_8572);
}
// function 16610
Value w331(const Call& c) { (void)c;   Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8711 = c[0]; 
return f310(q2_8711, TX(174), REG_8278);
}
// blind 17091
Value f367(Value s2_8815, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
Value c2_8816 = f353(s2_8815, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double k_8817 = std::floor(((num(s2_8815) - num(get(c2_8816, NM(324), SITE(3091)))) / 20.0)); Value m3_8818 = ({ const Value t4700 = c2_8816; Value t4699 = get(t4700, NM(376), SITE(3092)); if (!truthy(t4699)) { t4699 = construct(global(NM(369), SITE(3094)), nullptr, uint32_t(0)); set(t4700, NM(376), t4699, SITE(3093)); } t4699; });
Value v_8819 = ({ const Value t4701 = m3_8818; ({ const Value t4702[] = {Value(k_8817)}; invoke(t4701, NM(147), SITE(3095), t4702, uint32_t(1)); }); });
if (({ Value t4703 = v_8819; equal(t4703, ({ 0.0; undefined; })); })) {
{
Value x_8820 = ({ const Value t4704[] = {Value(((k_8817 * 20.0) + 10.0)), Value(0.0), get(c2_8816, NM(190), SITE(3096))}; call(G.clamp_25, undefined, t4704, uint32_t(3)); });
(void)({ const Value t4705 = m3_8818; ({ const Value t4706[] = {Value(k_8817), (v_8819 = Value(((std::fabs(num(element(({ const Value t4707 = c2_8816; ({ const Value t4708[] = {x_8820}; invoke(t4707, NM(411), SITE(3097), t4708, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4709 = c2_8816; ({ const Value t4710[] = {x_8820}; invoke(t4709, NM(401), SITE(3098), t4710, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4705, NM(150), SITE(3099), t4706, uint32_t(2)); }); });
}
}
return v_8819;
}
Value w367(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f367(c[0], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// function 17180
Value w385(const Call& c) { (void)c;     Value p_8871 = c[0]; Value q2_8872 = c[1]; 
return Value(({ Value t4766 = get(p_8871, NM(81), SITE(3132)); (num(t4766) - num(get(q2_8872, NM(81), SITE(3133)))); }));
}
// shine 17837
Value f426(Value c2_9163, Value x_9164, Value y_9165, double r_9166, Value rgb8_9167) { 
Value g_9168 = ({ const Value t5290 = c2_9163; ({ const Value t5291[] = {x_9164, y_9165, Value(0.0), x_9164, y_9165, Value(r_9166)}; invoke(t5290, NM(236), SITE(3468), t5291, uint32_t(6)); }); });
for (Walk t5292(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5292.next();) { const Value t5293 = listOf(t5292.now()); Value q2_9169 = element(t5293, 0.0); Value a2_9170 = element(t5293, 1.0);
(void)({ const Value t5294 = g_9168; ({ const Value t5295[] = {q2_9169, glue({TX(73), rgb8_9167, TX(25), a2_9170, TX(74)})}; invoke(t5294, NM(226), SITE(3469), t5295, uint32_t(2)); }); });
}
(void)({ const Value t5296 = g_9168; set(c2_9163, NM(49), t5296, SITE(3470)); t5296; });
(void)({ const Value t5297 = c2_9163; ({ const Value t5298[] = {Value((num(x_9164) - r_9166)), Value((num(y_9165) - r_9166)), Value((2.0 * r_9166)), Value((2.0 * r_9166))}; invoke(t5297, NM(235), SITE(3471), t5298, uint32_t(4)); }); });
return undefined;
}
// bowl 22342
Value w510(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
return ({ const Value t7032[] = {listed({listed({Value((num(x_9775) - 0.08)), add(y_9776, Value(0.03))}), listed({add(x_9775, Value(0.1)), add(y_9776, Value(0.03))}), listed({add(x_9775, Value(0.06)), Value((num(y_9776) - 0.05))}), listed({Value((num(x_9775) - 0.04)), Value((num(y_9776) - 0.05))})}), ({ const Value t7033[] = {TX(338)}; call(tint4_9767, undefined, t7033, uint32_t(1)); })}; call(area5_9770, undefined, t7032, uint32_t(2)); });
}
// function 23249
Value w604(const Call& c) { (void)c;     Value l_10068 = c[0]; 
return Value(!truthy(get(l_10068, NM(305), SITE(5320))));
}
// function 25038
Value w664(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10532 = c.fn->held_()[0]; Box* A3_10546 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10527 = c.fn->held_()[2]; Box* c2_10522 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10530 = c.fn->held_()[4]; const Value close3_10533 = c.fn->held_()[5];   
if (truthy(fine_10532)) {
{
(void)({ Value t10359 = c2_10522->v; ({ const double t10358 = ({ Value t10357 = A3_10546->v; (num(t10357) * num(get(K_10527, NM(160), SITE(6614)))); }); set(t10359, NM(151), Value(t10358), SITE(6615)); t10358; }); });
(void)({ Value t10361 = c2_10522->v; ({ const Value t10360 = get(K_10527, NM(195), SITE(6616)); set(t10361, NM(131), t10360, SITE(6617)); t10360; }); });
(void)({ Value t10363 = c2_10522->v; ({ const double t10362 = (num(get(K_10527, NM(800), SITE(6618))) * 2.0); set(t10363, NM(135), Value(t10362), SITE(6619)); t10362; }); });
(void)({ const Value t10364 = c2_10522->v; ({ const Value t10365[] = {get(G.IG_764, NM(169), SITE(6620))}; invoke(t10364, NM(136), SITE(6621), t10365, uint32_t(1)); }); });
(void)({ Value t10367 = c2_10522->v; ({ const Value t10366 = A3_10546->v; set(t10367, NM(151), t10366, SITE(6622)); t10366; }); });
(void)({ Value t10370 = c2_10522->v; ({ const Value t10369 = ({ const Value t10368[] = {base9_10530, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10368, uint32_t(3)); }); set(t10370, NM(49), t10369, SITE(6623)); t10369; }); });
(void)({ const Value t10371 = c2_10522->v; ({ const Value t10372[] = {get(G.IG_764, NM(779), SITE(6624))}; invoke(t10371, NM(134), SITE(6625), t10372, uint32_t(1)); }); });
}
}
(void)({ const Value t10373 = base9_10530; set(c2_10522->v, NM(49), t10373, SITE(6626)); t10373; });
(void)({ const Value t10374 = c2_10522->v; ({ const Value t10375[] = {get(G.IG_764, NM(169), SITE(6627))}; invoke(t10374, NM(134), SITE(6628), t10375, uint32_t(1)); }); });
if (truthy(fine_10532)) {
{
(void)({ Value t10378 = c2_10522->v; ({ const Value t10377 = ({ const Value t10376[] = {base9_10530, TX(584), Value(0.5)}; call(G.blend2_702, undefined, t10376, uint32_t(3)); }); set(t10378, NM(49), t10377, SITE(6629)); t10377; }); });
(void)({ const Value t10379 = c2_10522->v; ({ const Value t10380[] = {get(G.IG_764, NM(807), SITE(6630))}; invoke(t10379, NM(134), SITE(6631), t10380, uint32_t(1)); }); });
(void)({ Value t10383 = c2_10522->v; ({ const Value t10382 = ({ const Value t10381[] = {base9_10530, TX(584), Value(0.24)}; call(G.blend2_702, undefined, t10381, uint32_t(3)); }); set(t10383, NM(49), t10382, SITE(6632)); t10382; }); });
(void)({ const Value t10384 = c2_10522->v; ({ const Value t10385[] = {get(G.IG_764, NM(808), SITE(6633))}; invoke(t10384, NM(134), SITE(6634), t10385, uint32_t(1)); }); });
Value g_10574 = ({ const Value t10386 = c2_10522->v; ({ const Value t10387[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10386, NM(225), SITE(6635), t10387, uint32_t(4)); }); });
(void)({ const Value t10388 = g_10574; ({ const Value t10389[] = {Value(0.0), TX(585)}; invoke(t10388, NM(226), SITE(6636), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = g_10574; ({ const Value t10391[] = {Value(0.35), TX(482)}; invoke(t10390, NM(226), SITE(6637), t10391, uint32_t(2)); }); });
(void)({ const Value t10392 = g_10574; ({ const Value t10393[] = {Value(1.0), TX(586)}; invoke(t10392, NM(226), SITE(6638), t10393, uint32_t(2)); }); });
(void)({ const Value t10394 = g_10574; set(c2_10522->v, NM(49), t10394, SITE(6639)); t10394; });
(void)({ const Value t10395 = c2_10522->v; ({ const Value t10396[] = {get(G.IG_764, NM(169), SITE(6640))}; invoke(t10395, NM(134), SITE(6641), t10396, uint32_t(1)); }); });
}
}
if (truthy(close3_10533)) {
{
(void)({ const Value t10397 = c2_10522->v; invoke(t10397, NM(132), SITE(6642), nullptr, uint32_t(0)); });
{ double i_10575 = 0.0;
for (; (i_10575 < 46.0); (i_10575 = (i_10575 + 1.0))) {
{
double X_10576 = (0.16 - (0.5 * num(({ const Value t10399[] = {Value(i_10575), Value(3.0)}; call(G.hash_29, undefined, t10399, uint32_t(2)); })))); Value Y_10577 = ({ const Value t10400[] = {Value(0.07), Value((num(({ const Value t10401[] = {G.TOP2_760, Value(X_10576)}; call(G.at2_762, undefined, t10401, uint32_t(2)); })) - 0.035)), ({ const Value t10402[] = {Value(i_10575), Value(4.0)}; call(G.hash_29, undefined, t10402, uint32_t(2)); })}; call(G.mix_26, undefined, t10400, uint32_t(3)); });
(void)({ const Value t10403 = c2_10522->v; ({ const Value t10404[] = {Value(X_10576), Y_10577}; invoke(t10403, NM(139), SITE(6643), t10404, uint32_t(2)); }); });
(void)({ const Value t10405 = c2_10522->v; ({ const Value t10406[] = {Value((X_10576 - 0.008)), Value((num(Y_10577) - 0.002))}; invoke(t10405, NM(138), SITE(6644), t10406, uint32_t(2)); }); });
}
} }
(void)({ const Value t10407 = K_10527; ({ const Value t10408[] = {TX(587), Value(0.008)}; invoke(t10407, NM(271), SITE(6645), t10408, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27624
Value w806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11445 = c.fn->held_()[0]; const Value X_11453 = c.fn->held_()[1]; const double T4_11450 = num(c.fn->held_()[2]); const Value Y_11454 = c.fn->held_()[3];  const Value t12629 = listOf(c[0]); Value a2_11478 = element(t12629, 0.0); Value b_11479 = element(t12629, 1.0); Value e_11480 = element(t12629, 2.0); Value f3_11481 = element(t12629, 3.0); Value deep4_11482 = element(t12629, 4.0); Value j_11483 = c[1]; 
if (less(deep4_11482, Value(2.0), 1)) {
return undefined;
}
{ double v_11484 = 0.0;
for (; (v_11484 < 5.0); (v_11484 = (v_11484 + 1.0))) {
{
double u_11485 = (0.25 + (0.75 * num(({ const Value t12631[] = {j_11483, Value(v_11484), Value(5.0)}; call(G.hash_29, undefined, t12631, uint32_t(3)); })))); double A3_11486 = ({ double t12635 = ({ double t12632 = (num(f3_11481) - num(b_11479)); std::atan2(t12632, (num(e_11480) - num(a2_11478))); }); (t12635 + ({ double t12634 = (truthy(double(i32(v_11484) & i32(1.0))) ? 1.0 : (-1.0)); (t12634 * (0.35 + (0.5 * num(({ const Value t12633[] = {j_11483, Value(v_11484), Value(6.0)}; call(G.hash_29, undefined, t12633, uint32_t(3)); }))))); })); }); double R3_11487 = (0.035 + (0.045 * num(({ const Value t12636[] = {j_11483, Value(v_11484), Value(7.0)}; call(G.hash_29, undefined, t12636, uint32_t(3)); })))); Value p_11488 = add(a2_11478, Value(((num(e_11480) - num(a2_11478)) * u_11485))); Value w2_11489 = add(b_11479, Value(((num(f3_11481) - num(b_11479)) * u_11485)));
(void)({ const Value t12637 = c2_11445; ({ const Value t12638[] = {add(X_11453, Value((num(p_11488) * T4_11450))), Value((num(Y_11454) - (num(w2_11489) * T4_11450)))}; invoke(t12637, NM(139), SITE(8138), t12638, uint32_t(2)); }); });
(void)({ const Value t12639 = c2_11445; ({ const Value t12640[] = {add(X_11453, Value((num(add(p_11488, Value((std::cos(A3_11486) * R3_11487)))) * T4_11450))), Value((num(Y_11454) - (num(add(w2_11489, Value((std::sin(A3_11486) * R3_11487)))) * T4_11450)))}; invoke(t12639, NM(138), SITE(8139), t12640, uint32_t(2)); }); });
}
} }
return undefined;
}
// hop 27812
static Sleeper g819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11549 = c[0]; Value a2_11550 = c[1]; Value x_11551 = c[2]; Value t12797 = c[3]; if (t12797.undef()) t12797 = Value(0.0); Value up6_11552 = t12797; Value t12798 = c[4]; if (t12798.undef()) t12798 = Value(0.3); Value h4_11553 = t12798; 
Value x02_11554 = get(a2_11550, NM(0), SITE(8236)); Value u0_11555 = ({ const Value t12799 = get(a2_11550, NM(603), SITE(8237)); truthy(t12799) ? t12799 : Value(0.0); }); double T4_11556 = ((0.3 + (0.28 * std::sqrt(num(h4_11553)))) + (0.09 * std::fabs((num(x_11551) - num(x02_11554)))));
if ((std::fabs((num(x_11551) - num(x02_11554))) > 0.05)) {
(void)({ const double t12800 = (less(x_11551, x02_11554, 0) ? (-1.0) : 1.0); set(a2_11550, NM(85), Value(t12800), SITE(8238)); t12800; });
}
(void)({ const Value t12801 = a2_11550; invoke(t12801, NM(497), SITE(8239), nullptr, uint32_t(0)); });
(void)({ const double t12802 = 0.0; set(a2_11550, NM(727), Value(t12802), SITE(8240)); t12802; });
double t_11557 = 0.0;
while ((t_11557 < T4_11556)) {
{
(void)(t_11557 = Jmin(T4_11556, num(({ double t12803 = t_11557; add(Value(t12803), (co_await Rest{undefined})); }))));
double u_11558 = (t_11557 / T4_11556); double v_11559 = ({ double t12805 = ({ double t12804 = (num(up6_11552) - num(u0_11555)); (t12804 + ((4.0 * num(h4_11553)) * (1.0 - (2.0 * u_11558)))); }); (t12805 / Jmax(0.5, (std::fabs((num(x_11551) - num(x02_11554))) + 0.3))); });
(void)({ const Value t12806 = add(x02_11554, Value(((num(x_11551) - num(x02_11554)) * u_11558))); set(a2_11550, NM(0), t12806, SITE(8241)); t12806; });
(void)({ const double t12808 = Jmax(0.0, num(({ Value t12807 = add(u0_11555, Value(((num(up6_11552) - num(u0_11555)) * u_11558))); add(t12807, Value((((4.0 * num(h4_11553)) * u_11558) * (1.0 - u_11558)))); }))); set(a2_11550, NM(603), Value(t12808), SITE(8242)); t12808; });
(void)({ const double t12809 = Jmax(0.01, u_11558); set(a2_11550, NM(465), Value(t12809), SITE(8243)); t12809; });
(void)({ const double t12810 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_11559) * 0.6))) * num(get(a2_11550, NM(85), SITE(8244)))); set(a2_11550, NM(143), Value(t12810), SITE(8245)); t12810; });
}
}
(void)({ const Value t12811 = up6_11552; set(a2_11550, NM(603), t12811, SITE(8246)); t12811; });
(void)({ const Value t12812 = ({ 0.0; undefined; }); set(a2_11550, NM(465), t12812, SITE(8247)); t12812; });
(void)({ const double t12813 = 0.0; set(a2_11550, NM(143), Value(t12813), SITE(8248)); t12813; });
co_return undefined;
}
Value w819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28098
static Sleeper g832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11602 = c[0]; 
Value v_11603 = (co_await Each{({ const Value t13212 = S37_11602; ({ const Value t13213[] = {made(SHAPE(176), {TX(913), TX(299), Value((num(({ const Value t13214 = get(get(S37_11602, NM(897), SITE(8391)), NM(826), SITE(8392)); !t13214.none() ? t13214 : Value(0.0); })) - 5.0))})}; invoke(t13212, NM(898), SITE(8393), t13213, uint32_t(1)); }); })});
if (!truthy(v_11603)) {
co_return undefined;
}
Value a2_11604 = ({ const Value t13215 = v_11603; ({ const Value t13216[] = {TX(653)}; invoke(t13215, NM(892), SITE(8394), t13216, uint32_t(1)); }); }); Value b_11605 = ({ const Value t13217 = v_11603; ({ const Value t13218[] = {TX(867), Value(0.8)}; invoke(t13217, NM(892), SITE(8395), t13218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13219 = S37_11602; ({ const Value t13220[] = {({ const Value t13221 = a2_11604; ({ const Value t13222[] = {Value((num(get(v_11603, NM(508), SITE(8396))) - 0.7)), get(v_11603, NM(77), SITE(8397))}; invoke(t13221, NM(886), SITE(8398), t13222, uint32_t(2)); }); }), ({ const Value t13223 = b_11605; ({ const Value t13224[] = {add(get(v_11603, NM(330), SITE(8399)), Value(0.8)), get(v_11603, NM(77), SITE(8400))}; invoke(t13223, NM(886), SITE(8401), t13224, uint32_t(2)); }); })}; invoke(t13219, NM(232), SITE(8402), t13220, uint32_t(2)); }); })});
(void)({ const double t13225 = 1.0; set(a2_11604, NM(85), Value(t13225), SITE(8403)); t13225; });
(void)({ const double t13226 = (-1.0); set(b_11605, NM(85), Value(t13226), SITE(8404)); t13226; });
(void)(co_await Each{({ const Value t13227 = S37_11602; ({ const Value t13228[] = {({ const Value t13229 = a2_11604; ({ const Value t13230[] = {TX(770), Value(6.0)}; invoke(t13229, NM(890), SITE(8405), t13230, uint32_t(2)); }); }), ({ const Value t13231 = b_11605; ({ const Value t13232[] = {TX(673), Value(6.0), made(SHAPE(92), {TX(762)})}; invoke(t13231, NM(890), SITE(8406), t13232, uint32_t(3)); }); })}; invoke(t13227, NM(232), SITE(8407), t13228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13233 = S37_11602; ({ const Value t13234[] = {({ const Value t13235 = a2_11604; ({ const Value t13236[] = {TX(743), Value(3.0)}; invoke(t13235, NM(890), SITE(8408), t13236, uint32_t(2)); }); }), ({ const Value t13237 = b_11605; ({ const Value t13238[] = {TX(452), Value(3.0)}; invoke(t13237, NM(890), SITE(8409), t13238, uint32_t(2)); }); })}; invoke(t13233, NM(232), SITE(8410), t13234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13239 = a2_11604; ({ const Value t13240[] = {TX(166), Value(4.0)}; invoke(t13239, NM(890), SITE(8411), t13240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13241[] = {S37_11602, a2_11604, b_11605, Value(8.0)}; call(G.chat_5370, undefined, t13241, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13242 = S37_11602; ({ const Value t13243[] = {({ const Value t13244 = v_11603; ({ const Value t13245[] = {a2_11604}; invoke(t13244, NM(899), SITE(8412), t13245, uint32_t(1)); }); }), ({ const Value t13246 = v_11603; ({ const Value t13247[] = {b_11605, Value(0.6)}; invoke(t13246, NM(899), SITE(8413), t13247, uint32_t(2)); }); })}; invoke(t13242, NM(232), SITE(8414), t13243, uint32_t(2)); }); })});
(void)({ const Value t13248 = v_11603; invoke(t13248, NM(900), SITE(8415), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13249 = S37_11602; ({ const Value t13250[] = {Value(1.5)}; invoke(t13249, NM(822), SITE(8416), t13250, uint32_t(1)); }); })});
(void)({ const Value t13251 = v_11603; invoke(t13251, NM(901), SITE(8417), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28601
static Sleeper g921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11786 = c[0]; 
Value a2_11787 = ({ const Value t14309 = S37_11786; ({ const Value t14310[] = {({ Obj* t14311 = object(5); copyInto(t14311, ({ const Value t14312 = S37_11786; ({ const Value t14313[] = {TX(16)}; invoke(t14312, NM(877), SITE(9131), t14313, uint32_t(1)); }); })); t14311->put(NM(115), Value(2.0)); t14311->put(NM(116), TX(998)); t14311->put(NM(111), Value(2.0)); t14311->put(NM(10), ({ 0.0; undefined; })); Value{t14311}; }), TX(35)}; invoke(t14309, NM(888), SITE(9132), t14310, uint32_t(2)); }); });
(void)({ const Value t14314 = listed({TX(999), Value((-0.06)), Value(1.42), TX(810)}); set(a2_11787, NM(171), t14314, SITE(9133)); t14314; });
(void)(co_await Each{({ const Value t14315 = a2_11787; ({ const Value t14316[] = {get(S37_11786, NM(0), SITE(9134)), get(S37_11786, NM(74), SITE(9135))}; invoke(t14315, NM(886), SITE(9136), t14316, uint32_t(2)); }); })});
(void)({ const Value t14317 = S37_11786; ({ const Value t14318[] = {TX(1000), Value((-12.0)), a2_11787}; invoke(t14317, NM(870), SITE(9137), t14318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14319 = a2_11787; ({ const Value t14320[] = {TX(712), Value(2.5)}; invoke(t14319, NM(890), SITE(9138), t14320, uint32_t(2)); }); })});
Value k_11788 = ({ const Value t14321 = S37_11786; ({ const Value t14322[] = {TX(925), TX(32)}; invoke(t14321, NM(888), SITE(9139), t14322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14323 = k_11788; ({ const Value t14324[] = {add(get(S37_11786, NM(0), SITE(9140)), Value(1.0)), get(S37_11786, NM(74), SITE(9141))}; invoke(t14323, NM(886), SITE(9142), t14324, uint32_t(2)); }); })});
(void)({ const double t14325 = 1.0; set(a2_11787, NM(85), Value(t14325), SITE(9143)); t14325; });
(void)(co_await Each{({ const Value t14326 = k_11788; ({ const Value t14327[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14326, NM(890), SITE(9144), t14327, uint32_t(3)); }); })});
(void)({ const Value t14328 = S37_11786; ({ const Value t14329[] = {TX(1000), Value((-12.0)), a2_11787}; invoke(t14328, NM(870), SITE(9145), t14329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14330 = S37_11786; ({ const Value t14331[] = {({ const Value t14332 = k_11788; ({ const Value t14333[] = {TX(931), Value(2.5)}; invoke(t14332, NM(890), SITE(9146), t14333, uint32_t(2)); }); }), ({ const Value t14334 = a2_11787; ({ const Value t14335[] = {TX(900), Value(2.5), made(SHAPE(92), {TX(657)})}; invoke(t14334, NM(890), SITE(9147), t14335, uint32_t(3)); }); })}; invoke(t14330, NM(232), SITE(9148), t14331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14336 = S37_11786; ({ const Value t14337[] = {({ const Value t14338 = a2_11787; ({ const Value t14339[] = {Value((-1.0))}; invoke(t14338, NM(892), SITE(9149), t14339, uint32_t(1)); }); }), ({ const Value t14340 = k_11788; ({ const Value t14341[] = {Value(1.0)}; invoke(t14340, NM(892), SITE(9150), t14341, uint32_t(1)); }); })}; invoke(t14336, NM(232), SITE(9151), t14337, uint32_t(2)); }); })});
co_return undefined;
}
Value w921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30129
Value w1128(const Call& c) { (void)c;   const Value S37_12231 = c.fn->held_()[0];  Value a2_12237 = c[0]; 
return ({ const Value t17667 = Value(function(w1129, "", 0, {S37_12231, a2_12237}, 0)); call(t17667, undefined, nullptr, uint32_t(0)); });
}
// function 31481
Value w1290(const Call& c) { (void)c;   const Value p_12679 = c.fn->held_()[0];  Value a2_12680 = c[0]; Value i_12681 = c[1]; 
return ({ const Value t20535 = a2_12680; ({ const Value t20536[] = {p_12679, Value((3.6 + (num(i_12681) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t20535, NM(890), SITE(13268), t20536, uint32_t(3)); }); });
}
// function 33068
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_12874 = c.fn->held_()[0]; const Value a2_12871 = c.fn->held_()[1]; const Value b_12872 = c.fn->held_()[2];  
while (!truthy(get(g_12874, NM(896), SITE(14041)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t21726 = (num(({ Value t21725 = get(a2_12871, NM(0), SITE(14042)); add(t21725, get(b_12872, NM(0), SITE(14043))); })) / 2.0); set(g_12874, NM(0), Value(t21726), SITE(14044)); t21726; });
(void)({ const bool t21727 = false; set(g_12874, NM(919), Value(t21727), SITE(14045)); t21727; });
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33096
static Sleeper g1344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12876 = c[0]; 
Value v_12877 = ({ const Value t21734 = S37_12876; ({ const Value t21735[] = {({ Obj* t21736 = object(4); copyInto(t21736, ({ const Value t21737 = S37_12876; ({ const Value t21738[] = {TX(653)}; invoke(t21737, NM(877), SITE(14049), t21738, uint32_t(1)); }); })); t21736->put(NM(115), Value(0.0)); t21736->put(NM(111), Value(0.0)); t21736->put(NM(114), Value(0.0)); Value{t21736}; }), TX(32)}; invoke(t21734, NM(888), SITE(14050), t21735, uint32_t(2)); }); });
(void)({ const double t21739 = 0.82; set(v_12877, NM(107), Value(t21739), SITE(14051)); t21739; });
(void)({ const double t21740 = 1.0; set(v_12877, NM(938), Value(t21740), SITE(14052)); t21740; });
(void)(co_await Each{({ const Value t21741 = v_12877; ({ const Value t21742[] = {add(get(S37_12876, NM(0), SITE(14053)), Value(1.6)), get(S37_12876, NM(74), SITE(14054)), made(SHAPE(169), {Value(0.5)})}; invoke(t21741, NM(886), SITE(14055), t21742, uint32_t(3)); }); })});
(void)({ const double t21743 = (-1.0); set(v_12877, NM(85), Value(t21743), SITE(14056)); t21743; });
Value a2_12878 = ({ const Value t21744 = S37_12876; ({ const Value t21745[] = {TX(660), TX(35), Value(14.1)}; invoke(t21744, NM(888), SITE(14057), t21745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21746 = S37_12876; ({ const Value t21747[] = {({ const Value t21748 = v_12877; ({ const Value t21749[] = {TX(48), Value(9.0)}; invoke(t21748, NM(890), SITE(14058), t21749, uint32_t(2)); }); }), ({ const Value t21750 = a2_12878; ({ const Value t21751[] = {Value((num(get(S37_12876, NM(0), SITE(14059))) - 3.0)), Value(14.1), G.slow2_948}; invoke(t21750, NM(886), SITE(14060), t21751, uint32_t(3)); }); })}; invoke(t21746, NM(232), SITE(14061), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_12878, NM(85), Value(t21752), SITE(14062)); t21752; });
(void)(co_await Each{({ const Value t21753 = a2_12878; ({ const Value t21754[] = {TX(907), Value(1.6)}; invoke(t21753, NM(890), SITE(14063), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = S37_12876; ({ const Value t21756[] = {({ const Value t21757 = v_12877; ({ const Value t21758[] = {TX(771), Value(2.6)}; invoke(t21757, NM(890), SITE(14064), t21758, uint32_t(2)); }); }), ({ const Value t21759 = a2_12878; ({ const Value t21760[] = {TX(47), Value(3.0)}; invoke(t21759, NM(890), SITE(14065), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(232), SITE(14066), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21761 = a2_12878; ({ const Value t21762[] = {TX(940), Value(2.4)}; invoke(t21761, NM(890), SITE(14067), t21762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21763 = v_12877; ({ const Value t21764[] = {TX(889), Value(2.2)}; invoke(t21763, NM(890), SITE(14068), t21764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21765 = a2_12878; ({ const Value t21766[] = {TX(716), Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(46)})}; invoke(t21765, NM(890), SITE(14069), t21766, uint32_t(3)); }); })});
(void)({ const double t21767 = 1.0; set(v_12877, NM(85), Value(t21767), SITE(14070)); t21767; });
(void)(co_await Each{({ const Value t21768 = v_12877; ({ const Value t21769[] = {add(element(get(S37_12876, NM(288), SITE(14071)), 1.0), Value(3.0)), get(S37_12876, NM(74), SITE(14072)), made(SHAPE(169), {Value(0.9)})}; invoke(t21768, NM(886), SITE(14073), t21769, uint32_t(3)); }); })});
(void)({ const bool t21770 = true; set(v_12877, NM(896), Value(t21770), SITE(14074)); t21770; });
(void)(co_await Each{({ const Value t21771 = a2_12878; ({ const Value t21772[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21771, NM(890), SITE(14075), t21772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21773 = a2_12878; ({ const Value t21774[] = {TX(969), Value(2.4)}; invoke(t21773, NM(890), SITE(14076), t21774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21775 = a2_12878; ({ const Value t21776[] = {TX(773), Value(2.0)}; invoke(t21775, NM(890), SITE(14077), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_12878; ({ const Value t21778[] = {Value((-1.0)), G.slow2_948}; invoke(t21777, NM(892), SITE(14078), t21778, uint32_t(2)); }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33213
Value w1360(const Call& c) { (void)c;     Value a2_12920 = c[0]; 
return ({ const Value t22029 = a2_12920; ({ const Value t22030[] = {TX(47), Value(4.0)}; invoke(t22029, NM(890), SITE(14254), t22030, uint32_t(2)); }); });
}
// function 33272
Value w1374(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12954 = c[0]; 
return ({ const Value t22173 = a2_12954; ({ const Value t22174[] = {({ const Value t22175 = S37_12947; ({ const Value t22176[] = {TX(1096), TX(770), TX(1315)}; invoke(t22175, NM(887), SITE(14344), t22176, uint32_t(3)); }); }), Value(7.0)}; invoke(t22173, NM(890), SITE(14345), t22174, uint32_t(2)); }); });
}
// Y 37528
double f1467(double r_13599, Value high4_13553, double cm_13556) { 
return (num(high4_13553) - (r_13599 * cm_13556));
}
// function 41180
Value w1544(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14223 = c.fn->held_()[0];  Value q2_14239 = c[0]; 
Value P14_14240 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14240, get(q2_14239, NM(202), SITE(16346)), ax2_14223, undefined);
Value n3_14241 = ({ const Value t24943 = get(P14_14240, NM(232), SITE(16347)); invoke(t24943, NM(605), SITE(16348), nullptr, uint32_t(0)); }); Value X_14242 = ({ const Value t24944 = n3_14241; ({ const Value t24945[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24944, NM(41), SITE(16349), t24945, uint32_t(1)); }); }); Value Y_14243 = ({ const Value t24946 = n3_14241; ({ const Value t24947[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24946, NM(41), SITE(16350), t24947, uint32_t(1)); }); }); Value b_14244 = listed({({ const Value t24948 = global(NM(39), SITE(16351)); ({ Arr* t24949 = array(1); spread(t24949, X_14242); const Value t24949r = invoke(t24948, NM(251), SITE(16352), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); }), ({ const Value t24950 = global(NM(39), SITE(16353)); ({ Arr* t24951 = array(1); spread(t24951, Y_14243); const Value t24951r = invoke(t24950, NM(251), SITE(16354), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); }), ({ const Value t24952 = global(NM(39), SITE(16355)); ({ Arr* t24953 = array(1); spread(t24953, X_14242); const Value t24953r = invoke(t24952, NM(252), SITE(16356), t24953->a, uint32_t(t24953->n)); keep(t24953); t24953r; }); }), ({ const Value t24954 = global(NM(39), SITE(16357)); ({ Arr* t24955 = array(1); spread(t24955, Y_14243); const Value t24955r = invoke(t24954, NM(252), SITE(16358), t24955->a, uint32_t(t24955->n)); keep(t24955); t24955r; }); })}); Value p_14245 = f1539(get(q2_14239, NM(202), SITE(16359)), ax2_14223); Value o_14246 = ({ const Value t24956[] = {p_14245}; construct(global(NM(342), SITE(16360)), t24956, uint32_t(1)); });
(void)({ const Value t24957 = o_14246; ({ const Value t24958[] = {Value((num(element(b_14244, 0.0)) - 60.0)), Value((num(element(b_14244, 1.0)) - 60.0)), Value((({ Value t24959 = element(b_14244, 2.0); (num(t24959) - num(element(b_14244, 0.0))); }) + 120.0)), Value((({ Value t24960 = element(b_14244, 3.0); (num(t24960) - num(element(b_14244, 1.0))); }) + 120.0))}; invoke(t24957, NM(227), SITE(16361), t24958, uint32_t(4)); }); });
return ({ Obj* t24961 = object(4); copyInto(t24961, q2_14239); t24961->put(NM(571), p_14245); t24961->put(NM(80), o_14246); t24961->put(NM(169), b_14244); Value{t24961}; });
}
// rim4 41346
Value f1570(Value q2_14374, Value P14_14297, Value lv_14293, double W6_14305, Value edge5_14313, Value ctx_14280, Value lit6_14315, double fin2_14295, double u_14306, Value base9_14308, Value topL_14311, Value footL_14312, Value lum2_14301, Value fill_14300, Value d_14287) { 
(void)f1566(q2_14374, lit6_14315, ctx_14280, W6_14305, lv_14293, fin2_14295, u_14306, base9_14308, P14_14297, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287);
(void)f1560(Value((truthy(({ const Value t25306 = P14_14297; !truthy(t25306) ? t25306 : Value(less(lv_14293, Value(2.0), 0)); })) ? (W6_14305 * 0.9) : W6_14305)), Value(0.95), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25307 = edge5_14313; set(ctx_14280, NM(131), t25307, SITE(16689)); t25307; });
(void)({ const Value t25308 = ctx_14280; ({ const Value t25309[] = {q2_14374}; invoke(t25308, NM(136), SITE(16690), t25309, uint32_t(1)); }); });
return undefined;
}
// function 43647
Value w1671(const Call& c) { (void)c;     Value q2_15103 = c[0]; 
return Value(!equal(get(get(q2_15103, NM(107), SITE(18114)), NM(9), SITE(18115)), TX(5)));
}
// function 43687
Value w1680(const Call& c) { (void)c;   const Value m3_15139 = c.fn->held_()[0];  Value v_15145 = c[0]; Value i_15146 = c[1]; 
return Value(((num(v_15145) * Jround((num(element(get(m3_15139, NM(154), SITE(18141)), i_15146)) * 24.0))) / 24.0));
}
// mass 44398
Value f1770(Value l_15744, Value r_15745, Value x_15746, Value foot7_15747, Value tall_15748, double wa_15749, Value full_15750, Value lean5_15751, Value z_15752) { if (missing(full_15750)) full_15750 = Value(1.4); if (missing(lean5_15751)) lean5_15751 = Value(0.0); if (missing(z_15752)) z_15752 = Value(0.0); 
double y_15753 = 0.0;
{ double g_15754 = 0.0;
for (; (g_15754 < 30.0); (g_15754 = (g_15754 + 1.0))) {
{
double u_15755 = (y_15753 / num(tall_15748)); double hw_15756 = ((wa_15749 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15755, num(full_15750)))), 0.62)) * num(({ const Value t28224[] = {Value(0.86), Value(1.12)}; call(r_15745, undefined, t28224, uint32_t(2)); })));
if (((u_15755 > 0.93) || (hw_15756 < 0.012))) {
break;
}
double R02_15757 = ({ double t28227 = (num(tall_15748) * 0.36); Jmin(Jmin((hw_15756 * 0.72), t28227), ({ double t28226 = (num(tall_15748) * 0.1); Jmax(t28226, (hw_15756 * num(({ const Value t28225[] = {Value(0.36), Value(0.52)}; call(r_15745, undefined, t28225, uint32_t(2)); })))); })); }); double n3_15758 = Jmax(1.0, Jround((((hw_15756 - (R02_15757 * 0.6)) * 2.0) / (R02_15757 * 1.15))));
(void)({ const Value t28228 = l_15744; ({ const Value t28229[] = {listed({add(x_15746, Value((num(lean5_15751) * y_15753))), add(add(foot7_15747, Value(y_15753)), Value((R02_15757 * 0.3))), Value((num(z_15752) - (hw_15756 * 0.5))), Value(Jmin((hw_15756 * 0.86), ((num(tall_15748) - y_15753) * 0.62)))})}; invoke(t28228, NM(5), SITE(18610), t28229, uint32_t(1)); }); });
{ double k_15759 = 0.0;
for (; (k_15759 < n3_15758); (k_15759 = (k_15759 + 1.0))) {
{
Value q2_15760 = ((n3_15758 > 1.0) ? Value((((num(({ double t28232 = k_15759; add(Value(t28232), ({ const Value t28231[] = {Value((-0.3)), Value(0.3)}; call(r_15745, undefined, t28231, uint32_t(2)); })); })) / (n3_15758 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28233[] = {Value((-0.15)), Value(0.15)}; call(r_15745, undefined, t28233, uint32_t(2)); })); double R3_15761 = (R02_15757 * num(({ const Value t28234[] = {Value(0.72), Value(1.25)}; call(r_15745, undefined, t28234, uint32_t(2)); })));
(void)({ const Value t28235 = l_15744; ({ const Value t28236[] = {listed({({ Value t28237 = add(x_15746, Value((num(lean5_15751) * y_15753))); add(t28237, Value((num(q2_15760) * (hw_15756 - (R3_15761 * 0.7))))); }), ({ Value t28239 = add(foot7_15747, Value(y_15753)); add(t28239, Value((R3_15761 * num(({ const Value t28238[] = {Value(0.1), Value(0.55)}; call(r_15745, undefined, t28238, uint32_t(2)); }))))); }), Value((num(add(z_15752, Value(((0.5 * hw_15756) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15760) * num(q2_15760))))))))) - (R3_15761 * 0.4))), Value(R3_15761)})}; invoke(t28235, NM(5), SITE(18611), t28236, uint32_t(1)); }); });
}
} }
(void)(y_15753 = ({ double t28241 = y_15753; (t28241 + (R02_15757 * num(({ const Value t28240[] = {Value(0.62), Value(0.92)}; call(r_15745, undefined, t28240, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// flush2 52575
Value f2018(Box* l_18514, Box* c2_17118, Box* PX_17150, Box* PY_17151, Value world_17120, Value low9_18513, Value up6_18512, double m3_18508, Value z_18506, Box* L2_17171, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
if (less(lengthOf(l_18514->v, SITE(22640)), Value(2.0), 1)) {
{
(void)({ const Value t35151 = c2_17118->v; invoke(t35151, NM(132), SITE(22641), nullptr, uint32_t(0)); });
for (Walk t35152(l_18514->v); t35152.next();) { const Value t35153 = listOf(t35152.now()); Value X_18524 = element(t35153, 0.0); Value h5_18525 = element(t35153, 1.0);
(void)({ const Value t35154 = c2_17118->v; ({ const Value t35155[] = {f2094(X_18524, f2012(X_18524, world_17120), carX_17145, s2_17141, f3_17139, dz_17131), Value(({ Value t35158 = add(({ const Value t35156 = world_17120; ({ const Value t35157[] = {X_18524}; invoke(t35156, NM(338), SITE(22642), t35157, uint32_t(1)); }); }), h5_18525); f2095(t35158, f2012(X_18524, world_17120), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t35154, NM(138), SITE(22643), t35155, uint32_t(2)); }); });
}
{ double i_18526 = (num(lengthOf(l_18514->v, SITE(22644))) - 1.0);
for (; (i_18526 >= 0.0); (i_18526 = (i_18526 - 1.0))) {
(void)({ const Value t35160 = c2_17118->v; ({ const Value t35161[] = {({ Value t35164 = element(({ Value t35162 = l_18514->v; element(t35162, i_18526); }), 0.0); f2094(t35164, f2012(element(({ Value t35163 = l_18514->v; element(t35163, i_18526); }), 0.0), world_17120), carX_17145, s2_17141, f3_17139, dz_17131); }), Value(({ Value t35169 = ({ const Value t35165 = world_17120; ({ const Value t35166[] = {element(({ Value t35167 = l_18514->v; element(t35167, i_18526); }), 0.0)}; invoke(t35165, NM(338), SITE(22645), t35166, uint32_t(1)); }); }); f2095(t35169, f2012(element(({ Value t35168 = l_18514->v; element(t35168, i_18526); }), 0.0), world_17120), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t35160, NM(138), SITE(22646), t35161, uint32_t(2)); }); });
} }
(void)({ const Value t35170 = c2_17118->v; invoke(t35170, NM(137), SITE(22647), nullptr, uint32_t(0)); });
(void)({ Value t35173 = c2_17118->v; ({ const Value t35172 = ({ const Value t35171[] = {low9_18513}; call(G.css_1312, undefined, t35171, uint32_t(1)); }); set(t35173, NM(49), t35172, SITE(22648)); t35172; }); });
(void)({ const Value t35174 = c2_17118->v; invoke(t35174, NM(134), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t35175 = c2_17118->v; invoke(t35175, NM(132), SITE(22650), nullptr, uint32_t(0)); });
for (Walk t35176(l_18514->v); t35176.next();) { const Value t35177 = listOf(t35176.now()); Value X_18527 = element(t35177, 0.0); Value h5_18528 = element(t35177, 1.0);
(void)({ const Value t35178 = c2_17118->v; ({ const Value t35179[] = {f2094(X_18527, f2012(X_18527, world_17120), carX_17145, s2_17141, f3_17139, dz_17131), Value(({ Value t35182 = add(({ const Value t35180 = world_17120; ({ const Value t35181[] = {X_18527}; invoke(t35180, NM(338), SITE(22651), t35181, uint32_t(1)); }); }), h5_18528); f2095(t35182, f2012(X_18527, world_17120), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t35178, NM(138), SITE(22652), t35179, uint32_t(2)); }); });
}
(void)({ Value t35185 = c2_17118->v; ({ const Value t35184 = ({ const Value t35183[] = {up6_18512}; call(G.css_1312, undefined, t35183, uint32_t(1)); }); set(t35185, NM(131), t35184, SITE(22653)); t35184; }); });
(void)({ const double t35186 = Jmax(1.6, (0.16 * m3_18508)); set(c2_17118->v, NM(135), Value(t35186), SITE(22654)); t35186; });
(void)({ const Value t35187 = c2_17118->v; invoke(t35187, NM(136), SITE(22655), nullptr, uint32_t(0)); });
if (truthy(({ const Value t35188 = l_18514->v; ({ const Value t35189[] = {Value(function(w2019, "", 1, {}, 2))}; invoke(t35188, NM(8), SITE(22656), t35189, uint32_t(1)); }); }))) {
{
(void)({ const Value t35190 = c2_17118->v; invoke(t35190, NM(132), SITE(22657), nullptr, uint32_t(0)); });
for (Walk t35191(listed({Value(0.3), Value(0.55), Value(0.8)})); t35191.next();) { Value e_18530 = t35191.now();
{
bool pen7_18531 = false;
for (Walk t35192(l_18514->v); t35192.next();) { const Value t35193 = listOf(t35192.now()); Value X_18532 = element(t35193, 0.0); Value h5_18533 = element(t35193, 1.0);
{
if (less(h5_18533, Value(0.9), 0)) {
{
(void)(pen7_18531 = false);
continue;
}
}
Value x_18534 = f2094(X_18532, z_18506, carX_17145, s2_17141, f3_17139, dz_17131); double y_18535 = f2095(({ Value t35199 = ({ Value t35196 = ({ const Value t35194 = world_17120; ({ const Value t35195[] = {X_18532}; invoke(t35194, NM(338), SITE(22658), t35195, uint32_t(1)); }); }); add(t35196, Value((num(h5_18533) * num(e_18530)))); }); add(t35199, Value((0.05 * num(({ const Value t35197[] = {get(world_17120, NM(72), SITE(22659)), Value(834.0), Value(({ double t35198 = (num(X_18532) / 9.0); (t35198 + (num(e_18530) * 9.0)); }))}; call(G.noise_30, undefined, t35197, uint32_t(3)); }))))); }), z_18506, yh_17147, H0_17144, f3_17139, dz_17131);
if (pen7_18531) { (void)({ const Value t35200 = c2_17118->v; ({ const Value t35201[] = {x_18534, Value(y_18535)}; invoke(t35200, NM(138), SITE(22660), t35201, uint32_t(2)); }); });
 } else { (void)({ const Value t35202 = c2_17118->v; ({ const Value t35203[] = {x_18534, Value(y_18535)}; invoke(t35202, NM(139), SITE(22661), t35203, uint32_t(2)); }); });
 }
(void)(pen7_18531 = true);
}
}
}
}
(void)({ Value t35207 = c2_17118->v; ({ const Value t35206 = ({ const Value t35204[] = {({ const Value t35205[] = {low9_18513, get(L2_17171->v, NM(62), SITE(22662)), Value(0.35)}; call(G.mixc_1313, undefined, t35205, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35204, uint32_t(2)); }); set(t35207, NM(131), t35206, SITE(22663)); t35206; }); });
(void)({ const double t35208 = 0.7; set(c2_17118->v, NM(135), Value(t35208), SITE(22664)); t35208; });
(void)({ const Value t35209 = c2_17118->v; invoke(t35209, NM(136), SITE(22665), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_18514->v = Value(array()));
return undefined;
}
// high4 52697
double f2036(Value X_18614, Value up__18602, Value tip2_18604) { 
return (num(up__18602) * num((truthy(tip2_18604) ? ({ const Value t35402[] = {X_18614}; call(tip2_18604, undefined, t35402, uint32_t(1)); }) : Value(1.0))));
}
// function 52752
Value w2042(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18651 = c[0]; Value i_18652 = c[1]; 
return ({ const Value t35550 = c2_17118->v; const Value t35551 = element(t35550, (truthy(i_18652) ? TX(87) : TX(88))); ({ Arr* t35552 = array(1); spread(t35552, p_18651); const Value t35552r = call(t35551, t35550, t35552->a, uint32_t(t35552->n)); keep(t35552); t35552r; }); });
}
// ride4 53116
Value f2065(Value o_18830, Value z_18831, Value H5_18832, Value world_17120, Box* f3_17139, Box* dz_17131, Box* PX_17150, Value box10_17119, Box* right_17149, Box* PY_17151, Box* vel_17127, Box* headlamp_17358, Box* glare_17186, Box* thick_17188, Box* c2_17118, Box* L2_17171, Box* time_17133, Box* own8_17126, Box* mo_17125, Box* veh_17356, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* need3_17179, Box* bore_17178, Box* SOFT7_17174, Box* onGround_17177, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* land_17136, Value st4_17121, Box* v_17128, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* eye3_17143, Box* note2_17216, Box* rests_17122, Box* facing_17158, Box* w_17123) { Globals& G = *now_; if (missing(H5_18832)) H5_18832 = get(world_17120, NM(338), SITE(23131)); 
double m3_18833 = (num(f3_17139->v) / num(add(z_18831, dz_17131->v))); Value x_18834 = f2094(get(o_18830, NM(81), SITE(23132)), z_18831, carX_17145, s2_17141, f3_17139, dz_17131); double W6_18835 = (num(get(o_18830, NM(11), SITE(23133))) * m3_18833);
if ((less(x_18834, Value(({ Value t36036 = get(box10_17119, NM(0), SITE(23134)); (num(t36036) - (truthy(get(o_18830, NM(547), SITE(23135))) ? (9.0 * m3_18833) : W6_18835)); })), 0) || less(x_18834, add(right_17149->v, Value((truthy(get(o_18830, NM(547), SITE(23136))) ? (9.0 * m3_18833) : W6_18835))), 1))) {
return undefined;
}
double y_18836 = f2095(({ const Value t36037[] = {get(o_18830, NM(81), SITE(23137))}; call(H5_18832, undefined, t36037, uint32_t(1)); }), z_18831, yh_17147, H0_17144, f3_17139, dz_17131); double rel_18837 = ((std::fabs((num(vel_17127->v) - ({ Value t36038 = get(o_18830, NM(85), SITE(23138)); (num(t36038) * num(get(o_18830, NM(141), SITE(23139)))); }))) * 0.012) * m3_18833); double a2_18838 = (1.0 / (1.0 + (rel_18837 / 30.0))); Value beam2_18839 = ((f2104(o_18830) || (less(get(o_18830, NM(93), SITE(23140)), Value(2.0), 1) && !truthy(get(o_18830, NM(896), SITE(23141))))) ? Value(0.0) : f2105(o_18830, L2_17171, world_17120, need3_17179));
if (less(beam2_18839, Value(0.01), 1)) {
(void)({ Value t36043 = add(x_18834, Value(((({ Value t36039 = get(o_18830, NM(85), SITE(23142)); (num(t36039) * num(get(o_18830, NM(11), SITE(23143)))); }) * 0.48) * m3_18833))); Value t36044 = get(o_18830, NM(85), SITE(23144)); double t36045 = (({ double t36040 = (0.035 * (0.1 + (0.9 * num(glare_17186->v)))); (t36040 + (0.26 * num(thick_17188->v))); }) * num(beam2_18839)); f2080(t36043, Value(y_18836), Value(m3_18833), t36044, Value(t36045), Value(20.0), z_18831, ({ Value t36042 = get(o_18830, NM(81), SITE(23145)); add(t36042, Value((({ Value t36041 = get(o_18830, NM(85), SITE(23146)); (num(t36041) * num(get(o_18830, NM(11), SITE(23147)))); }) * 0.48))); }), H5_18832, world_17120, PY_17151, yh_17147, H0_17144, f3_17139, dz_17131, c2_17118); });
}
(void)f2060(x_18834, y_18836, W6_18835, z_18831, get(o_18830, NM(85), SITE(23148)), f3_17139, dz_17131, world_17120, L2_17171, bore_17178, SOFT7_17174, onGround_17177, s2_17141, carX_17145, PX_17150, PY_17151, c2_17118, yh_17147, H0_17144);
(void)({ Value t36050 = c2_17118->v; double t36051 = std::atan((({ Value t36048 = ({ const Value t36046[] = {add(get(o_18830, NM(81), SITE(23149)), Value(1.0))}; call(H5_18832, undefined, t36046, uint32_t(1)); }); (num(t36048) - num(({ const Value t36047[] = {Value((num(get(o_18830, NM(81), SITE(23150))) - 1.0))}; call(H5_18832, undefined, t36047, uint32_t(1)); }))); }) / 2.0)); Value t36052 = get(L2_17171->v, NM(179), SITE(23151)); f438(t36050, o_18830, x_18834, y_18836, m3_18833, t36051, t36052, time_17133->v, ((less(get(o_18830, NM(85), SITE(23152)), Value(0.0), 1) && less(get(o_18830, NM(81), SITE(23153)), own8_17126->v, 1)) && ({ Value t36049 = get(o_18830, NM(81), SITE(23154)); less(t36049, add(own8_17126->v, Value(50.0)), 0); }))); });
(void)({ Value t36054; t36054 = ({ const Value t36055 = mo_17125->v; if (t36055.none()) goto L36053; ({ const Value t36056[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), o_18830, x_18834, Value(y_18836), Value(m3_18833), Value(less(beam2_18839, Value(0.3), 1))}; invoke(t36055, NM(1426), SITE(23155), t36056, uint32_t(6)); }); }); L36053: t36054; });
(void)({ Value t36058; t36058 = ({ const Value t36059 = get(world_17120, NM(62), SITE(23156)); const Value t36060 = get(t36059, NM(1427), SITE(23157)); if (t36060.none()) goto L36057; ({ const Value t36061[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), o_18830, x_18834, Value(y_18836), Value(m3_18833), z_18831}; call(t36060, t36059, t36061, uint32_t(6)); }); }); L36057: t36058; });
if ((std::fabs(num(({ const Value t36062 = get(o_18830, NM(1197), SITE(23158)); truthy(t36062) ? t36062 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36063 = c2_17118->v; invoke(t36063, NM(54), SITE(23159), nullptr, uint32_t(0)); });
(void)({ Value t36064 = get(o_18830, NM(85), SITE(23160)); Value t36065 = get(o_18830, NM(1197), SITE(23161)); Value t36066 = get(o_18830, NM(141), SITE(23162)); f2064(t36064, t36065, t36066, x_18834, y_18836, get(o_18830, NM(11), SITE(23163)), c2_17118, eye3_17143); });
(void)f2067(o_18830, z_18831, H5_18832, Value(less(beam2_18839, Value(0.5), 1)), note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
(void)({ const Value t36067 = c2_17118->v; invoke(t36067, NM(61), SITE(23164), nullptr, uint32_t(0)); });
}
} else {
(void)f2067(o_18830, z_18831, H5_18832, Value(less(beam2_18839, Value(0.5), 1)), note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
}
if (less(beam2_18839, Value(0.01), 1)) {
(void)({ Value t36070 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t36071 = add(x_18834, Value(((({ Value t36068 = get(o_18830, NM(85), SITE(23165)); (num(t36068) * num(get(o_18830, NM(11), SITE(23166)))); }) * 0.47) * m3_18833))); Value t36072 = G.LAMP_1388; f1862(t36070, t36071, (y_18836 - (0.66 * m3_18833)), (4.2 * m3_18833), t36072, ({ double t36069 = (0.8 * num(beam2_18839)); (t36069 * (0.2 + (0.8 * num(glare_17186->v)))); })); });
}
if ((rel_18837 > 7.0)) {
{
(void)({ Value t36080 = c2_17118->v; ({ const Value t36079 = ({ const Value t36073[] = {({ const Value t36074[] = {({ const Value t36075 = L2_17171->v; ({ const Value t36076[] = {({ const Value t36077[] = {({ const Value t36078 = get(o_18830, NM(229), SITE(23167)); truthy(t36078) ? t36078 : TX(1702); })}; call(G.hex2_1311, undefined, t36077, uint32_t(1)); })}; invoke(t36075, NM(229), SITE(23168), t36076, uint32_t(1)); }); }), get(L2_17171->v, NM(238), SITE(23169)), Value(0.35)}; call(G.mixc_1313, undefined, t36074, uint32_t(3)); }), Value((0.3 * (1.0 - a2_18838)))}; call(G.css_1312, undefined, t36073, uint32_t(2)); }); set(t36080, NM(131), t36079, SITE(23170)); t36079; }); });
(void)({ const double t36081 = 1.0; set(c2_17118->v, NM(135), Value(t36081), SITE(23171)); t36081; });
(void)({ const Value t36082 = c2_17118->v; invoke(t36082, NM(132), SITE(23172), nullptr, uint32_t(0)); });
for (Walk t36083(listed({Value(0.35), Value(0.8)})); t36083.next();) { Value e_18840 = t36083.now();
{
(void)({ const Value t36084 = c2_17118->v; ({ const Value t36085[] = {Value(((num(x_18834) - (W6_18835 / 2.0)) - rel_18837)), Value((y_18836 - (num(e_18840) * m3_18833)))}; invoke(t36084, NM(139), SITE(23173), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_17118->v; ({ const Value t36087[] = {Value((num(x_18834) - (W6_18835 / 2.0))), Value((y_18836 - (num(e_18840) * m3_18833)))}; invoke(t36086, NM(138), SITE(23174), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_17118->v; ({ const Value t36089[] = {add(x_18834, Value((W6_18835 / 2.0))), Value((y_18836 - (num(e_18840) * m3_18833)))}; invoke(t36088, NM(139), SITE(23175), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_17118->v; ({ const Value t36091[] = {add(add(x_18834, Value((W6_18835 / 2.0))), Value(rel_18837)), Value((y_18836 - (num(e_18840) * m3_18833)))}; invoke(t36090, NM(138), SITE(23176), t36091, uint32_t(2)); }); });
}
}
(void)({ const Value t36092 = c2_17118->v; invoke(t36092, NM(136), SITE(23177), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2065(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17119 = c.fn->held_()[4]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17178 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17177 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17121 = c.fn->held_()[33]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* eye3_17143 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[88].b); return Value(f2065(c[0], c[1], c[2], world_17120, f3_17139, dz_17131, PX_17150, box10_17119, right_17149, PY_17151, vel_17127, headlamp_17358, glare_17186, thick_17188, c2_17118, L2_17171, time_17133, own8_17126, mo_17125, veh_17356, carX_17145, s2_17141, yh_17147, H0_17144, need3_17179, bore_17178, SOFT7_17174, onGround_17177, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, land_17136, st4_17121, v_17128, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, near11_17254, clearOf_17261, kit__17218, eye3_17143, note2_17216, rests_17122, facing_17158, w_17123)); }
// e 54802
Value f2216(double d_19664, Value zs_19655, Value K_19647, Value R3_19653) { 
return ({ const Value t37589 = zs_19655; ({ const Value t37590[] = {Value(function(w2217, "", 1, {K_19647, R3_19653, Value(d_19664)}, 2))}; invoke(t37589, NM(41), SITE(24167), t37590, uint32_t(1)); }); });
}
// rigTrailer 56801
bool f2252(Value K_19838, Value o_19839, Value z_19840, Value H5_19841) { Globals& G = *now_; 
Value q2_19842 = ({ Value t37875 = G.RIG_1591; element(t37875, get(o_19839, NM(107), SITE(24367))); });
if (!truthy(q2_19842)) {
return false;
}
(void)f2250(K_19838, o_19839, z_19840, H5_19841, 1.0, Value(function(w2253, "", 3, {o_19839, q2_19842, K_19838, z_19840}, 2)));
return true;
}
Value w2252(const Call& c) { (void)c;  return Value(f2252(c[0], c[1], c[2], c[3])); }
// function 57029
Value w2272(const Call& c) { (void)c;     Value q2_20025 = c[0]; 
return Value((truthy(get(q2_20025, NM(307), SITE(24635))) ? 1.0 : 0.0));
}
// r 58669
Value f2334(double q3_20501, Value sd_20488, Box* g_20492, Value n3_20478) { Globals& G = *now_; 
return ({ const Value t39184[] = {sd_20488, Value((1830.0 + q3_20501)), g_20492->v, n3_20478}; call(G.hash_29, undefined, t39184, uint32_t(4)); });
}
// dim6 58728
Value f2338(Value q2_20531, Value css11_20519, Value mixc12_20520, Value K_20513, Value o_20517, Value L2_20521) { 
return ({ const Value t39226[] = {({ const Value t39227[] = {({ const Value t39228 = K_20513; ({ const Value t39229[] = {get(o_20517, NM(74), SITE(25184)), ({ const Value t39230 = L2_20521; ({ const Value t39231[] = {q2_20531}; invoke(t39230, NM(229), SITE(25185), t39231, uint32_t(1)); }); })}; invoke(t39228, NM(248), SITE(25186), t39229, uint32_t(2)); }); }), get(L2_20521, NM(62), SITE(25187)), Value((0.5 * (1.0 - num(get(L2_20521, NM(223), SITE(25188))))))}; call(mixc12_20520, undefined, t39227, uint32_t(3)); })}; call(css11_20519, undefined, t39226, uint32_t(1)); });
}
// flush2 59916
Value f2403(Value l_20923, Value c2_20910, Value css11_20911, Value mixc12_20912, Value col_20922, Value L2_20913, Value K_20909, double m3_20917, Value sd_20915) { Globals& G = *now_; 
if (less(lengthOf(l_20923, SITE(25694)), Value(3.0), 0)) {
{
(void)({ const double t40095 = 0.0; set(l_20923, NM(7), Value(t40095), SITE(25695)); t40095; });
return undefined;
}
}
(void)({ const Value t40096 = c2_20910; invoke(t40096, NM(132), SITE(25696), nullptr, uint32_t(0)); });
for (Walk t40097(l_20923); t40097.next();) { const Value t40098 = listOf(t40097.now()); Value x_20925 = element(t40098, 0.0); Value y_20926 = element(t40098, 1.0); Value h4_20927 = element(t40098, 2.0);
(void)({ const Value t40099 = c2_20910; ({ const Value t40100[] = {x_20925, Value((num(y_20926) - num(h4_20927)))}; invoke(t40099, NM(138), SITE(25697), t40100, uint32_t(2)); }); });
}
{ double i_20928 = (num(lengthOf(l_20923, SITE(25698))) - 1.0);
for (; (i_20928 >= 0.0); (i_20928 = (i_20928 - 1.0))) {
(void)({ const Value t40102 = c2_20910; ({ const Value t40103[] = {element(element(l_20923, i_20928), 0.0), add(element(element(l_20923, i_20928), 1.0), Value(1.0))}; invoke(t40102, NM(138), SITE(25699), t40103, uint32_t(2)); }); });
} }
(void)({ const Value t40104 = c2_20910; invoke(t40104, NM(137), SITE(25700), nullptr, uint32_t(0)); });
(void)({ const Value t40107 = ({ const Value t40105[] = {({ const Value t40106[] = {col_20922, get(L2_20913, NM(62), SITE(25701)), Value((0.3 * num(get(L2_20913, NM(179), SITE(25702)))))}; call(mixc12_20912, undefined, t40106, uint32_t(3)); })}; call(css11_20911, undefined, t40105, uint32_t(1)); }); set(c2_20910, NM(49), t40107, SITE(25703)); t40107; });
(void)({ const Value t40108 = c2_20910; invoke(t40108, NM(134), SITE(25704), nullptr, uint32_t(0)); });
(void)({ const Value t40111 = ({ const Value t40109[] = {({ const Value t40110[] = {col_20922, G.BLACK2_263, Value(0.45)}; call(mixc12_20912, undefined, t40110, uint32_t(3)); }), Value(0.75)}; call(css11_20911, undefined, t40109, uint32_t(2)); }); set(c2_20910, NM(131), t40111, SITE(25705)); t40111; });
(void)({ const double t40112 = 1.0; set(c2_20910, NM(135), Value(t40112), SITE(25706)); t40112; });
(void)({ const Value t40113 = c2_20910; invoke(t40113, NM(136), SITE(25707), nullptr, uint32_t(0)); });
if (less(get(K_20909, NM(343), SITE(25708)), Value(1.2), 0)) {
{
(void)({ const Value t40114 = c2_20910; invoke(t40114, NM(132), SITE(25709), nullptr, uint32_t(0)); });
for (Walk t40115(l_20923); t40115.next();) { const Value t40116 = listOf(t40115.now()); Value x_20929 = element(t40116, 0.0); Value y_20930 = element(t40116, 1.0); Value h4_20931 = element(t40116, 2.0); Value j_20932 = element(t40116, 3.0);
{
double w_20933 = (1.6 * m3_20917);
(void)({ const Value t40117 = c2_20910; ({ const Value t40118[] = {x_20929, Value((num(y_20930) - (num(h4_20931) * 0.52)))}; invoke(t40117, NM(139), SITE(25710), t40118, uint32_t(2)); }); });
(void)({ const Value t40119 = c2_20910; ({ const Value t40120[] = {add(x_20929, Value(w_20933)), Value((num(y_20930) - (num(h4_20931) * (0.46 + (0.1 * num(({ const Value t40121[] = {sd_20915, Value(1.0), j_20932}; call(G.hash_29, undefined, t40121, uint32_t(3)); })))))))}; invoke(t40119, NM(138), SITE(25711), t40120, uint32_t(2)); }); });
(void)({ const Value t40122 = c2_20910; ({ const Value t40123[] = {add(x_20929, Value((w_20933 * (0.2 + (0.5 * num(({ const Value t40124[] = {sd_20915, Value(2.0), j_20932}; call(G.hash_29, undefined, t40124, uint32_t(3)); }))))))), Value((num(y_20930) - num(h4_20931)))}; invoke(t40122, NM(139), SITE(25712), t40123, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_20910; ({ const Value t40126[] = {add(x_20929, Value((w_20933 * (0.24 + (0.5 * num(({ const Value t40127[] = {sd_20915, Value(2.0), j_20932}; call(G.hash_29, undefined, t40127, uint32_t(3)); }))))))), Value((num(y_20930) - (num(h4_20931) * 0.5)))}; invoke(t40125, NM(138), SITE(25713), t40126, uint32_t(2)); }); });
(void)({ const Value t40128 = c2_20910; ({ const Value t40129[] = {add(x_20929, Value((w_20933 * (0.1 + (0.7 * num(({ const Value t40130[] = {sd_20915, Value(3.0), j_20932}; call(G.hash_29, undefined, t40130, uint32_t(3)); }))))))), Value((num(y_20930) - (num(h4_20931) * 0.5)))}; invoke(t40128, NM(139), SITE(25714), t40129, uint32_t(2)); }); });
(void)({ const Value t40131 = c2_20910; ({ const Value t40132[] = {add(x_20929, Value((w_20933 * (0.1 + (0.7 * num(({ const Value t40133[] = {sd_20915, Value(3.0), j_20932}; call(G.hash_29, undefined, t40133, uint32_t(3)); }))))))), y_20930}; invoke(t40131, NM(138), SITE(25715), t40132, uint32_t(2)); }); });
}
}
(void)({ const Value t40136 = ({ const Value t40134[] = {({ const Value t40135[] = {col_20922, G.BLACK2_263, Value(0.5)}; call(mixc12_20912, undefined, t40135, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_20909, NM(343), SITE(25716))) / 1.2))))}; call(css11_20911, undefined, t40134, uint32_t(2)); }); set(c2_20910, NM(131), t40136, SITE(25717)); t40136; });
(void)({ const double t40137 = 0.8; set(c2_20910, NM(135), Value(t40137), SITE(25718)); t40137; });
(void)({ const Value t40138 = c2_20910; invoke(t40138, NM(136), SITE(25719), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40139 = c2_20910; invoke(t40139, NM(132), SITE(25720), nullptr, uint32_t(0)); });
for (Walk t40140(l_20923); t40140.next();) { const Value t40141 = listOf(t40140.now()); Value x_20934 = element(t40141, 0.0); Value y_20935 = element(t40141, 1.0); Value h4_20936 = element(t40141, 2.0);
(void)({ const Value t40142 = c2_20910; ({ const Value t40143[] = {x_20934, Value(((num(y_20935) - num(h4_20936)) + 1.2))}; invoke(t40142, NM(138), SITE(25721), t40143, uint32_t(2)); }); });
}
(void)({ const Value t40146 = ({ const Value t40144[] = {({ const Value t40145[] = {col_20922, G.WHITE2_261, Value(0.4)}; call(mixc12_20912, undefined, t40145, uint32_t(3)); }), Value((0.35 * num(get(L2_20913, NM(223), SITE(25722)))))}; call(css11_20911, undefined, t40144, uint32_t(2)); }); set(c2_20910, NM(131), t40146, SITE(25723)); t40146; });
(void)({ const Value t40147 = c2_20910; invoke(t40147, NM(136), SITE(25724), nullptr, uint32_t(0)); });
(void)({ const double t40148 = 0.0; set(l_20923, NM(7), Value(t40148), SITE(25725)); t40148; });
return undefined;
}
// function 66093
Value w2481(const Call& c) { (void)c;     Value __21413 = c[0]; Value e_21414 = c[1]; 
return listed({listed({Value((0.2 + (num(e_21414) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_21414) * 0.35))), Value(2.6)})});
}
// y 66357
Value f2507(Value X_21637, Value z_21638, Value PY_21624, Value world_21625) { 
return ({ const Value t41759[] = {({ const Value t41760 = world_21625; ({ const Value t41761[] = {X_21637}; invoke(t41760, NM(338), SITE(26757), t41761, uint32_t(1)); }); }), z_21638}; call(PY_21624, undefined, t41759, uint32_t(2)); });
}
// function 67721
Value w2565(const Call& c) { (void)c;   const Value c2_22028 = c.fn->held_()[0];  Value p_22063 = c[0]; Value i_22064 = c[1]; 
return ({ const Value t42526 = c2_22028; const Value t42527 = element(t42526, (truthy(i_22064) ? TX(87) : TX(88))); ({ const Value t42528[] = {element(p_22063, 0.0), element(p_22063, 1.0)}; call(t42527, t42526, t42528, uint32_t(2)); }); });
}
// over11 70177
Value f2654(Value K_22869, Value n3_22870, Value z_22871, Value i0_22872, Value N8_22873, Value x02_22874, Value dx_22875, Value SP_22876, Value Y_22877) { Globals& G = *now_; 
(void)({ const Value t44248 = G.view5_1976; ({ const Value t44249[] = {K_22869, n3_22870, z_22871, i0_22872, N8_22873, x02_22874, dx_22875, SP_22876, Y_22877}; invoke(t44248, NM(454), SITE(28267), t44249, uint32_t(9)); }); });
Value A3_22878 = ({ Value t44250 = get(K_22869, NM(344), SITE(28268)); element(t44250, get(K_22869, NM(345), SITE(28269))); }); Value B8_22879 = ({ Value t44251 = get(K_22869, NM(344), SITE(28270)); element(t44251, get(K_22869, NM(347), SITE(28271))); });
if (truthy(({ const bool t44252 = equal(z_22871, Value(15000.0)); !t44252 ? Value(t44252) : f2655(TX(1856), A3_22878, B8_22879); }))) {
(void)f2631(K_22869);
}
if (truthy(({ const Value t44253 = element(G.FIELD2_2002, z_22871); !truthy(t44253) ? t44253 : f2655(TX(1857), A3_22878, B8_22879); }))) {
(void)f2636(K_22869, z_22871, i0_22872, N8_22873, x02_22874, dx_22875, SP_22876, Y_22877);
}
if (truthy(({ const bool t44254 = ((equal(z_22871, Value(150.0)) || equal(z_22871, Value(95.0))) || equal(z_22871, Value(68.0))); !t44254 ? Value(t44254) : f2655(TX(1858), A3_22878, B8_22879); }))) {
(void)f2642(K_22869, z_22871, i0_22872, N8_22873, x02_22874, dx_22875, SP_22876, Y_22877);
}
if (truthy(({ const bool t44255 = (((equal(z_22871, Value(1800.0)) || equal(z_22871, Value(900.0))) || equal(z_22871, Value(480.0))) || equal(z_22871, Value(260.0))); !t44255 ? Value(t44255) : f2655(TX(1638), A3_22878, B8_22879); }))) {
(void)f2648(K_22869, z_22871, i0_22872, N8_22873, x02_22874, dx_22875, SP_22876, Y_22877);
}
return undefined;
}
Value w2654(const Call& c) { (void)c;  return Value(f2654(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// sells 70231
Value f2658(double a2_22910, double b_22911, double h4_22912, Value P14_22895, bool open10_22905, Value K_22894, Value L2_22901, Value wood4_22907, double i_22898, Value mat5_22897, bool big3_22902, Value r_22896, double X_22900, double w_22903) { Globals& G = *now_; 
(void)({ const Value t44399 = P14_22895; ({ const Value t44400[] = {Value(a2_22910), Value(0.1), Value((b_22911 - a2_22910)), Value(h4_22912), (open10_22905 ? ({ const Value t44401 = K_22894; ({ const Value t44402[] = {({ const Value t44403 = K_22894; ({ const Value t44404[] = {({ const Value t44405 = L2_22901; ({ const Value t44406[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t44405, NM(229), SITE(28306), t44406, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_22901, NM(179), SITE(28307)))))}; invoke(t44403, NM(189), SITE(28308), t44404, uint32_t(3)); }); })}; invoke(t44401, NM(188), SITE(28309), t44402, uint32_t(1)); }); }) : wood4_22907)}; invoke(t44399, NM(204), SITE(28310), t44400, uint32_t(5)); }); });
if (open10_22905) {
{ double e_22913 = 0.0;
for (; (e_22913 < ((b_22911 - a2_22910) / 0.8)); (e_22913 = (e_22913 + 1.0))) {
{
double x_22914 = ((a2_22910 + 0.2) + (e_22913 * 0.78)); Value k_22915 = ({ const Value t44408[] = {Value(i_22898), Value(e_22913)}; call(G.hash_29, undefined, t44408, uint32_t(2)); });
if (less(k_22915, Value(0.55), 0)) {
(void)({ const Value t44409 = P14_22895; ({ const Value t44410[] = {Value(x_22914), Value((h4_22912 - 1.1)), Value(0.5), Value(1.0), ({ const Value t44411[] = {({ Value t44412 = G.FRUIT3_1968; element(t44412, Jmod(double(i32((i_22898 + e_22913)) & i32(255.0)), 5.0)); })}; call(mat5_22897, undefined, t44411, uint32_t(1)); }), Value(false)}; invoke(t44409, NM(204), SITE(28311), t44410, uint32_t(6)); }); });
} else {
(void)({ const Value t44413 = P14_22895; ({ const Value t44414[] = {Value(x_22914), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_22915)))), ({ const Value t44415[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_22897, undefined, t44415, uint32_t(1)); }), Value(false)}; invoke(t44413, NM(204), SITE(28312), t44414, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_22902) {
(void)({ const Value t44416 = P14_22895; ({ const Value t44417[] = {({ const Value t44418 = global(NM(126), SITE(28313)); ({ const Value t44419[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2659, "", 2, {Value(a2_22910), Value(b_22911), Value(h4_22912)}, 2))}; invoke(t44418, NM(127), SITE(28314), t44419, uint32_t(2)); }); }), ({ const Value t44420[] = {K_22894, Value(0.3)}; call(G.shade5_1987, undefined, t44420, uint32_t(2)); }), Value(0.6)}; invoke(t44416, NM(205), SITE(28315), t44417, uint32_t(3)); }); });
}
}
if ((open10_22905 && less(({ const Value t44421[] = {Value(11.0)}; call(r_22896, undefined, t44421, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t44422 = K_22894; ({ const Value t44423[] = {Value((X_22900 + (w_22903 * (0.25 + (0.5 * num(({ const Value t44424[] = {Value(12.0)}; call(r_22896, undefined, t44424, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t44425 = object(3); copyInto(t44425, ({ const Value t44426 = K_22894; ({ const Value t44427[] = {Value(i_22898)}; invoke(t44426, NM(323), SITE(28316), t44427, uint32_t(1)); }); })); t44425->put(NM(84), (less(({ const Value t44428[] = {Value(13.0)}; call(r_22896, undefined, t44428, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t44425->put(NM(85), Value((less(({ const Value t44429[] = {Value(14.0)}; call(r_22896, undefined, t44429, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44425}; })}; invoke(t44422, NM(96), SITE(28317), t44423, uint32_t(3)); }); });
}
return undefined;
}
// over12 71842
Value f2700(Value K_23300, Value n3_23301, Value z_23302, Value i0_23303, Value N8_23304, Value x02_23305, Value dx_23306, Value SP_23307, Value Y_23308) { Globals& G = *now_; 
(void)({ const Value t45127 = G.view4_1873; ({ const Value t45128[] = {K_23300, n3_23301, z_23302, i0_23303, N8_23304, x02_23305, dx_23306, SP_23307, Y_23308}; invoke(t45127, NM(454), SITE(28738), t45128, uint32_t(9)); }); });
(void)f2544(K_23300, z_23302, i0_23303, N8_23304, dx_23306, G.backhouse_2055);
Value A3_23309 = ({ Value t45129 = get(K_23300, NM(344), SITE(28739)); element(t45129, get(K_23300, NM(345), SITE(28740))); }); Value B8_23310 = ({ Value t45130 = get(K_23300, NM(344), SITE(28741)); element(t45130, get(K_23300, NM(347), SITE(28742))); });
if (truthy(({ const bool t45131 = less(z_23302, Value(7000.0), 3); !t45131 ? Value(t45131) : f2701(TX(1878), A3_23309, B8_23310); }))) {
(void)f2692(K_23300, n3_23301, z_23302, i0_23303, N8_23304, x02_23305, dx_23306, SP_23307, Y_23308);
}
if (truthy(({ const bool t45132 = equal(z_23302, Value(1800.0)); !t45132 ? Value(t45132) : f2701(TX(1879), A3_23309, B8_23310); }))) {
(void)f2688(K_23300);
}
if (truthy(({ const bool t45133 = less(z_23302, Value(260.0), 2); !t45133 ? Value(t45133) : f2701(TX(1880), A3_23309, B8_23310); }))) {
(void)f2696(K_23300, z_23302, i0_23303, N8_23304, x02_23305, dx_23306, SP_23307, Y_23308);
}
if (truthy(({ const bool t45134 = (equal(z_23302, Value(95.0)) || equal(z_23302, Value(68.0))); !t45134 ? Value(t45134) : f2701(TX(1881), A3_23309, B8_23310); }))) {
(void)f2597(K_23300, z_23302, i0_23303, N8_23304, x02_23305, dx_23306, SP_23307, Y_23308, undefined);
}
if (truthy(({ const bool t45135 = (((equal(z_23302, Value(1800.0)) || equal(z_23302, Value(900.0))) || equal(z_23302, Value(480.0))) || equal(z_23302, Value(260.0))); !t45135 ? Value(t45135) : f2701(TX(1638), A3_23309, B8_23310); }))) {
(void)f2648(K_23300, z_23302, i0_23303, N8_23304, x02_23305, dx_23306, SP_23307, Y_23308);
}
return undefined;
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 72058
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23494 = c.fn->held_()[0]; const Value y_23495 = c.fn->held_()[1]; const double m3_23485 = num(c.fn->held_()[2]); const Value ink_23489 = c.fn->held_()[3];  Value K2_23501 = c[0]; 
return ({ const Value t45599[] = {K2_23501, x_23494, y_23495, Value(m3_23485), ink_23489}; call(G.pen4_1916, undefined, t45599, uint32_t(5)); });
}
// groves3 76210
Value f2758(Value K_23870, Value n3_23871, Value z_23872, Value i0_23873, Value N8_23874, Value x02_23875, Value dx_23876, Value SP_23877, Value Y_23878) { Globals& G = *now_; 
const Value t46319 = K_23870; needObject(t46319); Value c2_23879 = get(t46319, NM(99), SITE(29413)); Value css11_23880 = get(t46319, NM(188), SITE(29414)); Value L2_23881 = get(t46319, NM(190), SITE(29415)); Value world_23882 = get(t46319, NM(90), SITE(29416)); Value PX_23883 = get(t46319, NM(260), SITE(29417)); Value PY_23884 = get(t46319, NM(261), SITE(29418)); Value land_23885 = get(t46319, NM(62), SITE(29419)); Value f3_23886 = get(t46319, NM(154), SITE(29420)); Value dz_23887 = get(t46319, NM(249), SITE(29421)); Value G14_23888 = element(G.ROWS_2_2183, z_23872); double m3_23889 = (num(f3_23886) / num(add(z_23872, dz_23887))); double a2_23890 = (std::floor(((num(i0_23873) * num(dx_23876)) / num(G14_23888))) - 1.0); double b_23891 = (std::ceil(((num(add(i0_23873, N8_23874)) * num(dx_23876)) / num(G14_23888))) + 1.0); Value leaf4_23892 = ({ const Value t46320 = K_23870; ({ const Value t46321[] = {z_23872, ({ const Value t46322 = L2_23881; ({ const Value t46323[] = {listed({Value(74.0), Value(104.0), Value(56.0)})}; invoke(t46322, NM(229), SITE(29422), t46323, uint32_t(1)); }); })}; invoke(t46320, NM(248), SITE(29423), t46321, uint32_t(2)); }); }); double d_23893 = Jmod(num(({ Value t46324 = get(world_23882, NM(320), SITE(29424)); add(t46324, Value((num(get(get(K_23870, NM(92), SITE(29425)), NM(93), SITE(29426))) / 24.0))); })), 365.0); double ripe_23894 = (((d_23893 > 300.0) || (d_23893 < 40.0)) ? 1.0 : ((d_23893 < 150.0) ? 0.7 : 0.12)); Value dots2_23895 = Value(array());
(void)({ const Value t46325 = c2_23879; invoke(t46325, NM(132), SITE(29427), nullptr, uint32_t(0)); });
double any2_23896 = 0.0;
{ double i_23897 = a2_23890;
for (; (i_23897 <= b_23891); (i_23897 = (i_23897 + 1.0))) {
{
double X_23898 = (i_23897 * num(G14_23888));
if ((((less(({ const Value t46327[] = {get(world_23882, NM(72), SITE(29428)), Value(1743.0), Value(i_23897), n3_23871}; call(G.hash_29, undefined, t46327, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t46328[] = {K_23870, Value(X_23898), TX(1904)}; call(G.share3_2178, undefined, t46328, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t46329[] = {K_23870, Value(X_23898), z_23872}; call(G.planted2_2184, undefined, t46329, uint32_t(3)); }))) || less(({ const Value t46330 = land_23885; ({ const Value t46331[] = {Value(X_23898), z_23872}; invoke(t46330, NM(270), SITE(29429), t46331, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_23872, Value(100.0), 0) && !truthy(({ const Value t46332 = K_23870; ({ const Value t46333[] = {Value(X_23898), Value(26.0)}; invoke(t46332, NM(269), SITE(29430), t46333, uint32_t(2)); }); })))) {
continue;
}
double j_23899 = Jround((X_23898 / num(dx_23876))); Value h0_23900 = ({ Value t46336 = get(element(get(land_23885, NM(573), SITE(29431)), n3_23871), NM(155), SITE(29432)); element(t46336, ({ const Value t46334 = land_23885; ({ const Value t46335[] = {n3_23871, f3_23886, Value(j_23899)}; invoke(t46334, NM(1345), SITE(29433), t46335, uint32_t(3)); }); })); }); Value x_23901 = ({ const Value t46337[] = {Value(X_23898), z_23872}; call(PX_23883, undefined, t46337, uint32_t(2)); }); Value y_23902 = add(({ const Value t46338[] = {h0_23900, z_23872}; call(PY_23884, undefined, t46338, uint32_t(2)); }), Value(1.5)); double R3_23903 = ((1.9 + (0.5 * num(({ const Value t46339[] = {Value(i_23897), Value(4.0), n3_23871}; call(G.hash_29, undefined, t46339, uint32_t(3)); })))) * m3_23889);
if ((less(x_23901, Value((num(get(get(K_23870, NM(204), SITE(29434)), NM(0), SITE(29435))) - (R3_23903 * 2.0))), 0) || less(x_23901, add(get(K_23870, NM(264), SITE(29436)), Value((R3_23903 * 2.0))), 1))) {
continue;
}
(any2_23896 = (any2_23896 + 1.0));
Value g_23904 = ({ Value t46341 = G.BUSH_2185; element(t46341, ({ double t46340 = Jmod(num(add(Value((i_23897 * 7.0)), n3_23871)), 6.0); (t46340 + ((Jmod(num(add(Value((i_23897 * 7.0)), n3_23871)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_23872, Value(400.0), 1)) {
{
(void)({ const Value t46342 = c2_23879; ({ const Value t46343[] = {add(x_23901, Value((R3_23903 * 1.1))), y_23902}; invoke(t46342, NM(139), SITE(29437), t46343, uint32_t(2)); }); });
(void)({ const Value t46344 = c2_23879; ({ const Value t46345[] = {x_23901, Value((num(y_23902) - (R3_23903 * 0.9))), Value((R3_23903 * 1.1)), Value(R3_23903), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t46344, NM(133), SITE(29438), t46345, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t46346 = c2_23879; ({ Arr* t46347 = array(1); spread(t46347, f2759(0.0, x_23901, g_23904, R3_23903, y_23902)); const Value t46347r = invoke(t46346, NM(139), SITE(29439), t46347->a, uint32_t(t46347->n)); keep(t46347); t46347r; }); });
{ double e_23907 = 1.0;
for (; (e_23907 < 14.0); (e_23907 = (e_23907 + 1.0))) {
{
Value p_23908 = f2759(e_23907, x_23901, g_23904, R3_23903, y_23902); Value q2_23909 = f2759((e_23907 + 1.0), x_23901, g_23904, R3_23903, y_23902);
(void)({ const Value t46349 = c2_23879; ({ const Value t46350[] = {element(p_23908, 0.0), element(p_23908, 1.0), Value((num(({ Value t46351 = element(p_23908, 0.0); add(t46351, element(q2_23909, 0.0)); })) / 2.0)), Value((num(({ Value t46352 = element(p_23908, 1.0); add(t46352, element(q2_23909, 1.0)); })) / 2.0))}; invoke(t46349, NM(322), SITE(29440), t46350, uint32_t(4)); }); });
}
} }
(void)({ const Value t46353 = c2_23879; ({ Arr* t46354 = array(1); spread(t46354, f2759(14.0, x_23901, g_23904, R3_23903, y_23902)); const Value t46354r = invoke(t46353, NM(138), SITE(29441), t46354->a, uint32_t(t46354->n)); keep(t46354); t46354r; }); });
(void)({ const Value t46355 = c2_23879; ({ Arr* t46356 = array(3); t46356->push(x_23901); t46356->push(add(y_23902, Value((0.06 * R3_23903)))); spread(t46356, f2759(0.0, x_23901, g_23904, R3_23903, y_23902)); const Value t46356r = invoke(t46355, NM(322), SITE(29442), t46356->a, uint32_t(t46356->n)); keep(t46356); t46356r; }); });
}
}
if (less(z_23872, Value(300.0), 0)) {
{ double e_23910 = 0.0;
for (; ({ double t46358 = e_23910; (t46358 < ((less(z_23872, Value(100.0), 0) ? 9.0 : 4.0) * ripe_23894)); }); (e_23910 = (e_23910 + 1.0))) {
{
double q2_23911 = ({ Value t46360 = ({ const Value t46359[] = {Value(i_23897), Value(e_23910), Value(11.0)}; call(G.hash_29, undefined, t46359, uint32_t(3)); }); (num(t46360) * G.TAU39_2141); }); double p_23912 = (0.25 + (0.65 * num(({ const Value t46361[] = {Value(i_23897), Value(e_23910), Value(12.0)}; call(G.hash_29, undefined, t46361, uint32_t(3)); }))));
(void)({ const Value t46362 = dots2_23895; ({ const Value t46363[] = {listed({add(x_23901, Value(((std::cos(q2_23911) * R3_23903) * p_23912))), Value(((num(y_23902) - R3_23903) + ((std::sin(q2_23911) * R3_23903) * p_23912)))})}; invoke(t46362, NM(5), SITE(29443), t46363, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_23896)) {
return undefined;
}
(void)({ const Value t46365 = ({ const Value t46364[] = {leaf4_23892}; call(css11_23880, undefined, t46364, uint32_t(1)); }); set(c2_23879, NM(49), t46365, SITE(29444)); t46365; });
(void)({ const Value t46366 = c2_23879; invoke(t46366, NM(134), SITE(29445), nullptr, uint32_t(0)); });
(void)({ const Value t46372 = ({ const Value t46367[] = {({ const Value t46368 = K_23870; ({ const Value t46369[] = {get(K_23870, NM(195), SITE(29446)), get(L2_23881, NM(238), SITE(29447)), Value((num(({ const Value t46370 = K_23870; ({ const Value t46371[] = {z_23872}; invoke(t46370, NM(256), SITE(29448), t46371, uint32_t(1)); }); })) * 0.8))}; invoke(t46368, NM(189), SITE(29449), t46369, uint32_t(3)); }); }), Value(0.34)}; call(css11_23880, undefined, t46367, uint32_t(2)); }); set(c2_23879, NM(131), t46372, SITE(29450)); t46372; });
(void)({ const double t46373 = 0.8; set(c2_23879, NM(135), Value(t46373), SITE(29451)); t46373; });
(void)({ const Value t46374 = c2_23879; invoke(t46374, NM(136), SITE(29452), nullptr, uint32_t(0)); });
if (truthy(({ const Value t46375 = lengthOf(dots2_23895, SITE(29453)); !truthy(t46375) ? t46375 : Value(less(get(L2_23881, NM(223), SITE(29454)), Value(0.03), 1)); }))) {
{
Value w_23913 = ({ const Value t46376[] = {Value((0.2 * m3_23889)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t46376, uint32_t(3)); });
(void)({ const Value t46382 = ({ const Value t46377[] = {({ const Value t46378 = K_23870; ({ const Value t46379[] = {z_23872, ({ const Value t46380 = L2_23881; ({ const Value t46381[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t46380, NM(229), SITE(29455), t46381, uint32_t(1)); }); })}; invoke(t46378, NM(248), SITE(29456), t46379, uint32_t(2)); }); }), Value(0.95)}; call(css11_23880, undefined, t46377, uint32_t(2)); }); set(c2_23879, NM(49), t46382, SITE(29457)); t46382; });
for (Walk t46383(dots2_23895); t46383.next();) { const Value t46384 = listOf(t46383.now()); Value x_23914 = element(t46384, 0.0); Value y_23915 = element(t46384, 1.0);
(void)({ const Value t46385 = c2_23879; ({ const Value t46386[] = {Value((num(x_23914) - (num(w_23913) / 2.0))), Value((num(y_23915) - (num(w_23913) / 2.0))), w_23913, w_23913}; invoke(t46385, NM(235), SITE(29458), t46386, uint32_t(4)); }); });
}
}
}
return undefined;
}
// done2 78331
Value f2804(Box* l_24235, Value c2_24216, Value PX_24220, double z1_24228, Value PY_24221, Value K_24215, double z0_24229, Value css11_24217, Value mixc12_24218, Value L2_24219, Value sky2_24234) { Globals& G = *now_; 
if (less(lengthOf(l_24235->v, SITE(29843)), Value(2.0), 0)) {
{
(void)(l_24235->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47041 = c2_24216; invoke(t47041, NM(132), SITE(29844), nullptr, uint32_t(0)); });
(void)({ const Value t47042 = l_24235->v; ({ const Value t47043[] = {Value(function(w2805, "", 2, {c2_24216, PX_24220, Value(z1_24228), PY_24221, K_24215}, 2))}; invoke(t47042, NM(12), SITE(29845), t47043, uint32_t(1)); }); });
for (Walk t47044(({ const Value t47046 = ({ const Value t47045 = l_24235->v; invoke(t47045, NM(187), SITE(29846), nullptr, uint32_t(0)); }); invoke(t47046, NM(177), SITE(29847), nullptr, uint32_t(0)); })); t47044.next();) { Value X_24241 = t47044.now();
(void)({ const Value t47047 = c2_24216; ({ const Value t47048[] = {({ const Value t47049[] = {X_24241, Value(z0_24229)}; call(PX_24220, undefined, t47049, uint32_t(2)); }), add(({ const Value t47050[] = {({ const Value t47051[] = {K_24215, X_24241}; call(G.levOf_2246, undefined, t47051, uint32_t(2)); }), Value(z0_24229)}; call(PY_24221, undefined, t47050, uint32_t(2)); }), Value(1.0))}; invoke(t47047, NM(138), SITE(29848), t47048, uint32_t(2)); }); });
}
(void)({ const Value t47052 = c2_24216; invoke(t47052, NM(137), SITE(29849), nullptr, uint32_t(0)); });
Value g_24238 = ({ const Value t47053 = c2_24216; ({ const Value t47054[] = {Value(0.0), ({ const Value t47055[] = {({ const Value t47056[] = {K_24215, element(l_24235->v, 0.0)}; call(G.levOf_2246, undefined, t47056, uint32_t(2)); }), Value(z1_24228)}; call(PY_24221, undefined, t47055, uint32_t(2)); }), Value(0.0), ({ const Value t47057[] = {({ const Value t47058[] = {K_24215, element(l_24235->v, 0.0)}; call(G.levOf_2246, undefined, t47058, uint32_t(2)); }), Value(z0_24229)}; call(PY_24221, undefined, t47057, uint32_t(2)); })}; invoke(t47053, NM(225), SITE(29850), t47054, uint32_t(4)); }); });
(void)({ const Value t47059 = g_24238; ({ const Value t47060[] = {Value(0.0), ({ const Value t47061[] = {({ const Value t47062[] = {({ const Value t47063[] = {({ const Value t47064 = L2_24219; ({ const Value t47065[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t47064, NM(229), SITE(29851), t47065, uint32_t(1)); }); }), sky2_24234, Value(0.24)}; call(mixc12_24218, undefined, t47063, uint32_t(3)); }), get(L2_24219, NM(62), SITE(29852)), Value(0.25)}; call(mixc12_24218, undefined, t47062, uint32_t(3)); })}; call(css11_24217, undefined, t47061, uint32_t(1)); })}; invoke(t47059, NM(226), SITE(29853), t47060, uint32_t(2)); }); });
(void)({ const Value t47066 = g_24238; ({ const Value t47067[] = {Value(0.3), ({ const Value t47068[] = {({ const Value t47069[] = {({ const Value t47070 = L2_24219; ({ const Value t47071[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t47070, NM(229), SITE(29854), t47071, uint32_t(1)); }); }), sky2_24234, Value(0.16)}; call(mixc12_24218, undefined, t47069, uint32_t(3)); })}; call(css11_24217, undefined, t47068, uint32_t(1)); })}; invoke(t47066, NM(226), SITE(29855), t47067, uint32_t(2)); }); });
(void)({ const Value t47072 = g_24238; ({ const Value t47073[] = {Value(1.0), ({ const Value t47074[] = {({ const Value t47075[] = {({ const Value t47076 = L2_24219; ({ const Value t47077[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t47076, NM(229), SITE(29856), t47077, uint32_t(1)); }); }), sky2_24234, Value(0.12)}; call(mixc12_24218, undefined, t47075, uint32_t(3)); })}; call(css11_24217, undefined, t47074, uint32_t(1)); })}; invoke(t47072, NM(226), SITE(29857), t47073, uint32_t(2)); }); });
(void)({ const Value t47078 = g_24238; set(c2_24216, NM(49), t47078, SITE(29858)); t47078; });
(void)({ const Value t47079 = c2_24216; invoke(t47079, NM(134), SITE(29859), nullptr, uint32_t(0)); });
(void)(l_24235->v = Value(array()));
return undefined;
}
// over14 78474
Value f2814(Value K_24348, Value n3_24349, Value z_24350, Value i0_24351, Value N8_24352, Value x02_24353, Value dx_24354, Value SP_24355, Value Y_24356) { Globals& G = *now_; 
(void)({ const Value t47245 = G.view6_2203; ({ const Value t47246[] = {K_24348, n3_24349, z_24350, i0_24351, N8_24352, x02_24353, dx_24354, SP_24355, Y_24356}; invoke(t47245, NM(454), SITE(29953), t47246, uint32_t(9)); }); });
Value A3_24357 = ({ Value t47247 = get(K_24348, NM(344), SITE(29954)); element(t47247, get(K_24348, NM(345), SITE(29955))); }); Value B8_24358 = ({ Value t47248 = get(K_24348, NM(344), SITE(29956)); element(t47248, get(K_24348, NM(347), SITE(29957))); });
if (truthy(({ const bool t47249 = (equal(z_24350, Value(95.0)) || equal(z_24350, Value(68.0))); !t47249 ? Value(t47249) : f2815(TX(1921), A3_24357, B8_24358); }))) {
(void)f2597(K_24348, z_24350, i0_24351, N8_24352, x02_24353, dx_24354, SP_24355, Y_24356, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t47250 = element(G.WET_2248, z_24350); !truthy(t47250) ? t47250 : f2815(TX(1917), A3_24357, B8_24358); }))) {
(void)f2799(K_24348, n3_24349, z_24350, i0_24351, N8_24352, dx_24354);
}
if (truthy(({ const bool t47251 = equal(z_24350, Value(68.0)); !t47251 ? Value(t47251) : f2815(TX(1918), A3_24357, B8_24358); }))) {
(void)f2802(K_24348);
}
if (truthy(({ const Value t47252 = element(G.CANE_2249, z_24350); !truthy(t47252) ? t47252 : f2815(TX(1919), A3_24357, B8_24358); }))) {
(void)f2806(K_24348, n3_24349, z_24350, i0_24351, N8_24352, x02_24353, dx_24354, SP_24355, Y_24356);
}
if (truthy(({ const bool t47253 = ((equal(z_24350, Value(68.0)) || equal(z_24350, Value(150.0))) || equal(z_24350, Value(260.0))); !t47253 ? Value(t47253) : f2815(TX(1920), A3_24357, B8_24358); }))) {
(void)f2812(K_24348, n3_24349, z_24350, i0_24351, N8_24352, x02_24353, dx_24354, SP_24355, Y_24356);
}
if (truthy(({ const bool t47254 = (((equal(z_24350, Value(1800.0)) || equal(z_24350, Value(900.0))) || equal(z_24350, Value(480.0))) || equal(z_24350, Value(260.0))); !t47254 ? Value(t47254) : f2815(TX(1638), A3_24357, B8_24358); }))) {
(void)f2648(K_24348, z_24350, i0_24351, N8_24352, x02_24353, dx_24354, SP_24355, Y_24356);
}
return undefined;
}
Value w2814(const Call& c) { (void)c;  return Value(f2814(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 78538
Value w2818(const Call& c) { (void)c;   const double a2_24404 = num(c.fn->held_()[0]); const double b_24405 = num(c.fn->held_()[1]);  const Value t47466 = listOf(c[0]); Value x_24410 = element(t47466, 0.0); Value y_24411 = element(t47466, 1.0); 
return listed({Value(Jmin(num(x_24410), (a2_24404 + b_24405))), y_24411});
}
// function 78733
Value w2836(const Call& c) { (void)c;   const Value K_24553 = c.fn->held_()[0];  Value q2_24556 = c[0]; 
return Value(((equal(get(q2_24556, NM(9), SITE(30177)), TX(97)) && ({ double t47848 = (num(get(q2_24556, NM(81), SITE(30178))) - 700.0); less(Value(t47848), get(K_24553, NM(81), SITE(30179)), 0); })) && ({ Value t47849 = add(get(q2_24556, NM(82), SITE(30180)), Value(700.0)); less(t47849, get(K_24553, NM(81), SITE(30181)), 1); })));
}
// function 83924
Value w2961(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const Value v_25428 = c.fn->held_()[2]; const Value st4_25322 = c.fn->held_()[3]; const Value G14_25429 = c.fn->held_()[4]; const Value busy3_25327 = c.fn->held_()[5]; const Value k_25430 = c.fn->held_()[6];   
return ({ double t49931 = (less(v_25428, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25322, NM(1574), SITE(31569))) ? 1.0 : 0.0))); f2966(K_25320, Q_25321, t49931, v_25428, G14_25429, ((num(get(st4_25322, NM(1578), SITE(31570))) * num(busy3_25327)) * 0.8), k_25430); });
}
// P14 84220
Value f3003(Value q2_25663, Value mixc12_25644, Value L2_25642) { 
return ({ const Value t50612[] = {({ const Value t50613 = L2_25642; ({ const Value t50614[] = {q2_25663}; invoke(t50613, NM(229), SITE(31926), t50614, uint32_t(1)); }); }), get(L2_25642, NM(62), SITE(31927)), Value(0.12)}; call(mixc12_25644, undefined, t50612, uint32_t(3)); });
}
// y 84538
Value f3027(double X_25857, double h4_25858, Value K_25841, Value Q_25842, double z_25843) { 
return ({ const Value t51102 = K_25841; ({ const Value t51103[] = {add(({ const Value t51104 = Q_25842; ({ const Value t51105[] = {Value(X_25857)}; invoke(t51104, NM(336), SITE(32212), t51105, uint32_t(1)); }); }), Value(h4_25858)), Value(z_25843)}; invoke(t51102, NM(261), SITE(32213), t51103, uint32_t(2)); }); });
}
// function 84628
Value w3037(const Call& c) { (void)c;   const Value PX_25905 = c.fn->held_()[0]; const double TZ2_25913 = num(c.fn->held_()[1]); const Value PY_25906 = c.fn->held_()[2];  const Value t51247 = listOf(c[0]); Value X_25927 = element(t51247, 0.0); Value H5_25928 = element(t51247, 1.0); 
return listed({({ const Value t51248[] = {X_25927, Value(TZ2_25913)}; call(PX_25905, undefined, t51248, uint32_t(2)); }), ({ const Value t51249[] = {H5_25928, Value(TZ2_25913)}; call(PY_25906, undefined, t51249, uint32_t(2)); })});
}
// bend2 84960
Value f3083(Value a2_26171, Value b_26172, Value t_26173, Value s2_26174, Value world_26175, Value hour_26176) { Globals& G = *now_; if (missing(hour_26176)) hour_26176 = Value(12.0); 
double v_26177 = (truthy(world_26175) ? Jround((num(({ const Value t51751[] = {world_26175, s2_26174}; call(G.depthAt_2348, undefined, t51751, uint32_t(2)); })) * 40.0)) : 0.0); double d_26178 = (truthy(v_26177) ? Jround((num(({ const Value t51752[] = {Value(Jmod((Jmod(num(hour_26176), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t51752, uint32_t(1)); })) * 30.0)) : 0.0); double g_26179 = (truthy(d_26178) ? Jround((num(({ const Value t51753[] = {world_26175, s2_26174}; call(G.lampOf_2347, undefined, t51753, uint32_t(2)); })) * 24.0)) : 0.0); double k_26180 = ((((v_26177 * 100.0) + d_26178) * 100.0) + g_26179);
Value q2_26181 = ({ const Value t51754 = G.bends_2463; ({ const Value t51755[] = {Value(k_26180)}; invoke(t51754, NM(147), SITE(32677), t51755, uint32_t(1)); }); });
if (!truthy(q2_26181)) {
{
if (less(get(G.bends_2463, NM(148), SITE(32678)), Value(400.0), 1)) {
(void)({ const Value t51756 = G.bends_2463; invoke(t51756, NM(149), SITE(32679), nullptr, uint32_t(0)); });
}
(void)({ const Value t51757 = G.bends_2463; ({ const Value t51758[] = {Value(k_26180), (q2_26181 = f3084((v_26177 / 40.0), (d_26178 / 30.0), (g_26179 / 24.0)))}; invoke(t51757, NM(150), SITE(32680), t51758, uint32_t(2)); }); });
}
}
return q2_26181;
}
Value w3083(const Call& c) { (void)c;  return Value(f3083(c[0], c[1], c[2], c[3], c[4], c[5])); }
// rubble 88000
Value f3224(Value s2_27286, double flat__27287) { Globals& G = *now_; 
Value l_27288 = Value(array());
{ double i_27289 = 0.0;
for (; (i_27289 <= 7.0); (i_27289 = (i_27289 + 1.0))) {
{
double a2_27290 = (M_PI * (1.0 - (i_27289 / 7.0))); double r_27291 = (0.74 + (0.36 * num(({ const Value t54142[] = {s2_27286, Value(i_27289), Value(3.0)}; call(G.hash_29, undefined, t54142, uint32_t(3)); }))));
(void)({ const Value t54143 = l_27288; ({ const Value t54144[] = {listed({Value(((std::cos(a2_27290) * r_27291) * (0.8 + (0.4 * num(({ const Value t54145[] = {s2_27286, Value(20.0)}; call(G.hash_29, undefined, t54145, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27290), 0.7) * r_27291) * flat__27287)))})}; invoke(t54143, NM(5), SITE(34137), t54144, uint32_t(1)); }); });
}
} }
return l_27288;
}
// function 89566
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27891 = c.fn->held_()[0]; const double h4_27893 = num(c.fn->held_()[1]); const double w_27892 = num(c.fn->held_()[2]); const Value s2_27894 = c.fn->held_()[3];  Value K2_27910 = c[0]; Value P15_27911 = c[1]; 
return ({ const Value t55565[] = {K2_27910, P15_27911, add(a2_27891, Value(0.1)), Value((h4_27893 - 0.85)), Value((w_27892 - 0.2)), Value(0.8), ({ const Value t55566[] = {listed({TX(2074), TX(2094), TX(2095), TX(2096), TX(2078), TX(2097)}), s2_27894}; call(G.turnOf_2691, undefined, t55566, uint32_t(2)); }), (less(({ const Value t55567[] = {s2_27894, Value(8.0)}; call(G.hash_29, undefined, t55567, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t55565, uint32_t(9)); });
}
// oldshop_ 89748
Value f3320(Value K_28060, Value P14_28061, Value a2_28062, Value w_28063, Value s2_28064, Value X_28065) { Globals& G = *now_; 
const Value t55865 = K_28060; needObject(t55865); Value L2_28066 = get(t55865, NM(190), SITE(35101)); Value f3_28067 = ({ const Value t55866[] = {K_28060}; call(G.near6_1913, undefined, t55866, uint32_t(1)); }); bool two6_28069 = less(f3321(1.0, s2_28064), Value(0.75), 0); double y_28070 = (two6_28069 ? 5.6 : 3.1); Value wood4_28071 = ({ const Value t55867[] = {({ Value t55868 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t55868, double(i32((num(f3321(2.0, s2_28064)) * 3.0)) | i32(0.0))); })}; call(f3_28067, undefined, t55867, uint32_t(1)); }); Value tile_28072 = ({ const Value t55869[] = {({ Value t55870 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t55870, double(i32((num(f3321(3.0, s2_28064)) * 3.0)) | i32(0.0))); })}; call(f3_28067, undefined, t55869, uint32_t(1)); });
(void)({ const Value t55871 = P14_28061; ({ const Value t55872[] = {add(a2_28062, Value(0.2)), Value(0.0), Value((num(w_28063) - 0.4)), Value(y_28070), ({ const Value t55873[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28067, undefined, t55873, uint32_t(1)); })}; invoke(t55871, NM(204), SITE(35102), t55872, uint32_t(5)); }); });
(void)({ const Value t55874 = P14_28061; ({ const Value t55875[] = {add(a2_28062, Value(0.2)), Value(0.0), Value((num(w_28063) - 0.4)), Value(0.5), wood4_28071}; invoke(t55874, NM(204), SITE(35103), t55875, uint32_t(5)); }); });
(void)({ Value t55876 = add(a2_28062, Value(0.3)); double t55877 = (num(w_28063) - 0.6); f3290(K_28060, P14_28061, t55876, t55877, 2.9, s2_28064, X_28065, made(SHAPE(137), {Value((num(f3321(4.0, s2_28064)) * 0.8))})); });
if (two6_28069) {
{
(void)({ const Value t55878 = P14_28061; ({ const Value t55879[] = {listed({listed({Value((num(a2_28062) - 0.2)), Value(2.95)}), listed({add(a2_28062, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28062, w_28063)) - 0.3)), Value(3.6)}), listed({add(add(a2_28062, w_28063), Value(0.2)), Value(2.95)})}), tile_28072}; invoke(t55878, NM(203), SITE(35104), t55879, uint32_t(2)); }); });
(void)({ const Value t55880 = P14_28061; ({ const Value t55881[] = {add(a2_28062, Value(0.8)), Value(4.0), Value((num(w_28063) - 1.6)), Value(1.2), ({ const Value t55882 = K_28060; ({ const Value t55883[] = {({ const Value t55884 = K_28060; ({ const Value t55885[] = {({ const Value t55886 = L2_28066; ({ const Value t55887[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t55886, NM(229), SITE(35105), t55887, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t55888[] = {K_28060, f3321(5.0, s2_28064), Value(0.3)}; call(G.windows2_2640, undefined, t55888, uint32_t(3)); }))))}; invoke(t55884, NM(189), SITE(35106), t55885, uint32_t(3)); }); })}; invoke(t55882, NM(188), SITE(35107), t55883, uint32_t(1)); }); })}; invoke(t55880, NM(204), SITE(35108), t55881, uint32_t(5)); }); });
(void)({ const Value t55889 = P14_28061; ({ const Value t55890[] = {({ Arr* t55891 = array(1); spread(t55891, ({ const Value t55892 = global(NM(126), SITE(35109)); ({ const Value t55893[] = {made(SHAPE(9), {Value(Jmax(4.0, double(i32((num(w_28063) * 1.6)) | i32(0.0))))}), Value(function(w3322, "", 3, {a2_28062, w_28063}, 2))}; invoke(t55892, NM(127), SITE(35110), t55893, uint32_t(2)); }); })); Value{t55891}; }), wood4_28071, Value(1.0)}; invoke(t55889, NM(205), SITE(35111), t55890, uint32_t(3)); }); });
}
}
(void)({ const Value t55894[] = {K_28060, P14_28061, add(a2_28062, Value((num(w_28063) / 2.0))), Value((num(w_28063) - 0.4)), Value(y_28070), Value((two6_28069 ? 2.0 : 1.9)), tile_28072, made(SHAPE(518), {(less(f3321(6.0, s2_28064), Value(0.4), 0) ? TX(145) : TX(140)), Value(0.7), Value(0.5)})}; call(G.roof2_2648, undefined, t55894, uint32_t(8)); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3], c[4], c[5])); }
// top2 89951
Value f3341(Value X_28201, Value z_28202, Value h4_28203, Value PY_28171, Value world_28169) { 
return ({ const Value t56319[] = {add(({ const Value t56320 = world_28169; ({ const Value t56321[] = {X_28201}; invoke(t56320, NM(338), SITE(35279), t56321, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28203)))), z_28202}; call(PY_28171, undefined, t56319, uint32_t(2)); });
}
// H5 90303
Value f3371(Value X_28454, Value world_28447) { 
return ({ const Value t56939 = world_28447; ({ const Value t56940[] = {X_28454}; invoke(t56939, NM(338), SITE(35625), t56940, uint32_t(1)); }); });
}
// function 90926
Value w3421(const Call& c) { (void)c;     Value y_28783 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_28783) * 0.5))}), listed({Value((-0.2)), Value(((num(y_28783) * 0.5) + 0.2))})});
}
// closePath 94897
Value w3494(const Call& c) { (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1];   
(void)(cur_29370->v = null);
(void)({ const Value t59590 = get(own8_29367, NM(137), SITE(36919)); ({ const Value t59591[] = {self}; invoke(t59590, NM(272), SITE(36920), t59591, uint32_t(1)); }); });
return undefined;
}
// function 94966
Value w3506(const Call& c) { (void)c; Value self = c.self;  Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1]; const Value k_29475 = c.fn->held_()[2];   
(void)(M6_29368->v = null);
return ({ const Value t59667 = element(own8_29367, k_29475); ({ const Value t59668[] = {self, argumentsOf(c)}; invoke(t59667, NM(1624), SITE(36960), t59668, uint32_t(2)); }); });
}
// function 95522
Value w3524(const Call& c) { (void)c;   const Value ro_29579 = c.fn->held_()[0];  Value p2_29603 = c[0]; 
return add(f3520(p2_29603), Value(0.4));
}
// function 97984
Value w3586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30072 = c.fn->held_()[0]; const double G14_30055 = num(c.fn->held_()[1]);  Value e_30079 = c[0]; 
return (less(({ const Value t60925[] = {Value(({ Value t60926 = element(e_30079, 1.0); (num(t60926) - num(get(s2_30072, NM(599), SITE(37886)))); }))}; call(G.abs10_2978, undefined, t60925, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_30079, 0.0), Value((num(element(e_30079, 1.0)) - G14_30055))}) : e_30079);
}
// mould 98666
Value f3693(Value i_30625, Value what_30626) { Globals& G = *now_; 
Value c2_30627 = get(i_30625, NM(1653), SITE(38618)); Value H5_30628 = ({ const Value t61784[] = {what_30626}; call(G.hintOf_3015, undefined, t61784, uint32_t(1)); });
if (truthy(get(H5_30628, NM(605), SITE(38619)))) {
return null;
}
if (!truthy(get(i_30625, NM(355), SITE(38620)))) {
{
Value f3_30629 = ({ const Value t61788 = get(c2_30627, NM(355), SITE(38621)); truthy(t61788) ? t61788 : ({ const Value t61786 = ({ const Value t61785[] = {what_30626}; call(G.read3_3014, undefined, t61785, uint32_t(1)); }); ({ const Value t61787[] = {c2_30627}; call(t61786, undefined, t61787, uint32_t(1)); }); }); });
if (!truthy(f3_30629)) {
return null;
}
(void)({ const Value t61790 = ({ const Value t61789 = get(i_30625, NM(395), SITE(38622)); !t61789.none() ? t61789 : Value(9.0); }); set(f3_30629, NM(395), t61790, SITE(38623)); t61790; });
(void)({ const Value t61791 = f3_30629; set(i_30625, NM(355), t61791, SITE(38624)); t61791; });
if (truthy(get(c2_30627, NM(355), SITE(38625)))) {
(void)({ const Value t61792[] = {f3_30629, c2_30627}; call(G.recolour_3013, undefined, t61792, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t61793[] = {get(i_30625, NM(355), SITE(38626)), c2_30627}; call(G.recolour_3013, undefined, t61793, uint32_t(2)); });
if (({ Value t61794 = get(i_30625, NM(395), SITE(38627)); less(t61794, get(get(i_30625, NM(355), SITE(38628)), NM(395), SITE(38629)), 1); })) {
{
(void)({ Value t61798 = get(i_30625, NM(355), SITE(38632)); ({ const Value t61797 = ({ Value t61795 = get(c2_30627, NM(1172), SITE(38630)); Value t61796 = get(i_30625, NM(355), SITE(38631)); f3684(t61795, c2_30627, t61796, G.sheet3_3011, H5_30628); }); set(t61798, NM(1379), t61797, SITE(38633)); t61797; }); });
(void)({ Value t61800 = get(i_30625, NM(355), SITE(38635)); ({ const Value t61799 = get(i_30625, NM(395), SITE(38634)); set(t61800, NM(395), t61799, SITE(38636)); t61799; }); });
}
}
}
}
return get(i_30625, NM(355), SITE(38637));
}
// bare6 101806
double f3833(Value i_31501, Value p_31502, Value least_31503, Value D9_31480) { if (missing(least_31503)) least_31503 = Value(0.16); 
if (less(element(D9_31480, add(i_31501, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_31504 = element(D9_31480, i_31501); Value v_31505 = element(D9_31480, add(i_31501, Value(1.0))); Value w_31506 = element(D9_31480, add(i_31501, Value(2.0))); double k_31507 = ({ double t63291 = ({ double t63290 = ({ double t63289 = (num(u_31504) * num(element(p_31502, 0.0))); (t63289 + (num(v_31505) * num(element(p_31502, 1.0)))); }); (t63290 + (num(w_31506) * num(element(p_31502, 2.0)))); }); (t63291 / num(element(p_31502, 3.0))); });
if (less(Value(k_31507), least_31503, 2)) {
return 0.0;
}
double a2_31508 = (num(u_31504) - (k_31507 * num(element(p_31502, 0.0)))); double b_31509 = (num(v_31505) - (k_31507 * num(element(p_31502, 1.0)))); double g_31510 = (num(w_31506) - (k_31507 * num(element(p_31502, 2.0)))); double r_31511 = (((a2_31508 * a2_31508) + (b_31509 * b_31509)) + (g_31510 * g_31510)); double far6_31512 = (less(least_31503, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_31502, 4.0)) * 0.2))); double near11_31513 = (far6_31512 * 0.52);
return ((r_31511 >= (far6_31512 * far6_31512)) ? 0.0 : ((less(Value(k_31507), add(least_31503, Value(0.16)), 3) ? 1.0 : ((k_31507 - num(least_31503)) / 0.16)) * ((r_31511 <= (near11_31513 * near11_31513)) ? 1.0 : ((far6_31512 - std::sqrt(r_31511)) / (far6_31512 - near11_31513)))));
}
// front 102083
Value w3889(const Call& c) { (void)c;   const Value box10_31765 = c.fn->held_()[0]; const double W6_31766 = num(c.fn->held_()[1]); const double h4_31763 = num(c.fn->held_()[2]); const Value glass3_31769 = c.fn->held_()[3]; const double low9_31770 = num(c.fn->held_()[4]); const Value sec6_31767 = c.fn->held_()[5];  Value P14_31777 = c[0]; 
(void)({ const Value t63489 = P14_31777; ({ const Value t63490[] = {f3883(undefined, sec6_31767)}; invoke(t63489, NM(154), SITE(39671), t63490, uint32_t(1)); }); });
(void)({ const Value t63491 = P14_31777; ({ const Value t63492[] = {(truthy(box10_31765) ? glue({TX(2295), Value(((-W6_31766) * 0.86)), TX(25), Value((h4_31763 * 0.45)), TX(2300), Value((W6_31766 * 1.72)), TX(2301), Value((h4_31763 * 0.3)), TX(2300), Value(((-W6_31766) * 1.72)), TX(2297)}) : glass3_31769), TX(1408)}; invoke(t63491, NM(154), SITE(39672), t63492, uint32_t(2)); }); });
(void)({ const Value t63493 = P14_31777; ({ const Value t63494[] = {TX(166), glue({TX(2295), Value((W6_31766 * 0.6)), TX(25), Value((low9_31770 * 0.62)), TX(2300), Value((W6_31766 * 0.3)), TX(2301), Value((low9_31770 * 0.16)), TX(2300), Value(((-W6_31766) * 0.3)), TX(2297)})}; invoke(t63493, NM(217), SITE(39673), t63494, uint32_t(2)); }); });
(void)({ const Value t63495 = P14_31777; ({ const Value t63496[] = {glue({TX(2295), Value(((-W6_31766) * 0.5)), TX(25), Value((low9_31770 * 0.3)), TX(2300), Value(W6_31766), TX(2301), Value((low9_31770 * 0.14)), TX(2300), Value((-W6_31766)), TX(2297)}), TX(1408)}; invoke(t63495, NM(154), SITE(39674), t63496, uint32_t(2)); }); });
(void)({ const Value t63497 = P14_31777; ({ const Value t63498[] = {glue({TX(2295), Value(((-W6_31766) * 0.8)), TX(2302), Value((W6_31766 * 1.6)), TX(2305), Value(((-W6_31766) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63497, NM(154), SITE(39675), t63498, uint32_t(2)); }); });
return undefined;
}
// function 102264
Value w3914(const Call& c) { (void)c;   const Value P05_31938 = c.fn->held_()[0];  Value a2_31949 = c[0]; Value i_31950 = c[1]; 
return Value(std::fabs((num(a2_31949) - num(element(P05_31938, i_31950)))));
}
// card3 102295
Value f3918(double z_31982, double r_31983, double dir_31984, double X_31978, double Y_31979, Value V3_31827, Value len_31791, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787) { 
Value a2_31985 = listed({Value((-X_31978)), Value(0.0), Value(z_31982)}); Value b_31986 = listed({Value(X_31978), Value(0.0), Value(z_31982)}); Value d_31987 = listed({Value(X_31978), Value(Y_31979), Value(z_31982)}); Value e_31988 = listed({Value((-X_31978)), Value(Y_31979), Value(z_31982)}); double m3_31989 = (truthy(r_31983) ? 2.0 : 1.0); Value n3_31991 = listed({Value(0.0), Value(0.0), Value(((dir_31984 > 0.0) ? (-1.0) : 1.0))});
for (Walk t64224(listed({a2_31985, b_31986, d_31987, a2_31985, d_31987, e_31988})); t64224.next();) { Value p_31993 = t64224.now();
(void)f3917(p_31993, f3919(p_31993, dir_31984, r_31983, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787), Value(6.0), m3_31989, n3_31991, V3_31827, len_31791);
}
return undefined;
}
// f3 102368
Value w3939(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value p_32104 = c[0]; 
return ({ Value t64375 = element(p_32104, 0.0); f3916(t64375, element(p_32104, 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// flip4 102486
Value f3968(Value p_32205) { 
return listed({Value((-num(element(p_32205, 0.0)))), element(p_32205, 1.0), element(p_32205, 2.0)});
}
Value w3968(const Call& c) { (void)c;  return Value(f3968(c[0])); }
// m4 102651
Value f4005(Value p_32468, Value s2_32463) { 
return listed({Value((num(s2_32463) * num(element(p_32468, 0.0)))), element(p_32468, 1.0), element(p_32468, 2.0)});
}
Value w4005(const Call& c) { (void)c; const Value s2_32463 = c.fn->held_()[0]; return Value(f4005(c[0], s2_32463)); }
// function 102655
Value w4007(const Call& c) { (void)c;   const Value m4_32464 = c.fn->held_()[0]; const Value rim4_32453 = c.fn->held_()[1]; const Value L2_32465 = c.fn->held_()[2]; const Value s2_32463 = c.fn->held_()[3];  const Value t64565 = listOf(c[0]); Value a2_32477 = element(t64565, 0.0); Value b_32478 = element(t64565, 1.0); 
return f4005(({ Arr* t64566 = array(2); spread(t64566, element(L2_32465, b_32478)); t64566->push(a2_32477); const Value t64566r = call(rim4_32453, undefined, t64566->a, uint32_t(t64566->n)); keep(t64566); t64566r; }), s2_32463);
}
// function 120396
Value w4103(const Call& c) { Globals& G = *now_; (void)c;     const Value t65837 = listOf(c[0]); Value t_32928 = element(t65837, 1.0); 
return ({ const Value t65838[] = {Value(toStr(t_32928))}; call(G.widthOf_3518, undefined, t65838, uint32_t(1)); });
}
// h4 120719
Value f4122(double e_33000, Value w_32981, Value side7_32998, Box* i_32994) { Globals& G = *now_; 
return ({ const Value t65925[] = {get(w_32981, NM(72), SITE(40862)), Value(((7900.0 + e_33000) + (less(side7_32998, Value(0.0), 1) ? 40.0 : 0.0))), i_32994->v}; call(G.hash_29, undefined, t65925, uint32_t(3)); });
}
// function 125972
Value w4148(const Call& c) { (void)c;   const Value P14_33112 = c.fn->held_()[0]; const double e_33173 = num(c.fn->held_()[1]);  const Value t66265 = listOf(c[0]); Value z_33174 = element(t66265, 0.0); Value w_33175 = element(t66265, 1.0); Value h4_33176 = element(t66265, 2.0); 
return ({ const Value t66266[] = {Value((e_33173 * num(w_33175))), Value((num(h4_33176) - 0.012)), z_33174}; call(P14_33112, undefined, t66266, uint32_t(3)); });
}
// order3 135543
Value f4235(Value songs_33773, Value rnd5_33775) { Globals& G = *now_; 
Value left_33781 = ({ const Value t67627[] = {songs_33773, rnd5_33775}; call(G.mix15_4038, undefined, t67627, uint32_t(2)); }); Value out7_33782 = Value(array());
while (truthy(lengthOf(left_33781, SITE(41793)))) {
{
Value n3_33783 = Value(object()); Value was_33784 = ({ const Value t67628 = out7_33782; ({ const Value t67629[] = {Value((-1.0))}; invoke(t67628, NM(6), SITE(41794), t67629, uint32_t(1)); }); });
for (Walk t67630(left_33781); t67630.next();) { Value q3_33788 = t67630.now();
(void)({ Value t67633 = get(q3_33788, NM(46), SITE(41796)); ({ const Value t67632 = add(({ const Value t67631 = element(n3_33783, get(q3_33788, NM(46), SITE(41795))); truthy(t67631) ? t67631 : Value(0.0); }), Value(1.0)); put(n3_33783, t67633, t67632); t67632; }); });
}
Value must_33785 = ({ const Value t67634 = left_33781; ({ const Value t67635[] = {Value(function(w4236, "", 1, {n3_33783, left_33781}, 2))}; invoke(t67634, NM(4), SITE(41797), t67635, uint32_t(1)); }); }); Value free4_33786 = ({ const Value t67636 = (truthy(lengthOf(must_33785, SITE(41798))) ? must_33785 : left_33781); ({ const Value t67637[] = {Value(function(w4237, "", 1, {was_33784}, 2))}; invoke(t67636, NM(4), SITE(41799), t67637, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_33786, SITE(41800)))) {
return null;
}
Value q2_33787 = ({ const Value t67640 = ({ const Value t67638 = free4_33786; ({ const Value t67639[] = {Value(function(w4238, "", 1, {was_33784}, 2))}; invoke(t67638, NM(326), SITE(41801), t67639, uint32_t(1)); }); }); !t67640.none() ? t67640 : element(free4_33786, 0.0); });
(void)({ const Value t67641 = out7_33782; ({ const Value t67642[] = {element(({ const Value t67643 = left_33781; ({ const Value t67644[] = {({ const Value t67645 = left_33781; ({ const Value t67646[] = {q2_33787}; invoke(t67645, NM(328), SITE(41802), t67646, uint32_t(1)); }); }), Value(1.0)}; invoke(t67643, NM(284), SITE(41803), t67644, uint32_t(2)); }); }), 0.0)}; invoke(t67641, NM(5), SITE(41804), t67642, uint32_t(1)); }); });
}
}
return ((({ Value t67649 = get(element(out7_33782, 0.0), NM(46), SITE(41805)); equal(t67649, get(({ const Value t67647 = out7_33782; ({ const Value t67648[] = {Value((-1.0))}; invoke(t67647, NM(6), SITE(41806), t67648, uint32_t(1)); }); }), NM(46), SITE(41807))); }) && less(lengthOf(out7_33782, SITE(41808)), Value(1.0), 1)) ? null : out7_33782);
}
// you 140204
Value f4398(Value k_34371, Value s2_34359, Value out7_34367) { 
if (!truthy(element(get(s2_34359, NM(57), SITE(43187)), k_34371))) {
(void)({ const Value t69050 = out7_34367; ({ const Value t69051[] = {k_34371}; invoke(t69050, NM(5), SITE(43188), t69051, uint32_t(1)); }); });
}
return undefined;
}
// entrants 140250
Value f4404(Value s2_34404, Value cls_34405) { Globals& G = *now_; 
Value n3_34406 = ({ const Value t69112 = ({ const Value t69110 = global(NM(2), SITE(43237)); ({ const Value t69111[] = {G.RIVALS_4204}; invoke(t69110, NM(415), SITE(43238), t69111, uint32_t(1)); }); }); ({ const Value t69113[] = {Value(function(w4405, "", 1, {cls_34405, s2_34404}, 2))}; invoke(t69112, NM(4), SITE(43239), t69113, uint32_t(1)); }); });
return ({ const Value t69118 = ({ Arr* t69114 = array(2); spread(t69114, n3_34406); spread(t69114, ({ const Value t69116 = ({ const Value t69115[] = {s2_34404, element(get(s2_34404, NM(1835), SITE(43240)), cls_34405)}; call(G.shuffle_4158, undefined, t69115, uint32_t(2)); }); ({ const Value t69117[] = {Value(function(w4406, "", 1, {}, 2))}; invoke(t69116, NM(41), SITE(43241), t69117, uint32_t(1)); }); })); Value{t69114}; }); ({ const Value t69119[] = {Value(0.0), Value(16.0)}; invoke(t69118, NM(187), SITE(43242), t69119, uint32_t(2)); }); });
}
// clear 140768
Value f4472(Value p_34641, Value car3_34629) { 
return ({ const Value t69926 = ({ const Value t69924 = get(car3_34629, NM(1801), SITE(43936)); ({ const Value t69925[] = {Value(function(w4473, "", 1, {p_34641}, 2))}; invoke(t69924, NM(4), SITE(43937), t69925, uint32_t(1)); }); }); set(car3_34629, NM(1801), t69926, SITE(43938)); t69926; });
}
// function 142606
Value w4604(const Call& c) { Globals& G = *now_; (void)c;     Value i_35044 = c[0]; 
return element(get(element(G.T3_4166, i_35044), NM(1774), SITE(45771)), 2.0);
}
// wreck 143387
Value w4626(const Call& c) { Globals& G = *now_; (void)c;     Value p_35176 = c[0]; Value x_35177 = c[1]; Value y_35178 = c[2]; Value k_35179 = c[3]; const Value t72018 = listOf(c[4]); Value i_35180 = element(t72018, 0.0); Value coat3_35181 = element(t72018, 1.0); Value u_35182 = element(t72018, 2.0); Value hollow_35183 = c[5]; 
Value A3_35184 = element(G.ART_1119, i_35180); Value n3_35185 = lengthOf(get(A3_35184, NM(552), SITE(45961)), SITE(45962)); Value off3_35186 = (less(u_35182, Value(0.25), 1) ? (less(u_35182, Value(0.5), 1) ? ({ const Value t72019 = get(A3_35184, NM(552), SITE(45963)); ({ const Value t72020[] = {Value(function(w4627, "", 2, {}, 2))}; invoke(t72019, NM(41), SITE(45964), t72020, uint32_t(1)); }); }) : listed({Value((num(n3_35185) - 1.0))})) : null);
(void)({ const Value t72021 = p_35176; ({ const Value t72022[] = {i_35180, x_35177, y_35178, k_35179, made(SHAPE(748), {coat3_35181, Value(1.0), off3_35186, hollow_35183})}; invoke(t72021, NM(898), SITE(45965), t72022, uint32_t(5)); }); });
if (truthy(off3_35186)) {
for (Walk t72023(off3_35186); t72023.next();) { Value q2_35189 = t72023.now();
(void)({ const Value t72024 = p_35176; ({ const Value t72025[] = {Value((num(add(x_35177, Value((num(get(element(get(A3_35184, NM(552), SITE(45966)), q2_35189), NM(0), SITE(45967))) * num(k_35179))))) - 0.02)), y_35178, Value(0.04), Value(((num(get(element(get(A3_35184, NM(552), SITE(45968)), q2_35189), NM(33), SITE(45969))) * num(k_35179)) * 0.8)), TX(3489), Value(0.0)}; invoke(t72024, NM(97), SITE(45970), t72025, uint32_t(6)); }); });
}
}
if (less(u_35182, Value(0.75), 1)) {
(void)({ const Value t72026 = p_35176; ({ const Value t72027[] = {add(x_35177, Value((0.1 * num(k_35179)))), add(y_35178, Value((0.3 * num(k_35179)))), Value((0.5 * num(k_35179))), Value((0.5 * num(k_35179))), TX(3490), Value(0.0)}; invoke(t72026, NM(97), SITE(45971), t72027, uint32_t(6)); }); });
}
return undefined;
}
// function 143515
Value w4638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35252 = c[0]; 
return ({ const Value t72162[] = {p2_35252, made(SHAPE(751), {Value(equal(get(s2_35211, NM(2030), SITE(46055)), TX(642)))})}; call(G.pegboard_3749, undefined, t72162, uint32_t(2)); });
}
// function 144919
Value w4773(const Call& c) { (void)c;   const Value r_35698 = c.fn->held_()[0];  Value p3_35702 = c[0]; 
return ({ const Value t73162 = p3_35702; ({ const Value t73163[] = {Value((-0.005)), Value((num(r_35698) - 0.003)), Value(0.01), Value(0.011), TX(3757), Value(0.0)}; invoke(t73162, NM(97), SITE(46658), t73163, uint32_t(6)); }); });
}
// function 144937
Value w4776(const Call& c) { (void)c;     Value p3_35708 = c[0]; 
(void)({ const Value t73175 = p3_35708; ({ const Value t73176[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3758), Value(1.0), Value(0.008)}; invoke(t73175, NM(97), SITE(46664), t73176, uint32_t(7)); }); });
(void)({ const Value t73177 = p3_35708; ({ const Value t73178[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(2396), Value(1.0), Value(0.008)}; invoke(t73177, NM(97), SITE(46665), t73178, uint32_t(7)); }); });
(void)({ const Value t73179 = p3_35708; ({ const Value t73180[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3757)}; invoke(t73179, NM(97), SITE(46666), t73180, uint32_t(5)); }); });
return undefined;
}
// function 145320
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35774 = c.fn->held_()[0]; const Value s2_35773 = c.fn->held_()[1]; const Value r_35782 = c.fn->held_()[2];  Value p2_35783 = c[0]; 
return ({ const Value t73350 = p2_35783; ({ const Value t73351[] = {Value(0.0), Value((-0.004)), Value(function(w4802, "", 1, {t_35774, s2_35773}, 2)), ({ const Value t73352[] = {r_35782, Value((-0.3)), Value(0.3)}; call(G.clamp34_4440, undefined, t73352, uint32_t(3)); })}; invoke(t73350, NM(404), SITE(46764), t73351, uint32_t(4)); }); });
}
// function 145685
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_35899 = c.fn->held_()[0];  Value p2_35912 = c[0]; 
(void)({ const Value t73629 = p2_35912; ({ const Value t73630[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t73629, NM(280), SITE(46929), t73630, uint32_t(5)); }); });
(void)({ const Value t73631 = p2_35912; ({ const Value t73632[] = {Value(0.0), Value(0.0), Value(0.14), TX(3814), Value(0.0)}; invoke(t73631, NM(80), SITE(46930), t73632, uint32_t(5)); }); });
(void)({ const Value t73633 = p2_35912; ({ const Value t73634[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t73635[] = {up6_35899}; call(G.css10_4518, undefined, t73635, uint32_t(1)); }), Value(0.0)}; invoke(t73633, NM(80), SITE(46931), t73634, uint32_t(5)); }); });
return undefined;
}
// function 146896
Value w4931(const Call& c) { (void)c;     Value p2_36189 = c[0]; 
(void)({ const Value t74693 = listed({listed({Value(0.5), TX(4036)}), listed({Value(0.62), TX(4037)}), listed({Value(0.71), TX(4038)}), listed({Value(0.7), TX(4039)})}); ({ const Value t74694[] = {Value(function(w4932, "", 1, {p2_36189}, 2))}; invoke(t74693, NM(12), SITE(47474), t74694, uint32_t(1)); }); });
(void)({ const Value t74695 = p2_36189; ({ const Value t74696[] = {TX(4040), Value(0.0), Value(0.84), Value(0.045), TX(3959), TX(35)}; invoke(t74695, NM(93), SITE(47475), t74696, uint32_t(6)); }); });
return undefined;
}
// function 147675
Value w4960(const Call& c) { (void)c;     Value p2_36290 = c[0]; 
(void)({ const Value t74965 = p2_36290; ({ const Value t74966[] = {TX(4083), TX(4074)}; invoke(t74965, NM(755), SITE(47593), t74966, uint32_t(2)); }); });
(void)({ const Value t74967 = p2_36290; ({ const Value t74968[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4075), Value(0.02)}; invoke(t74967, NM(156), SITE(47594), t74968, uint32_t(3)); }); });
return undefined;
}
// room5 148363
Value w5143(const Call& c) { Globals& G = *now_; (void)c;     Value x_36876 = c[0]; Value V3_36877 = c[1]; Value X_36878 = c[2]; Value w_36879 = c[3]; Value h4_36880 = c[4]; const Value t76056 = c[5]; needObject(t76056); Value G14_36881 = get(t76056, NM(398), SITE(48341)); Value high4_36882 = get(t76056, NM(401), SITE(48342)); Value wx_36883 = get(t76056, NM(2107), SITE(48343)); Value host4_36884 = get(t76056, NM(2052), SITE(48344)); Value t_36885 = get(t76056, NM(93), SITE(48345)); Value L2_36886 = get(t76056, NM(351), SITE(48346)); 
Value k_36887 = get(V3_36877, NM(107), SITE(48347)); Value y_36888 = get(V3_36877, NM(33), SITE(48348)); Value p_36889 = ({ const Value t76057[] = {x_36876, k_36887}; construct(G.Pen4_3714, t76057, uint32_t(2)); }); double l_36890 = (((-num(get(V3_36877, NM(1027), SITE(48349)))) / num(k_36887)) - 0.1); double r_36891 = ((l_36890 + (num(w_36879) / num(k_36887))) + 0.2); double W6_36892 = (r_36891 - l_36890);
(void)({ const Value t76058 = TX(349); set(x_36876, NM(49), t76058, SITE(48350)); t76058; });
(void)({ const Value t76059 = x_36876; ({ const Value t76060[] = {Value(0.0), Value(0.0), w_36879, h4_36880}; invoke(t76059, NM(235), SITE(48351), t76060, uint32_t(4)); }); });
(void)({ const Value t76061 = p_36889; ({ const Value t76062[] = {({ const Value t76063[] = {Value(0.0)}; call(X_36878, undefined, t76063, uint32_t(1)); }), y_36888, Value(function(w5144, "", 1, {Value(l_36890), Value(W6_36892), high4_36882, Value(r_36891), V3_36877, G14_36881, k_36887, wx_36883}, 2))}; invoke(t76061, NM(6), SITE(48352), t76062, uint32_t(3)); }); });
(void)({ const Value t76064 = x_36876; invoke(t76064, NM(54), SITE(48353), nullptr, uint32_t(0)); });
(void)({ const Value t76065 = x_36876; invoke(t76065, NM(132), SITE(48354), nullptr, uint32_t(0)); });
(void)({ const Value t76066 = x_36876; ({ const Value t76067[] = {({ const Value t76068[] = {wx_36883}; call(X_36878, undefined, t76068, uint32_t(1)); }), Value((num(y_36888) - (1.94 * num(k_36887)))), Value((0.8 * num(k_36887))), Value((0.82 * num(k_36887)))}; invoke(t76066, NM(227), SITE(48355), t76067, uint32_t(4)); }); });
(void)({ const Value t76069 = x_36876; invoke(t76069, NM(254), SITE(48356), nullptr, uint32_t(0)); });
if (truthy(L2_36886)) {
(void)({ Value t76072 = ({ const Value t76070[] = {get(host4_36884, NM(0), SITE(48357))}; call(X_36878, undefined, t76070, uint32_t(1)); }); f465(x_36876, t76072, y_36888, k_36887, ({ Obj* t76071 = object(6); copyInto(t76071, L2_36886); copyInto(t76071, host4_36884); t76071->put(NM(0), ({ 0.0; undefined; })); t76071->put(NM(351), ({ 0.0; undefined; })); t76071->put(NM(94), t_36885); t76071->put(NM(93), t_36885); Value{t76071}; })); });
}
(void)({ const Value t76073 = TX(4197); set(x_36876, NM(49), t76073, SITE(48358)); t76073; });
(void)({ const Value t76074 = x_36876; invoke(t76074, NM(132), SITE(48359), nullptr, uint32_t(0)); });
(void)({ const Value t76075 = x_36876; ({ const Value t76076[] = {({ const Value t76077[] = {add(wx_36883, Value(0.1))}; call(X_36878, undefined, t76077, uint32_t(1)); }), Value((num(y_36888) - (1.12 * num(k_36887))))}; invoke(t76075, NM(139), SITE(48360), t76076, uint32_t(2)); }); });
(void)({ const Value t76078 = x_36876; ({ const Value t76079[] = {({ const Value t76080[] = {add(wx_36883, Value(0.42))}; call(X_36878, undefined, t76080, uint32_t(1)); }), Value((num(y_36888) - (1.94 * num(k_36887))))}; invoke(t76078, NM(138), SITE(48361), t76079, uint32_t(2)); }); });
(void)({ const Value t76081 = x_36876; ({ const Value t76082[] = {({ const Value t76083[] = {add(wx_36883, Value(0.6))}; call(X_36878, undefined, t76083, uint32_t(1)); }), Value((num(y_36888) - (1.94 * num(k_36887))))}; invoke(t76081, NM(138), SITE(48362), t76082, uint32_t(2)); }); });
(void)({ const Value t76084 = x_36876; ({ const Value t76085[] = {({ const Value t76086[] = {add(wx_36883, Value(0.28))}; call(X_36878, undefined, t76086, uint32_t(1)); }), Value((num(y_36888) - (1.12 * num(k_36887))))}; invoke(t76084, NM(138), SITE(48363), t76085, uint32_t(2)); }); });
(void)({ const Value t76087 = x_36876; invoke(t76087, NM(134), SITE(48364), nullptr, uint32_t(0)); });
(void)({ const Value t76088 = x_36876; invoke(t76088, NM(61), SITE(48365), nullptr, uint32_t(0)); });
(void)({ const Value t76089 = p_36889; ({ const Value t76090[] = {({ const Value t76091[] = {Value(0.0)}; call(X_36878, undefined, t76091, uint32_t(1)); }), y_36888, Value(function(w5146, "", 1, {wx_36883, h4_36880, y_36888, k_36887, Value(l_36890), Value(W6_36892), Value(r_36891), t_36885}, 2))}; invoke(t76089, NM(6), SITE(48366), t76090, uint32_t(3)); }); });
return undefined;
}
// function 148468
Value w5153(const Call& c) { (void)c;     Value p2_36948 = c[0]; 
return ({ const Value t76220 = p2_36948; ({ const Value t76221[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t76220, NM(281), SITE(48423), t76221, uint32_t(3)); }); });
}
// function 148650
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37127 = c[0]; 
return ({ const Value t76529[] = {p2_37127}; call(G.silencer_3738, undefined, t76529, uint32_t(1)); });
}
// function 151372
Value w5312(const Call& c) { (void)c;     Value q2_37587 = c[0]; 
return get(q2_37587, NM(93), SITE(49198));
}
// function 151444
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37638 = num(c.fn->held_()[0]); const bool open10_37663 = truthy(c.fn->held_()[1]); const bool first3_37636 = truthy(c.fn->held_()[2]);  Value p2_37666 = c[0]; 
return ({ const Value t77461[] = {p2_37666, Value(h4_37638), made(SHAPE(934), {Value(open10_37663), (first3_37636 ? TX(4315) : TX(4316))})}; call(G.trophy_4756, undefined, t77461, uint32_t(3)); });
}
// function 151517
Value w5348(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_37708 = c.fn->held_()[0]; const Value t_37711 = c.fn->held_()[1]; const double B8_37707 = num(c.fn->held_()[2]); const Value d_37700 = c.fn->held_()[3]; const Value pour_37712 = c.fn->held_()[4]; const bool late_37713 = truthy(c.fn->held_()[5]);  Value p_37728 = c[0]; 
(void)({ const Value t77518 = p_37728; ({ const Value t77519[] = {table9_37708, Value(0.0), Value(function(w5349, "", 1, {t_37711, Value(B8_37707), d_37700}, 2))}; invoke(t77518, NM(404), SITE(49295), t77519, uint32_t(3)); }); });
Value q2_37729 = (truthy(pour_37712) ? listed({add(table9_37708, Value(0.22)), Value(1.3), Value(0.7)}) : (late_37713 ? null : listed({add(table9_37708, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_37729)) {
(void)({ const Value t77520 = p_37728; ({ const Value t77521[] = {element(q2_37729, 0.0), element(q2_37729, 1.0), Value(function(w5352, "", 1, {}, 2)), element(q2_37729, 2.0)}; invoke(t77520, NM(404), SITE(49296), t77521, uint32_t(4)); }); });
}
if (truthy(({ const Value t77522[] = {t_37711, Value((B8_37707 + 0.9)), Value((B8_37707 + 3.0))}; call(G.on11_4753, undefined, t77522, uint32_t(3)); }))) {
(void)({ const Value t77523 = p_37728; ({ const Value t77524[] = {listed({listed({add(table9_37708, Value(0.06)), Value(1.33)}), listed({add(table9_37708, Value(0.03)), Value(1.12)}), listed({add(table9_37708, Value(0.02)), Value(0.95)})}), TX(4327), Value(0.012)}; invoke(t77523, NM(156), SITE(49297), t77524, uint32_t(3)); }); });
}
return undefined;
}
// callCareer 158150
Value f5433(Value g_37991, Value i_37992, Value j_37993) { Globals& G = *now_; 
if (truthy(g_37991)) {
return ({ const Value t78569 = G.pa_4966; ({ const Value t78570[] = {({ const Value t78571 = element(G.CRANK_5157, g_37991); !t78571.none() ? t78571 : Value(1.0); }), Value(0.3), g_37991}; invoke(t78569, NM(935), SITE(50399), t78570, uint32_t(3)); }); });
}
if (looseEqual(i_37992, null)) {
return undefined;
}
(void)({ const Value t78572 = G.pa_4966; ({ const Value t78573[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78574[] = {i_37992}; call(G.engineOf_159, undefined, t78574, uint32_t(1)); }))}; invoke(t78572, NM(935), SITE(50400), t78573, uint32_t(4)); }); });
if (!looseEqual(j_37993, null)) {
(void)({ const Value t78575 = G.pa_4966; ({ const Value t78576[] = {Value(1.0), Value(0.3), TX(4417), add(TX(2311), ({ const Value t78577[] = {j_37993}; call(G.engineOf_159, undefined, t78577, uint32_t(1)); }))}; invoke(t78575, NM(935), SITE(50401), t78576, uint32_t(4)); }); });
}
return undefined;
}
Value w5433(const Call& c) { (void)c;  return Value(f5433(c[0], c[1], c[2])); }
// bare5 158389
Value f5434() { Globals& G = *now_; 
bool h4_37994 = ((!!truthy(get(G.pad_5175, NM(171), SITE(50402))) && !!truthy(get(get(G.S36_4984, NM(2221), SITE(50403)), NM(1417), SITE(50404)))) && !truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t78578 = get(G.body2_4958, NM(43), SITE(50405)); ({ const Value t78579[] = {TX(4362)}; invoke(t78578, NM(2207), SITE(50406), t78579, uint32_t(1)); }); }), Value(h4_37994))) {
{
(void)({ const Value t78580 = get(G.body2_4958, NM(43), SITE(50407)); ({ const Value t78581[] = {TX(4362), Value(h4_37994)}; invoke(t78580, NM(44), SITE(50408), t78581, uint32_t(2)); }); });
if (truthy(get(G.S36_4984, NM(898), SITE(50409)))) {
{
(void)({ Value t78583 = G.mini_4972; ({ const Value t78582 = call(G.sideWant_5103, undefined, nullptr, uint32_t(0)); set(t78583, NM(2169), t78582, SITE(50410)); t78582; }); });
(void)({ const Value t78584 = G.mini_4972; ({ const Value t78585[] = {get(G.S36_4984, NM(898), SITE(50411)), get(get(get(G.S36_4984, NM(898), SITE(50412)), NM(1983), SITE(50413)), NM(2160), SITE(50414))}; invoke(t78584, NM(2170), SITE(50415), t78585, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t78588 = G.tour_5152; ({ const double t78587 = ({ const double t78586 = 0.0; set(G.strip3_4976, NM(2226), Value(t78586), SITE(50416)); t78586; }); set(t78588, NM(2226), Value(t78587), SITE(50417)); t78587; }); });
return undefined;
}
// function 90
Value w5480(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79456 = self; ({ const Value t79457[] = {(truthy(get(global(NM(30), SITE(51416)), NM(919), SITE(51417))) ? TX(4639) : TX(4640))}; invoke(t79456, NM(1899), SITE(51418), t79457, uint32_t(1)); }); });
(void)({ const double t79458 = 0.0; set(self, NM(1276), Value(t79458), SITE(51419)); t79458; });
if (truthy(get(global(NM(30), SITE(51420)), NM(919), SITE(51421)))) {
(void)({ const Value t79459 = self; ({ const Value t79460[] = {Value(true)}; invoke(t79459, NM(2174), SITE(51422), t79460, uint32_t(1)); }); });
}
return undefined;
}
// road 840
Value w5567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38417 = c[0]; 
(void)({ const Value t80257 = K_38417; set(self, NM(956), t80257, SITE(52091)); t80257; });
Value q2_38418 = ({ const Value t80258[] = {Value(std::fabs(num(get(K_38417, NM(141), SITE(52092))))), Value(6.0), Value(26.0)}; call(G.ease_28, undefined, t80258, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52093))) || less(q2_38418, Value(0.02), 0))) {
return undefined;
}
const Value t80259 = K_38417; needObject(t80259); Value c2_38419 = get(t80259, NM(99), SITE(52094)); Value PX_38420 = get(t80259, NM(260), SITE(52095)); Value PY_38421 = get(t80259, NM(261), SITE(52096)); Value world_38422 = get(t80259, NM(90), SITE(52097)); Value X02_38423 = get(t80259, NM(88), SITE(52098)); Value X12_38424 = get(t80259, NM(89), SITE(52099)); Value css11_38425 = get(t80259, NM(188), SITE(52100)); Value mixc12_38426 = get(t80259, NM(189), SITE(52101)); Value L2_38427 = get(t80259, NM(190), SITE(52102)); Value s0_38428 = get(t80259, NM(81), SITE(52103)); double sm_38429 = (std::fabs(num(get(K_38417, NM(141), SITE(52104)))) * 0.034); Value q0_38430 = ({ const Value t80260 = world_38422; ({ const Value t80261[] = {s0_38428}; invoke(t80260, NM(87), SITE(52105), t80261, uint32_t(1)); }); }); Value Z5_38431 = ({ const Value t80262 = G.STREAKS_67; ({ const Value t80263[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t80266 = ({ const Value t80264[] = {q0_38430, Value(1.0)}; call(G.lanesOf_44, undefined, t80264, uint32_t(2)); }); add(t80266, ({ const Value t80265[] = {q0_38430, Value((-1.0))}; call(G.lanesOf_44, undefined, t80265, uint32_t(2)); })); }))))))}; invoke(t80262, NM(187), SITE(52106), t80263, uint32_t(2)); }); });
for (Walk t80267(listed({Value(0.0), Value(1.0)})); t80267.next();) { Value two6_38432 = t80267.now();
{
(void)({ const Value t80268 = c2_38419; invoke(t80268, NM(132), SITE(52107), nullptr, uint32_t(0)); });
{ Value e_38433 = two6_38432;
for (; ({ Value t80270 = e_38433; less(t80270, lengthOf(Z5_38431, SITE(52108)), 0); }); (void)(e_38433 = add(e_38433, Value(2.0)))) {
{
const Value t80271 = listOf(element(Z5_38431, e_38433)); Value lane3_38434 = element(t80271, 0.0); Value side7_38435 = element(t80271, 1.0); double gap3_38436 = (9.0 + (3.0 * num(e_38433))); Value n__38437 = ({ const Value t80272[] = {q0_38430, Value(1.0)}; call(G.lanesOf_44, undefined, t80272, uint32_t(2)); });
{ double i_38438 = std::floor(((num(X02_38423) - 4.0) / gap3_38436));
for (; ({ double t80274 = (i_38438 * gap3_38436); less(Value(t80274), add(X12_38424, Value(4.0)), 0); }); (i_38438 = (i_38438 + 1.0))) {
{
Value r_38439 = ({ const Value t80275[] = {get(world_38422, NM(72), SITE(52109)), add(Value(1500.0), e_38433), Value(i_38438)}; call(G.hash_29, undefined, t80275, uint32_t(3)); });
if (less(r_38439, Value(0.72), 1)) {
continue;
}
double X_38440 = (({ double t80276 = i_38438; (t80276 + (num(r_38439) / 0.72)); }) * gap3_38436); Value z_38441 = ({ const Value t80277[] = {({ const Value t80278 = world_38422; ({ const Value t80279[] = {Value(X_38440)}; invoke(t80278, NM(87), SITE(52110), t80279, uint32_t(1)); }); }), lane3_38434, side7_38435, n__38437}; call(G.streak_68, undefined, t80277, uint32_t(4)); }); double l_38442 = (0.25 + (sm_38429 * (0.6 + (0.72 * num(({ const Value t80280[] = {get(world_38422, NM(72), SITE(52111)), add(Value(1510.0), e_38433), Value(i_38438)}; call(G.hash_29, undefined, t80280, uint32_t(3)); })))))); Value a2_38443 = ({ const Value t80281[] = {Value((X_38440 - l_38442)), z_38441}; call(PX_38420, undefined, t80281, uint32_t(2)); }); Value b_38444 = ({ const Value t80282[] = {Value((X_38440 + l_38442)), z_38441}; call(PX_38420, undefined, t80282, uint32_t(2)); });
if ((less(b_38444, get(get(K_38417, NM(204), SITE(52112)), NM(0), SITE(52113)), 0) || less(a2_38443, get(K_38417, NM(264), SITE(52114)), 1))) {
continue;
}
(void)({ const Value t80283 = c2_38419; ({ const Value t80284[] = {a2_38443, ({ const Value t80285[] = {({ const Value t80286 = world_38422; ({ const Value t80287[] = {Value((X_38440 - l_38442))}; invoke(t80286, NM(338), SITE(52115), t80287, uint32_t(1)); }); }), z_38441}; call(PY_38421, undefined, t80285, uint32_t(2)); })}; invoke(t80283, NM(139), SITE(52116), t80284, uint32_t(2)); }); });
(void)({ const Value t80288 = c2_38419; ({ const Value t80289[] = {b_38444, ({ const Value t80290[] = {({ const Value t80291 = world_38422; ({ const Value t80292[] = {Value((X_38440 + l_38442))}; invoke(t80291, NM(338), SITE(52117), t80292, uint32_t(1)); }); }), z_38441}; call(PY_38421, undefined, t80290, uint32_t(2)); })}; invoke(t80288, NM(138), SITE(52118), t80289, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80296 = ({ const Value t80293[] = {(truthy(two6_38432) ? ({ const Value t80294[] = {get(L2_38427, NM(195), SITE(52119)), G.WHITE_66, Value((0.3 * num(get(L2_38427, NM(223), SITE(52120)))))}; call(mixc12_38426, undefined, t80294, uint32_t(3)); }) : G.BLACK_65), Value(({ double t80295 = ((truthy(two6_38432) ? 0.13 : 0.3) * num(q2_38418)); (t80295 * (0.45 + (0.55 * Jmax(num(get(L2_38427, NM(223), SITE(52121))), 0.3)))); }))}; call(css11_38425, undefined, t80293, uint32_t(2)); }); set(c2_38419, NM(131), t80296, SITE(52122)); t80296; });
(void)({ const double t80297 = 1.1; set(c2_38419, NM(135), Value(t80297), SITE(52123)); t80297; });
(void)({ const Value t80298 = c2_38419; invoke(t80298, NM(136), SITE(52124), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t80299 = self; ({ const Value t80300[] = {K_38417, q2_38418}; invoke(t80299, NM(2369), SITE(52125), t80300, uint32_t(2)); }); });
return undefined;
}
// near 960
Value w5577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38541 = c[0]; 
const Value t80454 = K_38541; needObject(t80454); Value c2_38542 = get(t80454, NM(99), SITE(52276)); Value f3_38543 = get(t80454, NM(154), SITE(52277)); Value dz_38544 = get(t80454, NM(249), SITE(52278)); Value PX_38545 = get(t80454, NM(260), SITE(52279)); Value PY_38546 = get(t80454, NM(261), SITE(52280)); Value world_38547 = get(t80454, NM(90), SITE(52281)); Value s2_38548 = get(t80454, NM(81), SITE(52282)); Value L2_38549 = get(t80454, NM(190), SITE(52283)); Value css11_38550 = get(t80454, NM(188), SITE(52284)); Value mixc12_38551 = get(t80454, NM(189), SITE(52285)); Value bot_38552 = get(t80454, NM(258), SITE(52286)); Value box10_38553 = get(t80454, NM(204), SITE(52287)); Value right_38554 = get(t80454, NM(264), SITE(52288)); Value here3_38555 = get(t80454, NM(91), SITE(52289)); double v_38556 = std::fabs(num(get(K_38541, NM(141), SITE(52290)))); Value q2_38557 = ({ const Value t80455[] = {Value(v_38556), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t80455, uint32_t(3)); });
if ((v_38556 > 14.0)) {
(void)({ const Value t80456 = self; ({ const Value t80457[] = {K_38541, Value(({ Value t80459 = get(K_38541, NM(815), SITE(52291)); (num(t80459) - (({ double t80458 = Jsign(num(get(K_38541, NM(1373), SITE(52292)))); (t80458 * num(get(K_38541, NM(11), SITE(52293)))); }) * 0.5)); })), get(K_38541, NM(1373), SITE(52294)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t80456, NM(2370), SITE(52295), t80457, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(156), SITE(52296)), SITE(52297)))) {
{ double n3_38569 = 0.0;
for (; (n3_38569 < 3.0); (n3_38569 = (n3_38569 + 1.0))) {
{
(void)({ const Value t80461 = c2_38542; invoke(t80461, NM(132), SITE(52298), nullptr, uint32_t(0)); });
bool any2_38570 = false;
for (Walk t80462(get(self, NM(156), SITE(52299))); t80462.next();) { Value l_38571 = t80462.now();
{
if (({ Value t80463 = get(l_38571, NM(99), SITE(52300)); !equal(t80463, Value(n3_38569)); })) {
continue;
}
double m3_38572 = (num(f3_38543) / num(add(get(l_38571, NM(74), SITE(52301)), dz_38544))); Value x_38573 = ({ const Value t80464[] = {get(l_38571, NM(76), SITE(52302)), get(l_38571, NM(74), SITE(52303))}; call(PX_38545, undefined, t80464, uint32_t(2)); }); Value y_38574 = ({ const Value t80465[] = {({ Value t80468 = ({ const Value t80466 = world_38547; ({ const Value t80467[] = {get(l_38571, NM(76), SITE(52304))}; invoke(t80466, NM(338), SITE(52305), t80467, uint32_t(1)); }); }); add(t80468, get(l_38571, NM(176), SITE(52306))); }), get(l_38571, NM(74), SITE(52307))}; call(PY_38546, undefined, t80465, uint32_t(2)); }); double r_38575 = ({ double t80470 = ((0.11 * m3_38572) * Jmin(1.0, (num(get(l_38571, NM(93), SITE(52308))) * 6.0))); (t80470 * Jmin(1.0, (({ Value t80469 = get(l_38571, NM(82), SITE(52309)); (num(t80469) - num(get(l_38571, NM(93), SITE(52310)))); }) * 3.0))); }); double a2_38576 = (std::cos(num(get(l_38571, NM(100), SITE(52311)))) * r_38575); double b_38577 = ((std::sin((num(get(l_38571, NM(100), SITE(52312))) * 0.7)) * r_38575) * 0.8);
if ((less(x_38573, Value((num(get(box10_38553, NM(0), SITE(52313))) - 5.0)), 0) || less(x_38573, add(right_38554, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t80471 = c2_38542; ({ const Value t80472[] = {Value((num(x_38573) - a2_38576)), Value((num(y_38574) - b_38577))}; invoke(t80471, NM(139), SITE(52314), t80472, uint32_t(2)); }); });
(void)({ const Value t80473 = c2_38542; ({ const Value t80474[] = {add(x_38573, Value(a2_38576)), add(y_38574, Value(b_38577))}; invoke(t80473, NM(138), SITE(52315), t80474, uint32_t(2)); }); });
(void)(any2_38570 = true);
}
}
if (any2_38570) {
{
(void)({ const Value t80479 = ({ const Value t80475[] = {({ const Value t80476 = L2_38549; ({ const Value t80477[] = {({ Value t80478 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t80478, n3_38569); })}; invoke(t80476, NM(229), SITE(52316), t80477, uint32_t(1)); }); }), Value(0.9)}; call(css11_38550, undefined, t80475, uint32_t(2)); }); set(c2_38542, NM(131), t80479, SITE(52317)); t80479; });
(void)({ const double t80480 = 1.5; set(c2_38542, NM(135), Value(t80480), SITE(52318)); t80480; });
(void)({ const Value t80481 = c2_38542; invoke(t80481, NM(136), SITE(52319), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t80482 = (!truthy(get(self, NM(1427), SITE(52320))) || less(q2_38557, Value(0.02), 0)); t80482 ? Value(t80482) : get(here3_38555, NM(427), SITE(52321)); }))) {
return undefined;
}
Value RR_38558 = ({ Value t80483 = get(K_38541, NM(344), SITE(52322)); element(t80483, get(here3_38555, NM(348), SITE(52323))); });
if (truthy(({ const Value t80484 = get(RR_38558, NM(66), SITE(52324)); truthy(t80484) ? t80484 : Value((std::fabs((num(dz_38544) - num(get(self, NM(508), SITE(52325))))) > 0.5)); }))) {
return undefined;
}
double sm_38559 = (v_38556 * 0.03); Value open10_38560 = Value(function(w5578, "open10", 1, {K_38541, self}, 2)); double side7_38561 = (1.0 - (0.35 * num(get(K_38541, NM(300), SITE(52326)))));
Value leaf4_38562 = ({ const Value t80485 = K_38541; ({ const Value t80486[] = {({ const Value t80487 = L2_38549; ({ const Value t80488[] = {({ const Value t80489 = K_38541; ({ const Value t80490[] = {({ const Value t80493 = ({ const Value t80491 = K_38541; ({ const Value t80492[] = {get(RR_38558, NM(1378), SITE(52327))}; invoke(t80491, NM(907), SITE(52328), t80492, uint32_t(1)); }); }); truthy(t80493) ? t80493 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80489, NM(319), SITE(52329), t80490, uint32_t(1)); }); })}; invoke(t80487, NM(229), SITE(52330), t80488, uint32_t(1)); }); })}; invoke(t80485, NM(245), SITE(52331), t80486, uint32_t(1)); }); }); Value dark4_38563 = ({ const Value t80494[] = {leaf4_38562, G.BLACK_65, Value(0.34)}; call(mixc12_38551, undefined, t80494, uint32_t(3)); });
{ double e_38580 = 0.0;
for (; (e_38580 < 5.0); (e_38580 = (e_38580 + 1.0))) {
{
double z_38581 = (18.2 - (e_38580 * 2.1)); double m3_38582 = (num(f3_38543) / num(add(Value(z_38581), dz_38544))); Value y02_38583 = ({ const Value t80496[] = {({ const Value t80497 = world_38547; ({ const Value t80498[] = {s2_38548}; invoke(t80497, NM(338), SITE(52332), t80498, uint32_t(1)); }); }), Value(z_38581)}; call(PY_38546, undefined, t80496, uint32_t(2)); });
if (({ double t80499 = (num(y02_38583) - (0.5 * m3_38582)); less(Value(t80499), add(bot_38552, Value(3.0)), 1); })) {
break;
}
const Value t80500 = listOf(f5579(z_38581, s2_38548, PX_38545, box10_38553, dz_38544, f3_38543, right_38554)); Value a2_38584 = element(t80500, 0.0); Value b_38585 = element(t80500, 1.0); double gap3_38586 = (0.9 + (0.34 * e_38580));
(void)({ const Value t80501 = c2_38542; invoke(t80501, NM(132), SITE(52333), nullptr, uint32_t(0)); });
{ double i_38587 = std::floor(((num(a2_38584) - sm_38559) / gap3_38586));
for (; ({ double t80503 = i_38587; (t80503 <= ((num(b_38585) / gap3_38586) + 1.0)); }); (i_38587 = (i_38587 + 1.0))) {
{
Value r_38588 = ({ const Value t80504[] = {get(world_38547, NM(72), SITE(52334)), Value((1520.0 + e_38580)), Value(i_38587)}; call(G.hash_29, undefined, t80504, uint32_t(3)); });
if (less(r_38588, Value(0.7), 1)) {
continue;
}
double X_38589 = (({ double t80505 = i_38587; (t80505 + (num(r_38588) / 0.7)); }) * gap3_38586);
if ((!truthy(Jmod(i_38587, 9.0)) && !truthy(({ const Value t80506[] = {Value(X_38589)}; call(open10_38560, undefined, t80506, uint32_t(1)); })))) {
continue;
}
double y_38590 = ({ Value t80511 = ({ const Value t80507[] = {({ const Value t80508 = world_38547; ({ const Value t80509[] = {Value(X_38589)}; invoke(t80508, NM(338), SITE(52335), t80509, uint32_t(1)); }); }), Value(z_38581)}; call(PY_38546, undefined, t80507, uint32_t(2)); }); (num(t80511) - ((0.04 + (0.42 * num(({ const Value t80510[] = {get(world_38547, NM(72), SITE(52336)), Value((1526.0 + e_38580)), Value(i_38587)}; call(G.hash_29, undefined, t80510, uint32_t(3)); })))) * m3_38582)); }); double W6_38591 = (sm_38559 * (0.5 + (0.56 * num(({ const Value t80512[] = {get(world_38547, NM(72), SITE(52337)), Value((1523.0 + e_38580)), Value(i_38587)}; call(G.hash_29, undefined, t80512, uint32_t(3)); })))));
if (less(Value(y_38590), add(bot_38552, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t80513 = c2_38542; ({ const Value t80514[] = {({ const Value t80515[] = {Value((X_38589 - W6_38591)), Value(z_38581)}; call(PX_38545, undefined, t80515, uint32_t(2)); }), Value((y_38590 - (({ Value t80520 = ({ const Value t80516 = world_38547; ({ const Value t80517[] = {Value((X_38589 - W6_38591))}; invoke(t80516, NM(338), SITE(52338), t80517, uint32_t(1)); }); }); (num(t80520) - num(({ const Value t80518 = world_38547; ({ const Value t80519[] = {Value(X_38589)}; invoke(t80518, NM(338), SITE(52339), t80519, uint32_t(1)); }); }))); }) * m3_38582)))}; invoke(t80513, NM(139), SITE(52340), t80514, uint32_t(2)); }); });
(void)({ const Value t80521 = c2_38542; ({ const Value t80522[] = {({ const Value t80523[] = {Value((X_38589 + W6_38591)), Value(z_38581)}; call(PX_38545, undefined, t80523, uint32_t(2)); }), Value((y_38590 - (({ Value t80528 = ({ const Value t80524 = world_38547; ({ const Value t80525[] = {Value((X_38589 + W6_38591))}; invoke(t80524, NM(338), SITE(52341), t80525, uint32_t(1)); }); }); (num(t80528) - num(({ const Value t80526 = world_38547; ({ const Value t80527[] = {Value(X_38589)}; invoke(t80526, NM(338), SITE(52342), t80527, uint32_t(1)); }); }))); }) * m3_38582)))}; invoke(t80521, NM(138), SITE(52343), t80522, uint32_t(2)); }); });
}
} }
(void)({ const Value t80531 = ({ const Value t80529[] = {(truthy(double(i32(e_38580) & i32(1.0))) ? dark4_38563 : ({ const Value t80530[] = {leaf4_38562, G.WHITE_66, Value((0.1 * num(get(L2_38549, NM(223), SITE(52344)))))}; call(mixc12_38551, undefined, t80530, uint32_t(3)); })), Value(((0.55 * num(q2_38557)) * side7_38561))}; call(css11_38550, undefined, t80529, uint32_t(2)); }); set(c2_38542, NM(131), t80531, SITE(52345)); t80531; });
(void)({ const double t80532 = (1.3 + (0.35 * e_38580)); set(c2_38542, NM(135), Value(t80532), SITE(52346)); t80532; });
(void)({ const Value t80533 = c2_38542; invoke(t80533, NM(136), SITE(52347), nullptr, uint32_t(0)); });
}
} }
Value trees2_38565 = ({ const Value t80534 = get(RR_38558, NM(859), SITE(52348)); truthy(t80534) ? t80534 : Value(0.0); });
Value low9_38567 = ({ const Value t80535[] = {Value(v_38556), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t80535, uint32_t(3)); });
if (((((!truthy(get(get(world_38547, NM(62), SITE(52349)), NM(1308), SITE(52350))) && !truthy(get(RR_38558, NM(453), SITE(52351)))) && !truthy(get(RR_38558, NM(1110), SITE(52352)))) && less(trees2_38565, Value(0.05), 1)) && less(low9_38567, Value(0.02), 1))) {
{
const Value t80536 = listOf(f5579(14.0, s2_38548, PX_38545, box10_38553, dz_38544, f3_38543, right_38554)); Value a2_38610 = element(t80536, 0.0); Value b_38611 = element(t80536, 1.0); double gap3_38612 = 19.0;
{ double i_38613 = std::floor((num(a2_38610) / gap3_38612));
for (; ({ double t80538 = i_38613; (t80538 <= (num(b_38611) / gap3_38612)); }); (i_38613 = (i_38613 + 1.0))) {
{
Value r_38614 = ({ const Value t80539[] = {get(world_38547, NM(72), SITE(52353)), Value(1532.0), Value(i_38613)}; call(G.hash_29, undefined, t80539, uint32_t(3)); });
if (less(r_38614, Value((0.1 + (0.6 * num(trees2_38565)))), 1)) {
continue;
}
(void)({ double t80546 = (num(({ double t80541 = i_38613; add(Value(t80541), ({ const Value t80540[] = {get(world_38547, NM(72), SITE(52354)), Value(1533.0), Value(i_38613)}; call(G.hash_29, undefined, t80540, uint32_t(3)); })); })) * gap3_38612); double t80547 = (13.5 + (3.5 * num(({ const Value t80542[] = {get(world_38547, NM(72), SITE(52355)), Value(1534.0), Value(i_38613)}; call(G.hash_29, undefined, t80542, uint32_t(3)); })))); double t80548 = (1.8 + (2.6 * num(({ const Value t80543[] = {get(world_38547, NM(72), SITE(52356)), Value(1535.0), Value(i_38613)}; call(G.hash_29, undefined, t80543, uint32_t(3)); })))); double t80549 = (0.7 + (0.9 * num(({ const Value t80544[] = {get(world_38547, NM(72), SITE(52357)), Value(1536.0), Value(i_38613)}; call(G.hash_29, undefined, t80544, uint32_t(3)); })))); Value t80550 = ({ const Value t80545[] = {leaf4_38562, G.BLACK_65, Value((0.16 + (0.22 * num(r_38614))))}; call(mixc12_38551, undefined, t80545, uint32_t(3)); }); f5580(t80546, t80547, t80548, t80549, t80550, true, Value((0.8 * num(low9_38567))), f3_38543, dz_38544, sm_38559, PX_38545, PY_38546, world_38547, q2_38557, box10_38553, right_38554, open10_38560, c2_38542, css11_38550); });
}
} }
}
}
Value tall_38568 = ({ const Value t80551[] = {Value(v_38556), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t80551, uint32_t(3)); });
if ((((less(trees2_38565, Value(0.35), 1) && !truthy(get(RR_38558, NM(453), SITE(52358)))) && !truthy(get(RR_38558, NM(1110), SITE(52359)))) && less(tall_38568, Value(0.02), 1))) {
{
const Value t80552 = listOf(f5579(10.5, s2_38548, PX_38545, box10_38553, dz_38544, f3_38543, right_38554)); Value a2_38615 = element(t80552, 0.0); Value b_38616 = element(t80552, 1.0); double gap3_38617 = 170.0;
{ double i_38618 = (std::floor((num(a2_38615) / gap3_38617)) - 1.0);
for (; ({ double t80554 = i_38618; (t80554 <= (num(b_38616) / gap3_38617)); }); (i_38618 = (i_38618 + 1.0))) {
{
Value r_38619 = ({ const Value t80555[] = {get(world_38547, NM(72), SITE(52360)), Value(1540.0), Value(i_38618)}; call(G.hash_29, undefined, t80555, uint32_t(3)); });
if (less(r_38619, Value(0.5), 0)) {
(void)({ double t80561 = (num(({ double t80557 = i_38618; add(Value(t80557), ({ const Value t80556[] = {get(world_38547, NM(72), SITE(52361)), Value(1541.0), Value(i_38618)}; call(G.hash_29, undefined, t80556, uint32_t(3)); })); })) * gap3_38617); f5580(t80561, 10.5, 0.36, 14.0, ({ const Value t80558[] = {({ const Value t80559 = L2_38549; ({ const Value t80560[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t80559, NM(229), SITE(52362), t80560, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc12_38551, undefined, t80558, uint32_t(3)); }), false, tall_38568, f3_38543, dz_38544, sm_38559, PX_38545, PY_38546, world_38547, q2_38557, box10_38553, right_38554, open10_38560, c2_38542, css11_38550); });
}
}
} }
}
}
if (((less(get(here3_38555, NM(70), SITE(52363)), Value(12.0), 1) && less(get(here3_38555, NM(69), SITE(52364)), Value(0.05), 0)) && less(get(K_38541, NM(240), SITE(52365)), Value(0.4), 0))) {
{
(void)({ const Value t80562 = c2_38542; invoke(t80562, NM(132), SITE(52366), nullptr, uint32_t(0)); });
const Value t80563 = listOf(f5579(9.0, s2_38548, PX_38545, box10_38553, dz_38544, f3_38543, right_38554)); Value a2_38620 = element(t80563, 0.0); Value b_38621 = element(t80563, 1.0); double gap3_38622 = 7.0;
{ double i_38623 = std::floor((num(a2_38620) / gap3_38622));
for (; ({ double t80565 = i_38623; (t80565 <= (num(b_38621) / gap3_38622)); }); (i_38623 = (i_38623 + 1.0))) {
{
Value r_38624 = ({ const Value t80566[] = {get(world_38547, NM(72), SITE(52367)), Value(1550.0), Value(i_38623)}; call(G.hash_29, undefined, t80566, uint32_t(3)); });
if (less(r_38624, Value(0.3), 1)) {
continue;
}
double z_38625 = (8.0 + ((5.0 * num(r_38624)) / 0.3)); double X_38626 = (num(({ double t80568 = i_38623; add(Value(t80568), ({ const Value t80567[] = {get(world_38547, NM(72), SITE(52368)), Value(1551.0), Value(i_38623)}; call(G.hash_29, undefined, t80567, uint32_t(3)); })); })) * gap3_38622); double m3_38627 = (num(f3_38543) / num(add(Value(z_38625), dz_38544))); Value x_38628 = ({ const Value t80569[] = {Value(X_38626), Value(z_38625)}; call(PX_38545, undefined, t80569, uint32_t(2)); }); Value y_38629 = ({ const Value t80570[] = {Value((num(get(K_38541, NM(574), SITE(52369))) - 30.0)), bot_38552, ({ const Value t80571[] = {get(world_38547, NM(72), SITE(52370)), Value(1552.0), Value(i_38623)}; call(G.hash_29, undefined, t80571, uint32_t(3)); })}; call(G.mix_26, undefined, t80570, uint32_t(3)); }); double l_38630 = ((sm_38559 * m3_38627) * 0.5);
(void)({ const Value t80572 = c2_38542; ({ const Value t80573[] = {Value((num(x_38628) - l_38630)), y_38629}; invoke(t80572, NM(139), SITE(52371), t80573, uint32_t(2)); }); });
(void)({ const Value t80574 = c2_38542; ({ const Value t80575[] = {add(x_38628, Value(l_38630)), add(y_38629, Value(((num(({ const Value t80576[] = {get(world_38547, NM(72), SITE(52372)), Value(1553.0), Value(i_38623)}; call(G.hash_29, undefined, t80576, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t80574, NM(138), SITE(52373), t80575, uint32_t(2)); }); });
}
} }
(void)({ const Value t80580 = ({ const Value t80577[] = {({ const Value t80578[] = {get(L2_38549, NM(195), SITE(52374)), G.WHITE_66, Value(0.5)}; call(mixc12_38551, undefined, t80578, uint32_t(3)); }), Value(({ double t80579 = (0.17 * num(q2_38557)); (t80579 * (0.4 + (0.6 * num(get(L2_38549, NM(223), SITE(52375)))))); }))}; call(css11_38550, undefined, t80577, uint32_t(2)); }); set(c2_38542, NM(131), t80580, SITE(52376)); t80580; });
(void)({ const double t80581 = 1.0; set(c2_38542, NM(135), Value(t80581), SITE(52377)); t80581; });
(void)({ const Value t80582 = c2_38542; invoke(t80582, NM(136), SITE(52378), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 2230
Value w5727(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39190 = c.fn->held_()[0];  Value p_39317 = c[0]; Value S37_39318 = c[1]; 
(void)({ const Value t82113 = p_39317; ({ const Value t82114[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4865), TX(4866), Value(1.3)}; invoke(t82113, NM(242), SITE(53694), t82114, uint32_t(5)); }); });
(void)({ const Value t82115 = p_39317; ({ const Value t82116[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4867)}; invoke(t82115, NM(2444), SITE(53695), t82116, uint32_t(5)); }); });
(void)({ const Value t82117 = p_39317; ({ const Value t82118[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4823)}; invoke(t82117, NM(207), SITE(53696), t82118, uint32_t(4)); }); });
(void)({ const Value t82119 = p_39317; ({ const Value t82120[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t82121 = p_39317; ({ const Value t82122[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t82121, NM(1016), SITE(53697), t82122, uint32_t(3)); }); })}; invoke(t82119, NM(306), SITE(53698), t82120, uint32_t(5)); }); });
(void)({ const Value t82123 = p_39317; ({ const Value t82124[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4868), TX(4869)}; invoke(t82123, NM(650), SITE(53699), t82124, uint32_t(5)); }); });
(void)({ const Value t82125 = p_39317; ({ const Value t82126[] = {S37_39318, Value(88.0), made(SHAPE(1022), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4870), TX(4870), TX(4871)}), TX(4872)})}; invoke(t82125, NM(2433), SITE(53700), t82126, uint32_t(3)); }); });
(void)({ const Value t82127 = p_39317; ({ const Value t82128[] = {S37_39318, Value(63.0), Value(14.5), TX(4870), made(SHAPE(1023), {ITAL_39190, TX(4802)})}; invoke(t82127, NM(2434), SITE(53701), t82128, uint32_t(5)); }); });
(void)({ const Value t82129 = p_39317; ({ const Value t82130[] = {add(TX(4873), get(S37_39318, NM(2435), SITE(53702))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4874)}; invoke(t82129, NM(565), SITE(53703), t82130, uint32_t(5)); }); });
(void)({ const Value t82131 = p_39317; ({ const Value t82132[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4875), TX(4876)}; invoke(t82131, NM(204), SITE(53704), t82132, uint32_t(7)); }); });
Value names6_39319 = listed({TX(4877), TX(4878), TX(4879), TX(4880), TX(4881)});
(void)({ const Value t82133 = get(self, NM(176), SITE(53705)); ({ const Value t82134[] = {Value(function(w5728, "", 2, {p_39317, names6_39319}, 2))}; invoke(t82133, NM(12), SITE(53706), t82134, uint32_t(1)); }); });
{ double i_39323 = 0.0;
for (; (i_39323 < 3.0); (i_39323 = (i_39323 + 1.0))) {
{
(void)({ const Value t82136 = p_39317; ({ const Value t82137[] = {Value((84.0 + (i_39323 * 17.0))), Value(84.0), Value(4.6), ({ const Value t82138 = p_39317; ({ const Value t82139[] = {Value((84.0 + (i_39323 * 17.0))), Value(84.0), Value(5.0)}; invoke(t82138, NM(2445), SITE(53707), t82139, uint32_t(3)); }); })}; invoke(t82136, NM(207), SITE(53708), t82137, uint32_t(4)); }); });
(void)({ const Value t82140 = p_39317; ({ const Value t82141[] = {TX(1520), Value(2.4), Value((84.0 + (i_39323 * 17.0))), Value(84.0), Value((84.0 + (i_39323 * 17.0))), Value(77.0)}; invoke(t82140, NM(195), SITE(53709), t82141, uint32_t(6)); }); });
}
} }
return undefined;
}
// hole3 6373
Value f6042(Value x_41347, Value y_41348, Value r_41349, Value p_41343) { 
(void)({ const Value t87442 = p_41343; ({ const Value t87443[] = {x_41347, y_41348, add(r_41349, Value(6.0)), ({ const Value t87444 = p_41343; ({ const Value t87445[] = {Value(0.0), Value(((num(y_41348) - num(r_41349)) - 6.0)), Value(0.0), add(add(y_41348, r_41349), Value(6.0)), TX(5791), TX(5790)}; invoke(t87444, NM(1031), SITE(56917), t87445, uint32_t(6)); }); })}; invoke(t87442, NM(207), SITE(56918), t87443, uint32_t(4)); }); });
(void)({ const Value t87446 = p_41343; ({ const Value t87447[] = {x_41347, y_41348, add(r_41349, Value(1.5)), TX(5789)}; invoke(t87446, NM(207), SITE(56919), t87447, uint32_t(4)); }); });
(void)({ const Value t87448 = p_41343; ({ const Value t87449[] = {x_41347, y_41348, r_41349, TX(5792), TX(5793)}; invoke(t87448, NM(650), SITE(56920), t87449, uint32_t(5)); }); });
return undefined;
}
// draw 10155
Value w6308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42653 = c[0]; Value r_42654 = c[1]; Value s2_42655 = c[2]; 
(void)({ const Value t90572 = P14_42653; ({ const Value t90573[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t90572, NM(203), SITE(59150), t90573, uint32_t(2)); }); });
(void)({ const Value t90574 = P14_42653; ({ const Value t90575[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t90576 = P14_42653; ({ const Value t90577[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t90576, NM(209), SITE(59151), t90577, uint32_t(1)); }); })}; invoke(t90574, NM(203), SITE(59152), t90575, uint32_t(2)); }); });
(void)({ const Value t90578 = P14_42653; ({ const Value t90579[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_42655, made(SHAPE(1111), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t90578, NM(214), SITE(59153), t90579, uint32_t(10)); }); });
for (Walk t90580(listed({Value(2.0), Value(6.6)})); t90580.next();) { Value a2_42656 = t90580.now();
(void)({ const Value t90581 = P14_42653; ({ const Value t90582[] = {a2_42656, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90581, NM(204), SITE(59154), t90582, uint32_t(5)); }); });
}
for (Walk t90583(listed({Value(9.0), Value(18.0)})); t90583.next();) { Value b_42657 = t90583.now();
(void)({ const Value t90584 = P14_42653; ({ const Value t90585[] = {Value(3.5), b_42657, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90584, NM(204), SITE(59155), t90585, uint32_t(5)); }); });
}
(void)({ const Value t90586 = P14_42653; ({ const Value t90587[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t90586, NM(204), SITE(59156), t90587, uint32_t(6)); }); });
(void)({ const Value t90588 = P14_42653; ({ const Value t90589[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t90588, NM(207), SITE(59157), t90589, uint32_t(4)); }); });
(void)({ const Value t90590 = P14_42653; ({ const Value t90591[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90590, NM(204), SITE(59158), t90591, uint32_t(5)); }); });
(void)({ const Value t90592[] = {P14_42653, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_360, undefined, t90592, uint32_t(4)); });
(void)({ const Value t90593 = P14_42653; ({ const Value t90594[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90593, NM(204), SITE(59159), t90594, uint32_t(5)); }); });
(void)({ const Value t90595[] = {P14_42653, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_42655, Value(1.0)), Value(0.5)}; call(G.win_359, undefined, t90595, uint32_t(9)); });
return undefined;
}
// function 10380
Value w6331(const Call& c) { (void)c;   const double k_42760 = num(c.fn->held_()[0]);  Value e_42766 = c[0]; 
return Value((num(e_42766) * Jmin(1.1, (0.3 + (0.72 * k_42760)))));
}
// function 10522
Value w6340(const Call& c) { (void)c;   const Value l_42796 = c.fn->held_()[0]; const Value T4_42797 = c.fn->held_()[1];  Value p_42802 = c[0]; 
return listed({listed({Value(f6339(p_42802, l_42796, T4_42797)), Value((-0.2))}), listed({Value(f6339(p_42802, l_42796, T4_42797)), Value(1.05)})});
}
// gondola 11461
Value w6413(const Call& c) { (void)c;     Value K_43284 = c[0]; Value i_43285 = c[1]; Value T4_43286 = c[2]; 
(void)f205(K_43284, i_43285, T4_43286, 0.0);
return undefined;
}
// chairlift 11464
Value w6414(const Call& c) { (void)c;     Value K_43287 = c[0]; Value i_43288 = c[1]; Value T4_43289 = c[2]; 
(void)f205(K_43287, i_43288, T4_43289, 1.0);
return undefined;
}
// winding 12840
Value w6497(const Call& c) { Globals& G = *now_; (void)c;     Value K_43905 = c[0]; Value i_43906 = c[1]; Value T4_43907 = c[2]; 
Value P14_43908 = f89(K_43905, T4_43907, made(SHAPE(1141), {Value((less(({ const Value t94148 = T4_43907; ({ const Value t94149[] = {Value(1.0)}; invoke(t94148, NM(97), SITE(61705), t94149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_43909 = (48.0 + (12.0 * num(({ const Value t94150 = T4_43907; ({ const Value t94151[] = {Value(2.0)}; invoke(t94150, NM(97), SITE(61706), t94151, uint32_t(1)); }); })))); Value red_43910 = (less(({ const Value t94152 = T4_43907; ({ const Value t94153[] = {Value(3.0)}; invoke(t94152, NM(97), SITE(61707), t94153, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_43911 = Jmax(1.1, (1.3 * num(get(T4_43907, NM(191), SITE(61708))))); double t_43912 = (num(get(K_43905, NM(94), SITE(61709))) * 0.5); bool turn4_43913 = less(get(get(K_43905, NM(190), SITE(61710)), NM(321), SITE(61711)), Value((-3.0)), 1);
(void)({ const Value t94154 = P14_43908; ({ const Value t94155[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_264}; invoke(t94154, NM(204), SITE(61712), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = P14_43908; ({ const Value t94157[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t94156, NM(204), SITE(61713), t94157, uint32_t(5)); }); });
(void)({ const Value t94158 = P14_43908; ({ const Value t94159[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_43906, NM(72), SITE(61714))}; invoke(t94158, NM(214), SITE(61715), t94159, uint32_t(9)); }); });
(void)({ const Value t94160 = P14_43908; ({ const Value t94161[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_43906, NM(72), SITE(61716)), Value(3.0))}; invoke(t94160, NM(214), SITE(61717), t94161, uint32_t(9)); }); });
(void)({ const Value t94162 = P14_43908; ({ const Value t94163[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_264}; invoke(t94162, NM(204), SITE(61718), t94163, uint32_t(5)); }); });
(void)({ const Value t94164 = P14_43908; ({ const Value t94165[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_43906, NM(72), SITE(61719)), Value(5.0))}; invoke(t94164, NM(214), SITE(61720), t94165, uint32_t(9)); }); });
for (Walk t94166(listed({Value((-1.0)), Value(1.0)})); t94166.next();) { Value d_43914 = t94166.now();
{
(void)({ const Value t94167 = P14_43908; ({ const Value t94168[] = {listed({listed({listed({Value((num(d_43914) * 23.0)), Value(0.0)}), listed({Value((num(d_43914) * 3.4)), Value(h4_43909)})}), listed({listed({Value((num(d_43914) * 15.0)), Value(0.0)}), listed({Value((num(d_43914) * 3.0)), Value((h4_43909 - 5.0))})})}), red_43910, Value((w_43911 * 1.25))}; invoke(t94167, NM(205), SITE(61721), t94168, uint32_t(3)); }); });
(void)({ const Value t94169 = P14_43908; ({ const Value t94170[] = {listed({listed({Value((num(d_43914) * 23.0)), Value(0.0)}), listed({Value((num(d_43914) * 3.4)), Value(h4_43909)})}), listed({listed({Value((num(d_43914) * 15.0)), Value(0.0)}), listed({Value((num(d_43914) * 3.0)), Value((h4_43909 - 5.0))})}), Value(7.0), red_43910, Value((w_43911 * 0.5))}; invoke(t94169, NM(216), SITE(61722), t94170, uint32_t(5)); }); });
}
}
(void)({ const Value t94171 = P14_43908; ({ const Value t94172[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_43909)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_43909)})}), Value(9.0), red_43910, Value((w_43911 * 0.6))}; invoke(t94171, NM(216), SITE(61723), t94172, uint32_t(5)); }); });
(void)({ const Value t94173 = P14_43908; ({ const Value t94174[] = {listed({listed({listed({Value((-8.0)), Value((h4_43909 - 6.0))}), listed({Value(8.0), Value((h4_43909 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_43909 - 13.0))}), listed({Value(7.0), Value((h4_43909 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_43909)}), listed({Value(7.0), Value(h4_43909)})})}), red_43910, Value(w_43911)}; invoke(t94173, NM(205), SITE(61724), t94174, uint32_t(3)); }); });
for (Walk t94175(listed({listed({Value((-3.7)), Value((h4_43909 - 2.0))}), listed({Value(3.7), Value((h4_43909 - 2.0))}), listed({Value((-3.7)), Value((h4_43909 - 9.4))}), listed({Value(3.7), Value((h4_43909 - 9.4))})})); t94175.next();) { const Value t94176 = listOf(t94175.now()); Value a2_43915 = element(t94176, 0.0); Value b_43916 = element(t94176, 1.0);
{
(void)({ const Value t94177 = P14_43908; ({ const Value t94178[] = {a2_43915, b_43916, Value(3.4), null}; invoke(t94177, NM(207), SITE(61725), t94178, uint32_t(4)); }); });
Value l_43917 = Value(array());
{ double e_43918 = 0.0;
for (; (e_43918 < 4.0); (e_43918 = (e_43918 + 1.0))) {
{
double q2_43919 = ((({ double t94180 = e_43918; (t94180 * G.TAU6_260); }) / 8.0) + (turn4_43913 ? (t_43912 * Jsign(num(a2_43915))) : 0.0));
(void)({ const Value t94181 = l_43917; ({ const Value t94182[] = {listed({listed({Value((num(a2_43915) - (std::cos(q2_43919) * 3.4))), Value((num(b_43916) - (std::sin(q2_43919) * 3.4)))}), listed({add(a2_43915, Value((std::cos(q2_43919) * 3.4))), add(b_43916, Value((std::sin(q2_43919) * 3.4)))})})}; invoke(t94181, NM(5), SITE(61726), t94182, uint32_t(1)); }); });
}
} }
(void)({ const Value t94183 = P14_43908; ({ const Value t94184[] = {l_43917, get(P14_43908, NM(196), SITE(61727)), Value(0.6)}; invoke(t94183, NM(205), SITE(61728), t94184, uint32_t(3)); }); });
}
}
(void)({ const Value t94185 = P14_43908; ({ const Value t94186[] = {listed({listed({listed({Value((-7.0)), Value((h4_43909 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_43909 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_43908, NM(196), SITE(61729)), Value(0.7)}; invoke(t94185, NM(205), SITE(61730), t94186, uint32_t(3)); }); });
(void)({ const Value t94187 = P14_43908; ({ const Value t94188[] = {Value(0.0), Value((h4_43909 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t94187, NM(217), SITE(61731), t94188, uint32_t(6)); }); });
(void)({ const Value t94189 = P14_43908; ({ const Value t94190[] = {Value(0.0), Value((h4_43909 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t94189, NM(219), SITE(61732), t94190, uint32_t(5)); }); });
return undefined;
}
// needle 13519
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value K_44298 = c[0]; Value i_44299 = c[1]; Value T4_44300 = c[2]; 
double g_44301 = Jmax(1.3, (0.9 / num(get(T4_44300, NM(191), SITE(62418))))); Value P14_44302 = f89(K_44298, T4_44300, made(SHAPE(1145), {Value(g_44301)})); Value rock2_44303 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_44304 = 5.0;
{ double e_44305 = 0.0;
for (; (e_44305 < n3_44304); (e_44305 = (e_44305 + 1.0))) {
{
double a2_44306 = ({ double t95351 = ((e_44305 - 2.0) * 27.0); (t95351 + (12.0 * num(({ const Value t95349 = T4_44300; ({ const Value t95350[] = {Value(1.0), Value(e_44305)}; invoke(t95349, NM(97), SITE(62419), t95350, uint32_t(2)); }); })))); }); double h4_44307 = (40.0 + ({ double t95354 = (42.0 * num(({ const Value t95352 = T4_44300; ({ const Value t95353[] = {Value(2.0), Value(e_44305)}; invoke(t95352, NM(97), SITE(62420), t95353, uint32_t(2)); }); }))); (t95354 * std::sin((((e_44305 + 0.7) / 5.4) * M_PI))); })); double w_44308 = (11.0 + (9.0 * num(({ const Value t95355 = T4_44300; ({ const Value t95356[] = {Value(3.0), Value(e_44305)}; invoke(t95355, NM(97), SITE(62421), t95356, uint32_t(2)); }); })))); Value l_44309 = listed({listed({Value((a2_44306 - (w_44308 * 0.8))), Value((-8.0))})});
{ double q2_44310 = 0.0;
for (; (q2_44310 <= 8.0); (q2_44310 = (q2_44310 + 1.0))) {
(void)({ const Value t95358 = l_44309; ({ const Value t95359[] = {listed({Value((a2_44306 - (w_44308 * ({ double t95362 = (0.5 - (0.16 * (q2_44310 / 8.0))); (t95362 + (0.12 * num(({ const Value t95360 = T4_44300; ({ const Value t95361[] = {Value((20.0 + q2_44310)), Value(e_44305)}; invoke(t95360, NM(97), SITE(62422), t95361, uint32_t(2)); }); })))); })))), Value(((h4_44307 * q2_44310) / 8.0))})}; invoke(t95358, NM(5), SITE(62423), t95359, uint32_t(1)); }); });
} }
{ double q2_44311 = 8.0;
for (; (q2_44311 >= 0.0); (q2_44311 = (q2_44311 - 1.0))) {
(void)({ const Value t95364 = l_44309; ({ const Value t95365[] = {listed({Value((a2_44306 + (w_44308 * ({ double t95368 = (0.46 - (0.12 * (q2_44311 / 8.0))); (t95368 + (0.14 * num(({ const Value t95366 = T4_44300; ({ const Value t95367[] = {Value((30.0 + q2_44311)), Value(e_44305)}; invoke(t95366, NM(97), SITE(62424), t95367, uint32_t(2)); }); })))); })))), Value(((h4_44307 * q2_44311) / 8.0))})}; invoke(t95364, NM(5), SITE(62425), t95365, uint32_t(1)); }); });
} }
(void)({ const Value t95369 = l_44309; ({ const Value t95370[] = {listed({Value((a2_44306 + (w_44308 * 0.8))), Value((-8.0))})}; invoke(t95369, NM(5), SITE(62426), t95370, uint32_t(1)); }); });
(void)({ const Value t95371 = P14_44302; ({ const Value t95372[] = {l_44309, rock2_44303}; invoke(t95371, NM(203), SITE(62427), t95372, uint32_t(2)); }); });
(void)({ const Value t95373 = P14_44302; ({ const Value t95374[] = {({ const Value t95377 = ({ const Value t95375 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t95376[] = {Value(function(w6538, "", 1, {Value(a2_44306), Value(w_44308), Value(h4_44307)}, 2))}; invoke(t95375, NM(41), SITE(62428), t95376, uint32_t(1)); }); }); ({ const Value t95378[] = {listed({listed({listed({Value((a2_44306 + (w_44308 * 0.08))), Value((h4_44307 * 0.95))}), listed({Value((a2_44306 + (w_44308 * 0.14))), Value((h4_44307 * 0.1))})})})}; invoke(t95377, NM(360), SITE(62429), t95378, uint32_t(1)); }); }), ({ const Value t95379 = K_44298; ({ const Value t95380[] = {G.BLACK2_263, Value(0.28)}; invoke(t95379, NM(188), SITE(62430), t95380, uint32_t(2)); }); }), Value(0.8)}; invoke(t95373, NM(205), SITE(62431), t95374, uint32_t(3)); }); });
(void)({ const Value t95381 = P14_44302; ({ const Value t95382[] = {listed({listed({Value((a2_44306 + (w_44308 * 0.12))), Value(h4_44307)}), listed({Value((a2_44306 + (w_44308 * 0.4))), Value(h4_44307)}), listed({Value((a2_44306 + (w_44308 * 0.5))), Value(0.0)}), listed({Value((a2_44306 + (w_44308 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t95381, NM(210), SITE(62432), t95382, uint32_t(2)); }); });
if (((less(get(get(K_44298, NM(190), SITE(62433)), NM(321), SITE(62434)), Value(0.0), 1) && less(get(get(K_44298, NM(91), SITE(62435)), NM(69), SITE(62436)), Value(0.05), 0)) && (e_44305 < 2.0))) {
{
double u_44313 = (0.3 + (0.5 * std::fabs(std::sin(({ double t95383 = (num(get(K_44298, NM(94), SITE(62437))) * 0.008); (t95383 + e_44305); }))))); double y_44314 = (h4_44307 * u_44313);
(void)({ const Value t95384 = P14_44302; ({ const Value t95385[] = {listed({listed({listed({Value((a2_44306 - (w_44308 * 0.2))), Value(h4_44307)}), listed({Value((a2_44306 - (w_44308 * 0.3))), Value(y_44314)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t95384, NM(205), SITE(62438), t95385, uint32_t(3)); }); });
(void)({ const Value t95386 = P14_44302; ({ const Value t95387[] = {Value((a2_44306 - (w_44308 * 0.34))), Value(y_44314), Value(1.0), Value(1.7), ({ Value t95388 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t95388, e_44305); }), Value(false)}; invoke(t95386, NM(204), SITE(62439), t95387, uint32_t(6)); }); });
(void)({ const Value t95389 = P14_44302; ({ const Value t95390[] = {Value((a2_44306 - (w_44308 * 0.3))), Value(h4_44307), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t95389, NM(204), SITE(62440), t95390, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t95391[] = {K_44298, P14_44302, Value(104.0), Value(15.0), get(i_44299, NM(72), SITE(62441))}; call(G.skirt_435, undefined, t95391, uint32_t(5)); });
return undefined;
}
// function 14112
Value w6586(const Call& c) { (void)c;     Value __44673 = c[0]; Value s2_44674 = c[1]; 
return ({ const Value t96492 = global(NM(126), SITE(63050)); ({ const Value t96493[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w6587, "", 2, {s2_44674}, 2))}; invoke(t96492, NM(127), SITE(63051), t96493, uint32_t(2)); }); });
}
// fruit 14116
Value w6588(const Call& c) { (void)c;     Value kind3_44679 = c[0]; 
return Value(function(w6589, "", 3, {kind3_44679}, 2));
}
// species 15131
Value w6670(const Call& c) { (void)c;     Value r_45059 = c[0]; 
return (less(r_45059, Value(0.62), 0) ? listed({TX(90), Value(11.0), Value(21.0)}) : (less(r_45059, Value(0.82), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : (less(r_45059, Value(0.94), 0) ? listed({TX(70), Value(8.0), Value(14.0)}) : listed({TX(77), Value(1.5), Value(3.0)}))));
}
// species 15252
Value w6673(const Call& c) { (void)c;     Value r_45062 = c[0]; 
return (less(r_45062, Value(0.55), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_45062, Value(0.85), 0) ? listed({TX(6081), Value(7.0), Value(13.0)}) : listed({TX(77), Value(0.8), Value(2.4)})));
}
// q2 15372
Value f6687(Value u_45118, Value K_45110) { Globals& G = *now_; 
return ({ const Value t97365 = K_45110; ({ const Value t97366[] = {({ const Value t97367 = K_45110; ({ const Value t97368[] = {({ const Value t97369 = get(K_45110, NM(190), SITE(63650)); ({ const Value t97370[] = {u_45118}; invoke(t97369, NM(229), SITE(63651), t97370, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t97371 = get(K_45110, NM(190), SITE(63652)); ({ const Value t97372[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97371, NM(171), SITE(63653), t97372, uint32_t(4)); }); }))))}; invoke(t97367, NM(189), SITE(63654), t97368, uint32_t(3)); }); }), Value(0.75)}; invoke(t97365, NM(188), SITE(63655), t97366, uint32_t(2)); }); });
}
// wolves 16085
Value w6744(const Call& c) { Globals& G = *now_; (void)c;     Value K_45516 = c[0]; Value q2_45517 = c[1]; Value T4_45518 = c[2]; 
Value up6_45519 = ({ const Value t98564 = get(K_45516, NM(190), SITE(64414)); ({ const Value t98565[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t98564, NM(171), SITE(64415), t98565, uint32_t(4)); }); });
if (less(up6_45519, Value(0.02), 0)) {
return undefined;
}
Value g_45520 = ({ const Value t98566[] = {K_45516, Value(90.0), Value(1.7), Value((num(({ const Value t98567 = T4_45518; ({ const Value t98568[] = {Value(1.0)}; invoke(t98567, NM(97), SITE(64416), t98568, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98566, uint32_t(4)); });
(void)({ const Value t98569 = g_45520; const Value t98571 = get(t98569, NM(0), SITE(64417)); const Value t98572 = add(t98571, Value(((1.0 - num(up6_45519)) * 260.0))); set(t98569, NM(0), t98572, SITE(64418)); t98572; });
{ double e_45521 = 0.0;
for (; (e_45521 < 3.0); (e_45521 = (e_45521 + 1.0))) {
(void)({ const Value t98574 = K_45516; ({ const Value t98575[] = {TX(495), Value(({ Value t98578 = ({ Value t98576 = get(q2_45517, NM(81), SITE(64419)); add(t98576, get(g_45520, NM(0), SITE(64420))); }); (num(t98578) - (({ Value t98577 = get(g_45520, NM(85), SITE(64421)); (num(t98577) * e_45521); }) * 3.4)); })), get(q2_45517, NM(74), SITE(64422)), made(SHAPE(1183), {get(g_45520, NM(85), SITE(64423)), Value(({ double t98579 = (num(get(g_45520, NM(1204), SITE(64424))) * 3.0); (t98579 + e_45521); })), ({ Value t98580 = listed({TX(6136), TX(6137), TX(6138)}); element(t98580, e_45521); }), Value(1.35), Value(0.0)})}; invoke(t98574, NM(914), SITE(64425), t98575, uint32_t(4)); }); });
} }
return undefined;
}
// box2 17653
Value w6791(const Call& c) { Globals& G = *now_; (void)c;     Value more7_45664 = c[0]; 
return ({ Obj* t98779 = object(9); t98779->put(NM(507), Value(1.5)); t98779->put(NM(508), Value((-12.1))); t98779->put(NM(401), Value(4.0)); t98779->put(NM(169), TX(6144)); t98779->put(NM(527), G.UNDER_567); t98779->put(NM(156), TX(6145)); t98779->put(NM(32), G.BOG_566); t98779->put(NM(509), listed({Value((-12.1)), Value(1.0)})); copyInto(t98779, more7_45664); Value{t98779}; });
}
// slip 19192
Value w6909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46088 = c[0]; Value l_46089 = c[1]; Value secs_46090 = c[2]; Value hurry_46091 = c[3]; 
if (equal(o_46088, get(self, NM(798), SITE(65666)))) {
{
(void)({ const Value t99977 = made(SHAPE(1202), {(less(l_46089, Value(0.0), 0) ? Value(({ double t99976 = G.SELF_628; Jmax(t99976, num(({ const Value t99974 = get(self, NM(798), SITE(65667)); ({ const Value t99975[] = {o_46088}; invoke(t99974, NM(392), SITE(65668), t99975, uint32_t(1)); }); }))); })) : l_46089), hurry_46091}); set(self, NM(2545), t99977, SITE(65669)); t99977; });
return undefined;
}
}
Value T4_46092 = get(self, NM(798), SITE(65670));
if ((((((less(l_46089, Value(0.0), 0) && less(get(o_46088, NM(85), SITE(65671)), Value(0.0), 1)) && less(get(T4_46092, NM(892), SITE(65672)), Value((-0.3)), 0)) && ({ Value t99978 = get(T4_46092, NM(81), SITE(65673)); less(t99978, Value((num(get(o_46088, NM(81), SITE(65674))) - 14.0)), 1); })) && ({ double t99980 = ({ Value t99979 = get(T4_46092, NM(81), SITE(65675)); (num(t99979) - num(get(o_46088, NM(81), SITE(65676)))); }); (t99980 < (40.0 + (num(get(o_46088, NM(141), SITE(65677))) * 4.0))); })) && (std::fabs(num(get(T4_46092, NM(141), SITE(65678)))) < 9.0))) {
(void)(l_46089 = Value(0.0));
}
if (((less(l_46089, Value(0.0), 0) && less(get(o_46088, NM(2546), SITE(65679)), Value(0.0), 1)) && ({ Value t99981 = get(o_46088, NM(1900), SITE(65680)); less(t99981, l_46089, 0); }))) {
(void)(l_46089 = get(o_46088, NM(1900), SITE(65681)));
}
(void)({ const Value t99982 = l_46089; set(o_46088, NM(1900), t99982, SITE(65682)); t99982; });
(void)({ const double t99984 = Jmax(num(({ const Value t99983 = get(o_46088, NM(2546), SITE(65683)); truthy(t99983) ? t99983 : Value(0.0); })), num(secs_46090)); set(o_46088, NM(2546), Value(t99984), SITE(65684)); t99984; });
(void)({ const Value t99985 = hurry_46091; set(o_46088, NM(991), t99985, SITE(65685)); t99985; });
return undefined;
}
// step 19225
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46106 = c[0]; Value s2_46107 = c[1]; Value v_46108 = c[2]; Value q2_46109 = c[3]; Value N8_46110 = c[4]; Value st4_46111 = c[5]; Value here3_46112 = c[6]; 
Value T4_46113 = get(self, NM(798), SITE(65708)); Value l_46114 = get(T4_46113, NM(156), SITE(65709)); Value time_46115 = get(T4_46113, NM(94), SITE(65710));
(void)({ const Value t100000 = s2_46107; set(T4_46113, NM(81), t100000, SITE(65711)); t100000; });
(void)({ const Value t100001 = v_46108; set(T4_46113, NM(141), t100001, SITE(65712)); t100001; });
(void)({ const double t100002 = 1.0; set(T4_46113, NM(85), Value(t100002), SITE(65713)); t100002; });
(void)({ const Value t100003 = q2_46109; set(T4_46113, NM(524), t100003, SITE(65714)); t100003; });
(void)({ const Value t100004 = get(T4_46113, NM(892), SITE(65715)); set(T4_46113, NM(6), t100004, SITE(65716)); t100004; });
Value was_46116 = get(self, NM(2545), SITE(65717));
(void)({ const Value t100005 = null; set(self, NM(2545), t100005, SITE(65718)); t100005; });
for (Walk t100006(l_46114); t100006.next();) { Value o_46119 = t100006.now();
if (less(get(o_46119, NM(2546), SITE(65719)), Value(0.0), 1)) {
(void)({ const Value t100007 = o_46119; const Value t100009 = get(t100007, NM(2546), SITE(65720)); const double t100010 = (num(t100009) - num(dt_46106)); set(t100007, NM(2546), Value(t100010), SITE(65721)); t100010; });
} else {
if (({ Value t100011 = get(o_46119, NM(1900), SITE(65722)); !equal(t100011, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t100012 = ({ 0.0; undefined; }); set(o_46119, NM(1900), t100012, SITE(65723)); t100012; });
(void)({ const bool t100013 = false; set(o_46119, NM(991), Value(t100013), SITE(65724)); t100013; });
}
}
}
}
bool open10_46117 = ((((((equal(N8_46110, Value(1.0)) && !truthy(get(here3_46112, NM(66), SITE(65725)))) && !truthy(get(here3_46112, NM(427), SITE(65726)))) && !truthy(get(st4_46111, NM(820), SITE(65727)))) && less(v_46108, Value(13.0), 1)) && !truthy(get(get(T4_46113, NM(499), SITE(65728)), NM(2530), SITE(65729)))) && !truthy(lengthOf(get(T4_46113, NM(2547), SITE(65730)), SITE(65731))));
if (equal(get(self, NM(469), SITE(65732)), null)) {
{
(void)({ const double t100018 = ({ Value t100017 = ({ const Value t100014 = self; ({ const Value t100015[] = {st4_46111}; invoke(t100014, NM(268), SITE(65733), t100015, uint32_t(1)); }); }); (num(t100017) * (0.3 + (0.7 * num(({ const Value t100016 = self; invoke(t100016, NM(1274), SITE(65734), nullptr, uint32_t(0)); }))))); }); set(self, NM(469), Value(t100018), SITE(65735)); t100018; });
(void)({ const Value t100021 = ({ const Value t100019 = self; ({ const Value t100020[] = {st4_46111, Value(2.2)}; invoke(t100019, NM(268), SITE(65736), t100020, uint32_t(2)); }); }); set(self, NM(1403), t100021, SITE(65737)); t100021; });
}
}
if ((open10_46117 && less(get(T4_46113, NM(891), SITE(65738)), Value(0.02), 1))) {
{
(void)({ const Value t100022 = self; const Value t100024 = get(t100022, NM(469), SITE(65739)); const double t100025 = (num(t100024) - num(dt_46106)); set(t100022, NM(469), Value(t100025), SITE(65740)); t100025; });
(void)({ const Value t100026 = self; const Value t100028 = get(t100026, NM(1403), SITE(65741)); const double t100029 = (num(t100028) - num(dt_46106)); set(t100026, NM(1403), Value(t100029), SITE(65742)); t100029; });
}
}
if (((equal(N8_46110, Value(1.0)) && !truthy(get(st4_46111, NM(820), SITE(65743)))) && !truthy(get(get(T4_46113, NM(522), SITE(65744)), NM(171), SITE(65745))))) {
(void)({ const Value t100030 = self; ({ const Value t100031[] = {dt_46106, s2_46107, v_46108, st4_46111, Value(open10_46117), time_46115}; invoke(t100030, NM(371), SITE(65746), t100031, uint32_t(6)); }); });
} else {
(void)({ const Value t100032 = null; set(self, NM(1153), t100032, SITE(65747)); t100032; });
}
if (((((equal(N8_46110, Value(1.0)) && !truthy(get(st4_46111, NM(820), SITE(65748)))) && !truthy(get(get(T4_46113, NM(522), SITE(65749)), NM(171), SITE(65750)))) && less(v_46108, Value(3.0), 2)) && less(get(T4_46113, NM(892), SITE(65751)), Value(0.3), 1))) {
{
for (Walk t100033(l_46114); t100033.next();) { Value o_46120 = t100033.now();
if ((less(get(o_46120, NM(85), SITE(65752)), Value(0.0), 0) && !truthy(get(o_46120, NM(497), SITE(65753))))) {
{
double d_46121 = (num(get(o_46120, NM(81), SITE(65754))) - num(s2_46107));
if (((d_46121 > (((-num(({ Value t100034 = get(o_46120, NM(11), SITE(65755)); add(t100034, get(T4_46113, NM(11), SITE(65756))); }))) / 2.0) - 1.0)) && (d_46121 < (40.0 + (num(get(o_46120, NM(141), SITE(65757))) * 3.2))))) {
{
(void)({ const Value t100035 = self; ({ const Value t100036[] = {o_46120, Value((-0.72)), Value(0.5), Value(true)}; invoke(t100035, NM(1900), SITE(65758), t100036, uint32_t(4)); }); });
if ((less(get(o_46120, NM(141), SITE(65759)), Value(6.0), 1) && (d_46121 > 0.0))) {
(void)({ const double t100038 = Jmax(num(({ const Value t100037 = get(o_46120, NM(1809), SITE(65760)); truthy(t100037) ? t100037 : Value(0.0); })), 0.2); set(o_46120, NM(1809), Value(t100038), SITE(65761)); t100038; });
}
}
}
}
}
}
}
}
for (Walk t100039(l_46114); t100039.next();) { Value o_46122 = t100039.now();
if (((((!truthy(get(o_46122, NM(497), SITE(65762))) && (({ Value t100040 = get(o_46122, NM(2548), SITE(65763)); equal(t100040, ({ 0.0; undefined; })); }) || (less(get(o_46122, NM(2549), SITE(65764)), time_46115, 1) && less(({ const Value t100041 = self; ({ const Value t100042[] = {o_46122}; invoke(t100041, NM(493), SITE(65765), t100042, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_46122, NM(141), SITE(65766)), Value(4.0), 1) || !truthy(get(get(get(T4_46113, NM(32), SITE(65767)), NM(62), SITE(65768)), NM(2550), SITE(65769))))) && less((less(get(o_46122, NM(85), SITE(65774)), Value(0.0), 1) ? get(get(o_46122, NM(524), SITE(65770)), NM(86), SITE(65771)) : get(get(o_46122, NM(524), SITE(65772)), NM(191), SITE(65773))), Value(1.5), 0)) && less(({ const Value t100043 = self; ({ const Value t100044[] = {o_46122}; invoke(t100043, NM(493), SITE(65775), t100044, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t100045 = self; ({ const Value t100046[] = {o_46122, dt_46106, st4_46111, s2_46107, v_46108}; invoke(t100045, NM(2551), SITE(65776), t100046, uint32_t(5)); }); });
}
}
if (((((equal(N8_46110, Value(1.0)) && !truthy(get(st4_46111, NM(820), SITE(65777)))) && !truthy(get(get(T4_46113, NM(522), SITE(65778)), NM(171), SITE(65779)))) && less(v_46108, Value(3.0), 1)) && (less(get(T4_46113, NM(892), SITE(65780)), Value(0.15), 1) || less(get(T4_46113, NM(1432), SITE(65781)), Value(0.3), 1)))) {
(void)({ const Value t100047 = self; ({ const Value t100048[] = {T4_46113, dt_46106, st4_46111, s2_46107, v_46108}; invoke(t100047, NM(2551), SITE(65782), t100048, uint32_t(5)); }); });
}
if (truthy(({ const Value t100050 = ({ const Value t100049 = was_46116; !truthy(t100049) ? t100049 : Value(!truthy(get(self, NM(2545), SITE(65783)))); }); !truthy(t100050) ? t100050 : Value(less(get(was_46116, NM(6), SITE(65784)), Value(0.0), 0)); }))) {
(void)({ const Value t100053 = ((({ const double t100052 = (num(({ const Value t100051 = get(was_46116, NM(37), SITE(65785)); !t100051.none() ? t100051 : Value(0.5); })) - num(dt_46106)); set(was_46116, NM(37), Value(t100052), SITE(65786)); t100052; }) > 0.0) ? was_46116 : null); set(self, NM(2545), t100053, SITE(65787)); t100053; });
}
if (truthy(({ const Value t100058 = get(self, NM(2235), SITE(65788)); !truthy(t100058) ? t100058 : Value((({ const Value t100054 = get(self, NM(2235), SITE(65789)); const Value t100056 = get(t100054, NM(93), SITE(65790)); const double t100057 = (num(t100056) - num(dt_46106)); set(t100054, NM(93), Value(t100057), SITE(65791)); t100057; }) < 0.0)); }))) {
(void)({ const Value t100059 = null; set(self, NM(2235), t100059, SITE(65792)); t100059; });
}
for (Walk t100060(get(self, NM(2201), SITE(65793))); t100060.next();) { const Value t100061 = listOf(t100060.now()); Value o_46123 = element(t100061, 0.0); Value e_46124 = element(t100061, 1.0);
if ((!truthy(({ const Value t100062 = l_46114; ({ const Value t100063[] = {o_46123}; invoke(t100062, NM(241), SITE(65794), t100063, uint32_t(1)); }); })) || ((num(time_46115) - num(get(e_46124, NM(93), SITE(65795)))) > 30.0))) {
(void)({ const Value t100064 = get(self, NM(2201), SITE(65796)); ({ const Value t100065[] = {o_46123}; invoke(t100064, NM(471), SITE(65797), t100065, uint32_t(1)); }); });
}
}
for (Walk t100066(l_46114); t100066.next();) { Value o_46125 = t100066.now();
if (!truthy(get(o_46125, NM(497), SITE(65798)))) {
{
Value z2_46126 = ({ const Value t100067 = get(T4_46113, NM(32), SITE(65799)); ({ const Value t100068[] = {get(o_46125, NM(81), SITE(65800)), get(o_46125, NM(6), SITE(65801)), get(o_46125, NM(85), SITE(65802))}; invoke(t100067, NM(74), SITE(65803), t100068, uint32_t(3)); }); });
(void)({ const Value t100075 = ({ const Value t100069[] = {Value((less(get(o_46125, NM(85), SITE(65808)), Value(0.0), 1) ? ((num(({ const Value t100070 = T4_46113; ({ const Value t100071[] = {get(o_46125, NM(524), SITE(65804))}; invoke(t100070, NM(2552), SITE(65805), t100071, uint32_t(1)); }); })) - num(z2_46126)) + 0.85) : ({ Value t100074 = add(z2_46126, Value(0.85)); (num(t100074) - num(({ const Value t100072 = T4_46113; ({ const Value t100073[] = {get(o_46125, NM(524), SITE(65806))}; invoke(t100072, NM(2553), SITE(65807), t100073, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t100069, uint32_t(3)); }); set(o_46125, NM(1109), t100075, SITE(65809)); t100075; });
}
}
}
Value z_46118 = add(Value(30.0), ({ const Value t100076[] = {q2_46109, get(T4_46113, NM(892), SITE(65810))}; call(G.oursAt_41, undefined, t100076, uint32_t(2)); }));
(void)({ const Value t100084 = (truthy(({ const Value t100083 = get(st4_46111, NM(820), SITE(65813)); truthy(t100083) ? t100083 : Value(less(v_46108, Value(2.0), 0)); })) ? Value(0.0) : ({ const Value t100077[] = {Value((({ double t100082 = (num(({ const Value t100078 = T4_46113; ({ const Value t100079[] = {q2_46109}; invoke(t100078, NM(2552), SITE(65811), t100079, uint32_t(1)); }); })) - num(z_46118)); Jmax(t100082, (num(z_46118) - num(({ const Value t100080 = T4_46113; ({ const Value t100081[] = {q2_46109}; invoke(t100080, NM(2553), SITE(65812), t100081, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t100077, uint32_t(3)); })); set(self, NM(1109), t100084, SITE(65814)); t100084; });
return undefined;
}
// when 19995
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46509 = c[0]; 
Value T4_46510 = get(self, NM(798), SITE(66706)); double d_46511 = ({ Value t100970 = get(o_46509, NM(81), SITE(66707)); (num(t100970) - num(get(T4_46510, NM(81), SITE(66708)))); }); double u_46512 = ({ Value t100972 = get(T4_46510, NM(141), SITE(66709)); (num(t100972) - ({ Value t100971 = get(o_46509, NM(141), SITE(66710)); (num(t100971) * num(get(o_46509, NM(85), SITE(66711)))); })); }); double L2_46513 = (num(({ Value t100973 = get(o_46509, NM(11), SITE(66712)); add(t100973, get(T4_46510, NM(11), SITE(66713))); })) / 2.0);
if ((std::fabs(d_46511) < L2_46513)) {
return listed({Value(0.0), Value(((u_46512 > 0.1) ? ((d_46511 + L2_46513) / u_46512) : 9.0))});
}
if (((d_46511 < 0.0) || (u_46512 < 0.1))) {
return null;
}
return listed({Value(((d_46511 - L2_46513) / u_46512)), Value(((d_46511 + L2_46513) / u_46512))});
}
// function 20467
Value w7014(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101719 = self; invoke(t101719, NM(1274), SITE(67489), nullptr, uint32_t(0)); });
}
// peak 21326
Value w7053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47086 = c[0]; 
Value p_47087 = ({ const Value t102953 = get(self, NM(2409), SITE(69094)); ({ const Value t102954[] = {i_47086}; invoke(t102953, NM(147), SITE(69095), t102954, uint32_t(1)); }); });
if (!truthy(p_47087)) {
{
if (less(get(get(self, NM(2409), SITE(69096)), NM(148), SITE(69097)), Value(80.0), 1)) {
(void)({ const Value t102955 = get(self, NM(2409), SITE(69098)); invoke(t102955, NM(149), SITE(69099), nullptr, uint32_t(0)); });
}
(void)({ const Value t102956 = get(self, NM(2409), SITE(69100)); ({ const Value t102957[] = {i_47086, (p_47087 = ({ Value t102958 = get(self, NM(1561), SITE(69101)); Value t102959 = get(self, NM(86), SITE(69102)); Value t102960 = get(self, NM(65), SITE(69103)); f450(t102958, t102959, i_47086, t102960, get(self, NM(193), SITE(69104))); }))}; invoke(t102956, NM(150), SITE(69105), t102957, uint32_t(2)); }); });
}
}
return p_47087;
}
// kick 21683
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value t_47158 = c[0]; 
Value u_47159 = ({ const Value t103050[] = {t_47158, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_679, undefined, t103050, uint32_t(4)); });
return made(SHAPE(1239), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_47159)))), Value((0.04 + (0.14 * num(u_47159))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_47159)))});
}
// guitar 21739
Value w7107(const Call& c) { Globals& G = *now_; (void)c;     Value t_47193 = c[0]; 
return made(SHAPE(1250), {listed({Value((0.1 + (0.02 * num(({ const Value t103104[] = {Value((num(t_47193) * 9.0))}; call(G.sin2_668, undefined, t103104, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t103105[] = {Value((num(t_47193) * 9.0))}; call(G.sin2_668, undefined, t103105, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t103106[] = {Value((num(t_47193) * 2.0))}; call(G.sin2_668, undefined, t103106, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t103107[] = {Value((num(t_47193) * 4.5))}; call(G.sin2_668, undefined, t103107, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// function 22846
Value w7208(const Call& c) { Globals& G = *now_; (void)c;     Value __47387 = c[0]; Value i_47388 = c[1]; 
double x_47389 = ({ double t103431 = ((-0.56) + ((0.94 * ({ double t103429 = Jmod(num(i_47388), 10.0); (t103429 + (0.5 * double(i32(num(({ const Value t103428[] = {Value((num(i_47388) / 10.0))}; call(G.floor_696, undefined, t103428, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t103431 + (0.02 * num(({ const Value t103430[] = {Value(3.0), i_47388}; call(G.hash_29, undefined, t103430, uint32_t(2)); })))); }); double y_47390 = ({ double t103434 = (0.92 - (0.085 * num(({ const Value t103432[] = {Value((num(i_47388) / 10.0))}; call(G.floor_696, undefined, t103432, uint32_t(1)); })))); (t103434 + (0.02 * num(({ const Value t103433[] = {Value(4.0), i_47388}; call(G.hash_29, undefined, t103433, uint32_t(2)); })))); }); double r_47391 = (0.013 + (0.006 * num(({ const Value t103435[] = {Value(8.0), i_47388}; call(G.hash_29, undefined, t103435, uint32_t(2)); }))));
return glue({TX(2295), Value((x_47389 - r_47391)), TX(183), Value(y_47390), TX(1417), Value(r_47391), TX(183), Value(r_47391), TX(6193), Value((2.0 * r_47391)), TX(6194), Value(r_47391), TX(183), Value(r_47391), TX(6193), Value(((-2.0) * r_47391)), TX(6195)});
}
// function 26349
Value w7350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2616), SITE(70102))));
}
// function 27136
Value w7388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_48054 = c.fn->held_()[0];  Value g_48067 = c[0]; 
return listed({(less(get(g_48067, NM(93), SITE(70529)), Value(0.0), 0) ? get(g_48067, NM(882), SITE(70527)) : get(g_48067, NM(81), SITE(70528))), get(g_48067, NM(11), SITE(70530)), (truthy(({ const bool t105213 = less(get(g_48067, NM(93), SITE(70532)), Value(0.0), 0); !t105213 ? Value(t105213) : ({ const Value t105212 = ({ const Value t105209 = ({ const Value t105207 = ({ const Value t105205 = get(self, NM(815), SITE(70533)); !truthy(t105205) ? t105205 : Value(equal(lane3_48054, TX(6199))); }); !truthy(t105207) ? t105207 : Value(({ Value t105206 = get(get(self, NM(815), SITE(70534)), NM(81), SITE(70535)); less(t105206, get(g_48067, NM(81), SITE(70536)), 1); })); }); !truthy(t105209) ? t105209 : Value(({ Value t105208 = get(get(self, NM(815), SITE(70537)), NM(81), SITE(70538)); less(t105208, get(g_48067, NM(882), SITE(70539)), 0); })); }); truthy(t105212) ? t105212 : ({ const Value t105210 = get(self, NM(156), SITE(70540)); ({ const Value t105211[] = {Value(function(w7389, "", 1, {g_48067, lane3_48054}, 2))}; invoke(t105210, NM(8), SITE(70541), t105211, uint32_t(1)); }); }); }); })) ? ({ const Value t105204[] = {get(g_48067, NM(11), SITE(70531))}; call(G.into_837, undefined, t105204, uint32_t(1)); }) : Value(0.0))});
}
// function 32026
static Sleeper g7504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48447 = c[0]; 
(void)({ const Value t106762 = S37_48447; ({ const Value t106763[] = {TX(1669), get(S37_48447, NM(0), SITE(71891)), add(get(S37_48447, NM(74), SITE(71892)), Value(0.1))}; invoke(t106762, NM(895), SITE(71893), t106763, uint32_t(3)); }); });
Value side7_48448 = ({ const Value t106764 = S37_48447; ({ const Value t106765[] = {TX(35), TX(32)}; invoke(t106764, NM(887), SITE(71894), t106765, uint32_t(2)); }); }); Value a2_48449 = ({ const Value t106766 = S37_48447; ({ const Value t106767[] = {({ const Value t106768 = S37_48447; ({ const Value t106769[] = {TX(16), TX(653)}; invoke(t106768, NM(887), SITE(71895), t106769, uint32_t(2)); }); }), side7_48448}; invoke(t106766, NM(888), SITE(71896), t106767, uint32_t(2)); }); }); Value b_48450 = ({ const Value t106770 = S37_48447; ({ const Value t106771[] = {({ const Value t106772 = S37_48447; ({ const Value t106773[] = {TX(652), TX(867)}; invoke(t106772, NM(887), SITE(71897), t106773, uint32_t(2)); }); }), side7_48448}; invoke(t106770, NM(888), SITE(71898), t106771, uint32_t(2)); }); });
(void)({ const Value t106774 = b_48450; const Value t106776 = get(t106774, NM(0), SITE(71899)); const double t106777 = (num(t106776) - (num(get(b_48450, NM(85), SITE(71900))) * 0.9)); set(t106774, NM(0), Value(t106777), SITE(71901)); t106777; });
(void)(co_await Each{({ const Value t106778 = S37_48447; ({ const Value t106779[] = {({ const Value t106780 = a2_48449; ({ const Value t106781[] = {Value((num(get(S37_48447, NM(0), SITE(71902))) - 0.45)), get(S37_48447, NM(74), SITE(71903))}; invoke(t106780, NM(886), SITE(71904), t106781, uint32_t(2)); }); }), ({ const Value t106782 = b_48450; ({ const Value t106783[] = {add(get(S37_48447, NM(0), SITE(71905)), Value(0.35)), get(S37_48447, NM(74), SITE(71906))}; invoke(t106782, NM(886), SITE(71907), t106783, uint32_t(2)); }); })}; invoke(t106778, NM(232), SITE(71908), t106779, uint32_t(2)); }); })});
(void)({ const double t106785 = ({ const double t106784 = 1.0; set(b_48450, NM(85), Value(t106784), SITE(71909)); t106784; }); set(a2_48449, NM(85), Value(t106785), SITE(71910)); t106785; });
(void)({ const Value t106787 = ({ const Value t106786 = TX(847); set(b_48450, NM(433), t106786, SITE(71911)); t106786; }); set(a2_48449, NM(433), t106787, SITE(71912)); t106787; });
{ double i_48451 = 0.0;
for (; (i_48451 < 4.0); (i_48451 = (i_48451 + 1.0))) {
{
(void)(co_await Each{({ const Value t106789 = S37_48447; ({ const Value t106790[] = {({ const Value t106791 = a2_48449; ({ const Value t106792[] = {({ const Value t106793 = S37_48447; ({ const Value t106794[] = {TX(991), TX(847), TX(1149), TX(990)}; invoke(t106793, NM(887), SITE(71913), t106794, uint32_t(4)); }); }), ({ const Value t106795 = S37_48447; ({ const Value t106796[] = {Value(5.0), Value(9.0)}; invoke(t106795, NM(86), SITE(71914), t106796, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t106797 = S37_48447; ({ const Value t106798[] = {TX(657), TX(606)}; invoke(t106797, NM(887), SITE(71915), t106798, uint32_t(2)); }); })})}; invoke(t106791, NM(890), SITE(71916), t106792, uint32_t(3)); }); }), ({ const Value t106799 = b_48450; ({ const Value t106800[] = {({ const Value t106801 = S37_48447; ({ const Value t106802[] = {TX(991), TX(847), TX(1149)}; invoke(t106801, NM(887), SITE(71917), t106802, uint32_t(3)); }); }), ({ const Value t106803 = S37_48447; ({ const Value t106804[] = {Value(5.0), Value(9.0)}; invoke(t106803, NM(86), SITE(71918), t106804, uint32_t(2)); }); })}; invoke(t106799, NM(890), SITE(71919), t106800, uint32_t(2)); }); })}; invoke(t106789, NM(232), SITE(71920), t106790, uint32_t(2)); }); })});
if (truthy(({ const Value t106805 = S37_48447; ({ const Value t106806[] = {Value(0.3)}; invoke(t106805, NM(571), SITE(71921), t106806, uint32_t(1)); }); }))) {
(void)({ const Value t106807 = S37_48447; ({ const Value t106808[] = {TX(1015), Value((-24.0)), b_48450}; invoke(t106807, NM(870), SITE(71922), t106808, uint32_t(3)); }); });
}
}
} }
(void)({ const double t106810 = ({ const double t106809 = 0.0; set(b_48450, NM(433), Value(t106809), SITE(71923)); t106809; }); set(a2_48449, NM(433), Value(t106810), SITE(71924)); t106810; });
(void)(co_await Each{({ const Value t106811 = S37_48447; ({ const Value t106812[] = {({ const Value t106813 = a2_48449; invoke(t106813, NM(892), SITE(71925), nullptr, uint32_t(0)); }), ({ const Value t106814 = b_48450; invoke(t106814, NM(892), SITE(71926), nullptr, uint32_t(0)); })}; invoke(t106811, NM(232), SITE(71927), t106812, uint32_t(2)); }); })});
co_return undefined;
}
Value w7504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32774
static Sleeper g7571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48649 = c[0]; 
Value c2_48650 = ({ const Value t108317 = S37_48649; ({ const Value t108318[] = {TX(1253), null, made(SHAPE(194), {add(get(S37_48649, NM(0), SITE(72992)), Value(0.7)), Value((num(get(S37_48649, NM(74), SITE(72993))) - 0.05)), Value((-1.0))})}; invoke(t108317, NM(889), SITE(72994), t108318, uint32_t(3)); }); }); Value a2_48651 = ({ const Value t108319 = S37_48649; ({ const Value t108320[] = {TX(665), ({ const Value t108321 = S37_48649; ({ const Value t108322[] = {TX(35), TX(32)}; invoke(t108321, NM(887), SITE(72995), t108322, uint32_t(2)); }); })}; invoke(t108319, NM(888), SITE(72996), t108320, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108323 = a2_48651; ({ const Value t108324[] = {Value((num(get(S37_48649, NM(0), SITE(72997))) - 0.5)), get(S37_48649, NM(74), SITE(72998))}; invoke(t108323, NM(886), SITE(72999), t108324, uint32_t(2)); }); })});
(void)({ const double t108325 = 1.0; set(a2_48651, NM(85), Value(t108325), SITE(73000)); t108325; });
(void)(co_await Each{({ const Value t108326 = a2_48651; ({ const Value t108327[] = {TX(770), ({ const Value t108328 = S37_48649; ({ const Value t108329[] = {Value(5.0), Value(10.0)}; invoke(t108328, NM(86), SITE(73001), t108329, uint32_t(2)); }); })}; invoke(t108326, NM(890), SITE(73002), t108327, uint32_t(2)); }); })});
(void)({ const Value t108330 = S37_48649; ({ const Value t108331[] = {TX(6246), Value((-22.0)), c2_48650}; invoke(t108330, NM(870), SITE(73003), t108331, uint32_t(3)); }); });
(void)({ const double t108332 = 0.5; set(c2_48650, NM(727), Value(t108332), SITE(73004)); t108332; });
(void)(co_await Each{({ const Value t108333 = a2_48651; ({ const Value t108334[] = {TX(770), Value(4.0)}; invoke(t108333, NM(890), SITE(73005), t108334, uint32_t(2)); }); })});
if (truthy(({ const Value t108335 = S37_48649; ({ const Value t108336[] = {Value(0.25)}; invoke(t108335, NM(571), SITE(73006), t108336, uint32_t(1)); }); }))) {
{
(void)({ const Value t108337 = S37_48649; ({ const Value t108338[] = {TX(1113), Value((-18.0)), c2_48650}; invoke(t108337, NM(870), SITE(73007), t108338, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108339 = a2_48651; ({ const Value t108340[] = {TX(907), Value(1.4)}; invoke(t108339, NM(890), SITE(73008), t108340, uint32_t(2)); }); })});
}
}
(void)({ const Value t108341 = TX(891); set(c2_48650, NM(914), t108341, SITE(73009)); t108341; });
(void)({ const Value t108342 = S37_48649; ({ const Value t108343[] = {({ const Value t108344 = Value(function(w7572, "", 0, {c2_48650, S37_48649}, 0)); call(t108344, undefined, nullptr, uint32_t(0)); })}; invoke(t108342, NM(283), SITE(73010), t108343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108345 = a2_48651; invoke(t108345, NM(892), SITE(73011), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 33580
Value w7594(const Call& c) { (void)c;     Value x_48720 = c[0]; Value t108630 = c[1]; if (t108630.undef()) t108630 = Value(0.0); Value a2_48721 = t108630; Value t108631 = c[2]; if (t108631.undef()) t108631 = Value(1.0); Value b_48722 = t108631; 
return (less(x_48720, a2_48721, 0) ? a2_48721 : (less(x_48720, b_48722, 1) ? b_48722 : x_48720));
}
// until 34007
static Sleeper g7636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_48889 = c[0]; Value t109208 = c[1]; if (t109208.undef()) t109208 = Value(60.0); Value most_48890 = t109208; 
Value t_48891 = Value(0.0);
while ((!truthy(call(f3_48889, undefined, nullptr, uint32_t(0))) && less(t_48891, most_48890, 0))) {
(void)(t_48891 = ({ Value t109209 = t_48891; add(t109209, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34182
Value w7665(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(897), SITE(73927))) ? Value(array()) : ({ const Value t109467 = ({ const Value t109465 = ({ const Value t109464 = self; invoke(t109464, NM(232), SITE(73924), nullptr, uint32_t(0)); }); ({ const Value t109466[] = {Value(function(w7666, "", 1, {}, 2))}; invoke(t109465, NM(4), SITE(73925), t109466, uint32_t(1)); }); }); ({ const Value t109468[] = {Value(function(w7667, "", 1, {self}, 2))}; invoke(t109467, NM(41), SITE(73926), t109468, uint32_t(1)); }); }));
}
// function 34413
Value w7711(const Call& c) { (void)c;   const Value late_49062 = c.fn->held_()[0];  Value q2_49077 = c[0]; 
return Value(!truthy(({ const Value t109870 = late_49062; ({ const Value t109871[] = {q2_49077}; invoke(t109870, NM(10), SITE(74351), t109871, uint32_t(1)); }); })));
}
// foldtable 34806
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_49409 = c[0]; Value a2_49410 = c[1]; Value x_49411 = c[2]; Value y_49412 = c[3]; Value m3_49413 = c[4]; Value t_49414 = c[5]; Value line8_49415 = c[6]; 
Value P14_49416 = ({ const Value t110473[] = {K_49409, a2_49410, x_49411, y_49412, m3_49413, line8_49415}; call(G.pen2_997, undefined, t110473, uint32_t(6)); });
(void)({ const Value t110474 = P14_49416; ({ const Value t110475[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t110476[] = {TX(6309)}; call(t_49414, undefined, t110476, uint32_t(1)); })}; invoke(t110474, NM(204), SITE(74797), t110475, uint32_t(5)); }); });
(void)({ const Value t110477 = P14_49416; ({ const Value t110478[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110479[] = {TX(376)}; call(t_49414, undefined, t110479, uint32_t(1)); })}; invoke(t110477, NM(195), SITE(74798), t110478, uint32_t(2)); }); });
(void)({ const Value t110480 = P14_49416; ({ const Value t110481[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t110482[] = {TX(376)}; call(t_49414, undefined, t110482, uint32_t(1)); })}; invoke(t110480, NM(195), SITE(74799), t110481, uint32_t(2)); }); });
for (Walk t110483(listed({listed({Value((-0.3)), TX(6307), Value(0.07)}), listed({Value((-0.08)), TX(412), Value(0.12)}), listed({Value(0.16), TX(68), Value(0.16)})})); t110483.next();) { const Value t110484 = listOf(t110483.now()); Value u_49417 = element(t110484, 0.0); Value q2_49418 = element(t110484, 1.0); Value h4_49419 = element(t110484, 2.0);
(void)({ const Value t110485 = P14_49416; ({ const Value t110486[] = {u_49417, Value(0.7), Value(0.11), h4_49419, ({ const Value t110487[] = {q2_49418}; call(t_49414, undefined, t110487, uint32_t(1)); })}; invoke(t110485, NM(204), SITE(74800), t110486, uint32_t(5)); }); });
}
return undefined;
}
// rnd 35140
Value w7833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t111024[] = {get(get(self, NM(32), SITE(75075)), NM(72), SITE(75076)), Value(830.0), Value(({ const Value t111025 = self; const Value t111027 = get(t111025, NM(86), SITE(75077)); const double t111028 = (num(t111027) + 1.0); set(t111025, NM(86), Value(t111028), SITE(75078)); t111028; }))}; call(G.hash_29, undefined, t111024, uint32_t(3)); });
}
// draw 37934
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value x_50267 = c[0]; Value w_50268 = c[1]; Value h4_50269 = c[2]; Value r_50270 = c[3]; 
Value g_50271 = ({ const Value t112249 = x_50267; ({ const Value t112250[] = {Value(0.0), Value(0.0), Value(0.0), h4_50269}; invoke(t112249, NM(225), SITE(76055), t112250, uint32_t(4)); }); });
(void)({ const Value t112251 = listed({listed({TX(6376), Value(0.0)}), listed({TX(6377), Value(0.35)}), listed({TX(6378), Value(0.6)}), listed({TX(5547), Value(0.8)}), listed({TX(6379), Value(1.0)})}); ({ const Value t112252[] = {Value(function(w7920, "", 1, {g_50271}, 2))}; invoke(t112251, NM(12), SITE(76056), t112252, uint32_t(1)); }); });
(void)({ const Value t112253 = g_50271; set(x_50267, NM(49), t112253, SITE(76057)); t112253; });
(void)({ const Value t112254 = x_50267; ({ const Value t112255[] = {Value(0.0), Value(0.0), w_50268, h4_50269}; invoke(t112254, NM(235), SITE(76058), t112255, uint32_t(4)); }); });
(void)({ const Value t112256[] = {x_50267, w_50268, h4_50269, Value(0.82), Value(0.1), TX(6380), r_50270}; call(G.hills_1069, undefined, t112256, uint32_t(7)); });
(void)({ const Value t112257[] = {x_50267, w_50268, h4_50269, Value(0.92), Value(0.08), TX(6381), r_50270}; call(G.hills_1069, undefined, t112257, uint32_t(7)); });
return undefined;
}
// function 41258
Value w7979(const Call& c) { (void)c;     Value a2_50492 = c[0]; 
return element(a2_50492, 0.0);
}
// function 41284
Value w7991(const Call& c) { (void)c;     Value t_50519 = c[0]; 
return ({ const Value t112795[] = {element(({ const Value t112796 = t_50519; ({ const Value t112797[] = {TX(25)}; invoke(t112796, NM(45), SITE(76347), t112797, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(76346)), undefined, t112795, uint32_t(1)); });
}
// on13 43363
Value f8071(Value a2_50870, Value b_50871, Value free4_50801, Value N8_50794) { 
Value k_50872 = ({ const Value t113481[] = {a2_50870, b_50871}; call(free4_50801, undefined, t113481, uint32_t(2)); });
return (truthy(({ const Value t113484 = ({ const Value t113483 = ({ const Value t113482 = k_50872; !truthy(t113482) ? t113482 : Value(less(get(k_50872, NM(1552), SITE(76844)), Value(0.0), 1)); }); !truthy(t113483) ? t113483 : Value(!equal(get(k_50872, NM(9), SITE(76845)), TX(5))); }); !truthy(t113484) ? t113484 : Value(!truthy(f8064(a2_50870, b_50871, 9.0, N8_50794))); })) ? k_50872 : null);
}
Value w8071(const Call& c) { (void)c; const Value free4_50801 = c.fn->held_()[0]; const Value N8_50794 = c.fn->held_()[1]; return Value(f8071(c[0], c[1], free4_50801, N8_50794)); }
// cc 44712
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51603 = c[0]; Value ph_51604 = c[1]; Value r_51605 = c[2]; 
Value a2_51606 = ({ const Value t114576[] = {Value((-0.6)), Value(0.6)}; call(r_51605, undefined, t114576, uint32_t(2)); }); double ca_51607 = std::cos(num(a2_51606)); double sa_51608 = std::sin(num(a2_51606)); Value k_51609 = ({ const Value t114577[] = {Value(9.0), Value(12.0)}; call(r_51605, undefined, t114577, uint32_t(2)); }); Value s0_51610 = ({ const Value t114578[] = {s2_51603, Value(7.0)}; call(G.hash_29, undefined, t114578, uint32_t(2)); }); Value s1_51611 = ({ const Value t114579[] = {s2_51603, Value(8.0)}; call(G.hash_29, undefined, t114579, uint32_t(2)); });
return Value(function(w8168, "", 3, {s0_51610, s1_51611, ph_51604, Value(ca_51607), Value(sa_51608), k_51609}, 2));
}
// low9 46198
Value w8238(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G14_52016 = num(c.fn->held_()[0]);  Value j_52020 = c[0]; 
Value v_52021 = ({ const Value t115599 = get(self, NM(2696), SITE(77876)); ({ const Value t115600[] = {j_52020}; invoke(t115599, NM(147), SITE(77877), t115600, uint32_t(1)); }); });
if (({ Value t115601 = v_52021; equal(t115601, ({ 0.0; undefined; })); })) {
{
(void)(v_52021 = Value(1000000000.0));
{ double q2_52022 = (-3000.0);
for (; (q2_52022 <= 3000.0); (void)(q2_52022 = (q2_52022 + 150.0))) {
(void)(v_52021 = Value(({ Value t115606 = v_52021; Jmin(num(t115606), num(({ const Value t115603 = get(self, NM(90), SITE(77878)); ({ const Value t115604[] = {Value(({ double t115605 = (num(j_52020) * G14_52016); (t115605 + q2_52022); }))}; invoke(t115603, NM(338), SITE(77879), t115604, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2696), SITE(77880)), NM(148), SITE(77881)), Value(300.0), 1)) {
(void)({ const Value t115607 = get(self, NM(2696), SITE(77882)); invoke(t115607, NM(149), SITE(77883), nullptr, uint32_t(0)); });
}
(void)({ const Value t115608 = get(self, NM(2696), SITE(77884)); ({ const Value t115609[] = {j_52020, v_52021}; invoke(t115608, NM(150), SITE(77885), t115609, uint32_t(2)); }); });
}
}
return v_52021;
}
// constructor 46567
Value w8265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_52156 = c[0]; 
(void)({ const Value t116086 = view10_52156; set(self, NM(141), t116086, SITE(78351)); t116086; });
(void)({ const Value t116087 = get(view10_52156, NM(32), SITE(78352)); set(self, NM(32), t116087, SITE(78353)); t116087; });
(void)({ const Value t116088 = get(global(NM(39), SITE(78354)), NM(1275), SITE(78355)); set(self, NM(1274), t116088, SITE(78356)); t116088; });
(void)({ const Value t116089 = Value(array()); set(self, NM(156), t116089, SITE(78357)); t116089; });
(void)({ const Value t116090 = Value(object()); set(self, NM(2526), t116090, SITE(78358)); t116090; });
(void)({ const Value t116091 = construct(global(NM(369), SITE(78359)), nullptr, uint32_t(0)); set(self, NM(1949), t116091, SITE(78360)); t116091; });
(void)({ const Value t116092 = construct(global(NM(369), SITE(78361)), nullptr, uint32_t(0)); set(self, NM(2711), t116092, SITE(78362)); t116092; });
(void)({ const Value t116093 = Value(array()); set(self, NM(1423), t116093, SITE(78363)); t116093; });
(void)({ const Value t116094 = Value(array()); set(self, NM(1299), t116094, SITE(78364)); t116094; });
(void)({ const double t116095 = 0.0; set(self, NM(86), Value(t116095), SITE(78365)); t116095; });
return self;
}
// launch 46612
Value w8269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52174 = c[0]; Value k_52175 = c[1]; 
Value R3_52176 = element(G.RATES2_1288, k_52175); Value r_52177 = get(self, NM(1274), SITE(78441)); Value z_52178 = ({ const Value t116157[] = {element(get(R3_52176, NM(74), SITE(78442)), 0.0), element(get(R3_52176, NM(74), SITE(78443)), 1.0), call(r_52177, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116157, uint32_t(3)); }); double m3_52179 = ({ Value t116158 = get(K_52174, NM(154), SITE(78444)); (num(t116158) / num(add(z_52178, get(K_52174, NM(249), SITE(78445))))); }); Value L2_52180 = ({ Value t116162 = get(K_52174, NM(81), SITE(78446)); add(t116162, Value((({ Value t116161 = get(get(K_52174, NM(204), SITE(78447)), NM(0), SITE(78448)); (num(t116161) - num(({ const Value t116159 = K_52174; ({ const Value t116160[] = {get(K_52174, NM(81), SITE(78449)), z_52178}; invoke(t116159, NM(260), SITE(78450), t116160, uint32_t(2)); }); }))); }) / m3_52179))); }); Value Q_52181 = ({ Value t116166 = get(K_52174, NM(81), SITE(78451)); add(t116166, Value((({ Value t116165 = get(K_52174, NM(264), SITE(78452)); (num(t116165) - num(({ const Value t116163 = K_52174; ({ const Value t116164[] = {get(K_52174, NM(81), SITE(78453)), z_52178}; invoke(t116163, NM(260), SITE(78454), t116164, uint32_t(2)); }); }))); }) / m3_52179))); }); double W6_52182 = (num(Q_52181) - num(L2_52180)); double wd_52183 = (less(get(get(K_52174, NM(91), SITE(78455)), NM(237), SITE(78456)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_52184 = ({ const Value t116167 = get(get(K_52174, NM(92), SITE(78457)), NM(141), SITE(78458)); truthy(t116167) ? t116167 : Value(0.0); });
if (truthy(({ const Value t116169 = ({ const Value t116168 = get(K_52174, NM(387), SITE(78459)); !truthy(t116168) ? t116168 : get(R3_52176, NM(787), SITE(78460)); }); !truthy(t116169) ? t116169 : Value(less(z_52178, Value(45.0), 0)); }))) {
return null;
}
double sp_52185 = ({ double t116170 = Jmax(5.0, std::fabs(num(get(get(K_52174, NM(91), SITE(78461)), NM(237), SITE(78462))))); (t116170 * num(get(R3_52176, NM(154), SITE(78463)))); });
double rel_52186 = ((wd_52183 * sp_52185) - num(v_52184));
double s2_52187 = ((rel_52186 < 0.0) ? (-1.0) : 1.0);
(void)(rel_52186 = (s2_52187 * num(({ const Value t116171[] = {Value(std::fabs(rel_52186)), Value((W6_52182 / 13.0)), Value((W6_52182 / num(get(R3_52176, NM(798), SITE(78464)))))}; call(G.clamp_25, undefined, t116171, uint32_t(3)); }))));
Value X_52188 = ((s2_52187 < 0.0) ? add(Q_52181, Value(3.0)) : Value((num(L2_52180) - 3.0)));
Value e_52189 = made(SHAPE(1420), {k_52175, z_52178, X_52188, add(Value(rel_52186), v_52184), Value(rel_52186), Value(s2_52187), Value(wd_52183), Value(0.0), Value(({ double t116176 = (({ const Value t116172 = self; const Value t116174 = get(t116172, NM(86), SITE(78465)); const double t116175 = (num(t116174) + 1.0); set(t116172, NM(86), Value(t116175), SITE(78466)); t116175; }) * 7.0); (t116176 + double(i32((num(call(r_52177, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_52176, NM(787), SITE(78469))) ? Value(0.0) : ({ const Value t116177[] = {get(R3_52176, NM(2715), SITE(78467)), get(R3_52176, NM(2716), SITE(78468)), call(r_52177, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116177, uint32_t(3)); })), call(r_52177, undefined, nullptr, uint32_t(0)), Value(({ double t116178 = (less(call(r_52177, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t116178 * (1.5 + (3.0 * num(call(r_52177, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t116179 = get(self, NM(156), SITE(78470)); ({ const Value t116180[] = {e_52189}; invoke(t116179, NM(5), SITE(78471), t116180, uint32_t(1)); }); });
return e_52189;
}
// lampAt 48834
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value e_53541 = c[0]; Value r_53542 = c[1]; Value from3_53543 = c[2]; Value to_53544 = c[3]; Value t119181 = c[4]; if (t119181.undef()) t119181 = Value(0.16); Value soft9_53545 = t119181; 
Value u_53546 = ({ const Value t119182[] = {Value(((num(({ const Value t119183[] = {from3_53543, to_53544, r_53542}; call(G.mix_26, undefined, t119183, uint32_t(3)); })) - num(e_53541)) / num(soft9_53545)))}; call(G.clamp_25, undefined, t119182, uint32_t(1)); });
return (less(u_53546, Value(0.0), 2) ? Value(0.0) : (less(u_53546, Value(1.0), 3) ? Value(1.0) : ({ const Value t119184[] = {u_53546}; call(G.S5_1349, undefined, t119184, uint32_t(1)); })));
}
// constructor 49351
Value w8457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53649 = c[0]; 
(void)({ const Value t119461 = w_53649; set(self, NM(32), t119461, SITE(81006)); t119461; });
(void)({ const Value t119463 = ({ const Value t119462[] = {w_53649}; construct(G.Waters_317, t119462, uint32_t(1)); }); set(self, NM(302), t119463, SITE(81007)); t119463; });
(void)({ const Value t119464 = Value(array()); set(self, NM(295), t119464, SITE(81008)); t119464; });
(void)({ const Value t119465 = get(get(w_53649, NM(62), SITE(81009)), NM(365), SITE(81010)); set(self, NM(344), t119465, SITE(81011)); t119465; });
(void)({ const Value t119468 = ({ const Value t119466 = G.Z3_1380; ({ const Value t119467[] = {Value(function(w8458, "", 0, {}, 2))}; invoke(t119466, NM(41), SITE(81012), t119467, uint32_t(1)); }); }); set(self, NM(573), t119468, SITE(81013)); t119468; });
(void)({ const double t119469 = 0.0; set(self, NM(154), Value(t119469), SITE(81014)); t119469; });
return self;
}
// solid 49380
Value w8460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53660 = c[0]; 
Value w_53661 = get(self, NM(32), SITE(81040)); Value c2_53662 = ({ const Value t119500 = w_53661; ({ const Value t119501[] = {X_53660}; invoke(t119500, NM(64), SITE(81041), t119501, uint32_t(1)); }); }); double mid6_53663 = (num(({ Value t119502 = get(c2_53662, NM(324), SITE(81042)); add(t119502, get(c2_53662, NM(82), SITE(81043))); })) / 2.0); Value a2_53664 = get(({ const Value t119503 = w_53661; ({ const Value t119504[] = {Value((num(get(c2_53662, NM(324), SITE(81044))) - 1.0))}; invoke(t119503, NM(64), SITE(81045), t119504, uint32_t(1)); }); }), NM(67), SITE(81046)); Value b_53665 = get(({ const Value t119505 = w_53661; ({ const Value t119506[] = {add(get(c2_53662, NM(82), SITE(81047)), Value(1.0))}; invoke(t119505, NM(64), SITE(81048), t119506, uint32_t(1)); }); }), NM(67), SITE(81049));
return listed({a2_53664, b_53665, ({ const Value t119507[] = {X_53660, Value((mid6_53663 - 3000.0)), Value((mid6_53663 + 3000.0))}; call(G.ease_28, undefined, t119507, uint32_t(3)); })});
}
// bell3 53890
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54097 = c[0]; Value a2_54098 = c[1]; Value b_54099 = c[2]; Value h4_54100 = c[3]; Value w_54101 = c[4]; Value s2_54102 = c[5]; Value t120306 = c[6]; if (t120306.undef()) t120306 = Value(0.0); Value kind3_54103 = t120306; Value t120307 = c[7]; if (t120307.undef()) t120307 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_54104 = t120307; 
(void)({ const Value t120308 = P14_54097; ({ const Value t120309[] = {a2_54098, b_54099, w_54101, h4_54100, q2_54104}; invoke(t120308, NM(204), SITE(81527), t120309, uint32_t(5)); }); });
(void)({ const Value t120310 = P14_54097; ({ const Value t120311[] = {listed({listed({listed({a2_54098, add(b_54099, Value((num(h4_54100) * 0.4)))}), listed({add(a2_54098, w_54101), add(b_54099, Value((num(h4_54100) * 0.4)))})}), listed({listed({a2_54098, add(b_54099, Value((num(h4_54100) * 0.7)))}), listed({add(a2_54098, w_54101), add(b_54099, Value((num(h4_54100) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t120310, NM(205), SITE(81528), t120311, uint32_t(3)); }); });
(void)({ const Value t120312 = P14_54097; ({ const Value t120313[] = {add(a2_54098, Value((num(w_54101) * 0.28))), add(b_54099, Value((num(h4_54100) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54101) * 0.44)), Value((num(h4_54100) * 0.13)), s2_54102, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t120312, NM(214), SITE(81529), t120313, uint32_t(10)); }); });
(void)({ const Value t120314 = P14_54097; ({ const Value t120315[] = {add(a2_54098, Value((num(w_54101) * 0.36))), add(b_54099, Value((num(h4_54100) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54101) * 0.28)), Value((num(h4_54100) * 0.09)), add(s2_54102, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.0)})}; invoke(t120314, NM(214), SITE(81530), t120315, uint32_t(10)); }); });
if (equal(kind3_54103, Value(0.0))) {
(void)({ const Value t120316 = P14_54097; ({ const Value t120317[] = {listed({listed({Value((num(a2_54098) - 0.5)), add(b_54099, h4_54100)}), listed({add(a2_54098, Value((num(w_54101) / 2.0))), ({ Value t120318 = add(b_54099, h4_54100); add(t120318, Value((num(w_54101) * 0.55))); })}), listed({add(add(a2_54098, w_54101), Value(0.5)), add(b_54099, h4_54100)})}), ({ const Value t120319 = P14_54097; ({ const Value t120320[] = {G.TERRA_1444}; invoke(t120319, NM(209), SITE(81531), t120320, uint32_t(1)); }); })}; invoke(t120316, NM(203), SITE(81532), t120317, uint32_t(2)); }); });
} else {
if (equal(kind3_54103, Value(1.0))) {
{
(void)({ const Value t120321 = P14_54097; ({ const Value t120322[] = {add(a2_54098, Value((num(w_54101) * 0.12))), add(b_54099, h4_54100), Value((num(w_54101) * 0.76)), Value((num(w_54101) * 0.5)), q2_54104}; invoke(t120321, NM(204), SITE(81533), t120322, uint32_t(5)); }); });
(void)({ const Value t120323 = P14_54097; ({ const Value t120324[] = {listed({listed({a2_54098, ({ Value t120325 = add(b_54099, h4_54100); add(t120325, Value((num(w_54101) * 0.5))); })}), listed({add(a2_54098, Value((num(w_54101) * 0.1))), ({ Value t120326 = add(b_54099, h4_54100); add(t120326, Value((num(w_54101) * 0.95))); })}), listed({add(a2_54098, Value((num(w_54101) / 2.0))), ({ Value t120327 = add(b_54099, h4_54100); add(t120327, Value((num(w_54101) * 1.3))); })}), listed({add(a2_54098, Value((num(w_54101) * 0.9))), ({ Value t120328 = add(b_54099, h4_54100); add(t120328, Value((num(w_54101) * 0.95))); })}), listed({add(a2_54098, w_54101), ({ Value t120329 = add(b_54099, h4_54100); add(t120329, Value((num(w_54101) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t120323, NM(203), SITE(81534), t120324, uint32_t(2)); }); });
}
} else {
(void)({ const Value t120330 = P14_54097; ({ const Value t120331[] = {listed({listed({Value((num(a2_54098) - 0.3)), add(b_54099, h4_54100)}), listed({add(a2_54098, Value((num(w_54101) / 2.0))), ({ Value t120332 = add(b_54099, h4_54100); add(t120332, Value((num(h4_54100) * 0.55))); })}), listed({add(add(a2_54098, w_54101), Value(0.3)), add(b_54099, h4_54100)})}), ({ const Value t120333 = P14_54097; ({ const Value t120334[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t120333, NM(209), SITE(81535), t120334, uint32_t(1)); }); })}; invoke(t120330, NM(203), SITE(81536), t120331, uint32_t(2)); }); });
}
}
return undefined;
}
// cograil 54145
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value K_54239 = c[0]; Value i_54240 = c[1]; Value T4_54241 = c[2]; 
Value R3_54242 = ({ const Value t120789[] = {K_54239}; call(G.river3_1442, undefined, t120789, uint32_t(1)); }); Value z0_54243 = (truthy(R3_54242) ? Value(Jmax(300.0, num(add(({ const Value t120790[] = {get(K_54239, NM(90), SITE(81798)), get(i_54240, NM(81), SITE(81799))}; call(G.far2_345, undefined, t120790, uint32_t(2)); }), Value(26.0))))) : get(i_54240, NM(74), SITE(81800))); double d_54244 = (less(({ const Value t120791 = T4_54241; ({ const Value t120792[] = {Value(1.0)}; invoke(t120791, NM(97), SITE(81801), t120792, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_54245 = 26.0; Value l_54247 = Value(array());
Value head5_54248 = null;
{ double e_54257 = 0.0;
for (; (e_54257 <= n3_54245); (e_54257 = (e_54257 + 1.0))) {
(void)({ const Value t120794 = l_54247; ({ const Value t120795[] = {f8548(Value((e_54257 / n3_54245)), z0_54243, i_54240, d_54244, K_54239)}; invoke(t120794, NM(5), SITE(81802), t120795, uint32_t(1)); }); });
} }
const Value t120796 = K_54239; needObject(t120796); Value c2_54249 = get(t120796, NM(99), SITE(81803));
double top2_54250 = 1000000000.0; bool on13_54251 = false;
(void)({ const Value t120797 = c2_54249; invoke(t120797, NM(132), SITE(81804), nullptr, uint32_t(0)); });
for (Walk t120798(l_54247); t120798.next();) { const Value t120799 = listOf(t120798.now()); Value x_54258 = element(t120799, 0.0); Value y_54259 = element(t120799, 1.0);
{
if (less(y_54259, Value((top2_54250 + 0.5)), 0)) {
{
(void)({ const Value t120800 = c2_54249; const Value t120801 = element(t120800, (on13_54251 ? TX(87) : TX(88))); ({ const Value t120802[] = {x_54258, y_54259}; call(t120801, t120800, t120802, uint32_t(2)); }); });
(void)(on13_54251 = true);
(void)(head5_54248 = ({ const Value t120803 = l_54247; ({ const Value t120804[] = {Value(function(w8549, "", 1, {x_54258}, 2))}; invoke(t120803, NM(326), SITE(81805), t120804, uint32_t(1)); }); }));
(void)(top2_54250 = Jmin(top2_54250, num(y_54259)));
}
} else {
(void)(on13_54251 = false);
}
}
}
if ((({ Value t120805 = element(element(l_54247, 0.0), 1.0); (num(t120805) - top2_54250); }) < 14.0)) {
return undefined;
}
(void)({ const Value t120808 = ({ const Value t120806 = T4_54241; ({ const Value t120807[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t120806, NM(197), SITE(81806), t120807, uint32_t(1)); }); }); set(c2_54249, NM(131), t120808, SITE(81807)); t120808; });
(void)({ const double t120809 = 1.6; set(c2_54249, NM(135), Value(t120809), SITE(81808)); t120809; });
(void)({ const Value t120810 = c2_54249; invoke(t120810, NM(136), SITE(81809), nullptr, uint32_t(0)); });
if (truthy(head5_54248)) {
{
Value P14_54261 = ({ Value t120812 = ({ Obj* t120811 = object(4); copyInto(t120811, T4_54241); t120811->put(NM(76), element(head5_54248, 0.0)); t120811->put(NM(33), element(head5_54248, 1.0)); t120811->put(NM(191), Value(Jmax(num(element(head5_54248, 2.0)), 0.5))); Value{t120811}; }); f89(K_54239, t120812, made(SHAPE(171), {Value(d_54244)})); });
(void)({ const Value t120813 = P14_54261; ({ const Value t120814[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t120813, NM(123), SITE(81810), t120814, uint32_t(9)); }); });
(void)({ const Value t120815 = P14_54261; ({ const Value t120816[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_54240, NM(72), SITE(81811))}; invoke(t120815, NM(214), SITE(81812), t120816, uint32_t(9)); }); });
}
}
double u_54252 = ((std::sin(num(({ double t120817 = (num(get(K_54239, NM(94), SITE(81813))) * 0.035); add(Value(t120817), get(i_54240, NM(72), SITE(81814))); }))) + 1.0) / 2.0);
if ((less(get(K_54239, NM(68), SITE(81815)), Value(7.0), 1) && less(get(K_54239, NM(68), SITE(81816)), Value(21.0), 0))) {
for (Walk t120818(listed({Value((0.04 + (0.92 * u_54252))), Value((0.96 - (0.92 * u_54252)))})); t120818.next();) { Value v_54262 = t120818.now();
{
const Value t120819 = listOf(f8548(v_54262, z0_54243, i_54240, d_54244, K_54239)); Value x_54263 = element(t120819, 0.0); Value y_54264 = element(t120819, 1.0); Value m3_54265 = element(t120819, 2.0); const Value t120820 = listOf(f8548(Value(Jmin(1.0, num(add(v_54262, Value(0.03))))), z0_54243, i_54240, d_54244, K_54239)); Value x2_54266 = element(t120820, 0.0); Value y2_54267 = element(t120820, 1.0);
bool hid_54268 = false;
{ double q2_54272 = 0.0;
for (; ({ double t120822 = q2_54272; (t120822 < (num(v_54262) * n3_54245)); }); (q2_54272 = (q2_54272 + 1.0))) {
if (({ Value t120823 = element(element(l_54247, q2_54272), 1.0); less(t120823, Value((num(y_54264) - 1.0)), 0); })) {
(void)(hid_54268 = true);
}
} }
if (hid_54268) {
continue;
}
double a2_54269 = ({ double t120824 = (num(y2_54267) - num(y_54264)); std::atan2(t120824, (num(x2_54266) - num(x_54263))); }); double W6_54270 = Jmax(6.0, (17.0 * num(m3_54265))); double H5_54271 = Jmax(2.4, (4.0 * num(m3_54265)));
(void)({ const Value t120825 = c2_54249; invoke(t120825, NM(54), SITE(81817), nullptr, uint32_t(0)); });
(void)({ const Value t120826 = c2_54249; ({ const Value t120827[] = {x_54263, Value((num(y_54264) - 0.5))}; invoke(t120826, NM(153), SITE(81818), t120827, uint32_t(2)); }); });
(void)({ const Value t120828 = c2_54249; ({ const Value t120829[] = {Value(((std::fabs(a2_54269) > (M_PI / 2.0)) ? (a2_54269 + M_PI) : a2_54269))}; invoke(t120828, NM(526), SITE(81819), t120829, uint32_t(1)); }); });
(void)({ const Value t120832 = ({ const Value t120830 = T4_54241; ({ const Value t120831[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t120830, NM(197), SITE(81820), t120831, uint32_t(1)); }); }); set(c2_54249, NM(49), t120832, SITE(81821)); t120832; });
(void)({ const Value t120833 = c2_54249; ({ const Value t120834[] = {Value(((-W6_54270) / 2.0)), Value((-H5_54271)), Value(W6_54270), Value(H5_54271)}; invoke(t120833, NM(235), SITE(81822), t120834, uint32_t(4)); }); });
(void)({ const Value t120843 = ({ const Value t120835 = K_54239; ({ const Value t120836[] = {({ const Value t120837 = K_54239; ({ const Value t120838[] = {({ const Value t120839 = get(K_54239, NM(190), SITE(81823)); ({ const Value t120840[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t120839, NM(229), SITE(81824), t120840, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t120841 = get(K_54239, NM(190), SITE(81825)); ({ const Value t120842[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t120841, NM(171), SITE(81826), t120842, uint32_t(4)); }); }))))}; invoke(t120837, NM(189), SITE(81827), t120838, uint32_t(3)); }); })}; invoke(t120835, NM(188), SITE(81828), t120836, uint32_t(1)); }); }); set(c2_54249, NM(49), t120843, SITE(81829)); t120843; });
{ double e_54273 = 0.0;
for (; (e_54273 < 7.0); (e_54273 = (e_54273 + 1.0))) {
(void)({ const Value t120845 = c2_54249; ({ const Value t120846[] = {Value((((-0.45) + (e_54273 * 0.13)) * W6_54270)), Value(((-H5_54271) * 0.8)), Value((W6_54270 * 0.1)), Value((H5_54271 * 0.38))}; invoke(t120845, NM(235), SITE(81830), t120846, uint32_t(4)); }); });
} }
(void)({ const Value t120847 = get(T4_54241, NM(195), SITE(81831)); set(c2_54249, NM(131), t120847, SITE(81832)); t120847; });
(void)({ const double t120848 = 0.7; set(c2_54249, NM(135), Value(t120848), SITE(81833)); t120848; });
(void)({ const Value t120849 = c2_54249; ({ const Value t120850[] = {Value(((-W6_54270) / 2.0)), Value((-H5_54271)), Value(W6_54270), Value(H5_54271)}; invoke(t120849, NM(332), SITE(81834), t120850, uint32_t(4)); }); });
(void)({ const Value t120851 = c2_54249; invoke(t120851, NM(61), SITE(81835), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// out2 54676
Value w8592(const Call& c) { (void)c;     Value K_54592 = c[0]; 
return Value((less(get(get(K_54592, NM(91), SITE(82417)), NM(69), SITE(82418)), Value(0.3), 0) && less(get(get(K_54592, NM(190), SITE(82419)), NM(321), SITE(82420)), Value((-14.0)), 1)));
}
// function 54694
Value w8597(const Call& c) { Globals& G = *now_; (void)c;   const Value X_54613 = c.fn->held_()[0]; const Value wide4_54614 = c.fn->held_()[1];  Value q2_54615 = c[0]; 
return ({ const Value t121804 = ({ const bool t121801 = equal(get(q2_54615, NM(9), SITE(82444)), TX(159)); !t121801 ? Value(t121801) : ({ Value t121800 = G.AIR4_1473; element(t121800, get(q2_54615, NM(140), SITE(82445))); }); }); !truthy(t121804) ? t121804 : Value(({ double t121803 = std::fabs((num(X_54613) - num(get(q2_54615, NM(81), SITE(82446))))); less(Value(t121803), add(({ Value t121802 = G.AIR4_1473; element(t121802, get(q2_54615, NM(140), SITE(82447))); }), wide4_54614), 0); })); });
}
// overlift 54921
Value w8622(const Call& c) { Globals& G = *now_; (void)c;     Value K_54729 = c[0]; Value i_54730 = c[1]; 
(void)({ const Value t122161[] = {K_54729, i_54730, Value(100.0), Value(940.0)}; call(G.lift_1478, undefined, t122161, uint32_t(4)); });
return undefined;
}
// bath 55406
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value e_55031 = c[0]; 
return ({ const bool t122763 = (less(get(e_55031, NM(301), SITE(83037)), Value(160.0), 1) && less(get(e_55031, NM(301), SITE(83038)), Value(250.0), 0)); !t122763 ? Value(t122763) : ({ const Value t122762[] = {e_55031}; call(G.day2_1518, undefined, t122762, uint32_t(1)); }); });
}
// cheesefire 55891
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value K_55208 = c[0]; Value q2_55209 = c[1]; Value T4_55210 = c[2]; 
Value P14_55211 = f89(K_55208, T4_55210, undefined);
(void)({ const Value t123090 = P14_55211; ({ const Value t123091[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t123090, NM(205), SITE(83249), t123091, uint32_t(3)); }); });
(void)({ const Value t123092 = P14_55211; ({ const Value t123093[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t123092, NM(203), SITE(83250), t123093, uint32_t(2)); }); });
(void)({ const Value t123094 = P14_55211; ({ const Value t123095[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t123094, NM(204), SITE(83251), t123095, uint32_t(5)); }); });
(void)({ const Value t123096 = P14_55211; ({ const Value t123097[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t123096, NM(219), SITE(83252), t123097, uint32_t(6)); }); });
for (Walk t123098(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t123098.next();) { const Value t123099 = listOf(t123098.now()); Value w_55212 = element(t123099, 0.0); Value h4_55213 = element(t123099, 1.0); Value q3_55214 = element(t123099, 2.0);
{
double f3_55215 = (0.08 * std::sin(({ double t123100 = (num(get(K_55208, NM(94), SITE(83253))) * 9.0); (t123100 + (num(w_55212) * 20.0)); })));
(void)({ const Value t123101 = P14_55211; ({ const Value t123102[] = {listed({listed({Value((-num(w_55212))), Value(0.06)}), listed({Value(((-num(w_55212)) * 0.8)), Value((num(h4_55213) * 0.55))}), listed({Value(((-num(w_55212)) * 0.35)), Value((num(h4_55213) * 0.4))}), listed({Value(f3_55215), h4_55213}), listed({Value((num(w_55212) * 0.4)), Value((num(h4_55213) * 0.45))}), listed({Value((num(w_55212) * 0.85)), Value(((num(h4_55213) * 0.7) + f3_55215))}), listed({w_55212, Value(0.06)})}), ({ const Value t123103 = K_55208; ({ const Value t123104[] = {q3_55214, Value(0.9)}; invoke(t123103, NM(188), SITE(83254), t123104, uint32_t(2)); }); }), Value(false)}; invoke(t123101, NM(203), SITE(83255), t123102, uint32_t(3)); }); });
}
}
(void)({ const Value t123105 = P14_55211; ({ const Value t123106[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t123105, NM(220), SITE(83256), t123106, uint32_t(7)); }); });
(void)({ const Value t123107 = P14_55211; ({ const Value t123108[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t123107, NM(204), SITE(83257), t123108, uint32_t(5)); }); });
(void)({ const Value t123109 = P14_55211; ({ const Value t123110[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_55211, NM(196), SITE(83258)), Value(1.0)}; invoke(t123109, NM(205), SITE(83259), t123110, uint32_t(3)); }); });
{ double e_55216 = 0.0;
for (; (e_55216 < 3.0); (e_55216 = (e_55216 + 1.0))) {
{ double u_55217 = 0.0;
for (; (u_55217 < 2.0); (u_55217 = (u_55217 + 1.0))) {
(void)({ const Value t123113 = P14_55211; ({ const Value t123114[] = {Value((2.1 + (e_55216 * 0.82))), Value((0.84 + (u_55217 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t123113, NM(204), SITE(83260), t123114, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t123115[] = {K_55208}; call(G.out3_1533, undefined, t123115, uint32_t(1)); }))) {
{
(void)({ const Value t123116[] = {K_55208, q2_55209, Value(1.3), made(SHAPE(1451), {TX(608), Value((-1.0)), TX(915)})}; call(G.one3_1536, undefined, t123116, uint32_t(4)); });
(void)({ const Value t123117[] = {K_55208, q2_55209, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123117, uint32_t(5)); });
(void)({ const Value t123118 = K_55208; ({ const Value t123119[] = {add(get(q2_55209, NM(81), SITE(83261)), Value(6.3)), get(q2_55209, NM(74), SITE(83262)), ({ const Value t123120[] = {K_55208, get(q2_55209, NM(78), SITE(83263))}; call(G.kids_271, undefined, t123120, uint32_t(2)); })}; invoke(t123118, NM(96), SITE(83264), t123119, uint32_t(3)); }); });
}
}
return undefined;
}
// carver 55954
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value K_55248 = c[0]; Value q2_55249 = c[1]; Value T4_55250 = c[2]; 
Value P14_55251 = f89(K_55248, T4_55250, undefined);
for (Walk t123171(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t123171.next();) { const Value t123172 = listOf(t123171.now()); Value a2_55252 = element(t123172, 0.0); Value h4_55253 = element(t123172, 1.0);
{
(void)({ const Value t123173 = P14_55251; ({ const Value t123174[] = {listed({listed({Value((num(a2_55252) - 0.32)), Value(0.0)}), listed({Value((num(a2_55252) - 0.42)), Value((num(h4_55253) * 0.5))}), listed({Value((num(a2_55252) - 0.26)), Value((num(h4_55253) * 0.8))}), listed({Value((num(a2_55252) - 0.22)), h4_55253}), listed({add(a2_55252, Value(0.22)), h4_55253}), listed({add(a2_55252, Value(0.26)), Value((num(h4_55253) * 0.8))}), listed({add(a2_55252, Value(0.42)), Value((num(h4_55253) * 0.5))}), listed({add(a2_55252, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t123173, NM(203), SITE(83302), t123174, uint32_t(2)); }); });
(void)({ const Value t123175 = P14_55251; ({ const Value t123176[] = {Value((num(a2_55252) - 0.1)), Value((num(h4_55253) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123175, NM(207), SITE(83303), t123176, uint32_t(5)); }); });
(void)({ const Value t123177 = P14_55251; ({ const Value t123178[] = {add(a2_55252, Value(0.12)), Value((num(h4_55253) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123177, NM(207), SITE(83304), t123178, uint32_t(5)); }); });
}
}
(void)({ const Value t123179 = P14_55251; ({ const Value t123180[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t123179, NM(215), SITE(83305), t123180, uint32_t(5)); }); });
(void)({ const Value t123181 = P14_55251; ({ const Value t123182[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t123181, NM(203), SITE(83306), t123182, uint32_t(3)); }); });
if (truthy(({ const Value t123183[] = {K_55248}; call(G.out3_1533, undefined, t123183, uint32_t(1)); }))) {
(void)({ const Value t123184[] = {K_55248, q2_55249, Value(0.9), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(2.0), TX(6608)})}; call(G.one3_1536, undefined, t123184, uint32_t(4)); });
}
return undefined;
}
// passdogs 56028
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value K_55287 = c[0]; Value q2_55288 = c[1]; Value T4_55289 = c[2]; 
if (!truthy(({ const Value t123254[] = {K_55287}; call(G.out3_1533, undefined, t123254, uint32_t(1)); }))) {
return undefined;
}
Value g_55290 = ({ const Value t123255[] = {K_55287, Value(24.0), Value(0.9), Value((num(({ const Value t123256 = T4_55289; ({ const Value t123257[] = {Value(1.0)}; invoke(t123256, NM(97), SITE(83340), t123257, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123255, uint32_t(4)); });
(void)({ const Value t123258[] = {K_55287, q2_55288, get(g_55290, NM(0), SITE(83341)), made(SHAPE(1458), {Value((num(get(g_55290, NM(1204), SITE(83342))) * 4.4)), get(g_55290, NM(85), SITE(83343)), Value(2.0), TX(1673), TX(1976), TX(1976)})}; call(G.one3_1536, undefined, t123258, uint32_t(4)); });
for (Walk t123259(listed({Value(1.6), Value(3.0)})); t123259.next();) { Value e_55291 = t123259.now();
{
(void)({ const Value t123260 = K_55287; ({ const Value t123261[] = {TX(495), ({ Value t123263 = ({ Value t123262 = get(q2_55288, NM(81), SITE(83344)); add(t123262, get(g_55290, NM(0), SITE(83345))); }); add(t123263, Value((num(get(g_55290, NM(85), SITE(83346))) * num(e_55291)))); }), get(q2_55288, NM(74), SITE(83347)), made(SHAPE(1183), {get(g_55290, NM(85), SITE(83348)), add(Value((num(get(g_55290, NM(1204), SITE(83349))) * 3.0)), e_55291), (less(e_55291, Value(2.0), 1) ? TX(6616) : TX(6617)), Value(1.35), Value((num(get(K_55287, NM(94), SITE(83350))) * 4.0))})}; invoke(t123260, NM(914), SITE(83351), t123261, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 56463
Value w8790(const Call& c) { (void)c;     Value K_55417 = c[0]; Value i_55418 = c[1]; Value B8_55419 = c[2]; Value T4_55420 = c[3]; 
const Value t123493 = K_55417; needObject(t123493); Value c2_55421 = get(t123493, NM(99), SITE(83498)); Value css11_55422 = get(t123493, NM(188), SITE(83499));
(void)({ Value t123498 = ({ const Value t123494 = B8_55419; ({ const Value t123495[] = {Value((-9.4))}; invoke(t123494, NM(76), SITE(83500), t123495, uint32_t(1)); }); }); Value t123499 = ({ const Value t123496 = B8_55419; ({ const Value t123497[] = {Value(0.0)}; invoke(t123496, NM(198), SITE(83501), t123497, uint32_t(1)); }); }); Value t123500 = get(B8_55419, NM(191), SITE(83502)); f194(K_55417, t123498, t123499, t123500, made(SHAPE(1466), {Value(13.0), Value(2.0), get(i_55418, NM(72), SITE(83503)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t123501 = B8_55419; ({ const Value t123502[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t123503 = T4_55420; ({ const Value t123504[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t123503, NM(601), SITE(83504), t123504, uint32_t(1)); }); })}; invoke(t123501, NM(227), SITE(83505), t123502, uint32_t(5)); }); });
(void)({ const Value t123505 = T4_55420; ({ const Value t123506[] = {B8_55419}; invoke(t123505, NM(392), SITE(83506), t123506, uint32_t(1)); }); });
(void)({ const Value t123507 = c2_55421; invoke(t123507, NM(54), SITE(83507), nullptr, uint32_t(0)); });
(void)({ const Value t123508 = B8_55419; ({ const Value t123509[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t123510 = T4_55420; ({ const Value t123511[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t123510, NM(601), SITE(83508), t123511, uint32_t(1)); }); })}; invoke(t123508, NM(227), SITE(83509), t123509, uint32_t(5)); }); });
(void)({ const Value t123512 = B8_55419; ({ const Value t123513[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t123514 = T4_55420; ({ const Value t123515[] = {(less(get(K_55417, NM(300), SITE(83510)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t123514, NM(601), SITE(83511), t123515, uint32_t(1)); }); })}; invoke(t123512, NM(242), SITE(83512), t123513, uint32_t(2)); }); });
for (Walk t123516(listed({Value(5.0), Value(7.4)})); t123516.next();) { Value x_55423 = t123516.now();
{
(void)({ const Value t123517 = B8_55419; ({ const Value t123518[] = {x_55423, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123519 = T4_55420; ({ const Value t123520[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t123519, NM(601), SITE(83513), t123520, uint32_t(1)); }); })}; invoke(t123517, NM(227), SITE(83514), t123518, uint32_t(5)); }); });
(void)({ const Value t123521 = B8_55419; ({ const Value t123522[] = {x_55423, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123523 = T4_55420; ({ const Value t123524[] = {Value(0.9)}; invoke(t123523, NM(280), SITE(83515), t123524, uint32_t(1)); }); }), Value(false)}; invoke(t123521, NM(227), SITE(83516), t123522, uint32_t(6)); }); });
(void)({ const Value t123525 = B8_55419; ({ const Value t123526[] = {listed({listed({listed({add(x_55423, Value(0.85)), Value(0.9)}), listed({add(x_55423, Value(0.85)), Value(2.2)})}), listed({listed({x_55423, Value(1.6)}), listed({add(x_55423, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t123525, NM(205), SITE(83517), t123526, uint32_t(3)); }); });
for (Walk t123527(listed({Value(0.0), Value(1.0)})); t123527.next();) { Value s2_55424 = t123527.now();
(void)({ const Value t123528 = B8_55419; ({ const Value t123529[] = {listed({listed({add(x_55423, Value((num(s2_55424) * 1.7))), Value(0.9)}), listed({add(x_55423, Value((num(s2_55424) * 1.7))), Value(2.2)}), listed({add(x_55423, Value((truthy(s2_55424) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_55423, Value((truthy(s2_55424) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t123530 = T4_55420; ({ const Value t123531[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t123530, NM(601), SITE(83518), t123531, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t123528, NM(242), SITE(83519), t123529, uint32_t(4)); }); });
}
(void)({ const Value t123532 = B8_55419; ({ const Value t123533[] = {Value((num(x_55423) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123534 = T4_55420; ({ const Value t123535[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123534, NM(601), SITE(83520), t123535, uint32_t(1)); }); })}; invoke(t123532, NM(227), SITE(83521), t123533, uint32_t(5)); }); });
(void)({ const Value t123536 = B8_55419; ({ const Value t123537[] = {add(x_55423, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123538 = T4_55420; ({ const Value t123539[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123538, NM(601), SITE(83522), t123539, uint32_t(1)); }); })}; invoke(t123536, NM(227), SITE(83523), t123537, uint32_t(5)); }); });
}
}
(void)({ const Value t123540 = B8_55419; ({ const Value t123541[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t123542 = T4_55420; ({ const Value t123543[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t123542, NM(601), SITE(83524), t123543, uint32_t(1)); }); })}; invoke(t123540, NM(227), SITE(83525), t123541, uint32_t(5)); }); });
(void)({ const Value t123544 = B8_55419; ({ const Value t123545[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t123546 = T4_55420; ({ const Value t123547[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t123546, NM(601), SITE(83526), t123547, uint32_t(1)); }); })}; invoke(t123544, NM(227), SITE(83527), t123545, uint32_t(5)); }); });
(void)({ const Value t123548 = B8_55419; ({ const Value t123549[] = {({ Value t123550 = listed({TX(6628), TX(6629), TX(6630)}); element(t123550, Jmod(num(get(i_55418, NM(72), SITE(83528))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t123551[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_55422, undefined, t123551, uint32_t(2)); }), Value(700.0)}; invoke(t123548, NM(60), SITE(83529), t123549, uint32_t(6)); }); });
{ double e_55425 = 0.0;
for (; (e_55425 < 5.0); (e_55425 = (e_55425 + 1.0))) {
{ double q2_55426 = 0.0;
for (; ({ double t123554 = q2_55426; (t123554 < (3.0 - double(i32(e_55425) & i32(1.0)))); }); (q2_55426 = (q2_55426 + 1.0))) {
{
(void)({ const Value t123555 = c2_55421; invoke(t123555, NM(132), SITE(83530), nullptr, uint32_t(0)); });
(void)({ const Value t123556 = c2_55421; ({ const Value t123557[] = {({ const Value t123558 = B8_55419; ({ const Value t123559[] = {Value((12.4 + (e_55425 * 0.32)))}; invoke(t123558, NM(76), SITE(83531), t123559, uint32_t(1)); }); }), ({ const Value t123560 = B8_55419; ({ const Value t123561[] = {Value((0.16 + (q2_55426 * 0.3)))}; invoke(t123560, NM(198), SITE(83532), t123561, uint32_t(1)); }); }), Value((0.15 * num(get(B8_55419, NM(191), SITE(83533))))), Value(0.0), Value(7.0)}; invoke(t123556, NM(146), SITE(83534), t123557, uint32_t(5)); }); });
(void)({ const Value t123565 = ({ const Value t123562[] = {({ const Value t123563 = T4_55420; ({ const Value t123564[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t123563, NM(601), SITE(83535), t123564, uint32_t(1)); }); })}; call(css11_55422, undefined, t123562, uint32_t(1)); }); set(c2_55421, NM(49), t123565, SITE(83536)); t123565; });
(void)({ const Value t123566 = c2_55421; invoke(t123566, NM(134), SITE(83537), nullptr, uint32_t(0)); });
(void)({ const Value t123567 = get(T4_55420, NM(196), SITE(83538)); set(c2_55421, NM(131), t123567, SITE(83539)); t123567; });
(void)({ const double t123568 = 0.6; set(c2_55421, NM(135), Value(t123568), SITE(83540)); t123568; });
(void)({ const Value t123569 = c2_55421; invoke(t123569, NM(136), SITE(83541), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t123574 = ({ const Value t123570 = B8_55419; ({ const Value t123571[] = {Value((-11.4))}; invoke(t123570, NM(76), SITE(83542), t123571, uint32_t(1)); }); }); Value t123575 = ({ const Value t123572 = B8_55419; ({ const Value t123573[] = {Value(0.0)}; invoke(t123572, NM(198), SITE(83543), t123573, uint32_t(1)); }); }); Value t123576 = get(B8_55419, NM(191), SITE(83544)); f193(K_55417, t123574, t123575, t123576, 7.0, get(i_55418, NM(72), SITE(83545))); });
(void)({ const Value t123577 = c2_55421; invoke(t123577, NM(61), SITE(83546), nullptr, uint32_t(0)); });
return undefined;
}
// city 57375
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value K_55775 = c[0]; Value i_55776 = c[1]; Value T4_55777 = c[2]; 
const Value t124366 = K_55775; needObject(t124366); Value c2_55778 = get(t124366, NM(99), SITE(83982)); Value css11_55779 = get(t124366, NM(188), SITE(83983)); Value mixc12_55780 = get(t124366, NM(189), SITE(83984)); Value L2_55781 = get(t124366, NM(190), SITE(83985)); Value time_55782 = get(t124366, NM(94), SITE(83986)); const Value t124367 = T4_55777; needObject(t124367); Value r_55783 = get(t124367, NM(97), SITE(83987)); double m3_55784 = Jmax((num(get(T4_55777, NM(191), SITE(83988))) * 1.1), 0.085); double y_55785 = (({ Value t124368 = get(T4_55777, NM(33), SITE(83989)); Jmin(num(t124368), num(add(get(K_55775, NM(574), SITE(83990)), Value(1.0)))); }) + 1.0); Value P14_55786 = ({ const Value t124369[] = {K_55775, get(T4_55777, NM(76), SITE(83991)), Value(y_55785), Value(m3_55784), get(T4_55777, NM(195), SITE(83992))}; call(G.pen3_1569, undefined, t124369, uint32_t(5)); }); Value n3_55787 = get(L2_55781, NM(292), SITE(83993)); Value hz_55788 = get(T4_55777, NM(337), SITE(83994));
if (less(n3_55787, Value(0.05), 1)) {
{
double R3_55791 = (1500.0 * m3_55784); Value g_55792 = ({ const Value t124370 = c2_55778; ({ const Value t124371[] = {get(T4_55777, NM(76), SITE(83995)), Value(y_55785), Value(0.0), get(T4_55777, NM(76), SITE(83996)), Value(y_55785), Value(R3_55791)}; invoke(t124370, NM(236), SITE(83997), t124371, uint32_t(6)); }); });
(void)({ const Value t124372 = g_55792; ({ const Value t124373[] = {Value(0.0), ({ const Value t124374[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_55787)))}; call(css11_55779, undefined, t124374, uint32_t(2)); })}; invoke(t124372, NM(226), SITE(83998), t124373, uint32_t(2)); }); });
(void)({ const Value t124375 = g_55792; ({ const Value t124376[] = {Value(0.35), ({ const Value t124377[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_55787)))}; call(css11_55779, undefined, t124377, uint32_t(2)); })}; invoke(t124375, NM(226), SITE(83999), t124376, uint32_t(2)); }); });
(void)({ const Value t124378 = g_55792; ({ const Value t124379[] = {Value(1.0), ({ const Value t124380[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_55779, undefined, t124380, uint32_t(2)); })}; invoke(t124378, NM(226), SITE(84000), t124379, uint32_t(2)); }); });
(void)({ const Value t124381 = c2_55778; invoke(t124381, NM(54), SITE(84001), nullptr, uint32_t(0)); });
(void)({ const Value t124382 = c2_55778; ({ const Value t124383[] = {Value(0.0), Value(y_55785)}; invoke(t124382, NM(153), SITE(84002), t124383, uint32_t(2)); }); });
(void)({ const Value t124384 = c2_55778; ({ const Value t124385[] = {Value(1.0), Value(0.55)}; invoke(t124384, NM(128), SITE(84003), t124385, uint32_t(2)); }); });
(void)({ const Value t124386 = c2_55778; ({ const Value t124387[] = {Value(0.0), Value((-y_55785))}; invoke(t124386, NM(153), SITE(84004), t124387, uint32_t(2)); }); });
(void)({ const Value t124388 = g_55792; set(c2_55778, NM(49), t124388, SITE(84005)); t124388; });
(void)({ const Value t124389 = c2_55778; ({ const Value t124390[] = {Value((num(get(T4_55777, NM(76), SITE(84006))) - R3_55791)), Value((y_55785 - R3_55791)), Value((2.0 * R3_55791)), Value(R3_55791)}; invoke(t124389, NM(235), SITE(84007), t124390, uint32_t(4)); }); });
(void)({ const Value t124391 = c2_55778; invoke(t124391, NM(61), SITE(84008), nullptr, uint32_t(0)); });
}
}
Value body3_55789 = ({ const Value t124392[] = {({ const Value t124393[] = {({ const Value t124394[] = {({ const Value t124395 = K_55775; ({ const Value t124396[] = {get(i_55776, NM(74), SITE(84009))}; invoke(t124395, NM(248), SITE(84010), t124396, uint32_t(1)); }); }), get(L2_55781, NM(238), SITE(84011)), Value(0.3)}; call(mixc12_55780, undefined, t124394, uint32_t(3)); }), (less(get(L2_55781, NM(223), SITE(84013)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_55781, NM(62), SITE(84012))), Value(0.35)}; call(mixc12_55780, undefined, t124393, uint32_t(3)); })}; call(css11_55779, undefined, t124392, uint32_t(1)); });
(void)({ const double t124397 = 0.7; set(c2_55778, NM(135), Value(t124397), SITE(84014)); t124397; });
Value win3_55790 = Value(array());
{ double j_55793 = 0.0;
for (; (j_55793 < 22.0); (j_55793 = (j_55793 + 1.0))) {
{
double a2_55794 = ({ double t124400 = ((j_55793 - 11.0) * 46.0); (t124400 + (26.0 * num(({ const Value t124399[] = {Value(1.0), Value(j_55793)}; call(r_55783, undefined, t124399, uint32_t(2)); })))); }); double mid6_55795 = (1.0 - (std::fabs((j_55793 - 11.0)) / 11.0)); double h4_55796 = ({ double t124403 = (26.0 + (40.0 * num(({ const Value t124401[] = {Value(2.0), Value(j_55793)}; call(r_55783, undefined, t124401, uint32_t(2)); })))); (t124403 + ((110.0 * mid6_55795) * num(({ const Value t124402[] = {Value(3.0), Value(j_55793)}; call(r_55783, undefined, t124402, uint32_t(2)); })))); }); double w_55797 = (30.0 + (34.0 * num(({ const Value t124404[] = {Value(4.0), Value(j_55793)}; call(r_55783, undefined, t124404, uint32_t(2)); }))));
(void)({ const Value t124405 = P14_55786; ({ const Value t124406[] = {Value(a2_55794), Value((-6.0)), Value(w_55797), Value((h4_55796 + 6.0)), body3_55789, Value(false)}; invoke(t124405, NM(204), SITE(84015), t124406, uint32_t(6)); }); });
double k_55798 = Jmax(2.0, double(i32((h4_55796 / 16.0)) | i32(0.0)));
{ double e_55799 = 0.0;
for (; (e_55799 < k_55798); (e_55799 = (e_55799 + 1.0))) {
{ double q2_55800 = 0.0;
for (; (q2_55800 < 3.0); (q2_55800 = (q2_55800 + 1.0))) {
if (less(({ const Value t124409[] = {Value(({ double t124410 = (30.0 + (e_55799 * 3.0)); (t124410 + q2_55800); })), Value(j_55793)}; call(r_55783, undefined, t124409, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t124411 = win3_55790; ({ const Value t124412[] = {listed({Value((a2_55794 + ((w_55797 * (q2_55800 + 0.5)) / 3.0))), Value(((h4_55796 * (e_55799 + 0.7)) / k_55798)), ({ const Value t124413[] = {Value(5.0), Value(j_55793)}; call(r_55783, undefined, t124413, uint32_t(2)); })})}; invoke(t124411, NM(5), SITE(84016), t124412, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_55787, Value(0.2), 1) && less(({ const Value t124414[] = {Value(6.0), Value(j_55793)}; call(r_55783, undefined, t124414, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t124419 = ({ const Value t124415[] = {({ Value t124418 = G.NEON2_1566; element(t124418, ({ Value t124417 = G.COLS2_1598; element(t124417, double(i32((num(({ const Value t124416[] = {Value(7.0), Value(j_55793)}; call(r_55783, undefined, t124416, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_55787)))}; call(css11_55779, undefined, t124415, uint32_t(2)); }); set(c2_55778, NM(49), t124419, SITE(84017)); t124419; });
(void)({ const Value t124420 = c2_55778; ({ const Value t124421[] = {({ const Value t124422 = P14_55786; ({ const Value t124423[] = {Value(a2_55794)}; invoke(t124422, NM(76), SITE(84018), t124423, uint32_t(1)); }); }), Value((num(({ const Value t124424 = P14_55786; ({ const Value t124425[] = {Value(h4_55796)}; invoke(t124424, NM(198), SITE(84019), t124425, uint32_t(1)); }); })) - 0.6)), Value((w_55797 * m3_55784)), Value(1.3)}; invoke(t124420, NM(235), SITE(84020), t124421, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t124426 = P14_55786; ({ const Value t124427[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_55789, Value(false)}; invoke(t124426, NM(203), SITE(84021), t124427, uint32_t(3)); }); });
(void)({ const Value t124428 = P14_55786; ({ const Value t124429[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t124428, NM(205), SITE(84022), t124429, uint32_t(1)); }); });
(void)({ const Value t124430 = T4_55777; ({ const Value t124431[] = {Value(94.0), Value(302.0)}; invoke(t124430, NM(1067), SITE(84023), t124431, uint32_t(2)); }); });
if (less(n3_55787, Value(0.1), 1)) {
{
(void)({ const Value t124433 = ({ const Value t124432[] = {G.WARM8_1563, Value((0.8 * num(n3_55787)))}; call(css11_55779, undefined, t124432, uint32_t(2)); }); set(c2_55778, NM(49), t124433, SITE(84024)); t124433; });
for (Walk t124434(win3_55790); t124434.next();) { const Value t124435 = listOf(t124434.now()); Value a2_55801 = element(t124435, 0.0); Value b_55802 = element(t124435, 1.0); Value q2_55803 = element(t124435, 2.0);
(void)({ const Value t124436 = c2_55778; ({ const Value t124437[] = {({ const Value t124438 = P14_55786; ({ const Value t124439[] = {a2_55801}; invoke(t124438, NM(76), SITE(84025), t124439, uint32_t(1)); }); }), ({ const Value t124440 = P14_55786; ({ const Value t124441[] = {b_55802}; invoke(t124440, NM(198), SITE(84026), t124441, uint32_t(1)); }); }), Value((less(q2_55803, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t124436, NM(235), SITE(84027), t124437, uint32_t(4)); }); });
}
(void)({ const Value t124443 = ({ const Value t124442[] = {G.WHITE9_1562, Value((0.9 * num(n3_55787)))}; call(css11_55779, undefined, t124442, uint32_t(2)); }); set(c2_55778, NM(49), t124443, SITE(84028)); t124443; });
(void)({ const Value t124444 = c2_55778; ({ const Value t124445[] = {({ const Value t124446 = P14_55786; ({ const Value t124447[] = {Value(84.0)}; invoke(t124446, NM(76), SITE(84029), t124447, uint32_t(1)); }); }), ({ const Value t124448 = P14_55786; ({ const Value t124449[] = {Value(246.0)}; invoke(t124448, NM(198), SITE(84030), t124449, uint32_t(1)); }); }), Value((20.0 * m3_55784)), Value(1.4)}; invoke(t124444, NM(235), SITE(84031), t124445, uint32_t(4)); }); });
}
}
(void)({ const Value t124450 = c2_55778; invoke(t124450, NM(132), SITE(84032), nullptr, uint32_t(0)); });
(void)({ const Value t124451 = c2_55778; ({ const Value t124452[] = {({ const Value t124453 = P14_55786; ({ const Value t124454[] = {Value((-330.0))}; invoke(t124453, NM(76), SITE(84033), t124454, uint32_t(1)); }); }), ({ const Value t124455 = P14_55786; ({ const Value t124456[] = {Value(70.0)}; invoke(t124455, NM(198), SITE(84034), t124456, uint32_t(1)); }); }), Value((66.0 * m3_55784)), Value(0.0), Value(G.TAU31_1561)}; invoke(t124451, NM(146), SITE(84035), t124452, uint32_t(5)); }); });
(void)({ const Value t124460 = (less(n3_55787, Value(0.2), 1) ? ({ const Value t124457[] = {({ Value t124459 = G.NEON2_1566; element(t124459, ({ Value t124458 = G.COLS2_1598; element(t124458, Jmod(std::floor((num(time_55782) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_55787)))}; call(css11_55779, undefined, t124457, uint32_t(2)); }) : get(T4_55777, NM(195), SITE(84036))); set(c2_55778, NM(131), t124460, SITE(84037)); t124460; });
(void)({ const double t124461 = 1.0; set(c2_55778, NM(135), Value(t124461), SITE(84038)); t124461; });
(void)({ const Value t124462 = c2_55778; invoke(t124462, NM(136), SITE(84039), nullptr, uint32_t(0)); });
{ double e_55804 = 0.0;
for (; (e_55804 < 6.0); (e_55804 = (e_55804 + 1.0))) {
{
double t_55805 = ({ double t124465 = (num(time_55782) * 0.02); (t124465 + (({ double t124464 = e_55804; (t124464 * G.TAU31_1561); }) / 12.0)); });
(void)({ const Value t124466 = c2_55778; ({ const Value t124467[] = {Value((num(({ const Value t124468 = P14_55786; ({ const Value t124469[] = {Value((-330.0))}; invoke(t124468, NM(76), SITE(84040), t124469, uint32_t(1)); }); })) - ((std::cos(t_55805) * 66.0) * m3_55784))), Value((num(({ const Value t124470 = P14_55786; ({ const Value t124471[] = {Value(70.0)}; invoke(t124470, NM(198), SITE(84041), t124471, uint32_t(1)); }); })) - ((std::sin(t_55805) * 66.0) * m3_55784)))}; invoke(t124466, NM(139), SITE(84042), t124467, uint32_t(2)); }); });
(void)({ const Value t124472 = c2_55778; ({ const Value t124473[] = {add(({ const Value t124474 = P14_55786; ({ const Value t124475[] = {Value((-330.0))}; invoke(t124474, NM(76), SITE(84043), t124475, uint32_t(1)); }); }), Value(((std::cos(t_55805) * 66.0) * m3_55784))), add(({ const Value t124476 = P14_55786; ({ const Value t124477[] = {Value(70.0)}; invoke(t124476, NM(198), SITE(84044), t124477, uint32_t(1)); }); }), Value(((std::sin(t_55805) * 66.0) * m3_55784)))}; invoke(t124472, NM(138), SITE(84045), t124473, uint32_t(2)); }); });
}
} }
(void)({ const Value t124478 = c2_55778; invoke(t124478, NM(54), SITE(84046), nullptr, uint32_t(0)); });
(void)({ const double t124479 = 0.4; set(c2_55778, NM(151), Value(t124479), SITE(84047)); t124479; });
(void)({ const Value t124480 = c2_55778; invoke(t124480, NM(136), SITE(84048), nullptr, uint32_t(0)); });
(void)({ const Value t124481 = c2_55778; invoke(t124481, NM(61), SITE(84049), nullptr, uint32_t(0)); });
(void)({ const Value t124482 = P14_55786; ({ const Value t124483[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t124482, NM(205), SITE(84050), t124483, uint32_t(1)); }); });
if (less(n3_55787, Value(0.4), 1)) {
for (Walk t124484(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t124484.next();) { const Value t124485 = listOf(t124484.now()); Value a2_55806 = element(t124485, 0.0); Value sp_55807 = element(t124485, 1.0);
{
double t_55808 = (std::sin((num(time_55782) * num(sp_55807))) * 0.5); double L1_55809 = (900.0 * m3_55784); Value x_55810 = ({ const Value t124486 = P14_55786; ({ const Value t124487[] = {a2_55806}; invoke(t124486, NM(76), SITE(84051), t124487, uint32_t(1)); }); }); Value y02_55811 = ({ const Value t124488 = P14_55786; ({ const Value t124489[] = {Value(60.0)}; invoke(t124488, NM(198), SITE(84052), t124489, uint32_t(1)); }); }); Value g_55812 = ({ const Value t124490 = c2_55778; ({ const Value t124491[] = {x_55810, y02_55811, add(x_55810, Value((std::sin(t_55808) * L1_55809))), Value((num(y02_55811) - (std::cos(t_55808) * L1_55809)))}; invoke(t124490, NM(225), SITE(84053), t124491, uint32_t(4)); }); });
(void)({ const Value t124492 = g_55812; ({ const Value t124493[] = {Value(0.0), ({ const Value t124494[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_55787)))}; call(css11_55779, undefined, t124494, uint32_t(2)); })}; invoke(t124492, NM(226), SITE(84054), t124493, uint32_t(2)); }); });
(void)({ const Value t124495 = g_55812; ({ const Value t124496[] = {Value(1.0), ({ const Value t124497[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_55779, undefined, t124497, uint32_t(2)); })}; invoke(t124495, NM(226), SITE(84055), t124496, uint32_t(2)); }); });
(void)({ const Value t124498 = g_55812; set(c2_55778, NM(49), t124498, SITE(84056)); t124498; });
(void)({ const Value t124499 = c2_55778; invoke(t124499, NM(132), SITE(84057), nullptr, uint32_t(0)); });
(void)({ const Value t124500 = c2_55778; ({ const Value t124501[] = {x_55810, y02_55811}; invoke(t124500, NM(139), SITE(84058), t124501, uint32_t(2)); }); });
(void)({ const Value t124502 = c2_55778; ({ const Value t124503[] = {add(x_55810, Value((std::sin((t_55808 - 0.03)) * L1_55809))), Value((num(y02_55811) - (std::cos((t_55808 - 0.03)) * L1_55809)))}; invoke(t124502, NM(138), SITE(84059), t124503, uint32_t(2)); }); });
(void)({ const Value t124504 = c2_55778; ({ const Value t124505[] = {add(x_55810, Value((std::sin((t_55808 + 0.03)) * L1_55809))), Value((num(y02_55811) - (std::cos((t_55808 + 0.03)) * L1_55809)))}; invoke(t124504, NM(138), SITE(84060), t124505, uint32_t(2)); }); });
(void)({ const Value t124506 = c2_55778; invoke(t124506, NM(134), SITE(84061), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// trailers 57508
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value K_55856 = c[0]; Value i_55857 = c[1]; Value T4_55858 = c[2]; 
const Value t124690 = T4_55858; needObject(t124690); Value r_55859 = get(t124690, NM(97), SITE(84175)); Value P14_55860 = ({ const Value t124691[] = {K_55856, get(T4_55858, NM(76), SITE(84176)), add(get(T4_55858, NM(33), SITE(84177)), Value(1.0)), get(T4_55858, NM(191), SITE(84178)), get(T4_55858, NM(195), SITE(84179))}; call(G.pen3_1569, undefined, t124691, uint32_t(5)); }); Value mat5_55861 = ({ const Value t124692[] = {K_55856}; call(G.near5_1567, undefined, t124692, uint32_t(1)); }); const Value t124693 = K_55856; needObject(t124693); Value c2_55862 = get(t124693, NM(99), SITE(84180)); Value L2_55863 = get(t124693, NM(190), SITE(84181)); Value silver_55864 = listed({({ const Value t124694[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_55861, undefined, t124694, uint32_t(1)); }), ({ const Value t124695[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_55861, undefined, t124695, uint32_t(1)); }), ({ const Value t124696[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_55861, undefined, t124696, uint32_t(1)); })});
(void)({ const double t124697 = 1.0; set(c2_55862, NM(135), Value(t124697), SITE(84182)); t124697; });
{ double j_55869 = 0.0;
for (; (j_55869 < 3.0); (j_55869 = (j_55869 + 1.0))) {
{
double a2_55870 = ((-17.0) + (j_55869 * 13.0)); double w_55871 = (6.6 + (1.4 * num(({ const Value t124699[] = {Value(j_55869)}; call(r_55859, undefined, t124699, uint32_t(1)); }))));
(void)({ const Value t124700 = P14_55860; ({ const Value t124701[] = {Value((a2_55870 + (w_55871 * 0.5))), Value(0.36), Value(0.36), ({ const Value t124702[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_55861, undefined, t124702, uint32_t(1)); }), Value(true)}; invoke(t124700, NM(207), SITE(84183), t124701, uint32_t(5)); }); });
(void)({ const Value t124703 = c2_55862; invoke(t124703, NM(132), SITE(84184), nullptr, uint32_t(0)); });
Value X_55872 = get(P14_55860, NM(76), SITE(84185)); Value Y_55873 = get(P14_55860, NM(198), SITE(84186));
(void)({ const Value t124704 = c2_55862; ({ const Value t124705[] = {({ const Value t124706[] = {Value(a2_55870)}; call(X_55872, undefined, t124706, uint32_t(1)); }), ({ const Value t124707[] = {Value(0.6)}; call(Y_55873, undefined, t124707, uint32_t(1)); })}; invoke(t124704, NM(139), SITE(84187), t124705, uint32_t(2)); }); });
(void)({ const Value t124708 = c2_55862; ({ const Value t124709[] = {({ const Value t124710[] = {Value((a2_55870 - 0.5))}; call(X_55872, undefined, t124710, uint32_t(1)); }), ({ const Value t124711[] = {Value(2.7)}; call(Y_55873, undefined, t124711, uint32_t(1)); }), ({ const Value t124712[] = {Value((a2_55870 + 1.5))}; call(X_55872, undefined, t124712, uint32_t(1)); }), ({ const Value t124713[] = {Value(2.85)}; call(Y_55873, undefined, t124713, uint32_t(1)); })}; invoke(t124708, NM(322), SITE(84188), t124709, uint32_t(4)); }); });
(void)({ const Value t124714 = c2_55862; ({ const Value t124715[] = {({ const Value t124716[] = {Value(((a2_55870 + w_55871) - 1.5))}; call(X_55872, undefined, t124716, uint32_t(1)); }), ({ const Value t124717[] = {Value(2.85)}; call(Y_55873, undefined, t124717, uint32_t(1)); })}; invoke(t124714, NM(138), SITE(84189), t124715, uint32_t(2)); }); });
(void)({ const Value t124718 = c2_55862; ({ const Value t124719[] = {({ const Value t124720[] = {Value(((a2_55870 + w_55871) + 0.5))}; call(X_55872, undefined, t124720, uint32_t(1)); }), ({ const Value t124721[] = {Value(2.7)}; call(Y_55873, undefined, t124721, uint32_t(1)); }), ({ const Value t124722[] = {Value((a2_55870 + w_55871))}; call(X_55872, undefined, t124722, uint32_t(1)); }), ({ const Value t124723[] = {Value(0.6)}; call(Y_55873, undefined, t124723, uint32_t(1)); })}; invoke(t124718, NM(322), SITE(84190), t124719, uint32_t(4)); }); });
(void)({ const Value t124724 = c2_55862; invoke(t124724, NM(137), SITE(84191), nullptr, uint32_t(0)); });
(void)({ const Value t124725 = element(silver_55864, j_55869); set(c2_55862, NM(49), t124725, SITE(84192)); t124725; });
(void)({ const Value t124726 = c2_55862; invoke(t124726, NM(134), SITE(84193), nullptr, uint32_t(0)); });
(void)({ const Value t124727 = get(T4_55858, NM(195), SITE(84194)); set(c2_55862, NM(131), t124727, SITE(84195)); t124727; });
(void)({ const Value t124728 = c2_55862; invoke(t124728, NM(136), SITE(84196), nullptr, uint32_t(0)); });
(void)({ const Value t124729 = P14_55860; ({ const Value t124730[] = {listed({listed({listed({Value((a2_55870 - 0.1)), Value(1.1)}), listed({Value(((a2_55870 + w_55871) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_55870 + (w_55871 * 0.3))), Value(0.6)}), listed({Value((a2_55870 + (w_55871 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_55870 + (w_55871 * 0.72))), Value(0.6)}), listed({Value((a2_55870 + (w_55871 * 0.72))), Value(2.8)})})}), ({ const Value t124731 = K_55856; ({ const Value t124732[] = {G.BLACK7_1564, Value(0.2)}; invoke(t124731, NM(188), SITE(84197), t124732, uint32_t(2)); }); }), Value(0.7)}; invoke(t124729, NM(205), SITE(84198), t124730, uint32_t(3)); }); });
(void)({ const Value t124733 = P14_55860; ({ const Value t124734[] = {Value((a2_55870 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t124735[] = {K_55856, ({ const Value t124736[] = {Value((10.0 + j_55869))}; call(r_55859, undefined, t124736, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124735, uint32_t(2)); })}; invoke(t124733, NM(204), SITE(84199), t124734, uint32_t(5)); }); });
(void)({ const Value t124737 = P14_55860; ({ const Value t124738[] = {Value((a2_55870 + (w_55871 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t124739[] = {({ Value t124740 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t124740, j_55869); })}; call(mat5_55861, undefined, t124739, uint32_t(1)); })}; invoke(t124737, NM(204), SITE(84200), t124738, uint32_t(5)); }); });
(void)({ const Value t124741 = P14_55860; ({ const Value t124742[] = {Value((a2_55870 + (w_55871 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t124743[] = {K_55856, ({ const Value t124744[] = {Value((14.0 + j_55869))}; call(r_55859, undefined, t124744, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124743, uint32_t(2)); })}; invoke(t124741, NM(204), SITE(84201), t124742, uint32_t(5)); }); });
(void)({ const Value t124745 = P14_55860; ({ const Value t124746[] = {Value(((a2_55870 + w_55871) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t124747[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_55861, undefined, t124747, uint32_t(1)); }), Value(false)}; invoke(t124745, NM(204), SITE(84202), t124746, uint32_t(6)); }); });
if ((j_55869 < 2.0)) {
{
(void)({ const Value t124748 = P14_55860; ({ const Value t124749[] = {listed({listed({Value((a2_55870 + (w_55871 * 0.36))), Value(2.55)}), listed({Value(((a2_55870 + (w_55871 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_55870 + w_55871) + 0.6)), Value(2.5)}), listed({Value(((a2_55870 + w_55871) + 1.0)), Value(2.15)})}), ({ const Value t124750[] = {({ Value t124751 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t124751, j_55869); })}; call(mat5_55861, undefined, t124750, uint32_t(1)); })}; invoke(t124748, NM(203), SITE(84203), t124749, uint32_t(2)); }); });
(void)({ const Value t124752 = P14_55860; ({ const Value t124753[] = {listed({listed({listed({Value(((a2_55870 + w_55871) + 0.9)), Value(2.2)}), listed({Value(((a2_55870 + w_55871) + 0.9)), Value(0.0)})})})}; invoke(t124752, NM(205), SITE(84204), t124753, uint32_t(1)); }); });
}
}
}
} }
Value l_55865 = Value(array()); Value bulbs2_55866 = Value(array());
{ double j_55874 = 0.0;
for (; (j_55874 < 3.0); (j_55874 = (j_55874 + 1.0))) {
{
double a2_55875 = ((-17.0) + (j_55874 * 13.0)); double b_55876 = (a2_55875 + 13.0);
{ double e_55877 = 0.0;
for (; (e_55877 <= 8.0); (e_55877 = (e_55877 + 1.0))) {
{
double u_55878 = (e_55877 / 8.0); double y_55879 = (4.3 - (1.1 * std::sin((u_55878 * M_PI))));
(void)({ const Value t124756 = l_55865; ({ const Value t124757[] = {listed({({ const Value t124758[] = {Value(a2_55875), Value(b_55876), Value(u_55878)}; call(G.mix_26, undefined, t124758, uint32_t(3)); }), Value(y_55879)})}; invoke(t124756, NM(5), SITE(84205), t124757, uint32_t(1)); }); });
(void)({ const Value t124759 = bulbs2_55866; ({ const Value t124760[] = {listed({({ const Value t124761[] = {Value(a2_55875), Value(b_55876), Value(u_55878)}; call(G.mix_26, undefined, t124761, uint32_t(3)); }), Value((y_55879 - 0.14)), Value(({ double t124762 = e_55877; (t124762 + (j_55874 * 9.0)); }))})}; invoke(t124759, NM(5), SITE(84206), t124760, uint32_t(1)); }); });
}
} }
(void)({ const Value t124763 = P14_55860; ({ const Value t124764[] = {listed({listed({listed({Value(a2_55875), Value(0.0)}), listed({Value(a2_55875), Value(4.3)})})})}; invoke(t124763, NM(205), SITE(84207), t124764, uint32_t(1)); }); });
}
} }
(void)({ const Value t124765 = P14_55860; ({ const Value t124766[] = {listed({l_55865}), ({ const Value t124767 = K_55856; ({ const Value t124768[] = {G.BLACK7_1564, Value(0.4)}; invoke(t124767, NM(188), SITE(84208), t124768, uint32_t(2)); }); }), Value(0.7)}; invoke(t124765, NM(205), SITE(84209), t124766, uint32_t(3)); }); });
if (less(get(L2_55863, NM(179), SITE(84210)), Value(0.01), 1)) {
for (Walk t124769(bulbs2_55866); t124769.next();) { const Value t124770 = listOf(t124769.now()); Value a2_55880 = element(t124770, 0.0); Value b_55881 = element(t124770, 1.0); Value e_55882 = element(t124770, 2.0);
{
(void)({ const Value t124774 = ({ const Value t124771 = K_55856; ({ const Value t124772[] = {({ Value t124773 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t124773, Jmod(num(e_55882), 3.0)); }), get(L2_55863, NM(179), SITE(84211))}; invoke(t124771, NM(188), SITE(84212), t124772, uint32_t(2)); }); }); set(c2_55862, NM(49), t124774, SITE(84213)); t124774; });
(void)({ const Value t124775 = c2_55862; ({ const Value t124776[] = {Value((num(({ const Value t124777 = P14_55860; ({ const Value t124778[] = {a2_55880}; invoke(t124777, NM(76), SITE(84214), t124778, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t124779 = P14_55860; ({ const Value t124780[] = {b_55881}; invoke(t124779, NM(198), SITE(84215), t124780, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t124775, NM(235), SITE(84216), t124776, uint32_t(4)); }); });
}
}
}
Value pink_55867 = ({ const Value t124781[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_55861, undefined, t124781, uint32_t(1)); });
for (Walk t124782(listed({Value(21.6), Value(23.0)})); t124782.next();) { Value a2_55883 = t124782.now();
{
(void)({ const Value t124783 = P14_55860; ({ const Value t124784[] = {listed({listed({listed({a2_55883, Value(0.0)}), listed({a2_55883, Value(0.6)})})})}; invoke(t124783, NM(205), SITE(84217), t124784, uint32_t(1)); }); });
(void)({ const Value t124785 = P14_55860; ({ const Value t124786[] = {listed({listed({Value((num(a2_55883) - 0.32)), Value(0.62)}), listed({add(a2_55883, Value(0.1)), Value(0.9)}), listed({add(a2_55883, Value(0.26)), Value(0.74)}), listed({add(a2_55883, Value(0.06)), Value(0.56)})}), pink_55867, Value(false)}; invoke(t124785, NM(203), SITE(84218), t124786, uint32_t(3)); }); });
(void)({ const Value t124787 = P14_55860; ({ const Value t124788[] = {listed({listed({listed({add(a2_55883, Value(0.2)), Value(0.74)}), listed({add(a2_55883, Value(0.34)), Value(1.02)}), listed({add(a2_55883, Value(0.22)), Value(1.18)}), listed({add(a2_55883, Value(0.4)), Value(1.12)})})}), pink_55867, Value(1.3)}; invoke(t124787, NM(205), SITE(84219), t124788, uint32_t(3)); }); });
}
}
double camp2_55868 = ({ Value t124792 = ({ const Value t124789[] = {K_55856, ({ const Value t124790[] = {Value(66.0)}; call(r_55859, undefined, t124790, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1600, undefined, t124789, uint32_t(4)); }); (num(t124792) * (1.0 - num(({ const Value t124791[] = {get(get(K_55856, NM(91), SITE(84220)), NM(69), SITE(84221)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t124791, uint32_t(3)); })))); });
(void)({ const Value t124793[] = {K_55856, Value(camp2_55868), Value(function(w8871, "", 0, {i_55857, K_55856, P14_55860, T4_55858, L2_55863}, 2))}; call(G.shown_1601, undefined, t124793, uint32_t(3)); });
(void)({ const Value t124794[] = {K_55856, Value(((1.0 - num(({ const Value t124795[] = {K_55856, ({ const Value t124796[] = {Value(66.0)}; call(r_55859, undefined, t124796, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1600, undefined, t124795, uint32_t(4)); }))) * (1.0 - camp2_55868))), Value(function(w8872, "", 0, {K_55856, i_55857}, 2))}; call(G.shown_1601, undefined, t124794, uint32_t(3)); });
return undefined;
}
// function 57649
Value w8880(const Call& c) { (void)c;   const Value c2_55923 = c.fn->held_()[0]; const Value P14_55926 = c.fn->held_()[1];  Value p_55932 = c[0]; Value e_55933 = c[1]; 
return ({ const Value t125036 = c2_55923; const Value t125037 = element(t125036, (truthy(e_55933) ? TX(87) : TX(88))); ({ const Value t125038[] = {({ const Value t125039 = P14_55926; ({ const Value t125040[] = {element(p_55932, 0.0)}; invoke(t125039, NM(76), SITE(84387), t125040, uint32_t(1)); }); }), ({ const Value t125041 = P14_55926; ({ const Value t125042[] = {element(p_55932, 1.0)}; invoke(t125041, NM(198), SITE(84388), t125042, uint32_t(1)); }); })}; call(t125037, t125036, t125038, uint32_t(2)); }); });
}
// burros 57842
Value w8905(const Call& c) { (void)c;     Value K_56072 = c[0]; Value q2_56073 = c[1]; Value T4_56074 = c[2]; 
(void)({ const Value t125501 = K_56072; ({ const Value t125502[] = {q2_56073, TX(752), made(SHAPE(1108), {Value(double(i32((2.0 + (num(({ const Value t125503 = T4_56074; ({ const Value t125504[] = {Value(1.0)}; invoke(t125503, NM(97), SITE(84735), t125504, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_56073, NM(74), SITE(84736)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6678), TX(6679)}), listed({TX(755), TX(6680)}), listed({TX(6681), TX(6682)}), listed({TX(6683), TX(6684)})})})}; invoke(t125501, NM(1419), SITE(84737), t125502, uint32_t(3)); }); });
return undefined;
}
// function 58369
Value w8967(const Call& c) { Globals& G = *now_; (void)c;   const Value near__56380 = c.fn->held_()[0]; const Value far__56381 = c.fn->held_()[1]; const Value w_56382 = c.fn->held_()[2];  Value X_56383 = c[0]; Value z_56384 = c[1]; Value base9_56385 = c[2]; Value k_56386 = c[3]; Value sd_56387 = c[4]; 
Value top2_56388 = (less(z_56384, Value(9000.0), 0) ? near__56380 : (less(z_56384, Value(20000.0), 0) ? far__56381 : Value((num(far__56381) * 1.6)))); double u_56389 = ({ double t126315 = (num(w_56382) * 0.34); (t126315 + (num(z_56384) * 0.06)); }); double a2_56390 = (1.0 - std::fabs(num(({ const Value t126316[] = {sd_56387, add(k_56386, Value(100.0)), Value((num(X_56383) / u_56389))}; call(G.noise_30, undefined, t126316, uint32_t(3)); })))); double b_56391 = (1.0 - std::fabs(num(({ const Value t126317[] = {sd_56387, add(k_56386, Value(120.0)), Value((num(X_56383) / (u_56389 * 0.36)))}; call(G.noise_30, undefined, t126317, uint32_t(3)); })))); double d_56392 = (1.0 - std::fabs(num(({ const Value t126318[] = {sd_56387, add(k_56386, Value(140.0)), Value((num(X_56383) / (u_56389 * 0.13)))}; call(G.noise_30, undefined, t126318, uint32_t(3)); })))); Value on13_56393 = ({ const Value t126319[] = {({ const Value t126320[] = {sd_56387, add(k_56386, Value(160.0)), Value((num(X_56383) / (num(w_56382) * 1.4)))}; call(G.noise_30, undefined, t126320, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t126319, uint32_t(3)); });
return add(base9_56385, Value(((num(top2_56388) * num(on13_56393)) * (((0.16 + (0.58 * Jpow(a2_56390, 3.0))) + (((0.3 * b_56391) * b_56391) * a2_56390)) + ((0.13 * d_56392) * b_56391)))));
}
// speedrun 60301
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value K_56908 = c[0]; Value i_56909 = c[1]; Value T4_56910 = c[2]; 
Value P14_56911 = ({ const Value t127076[] = {K_56908, T4_56910}; call(G.kit3_1717, undefined, t127076, uint32_t(2)); }); Value r_56912 = get(T4_56910, NM(97), SITE(85691));
if (!truthy(({ const Value t127077[] = {K_56908}; call(G.day6_1718, undefined, t127077, uint32_t(1)); }))) {
{
(void)({ const Value t127078 = P14_56911; ({ const Value t127079[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t127078, NM(204), SITE(85692), t127079, uint32_t(5)); }); });
(void)({ const Value t127080 = P14_56911; ({ const Value t127081[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_56909, NM(72), SITE(85693))}; invoke(t127080, NM(214), SITE(85694), t127081, uint32_t(9)); }); });
return undefined;
}
}
double w_56913 = 360.0; double u_56914 = Jmod(num(({ double t127083 = (num(get(K_56908, NM(94), SITE(85695))) * 0.055); add(Value(t127083), ({ const Value t127082[] = {Value(1.0)}; call(r_56912, undefined, t127082, uint32_t(1)); })); })), 1.0); double d_56915 = (less(({ const Value t127084[] = {Value(2.0)}; call(r_56912, undefined, t127084, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_56916 = ((d_56915 * ((u_56914 * 2.0) - 1.0)) * w_56913); double al_56917 = ({ Value t127087 = ({ const Value t127085[] = {Value(u_56914), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t127085, uint32_t(3)); }); (num(t127087) * (1.0 - num(({ const Value t127086[] = {Value(u_56914), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t127086, uint32_t(3)); })))); });
(void)({ const Value t127088 = P14_56911; ({ const Value t127089[] = {listed({listed({listed({Value((-w_56913)), Value((-1.2))}), listed({Value(w_56913), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t127088, NM(205), SITE(85696), t127089, uint32_t(3)); }); });
{ double e_56918 = (-5.0);
for (; (e_56918 < 6.0); (e_56918 = (e_56918 + 1.0))) {
{
(void)({ const Value t127091 = P14_56911; ({ const Value t127092[] = {listed({listed({listed({Value((e_56918 * 60.0)), Value((-1.2))}), listed({Value((e_56918 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t127091, NM(205), SITE(85697), t127092, uint32_t(3)); }); });
(void)({ const Value t127093 = P14_56911; ({ const Value t127094[] = {Value((e_56918 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t127093, NM(204), SITE(85698), t127094, uint32_t(6)); }); });
}
} }
{ double e_56919 = 0.0;
for (; (e_56919 < 3.0); (e_56919 = (e_56919 + 1.0))) {
{
double a2_56920 = ((-26.0) + (e_56919 * 9.0));
(void)({ const Value t127096 = P14_56911; ({ const Value t127097[] = {listed({listed({Value(a2_56920), Value(0.0)}), listed({Value(a2_56920), Value(2.4)}), listed({Value((a2_56920 + 3.0)), Value(4.0)}), listed({Value((a2_56920 + 6.0)), Value(2.4)}), listed({Value((a2_56920 + 6.0)), Value(0.0)})}), ({ Value t127098 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t127098, e_56919); })}; invoke(t127096, NM(203), SITE(85699), t127097, uint32_t(2)); }); });
}
} }
(void)({ const Value t127099 = get(K_56908, NM(99), SITE(85700)); const Value t127101 = get(t127099, NM(151), SITE(85701)); const double t127102 = (num(t127101) * al_56917); set(t127099, NM(151), Value(t127102), SITE(85702)); t127102; });
{ double e_56921 = 11.0;
for (; (e_56921 > 0.0); (e_56921 = (e_56921 - 1.0))) {
(void)({ Value t127111 = get(K_56908, NM(99), SITE(85703)); Value t127112 = ({ const Value t127104 = P14_56911; ({ const Value t127105[] = {Value((x_56916 - ((d_56915 * e_56921) * 6.5)))}; invoke(t127104, NM(76), SITE(85704), t127105, uint32_t(1)); }); }); Value t127113 = ({ const Value t127106 = P14_56911; ({ const Value t127107[] = {Value((0.4 + (e_56921 * 0.22)))}; invoke(t127106, NM(198), SITE(85705), t127107, uint32_t(1)); }); }); double t127114 = ({ double t127108 = (0.8 + (e_56921 * 0.34)); (t127108 * num(get(P14_56911, NM(191), SITE(85706)))); }); Value t127115 = ({ const Value t127109 = K_56908; ({ const Value t127110[] = {get(get(K_56908, NM(190), SITE(85707)), NM(62), SITE(85708)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_56908, NM(190), SITE(85709)), NM(223), SITE(85710))))))}; invoke(t127109, NM(189), SITE(85711), t127110, uint32_t(3)); }); }); double t127116 = (0.4 * (1.0 - (e_56921 / 12.0))); f52(t127111, t127112, t127113, t127114, t127115, Value(t127116), Value(e_56921)); });
} }
(void)({ const Value t127117 = P14_56911; ({ const Value t127118[] = {({ const Value t127119 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t127120[] = {Value(function(w9110, "", 1, {Value(x_56916), Value(d_56915)}, 2))}; invoke(t127119, NM(41), SITE(85712), t127120, uint32_t(1)); }); }), ({ Value t127122 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t127122, double(i32((num(({ const Value t127121[] = {Value(3.0)}; call(r_56912, undefined, t127121, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t127117, NM(203), SITE(85713), t127118, uint32_t(2)); }); });
(void)({ const Value t127123 = P14_56911; ({ const Value t127124[] = {({ const Value t127125 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t127126[] = {Value(function(w9111, "", 1, {Value(x_56916), Value(d_56915)}, 2))}; invoke(t127125, NM(41), SITE(85714), t127126, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t127123, NM(203), SITE(85715), t127124, uint32_t(2)); }); });
(void)({ const Value t127127 = get(K_56908, NM(99), SITE(85716)); const Value t127129 = get(t127127, NM(151), SITE(85717)); const double t127130 = (num(t127129) / ({ const double t127131 = al_56917; truthy(t127131) ? t127131 : 1.0; })); set(t127127, NM(151), Value(t127130), SITE(85718)); t127130; });
(void)({ const Value t127132[] = {K_56908, i_56909, Value((num(get(i_56909, NM(74), SITE(85719))) - 1.0)), listed({listed({Value((-40.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(14.0), TX(1913), element(G.PAINT_1727, 3.0), Value((-1.0))}), listed({Value(22.0), TX(299), TX(6980), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127132, uint32_t(4)); });
(void)({ const Value t127133[] = {K_56908, i_56909, Value((num(get(i_56909, NM(74), SITE(85720))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(2), {TX(46), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1492), {TX(48), Value(1.0), Value(2.0)})})})}; call(G.people3_1723, undefined, t127133, uint32_t(4)); });
return undefined;
}
// pivot 61478
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value K_57614 = c[0]; Value i_57615 = c[1]; Value T4_57616 = c[2]; 
Value P14_57617 = ({ const Value t129158[] = {K_57614, T4_57616, made(SHAPE(171), {Value((less(({ const Value t129159 = T4_57616; ({ const Value t129160[] = {Value(1.0)}; invoke(t129159, NM(97), SITE(86921), t129160, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129158, uint32_t(3)); }); double n3_57618 = 6.0; double W6_57619 = 26.0; bool wet__57620 = (less(get(get(K_57614, NM(91), SITE(86922)), NM(70), SITE(86923)), Value(4.0), 1) && less(get(({ const Value t129161 = get(K_57614, NM(90), SITE(86924)); ({ const Value t129162[] = {get(i_57615, NM(81), SITE(86925)), Value(12.0)}; invoke(t129161, NM(6), SITE(86926), t129162, uint32_t(2)); }); }), NM(70), SITE(86927)), Value(4.0), 1));
(void)({ const Value t129163 = P14_57617; ({ const Value t129164[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t129165 = K_57614; ({ const Value t129166[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t129165, NM(245), SITE(86928), t129166, uint32_t(2)); }); }), Value(false)}; invoke(t129163, NM(203), SITE(86929), t129164, uint32_t(3)); }); });
if (wet__57620) {
{ double e_57623 = 0.0;
for (; (e_57623 < (n3_57618 * 5.0)); (e_57623 = (e_57623 + 1.0))) {
{
double a2_57624 = ((-76.0) + ((e_57623 * W6_57619) / 5.0)); Value g_57625 = ({ const Value t129168 = get(K_57614, NM(99), SITE(86930)); ({ const Value t129169[] = {Value(0.0), ({ const Value t129170 = P14_57617; ({ const Value t129171[] = {Value(3.6)}; invoke(t129170, NM(198), SITE(86931), t129171, uint32_t(1)); }); }), Value(0.0), ({ const Value t129172 = P14_57617; ({ const Value t129173[] = {Value(0.0)}; invoke(t129172, NM(198), SITE(86932), t129173, uint32_t(1)); }); })}; invoke(t129168, NM(225), SITE(86933), t129169, uint32_t(4)); }); }); Value q2_57626 = ({ const Value t129174 = K_57614; ({ const Value t129175[] = {get(get(K_57614, NM(190), SITE(86934)), NM(62), SITE(86935)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_57614, NM(190), SITE(86936)), NM(223), SITE(86937))))))}; invoke(t129174, NM(189), SITE(86938), t129175, uint32_t(3)); }); }); double al_57627 = (0.16 + (0.05 * std::sin(({ double t129176 = (num(get(K_57614, NM(94), SITE(86939))) * 2.0); (t129176 + e_57623); }))));
(void)({ const Value t129177 = g_57625; ({ const Value t129178[] = {Value(0.0), ({ const Value t129179 = K_57614; ({ const Value t129180[] = {q2_57626, Value((al_57627 * 1.6))}; invoke(t129179, NM(188), SITE(86940), t129180, uint32_t(2)); }); })}; invoke(t129177, NM(226), SITE(86941), t129178, uint32_t(2)); }); });
(void)({ const Value t129181 = g_57625; ({ const Value t129182[] = {Value(1.0), ({ const Value t129183 = K_57614; ({ const Value t129184[] = {q2_57626, Value(0.0)}; invoke(t129183, NM(188), SITE(86942), t129184, uint32_t(2)); }); })}; invoke(t129181, NM(226), SITE(86943), t129182, uint32_t(2)); }); });
(void)({ const Value t129185 = P14_57617; ({ const Value t129186[] = {listed({listed({Value(a2_57624), Value(3.5)}), listed({Value((a2_57624 - 3.0)), Value(0.0)}), listed({Value((a2_57624 + 3.0)), Value(0.0)})})}; invoke(t129185, NM(202), SITE(86944), t129186, uint32_t(1)); }); });
(void)({ const Value t129187 = g_57625; set(get(K_57614, NM(99), SITE(86945)), NM(49), t129187, SITE(86946)); t129187; });
(void)({ const Value t129188 = get(K_57614, NM(99), SITE(86947)); invoke(t129188, NM(134), SITE(86948), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_57621 = Value(array()); Value low9_57622 = Value(array());
{ double e_57628 = 0.0;
for (; (e_57628 < n3_57618); (e_57628 = (e_57628 + 1.0))) {
{
double a2_57629 = ((-78.0) + (e_57628 * W6_57619)); Value l_57630 = Value(array());
{ double q2_57631 = 0.0;
for (; (q2_57631 <= 6.0); (q2_57631 = (q2_57631 + 1.0))) {
(void)({ const Value t129191 = l_57630; ({ const Value t129192[] = {listed({Value((a2_57629 + ((q2_57631 * W6_57619) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_57631) / 6.0)))))})}; invoke(t129191, NM(5), SITE(86949), t129192, uint32_t(1)); }); });
} }
(void)({ const Value t129193 = pipe6_57621; ({ const Value t129194[] = {l_57630}; invoke(t129193, NM(5), SITE(86950), t129194, uint32_t(1)); }); });
(void)({ const Value t129195 = low9_57622; ({ Arr* t129196 = array(2); t129196->push(listed({listed({Value(a2_57629), Value(3.6)}), listed({Value((a2_57629 + (W6_57619 * 0.3))), Value(3.0)}), listed({Value((a2_57629 + (W6_57619 * 0.7))), Value(3.0)}), listed({Value((a2_57629 + W6_57619)), Value(3.6)})})); spread(t129196, ({ const Value t129197 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t129198[] = {Value(function(w9214, "", 1, {Value(a2_57629), Value(W6_57619)}, 2))}; invoke(t129197, NM(41), SITE(86951), t129198, uint32_t(1)); }); })); const Value t129196r = invoke(t129195, NM(5), SITE(86952), t129196->a, uint32_t(t129196->n)); keep(t129196); t129196r; }); });
}
} }
(void)({ const Value t129199 = P14_57617; ({ const Value t129200[] = {low9_57622, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t129199, NM(205), SITE(86953), t129200, uint32_t(3)); }); });
(void)({ const Value t129201 = P14_57617; ({ const Value t129202[] = {pipe6_57621, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_57617, NM(191), SITE(86954))))))}; invoke(t129201, NM(205), SITE(86955), t129202, uint32_t(3)); }); });
{ double e_57633 = 0.0;
for (; (e_57633 <= n3_57618); (e_57633 = (e_57633 + 1.0))) {
{
double a2_57634 = ((-78.0) + (e_57633 * W6_57619));
(void)({ const Value t129204 = P14_57617; ({ const Value t129205[] = {listed({listed({listed({Value((a2_57634 - 1.9)), Value(0.7)}), listed({Value(a2_57634), Value(3.7)}), listed({Value((a2_57634 + 1.9)), Value(0.7)}), listed({Value((a2_57634 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t129204, NM(205), SITE(86956), t129205, uint32_t(3)); }); });
for (Walk t129206(listed({Value((-1.9)), Value(1.9)})); t129206.next();) { Value d_57635 = t129206.now();
(void)({ const Value t129207 = P14_57617; ({ const Value t129208[] = {add(Value(a2_57634), d_57635), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t129207, NM(207), SITE(86957), t129208, uint32_t(4)); }); });
}
(void)({ const Value t129209 = P14_57617; ({ const Value t129210[] = {Value(a2_57634), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_57633 == n3_57618) ? 0.9 : 0.0))}; invoke(t129209, NM(217), SITE(86958), t129210, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 61539
Value w9220(const Call& c) { (void)c;     Value a2_57659 = c[0]; 
return listed({listed({a2_57659, Value(0.0)}), listed({a2_57659, Value(11.0)})});
}
// one4 61678
Value w9238(const Call& c) { Globals& G = *now_; (void)c;     Value K_57736 = c[0]; Value q2_57737 = c[1]; Value d_57738 = c[2]; Value o_57739 = c[3]; Value t129512 = c[4]; if (t129512.undef()) t129512 = Value(0.0); Value i_57740 = t129512; 
if (equal(get(o_57739, NM(84), SITE(87158)), TX(847))) {
(void)({ const Value t129513[] = {K_57736, add(get(q2_57737, NM(81), SITE(87159)), d_57738), get(q2_57737, NM(74), SITE(87160)), ({ const Value t129514 = get(o_57739, NM(85), SITE(87161)); truthy(t129514) ? t129514 : Value(1.0); }), add(get(q2_57737, NM(78), SITE(87162)), i_57740)}; call(G.chair_1737, undefined, t129513, uint32_t(5)); });
}
(void)({ const Value t129515 = K_57736; ({ const Value t129516[] = {add(get(q2_57737, NM(81), SITE(87163)), d_57738), get(q2_57737, NM(74), SITE(87164)), ({ Obj* t129517 = object(2); copyInto(t129517, ({ const Value t129518 = K_57736; ({ const Value t129519[] = {add(Value((num(get(q2_57737, NM(78), SITE(87165))) * 3.0)), i_57740)}; invoke(t129518, NM(323), SITE(87166), t129519, uint32_t(1)); }); })); copyInto(t129517, o_57739); Value{t129517}; })}; invoke(t129515, NM(96), SITE(87167), t129516, uint32_t(3)); }); });
return undefined;
}
// haultruck 62548
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_58310 = c[0]; Value q2_58311 = c[1]; Value T4_58312 = c[2]; 
Value P14_58313 = f89(K_58310, T4_58312, made(SHAPE(171), {Value((less(({ const Value t130843 = T4_58312; ({ const Value t130844[] = {Value(1.0)}; invoke(t130843, NM(97), SITE(88008), t130844, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130845 = T4_58312; ({ const Value t130846[] = {get(T4_58312, NM(0), SITE(88009)), get(T4_58312, NM(33), SITE(88010)), Value(7.0)}; invoke(t130845, NM(281), SITE(88011), t130846, uint32_t(3)); }); });
(void)f2404(P14_58313, Value(0.0), 0.0, 1.0, less(({ const Value t130847 = T4_58312; ({ const Value t130848[] = {Value(2.0)}; invoke(t130847, NM(97), SITE(88012), t130848, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t130849[] = {K_58310}; call(G.out4_1740, undefined, t130849, uint32_t(1)); }))) {
{
(void)({ const Value t130850[] = {K_58310, q2_58311, Value((8.4 * num(get(P14_58313, NM(85), SITE(88013))))), made(SHAPE(1544), {Value((-num(get(P14_58313, NM(85), SITE(88014))))), Value(4.0), TX(7095), TX(7096)})}; call(G.one4_1743, undefined, t130850, uint32_t(4)); });
if (less(({ const Value t130851 = T4_58312; ({ const Value t130852[] = {Value(3.0)}; invoke(t130851, NM(97), SITE(88015), t130852, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130853[] = {K_58310, q2_58311, Value((9.4 * num(get(P14_58313, NM(85), SITE(88016))))), made(SHAPE(1546), {Value((-num(get(P14_58313, NM(85), SITE(88017))))), Value(4.0), TX(7006), TX(7097), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130853, uint32_t(5)); });
}
}
}
return undefined;
}
// function 62906
Value w9386(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58539 = c.fn->held_()[0]; const Value i_58540 = c.fn->held_()[1]; const Value z_58541 = c.fn->held_()[2];  const Value t131444 = listOf(c[0]); Value d_58543 = element(t131444, 0.0); Value o_58544 = element(t131444, 1.0); Value e_58545 = c[1]; 
if (equal(get(o_58544, NM(84), SITE(88405)), TX(847))) {
(void)({ const Value t131445[] = {K_58539, add(get(i_58540, NM(81), SITE(88406)), d_58543), z_58541, ({ const Value t131446 = get(o_58544, NM(85), SITE(88407)); truthy(t131446) ? t131446 : Value(1.0); }), add(get(i_58540, NM(72), SITE(88408)), e_58545)}; call(G.chair_1737, undefined, t131445, uint32_t(5)); });
}
(void)({ const Value t131447 = K_58539; ({ const Value t131448[] = {add(get(i_58540, NM(81), SITE(88409)), d_58543), z_58541, ({ Obj* t131449 = object(2); copyInto(t131449, ({ const Value t131450 = K_58539; ({ const Value t131451[] = {({ Value t131452 = get(i_58540, NM(72), SITE(88410)); add(t131452, Value((num(e_58545) * 7.0))); })}; invoke(t131450, NM(323), SITE(88411), t131451, uint32_t(1)); }); })); copyInto(t131449, o_58544); Value{t131449}; })}; invoke(t131447, NM(96), SITE(88412), t131448, uint32_t(3)); }); });
return undefined;
}
// function 64275
Value w9477(const Call& c) { (void)c;     const Value t132792 = listOf(c[0]); Value a2_59116 = element(t132792, 0.0); Value b_59117 = element(t132792, 1.0); 
return listed({a2_59116, Value((num(b_59117) - 0.008))});
}
// grow3 64394
Value f9499(double x_59241, double y_59242, double a2_59243, double r_59244, double deep4_59245, Value W6_59238, Value L2_59237, Value s2_59235) { Globals& G = *now_; 
double X_59246 = (x_59241 + (std::sin(a2_59243) * r_59244)); double Y_59247 = (y_59242 + (std::cos(a2_59243) * r_59244));
(void)({ const Value t132946 = W6_59238; ({ const Value t132947[] = {({ const Value t132948[] = {Value(x_59241), Value(y_59242), Value(X_59246), Value(Y_59247), Value((0.012 + (0.009 * deep4_59245))), Value((0.009 + (0.007 * deep4_59245)))}; call(G.stick2_1794, undefined, t132948, uint32_t(6)); })}; invoke(t132946, NM(5), SITE(89208), t132947, uint32_t(1)); }); });
if (truthy(deep4_59245)) {
for (Walk t132949(listed({Value((-1.0)), Value(1.0)})); t132949.next();) { Value d_59248 = t132949.now();
(void)f9499(X_59246, Y_59247, ((a2_59243 * 0.8) + (num(d_59248) * (0.34 + (0.12 * num(f9498(lengthOf(W6_59238, SITE(89209)), s2_59235)))))), (r_59244 * 0.74), (deep4_59245 - 1.0), W6_59238, L2_59237, s2_59235);
}
} else {
{ double e_59249 = 0.0;
for (; (e_59249 < 7.0); (e_59249 = (e_59249 + 1.0))) {
{
double q2_59250 = ((-1.6) + ((3.2 * e_59249) / 6.0));
(void)({ const Value t132951 = L2_59237; ({ const Value t132952[] = {listed({listed({Value((X_59246 - 0.012)), Value(Y_59247)}), listed({Value((X_59246 + (std::sin(q2_59250) * 0.1))), Value((Y_59247 + (std::cos(q2_59250) * 0.09)))}), listed({Value((X_59246 + 0.012)), Value(Y_59247)})})}; invoke(t132951, NM(5), SITE(89210), t132952, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 64419
Value w9510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59262 = c[0]; 
return ({ const Value t132972[] = {add(s2_59262, Value(40.0)), made(SHAPE(1563), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1801, undefined, t132972, uint32_t(2)); });
}
// lit6 66503
Value f9743(Value q2_60409, Value K_60394, Value T4_60397, Value L2_60405) { 
return ({ const Value t136190 = K_60394; ({ const Value t136191[] = {({ const Value t136192 = K_60394; ({ const Value t136193[] = {({ const Value t136194 = T4_60397; ({ const Value t136195[] = {q2_60409}; invoke(t136194, NM(601), SITE(91301), t136195, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_60405, NM(179), SITE(91302)))))}; invoke(t136192, NM(189), SITE(91303), t136193, uint32_t(3)); }); })}; invoke(t136190, NM(188), SITE(91304), t136191, uint32_t(1)); }); });
}
// up6 66580
Value f9754(Value X_60461, Value z_60462, Value go4_60463, Value c2_60451, Value K_60445, Value i_60446) { 
(void)({ const Value t136312 = c2_60451; invoke(t136312, NM(54), SITE(91398), nullptr, uint32_t(0)); });
(void)({ const Value t136313 = c2_60451; ({ const Value t136314[] = {Value(0.0), Value(f9753(X_60461, z_60462, K_60445, i_60446))}; invoke(t136313, NM(153), SITE(91399), t136314, uint32_t(2)); }); });
(void)call(go4_60463, undefined, nullptr, uint32_t(0));
(void)({ const Value t136315 = c2_60451; invoke(t136315, NM(61), SITE(91400), nullptr, uint32_t(0)); });
return undefined;
}
// tuft2 66745
Value w9780(const Call& c) { (void)c;     Value S37_60527 = c[0]; Value x_60528 = c[1]; Value y_60529 = c[2]; 
return ({ const Value t136441 = get(S37_60527, NM(601), SITE(91468)); ({ const Value t136442[] = {listed({listed({Value((num(x_60528) - 0.16)), y_60529}), listed({Value((num(x_60528) - 0.3)), add(y_60529, Value(0.3))}), listed({Value((num(x_60528) - 0.08)), add(y_60529, Value(0.22))}), listed({x_60528, add(y_60529, Value(0.42))}), listed({add(x_60528, Value(0.1)), add(y_60529, Value(0.22))}), listed({add(x_60528, Value(0.3)), add(y_60529, Value(0.3))}), listed({add(x_60528, Value(0.16)), y_60529})}), ({ const Value t136443 = S37_60527; ({ const Value t136444[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; invoke(t136443, NM(197), SITE(91469), t136444, uint32_t(1)); }); }), Value(false)}; invoke(t136441, NM(203), SITE(91470), t136442, uint32_t(3)); }); });
}
// function 67533
Value w9885(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_60965 = c.fn->held_()[0];  Value s2_60966 = c[0]; 
Value g_60967 = ({ const Value t137517[] = {s2_60966}; call(f3_60965, undefined, t137517, uint32_t(1)); });
(void)(G.FINE_1928 = 0.0);
(void)({ const Value t137519 = ({ const Value t137518[] = {s2_60966}; call(f3_60965, undefined, t137518, uint32_t(1)); }); set(g_60967, NM(523), t137519, SITE(92048)); t137519; });
(void)(G.FINE_1928 = 1.0);
return g_60967;
}
// walkers 69433
Value w9996(const Call& c) { Globals& G = *now_; (void)c;     Value K_61930 = c[0]; Value q2_61931 = c[1]; Value T4_61932 = c[2]; 
const Value t140355 = T4_61932; needObject(t140355); Value r_61933 = get(t140355, NM(97), SITE(93979)); double dir_61934 = (less(({ const Value t140356[] = {Value(1.0)}; call(r_61933, undefined, t140356, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61935 = (Jmod(({ double t140358 = (num(get(K_61930, NM(94), SITE(93980))) * 1.1); (t140358 + (num(({ const Value t140357[] = {Value(2.0)}; call(r_61933, undefined, t140357, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_61936 = add(get(q2_61931, NM(81), SITE(93981)), Value((dir_61934 * u_61935))); const Value t140360 = listOf(({ const Value t140359[] = {K_61930, X_61936, get(q2_61931, NM(74), SITE(93982))}; call(G.foot4_1958, undefined, t140359, uint32_t(3)); })); Value x_61937 = element(t140360, 0.0); Value y_61938 = element(t140360, 1.0); Value m3_61939 = element(t140360, 2.0); Value P14_61940 = ({ const Value t140361[] = {K_61930, x_61937, y_61938, m3_61939, get(T4_61932, NM(196), SITE(93983)), Value(dir_61934)}; call(G.pen4_1916, undefined, t140361, uint32_t(6)); }); Value f3_61941 = get(T4_61932, NM(134), SITE(93984)); double k_61942 = double(i32((num(({ const Value t140362[] = {Value(6.0)}; call(r_61933, undefined, t140362, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t140363[] = {Value(3.0)}; call(r_61933, undefined, t140363, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t140364[] = {K_61930, X_61936, get(q2_61931, NM(74), SITE(93985)), get(q2_61931, NM(78), SITE(93986)), made(SHAPE(1132), {Value((u_61935 * 4.2)), Value(dir_61934)})}; call(G.farmer_1959, undefined, t140364, uint32_t(5)); });
if (less(m3_61939, Value(3.0), 1)) {
{
double b_61943 = (0.05 * std::sin((u_61935 * 8.4)));
(void)({ const Value t140365 = P14_61940; ({ const Value t140366[] = {listed({listed({Value((-1.1)), Value((1.34 + b_61943))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_61943))})}), null, ({ const Value t140367[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_61941, undefined, t140367, uint32_t(1)); })}; invoke(t140365, NM(456), SITE(93987), t140366, uint32_t(3)); }); });
for (Walk t140368(listed({Value((-1.1)), Value(1.1)})); t140368.next();) { Value a2_61944 = t140368.now();
{
(void)({ const Value t140369 = P14_61940; ({ const Value t140370[] = {listed({listed({listed({a2_61944, Value((1.34 + b_61943))}), listed({Value((num(a2_61944) - 0.26)), Value((0.5 + b_61943))})}), listed({listed({a2_61944, Value((1.34 + b_61943))}), listed({add(a2_61944, Value(0.26)), Value((0.5 + b_61943))})})}), get(T4_61932, NM(196), SITE(93988)), Value(0.7)}; invoke(t140369, NM(205), SITE(93989), t140370, uint32_t(3)); }); });
(void)({ const Value t140371 = P14_61940; ({ const Value t140372[] = {listed({listed({Value((num(a2_61944) - 0.34)), Value((0.5 + b_61943))}), listed({a2_61944, Value((0.2 + b_61943)), add(a2_61944, Value(0.34)), Value((0.5 + b_61943))})}), ({ const Value t140373[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_61941, undefined, t140373, uint32_t(1)); })}; invoke(t140371, NM(456), SITE(93990), t140372, uint32_t(2)); }); });
(void)({ const Value t140374 = P14_61940; ({ const Value t140375[] = {({ const Value t140376[] = {Value(k_61942), a2_61944, Value((0.56 + b_61943)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140376, uint32_t(7)); }), ({ const Value t140377[] = {({ Value t140378 = G.FRUIT3_1968; element(t140378, Jmod((k_61942 + (less(a2_61944, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_61941, undefined, t140377, uint32_t(1)); })}; invoke(t140374, NM(203), SITE(93991), t140375, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t140379 = K_61930; ({ const Value t140380[] = {X_61936, get(q2_61931, NM(74), SITE(93992)), ({ Obj* t140381 = object(4); copyInto(t140381, ({ const Value t140382 = K_61930; ({ const Value t140383[] = {get(q2_61931, NM(78), SITE(93993))}; invoke(t140382, NM(323), SITE(93994), t140383, uint32_t(1)); }); })); t140381->put(NM(79), Value((u_61935 * 4.2))); t140381->put(NM(85), Value(dir_61934)); t140381->put(NM(10), (less(({ const Value t140384[] = {Value(4.0)}; call(r_61933, undefined, t140384, uint32_t(1)); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); Value{t140381}; })}; invoke(t140379, NM(96), SITE(93995), t140380, uint32_t(3)); }); });
if (less(({ const Value t140385[] = {Value(5.0)}; call(r_61933, undefined, t140385, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140386 = K_61930; ({ const Value t140387[] = {Value((num(X_61936) - (dir_61934 * 0.7))), get(q2_61931, NM(74), SITE(93996)), ({ Obj* t140388 = object(4); copyInto(t140388, ({ const Value t140389 = K_61930; ({ const Value t140390[] = {add(get(q2_61931, NM(78), SITE(93997)), Value(3.0))}; invoke(t140389, NM(323), SITE(93998), t140390, uint32_t(1)); }); })); t140388->put(NM(79), Value((u_61935 * 6.0))); t140388->put(NM(85), Value(dir_61934)); t140388->put(NM(107), Value(0.62)); Value{t140388}; })}; invoke(t140386, NM(96), SITE(93999), t140387, uint32_t(3)); }); });
}
if (less(get(get(K_61930, NM(91), SITE(94000)), NM(69), SITE(94001)), Value(0.15), 1)) {
{
(void)({ const Value t140391 = P14_61940; ({ const Value t140392[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t140393[] = {element(G.FRUIT3_1968, k_61942)}; call(f3_61941, undefined, t140393, uint32_t(1)); })}; invoke(t140391, NM(456), SITE(94002), t140392, uint32_t(2)); }); });
(void)({ const Value t140394 = P14_61940; ({ const Value t140395[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t140394, NM(205), SITE(94003), t140395, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 71222
Value w10100(const Call& c) { (void)c;   const Value l_62656 = c.fn->held_()[0];  Value e_62669 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_62656, e_62669), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_62656, e_62669), 0.0), Value(0.3)), add(element(element(l_62656, e_62669), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_62656, e_62669), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_62656, e_62669), 0.0)) - 0.3)), add(element(element(l_62656, e_62669), 1.0), Value(1.2))})})});
}
// u 72161
double f10160(double y_63112) { 
return (2.7 - (0.06 * y_63112));
}
// tentsouk 72423
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63304 = c[0]; Value i_63305 = c[1]; Value T4_63306 = c[2]; 
const Value t144257 = T4_63306; needObject(t144257); Value r_63307 = get(t144257, NM(97), SITE(96277)); Value P14_63308 = ({ const Value t144258[] = {K_63304, T4_63306}; call(G.P02_2024, undefined, t144258, uint32_t(2)); });
{ double y_63309 = 1.0;
for (; (y_63309 >= 0.0); (y_63309 = (y_63309 - 1.0))) {
{ double e_63310 = 0.0;
for (; (e_63310 < 8.0); (e_63310 = (e_63310 + 1.0))) {
{
double a2_63311 = ({ double t144261 = ((-30.0) + (e_63310 * 7.6)); (t144261 + (y_63309 * 3.0)); }); double b_63312 = (y_63309 * 1.4); Value q2_63313 = ({ Value t144264 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t144264, Jmod(num(({ double t144263 = ({ double t144262 = (e_63310 * 3.0); (t144262 + y_63309); }); add(Value(t144263), get(i_63305, NM(72), SITE(96278))); })), 4.0)); });
(void)({ const Value t144265 = P14_63308; ({ const Value t144266[] = {listed({listed({Value(a2_63311), Value((b_63312 + 1.6))}), listed({Value((a2_63311 + 1.4)), Value((b_63312 + 2.0)), Value((a2_63311 + 2.8)), Value((b_63312 + 3.2))}), listed({Value((a2_63311 + 4.2)), Value((b_63312 + 2.0)), Value((a2_63311 + 5.6)), Value((b_63312 + 1.6))})}), ({ const Value t144267 = T4_63306; ({ const Value t144268[] = {q2_63313}; invoke(t144267, NM(197), SITE(96279), t144268, uint32_t(1)); }); })}; invoke(t144265, NM(456), SITE(96280), t144266, uint32_t(2)); }); });
(void)({ const Value t144269 = P14_63308; ({ const Value t144270[] = {listed({listed({listed({Value(a2_63311), Value((b_63312 + 1.6))}), listed({Value((a2_63311 - 0.5)), Value(b_63312)})}), listed({listed({Value((a2_63311 + 5.6)), Value((b_63312 + 1.6))}), listed({Value((a2_63311 + 6.1)), Value(b_63312)})}), listed({listed({Value((a2_63311 + 2.8)), Value(b_63312)}), listed({Value((a2_63311 + 2.8)), Value((b_63312 + 3.0))})})}), ({ const Value t144271 = T4_63306; ({ const Value t144272[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t144271, NM(197), SITE(96281), t144272, uint32_t(1)); }); }), Value(0.9)}; invoke(t144269, NM(205), SITE(96282), t144270, uint32_t(3)); }); });
if (!truthy(y_63309)) {
{ double k_63314 = 0.0;
for (; (k_63314 < 6.0); (k_63314 = (k_63314 + 1.0))) {
(void)({ const Value t144274 = P14_63308; ({ const Value t144275[] = {Value(((a2_63311 + 0.6) + (k_63314 * 0.8))), Value(0.26), Value(0.3), ({ const Value t144276 = T4_63306; ({ const Value t144277[] = {({ Value t144279 = listed({listed({Value(112.0), Value(140.0), Value(72.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t144279, Jmod(({ double t144278 = e_63310; (t144278 + double(i32(k_63314) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t144276, NM(197), SITE(96283), t144277, uint32_t(1)); }); }), Value(less(get(T4_63306, NM(191), SITE(96284)), Value(3.0), 1))}; invoke(t144274, NM(207), SITE(96285), t144275, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t144280[] = {K_63304, ({ const Value t144281[] = {K_63304, get(i_63305, NM(72), SITE(96286))}; call(G.day10_1819, undefined, t144281, uint32_t(2)); }), Value(function(w10187, "", 0, {K_63304, i_63305}, 2))}; call(G.show_1821, undefined, t144280, uint32_t(3)); });
(void)({ r_63307; undefined; });
return undefined;
}
// desertwell 72542
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_63396 = c[0]; Value i_63397 = c[1]; Value T4_63398 = c[2]; 
Value P14_63399 = ({ const Value t144560[] = {K_63396, T4_63398, ({ const Value t144561[] = {T4_63398}; call(G.flip_2027, undefined, t144561, uint32_t(1)); })}; call(G.P02_2024, undefined, t144560, uint32_t(3)); }); Value wood4_63400 = ({ const Value t144562 = T4_63398; ({ const Value t144563[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t144562, NM(197), SITE(96431), t144563, uint32_t(1)); }); }); double u_63401 = (0.5 + (0.5 * std::sin((num(get(K_63396, NM(94), SITE(96432))) * 0.22))));
(void)({ const Value t144564 = P14_63399; ({ const Value t144565[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t144566 = T4_63398; ({ const Value t144567[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t144566, NM(197), SITE(96433), t144567, uint32_t(1)); }); })}; invoke(t144564, NM(456), SITE(96434), t144565, uint32_t(2)); }); });
(void)({ const Value t144568 = P14_63399; ({ const Value t144569[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_63400, Value(Jmax(1.4, (0.2 * num(get(T4_63398, NM(191), SITE(96435))))))}; invoke(t144568, NM(205), SITE(96436), t144569, uint32_t(3)); }); });
(void)({ const Value t144570 = P14_63399; ({ const Value t144571[] = {Value(0.0), Value(3.0), Value(0.36), wood4_63400}; invoke(t144570, NM(207), SITE(96437), t144571, uint32_t(4)); }); });
(void)({ const Value t144572 = P14_63399; ({ const Value t144573[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_63401))), Value(0.9)})})}), get(T4_63398, NM(195), SITE(96438)), Value(0.9)}; invoke(t144572, NM(205), SITE(96439), t144573, uint32_t(3)); }); });
(void)({ const Value t144574 = K_63396; ({ const Value t144575[] = {TX(7204), ({ Value t144576 = get(i_63397, NM(81), SITE(96440)); add(t144576, Value((num(get(P14_63399, NM(85), SITE(96441))) * (8.0 + (8.0 * u_63401))))); }), get(i_63397, NM(74), SITE(96442)), made(SHAPE(383), {((std::cos((num(get(K_63396, NM(94), SITE(96445))) * 0.22)) > 0.0) ? get(P14_63399, NM(85), SITE(96443)) : Value((-num(get(P14_63399, NM(85), SITE(96444)))))), Value(((num(get(K_63396, NM(94), SITE(96446))) * 0.22) * 4.0)), TX(7343), get(K_63396, NM(94), SITE(96447))})}; invoke(t144574, NM(914), SITE(96448), t144575, uint32_t(4)); }); });
(void)({ Value t144578 = ({ Value t144577 = get(i_63397, NM(81), SITE(96449)); add(t144577, Value((num(get(P14_63399, NM(85), SITE(96450))) * (6.6 + (8.0 * u_63401))))); }); double t144579 = (num(get(i_63397, NM(74), SITE(96451))) - 0.4); Value t144580 = get(i_63397, NM(72), SITE(96452)); Value t144581 = get(P14_63399, NM(85), SITE(96453)); f2732(K_63396, t144578, Value(t144579), t144580, t144581, Value((num(get(K_63396, NM(94), SITE(96454))) * 2.0))); });
(void)({ double t144583 = ({ Value t144582 = get(i_63397, NM(81), SITE(96455)); (num(t144582) - (num(get(P14_63399, NM(85), SITE(96456))) * 2.8)); }); double t144584 = (num(get(i_63397, NM(74), SITE(96457))) - 0.4); Value t144585 = add(get(i_63397, NM(72), SITE(96458)), Value(1.0)); f2732(K_63396, Value(t144583), Value(t144584), t144585, get(P14_63399, NM(85), SITE(96459)), undefined); });
(void)({ const Value t144586 = P14_63399; ({ const Value t144587[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t144588 = T4_63398; ({ const Value t144589[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t144588, NM(197), SITE(96460), t144589, uint32_t(1)); }); })}; invoke(t144586, NM(204), SITE(96461), t144587, uint32_t(5)); }); });
{ double e_63402 = 0.0;
for (; (e_63402 < 4.0); (e_63402 = (e_63402 + 1.0))) {
(void)({ const Value t144591 = K_63396; ({ const Value t144592[] = {TX(1829), Value(({ Value t144594 = get(i_63397, NM(81), SITE(96462)); (num(t144594) - ({ Value t144593 = get(P14_63399, NM(85), SITE(96463)); (num(t144593) * (8.0 + (e_63402 * 4.4))); })); })), add(get(i_63397, NM(74), SITE(96464)), Value(0.5)), made(SHAPE(1646), {(truthy(Jmod(e_63402, 3.0)) ? get(P14_63399, NM(85), SITE(96465)) : Value((-num(get(P14_63399, NM(85), SITE(96466)))))), Value(((e_63402 == 1.0) ? 1.0 : 0.1)), ({ Value t144595 = listed({TX(7344), TX(7345), TX(7346), TX(7347)}); element(t144595, e_63402); }), ({ Value t144596 = get(K_63396, NM(94), SITE(96467)); add(t144596, Value(e_63402)); }), Value((0.92 + (0.1 * e_63402)))})}; invoke(t144591, NM(914), SITE(96468), t144592, uint32_t(4)); }); });
} }
(void)({ Value t144598 = ({ Value t144597 = get(i_63397, NM(81), SITE(96469)); add(t144597, Value((num(get(P14_63399, NM(85), SITE(96470))) * 21.0))); }); Value t144599 = add(get(i_63397, NM(74), SITE(96471)), Value(1.0)); f2458(K_63396, TX(1894), t144598, t144599, Value(5.0), Value(3.0), get(T4_63398, NM(197), SITE(96472)), undefined, undefined); });
return undefined;
}
// rainNorth 73110
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value d_63874 = c[0]; 
return Value(({ Value t145782 = ({ const Value t145780[] = {d_63874, Value(175.0), Value(215.0)}; call(G.ease_28, undefined, t145780, uint32_t(3)); }); (num(t145782) * (1.0 - num(({ const Value t145781[] = {d_63874, Value(262.0), Value(310.0)}; call(G.ease_28, undefined, t145781, uint32_t(3)); })))); }));
}
// species 73331
Value w10286(const Call& c) { (void)c;     Value r_63892 = c[0]; 
return (less(r_63892, Value(0.8), 0) ? listed({TX(7362), Value(0.4), Value(1.0)}) : (less(r_63892, Value(0.9), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63892, Value(0.94), 0) ? listed({TX(7225), Value(1.2), Value(2.6)}) : (less(r_63892, Value(0.98), 0) ? listed({TX(1894), Value(1.8), Value(3.6)}) : listed({TX(7250), Value(3.0), Value(5.5)})))));
}
// dry 73459
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     Value d_63896 = c[0]; 
return Value(((0.3 * num(({ const Value t145796[] = {d_63896}; call(G.green2_2058, undefined, t145796, uint32_t(1)); }))) - 0.05));
}
// function 74434
Value w10333(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63969 = c.fn->held_()[0]; const Value K_63972 = c.fn->held_()[1];   
{ double e_63973 = 0.0;
for (; (e_63973 < 5.0); (e_63973 = (e_63973 + 1.0))) {
{
double x_63974 = ((-1.55) + (e_63973 * 0.7));
(void)f2523(S37_63969, x_63974, 0.04, 0.64, 0.16, undefined);
(void)({ double t145956 = (0.24 + (0.14 * num(({ const Value t145952 = S37_63969; ({ const Value t145953[] = {Value((20.0 + e_63973))}; invoke(t145952, NM(97), SITE(97286), t145953, uint32_t(1)); }); })))); Value t145957 = ({ Value t145955 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t145955, Jmod(double(i32(num(({ double t145954 = e_63973; add(Value(t145954), get(S37_63969, NM(78), SITE(97287))); }))) & i32(31.0)), 5.0)); }); f2521(S37_63969, x_63974, 0.18, 0.56, t145956, t145957, 5.0, (e_63973 * 7.0)); });
}
} }
(void)({ const Value t145958[] = {K_63972, add(get(S37_63969, NM(76), SITE(97288)), Value(2.2)), add(get(S37_63969, NM(74), SITE(97289)), Value(0.2)), Value(double(i32(num(get(S37_63969, NM(78), SITE(97290)))) & i32(4095.0))), made(SHAPE(1163), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t145958, uint32_t(5)); });
return undefined;
}
// phsar 74717
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value K_64111 = c[0]; Value i_64112 = c[1]; Value T4_64113 = c[2]; 
Value P14_64114 = ({ const Value t146347[] = {K_64111, T4_64113, i_64112}; call(G.P03_2110, undefined, t146347, uint32_t(3)); }); Value mat5_64115 = ({ const Value t146348[] = {K_64111}; call(G.near6_1913, undefined, t146348, uint32_t(1)); }); const Value t146349 = K_64111; needObject(t146349); Value L2_64116 = get(t146349, NM(190), SITE(97537)); Value w_64117 = ({ const Value t146350[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_64115, undefined, t146350, uint32_t(1)); }); Value p_64118 = ({ const Value t146351[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_64115, undefined, t146351, uint32_t(1)); }); Value s2_64119 = ({ const Value t146352 = K_64111; ({ const Value t146353[] = {G.BLACK9_1877, Value(0.34)}; invoke(t146352, NM(188), SITE(97538), t146353, uint32_t(2)); }); });
(void)({ const Value t146354 = P14_64114; ({ const Value t146355[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_64117}; invoke(t146354, NM(204), SITE(97539), t146355, uint32_t(5)); }); });
(void)({ const Value t146356 = P14_64114; ({ const Value t146357[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_64118}; invoke(t146356, NM(204), SITE(97540), t146357, uint32_t(5)); }); });
{ double e_64121 = 0.0;
for (; (e_64121 < 20.0); (e_64121 = (e_64121 + 1.0))) {
{
double x_64122 = ((-30.8) + (e_64121 * 3.14));
if ((std::fabs((x_64122 + 1.0)) > 5.0)) {
{
(void)({ const Value t146359 = P14_64114; ({ const Value t146360[] = {Value(x_64122), Value(0.1), Value(2.2), Value(3.0), ({ const Value t146361 = K_64111; ({ const Value t146362[] = {({ const Value t146363 = K_64111; ({ const Value t146364[] = {({ const Value t146365 = L2_64116; ({ const Value t146366[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t146365, NM(229), SITE(97541), t146366, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L2_64116, NM(179), SITE(97542)))))}; invoke(t146363, NM(189), SITE(97543), t146364, uint32_t(3)); }); })}; invoke(t146361, NM(188), SITE(97544), t146362, uint32_t(1)); }); })}; invoke(t146359, NM(204), SITE(97545), t146360, uint32_t(5)); }); });
(void)({ const Value t146367 = P14_64114; ({ const Value t146368[] = {({ const Value t146369 = global(NM(126), SITE(97546)); ({ const Value t146370[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w10379, "", 2, {Value(x_64122)}, 2))}; invoke(t146369, NM(127), SITE(97547), t146370, uint32_t(2)); }); }), s2_64119, Value(1.0)}; invoke(t146367, NM(205), SITE(97548), t146368, uint32_t(3)); }); });
}
}
}
} }
Value y_64120 = Value(7.0);
for (Walk t146371(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t146371.next();) { const Value t146372 = listOf(t146371.now()); Value a2_64125 = element(t146372, 0.0); Value h4_64126 = element(t146372, 1.0);
{
(void)({ const Value t146373 = P14_64114; ({ const Value t146374[] = {Value((-num(a2_64125))), y_64120, Value((2.0 * num(a2_64125))), h4_64126, w_64117}; invoke(t146373, NM(204), SITE(97549), t146374, uint32_t(5)); }); });
(void)({ const Value t146375 = P14_64114; ({ const Value t146376[] = {Value(((-num(a2_64125)) - 0.3)), Value((num(add(y_64120, h4_64126)) - 0.45)), Value(((2.0 * num(a2_64125)) + 0.6)), Value(0.5), p_64118}; invoke(t146375, NM(204), SITE(97550), t146376, uint32_t(5)); }); });
{ double e_64127 = 0.0;
for (; ({ double t146378 = e_64127; (t146378 < (num(a2_64125) * 0.9)); }); (e_64127 = (e_64127 + 1.0))) {
{
double x_64128 = ({ double t146381 = ((-num(a2_64125)) + 1.0); (t146381 + ({ double t146380 = ({ double t146379 = e_64127; (t146379 * ((2.0 * num(a2_64125)) - 2.0)); }); (t146380 / (num(a2_64125) * 0.9)); })); });
(void)({ const Value t146382 = P14_64114; ({ const Value t146383[] = {Value((x_64128 - 0.32)), add(y_64120, Value(0.5)), Value(0.64), Value((num(h4_64126) - 1.2)), ({ const Value t146384 = K_64111; ({ const Value t146385[] = {({ const Value t146386 = K_64111; ({ const Value t146387[] = {({ const Value t146388 = L2_64116; ({ const Value t146389[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t146388, NM(229), SITE(97551), t146389, uint32_t(1)); }); }), G.WARM10_1875, Value((0.65 * num(get(L2_64116, NM(179), SITE(97552)))))}; invoke(t146386, NM(189), SITE(97553), t146387, uint32_t(3)); }); })}; invoke(t146384, NM(188), SITE(97554), t146385, uint32_t(1)); }); }), Value(false)}; invoke(t146382, NM(204), SITE(97555), t146383, uint32_t(6)); }); });
}
} }
(void)(y_64120 = add(y_64120, h4_64126));
}
}
(void)({ const Value t146390 = P14_64114; ({ const Value t146391[] = {listed({listed({Value((-3.0)), y_64120}), listed({Value((-2.8)), add(y_64120, Value(2.4)), Value(0.0), add(y_64120, Value(3.0))}), listed({Value(2.8), add(y_64120, Value(2.4)), Value(3.0), y_64120})}), w_64117}; invoke(t146390, NM(456), SITE(97556), t146391, uint32_t(2)); }); });
(void)({ const Value t146392 = P14_64114; ({ const Value t146393[] = {listed({listed({listed({Value(0.0), add(y_64120, Value(2.8))}), listed({Value(0.0), add(y_64120, Value(5.6))})})}), p_64118, Value(1.6)}; invoke(t146392, NM(205), SITE(97557), t146393, uint32_t(3)); }); });
(void)({ const Value t146394 = P14_64114; ({ const Value t146395[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_64118}; invoke(t146394, NM(456), SITE(97558), t146395, uint32_t(2)); }); });
(void)({ const Value t146396 = P14_64114; ({ const Value t146397[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t146398 = K_64111; ({ const Value t146399[] = {({ const Value t146400 = K_64111; ({ const Value t146401[] = {({ const Value t146402 = L2_64116; ({ const Value t146403[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t146402, NM(229), SITE(97559), t146403, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L2_64116, NM(179), SITE(97560)))))}; invoke(t146400, NM(189), SITE(97561), t146401, uint32_t(3)); }); })}; invoke(t146398, NM(188), SITE(97562), t146399, uint32_t(1)); }); })}; invoke(t146396, NM(456), SITE(97563), t146397, uint32_t(2)); }); });
(void)({ const Value t146404 = P14_64114; ({ const Value t146405[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t146406[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_64115, undefined, t146406, uint32_t(1)); })}; invoke(t146404, NM(204), SITE(97564), t146405, uint32_t(5)); }); });
(void)({ const Value t146407 = P14_64114; ({ const Value t146408[] = {TX(7374), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t146409 = K_64111; ({ const Value t146410[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t146409, NM(188), SITE(97565), t146410, uint32_t(1)); }); })}; invoke(t146407, NM(60), SITE(97566), t146408, uint32_t(5)); }); });
(void)({ const Value t146411 = P14_64114; ({ const Value t146412[] = {TX(7375), Value(2.4), Value(7.62), Value(0.8), ({ const Value t146413 = K_64111; ({ const Value t146414[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t146413, NM(188), SITE(97567), t146414, uint32_t(1)); }); })}; invoke(t146411, NM(60), SITE(97568), t146412, uint32_t(5)); }); });
if (less(get(L2_64116, NM(179), SITE(97569)), Value(0.02), 1)) {
{
(void)({ const Value t146415[] = {K_64111, ({ const Value t146416 = P14_64114; ({ const Value t146417[] = {Value(0.0)}; invoke(t146416, NM(76), SITE(97570), t146417, uint32_t(1)); }); }), ({ const Value t146418 = P14_64114; ({ const Value t146419[] = {Value(3.0)}; invoke(t146418, NM(198), SITE(97571), t146419, uint32_t(1)); }); }), Value((16.0 * num(get(T4_64113, NM(191), SITE(97572))))), G.WARM10_1875, Value((0.22 * num(get(L2_64116, NM(179), SITE(97573)))))}; call(G.glow2_1917, undefined, t146415, uint32_t(6)); });
(void)({ const Value t146420[] = {K_64111, P14_64114, ({ const Value t146421 = global(NM(126), SITE(97574)); ({ const Value t146422[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10380, "", 2, {}, 2))}; invoke(t146421, NM(127), SITE(97575), t146422, uint32_t(2)); }); }), G.WARM10_1875, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t146420, uint32_t(6)); });
}
}
{ double e_64131 = 0.0;
for (; (e_64131 < 9.0); (e_64131 = (e_64131 + 1.0))) {
{
double a2_64132 = ((-29.0) + (e_64131 * 6.4));
if ((std::fabs(a2_64132) < 6.0)) {
continue;
}
(void)({ const Value t146424 = P14_64114; ({ const Value t146425[] = {listed({listed({Value((a2_64132 - 2.4)), Value(2.3)}), listed({Value((a2_64132 - 1.8)), Value(3.0)}), listed({Value((a2_64132 + 1.8)), Value(3.0)}), listed({Value((a2_64132 + 2.4)), Value(2.3)})}), ({ const Value t146426[] = {({ Value t146428 = G.CLOTHS_1879; element(t146428, Jmod(num(({ double t146427 = (e_64131 * 3.0); add(Value(t146427), get(i_64112, NM(72), SITE(97576))); })), 10.0)); })}; call(mat5_64115, undefined, t146426, uint32_t(1)); })}; invoke(t146424, NM(203), SITE(97577), t146425, uint32_t(2)); }); });
(void)({ const Value t146429 = P14_64114; ({ const Value t146430[] = {Value((a2_64132 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t146431[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_64115, undefined, t146431, uint32_t(1)); })}; invoke(t146429, NM(204), SITE(97578), t146430, uint32_t(5)); }); });
{ double k_64133 = 0.0;
for (; (k_64133 < 4.0); (k_64133 = (k_64133 + 1.0))) {
(void)({ const Value t146433 = P14_64114; ({ const Value t146434[] = {Value(((a2_64132 - 1.5) + (k_64133 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t146435[] = {({ Value t146437 = G.FRUITS_2089; element(t146437, Jmod(({ double t146436 = k_64133; (t146436 + (e_64131 * 2.0)); }), 7.0)); })}; call(mat5_64115, undefined, t146435, uint32_t(1)); }), Value(false)}; invoke(t146433, NM(204), SITE(97579), t146434, uint32_t(6)); }); });
} }
if (less(({ const Value t146438[] = {get(i_64112, NM(72), SITE(97580)), Value(e_64131)}; call(G.hash_29, undefined, t146438, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t146439 = K_64111; ({ const Value t146440[] = {add(add(get(i_64112, NM(81), SITE(97581)), Value(a2_64132)), Value(0.4)), Value((num(get(i_64112, NM(74), SITE(97582))) - 0.6)), ({ Obj* t146441 = object(3); copyInto(t146441, ({ const Value t146442 = K_64111; ({ const Value t146443[] = {Value(double(i32(num(({ Value t146444 = get(i_64112, NM(72), SITE(97583)); add(t146444, Value(e_64131)); }))) & i32(4095.0)))}; invoke(t146442, NM(323), SITE(97584), t146443, uint32_t(1)); }); })); t146441->put(NM(85), Value((truthy(double(i32(e_64131) & i32(1.0))) ? 1.0 : (-1.0)))); t146441->put(NM(84), TX(48)); Value{t146441}; })}; invoke(t146439, NM(96), SITE(97585), t146440, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// watertank 76888
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_64920 = c[0]; Value i_64921 = c[1]; Value T4_64922 = c[2]; 
Value P14_64923 = ({ const Value t148537[] = {K_64920, i_64921, T4_64922}; call(G.begin_2153, undefined, t148537, uint32_t(3)); }); Value q2_64924 = ({ const Value t148538 = T4_64922; ({ const Value t148539[] = {(truthy(double(i32(num(get(i_64921, NM(72), SITE(98766)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t148538, NM(197), SITE(98767), t148539, uint32_t(1)); }); }); const Value t148540 = K_64920; needObject(t148540); Value c2_64925 = get(t148540, NM(99), SITE(98768));
(void)({ const Value t148541 = P14_64923; ({ const Value t148542[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t148543 = T4_64922; ({ const Value t148544[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148543, NM(197), SITE(98769), t148544, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_64923, NM(191), SITE(98770))))))}; invoke(t148541, NM(205), SITE(98771), t148542, uint32_t(3)); }); });
(void)({ const Value t148545 = P14_64923; ({ const Value t148546[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_64924}; invoke(t148545, NM(456), SITE(98772), t148546, uint32_t(2)); }); });
(void)({ const Value t148547 = P14_64923; ({ const Value t148548[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_64923, NM(196), SITE(98773)), Value(1.1)}; invoke(t148547, NM(205), SITE(98774), t148548, uint32_t(3)); }); });
(void)({ const Value t148549 = P14_64923; ({ const Value t148550[] = {({ const Value t148553 = ({ const Value t148552 = get(i_64921, NM(18), SITE(98775)); truthy(t148552) ? t148552 : ({ Value t148551 = listed({TX(7489), TX(7490), TX(7491)}); element(t148551, Jmod(num(get(i_64921, NM(72), SITE(98776))), 3.0)); }); }); invoke(t148553, NM(1525), SITE(98777), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t148554 = K_64920; ({ const Value t148555[] = {({ const Value t148556 = K_64920; ({ const Value t148557[] = {({ const Value t148558 = get(K_64920, NM(190), SITE(98778)); ({ const Value t148559[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t148558, NM(229), SITE(98779), t148559, uint32_t(1)); }); }), get(get(K_64920, NM(190), SITE(98780)), NM(62), SITE(98781)), Value(0.1)}; invoke(t148556, NM(189), SITE(98782), t148557, uint32_t(3)); }); })}; invoke(t148554, NM(188), SITE(98783), t148555, uint32_t(1)); }); })}; invoke(t148549, NM(60), SITE(98784), t148550, uint32_t(5)); }); });
if ((Jmod(num(get(i_64921, NM(72), SITE(98785))), 5.0) < 2.0)) {
{
(void)({ const Value t148560 = P14_64923; ({ const Value t148561[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t148562 = T4_64922; ({ const Value t148563[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t148562, NM(197), SITE(98786), t148563, uint32_t(1)); }); })}; invoke(t148560, NM(207), SITE(98787), t148561, uint32_t(4)); }); });
}
}
(void)({ const Value t148564[] = {K_64920, P14_64923, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64920, NM(94), SITE(98788))) * 1.9)))))}; call(G.lampRow_1966, undefined, t148564, uint32_t(5)); });
(void)({ c2_64925; undefined; });
return undefined;
}
// doyOf2 78131
Value w10638(const Call& c) { (void)c;     Value K_65642 = c[0]; 
return Value(Jmod(num(({ Value t150683 = get(get(K_65642, NM(90), SITE(100186)), NM(320), SITE(100187)); add(t150683, Value((num(get(get(K_65642, NM(92), SITE(100188)), NM(93), SITE(100189))) / 24.0))); })), 365.0));
}
// function 79271
Value w10708(const Call& c) { (void)c;     Value x_66122 = c[0]; 
return listed({x_66122, Value(3.2)});
}
// poolhotel 80540
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value K_66961 = c[0]; Value i_66962 = c[1]; Value T4_66963 = c[2]; 
Value P14_66964 = ({ const Value t154595[] = {K_66961, get(T4_66963, NM(76), SITE(102280)), add(({ const Value t154596 = K_66961; ({ const Value t154597[] = {({ const Value t154598 = get(K_66961, NM(90), SITE(102281)); ({ const Value t154599[] = {get(i_66962, NM(81), SITE(102282))}; invoke(t154598, NM(338), SITE(102283), t154599, uint32_t(1)); }); }), get(i_66962, NM(74), SITE(102284))}; invoke(t154596, NM(261), SITE(102285), t154597, uint32_t(2)); }); }), Value(1.0)), get(T4_66963, NM(191), SITE(102286)), get(T4_66963, NM(195), SITE(102287))}; call(G.pen4_1916, undefined, t154595, uint32_t(5)); }); Value mat5_66965 = ({ const Value t154600[] = {K_66961}; call(G.near6_1913, undefined, t154600, uint32_t(1)); }); const Value t154601 = K_66961; needObject(t154601); Value L2_66966 = get(t154601, NM(190), SITE(102288)); double w_66967 = 52.0; double a2_66968 = (-26.0); Value wall4_66969 = ({ const Value t154602[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_66965, undefined, t154602, uint32_t(1)); });
(void)({ const double t154603 = 0.9; set(get(K_66961, NM(99), SITE(102289)), NM(135), Value(t154603), SITE(102290)); t154603; });
(void)({ const Value t154604 = P14_66964; ({ const Value t154605[] = {listed({listed({Value(a2_66968), Value(0.0)}), listed({Value(a2_66968), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_66968 + w_66967)), Value(30.0)}), listed({Value((a2_66968 + w_66967)), Value(0.0)})}), wall4_66969}; invoke(t154604, NM(456), SITE(102291), t154605, uint32_t(2)); }); });
{ double f3_66970 = 0.0;
for (; (f3_66970 < 8.0); (f3_66970 = (f3_66970 + 1.0))) {
{
double y_66971 = (5.0 + (f3_66970 * 3.2));
(void)({ const Value t154607 = P14_66964; ({ const Value t154608[] = {listed({listed({Value((a2_66968 + 1.0)), Value(y_66971)}), listed({Value((a2_66968 + 1.0)), Value((y_66971 + 1.7))}), listed({Value(0.0), Value(((y_66971 + 1.7) + ((0.4 * f3_66970) / 2.0))), Value(((a2_66968 + w_66967) - 1.0)), Value((y_66971 + 1.7))}), listed({Value(((a2_66968 + w_66967) - 1.0)), Value(y_66971)}), listed({Value(0.0), Value((y_66971 + ((0.4 * f3_66970) / 2.0))), Value((a2_66968 + 1.0)), Value(y_66971)})}), ({ const Value t154609 = K_66961; ({ const Value t154610[] = {({ const Value t154611 = K_66961; ({ const Value t154612[] = {({ const Value t154613 = L2_66966; ({ const Value t154614[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t154613, NM(229), SITE(102292), t154614, uint32_t(1)); }); }), get(L2_66966, NM(238), SITE(102293)), Value(0.2)}; invoke(t154611, NM(189), SITE(102294), t154612, uint32_t(3)); }); })}; invoke(t154609, NM(188), SITE(102295), t154610, uint32_t(1)); }); }), Value(false)}; invoke(t154607, NM(456), SITE(102296), t154608, uint32_t(3)); }); });
if (less(get(L2_66966, NM(179), SITE(102297)), Value(0.01), 1)) {
{ double e_66972 = 0.0;
for (; (e_66972 < 16.0); (e_66972 = (e_66972 + 1.0))) {
{
Value on13_66973 = ({ const Value t154616 = L2_66966; ({ const Value t154617[] = {({ const Value t154618[] = {get(i_66962, NM(72), SITE(102298)), Value(f3_66970), Value(e_66972)}; call(G.hash_29, undefined, t154618, uint32_t(3)); }), ({ const Value t154619[] = {get(i_66962, NM(72), SITE(102299)), Value(e_66972), Value((f3_66970 + 9.0))}; call(G.hash_29, undefined, t154619, uint32_t(3)); })}; invoke(t154616, NM(231), SITE(102300), t154617, uint32_t(2)); }); });
if (less(on13_66973, Value(0.03), 1)) {
(void)({ const Value t154620 = P14_66964; ({ const Value t154621[] = {Value(((a2_66968 + 2.0) + (e_66972 * 3.1))), Value(((y_66971 + 0.1) + ({ double t154622 = (0.2 * f3_66970); (t154622 * (1.0 - (std::fabs((e_66972 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t154623 = K_66961; ({ const Value t154624[] = {G.WARM16_2268, Value((0.84 * num(on13_66973)))}; invoke(t154623, NM(188), SITE(102301), t154624, uint32_t(2)); }); }), Value(false)}; invoke(t154620, NM(204), SITE(102302), t154621, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t154625 = P14_66964; ({ const Value t154626[] = {({ const Value t154627 = global(NM(126), SITE(102303)); ({ const Value t154628[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10845, "", 2, {Value(a2_66968)}, 2))}; invoke(t154627, NM(127), SITE(102304), t154628, uint32_t(2)); }); }), wall4_66969, Value(1.4)}; invoke(t154625, NM(205), SITE(102305), t154626, uint32_t(3)); }); });
(void)({ const Value t154629 = P14_66964; ({ const Value t154630[] = {Value((a2_66968 - 2.0)), Value(0.0), Value((w_66967 + 4.0)), Value(3.6), ({ const Value t154631[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_66965, undefined, t154631, uint32_t(1)); })}; invoke(t154629, NM(204), SITE(102306), t154630, uint32_t(5)); }); });
(void)({ const Value t154632 = P14_66964; ({ const Value t154633[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t154634 = K_66961; ({ const Value t154635[] = {({ const Value t154636 = K_66961; ({ const Value t154637[] = {({ const Value t154638 = L2_66966; ({ const Value t154639[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t154638, NM(229), SITE(102307), t154639, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t154640 = L2_66966; ({ const Value t154641[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154640, NM(171), SITE(102308), t154641, uint32_t(4)); }); }))))}; invoke(t154636, NM(189), SITE(102309), t154637, uint32_t(3)); }); })}; invoke(t154634, NM(188), SITE(102310), t154635, uint32_t(1)); }); })}; invoke(t154632, NM(204), SITE(102311), t154633, uint32_t(5)); }); });
(void)({ const Value t154642[] = {K_66961, P14_66964, TX(7617), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_1911, NM(775), SITE(102312)), Value(1.0)}; call(G.neonText2_1919, undefined, t154642, uint32_t(8)); });
for (Walk t154643(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t154643.next();) { Value x_66976 = t154643.now();
(void)({ double t154645 = (10.0 + double(i32(num(x_66976)) & i32(3.0))); Value t154646 = add(x_66976, Value(40.0)); f2761(K_66961, P14_66964, x_66976, Value(t154645), t154646, ({ const Value t154644[] = {G.LEAF3_2269}; call(mat5_66965, undefined, t154644, uint32_t(1)); }), TX(1906)); });
}
(void)({ const Value t154647 = P14_66964; ({ const Value t154648[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t154649[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_66965, undefined, t154649, uint32_t(1)); })}; invoke(t154647, NM(204), SITE(102313), t154648, uint32_t(5)); }); });
(void)({ const Value t154650 = P14_66964; ({ const Value t154651[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t154652[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_66965, undefined, t154652, uint32_t(1)); }), Value(false)}; invoke(t154650, NM(204), SITE(102314), t154651, uint32_t(6)); }); });
(void)({ const Value t154653 = P14_66964; ({ const Value t154654[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t154655[] = {G.CREAM4_2270}; call(mat5_66965, undefined, t154655, uint32_t(1)); }), Value(1.6)}; invoke(t154653, NM(205), SITE(102315), t154654, uint32_t(3)); }); });
if (truthy(({ const Value t154656[] = {K_66961}; call(G.fair2_2282, undefined, t154656, uint32_t(1)); }))) {
{ double e_66977 = 0.0;
for (; (e_66977 < 4.0); (e_66977 = (e_66977 + 1.0))) {
{
(void)({ const Value t154658[] = {P14_66964, Value((13.0 + (e_66977 * 3.4))), ({ const Value t154659[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66965, undefined, t154659, uint32_t(1)); }), Value(double(i32(e_66977) & i32(1.0)))}; call(G.lounger_2189, undefined, t154658, uint32_t(4)); });
(void)({ const Value t154660[] = {K_66961, P14_66964, Value((14.4 + (e_66977 * 3.4))), Value(2.3), ({ const Value t154661[] = {({ Value t154662 = G.SHADE_2149; element(t154662, e_66977); })}; call(mat5_66965, undefined, t154661, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t154660, uint32_t(6)); });
}
} }
}
return undefined;
}
// regions8 80569
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value base9_66980 = c[0]; Value deco_66981 = c[1]; 
return made(SHAPE(1682), {({ Obj* t154665 = object(42); copyInto(t154665, base9_66980); t154665->put(NM(18), TX(7618)); t154665->put(NM(1387), listed({Value(150.0), Value(140.0), Value(126.0)})); t154665->put(NM(395), Value(5.4)); t154665->put(NM(24), Value(4000.0)); t154665->put(NM(449), Value(0.4)); t154665->put(NM(370), listed({Value(360.0), Value(480.0)})); t154665->put(NM(450), Value(0.3)); t154665->put(NM(252), Value(3.0)); t154665->put(NM(388), Value(60.0)); t154665->put(NM(389), Value(28.0)); t154665->put(NM(97), listed({Value(900.0), Value(3400.0)})); t154665->put(NM(410), Value(0.75)); t154665->put(NM(414), Value(5.0)); t154665->put(NM(237), Value(3.0)); t154665->put(NM(385), listed({TX(97)})); t154665->put(NM(66), Value(true)); t154665->put(NM(14), Value(2.2)); t154665->put(NM(455), Value(9.0)); t154665->put(NM(557), TX(138)); t154665->put(NM(439), Value(false)); t154665->put(NM(431), listed({Value(900.0), Value(1300.0)})); t154665->put(NM(434), Value(true)); t154665->put(NM(2826), Value(true)); t154665->put(NM(394), made(SHAPE(963), {Value(0.0)})); t154665->put(NM(396), Value(4.0)); t154665->put(NM(436), Value(false)); t154665->put(NM(437), Value(true)); t154665->put(NM(1724), G.city_2273); t154665->put(NM(422), Value(array())); t154665->put(NM(1110), Value(0.0)); t154665->put(NM(2827), Value(1.0)); t154665->put(NM(429), listed({listed({TX(7619), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7620), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7621), Value(1900.0), Value(4200.0)}), listed({TX(7622), Value(330.0), Value(520.0)}), listed({TX(6492), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7623), Value(420.0), Value(800.0)}), listed({TX(7624), Value(380.0), Value(700.0)})})); t154665->put(NM(336), listed({Value(156.0), Value(150.0), Value(118.0)})); t154665->put(NM(1347), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t154665->put(NM(62), listed({Value(0.002), Value(8.0)})); t154665->put(NM(859), Value(0.0)); t154665->put(NM(1386), Value(0.0)); t154665->put(NM(860), get(deco_66981, NM(860), SITE(102319))); t154665->put(NM(465), listed({listed({TX(6003), Value(5.0)}), listed({TX(7625), Value(3.0)}), listed({TX(6327), Value(0.8)}), listed({TX(6004), Value(1.0)}), listed({TX(6758), Value(0.5)})})); t154665->put(NM(1140), listed({listed({TX(7626), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(799), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7627), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7628), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10849, "", 1, {}, 2))}), listed({TX(7629), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7630), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7631), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7632), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7633), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t154665->put(NM(1403), listed({listed({TX(7634), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7635), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t154665}; })});
}
// rest 81593
Value w10922(const Call& c) { (void)c;     Value q2_67129 = c[0]; Value i_67130 = c[1]; 
if (!truthy(get(q2_67129, NM(77), SITE(102442)))) {
return Value(1.0);
}
Value u_67131 = (less(get(q2_67129, NM(77), SITE(102444)), Value(0.0), 1) ? i_67130 : Value(((num(get(q2_67129, NM(1548), SITE(102443))) - 1.0) - num(i_67130))));
return ({ const Value t154807 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_67131); !t154807.none() ? t154807 : Value(1.0); });
}
// fresh2 81604
Value w10925(const Call& c) { (void)c;     Value q2_67136 = c[0]; 
return made(SHAPE(1684), {q2_67136, ({ const Value t154812 = get(q2_67136, NM(1547), SITE(102452)); ({ const Value t154813[] = {Value(function(w10926, "", 0, {}, 2))}; invoke(t154812, NM(41), SITE(102453), t154813, uint32_t(1)); }); }), ({ const Value t154814 = get(q2_67136, NM(1547), SITE(102454)); ({ const Value t154815[] = {Value(function(w10927, "", 0, {}, 2))}; invoke(t154814, NM(41), SITE(102455), t154815, uint32_t(1)); }); }), ({ const Value t154816 = global(NM(126), SITE(102456)); ({ const Value t154817[] = {made(SHAPE(9), {get(q2_67136, NM(1548), SITE(102457))}), Value(function(w10928, "", 2, {q2_67136}, 2))}; invoke(t154816, NM(127), SITE(102458), t154817, uint32_t(2)); }); }), ({ const Value t154818[] = {get(q2_67136, NM(1548), SITE(102459))}; construct(global(NM(485), SITE(102460)), t154818, uint32_t(1)); }), ({ const Value t154819[] = {get(q2_67136, NM(1548), SITE(102461))}; construct(global(NM(996), SITE(102462)), t154819, uint32_t(1)); }), ({ const Value t154820 = get(q2_67136, NM(1547), SITE(102463)); ({ const Value t154821[] = {Value(function(w10929, "", 0, {}, 2))}; invoke(t154820, NM(41), SITE(102464), t154821, uint32_t(1)); }); }), construct(global(NM(369), SITE(102465)), nullptr, uint32_t(0)), ({ const Value t154822[] = {lengthOf(get(q2_67136, NM(1547), SITE(102466)), SITE(102467))}; construct(global(NM(1144), SITE(102468)), t154822, uint32_t(1)); }), ({ const Value t154823[] = {lengthOf(get(q2_67136, NM(1547), SITE(102469)), SITE(102470))}; construct(global(NM(1144), SITE(102471)), t154823, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t154824[] = {get(q2_67136, NM(1548), SITE(102472))}; construct(global(NM(485), SITE(102473)), t154824, uint32_t(1)); }), Value(0.0)});
}
// function 81604
Value w10926(const Call& c) { (void)c;      
return Value(0.0);
}
// function 82176
Value w10981(const Call& c) { (void)c;     Value v_67374 = c[0]; Value i_67375 = c[1]; 
return (truthy(double(i32(num(i_67375)) & i32(1.0))) ? v_67374 : Value((-num(v_67374))));
}
// b 83311
Value w11126(const Call& c) { (void)c;   const Value d_68049 = c.fn->held_()[0];  Value z_68053 = c[0]; 
return Value((num(({ Value t156703 = get(d_68049, NM(1027), SITE(103501)); add(t156703, Value(f11124(z_68053, d_68049))); })) - 14.0));
}
// c4 87417
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_68912 = c[0]; Value P14_68913 = c[1]; Value x_68914 = c[2]; Value y_68915 = c[3]; Value col_68916 = c[4]; Value a2_68917 = c[5]; 
(void)({ Value t158891 = get(K_68912, NM(99), SITE(104795)); ({ const Value t158890 = ({ const Value t158888 = K_68912; ({ const Value t158889[] = {col_68916, Value((num(a2_68917) * (0.4 + (0.6 * num(get(get(K_68912, NM(190), SITE(104792)), NM(179), SITE(104793)))))))}; invoke(t158888, NM(188), SITE(104794), t158889, uint32_t(2)); }); }); set(t158891, NM(49), t158890, SITE(104796)); t158890; }); });
(void)({ const Value t158892 = get(K_68912, NM(99), SITE(104797)); ({ const Value t158893[] = {Value((num(({ const Value t158894 = P14_68913; ({ const Value t158895[] = {x_68914}; invoke(t158894, NM(76), SITE(104798), t158895, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t158896 = P14_68913; ({ const Value t158897[] = {y_68915}; invoke(t158896, NM(198), SITE(104799), t158897, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t158892, NM(235), SITE(104800), t158893, uint32_t(4)); }); });
if ((less(a2_68917, Value(0.5), 1) && less(get(get(K_68912, NM(190), SITE(104801)), NM(179), SITE(104802)), Value(0.05), 1))) {
(void)({ const Value t158898[] = {K_68912, ({ const Value t158899 = P14_68913; ({ const Value t158900[] = {x_68914}; invoke(t158899, NM(76), SITE(104803), t158900, uint32_t(1)); }); }), ({ const Value t158901 = P14_68913; ({ const Value t158902[] = {y_68915}; invoke(t158901, NM(198), SITE(104804), t158902, uint32_t(1)); }); }), Value(9.0), col_68916, Value((0.5 * num(get(get(K_68912, NM(190), SITE(104805)), NM(179), SITE(104806)))))}; call(G.glow2_1917, undefined, t158898, uint32_t(6)); });
}
return undefined;
}
// drill 87848
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69213 = c[0]; Value q2_69214 = c[1]; Value T4_69215 = c[2]; 
Value P14_69216 = ({ const Value t159731[] = {K_69213, T4_69215}; call(G.small7_2575, undefined, t159731, uint32_t(2)); }); Value f3_69217 = get(T4_69215, NM(134), SITE(105300)); double a2_69218 = (num(get(K_69213, NM(94), SITE(105301))) * 6.0);
(void)({ const Value t159732 = T4_69215; ({ const Value t159733[] = {get(T4_69215, NM(0), SITE(105302)), get(T4_69215, NM(33), SITE(105303)), Value(3.0)}; invoke(t159732, NM(281), SITE(105304), t159733, uint32_t(3)); }); });
(void)({ const Value t159734 = P14_69216; ({ const Value t159735[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t159734, NM(205), SITE(105305), t159735, uint32_t(3)); }); });
(void)({ const Value t159736 = P14_69216; ({ const Value t159737[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t159736, NM(205), SITE(105306), t159737, uint32_t(3)); }); });
(void)({ const Value t159738 = P14_69216; ({ const Value t159739[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_69213, NM(94), SITE(105307))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t159740[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_69217, undefined, t159740, uint32_t(1)); })}; invoke(t159738, NM(204), SITE(105308), t159739, uint32_t(5)); }); });
(void)({ const Value t159741 = P14_69216; ({ const Value t159742[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_69218))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_69218))), Value(1.3)})})}), null, Value(1.2)}; invoke(t159741, NM(205), SITE(105309), t159742, uint32_t(3)); }); });
(void)({ const Value t159743 = P14_69216; ({ const Value t159744[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t159745[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_69217, undefined, t159745, uint32_t(1)); })}; invoke(t159743, NM(456), SITE(105310), t159744, uint32_t(2)); }); });
(void)({ const Value t159746[] = {K_69213, Value((num(get(q2_69214, NM(81), SITE(105311))) - 3.2)), get(q2_69214, NM(74), SITE(105312)), made(SHAPE(1730), {Value(1.0), TX(608), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t159746, uint32_t(4)); });
return undefined;
}
// brackets 90438
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_70075 = c[0]; Value P14_70076 = c[1]; Value x_70077 = c[2]; Value w_70078 = c[3]; Value y_70079 = c[4]; Value h4_70080 = c[5]; Value red_70081 = c[6]; 
Value f3_70082 = ({ const Value t161172[] = {K_70075}; call(G.near6_1913, undefined, t161172, uint32_t(1)); });
(void)({ const Value t161173 = P14_70076; ({ const Value t161174[] = {Value(((num(x_70077) - (num(w_70078) / 2.0)) - 0.5)), y_70079, add(w_70078, Value(1.0)), h4_70080, ({ const Value t161175[] = {(truthy(red_70081) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_70082, undefined, t161175, uint32_t(1)); })}; invoke(t161173, NM(204), SITE(105993), t161174, uint32_t(5)); }); });
if (less(get(P14_70076, NM(191), SITE(105994)), Value(3.0), 0)) {
return undefined;
}
Value l_70083 = Value(array()); double n3_70084 = Jmax(4.0, Jround((num(w_70078) / 1.6)));
{ double e_70085 = 0.0;
for (; (e_70085 <= n3_70084); (e_70085 = (e_70085 + 1.0))) {
{
double a2_70086 = ({ double t161178 = ((num(x_70077) - (num(w_70078) / 2.0)) - 0.3); (t161178 + (({ double t161177 = e_70085; (t161177 * num(add(w_70078, Value(0.6)))); }) / n3_70084)); });
(void)({ const Value t161179 = l_70083; ({ const Value t161180[] = {listed({listed({Value((a2_70086 - 0.34)), add(y_70079, h4_70080)}), listed({Value((a2_70086 - 0.34)), add(y_70079, Value((num(h4_70080) * 0.5)))}), listed({Value(a2_70086), add(y_70079, Value((num(h4_70080) * 0.1)))}), listed({Value((a2_70086 + 0.34)), add(y_70079, Value((num(h4_70080) * 0.5)))}), listed({Value((a2_70086 + 0.34)), add(y_70079, h4_70080)})})}; invoke(t161179, NM(5), SITE(105995), t161180, uint32_t(1)); }); });
}
} }
(void)({ const Value t161181 = P14_70076; ({ const Value t161182[] = {l_70083, ({ const Value t161183[] = {(truthy(red_70081) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_70082, undefined, t161183, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_70076, NM(191), SITE(105996))))))}; invoke(t161181, NM(205), SITE(105997), t161182, uint32_t(3)); }); });
return undefined;
}
// policebox 93050
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K_71361 = c[0]; Value q2_71362 = c[1]; Value T4_71363 = c[2]; 
Value P14_71364 = ({ const Value t164761[] = {K_71361, T4_71363}; call(G.at7_2782, undefined, t164761, uint32_t(2)); }); Value f3_71365 = ({ const Value t164762[] = {K_71361}; call(G.near6_1913, undefined, t164762, uint32_t(1)); }); const Value t164763 = K_71361; needObject(t164763); Value L2_71366 = get(t164763, NM(190), SITE(107920));
(void)({ const Value t164764 = T4_71363; ({ const Value t164765[] = {get(T4_71363, NM(0), SITE(107921)), get(T4_71363, NM(33), SITE(107922)), Value(2.2)}; invoke(t164764, NM(281), SITE(107923), t164765, uint32_t(3)); }); });
(void)({ const Value t164766 = P14_71364; ({ const Value t164767[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t164768[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_71365, undefined, t164768, uint32_t(1)); })}; invoke(t164766, NM(204), SITE(107924), t164767, uint32_t(5)); }); });
(void)({ const Value t164769 = P14_71364; ({ const Value t164770[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t164771 = K_71361; ({ const Value t164772[] = {({ const Value t164773 = K_71361; ({ const Value t164774[] = {({ const Value t164775 = L2_71366; ({ const Value t164776[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164775, NM(229), SITE(107925), t164776, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164777[] = {K_71361}; call(G.eve3_2639, undefined, t164777, uint32_t(1)); })))))}; invoke(t164773, NM(189), SITE(107926), t164774, uint32_t(3)); }); })}; invoke(t164771, NM(188), SITE(107927), t164772, uint32_t(1)); }); })}; invoke(t164769, NM(204), SITE(107928), t164770, uint32_t(5)); }); });
(void)({ const Value t164778 = P14_71364; ({ const Value t164779[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t164780 = K_71361; ({ const Value t164781[] = {({ const Value t164782 = K_71361; ({ const Value t164783[] = {({ const Value t164784 = L2_71366; ({ const Value t164785[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164784, NM(229), SITE(107929), t164785, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164786[] = {K_71361}; call(G.eve3_2639, undefined, t164786, uint32_t(1)); })))))}; invoke(t164782, NM(189), SITE(107930), t164783, uint32_t(3)); }); })}; invoke(t164780, NM(188), SITE(107931), t164781, uint32_t(1)); }); })}; invoke(t164778, NM(204), SITE(107932), t164779, uint32_t(5)); }); });
(void)({ const Value t164787 = P14_71364; ({ const Value t164788[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t164789[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_71365, undefined, t164789, uint32_t(1)); })}; invoke(t164787, NM(204), SITE(107933), t164788, uint32_t(5)); }); });
(void)({ const Value t164790 = P14_71364; ({ const Value t164791[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t164792[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71365, undefined, t164792, uint32_t(1)); })}; invoke(t164790, NM(204), SITE(107934), t164791, uint32_t(5)); }); });
(void)({ const Value t164793 = P14_71364; ({ const Value t164794[] = {TX(7899), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t164795[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_71365, undefined, t164795, uint32_t(1)); })}; invoke(t164793, NM(60), SITE(107935), t164794, uint32_t(5)); }); });
(void)({ const Value t164796 = P14_71364; ({ const Value t164797[] = {TX(7900), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t164798[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_71365, undefined, t164798, uint32_t(1)); })}; invoke(t164796, NM(60), SITE(107936), t164797, uint32_t(5)); }); });
(void)({ const Value t164799 = P14_71364; ({ const Value t164800[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t164801 = K_71361; ({ const Value t164802[] = {({ const Value t164803 = K_71361; ({ const Value t164804[] = {({ const Value t164805 = L2_71366; ({ const Value t164806[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t164805, NM(229), SITE(107937), t164806, uint32_t(1)); }); }), G.RED12_2623, Value((0.4 + (0.6 * num(({ const Value t164807[] = {K_71361}; call(G.eve3_2639, undefined, t164807, uint32_t(1)); })))))}; invoke(t164803, NM(189), SITE(107938), t164804, uint32_t(3)); }); })}; invoke(t164801, NM(188), SITE(107939), t164802, uint32_t(1)); }); })}; invoke(t164799, NM(207), SITE(107940), t164800, uint32_t(4)); }); });
(void)({ const Value t164808[] = {K_71361, ({ const Value t164809 = P14_71364; ({ const Value t164810[] = {Value(0.2)}; invoke(t164809, NM(76), SITE(107941), t164810, uint32_t(1)); }); }), ({ const Value t164811 = P14_71364; ({ const Value t164812[] = {Value(2.66)}; invoke(t164811, NM(198), SITE(107942), t164812, uint32_t(1)); }); }), Value((1.6 * num(get(P14_71364, NM(191), SITE(107943))))), G.RED12_2623, Value((0.15 + (0.5 * num(({ const Value t164813[] = {K_71361}; call(G.eve3_2639, undefined, t164813, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t164808, uint32_t(6)); });
if (less(({ const Value t164814[] = {K_71361}; call(G.hourOf_2628, undefined, t164814, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t164815 = K_71361; ({ const Value t164816[] = {Value((num(get(q2_71362, NM(81), SITE(107944))) - 1.1)), Value((num(get(q2_71362, NM(74), SITE(107945))) - 0.3)), ({ Obj* t164817 = object(5); copyInto(t164817, ({ const Value t164818 = K_71361; ({ const Value t164819[] = {get(q2_71362, NM(78), SITE(107946))}; invoke(t164818, NM(323), SITE(107947), t164819, uint32_t(1)); }); })); t164817->put(NM(102), TX(7901)); t164817->put(NM(103), TX(7902)); t164817->put(NM(115), Value(1.0)); t164817->put(NM(116), TX(7902)); Value{t164817}; })}; invoke(t164815, NM(96), SITE(107948), t164816, uint32_t(3)); }); });
}
(void)({ const Value t164820 = P14_71364; ({ const Value t164821[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t164822[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71365, undefined, t164822, uint32_t(1)); })}; invoke(t164820, NM(204), SITE(107949), t164821, uint32_t(5)); }); });
return undefined;
}
// function 95758
Value w11942(const Call& c) { (void)c;   const Value f3_72435 = c.fn->held_()[0]; const Value b_72436 = c.fn->held_()[1];  Value i_72466 = c[0]; 
return Value((num(({ Value t167153 = element(f3_72435, i_72466); add(t167153, element(b_72436, i_72466)); })) / 2.0));
}
// flower 96357
Value w11986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72670 = c[0]; 
return ({ const Value t167399 = self; ({ const Value t167400[] = {TX(7963), pick7_72670, Value(function(w11987, "", 2, {}, 2)), Value(1.4)}; invoke(t167399, NM(1564), SITE(109586), t167400, uint32_t(4)); }); });
}
// function 96401
Value w11993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value G14_72689 = c.fn->held_()[0]; const Value pick7_72688 = c.fn->held_()[1]; const Value K_72686 = c.fn->held_()[2];  Value c2_72690 = c[0]; 
Box* see3_72694 = box();
Value l_72691 = element(G14_72689, Jmod(num(pick7_72688), num(lengthOf(G14_72689, SITE(109621))))); Value sh2_72692 = ({ const Value t167459 = get(l_72691, NM(523), SITE(109622)); truthy(t167459) ? t167459 : l_72691; });
Box* W6_72693 = box(Value(1.0));
see3_72694->v = Value(function(w11994, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_72694), 0), Value(reinterpret_cast<uint64_t>(W6_72693), 0)}, 2));
(void)f11994(sh2_72692, see3_72694, W6_72693);
(void)({ const Value t167460 = W6_72693->v; set(self, NM(263), t167460, SITE(109623)); t167460; });
double k_72695 = (({ double t167461 = G.CELL9_2948; (t167461 / num(W6_72693->v)); }) * 0.97);
(void)({ const Value t167462 = c2_72690; ({ const Value t167463[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167462, NM(1008), SITE(109624), t167463, uint32_t(6)); }); });
(void)({ const Value t167464 = c2_72690; invoke(t167464, NM(132), SITE(109625), nullptr, uint32_t(0)); });
(void)({ const Value t167465 = K_72686; ({ const Value t167466[] = {c2_72690, l_72691, Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0)), Value(k_72695)}; invoke(t167465, NM(242), SITE(109626), t167466, uint32_t(5)); }); });
Value g_72696 = ({ const Value t167467 = c2_72690; ({ const Value t167468[] = {Value(0.0), Value(G.CELL9_2948), Value(0.0), Value((G.CELL9_2948 - k_72695))}; invoke(t167467, NM(225), SITE(109627), t167468, uint32_t(4)); }); });
(void)({ const Value t167469 = g_72696; ({ const Value t167470[] = {Value(0.0), TX(7968)}; invoke(t167469, NM(226), SITE(109628), t167470, uint32_t(2)); }); });
(void)({ const Value t167471 = g_72696; ({ const Value t167472[] = {Value(0.5), TX(7969)}; invoke(t167471, NM(226), SITE(109629), t167472, uint32_t(2)); }); });
(void)({ const Value t167473 = g_72696; ({ const Value t167474[] = {Value(1.0), TX(1341)}; invoke(t167473, NM(226), SITE(109630), t167474, uint32_t(2)); }); });
(void)({ const Value t167475 = g_72696; set(c2_72690, NM(49), t167475, SITE(109631)); t167475; });
(void)({ const Value t167476 = c2_72690; invoke(t167476, NM(134), SITE(109632), nullptr, uint32_t(0)); });
if (!truthy(get(G14_72689, NM(240), SITE(109633)))) {
{
(void)({ const Value t167477 = TX(7970); set(c2_72690, NM(131), t167477, SITE(109634)); t167477; });
(void)({ const double t167478 = 1.0; set(c2_72690, NM(135), Value(t167478), SITE(109635)); t167478; });
(void)({ const Value t167479 = c2_72690; invoke(t167479, NM(136), SITE(109636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line8 96695
Value f12043(Value a2_72971, Value b_72972, Value every_72973, Value more7_72974) { if (missing(more7_72974)) more7_72974 = Value(array()); 
Value l_72975 = listed({a2_72971});
{ Value s2_72976 = Value((std::floor(((num(a2_72971) / num(every_72973)) + 1.001)) * num(every_72973)));
for (; ({ Value t167918 = s2_72976; less(t167918, Value((num(b_72972) - 0.01)), 0); }); (void)(s2_72976 = add(s2_72976, every_72973))) {
(void)({ const Value t167919 = l_72975; ({ const Value t167920[] = {s2_72976}; invoke(t167919, NM(5), SITE(110018), t167920, uint32_t(1)); }); });
} }
(void)({ const Value t167921 = l_72975; ({ const Value t167922[] = {b_72972}; invoke(t167921, NM(5), SITE(110019), t167922, uint32_t(1)); }); });
for (Walk t167923(more7_72974); t167923.next();) { Value m3_72977 = t167923.now();
if ((less(m3_72977, add(a2_72971, Value(0.3)), 1) && less(m3_72977, Value((num(b_72972) - 0.3)), 0))) {
(void)({ const Value t167924 = l_72975; ({ const Value t167925[] = {m3_72977}; invoke(t167924, NM(5), SITE(110020), t167925, uint32_t(1)); }); });
}
}
return ({ const Value t167928 = ({ const Value t167926 = l_72975; ({ const Value t167927[] = {Value(function(w12044, "", 2, {}, 2))}; invoke(t167926, NM(21), SITE(110021), t167927, uint32_t(1)); }); }); ({ const Value t167929[] = {Value(function(w12045, "", 3, {}, 2))}; invoke(t167928, NM(4), SITE(110022), t167929, uint32_t(1)); }); });
}
Value w12043(const Call& c) { (void)c;  return Value(f12043(c[0], c[1], c[2], c[3])); }
// o 96864
Value w12098(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_73196 = c.fn->held_()[0]; const Value z_73197 = c.fn->held_()[1];  Value q2_73217 = c[0]; 
return ({ const Value t168338 = self; ({ const Value t168339[] = {side7_73196, q2_73217, z_73197}; invoke(t168338, NM(367), SITE(110179), t168339, uint32_t(3)); }); });
}
// function 97163
Value w12183(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0];  Value f3_73652 = c[0]; 
return add(({ const Value t168887[] = {f3_73652}; call(o_73644, undefined, t168887, uint32_t(1)); }), Value(0.7));
}
// function 97217
Value w12213(const Call& c) { (void)c;   const Value k_73729 = c.fn->held_()[0];  Value p_73742 = c[0]; Value o2_73743 = c[1]; Value y_73744 = c[2]; 
return ({ const Value t168975 = k_73729; ({ const Value t168976[] = {p_73742, o2_73743, Value((num(y_73744) - num(get(p_73742, NM(176), SITE(110571)))))}; invoke(t168975, NM(2905), SITE(110572), t168976, uint32_t(3)); }); });
}
// pools 97219
Value w12214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73745 = c[0]; Value h4_73746 = c[1]; Value Q_73747 = c[2]; Value l_73748 = c[3]; const Value t168977 = c[4]; needObject(t168977); Value z_73749 = get(t168977, NM(74), SITE(110573)); Value a2_73750 = c[5]; Value b_73751 = c[6]; 
double G14_73752 = 90.0; const Value t168978 = k_73745; needObject(t168978); Value L2_73753 = get(t168978, NM(190), SITE(110574)); Value F6_73754 = get(t168978, NM(247), SITE(110575)); Value pt_73755 = get(t168978, NM(2905), SITE(110576)); Value x02_73756 = (less(get(Q_73747, NM(77), SITE(110579)), Value(0.0), 0) ? a2_73750 : Value((num(({ Value t168979 = get(h4_73746, NM(100), SITE(110577)); add(t168979, get(h4_73746, NM(169), SITE(110578))); })) - num(b_73751)))); Value x12_73757 = (less(get(Q_73747, NM(77), SITE(110582)), Value(0.0), 0) ? b_73751 : Value((num(({ Value t168980 = get(h4_73746, NM(100), SITE(110580)); add(t168980, get(h4_73746, NM(169), SITE(110581))); })) - num(a2_73750))));
{ double i_73758 = std::floor((num(x02_73756) / G14_73752));
for (; ({ double t168982 = i_73758; (t168982 <= std::ceil((num(x12_73757) / G14_73752))); }); (i_73758 = (i_73758 + 1.0))) {
{
if (less(({ const Value t168983[] = {get(Q_73747, NM(72), SITE(110583)), Value(7660.0), Value(i_73758)}; call(G.hash_29, undefined, t168983, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_73759 = ((i_73758 + 0.5) * G14_73752); double wd_73760 = (16.0 + (12.0 * num(({ const Value t168984[] = {get(Q_73747, NM(72), SITE(110584)), Value(7661.0), Value(i_73758)}; call(G.hash_29, undefined, t168984, uint32_t(3)); }))));
if ((((less(Value(X_73759), x02_73756, 0) || less(Value(X_73759), x12_73757, 3)) || less(Value((X_73759 - wd_73760)), ({ const Value t168985 = Q_73747; ({ const Value t168986[] = {z_73749}; invoke(t168985, NM(100), SITE(110585), t168986, uint32_t(1)); }); }), 0)) || less(Value((X_73759 + wd_73760)), ({ const Value t168987 = Q_73747; ({ const Value t168988[] = {z_73749}; invoke(t168987, NM(169), SITE(110586), t168988, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_73761 = ({ Value t168989 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t168989, Jmod(std::fabs(i_73758), 3.0)); }); Value s2_73762 = ({ const Value t168990 = Q_73747; ({ const Value t168991[] = {Value(X_73759)}; invoke(t168990, NM(81), SITE(110587), t168991, uint32_t(1)); }); }); Value f3_73763 = ({ const Value t168992[] = {s2_73762}; call(F6_73754, undefined, t168992, uint32_t(1)); }); Value o_73764 = ({ const Value t168993 = self; ({ const Value t168994[] = {get(Q_73747, NM(77), SITE(110588)), f3_73763, z_73749}; invoke(t168993, NM(367), SITE(110589), t168994, uint32_t(3)); }); }); Value c2_73766 = f12215(Value(0.0), 0.0, (-0.22), pt_73755, f3_73763, o_73764);
{ double e_73772 = 0.0;
for (; (e_73772 < 18.0); (e_73772 = (e_73772 + 1.0))) {
{
double p_73773 = ((e_73772 / 18.0) * 6.2832); double q2_73774 = (((e_73772 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t168996 = L2_73753; ({ const Value t168997[] = {c2_73766, f12215(Value(p_73773), wd_73760, (-0.22), pt_73755, f3_73763, o_73764), f12215(Value(q2_73774), wd_73760, (-0.22), pt_73755, f3_73763, o_73764), c2_73766, ({ const Value t168998[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73761, Value(0.42)}; call(G.mixc5_2957, undefined, t168998, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t168999[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73761, Value(0.3)}; call(G.mixc5_2957, undefined, t168999, uint32_t(3)); })}; invoke(t168996, NM(1588), SITE(110590), t168997, uint32_t(11)); }); });
(void)({ const Value t169000 = L2_73753; ({ const Value t169001[] = {f12215(Value(p_73773), wd_73760, (-0.2), pt_73755, f3_73763, o_73764), f12215(Value(q2_73774), wd_73760, (-0.2), pt_73755, f3_73763, o_73764), f12215(Value(q2_73774), (wd_73760 + 0.8), (-0.1), pt_73755, f3_73763, o_73764), f12215(Value(p_73773), (wd_73760 + 0.8), (-0.1), pt_73755, f3_73763, o_73764), ({ const Value t169002[] = {col_73761, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc5_2957, undefined, t169002, uint32_t(3)); }), Value(2.0)}; invoke(t169000, NM(1588), SITE(110591), t169001, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(110592)))) {
for (Walk t169003(listed({Value(0.0), Value(1.57)})); t169003.next();) { Value e_73775 = t169003.now();
(void)({ const Value t169004 = self; ({ const Value t169005[] = {f12215(e_73775, wd_73760, 0.0, pt_73755, f3_73763, o_73764), f12215(add(e_73775, Value(3.1416)), wd_73760, 0.0, pt_73755, f3_73763, o_73764), f12215(add(e_73775, Value(3.1416)), (wd_73760 * 0.8), 9.0, pt_73755, f3_73763, o_73764), f12215(e_73775, (wd_73760 * 0.8), 9.0, pt_73755, f3_73763, o_73764), col_73761, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t169004, NM(805), SITE(110593), t169005, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// step 97392
Value w12243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t169206 = !truthy(get(self, NM(827), SITE(110793))); !t169206 ? Value(t169206) : get(self, NM(2918), SITE(110794)); }))) {
{
(void)({ const Value t169207 = self; invoke(t169207, NM(351), SITE(110795), nullptr, uint32_t(0)); });
(void)({ const Value t169209 = ({ const Value t169208 = self; invoke(t169208, NM(2918), SITE(110796), nullptr, uint32_t(0)); }); set(self, NM(827), t169209, SITE(110797)); t169209; });
(void)({ const Value t169212 = ({ Arr* t169210 = array(1); spread(t169210, ({ const Value t169211 = get(self, NM(827), SITE(110798)); invoke(t169211, NM(1114), SITE(110799), nullptr, uint32_t(0)); })); Value{t169210}; }); set(self, NM(83), t169212, SITE(110800)); t169212; });
(void)({ const double t169213 = 0.0; set(self, NM(6), Value(t169213), SITE(110801)); t169213; });
return undefined;
}
}
if (!truthy(get(self, NM(827), SITE(110802)))) {
{
(void)({ const Value t169214 = self; invoke(t169214, NM(351), SITE(110803), nullptr, uint32_t(0)); });
(void)({ const Value t169215 = get(self, NM(86), SITE(110804)); set(self, NM(2919), t169215, SITE(110805)); t169215; });
Value D9_73911 = ({ const Value t169216 = construct(global(NM(369), SITE(110806)), nullptr, uint32_t(0)); set(self, NM(827), t169216, SITE(110807)); t169216; }); Value w_73912 = get(get(self, NM(1122), SITE(110808)), NM(32), SITE(110809)); Value q2_73913 = get(self, NM(524), SITE(110810)); Value a2_73914 = ({ const Value t169218 = get(q2_73913, NM(100), SITE(110811)); !t169218.none() ? t169218 : Value(({ Value t169217 = get(q2_73913, NM(1027), SITE(110812)); (num(t169217) - num(get(q2_73913, NM(65), SITE(110813)))); })); }); Value b_73915 = ({ const Value t169220 = get(q2_73913, NM(169), SITE(110814)); !t169220.none() ? t169220 : ({ Value t169219 = get(q2_73913, NM(1027), SITE(110815)); add(t169219, get(q2_73913, NM(65), SITE(110816))); }); });
(void)({ const Value t169221 = construct(global(NM(369), SITE(110817)), nullptr, uint32_t(0)); set(self, NM(877), t169221, SITE(110818)); t169221; });
for (Walk t169222(listed({Value((-1.0)), Value(1.0)})); t169222.next();) { Value side7_73916 = t169222.now();
{
Value Q_73917 = ({ const Value t169223[] = {w_73912, q2_73913, side7_73916}; call(G.place32_2456, undefined, t169223, uint32_t(3)); });
(void)f3074(w_73912, Q_73917, a2_73914, b_73915, Value(function(w12244, "", 2, {Q_73917, D9_73911, side7_73916, self}, 2)), undefined);
}
}
if (!equal(get(q2_73913, NM(9), SITE(110819)), TX(1639))) {
(void)({ const Value t169224 = self; ({ const Value t169225[] = {a2_73914, b_73915}; invoke(t169224, NM(2192), SITE(110820), t169225, uint32_t(2)); }); });
}
(void)({ const Value t169228 = ({ Arr* t169226 = array(1); spread(t169226, ({ const Value t169227 = D9_73911; invoke(t169227, NM(1114), SITE(110821), nullptr, uint32_t(0)); })); Value{t169226}; }); set(self, NM(83), t169228, SITE(110822)); t169228; });
(void)({ const double t169229 = 0.0; set(self, NM(6), Value(t169229), SITE(110823)); t169229; });
return undefined;
}
}
if (({ Value t169230 = get(self, NM(6), SITE(110824)); less(t169230, lengthOf(get(self, NM(83), SITE(110825)), SITE(110826)), 0); })) {
{
(void)({ const Value t169231 = self; ({ const Value t169232[] = {({ Value t169237 = get(self, NM(83), SITE(110827)); element(t169237, ({ const Value t169233 = self; const double t169235 = num(get(t169233, NM(6), SITE(110828))); const double t169236 = (t169235 + 1.0); set(t169233, NM(6), Value(t169236), SITE(110829)); t169235; })); })}; invoke(t169231, NM(2920), SITE(110830), t169232, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(93), SITE(110831)))) {
{
(void)({ const Value t169240 = ({ const Value t169238 = get(self, NM(83), SITE(110832)); ({ const Value t169239[] = {Value(function(w12245, "", 1, {}, 2))}; invoke(t169238, NM(4), SITE(110833), t169239, uint32_t(1)); }); }); set(self, NM(83), t169240, SITE(110834)); t169240; });
(void)({ const Value t169241 = self; invoke(t169241, NM(119), SITE(110835), nullptr, uint32_t(0)); });
(void)({ const Value t169244 = ({ const Value t169242 = get(get(self, NM(1122), SITE(110836)), NM(278), SITE(110837)); ({ const Value t169243[] = {get(self, NM(2916), SITE(110838)), get(self, NM(2917), SITE(110839))}; invoke(t169242, NM(1283), SITE(110840), t169243, uint32_t(2)); }); }); set(self, NM(93), t169244, SITE(110841)); t169244; });
(void)({ const Value t169246 = ({ const Value t169245 = get(self, NM(83), SITE(110842)); invoke(t169245, NM(187), SITE(110843), nullptr, uint32_t(0)); }); set(self, NM(2921), t169246, SITE(110844)); t169246; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2921), SITE(110845)), SITE(110846)))) {
{
(void)({ const Value t169247 = self; ({ const Value t169248[] = {({ const Value t169249 = get(self, NM(2921), SITE(110847)); invoke(t169249, NM(178), SITE(110848), nullptr, uint32_t(0)); })}; invoke(t169247, NM(421), SITE(110849), t169248, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t169250 = get(get(self, NM(1122), SITE(110850)), NM(278), SITE(110851)); ({ const Value t169251[] = {get(self, NM(93), SITE(110852))}; invoke(t169250, NM(2880), SITE(110853), t169251, uint32_t(1)); }); });
(void)({ const bool t169252 = true; set(self, NM(1765), Value(t169252), SITE(110854)); t169252; });
return undefined;
}
// function 98188
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74277 = c[0]; Value b_74278 = c[1]; 
return Value(({ Value t169803 = ({ const Value t169801[] = {a2_74277}; call(G.lum_2983, undefined, t169801, uint32_t(1)); }); (num(t169803) - num(({ const Value t169802[] = {b_74278}; call(G.lum_2983, undefined, t169802, uint32_t(1)); }))); }));
}
// sheet3 98637
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value w_74295 = c[0]; Value h4_74296 = c[1]; 
double W6_74297 = Jmax(64.0, (std::ceil((num(w_74295) / 64.0)) * 64.0)); double H5_74298 = Jmax(64.0, (std::ceil((num(h4_74296) / 64.0)) * 64.0)); double k_74299 = ((W6_74297 * 4096.0) + H5_74298);
Value c2_74300 = ({ const Value t169832 = G.scratch_3010; ({ const Value t169833[] = {Value(k_74299)}; invoke(t169832, NM(147), SITE(111332), t169833, uint32_t(1)); }); });
if (!truthy(c2_74300)) {
{
Value e_74301 = ({ const Value t169834 = global(NM(30), SITE(111333)); ({ const Value t169835[] = {TX(303)}; invoke(t169834, NM(591), SITE(111334), t169835, uint32_t(1)); }); });
(void)({ const double t169836 = W6_74297; set(e_74301, NM(51), Value(t169836), SITE(111335)); t169836; });
(void)({ const double t169837 = H5_74298; set(e_74301, NM(338), Value(t169837), SITE(111336)); t169837; });
(void)({ const Value t169838 = G.scratch_3010; ({ const Value t169839[] = {Value(k_74299), (c2_74300 = ({ const Value t169840 = e_74301; ({ const Value t169841[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t169840, NM(592), SITE(111337), t169841, uint32_t(2)); }); }))}; invoke(t169838, NM(150), SITE(111338), t169839, uint32_t(2)); }); });
}
}
return c2_74300;
}
// function 100251
Value w12424(const Call& c) { (void)c;   const double s2_74702 = num(c.fn->held_()[0]);  Value i_74703 = c[0]; 
return Value((less(Value(s2_74702), get(i_74703, NM(81), SITE(112127)), 1) && less(Value(s2_74702), get(i_74703, NM(82), SITE(112128)), 0)));
}
// function 100368
Value w12445(const Call& c) { (void)c;   const Value sh2_74795 = c.fn->held_()[0];  Value v_74798 = c[0]; 
return Value((num(v_74798) * num(sh2_74795)));
}
// function 100388
Value w12451(const Call& c) { (void)c;     Value i_74811 = c[0]; 
return Value(equal(get(i_74811, NM(9), SITE(112240)), TX(182)));
}
// function 100746
Value w12518(const Call& c) { Globals& G = *now_; (void)c;   const Value g_75198 = c.fn->held_()[0]; const Value ch2_75161 = c.fn->held_()[1];  Value e_75199 = c[0]; 
return Value(({ double t171783 = std::fabs(({ Value t171782 = get(e_75199, NM(81), SITE(112906)); (num(t171782) - f12516(g_75198, ch2_75161)); })); less(Value(t171783), add(get(G.STOP_527, NM(127), SITE(112907)), Value(30.0)), 0); }));
}
// grad 101669
Value w12636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75890 = c[0]; Value g_75891 = c[1]; Value stops2_75892 = c[2]; 
for (Walk t173310(stops2_75892); t173310.next();) { const Value t173311 = listOf(t173310.now()); Value t_75893 = element(t173311, 0.0); Value col_75894 = element(t173311, 1.0); Value t173312 = element(t173311, 2.0); if (t173312.undef()) t173312 = Value(1.0); Value a2_75895 = t173312;
(void)({ const Value t173313 = g_75891; ({ const Value t173314[] = {t_75893, ({ const Value t173315 = self; ({ const Value t173316[] = {col_75894, a2_75895}; invoke(t173315, NM(188), SITE(114610), t173316, uint32_t(2)); }); })}; invoke(t173313, NM(226), SITE(114611), t173314, uint32_t(2)); }); });
}
(void)({ const Value t173317 = g_75891; set(get(self, NM(99), SITE(114612)), NM(49), t173317, SITE(114613)); t173317; });
(void)({ const Value t173318 = get(self, NM(99), SITE(114614)); ({ const Value t173319[] = {p_75890}; invoke(t173318, NM(134), SITE(114615), t173319, uint32_t(1)); }); });
return undefined;
}
// e 101733
Value f12648(Value a2_75953, Value q2_75954, Value x_75946, Value y_75947) { 
return glue({TX(2295), Value((num(x_75946) - num(a2_75953))), TX(25), y_75947, TX(8018), a2_75953, TX(25), q2_75954, TX(6193), Value((2.0 * num(a2_75953))), TX(8019), a2_75953, TX(25), q2_75954, TX(6193), Value(((-2.0) * num(a2_75953))), TX(8020)});
}
// hex5 101982
Value w12656(const Call& c) { (void)c;     Value s2_75973 = c[0]; 
return ({ const Value t173455 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t173456[] = {Value(function(w12657, "", 1, {s2_75973}, 2))}; invoke(t173455, NM(41), SITE(114685), t173456, uint32_t(1)); }); });
}
// nose 103465
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76196 = c[0]; 
(void)({ Value t174124 = ({ const Value t174123[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3161, undefined, t174123, uint32_t(4)); }); f4036(P14_76196, t174124, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t174125 = P14_76196; ({ const Value t174126[] = {({ const Value t174127[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3163, undefined, t174127, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t174125, NM(1709), SITE(114892), t174126, uint32_t(4)); }); });
(void)({ const Value t174128 = P14_76196; ({ const Value t174129[] = {TX(1711), ({ const Value t174130[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3161, undefined, t174130, uint32_t(4)); })}; invoke(t174128, NM(217), SITE(114893), t174129, uint32_t(2)); }); });
Value d_76197 = ({ const Value t174131[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174131, uint32_t(7)); });
(void)({ const Value t174132[] = {P14_76196, d_76197, Value(58.0), Value(72.0)}; call(G.hole2_3187, undefined, t174132, uint32_t(4)); });
(void)({ const Value t174133[] = {P14_76196, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2336), Value(0.6)}; call(G.slats_3186, undefined, t174133, uint32_t(8)); });
(void)({ const Value t174134 = P14_76196; ({ const Value t174135[] = {d_76197, Value(1.2), TX(1407), Value(0.8)}; invoke(t174134, NM(156), SITE(114894), t174135, uint32_t(4)); }); });
(void)({ const Value t174136[] = {P14_76196, ({ const Value t174137[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174137, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3187, undefined, t174136, uint32_t(4)); });
(void)({ const Value t174138 = P14_76196; ({ const Value t174139[] = {({ const Value t174140[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174140, uint32_t(3)); }), G.RDD_3198}; invoke(t174138, NM(169), SITE(114895), t174139, uint32_t(2)); }); });
(void)({ const Value t174141 = P14_76196; ({ const Value t174142[] = {({ const Value t174143[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174143, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t174141, NM(1709), SITE(114896), t174142, uint32_t(4)); }); });
return undefined;
}
// back 104414
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76372 = c[0]; 
Value top2_76373 = ({ const Value t175203[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175203, uint32_t(7)); });
(void)({ const Value t175204 = P14_76372; ({ const Value t175205[] = {top2_76373, Value(0.5), TX(2299), Value(0.4)}; invoke(t175204, NM(156), SITE(115186), t175205, uint32_t(4)); }); });
(void)({ const Value t175206 = P14_76372; ({ const Value t175207[] = {({ const Value t175208[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175208, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175206, NM(154), SITE(115187), t175207, uint32_t(2)); }); });
(void)({ const Value t175209 = P14_76372; ({ const Value t175210[] = {({ const Value t175211[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175211, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175209, NM(192), SITE(115188), t175210, uint32_t(4)); }); });
for (Walk t175212(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175212.next();) { const Value t175213 = listOf(t175212.now()); Value k_76374 = element(t175213, 0.0); Value x_76375 = element(t175213, 1.0);
{
(void)({ const Value t175214 = P14_76372; ({ const Value t175215[] = {({ const Value t175216[] = {x_76375, Value(279.0), Value(11.6)}; call(G.ov_3163, undefined, t175216, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175214, NM(169), SITE(115189), t175215, uint32_t(2)); }); });
(void)({ const Value t175217 = P14_76372; ({ const Value t175218[] = {({ const Value t175219[] = {x_76375, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175219, uint32_t(3)); }), (equal(k_76374, TX(142)) ? TX(22) : TX(1410))}; invoke(t175217, NM(169), SITE(115190), t175218, uint32_t(2)); }); });
(void)({ const Value t175220 = P14_76372; ({ const Value t175221[] = {({ const Value t175222[] = {x_76375, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175222, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175220, NM(1710), SITE(115191), t175221, uint32_t(4)); }); });
}
}
(void)({ const Value t175223 = P14_76372; ({ const Value t175224[] = {({ const Value t175225[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3162, undefined, t175225, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.9)}; invoke(t175223, NM(156), SITE(115192), t175224, uint32_t(4)); }); });
(void)({ const Value t175226[] = {P14_76372, ({ const Value t175227[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3162, undefined, t175227, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3205, undefined, t175226, uint32_t(5)); });
(void)({ const Value t175228[] = {P14_76372, ({ const Value t175229[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3162, undefined, t175229, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3205, undefined, t175228, uint32_t(5)); });
(void)({ const Value t175230 = P14_76372; ({ const Value t175231[] = {({ const Value t175232[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3162, undefined, t175232, uint32_t(4)); }), TX(1430)}; invoke(t175230, NM(154), SITE(115193), t175231, uint32_t(2)); }); });
(void)({ const Value t175233 = P14_76372; ({ const Value t175234[] = {({ const Value t175235[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3162, undefined, t175235, uint32_t(5)); }), TX(2304)}; invoke(t175233, NM(154), SITE(115194), t175234, uint32_t(2)); }); });
(void)({ const Value t175236[] = {P14_76372, ({ const Value t175237[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3162, undefined, t175237, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3204, undefined, t175236, uint32_t(5)); });
for (Walk t175238(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1711), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2329), Value(82.0), Value(146.0), Value(6.4)})})); t175238.next();) { const Value t175239 = listOf(t175238.now()); Value k_76376 = element(t175239, 0.0); Value x_76377 = element(t175239, 1.0); Value y_76378 = element(t175239, 2.0); Value r_76379 = element(t175239, 3.0);
{
(void)({ const Value t175240 = P14_76372; ({ const Value t175241[] = {({ const Value t175242[] = {x_76377, y_76378, add(r_76379, Value(1.4))}; call(G.ov_3163, undefined, t175242, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175240, NM(169), SITE(115195), t175241, uint32_t(2)); }); });
(void)({ const Value t175243 = P14_76372; ({ const Value t175244[] = {k_76376, ({ const Value t175245[] = {x_76377, y_76378, r_76379}; call(G.ov_3163, undefined, t175245, uint32_t(3)); })}; invoke(t175243, NM(217), SITE(115196), t175244, uint32_t(2)); }); });
if (truthy(({ const Value t175246[] = {P14_76372}; call(G.dim4_3171, undefined, t175246, uint32_t(1)); }))) {
(void)({ const Value t175247 = P14_76372; ({ const Value t175248[] = {({ const Value t175249[] = {x_76377, y_76378, r_76379}; call(G.ov_3163, undefined, t175249, uint32_t(3)); }), Value((num(y_76378) - num(r_76379))), add(y_76378, r_76379), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175247, NM(1710), SITE(115197), t175248, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175250 = P14_76372; ({ const Value t175251[] = {({ const Value t175252[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3163, undefined, t175252, uint32_t(3)); }), TX(22)}; invoke(t175250, NM(169), SITE(115198), t175251, uint32_t(2)); }); });
(void)({ const Value t175253 = P14_76372; ({ const Value t175254[] = {({ const Value t175255[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175255, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175253, NM(154), SITE(115199), t175254, uint32_t(2)); }); });
(void)({ const Value t175256 = P14_76372; ({ const Value t175257[] = {({ const Value t175258[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175258, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175256, NM(192), SITE(115200), t175257, uint32_t(4)); }); });
(void)({ const Value t175259 = P14_76372; ({ const Value t175260[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t175259, NM(542), SITE(115201), t175260, uint32_t(4)); }); });
(void)({ const Value t175261 = P14_76372; ({ const Value t175262[] = {({ const Value t175263[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3162, undefined, t175263, uint32_t(5)); }), TX(22)}; invoke(t175261, NM(154), SITE(115202), t175262, uint32_t(2)); }); });
(void)({ const Value t175264[] = {P14_76372, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t175264, uint32_t(4)); });
return undefined;
}
// back 104541
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76396 = c[0]; 
(void)({ const Value t175393 = P14_76396; ({ const Value t175394[] = {({ const Value t175395[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175395, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175393, NM(154), SITE(115241), t175394, uint32_t(2)); }); });
(void)({ const Value t175396 = P14_76396; ({ const Value t175397[] = {({ const Value t175398[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3162, undefined, t175398, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t175396, NM(154), SITE(115242), t175397, uint32_t(3)); }); });
(void)({ const Value t175399[] = {P14_76396, ({ const Value t175400[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175400, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3205, undefined, t175399, uint32_t(5)); });
(void)({ const Value t175401[] = {P14_76396, ({ const Value t175402[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175402, uint32_t(5)); }), Value(function(w12809, "", 0, {P14_76396}, 2))}; call(G.inside7_3169, undefined, t175401, uint32_t(3)); });
(void)({ const Value t175403 = P14_76396; ({ const Value t175404[] = {({ const Value t175405[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3162, undefined, t175405, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t175403, NM(156), SITE(115243), t175404, uint32_t(4)); }); });
(void)({ const Value t175406[] = {P14_76396, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3225, undefined, t175406, uint32_t(6)); });
(void)({ const Value t175407 = P14_76396; ({ const Value t175408[] = {({ const Value t175409[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3162, undefined, t175409, uint32_t(5)); }), TX(2304)}; invoke(t175407, NM(154), SITE(115244), t175408, uint32_t(2)); }); });
(void)({ const Value t175410[] = {P14_76396, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8145), Value(false), Value(1.0), TX(2304)}; call(G.lam_5900, undefined, t175410, uint32_t(6)); });
(void)({ const Value t175411 = P14_76396; ({ const Value t175412[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t175411, NM(542), SITE(115245), t175412, uint32_t(4)); }); });
(void)({ const Value t175413 = P14_76396; ({ const Value t175414[] = {({ const Value t175415[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3162, undefined, t175415, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175413, NM(154), SITE(115246), t175414, uint32_t(2)); }); });
(void)({ const Value t175416[] = {P14_76396, Value(38.0), Value(58.0), TX(2304), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_5903, undefined, t175416, uint32_t(7)); });
(void)({ const Value t175417 = P14_76396; ({ const Value t175418[] = {({ const Value t175419[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175419, uint32_t(5)); }), TX(22)}; invoke(t175417, NM(169), SITE(115247), t175418, uint32_t(2)); }); });
(void)({ const Value t175420 = P14_76396; ({ const Value t175421[] = {TX(1405), ({ const Value t175422[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3162, undefined, t175422, uint32_t(5)); })}; invoke(t175420, NM(217), SITE(115248), t175421, uint32_t(2)); }); });
(void)({ const Value t175423[] = {P14_76396, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175423, uint32_t(4)); });
return undefined;
}
// first 105901
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76634 = c[0]; 
(void)({ const Value t176660[] = {P14_76634, Value(118.0), Value(118.0), TX(2318)}; call(G.deck2_3246, undefined, t176660, uint32_t(4)); });
Value O2_76635 = TX(8214);
(void)({ const Value t176661 = P14_76634; ({ const Value t176662[] = {O2_76635, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t176661, NM(154), SITE(115616), t176662, uint32_t(2)); }); });
(void)({ const Value t176663[] = {P14_76634, O2_76635, Value(function(w12915, "", 0, {P14_76634, O2_76635}, 2))}; call(G.inside7_3169, undefined, t176663, uint32_t(3)); });
return undefined;
}
// nose 106943
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76848 = c[0]; 
(void)({ const Value t178064 = P14_76848; ({ const Value t178065[] = {({ const Value t178066[] = {({ const Value t178067[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3165, undefined, t178067, uint32_t(5)); })}; call(G.shell2_3167, undefined, t178066, uint32_t(1)); }), TX(1408), Value(0.34)}; invoke(t178064, NM(154), SITE(116093), t178065, uint32_t(3)); }); });
(void)({ const Value t178068 = P14_76848; ({ const Value t178069[] = {TX(8314), Value(3.6), TX(2336), Value(1.0)}; invoke(t178068, NM(1709), SITE(116094), t178069, uint32_t(4)); }); });
(void)({ const Value t178070[] = {P14_76848, Value(30.0), Value(12.0)}; call(G.tyre_3263, undefined, t178070, uint32_t(3)); });
Value f3_76849 = ({ const Value t178071[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3161, undefined, t178071, uint32_t(6)); });
(void)({ const Value t178072 = P14_76848; ({ const Value t178073[] = {f3_76849, TX(1430)}; invoke(t178072, NM(154), SITE(116095), t178073, uint32_t(2)); }); });
(void)({ const Value t178074 = P14_76848; ({ const Value t178075[] = {f3_76849, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178074, NM(192), SITE(116096), t178075, uint32_t(4)); }); });
(void)({ const Value t178076 = P14_76848; ({ const Value t178077[] = {f3_76849, Value(0.6), TX(2299), Value(0.7)}; invoke(t178076, NM(156), SITE(116097), t178077, uint32_t(4)); }); });
(void)({ const Value t178078 = P14_76848; ({ const Value t178079[] = {({ const Value t178080[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3163, undefined, t178080, uint32_t(4)); }), TX(1408)}; invoke(t178078, NM(154), SITE(116098), t178079, uint32_t(2)); }); });
(void)({ const Value t178081 = P14_76848; ({ const Value t178082[] = {TX(166), ({ const Value t178083[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3162, undefined, t178083, uint32_t(5)); })}; invoke(t178081, NM(217), SITE(116099), t178082, uint32_t(2)); }); });
(void)({ const Value t178084 = P14_76848; ({ const Value t178085[] = {TX(1711), ({ const Value t178086[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t178086, uint32_t(4)); })}; invoke(t178084, NM(217), SITE(116100), t178085, uint32_t(2)); }); });
(void)({ const Value t178087 = P14_76848; ({ const Value t178088[] = {TX(8315), Value(3.0), TX(2304), Value(1.0)}; invoke(t178087, NM(156), SITE(116101), t178088, uint32_t(4)); }); });
if (!truthy(get(get(P14_76848, NM(80), SITE(116102)), NM(514), SITE(116103)))) {
{
(void)({ const Value t178089 = P14_76848; ({ const Value t178090[] = {TX(8316), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t178089, NM(1709), SITE(116104), t178090, uint32_t(4)); }); });
(void)({ const Value t178091 = P14_76848; ({ const Value t178092[] = {({ const Value t178093[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3163, undefined, t178093, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t178091, NM(169), SITE(116105), t178092, uint32_t(2)); }); });
}
}
return undefined;
}
// first 107675
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76981 = c[0]; 
(void)({ const Value t178816[] = {P14_76981, Value(108.0), Value(108.0)}; call(G.deck2_3246, undefined, t178816, uint32_t(3)); });
(void)({ const Value t178817[] = {P14_76981, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3285, undefined, t178817, uint32_t(4)); });
return undefined;
}
// spoke2 110015
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77651 = c[0]; const Value t183516 = listOf(c[1]); const Value t183517 = listOf(element(t183516, 0.0)); Value a2_77652 = element(t183517, 0.0); Value b_77653 = element(t183517, 1.0); const Value t183518 = listOf(element(t183516, 1.0)); Value c2_77654 = element(t183518, 0.0); Value d_77655 = element(t183518, 1.0); Value w_77656 = c[2]; Value v_77657 = c[3]; Value col_77658 = c[4]; 
double l_77659 = ({ double t183519 = (num(c2_77654) - num(a2_77652)); Jhypot(t183519, (num(d_77655) - num(b_77653))); }); double x_77660 = (((-(num(d_77655) - num(b_77653))) / l_77659) / 2.0); double y_77661 = (((num(c2_77654) - num(a2_77652)) / l_77659) / 2.0); Value q2_77662 = glue({TX(2295), ({ const Value t183520[] = {add(a2_77652, Value((x_77660 * num(w_77656))))}; call(G.R_3312, undefined, t183520, uint32_t(1)); }), TX(25), ({ const Value t183521[] = {add(b_77653, Value((y_77661 * num(w_77656))))}; call(G.R_3312, undefined, t183521, uint32_t(1)); }), TX(2296), ({ const Value t183522[] = {add(c2_77654, Value((x_77660 * num(v_77657))))}; call(G.R_3312, undefined, t183522, uint32_t(1)); }), TX(25), ({ const Value t183523[] = {add(d_77655, Value((y_77661 * num(v_77657))))}; call(G.R_3312, undefined, t183523, uint32_t(1)); }), TX(2296), ({ const Value t183524[] = {Value((num(c2_77654) - (x_77660 * num(v_77657))))}; call(G.R_3312, undefined, t183524, uint32_t(1)); }), TX(25), ({ const Value t183525[] = {Value((num(d_77655) - (y_77661 * num(v_77657))))}; call(G.R_3312, undefined, t183525, uint32_t(1)); }), TX(2296), ({ const Value t183526[] = {Value((num(a2_77652) - (x_77660 * num(w_77656))))}; call(G.R_3312, undefined, t183526, uint32_t(1)); }), TX(25), ({ const Value t183527[] = {Value((num(b_77653) - (y_77661 * num(w_77656))))}; call(G.R_3312, undefined, t183527, uint32_t(1)); }), TX(2297)});
(void)({ const Value t183528 = P14_77651; ({ const Value t183529[] = {q2_77662, col_77658}; invoke(t183528, NM(154), SITE(117922), t183529, uint32_t(2)); }); });
(void)({ const Value t183530 = P14_77651; ({ const Value t183531[] = {q2_77662, Value(0.3), TX(1408), Value(0.5)}; invoke(t183530, NM(156), SITE(117923), t183531, uint32_t(4)); }); });
return undefined;
}
// front 114212
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78674 = c[0]; 
(void)({ const Value t191382 = P14_78674; ({ const Value t191383[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t191382, NM(513), SITE(120751), t191383, uint32_t(3)); }); });
(void)({ const Value t191384 = P14_78674; ({ const Value t191385[] = {TX(10816), TX(1408)}; invoke(t191384, NM(154), SITE(120752), t191385, uint32_t(2)); }); });
Value O2_78675 = ({ const Value t191386[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3400, undefined, t191386, uint32_t(1)); });
(void)({ const Value t191387[] = {P14_78674, O2_78675, Value(85.0), Value(141.5), made(SHAPE(1890), {Value(0.34)})}; call(G.shell3_3404, undefined, t191387, uint32_t(5)); });
(void)({ const Value t191388[] = {P14_78674, ({ const Value t191389[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3400, undefined, t191389, uint32_t(1)); }), ({ const Value t191390[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3400, undefined, t191390, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191388, uint32_t(6)); });
(void)({ const Value t191391 = P14_78674; ({ const Value t191392[] = {TX(10817), Value(1.0), TX(1408)}; invoke(t191391, NM(156), SITE(120753), t191392, uint32_t(3)); }); });
(void)({ const Value t191393 = P14_78674; ({ const Value t191394[] = {TX(10818), Value(1.0), TX(1408)}; invoke(t191393, NM(156), SITE(120754), t191394, uint32_t(3)); }); });
(void)({ const Value t191395 = P14_78674; ({ const Value t191396[] = {({ const Value t191397[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3400, undefined, t191397, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t191395, NM(192), SITE(120755), t191396, uint32_t(4)); }); });
(void)({ const Value t191398 = P14_78674; ({ const Value t191399[] = {TX(10819), Value(0.55), TX(2299), Value(0.8)}; invoke(t191398, NM(1709), SITE(120756), t191399, uint32_t(4)); }); });
(void)({ const Value t191400 = P14_78674; ({ const Value t191401[] = {TX(10820), Value(0.5), TX(2299), Value(0.4)}; invoke(t191400, NM(1709), SITE(120757), t191401, uint32_t(4)); }); });
(void)({ const Value t191402 = P14_78674; ({ const Value t191403[] = {TX(10821), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191402, NM(1710), SITE(120758), t191403, uint32_t(4)); }); });
(void)({ const Value t191404 = P14_78674; ({ const Value t191405[] = {({ const Value t191406[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191406, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191404, NM(154), SITE(120759), t191405, uint32_t(3)); }); });
(void)({ const Value t191407 = P14_78674; ({ const Value t191408[] = {({ const Value t191409[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191409, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191407, NM(154), SITE(120760), t191408, uint32_t(3)); }); });
(void)({ const Value t191410 = P14_78674; ({ const Value t191411[] = {({ const Value t191412[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3400, undefined, t191412, uint32_t(1)); }), TX(1408)}; invoke(t191410, NM(154), SITE(120761), t191411, uint32_t(2)); }); });
{ double y_78676 = 55.8;
for (; (y_78676 < 73.6); (void)(y_78676 = (y_78676 + 2.0))) {
(void)({ const Value t191414 = P14_78674; ({ const Value t191415[] = {glue({TX(10770), Value(y_78676), TX(2296), Value((((y_78676 > 57.0) && (y_78676 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_78676)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t191414, NM(1709), SITE(120762), t191415, uint32_t(4)); }); });
} }
(void)({ const Value t191416[] = {P14_78674, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3410, undefined, t191416, uint32_t(4)); });
(void)({ const Value t191417[] = {P14_78674, Value(62.0), Value(63.0), Value(8.3), TX(166)}; call(G.glassRound_3410, undefined, t191417, uint32_t(5)); });
(void)({ const Value t191418 = P14_78674; ({ const Value t191419[] = {({ const Value t191420[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191420, uint32_t(5)); }), TX(1407)}; invoke(t191418, NM(169), SITE(120763), t191419, uint32_t(2)); }); });
(void)({ const Value t191421 = P14_78674; ({ const Value t191422[] = {({ const Value t191423[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191423, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191421, NM(1710), SITE(120764), t191422, uint32_t(4)); }); });
(void)({ const Value t191424 = P14_78674; ({ const Value t191425[] = {({ const Value t191426[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3402, undefined, t191426, uint32_t(5)); }), TX(1408)}; invoke(t191424, NM(169), SITE(120765), t191425, uint32_t(2)); }); });
for (Walk t191427(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t191427.next();) { Value x_78677 = t191427.now();
(void)({ const Value t191428 = P14_78674; ({ const Value t191429[] = {glue({TX(2295), x_78677, TX(10822), x_78677, TX(10823)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191428, NM(1709), SITE(120766), t191429, uint32_t(4)); }); });
}
(void)({ const Value t191430 = P14_78674; ({ const Value t191431[] = {({ const Value t191432[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3400, undefined, t191432, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t191430, NM(192), SITE(120767), t191431, uint32_t(4)); }); });
(void)({ const Value t191433 = P14_78674; ({ const Value t191434[] = {TX(10824), Value(0.5), TX(1408), Value(0.8)}; invoke(t191433, NM(1709), SITE(120768), t191434, uint32_t(4)); }); });
(void)({ const Value t191435 = P14_78674; ({ const Value t191436[] = {({ const Value t191437[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3400, undefined, t191437, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t191435, NM(192), SITE(120769), t191436, uint32_t(4)); }); });
(void)({ const Value t191438 = P14_78674; ({ const Value t191439[] = {TX(10825), TX(1408)}; invoke(t191438, NM(169), SITE(120770), t191439, uint32_t(2)); }); });
(void)({ const Value t191440 = P14_78674; ({ const Value t191441[] = {TX(1711), TX(10826)}; invoke(t191440, NM(217), SITE(120771), t191441, uint32_t(2)); }); });
for (Walk t191442(listed({Value(36.8), Value(38.5), Value(40.2)})); t191442.next();) { Value y_78678 = t191442.now();
(void)({ const Value t191443 = P14_78674; ({ const Value t191444[] = {glue({TX(10827), y_78678, TX(9144), y_78678}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191443, NM(1709), SITE(120772), t191444, uint32_t(4)); }); });
}
(void)({ const Value t191445 = P14_78674; ({ const Value t191446[] = {({ const Value t191447[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3402, undefined, t191447, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191445, NM(169), SITE(120773), t191446, uint32_t(2)); }); });
{ double x_78679 = 41.0;
for (; (x_78679 < 54.0); (void)(x_78679 = (x_78679 + 1.8))) {
(void)({ const Value t191449 = P14_78674; ({ const Value t191450[] = {glue({TX(2295), Value(x_78679), TX(10828), Value(x_78679), TX(10829)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191449, NM(1709), SITE(120774), t191450, uint32_t(4)); }); });
} }
(void)({ const Value t191451 = P14_78674; ({ const Value t191452[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t191451, NM(542), SITE(120775), t191452, uint32_t(4)); }); });
(void)({ const Value t191453 = P14_78674; ({ const Value t191454[] = {({ const Value t191455[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3400, undefined, t191455, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t191453, NM(192), SITE(120776), t191454, uint32_t(4)); }); });
(void)({ const Value t191456 = P14_78674; ({ const Value t191457[] = {({ const Value t191458[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191458, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191456, NM(169), SITE(120777), t191457, uint32_t(3)); }); });
(void)({ const Value t191459 = P14_78674; ({ const Value t191460[] = {({ const Value t191461[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191461, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191459, NM(154), SITE(120778), t191460, uint32_t(3)); }); });
for (Walk t191462(listed({Value(24.4), Value(26.0)})); t191462.next();) { Value y_78680 = t191462.now();
(void)({ const Value t191463 = P14_78674; ({ const Value t191464[] = {glue({TX(10830), y_78680, TX(10831), y_78680}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t191463, NM(156), SITE(120779), t191464, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 114251
Value w13349(const Call& c) { (void)c;     Value P14_78681 = c[0]; 
Value d_78682 = TX(10832);
(void)({ const Value t191465 = P14_78681; ({ const Value t191466[] = {d_78682, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191465, NM(192), SITE(120780), t191466, uint32_t(4)); }); });
(void)({ const Value t191467 = P14_78681; ({ const Value t191468[] = {TX(10833), Value(0.4), TX(2299), Value(0.4)}; invoke(t191467, NM(156), SITE(120781), t191468, uint32_t(4)); }); });
(void)({ const Value t191469 = P14_78681; ({ const Value t191470[] = {TX(10834), Value(0.4), TX(2299), Value(0.4)}; invoke(t191469, NM(156), SITE(120782), t191470, uint32_t(4)); }); });
(void)({ const Value t191471 = P14_78681; ({ const Value t191472[] = {TX(10835), Value(0.7), TX(1408), Value(0.9)}; invoke(t191471, NM(156), SITE(120783), t191472, uint32_t(4)); }); });
(void)({ const Value t191473 = P14_78681; ({ const Value t191474[] = {TX(10836), Value(0.7), TX(1408), Value(0.9)}; invoke(t191473, NM(156), SITE(120784), t191474, uint32_t(4)); }); });
return undefined;
}
// function 120248
Value w13645(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201941; t201941 = ({ const Value t201942 = G.spare2_3507; if (t201942.none()) goto L201940; invoke(t201942, NM(3014), SITE(124813), nullptr, uint32_t(0)); }); L201940: t201941; });
(void)({ Value t201944; t201944 = ({ const Value t201945 = G.spare22_3508; if (t201945.none()) goto L201943; invoke(t201945, NM(3014), SITE(124814), nullptr, uint32_t(0)); }); L201943: t201944; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// one 120276
Value w13647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t201981 = listOf(c[0]); Value what_80451 = element(t201981, 0.0); Value a2_80452 = element(t201981, 1.0); Value b_80453 = element(t201981, 2.0); Value c2_80454 = element(t201981, 3.0); Value d_80455 = element(t201981, 4.0); Value e_80456 = element(t201981, 5.0); Value f3_80457 = element(t201981, 6.0); 
const Value t201982 = self; needObject(t201982); Value gl_80458 = get(t201982, NM(278), SITE(124851)); Value o_80459 = get(t201982, NM(80), SITE(124852));
{ const Value t201983 = what_80451; int t201984 = -1; if (t201984 < 0 && equal(t201983, TX(1388))) t201984 = 0; if (t201984 < 0 && equal(t201983, TX(12602))) t201984 = 1; if (t201984 < 0 && equal(t201983, TX(638))) t201984 = 2; if (t201984 < 0 && equal(t201983, TX(12603))) t201984 = 3; if (t201984 < 0 && equal(t201983, TX(4347))) t201984 = 4; if (t201984 < 0 && equal(t201983, TX(3529))) t201984 = 5; if (t201984 < 0 && equal(t201983, TX(12604))) t201984 = 6; if (t201984 < 0 && equal(t201983, TX(1251))) t201984 = 7; if (t201984 < 0 && equal(t201983, TX(12605))) t201984 = 8; if (t201984 < 0 && equal(t201983, TX(2311))) t201984 = 9; if (t201984 < 0 && equal(t201983, TX(12606))) t201984 = 10; if (t201984 < 0 && equal(t201983, TX(12608))) t201984 = 11; if (t201984 < 0 && equal(t201983, TX(12610))) t201984 = 12; if (t201984 < 0 && equal(t201983, TX(4597))) t201984 = 13; if (t201984 < 0 && equal(t201983, TX(2282))) t201984 = 14; if (t201984 < 0 && equal(t201983, TX(12611))) t201984 = 15; if (t201984 < 0 && equal(t201983, TX(12609))) t201984 = 16; switch (t201984) {
case 0: {
(void)({ const Value t201985 = o_80459; ({ const Value t201986[] = {a2_80452, ({ const Value t201987 = gl_80458; ({ const Value t201988[] = {b_80453, c2_80454}; invoke(t201987, NM(1659), SITE(124853), t201988, uint32_t(2)); }); })}; invoke(t201985, NM(150), SITE(124854), t201986, uint32_t(2)); }); });
return get(c2_80454, NM(2894), SITE(124855));
}
case 1: {
(void)({ const Value t201989 = o_80459; ({ const Value t201990[] = {a2_80452, ({ const Value t201991 = gl_80458; ({ const Value t201992[] = {b_80453, c2_80454, d_80455}; invoke(t201991, NM(1283), SITE(124856), t201992, uint32_t(3)); }); })}; invoke(t201989, NM(150), SITE(124857), t201990, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t201993 = gl_80458; ({ const Value t201994[] = {({ const Value t201995 = o_80459; ({ const Value t201996[] = {a2_80452}; invoke(t201995, NM(147), SITE(124858), t201996, uint32_t(1)); }); }), b_80453, c2_80454, d_80455, e_80456, f3_80457}; invoke(t201993, NM(2744), SITE(124859), t201994, uint32_t(6)); }); });
return get(b_80453, NM(2894), SITE(124860));
}
case 3: {
(void)({ const Value t201997 = gl_80458; ({ const Value t201998[] = {({ const Value t201999 = o_80459; ({ const Value t202000[] = {a2_80452}; invoke(t201999, NM(147), SITE(124861), t202000, uint32_t(1)); }); })}; invoke(t201997, NM(2880), SITE(124862), t201998, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t202001 = get(self, NM(1607), SITE(124863)); ({ const Value t202002[] = {listed({({ const Value t202003 = global(NM(997), SITE(124864)); invoke(t202003, NM(907), SITE(124865), nullptr, uint32_t(0)); }), what_80451, ({ const Value t202004 = o_80459; ({ const Value t202005[] = {a2_80452}; invoke(t202004, NM(147), SITE(124866), t202005, uint32_t(1)); }); })})}; invoke(t202001, NM(5), SITE(124867), t202002, uint32_t(1)); }); });
(void)({ const Value t202006 = o_80459; ({ const Value t202007[] = {a2_80452}; invoke(t202006, NM(471), SITE(124868), t202007, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t202008 = a2_80452; set(self, NM(2354), t202008, SITE(124869)); t202008; });
return Value(0.0);
}
case 7: {
(void)({ Value t202010; t202010 = ({ const Value t202011 = get(self, NM(287), SITE(124870)); if (t202011.none()) goto L202009; ({ const Value t202012[] = {a2_80452, b_80453}; invoke(t202011, NM(1970), SITE(124871), t202012, uint32_t(2)); }); }); L202009: t202010; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t202013 = get(self, NM(287), SITE(124872)); !truthy(t202013) ? t202013 : Value(equal(a2_80452, get(get(self, NM(287), SITE(124873)), NM(2526), SITE(124874)))); }))) {
(void)({ Value t202016 = get(self, NM(287), SITE(124877)); ({ const double t202015 = Jmax(num(({ const Value t202014 = get(get(self, NM(287), SITE(124875)), NM(2355), SITE(124876)); truthy(t202014) ? t202014 : Value(0.0); })), num(b_80453)); set(t202016, NM(2355), Value(t202015), SITE(124878)); t202015; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_80460 = ({ const Value t202017 = get(self, NM(1363), SITE(124879)); ({ const Value t202018[] = {a2_80452}; invoke(t202017, NM(147), SITE(124880), t202018, uint32_t(1)); }); });
if (truthy(q2_80460)) {
(void)({ const Value t202022 = ({ const Value t202020 = ({ const Value t202019 = b_80453; truthy(t202019) ? t202019 : Value(array()); }); ({ const Value t202021[] = {Value(function(w13648, "", 1, {o_80459}, 2))}; invoke(t202020, NM(41), SITE(124881), t202021, uint32_t(1)); }); }); set(q2_80460, NM(506), t202022, SITE(124882)); t202022; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t202023 = global(NM(2151), SITE(124883)); ({ const Value t202024[] = {TX(8006), a2_80452}; invoke(t202023, NM(58), SITE(124884), t202024, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_80452, get(self, NM(2333), SITE(124885)))) {
(void)({ const Value t202025 = element(self, b_80453); ({ const Value t202026[] = {c2_80454, ({ Obj* t202027 = object(8); copyInto(t202027, d_80455); t202027->put(NM(107), c2_80454); t202027->put(NM(62), ({ const Value t202028 = o_80459; ({ const Value t202029[] = {get(d_80455, NM(62), SITE(124886))}; invoke(t202028, NM(147), SITE(124887), t202029, uint32_t(1)); }); })); t202027->put(NM(385), ({ const Value t202030 = o_80459; ({ const Value t202031[] = {get(d_80455, NM(385), SITE(124888))}; invoke(t202030, NM(147), SITE(124889), t202031, uint32_t(1)); }); })); t202027->put(NM(2257), ({ const Value t202032 = o_80459; ({ const Value t202033[] = {get(d_80455, NM(2257), SITE(124890))}; invoke(t202032, NM(147), SITE(124891), t202033, uint32_t(1)); }); })); t202027->put(NM(859), ({ const Value t202034 = o_80459; ({ const Value t202035[] = {get(d_80455, NM(859), SITE(124892))}; invoke(t202034, NM(147), SITE(124893), t202035, uint32_t(1)); }); })); t202027->put(NM(2936), ({ const Value t202036 = o_80459; ({ const Value t202037[] = {get(d_80455, NM(2936), SITE(124894))}; invoke(t202036, NM(147), SITE(124895), t202037, uint32_t(1)); }); })); t202027->put(NM(413), ({ const Value t202043 = ({ Value t202039; t202039 = ({ const Value t202042 = ({ const Value t202040 = element(self, b_80453); ({ const Value t202041[] = {c2_80454}; invoke(t202040, NM(147), SITE(124896), t202041, uint32_t(1)); }); }); if (t202042.none()) goto L202038; get(t202042, NM(1313), SITE(124897)); }); L202038: t202039; }); truthy(t202043) ? t202043 : Value(array()); })); Value{t202027}; })}; invoke(t202025, NM(150), SITE(124898), t202026, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_80464 = ({ const bool t202046 = equal(a2_80452, get(self, NM(2333), SITE(124899))); !t202046 ? Value(t202046) : ({ const Value t202044 = element(self, b_80453); ({ const Value t202045[] = {c2_80454}; invoke(t202044, NM(147), SITE(124900), t202045, uint32_t(1)); }); }); });
if (truthy(({ const Value t202047 = q2_80464; !truthy(t202047) ? t202047 : Value(equal(b_80453, TX(4248))); }))) {
(void)({ const bool t202048 = true; set(q2_80464, NM(359), Value(t202048), SITE(124901)); t202048; });
} else {
if (truthy(q2_80464)) {
(void)({ const Value t202049 = element(self, b_80453); ({ const Value t202050[] = {c2_80454}; invoke(t202049, NM(471), SITE(124902), t202050, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_80465 = ({ const bool t202053 = equal(a2_80452, get(self, NM(2333), SITE(124903))); !t202053 ? Value(t202053) : ({ const Value t202051 = get(self, NM(173), SITE(124904)); ({ const Value t202052[] = {b_80453}; invoke(t202051, NM(147), SITE(124905), t202052, uint32_t(1)); }); }); });
if (truthy(q2_80465)) {
{
(void)({ const Value t202056 = ({ const Value t202054 = o_80459; ({ const Value t202055[] = {c2_80454}; invoke(t202054, NM(147), SITE(124906), t202055, uint32_t(1)); }); }); set(q2_80465, NM(802), t202056, SITE(124907)); t202056; });
(void)({ const Value t202059 = ({ const Value t202057 = o_80459; ({ const Value t202058[] = {d_80455}; invoke(t202057, NM(147), SITE(124908), t202058, uint32_t(1)); }); }); set(q2_80465, NM(3019), t202059, SITE(124909)); t202059; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_80466 = ({ const bool t202062 = equal(a2_80452, get(self, NM(2333), SITE(124910))); !t202062 ? Value(t202062) : ({ const Value t202060 = get(self, NM(173), SITE(124911)); ({ const Value t202061[] = {b_80453}; invoke(t202060, NM(147), SITE(124912), t202061, uint32_t(1)); }); }); });
if (truthy(q2_80466)) {
{
(void)({ const Value t202065 = ({ const Value t202063 = o_80459; ({ const Value t202064[] = {c2_80454}; invoke(t202063, NM(147), SITE(124913), t202064, uint32_t(1)); }); }); set(q2_80466, NM(1670), t202065, SITE(124914)); t202065; });
(void)({ const Value t202068 = ({ const Value t202066 = o_80459; ({ const Value t202067[] = {d_80455}; invoke(t202066, NM(147), SITE(124915), t202067, uint32_t(1)); }); }); set(q2_80466, NM(3020), t202068, SITE(124916)); t202068; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_80467 = ({ const bool t202071 = equal(a2_80452, get(self, NM(2333), SITE(124917))); !t202071 ? Value(t202071) : ({ const Value t202069 = element(self, b_80453); ({ const Value t202070[] = {c2_80454}; invoke(t202069, NM(147), SITE(124918), t202070, uint32_t(1)); }); }); });
if (truthy(q2_80467)) {
(void)({ Value t202088 = get(q2_80467, NM(413), SITE(124933)); ({ const Value t202087 = (truthy(({ Value t202085; t202085 = ({ const Value t202086 = e_80456; if (t202086.none()) goto L202084; get(t202086, NM(757), SITE(124932)); }); L202084: t202085; })) ? e_80456 : ({ const Value t202083 = e_80456; !truthy(t202083) ? t202083 : ({ Obj* t202072 = object(7); t202072->put(NM(191), ({ const Value t202073 = o_80459; ({ const Value t202074[] = {get(e_80456, NM(191), SITE(124919))}; invoke(t202073, NM(147), SITE(124920), t202074, uint32_t(1)); }); })); t202072->put(NM(417), ({ const Value t202075 = o_80459; ({ const Value t202076[] = {get(e_80456, NM(417), SITE(124921))}; invoke(t202075, NM(147), SITE(124922), t202076, uint32_t(1)); }); })); t202072->put(NM(1004), ({ const Value t202077 = o_80459; ({ const Value t202078[] = {get(e_80456, NM(1004), SITE(124923))}; invoke(t202077, NM(147), SITE(124924), t202078, uint32_t(1)); }); })); t202072->put(NM(93), ({ const Value t202079 = o_80459; ({ const Value t202080[] = {get(e_80456, NM(93), SITE(124925))}; invoke(t202079, NM(147), SITE(124926), t202080, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_80456, NM(2959), SITE(124927))) ? TX(12616) : TX(140))); t202072->put(k_, ({ const Value t202081 = o_80459; ({ const Value t202082[] = {get(e_80456, NM(213), SITE(124928))}; invoke(t202081, NM(147), SITE(124929), t202082, uint32_t(1)); }); })); } t202072->put(NM(76), get(e_80456, NM(76), SITE(124930))); t202072->put(NM(180), get(e_80456, NM(180), SITE(124931))); Value{t202072}; }); })); put(t202088, d_80455, t202087); t202087; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_80452, get(self, NM(2333), SITE(124934)))) {
{
Value q2_80468 = c2_80454; Value m3_80469 = (truthy(get(q2_80468, NM(946), SITE(124951))) ? ({ const Value t202089 = o_80459; ({ const Value t202090[] = {get(q2_80468, NM(191), SITE(124935))}; invoke(t202089, NM(147), SITE(124936), t202090, uint32_t(1)); }); }) : ({ const Value t202091 = gl_80458; ({ const Value t202092[] = {TX(2248), ({ const Value t202093[] = {listed({get(q2_80468, NM(297), SITE(124937)), get(q2_80468, NM(598), SITE(124938)), Value(0.0), Value(0.0), Value(1.0), get(q2_80468, NM(597), SITE(124939)), get(q2_80468, NM(598), SITE(124940)), Value(0.0), Value(1.0), Value(1.0), get(q2_80468, NM(597), SITE(124941)), get(q2_80468, NM(599), SITE(124942)), Value(0.0), Value(1.0), Value(0.0), get(q2_80468, NM(297), SITE(124943)), get(q2_80468, NM(598), SITE(124944)), Value(0.0), Value(0.0), Value(1.0), get(q2_80468, NM(597), SITE(124945)), get(q2_80468, NM(599), SITE(124946)), Value(0.0), Value(1.0), Value(0.0), get(q2_80468, NM(297), SITE(124947)), get(q2_80468, NM(599), SITE(124948)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(485), SITE(124949)), t202093, uint32_t(1)); })}; invoke(t202091, NM(1659), SITE(124950), t202092, uint32_t(2)); }); }));
Value was_80470 = ({ const Value t202094 = get(self, NM(305), SITE(124952)); ({ const Value t202095[] = {b_80453}; invoke(t202094, NM(147), SITE(124953), t202095, uint32_t(1)); }); });
if (truthy(({ const Value t202096 = was_80470; !truthy(t202096) ? t202096 : Value(!truthy(get(was_80470, NM(946), SITE(124954)))); }))) {
(void)({ const Value t202097 = gl_80458; ({ const Value t202098[] = {get(was_80470, NM(191), SITE(124955))}; invoke(t202097, NM(445), SITE(124956), t202098, uint32_t(1)); }); });
}
(void)({ const Value t202099 = get(self, NM(305), SITE(124957)); ({ const Value t202100[] = {b_80453, ({ Obj* t202101 = object(4); copyInto(t202101, q2_80468); t202101->put(NM(93), ({ const Value t202102 = o_80459; ({ const Value t202103[] = {get(q2_80468, NM(93), SITE(124958))}; invoke(t202102, NM(147), SITE(124959), t202103, uint32_t(1)); }); })); t202101->put(NM(417), ({ const Value t202104 = o_80459; ({ const Value t202105[] = {get(q2_80468, NM(417), SITE(124960))}; invoke(t202104, NM(147), SITE(124961), t202105, uint32_t(1)); }); })); t202101->put(NM(191), m3_80469); Value{t202101}; })}; invoke(t202099, NM(150), SITE(124962), t202100, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// P14 120649
Value f13687(Value u_80634, Value T4_80605, Value side7_80613, Value z_80619, Value w_80598, Value off3_80624, Value E2_80606, Value H5_80620) { Globals& G = *now_; 
Value p_80635 = ({ const Value t202485 = T4_80605; ({ const Value t202486[] = {u_80634, Value(object())}; invoke(t202485, NM(6), SITE(125297), t202486, uint32_t(2)); }); }); Value o_80636 = ({ const Value t202487[] = {({ Obj* t202488 = object(2); copyInto(t202488, p_80635); copyInto(t202488, ({ const Value t202489 = T4_80605; ({ const Value t202490[] = {u_80634, Value(object())}; invoke(t202489, NM(949), SITE(125298), t202490, uint32_t(2)); }); })); Value{t202488}; }), add(Value((less(side7_80613, Value(0.0), 0) ? (30.0 - num(z_80619)) : (num(add(Value((30.0 - num(({ const Value t202491[] = {({ const Value t202492 = w_80598; ({ const Value t202493[] = {u_80634}; invoke(t202492, NM(87), SITE(125299), t202493, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202491, uint32_t(1)); })))), z_80619)) - 35.6))), off3_80624)}; call(G.bow2_2864, undefined, t202487, uint32_t(2)); });
return listed({Value(({ Value t202495 = ({ Value t202494 = get(p_80635, NM(0), SITE(125300)); add(t202494, Value((std::cos(num(get(p_80635, NM(100), SITE(125301)))) * num(o_80636)))); }); (num(t202495) - num(element(E2_80606, 0.0))); })), Value(({ Value t202498 = add(({ const Value t202496 = w_80598; ({ const Value t202497[] = {u_80634}; invoke(t202496, NM(338), SITE(125302), t202497, uint32_t(1)); }); }), H5_80620); (num(t202498) - num(element(E2_80606, 1.0))); })), Value(({ Value t202500 = ({ Value t202499 = get(p_80635, NM(74), SITE(125303)); add(t202499, Value((std::sin(num(get(p_80635, NM(100), SITE(125304)))) * num(o_80636)))); }); (num(t202500) - num(element(E2_80606, 2.0))); }))});
}
// constructor 121687
Value w13758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203789 = Value(array()); set(self, NM(156), t203789, SITE(126359)); t203789; });
(void)({ const Value t203790 = null; set(self, NM(815), t203790, SITE(126360)); t203790; });
(void)({ const double t203791 = 0.0; set(self, NM(516), Value(t203791), SITE(126361)); t203791; });
(void)({ const double t203792 = 0.0; set(self, NM(608), Value(t203792), SITE(126362)); t203792; });
(void)({ const Value t203793 = null; set(self, NM(141), t203793, SITE(126363)); t203793; });
(void)({ const double t203794 = 0.0; set(self, NM(80), Value(t203794), SITE(126364)); t203794; });
(void)({ const double t203795 = 0.0; set(self, NM(2534), Value(t203795), SITE(126365)); t203795; });
(void)({ const double t203796 = 0.0; set(self, NM(77), Value(t203796), SITE(126366)); t203796; });
(void)({ const double t203797 = 0.0; set(self, NM(2593), Value(t203797), SITE(126367)); t203797; });
(void)({ const double t203799 = ({ const double t203798 = 0.0; set(self, NM(3060), Value(t203798), SITE(126368)); t203798; }); set(self, NM(3061), Value(t203799), SITE(126369)); t203799; });
return self;
}
// constructor 123335
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_82185 = c[0]; 
(void)({ const Value t206381 = own8_82185; set(self, NM(1115), t206381, SITE(128706)); t206381; });
(void)({ const Value t206383 = ({ const Value t206382[] = {null, Value(1.0)}; construct(G.Glass_3626, t206382, uint32_t(2)); }); set(self, NM(571), t206383, SITE(128707)); t206383; });
(void)({ const double t206384 = 0.0; set(self, NM(1204), Value(t206384), SITE(128708)); t206384; });
(void)({ const Value t206385 = made(SHAPE(1969), {Value(0.0), Value(0.0)}); set(self, NM(141), t206385, SITE(128709)); t206385; });
return self;
}
// list2 123813
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82495 = c[0]; 
Value v_82496 = ({ const Value t207132 = G.kept12_3643; ({ const Value t207133[] = {s2_82495}; invoke(t207132, NM(147), SITE(129447), t207133, uint32_t(1)); }); });
if (!truthy(v_82496)) {
(void)({ const Value t207134 = G.kept12_3643; ({ const Value t207135[] = {s2_82495, (v_82496 = ({ const Value t207139 = ({ const Value t207137 = ({ const Value t207136 = s2_82495; invoke(t207136, NM(1025), SITE(129448), nullptr, uint32_t(0)); }); ({ const Value t207138[] = {regex(TX(1372), "")}; invoke(t207137, NM(45), SITE(129449), t207138, uint32_t(1)); }); }); ({ const Value t207140[] = {Value(function(w13986, "", 1, {}, 2))}; invoke(t207139, NM(41), SITE(129450), t207140, uint32_t(1)); }); }))}; invoke(t207134, NM(150), SITE(129451), t207135, uint32_t(2)); }); });
}
return v_82496;
}
// door 124669
Value w14073(const Call& c) { (void)c;     Value D9_82845 = c[0]; Value P14_82846 = c[1]; Value far6_82847 = c[2]; 
if (truthy(far6_82847)) {
return undefined;
}
(void)({ const Value t208330 = D9_82845; ({ const Value t208331[] = {TX(12789), Value(0.5), TX(1408), Value(0.75)}; invoke(t208330, NM(156), SITE(130038), t208331, uint32_t(4)); }); });
(void)({ const Value t208332 = D9_82845; ({ const Value t208333[] = {({ const Value t208334 = D9_82845; ({ const Value t208335[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208334, NM(40), SITE(130039), t208335, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208332, NM(154), SITE(130040), t208333, uint32_t(2)); }); });
(void)({ const Value t208336 = D9_82845; ({ const Value t208337[] = {({ const Value t208338 = D9_82845; ({ const Value t208339[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208338, NM(40), SITE(130041), t208339, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t208336, NM(306), SITE(130042), t208337, uint32_t(4)); }); });
(void)({ const Value t208340 = D9_82845; ({ const Value t208341[] = {({ const Value t208342 = D9_82845; ({ const Value t208343[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t208342, NM(40), SITE(130043), t208343, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208340, NM(306), SITE(130044), t208341, uint32_t(4)); }); });
(void)({ const Value t208344 = D9_82845; ({ const Value t208345[] = {({ const Value t208346 = D9_82845; ({ const Value t208347[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t208346, NM(204), SITE(130045), t208347, uint32_t(5)); }); }), TX(1408)}; invoke(t208344, NM(154), SITE(130046), t208345, uint32_t(2)); }); });
(void)({ const Value t208348 = D9_82845; ({ const Value t208349[] = {({ const Value t208350 = D9_82845; ({ const Value t208351[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t208350, NM(204), SITE(130047), t208351, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t208348, NM(154), SITE(130048), t208349, uint32_t(4)); }); });
(void)({ const Value t208352 = D9_82845; ({ const Value t208353[] = {TX(12876), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t208352, NM(154), SITE(130049), t208353, uint32_t(4)); }); });
(void)({ const Value t208354 = D9_82845; ({ const Value t208355[] = {TX(12877), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t208354, NM(156), SITE(130050), t208355, uint32_t(5)); }); });
return undefined;
}
// door 125337
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82987 = c[0]; 
Value I2_82988 = TX(12989);
(void)({ const Value t209178 = D9_82987; ({ const Value t209179[] = {I2_82988, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209178, NM(154), SITE(130439), t209179, uint32_t(2)); }); });
(void)({ const Value t209180 = D9_82987; ({ const Value t209181[] = {I2_82988, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t209180, NM(306), SITE(130440), t209181, uint32_t(4)); }); });
(void)({ const Value t209182 = D9_82987; ({ const Value t209183[] = {({ const Value t209184 = D9_82987; ({ const Value t209185[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t209184, NM(204), SITE(130441), t209185, uint32_t(5)); }); }), TX(1408)}; invoke(t209182, NM(154), SITE(130442), t209183, uint32_t(2)); }); });
(void)({ const Value t209186 = D9_82987; ({ const Value t209187[] = {({ const Value t209188 = D9_82987; ({ const Value t209189[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t209188, NM(204), SITE(130443), t209189, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209186, NM(154), SITE(130444), t209187, uint32_t(4)); }); });
(void)({ const Value t209190 = D9_82987; ({ const Value t209191[] = {TX(12990), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t209190, NM(154), SITE(130445), t209191, uint32_t(4)); }); });
for (Walk t209192(listed({Value(34.0), Value(40.0), Value(46.0)})); t209192.next();) { Value b_82989 = t209192.now();
(void)({ const Value t209193 = D9_82987; ({ const Value t209194[] = {({ const Value t209195 = D9_82987; ({ const Value t209196[] = {b_82989, Value(31.4), add(b_82989, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t209195, NM(204), SITE(130446), t209196, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t209193, NM(154), SITE(130447), t209194, uint32_t(4)); }); });
}
(void)({ const Value t209197 = D9_82987; ({ const Value t209198[] = {TX(12991), Value(0.4), TX(1408), Value(0.7)}; invoke(t209197, NM(156), SITE(130448), t209198, uint32_t(4)); }); });
(void)({ const Value t209199[] = {D9_82987, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3665, undefined, t209199, uint32_t(4)); });
return undefined;
}
// step 125779
Value w14166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83169 = c[0]; 
const Value t209728 = self; needObject(t209728); Value D9_83170 = get(t209728, NM(827), SITE(130921)); double dt_83171 = Jmin(0.1, num(get(q2_83169, NM(2276), SITE(130922)))); double v_83172 = std::fabs(num(({ const Value t209729 = get(q2_83169, NM(141), SITE(130923)); truthy(t209729) ? t209729 : Value(0.0); }))); Value fall2_83173 = ({ const Value t209730[] = {({ Value t209733 = ({ const Value t209731 = get(q2_83169, NM(69), SITE(130924)); truthy(t209731) ? t209731 : Value(0.0); }); add(t209733, Value((0.55 * num(({ const Value t209732 = get(q2_83169, NM(201), SITE(130925)); truthy(t209732) ? t209732 : Value(0.0); }))))); })}; call(G.clamp13_3687, undefined, t209730, uint32_t(1)); }); double much2_83174 = (num(fall2_83173) * (0.45 + (v_83172 / 24.0)));
(void)({ const Value t209734 = self; const Value t209736 = get(t209734, NM(463), SITE(130926)); const Value t209737 = add(t209736, Value(({ double t209738 = (num(fall2_83173) - num(get(self, NM(463), SITE(130927)))); (t209738 * (1.0 - std::exp(((-dt_83171) / (less(fall2_83173, get(self, NM(463), SITE(130928)), 1) ? 0.8 : 2.5))))); }))); set(t209734, NM(463), t209737, SITE(130929)); t209737; });
(void)({ const Value t209739 = self; const Value t209741 = get(t209739, NM(2526), SITE(130930)); const Value t209742 = add(t209741, Value(((dt_83171 * much2_83174) * 420.0))); set(t209739, NM(2526), t209742, SITE(130931)); t209742; });
while (less(get(self, NM(2526), SITE(130932)), Value(1.0), 3)) {
{
({ const Value t209743 = self; const Value t209745 = get(t209743, NM(2526), SITE(130933)); const double t209746 = (num(t209745) - 1.0); set(t209743, NM(2526), Value(t209746), SITE(130934)); t209746; });
double i_83177 = (num(get(self, NM(86), SITE(130935))) * 6.0);
(void)({ const double t209748 = ({ Value t209747 = add(get(self, NM(86), SITE(130936)), Value(1.0)); Jmod(num(t209747), G.N6_3689); }); set(self, NM(86), Value(t209748), SITE(130937)); t209748; });
double r_83178 = chance();
(void)({ const double t209752 = ({ double t209751 = G.X0_3690; (t209751 + ({ double t209750 = chance(); (t209750 * ({ double t209749 = G.X1_3691; (t209749 - G.X0_3690); })); })); }); put(D9_83170, Value(i_83177), Value(t209752)); t209752; });
(void)({ const double t209756 = ({ double t209755 = G.Y0_3692; (t209755 + ({ double t209754 = chance(); (t209754 * ({ double t209753 = G.Y1_3693; (t209753 - G.Y0_3692); })); })); }); put(D9_83170, Value((i_83177 + 1.0)), Value(t209756)); t209756; });
(void)({ const double t209757 = ((0.19 + ((((0.4 * r_83178) * r_83178) * r_83178) * r_83178)) + (0.15 * chance())); put(D9_83170, Value((i_83177 + 2.0)), Value(t209757)); t209757; });
(void)({ const double t209758 = chance(); put(D9_83170, Value((i_83177 + 3.0)), Value(t209758)); t209758; });
(void)({ const double t209759 = 0.001; put(D9_83170, Value((i_83177 + 4.0)), Value(t209759)); t209759; });
(void)({ const double t209760 = 0.0; put(D9_83170, Value((i_83177 + 5.0)), Value(t209760)); t209760; });
}
}
if (less(get(self, NM(2526), SITE(130938)), Value(40.0), 1)) {
(void)({ const double t209761 = 0.0; set(self, NM(2526), Value(t209761), SITE(130939)); t209761; });
}
double up6_83175 = ((30.0 * Jpow((v_83172 / 25.0), 2.0)) - 9.0);
{ double i_83179 = 0.0;
for (; ({ double t209763 = i_83179; (t209763 < (G.N6_3689 * 6.0)); }); (void)(i_83179 = (i_83179 + 6.0))) {
if (less(element(D9_83170, (i_83179 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t209764 = D9_83170; const Value t209765 = Value((i_83179 + 4.0)); const Value t209766 = element(t209764, t209765); const Value t209767 = add(t209766, Value(dt_83171)); put(t209764, t209765, t209767); t209767; });
Value r_83180 = element(D9_83170, (i_83179 + 2.0)); Value loose3_83181 = ({ const Value t209768[] = {Value((num(r_83180) * (1.0 + (std::fabs(up6_83175) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease6_3688, undefined, t209768, uint32_t(3)); });
if (less(loose3_83181, Value(0.0), 1)) {
{
double w_83182 = ({ double t209770 = (({ double t209769 = (up6_83175 * num(loose3_83181)); (t209769 * (1.0 + (0.7 * num(element(D9_83170, (i_83179 + 3.0)))))); }) * dt_83171); (t209770 * (1.0 + (2.2 * num(r_83180)))); });
(void)({ const Value t209771 = D9_83170; const Value t209772 = Value((i_83179 + 1.0)); const Value t209773 = element(t209771, t209772); const Value t209774 = add(t209773, Value(w_83182)); put(t209771, t209772, t209774); t209774; });
(void)({ const Value t209775 = D9_83170; const Value t209776 = Value(i_83179); const Value t209777 = element(t209775, t209776); const Value t209778 = add(t209777, Value(({ double t209780 = ((std::sin(({ double t209779 = (num(element(D9_83170, (i_83179 + 1.0))) * 1.3); (t209779 + (num(element(D9_83170, (i_83179 + 3.0))) * 40.0)); })) * std::fabs(w_83182)) * 0.22); (t209780 + ((num(element(D9_83170, i_83179)) * 0.006) * Jmax(0.0, w_83182))); }))); put(t209775, t209776, t209778); t209778; });
(void)({ double t209783 = (i_83179 + 5.0); ({ const Value t209782 = ({ const Value t209781[] = {Value(((w_83182 / Jmax(dt_83171, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp13_3687, undefined, t209781, uint32_t(3)); }); put(D9_83170, Value(t209783), t209782); t209782; }); });
(void)({ const Value t209784 = D9_83170; const Value t209785 = Value((i_83179 + 2.0)); const Value t209786 = element(t209784, t209785); const double t209787 = (num(t209786) - (std::fabs(w_83182) * 0.0035)); put(t209784, t209785, Value(t209787)); t209787; });
}
} else {
(void)({ const double t209788 = 0.0; put(D9_83170, Value((i_83179 + 5.0)), Value(t209788)); t209788; });
}
if ((((({ Value t209789 = element(D9_83170, (i_83179 + 1.0)); less(t209789, Value((G.Y1_3693 + 2.0)), 1); }) || ({ Value t209790 = element(D9_83170, (i_83179 + 1.0)); less(t209790, Value((G.Y0_3692 - 3.0)), 0); })) || less(element(D9_83170, (i_83179 + 4.0)), Value(26.0), 1)) || (less(element(D9_83170, (i_83179 + 2.0)), Value(0.1), 0) && less(element(D9_83170, (i_83179 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t209791 = 0.0; put(D9_83170, Value((i_83179 + 2.0)), Value(t209791)); t209791; });
}
}
}
} }
if (!truthy(get(self, NM(886), SITE(130940)))) {
{
(void)({ const Value t209792 = self; const Value t209794 = get(t209792, NM(433), SITE(130941)); const double t209795 = (num(t209794) - dt_83171); set(t209792, NM(433), Value(t209795), SITE(130942)); t209795; });
if ((less(get(self, NM(463), SITE(130943)), Value(0.03), 1) && less(get(self, NM(433), SITE(130944)), Value(0.0), 2))) {
(void)({ const double t209796 = 1.0; set(self, NM(886), Value(t209796), SITE(130945)); t209796; });
}
}
}
Value was_83176 = get(self, NM(6), SITE(130946));
if (truthy(get(self, NM(886), SITE(130947)))) {
{
double T4_83183 = (less(get(self, NM(463), SITE(130948)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t209798 = add(({ const Value t209797 = get(self, NM(93), SITE(130949)); truthy(t209797) ? t209797 : Value(0.0); }), Value((dt_83171 / T4_83183))); set(self, NM(93), t209798, SITE(130950)); t209798; });
if (less(get(self, NM(93), SITE(130951)), Value(1.0), 3)) {
{
(void)({ const double t209799 = 0.0; set(self, NM(93), Value(t209799), SITE(130952)); t209799; });
(void)({ const double t209800 = 0.0; set(self, NM(6), Value(t209800), SITE(130953)); t209800; });
(void)({ const double t209801 = 0.0; set(self, NM(886), Value(t209801), SITE(130954)); t209801; });
(void)({ const double t209802 = (less(get(self, NM(463), SITE(130956)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(463), SITE(130955))))))); set(self, NM(433), Value(t209802), SITE(130957)); t209802; });
}
} else {
(void)({ const double t209804 = (0.5 - (0.5 * std::cos(({ Value t209803 = get(self, NM(93), SITE(130958)); (num(t209803) * G.TAU56_3694); })))); set(self, NM(6), Value(t209804), SITE(130959)); t209804; });
}
}
}
if (!equal(get(self, NM(6), SITE(130960)), was_83176)) {
{
double a2_83184 = (Jmin(num(get(self, NM(6), SITE(130961))), num(was_83176)) - 0.004); double b_83185 = (Jmax(num(get(self, NM(6), SITE(130962))), num(was_83176)) + 0.004);
for (Walk t209805(({ const Value t209807 = self; ({ const Value t209808[] = {get(q2_83169, NM(77), SITE(130963))}; invoke(t209807, NM(1074), SITE(130964), t209808, uint32_t(1)); }); })); t209805.next();) { const Value t209806 = listOf(t209805.now()); Value fx2_83186 = element(t209806, 0.0); Value fy2_83187 = element(t209806, 1.0); Value r0_83188 = element(t209806, 2.0); Value r12_83189 = element(t209806, 3.0); Value dir_83190 = element(t209806, 4.0); Value u0_83191 = element(t209806, 5.0); Value u1_83192 = element(t209806, 6.0);
{
double lo_83193 = ({ Value t209809 = add(u0_83191, Value(((num(u1_83192) - num(u0_83191)) * a2_83184))); (num(t209809) * G.RAD9_3695); }); double hi_83194 = ({ Value t209810 = add(u0_83191, Value(((num(u1_83192) - num(u0_83191)) * b_83185))); (num(t209810) * G.RAD9_3695); });
{ double i_83195 = 0.0;
for (; ({ double t209812 = i_83195; (t209812 < (G.N6_3689 * 6.0)); }); (void)(i_83195 = (i_83195 + 6.0))) {
if (less(element(D9_83170, (i_83195 + 2.0)), Value(0.0), 1)) {
{
double x_83196 = ((num(element(D9_83170, i_83195)) - num(fx2_83186)) * num(dir_83190)); double y_83197 = (num(element(D9_83170, (i_83195 + 1.0))) - num(fy2_83187)); double d_83198 = Jhypot(x_83196, y_83197);
if ((less(Value(d_83198), r0_83188, 0) || less(Value(d_83198), r12_83189, 1))) {
continue;
}
double w_83199 = std::atan2(y_83197, x_83196);
if (((w_83199 >= lo_83193) && (w_83199 <= hi_83194))) {
(void)({ const double t209813 = 0.0; put(D9_83170, Value((i_83195 + 2.0)), Value(t209813)); t209813; });
}
}
}
} }
}
}
}
}
return undefined;
}
// mix 126120
Value w14235(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix11_3708;
}
// mug 126122
Value w14237(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_3750;
}
// silencer 126130
Value w14245(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_3738;
}
// drainer 126977
Value w14355(const Call& c) { (void)c;     Value p_83622 = c[0]; Value t_83623 = c[1]; 
(void)({ const Value t210934 = p_83622; ({ const Value t210935[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t210934, NM(281), SITE(131630), t210935, uint32_t(3)); }); });
for (Walk t210936(listed({Value((-1.0)), Value(1.0)})); t210936.next();) { Value d_83624 = t210936.now();
(void)({ const Value t210937 = p_83622; ({ const Value t210938[] = {Value((num(d_83624) * 0.24)), Value(0.04), Value(0.04), TX(197)}; invoke(t210937, NM(80), SITE(131631), t210938, uint32_t(4)); }); });
}
(void)({ const Value t210939 = p_83622; ({ const Value t210940[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t210941 = p_83622; ({ const Value t210942[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(13171)}), listed({Value(0.4), TX(13051)}), listed({Value(1.0), TX(13172)})}; invoke(t210941, NM(192), SITE(131632), t210942, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t210939, NM(97), SITE(131633), t210940, uint32_t(7)); }); });
(void)({ const Value t210943 = p_83622; ({ const Value t210944[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4021)}; invoke(t210943, NM(97), SITE(131634), t210944, uint32_t(5)); }); });
(void)({ const Value t210945 = p_83622; ({ const Value t210946[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(2407)}; invoke(t210945, NM(571), SITE(131635), t210946, uint32_t(2)); }); });
return undefined;
}
// bow 127787
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value o_83947 = c[0]; Value u_83948 = c[1]; Value d_83949 = c[2]; 
double s2_83950 = ({ Value t211549 = ({ const Value t211547[] = {Value((num(u_83948) * 2.2))}; call(G.ease9_3818, undefined, t211547, uint32_t(1)); }); (num(t211549) * (1.0 - num(({ const Value t211548[] = {Value((((num(u_83948) - num(d_83949)) + 0.6) * 2.0))}; call(G.ease9_3818, undefined, t211548, uint32_t(1)); })))); });
(void)({ const Value t211550[] = {o_83947, Value((G.STAND2_3835 - (0.02 * s2_83950))), Value((58.0 * s2_83950)), Value((14.0 * s2_83950)), TX(1968), TX(1968)}; call(G.pose2_3851, undefined, t211550, uint32_t(6)); });
(void)({ const Value t211552 = ({ const Value t211551[] = {element(o_83947, 9.0), Value((-0.2)), Value(s2_83950)}; call(G.mix13_3817, undefined, t211551, uint32_t(3)); }); put(o_83947, Value(9.0), t211552); t211552; });
(void)({ const Value t211554 = ({ const Value t211553[] = {element(o_83947, 11.0), Value(0.28), Value(s2_83950)}; call(G.mix13_3817, undefined, t211553, uint32_t(3)); }); put(o_83947, Value(11.0), t211554); t211554; });
(void)({ const Value t211556 = ({ const Value t211555[] = {element(o_83947, 12.0), Value((-0.28)), Value(s2_83950)}; call(G.mix13_3817, undefined, t211555, uint32_t(3)); }); put(o_83947, Value(12.0), t211556); t211556; });
return undefined;
}
// function 128418
Value w14489(const Call& c) { (void)c;   const double up6_84107 = num(c.fn->held_()[0]);  Value v_84110 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_84110) * up6_84107))) | i32(0.0)));
}
// skip 128517
Value w14496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t212083 = self; invoke(t212083, NM(2871), SITE(132352), nullptr, uint32_t(0)); });
Value c2_84126 = get(self, NM(1305), SITE(132353));
(void)({ const double t212084 = 1.0; set(c2_84126, NM(1303), Value(t212084), SITE(132354)); t212084; });
(void)({ const double t212085 = 0.36; set(c2_84126, NM(6), Value(t212085), SITE(132355)); t212085; });
(void)({ const double t212086 = 0.0; set(c2_84126, NM(820), Value(t212086), SITE(132356)); t212086; });
(void)({ const Value t212087 = get(self, NM(507), SITE(132357)); set(c2_84126, NM(3175), t212087, SITE(132358)); t212087; });
return undefined;
}
// boxGoes 128636
Value w14505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84179 = c[0]; 
Value x_84180 = get(self, NM(297), SITE(132529)); Value v_84181 = get(self, NM(141), SITE(132530)); bool chain2_84182 = (equal(get(self, NM(9), SITE(132531)), TX(1209)) || equal(get(self, NM(9), SITE(132532)), TX(3600)));
(void)({ const Value t212254 = made(SHAPE(2006), {mode_84179, Value(0.0), Value(chain2_84182), Value(0.05)}); set(self, NM(204), t212254, SITE(132533)); t212254; });
if (equal(mode_84179, Value(1.0))) {
{
{ double n3_84183 = 0.0;
for (; (n3_84183 < 7.0); (n3_84183 = (n3_84183 + 1.0))) {
(void)({ const Value t212256 = self; ({ const Value t212257[] = {get(G.BIT_3059, NM(2931), SITE(132534)), ({ Value t212258 = add(x_84180, Value((num(get(self, NM(1087), SITE(132535))) * 0.5))); add(t212258, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_84181) * num(({ const Value t212259[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212259, uint32_t(2)); })))), ({ const Value t212260[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3053, undefined, t212260, uint32_t(2)); }), ({ const Value t212261[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t212261, uint32_t(2)); }), Value(0.03)}; invoke(t212256, NM(2930), SITE(132536), t212257, uint32_t(7)); }); });
} }
(void)({ const Value t212267 = ({ const Value t212262 = self; ({ const Value t212263[] = {get(G.BIT_3059, NM(57), SITE(132537)), add(x_84180, Value((num(get(self, NM(1087), SITE(132538))) * 0.5))), Value(0.2), Value(({ double t212266 = (num(v_84181) * 0.8); (t212266 + (truthy(({ const Value t212265 = get(self, NM(838), SITE(132539)); truthy(t212265) ? t212265 : Value(less(v_84181, Value(3.0), 0)); })) ? (-num(({ const Value t212264[] = {Value(0.9), Value(1.5)}; call(G.between3_3053, undefined, t212264, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(132540)), TX(1268)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t212262, NM(2930), SITE(132541), t212263, uint32_t(8)); }); }); set(self, NM(57), t212267, SITE(132542)); t212267; });
(void)({ const double t212268 = Jmax(num(get(self, NM(2056), SITE(132543))), 0.6); set(self, NM(2056), Value(t212268), SITE(132544)); t212268; });
}
}
if ((equal(mode_84179, Value(2.0)) && chain2_84182)) {
(void)({ const Value t212269 = self; ({ const Value t212270[] = {get(G.BIT_3059, NM(3210), SITE(132545)), add(x_84180, Value((num(get(self, NM(1087), SITE(132546))) * 0.4))), Value(0.3), Value((num(v_84181) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t212269, NM(2930), SITE(132547), t212270, uint32_t(7)); }); });
}
if (equal(mode_84179, Value(3.0))) {
(void)({ const double t212271 = 1.0; set(self, NM(3185), Value(t212271), SITE(132548)); t212271; });
}
(void)({ const Value t212272 = get(self, NM(2271), SITE(132549)); const Value t212274 = get(t212272, NM(3203), SITE(132550)); const Value t212275 = add(t212274, Value((equal(mode_84179, Value(2.0)) ? (-0.6) : (-0.3)))); set(t212272, NM(3203), t212275, SITE(132551)); t212275; });
return undefined;
}
// ahead 131045
Value w14669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85458 = c[0]; Value box10_85459 = c[1]; Value st4_85460 = c[2]; Value q2_85461 = c[3]; 
if (truthy(({ const Value t216004 = get(q2_85461, NM(1305), SITE(135767)); !truthy(t216004) ? t216004 : ({ const Value t216003 = ({ Value t215998; t215998 = ({ const Value t215999 = get(q2_85461, NM(1412), SITE(135768)); if (t215999.none()) goto L215997; get(t215999, NM(1747), SITE(135769)); }); L215997: t215998; }); truthy(t216003) ? t216003 : Value(((equal(get(q2_85461, NM(1305), SITE(135770)), Value(1.0)) && equal(({ Value t216001; t216001 = ({ const Value t216002 = get(q2_85461, NM(1412), SITE(135771)); if (t216002.none()) goto L216000; get(t216002, NM(9), SITE(135772)); }); L216000: t216001; }), TX(2526))) && equal(get(get(get(q2_85461, NM(1412), SITE(135773)), NM(99), SITE(135774)), NM(9), SITE(135775)), TX(1209)))); }); }))) {
(void)(q2_85461 = ({ Obj* t216005 = object(2); copyInto(t216005, q2_85461); t216005->put(NM(1305), Value(0.0)); Value{t216005}; }));
}
(void)({ const double t216006 = 0.0; set(self, NM(1748), Value(t216006), SITE(135776)); t216006; });
Value t_85462 = get(self, NM(93), SITE(135777)); Value now3_85463 = ({ const Value t216007 = G.TICK_13; invoke(t216007, NM(907), SITE(135778), nullptr, uint32_t(0)); }); Value dt_85464 = ({ const Value t216008[] = {Value(((num(now3_85463) - num(get(self, NM(1276), SITE(135779)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_3909, undefined, t216008, uint32_t(3)); });
(void)({ const Value t216009 = now3_85463; set(self, NM(1276), t216009, SITE(135780)); t216009; });
if (truthy(get(self, NM(1993), SITE(135781)))) {
return null;
}
if (truthy(({ const Value t216013 = get(self, NM(1353), SITE(135782)); !truthy(t216013) ? t216013 : ({ const bool t216012 = ({ Value t216010 = get(get(self, NM(1353), SITE(135783)), NM(32), SITE(135784)); !equal(t216010, get(t_85462, NM(90), SITE(135785))); }); t216012 ? Value(t216012) : ({ const Value t216011 = get(get(self, NM(1353), SITE(135786)), NM(278), SITE(135787)); invoke(t216011, NM(1091), SITE(135788), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t216014 = get(get(self, NM(1353), SITE(135789)), NM(278), SITE(135790)); invoke(t216014, NM(1091), SITE(135791), nullptr, uint32_t(0)); }))) {
(void)({ const Value t216015 = self; ({ const Value t216016[] = {now3_85463}; invoke(t216015, NM(1091), SITE(135792), t216016, uint32_t(1)); }); });
}
(void)({ const Value t216017 = self; invoke(t216017, NM(82), SITE(135793), nullptr, uint32_t(0)); });
(void)({ const Value t216018 = now3_85463; set(self, NM(1520), t216018, SITE(135794)); t216018; });
}
}
if (truthy(({ const Value t216019 = get(self, NM(1520), SITE(135795)); !truthy(t216019) ? t216019 : Value(((num(now3_85463) - num(get(self, NM(1520), SITE(135796)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t216020 = false; set(self, NM(1878), Value(t216020), SITE(135797)); t216020; });
Value want_85465 = ({ const Value t216021 = self; invoke(t216021, NM(1376), SITE(135798), nullptr, uint32_t(0)); });
if ((!truthy(want_85465) && less(get(self, NM(107), SITE(135799)), Value(0.0), 2))) {
{
(void)({ const Value t216022 = self; invoke(t216022, NM(730), SITE(135800), nullptr, uint32_t(0)); });
return null;
}
}
if (({ Value t216023 = get(self, NM(6), SITE(135801)); equal(t216023, get(t_85462, NM(94), SITE(135802))); })) {
return null;
}
(void)({ const Value t216024 = get(t_85462, NM(94), SITE(135803)); set(self, NM(6), t216024, SITE(135804)); t216024; });
if (!truthy(get(self, NM(1353), SITE(135805)))) {
{
{ try {
(void)({ const Value t216027 = ({ const Value t216026[] = {get(t_85462, NM(90), SITE(135806))}; construct(G.Ahead_3596, t216026, uint32_t(1)); }); set(self, NM(1353), t216027, SITE(135807)); t216027; });
}
 catch (Thrown& t216025) { (void)t216025; Value e2_85477 = t216025.v;
(void)({ const Value t216028 = global(NM(2151), SITE(135808)); ({ const Value t216029[] = {TX(13298), get(e2_85477, NM(2314), SITE(135809))}; invoke(t216028, NM(58), SITE(135810), t216029, uint32_t(2)); }); });
(void)({ const Value t216030 = TX(13299); set(self, NM(1993), t216030, SITE(135811)); t216030; });
return null;
} }
}
}
(void)({ const Value t216031 = get(self, NM(455), SITE(135812)); ({ const Value t216032[] = {({ const Value t216033 = G.TICK_13; invoke(t216033, NM(6), SITE(135813), nullptr, uint32_t(0)); })}; invoke(t216031, NM(370), SITE(135814), t216032, uint32_t(1)); }); });
Value bare6_85466 = ({ const Value t216035 = ({ const Value t216034 = get(self, NM(1690), SITE(135815)); !truthy(t216034) ? t216034 : Value(!equal(get(x_85458, NM(278), SITE(135816)), Value(true))); }); !truthy(t216035) ? t216035 : Value(!!truthy(get(get(x_85458, NM(1461), SITE(135817)), NM(3273), SITE(135818)))); });
Value i_85467 = ({ const Value t216037 = ({ const Value t216036[] = {get(st4_85460, NM(9), SITE(135819))}; call(G.bodyOf_158, undefined, t216036, uint32_t(1)); }); set(self, NM(898), t216037, SITE(135820)); t216037; }); Value A3_85468 = element(G.ART_1119, i_85467); Value p_85469 = ({ const Value t216038[] = {get(st4_85460, NM(9), SITE(135821))}; call(G.worn_1078, undefined, t216038, uint32_t(1)); }); Value id_85470 = ({ Value t216044 = ({ Value t216041 = ({ Value t216040 = add(add(TX(613), i_85467), TX(102)); add(t216040, ({ const Value t216039 = get(p_85469, NM(86), SITE(135822)); truthy(t216039) ? t216039 : TX(26); })); }); add(t216041, get(p_85469, NM(99), SITE(135823))); }); add(t216044, ({ const Value t216043 = ({ const Value t216042 = get(p_85469, NM(38), SITE(135824)); truthy(t216042) ? t216042 : get(p_85469, NM(472), SITE(135825)); }); truthy(t216043) ? t216043 : TX(26); })); }); Value len_85471 = lengthOf(A3_85468, SITE(135826));
(void)({ const Value t216045 = id_85470; set(self, NM(167), t216045, SITE(135827)); t216045; });
(void)({ const Value t216046 = get(st4_85460, NM(81), SITE(135828)); set(self, NM(3265), t216046, SITE(135829)); t216046; });
double dpr2_85472 = ({ Value t216049 = get(get(self, NM(455), SITE(135830)), NM(929), SITE(135831)); Jmin(num(t216049), ({ Value t216048 = get(get(x_85458, NM(1461), SITE(135832)), NM(51), SITE(135833)); (num(t216048) / Jmax(1.0, num(({ const Value t216047 = get(get(x_85458, NM(1461), SITE(135834)), NM(3274), SITE(135835)); truthy(t216047) ? t216047 : get(box10_85459, NM(32), SITE(135836)); })))); })); });
(void)({ const Value t216050 = null; set(self, NM(142), t216050, SITE(135837)); t216050; });
(void)({ const Value t216053 = (less(get(self, NM(107), SITE(135841)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_85461, NM(445), SITE(135838))))) : ({ const Value t216051[] = {({ Value t216052 = get(self, NM(354), SITE(135839)); add(t216052, Value((num((truthy(get(q2_85461, NM(445), SITE(135840))) ? dt_85464 : Value((-num(dt_85464))))) / 0.6))); })}; call(G.clamp20_3909, undefined, t216051, uint32_t(1)); })); set(self, NM(354), t216053, SITE(135842)); t216053; });
Value near11_85473 = (truthy(get(q2_85461, NM(1305), SITE(135844))) ? Value(0.0) : ({ const Value t216054 = get(q2_85461, NM(173), SITE(135843)); truthy(t216054) ? t216054 : Value(0.0); })); Value l0_85474 = (truthy(get(q2_85461, NM(1305), SITE(135846))) ? Value(0.0) : ({ const Value t216055 = get(q2_85461, NM(3275), SITE(135845)); truthy(t216055) ? t216055 : Value(0.0); })); Value e_85475 = ({ const Value t216056[] = {Value(((std::fabs(num(({ const Value t216057 = get(st4_85460, NM(141), SITE(135847)); truthy(t216057) ? t216057 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_3909, undefined, t216056, uint32_t(1)); });
(void)({ const Value t216058 = l0_85474; set(get(get(self, NM(1353), SITE(135848)), NM(287), SITE(135849)), NM(799), t216058, SITE(135850)); t216058; });
Value r_85476 = ({ const Value t216059 = get(self, NM(1353), SITE(135851)); ({ const Value t216060[] = {x_85458, box10_85459, ({ Obj* t216061 = object(18); copyInto(t216061, st4_85460); copyInto(t216061, (truthy(l0_85474) ? made(SHAPE(1093), {Value(({ double t216063 = (num(l0_85474) * (1.0 - ({ double t216062 = ((0.15 * num(e_85475)) * num(e_85475)); (t216062 * (3.0 - (2.0 * num(e_85475)))); }))); (t216063 * (1.0 + (0.28 * num(near11_85473)))); }))}) : Value(object()))); t216061->put(NM(2308), Value(dpr2_85472)); t216061->put(NM(240), bare6_85466); t216061->put(NM(757), Value(1.0)); t216061->put(NM(173), near11_85473); t216061->put(NM(772), ((equal(get(q2_85461, NM(1305), SITE(135853)), Value(2.0)) && !truthy(({ Value t216067; t216067 = ({ const Value t216068 = element(G.ENDS_3497, i_85467); if (t216068.none()) goto L216066; get(t216068, NM(3152), SITE(135854)); }); L216066: t216067; }))) ? TX(12660) : ({ const Value t216065 = ({ Value t216064 = G.EYE4_3910; element(t216064, get(q2_85461, NM(1305), SITE(135852))); }); truthy(t216065) ? t216065 : TX(298); }))); t216061->put(NM(512), ({ Value t216072 = ({ const Value t216069[] = {i_85467}; call(G.seat2_3680, undefined, t216069, uint32_t(1)); }); add(t216072, Value((equal(get(q2_85461, NM(1305), SITE(135855)), Value(2.0)) ? (num(({ const Value t216070[] = {i_85467, box10_85459, ({ const Value t216071[] = {box10_85459}; call(G.scaleOf_3911, undefined, t216071, uint32_t(1)); })}; call(G.aside3_3676, undefined, t216070, uint32_t(3)); })) / 100.0) : 0.0))); })); t216061->put(NM(401), ({ const Value t216073[] = {Value((num(get(A3_85468, NM(338), SITE(135856))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_3909, undefined, t216073, uint32_t(3)); })); t216061->put(NM(3075), ({ const Value t216074[] = {i_85467}; call(G.lensOf_3702, undefined, t216074, uint32_t(1)); })); t216061->put(NM(11), len_85471); t216061->put(NM(1412), get(q2_85461, NM(1412), SITE(135857))); t216061->put(NM(3096), get(q2_85461, NM(3096), SITE(135858))); t216061->put(NM(3074), (truthy(get(q2_85461, NM(263), SITE(135861))) ? ({ const Value t216075 = self; ({ const Value t216076[] = {i_85467, box10_85459, q2_85461}; invoke(t216075, NM(263), SITE(135859), t216076, uint32_t(3)); }); }) : ({ const Value t216077 = self; ({ const Value t216078[] = {i_85467, box10_85459, q2_85461}; invoke(t216077, NM(395), SITE(135860), t216078, uint32_t(3)); }); }))); t216061->put(NM(508), Value(({ double t216085 = Jmax(0.0, ((num(len_85471) / 2.0) - 2.2)); (t216085 + ({ double t216084 = (truthy(get(q2_85461, NM(263), SITE(135862))) ? 15.0 : 10.5); (t216084 * num(({ const Value t216083 = ({ Value t216080; t216080 = ({ const Value t216082 = ({ const Value t216081 = get(st4_85460, NM(63), SITE(135863)); if (t216081.none()) goto L216079; get(t216081, NM(1689), SITE(135864)); }); if (t216082.none()) goto L216079; get(t216082, NM(1690), SITE(135865)); }); L216079: t216080; }); truthy(t216083) ? t216083 : Value(0.0); }))); })); }))); t216061->put(NM(614), Value(({ double t216091 = (truthy(get(q2_85461, NM(263), SITE(135866))) ? 3.4 : 3.0); (t216091 * num(({ const Value t216090 = ({ Value t216087; t216087 = ({ const Value t216089 = ({ const Value t216088 = get(st4_85460, NM(63), SITE(135867)); if (t216088.none()) goto L216086; get(t216088, NM(1689), SITE(135868)); }); if (t216089.none()) goto L216086; get(t216089, NM(1690), SITE(135869)); }); L216086: t216087; }); truthy(t216090) ? t216090 : Value(0.0); }))); }))); t216061->put(NM(570), (less(get(self, NM(107), SITE(135872)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(107), SITE(135871)), Value(0.0), 2) ? Value(0.001) : get(self, NM(107), SITE(135870))))); t216061->put(NM(898), made(SHAPE(2026), {get(q2_85461, NM(1412), SITE(135873)), Value(less(({ const Value t216095 = ({ Value t216093; t216093 = ({ const Value t216094 = get(st4_85460, NM(63), SITE(135874)); if (t216094.none()) goto L216092; get(t216094, NM(1681), SITE(135875)); }); L216092: t216093; }); !t216095.none() ? t216095 : Value(2.0); }), Value(1.0), 1)), id_85470, i_85467, made(SHAPE(2027), {i_85467, ({ Obj* t216096 = object(1); copyInto(t216096, p_85469); Value{t216096}; }), Value(true)}), ({ const Value t216097 = get(q2_85461, NM(180), SITE(135876)); truthy(t216097) ? t216097 : Value(0.0); }), ({ const Value t216101 = ({ Value t216099; t216099 = ({ const Value t216100 = get(st4_85460, NM(218), SITE(135877)); if (t216100.none()) goto L216098; get(t216100, NM(510), SITE(135878)); }); L216098: t216099; }); truthy(t216101) ? t216101 : Value(0.0); }), get(st4_85460, NM(804), SITE(135879)), get(q2_85461, NM(2078), SITE(135880))})); Value{t216061}; })}; invoke(t216059, NM(271), SITE(135881), t216060, uint32_t(3)); }); });
(void)({ const bool t216102 = !!truthy(r_85476); set(self, NM(1878), Value(t216102), SITE(135882)); t216102; });
if (truthy(bare6_85466)) {
(void)({ const Value t216103 = self; ({ const Value t216104[] = {get(x_85458, NM(1461), SITE(135883)), box10_85459}; invoke(t216103, NM(603), SITE(135884), t216104, uint32_t(2)); }); });
}
if ((!truthy(r_85476) || (less(get(self, NM(107), SITE(135885)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1353), SITE(135886)), NM(947), SITE(135887)), NM(815), SITE(135888)))))) {
return null;
}
if (truthy(({ const bool t216106 = equal(get(q2_85461, NM(1305), SITE(135889)), Value(1.0)); !t216106 ? Value(t216106) : ({ const Value t216105[] = {i_85467}; call(G.lensOf_3702, undefined, t216105, uint32_t(1)); }); }))) {
{
Value O2_85478 = get(get(self, NM(1353), SITE(135890)), NM(947), SITE(135891)); Value v_85479 = ({ const Value t216107 = get(st4_85460, NM(141), SITE(135892)); truthy(t216107) ? t216107 : Value(0.0); }); Value h4_85480 = ({ const Value t216108 = get(p_85469, NM(99), SITE(135893)); ({ const Value t216109[] = {TX(1325), TX(26)}; invoke(t216108, NM(1497), SITE(135894), t216109, uint32_t(2)); }); }); Value body3_85481 = ({ const Value t216110 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t216111[] = {Value(function(w14670, "", 1, {h4_85480}, 2))}; invoke(t216110, NM(41), SITE(135895), t216111, uint32_t(1)); }); });
(void)f4139(x_85458, box10_85459, made(SHAPE(2028), {i_85467, get(r_85476, NM(154), SITE(135896)), get(r_85476, NM(1732), SITE(135897)), get(st4_85460, NM(81), SITE(135898)), v_85479, body3_85481, Value(function(w14671, "tone", 1, {r_85476}, 2)), Value(({ double t216113 = (({ double t216112 = (((truthy(get(get(self, NM(1353), SITE(135899)), NM(37), SITE(135900))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t216112 * num(get(O2_85478, NM(516), SITE(135901)))); }) / 0.0048); (t216113 / Jmax(90.0, (num(v_85479) * num(v_85479)))); })), (less(get(self, NM(107), SITE(135903)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135902)))}));
}
}
if (truthy(({ const bool t216117 = equal(get(q2_85461, NM(1305), SITE(135904)), Value(2.0)); !t216117 ? Value(t216117) : ({ Value t216115; t216115 = ({ const Value t216116 = element(G.ENDS_3497, i_85467); if (t216116.none()) goto L216114; get(t216116, NM(3152), SITE(135905)); }); L216114: t216115; }); }))) {
{
Value O2_85484 = get(get(self, NM(1353), SITE(135906)), NM(947), SITE(135907)); double v_85485 = std::fabs(num(({ const Value t216118 = get(st4_85460, NM(141), SITE(135908)); truthy(t216118) ? t216118 : Value(0.0); }))); Value k_85486 = ({ const Value t216119[] = {box10_85459}; call(G.scaleOf_3911, undefined, t216119, uint32_t(1)); }); Value H5_85487 = get(r_85476, NM(91), SITE(135909)); Value open10_85488 = ({ const Value t216121 = ({ const Value t216120 = get(element(G.ENDS_3497, i_85467), NM(605), SITE(135910)); truthy(t216120) ? t216120 : get(get(element(G.ENDS_3497, i_85467), NM(3152), SITE(135911)), NM(425), SITE(135912)); }); truthy(t216121) ? t216121 : get(A3_85468, NM(425), SITE(135913)); }); Value J4_85489 = get(get(self, NM(1353), SITE(135914)), NM(2689), SITE(135915)); Value T4_85490 = ({ Value t216123; t216123 = ({ const Value t216124 = J4_85489; if (t216124.none()) goto L216122; get(t216124, NM(3152), SITE(135916)); }); L216122: t216123; }); Value w_85491 = get(q2_85461, NM(1412), SITE(135917)); Value cx_85492 = ({ Value t216125 = get(box10_85459, NM(0), SITE(135918)); add(t216125, Value((num(get(box10_85459, NM(32), SITE(135919))) / 2.0))); }); double ax2_85493 = (num(cx_85492) - (num(({ const Value t216126[] = {i_85467, box10_85459, k_85486}; call(G.aside3_3676, undefined, t216126, uint32_t(3)); })) * num(k_85486))); Value cy_85494 = ({ Value t216127 = get(box10_85459, NM(33), SITE(135920)); add(t216127, get(r_85476, NM(1732), SITE(135921))); }); double m3_85495 = (truthy(get(get(self, NM(1353), SITE(135922)), NM(37), SITE(135923))) ? (-1.0) : 1.0); Value hit2_85496 = (truthy(({ const Value t216128 = T4_85490; !truthy(t216128) ? t216128 : Value(equal(get(w_85491, NM(9), SITE(135924)), TX(2526))); })) ? made(SHAPE(2029), {k_85486, Value(ax2_85493), cy_85494}) : null); Value side7_85497 = ({ const Value t216130 = ({ Value t216129 = made(SHAPE(2030), {Value((-1.0)), Value(1.0)}); element(t216129, get(get(element(G.ENDS_3497, i_85467), NM(3152), SITE(135925)), NM(77), SITE(135926))); }); truthy(t216130) ? t216130 : Value(0.0); });
(void)({ const Value t216131 = x_85458; invoke(t216131, NM(54), SITE(135927), nullptr, uint32_t(0)); });
if (truthy(T4_85490)) {
{
double f3_85498 = (70.0 * num(k_85486)); double dx_85499 = ((m3_85495 * num(get(T4_85490, NM(0), SITE(135928)))) * f3_85498); double dy_85500 = ({ double t216134 = ((-num(get(T4_85490, NM(33), SITE(135929)))) * f3_85498); (t216134 + ({ double t216133 = Jpow(num(({ const Value t216132 = get(J4_85489, NM(896), SITE(135930)); truthy(t216132) ? t216132 : Value(0.0); })), 2.0); (t216133 * num(get(box10_85459, NM(155), SITE(135931)))); })); }); double z_85501 = ({ double t216136 = (1.0 / (1.0 - num(({ const Value t216135[] = {Value((num(get(T4_85490, NM(173), SITE(135932))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_3909, undefined, t216135, uint32_t(3)); })))); Jmax(t216136, (1.0 + ((2.0 * std::fabs(dx_85499)) / num(get(box10_85459, NM(32), SITE(135933)))))); });
(void)({ const Value t216137 = x_85458; invoke(t216137, NM(132), SITE(135934), nullptr, uint32_t(0)); });
(void)({ const Value t216138 = x_85458; ({ const Value t216139[] = {get(box10_85459, NM(0), SITE(135935)), get(box10_85459, NM(33), SITE(135936)), get(box10_85459, NM(32), SITE(135937)), get(box10_85459, NM(155), SITE(135938))}; invoke(t216138, NM(227), SITE(135939), t216139, uint32_t(4)); }); });
(void)({ const Value t216140 = x_85458; invoke(t216140, NM(254), SITE(135940), nullptr, uint32_t(0)); });
(void)({ const Value t216141 = x_85458; ({ const Value t216142[] = {add(cx_85492, Value(dx_85499)), add(cy_85494, Value(dy_85500))}; invoke(t216141, NM(153), SITE(135941), t216142, uint32_t(2)); }); });
(void)({ const Value t216143 = x_85458; ({ const Value t216144[] = {Value(z_85501), Value(z_85501)}; invoke(t216143, NM(128), SITE(135942), t216144, uint32_t(2)); }); });
(void)({ const Value t216145 = x_85458; ({ const Value t216146[] = {Value((-num(cx_85492))), Value((-num(cy_85494)))}; invoke(t216145, NM(153), SITE(135943), t216146, uint32_t(2)); }); });
if (!truthy(get(J4_85489, NM(896), SITE(135944)))) {
{
(void)({ const Value t216147 = TX(5119); set(x_85458, NM(49), t216147, SITE(135945)); t216147; });
(void)({ const Value t216148 = x_85458; ({ const Value t216149[] = {get(box10_85459, NM(0), SITE(135946)), Value((num(({ Value t216150 = get(box10_85459, NM(33), SITE(135947)); add(t216150, get(box10_85459, NM(155), SITE(135948))); })) - 1.0)), get(box10_85459, NM(32), SITE(135949)), get(box10_85459, NM(155), SITE(135950))}; invoke(t216148, NM(235), SITE(135951), t216149, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t216152 = ({ const Value t216151 = hit2_85496; !truthy(t216151) ? t216151 : Value(!truthy(get(element(G.ENDS_3497, i_85467), NM(605), SITE(135952)))); }); !truthy(t216152) ? t216152 : get(get(element(G.ENDS_3497, i_85467), NM(3152), SITE(135953)), NM(2076), SITE(135954)); }))) {
(void)({ const Value t216153[] = {x_85458, w_85491, ({ Obj* t216154 = object(3); copyInto(t216154, hit2_85496); t216154->put(NM(523), Value(((-num(side7_85497)) * 24.0))); t216154->put(NM(233), get(r_85476, NM(233), SITE(135955))); Value{t216154}; })}; call(G.sheet7_5961, undefined, t216153, uint32_t(3)); });
}
}
}
if ((!truthy(open10_85488) && less(get(self, NM(107), SITE(135956)), Value(1.0), 3))) {
(void)({ const Value t216155 = get(self, NM(228), SITE(135957)); ({ const Value t216156[] = {x_85458, box10_85459, made(SHAPE(2031), {k_85486, Value((ax2_85493 - num(get(box10_85459, NM(0), SITE(135958))))), get(r_85476, NM(1732), SITE(135959)), dt_85464, Value(v_85485), Value((truthy(({ const Value t216160 = get(H5_85487, NM(427), SITE(135962)); truthy(t216160) ? t216160 : get(H5_85487, NM(209), SITE(135963)); })) ? 0.0 : ({ Value t216159 = ({ const Value t216157 = get(H5_85487, NM(69), SITE(135960)); truthy(t216157) ? t216157 : Value(0.0); }); (num(t216159) * (1.0 - num(({ const Value t216158 = get(H5_85487, NM(856), SITE(135961)); truthy(t216158) ? t216158 : Value(0.0); })))); }))), Value((truthy(({ const Value t216164 = get(H5_85487, NM(427), SITE(135966)); truthy(t216164) ? t216164 : get(H5_85487, NM(209), SITE(135967)); })) ? 0.0 : ({ Value t216163 = ({ const Value t216161 = get(H5_85487, NM(69), SITE(135964)); truthy(t216161) ? t216161 : Value(0.0); }); (num(t216163) * num(({ const Value t216162 = get(H5_85487, NM(856), SITE(135965)); truthy(t216162) ? t216162 : Value(0.0); }))); }))), get(get(element(G.ENDS_3497, i_85467), NM(3152), SITE(135968)), NM(77), SITE(135969)), get(r_85476, NM(233), SITE(135970)), get(get(r_85476, NM(233), SITE(135971)), NM(179), SITE(135972))})}; invoke(t216155, NM(271), SITE(135973), t216156, uint32_t(3)); }); });
}
if (truthy(({ const Value t216165 = hit2_85496; !truthy(t216165) ? t216165 : Value(!truthy(open10_85488)); }))) {
(void)({ const Value t216166[] = {x_85458, w_85491, ({ Obj* t216167 = object(3); copyInto(t216167, hit2_85496); t216167->put(NM(179), get(get(r_85476, NM(233), SITE(135974)), NM(179), SITE(135975))); t216167->put(NM(77), ({ const Value t216168 = side7_85497; truthy(t216168) ? t216168 : Value((-1.0)); })); Value{t216167}; })}; call(G.pane8_5962, undefined, t216166, uint32_t(3)); });
}
(void)({ const Value t216169 = get(self, NM(3152), SITE(135976)); ({ const Value t216170[] = {x_85458, box10_85459, made(SHAPE(2032), {Value(!truthy(get(q2_85461, NM(1862), SITE(135977)))), i_85467, get(q2_85461, NM(2072), SITE(135978)), ({ Value t216172; t216172 = ({ const Value t216174 = ({ const Value t216173 = get(q2_85461, NM(2072), SITE(135979)); if (t216173.none()) goto L216171; get(t216173, NM(1983), SITE(135980)); }); if (t216174.none()) goto L216171; get(t216174, NM(2160), SITE(135981)); }); L216171: t216172; }), get(q2_85461, NM(93), SITE(135982)), Value(Jmax(0.001, num(dt_85464))), p_85469, get(r_85476, NM(233), SITE(135983)), ({ const Value t216175 = get(q2_85461, NM(180), SITE(135984)); truthy(t216175) ? t216175 : Value(0.0); }), get(st4_85460, NM(93), SITE(135985)), Value(dpr2_85472), ({ double t216182 = ({ double t216177 = (truthy(get(get(self, NM(1353), SITE(135986)), NM(37), SITE(135987))) ? (-1.0) : 1.0); (t216177 * num(({ const Value t216176[] = {Value(((((2.7 * 24.0) * num(get(O2_85484, NM(516), SITE(135988)))) / 0.0048) / Jmax(90.0, (v_85485 * v_85485)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_3909, undefined, t216176, uint32_t(3)); }))); }); add(Value(t216182), ({ const Value t216181 = ({ Value t216179; t216179 = ({ const Value t216180 = T4_85490; if (t216180.none()) goto L216178; get(t216180, NM(335), SITE(135989)); }); L216178: t216179; }); truthy(t216181) ? t216181 : Value(0.0); })); }), get(r_85476, NM(1732), SITE(135990)), get(self, NM(142), SITE(135991)), k_85486, (({ Value t216185 = get(box10_85459, NM(32), SITE(135993)); less(t216185, get(box10_85459, NM(155), SITE(135994)), 1); }) ? ({ const Value t216183 = G.Cab_3686; ({ const Value t216184[] = {i_85467, box10_85459, k_85486, q2_85461}; invoke(t216183, NM(3272), SITE(135992), t216184, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(107), SITE(135996)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135995)))})}; invoke(t216169, NM(271), SITE(135997), t216170, uint32_t(3)); }); });
if (truthy(({ const Value t216186 = hit2_85496; !truthy(t216186) ? t216186 : Value(!truthy(open10_85488)); }))) {
{
Value C3_85502 = get(element(G.ENDS_3497, i_85467), NM(3152), SITE(135998));
(void)({ const Value t216187[] = {x_85458, w_85491, made(SHAPE(2033), {k_85486, Value((ax2_85493 + (num(get(get(C3_85502, NM(513), SITE(135999)), NM(0), SITE(136000))) * num(k_85486)))), Value(({ Value t216191 = ({ Value t216188 = get(box10_85459, NM(33), SITE(136001)); add(t216188, get(get(self, NM(3152), SITE(136002)), NM(1732), SITE(136003))); }); (num(t216191) - (num(({ const Value t216189 = G.Cab_3686; ({ const Value t216190[] = {i_85467}; invoke(t216189, NM(3153), SITE(136004), t216190, uint32_t(1)); }); })) * num(k_85486))); })), get(r_85476, NM(233), SITE(136005))})}; call(G.bag_5963, undefined, t216187, uint32_t(3)); });
}
}
(void)({ const Value t216192 = x_85458; invoke(t216192, NM(61), SITE(136006), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216196 = (truthy(({ const Value t216195 = want_85465; !truthy(t216195) ? t216195 : get(q2_85461, NM(2158), SITE(136008)); })) ? Value(1.0) : ({ const Value t216193[] = {({ Value t216194 = get(self, NM(107), SITE(136007)); add(t216194, Value((((truthy(want_85465) ? 1.0 : (-1.0)) * Jmax(num(dt_85464), 0.004)) / 0.55))); })}; call(G.clamp20_3909, undefined, t216193, uint32_t(1)); })); set(self, NM(107), t216196, SITE(136009)); t216196; });
if (truthy(({ const bool t216197 = less(get(self, NM(107), SITE(136010)), Value(1.0), 3); !t216197 ? Value(t216197) : want_85465; }))) {
{
(void)({ const Value t216199 = add(({ const Value t216198 = get(self, NM(123), SITE(136011)); truthy(t216198) ? t216198 : Value(0.0); }), dt_85464); set(self, NM(123), t216199, SITE(136012)); t216199; });
if (less(get(self, NM(123), SITE(136013)), Value(5.0), 1)) {
{
(void)({ const double t216200 = (-20.0); set(self, NM(123), Value(t216200), SITE(136014)); t216200; });
(void)({ Value t216202; t216202 = ({ const Value t216205 = get(({ const Value t216203[] = {({ const Value t216204 = get(t_85462, NM(799), SITE(136015)); truthy(t216204) ? t216204 : get(t_85462, NM(90), SITE(136016)); })}; call(G.liveOf_1422, undefined, t216203, uint32_t(1)); }), NM(1312), SITE(136017)); if (t216205.none()) goto L216201; invoke(t216205, NM(149), SITE(136018), nullptr, uint32_t(0)); }); L216201: t216202; });
}
}
}
} else {
(void)({ const double t216206 = 0.0; set(self, NM(123), Value(t216206), SITE(136019)); t216206; });
}
return r_85476;
}
// pre 131621
Value w14726(const Call& c) { (void)c;     Value id_85732 = c[0]; 
return (truthy(id_85732) ? glue({TX(13324), id_85732, TX(2624)}) : TX(13325));
}
// settle3 131858
Value f14764(Box* land_85791) { 
if (!truthy(land_85791->v)) {
return undefined;
}
(void)({ const Value t217173[] = {get(land_85791->v, NM(93), SITE(137026))}; call(global(NM(1219), SITE(137025)), undefined, t217173, uint32_t(1)); });
Value f3_85811 = get(land_85791->v, NM(154), SITE(137027));
(void)(land_85791->v = null);
(void)call(f3_85811, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w14764(const Call& c) { (void)c; Box* land_85791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f14764(land_85791)); }
// m3 132126
double f14806(double p_85929, double q2_85930) { 
return (((p_85929 > 0.0) && (q2_85930 > 0.0)) ? Jmin(Jmin(((p_85929 + q2_85930) / 2.0), (3.0 * p_85929)), (3.0 * q2_85930)) : 0.0);
}
// function 133377
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_86345 = c[0]; 
return Value((({ Value t219635 = ({ const Value t219632[] = {e_86345, TX(13517), TX(13519), TX(1912), TX(7616)}; call(G.at9_3983, undefined, t219632, uint32_t(5)); }); (num(t219635) * num(({ const Value t219633 = e_86345; ({ const Value t219634[] = {Value(0.0), Value(5.0)}; invoke(t219633, NM(350), SITE(139222), t219634, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133413
Value w15017(const Call& c) { (void)c;     Value e_86378 = c[0]; 
return Value((({ Value t219834 = ({ const Value t219830 = e_86378; ({ const Value t219831[] = {TX(13183), TX(7391), TX(168)}; invoke(t219830, NM(6), SITE(139319), t219831, uint32_t(3)); }); }); (num(t219834) * num(({ const Value t219832 = e_86378; ({ const Value t219833[] = {Value((-3.0)), Value(2.0)}; invoke(t219832, NM(350), SITE(139320), t219833, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133429
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value e_86393 = c[0]; 
return Value(({ double t219924 = ({ Value t219921 = ({ const Value t219918[] = {e_86393, TX(1879), TX(2212), TX(162), TX(13535), TX(7791)}; call(G.at9_3983, undefined, t219918, uint32_t(6)); }); (num(t219921) * num(({ const Value t219919 = e_86393; ({ const Value t219920[] = {Value((-5.0)), Value(1.0)}; invoke(t219919, NM(350), SITE(139364), t219920, uint32_t(2)); }); }))); }); (t219924 * num(({ const Value t219922 = e_86393; ({ const Value t219923[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t219922, NM(368), SITE(139365), t219923, uint32_t(3)); }); }))); }));
}
// function 134838
Value w15418(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0]; const double few_87145 = num(c.fn->held_()[1]);  Value k2_87160 = c[0]; 
return Value(equal(element(element(H5_87141, k2_87160), 0.0), Value(few_87145)));
}
// level2 135461
Value w15482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_87446 = num(c.fn->held_()[0]);  Value spl_87454 = c[0]; 
return Value(({ Value t224572 = ({ const Value t224571[] = {Value(((((-18.0) + (0.7 * (num(spl_87454) - 45.0))) + 8.0) + ear_87446))}; call(G.db2_4016, undefined, t224571, uint32_t(1)); }); (num(t224572) * num(get(self, NM(816), SITE(143044)))); }));
}
// word 137426
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88418 = get(self, NM(91), SITE(145301));
if (truthy(({ const bool t227203 = !truthy(h4_88418); t227203 ? Value(t227203) : get(self, NM(319), SITE(145302)); }))) {
return null;
}
return (less(get(h4_88418, NM(2700), SITE(145308)), Value(0.15), 1) ? TX(13690) : (less(get(h4_88418, NM(2680), SITE(145307)), Value(0.1), 1) ? TX(13691) : (less(get(h4_88418, NM(463), SITE(145306)), Value(0.3), 1) ? TX(13692) : (less(get(h4_88418, NM(1187), SITE(145305)), Value(0.1), 1) ? TX(13693) : (less(get(h4_88418, NM(1260), SITE(145304)), Value(0.02), 1) ? TX(13694) : (less(get(h4_88418, NM(237), SITE(145303)), Value((-4.0)), 0) ? TX(13695) : TX(13696)))))));
}
// function 138536
Value w15772(const Call& c) { (void)c;   const Value x_88774 = c.fn->held_()[0];  Value q2_88845 = c[0]; 
return ({ double t228777 = (truthy(element(q2_88845, 3.0)) ? 16.0 : 0.0); add(Value(t228777), get(({ const Value t228775 = x_88774; ({ const Value t228776[] = {element(q2_88845, 1.0)}; invoke(t228775, NM(50), SITE(147264), t228776, uint32_t(1)); }); }), NM(51), SITE(147265))); });
}
// side7 139016
bool f15829(Value c2_89006, Value p_88998) { 
return (!equal(element(c2_89006, 0.0), TX(1417)) || ({ double t229321 = std::fabs(num(({ const Value t229316 = ({ Value t229315 = get(p_88998, NM(3580), SITE(147698)); element(t229315, num(({ const Value t229313 = c2_89006; ({ const Value t229314[] = {Value(1.0), Value((-1.0))}; invoke(t229313, NM(187), SITE(147699), t229314, uint32_t(2)); }); }))); }); !t229316.none() ? t229316 : Value(0.0); }))); (t229321 >= std::fabs(num(({ const Value t229320 = ({ Value t229319 = get(p_88998, NM(3580), SITE(147700)); element(t229319, double(i32(num(({ const Value t229317 = c2_89006; ({ const Value t229318[] = {Value(1.0), Value((-1.0))}; invoke(t229317, NM(187), SITE(147701), t229318, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t229320.none() ? t229320 : Value(0.0); })))); }));
}
Value w15829(const Call& c) { (void)c; const Value p_88998 = c.fn->held_()[0]; return Value(f15829(c[0], p_88998)); }
// can 139161
Value w15847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3285), SITE(147789)))) {
return ({ const Value t229420 = ({ Value t229418; t229418 = ({ const Value t229419 = get(global(NM(1080), SITE(147790)), NM(3592), SITE(147791)); if (t229419.none()) goto L229417; get(t229419, NM(3591), SITE(147792)); }); L229417: t229418; }); !t229420.none() ? t229420 : null; });
}
Value p_89047 = ({ const Value t229421 = get(self, NM(705), SITE(147793)); invoke(t229421, NM(326), SITE(147794), nullptr, uint32_t(0)); });
return (truthy(p_89047) ? Value(!!truthy(({ Value t229423; t229423 = ({ const Value t229424 = get(p_89047, NM(3587), SITE(147795)); if (t229424.none()) goto L229422; get(t229424, NM(3588), SITE(147796)); }); L229422: t229423; }))) : null);
}
// function 139248
Value w15855(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_89083 = c[0]; 
return Value(({ Value t229529 = get(h4_89083, NM(169), SITE(147882)); less(t229529, get(self, NM(798), SITE(147883)), 1); }));
}
// forNew 140150
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value i_89218 = c[0]; 
return ({ const Value t229730 = ({ const Value t229729 = element(G.CARS3_4161, i_89218); !truthy(t229729) ? t229729 : Value(!truthy(({ const Value t229727 = listed({TX(2798), TX(1142)}); ({ const Value t229728[] = {get(element(G.CARS3_4161, i_89218), NM(9), SITE(148006))}; invoke(t229727, NM(241), SITE(148007), t229728, uint32_t(1)); }); }))); }); !truthy(t229730) ? t229730 : Value(less(get(element(G.CARS3_4161, i_89218), NM(1838), SITE(148008)), Value(3.0), 2)); });
}
// work 140987
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89493 = c[0]; Value id_89494 = c[1]; Value what_89495 = c[2]; Value who4_89496 = c[3]; 
(void)({ const Value t230372[] = {s2_89493}; call(G.free2_4308, undefined, t230372, uint32_t(1)); });
Value c2_89497 = ({ const Value t230373[] = {s2_89493, id_89494}; call(G.own7_4244, undefined, t230373, uint32_t(2)); });
(void)({ const Value t230374[] = {c2_89497, TX(13956)}; call(G.need2_4307, undefined, t230374, uint32_t(2)); });
Value q2_89498 = f4468(s2_89493, c2_89497, what_89495, who4_89496);
(void)({ const Value t230375[] = {Value(!truthy(get(q2_89498, NM(820), SITE(148502)))), get(q2_89498, NM(820), SITE(148503))}; call(G.need2_4307, undefined, t230375, uint32_t(2)); });
(void)({ double t230376 = (-num(get(q2_89498, NM(500), SITE(148504)))); f4391(s2_89493, Value(t230376), (equal(who4_89496, TX(2704)) ? TX(2745) : TX(2758))); });
if (equal(who4_89496, TX(2704))) {
{
(void)({ const Value t230377 = made(SHAPE(622), {what_89495, get(q2_89498, NM(1849), SITE(148505)), get(q2_89498, NM(884), SITE(148506))}); set(c2_89497, NM(1804), t230377, SITE(148507)); t230377; });
(void)({ const Value t230378 = G.A2_4311; ({ const Value t230379[] = {s2_89493, id_89494}; invoke(t230378, NM(1869), SITE(148508), t230379, uint32_t(2)); }); });
return undefined;
}
}
Value t_89499 = f4470(s2_89493, c2_89497, what_89495, get(q2_89498, NM(884), SITE(148509)), who4_89496);
if (truthy(get(q2_89498, NM(1853), SITE(148510)))) {
{
(void)({ const Value t230382 = ({ Value t230381 = ({ const Value t230380[] = {s2_89493}; call(G.stamp2_4243, undefined, t230380, uint32_t(1)); }); add(t230381, get(q2_89498, NM(1853), SITE(148511))); }); set(c2_89497, NM(892), t230382, SITE(148512)); t230382; });
(void)({ const Value t230383 = listed({who4_89496, get(c2_89497, NM(892), SITE(148513))}); set(c2_89497, NM(6), t230383, SITE(148514)); t230383; });
(void)({ const Value t230385 = glue({get(element(G.HANDS_4185, who4_89496), NM(18), SITE(148515)), TX(13957), ({ const Value t230384[] = {get(c2_89497, NM(78), SITE(148516))}; call(G.the_4171, undefined, t230384, uint32_t(1)); }), TX(13958), t_89499}); set(c2_89497, NM(1765), t230385, SITE(148517)); t230385; });
(void)({ const Value t230386[] = {s2_89493, glue({({ const Value t230387[] = {get(c2_89497, NM(78), SITE(148518))}; call(G.The_4172, undefined, t230387, uint32_t(1)); }), TX(13959), get(element(G.HANDS_4185, who4_89496), NM(18), SITE(148519)), TX(2585), (truthy(element(G.JOBS_4301, what_89495)) ? get(element(G.JOBS_4301, what_89495), NM(18), SITE(148520)) : get(element(G.FAULTS_4177, what_89495), NM(18), SITE(148521))), TX(2680), ({ const Value t230388[] = {get(q2_89498, NM(500), SITE(148522))}; call(G.money_4150, undefined, t230388, uint32_t(1)); }), TX(2624)})}; call(G.note_4217, undefined, t230386, uint32_t(2)); });
}
} else {
(void)({ const Value t230389[] = {s2_89493, glue({get(element(G.HANDS_4185, who4_89496), NM(18), SITE(148523)), TX(13960), ({ const Value t230390[] = {get(q2_89498, NM(500), SITE(148524))}; call(G.money_4150, undefined, t230390, uint32_t(1)); }), TX(2585), t_89499})}; call(G.note_4217, undefined, t230389, uint32_t(2)); });
}
return undefined;
}
// bottle 141157
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89557 = c[0]; Value id_89558 = c[1]; 
(void)({ const Value t230641[] = {s2_89557}; call(G.free2_4308, undefined, t230641, uint32_t(1)); });
Value c2_89559 = ({ const Value t230642[] = {s2_89557, id_89558}; call(G.own7_4244, undefined, t230642, uint32_t(2)); });
(void)({ const Value t230643[] = {({ const Value t230647 = ({ Value t230645; t230645 = get(({ const Value t230646 = c2_89559; if (t230646.none()) goto L230644; get(t230646, NM(506), SITE(148695)); }), NM(1918), SITE(148696)); L230644: t230645; }); !truthy(t230647) ? t230647 : Value(less(get(c2_89559, NM(643), SITE(148697)), Value(5.0), 0)); }), TX(13995)}; call(G.need2_4307, undefined, t230643, uint32_t(2)); });
(void)({ const Value t230648[] = {s2_89557, Value(90.0)}; call(G.cash_4310, undefined, t230648, uint32_t(2)); });
(void)f4391(s2_89557, Value((-90.0)), TX(2745));
(void)({ const double t230649 = 5.0; set(c2_89559, NM(643), Value(t230649), SITE(148698)); t230649; });
return undefined;
}
// between 141543
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89663 = c[0]; Value k_89664 = c[1]; 
Value e_89665 = get(s2_89663, NM(1899), SITE(149095));
Value c2_89666 = ({ const Value t231174[] = {s2_89663}; call(G.carOf_4321, undefined, t231174, uint32_t(1)); }); Value p_89667 = ({ const Value t231175[] = {s2_89663, get(e_89665, NM(1967), SITE(149096))}; call(G.person5_4248, undefined, t231175, uint32_t(2)); }); bool ear_89668 = (equal(k_89664, TX(2249)) && less(({ const Value t231176 = get(c2_89666, NM(1863), SITE(149097)); truthy(t231176) ? t231176 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t231177[] = {({ const Value t231180 = ({ const Value t231179 = ({ const Value t231178 = e_89665; !truthy(t231178) ? t231178 : Value(equal(get(e_89665, NM(1681), SITE(149098)), TX(3064))); }); !truthy(t231179) ? t231179 : get(e_89665, NM(1286), SITE(149099)); }); !truthy(t231180) ? t231180 : Value(!truthy((ear_89668 ? get(e_89665, NM(1915), SITE(149100)) : get(e_89665, NM(1791), SITE(149101))))); }), TX(14105)}; call(G.need2_4307, undefined, t231177, uint32_t(2)); });
if (!ear_89668) {
(void)({ const Value t231181 = k_89664; set(e_89665, NM(1791), t231181, SITE(149102)); t231181; });
}
if (equal(k_89664, TX(14106))) {
(void)({ const bool t231182 = true; set(e_89665, NM(1979), Value(t231182), SITE(149103)); t231182; });
}
if (equal(k_89664, TX(2249))) {
{
for (Walk t231183(get(c2_89666, NM(1801), SITE(149104))); t231183.next();) { Value x_89669 = t231183.now();
{
(void)({ const bool t231184 = true; set(x_89669, NM(1784), Value(t231184), SITE(149105)); t231184; });
if (less(({ const Value t231185 = get(c2_89666, NM(1863), SITE(149106)); truthy(t231185) ? t231185 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t231186 = true; set(x_89669, NM(1763), Value(t231186), SITE(149107)); t231186; });
}
}
}
(void)({ const bool t231187 = true; set(e_89665, NM(1915), Value(t231187), SITE(149108)); t231187; });
}
}
if (equal(k_89664, TX(4672))) {
(void)({ const bool t231188 = true; set(e_89665, NM(1978), Value(t231188), SITE(149109)); t231188; });
}
if (equal(k_89664, TX(13250))) {
(void)({ const Value t231194 = glue({({ const Value t231189[] = {s2_89663, get(e_89665, NM(1967), SITE(149110))}; call(G.nameOf_4249, undefined, t231189, uint32_t(2)); }), TX(14107), ({ const Value t231190[] = {Value(({ Value t231193 = ({ Value t231192 = get(({ Value t231191 = G.T3_4166; element(t231191, get(p_89667, NM(78), SITE(149111))); }), NM(1774), SITE(149112)); element(t231192, get(e_89665, NM(1300), SITE(149113))); }); (num(t231193) * num(get(p_89667, NM(820), SITE(149114)))); }))}; call(G.sec4_4152, undefined, t231190, uint32_t(1)); }), TX(14108), (less(get(p_89667, NM(1438), SITE(149116)), Value(0.06), 0) ? TX(4411) : (less(get(p_89667, NM(1438), SITE(149115)), Value(0.1), 0) ? TX(14109) : TX(4412))), TX(2624)}); set(e_89665, NM(1980), t231194, SITE(149117)); t231194; });
}
return undefined;
}
// base8 142634
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89793 = c[0]; 
return ({ Arr* t231423 = array(4); t231423->push(listed({TX(3364), ({ const Value t231424[] = {get(s2_89793, NM(852), SITE(149371))}; call(G.money_4150, undefined, t231424, uint32_t(1)); })})); t231423->push(listed({TX(2674), Value(toStr(get(s2_89793, NM(1849), SITE(149372))))})); t231423->push(listed({TX(14154), Value(toStr(Value(Jround(num(get(s2_89793, NM(18), SITE(149373)))))))})); spread(t231423, (truthy(get(s2_89793, NM(1851), SITE(149376))) ? listed({listed({TX(14155), ({ const Value t231425[] = {get(get(s2_89793, NM(1851), SITE(149374)), NM(37), SITE(149375))}; call(G.money_4150, undefined, t231425, uint32_t(1)); })})}) : Value(array()))); Value{t231423}; });
}
// function 142652
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89824 = c[0]; 
return ({ const Value t231566[] = {glue({TX(14181), ({ const Value t231567[] = {get(c2_89824, NM(78), SITE(149547))}; call(G.the_4171, undefined, t231567, uint32_t(1)); })}), listed({TX(2689), get(c2_89824, NM(1), SITE(149548))}), made(SHAPE(2259), {glue({get(get(c2_89824, NM(1804), SITE(149549)), NM(37), SITE(149550)), TX(2775), (less(get(get(c2_89824, NM(1804), SITE(149551)), NM(37), SITE(149552)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2687)}), Value(1.0)})}; call(G.ch_4359, undefined, t231566, uint32_t(3)); });
}
// function 142701
Value w16258(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89874 = c[0]; 
return ({ const Value t231835[] = {q2_89874}; call(G.sec4_4152, undefined, t231835, uint32_t(1)); });
}
// order 142785
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89997 = c[0]; Box* i_89998 = box(c[1]); 
if (looseEqual(i_89998->v, null)) {
return made(SHAPE(2303), {TX(14447), TX(14448), TX(14449), listed({TX(3347)}), ({ const Value t232400 = ({ const Value t232398 = ({ const Value t232396 = ({ const Value t232394 = ({ const Value t232392 = global(NM(2), SITE(150376)); ({ const Value t232393[] = {G.CARS3_4161}; invoke(t232392, NM(415), SITE(150377), t232393, uint32_t(1)); }); }); ({ const Value t232395[] = {global(NM(1012), SITE(150378))}; invoke(t232394, NM(41), SITE(150379), t232395, uint32_t(1)); }); }); ({ const Value t232397[] = {Value(function(w16330, "", 1, {s2_89997}, 2))}; invoke(t232396, NM(4), SITE(150380), t232397, uint32_t(1)); }); }); ({ const Value t232399[] = {Value(function(w16331, "", 2, {}, 2))}; invoke(t232398, NM(21), SITE(150381), t232399, uint32_t(1)); }); }); ({ const Value t232401[] = {Value(function(w16332, "", 1, {s2_89997}, 2))}; invoke(t232400, NM(41), SITE(150382), t232401, uint32_t(1)); }); })});
}
(void)(i_89998->v = Value(num(i_89998->v)));
Value p_89999 = ({ const Value t232402[] = {s2_89997, i_89998->v}; call(G.newPrice_4232, undefined, t232402, uint32_t(2)); });
return made(SHAPE(2300), {TX(14447), glue({TX(14450), ({ const Value t232403[] = {i_89998->v}; call(G.carName_4167, undefined, t232403, uint32_t(1)); })}), glue({({ const Value t232404[] = {p_89999}; call(G.money_4150, undefined, t232404, uint32_t(1)); }), TX(14451)}), i_89998->v, Value(0.0), listed({TX(14447)}), listed({made(SHAPE(2301), {i_89998->v, TX(26), ({ const Value t232406 = ({ Value t232405 = G.PAINTS_1068; element(t232405, i_89998->v); }); ({ const Value t232407[] = {Value(function(w16333, "", 2, {Value(reinterpret_cast<uint64_t>(i_89998), 0), p_89999, s2_89997}, 2))}; invoke(t232406, NM(41), SITE(150383), t232407, uint32_t(1)); }); })})})});
}
// sum5 142956
bool f16388(Value k_90119, bool yes_90120, double need3_90121, Value n3_90109, double q2_90110) { 
if (yes_90120) {
(void)({ const Value t232842 = add(({ const Value t232841 = element(n3_90109, k_90119); truthy(t232841) ? t232841 : Value(0.0); }), Value(q2_90110)); put(n3_90109, k_90119, t232842); t232842; });
}
return less(element(n3_90109, k_90119), Value(need3_90121), 3);
}
// function 143041
Value w16399(const Call& c) { (void)c;   const Value S37_90139 = c.fn->held_()[0]; const Value host4_90138 = c.fn->held_()[1];   
return f16397(76.0, ({ const Value t232914 = ({ Value t232911; t232911 = ({ const Value t232913 = ({ const Value t232912 = get(S37_90139, NM(2158), SITE(151033)); if (t232912.none()) goto L232910; get(t232912, NM(898), SITE(151034)); }); if (t232913.none()) goto L232910; get(t232913, NM(753), SITE(151035)); }); L232910: t232911; }); truthy(t232914) ? t232914 : Value(0.0); }), host4_90138);
}
// drawing 143784
Value w16476(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4411;
}
// constructor 144061
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t233642[] = {null}; superCall(self, c.fn, t233642, uint32_t(1), fresh); });
(void)({ const double t233643 = 1.0; set(get(self, NM(1621), SITE(151805)), NM(2410), Value(t233643), SITE(151806)); t233643; });
return self;
}
// function 144155
Value w16504(const Call& c) { (void)c;   const Value c2_90431 = c.fn->held_()[0];  Value p_90432 = c[0]; 
return ({ Value t233650 = get(get(get(get(c2_90431, NM(601), SITE(151812)), NM(6), SITE(151813)), NM(2043), SITE(151814)), NM(32), SITE(151815)); Value t233651 = get(get(get(get(c2_90431, NM(601), SITE(151816)), NM(6), SITE(151817)), NM(2043), SITE(151818)), NM(155), SITE(151819)); Value t233652 = get(c2_90431, NM(81), SITE(151820)); f4617(p_90432, t233650, t233651, t233652, get(c2_90431, NM(93), SITE(151821)), TX(14627)); });
}
// function 144156
Value w16505(const Call& c) { (void)c;     Value c2_90433 = c[0]; 
Value w_90434 = get(get(c2_90433, NM(1459), SITE(151822)), NM(310), SITE(151823));
(void)({ const Value t233653 = get(c2_90433, NM(1459), SITE(151824)); ({ Arr* t233654 = array(3); t233654->push(get(c2_90433, NM(0), SITE(151825))); t233654->push(made(SHAPE(2333), {({ const Value t233655 = get(get(c2_90433, NM(81), SITE(151826)), NM(28), SITE(151827)); truthy(t233655) ? t233655 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_90433, NM(81), SITE(151828)), NM(304), SITE(151829))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t233654, w_90434); const Value t233654r = invoke(t233653, NM(1845), SITE(151830), t233654->a, uint32_t(t233654->n)); keep(t233654); t233654r; }); });
const Value t233656 = listOf(w_90434); Value a2_90435 = element(t233656, 0.0); Value b_90436 = element(t233656, 1.0); Value W6_90437 = element(t233656, 2.0); Value H5_90438 = element(t233656, 3.0); double u_90439 = (Jmod(num(get(c2_90433, NM(93), SITE(151831))), 9.0) / 7.0);
if (truthy(get(get(c2_90433, NM(81), SITE(151832)), NM(3661), SITE(151833)))) {
{
(void)({ const Value t233657 = TX(14628); set(get(c2_90433, NM(0), SITE(151834)), NM(49), t233657, SITE(151835)); t233657; });
(void)({ const Value t233658 = get(c2_90433, NM(0), SITE(151836)); ({ const Value t233659[] = {add(a2_90435, Value(3.0)), add(b_90436, Value(3.0)), Value((num(W6_90437) - 6.0)), Value(17.0)}; invoke(t233658, NM(235), SITE(151837), t233659, uint32_t(4)); }); });
(void)({ const Value t233660 = get(c2_90433, NM(571), SITE(151838)); ({ const Value t233661[] = {add(a2_90435, Value((num(W6_90437) / 2.0))), add(b_90436, Value(15.0)), Value(function(w16506, "", 1, {c2_90433}, 2))}; invoke(t233660, NM(6), SITE(151839), t233661, uint32_t(3)); }); });
}
}
if ((u_90439 < 1.0)) {
{
(void)({ const Value t233662 = TX(14629); set(get(c2_90433, NM(0), SITE(151840)), NM(49), t233662, SITE(151841)); t233662; });
(void)({ const Value t233663 = get(c2_90433, NM(0), SITE(151842)); ({ const Value t233664[] = {({ Value t233665 = add(a2_90435, Value(6.0)); add(t233665, Value(((num(W6_90437) - 12.0) * u_90439))); }), add(b_90436, Value(22.0)), Value(1.4), Value((num(H5_90438) - 36.0))}; invoke(t233663, NM(235), SITE(151843), t233664, uint32_t(4)); }); });
}
}
return undefined;
}
// function 144211
Value w16518(const Call& c) { (void)c;     Value c2_90457 = c[0]; 
return ({ const Value t233727 = c2_90457; ({ const Value t233728[] = {TX(3618), Value(function(w16519, "", 1, {c2_90457}, 2))}; invoke(t233727, NM(2073), SITE(151918), t233728, uint32_t(2)); }); });
}
// at 145534
Value w16734(const Call& c) { (void)c;   const Value h4_90955 = c.fn->held_()[0]; const Value k_90954 = c.fn->held_()[1];  Value t_90957 = c[0]; 
return made(SHAPE(2354), {({ const Value t234940 = h4_90955; ({ const Value t234941[] = {t_90957}; invoke(t234940, NM(6), SITE(152795), t234941, uint32_t(1)); }); }), listed({({ const Value t234942 = k_90954; ({ const Value t234943[] = {t_90957}; invoke(t234942, NM(6), SITE(152796), t234943, uint32_t(1)); }); })})});
}
// weeks 145600
Value w16774(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4566;
}
// lift5 146133
Value w16827(const Call& c) { (void)c;      
return undefined;
}
// function 147096
Value w16962(const Call& c) { (void)c;     Value c2_91418 = c[0]; 
return Value((less(get(c2_91418, NM(68), SITE(153817)), Value(21.0), 1) || less(get(c2_91418, NM(68), SITE(153818)), Value(5.0), 0)));
}
// function 147822
Value w17083(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_91732 = c.fn->held_()[0];  Value p2_91733 = c[0]; 
(void)({ const Value t237127 = p2_91733; ({ const Value t237128[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15048), G.INK14_4581, Value(0.12)}; invoke(t237127, NM(97), SITE(154289), t237128, uint32_t(7)); }); });
(void)({ const Value t237129 = p2_91733; ({ const Value t237130[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15049), Value(0.0), Value(0.06)}; invoke(t237129, NM(97), SITE(154290), t237130, uint32_t(7)); }); });
{ double a2_91734 = (-0.24);
for (; (a2_91734 < 0.3); (void)(a2_91734 = (a2_91734 + 0.12))) {
{
(void)({ const Value t237132 = p2_91733; ({ const Value t237133[] = {listed({listed({Value(a2_91734), Value((-0.25))}), listed({Value(a2_91734), Value(0.29)})}), TX(15050), Value(0.016)}; invoke(t237132, NM(156), SITE(154291), t237133, uint32_t(3)); }); });
(void)({ const Value t237134 = p2_91733; ({ const Value t237135[] = {listed({listed({Value((-0.29)), Value(a2_91734)}), listed({Value(0.29), Value(a2_91734)})}), TX(15051), Value(0.009)}; invoke(t237134, NM(156), SITE(154292), t237135, uint32_t(3)); }); });
}
} }
(void)({ const Value t237136 = p2_91733; ({ const Value t237137[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(197), G.INK14_4581, Value(0.03)}; invoke(t237136, NM(97), SITE(154293), t237137, uint32_t(7)); }); });
(void)({ const Value t237138 = p2_91733; ({ const Value t237139[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4158), G.INK14_4581, Value(0.01)}; invoke(t237138, NM(97), SITE(154294), t237139, uint32_t(7)); }); });
if (truthy(bottle2_91732)) {
(void)({ const Value t237140 = p2_91733; ({ const Value t237141[] = {Value((-0.02)), Value(0.02), Value(function(w17084, "", 1, {}, 2)), Value(0.4)}; invoke(t237140, NM(404), SITE(154295), t237141, uint32_t(4)); }); });
} else {
(void)({ const Value t237142 = p2_91733; ({ const Value t237143[] = {Value(0.02), Value(0.02), Value(function(w17085, "", 1, {}, 2)), Value(0.5)}; invoke(t237142, NM(404), SITE(154296), t237143, uint32_t(4)); }); });
}
return undefined;
}
// at 149193
Value w17153(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91923 = c.fn->held_()[0]; const double hit2_91925 = num(c.fn->held_()[1]);  Value t_91926 = c[0]; 
Value m3_91927 = ({ const Value t237450 = w_91923; ({ const Value t237451[] = {t_91926}; invoke(t237450, NM(6), SITE(154502), t237451, uint32_t(1)); }); });
if (equal(get(m3_91927, NM(84), SITE(154503)), TX(15070))) {
(void)({ const Value t237453 = made(SHAPE(73), {listed({Value((0.32 - (0.24 * num((less(t_91926, Value(hit2_91925), 0) ? Value(Jmin(1.0, ((hit2_91925 - num(t_91926)) / 0.1))) : ({ const Value t237452[] = {Value(((num(t_91926) - hit2_91925) / 0.25))}; call(G.clamp40_4663, undefined, t237452, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_91926, Value(hit2_91925), 0) ? Jmin(1.0, ((hit2_91925 - num(t_91926)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_91927, NM(601), t237453, SITE(154504)); t237453; });
}
return made(SHAPE(2356), {m3_91927, made(SHAPE(2387), {Value((less(t_91926, Value(hit2_91925), 0) ? 0.08 : 1.0)), Value((less(t_91926, Value((hit2_91925 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_91926) - hit2_91925) - 0.4)))))})});
}
// function 150965
Value w17479(const Call& c) { (void)c;     Value l_92823 = c[0]; 
return Value(equal(get(l_92823, NM(988), SITE(157220)), TX(2798)));
}
// marks2 151079
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92869 = c[0]; 

return made(SHAPE(2448), {Value(f17500(66.0, car3_92869)), Value((truthy(({ const Value t240486 = get(get(G.FAULTS_4177, NM(2125), SITE(157360)), NM(917), SITE(157361)); ({ const Value t240487[] = {get(car3_92869, NM(78), SITE(157362))}; invoke(t240486, NM(241), SITE(157363), t240487, uint32_t(1)); }); })) ? 0.0 : f17500(48.0, car3_92869))), f17498(TX(2580), car3_92869), f17498(TX(2601), car3_92869), Value((Jround((num(({ const Value t240488[] = {Value(((78.0 - num(get(car3_92869, NM(1780), SITE(157364)))) / 60.0))}; call(G.clamp42_4722, undefined, t240488, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t240489 = f17498(TX(744), car3_92869); truthy(t240489) ? t240489 : f17498(TX(1203), car3_92869); }), f17498(TX(2578), car3_92869), Value((Jround((num(({ const Value t240490[] = {Value(((45.0 - num(get(get(car3_92869, NM(1824), SITE(157365)), NM(37), SITE(157366)))) / 45.0))}; call(G.clamp42_4722, undefined, t240490, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// st 151793
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value t_93129 = c[0]; Value a2_93130 = c[1]; Value b_93131 = c[2]; 
return ({ const Value t241116[] = {Value(({ double t241117 = (num(t_93129) - num(a2_93130)); (t241117 / (num(b_93131) - num(a2_93130))); }))}; call(G.ease23_4779, undefined, t241116, uint32_t(1)); });
}
// topAt 151918
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93233 = c[0]; 
double i_93234 = 0.0;
while ((({ double t241282 = i_93234; (t241282 < (num(lengthOf(G.TOP9_4798, SITE(157937))) - 2.0)); }) && less(element(({ Value t241283 = G.TOP9_4798; element(t241283, (i_93234 + 1.0)); }), 0.0), a2_93233, 0))) {
(i_93234 = (i_93234 + 1.0));
}
const Value t241286 = listOf(listed({({ Value t241284 = G.TOP9_4798; element(t241284, i_93234); }), ({ Value t241285 = G.TOP9_4798; element(t241285, (i_93234 + 1.0)); })})); Value p_93235 = element(t241286, 0.0); Value q2_93236 = element(t241286, 1.0);
return ({ const Value t241287[] = {element(p_93235, 1.0), element(q2_93236, 1.0), ({ const Value t241288[] = {Value(({ double t241290 = (num(a2_93233) - num(element(p_93235, 0.0))); (t241290 / ({ Value t241289 = element(q2_93236, 0.0); (num(t241289) - num(element(p_93235, 0.0))); })); }))}; call(G.clamp45_4777, undefined, t241288, uint32_t(1)); })}; call(G.mix34_4778, undefined, t241287, uint32_t(3)); });
}
// canvas 152861
Value w17750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93713 = c[0]; Value h4_93714 = c[1]; 
Value c2_93715 = ({ const Value t242643 = global(NM(30), SITE(158894)); ({ const Value t242644[] = {TX(303)}; invoke(t242643, NM(591), SITE(158895), t242644, uint32_t(1)); }); });
(void)({ const double t242645 = Jmax(1.0, Jround(num(w_93713))); set(c2_93715, NM(51), Value(t242645), SITE(158896)); t242645; });
(void)({ const double t242646 = Jmax(1.0, Jround(num(h4_93714))); set(c2_93715, NM(338), Value(t242646), SITE(158897)); t242646; });
return c2_93715;
}
// at11 153416
Value f17823(double v_94127, Value x02_94103, Value x12_94105, Value y02_94104, Value y12_94106) { Globals& G = *now_; 
return listed({({ const Value t243597[] = {x02_94103, x12_94105, Value(v_94127)}; call(G.mix35_4834, undefined, t243597, uint32_t(3)); }), ({ const Value t243598[] = {y02_94104, y12_94106, Value(v_94127)}; call(G.mix35_4834, undefined, t243598, uint32_t(3)); })});
}
// function 153462
Value w17833(const Call& c) { (void)c;   const Value keep4_94142 = c.fn->held_()[0];  Value q2_94148 = c[0]; 
return Value(!truthy(({ const Value t243628 = keep4_94142; ({ const Value t243629[] = {q2_94148}; invoke(t243628, NM(10), SITE(159668), t243629, uint32_t(1)); }); })));
}
// function 153839
Value w17878(const Call& c) { (void)c;     Value p2_94295 = c[0]; 
return ({ const Value t244100 = p2_94295; ({ const Value t244101[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t244100, NM(281), SITE(160050), t244101, uint32_t(4)); }); });
}
// back 154498
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value p_94731 = c[0]; Value w_94732 = c[1]; Value h4_94733 = c[2]; 
(void)({ const Value t245050[] = {p_94731, w_94732, h4_94733, TX(15713), TX(15714)}; call(G.night9_4923, undefined, t245050, uint32_t(5)); });
{ double i_94734 = 0.0;
for (; (i_94734 < 16.0); (i_94734 = (i_94734 + 1.0))) {
(void)({ const Value t245052 = p_94731; ({ const Value t245053[] = {Value((i_94734 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t245054[] = {Value(1.0), Value(i_94734)}; call(G.hash_29, undefined, t245054, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t245055[] = {Value(2.0), Value(i_94734)}; call(G.hash_29, undefined, t245055, uint32_t(2)); }))))), TX(15715), Value(0.0)}; invoke(t245052, NM(80), SITE(160590), t245053, uint32_t(5)); }); });
} }
{ double i_94735 = 0.0;
for (; (i_94735 < 9.0); (i_94735 = (i_94735 + 1.0))) {
(void)({ const Value t245057 = p_94731; ({ const Value t245058[] = {Value(({ double t245060 = (0.6 + (i_94735 * 1.2)); (t245060 + (0.5 * num(({ const Value t245059[] = {Value(3.0), Value(i_94735)}; call(G.hash_29, undefined, t245059, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t245061[] = {Value(4.0), Value(i_94735)}; call(G.hash_29, undefined, t245061, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_94735, 3.0)) ? TX(3823) : TX(15716)), Value(0.0)}; invoke(t245057, NM(97), SITE(160591), t245058, uint32_t(6)); }); });
} }
(void)({ const Value t245062 = p_94731; ({ const Value t245063[] = {Value((-0.1)), Value(0.3), add(w_94732, Value(0.2)), Value(0.32), TX(15717), Value(0.0)}; invoke(t245062, NM(97), SITE(160592), t245063, uint32_t(6)); }); });
(void)({ const Value t245064[] = {p_94731, w_94732, TX(15718), Value(0.34)}; call(G.tarmac2_4925, undefined, t245064, uint32_t(4)); });
(void)({ const Value t245065 = p_94731; ({ const Value t245066[] = {Value((-0.1)), Value(0.3), add(w_94732, Value(0.2)), Value(0.025), TX(3415), Value(0.0)}; invoke(t245065, NM(97), SITE(160593), t245066, uint32_t(6)); }); });
{ double a2_94736 = 0.3;
for (; less(Value(a2_94736), w_94732, 0); (void)(a2_94736 = (a2_94736 + 1.35))) {
(void)({ const Value t245068 = p_94731; ({ const Value t245069[] = {Value(a2_94736), Value(0.34), Value(0.07), Value(0.44), TX(15719)}; invoke(t245068, NM(97), SITE(160594), t245069, uint32_t(5)); }); });
} }
(void)({ const Value t245070 = p_94731; ({ const Value t245071[] = {Value((-0.1)), Value(0.62), add(w_94732, Value(0.2)), Value(0.17), ({ const Value t245072 = p_94731; ({ const Value t245073[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15719)}), listed({Value(0.5), TX(4021)}), listed({Value(1.0), TX(2396)})}; invoke(t245072, NM(192), SITE(160595), t245073, uint32_t(7)); }); })}; invoke(t245070, NM(97), SITE(160596), t245071, uint32_t(5)); }); });
(void)({ const Value t245074 = p_94731; ({ const Value t245075[] = {Value((-0.1)), Value(0.695), add(w_94732, Value(0.2)), Value(0.02), TX(2407), Value(0.0)}; invoke(t245074, NM(97), SITE(160597), t245075, uint32_t(6)); }); });
(void)({ const Value t245076 = p_94731; ({ const Value t245077[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3877)}; invoke(t245076, NM(97), SITE(160598), t245077, uint32_t(5)); }); });
(void)({ const Value t245078 = p_94731; ({ const Value t245079[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3877)}; invoke(t245078, NM(97), SITE(160599), t245079, uint32_t(5)); }); });
(void)({ const Value t245080 = p_94731; ({ const Value t245081[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15720), G.INK21_4904, Value(0.04)}; invoke(t245080, NM(97), SITE(160600), t245081, uint32_t(7)); }); });
(void)({ const Value t245082 = p_94731; ({ const Value t245083[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3880), Value(0.03), Value(0.02)}; invoke(t245082, NM(97), SITE(160601), t245083, uint32_t(8)); }); });
(void)({ const Value t245084 = p_94731; ({ const Value t245085[] = {TX(15721), Value(0.8), Value(1.6), Value(0.3), TX(15722)}; invoke(t245084, NM(93), SITE(160602), t245085, uint32_t(5)); }); });
return undefined;
}
// function 156172
Value w18277(const Call& c) { (void)c;     Value g_95447 = c[0]; 
return get(g_95447, NM(1843), SITE(162290));
}
// function 156241
Value w18306(const Call& c) { (void)c;     Value q2_95523 = c[0]; 
return element(q2_95523, 0.0);
}
// mineNow 156427
Value w18357(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_4984, NM(78), SITE(162767)), Value(0.0), 0) && !truthy(get(G.S36_4984, NM(2158), SITE(162768)))) && !truthy(({ const Value t247953 = call(G.built2_4963, undefined, nullptr, uint32_t(0)); ({ const Value t247954[] = {Value(function(w18358, "", 1, {}, 2))}; invoke(t247953, NM(8), SITE(162769), t247954, uint32_t(1)); }); })))) {
(void)({ Value t247957 = G.S36_4984; ({ const double t247956 = Jmax(0.0, num(({ const Value t247955[] = {get(G.S36_4984, NM(78), SITE(162770))}; call(G.bodyOf_158, undefined, t247955, uint32_t(1)); }))); set(t247957, NM(78), Value(t247956), SITE(162771)); t247956; }); });
}
(void)call(G.dress6_4995, undefined, nullptr, uint32_t(0));
return get(G.S36_4984, NM(78), SITE(162772));
}
// paced 156623
Value w18374(const Call& c) { (void)c;     Value g_95621 = c[0]; Value k_95622 = c[1]; 
return (equal(k_95622, Value(1.0)) ? g_95621 : ({ const Value t248004 = global(NM(126), SITE(162838)); ({ const Value t248005[] = {made(SHAPE(9), {Value((std::floor(((num(lengthOf(g_95621, SITE(162839))) - 1.0) / num(k_95622))) + 1.0))}), Value(function(w18375, "", 2, {g_95621, k_95622}, 2))}; invoke(t248004, NM(127), SITE(162840), t248005, uint32_t(2)); }); }));
}
// level 157591
Value w18505(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16338), ({ const Value t248728 = ({ const Value t248726 = G.LEVELS3_3523; ({ const Value t248727[] = {Value(function(w18506, "", 2, {}, 2))}; invoke(t248726, NM(41), SITE(163495), t248727, uint32_t(1)); }); }); ({ const Value t248729[] = {TX(26)}; invoke(t248728, NM(42), SITE(163496), t248729, uint32_t(1)); }); }), TX(4396), (truthy(lengthOf(({ const Value t248731[] = {get(G.S36_4984, NM(395), SITE(163500)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.changed_3524, undefined, t248731, uint32_t(2)); }), SITE(163501))) ? glue({TX(16339), get(G.S36_4984, NM(395), SITE(163497)), TX(16340), get(({ Value t248730 = G.LEVELS3_3523; element(t248730, get(G.S36_4984, NM(395), SITE(163498))); }), NM(18), SITE(163499)), TX(16341)}) : TX(26)), TX(16342)});
}
// spec 158076
Value w18611(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4984, NM(898), SITE(164126));
}
// function 158302
Value w18673(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249634 = G.tour_5152; ({ const Value t249635[] = {Value((-1.0))}; invoke(t249634, NM(2248), SITE(164293), t249635, uint32_t(1)); }); });
}
// function 158332
Value w18697(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5093, undefined, nullptr, uint32_t(0));
}
// function 158828
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_95974 = c[0]; 
Value l_95975 = ({ const Value t249762 = get(e_95974, NM(395), SITE(164411)); truthy(t249762) ? t249762 : Value(0.0); }); Value k_95976 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_95975);
(void)({ const Value t249763[] = {get(G.WARM_120, NM(1837), SITE(164413))}; call(global(NM(1219), SITE(164412)), undefined, t249763, uint32_t(1)); });
if (less(k_95976, get(G.WARM_120, NM(107), SITE(164414)), 2)) {
(void)({ const Value t249764 = k_95976; set(G.WARM_120, NM(107), t249764, SITE(164415)); t249764; });
} else {
(void)({ Value t249767 = G.WARM_120; ({ const Value t249766 = ({ const Value t249765[] = {Value(function(w18721, "", 0, {k_95976}, 2)), Value(60000.0)}; call(global(NM(999), SITE(164416)), undefined, t249765, uint32_t(2)); }); set(t249767, NM(1837), t249766, SITE(164417)); t249766; }); });
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f52, "puff.js:9 puff"},
{(const void*)f62, "shadows.js:27 out7"},
{(const void*)w126, "germanykit.js:65 r"},
{(const void*)f287, "road.js:138 open_"},
{(const void*)w331, "road.js:38 function"},
{(const void*)f367, "road.js:186 blind"}, {(const void*)w367, "road.js:186 blind"},
{(const void*)w385, "road.js:208 function"},
{(const void*)f426, "roadcars.js:89 shine"},
{(const void*)w510, "figure.js:192 bowl"},
{(const void*)w604, "fauna.js:182 function"},
{(const void*)w664, "wildkin.js:100 function"},
{(const void*)w806, "restplace.js:59 function"},
{(const void*)g819, "stationlocal.js:13 hop"}, {(const void*)w819, "stationlocal.js:13 hop"},
{(const void*)g832, "stationlocal.js:56 function"}, {(const void*)w832, "stationlocal.js:56 function"},
{(const void*)g921, "stationlocal.js:112 function"}, {(const void*)w921, "stationlocal.js:112 function"},
{(const void*)w1128, "stationwild.js:56 function"},
{(const void*)w1290, "stationmoonrest.js:41 function"},
{(const void*)g1342, "stationmoon.js:21 function"}, {(const void*)w1342, "stationmoon.js:21 function"},
{(const void*)g1344, "stationmoon.js:23 function"}, {(const void*)w1344, "stationmoon.js:23 function"},
{(const void*)w1360, "stationmoon.js:30 function"},
{(const void*)w1374, "stationmoon.js:33 function"},
{(const void*)f1467, "bodylight.js:24 Y"},
{(const void*)w1544, "carart.js:1296 function"},
{(const void*)f1570, "carart.js:1346 rim4"},
{(const void*)w1671, "roadpaint.js:17 function"},
{(const void*)w1680, "roadpaint.js:27 function"},
{(const void*)f1770, "cloudpaint.js:73 mass"},
{(const void*)f2018, "roadview.js:555 flush2"},
{(const void*)f2036, "roadview.js:576 high4"},
{(const void*)w2042, "roadview.js:579 function"},
{(const void*)f2065, "roadview.js:628 ride4"}, {(const void*)w2065, "roadview.js:628 ride4"},
{(const void*)f2216, "alpsvillage.js:34 e"},
{(const void*)f2252, "nevadaview.js:60 rigTrailer"}, {(const void*)w2252, "nevadaview.js:60 rigTrailer"},
{(const void*)w2272, "nevadaview.js:110 function"},
{(const void*)f2334, "nevadaland.js:66 r"},
{(const void*)f2338, "nevadaland.js:86 dim6"},
{(const void*)f2403, "nevadacanyon.js:55 flush2"},
{(const void*)w2481, "africaview.js:88 function"},
{(const void*)f2507, "africaview.js:139 y"},
{(const void*)w2565, "asiaview.js:103 function"},
{(const void*)f2654, "asiaplaces.js:77 over11"}, {(const void*)w2654, "asiaplaces.js:77 over11"},
{(const void*)f2658, "asiaplaces.js:89 sells"},
{(const void*)f2700, "africaplaces.js:57 over12"}, {(const void*)w2700, "africaplaces.js:57 over12"},
{(const void*)w2724, "africaplaces.js:104 function"},
{(const void*)f2758, "floridaview.js:115 groves3"},
{(const void*)f2804, "floridaplaces.js:63 done2"},
{(const void*)f2814, "floridaplaces.js:82 over14"}, {(const void*)w2814, "floridaplaces.js:82 over14"},
{(const void*)w2818, "floridaplaces.js:96 function"},
{(const void*)w2836, "floridaplaces.js:133 function"},
{(const void*)w2961, "mooncity.js:111 function"},
{(const void*)f3003, "mooncity.js:147 P14"},
{(const void*)f3027, "mooncity.js:185 y"},
{(const void*)w3037, "mooncity.js:193 function"},
{(const void*)f3083, "moonsky.js:9 bend2"}, {(const void*)w3083, "moonsky.js:9 bend2"},
{(const void*)f3224, "dreamview.js:188 rubble"},
{(const void*)w3293, "japantokyo.js:96 function"},
{(const void*)f3320, "japantokyo.js:141 oldshop_"}, {(const void*)w3320, "japantokyo.js:141 oldshop_"},
{(const void*)f3341, "japantokyo.js:173 top2"},
{(const void*)f3371, "japantokyo.js:218 H5"},
{(const void*)w3421, "japansights.js:45 function"},
{(const void*)w3494, "mould.js:14 closePath"},
{(const void*)w3506, "mould.js:24 function"},
{(const void*)w3524, "gallery.js:17 function"},
{(const void*)w3586, "form3.js:63 function"},
{(const void*)f3693, "houses.js:11 mould"},
{(const void*)f3833, "skin.js:20 bare6"},
{(const void*)w3889, "solid.js:23 front"},
{(const void*)w3914, "solid.js:49 function"},
{(const void*)f3918, "solid.js:55 card3"},
{(const void*)w3939, "solid.js:64 f3"},
{(const void*)f3968, "solid.js:76 flip4"}, {(const void*)w3968, "solid.js:76 flip4"},
{(const void*)f4005, "solid.js:115 m4"}, {(const void*)w4005, "solid.js:115 m4"},
{(const void*)w4007, "solid.js:115 function"},
{(const void*)w4103, "rows.js:8 function"},
{(const void*)f4122, "moonview.js:39 h4"},
{(const void*)w4148, "fork.js:24 function"},
{(const void*)f4235, "radio.js:22 order3"},
{(const void*)f4398, "career.js:236 you"},
{(const void*)f4404, "career.js:263 entrants"},
{(const void*)f4472, "career.js:494 clear"},
{(const void*)w4604, "career.js:855 function"},
{(const void*)w4626, "shopyard.js:29 wreck"},
{(const void*)w4638, "shoprudy.js:31 function"},
{(const void*)w4773, "shopollie.js:69 function"},
{(const void*)w4776, "shopollie.js:70 function"},
{(const void*)w4801, "shopollie.js:131 function"},
{(const void*)w4827, "shopdrive.js:30 function"},
{(const void*)w4931, "shophome.js:110 function"},
{(const void*)w4960, "shopshed.js:123 function"},
{(const void*)w5143, "shoppaint.js:56 room5"},
{(const void*)w5153, "shopacts.js:23 function"},
{(const void*)w5207, "shopacts.js:91 function"},
{(const void*)w5312, "shopdeal.js:115 function"},
{(const void*)w5331, "shopbig.js:34 function"},
{(const void*)w5348, "shopbig.js:54 function"},
{(const void*)f5433, "main.js:415 callCareer"}, {(const void*)w5433, "main.js:415 callCareer"},
{(const void*)f5434, "main.js:450 bare5"},
{(const void*)w5480, "report.js:18 function"},
{(const void*)w5567, "motion.js:85 road"},
{(const void*)w5577, "motion.js:116 near"},
{(const void*)w5727, "dials2.js:46 back"},
{(const void*)f6042, "dials.js:340 hole3"},
{(const void*)w6308, "germanchurches.js:34 draw"},
{(const void*)w6331, "germanydom.js:20 function"},
{(const void*)w6340, "germanydom.js:42 function"},
{(const void*)w6413, "alpsview.js:70 gondola"},
{(const void*)w6414, "alpsview.js:70 chairlift"},
{(const void*)w6497, "germanysights.js:18 winding"},
{(const void*)w6537, "germanysights.js:104 needle"},
{(const void*)w6586, "germanyland.js:20 function"},
{(const void*)w6588, "germanyland.js:21 fruit"},
{(const void*)w6670, "germanyregions.js:38 species"},
{(const void*)w6673, "germanyregions.js:53 species"},
{(const void*)f6687, "germanylittles.js:12 q2"},
{(const void*)w6744, "germanylittles.js:113 wolves"},
{(const void*)w6791, "roadcars.js:8 box2"},
{(const void*)w6909, "roadclose.js:14 slip"},
{(const void*)w6912, "roadclose.js:21 step"},
{(const void*)w6985, "roadhand.js:38 when"},
{(const void*)w7014, "traffic.js:15 function"},
{(const void*)w7053, "massif.js:10 peak"},
{(const void*)w7082, "figure.js:31 kick"},
{(const void*)w7107, "figure.js:57 guitar"},
{(const void*)w7208, "fauna.js:118 function"},
{(const void*)w7350, "stationroom.js:52 function"},
{(const void*)w7388, "roadstop.js:126 function"},
{(const void*)g7504, "stationplays.js:77 function"}, {(const void*)w7504, "stationplays.js:77 function"},
{(const void*)g7571, "stationplays.js:117 function"}, {(const void*)w7571, "stationplays.js:117 function"},
{(const void*)w7594, "stationlife.js:17 clamp5"},
{(const void*)g7636, "stationlife.js:99 until"}, {(const void*)w7636, "stationlife.js:99 until"},
{(const void*)w7665, "stationlife.js:124 function"},
{(const void*)w7711, "stationlife.js:175 function"},
{(const void*)w7782, "stationlife.js:254 foldtable"},
{(const void*)w7833, "roadsky.js:32 rnd"},
{(const void*)w7919, "paint.js:79 draw"},
{(const void*)w7979, "carart.js:1319 function"},
{(const void*)w7991, "carart.js:1331 function"},
{(const void*)f8071, "roadage.js:100 on13"}, {(const void*)w8071, "roadage.js:100 on13"},
{(const void*)w8167, "cloudpaint.js:163 cc"},
{(const void*)w8238, "weather.js:88 low9"},
{(const void*)w8265, "wild.js:27 constructor"},
{(const void*)w8269, "wild.js:39 launch"},
{(const void*)w8427, "light.js:141 lampAt"},
{(const void*)w8457, "roadview.js:39 constructor"},
{(const void*)w8460, "roadview.js:46 solid"},
{(const void*)w8530, "alpssights.js:22 bell3"},
{(const void*)w8547, "alpssights.js:46 cograil"},
{(const void*)w8592, "alpsvillage.js:7 out2"},
{(const void*)w8597, "alpsvillage.js:13 function"},
{(const void*)w8622, "alpsvillage.js:65 overlift"},
{(const void*)w8692, "alpsregions.js:5 bath"},
{(const void*)w8739, "alpslittles.js:43 cheesefire"},
{(const void*)w8746, "alpslittles.js:53 carver"},
{(const void*)w8753, "alpslittles.js:64 passdogs"},
{(const void*)w8790, "alps.js:80 shop"},
{(const void*)w8863, "nevadaview.js:188 city"},
{(const void*)w8870, "nevadaview.js:207 trailers"},
{(const void*)w8880, "nevadaview.js:225 function"},
{(const void*)w8905, "nevadaview.js:261 burros"},
{(const void*)w8967, "nevadaland.js:8 function"},
{(const void*)w9109, "nevadasights.js:29 speedrun"},
{(const void*)w9213, "nevadasights.js:153 pivot"},
{(const void*)w9220, "nevadasights.js:157 function"},
{(const void*)w9238, "nevadalittles.js:12 one4"},
{(const void*)w9344, "nevadalittles.js:141 haultruck"},
{(const void*)w9386, "nevadacity.js:7 function"},
{(const void*)w9477, "africaplants.js:14 function"},
{(const void*)f9499, "africaplants.js:29 grow3"},
{(const void*)w9510, "africaplants.js:32 function"},
{(const void*)f9743, "africaview.js:160 lit6"},
{(const void*)f9754, "stalls.js:17 up6"},
{(const void*)w9780, "africamarket.js:7 tuft2"},
{(const void*)w9885, "asiaview.js:52 function"},
{(const void*)w9996, "asiaview.js:363 walkers"},
{(const void*)w10100, "asiaplaces.js:214 function"},
{(const void*)f10160, "africaplaces.js:124 u"},
{(const void*)w10186, "africaplaces.js:152 tentsouk"},
{(const void*)w10198, "africaplaces.js:164 desertwell"},
{(const void*)w10273, "africa.js:32 rainNorth"},
{(const void*)w10286, "africa.js:65 species"},
{(const void*)w10290, "africa.js:77 dry"},
{(const void*)w10333, "asiabazaar.js:17 function"},
{(const void*)w10378, "asiabazaar.js:66 phsar"},
{(const void*)w10532, "floridaview.js:194 watertank"},
{(const void*)w10638, "floridaplaces.js:9 doyOf2"},
{(const void*)w10708, "floridaplaces.js:188 function"},
{(const void*)w10844, "floridacity.js:52 poolhotel"},
{(const void*)w10848, "floridacity.js:58 regions8"},
{(const void*)w10922, "moonlock.js:23 rest"},
{(const void*)w10925, "moonlock.js:28 fresh2"},
{(const void*)w10926, "moonlock.js:28 function"},
{(const void*)w10981, "moonstamp.js:54 function"},
{(const void*)w11126, "mooncity.js:16 b"},
{(const void*)w11321, "dreamview.js:97 c4"},
{(const void*)w11360, "dreamview.js:154 drill"},
{(const void*)w11534, "japantowns.js:14 brackets"},
{(const void*)w11716, "japanlittles.js:92 policebox"},
{(const void*)w11942, "rails.js:68 function"},
{(const void*)w11986, "close.js:16 flower"},
{(const void*)w11993, "close.js:19 function"},
{(const void*)f12043, "moon.js:49 line8"}, {(const void*)w12043, "moon.js:49 line8"},
{(const void*)w12098, "moon.js:89 o"},
{(const void*)w12183, "moon.js:145 function"},
{(const void*)w12213, "moon.js:150 function"},
{(const void*)w12214, "moon.js:151 pools"},
{(const void*)w12243, "moon.js:180 step"},
{(const void*)w12312, "form3.js:94 function"},
{(const void*)w12319, "houses.js:3 sheet3"},
{(const void*)w12424, "scene.js:71 function"},
{(const void*)w12445, "scene.js:84 function"},
{(const void*)w12451, "scene.js:91 function"},
{(const void*)w12518, "scene.js:159 function"},
{(const void*)w12636, "pen.js:24 grad"},
{(const void*)f12648, "pen.js:34 e"},
{(const void*)w12656, "solid.js:4 hex5"},
{(const void*)w12731, "traffic.js:143 nose"},
{(const void*)w12799, "traffic.js:274 back"},
{(const void*)w12808, "traffic.js:284 back"},
{(const void*)w12914, "traffic.js:470 first"},
{(const void*)w12981, "traffic.js:597 nose"},
{(const void*)w13050, "traffic.js:675 first"},
{(const void*)w13158, "young.js:25 spoke2"},
{(const void*)w13348, "icons.js:141 front"},
{(const void*)w13349, "icons.js:159 bonnet"},
{(const void*)w13645, "mirror.js:24 function"},
{(const void*)w13647, "mirror.js:29 one"},
{(const void*)f13687, "moonview.js:11 P14"},
{(const void*)w13758, "others.js:23 constructor"},
{(const void*)w13941, "clocks.js:219 constructor"},
{(const void*)w13985, "room.js:10 list2"},
{(const void*)w14073, "eight.js:66 door"},
{(const void*)w14115, "cars2.js:33 door"},
{(const void*)w14166, "glass.js:8 step"},
{(const void*)w14235, "shopthings.js:1 mix"},
{(const void*)w14237, "shopthings.js:1 mug"},
{(const void*)w14245, "shopthings.js:1 silencer"},
{(const void*)w14355, "shopthings.js:137 drainer"},
{(const void*)w14445, "scene.js:135 bow"},
{(const void*)w14489, "scene.js:258 function"},
{(const void*)w14496, "scene.js:284 skip"},
{(const void*)w14505, "scene.js:319 boxGoes"},
{(const void*)w14669, "ride.js:44 ahead"},
{(const void*)w14726, "profile.js:4 pre"},
{(const void*)f14764, "garage.js:37 settle3"}, {(const void*)w14764, "garage.js:37 settle3"},
{(const void*)f14806, "rival.js:6 m3"},
{(const void*)w14984, "surroundlife.js:74 function"},
{(const void*)w15017, "surroundlife.js:109 function"},
{(const void*)w15032, "surroundlife.js:125 function"},
{(const void*)w15418, "station.js:127 function"},
{(const void*)w15482, "station.js:233 level2"},
{(const void*)w15671, "venue.js:77 word"},
{(const void*)w15772, "tour.js:172 function"},
{(const void*)f15829, "pad.js:43 side7"}, {(const void*)w15829, "pad.js:43 side7"},
{(const void*)w15847, "rumble.js:10 can"},
{(const void*)w15855, "rumble.js:35 function"},
{(const void*)w15921, "career.js:203 forNew"},
{(const void*)w16113, "career.js:526 work"},
{(const void*)w16126, "career.js:541 bottle"},
{(const void*)w16161, "career.js:586 between"},
{(const void*)w16226, "career.js:869 base8"},
{(const void*)w16243, "career.js:877 function"},
{(const void*)w16258, "career.js:902 function"},
{(const void*)w16329, "career.js:941 order"},
{(const void*)f16388, "careerrun.js:52 sum5"},
{(const void*)w16399, "careerrun.js:73 function"},
{(const void*)w16476, "shopmarta.js:1 drawing"},
{(const void*)w16501, "shopmarta.js:5 constructor"},
{(const void*)w16504, "shopmarta.js:32 function"},
{(const void*)w16505, "shopmarta.js:33 function"},
{(const void*)w16518, "shopmarta.js:40 function"},
{(const void*)w16734, "shopollie.js:185 at"},
{(const void*)w16774, "shophome.js:1 weeks"},
{(const void*)w16827, "shopdrive.js:69 lift5"},
{(const void*)w16962, "shophome.js:146 function"},
{(const void*)w17083, "shopshed.js:177 function"},
{(const void*)w17153, "shoplife.js:22 at"},
{(const void*)w17479, "shopview.js:35 function"},
{(const void*)w17497, "shopdeal.js:16 marks2"},
{(const void*)w17610, "firstplaces.js:7 st"},
{(const void*)w17635, "firstplaces.js:43 topAt"},
{(const void*)w17750, "firstevening.js:91 canvas"},
{(const void*)f17823, "firstevening.js:188 at11"},
{(const void*)w17833, "tin.js:16 function"},
{(const void*)w17878, "tin.js:103 function"},
{(const void*)w17967, "weekcard.js:62 back"},
{(const void*)w18277, "careerview.js:187 function"},
{(const void*)w18306, "careerview.js:225 function"},
{(const void*)w18357, "main.js:51 mineNow"},
{(const void*)w18374, "main.js:104 paced"},
{(const void*)w18505, "main.js:305 level"},
{(const void*)w18611, "main.js:403 spec"},
{(const void*)w18673, "main.js:439 function"},
{(const void*)w18697, "main.js:441 function"},
{(const void*)w18720, "main.js:553 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
