#include "game.hpp"
// arm3 7581
Value f44(double d_6768, double s2_6732, Value o_6726, double fat_6741, double sh3_6735, double sway_6740, Value L2_6736) { 
double swing3_6769 = ((d_6768 > 0.0) ? (-s2_6732) : s2_6732); Value held6_6770 = ({ const bool t427 = (d_6768 > 0.0); !t427 ? Value(t427) : get(o_6726, NM(130), SITE(374)); }); Value e_6771 = listed({Value(((d_6768 * 0.265) * fat_6741)), Value((sh3_6735 - 0.27))}); Value q2_6772 = (truthy(held6_6770) ? listed({Value((d_6768 * 0.16)), Value((sh3_6735 - 0.06))}) : listed({Value(((d_6768 * (0.25 - (0.03 * std::fabs(swing3_6769)))) * fat_6741)), Value(((sh3_6735 - 0.5) + (0.07 * Jmax(0.0, swing3_6769))))}));
(void)({ Value t428 = listed({listed({Value((((d_6768 * 0.185) * fat_6741) + sway_6740)), Value((sh3_6735 - 0.04))}), e_6771, q2_6772}); f40(t428, 0.085, (truthy(get(o_6726, NM(122), SITE(377))) ? get(o_6726, NM(115), SITE(375)) : get(o_6726, NM(112), SITE(376))), L2_6736); });
if (truthy(get(o_6726, NM(122), SITE(378)))) {
(void)({ Value t429 = listed({listed({Value((((d_6768 * 0.185) * fat_6741) + sway_6740)), Value((sh3_6735 - 0.04))}), listed({Value(((d_6768 * 0.235) * fat_6741)), Value((sh3_6735 - 0.18))})}); f40(t429, 0.1, get(o_6726, NM(112), SITE(379)), L2_6736); });
}
(void)({ Value t430 = element(q2_6772, 0.0); Value t431 = element(q2_6772, 1.0); f41(t430, t431, 0.042, 0.042, get(o_6726, NM(115), SITE(380)), L2_6736); });
if (truthy(({ const bool t432 = (d_6768 < 0.0); !t432 ? Value(t432) : get(o_6726, NM(127), SITE(381)); }))) {
{
(void)f40(listed({q2_6772, listed({element(q2_6772, 0.0), Value((num(element(q2_6772, 1.0)) - 0.1))})}), 0.02, TX(73), L2_6736);
(void)({ Value t434 = listed({listed({Value((num(element(q2_6772, 0.0)) - 0.11)), Value((num(element(q2_6772, 1.0)) - 0.1))}), listed({add(element(q2_6772, 0.0), Value(0.11)), Value((num(element(q2_6772, 1.0)) - 0.1))}), listed({add(element(q2_6772, 0.0), Value(0.12)), Value((num(element(q2_6772, 1.0)) - 0.34))}), listed({Value((num(element(q2_6772, 0.0)) - 0.12)), Value((num(element(q2_6772, 1.0)) - 0.34))})}); f42(t434, ({ const Value t433 = get(o_6726, NM(128), SITE(382)); truthy(t433) ? t433 : TX(74); }), L2_6736); });
}
}
return q2_6772;
}
// lone 7673
Value f48(Value time_6798, Value rate_6799, Value j_6800, Value seed2_6801) { Globals& G = *now_; if (missing(seed2_6801)) seed2_6801 = Value(0.0); 
double p_6802 = ({ double t444 = ({ double t442 = (num(time_6798) * num(rate_6799)); (t442 * (0.72 + (0.56 * num(({ const Value t441[] = {Value(double(i32(num(seed2_6801)) | i32(0.0))), j_6800, Value(31.0)}; call(G.hash_29, undefined, t441, uint32_t(3)); }))))); }); (t444 + (9.0 * num(({ const Value t443[] = {Value(double(i32(num(seed2_6801)) | i32(0.0))), j_6800, Value(32.0)}; call(G.hash_29, undefined, t443, uint32_t(3)); })))); }); double k_6803 = std::floor(p_6802);
return listed({Value((p_6802 - k_6803)), Value(function(w49, "", 1, {seed2_6801, j_6800, Value(k_6803)}, 2))});
}
// function 10577
Value w188(const Call& c) { (void)c;     Value q2_8028 = c[0]; 
return Value(less(element(q2_8028, 1.0), Value(10.0), 0));
}
// function 17191
Value w306(const Call& c) { (void)c;   Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8962 = c[0]; 
return ({ const Value t4652 = ({ const Value t4649 = get(q2_8962, NM(350), SITE(2917)); !truthy(t4649) ? t4649 : Value(({ Value t4648 = x2_8950->v; less(t4648, Value((num(get(q2_8962, NM(0), SITE(2918))) - 90.0)), 1); })); }); !truthy(t4652) ? t4652 : Value(({ Value t4651 = x2_8950->v; less(t4651, add(({ Value t4650 = get(q2_8962, NM(0), SITE(2919)); add(t4650, get(q2_8962, NM(11), SITE(2920))); }), Value(90.0)), 0); })); });
}
// function 16891
Value w333(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9058 = c.fn->held_()[1];  const Value t4765 = listOf(c[0]); Value km_9064 = element(t4765, 1.0); Value i_9065 = c[1]; 
return Value((num(km_9064) * num(({ const Value t4766[] = {Value(0.78), Value(1.28), ({ const Value t4767[] = {seed2_8658->v, Value(21.0), j_9058, i_9065}; call(G.hash_29, undefined, t4767, uint32_t(4)); })}; call(G.mix_26, undefined, t4766, uint32_t(3)); }))));
}
// ahead2 17487
Value f401(Value s2_9259, Value kind4_9260, Value max13_9261, Value list4_8721, Box* land_8660, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; if (missing(max13_9261)) max13_9261 = Value((200.0 * G.KM_540)); 
{ Value a2_9262 = s2_9259;
for (; ({ Value t5028 = a2_9262; less(t5028, add(s2_9259, max13_9261), 0); }); (void)(a2_9262 = ({ Value t5026 = a2_9262; add(t5026, Value((40.0 * G.KM_540))); }))) {
{
Value l_9263 = ({ const Value t5031 = ({ Value t5030 = a2_9262; f398(t5030, ({ Value t5029 = a2_9262; add(t5029, Value((40.0 * G.KM_540))); }), kind4_9260, land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); }); ({ const Value t5032[] = {Value(function(w402, "", 1, {s2_9259}, 2))}; invoke(t5031, NM(332), SITE(3251), t5032, uint32_t(1)); }); });
if (truthy(l_9263)) {
return l_9263;
}
}
} }
return null;
}
Value w401(const Call& c) { (void)c; const Value list4_8721 = c.fn->held_()[0]; Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f401(c[0], c[1], c[2], list4_8721, land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// seek 17499
Value w404(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_9270 = c[0]; Value from3_9271 = c[1]; 
{ double j_9272 = std::floor((num(from3_9271) / G.J2_543)); double n3_9273 = 0.0;
for (; (n3_9273 < 60.0); (j_9272 = (j_9272 + 1.0)), (n3_9273 = (n3_9273 + 1.0))) {
for (Walk t5039(f331(Value(j_9272), journeys9_8668, JOURNEYS_8662, seed2_8658)); t5039.next();) { Value c2_9274 = t5039.now();
if ((equal(get(c2_9274, NM(68), SITE(3254)), type_9270) && less(get(c2_9274, NM(78), SITE(3255)), from3_9271, 1))) {
return get(c2_9274, NM(78), SITE(3256));
}
}
} }
return null;
}
// z 17502
Value w405(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9275 = c[0]; Value at15_9276 = c[1]; Value t5040 = c[2]; if (t5040.undef()) t5040 = Value(1.0); Value dir_9277 = t5040; 
return ({ const Value t5041[] = {f374(s2_9275, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), at15_9276, dir_9277}; call(G.zOf_40, undefined, t5041, uint32_t(3)); });
}
// hump2 23937
Value f634(Value q2_10285, Box* c2_10279) { 
if ((!truthy(get(q2_10285, NM(16), SITE(5601))) && !truthy(get(q2_10285, NM(776), SITE(5602))))) {
return undefined;
}
(void)({ const Value t8664 = c2_10279->v; invoke(t8664, NM(141), SITE(5603), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(16), SITE(5604)))) {
{
(void)({ const Value t8665 = c2_10279->v; ({ const Value t8666[] = {Value(0.16), Value(0.94)}; invoke(t8665, NM(148), SITE(5605), t8666, uint32_t(2)); }); });
(void)({ const Value t8667 = c2_10279->v; ({ const Value t8668[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8667, NM(329), SITE(5606), t8668, uint32_t(4)); }); });
(void)({ const Value t8669 = c2_10279->v; ({ const Value t8670[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8669, NM(329), SITE(5607), t8670, uint32_t(4)); }); });
(void)({ const Value t8671 = c2_10279->v; invoke(t8671, NM(146), SITE(5608), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(776), SITE(5609)))) {
{
(void)({ const Value t8672 = c2_10279->v; ({ const Value t8673[] = {Value(0.4), Value(0.62)}; invoke(t8672, NM(148), SITE(5610), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_10279->v; ({ const Value t8675[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8674, NM(329), SITE(5611), t8675, uint32_t(4)); }); });
(void)({ const Value t8676 = c2_10279->v; invoke(t8676, NM(146), SITE(5612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 24646
Value f649(Value c2_10639, Value name_10640, Value x_10641, Value y_10642, Value m0_10643, Value o_10644) { Globals& G = *now_; if (missing(o_10644)) o_10644 = Value(object()); 
Value q2_10645 = element(G.FOWL_777, name_10640); double m3_10646 = (num(m0_10643) * num(({ const Value t9332 = get(o_10644, NM(117), SITE(6097)); truthy(t9332) ? t9332 : Value(1.0); }))); Value chick_10647 = ({ const bool t9334 = less(({ const Value t9333 = get(o_10644, NM(117), SITE(6098)); truthy(t9333) ? t9333 : Value(1.0); }), Value(0.5), 0); !t9334 ? Value(t9334) : get(q2_10645, NM(790), SITE(6099)); }); Value H6_10648 = ({ Value t9335 = element(get(q2_10645, NM(167), SITE(6100)), 1.0); add(t9335, element(get(q2_10645, NM(167), SITE(6101)), 2.0)); }); double px3_10649 = (num(H6_10648) * m3_10646); Value id_10650 = ({ const Value t9336[] = {o_10644}; call(G.seedOf_768, undefined, t9336, uint32_t(1)); }); Value T4_10651 = ({ const Value t9337 = get(o_10644, NM(105), SITE(6102)); !t9337.none() ? t9337 : Value(0.0); }); bool fine_10652 = (px3_10649 > 9.0); bool near13_10653 = (px3_10649 > 17.0); bool close3_10654 = (px3_10649 > 34.0); double lw_10655 = (num(({ const Value t9338 = get(o_10644, NM(30), SITE(6103)); truthy(t9338) ? t9338 : Value(0.8); })) / m3_10646); Value line8_10656 = ({ const Value t9339 = get(o_10644, NM(204), SITE(6104)); truthy(t9339) ? t9339 : G.INK_774; }); Value w_10657 = ({ const Value t9340[] = {({ const Value t9341 = get(o_10644, NM(555), SITE(6105)); truthy(t9341) ? t9341 : Value(0.0); })}; call(G.clamp_25, undefined, t9340, uint32_t(1)); }); Value fly3_10658 = ({ const Value t9342[] = {w_10657, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t9342, uint32_t(3)); }); bool step4_10659 = (({ Value t9343 = get(o_10644, NM(93), SITE(6106)); !equal(t9343, ({ 0.0; undefined; })); }) && less(w_10657, Value(0.3), 0)); Value sexy_10660 = ({ const Value t9344[] = {id_10650, Value(71.0)}; call(G.hash_29, undefined, t9344, uint32_t(2)); });
Value suit2_10661 = get(o_10644, NM(622), SITE(6107)); Value coat3_10662 = ({ const Value t9352 = ({ const Value t9347 = ({ const Value t9346 = ({ const bool t9345 = !truthy(suit2_10661); !t9345 ? Value(t9345) : get(o_10644, NM(263), SITE(6108)); }); !truthy(t9346) ? t9346 : Value(!truthy(chick_10647)); }); !truthy(t9347) ? t9347 : Value(!truthy(get(o_10644, NM(733), SITE(6109)))); }); !truthy(t9352) ? t9352 : ({ Value t9351 = get(q2_10645, NM(791), SITE(6110)); element(t9351, ({ const Value t9348[] = {Value(({ Value t9350 = ({ const Value t9349[] = {id_10650, Value(41.0)}; call(G.hash_29, undefined, t9349, uint32_t(2)); }); (num(t9350) * num(lengthOf(get(q2_10645, NM(791), SITE(6111)), SITE(6112)))); }))}; call(G.floor_736, undefined, t9348, uint32_t(1)); })); }); }); Value C4_10663 = (truthy(chick_10647) ? listed({({ const Value t9353 = get(o_10644, NM(143), SITE(6113)); truthy(t9353) ? t9353 : TX(524); }), TX(525), TX(526), ({ const Value t9354 = get(o_10644, NM(143), SITE(6114)); truthy(t9354) ? t9354 : TX(524); })}) : (truthy(coat3_10662) ? ({ const Value t9355 = coat3_10662; ({ const Value t9356[] = {Value(function(w650, "", 1, {o_10644}, 2))}; invoke(t9355, NM(41), SITE(6115), t9356, uint32_t(1)); }); }) : (truthy(({ const Value t9363 = suit2_10661; truthy(t9363) ? t9363 : ({ const bool t9362 = less(lengthOf(get(q2_10645, NM(791), SITE(6123)), SITE(6124)), Value(1.0), 1); !t9362 ? Value(t9362) : get(o_10644, NM(143), SITE(6125)); }); })) ? listed({get(o_10644, NM(143), SITE(6116)), ({ const Value t9357[] = {get(o_10644, NM(143), SITE(6117)), TX(527), Value(0.22)}; call(G.blend2_742, undefined, t9357, uint32_t(3)); }), ({ const Value t9358[] = {get(o_10644, NM(143), SITE(6118)), TX(527), Value(0.6)}; call(G.blend2_742, undefined, t9358, uint32_t(3)); }), ({ const Value t9359 = get(o_10644, NM(520), SITE(6119)); truthy(t9359) ? t9359 : get(o_10644, NM(143), SITE(6120)); })}) : ({ const Value t9360 = element(get(q2_10645, NM(791), SITE(6121)), 0.0); ({ const Value t9361[] = {Value(function(w651, "", 1, {o_10644}, 2))}; invoke(t9360, NM(41), SITE(6122), t9361, uint32_t(1)); }); })))); Value base9_10665 = element(C4_10663, 0.0); Value back4_10666 = element(C4_10663, 1.0); Value tipc_10667 = element(C4_10663, 2.0); Value headc_10668 = element(C4_10663, 3.0); Value breast_10669 = ({ const Value t9364 = element(C4_10663, 4.0); truthy(t9364) ? t9364 : element(C4_10663, 0.0); }); Value out8_10670 = ({ const Value t9365[] = {base9_10665, TX(434), Value(0.8)}; call(G.blend2_742, undefined, t9365, uint32_t(3)); });
const Value t9366 = listOf(get(q2_10645, NM(76), SITE(6126))); Value bx2_10671 = element(t9366, 0.0); Value by0_10672 = element(t9366, 1.0); Value a2_10673 = element(t9366, 2.0); Value b_10674 = element(t9366, 3.0); Value tilt0_10675 = element(t9366, 4.0); double crouch_10676 = (({ Value t9368 = ({ const Value t9367 = get(o_10644, NM(615), SITE(6127)); truthy(t9367) ? t9367 : Value(0.0); }); (num(t9368) * num(element(get(q2_10645, NM(792), SITE(6128)), 1.0))); }) * 0.5); Value flare_10677 = ({ const Value t9369 = get(o_10644, NM(793), SITE(6129)); truthy(t9369) ? t9369 : Value(0.0); }); double by2_10678 = ({ double t9372 = (num(by0_10672) - crouch_10676); (t9372 + (step4_10659 ? ((num(({ const Value t9370[] = {({ const Value t9371[] = {get(o_10644, NM(93), SITE(6130))}; call(G.sin3_728, undefined, t9371, uint32_t(1)); })}; call(G.abs2_732, undefined, t9370, uint32_t(1)); })) * 0.012) * num(H6_10648)) : 0.0)); }); Value tilt2_10679 = ({ Value t9378 = ({ Value t9375 = ({ const Value t9373[] = {tilt0_10675, Value((0.04 + (num(({ const Value t9374 = get(o_10644, NM(794), SITE(6131)); truthy(t9374) ? t9374 : Value(0.0); })) * 0.35))), fly3_10658}; call(G.mix_26, undefined, t9373, uint32_t(3)); }); add(t9375, Value((num(flare_10677) * 0.85))); }); add(t9378, Value((truthy(({ const bool t9377 = step4_10659; !t9377 ? Value(t9377) : get(q2_10645, NM(795), SITE(6133)); })) ? (0.05 * num(({ const Value t9376[] = {get(o_10644, NM(93), SITE(6132))}; call(G.sin3_728, undefined, t9376, uint32_t(1)); }))) : 0.0))); }); Value ct_10680 = ({ const Value t9379[] = {tilt2_10679}; call(G.cos3_729, undefined, t9379, uint32_t(1)); }); Value st4_10681 = ({ const Value t9380[] = {tilt2_10679}; call(G.sin3_728, undefined, t9380, uint32_t(1)); }); Value legs_10683 = ({ const Value t9381 = get(o_10644, NM(113), SITE(6134)); !t9381.none() ? t9381 : Value((less(w_10657, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10684 = ({ const Value t9382[] = {({ const Value t9383 = get(o_10644, NM(738), SITE(6135)); truthy(t9383) ? t9383 : Value(0.0); })}; call(G.clamp_25, undefined, t9382, uint32_t(1)); }); Value jerk_10685 = ((((near13_10653 && !step4_10659) && !truthy(eat_10684)) && !truthy(w_10657)) ? ({ const Value t9384[] = {id_10650, ({ const Value t9385[] = {Value(({ double t9386 = (num(T4_10651) * 0.9); (t9386 + (num(id_10650) * 0.3)); }))}; call(G.floor_736, undefined, t9385, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9384, uint32_t(3)); }) : Value(0.5)); double bob_10686 = (truthy(({ const bool t9391 = step4_10659; !t9391 ? Value(t9391) : get(q2_10645, NM(134), SITE(6137)); })) ? ({ double t9390 = (0.035 * num(H6_10648)); (t9390 * num(({ const Value t9387 = Value(function(w654, "", 1, {}, 2)); ({ const Value t9388[] = {Value(Jmod(({ Value t9389 = get(o_10644, NM(93), SITE(6136)); (num(t9389) / num(G.PI4_737)); }), 1.0))}; call(t9387, undefined, t9388, uint32_t(1)); }); }))); }) : 0.0); double pick7_10687 = (truthy(eat_10684) ? (0.5 + (0.5 * num(({ const Value t9392[] = {add(Value((num(T4_10651) * 9.0)), id_10650)}; call(G.sin3_728, undefined, t9392, uint32_t(1)); })))) : 0.0); Value preen_10688 = ((((near13_10653 && !step4_10659) && !truthy(eat_10684)) && !truthy(w_10657)) ? ({ const Value t9393[] = {T4_10651, id_10650, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_767, undefined, t9393, uint32_t(8)); }) : Value(0.0));
Value hx7_10689 = add(element(get(q2_10645, NM(167), SITE(6138)), 0.0), Value(bob_10686)); Value hy2_10690 = Value((num(element(get(q2_10645, NM(167), SITE(6139)), 1.0)) - crouch_10676)); Value ha_10691 = Value(((num(jerk_10685) - 0.5) * 0.3));
const Value t9395 = listOf(({ Value t9394 = element(get(q2_10645, NM(796), SITE(6140)), 0.0); f653(t9394, element(get(q2_10645, NM(796), SITE(6141)), 1.0), bx2_10671, ct_10680, st4_10681, by2_10678); })); Value fx2_10692 = element(t9395, 0.0); Value fy2_10693 = element(t9395, 1.0);
(void)(hx7_10689 = ({ const Value t9396[] = {hx7_10689, fx2_10692, fly3_10658}; call(G.mix_26, undefined, t9396, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9397[] = {hy2_10690, fy2_10693, fly3_10658}; call(G.mix_26, undefined, t9397, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9398[] = {ha_10691, Value(({ double t9399 = (num(tilt2_10679) * 0.3); (t9399 + (truthy(flare_10677) ? ((-0.35) * num(flare_10677)) : 0.0)); })), fly3_10658}; call(G.mix_26, undefined, t9398, uint32_t(3)); }));
if (truthy(eat_10684)) {
{
(void)(hx7_10689 = ({ const Value t9400[] = {hx7_10689, ({ Value t9402 = ({ Value t9401 = add(bx2_10671, Value((num(a2_10673) * 0.75))); add(t9401, Value((num(element(get(q2_10645, NM(797), SITE(6142)), 0.0)) * 0.4))); }); add(t9402, Value((0.1 * num(H6_10648)))); }), eat_10684}; call(G.mix_26, undefined, t9400, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9403[] = {hy2_10690, Value(({ double t9405 = ({ double t9404 = (num(element(get(q2_10645, NM(797), SITE(6143)), 0.0)) * 0.8); (t9404 + (num(element(get(q2_10645, NM(167), SITE(6144)), 2.0)) * 0.6)); }); (t9405 + ((0.1 * num(H6_10648)) * (1.0 - pick7_10687))); })), eat_10684}; call(G.mix_26, undefined, t9403, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9406[] = {ha_10691, Value((-1.15)), eat_10684}; call(G.mix_26, undefined, t9406, uint32_t(3)); }));
}
}
if (truthy(preen_10688)) {
{
(void)(hx7_10689 = ({ const Value t9407[] = {hx7_10689, add(bx2_10671, Value((num(a2_10673) * 0.15))), preen_10688}; call(G.mix_26, undefined, t9407, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9408[] = {hy2_10690, Value((by2_10678 + (num(b_10674) * 1.35))), preen_10688}; call(G.mix_26, undefined, t9408, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9409[] = {ha_10691, Value((-0.7)), preen_10688}; call(G.mix_26, undefined, t9409, uint32_t(3)); }));
}
}
double turned3_10694 = (less(preen_10688, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9410 = c2_10639; invoke(t9410, NM(54), SITE(6145), nullptr, uint32_t(0)); });
(void)({ const Value t9411 = c2_10639; ({ const Value t9412[] = {x_10641, y_10642}; invoke(t9411, NM(165), SITE(6146), t9412, uint32_t(2)); }); });
if (truthy(get(o_10644, NM(152), SITE(6147)))) {
(void)({ const Value t9413 = c2_10639; ({ const Value t9414[] = {Value((-num(get(o_10644, NM(152), SITE(6148)))))}; invoke(t9413, NM(531), SITE(6149), t9414, uint32_t(1)); }); });
}
(void)({ const Value t9415 = c2_10639; ({ const Value t9416[] = {Value((num(({ const Value t9417 = get(o_10644, NM(96), SITE(6150)); truthy(t9417) ? t9417 : Value(1.0); })) * m3_10646)), Value((-m3_10646))}; invoke(t9415, NM(137), SITE(6151), t9416, uint32_t(2)); }); });
(void)({ const Value t9419 = ({ const Value t9418 = TX(72); set(c2_10639, NM(139), t9418, SITE(6152)); t9418; }); set(c2_10639, NM(138), t9419, SITE(6153)); t9419; });
Value al_10695 = get(c2_10639, NM(163), SITE(6154));
if (truthy(({ const bool t9420 = step4_10659; !t9420 ? Value(t9420) : get(q2_10645, NM(798), SITE(6155)); }))) {
(void)({ const Value t9421 = c2_10639; ({ const Value t9422[] = {Value(0.0), Value((0.035 * num(({ const Value t9423[] = {({ const Value t9424[] = {get(o_10644, NM(93), SITE(6156))}; call(G.sin3_728, undefined, t9424, uint32_t(1)); })}; call(G.abs2_732, undefined, t9423, uint32_t(1)); }))))}; invoke(t9421, NM(165), SITE(6157), t9422, uint32_t(2)); }); });
}
const Value t9425 = listOf(get(q2_10645, NM(792), SITE(6158))); Value lx2_10697 = element(t9425, 0.0); Value heel_10698 = element(t9425, 1.0); Value lt_10699 = element(t9425, 2.0); Value lcol_10700 = element(t9425, 3.0); double hipY_10701 = (num(by0_10672) - (num(b_10674) * 0.55)); Value LEG_10702 = (truthy(suit2_10661) ? get(suit2_10661, NM(753), SITE(6159)) : (truthy(chick_10647) ? TX(528) : f652(lcol_10700, o_10644)));
double L2_10704 = ((num(get(q2_10645, NM(151), SITE(6160))) / 2.0) * 0.9); Value f3_10705 = ({ const Value t9426 = get(o_10644, NM(799), SITE(6161)); truthy(t9426) ? t9426 : Value(0.0); }); Value amp_10706 = ({ const Value t9427 = get(o_10644, NM(454), SITE(6162)); !t9427.none() ? t9427 : Value(0.9); }); double rise_10707 = (less(({ const Value t9429[] = {f3_10705}; call(G.cos3_729, undefined, t9429, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9428[] = {f3_10705}; call(G.cos3_729, undefined, t9428, uint32_t(1)); }))) * num(amp_10706))) : 1.0); Value ph1_10708 = ({ const Value t9430[] = {({ Value t9433 = ({ const Value t9431 = get(q2_10645, NM(800), SITE(6163)); truthy(t9431) ? t9431 : Value(0.1); }); add(t9433, Value((num(amp_10706) * (0.12 + (0.85 * num(({ const Value t9432[] = {f3_10705}; call(G.sin3_728, undefined, t9432, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9434[] = {f3_10705}; call(G.sin3_728, undefined, t9434, uint32_t(1)); }))))), flare_10677}; call(G.mix_26, undefined, t9430, uint32_t(3)); }); Value ph2_10709 = ({ const Value t9435[] = {Value(({ double t9438 = (num(({ const Value t9436 = get(q2_10645, NM(800), SITE(6164)); truthy(t9436) ? t9436 : Value(0.05); })) * 1.2); (t9438 + (num(amp_10706) * (0.05 + (0.95 * num(({ const Value t9437[] = {Value((num(f3_10705) - 0.75))}; call(G.sin3_728, undefined, t9437, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9439[] = {Value((num(f3_10705) - 0.9))}; call(G.sin3_728, undefined, t9439, uint32_t(1)); }))))), flare_10677}; call(G.mix_26, undefined, t9435, uint32_t(3)); }); Value S110_10710 = ({ double t9440 = (num(a2_10673) * 0.5); f653(Value(t9440), Value((num(b_10674) * 0.45)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value S210_10711 = ({ double t9441 = ((-num(a2_10673)) * 0.5); f653(Value(t9441), Value((num(b_10674) * 0.3)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value F6_10712 = ({ double t9442 = ((-num(a2_10673)) * 1.12); f653(Value(t9442), Value((num(b_10674) * 0.1)), bx2_10671, ct_10680, st4_10681, by2_10678); });


if (less(w_10657, Value(0.02), 1)) {
(void)f657(true, L2_10704, rise_10707, S110_10710, a2_10673, flare_10677, ph1_10708, ph2_10709, w_10657, b_10674, F6_10712, q2_10645, S210_10711, c2_10639, near13_10653, back4_10666, fine_10652, tipc_10667, lw_10655, al_10695, line8_10656, o_10644);
}
(void)f656(true, lx2_10697, bx2_10671, b_10674, H6_10648, legs_10683, q2_10645, a2_10673, heel_10698, by2_10678, hipY_10701, step4_10659, o_10644, crouch_10676, LEG_10702, c2_10639, lt_10699, chick_10647, m3_10646, fine_10652, ct_10680, st4_10681);
(void)f658(q2_10645, flare_10677, fly3_10658, a2_10673, b_10674, w_10657, tilt2_10679, c2_10639, name_10640, base9_10665, tipc_10667, back4_10666, near13_10653, lw_10655, bx2_10671, ct_10680, st4_10681, by2_10678, fine_10652, al_10695, line8_10656);
(void)f656(false, lx2_10697, bx2_10671, b_10674, H6_10648, legs_10683, q2_10645, a2_10673, heel_10698, by2_10678, hipY_10701, step4_10659, o_10644, crouch_10676, LEG_10702, c2_10639, lt_10699, chick_10647, m3_10646, fine_10652, ct_10680, st4_10681);
Value N1_10715 = ({ double t9443 = (num(a2_10673) * 0.62); f653(Value(t9443), Value((num(b_10674) * 0.28)), bx2_10671, ct_10680, st4_10681, by2_10678); }); double hr_10716 = ({ Value t9444 = element(get(q2_10645, NM(167), SITE(6165)), 2.0); (num(t9444) * (truthy(chick_10647) ? 1.25 : 1.0)); }); Value ends4_10717 = listed({Value((num(hx7_10689) - ((hr_10716 * 0.3) * turned3_10694))), Value((num(hy2_10690) - (hr_10716 * 0.35)))});
(void)({ const Value t9445 = c2_10639; invoke(t9445, NM(141), SITE(6166), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)f659(q2_10645, eat_10684, fly3_10658, N1_10715, ends4_10717, H6_10648, c2_10639, a2_10673, b_10674, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9446 = c2_10639; ({ const Value t9447[] = {add(hx7_10689, Value(hr_10716)), hy2_10690}; invoke(t9446, NM(148), SITE(6167), t9447, uint32_t(2)); }); });
(void)({ const Value t9448 = c2_10639; ({ const Value t9449[] = {hx7_10689, hy2_10690, Value(hr_10716), Value(0.0), Value(G.TAU15_727)}; invoke(t9448, NM(158), SITE(6168), t9449, uint32_t(5)); }); });
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9450 = c2_10639; invoke(t9450, NM(141), SITE(6169), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9451 = breast_10669; set(c2_10639, NM(49), t9451, SITE(6170)); t9451; });
(void)({ const Value t9452 = c2_10639; invoke(t9452, NM(143), SITE(6171), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_10639; invoke(t9453, NM(141), SITE(6172), nullptr, uint32_t(0)); });
(void)f659(q2_10645, eat_10684, fly3_10658, N1_10715, ends4_10717, H6_10648, c2_10639, a2_10673, b_10674, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9455 = (truthy(get(q2_10645, NM(641), SITE(6174))) ? headc_10668 : (truthy(({ const Value t9454 = get(q2_10645, NM(801), SITE(6173)); truthy(t9454) ? t9454 : element(C4_10663, 4.0); })) ? headc_10668 : base9_10665)); set(c2_10639, NM(49), t9455, SITE(6175)); t9455; });
(void)({ const Value t9456 = c2_10639; invoke(t9456, NM(143), SITE(6176), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9457 = get(q2_10645, NM(641), SITE(6177)); !truthy(t9457) ? t9457 : Value(fine_10652); }))) {
{
(void)({ const Value t9458 = c2_10639; invoke(t9458, NM(141), SITE(6178), nullptr, uint32_t(0)); });
Value p_10790 = ({ double t9459 = (num(a2_10673) * 0.72); f653(Value(t9459), Value((num(b_10674) * 0.5)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9460 = c2_10639; ({ const Value t9461[] = {element(p_10790, 0.0), element(p_10790, 1.0), Value((num(b_10674) * 0.42)), Value((num(b_10674) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_727)}; invoke(t9460, NM(142), SITE(6179), t9461, uint32_t(7)); }); });
(void)({ const Value t9463 = (truthy(get(q2_10645, NM(725), SITE(6180))) ? base9_10665 : ({ const Value t9462[] = {back4_10666, TX(529), Value(0.15)}; call(G.blend2_742, undefined, t9462, uint32_t(3)); })); set(c2_10639, NM(49), t9463, SITE(6181)); t9463; });
(void)({ const Value t9464 = c2_10639; invoke(t9464, NM(143), SITE(6182), nullptr, uint32_t(0)); });
}
}
if (fine_10652) {
{
Value G15_10791 = ({ const Value t9465 = c2_10639; ({ const Value t9466[] = {Value(0.0), add(Value(by2_10678), b_10674), Value(0.0), Value((by2_10678 - num(b_10674)))}; invoke(t9465, NM(233), SITE(6183), t9466, uint32_t(4)); }); });
(void)({ const Value t9467 = G15_10791; ({ const Value t9468[] = {Value(0.0), TX(521)}; invoke(t9467, NM(234), SITE(6184), t9468, uint32_t(2)); }); });
(void)({ const Value t9469 = G15_10791; ({ const Value t9470[] = {Value(0.5), TX(451)}; invoke(t9469, NM(234), SITE(6185), t9470, uint32_t(2)); }); });
(void)({ const Value t9471 = G15_10791; ({ const Value t9472[] = {Value(1.0), TX(452)}; invoke(t9471, NM(234), SITE(6186), t9472, uint32_t(2)); }); });
(void)({ const Value t9473 = c2_10639; invoke(t9473, NM(141), SITE(6187), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9474 = G15_10791; set(c2_10639, NM(49), t9474, SITE(6188)); t9474; });
(void)({ const Value t9475 = c2_10639; invoke(t9475, NM(143), SITE(6189), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9476 = get(q2_10645, NM(725), SITE(6190)); !truthy(t9476) ? t9476 : Value(!truthy(w_10657)); }))) {
{
(void)({ const Value t9477 = c2_10639; invoke(t9477, NM(141), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9478 = c2_10639; ({ const Value t9479[] = {add(element(N1_10715, 0.0), Value(0.05)), add(element(N1_10715, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_727)}; invoke(t9478, NM(142), SITE(6192), t9479, uint32_t(7)); }); });
(void)({ const Value t9480 = f652(TX(530), o_10644); set(c2_10639, NM(49), t9480, SITE(6193)); t9480; });
(void)({ const Value t9481 = c2_10639; invoke(t9481, NM(143), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10657, Value(0.45), 0)) {
{
double k_10792 = (1.0 - (num(w_10657) / 0.45)); Value s1_10793 = ({ double t9482 = (num(a2_10673) * 0.55); f653(Value(t9482), Value((num(b_10674) * 0.35)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value e_10794 = ({ double t9483 = ((-num(a2_10673)) * 1.18); f653(Value(t9483), Value(((-num(b_10674)) * 0.02)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value lo_10795 = ({ double t9484 = ((-num(a2_10673)) * 0.1); f653(Value(t9484), Value(((-num(b_10674)) * 0.62)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value hi_10796 = ({ double t9485 = ((-num(a2_10673)) * 0.1); f653(Value(t9485), Value((num(b_10674) * 0.98)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const double t9486 = (num(al_10695) * k_10792); set(c2_10639, NM(163), Value(t9486), SITE(6195)); t9486; });
(void)({ const Value t9487 = c2_10639; invoke(t9487, NM(141), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9488 = c2_10639; ({ Arr* t9489 = array(1); spread(t9489, s1_10793); const Value t9489r = invoke(t9488, NM(148), SITE(6197), t9489->a, uint32_t(t9489->n)); keep(t9489); t9489r; }); });
(void)({ const Value t9490[] = {c2_10639, element(hi_10796, 0.0), element(hi_10796, 1.0), e_10794}; call(G.curveTo_778, undefined, t9490, uint32_t(4)); });
(void)({ const Value t9491[] = {c2_10639, element(lo_10795, 0.0), element(lo_10795, 1.0), s1_10793}; call(G.curveTo_778, undefined, t9491, uint32_t(4)); });
(void)({ const Value t9492 = c2_10639; invoke(t9492, NM(146), SITE(6198), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = back4_10666; set(c2_10639, NM(49), t9493, SITE(6199)); t9493; });
(void)({ const Value t9494 = c2_10639; invoke(t9494, NM(143), SITE(6200), nullptr, uint32_t(0)); });
if (fine_10652) {
{
(void)({ const Value t9495 = c2_10639; invoke(t9495, NM(54), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9496 = c2_10639; invoke(t9496, NM(262), SITE(6202), nullptr, uint32_t(0)); });
Value d_10797 = f653(Value(((-num(a2_10673)) * 0.55)), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9497 = c2_10639; invoke(t9497, NM(141), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9498 = c2_10639; ({ Arr* t9499 = array(1); spread(t9499, d_10797); const Value t9499r = invoke(t9498, NM(148), SITE(6204), t9499->a, uint32_t(t9499->n)); keep(t9499); t9499r; }); });
(void)({ const Value t9500 = c2_10639; ({ Arr* t9501 = array(1); spread(t9501, ({ double t9502 = ((-num(a2_10673)) * 1.3); f653(Value(t9502), Value((num(b_10674) * 0.7)), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t9501r = invoke(t9500, NM(147), SITE(6205), t9501->a, uint32_t(t9501->n)); keep(t9501); t9501r; }); });
(void)({ const Value t9503 = c2_10639; ({ Arr* t9504 = array(1); spread(t9504, ({ double t9505 = ((-num(a2_10673)) * 1.3); f653(Value(t9505), Value(((-num(b_10674)) * 0.7)), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t9504r = invoke(t9503, NM(147), SITE(6206), t9504->a, uint32_t(t9504->n)); keep(t9504); t9504r; }); });
(void)({ const Value t9506 = c2_10639; invoke(t9506, NM(146), SITE(6207), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = tipc_10667; set(c2_10639, NM(49), t9507, SITE(6208)); t9507; });
(void)({ const Value t9508 = c2_10639; invoke(t9508, NM(143), SITE(6209), nullptr, uint32_t(0)); });
if (near13_10653) {
{
(void)({ const Value t9509 = TX(531); set(c2_10639, NM(140), t9509, SITE(6210)); t9509; });
(void)({ const double t9510 = lw_10655; set(c2_10639, NM(144), Value(t9510), SITE(6211)); t9510; });
(void)({ const Value t9511 = c2_10639; invoke(t9511, NM(141), SITE(6212), nullptr, uint32_t(0)); });
for (Walk t9512(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9512.next();) { Value v_10798 = t9512.now();
{
Value p_10799 = ({ double t9513 = (num(a2_10673) * 0.3); f653(Value(t9513), Value((num(b_10674) * num(v_10798))), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value r_10800 = ({ double t9514 = ((-num(a2_10673)) * 0.3); f653(Value(t9514), Value((num(b_10674) * (num(v_10798) - 0.12))), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value z_10801 = ({ double t9515 = ((-num(a2_10673)) * 1.05); f653(Value(t9515), Value((num(b_10674) * ((num(v_10798) * 0.25) - 0.02))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9516 = c2_10639; ({ Arr* t9517 = array(1); spread(t9517, p_10799); const Value t9517r = invoke(t9516, NM(148), SITE(6213), t9517->a, uint32_t(t9517->n)); keep(t9517); t9517r; }); });
(void)({ const Value t9518[] = {c2_10639, element(r_10800, 0.0), element(r_10800, 1.0), z_10801}; call(G.curveTo_778, undefined, t9518, uint32_t(4)); });
}
}
(void)({ const Value t9519 = c2_10639; invoke(t9519, NM(145), SITE(6214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9520 = c2_10639; invoke(t9520, NM(61), SITE(6215), nullptr, uint32_t(0)); });
(void)f655(0.9, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
}
}
(void)({ const Value t9521 = al_10695; set(c2_10639, NM(163), t9521, SITE(6216)); t9521; });
}
}
if (truthy(({ const Value t9522 = get(q2_10645, NM(802), SITE(6217)); !truthy(t9522) ? t9522 : Value(near13_10653); }))) {
{
(void)({ const Value t9523 = TX(532); set(c2_10639, NM(49), t9523, SITE(6218)); t9523; });
(void)({ const Value t9524 = c2_10639; invoke(t9524, NM(141), SITE(6219), nullptr, uint32_t(0)); });
{ double i_10802 = 0.0;
for (; (i_10802 < 34.0); (i_10802 = (i_10802 + 1.0))) {
{
Value p_10803 = ({ double t9528 = (num(a2_10673) * ((-0.85) + (1.5 * num(({ const Value t9526[] = {Value(3.0), Value(i_10802)}; call(G.hash_29, undefined, t9526, uint32_t(2)); }))))); f653(Value(t9528), Value((num(b_10674) * ((-0.7) + (1.4 * num(({ const Value t9527[] = {Value(4.0), Value(i_10802)}; call(G.hash_29, undefined, t9527, uint32_t(2)); })))))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9529 = c2_10639; ({ const Value t9530[] = {add(element(p_10803, 0.0), Value(0.007)), element(p_10803, 1.0)}; invoke(t9529, NM(148), SITE(6220), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = c2_10639; ({ const Value t9532[] = {element(p_10803, 0.0), element(p_10803, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_727)}; invoke(t9531, NM(158), SITE(6221), t9532, uint32_t(5)); }); });
}
} }
(void)({ const Value t9533 = c2_10639; invoke(t9533, NM(143), SITE(6222), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9535 = ({ const Value t9534 = get(q2_10645, NM(803), SITE(6223)); truthy(t9534) ? t9534 : get(q2_10645, NM(779), SITE(6224)); }); !truthy(t9535) ? t9535 : Value(near13_10653); }))) {
{
(void)({ const Value t9536 = TX(533); set(c2_10639, NM(140), t9536, SITE(6225)); t9536; });
(void)({ const double t9537 = 0.008; set(c2_10639, NM(144), Value(t9537), SITE(6226)); t9537; });
(void)({ const Value t9538 = c2_10639; invoke(t9538, NM(141), SITE(6227), nullptr, uint32_t(0)); });
{ double i_10804 = 0.0;
for (; (i_10804 < 12.0); (i_10804 = (i_10804 + 1.0))) {
{
Value p_10805 = ({ double t9542 = (num(a2_10673) * ((-0.6) + (1.1 * num(({ const Value t9540[] = {Value(3.0), Value(i_10804)}; call(G.hash_29, undefined, t9540, uint32_t(2)); }))))); f653(Value(t9542), Value((num(b_10674) * ((-0.3) + (0.8 * num(({ const Value t9541[] = {Value(4.0), Value(i_10804)}; call(G.hash_29, undefined, t9541, uint32_t(2)); })))))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9543 = c2_10639; ({ const Value t9544[] = {element(p_10805, 0.0), element(p_10805, 1.0)}; invoke(t9543, NM(148), SITE(6228), t9544, uint32_t(2)); }); });
(void)({ const Value t9545 = c2_10639; ({ const Value t9546[] = {Value((num(element(p_10805, 0.0)) - 0.02)), Value((num(element(p_10805, 1.0)) - 0.004))}; invoke(t9545, NM(147), SITE(6229), t9546, uint32_t(2)); }); });
}
} }
(void)({ const Value t9547 = c2_10639; invoke(t9547, NM(145), SITE(6230), nullptr, uint32_t(0)); });
}
}
Value hd_10720 = ha_10691;
(void)({ const Value t9548 = c2_10639; invoke(t9548, NM(54), SITE(6231), nullptr, uint32_t(0)); });
(void)({ const Value t9549 = c2_10639; ({ const Value t9550[] = {hx7_10689, hy2_10690}; invoke(t9549, NM(165), SITE(6232), t9550, uint32_t(2)); }); });
(void)({ const Value t9551 = c2_10639; ({ const Value t9552[] = {Value(turned3_10694), Value(1.0)}; invoke(t9551, NM(137), SITE(6233), t9552, uint32_t(2)); }); });
(void)({ const Value t9553 = c2_10639; ({ const Value t9554[] = {hd_10720}; invoke(t9553, NM(531), SITE(6234), t9554, uint32_t(1)); }); });
const Value t9555 = listOf(get(q2_10645, NM(797), SITE(6235))); Value bl0_10721 = element(t9555, 0.0); Value bh_10722 = element(t9555, 1.0); Value bk_10723 = element(t9555, 2.0); Value bc_10724 = element(t9555, 3.0); Value bl_10725 = (truthy(chick_10647) ? Value((num(bl0_10721) * 1.4)) : bl0_10721); Value BC_10726 = (truthy(suit2_10661) ? ({ const Value t9556[] = {f652(bc_10724, o_10644), TX(534), Value(0.1)}; call(G.blend2_742, undefined, t9556, uint32_t(3)); }) : (truthy(chick_10647) ? TX(535) : f652(bc_10724, o_10644))); double X02_10727 = (hr_10716 * 0.72);
(void)({ const Value t9557 = c2_10639; invoke(t9557, NM(141), SITE(6236), nullptr, uint32_t(0)); });
if (equal(bk_10723, TX(536))) {
{
(void)({ const Value t9558 = c2_10639; ({ const Value t9559[] = {Value(X02_10727), Value((num(bh_10722) * 0.7))}; invoke(t9558, NM(148), SITE(6237), t9559, uint32_t(2)); }); });
(void)({ const Value t9560 = c2_10639; ({ const Value t9561[] = {add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.15))}; invoke(t9560, NM(147), SITE(6238), t9561, uint32_t(2)); }); });
(void)({ const Value t9562 = c2_10639; ({ const Value t9563[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.7))}; invoke(t9562, NM(147), SITE(6239), t9563, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(537))) {
{
(void)({ const Value t9564 = c2_10639; ({ const Value t9565[] = {Value(X02_10727), Value((num(bh_10722) * 0.5))}; invoke(t9564, NM(148), SITE(6240), t9565, uint32_t(2)); }); });
(void)({ const Value t9566 = c2_10639; ({ const Value t9567[] = {Value((X02_10727 + (num(bl_10725) * 0.8))), Value((num(bh_10722) * 0.55)), add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.35))}; invoke(t9566, NM(329), SITE(6241), t9567, uint32_t(4)); }); });
(void)({ const Value t9568 = c2_10639; ({ const Value t9569[] = {Value((X02_10727 + (num(bl_10725) * 0.8))), Value(((-num(bh_10722)) * 0.4))}; invoke(t9568, NM(147), SITE(6242), t9569, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_10639; ({ const Value t9571[] = {Value((X02_10727 + (num(bl_10725) * 0.7))), Value(((-num(bh_10722)) * 0.7))}; invoke(t9570, NM(147), SITE(6243), t9571, uint32_t(2)); }); });
(void)({ const Value t9572 = c2_10639; ({ const Value t9573[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.5))}; invoke(t9572, NM(147), SITE(6244), t9573, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(467))) {
{
(void)({ const Value t9574 = c2_10639; ({ const Value t9575[] = {Value((X02_10727 * 0.8)), Value((num(bh_10722) * 0.75))}; invoke(t9574, NM(148), SITE(6245), t9575, uint32_t(2)); }); });
(void)({ const Value t9576 = c2_10639; ({ const Value t9577[] = {Value((X02_10727 + (num(bl_10725) * 1.1))), Value((num(bh_10722) * 0.8)), Value((X02_10727 + (num(bl_10725) * 0.85))), Value(((-num(bh_10722)) * 0.95))}; invoke(t9576, NM(329), SITE(6246), t9577, uint32_t(4)); }); });
(void)({ const Value t9578 = c2_10639; ({ const Value t9579[] = {Value((X02_10727 + (num(bl_10725) * 0.5))), Value(((-num(bh_10722)) * 0.3))}; invoke(t9578, NM(147), SITE(6247), t9579, uint32_t(2)); }); });
(void)({ const Value t9580 = c2_10639; ({ const Value t9581[] = {Value((X02_10727 * 0.8)), Value(((-num(bh_10722)) * 0.6))}; invoke(t9580, NM(147), SITE(6248), t9581, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(538))) {
{
(void)({ const Value t9582 = c2_10639; ({ const Value t9583[] = {Value(X02_10727), Value((num(bh_10722) * 0.6))}; invoke(t9582, NM(148), SITE(6249), t9583, uint32_t(2)); }); });
(void)({ const Value t9584 = c2_10639; ({ const Value t9585[] = {add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.3))}; invoke(t9584, NM(147), SITE(6250), t9585, uint32_t(2)); }); });
(void)({ const Value t9586 = c2_10639; ({ const Value t9587[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.6))}; invoke(t9586, NM(147), SITE(6251), t9587, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(539))) {
{
(void)({ const Value t9588 = c2_10639; ({ const Value t9589[] = {Value((X02_10727 * 0.9)), Value((num(bh_10722) * 0.7))}; invoke(t9588, NM(148), SITE(6252), t9589, uint32_t(2)); }); });
(void)({ const Value t9590 = c2_10639; ({ const Value t9591[] = {Value((X02_10727 + (num(bl_10725) * 0.7))), Value((num(bh_10722) * 0.8)), add(Value(X02_10727), bl_10725), Value(((-num(bl_10725)) * 0.42))}; invoke(t9590, NM(329), SITE(6253), t9591, uint32_t(4)); }); });
(void)({ const Value t9592 = c2_10639; ({ const Value t9593[] = {Value((X02_10727 + (num(bl_10725) * 0.5))), Value(((-num(bh_10722)) * 0.4)), Value((X02_10727 * 0.9)), Value(((-num(bh_10722)) * 0.7))}; invoke(t9592, NM(329), SITE(6254), t9593, uint32_t(4)); }); });
}
}
if (equal(bk_10723, TX(150))) {
{
(void)({ const Value t9594 = c2_10639; ({ const Value t9595[] = {Value((X02_10727 * 0.85)), Value((num(bh_10722) * 0.75))}; invoke(t9594, NM(148), SITE(6255), t9595, uint32_t(2)); }); });
(void)({ const Value t9596 = c2_10639; ({ const Value t9597[] = {Value((X02_10727 + (num(bl_10725) * 0.4))), Value(((-num(bh_10722)) * 0.05)), add(Value(X02_10727), bl_10725), Value((num(bh_10722) * 0.02))}; invoke(t9596, NM(329), SITE(6256), t9597, uint32_t(4)); }); });
(void)({ const Value t9598 = c2_10639; ({ const Value t9599[] = {Value((X02_10727 + (num(bl_10725) * 1.12))), Value(((-num(bh_10722)) * 0.4)), Value((X02_10727 + (num(bl_10725) * 0.9))), Value(((-num(bh_10722)) * 0.5))}; invoke(t9598, NM(329), SITE(6257), t9599, uint32_t(4)); }); });
(void)({ const Value t9600 = c2_10639; ({ const Value t9601[] = {Value((X02_10727 * 0.85)), Value(((-num(bh_10722)) * 0.65))}; invoke(t9600, NM(147), SITE(6258), t9601, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(540))) {
{
double d_10806 = (((-0.62) * (1.0 - num(fly3_10658))) - 0.18);
(void)({ const Value t9602 = c2_10639; ({ const Value t9603[] = {Value((d_10806 * (truthy(eat_10684) ? 0.3 : 1.0)))}; invoke(t9602, NM(531), SITE(6259), t9603, uint32_t(1)); }); });
(void)({ const Value t9604 = c2_10639; ({ const Value t9605[] = {Value((X02_10727 * 0.6)), Value((num(bh_10722) * 0.5))}; invoke(t9604, NM(148), SITE(6260), t9605, uint32_t(2)); }); });
(void)({ const Value t9606 = c2_10639; ({ const Value t9607[] = {add(Value(X02_10727), bl_10725), Value((num(bh_10722) * 0.1))}; invoke(t9606, NM(147), SITE(6261), t9607, uint32_t(2)); }); });
(void)({ const Value t9608 = c2_10639; ({ const Value t9609[] = {Value((X02_10727 + (num(bl_10725) * 1.02))), Value(((-num(bh_10722)) * 0.3))}; invoke(t9608, NM(147), SITE(6262), t9609, uint32_t(2)); }); });
(void)({ const Value t9610 = c2_10639; ({ const Value t9611[] = {Value((X02_10727 + (num(bl_10725) * 0.35))), Value(((-num(bh_10722)) * 1.5)), Value((X02_10727 * 0.4)), Value(((-num(bh_10722)) * 0.9))}; invoke(t9610, NM(329), SITE(6263), t9611, uint32_t(4)); }); });
}
}
(void)({ const Value t9612 = c2_10639; invoke(t9612, NM(146), SITE(6264), nullptr, uint32_t(0)); });
(void)f655(1.7, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9613 = BC_10726; set(c2_10639, NM(49), t9613, SITE(6265)); t9613; });
(void)({ const Value t9614 = c2_10639; invoke(t9614, NM(143), SITE(6266), nullptr, uint32_t(0)); });
if ((near13_10653 && !equal(bk_10723, TX(536)))) {
{
(void)({ const Value t9615 = c2_10639; invoke(t9615, NM(141), SITE(6267), nullptr, uint32_t(0)); });
(void)({ const Value t9616 = c2_10639; ({ const Value t9617[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.05))}; invoke(t9616, NM(148), SITE(6268), t9617, uint32_t(2)); }); });
if (equal(bk_10723, TX(539))) {
(void)({ const Value t9618 = c2_10639; ({ const Value t9619[] = {Value((X02_10727 + (num(bl_10725) * 0.6))), Value((num(bh_10722) * 0.15)), Value((X02_10727 + (num(bl_10725) * 0.95))), Value(((-num(bl_10725)) * 0.36))}; invoke(t9618, NM(329), SITE(6269), t9619, uint32_t(4)); }); });
} else {
(void)({ const Value t9620 = c2_10639; ({ const Value t9621[] = {Value((X02_10727 + (num(bl_10725) * 0.9))), Value(((-num(bh_10722)) * 0.2))}; invoke(t9620, NM(147), SITE(6270), t9621, uint32_t(2)); }); });
}
(void)({ const Value t9622 = TX(541); set(c2_10639, NM(140), t9622, SITE(6271)); t9622; });
(void)({ const double t9623 = (lw_10655 * 0.9); set(c2_10639, NM(144), Value(t9623), SITE(6272)); t9623; });
(void)({ const Value t9624 = c2_10639; invoke(t9624, NM(145), SITE(6273), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10723, TX(537)) && near13_10653)) {
{
(void)({ const Value t9625 = c2_10639; invoke(t9625, NM(141), SITE(6274), nullptr, uint32_t(0)); });
(void)({ const Value t9626 = c2_10639; ({ const Value t9627[] = {Value((X02_10727 + (num(bl_10725) * 0.74))), Value(((-num(bh_10722)) * 0.4)), Value((num(bh_10722) * 0.22)), Value(0.0), Value(G.TAU15_727)}; invoke(t9626, NM(158), SITE(6275), t9627, uint32_t(5)); }); });
(void)({ const Value t9628 = f652(TX(542), o_10644); set(c2_10639, NM(49), t9628, SITE(6276)); t9628; });
(void)({ const Value t9629 = c2_10639; invoke(t9629, NM(143), SITE(6277), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10723, TX(540))) {
(void)({ const Value t9630 = c2_10639; ({ const Value t9631[] = {Value(({ double t9632 = (-(((-0.62) * (1.0 - num(fly3_10658))) - 0.18)); (t9632 * (truthy(eat_10684) ? 0.3 : 1.0)); }))}; invoke(t9630, NM(531), SITE(6278), t9631, uint32_t(1)); }); });
}
(void)({ const Value t9633 = c2_10639; invoke(t9633, NM(141), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_10639; ({ const Value t9635[] = {Value(((-hr_10716) * 0.05)), Value(0.0), Value((hr_10716 * 1.06)), Value((hr_10716 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9634, NM(142), SITE(6280), t9635, uint32_t(7)); }); });
(void)({ const Value t9636 = headc_10668; set(c2_10639, NM(49), t9636, SITE(6281)); t9636; });
(void)({ const Value t9637 = c2_10639; invoke(t9637, NM(143), SITE(6282), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9638 = get(q2_10645, NM(625), SITE(6283)); !truthy(t9638) ? t9638 : Value(near13_10653); }))) {
{
(void)({ const Value t9639 = c2_10639; invoke(t9639, NM(141), SITE(6284), nullptr, uint32_t(0)); });
(void)({ const Value t9640 = c2_10639; ({ const Value t9641[] = {Value((hr_10716 * 0.35)), Value(((-hr_10716) * 0.05)), Value((hr_10716 * 0.5)), Value((hr_10716 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9640, NM(142), SITE(6285), t9641, uint32_t(7)); }); });
(void)({ const Value t9642 = f652(TX(543), o_10644); set(c2_10639, NM(49), t9642, SITE(6286)); t9642; });
(void)({ const Value t9643 = c2_10639; invoke(t9643, NM(143), SITE(6287), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10645, NM(570), SITE(6288)))) {
{
(void)({ const Value t9644 = c2_10639; invoke(t9644, NM(141), SITE(6289), nullptr, uint32_t(0)); });
(void)({ const Value t9645 = c2_10639; ({ const Value t9646[] = {Value((hr_10716 * 0.25)), Value((hr_10716 * 0.5)), Value((hr_10716 * 0.75)), Value((hr_10716 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_727)}; invoke(t9645, NM(142), SITE(6290), t9646, uint32_t(7)); }); });
(void)({ const Value t9647 = f652(get(q2_10645, NM(570), SITE(6291)), o_10644); set(c2_10639, NM(49), t9647, SITE(6292)); t9647; });
(void)({ const Value t9648 = c2_10639; invoke(t9648, NM(143), SITE(6293), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9650 = ({ const Value t9649 = get(q2_10645, NM(790), SITE(6294)); !truthy(t9649) ? t9649 : Value(!truthy(chick_10647)); }); !truthy(t9650) ? t9650 : Value(fine_10652); }))) {
{
bool rooster2_10807 = less(sexy_10660, Value(0.25), 0); double z_10808 = (rooster2_10807 ? 1.5 : 0.85);
(void)({ const Value t9651 = f652(TX(544), o_10644); set(c2_10639, NM(49), t9651, SITE(6295)); t9651; });
(void)({ const Value t9652 = c2_10639; invoke(t9652, NM(141), SITE(6296), nullptr, uint32_t(0)); });
for (Walk t9653(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9653.next();) { const Value t9654 = listOf(t9653.now()); Value X_10809 = element(t9654, 0.0); Value Y_10810 = element(t9654, 1.0); Value r_10811 = element(t9654, 2.0);
{
(void)({ const Value t9655 = c2_10639; ({ const Value t9656[] = {Value(({ double t9657 = (num(X_10809) * hr_10716); (t9657 + ((num(r_10811) * hr_10716) * z_10808)); })), Value(((num(Y_10810) * hr_10716) * (0.9 + (z_10808 * 0.1))))}; invoke(t9655, NM(148), SITE(6297), t9656, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_10639; ({ const Value t9659[] = {Value((num(X_10809) * hr_10716)), Value(((num(Y_10810) * hr_10716) * (0.9 + (z_10808 * 0.1)))), Value(((num(r_10811) * hr_10716) * z_10808)), Value(0.0), Value(G.TAU15_727)}; invoke(t9658, NM(158), SITE(6298), t9659, uint32_t(5)); }); });
}
}
(void)({ const Value t9660 = c2_10639; ({ const Value t9661[] = {Value((hr_10716 * 0.85)), Value(((-hr_10716) * 0.85)), Value(((hr_10716 * 0.28) * z_10808)), Value(((hr_10716 * 0.45) * z_10808)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9660, NM(142), SITE(6299), t9661, uint32_t(7)); }); });
(void)({ const Value t9662 = c2_10639; invoke(t9662, NM(143), SITE(6300), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9663 = get(q2_10645, NM(804), SITE(6301)); !truthy(t9663) ? t9663 : Value(fine_10652); }))) {
{
(void)({ const Value t9664 = f652(TX(545), o_10644); set(c2_10639, NM(49), t9664, SITE(6302)); t9664; });
(void)({ const Value t9665 = c2_10639; invoke(t9665, NM(141), SITE(6303), nullptr, uint32_t(0)); });
(void)({ const Value t9666 = c2_10639; ({ const Value t9667[] = {Value((hr_10716 * 0.5)), Value(((-hr_10716) * 1.1)), Value((hr_10716 * 0.3)), Value((hr_10716 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9666, NM(142), SITE(6304), t9667, uint32_t(7)); }); });
(void)({ const Value t9668 = c2_10639; invoke(t9668, NM(143), SITE(6305), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9669 = get(q2_10645, NM(536), SITE(6306)); !truthy(t9669) ? t9669 : Value(fine_10652); }))) {
{
(void)({ const Value t9670 = c2_10639; invoke(t9670, NM(141), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9671 = c2_10639; ({ const Value t9672[] = {Value((hr_10716 * 0.3)), Value((hr_10716 * 0.85))}; invoke(t9671, NM(148), SITE(6308), t9672, uint32_t(2)); }); });
(void)({ const Value t9673 = c2_10639; ({ const Value t9674[] = {Value((-hr_10716)), Value((hr_10716 * 1.3)), Value(((-hr_10716) * 2.4)), Value((hr_10716 * (truthy(get(q2_10645, NM(803), SITE(6309))) ? 1.3 : 0.35)))}; invoke(t9673, NM(329), SITE(6310), t9674, uint32_t(4)); }); });
(void)({ const Value t9675 = c2_10639; ({ const Value t9676[] = {Value(((-hr_10716) * 1.2)), Value((hr_10716 * 0.5)), Value(((-hr_10716) * 0.6)), Value((hr_10716 * 0.3))}; invoke(t9675, NM(329), SITE(6311), t9676, uint32_t(4)); }); });
(void)({ const Value t9677 = c2_10639; invoke(t9677, NM(146), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9678 = (truthy(get(q2_10645, NM(803), SITE(6313))) ? back4_10666 : tipc_10667); set(c2_10639, NM(49), t9678, SITE(6314)); t9678; });
(void)({ const Value t9679 = c2_10639; invoke(t9679, NM(143), SITE(6315), nullptr, uint32_t(0)); });
}
}
if (fine_10652) {
{
double X_10812 = (hr_10716 * 0.32); double Y_10813 = (hr_10716 * 0.18); Value r_10814 = ({ const Value t9680[] = {Value((hr_10716 * (truthy(chick_10647) ? 0.22 : 0.17))), Value((0.55 / m3_10646))}; call(G.max3_731, undefined, t9680, uint32_t(2)); });
if (((Jmod(({ double t9681 = (num(T4_10651) * 0.31); (t9681 + (num(id_10650) * 0.211)); }), 1.0) < 0.025) && near13_10653)) {
{
(void)({ const Value t9682 = c2_10639; invoke(t9682, NM(141), SITE(6316), nullptr, uint32_t(0)); });
(void)({ const Value t9683 = c2_10639; ({ const Value t9684[] = {Value((X_10812 - num(r_10814))), Value(Y_10813)}; invoke(t9683, NM(148), SITE(6317), t9684, uint32_t(2)); }); });
(void)({ const Value t9685 = c2_10639; ({ const Value t9686[] = {add(Value(X_10812), r_10814), Value(Y_10813)}; invoke(t9685, NM(147), SITE(6318), t9686, uint32_t(2)); }); });
(void)({ const Value t9687 = out8_10670; set(c2_10639, NM(140), t9687, SITE(6319)); t9687; });
(void)({ const double t9688 = (num(r_10814) * 0.6); set(c2_10639, NM(144), Value(t9688), SITE(6320)); t9688; });
(void)({ const Value t9689 = c2_10639; invoke(t9689, NM(145), SITE(6321), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10654) {
{
(void)({ const Value t9690 = c2_10639; invoke(t9690, NM(141), SITE(6322), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_10639; ({ const Value t9692[] = {Value(X_10812), Value(Y_10813), Value((num(r_10814) * 1.45)), Value(0.0), Value(G.TAU15_727)}; invoke(t9691, NM(158), SITE(6323), t9692, uint32_t(5)); }); });
(void)({ const Value t9694 = (truthy(({ const Value t9693 = get(q2_10645, NM(805), SITE(6324)); truthy(t9693) ? t9693 : get(q2_10645, NM(801), SITE(6325)); })) ? f652(TX(546), o_10644) : TX(547)); set(c2_10639, NM(49), t9694, SITE(6326)); t9694; });
(void)({ const Value t9695 = c2_10639; invoke(t9695, NM(143), SITE(6327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9696 = c2_10639; invoke(t9696, NM(141), SITE(6328), nullptr, uint32_t(0)); });
(void)({ const Value t9697 = c2_10639; ({ const Value t9698[] = {Value(X_10812), Value(Y_10813), r_10814, Value(0.0), Value(G.TAU15_727)}; invoke(t9697, NM(158), SITE(6329), t9698, uint32_t(5)); }); });
(void)({ const Value t9699 = TX(548); set(c2_10639, NM(49), t9699, SITE(6330)); t9699; });
(void)({ const Value t9700 = c2_10639; invoke(t9700, NM(143), SITE(6331), nullptr, uint32_t(0)); });
if (close3_10654) {
{
(void)({ const Value t9701 = c2_10639; invoke(t9701, NM(141), SITE(6332), nullptr, uint32_t(0)); });
(void)({ const Value t9702 = c2_10639; ({ const Value t9703[] = {Value((X_10812 + (num(r_10814) * 0.35))), Value((Y_10813 + (num(r_10814) * 0.35))), Value((num(r_10814) * 0.32)), Value(0.0), Value(G.TAU15_727)}; invoke(t9702, NM(158), SITE(6333), t9703, uint32_t(5)); }); });
(void)({ const Value t9704 = TX(549); set(c2_10639, NM(49), t9704, SITE(6334)); t9704; });
(void)({ const Value t9705 = c2_10639; invoke(t9705, NM(143), SITE(6335), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10661)) {
{
Value r_10815 = ({ const Value t9706[] = {Value((hr_10716 * 1.6)), Value((num(add(Value(X02_10727), bl_10725)) * 0.8))}; call(G.max3_731, undefined, t9706, uint32_t(2)); });
(void)({ const Value t9707 = c2_10639; invoke(t9707, NM(141), SITE(6336), nullptr, uint32_t(0)); });
(void)({ const Value t9708 = c2_10639; ({ const Value t9709[] = {Value((num(bl_10725) * 0.3)), Value(0.0), r_10815, Value(0.0), Value(G.TAU15_727)}; invoke(t9708, NM(158), SITE(6337), t9709, uint32_t(5)); }); });
(void)({ const Value t9710 = TX(509); set(c2_10639, NM(49), t9710, SITE(6338)); t9710; });
(void)({ const Value t9711 = c2_10639; invoke(t9711, NM(143), SITE(6339), nullptr, uint32_t(0)); });
(void)({ const Value t9712 = TX(317); set(c2_10639, NM(140), t9712, SITE(6340)); t9712; });
(void)({ const Value t9714 = ({ const Value t9713[] = {Value(0.01), Value((0.8 / m3_10646))}; call(G.max3_731, undefined, t9713, uint32_t(2)); }); set(c2_10639, NM(144), t9714, SITE(6341)); t9714; });
(void)({ const Value t9715 = c2_10639; invoke(t9715, NM(145), SITE(6342), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9716 = c2_10639; invoke(t9716, NM(61), SITE(6343), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9717 = suit2_10661; !truthy(t9717) ? t9717 : Value(!truthy(w_10657)); }))) {
{
Value p_10816 = ({ double t9718 = ((-num(a2_10673)) * 0.4); f653(Value(t9718), Value((num(b_10674) * 0.9)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value r_10817 = ({ double t9719 = (num(a2_10673) * 0.15); f653(Value(t9719), Value((num(b_10674) * 1.0)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9720 = c2_10639; invoke(t9720, NM(141), SITE(6344), nullptr, uint32_t(0)); });
(void)({ const Value t9721 = c2_10639; ({ Arr* t9722 = array(1); spread(t9722, p_10816); const Value t9722r = invoke(t9721, NM(148), SITE(6345), t9722->a, uint32_t(t9722->n)); keep(t9722); t9722r; }); });
(void)({ const Value t9723 = c2_10639; ({ Arr* t9724 = array(1); spread(t9724, r_10817); const Value t9724r = invoke(t9723, NM(147), SITE(6346), t9724->a, uint32_t(t9724->n)); keep(t9724); t9724r; }); });
(void)({ const Value t9725 = get(suit2_10661, NM(129), SITE(6347)); set(c2_10639, NM(140), t9725, SITE(6348)); t9725; });
(void)({ const double t9726 = ((0.05 * num(H6_10648)) + 0.01); set(c2_10639, NM(144), Value(t9726), SITE(6349)); t9726; });
(void)({ const Value t9727 = c2_10639; invoke(t9727, NM(145), SITE(6350), nullptr, uint32_t(0)); });
}
}
if (less(w_10657, Value(0.02), 1)) {
(void)f657(false, L2_10704, rise_10707, S110_10710, a2_10673, flare_10677, ph1_10708, ph2_10709, w_10657, b_10674, F6_10712, q2_10645, S210_10711, c2_10639, near13_10653, back4_10666, fine_10652, tipc_10667, lw_10655, al_10695, line8_10656, o_10644);
}
(void)({ const Value t9728 = c2_10639; invoke(t9728, NM(61), SITE(6351), nullptr, uint32_t(0)); });
return undefined;
}
// function 25338
Value w677(const Call& c) { (void)c;   const Value base9_10859 = c.fn->held_()[0]; Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10883 = c.fn->held_()[2]; const Value fine_10862 = c.fn->held_()[3]; const double walks_10855 = num(c.fn->held_()[4]);   
(void)({ const Value t10373 = base9_10859; set(c2_10849->v, NM(49), t10373, SITE(6636)); t10373; });
(void)({ const Value t10374 = c2_10849->v; ({ const Value t10375[] = {body3_10883}; invoke(t10374, NM(143), SITE(6637), t10375, uint32_t(1)); }); });
if (truthy(fine_10862)) {
{
Value g_10931 = ({ const Value t10376 = c2_10849->v; ({ const Value t10377[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10855) ? 0.24 : 0.0))}; invoke(t10376, NM(233), SITE(6638), t10377, uint32_t(4)); }); });
(void)({ const Value t10378 = g_10931; ({ const Value t10379[] = {Value(0.0), TX(572)}; invoke(t10378, NM(234), SITE(6639), t10379, uint32_t(2)); }); });
(void)({ const Value t10380 = g_10931; ({ const Value t10381[] = {Value(0.4), TX(489)}; invoke(t10380, NM(234), SITE(6640), t10381, uint32_t(2)); }); });
(void)({ const Value t10382 = g_10931; ({ const Value t10383[] = {Value(1.0), TX(573)}; invoke(t10382, NM(234), SITE(6641), t10383, uint32_t(2)); }); });
(void)({ const Value t10384 = g_10931; set(c2_10849->v, NM(49), t10384, SITE(6642)); t10384; });
(void)({ const Value t10385 = c2_10849->v; ({ const Value t10386[] = {body3_10883}; invoke(t10385, NM(143), SITE(6643), t10386, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27118
Value w735(const Call& c) { (void)c;   const Value a2_11409 = c.fn->held_()[0]; const Value H6_11408 = c.fn->held_()[1];  Value __11435 = c[0]; Value e_11436 = c[1]; 
return listed({listed({add(a2_11409, Value((num(add(e_11436, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_11409, Value((num(add(e_11436, Value(1.0))) * 1.4))), H6_11408})});
}
// function 28379
Value w843(const Call& c) { (void)c;     Value v_11997 = c[0]; 
return Value((num(v_11997) * 0.8));
}
// function 28879
Value w887(const Call& c) { (void)c;     Value a2_12130 = c[0]; 
return Value(({ const double t13953 = (-1.0); set(a2_12130, NM(96), Value(t13953), SITE(8853)); t13953; }));
}
// function 29341
Value w967(const Call& c) { (void)c;     Value q2_12288 = c[0]; 
return Value(({ const bool t14927 = true; set(q2_12288, NM(908), Value(t14927), SITE(9531)); t14927; }));
}
// function 30182
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12562 = c[0]; 
Value l_12563 = ({ const Value t16844[] = {S37_12562, TX(674), Value(3.0)}; call(G.group2_971, undefined, t16844, uint32_t(3)); });
(void)(co_await Each{({ const Value t16845 = S37_12562; ({ Arr* t16846 = array(1); spread(t16846, ({ const Value t16847 = l_12563; ({ const Value t16848[] = {Value(function(w1091, "", 2, {S37_12562}, 2))}; invoke(t16847, NM(41), SITE(10790), t16848, uint32_t(1)); }); })); const Value t16846r = invoke(t16845, NM(240), SITE(10791), t16846->a, uint32_t(t16846->n)); keep(t16846); t16846r; }); })});
(void)({ const Value t16849 = l_12563; ({ const Value t16850[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16849, NM(12), SITE(10792), t16850, uint32_t(1)); }); });
Value u_12564 = ({ const Value t16851 = S37_12562; ({ const Value t16852[] = {TX(1121), add(get(S37_12562, NM(0), SITE(10793)), Value(14.0)), Value(26.8), made(SHAPE(232), {Value(13.0), Value(20.0)})}; invoke(t16851, NM(907), SITE(10794), t16852, uint32_t(4)); }); });
double t_12565 = 0.0;
(void)(co_await Each{({ const Value t16853 = S37_12562; ({ const Value t16854[] = {Value(1.0)}; invoke(t16853, NM(835), SITE(10795), t16854, uint32_t(1)); }); })});
(void)({ const Value t16855 = l_12563; ({ const Value t16856[] = {Value(function(w1093, "", 1, {}, 2))}; invoke(t16855, NM(12), SITE(10796), t16856, uint32_t(1)); }); });
(void)({ const Value t16857 = S37_12562; ({ const Value t16858[] = {TX(976), Value((-14.0)), element(l_12563, 0.0)}; invoke(t16857, NM(882), SITE(10797), t16858, uint32_t(3)); }); });
while ((t_12565 < 1.0)) {
{
(void)(t_12565 = ({ double t16859 = t_12565; (t16859 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16862 = ({ double t16861 = ({ Value t16860 = add(get(S37_12562, NM(0), SITE(10798)), Value(14.0)); (num(t16860) - (22.0 * t_12565)); }); (t16861 + (2.0 * std::sin((t_12565 * 9.0)))); }); set(u_12564, NM(0), Value(t16862), SITE(10799)); t16862; });
(void)({ const double t16864 = ({ double t16863 = (13.0 + (2.0 * std::sin((t_12565 * 14.0)))); (t16863 + ((t_12565 > 0.85) ? ((t_12565 - 0.85) * 90.0) : 0.0)); }); set(u_12564, NM(616), Value(t16864), SITE(10800)); t16864; });
}
}
(void)({ const bool t16865 = true; set(u_12564, NM(908), Value(t16865), SITE(10801)); t16865; });
(void)({ const Value t16866 = l_12563; ({ const Value t16867[] = {Value(function(w1094, "", 1, {}, 2))}; invoke(t16866, NM(12), SITE(10802), t16867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16868 = S37_12562; ({ const Value t16869[] = {({ const Value t16870 = element(l_12563, 0.0); ({ const Value t16871[] = {TX(916), Value(2.0)}; invoke(t16870, NM(902), SITE(10803), t16871, uint32_t(2)); }); }), ({ const Value t16872 = element(l_12563, 1.0); ({ const Value t16873[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t16872, NM(902), SITE(10804), t16873, uint32_t(3)); }); }), ({ const Value t16874 = element(l_12563, 2.0); ({ const Value t16875[] = {TX(782), Value(3.0)}; invoke(t16874, NM(902), SITE(10805), t16875, uint32_t(2)); }); })}; invoke(t16868, NM(240), SITE(10806), t16869, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16876 = S37_12562; ({ Arr* t16877 = array(1); spread(t16877, ({ const Value t16878 = l_12563; ({ const Value t16879[] = {Value(function(w1095, "", 1, {S37_12562}, 2))}; invoke(t16878, NM(41), SITE(10807), t16879, uint32_t(1)); }); })); const Value t16877r = invoke(t16876, NM(240), SITE(10808), t16877->a, uint32_t(t16877->n)); keep(t16877); t16877r; }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30202
Value w1095(const Call& c) { (void)c;   const Value S37_12562 = c.fn->held_()[0];  Value a2_12571 = c[0]; 
return ({ const Value t16887 = a2_12571; ({ const Value t16888[] = {Value((-1.0)), made(SHAPE(185), {({ const Value t16889 = S37_12562; ({ const Value t16890[] = {Value(0.5)}; invoke(t16889, NM(584), SITE(10816), t16890, uint32_t(1)); }); })})}; invoke(t16887, NM(904), SITE(10817), t16888, uint32_t(2)); }); });
}
// function 30312
Value w1117(const Call& c) { (void)c;   const Value n3_12601 = c.fn->held_()[0]; const Value l_12602 = c.fn->held_()[1];  Value a2_12618 = c[0]; 
(void)({ const double t17239 = 0.0; set(a2_12618, NM(438), Value(t17239), SITE(11072)); t17239; });
(void)({ const Value t17240 = ((equal(n3_12601, Value(1.0)) || !equal(a2_12618, element(l_12602, 0.0))) ? TX(1132) : TX(1128)); set(a2_12618, NM(10), t17240, SITE(11073)); t17240; });
return undefined;
}
// function 30778
static Sleeper g1159(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12707 = c[0]; 
Value D9_12708 = ({ const Value t18077[] = {S37_12707}; call(G.door_970, undefined, t18077, uint32_t(1)); }); Value g_12709 = ({ const Value t18078 = S37_12707; ({ const Value t18079[] = {TX(986), null, made(SHAPE(193), {Value((num(element(get(S37_12707, NM(296), SITE(11668)), 0.0)) - 3.0)), get(G.Z_986, NM(93), SITE(11669)), Value(1.15), Value(3.0)})}; invoke(t18078, NM(901), SITE(11670), t18079, uint32_t(3)); }); });
(void)({ const double t18080 = 1.0; set(g_12709, NM(96), Value(t18080), SITE(11671)); t18080; });
(void)({ const Value t18081 = S37_12707; ({ const Value t18082[] = {({ const Value t18083 = g_12709; ({ const Value t18084[] = {Value((num(D9_12708) - 2.2)), get(G.Z_986, NM(93), SITE(11672)), made(SHAPE(175), {Value(0.8)})}; invoke(t18083, NM(898), SITE(11673), t18084, uint32_t(3)); }); })}; invoke(t18081, NM(291), SITE(11674), t18082, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18085 = S37_12707; ({ const Value t18086[] = {Value(6.0)}; invoke(t18085, NM(835), SITE(11675), t18086, uint32_t(1)); }); })});
Value a2_12710 = ({ const Value t18087 = S37_12707; ({ const Value t18088[] = {TX(674), TX(677)}; invoke(t18087, NM(900), SITE(11676), t18088, uint32_t(2)); }); });
(void)({ const Value t18089 = TX(613); set(a2_12710, NM(10), t18089, SITE(11677)); t18089; });
(void)(co_await Each{({ const Value t18090 = a2_12710; ({ const Value t18091[] = {D9_12708, get(G.Z_986, NM(93), SITE(11678))}; invoke(t18090, NM(898), SITE(11679), t18091, uint32_t(2)); }); })});
(void)({ const double t18092 = (-1.0); set(a2_12710, NM(96), Value(t18092), SITE(11680)); t18092; });
(void)(co_await Each{({ const Value t18093 = a2_12710; ({ const Value t18094[] = {TX(664), Value(4.0), made(SHAPE(98), {TX(613)})}; invoke(t18093, NM(902), SITE(11681), t18094, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18095 = S37_12707; ({ const Value t18096[] = {Value(function(w1160, "", 0, {g_12709}, 2)), Value(40.0)}; invoke(t18095, NM(915), SITE(11682), t18096, uint32_t(2)); }); })});
(void)({ const Value t18097 = S37_12707; ({ const Value t18098[] = {TX(986), Value((-8.0)), g_12709}; invoke(t18097, NM(882), SITE(11683), t18098, uint32_t(3)); }); });
(void)({ const Value t18099 = ({ 0.0; undefined; }); set(a2_12710, NM(10), t18099, SITE(11684)); t18099; });
(void)({ const Value t18100 = S37_12707; ({ const Value t18101[] = {TX(976), Value((-8.0)), a2_12710}; invoke(t18100, NM(882), SITE(11685), t18101, uint32_t(3)); }); });
(void)({ const Value t18102 = TX(940); set(a2_12710, NM(95), t18102, SITE(11686)); t18102; });
(void)(co_await Each{({ const Value t18103 = S37_12707; ({ const Value t18104[] = {Value(0.8)}; invoke(t18103, NM(835), SITE(11687), t18104, uint32_t(1)); }); })});
if (truthy(get(get(S37_12707, NM(852), SITE(11688)), NM(398), SITE(11689)))) {
(void)({ const Value t18105 = S37_12707; ({ const Value t18106[] = {({ const Value t18107 = Value(function(w1161, "", 0, {a2_12710, D9_12708}, 0)); call(t18107, undefined, nullptr, uint32_t(0)); })}; invoke(t18105, NM(291), SITE(11690), t18106, uint32_t(1)); }); });
} else {
(void)({ const bool t18108 = true; set(a2_12710, NM(931), Value(t18108), SITE(11691)); t18108; });
}
(void)({ const Value t18109 = S37_12707; ({ const Value t18110[] = {TX(1126), Value((-12.0)), a2_12710}; invoke(t18109, NM(882), SITE(11692), t18110, uint32_t(3)); }); });
Value l_12711 = listed({({ const Value t18111 = S37_12707; ({ const Value t18112[] = {TX(674), TX(32)}; invoke(t18111, NM(900), SITE(11693), t18112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18113 = element(l_12711, 0.0); ({ const Value t18114[] = {add(D9_12708, Value(4.0)), get(G.Z_986, NM(93), SITE(11694))}; invoke(t18113, NM(898), SITE(11695), t18114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18115 = element(l_12711, 0.0); ({ const Value t18116[] = {TX(610), Value(4.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18115, NM(902), SITE(11696), t18116, uint32_t(3)); }); })});
Value w_12712 = ({ const Value t18117 = S37_12707; ({ const Value t18118[] = {({ Obj* t18119 = object(6); copyInto(t18119, ({ const Value t18120 = S37_12707; ({ const Value t18121[] = {TX(662)}; invoke(t18120, NM(889), SITE(11697), t18121, uint32_t(1)); }); })); t18119->put(NM(112), TX(1142)); t18119->put(NM(113), TX(1143)); t18119->put(NM(125), Value(2.0)); t18119->put(NM(126), TX(1143)); t18119->put(NM(121), Value(1.0)); Value{t18119}; }), TX(35)}; invoke(t18117, NM(900), SITE(11698), t18118, uint32_t(2)); }); });
(void)({ const Value t18122 = TX(815); set(w_12712, NM(10), t18122, SITE(11699)); t18122; });
(void)(co_await Each{({ const Value t18123 = w_12712; ({ const Value t18124[] = {Value((num(get(g_12709, NM(0), SITE(11700))) - 2.4)), get(G.Z_986, NM(93), SITE(11701))}; invoke(t18123, NM(898), SITE(11702), t18124, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18125 = w_12712; ({ const Value t18126[] = {TX(779), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18125, NM(902), SITE(11703), t18126, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18127 = w_12712; ({ const Value t18128[] = {TX(917), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18127, NM(902), SITE(11704), t18128, uint32_t(3)); }); })});
(void)({ const Value t18129 = S37_12707; ({ const Value t18130[] = {TX(1135), Value((-12.0)), g_12709}; invoke(t18129, NM(882), SITE(11705), t18130, uint32_t(3)); }); });
(void)({ const double t18131 = (-1.0); set(g_12709, NM(96), Value(t18131), SITE(11706)); t18131; });
(void)(co_await Each{({ const Value t18132 = S37_12707; ({ const Value t18133[] = {({ const Value t18134 = w_12712; ({ const Value t18135[] = {Value((num(element(get(S37_12707, NM(296), SITE(11707)), 0.0)) - 4.0)), get(G.Z_986, NM(93), SITE(11708)), made(SHAPE(175), {Value(0.9)})}; invoke(t18134, NM(898), SITE(11709), t18135, uint32_t(3)); }); }), ({ const Value t18136 = Value(function(w1162, "", 0, {S37_12707, g_12709}, 0)); call(t18136, undefined, nullptr, uint32_t(0)); })}; invoke(t18132, NM(240), SITE(11710), t18133, uint32_t(2)); }); })});
(void)({ const bool t18138 = ({ const bool t18137 = true; set(w_12712, NM(908), Value(t18137), SITE(11711)); t18137; }); set(g_12709, NM(908), Value(t18138), SITE(11712)); t18138; });
(void)({ const bool t18139 = false; set(a2_12710, NM(931), Value(t18139), SITE(11713)); t18139; });
(void)({ const double t18140 = 0.0; set(a2_12710, NM(438), Value(t18140), SITE(11714)); t18140; });
(void)(co_await Each{({ const Value t18141 = a2_12710; ({ const Value t18142[] = {add(D9_12708, Value(0.6)), get(G.Z_986, NM(93), SITE(11715))}; invoke(t18141, NM(898), SITE(11716), t18142, uint32_t(2)); }); })});
(void)({ const Value t18143 = S37_12707; ({ const Value t18144[] = {TX(955), Value((-14.0)), a2_12710}; invoke(t18143, NM(882), SITE(11717), t18144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18145 = S37_12707; ({ const Value t18146[] = {({ const Value t18147 = a2_12710; ({ const Value t18148[] = {TX(964), Value(3.0)}; invoke(t18147, NM(902), SITE(11718), t18148, uint32_t(2)); }); }), ({ const Value t18149 = element(l_12711, 0.0); ({ const Value t18150[] = {TX(806), Value(2.0)}; invoke(t18149, NM(902), SITE(11719), t18150, uint32_t(2)); }); })}; invoke(t18145, NM(240), SITE(11720), t18146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18151 = S37_12707; ({ const Value t18152[] = {({ const Value t18153 = a2_12710; ({ const Value t18154[] = {Value(1.0)}; invoke(t18153, NM(904), SITE(11721), t18154, uint32_t(1)); }); }), ({ const Value t18155 = element(l_12711, 0.0); ({ const Value t18156[] = {Value(1.0)}; invoke(t18155, NM(904), SITE(11722), t18156, uint32_t(1)); }); })}; invoke(t18151, NM(240), SITE(11723), t18152, uint32_t(2)); }); })});
co_return undefined;
}
Value w1159(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1159(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30951
static Sleeper g1177(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12746 = c[0]; 
Value v_12747 = (co_await Each{({ const Value t18415 = S37_12746; ({ const Value t18416[] = {made(SHAPE(239), {TX(1098), TX(1150)})}; invoke(t18415, NM(910), SITE(11922), t18416, uint32_t(1)); }); })});
if (!truthy(v_12747)) {
co_return undefined;
}
Value l_12748 = Value(array());
{ Box* i_12749 = box(Value(0.0));
for (bool t18417 = false;; t18417 = true) { if (t18417) { i_12749 = box(i_12749->v); (i_12749->v = Value((num(i_12749->v) + 1.0)));
 } if (!less(i_12749->v, Value(7.0), 0)) break;
{
Value a2_12750 = ({ const Value t18418 = S37_12746; ({ const Value t18419[] = {({ const Value t18420 = S37_12746; ({ const Value t18421[] = {({ const Value t18422 = S37_12746; ({ const Value t18423[] = {TX(934), TX(711), TX(708), TX(662), TX(876), TX(661)}; invoke(t18422, NM(899), SITE(11923), t18423, uint32_t(6)); }); })}; invoke(t18420, NM(889), SITE(11924), t18421, uint32_t(1)); }); }), Value(({ Value t18424 = add(get(v_12747, NM(0), SITE(11925)), Value(0.1)); (num(t18424) - (num(i_12749->v) * 0.08)); })), get(v_12747, NM(91), SITE(11926))}; invoke(t18418, NM(427), SITE(11927), t18419, uint32_t(3)); }); });
(void)({ const Value t18425 = l_12748; ({ const Value t18426[] = {a2_12750}; invoke(t18425, NM(5), SITE(11928), t18426, uint32_t(1)); }); });
(void)({ const Value t18427 = S37_12746; ({ const Value t18428[] = {({ const Value t18429 = Value(function(w1178, "", 0, {a2_12750, v_12747, Value(reinterpret_cast<uint64_t>(i_12749), 0), S37_12746}, 0)); call(t18429, undefined, nullptr, uint32_t(0)); })}; invoke(t18427, NM(291), SITE(11929), t18428, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18430 = S37_12746; ({ const Value t18431[] = {Value(0.8)}; invoke(t18430, NM(835), SITE(11930), t18431, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18432 = S37_12746; ({ const Value t18433[] = {TX(948), Value((-14.0)), element(l_12748, 1.0)}; invoke(t18432, NM(882), SITE(11931), t18433, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18434 = S37_12746; ({ const Value t18435[] = {Value(17.0)}; invoke(t18434, NM(835), SITE(11932), t18435, uint32_t(1)); }); })});
for (Walk t18436(l_12748); t18436.next();) { Value a2_12751 = t18436.now();
(void)({ const Value t18437 = S37_12746; ({ const Value t18438[] = {({ const Value t18439 = Value(function(w1179, "", 0, {a2_12751, v_12747}, 0)); call(t18439, undefined, nullptr, uint32_t(0)); })}; invoke(t18437, NM(291), SITE(11933), t18438, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18440 = S37_12746; ({ const Value t18441[] = {Value(function(w1180, "", 0, {l_12748}, 2)), Value(20.0)}; invoke(t18440, NM(915), SITE(11934), t18441, uint32_t(2)); }); })});
(void)({ const Value t18442 = v_12747; invoke(t18442, NM(912), SITE(11935), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18443 = S37_12746; ({ const Value t18444[] = {Value(1.2)}; invoke(t18443, NM(835), SITE(11936), t18444, uint32_t(1)); }); })});
(void)({ const Value t18445 = v_12747; invoke(t18445, NM(913), SITE(11937), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 32510
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13250 = c[0]; Value car3_13251 = c[1]; 
(void)(co_await Each{({ const Value t21611 = S37_13250; ({ const Value t21612[] = {({ const Value t21613 = S37_13250; ({ const Value t21614[] = {Value(2.0), Value(6.0)}; invoke(t21613, NM(97), SITE(13944), t21614, uint32_t(2)); }); })}; invoke(t21611, NM(835), SITE(13945), t21612, uint32_t(1)); }); })});
Value o_13252 = ({ const Value t21615 = car3_13251; ({ const Value t21616[] = {({ const Value t21617 = S37_13250; ({ const Value t21618[] = {TX(876), TX(662), TX(708), TX(661)}; invoke(t21617, NM(899), SITE(13946), t21618, uint32_t(4)); }); }), Value(0.8)}; invoke(t21615, NM(904), SITE(13947), t21616, uint32_t(2)); }); }); Value L2_13253 = get(get(S37_13250, NM(919), SITE(13948)), NM(63), SITE(13949)); Value k_13254 = (truthy(({ const Value t21622 = S37_13250; ({ const Value t21623[] = {Value(0.8)}; invoke(t21622, NM(584), SITE(13951), t21623, uint32_t(1)); }); })) ? ({ const Value t21619[] = {S37_13250}; call(G.breed_989, undefined, t21619, uint32_t(1)); }) : ({ const Value t21620 = S37_13250; ({ const Value t21621[] = {((equal(L2_13253, TX(19)) || equal(L2_13253, TX(12))) ? listed({TX(686), TX(900), TX(710), TX(707)}) : (equal(L2_13253, TX(643)) ? listed({TX(900), TX(707), TX(710), TX(900)}) : (equal(L2_13253, TX(60)) ? listed({TX(1018), TX(900), TX(1019), TX(1020)}) : (equal(L2_13253, TX(10)) ? listed({TX(590), TX(900), TX(1010), TX(707)}) : (equal(L2_13253, TX(11)) ? listed({TX(1011), TX(900), TX(1289), TX(686)}) : listed({TX(686), TX(1018), TX(900)}))))))}; invoke(t21620, NM(899), SITE(13950), t21621, uint32_t(1)); }); })); Value d_13255 = ({ const Value t21624 = S37_13250; ({ const Value t21625[] = {k_13254, o_13252}; invoke(t21624, NM(901), SITE(13952), t21625, uint32_t(2)); }); }); Value spot6_13256 = ({ const Value t21626 = S37_13250; ({ const Value t21627[] = {Value(({ Value t21630 = get(car3_13251, NM(0), SITE(13953)); (num(t21630) - num(({ const Value t21628 = S37_13250; ({ const Value t21629[] = {Value(3.0), Value(7.0)}; invoke(t21628, NM(97), SITE(13954), t21629, uint32_t(2)); }); }))); })), ({ Value t21633 = get(car3_13251, NM(0), SITE(13955)); add(t21633, ({ const Value t21631 = S37_13250; ({ const Value t21632[] = {Value(3.0), Value(7.0)}; invoke(t21631, NM(97), SITE(13956), t21632, uint32_t(2)); }); })); })}; invoke(t21626, NM(899), SITE(13957), t21627, uint32_t(2)); }); }); Value z_13257 = (truthy(({ const Value t21634 = S37_13250; ({ const Value t21635[] = {Value(0.6)}; invoke(t21634, NM(584), SITE(13960), t21635, uint32_t(1)); }); })) ? get(G.Z_986, NM(953), SITE(13958)) : get(G.Z_986, NM(513), SITE(13959)));
if (truthy(({ const Value t21636 = S37_13250; ({ const Value t21637[] = {Value(0.4)}; invoke(t21636, NM(584), SITE(13961), t21637, uint32_t(1)); }); }))) {
(void)({ const Value t21638[] = {S37_13250, d_13255}; call(G.bark_990, undefined, t21638, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21639 = o_13252; ({ const Value t21640[] = {(equal(z_13257, get(G.Z_986, NM(513), SITE(13962))) ? Value((less(spot6_13256, Value(0.0), 0) ? Jmin(num(spot6_13256), (-12.0)) : Jmax(num(spot6_13256), 17.5))) : spot6_13256), z_13257}; invoke(t21639, NM(898), SITE(13963), t21640, uint32_t(2)); }); })});
(void)({ const Value t21641 = TX(49); set(o_13252, NM(95), t21641, SITE(13964)); t21641; });
(void)({ const Value t21642 = TX(49); set(o_13252, NM(10), t21642, SITE(13965)); t21642; });
(void)(co_await Each{({ const Value t21643[] = {S37_13250, d_13255, ({ const Value t21644 = S37_13250; ({ const Value t21645[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21644, NM(899), SITE(13966), t21645, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t21643, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21646[] = {S37_13250, d_13255}; call(G.pee_5574, undefined, t21646, uint32_t(2)); })});
if (truthy(({ const Value t21647 = S37_13250; ({ const Value t21648[] = {Value(0.4)}; invoke(t21647, NM(584), SITE(13967), t21648, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21649[] = {S37_13250, d_13255, Value(1.0)}; call(G.sniff_5573, undefined, t21649, uint32_t(3)); })});
Value p_13258 = (co_await Each{({ const Value t21650[] = {S37_13250, d_13255, Value((truthy(({ const Value t21651 = G.SMALL_988; ({ const Value t21652[] = {k_13254}; invoke(t21651, NM(10), SITE(13968), t21652, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5575, undefined, t21650, uint32_t(3)); })});
(void)({ const Value t21653 = TX(51); set(o_13252, NM(95), t21653, SITE(13969)); t21653; });
(void)({ const Value t21654 = ({ 0.0; undefined; }); set(o_13252, NM(10), t21654, SITE(13970)); t21654; });
(void)(co_await Each{({ const Value t21655[] = {S37_13250, o_13252, p_13258}; call(G.pickup_5576, undefined, t21655, uint32_t(3)); })});
}
}
(void)({ const Value t21656 = TX(51); set(o_13252, NM(95), t21656, SITE(13971)); t21656; });
(void)({ const Value t21657 = ({ 0.0; undefined; }); set(o_13252, NM(10), t21657, SITE(13972)); t21657; });
(void)({ const bool t21658 = false; set(d_13255, NM(903), Value(t21658), SITE(13973)); t21658; });
if (truthy(({ const Value t21659 = S37_13250; ({ const Value t21660[] = {Value(0.35)}; invoke(t21659, NM(584), SITE(13974), t21660, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21661 = o_13252; ({ const Value t21662[] = {add(get(car3_13251, NM(0), SITE(13975)), Value(1.8)), get(car3_13251, NM(91), SITE(13976))}; invoke(t21661, NM(898), SITE(13977), t21662, uint32_t(2)); }); })});
Value b_13259 = ({ const Value t21663 = S37_13250; ({ const Value t21664[] = {TX(822), add(get(o_13252, NM(0), SITE(13978)), Value(0.6)), Value((num(get(o_13252, NM(88), SITE(13979))) - 0.05))}; invoke(t21663, NM(907), SITE(13980), t21664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21665 = o_13252; ({ const Value t21666[] = {TX(335), Value(1.2), made(SHAPE(98), {TX(804)})}; invoke(t21665, NM(902), SITE(13981), t21666, uint32_t(3)); }); })});
(void)({ const bool t21667 = true; set(d_13255, NM(903), Value(t21667), SITE(13982)); t21667; });
(void)(co_await Each{({ const Value t21668 = d_13255; ({ const Value t21669[] = {Value((num(get(b_13259, NM(0), SITE(13983))) - 0.5)), Value((num(get(o_13252, NM(88), SITE(13984))) - 0.06))}; invoke(t21668, NM(898), SITE(13985), t21669, uint32_t(2)); }); })});
(void)({ const double t21670 = 1.0; set(d_13255, NM(96), Value(t21670), SITE(13986)); t21670; });
(void)({ const double t21671 = 0.9; set(d_13255, NM(738), Value(t21671), SITE(13987)); t21671; });
(void)({ const Value t21672 = S37_13250; ({ const Value t21673[] = {TX(903), Value((-26.0)), d_13255}; invoke(t21672, NM(882), SITE(13988), t21673, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21674 = o_13252; ({ const Value t21675[] = {TX(752), ({ const Value t21676 = S37_13250; ({ const Value t21677[] = {Value(4.0), Value(8.0)}; invoke(t21676, NM(97), SITE(13989), t21677, uint32_t(2)); }); })}; invoke(t21674, NM(902), SITE(13990), t21675, uint32_t(2)); }); })});
(void)({ const double t21678 = 0.0; set(d_13255, NM(738), Value(t21678), SITE(13991)); t21678; });
(void)({ const bool t21679 = false; set(d_13255, NM(903), Value(t21679), SITE(13992)); t21679; });
(void)({ const bool t21680 = true; set(b_13259, NM(908), Value(t21680), SITE(13993)); t21680; });
}
}
(void)(co_await Each{({ const Value t21681 = car3_13251; ({ const Value t21682[] = {o_13252, Value(0.8)}; invoke(t21681, NM(911), SITE(13994), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 33583
Value f1345(Value id_13279, double r_13280, Value o_13281, Value f3_13282, Value P14_13270, Value MO_13271) { 
return ({ const Value t21723[] = {id_13279, Value(r_13280), ({ Obj* t21724 = object(5); t21724->put(NM(880), MO_13271); t21724->put(NM(299), Value(1.0)); t21724->put(NM(470), Value(1.0)); t21724->put(NM(468), Value(true)); copyInto(t21724, o_13281); Value{t21724}; }), f3_13282}; call(P14_13270, undefined, t21723, uint32_t(4)); });
}
// function 33692
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13331 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22026 = a2_13331; ({ const Value t22027[] = {TX(949), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22026, NM(902), SITE(14209), t22027, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_13331; ({ const Value t22029[] = {Value((-1.0)), G.slow2_996}; invoke(t22028, NM(904), SITE(14210), t22029, uint32_t(2)); }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// plate 38946
Value f1518(Value c2_14301, Value q2_14302, Value A3_14303, Value tone3_14304) { 
const Value t24584 = listOf(get(q2_14302, NM(33), SITE(16108))); Value y02_14305 = element(t24584, 0.0); Value y12_14306 = element(t24584, 1.0); Value g_14307 = ({ const Value t24585 = c2_14301; ({ const Value t24586[] = {Value(0.0), y12_14306, Value(0.0), y02_14305}; invoke(t24585, NM(233), SITE(16109), t24586, uint32_t(4)); }); });
for (Walk t24587(listed({listed({Value(0.0), TX(1370)}), listed({Value(0.3), TX(1371)}), listed({Value(0.5), TX(1372)}), listed({Value(0.6), TX(1373)}), listed({Value(0.78), TX(1374)}), listed({Value(1.0), TX(1375)})})); t24587.next();) { const Value t24588 = listOf(t24587.now()); Value t_14308 = element(t24588, 0.0); Value n3_14309 = element(t24588, 1.0);
(void)({ const Value t24589 = g_14307; ({ const Value t24590[] = {t_14308, ({ const Value t24591[] = {n3_14309}; call(tone3_14304, undefined, t24591, uint32_t(1)); })}; invoke(t24589, NM(234), SITE(16110), t24590, uint32_t(2)); }); });
}
(void)({ const Value t24592 = A3_14303; set(c2_14301, NM(163), t24592, SITE(16111)); t24592; });
(void)({ const Value t24593 = g_14307; set(c2_14301, NM(49), t24593, SITE(16112)); t24593; });
(void)({ const Value t24594 = c2_14301; ({ const Value t24595[] = {get(q2_14302, NM(584), SITE(16113))}; invoke(t24594, NM(143), SITE(16114), t24595, uint32_t(1)); }); });
return undefined;
}
// function 43072
Value w1645(const Call& c) { (void)c;     Value t_15118 = c[0]; 
return ({ const Value t26942 = regex(TX(1573), ""); ({ const Value t26943[] = {t_15118}; invoke(t26942, NM(196), SITE(17856), t26943, uint32_t(1)); }); });
}
// sunAt 46101
Value f1703(Value world_16104, double day17_16105, double el2_16106) { 

return listed({f1705(0.3, 12.5, world_16104, day17_16105, el2_16106), f1705(12.5, 23.9, world_16104, day17_16105, el2_16106)});
}
// function 50059
Value w1815(const Call& c) { (void)c;   const Value z_16853 = c.fn->held_()[0]; const Value w_16854 = c.fn->held_()[1]; const Value noise3_16826 = c.fn->held_()[2]; const Value sd_16830 = c.fn->held_()[3];  Value X_16856 = c[0]; 
return Value(({ double t30055 = (num(z_16853) - num(w_16854)); (t30055 + (0.16 * num(({ const Value t30054[] = {sd_16830, Value((1746.0 + double(i32(num(z_16853)) | i32(0.0)))), Value((num(X_16856) / 23.0))}; call(noise3_16826, undefined, t30054, uint32_t(3)); })))); }));
}
// function 50349
Value w1881(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_17149 = truthy(c.fn->held_()[0]); const double X02_17154 = num(c.fn->held_()[1]); const double soft9_17145 = num(c.fn->held_()[2]); const double W8_17152 = num(c.fn->held_()[3]); const Value hx7_17150 = c.fn->held_()[4]; const double Y02_17155 = num(c.fn->held_()[5]); const double Hh_17153 = num(c.fn->held_()[6]); const Value css11_17117 = c.fn->held_()[7]; const Value mixc14_17118 = c.fn->held_()[8]; const Value BLACK22_17123 = c.fn->held_()[9]; const Value c2_17113 = c.fn->held_()[10]; const double r_17156 = num(c.fn->held_()[11]); const Value L2_17119 = c.fn->held_()[12]; const Value now3_17133 = c.fn->held_()[13];  Value k_17157 = c[0]; Value n3_17158 = c[1]; 
Value cx_17159 = (flat9_17149 ? Value(((X02_17154 + (soft9_17145 / 2.0)) + ((W8_17152 * num(add(n3_17158, Value(0.5)))) / 3.0))) : hx7_17150); double cy_17160 = (flat9_17149 ? (Y02_17155 + (Hh_17153 / 2.0)) : (Y02_17155 + ((Hh_17153 * num(add(n3_17158, Value(0.5)))) / 3.0))); bool on13_17161 = f1878(k_17157, now3_17133);
(void)({ const Value t30432 = (on13_17161 ? ({ const Value t30429[] = {element(G.LAMP3_1458, k_17157)}; call(css11_17117, undefined, t30429, uint32_t(1)); }) : ({ const Value t30430[] = {({ const Value t30431[] = {element(G.LAMP3_1458, k_17157), BLACK22_17123, Value(0.82)}; call(mixc14_17118, undefined, t30431, uint32_t(3)); })}; call(css11_17117, undefined, t30430, uint32_t(1)); })); set(c2_17113, NM(49), t30432, SITE(19803)); t30432; });
(void)({ const Value t30433 = c2_17113; invoke(t30433, NM(141), SITE(19804), nullptr, uint32_t(0)); });
(void)({ const Value t30434 = c2_17113; ({ const Value t30435[] = {cx_17159, Value(cy_17160), Value(r_17156), Value(0.0), Value(7.0)}; invoke(t30434, NM(158), SITE(19805), t30435, uint32_t(5)); }); });
(void)({ const Value t30436 = c2_17113; invoke(t30436, NM(143), SITE(19806), nullptr, uint32_t(0)); });
if (on13_17161) {
{
double R3_17162 = (r_17156 * (3.0 + (4.5 * num(get(L2_17119, NM(189), SITE(19807)))))); Value g_17163 = ({ const Value t30437 = c2_17113; ({ const Value t30438[] = {cx_17159, Value(cy_17160), Value(0.0), cx_17159, Value(cy_17160), Value(R3_17162)}; invoke(t30437, NM(244), SITE(19808), t30438, uint32_t(6)); }); });
(void)({ const Value t30439 = g_17163; ({ const Value t30440[] = {Value(0.0), ({ const Value t30441[] = {element(G.LAMP3_1458, k_17157), Value(0.55)}; call(css11_17117, undefined, t30441, uint32_t(2)); })}; invoke(t30439, NM(234), SITE(19809), t30440, uint32_t(2)); }); });
(void)({ const Value t30442 = g_17163; ({ const Value t30443[] = {Value(0.4), ({ const Value t30444[] = {element(G.LAMP3_1458, k_17157), Value(0.2)}; call(css11_17117, undefined, t30444, uint32_t(2)); })}; invoke(t30442, NM(234), SITE(19810), t30443, uint32_t(2)); }); });
(void)({ const Value t30445 = g_17163; ({ const Value t30446[] = {Value(1.0), ({ const Value t30447[] = {element(G.LAMP3_1458, k_17157), Value(0.0)}; call(css11_17117, undefined, t30447, uint32_t(2)); })}; invoke(t30445, NM(234), SITE(19811), t30446, uint32_t(2)); }); });
(void)({ const Value t30448 = g_17163; set(c2_17113, NM(49), t30448, SITE(19812)); t30448; });
(void)({ const Value t30449 = c2_17113; ({ const Value t30450[] = {Value((num(cx_17159) - R3_17162)), Value((cy_17160 - R3_17162)), Value((2.0 * R3_17162)), Value((2.0 * R3_17162))}; invoke(t30449, NM(243), SITE(19813), t30450, uint32_t(4)); }); });
}
}
return undefined;
}
// rainbow 52320
Value f1935(Value turn5_18074, Box* sky2_17753, Box* here3_17742, Box* L2_17771, Box* sunEl_17754, Value world_17716, Box* s2_17737, Value st4_17717, Box* f3_17735, Box* c2_17714) { Globals& G = *now_; 
Value el2_18075 = get(get(sky2_17753->v, NM(230), SITE(21385)), NM(298), SITE(21386)); double a2_18076 = ({ double t33066 = ({ double t33062 = ({ double t33060 = ({ double t33058 = ({ double t33056 = (1.3 * num(get(here3_17742->v, NM(468), SITE(21387)))); (t33056 * (1.0 - (0.93 * num(({ const Value t33055[] = {get(L2_17771->v, NM(1128), SITE(21388)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t33055, uint32_t(3)); }))))); }); (t33058 * (1.0 - num(({ const Value t33057[] = {get(here3_17742->v, NM(83), SITE(21389)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t33057, uint32_t(3)); })))); }); (t33060 * num(({ const Value t33059[] = {sunEl_17754->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t33059, uint32_t(3)); }))); }); (t33062 * (1.0 - num(({ const Value t33061[] = {sunEl_17754->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t33061, uint32_t(3)); })))); }); (t33066 * num(({ const Value t33063[] = {({ const Value t33064[] = {get(world_17716, NM(86), SITE(21390)), Value(880.0), Value(({ double t33065 = (num(s2_17737->v) / 60000.0); (t33065 + (num(get(st4_17717, NM(104), SITE(21391))) * 0.1)); }))}; call(G.noise_30, undefined, t33064, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t33063, uint32_t(3)); }))); });
if ((a2_18076 < 0.03)) {
return undefined;
}
Value az_18077 = add(get(get(sky2_17753->v, NM(230), SITE(21392)), NM(301), SITE(21393)), Value(M_PI)); Value band5_18078 = listed({listed({Value(42.4), TX(1749)}), listed({Value(41.9), TX(1750)}), listed({Value(41.4), TX(1751)}), listed({Value(40.9), TX(1752)}), listed({Value(40.4), TX(1753)}), listed({Value(39.9), TX(1754)})});
double N8_18079 = 24.0;
(void)({ Value t33068 = c2_17714->v; ({ const double t33067 = Jmax(1.0, ((((num(f3_17735->v) * G.RAD7_1533) * 2.5) / N8_18079) * 1.9)); set(t33068, NM(144), Value(t33067), SITE(21394)); t33067; }); });
{ double n3_18086 = 0.0;
for (; (n3_18086 <= N8_18079); (n3_18086 = (n3_18086 + 1.0))) {
{
const Value t33070 = listOf(f1936(n3_18086, N8_18079, band5_18078)); Value r_18087 = element(t33070, 0.0); Value q2_18088 = element(t33070, 1.0); Value dim10_18089 = element(t33070, 2.0);
(void)({ const Value t33071 = c2_17714->v; invoke(t33071, NM(141), SITE(21395), nullptr, uint32_t(0)); });
bool pen7_18090 = false;
{ double i_18091 = 0.0;
for (; (i_18091 <= 40.0); (i_18091 = (i_18091 + 1.0))) {
{
double t_18092 = ((-1.6) + ((3.2 * i_18091) / 40.0)); double R3_18093 = (num(r_18087) * G.RAD7_1533); double e_18094 = std::asin(num(({ const Value t33073[] = {Value((((-std::sin(num(el2_18075))) * std::cos(R3_18093)) + ((std::cos(num(el2_18075)) * std::sin(R3_18093)) * std::cos(t_18092)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t33073, uint32_t(3)); }))); double da_18095 = std::atan2((std::sin(R3_18093) * std::sin(t_18092)), ((std::cos(R3_18093) * std::cos(num(el2_18075))) + ((std::sin(R3_18093) * std::sin(num(el2_18075))) * std::cos(t_18092)))); Value p_18096 = ((e_18094 > (-0.01)) ? ({ const Value t33074[] = {add(az_18077, Value(da_18095)), Value(e_18094)}; call(turn5_18074, undefined, t33074, uint32_t(2)); }) : null);
if (!truthy(p_18096)) {
{
(void)(pen7_18090 = false);
continue;
}
}
if (pen7_18090) { (void)({ const Value t33075 = c2_17714->v; ({ const Value t33076[] = {element(p_18096, 0.0), element(p_18096, 1.0)}; invoke(t33075, NM(147), SITE(21396), t33076, uint32_t(2)); }); });
 } else { (void)({ const Value t33077 = c2_17714->v; ({ const Value t33078[] = {element(p_18096, 0.0), element(p_18096, 1.0)}; invoke(t33077, NM(148), SITE(21397), t33078, uint32_t(2)); }); });
 }
(void)(pen7_18090 = true);
}
} }
(void)({ Value t33081 = c2_17714->v; ({ const Value t33080 = ({ const Value t33079[] = {q2_18088, Value(((0.22 * a2_18076) * num(dim10_18089)))}; call(G.css_1467, undefined, t33079, uint32_t(2)); }); set(t33081, NM(140), t33080, SITE(21398)); t33080; }); });
(void)({ const Value t33082 = c2_17714->v; invoke(t33082, NM(145), SITE(21399), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 53152
Value f1978(double n3_18429, Value world_17716, Box* i_18413) { Globals& G = *now_; 
return ({ const Value t34000[] = {get(world_17716, NM(86), SITE(21889)), Value((940.0 + n3_18429)), i_18413->v}; call(G.hash_29, undefined, t34000, uint32_t(3)); });
}
// at14 54732
Value f2079(Value z_19185, double d_19186, double z0_19180, Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double wide4_19187 = (1.35 + (1.5 * (1.0 - num(({ const Value t36153[] = {z_19185, Value(z0_19180), Value((z0_19180 + 5.0))}; call(G.ease_28, undefined, t36153, uint32_t(3)); }))))); Value X_19188 = add(get(q2_19179, NM(64), SITE(23154)), Value((d_19186 * wide4_19187))); Value h5_19189 = (less(z_19185, Value(46.0), 0) ? ({ const Value t36154 = world_17716; ({ const Value t36155[] = {X_19188}; invoke(t36154, NM(344), SITE(23155), t36155, uint32_t(1)); }); }) : (less(z_19185, Value(53.0), 0) ? ({ const Value t36156[] = {({ const Value t36157 = world_17716; ({ const Value t36158[] = {X_19188}; invoke(t36157, NM(344), SITE(23156), t36158, uint32_t(1)); }); }), ({ const Value t36159 = land_17732->v; ({ const Value t36160[] = {X_19188, Value(53.0)}; invoke(t36159, NM(6), SITE(23157), t36160, uint32_t(2)); }); }), Value(((num(z_19185) - 46.0) / 7.0))}; call(G.mix_26, undefined, t36156, uint32_t(3)); }) : ({ const Value t36161 = land_17732->v; ({ const Value t36162[] = {X_19188, z_19185}; invoke(t36161, NM(6), SITE(23158), t36162, uint32_t(2)); }); })));
return listed({f2154(X_19188, z_19185, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(h5_19189, z_19185, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// function 55183
Value w2117(const Call& c) { (void)c;     Value a2_19436 = c[0]; Value q2_19437 = c[1]; 
return Value(Jmax(num(a2_19436), num(element(q2_19437, 1.0))));
}
// span6 55449
Value f2146(double z2_19596, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* dz_17727, Box* f3_17735, Box* right_17749) { 
return listed({Value(((num(s2_17737->v) - (({ double t37658 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(24041)))); (t37658 * num(add(Value(z2_19596), dz_17727->v))); }) / num(f3_17735->v))) - 1.0)), add(add(s2_17737->v, Value((({ double t37659 = (num(right_17749->v) - num(carX_17745->v)); (t37659 * num(add(Value(z2_19596), dz_17727->v))); }) / num(f3_17735->v)))), Value(1.0))});
}
// go4 52001
Value f2188(Value K_19816, Value paint4_19813, Value mk_19814) { 
return ({ const Value t37780[] = {K_19816, ({ Value t37782; t37782 = ({ const Value t37783 = mk_19814; if (t37783.none()) goto L37781; ({ const Value t37784[] = {K_19816}; call(t37783, undefined, t37784, uint32_t(1)); }); }); L37781: t37782; })}; call(paint4_19813, undefined, t37780, uint32_t(2)); });
}
// clearOf 52452
bool f2206(Value X_19917, Value r_19918, Box* near13_17854) { 
for (Walk t37962(near13_17854->v); t37962.next();) { Value i_19919 = t37962.now();
if (((({ Value t37964 = get(i_19919, NM(65), SITE(24224)); !equal(t37964, ({ 0.0; undefined; })); }) && !equal(get(i_19919, NM(9), SITE(24225)), TX(40))) ? (less(X_19917, Value((num(get(i_19919, NM(64), SITE(24216))) - num(r_19918))), 1) && less(X_19917, add(get(i_19919, NM(65), SITE(24217)), r_19918), 0)) : (((!equal(get(i_19919, NM(9), SITE(24218)), TX(40)) && !equal(get(i_19919, NM(9), SITE(24219)), TX(165))) || less(Value(std::fabs((num(X_19917) - num(get(i_19919, NM(64), SITE(24220)))))), r_19918, 0)) && ({ double t37963 = std::fabs((num(X_19917) - num(get(i_19919, NM(64), SITE(24221))))); less(Value(t37963), ((equal(get(i_19919, NM(9), SITE(24222)), TX(17)) || equal(get(i_19919, NM(9), SITE(24223)), TX(18))) ? Value(90.0) : r_19918), 0); })))) {
return false;
}
}
return true;
}
Value w2206(const Call& c) { (void)c; Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2206(c[0], c[1], near13_17854)); }
// standing3 52505
Value f2223(double n3_19950, Value z_19951, Value x02_19952, double N8_19953, Value deep5_19954, Box* c2_17714, Box* Y_17870, Box* SP_17813, Box* bot_17748, Box* ROW6_17776, Value trees2_17899, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, Value fronts14_17897, Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* smear_17812, Box* WX_17772, Box* land_17732, Box* blocked_17860, Value st4_17717, Box* PX_17750, Box* PY_17751, Box* bare6_17762, Box* GOLDS_17797, Box* L2_17771, Box* SUN2_17773, Box* SOFT7_17774, Box* onGround_17777, Box* seaNow_17836, Box* CASTS_17775, Box* LEAFS2_17796, Box* autumn2_17761, Box* tone3_17811, Box* frost_17801, Box* ground4_17804, Box* mo_17721, Box* airy2_17809, Box* sunD_17755, Box* white2_17765, Box* line8_17807, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* here3_17742, Box* tunnels_17856, Box* stations_17857, Box* sunX_17756, Box* w_17719, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* k_17734, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* snow2_17763, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
(void)({ const Value t38003 = Value(function(w2224, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), x02_19952, Value(reinterpret_cast<uint64_t>(Y_17870), 0), Value(N8_19953), Value(reinterpret_cast<uint64_t>(SP_17813), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0)}, 2)); set(ROW6_17776->v, NM(38), t38003, SITE(24260)); t38003; });
if (truthy(deep5_19954)) {
} else {
if (truthy(element(G.SLOT_1575, n3_19950))) {
(void)f1982(Value(n3_19950), z_19951, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, world_17716, RG_17728, blocked_17860, st4_17717, PX_17750, PY_17751, bot_17748, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, c2_17714, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, ROW6_17776, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719);
} else {
(void)f1979(Value(n3_19950), z_19951, CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
if (equal(z_19951, Value(150.0))) {
(void)f2008(150.0, false, world_17716, s2_17737, right_17749, carX_17745, dz_17727, f3_17735, box10_17715, tone3_17811, L2_17771, airy2_17809, smear_17812, st4_17717, PX_17750, RG_17728, land_17732, PY_17751, c2_17714, ground4_17804, here3_17742, yh_17747, H0_17744);
}
if (equal(z_19951, Value(68.0))) {
{
(void)f2008(59.0, true, world_17716, s2_17737, right_17749, carX_17745, dz_17727, f3_17735, box10_17715, tone3_17811, L2_17771, airy2_17809, smear_17812, st4_17717, PX_17750, RG_17728, land_17732, PY_17751, c2_17714, ground4_17804, here3_17742, yh_17747, H0_17744);
if (truthy(({ const Value t38004 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(24261)); truthy(t38004) ? t38004 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(24262)); }))) {
{
if (truthy(get(get(world_17716, NM(63), SITE(24263)), NM(1350), SITE(24264)))) { (void)({ const Value t38005 = get(world_17716, NM(63), SITE(24265)); ({ const Value t38006[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t38005, NM(1350), SITE(24266), t38006, uint32_t(1)); }); });
 } else { (void)f1977(f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, world_17716, near13_17854, clearOf_17861, PX_17750, PY_17751, line8_17807, c2_17714, L2_17771, hour_17787, win3_17791, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, kit__17818);
 }
}
}
}
}
return undefined;
}
// function 54577
Value w2241(const Call& c) { (void)c;   const Value RR__17928 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1787(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), RR__17928);
}
// function 55792
Value w2265(const Call& c) { (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_17952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_17954 = c.fn->held_()[6]; Box* T4_17950 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17715 = c.fn->held_()[18]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value world_17716 = c.fn->held_()[20]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[21].b); const Value st4_17717 = c.fn->held_()[22]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t38235 = WX_17772->v; ({ const Value t38236[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(406), {myX_17965->v, carY_17964->v, me_17953->v, zMe_17952->v, len_17733->v, laneZ3_17954, get(T4_17950->v, NM(168), SITE(24434)), Value(Jmax(num(lampK_17781->v), num(highK_17782->v)))})}; invoke(t38235, NM(336), SITE(24435), t38236, uint32_t(2)); }); });
}
// T4 68440
Value f2566(double i_22234, Value T__22230) { 
return element(T__22230, i_22234);
}
// function 71790
Value w2691(const Call& c) { (void)c;   const double X_23258 = num(c.fn->held_()[0]); const Value wide4_23256 = c.fn->held_()[1];  Value q2_23262 = c[0]; 
return Value(((equal(get(q2_23262, NM(9), SITE(28493)), TX(165)) && less(get(q2_23262, NM(88), SITE(28494)), Value(90.0), 0)) && ({ double t44689 = std::fabs(((X_23258 + 2.6) - num(get(q2_23262, NM(64), SITE(28495))))); less(Value(t44689), ({ const Value t44688 = element(wide4_23256, get(q2_23262, NM(149), SITE(28496))); truthy(t44688) ? t44688 : Value(9.0); }), 0); })));
}
// function 74154
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24089 = c.fn->held_()[0];  Value j_24105 = c[0]; 
return ({ const Value t46602[] = {get(get(K_24089, NM(101), SITE(29494)), NM(86), SITE(29495)), Value(2551.0), j_24105}; call(G.hash_29, undefined, t46602, uint32_t(3)); });
}
// over14 80653
Value f2874(Value K_25024, Value n3_25025, Value z_25026, Value i0_25027, Value N8_25028, Value x02_25029, Value dx_25030, Value SP_25031, Value Y_25032) { Globals& G = *now_; 
(void)({ const Value t48330 = G.view6_2365; ({ const Value t48331[] = {K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032}; invoke(t48330, NM(459), SITE(30539), t48331, uint32_t(9)); }); });
Value A3_25033 = ({ Value t48332 = get(K_25024, NM(351), SITE(30540)); element(t48332, get(K_25024, NM(352), SITE(30541))); }); Value B12_25034 = ({ Value t48333 = get(K_25024, NM(351), SITE(30542)); element(t48333, get(K_25024, NM(354), SITE(30543))); });
if (truthy(({ const bool t48334 = (equal(z_25026, Value(95.0)) || equal(z_25026, Value(68.0))); !t48334 ? Value(t48334) : f2875(TX(2048), A3_25033, B12_25034); }))) {
(void)f2664(K_25024, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t48335 = element(G.WET_2410, z_25026); !truthy(t48335) ? t48335 : f2875(TX(2044), A3_25033, B12_25034); }))) {
(void)f2859(K_25024, n3_25025, z_25026, i0_25027, N8_25028, dx_25030);
}
if (truthy(({ const bool t48336 = equal(z_25026, Value(68.0)); !t48336 ? Value(t48336) : f2875(TX(2045), A3_25033, B12_25034); }))) {
(void)f2862(K_25024);
}
if (truthy(({ const Value t48337 = element(G.CANE_2411, z_25026); !truthy(t48337) ? t48337 : f2875(TX(2046), A3_25033, B12_25034); }))) {
(void)f2866(K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032);
}
if (truthy(({ const bool t48338 = ((equal(z_25026, Value(68.0)) || equal(z_25026, Value(150.0))) || equal(z_25026, Value(260.0))); !t48338 ? Value(t48338) : f2875(TX(2047), A3_25033, B12_25034); }))) {
(void)f2872(K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032);
}
if (truthy(({ const bool t48339 = (((equal(z_25026, Value(1800.0)) || equal(z_25026, Value(900.0))) || equal(z_25026, Value(480.0))) || equal(z_25026, Value(260.0))); !t48339 ? Value(t48339) : f2875(TX(1765), A3_25033, B12_25034); }))) {
(void)({ const Value t48340[] = {K_25024, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032}; call(G.skyline3_5792, undefined, t48340, uint32_t(8)); });
}
return undefined;
}
Value w2874(const Call& c) { (void)c;  return Value(f2874(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 80838
Value w2886(const Call& c) { (void)c;     Value v_25170 = c[0]; 
return Value(((num(v_25170) * 0.6) + 70.0));
}
// rockAt 86405
Value f3061(double u_26337, Value mixc14_26320, Value day17_26327) { 
return ({ const Value t51705[] = {({ const Value t51706[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_26337)}; call(mixc14_26320, undefined, t51706, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_26327))))}; call(mixc14_26320, undefined, t51705, uint32_t(3)); });
}
// r 86549
Value f3073(double n3_26402, Value Q_26382, double z_26395, Box* i_26398) { Globals& G = *now_; 
return ({ const Value t51811[] = {get(Q_26382, NM(86), SITE(32568)), Value((7120.0 + n3_26402)), Value(z_26395), i_26398->v}; call(G.hash_29, undefined, t51811, uint32_t(4)); });
}
// bridge 86599
Value f3078(Value K_26442, Value Q_26443, double z_26444) { Globals& G = *now_; 
if (truthy(get(K_26442, NM(1574), SITE(32611)))) {
{
(void)({ const Value t51885 = K_26442; ({ const Value t51886[] = {TX(44), made(SHAPE(470), {Value(z_26444)})}; invoke(t51885, NM(1574), SITE(32612), t51886, uint32_t(2)); }); });
return undefined;
}
}
const Value t51887 = K_26442; needObject(t51887); Value c2_26445 = get(t51887, NM(110), SITE(32613)); Value f3_26446 = get(t51887, NM(166), SITE(32614)); Value dz_26447 = get(t51887, NM(257), SITE(32615)); Value time_26448 = get(t51887, NM(105), SITE(32616)); double m3_26449 = (num(f3_26446) / num(add(Value(z_26444), dz_26447))); const Value t51889 = listOf(({ const Value t51888[] = {K_26442, Value(z_26444), Value(90.0)}; call(G.span3_2576, undefined, t51888, uint32_t(3)); })); Value x02_26450 = element(t51889, 0.0); Value x12_26451 = element(t51889, 1.0); double a2_26452 = Jmax(num(x02_26450), num(({ const Value t51890 = Q_26443; ({ const Value t51891[] = {Value(z_26444)}; invoke(t51890, NM(75), SITE(32617), t51891, uint32_t(1)); }); }))); double b_26453 = Jmin(num(x12_26451), num(({ const Value t51892 = Q_26443; ({ const Value t51893[] = {Value(z_26444)}; invoke(t51892, NM(76), SITE(32618), t51893, uint32_t(1)); }); })));
if ((b_26453 <= a2_26452)) {
return undefined;
}
double S37_26454 = 150.0; double H6_26455 = 13.0; Value st4_26457 = ({ const Value t51894 = K_26442; ({ const Value t51895[] = {({ const Value t51896 = K_26442; ({ const Value t51897[] = {({ const Value t51898 = get(K_26442, NM(154), SITE(32619)); ({ const Value t51899[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t51898, NM(237), SITE(32620), t51899, uint32_t(1)); }); }), get(get(K_26442, NM(154), SITE(32621)), NM(63), SITE(32622)), Value(0.12)}; invoke(t51896, NM(199), SITE(32623), t51897, uint32_t(3)); }); })}; invoke(t51894, NM(198), SITE(32624), t51895, uint32_t(1)); }); }); Value ln_26458 = ({ const Value t51900 = K_26442; ({ const Value t51901[] = {get(K_26442, NM(204), SITE(32625)), Value(0.6)}; invoke(t51900, NM(198), SITE(32626), t51901, uint32_t(2)); }); });
(void)({ const Value t51902 = c2_26445; invoke(t51902, NM(141), SITE(32627), nullptr, uint32_t(0)); });
{ double i_26461 = std::floor((a2_26452 / S37_26454));
for (; (i_26461 <= std::ceil((b_26453 / S37_26454))); (i_26461 = (i_26461 + 1.0))) {
{
double X_26462 = (i_26461 * S37_26454);
if ((less(Value(X_26462), ({ const Value t51904 = Q_26443; ({ const Value t51905[] = {Value(z_26444)}; invoke(t51904, NM(75), SITE(32628), t51905, uint32_t(1)); }); }), 0) || less(Value(X_26462), ({ const Value t51906 = Q_26443; ({ const Value t51907[] = {Value(z_26444)}; invoke(t51906, NM(76), SITE(32629), t51907, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t51908 = c2_26445; ({ const Value t51909[] = {Value((num(({ const Value t51910 = K_26442; ({ const Value t51911[] = {Value(X_26462), Value(z_26444)}; invoke(t51910, NM(268), SITE(32630), t51911, uint32_t(2)); }); })) - (2.0 * m3_26449))), f3079(Value(X_26462), (-G.DEEP_2612), K_26442, Q_26443, z_26444)}; invoke(t51908, NM(148), SITE(32631), t51909, uint32_t(2)); }); });
(void)({ const Value t51912 = c2_26445; ({ const Value t51913[] = {Value((num(({ const Value t51914 = K_26442; ({ const Value t51915[] = {Value(X_26462), Value(z_26444)}; invoke(t51914, NM(268), SITE(32632), t51915, uint32_t(2)); }); })) - (0.8 * m3_26449))), f3079(Value(X_26462), 46.0, K_26442, Q_26443, z_26444)}; invoke(t51912, NM(147), SITE(32633), t51913, uint32_t(2)); }); });
(void)({ const Value t51916 = c2_26445; ({ const Value t51917[] = {add(({ const Value t51918 = K_26442; ({ const Value t51919[] = {Value(X_26462), Value(z_26444)}; invoke(t51918, NM(268), SITE(32634), t51919, uint32_t(2)); }); }), Value((0.8 * m3_26449))), f3079(Value(X_26462), 46.0, K_26442, Q_26443, z_26444)}; invoke(t51916, NM(147), SITE(32635), t51917, uint32_t(2)); }); });
(void)({ const Value t51920 = c2_26445; ({ const Value t51921[] = {add(({ const Value t51922 = K_26442; ({ const Value t51923[] = {Value(X_26462), Value(z_26444)}; invoke(t51922, NM(268), SITE(32636), t51923, uint32_t(2)); }); }), Value((2.0 * m3_26449))), f3079(Value(X_26462), (-G.DEEP_2612), K_26442, Q_26443, z_26444)}; invoke(t51920, NM(147), SITE(32637), t51921, uint32_t(2)); }); });
}
} }
(void)({ const Value t51924 = st4_26457; set(c2_26445, NM(49), t51924, SITE(32638)); t51924; });
(void)({ const Value t51925 = c2_26445; invoke(t51925, NM(143), SITE(32639), nullptr, uint32_t(0)); });
(void)({ const Value t51926 = ln_26458; set(c2_26445, NM(140), t51926, SITE(32640)); t51926; });
(void)({ const double t51927 = 0.8; set(c2_26445, NM(144), Value(t51927), SITE(32641)); t51927; });
(void)({ const Value t51928 = c2_26445; invoke(t51928, NM(145), SITE(32642), nullptr, uint32_t(0)); });
(void)({ const Value t51929 = c2_26445; invoke(t51929, NM(141), SITE(32643), nullptr, uint32_t(0)); });
{ double i_26463 = std::floor((a2_26452 / S37_26454));
for (; (i_26463 <= std::ceil((b_26453 / S37_26454))); (i_26463 = (i_26463 + 1.0))) {
{
double X_26464 = (i_26463 * S37_26454);
if ((less(Value(X_26464), ({ const Value t51931 = Q_26443; ({ const Value t51932[] = {Value(z_26444)}; invoke(t51931, NM(75), SITE(32644), t51932, uint32_t(1)); }); }), 0) || less(Value(X_26464), ({ const Value t51933 = Q_26443; ({ const Value t51934[] = {Value(z_26444)}; invoke(t51933, NM(76), SITE(32645), t51934, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_26465 = 1.0;
for (; (e_26465 < 8.0); (e_26465 = (e_26465 + 1.0))) {
for (Walk t51936(listed({Value((-1.0)), Value(1.0)})); t51936.next();) { Value s2_26466 = t51936.now();
{
Value p_26467 = ({ const Value t51937[] = {Value((X_26464 + (((num(s2_26466) * e_26465) * S37_26454) * 0.062))), ({ const Value t51938 = Q_26443; ({ const Value t51939[] = {Value(z_26444)}; invoke(t51938, NM(75), SITE(32646), t51939, uint32_t(1)); }); }), ({ const Value t51940 = Q_26443; ({ const Value t51941[] = {Value(z_26444)}; invoke(t51940, NM(76), SITE(32647), t51941, uint32_t(1)); }); })}; call(G.clamp_25, undefined, t51937, uint32_t(3)); });
(void)({ const Value t51942 = c2_26445; ({ const Value t51943[] = {({ const Value t51944 = K_26442; ({ const Value t51945[] = {Value(X_26464), Value(z_26444)}; invoke(t51944, NM(268), SITE(32648), t51945, uint32_t(2)); }); }), f3079(Value(X_26464), (45.0 - (e_26465 * 3.0)), K_26442, Q_26443, z_26444)}; invoke(t51942, NM(148), SITE(32649), t51943, uint32_t(2)); }); });
(void)({ const Value t51946 = c2_26445; ({ const Value t51947[] = {({ const Value t51948 = K_26442; ({ const Value t51949[] = {p_26467, Value(z_26444)}; invoke(t51948, NM(268), SITE(32650), t51949, uint32_t(2)); }); }), f3079(p_26467, H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51946, NM(147), SITE(32651), t51947, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t51952 = ({ const Value t51950 = K_26442; ({ const Value t51951[] = {get(K_26442, NM(204), SITE(32652)), Value(0.45)}; invoke(t51950, NM(198), SITE(32653), t51951, uint32_t(2)); }); }); set(c2_26445, NM(140), t51952, SITE(32654)); t51952; });
(void)({ const Value t51953 = c2_26445; invoke(t51953, NM(145), SITE(32655), nullptr, uint32_t(0)); });
(void)({ const Value t51954 = c2_26445; invoke(t51954, NM(141), SITE(32656), nullptr, uint32_t(0)); });
(void)({ const Value t51955 = c2_26445; ({ const Value t51956[] = {({ const Value t51957 = K_26442; ({ const Value t51958[] = {Value(a2_26452), Value(z_26444)}; invoke(t51957, NM(268), SITE(32657), t51958, uint32_t(2)); }); }), f3079(Value(a2_26452), H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51955, NM(148), SITE(32658), t51956, uint32_t(2)); }); });
(void)({ const Value t51959 = c2_26445; ({ const Value t51960[] = {({ const Value t51961 = K_26442; ({ const Value t51962[] = {Value(b_26453), Value(z_26444)}; invoke(t51961, NM(268), SITE(32659), t51962, uint32_t(2)); }); }), f3079(Value(b_26453), H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51959, NM(147), SITE(32660), t51960, uint32_t(2)); }); });
(void)({ const Value t51963 = c2_26445; ({ const Value t51964[] = {({ const Value t51965 = K_26442; ({ const Value t51966[] = {Value(b_26453), Value(z_26444)}; invoke(t51965, NM(268), SITE(32661), t51966, uint32_t(2)); }); }), f3079(Value(b_26453), (H6_26455 - 2.0), K_26442, Q_26443, z_26444)}; invoke(t51963, NM(147), SITE(32662), t51964, uint32_t(2)); }); });
(void)({ const Value t51967 = c2_26445; ({ const Value t51968[] = {({ const Value t51969 = K_26442; ({ const Value t51970[] = {Value(a2_26452), Value(z_26444)}; invoke(t51969, NM(268), SITE(32663), t51970, uint32_t(2)); }); }), f3079(Value(a2_26452), (H6_26455 - 2.0), K_26442, Q_26443, z_26444)}; invoke(t51967, NM(147), SITE(32664), t51968, uint32_t(2)); }); });
(void)({ const Value t51971 = st4_26457; set(c2_26445, NM(49), t51971, SITE(32665)); t51971; });
(void)({ const Value t51972 = c2_26445; invoke(t51972, NM(143), SITE(32666), nullptr, uint32_t(0)); });
(void)({ const Value t51973 = ln_26458; set(c2_26445, NM(140), t51973, SITE(32667)); t51973; });
(void)({ const Value t51974 = c2_26445; invoke(t51974, NM(145), SITE(32668), nullptr, uint32_t(0)); });
(void)({ const Value t51977 = ({ const Value t51975 = K_26442; ({ const Value t51976[] = {G.WARM17_2519, Value(0.95)}; invoke(t51975, NM(198), SITE(32669), t51976, uint32_t(2)); }); }); set(c2_26445, NM(49), t51977, SITE(32670)); t51977; });
{ double X_26468 = (std::ceil((a2_26452 / 18.0)) * 18.0);
for (; (X_26468 < b_26453); (void)(X_26468 = (X_26468 + 18.0))) {
(void)({ const Value t51979 = c2_26445; ({ const Value t51980[] = {Value((num(({ const Value t51981 = K_26442; ({ const Value t51982[] = {Value(X_26468), Value(z_26444)}; invoke(t51981, NM(268), SITE(32671), t51982, uint32_t(2)); }); })) - 0.8)), f3079(Value(X_26468), (H6_26455 + 3.0), K_26442, Q_26443, z_26444), Value(1.6), Value(1.6)}; invoke(t51979, NM(243), SITE(32672), t51980, uint32_t(4)); }); });
} }
for (Walk t51983(listed({Value(1.0), Value((-1.0))})); t51983.next();) { Value d_26469 = t51983.now();
{
(void)({ const Value t51986 = ({ const Value t51984 = K_26442; ({ const Value t51985[] = {(less(d_26469, Value(0.0), 1) ? G.WHITE18_2573 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t51984, NM(198), SITE(32673), t51985, uint32_t(2)); }); }); set(c2_26445, NM(49), t51986, SITE(32674)); t51986; });
double off3_26470 = ((num(d_26469) * 13.0) * num(time_26448));
{ double i_26471 = std::floor(((a2_26452 - off3_26470) / 37.0));
for (; (i_26471 <= std::ceil(((b_26453 - off3_26470) / 37.0))); (i_26471 = (i_26471 + 1.0))) {
if (less(({ const Value t51988[] = {get(Q_26443, NM(86), SITE(32675)), add(Value(7640.0), d_26469), Value(i_26471)}; call(G.hash_29, undefined, t51988, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t51989 = c2_26445; ({ const Value t51990[] = {({ const Value t51991 = K_26442; ({ const Value t51992[] = {Value(((i_26471 * 37.0) + off3_26470)), Value(z_26444)}; invoke(t51991, NM(268), SITE(32676), t51992, uint32_t(2)); }); }), f3079(get(K_26442, NM(64), SITE(32677)), (H6_26455 + 0.6), K_26442, Q_26443, z_26444), Value(2.2), Value(1.4)}; invoke(t51989, NM(243), SITE(32678), t51990, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 86842
Value w3103(const Call& c) { (void)c;   const double X_26628 = num(c.fn->held_()[0]);  Value h4_26629 = c[0]; 
return Value(((X_26628 > (num(get(h4_26629, NM(75), SITE(32951))) - 1.0)) && less(Value(X_26628), add(get(h4_26629, NM(76), SITE(32952)), Value(1.0)), 0)));
}
// shell 86959
Value f3108(Value K_26678, Value Q_26679, Value pass2_26680) { Globals& G = *now_; 
const Value t52560 = Q_26679; needObject(t52560); Value d_26681 = get(t52560, NM(766), SITE(33052)); const Value t52561 = K_26678; needObject(t52561); Value c2_26682 = get(t52561, NM(110), SITE(33053)); Value css11_26683 = get(t52561, NM(198), SITE(33054)); Value mixc14_26684 = get(t52561, NM(199), SITE(33055)); Value L2_26685 = get(t52561, NM(154), SITE(33056)); Value f3_26686 = get(t52561, NM(166), SITE(33057)); Value dz_26687 = get(t52561, NM(257), SITE(33058)); Value G15_26688 = ({ const Value t52562 = Q_26679; ({ const Value t52563[] = {get(d_26681, NM(1039), SITE(33059))}; invoke(t52562, NM(342), SITE(33060), t52563, uint32_t(1)); }); }); double Zc_26689 = (-num(dz_26687)); Value day17_26690 = get(L2_26685, NM(231), SITE(33061)); Value lines3_26691 = listed({construct(global(NM(375), SITE(33062)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(33063)), nullptr, uint32_t(0))}); Value P14_26692 = ({ const Value t52564[] = {({ const Value t52566 = ({ Obj* t52565 = object(1); copyInto(t52565, Value(object())); Value{t52565}; }); !truthy(t52566) ? t52566 : get(K_26678, NM(101), SITE(33064)); }), add(TX(483), Value(Jround(num(get(d_26681, NM(64), SITE(33065)))))), Value(function(w3109, "", 0, {d_26681}, 2))}; call(G.remember_2582, undefined, t52564, uint32_t(3)); });
double out8_26693 = Jmax(0.0, ({ double t52569 = ({ double t52568 = ({ Value t52567 = get(K_26678, NM(64), SITE(33066)); (num(t52567) - num(get(d_26681, NM(1039), SITE(33067)))); }); Jhypot(t52568, (Zc_26689 - num(get(d_26681, NM(1601), SITE(33068))))); }); (t52569 - num(get(d_26681, NM(69), SITE(33069)))); })); double near13_26697 = (6.0 - num(dz_26687));
if ((equal(pass2_26680, TX(652)) && less(get(L2_26685, NM(189), SITE(33070)), Value(0.02), 1))) {
{
Value x_26716 = ({ const Value t52570 = K_26678; ({ const Value t52571[] = {get(d_26681, NM(1039), SITE(33071)), get(d_26681, NM(1601), SITE(33072))}; invoke(t52570, NM(268), SITE(33073), t52571, uint32_t(2)); }); }); Value y_26717 = ({ const Value t52572 = K_26678; ({ const Value t52573[] = {G15_26688, get(d_26681, NM(1601), SITE(33074))}; invoke(t52572, NM(269), SITE(33075), t52573, uint32_t(2)); }); }); double R3_26718 = ({ double t52575 = (num(get(d_26681, NM(69), SITE(33076))) * num(f3_26686)); (t52575 / num(({ Value t52574 = add(get(d_26681, NM(1601), SITE(33077)), dz_26687); add(t52574, Value((num(get(d_26681, NM(69), SITE(33078))) * 0.4))); }))); });
(void)({ const Value t52576[] = {K_26678, x_26716, y_26717, Value((R3_26718 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t52578 = (0.3 * num(get(L2_26685, NM(189), SITE(33079)))); (t52578 * num(({ const Value t52577[] = {Value(out8_26693), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t52577, uint32_t(3)); }))); }))}; call(G.glow2_2079, undefined, t52576, uint32_t(6)); });
}
}

{ double i_26720 = 0.0;
for (; ({ double t52580 = i_26720; (t52580 < G.NU_2616); }); (i_26720 = (i_26720 + 1.0))) {
{ double j_26721 = 0.0;
for (; ({ double t52582 = j_26721; (t52582 < G.NV2_2617); }); (j_26721 = (j_26721 + 1.0))) {
{
Value a2_26722 = ({ Value t52583 = element(P14_26692, i_26720); element(t52583, j_26721); }); Value b_26723 = ({ Value t52584 = element(P14_26692, (i_26720 + 1.0)); element(t52584, j_26721); }); Value e_26724 = ({ Value t52585 = element(P14_26692, (i_26720 + 1.0)); element(t52585, (j_26721 + 1.0)); }); Value g_26725 = ({ Value t52586 = element(P14_26692, i_26720); element(t52586, (j_26721 + 1.0)); }); Value mid6_26726 = listed({Value((num(({ Value t52587 = element(a2_26722, 0.0); add(t52587, element(e_26724, 0.0)); })) / 2.0)), Value((num(({ Value t52588 = element(a2_26722, 1.0); add(t52588, element(e_26724, 1.0)); })) / 2.0)), Value((num(({ Value t52589 = element(a2_26722, 2.0); add(t52589, element(e_26724, 2.0)); })) / 2.0)), Value((num(({ Value t52590 = element(a2_26722, 3.0); add(t52590, element(e_26724, 3.0)); })) / 2.0)), Value((num(({ Value t52591 = element(a2_26722, 4.0); add(t52591, element(e_26724, 4.0)); })) / 2.0)), Value((num(({ Value t52592 = element(a2_26722, 5.0); add(t52592, element(e_26724, 5.0)); })) / 2.0))});
if ((f3115(mid6_26726, pass2_26680, K_26678, Zc_26689, G15_26688) && ({ double t52596 = ({ Value t52593 = element(a2_26722, 1.0); Value t52594 = element(b_26723, 1.0); Value t52595 = element(e_26724, 1.0); Jmin(Jmin(Jmin(num(t52593), num(t52594)), num(t52595)), num(element(g_26725, 1.0))); }); (t52596 > (12.0 - num(dz_26687))); }))) {
{
Value r_26727 = ({ const Value t52597[] = {get(d_26681, NM(86), SITE(33080)), Value(i_26720), Value(j_26721)}; call(G.hash_29, undefined, t52597, uint32_t(3)); }); Value far6_26728 = ({ const Value t52598[] = {Value(({ Value t52599 = element(a2_26722, 1.0); Jmin(num(t52599), num(element(b_26723, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t52598, uint32_t(3)); }); double al_26729 = (equal(pass2_26680, TX(652)) ? ({ double t52603 = ({ double t52602 = ({ double t52601 = (0.05 + (0.07 * num(r_26727))); (t52601 * Jpow((1.0 - ({ double t52600 = j_26721; (t52600 / G.NV2_2617); })), 1.2)); }); (t52602 * (0.35 + (0.65 * num(day17_26690)))); }); (t52603 + ((0.03 * num(get(L2_26685, NM(189), SITE(33081)))) * num(r_26727))); }) : ({ double t52605 = ({ double t52604 = (0.045 + (0.1 * Jpow(num(r_26727), 2.0))); (t52604 * (0.5 + (0.5 * num(day17_26690)))); }); (t52605 + ((0.05 * num(get(L2_26685, NM(189), SITE(33082)))) * num(r_26727))); }));
double x02_26730 = ({ Value t52606 = f3111(a2_26722, K_26678); Value t52607 = f3111(b_26723, K_26678); Value t52608 = f3111(e_26724, K_26678); Jmin(Jmin(Jmin(num(t52606), num(t52607)), num(t52608)), num(f3111(g_26725, K_26678))); }); double x12_26731 = ({ Value t52609 = f3111(a2_26722, K_26678); Value t52610 = f3111(b_26723, K_26678); Value t52611 = f3111(e_26724, K_26678); Jmax(Jmax(Jmax(num(t52609), num(t52610)), num(t52611)), num(f3111(g_26725, K_26678))); });
if ((less(Value(x12_26731), get(get(K_26678, NM(212), SITE(33083)), NM(0), SITE(33084)), 1) && less(Value(x02_26730), get(K_26678, NM(272), SITE(33085)), 0))) {
{
(void)({ const Value t52612 = c2_26682; invoke(t52612, NM(141), SITE(33086), nullptr, uint32_t(0)); });
(void)({ const Value t52613 = c2_26682; ({ const Value t52614[] = {f3111(a2_26722, K_26678), f3112(a2_26722, K_26678, G15_26688)}; invoke(t52613, NM(148), SITE(33087), t52614, uint32_t(2)); }); });
(void)({ const Value t52615 = c2_26682; ({ const Value t52616[] = {f3111(b_26723, K_26678), f3112(b_26723, K_26678, G15_26688)}; invoke(t52615, NM(147), SITE(33088), t52616, uint32_t(2)); }); });
(void)({ const Value t52617 = c2_26682; ({ const Value t52618[] = {f3111(e_26724, K_26678), f3112(e_26724, K_26678, G15_26688)}; invoke(t52617, NM(147), SITE(33089), t52618, uint32_t(2)); }); });
(void)({ const Value t52619 = c2_26682; ({ const Value t52620[] = {f3111(g_26725, K_26678), f3112(g_26725, K_26678, G15_26688)}; invoke(t52619, NM(147), SITE(33090), t52620, uint32_t(2)); }); });
(void)({ const Value t52621 = c2_26682; invoke(t52621, NM(146), SITE(33091), nullptr, uint32_t(0)); });
double sun_26732 = ((equal(pass2_26680, TX(654)) && less(get(L2_26685, NM(254), SITE(33096)), Value(0.1), 1)) ? ({ Value t52628 = ({ const Value t52622[] = {Value(((({ double t52627 = ({ double t52626 = ({ double t52624 = ({ Value t52623 = get(L2_26685, NM(91), SITE(33092)); (num(t52623) * num(element(mid6_26726, 3.0))); }); (t52624 * num(get(d_26681, NM(69), SITE(33093)))); }); (t52626 + ({ double t52625 = (0.3 * num(element(mid6_26726, 5.0))); (t52625 * num(get(d_26681, NM(407), SITE(33094)))); })); }); (t52627 + (0.35 * std::sin((i_26720 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t52622, uint32_t(1)); }); (num(t52628) * num(get(L2_26685, NM(254), SITE(33095)))); }) : 0.0);
(void)({ const Value t52632 = ({ const Value t52629[] = {((sun_26732 > 0.02) ? ({ const Value t52630[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2573, Value(sun_26732)}; call(mixc14_26684, undefined, t52630, uint32_t(3)); }) : (equal(pass2_26680, TX(652)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t52631[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_26685, NM(189), SITE(33097)))))}; call(mixc14_26684, undefined, t52631, uint32_t(3)); }))), Value(((al_26729 + (0.4 * sun_26732)) * num(far6_26728)))}; call(css11_26683, undefined, t52629, uint32_t(2)); }); set(c2_26682, NM(49), t52632, SITE(33098)); t52632; });
(void)({ const Value t52633 = c2_26682; invoke(t52633, NM(143), SITE(33099), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t52634(listed({listed({a2_26722, g_26725, Value(1.0)}), listed({a2_26722, b_26723, Value(0.0)})})); t52634.next();) { const Value t52635 = listOf(t52634.now()); Value p_26733 = element(t52635, 0.0); Value q2_26734 = element(t52635, 1.0); Value up__26735 = element(t52635, 2.0);
{
Value m3_26736 = ({ const Value t52636 = p_26733; ({ const Value t52637[] = {Value(function(w3116, "", 2, {q2_26734}, 2))}; invoke(t52636, NM(41), SITE(33100), t52637, uint32_t(1)); }); });
if (!f3115(m3_26736, pass2_26680, K_26678, Zc_26689, G15_26688)) {
continue;
}
Value l_26737 = f3113(p_26733, q2_26734, near13_26697);
if (!truthy(l_26737)) {
continue;
}
Value z_26738 = add(Value(Jmax(near13_26697, (num(({ Value t52638 = element(element(l_26737, 0.0), 1.0); add(t52638, element(element(l_26737, 1.0), 1.0)); })) / 2.0))), dz_26687); Value x02_26739 = f3111(element(l_26737, 0.0), K_26678); Value x12_26740 = f3111(element(l_26737, 1.0), K_26678);
if (((Jmax(num(x02_26739), num(x12_26740)) < (num(get(get(K_26678, NM(212), SITE(33101)), NM(0), SITE(33102))) - 20.0)) || less(Value(Jmin(num(x02_26739), num(x12_26740))), add(get(K_26678, NM(272), SITE(33103)), Value(20.0)), 1))) {
continue;
}
Value w_26741 = ({ const Value t52639[] = {Value((((truthy(({ const Value t52640 = up__26735; !truthy(t52640) ? t52640 : Value(!truthy(Jmod(i_26720, 4.0))); })) ? 2.4 : ((j_26721 == 0.0) ? 3.0 : 1.1)) * num(f3_26686)) / num(z_26738))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t52639, uint32_t(3)); }); double k_26742 = Jround((num(w_26741) * 2.0)); Value S37_26743 = element(lines3_26691, (truthy(({ const Value t52641 = up__26735; !truthy(t52641) ? t52641 : Value(!truthy(Jmod(i_26720, 4.0))); })) ? 1.0 : 0.0));
Value t_26744 = ({ const Value t52642 = S37_26743; ({ const Value t52643[] = {Value(k_26742)}; invoke(t52642, NM(159), SITE(33104), t52643, uint32_t(1)); }); });
if (!truthy(t_26744)) {
(void)({ const Value t52644 = S37_26743; ({ const Value t52645[] = {Value(k_26742), (t_26744 = Value(array()))}; invoke(t52644, NM(162), SITE(33105), t52645, uint32_t(2)); }); });
}
(void)({ const Value t52646 = t_26744; ({ const Value t52647[] = {x02_26739, f3112(element(l_26737, 0.0), K_26678, G15_26688), x12_26740, f3112(element(l_26737, 1.0), K_26678, G15_26688)}; invoke(t52646, NM(5), SITE(33106), t52647, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t52648(({ const Value t52650 = lines3_26691; invoke(t52650, NM(3), SITE(33107), nullptr, uint32_t(0)); })); t52648.next();) { const Value t52649 = listOf(t52648.now()); Value n3_26747 = element(t52649, 0.0); Value S37_26748 = element(t52649, 1.0);
for (Walk t52651(S37_26748); t52651.next();) { const Value t52652 = listOf(t52651.now()); Value k_26749 = element(t52652, 0.0); Value l_26750 = element(t52652, 1.0);
{
(void)({ const Value t52653 = c2_26682; invoke(t52653, NM(141), SITE(33108), nullptr, uint32_t(0)); });
{ double i_26752 = 0.0;
for (; ({ double t52655 = i_26752; less(Value(t52655), lengthOf(l_26750, SITE(33109)), 0); }); (void)(i_26752 = (i_26752 + 4.0))) {
{
(void)({ const Value t52656 = c2_26682; ({ const Value t52657[] = {element(l_26750, i_26752), element(l_26750, (i_26752 + 1.0))}; invoke(t52656, NM(148), SITE(33110), t52657, uint32_t(2)); }); });
(void)({ const Value t52658 = c2_26682; ({ const Value t52659[] = {element(l_26750, (i_26752 + 2.0)), element(l_26750, (i_26752 + 3.0))}; invoke(t52658, NM(147), SITE(33111), t52659, uint32_t(2)); }); });
}
} }
Value col_26751 = ({ const Value t52660[] = {({ const Value t52661 = L2_26685; ({ const Value t52662[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t52661, NM(237), SITE(33112), t52662, uint32_t(1)); }); }), get(L2_26685, NM(63), SITE(33113)), Value((equal(pass2_26680, TX(652)) ? 0.3 : 0.12))}; call(mixc14_26684, undefined, t52660, uint32_t(3)); });
(void)({ const Value t52663 = TX(72); set(c2_26682, NM(139), t52663, SITE(33114)); t52663; });
(void)({ const Value t52666 = ({ const Value t52664[] = {col_26751, Value(({ double t52665 = (equal(pass2_26680, TX(652)) ? 0.5 : 0.85); (t52665 * (truthy(n3_26747) ? 1.0 : 0.8)); }))}; call(css11_26683, undefined, t52664, uint32_t(2)); }); set(c2_26682, NM(140), t52666, SITE(33115)); t52666; });
(void)({ const double t52667 = (num(k_26749) / 2.0); set(c2_26682, NM(144), Value(t52667), SITE(33116)); t52667; });
(void)({ const Value t52668 = c2_26682; invoke(t52668, NM(145), SITE(33117), nullptr, uint32_t(0)); });
if (truthy(({ const Value t52670 = ({ const Value t52669 = n3_26747; !truthy(t52669) ? t52669 : Value(less(get(L2_26685, NM(189), SITE(33118)), Value(0.05), 1)); }); !truthy(t52670) ? t52670 : Value(!equal(pass2_26680, TX(668))); }))) {
{
(void)({ const Value t52672 = ({ const Value t52671[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_26685, NM(189), SITE(33119)))))}; call(css11_26683, undefined, t52671, uint32_t(2)); }); set(c2_26682, NM(140), t52672, SITE(33120)); t52672; });
(void)({ const double t52673 = Jmax(0.7, (num(k_26749) / 6.0)); set(c2_26682, NM(144), Value(t52673), SITE(33121)); t52673; });
(void)({ const Value t52674 = c2_26682; invoke(t52674, NM(145), SITE(33122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52675 = TX(656); set(c2_26682, NM(139), t52675, SITE(33123)); t52675; });
}
}
}
return undefined;
}
// function 87179
Value w3147(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t52912[] = {Value(0.014)}; call(G.space_2626, undefined, t52912, uint32_t(1)); });
}
// live 87897
Value f3177(Value K_27194, Value q2_27195, Value S37_27196, Value i_27197, Value k_27198, Value X_27199, Value x_27200, Value y_27201, double m3_27202, Value p_27203, Value T4_27204) { Globals& G = *now_; 
Value P14_27205 = ({ const Value t53498[] = {K_27194, x_27200, y_27201, Value(m3_27202), ({ const Value t53499 = K_27194; ({ const Value t53500[] = {G.BLACK17_2647, Value(0.5)}; invoke(t53499, NM(198), SITE(33676), t53500, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t53498, uint32_t(5)); }); const Value t53501 = K_27194; needObject(t53501); Value c2_27206 = get(t53501, NM(110), SITE(33677)); Value time_27207 = get(t53501, NM(105), SITE(33678)); Value d_27208 = element(get(S37_27196, NM(766), SITE(33679)), i_27197); bool pump_27209 = (std::fabs(num(d_27208)) > 0.012); double h4_27210 = Jround((1013.0 * num(p_27203)));
(void)({ const double t53502 = 0.8; set(c2_27206, NM(144), Value(t53502), SITE(33680)); t53502; });
if (equal(k_27198, TX(2152))) {
{
bool on13_27211 = ((pump_27209 && (Jmod((num(time_27207) * 2.0), 1.0) < 0.7)) || !pump_27209); Value u_27212 = ({ const Value t53503[] = {q2_27195, i_27197}; call(G.role_2654, undefined, t53503, uint32_t(2)); }); Value t1_27213 = (truthy(get(q2_27195, NM(91), SITE(33681))) ? add(Value(h4_27210), TX(2088)) : TX(2154)); Value t2_27214 = (truthy(get(q2_27195, NM(91), SITE(33683))) ? (pump_27209 ? (less(d_27208, Value(0.0), 1) ? TX(2155) : TX(2156)) : (less(p_27203, Value(0.97), 1) ? TX(2157) : (less(p_27203, Value(0.06), 0) ? TX(2158) : TX(2159)))) : (less(element(get(S37_27196, NM(1571), SITE(33682)), i_27197), Value(0.3), 1) ? TX(2160) : TX(2159)));
(void)({ const Value t53504 = P14_27205; ({ const Value t53505[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t53506 = K_27194; ({ const Value t53507[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t53506, NM(198), SITE(33684), t53507, uint32_t(2)); }); }), Value(true)}; invoke(t53504, NM(212), SITE(33685), t53505, uint32_t(6)); }); });
if (on13_27211) {
(void)({ const Value t53508 = P14_27205; ({ const Value t53509[] = {t2_27214, Value(3.15), Value(2.1), Value(0.56), ({ const Value t53510 = K_27194; ({ const Value t53511[] = {T4_27204}; invoke(t53510, NM(198), SITE(33686), t53511, uint32_t(1)); }); })}; invoke(t53508, NM(60), SITE(33687), t53509, uint32_t(5)); }); });
}
(void)({ const Value t53512 = P14_27205; ({ const Value t53513[] = {t1_27213, Value(3.15), Value(3.45), Value(0.86), ({ const Value t53514 = K_27194; ({ const Value t53515[] = {({ const Value t53516 = K_27194; ({ const Value t53517[] = {T4_27204, G.WHITE19_2646, Value(0.4)}; invoke(t53516, NM(199), SITE(33688), t53517, uint32_t(3)); }); })}; invoke(t53514, NM(198), SITE(33689), t53515, uint32_t(1)); }); })}; invoke(t53512, NM(60), SITE(33690), t53513, uint32_t(5)); }); });
double w_27215 = 3.7;
(void)({ const Value t53518 = P14_27205; ({ const Value t53519[] = {Value(1.3), Value(3.0), Value(w_27215), Value(0.18), ({ const Value t53520 = K_27194; ({ const Value t53521[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t53520, NM(198), SITE(33691), t53521, uint32_t(1)); }); }), Value(false)}; invoke(t53518, NM(212), SITE(33692), t53519, uint32_t(6)); }); });
(void)({ const Value t53522 = P14_27205; ({ const Value t53523[] = {Value(1.3), Value(3.0), Value((w_27215 * num(({ const Value t53524[] = {p_27203}; call(G.clamp_25, undefined, t53524, uint32_t(1)); })))), Value(0.18), ({ const Value t53525 = K_27194; ({ const Value t53526[] = {T4_27204}; invoke(t53525, NM(198), SITE(33693), t53526, uint32_t(1)); }); }), Value(false)}; invoke(t53522, NM(212), SITE(33694), t53523, uint32_t(6)); }); });
(void)({ u_27212; undefined; });
Value dark4_27217 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_27218 = (less(get(q2_27195, NM(91), SITE(33695)), Value(0.0), 0) ? ({ const Value t53527[] = {K_27194, q2_27195}; call(G.nextAir_2668, undefined, t53527, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t53529 = less(({ const Value t53528[] = {q2_27195, i_27197}; call(G.role_2654, undefined, t53528, uint32_t(2)); }), Value(2.0), 0); !t53529 ? Value(t53529) : get(q2_27195, NM(91), SITE(33696)); }))) {
(void)f3178((less(get(q2_27195, NM(91), SITE(33699)), Value(0.0), 1) ? ({ const Value t53530 = get(q2_27195, NM(18), SITE(33697)); invoke(t53530, NM(1542), SITE(33698), nullptr, uint32_t(0)); }) : ({ const Value t53531 = far6_27218; truthy(t53531) ? t53531 : TX(2161); })), 0.6, dark4_27217, P14_27205, K_27194);
} else {
(void)f3178((less(get(q2_27195, NM(91), SITE(33707)), Value(0.0), 0) ? (equal(u_27212, Value(3.0)) ? TX(2162) : TX(2161)) : (truthy(get(q2_27195, NM(91), SITE(33706))) ? add(TX(2163), ({ const Value t53532 = get(q2_27195, NM(18), SITE(33700)); invoke(t53532, NM(1542), SITE(33701), nullptr, uint32_t(0)); })) : (equal(({ Value t53538; t53538 = ({ const Value t53539 = get(q2_27195, NM(1563), SITE(33704)); if (t53539.none()) goto L53537; get(t53539, NM(9), SITE(33705)); }); L53537: t53538; }), TX(1766)) ? TX(2164) : add(TX(2165), ({ Value t53536 = made(SHAPE(499), {TX(2166), TX(2167), TX(2168)}); element(t53536, ({ Value t53534; t53534 = ({ const Value t53535 = get(q2_27195, NM(1563), SITE(33702)); if (t53535.none()) goto L53533; get(t53535, NM(9), SITE(33703)); }); L53533: t53534; })); }))))), 0.54, dark4_27217, P14_27205, K_27194);
}
}
} else {
if (equal(k_27198, TX(2169))) {
{
double a2_27222 = (M_PI * (1.25 - (1.5 * num(({ const Value t53540[] = {Value((num(p_27203) * 1.013))}; call(G.clamp_25, undefined, t53540, uint32_t(1)); }))))); double sh3_27223 = (pump_27209 ? (0.012 * std::sin((num(time_27207) * 31.0))) : 0.0);
(void)({ const Value t53541 = P14_27205; ({ const Value t53542[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_27222)))), Value((3.2 - (0.25 * std::sin(a2_27222))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_27222 + sh3_27223))))), Value((3.2 + (1.18 * std::sin((a2_27222 + sh3_27223)))))})})}), ({ const Value t53543 = K_27194; ({ const Value t53544[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t53543, NM(198), SITE(33708), t53544, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_27202)))}; invoke(t53541, NM(213), SITE(33709), t53542, uint32_t(3)); }); });
(void)({ const Value t53545 = P14_27205; ({ const Value t53546[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t53547 = K_27194; ({ const Value t53548[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t53547, NM(198), SITE(33710), t53548, uint32_t(1)); }); }), Value(false)}; invoke(t53545, NM(215), SITE(33711), t53546, uint32_t(5)); }); });
for (Walk t53549(listed({listed({Value(0.0), Value(less(p_27203, Value(0.1), 0)), G.RED12_2648}), listed({Value(1.0), Value(pump_27209), G.AMBER_2523}), listed({Value(2.0), Value(less(p_27203, Value(0.95), 1)), G.GREEN3_2649})})); t53549.next();) { const Value t53550 = listOf(t53549.now()); Value e_27224 = element(t53550, 0.0); Value on13_27225 = element(t53550, 1.0); Value q__27226 = element(t53550, 2.0);
{
(void)({ const Value t53551 = P14_27205; ({ const Value t53552[] = {add(Value(2.2), e_27224), Value(3.9), Value(0.22), ({ const Value t53553 = K_27194; ({ const Value t53554[] = {q__27226, Value((truthy(on13_27225) ? 1.0 : 0.22))}; invoke(t53553, NM(198), SITE(33712), t53554, uint32_t(2)); }); }), Value(false)}; invoke(t53551, NM(215), SITE(33713), t53552, uint32_t(5)); }); });
if (truthy(on13_27225)) {
(void)({ const Value t53555[] = {K_27194, ({ const Value t53556 = P14_27205; ({ const Value t53557[] = {add(Value(2.2), e_27224)}; invoke(t53556, NM(90), SITE(33714), t53557, uint32_t(1)); }); }), ({ const Value t53558 = P14_27205; ({ const Value t53559[] = {Value(3.9)}; invoke(t53558, NM(207), SITE(33715), t53559, uint32_t(1)); }); }), Value((1.1 * m3_27202)), q__27226, Value(0.5)}; call(G.glow2_2079, undefined, t53555, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_27198, TX(2170))) {
for (Walk t53560(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t53560.next();) { Value e_27227 = t53560.now();
{
Value a2_27228 = add(Value((num(time_27207) * (pump_27209 ? 16.0 : 1.2))), e_27227);
(void)({ const Value t53561 = P14_27205; ({ const Value t53562[] = {listed({listed({listed({Value((num(e_27227) - (0.5 * std::cos(num(a2_27228))))), Value((2.5 - (0.5 * std::sin(num(a2_27228)))))}), listed({add(e_27227, Value((0.5 * std::cos(num(a2_27228))))), Value((2.5 + (0.5 * std::sin(num(a2_27228)))))})})}), ({ const Value t53563 = K_27194; ({ const Value t53564[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t53563, NM(198), SITE(33716), t53564, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_27202)))}; invoke(t53561, NM(213), SITE(33717), t53562, uint32_t(3)); }); });
}
}
} else {
if (equal(k_27198, TX(2171))) {
{
Value id_27229 = add(Value((num(({ const Value t53565[] = {q2_27195}; call(G.sum2_2666, undefined, t53565, uint32_t(1)); })) * 7.0)), i_27197); bool near13_27230 = (std::fabs((num(get(K_27194, NM(825), SITE(33718))) - num(X_27199))) < 16.0); Value L2_27231 = f2976(id_27229);
(void)({ const Value t53566 = c2_27206; invoke(t53566, NM(54), SITE(33719), nullptr, uint32_t(0)); });
(void)({ const Value t53567 = c2_27206; invoke(t53567, NM(141), SITE(33720), nullptr, uint32_t(0)); });
(void)({ const Value t53568 = c2_27206; ({ const Value t53569[] = {({ const Value t53570 = P14_27205; ({ const Value t53571[] = {Value((-4.2))}; invoke(t53570, NM(90), SITE(33721), t53571, uint32_t(1)); }); }), ({ const Value t53572 = P14_27205; ({ const Value t53573[] = {Value(4.3)}; invoke(t53572, NM(207), SITE(33722), t53573, uint32_t(1)); }); }), Value((8.4 * m3_27202)), Value((2.86 * m3_27202))}; invoke(t53568, NM(235), SITE(33723), t53569, uint32_t(4)); }); });
(void)({ const Value t53574 = c2_27206; invoke(t53574, NM(262), SITE(33724), nullptr, uint32_t(0)); });
(void)({ Value t53582 = ({ const Value t53575 = P14_27205; ({ const Value t53576[] = {Value((-0.7))}; invoke(t53575, NM(90), SITE(33725), t53576, uint32_t(1)); }); }); Value t53583 = ({ const Value t53577 = P14_27205; ({ const Value t53578[] = {Value(0.62)}; invoke(t53577, NM(207), SITE(33726), t53578, uint32_t(1)); }); }); f486(c2_27206, t53582, t53583, Value(m3_27202), ({ Obj* t53579 = object(9); copyInto(t53579, L2_27231); t53579->put(NM(117), Value(1.0)); t53579->put(NM(96), Value(1.0)); t53579->put(NM(95), (near13_27230 ? TX(949) : TX(664))); t53579->put(NM(10), (near13_27230 ? ({ 0.0; undefined; }) : TX(613))); t53579->put(NM(263), Value(function(w3179, "tint", 1, {K_27194}, 2))); t53579->put(NM(204), ({ const Value t53580 = K_27194; ({ const Value t53581[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t53580, NM(198), SITE(33727), t53581, uint32_t(2)); }); })); t53579->put(NM(104), add(time_27207, id_27229)); t53579->put(NM(105), add(time_27207, id_27229)); Value{t53579}; })); });
(void)({ const Value t53584 = c2_27206; invoke(t53584, NM(61), SITE(33728), nullptr, uint32_t(0)); });
if (less(({ const Value t53585[] = {id_27229, Value(3.0)}; call(G.hash_29, undefined, t53585, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t53590 = ({ const Value t53586 = P14_27205; ({ const Value t53587[] = {Value(2.9)}; invoke(t53586, NM(90), SITE(33729), t53587, uint32_t(1)); }); }); f2984(K_27194, t53590, (num(({ const Value t53588 = P14_27205; ({ const Value t53589[] = {Value(1.44)}; invoke(t53588, NM(207), SITE(33730), t53589, uint32_t(1)); }); })) - (0.8 * m3_27202)), m3_27202, id_27229); });
}
}
} else {
if ((equal(k_27198, TX(2172)) && pump_27209)) {
for (Walk t53591(listed({Value((-2.6)), Value(2.4)})); t53591.next();) { Value e_27233 = t53591.now();
(void)({ const Value t53592 = P14_27205; ({ const Value t53593[] = {Value((num(e_27233) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t53594 = K_27194; ({ const Value t53595[] = {G.AMBER_2523, Value(((Jmod((num(time_27207) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t53594, NM(198), SITE(33731), t53595, uint32_t(2)); }); }), Value(false)}; invoke(t53592, NM(212), SITE(33732), t53593, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// lockhouse 89112
Value f3222(Value K_27508, Value B12_27509, Value look7_27510, Value P14_27511, Value warm14_27512, Value i_27513, Value WC2_27514) { Globals& G = *now_; 
const Value t54254 = K_27508; needObject(t54254); Value c2_27515 = get(t54254, NM(110), SITE(34112)); Value L2_27516 = get(t54254, NM(154), SITE(34113)); const Value t54255 = WC2_27514; needObject(t54255); Value a2_27517 = get(t54255, NM(75), SITE(34114)); Value b_27518 = get(t54255, NM(76), SITE(34115)); Value m3_27519 = get(B12_27509, NM(200), SITE(34116)); Value n3_27520 = get(L2_27516, NM(189), SITE(34117)); Value state4_27521 = ({ const Value t54256[] = {K_27508, i_27513}; call(G.doors_2718, undefined, t54256, uint32_t(2)); }); double H6_27522 = 2.75;
for (Walk t54257(listed({add(a2_27517, Value(0.5)), Value((num(b_27518) - 0.5))})); t54257.next();) { Value x_27524 = t54257.now();
(void)({ const Value t54258 = B12_27509; ({ const Value t54259[] = {Value((num(x_27524) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t54260[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_27511, undefined, t54260, uint32_t(1)); })}; invoke(t54258, NM(235), SITE(34118), t54259, uint32_t(5)); }); });
}
(void)({ const Value t54261 = B12_27509; ({ const Value t54262[] = {listed({listed({add(a2_27517, Value(0.2)), Value(0.24)}), listed({a2_27517, Value(0.6)}), listed({a2_27517, Value(2.2)}), listed({add(a2_27517, Value(0.3)), Value((H6_27522 - 0.1))}), listed({Value((num(b_27518) - 0.3)), Value((H6_27522 - 0.1))}), listed({b_27518, Value(2.2)}), listed({b_27518, Value(0.6)}), listed({Value((num(b_27518) - 0.2)), Value(0.24)})}), ({ const Value t54263[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27511, undefined, t54263, uint32_t(1)); })}; invoke(t54261, NM(250), SITE(34119), t54262, uint32_t(2)); }); });
(void)({ const Value t54264 = B12_27509; ({ const Value t54265[] = {a2_27517, Value(0.24), Value((num(b_27518) - num(a2_27517))), Value(0.4), ({ const Value t54266[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_27511, undefined, t54266, uint32_t(1)); }), Value(false)}; invoke(t54264, NM(235), SITE(34120), t54265, uint32_t(6)); }); });
(void)({ const Value t54267 = B12_27509; ({ const Value t54268[] = {add(a2_27517, Value(0.02)), Value(1.98), Value(((num(b_27518) - num(a2_27517)) - 0.04)), Value(0.13), ({ const Value t54269[] = {get(look7_27510, NM(542), SITE(34121))}; call(P14_27511, undefined, t54269, uint32_t(1)); }), Value(false)}; invoke(t54267, NM(235), SITE(34122), t54268, uint32_t(6)); }); });
(void)({ const Value t54270 = B12_27509; ({ const Value t54271[] = {({ const Value t54272 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t54273[] = {Value(function(w3223, "", 1, {a2_27517, b_27518, Value(H6_27522)}, 2))}; invoke(t54272, NM(41), SITE(34123), t54273, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t54270, NM(213), SITE(34124), t54271, uint32_t(3)); }); });
double N8_27523 = 11.0;
(void)({ const Value t54274[] = {B12_27509, P14_27511, ({ const Value t54275 = global(NM(136), SITE(34125)); ({ const Value t54276[] = {made(SHAPE(10), {Value(N8_27523)}), Value(function(w3224, "", 2, {Value(N8_27523), a2_27517, b_27518, Value(H6_27522)}, 2))}; invoke(t54275, NM(80), SITE(34126), t54276, uint32_t(2)); }); }), Value(0.62), ({ const Value t54277 = get(i_27513, NM(86), SITE(34127)); truthy(t54277) ? t54277 : Value(1.0); })}; call(G.sacks_2717, undefined, t54274, uint32_t(5)); });
for (Walk t54278(listed({listed({Value((num(get(WC2_27514, NM(839), SITE(34128))) - 0.5)), Value(0.0)}), listed({add(get(WC2_27514, NM(839), SITE(34129)), Value(1.6)), Value(1.0)})})); t54278.next();) { const Value t54279 = listOf(t54278.now()); Value x_27529 = element(t54279, 0.0); Value who4_27530 = element(t54279, 1.0);
{
const Value t54281 = listOf(({ const Value t54280[] = {add(x_27529, Value(0.5))}; call(state4_27521, undefined, t54280, uint32_t(1)); })); Value open10_27531 = element(t54281, 0.0); Value busy3_27532 = element(t54281, 1.0); double r_27533 = 0.16;
(void)({ const Value t54282 = B12_27509; ({ const Value t54283[] = {f3225(0.1, 0.02, 2.24, x_27529, r_27533), ({ const Value t54284[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_27511, undefined, t54284, uint32_t(1)); })}; invoke(t54282, NM(250), SITE(34130), t54283, uint32_t(2)); }); });
(void)({ const Value t54285 = B12_27509; ({ const Value t54286[] = {f3225(0.0, 0.06, 2.14, x_27529, r_27533), (less(open10_27531, Value(0.02), 1) ? ({ const Value t54287 = K_27508; ({ const Value t54288[] = {({ const Value t54289[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_27511, undefined, t54289, uint32_t(1)); }), G.WARM19_2712, Value(0.5)}; invoke(t54287, NM(199), SITE(34131), t54288, uint32_t(3)); }); }) : ({ const Value t54290[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_27511, undefined, t54290, uint32_t(1)); }))}; invoke(t54285, NM(250), SITE(34132), t54286, uint32_t(2)); }); });
if (less(open10_27531, Value(0.02), 1)) {
{
(void)({ const Value t54291 = B12_27509; ({ const Value t54292[] = {listed({listed({listed({add(x_27529, Value(0.16)), Value(0.5)}), listed({add(x_27529, Value(0.16)), Value(1.7)})}), listed({listed({add(x_27529, Value(0.84)), Value(0.5)}), listed({add(x_27529, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t54291, NM(213), SITE(34133), t54292, uint32_t(3)); }); });
(void)({ const Value t54293 = B12_27509; ({ const Value t54294[] = {add(x_27529, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t54295[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_27511, undefined, t54295, uint32_t(1)); }), Value(false)}; invoke(t54293, NM(235), SITE(34134), t54294, uint32_t(6)); }); });
}
}
double w_27535 = (1.0 - num(open10_27531));
if ((w_27535 > 0.03)) {
{
(void)({ const Value t54296 = B12_27509; ({ const Value t54297[] = {listed({listed({add(x_27529, open10_27531), Value(0.06)}), listed({add(x_27529, open10_27531), Value((2.14 - (less(open10_27531, Value(0.1), 0) ? r_27533 : 0.0)))}), listed({add(add(x_27529, open10_27531), Value(Jmin(r_27533, (w_27535 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_27529, Value(1.0))) - Jmin(r_27533, (w_27535 * 0.4)))), Value(2.14)}), listed({add(x_27529, Value(1.0)), Value((2.14 - r_27533))}), listed({add(x_27529, Value(1.0)), Value(0.06)})}), ({ const Value t54298[] = {(truthy(who4_27530) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_27511, undefined, t54298, uint32_t(1)); })}; invoke(t54296, NM(250), SITE(34135), t54297, uint32_t(2)); }); });
if ((w_27535 > 0.6)) {
{
Value X2_27542 = add(add(x_27529, open10_27531), Value((w_27535 / 2.0)));
(void)({ const Value t54299 = B12_27509; ({ const Value t54300[] = {X2_27542, Value(1.56), Value(0.15), ({ const Value t54301 = K_27508; ({ const Value t54302[] = {({ const Value t54303 = K_27508; ({ const Value t54304[] = {({ const Value t54305[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_27511, undefined, t54305, uint32_t(1)); }), G.WARM19_2712, Value((0.35 + (0.6 * num(n3_27520))))}; invoke(t54303, NM(199), SITE(34136), t54304, uint32_t(3)); }); })}; invoke(t54301, NM(198), SITE(34137), t54302, uint32_t(1)); }); })}; invoke(t54299, NM(215), SITE(34138), t54300, uint32_t(4)); }); });
(void)({ const Value t54306 = B12_27509; ({ const Value t54307[] = {X2_27542, Value(0.98), Value(0.075), ({ const Value t54308 = K_27508; ({ const Value t54309[] = {G.WHITE21_2714, Value(0.9)}; invoke(t54308, NM(198), SITE(34139), t54309, uint32_t(2)); }); })}; invoke(t54306, NM(215), SITE(34140), t54307, uint32_t(4)); }); });
(void)({ const Value t54310 = B12_27509; ({ const Value t54311[] = {(truthy(who4_27530) ? listed({listed({X2_27542, Value(0.9)}), listed({Value((num(X2_27542) - 0.15)), Value(0.52)}), listed({add(X2_27542, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_27542) - 0.12)), Value(0.88)}), listed({add(X2_27542, Value(0.12)), Value(0.88)}), listed({add(X2_27542, Value(0.07)), Value(0.52)}), listed({Value((num(X2_27542) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t54310, NM(250), SITE(34141), t54311, uint32_t(3)); }); });
}
}
}
}
Value X_27536 = ({ const Value t54312 = B12_27509; ({ const Value t54313[] = {add(x_27529, Value(0.5))}; invoke(t54312, NM(90), SITE(34142), t54313, uint32_t(1)); }); }); Value Y_27537 = ({ const Value t54314 = B12_27509; ({ const Value t54315[] = {Value(2.34), x_27529}; invoke(t54314, NM(207), SITE(34143), t54315, uint32_t(2)); }); }); Value q2_27538 = (truthy(busy3_27532) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t54318 = ({ const Value t54316 = K_27508; ({ const Value t54317[] = {q2_27538}; invoke(t54316, NM(198), SITE(34144), t54317, uint32_t(1)); }); }); set(c2_27515, NM(49), t54318, SITE(34145)); t54318; });
(void)({ const Value t54319 = c2_27515; ({ const Value t54320[] = {Value((num(X_27536) - (0.16 * num(m3_27519)))), Value((num(Y_27537) - (0.04 * num(m3_27519)))), Value((0.32 * num(m3_27519))), Value(Jmax(1.6, (0.07 * num(m3_27519))))}; invoke(t54319, NM(243), SITE(34146), t54320, uint32_t(4)); }); });
if (less(n3_27520, Value(0.02), 1)) {
(void)({ const Value t54321[] = {K_27508, X_27536, Y_27537, Value((0.8 * num(m3_27519))), q2_27538, Value((0.32 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54321, uint32_t(6)); });
}
}
}
for (Walk t54322(listed({add(a2_27517, Value(0.34)), Value((num(b_27518) - 0.98))})); t54322.next();) { Value x_27543 = t54322.now();
{
(void)({ const Value t54323 = B12_27509; ({ const Value t54324[] = {x_27543, Value(1.14), Value(0.62), Value(0.62), ({ const Value t54325 = K_27508; ({ const Value t54326[] = {({ const Value t54327 = K_27508; ({ const Value t54328[] = {({ const Value t54329[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_27511, undefined, t54329, uint32_t(1)); }), G.WARM19_2712, Value((0.16 + (0.7 * num(n3_27520))))}; invoke(t54327, NM(199), SITE(34147), t54328, uint32_t(3)); }); })}; invoke(t54325, NM(198), SITE(34148), t54326, uint32_t(1)); }); })}; invoke(t54323, NM(235), SITE(34149), t54324, uint32_t(5)); }); });
(void)({ const Value t54330 = B12_27509; ({ const Value t54331[] = {listed({listed({listed({add(x_27543, Value(0.31)), Value(1.14)}), listed({add(x_27543, Value(0.31)), Value(1.76)})})})}; invoke(t54330, NM(213), SITE(34150), t54331, uint32_t(1)); }); });
if (less(n3_27520, Value(0.02), 1)) {
(void)({ const Value t54332[] = {K_27508, ({ const Value t54333 = B12_27509; ({ const Value t54334[] = {add(x_27543, Value(0.31))}; invoke(t54333, NM(90), SITE(34151), t54334, uint32_t(1)); }); }), ({ const Value t54335 = B12_27509; ({ const Value t54336[] = {Value(1.45), x_27543}; invoke(t54335, NM(207), SITE(34152), t54336, uint32_t(2)); }); }), Value((1.5 * num(m3_27519))), G.WARM19_2712, Value((0.2 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54332, uint32_t(6)); });
}
}
}
(void)({ const Value t54337 = B12_27509; ({ const Value t54338[] = {Value((num(add(a2_27517, Value(((num(b_27518) - num(a2_27517)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t54339 = K_27508; ({ const Value t54340[] = {({ const Value t54341[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_27511, undefined, t54341, uint32_t(1)); })}; invoke(t54339, NM(198), SITE(34153), t54340, uint32_t(1)); }); })}; invoke(t54337, NM(235), SITE(34154), t54338, uint32_t(5)); }); });
(void)({ const Value t54342 = B12_27509; ({ const Value t54343[] = {TX(2182), add(a2_27517, Value(((num(b_27518) - num(a2_27517)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t54344 = K_27508; ({ const Value t54345[] = {({ const Value t54346 = K_27508; ({ const Value t54347[] = {({ const Value t54348[] = {G.WHITE21_2714}; call(P14_27511, undefined, t54348, uint32_t(1)); }), G.COOL3_2713, Value(0.6)}; invoke(t54346, NM(199), SITE(34155), t54347, uint32_t(3)); }); }), Value(0.95)}; invoke(t54344, NM(198), SITE(34156), t54345, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t54342, NM(60), SITE(34157), t54343, uint32_t(7)); }); });
for (Walk t54349(listed({listed({add(b_27518, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_27518, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t54349.next();) { const Value t54350 = listOf(t54349.now()); Value x_27544 = element(t54350, 0.0); Value q2_27545 = element(t54350, 1.0);
(void)({ const Value t54351 = B12_27509; ({ const Value t54352[] = {listed({listed({Value((num(x_27544) - 0.11)), Value(0.0)}), listed({Value((num(x_27544) - 0.11)), Value(1.05)}), listed({Value((num(x_27544) - 0.05)), Value(1.18)}), listed({add(x_27544, Value(0.05)), Value(1.18)}), listed({add(x_27544, Value(0.11)), Value(1.05)}), listed({add(x_27544, Value(0.11)), Value(0.0)})}), ({ const Value t54353[] = {q2_27545}; call(P14_27511, undefined, t54353, uint32_t(1)); })}; invoke(t54351, NM(250), SITE(34158), t54352, uint32_t(2)); }); });
}
(void)({ const Value t54354 = B12_27509; ({ const Value t54355[] = {add(b_27518, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t54356[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_27511, undefined, t54356, uint32_t(1)); })}; invoke(t54354, NM(235), SITE(34159), t54355, uint32_t(5)); }); });
(void)({ const Value t54357 = B12_27509; ({ const Value t54358[] = {listed({listed({listed({add(b_27518, Value(0.87)), Value(1.0)}), listed({add(b_27518, Value(1.16)), Value(0.8)}), listed({add(b_27518, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_27519)))), Value(1.0), ({ const Value t54359[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_27511, undefined, t54359, uint32_t(1)); })}; invoke(t54357, NM(213), SITE(34160), t54358, uint32_t(4)); }); });
(void)({ const Value t54360 = B12_27509; ({ const Value t54361[] = {TX(2183), add(b_27518, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t54362 = K_27508; ({ const Value t54363[] = {({ const Value t54364[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_27511, undefined, t54364, uint32_t(1)); })}; invoke(t54362, NM(198), SITE(34161), t54363, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t54360, NM(60), SITE(34162), t54361, uint32_t(7)); }); });
if (less(n3_27520, Value(0.01), 1)) {
(void)({ const Value t54365[] = {K_27508, ({ const Value t54366 = B12_27509; ({ const Value t54367[] = {add(get(WC2_27514, NM(839), SITE(34163)), Value(0.8))}; invoke(t54366, NM(90), SITE(34164), t54367, uint32_t(1)); }); }), ({ const Value t54368 = B12_27509; ({ const Value t54369[] = {Value(2.3), get(WC2_27514, NM(839), SITE(34165))}; invoke(t54368, NM(207), SITE(34166), t54369, uint32_t(2)); }); }), Value((3.4 * num(m3_27519))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54365, uint32_t(6)); });
}
return undefined;
}
Value w3222(const Call& c) { (void)c;  return Value(f3222(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// span6 89339
Value f3239(double G15_27665, Value K_27618, Value PX_27632, Value z_27620, Value box10_27637, Value dz_27631, Value f3_27630, Value right_27636) { 
return listed({Value((std::floor((({ Value t54726 = get(K_27618, NM(64), SITE(34388)); (num(t54726) - (({ double t54725 = ({ Value t54724 = ({ const Value t54723[] = {get(K_27618, NM(64), SITE(34389)), z_27620}; call(PX_27632, undefined, t54723, uint32_t(2)); }); (num(t54724) - num(get(box10_27637, NM(0), SITE(34390)))); }); (t54725 * num(add(z_27620, dz_27631))); }) / num(f3_27630))); }) / G15_27665)) - 2.0)), Value((std::ceil((num(({ Value t54729 = get(K_27618, NM(64), SITE(34391)); add(t54729, Value((({ double t54728 = (num(right_27636) - num(({ const Value t54727[] = {get(K_27618, NM(64), SITE(34392)), z_27620}; call(PX_27632, undefined, t54727, uint32_t(2)); }))); (t54728 * num(add(z_27620, dz_27631))); }) / num(f3_27630)))); })) / G15_27665)) + 2.0))});
}
// much 89462
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const double v_27758 = num(c.fn->held_()[0]); const Value K_27753 = c.fn->held_()[1];  Value q2_27776 = c[0]; 
return Value(({ Value t54842 = ({ const Value t54840[] = {Value((v_27758 / 26.0))}; call(G.clamp_25, undefined, t54840, uint32_t(1)); }); (num(t54842) * (0.3 + (0.7 * num(({ const Value t54841[] = {get(get(K_27753, NM(101), SITE(34493)), NM(86), SITE(34494)), Value(3600.0), Value((num(q2_27776) / 90.0))}; call(G.noise_30, undefined, t54841, uint32_t(3)); }))))); }));
}
// own8 90125
double f3275(double j_27935, Value K_27918) { Globals& G = *now_; 
return double(i32((num(({ const Value t55216[] = {get(get(K_27918, NM(101), SITE(34706)), NM(86), SITE(34707)), Value(3701.0), Value(j_27935)}; call(G.hash_29, undefined, t55216, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// planned 91482
Value f3329(Value K_28339, Value key7_28340) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2860, NM(968), SITE(35185)), K_28339)) {
{
(void)(G.PLAN_2860 = Value(object()));
Value near13_28341 = f3330(K_28339, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1765), null);
(void)(G.PLAN_2860 = made(SHAPE(520), {K_28339, get(near13_28341, NM(904), SITE(35186)), get(({ Value t55968 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3330(K_28339, t55968, TX(2190), get(near13_28341, NM(1427), SITE(35187))); }), NM(904), SITE(35188))}));
}
}
return element(G.PLAN_2860, key7_28340);
}
// function 91895
Value w3371(const Call& c) { (void)c;     Value v_28709 = c[0]; 
return Value((num(v_28709) * 0.85));
}
// templegate 93186
Value f3493(Value K_29537, Value i_29538, Value T4_29539) { Globals& G = *now_; 
Value P14_29540 = ({ const Value t59126[] = {K_29537, T4_29539}; call(G.at6_2906, undefined, t59126, uint32_t(2)); }); Value f3_29541 = ({ const Value t59127[] = {K_29537}; call(G.near6_2075, undefined, t59127, uint32_t(1)); }); Value s2_29542 = get(i_29538, NM(86), SITE(36690));
(void)({ const Value t59128[] = {K_29537, P14_29540, listed({listed({Value((-13.0)), Value(12.0), TX(2314)}), listed({Value(12.0), Value(14.0), TX(2314)}), listed({Value((-18.0)), Value(9.0), TX(2277)}), listed({Value(18.0), Value(12.0), TX(2314)}), listed({Value(9.0), Value(7.0), TX(2277)})}), s2_29542}; call(G.trees_2911, undefined, t59128, uint32_t(4)); });
for (Walk t59129(listed({Value((-1.0)), Value(1.0)})); t59129.next();) { Value d_29543 = t59129.now();
{
(void)({ const Value t59130 = P14_29540; ({ const Value t59131[] = {Value(((num(d_29543) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t59132[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_29541, undefined, t59132, uint32_t(1)); })}; invoke(t59130, NM(212), SITE(36691), t59131, uint32_t(5)); }); });
(void)({ const Value t59133 = P14_29540; ({ const Value t59134[] = {listed({listed({Value(((num(d_29543) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_29543) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_29543) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_29543) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t59135[] = {element(G.TILE5_2894, 1.0)}; call(f3_29541, undefined, t59135, uint32_t(1)); })}; invoke(t59133, NM(211), SITE(36692), t59134, uint32_t(2)); }); });
}
}
(void)({ double t59140 = (9.0 + (3.0 * num(({ const Value t59136 = T4_29539; ({ const Value t59137[] = {Value(1.0)}; invoke(t59136, NM(108), SITE(36693), t59137, uint32_t(1)); }); })))); f3453(K_29537, P14_29540, 0.0, t59140, made(SHAPE(554), {s2_29542, ({ Value t59139 = listed({TX(2315), TX(2316), TX(2317)}); element(t59139, ({ const Value t59138[] = {s2_29542, Value(3.0)}; call(G.mod2_2855, undefined, t59138, uint32_t(2)); })); })})); });
for (Walk t59141(listed({Value((-1.0)), Value(1.0)})); t59141.next();) { Value d_29544 = t59141.now();
(void)({ const Value t59142[] = {K_29537, P14_29540, Value((num(d_29544) * 8.0)), Value(2.0)}; call(G.lantern_2900, undefined, t59142, uint32_t(4)); });
}
(void)G.komainu_2901;
return undefined;
}
Value w3493(const Call& c) { (void)c;  return Value(f3493(c[0], c[1], c[2])); }
// function 97647
Value w3602(const Call& c) { (void)c;     Value v2_30380 = c[0]; 
return Value((num(v2_30380) * 1.14));
}
// farms 97716
Value f3607(Value sc_30440, Value L2_30441, Value out8_30442, double S03_30443, Value len_30444, Value free4_30445) { Globals& G = *now_; 
Value w_30446 = get(sc_30440, NM(30), SITE(37701)); Value F6_30447 = ({ Value t61090 = G.FORM2_3054; element(t61090, get(get(w_30446, NM(63), SITE(37702)), NM(1), SITE(37703))); }); Value sd_30448 = get(w_30446, NM(86), SITE(37704));
if (truthy(({ const bool t61091 = !truthy(F6_30447); t61091 ? Value(t61091) : get(w_30446, NM(71), SITE(37705)); }))) {
return undefined;
}
Value snow2_30451 = (less(get(sc_30440, NM(307), SITE(37706)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t61092(listed({Value((-1.0)), Value(1.0)})); t61092.next();) { Value side7_30456 = t61092.now();
{ double n3_30457 = 5.0;
for (; (n3_30457 <= 7.0); (n3_30457 = (n3_30457 + 1.0))) {
{
Value z_30458 = ({ Value t61094 = G.Z4_3042; element(t61094, n3_30457); }); Value G15_30459 = ({ const Value t61095[] = {z_30458, Value(1.0)}; call(G.HOME2_3053, undefined, t61095, uint32_t(2)); });
{ double i_30460 = std::ceil((S03_30443 / num(G15_30459)));
for (; ({ double t61097 = (i_30460 * num(G15_30459)); less(Value(t61097), add(Value(S03_30443), len_30444), 0); }); (i_30460 = (i_30460 + 1.0))) {
{
double X_30461 = (i_30460 * num(G15_30459)); double k_30462 = ({ double t61098 = i_30460; (t61098 + (less(side7_30456, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); }); Value r_30463 = ({ const Value t61099[] = {sd_30448, Value((760.0 + n3_30457)), Value(k_30462)}; call(G.hash_29, undefined, t61099, uint32_t(3)); }); double p_30464 = (num(({ const Value t61100 = w_30446; ({ const Value t61101[] = {Value(X_30461), Value(function(w3610, "", 1, {}, 2))}; invoke(t61100, NM(274), SITE(37707), t61101, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t61107 = (((less(r_30463, Value(0.85), 1) || less(r_30463, Value(p_30464), 1)) || !truthy(({ const Value t61102[] = {Value(X_30461), Value(30.0)}; call(free4_30445, undefined, t61102, uint32_t(2)); }))) || less(({ const Value t61103 = get(sc_30440, NM(63), SITE(37708)); ({ const Value t61104[] = {Value(X_30461), z_30458}; invoke(t61103, NM(278), SITE(37709), t61104, uint32_t(2)); }); }), Value(3.0), 1)); t61107 ? Value(t61107) : ({ const Value t61105 = get(get(sc_30440, NM(63), SITE(37710)), NM(309), SITE(37711)); ({ const Value t61106[] = {Value(X_30461), z_30458}; invoke(t61105, NM(468), SITE(37712), t61106, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_30465 = ({ const Value t61108 = sc_30440; ({ const Value t61109[] = {Value(X_30461), out8_30442}; invoke(t61108, NM(156), SITE(37713), t61109, uint32_t(2)); }); }); double o_30466 = (num(side7_30456) * (less(side7_30456, Value(0.0), 0) ? (num(z_30458) - 30.0) : (num(add(get(q2_30465, NM(1647), SITE(37714)), z_30458)) - 47.5))); Value y02_30467 = ({ const Value t61110 = sc_30440; ({ const Value t61111[] = {q2_30465, side7_30456, Value(std::fabs(o_30466)), Value(X_30461)}; invoke(t61110, NM(1147), SITE(37715), t61111, uint32_t(4)); }); });
if ((less(side7_30456, Value(0.0), 0) && !equal(({ const Value t61112 = sc_30440; ({ const Value t61113[] = {Value(X_30461), z_30458, y02_30467}; invoke(t61112, NM(1450), SITE(37716), t61113, uint32_t(3)); }); }), null))) {
continue;
}
const Value t61114 = listOf(F6_30447); Value walls2_30469 = element(t61114, 0.0); Value roofs_30470 = element(t61114, 1.0); Value H6_30471 = element(t61114, 2.0); Value R3_30472 = element(t61114, 3.0); Value w0_30473 = element(t61114, 4.0); Value w1_30474 = element(t61114, 5.0); Value eaves_30475 = element(t61114, 6.0); Value wood4_30476 = element(t61114, 7.0); bool big3_30477 = less(r_30463, Value((p_30464 * 0.5)), 0);
double v_30478 = o_30466;
Value W8_30481 = add(w0_30473, Value((num(w1_30474) * num(f3611(0.0, sd_30448, k_30462))))); Value u_30482 = f3611(1.0, sd_30448, k_30462); Value wall4_30483 = f3608(walls2_30469, u_30482); Value roof4_30484 = f3608(roofs_30470, f3611(2.0, sd_30448, k_30462)); double deep4_30485 = (truthy(eaves_30475) ? 8.0 : 11.0);
(void)f3613(Value(0.0), W8_30481, 0.0, deep4_30485, H6_30471, R3_30472, wall4_30483, roof4_30484, eaves_30475, snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442);
if ((big3_30477 && !equal(get(get(w_30446, NM(63), SITE(37717)), NM(1), SITE(37718)), TX(41)))) {
(void)({ Value t61116 = add(W8_30481, Value(3.0)); Value t61117 = ({ Value t61115 = add(W8_30481, Value(3.0)); add(t61115, Value((num(W8_30481) * 1.1))); }); double t61118 = (num(H6_30471) * 0.8); f3613(t61116, t61117, 2.0, 11.0, Value(t61118), Value(2.2), ((equal(get(get(w_30446, NM(63), SITE(37719)), NM(1), SITE(37720)), TX(12)) && less(u_30482, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3609(wall4_30483, 0.86)), roof4_30484, Value(1.0), snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442); });
} else {
if (big3_30477) {
(void)({ Value t61119 = add(W8_30481, Value(3.0)); Value t61120 = add(W8_30481, Value(7.5)); f3613(t61119, t61120, 1.0, 6.0, Value(2.5), Value(2.0), f3609(wall4_30483, 0.96), roof4_30484, eaves_30475, snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442); });
}
}
if (less(({ const Value t61121[] = {sd_30448, Value(761.0), Value(k_30462), Value(n3_30457)}; call(G.hash_29, undefined, t61121, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t61122 = get(out8_30442, NM(226), SITE(37721)); ({ const Value t61123[] = {made(SHAPE(570), {f3612(Value((num(W8_30481) * 0.3)), (-0.3), Value(1.7), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t61122, NM(5), SITE(37722), t61123, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 99891
Value w3727(const Call& c) { (void)c;   const Value t_31261 = c.fn->held_()[0];  Value v_31262 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_31262) - 1.0) * num(t_31261)))));
}
// function 103618
Value w3966(const Call& c) { (void)c;   const Value y_32692 = c.fn->held_()[0]; const Value s2_32678 = c.fn->held_()[1]; const double ER_32662 = num(c.fn->held_()[2]); const Value out8_32648 = c.fn->held_()[3]; const Value cache2_32653 = c.fn->held_()[4]; const Value sc_32646 = c.fn->held_()[5]; const Value S03_32650 = c.fn->held_()[6];  Value v_32694 = c[0]; 
return ({ Value t65088 = element(v_32694, 0.0); Value t65089 = f3964(element(v_32694, 2.0), s2_32678, ER_32662); f3975(t65088, t65089, add(element(v_32694, 1.0), y_32692), out8_32648, cache2_32653, sc_32646, S03_32650); });
}
// function 106725
Value w4167(const Call& c) { (void)c;   const Value l_33897 = c.fn->held_()[0]; const Value o_33896 = c.fn->held_()[1];  Value a2_33898 = restArgs(c, 0); 
(void)({ const Value t67177 = l_33897; ({ const Value t67178[] = {a2_33898}; invoke(t67177, NM(5), SITE(41713), t67178, uint32_t(1)); }); });
(void)({ Arr* t67179 = array(1); spread(t67179, a2_33898); const Value t67179r = call(o_33896, undefined, t67179->a, uint32_t(t67179->n)); keep(t67179); t67179r; });
return undefined;
}
// first3 107044
Value f4232(double s2_34229, Value Y_34215, Value len_33829, Value back0_34048, Value base9_34041, Value O2_34039, Box* topH_33862, Value roof4_34042, Value E2_33818, Value bay4_34043) { 
Value l_34230 = ({ const Value t67486 = Y_34215; ({ const Value t67487[] = {Value(function(w4233, "", 0, {}, 2))}; invoke(t67486, NM(41), SITE(41837), t67487, uint32_t(1)); }); }); double m4_34231 = std::ceil(((num(len_33829) - num(back0_34048)) * 2.0));
Value left_34232 = lengthOf(l_34230, SITE(41838));
{ double i_34233 = 0.0;
for (; truthy(({ const bool t67489 = (i_34233 < m4_34231); !t67489 ? Value(t67489) : left_34232; })); (i_34233 = (i_34233 + 1.0))) {
{
Value z_34234 = add(back0_34048, Value((((s2_34229 > 0.0) ? i_34233 : ((m4_34231 - 1.0) - i_34233)) / 2.0))); const Value t67490 = listOf(f4194(z_34234, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34235 = element(t67490, 0.0); Value b_34236 = element(t67490, 1.0);
{ double j_34237 = Jmax(0.0, std::ceil(((num(b_34236) - 1.0) - num(base9_34041))));
for (; (({ double t67492 = j_34237; less(Value(t67492), lengthOf(l_34230, SITE(41839)), 0); }) && less(element(Y_34215, j_34237), t_34235, 2)); (j_34237 = (j_34237 + 1.0))) {
if (equal(element(l_34230, j_34237), null)) {
{
(void)({ double t67496 = j_34237; ({ const Value t67495 = ({ const Value t67493 = O2_34039; ({ const Value t67494[] = {element(Y_34215, j_34237), z_34234, Value(s2_34229)}; invoke(t67493, NM(961), SITE(41840), t67494, uint32_t(3)); }); }); put(l_34230, Value(t67496), t67495); t67495; }); });
(left_34232 = Value((num(left_34232) - 1.0)));
}
}
} }
}
} }
return l_34230;
}
// U2 107089
Value f4244(Value p_34278, Value r_34269, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ Value t67514 = (truthy(r_34269) ? Value((-num(element(p_34278, 0.0)))) : element(p_34278, 0.0)); f4186(t67514, element(p_34278, 1.0), r_34269, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// ink 107189
bool f4265(double x_34457, double y_34458, Value d_34451, double sideY_33832, double kS_33831, double S37_33823) { 
return less(element(d_34451, ((((Jround(((sideY_33832 - 3.0) - (y_34458 * kS_33831))) * S37_33823) + Jround(((3.0 * kS_33831) + (x_34457 * kS_33831)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 107411
Value w4302(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value q2_34636 = c[0]; 
return ({ Arr* t67733 = array(2); spread(t67733, q2_34636); t67733->push(add(r_34629, Value(1.0))); Value{t67733}; });
}
// function 107412
Value w4304(const Call& c) { (void)c;     Value q2_34638 = c[0]; Value e_34639 = c[1]; 
return add(q2_34638, Value(num(element(e_34639, 1.0))));
}
// plate4 107470
Value w4312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34679 = c[0]; Value y_34680 = c[1]; Value t67780 = c[2]; if (t67780.undef()) t67780 = TX(1812); Value t_34681 = t67780; Value t67781 = c[3]; if (t67781.undef()) t67781 = Value(0.0); Value x_34682 = t67781; Value col_34683 = c[4]; 
const Value t67782 = listOf(element(G.plateOf_3431, t_34681)); Value w_34684 = element(t67782, 0.0); Value h4_34685 = element(t67782, 1.0);
(void)({ const Value t67783 = P14_34679; ({ const Value t67784[] = {x_34682, y_34680, w_34684, h4_34685}; invoke(t67783, NM(547), SITE(41957), t67784, uint32_t(4)); }); });
if (truthy(col_34683)) {
(void)({ const Value t67785 = P14_34679; ({ const Value t67786[] = {({ const Value t67787[] = {Value(((num(x_34682) - (num(w_34684) / 2.0)) + 0.6)), Value(((num(y_34680) - (num(h4_34685) / 2.0)) + 0.6)), Value((num(add(x_34682, Value((num(w_34684) / 2.0)))) - 0.6)), Value((num(add(y_34680, Value((num(h4_34685) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3413, undefined, t67787, uint32_t(5)); }), col_34683}; invoke(t67785, NM(166), SITE(41958), t67786, uint32_t(2)); }); });
}
(void)({ const Value t67788 = P14_34679; ({ const Value t67789[] = {({ const Value t67790[] = {Value((num(x_34682) - (num(w_34684) / 2.0))), Value((num(y_34680) - (num(h4_34685) / 2.0))), add(x_34682, Value((num(w_34684) / 2.0))), add(y_34680, Value((num(h4_34685) / 2.0)))}; call(G.bx_3413, undefined, t67790, uint32_t(4)); }), Value((num(y_34680) - (num(h4_34685) / 2.0))), add(y_34680, Value((num(h4_34685) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t67788, NM(201), SITE(41959), t67789, uint32_t(4)); }); });
return undefined;
}
// slowed 140758
Value w4511(const Call& c) { Globals& G = *now_; (void)c;     Value g_35844 = c[0]; Value G15_35845 = c[1]; Value t70436 = c[2]; if (t70436.undef()) t70436 = Value(object()); const Value t70437 = t70436; needObject(t70437); Value t70438 = get(t70437, NM(92), SITE(43350)); if (t70438.undef()) t70438 = Value((-1.0)); Value i_35846 = t70438; Value t70439 = get(t70437, NM(14), SITE(43351)); if (t70439.undef()) t70439 = null; Value share6_35847 = t70439; Value t70440 = get(t70437, NM(245), SITE(43352)); if (t70440.undef()) t70440 = Value(0.0); Value wind_35848 = t70440; Value t70441 = get(t70437, NM(1786), SITE(43353)); if (t70441.undef()) t70441 = Value(0.0); Value mm_35849 = t70441; Value t70442 = get(t70437, NM(1787), SITE(43354)); if (t70442.undef()) t70442 = Value(false); Value through_35850 = t70442; 
if (((!truthy(g_35844) || less(lengthOf(g_35844, SITE(43355)), Value(20.0), 0)) || ((((!truthy(through_35850) && !truthy(share6_35847)) && !truthy(wind_35848)) && !truthy(get(G15_35845, NM(1788), SITE(43356)))) && equal(get(G15_35845, NM(623), SITE(43357)), Value(1.0))))) {
return g_35844;
}
Value n3_35851 = lengthOf(g_35844, SITE(43358)); Value V3_35852 = Value(array()); Value A3_35853 = Value(array());
{ double k2_35862 = 0.0;
for (; less(Value(k2_35862), n3_35851, 0); (k2_35862 = (k2_35862 + 1.0))) {
(void)({ const Value t70444 = V3_35852; ({ const Value t70445[] = {Value((({ double t70450 = ({ Value t70447 = element(g_35844, ({ double t70446 = (num(n3_35851) - 1.0); Jmin(t70446, (k2_35862 + 2.0)); })); (num(t70447) - num(element(g_35844, Jmax(0.0, (k2_35862 - 2.0))))); }); (t70450 / ({ double t70449 = ({ double t70448 = (num(n3_35851) - 1.0); Jmin(t70448, (k2_35862 + 2.0)); }); (t70449 - Jmax(0.0, (k2_35862 - 2.0))); })); }) * 10.0))}; invoke(t70444, NM(5), SITE(43359), t70445, uint32_t(1)); }); });
} }
{ double k2_35863 = 0.0;
for (; less(Value(k2_35863), n3_35851, 0); (k2_35863 = (k2_35863 + 1.0))) {
{
double a2_35864 = Jmax(0.0, (k2_35863 - 2.0)); double b_35865 = ({ double t70452 = (num(n3_35851) - 1.0); Jmin(t70452, (k2_35863 + 2.0)); });
(void)({ const Value t70453 = A3_35853; ({ const Value t70454[] = {Value(((({ Value t70455 = element(V3_35852, b_35865); (num(t70455) - num(element(V3_35852, a2_35864))); }) / (b_35865 - a2_35864)) * 10.0))}; invoke(t70453, NM(5), SITE(43360), t70454, uint32_t(1)); }); });
}
} }
double top2_35854 = num(({ const Value t70456 = global(NM(39), SITE(43361)); ({ Arr* t70457 = array(2); t70457->push(Value(5.2)); spread(t70457, ({ const Value t70458 = A3_35853; ({ const Value t70459[] = {Value(0.0), Value(40.0)}; invoke(t70458, NM(197), SITE(43362), t70459, uint32_t(2)); }); })); const Value t70457r = invoke(t70456, NM(260), SITE(43363), t70457->a, uint32_t(t70457->n)); keep(t70457); t70457r; }); })); double go4_35855 = Jmax(0.0, num(({ const Value t70460 = g_35844; ({ const Value t70461[] = {Value(function(w4512, "", 1, {}, 2))}; invoke(t70460, NM(480), SITE(43364), t70461, uint32_t(1)); }); }))); Value out8_35856 = ({ const Value t70462 = g_35844; ({ const Value t70463[] = {Value(0.0), Value((go4_35855 + 1.0))}; invoke(t70462, NM(197), SITE(43365), t70463, uint32_t(2)); }); }); Value end_35857 = element(g_35844, (num(n3_35851) - 1.0));
Value p_35858 = ({ const Value t70464 = element(out8_35856, go4_35855); !t70464.none() ? t70464 : Value(0.0); }); Value v_35859 = ({ const Value t70465 = element(V3_35852, go4_35855); truthy(t70465) ? t70465 : Value(0.0); }); double k_35860 = go4_35855;
Value lay2_35861 = (truthy(get(G15_35845, NM(1788), SITE(43367))) ? ({ const Value t70466 = Value(function(w4513, "", 1, {Value(top2_35854)}, 2)); ({ const Value t70467[] = {Value((({ double t70470 = ({ Value t70468 = get(G15_35845, NM(1788), SITE(43366)); (num(t70468) * G.HOLD2_4237); }); (t70470 * num(({ const Value t70469[] = {i_35846}; call(G.bears2_4238, undefined, t70469, uint32_t(1)); }))); }) * 9.81))}; call(t70466, undefined, t70467, uint32_t(1)); }); }) : Value(function(w4515, "", 2, {Value(top2_35854), G15_35845}, 2)));
while ((less(p_35858, end_35857, 0) && less(lengthOf(out8_35856, SITE(43368)), Value(1800.0), 0))) {
{
{ double e_35872 = 0.0;
for (; (e_35872 < 5.0); (e_35872 = (e_35872 + 1.0))) {
{
while ((({ double t70472 = k_35860; (t70472 < (num(n3_35851) - 2.0)); }) && ({ Value t70473 = element(V3_35852, k_35860); less(t70473, v_35859, 0); }))) {
(k_35860 = (k_35860 + 1.0));
}
double a2_35873 = ({ double t70482 = ({ double t70480 = ({ double t70476 = Jmax(num(element(A3_35853, k_35860)), 0.05); Jmin(t70476, num(({ const Value t70474[] = {p_35858, (truthy(share6_35847) ? ({ const Value t70475[] = {v_35859}; call(share6_35847, undefined, t70475, uint32_t(1)); }) : Value(1.0))}; call(lay2_35861, undefined, t70474, uint32_t(2)); }))); }); (t70480 - (0.00035 * ({ double t70479 = ({ Value t70477 = add(v_35859, wind_35848); (num(t70477) * std::fabs(num(add(v_35859, wind_35848)))); }); (t70479 - ({ Value t70478 = v_35859; (num(t70478) * num(v_35859)); })); }))); }); (t70482 - ({ double t70481 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_35849)) - 1.0))) * num(v_35859)); (t70481 * num(v_35859)); })); });
(void)(v_35859 = Value(Jmax(1.0, num(add(v_35859, Value((a2_35873 * 0.02)))))));
(void)(p_35858 = ({ Value t70483 = p_35858; add(t70483, Value((num(v_35859) * 0.02))); }));
}
} }
(void)({ const Value t70484 = out8_35856; ({ const Value t70485[] = {p_35858}; invoke(t70484, NM(5), SITE(43369), t70485, uint32_t(1)); }); });
}
}
return out8_35856;
}
// function 140766
Value w4512(const Call& c) { (void)c;     Value p2_35866 = c[0]; 
return Value(less(p2_35866, Value(0.3), 1));
}
// function 144555
Value w4720(const Call& c) { Globals& G = *now_; (void)c;     Value i_36597 = c[0]; 
return made(SHAPE(738), {i_36597, ({ const Value t72420[] = {Value(((num(get(element(G.CARS4_4344, i_36597), NM(1914), SITE(45211))) * 0.0075) + 45.0))}; call(G.round52_4334, undefined, t72420, uint32_t(1)); }), ({ const Value t72421[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4344, i_36597), NM(1914), SITE(45212))) * 0.12)))}; call(G.round52_4334, undefined, t72421, uint32_t(1)); })});
}
// drawThem 145873
Value f4779(Value s2_36803, Value e_36804, Value vsYou_36805) { Globals& G = *now_; if (missing(vsYou_36805)) vsYou_36805 = Value(true); 
Value id_36806 = (truthy(vsYou_36805) ? get(e_36804, NM(2002), SITE(45870)) : get(e_36804, NM(2002), SITE(45871)));
if (truthy(get(e_36804, NM(2011), SITE(45872)))) {
{
Value b_36810 = ({ Value t73137 = get(({ Value t73136 = G.T3_4349; element(t73136, get(e_36804, NM(2011), SITE(45873))); }), NM(1811), SITE(45874)); element(t73137, get(e_36804, NM(1320), SITE(45875))); });
return made(SHAPE(752), {get(e_36804, NM(2011), SITE(45876)), ({ const Value t73138[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t73139[] = {s2_36803}; call(G.bell4_4337, undefined, t73139, uint32_t(1)); }))))))}; call(G.r3_4331, undefined, t73138, uint32_t(1)); }), ({ const Value t73140[] = {Value((num(b_36810) * (1.01 + (0.012 * num(({ const Value t73141[] = {s2_36803}; call(G.bell4_4337, undefined, t73141, uint32_t(1)); }))))))}; call(G.r3_4331, undefined, t73140, uint32_t(1)); }), null});
}
}
Value f3_36807 = ({ const Value t73142[] = {e_36804, id_36806}; call(G.fieldOf_4525, undefined, t73142, uint32_t(2)); }); Value p_36808 = ({ const Value t73143[] = {s2_36803, id_36806}; call(G.person5_4434, undefined, t73143, uint32_t(2)); }); Value r_36809 = ({ const Value t73144[] = {s2_36803, id_36806, get(e_36804, NM(1320), SITE(45877)), made(SHAPE(753), {({ const Value t73145 = get(e_36804, NM(1955), SITE(45878)); !truthy(t73145) ? t73145 : Value(!truthy(get(e_36804, NM(59), SITE(45879)))); }), vsYou_36805, Value((truthy(f3_36807) ? ({ double t73152 = ({ Value t73148 = ({ Value t73147 = get(({ Value t73146 = G.T3_4349; element(t73146, get(f3_36807, NM(92), SITE(45880))); }), NM(1811), SITE(45881)); element(t73147, get(e_36804, NM(1320), SITE(45882))); }); (num(t73148) * num(get(f3_36807, NM(117), SITE(45883)))); }); (t73152 / ({ Value t73151 = ({ Value t73150 = get(({ Value t73149 = G.T3_4349; element(t73149, get(p_36808, NM(92), SITE(45884))); }), NM(1811), SITE(45885)); element(t73150, get(e_36804, NM(1320), SITE(45886))); }); (num(t73151) * num(get(p_36808, NM(833), SITE(45887)))); })); }) : (truthy(get(e_36804, NM(201), SITE(45893))) ? (1.0 + ({ Value t73156 = ({ const Value t73153 = get(get(e_36804, NM(201), SITE(45888)), NM(361), SITE(45889)); truthy(t73153) ? t73153 : Value(0.0); }); (num(t73156) / num(({ Value t73155 = get(({ Value t73154 = G.T3_4349; element(t73154, get(p_36808, NM(92), SITE(45890))); }), NM(1811), SITE(45891)); element(t73155, get(e_36804, NM(1320), SITE(45892))); }))); })) : 1.0)))})}; call(G.theirRun_6248, undefined, t73144, uint32_t(4)); });
if (equal(get(e_36804, NM(9), SITE(45894)), TX(3036))) {
{
(void)({ const Value t73159 = ({ const Value t73157[] = {(less(get(r_36809, NM(1449), SITE(45898)), Value(0.0), 0) ? get(r_36809, NM(1449), SITE(45895)) : Value(({ Value t73158 = get(r_36809, NM(1449), SITE(45896)); (num(t73158) * num(get(e_36804, NM(1417), SITE(45897)))); })))}; call(G.r3_4331, undefined, t73157, uint32_t(1)); }); set(r_36809, NM(1449), t73159, SITE(45899)); t73159; });
}
}
if (((equal(get(e_36804, NM(9), SITE(45900)), TX(518)) && ({ Value t73161 = get(get(s2_36803, NM(1852), SITE(45901)), NM(2016), SITE(45902)); equal(t73161, ({ const Value t73160[] = {s2_36803}; call(G.stamp2_4429, undefined, t73160, uint32_t(1)); })); })) && equal(id_36806, TX(3099)))) {
(void)({ const bool t73162 = true; set(e_36804, NM(733), Value(t73162), SITE(45903)); t73162; });
}
return ({ Obj* t73163 = object(2); copyInto(t73163, r_36809); t73163->put(NM(92), (truthy(f3_36807) ? get(f3_36807, NM(92), SITE(45904)) : get(p_36808, NM(92), SITE(45905)))); Value{t73163}; });
}
// function 146309
Value w4808(const Call& c) { (void)c;     Value x_36953 = c[0]; 
return ({ const Value t73892 = regex(TX(3262), ""); ({ const Value t73893[] = {x_36953}; invoke(t73892, NM(196), SITE(46730), t73893, uint32_t(1)); }); });
}
// function 147568
Value w4910(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37318 = c[0]; 
return ({ const Value t74978 = p2_37318; ({ const Value t74979[] = {Value(0.21), Value(0.62), Value(function(w4911, "", 1, {s2_37276}, 2)), Value((-0.035))}; invoke(t74978, NM(410), SITE(47602), t74979, uint32_t(4)); }); });
}
// function 147617
Value w4930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37344 = c[0]; 
return ({ const Value t75045[] = {p2_37344, made(SHAPE(799), {get(s2_37276, NM(2070), SITE(47641))})}; call(G.drum_1374, undefined, t75045, uint32_t(2)); });
}
// function 147627
Value w4937(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37351 = c[0]; 
return ({ const Value t75060[] = {p3_37351}; call(G.can_1372, undefined, t75060, uint32_t(1)); });
}
// function 148071
Value w4957(const Call& c) { (void)c;     Value q2_37429 = c[0]; 
return Value((num(element(({ const Value t75238 = q2_37429; ({ const Value t75239[] = {TX(25)}; invoke(t75238, NM(45), SITE(47772), t75239, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 149013
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37782 = c[0]; 
return ({ const Value t76021 = p2_37782; ({ const Value t76022[] = {TX(3801), G.SHEET2_4649}; invoke(t76021, NM(766), SITE(48222), t76022, uint32_t(2)); }); });
}
// f3 149789
double f5108(double a2_38012, Value u_38010, double W8_37975) { 
return (truthy(u_38010) ? (W8_37975 - a2_38012) : a2_38012);
}
// function 149984
Value w5136(const Call& c) { Globals& G = *now_; (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value X_37954 = c.fn->held_()[1]; const Value P14_37951 = c.fn->held_()[2]; const Value k_37953 = c.fn->held_()[3]; const Value dim10_37963 = c.fn->held_()[4]; const Value D9_37961 = c.fn->held_()[5]; const bool sn_37967 = truthy(c.fn->held_()[6]); const Value d_37962 = c.fn->held_()[7];  Value p2_38075 = c[0]; 
double e_38076 = Jmax(0.4, ((L2_37966 - (num(({ const Value t76908[] = {get(P14_37951, NM(2113), SITE(48666))}; call(X_37954, undefined, t76908, uint32_t(1)); })) / num(k_37953))) + 0.3));
(void)({ const Value t76909 = p2_38075; ({ const Value t76910[] = {Value(0.0), Value(0.0), Value(e_38076), Value(2.3), ({ const Value t76911[] = {({ const Value t76912[] = {({ const Value t76913[] = {get(D9_37961, NM(317), SITE(48667))}; call(G.hex11_4710, undefined, t76913, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc13_4708, undefined, t76912, uint32_t(3)); })}; call(dim10_37963, undefined, t76911, uint32_t(1)); })}; invoke(t76909, NM(108), SITE(48668), t76910, uint32_t(5)); }); });
{ double y_38077 = 0.2;
for (; (y_38077 < 2.2); (void)(y_38077 = (y_38077 + 0.2))) {
(void)({ const Value t76915 = p2_38075; ({ const Value t76916[] = {listed({listed({Value(0.0), Value(y_38077)}), listed({Value(e_38076), Value(y_38077)})}), TX(3923), Value(0.008)}; invoke(t76915, NM(168), SITE(48669), t76916, uint32_t(3)); }); });
} }
(void)({ const Value t76917 = p2_38075; ({ const Value t76918[] = {Value((-0.12)), Value(2.28), Value((e_38076 + 0.2)), Value(0.13), ({ const Value t76919[] = {(sn_37967 ? TX(3816) : TX(3924))}; call(dim10_37963, undefined, t76919, uint32_t(1)); })}; invoke(t76917, NM(108), SITE(48670), t76918, uint32_t(5)); }); });
(void)({ const Value t76920 = p2_38075; ({ const Value t76921[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t76922[] = {get(D9_37961, NM(839), SITE(48671))}; call(dim10_37963, undefined, t76922, uint32_t(1)); })}; invoke(t76920, NM(108), SITE(48672), t76921, uint32_t(5)); }); });
if ((e_38076 > 0.75)) {
{
(void)({ const Value t76923 = p2_38075; ({ const Value t76924[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t76925[] = {get(D9_37961, NM(1037), SITE(48673))}; call(dim10_37963, undefined, t76925, uint32_t(1)); })}; invoke(t76923, NM(108), SITE(48674), t76924, uint32_t(5)); }); });
(void)({ const Value t76926 = p2_38075; ({ const Value t76927[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_37962, Value(0.4), 0) ? TX(3925) : ({ const Value t76928[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim10_37963, undefined, t76928, uint32_t(1)); }))}; invoke(t76926, NM(108), SITE(48675), t76927, uint32_t(5)); }); });
}
}
return undefined;
}
// function 152522
Value w5424(const Call& c) { (void)c;     Value p2_39013 = c[0]; 
return ({ const Value t79035 = p2_39013; ({ const Value t79036[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t79035, NM(289), SITE(49969), t79036, uint32_t(3)); }); });
}
// at 152604
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_39090 = truthy(c.fn->held_()[0]); const Value c2_39084 = c.fn->held_()[1]; const Value mx_39089 = c.fn->held_()[2]; const Value ex_39087 = c.fn->held_()[3]; const double y_39088 = num(c.fn->held_()[4]); const Value what_39085 = c.fn->held_()[5]; const Value G15_39086 = c.fn->held_()[6];  Value t_39092 = c[0]; 
double out8_39093 = ({ Value t79178 = ({ const Value t79176[] = {t_39092, Value(0.9), Value(1.5)}; call(G.S21_4831, undefined, t79176, uint32_t(3)); }); (num(t79178) * (big3_39090 ? 1.0 : (1.0 - num(({ const Value t79177[] = {t_39092, Value(3.0), Value(3.6)}; call(G.S21_4831, undefined, t79177, uint32_t(3)); }))))); }); Value m3_39094 = ({ Value t79179 = get(c2_39084, NM(889), SITE(50045)); Value t79180 = listed({listed({Value(0.0), mx_39089, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(0.9), mx_39089, TX(3679)}), listed({Value((big3_39090 ? 9.0 : 3.6)), mx_39089, TX(4243), made(SHAPE(98), {TX(3677)})})}); f4980(t_39092, t79179, t79180, made(SHAPE(177), {Value((-1.0))})); }); Value hx7_39095 = ({ const Value t79181[] = {add(ex_39087, Value(0.06)), Value((num(mx_39089) - 0.36)), Value(out8_39093)}; call(G.mix27_4827, undefined, t79181, uint32_t(3)); }); Value hy2_39096 = ({ const Value t79182[] = {Value(y_39088), Value((big3_39090 ? 0.3 : 0.74)), Value(out8_39093)}; call(G.mix27_4827, undefined, t79182, uint32_t(3)); });
if (truthy(({ const Value t79183[] = {t_39092, Value(0.9), Value((big3_39090 ? 9.0 : 3.6))}; call(G.on8_4832, undefined, t79183, uint32_t(3)); }))) {
(void)({ Value t79184 = add(hx7_39095, Value(0.08)); f4981(m3_39094, t79184, hy2_39096, made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ Value t79186 = add(ex_39087, Value(0.14)); f4981(m3_39094, t79186, Value(((y_39088 + 0.04) + (0.035 * num(({ const Value t79185[] = {t_39092, Value((less(t_39092, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4608, undefined, t79185, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(926), {made(SHAPE(929), {Value((big3_39090 && (out8_39093 > 0.02)))}), listed({m3_39094}), listed({Value(function(w5449, "", 1, {what_39085, ex_39087, t_39092, Value(out8_39093), Value(big3_39090), hx7_39095, G15_39086, hy2_39096}, 2))})});
}
// function 152608
Value w5449(const Call& c) { Globals& G = *now_; (void)c;   const Value what_39085 = c.fn->held_()[0]; const Value ex_39087 = c.fn->held_()[1]; const Value t_39092 = c.fn->held_()[2]; const double out8_39093 = num(c.fn->held_()[3]); const bool big3_39090 = truthy(c.fn->held_()[4]); const Value hx7_39095 = c.fn->held_()[5]; const Value G15_39086 = c.fn->held_()[6]; const Value hy2_39096 = c.fn->held_()[7];  Value p_39097 = c[0]; 
if (equal(what_39085, TX(3675))) {
{
(void)({ const Value t79187 = p_39097; ({ const Value t79188[] = {Value((num(ex_39087) - 0.2)), Value(0.0), Value(function(w5450, "", 1, {t_39092}, 2))}; invoke(t79187, NM(410), SITE(50046), t79188, uint32_t(3)); }); });
if (truthy(({ const Value t79189[] = {t_39092, Value(1.0), Value(3.4)}; call(G.on8_4832, undefined, t79189, uint32_t(3)); }))) {
(void)({ const Value t79190 = p_39097; ({ const Value t79191[] = {listed({listed({add(ex_39087, Value(0.02)), Value(0.17)}), listed({add(ex_39087, Value(0.02)), Value(0.1)})}), TX(3680), Value(0.016)}; invoke(t79190, NM(168), SITE(50047), t79191, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out8_39093 <= 0.02)) {
return undefined;
}
if (big3_39090) {
{
(void)({ const Value t79192 = p_39097; ({ const Value t79193[] = {add(hx7_39095, Value((0.75 * num(({ const Value t79194[] = {t_39092, Value(2.0), Value(4.0)}; call(G.S21_4831, undefined, t79194, uint32_t(3)); }))))), Value(0.0), Value(function(w5451, "", 1, {G15_39086}, 2))}; invoke(t79192, NM(410), SITE(50048), t79193, uint32_t(3)); }); });
}
} else {
(void)({ const Value t79195 = p_39097; ({ const Value t79196[] = {hx7_39095, hy2_39096, Value(function(w5453, "", 1, {what_39085, t_39092}, 2))}; invoke(t79195, NM(410), SITE(50049), t79196, uint32_t(3)); }); });
}
return undefined;
}
// bottle 152710
Value f5480(Value c2_39194) { Globals& G = *now_; 
const Value t79346 = c2_39194; needObject(t79346); Value G15_39195 = get(t79346, NM(404), SITE(50130)); Value x02_39196 = add(element(get(G15_39195, NM(839), SITE(50131)), 0.0), Value(0.12)); double sx_39197 = ({ Value t79347 = add(element(get(G15_39195, NM(839), SITE(50132)), 0.0), Value(0.78)); Jmin(num(t79347), (num(element(get(G15_39195, NM(839), SITE(50133)), 1.0)) - 0.28)); }); Value y_39198 = add(get(G15_39195, NM(508), SITE(50134)), Value(0.1));
return made(SHAPE(805), {TX(4260), listed({Value(sx_39197), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_39194, NM(889), SITE(50135)), TX(4260)})}), ({ Arr* t79348 = array(4); t79348->push(listed({Value(0.06), TX(1117)})); t79348->push(listed({Value(1.36), TX(3682), Value((-7.0))})); spread(t79348, ({ const Value t79349[] = {({ const Value t79350[] = {Value(1.62), Value(3.2)}; call(G.backs2_4609, undefined, t79350, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79349, uint32_t(2)); })); t79348->push(listed({Value(3.83), TX(1056)})); Value{t79348}; }), Value(function(w5481, "at", 1, {x02_39196, Value(sx_39197), y_39198, c2_39194}, 0))});
}
// home 155483
Value f5592(Value c2_39678, Value d_39679) { Globals& G = *now_; 
const Value t80230 = c2_39678; needObject(t80230); Value P14_39680 = get(t80230, NM(614), SITE(50779)); Value G15_39681 = get(t80230, NM(404), SITE(50780)); bool first3_39682 = equal(get(d_39679, NM(9), SITE(50781)), TX(4339)); Value a2_39683 = ({ const Value t80231[] = {P14_39680, Value(1.7)}; call(G.spot5_4949, undefined, t80231, uint32_t(2)); }); double stop2_39684 = 3.2; double len_39685 = 6.6; Value small9_39687 = ({ const Value t80232 = get(G15_39681, NM(1114), SITE(50782)); truthy(t80232) ? t80232 : Value(equal(get(G15_39681, NM(9), SITE(50783)), TX(1216))); }); Value who4_39688 = (first3_39682 ? listed({listed({TX(2730), Value(0.0)})}) : G.crew2_4948);
return made(SHAPE(873), {Value(len_39685), listed({Value(0.62)}), Value(4.1), Value(function(w5594, "view", 1, {G15_39681, a2_39683}, 2)), Value(array()), (first3_39682 ? listed({listed({Value(1.0), TX(955), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4340), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4340), Value((-1.0)), Value(0.3)})})), Value(function(w5595, "at", 1, {G15_39681, small9_39687, who4_39688, a2_39683, d_39679, Value(first3_39682), Value(stop2_39684)}, 0))});
}
// sets 160607
Value f5656() { Globals& G = *now_; 
(void)({ Value t80738 = G.strip3_5167; ({ const Value t80737 = get(get(G.S36_5175, NM(2217), SITE(51234)), NM(2219), SITE(51235)); set(t80738, NM(2219), t80737, SITE(51236)); t80737; }); });
Value mic_39929 = (truthy(({ const bool t80744 = G.afoot_5184; t80744 ? Value(t80744) : ({ const bool t80743 = equal(get(G.S36_5175, NM(703), SITE(51238)), Value(2.0)); !t80743 ? Value(t80743) : ({ Value t80740; t80740 = ({ const Value t80742 = ({ Value t80741 = G.ART_1167; element(t80741, get(G.S36_5175, NM(92), SITE(51239))); }); if (t80742.none()) goto L80739; get(t80742, NM(2220), SITE(51240)); }); L80739: t80740; }); }); })) ? Value(0.0) : get(G.S36_5175, NM(703), SITE(51237)));
(void)({ const Value t80745 = G.voice2_4879; ({ const Value t80746[] = {made(SHAPE(995), {get(get(G.S36_5175, NM(562), SITE(51241)), NM(337), SITE(51242)), Value((num(get(G.S36_5175, NM(2222), SITE(51243))) / 0.9))})}; invoke(t80745, NM(162), SITE(51244), t80746, uint32_t(1)); }); });
(void)({ const Value t80747 = G.station4_5159; ({ const Value t80748[] = {made(SHAPE(996), {get(get(G.S36_5175, NM(562), SITE(51245)), NM(2223), SITE(51246)), get(get(G.S36_5175, NM(562), SITE(51247)), NM(101), SITE(51248)), Value((num(get(G.S36_5175, NM(2222), SITE(51249))) / 0.9)), mic_39929})}; invoke(t80747, NM(162), SITE(51250), t80748, uint32_t(1)); }); });
(void)({ const Value t80749 = G.radio2_5160; ({ const Value t80750[] = {made(SHAPE(997), {get(get(G.S36_5175, NM(562), SITE(51251)), NM(2224), SITE(51252)), Value((num(get(G.S36_5175, NM(2222), SITE(51253))) / 0.9)), (truthy(({ const bool t80755 = equal(mic_39929, Value(2.0)); !t80755 ? Value(t80755) : ({ Value t80752; t80752 = ({ const Value t80754 = ({ Value t80753 = G.ART_1167; element(t80753, get(G.S36_5175, NM(92), SITE(51254))); }); if (t80754.none()) goto L80751; get(t80754, NM(350), SITE(51255)); }); L80751: t80752; }); })) ? Value(3.0) : mic_39929)})}; invoke(t80749, NM(162), SITE(51256), t80750, uint32_t(1)); }); });
(void)({ const Value t80756 = G.stand6_5158; ({ const Value t80757[] = {made(SHAPE(998), {Value((({ Value t80758 = get(get(G.S36_5175, NM(562), SITE(51257)), NM(1657), SITE(51258)); (num(t80758) * num(get(G.S36_5175, NM(2222), SITE(51259)))); }) / 0.9)), get(get(G.S36_5175, NM(2225), SITE(51260)), NM(1657), SITE(51261)), mic_39929})}; invoke(t80756, NM(162), SITE(51262), t80757, uint32_t(1)); }); });
(void)({ Value t80760 = G.pa_5157; ({ const bool t80759 = equal(get(get(G.S36_5175, NM(562), SITE(51263)), NM(2226), SITE(51264)), Value(0.0)); set(t80760, NM(833), Value(t80759), SITE(51265)); t80759; }); });
(void)({ const Value t80769 = ({ Arr* t80761 = array(24); spread(t80761, ({ const Value t80762[] = {call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.toSim_3787, undefined, t80762, uint32_t(1)); })); spread(t80761, (truthy(({ const bool t80763 = equal(get(G.S36_5175, NM(1000), SITE(51266)), TX(2631)); !t80763 ? Value(t80763) : get(G.S36_5175, NM(401), SITE(51267)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t80761->push(listed({Value(39.0), get(G.S36_5175, NM(1699), SITE(51268))})); t80761->push(listed({Value(26.0), get(get(G.S36_5175, NM(562), SITE(51269)), NM(74), SITE(51270))})); t80761->push(listed({Value(27.0), get(get(G.S36_5175, NM(562), SITE(51271)), NM(2227), SITE(51272))})); t80761->push(listed({Value(15.0), get(get(G.S36_5175, NM(562), SITE(51273)), NM(1718), SITE(51274))})); t80761->push(listed({Value(18.0), get(get(G.S36_5175, NM(562), SITE(51275)), NM(1664), SITE(51276))})); t80761->push(listed({Value(25.0), Value(((equal(get(G.S36_5175, NM(1000), SITE(51279)), TX(2185)) || G.airless_5185) ? 0.0 : ({ Value t80764 = get(get(G.S36_5175, NM(562), SITE(51277)), NM(245), SITE(51278)); (num(t80764) * num(G.thin_5186)); })))})); t80761->push(listed({Value(45.0), (equal(get(G.S36_5175, NM(1000), SITE(51282)), TX(2185)) ? Value(0.0) : get(get(G.S36_5175, NM(562), SITE(51280)), NM(391), SITE(51281)))})); t80761->push(listed({Value(84.0), Value(equal(get(G.S36_5175, NM(1000), SITE(51283)), TX(2185)))})); t80761->push(listed({Value(85.0), get(get(G.S36_5175, NM(562), SITE(51284)), NM(391), SITE(51285))})); t80761->push(listed({Value(80.0), get(get(G.S36_5175, NM(562), SITE(51286)), NM(57), SITE(51287))})); t80761->push(listed({Value(81.0), get(get(G.S36_5175, NM(562), SITE(51288)), NM(57), SITE(51289))})); t80761->push(listed({Value(82.0), get(get(G.S36_5175, NM(562), SITE(51290)), NM(764), SITE(51291))})); t80761->push(listed({Value(98.0), (equal(get(G.S36_5175, NM(1000), SITE(51294)), TX(2185)) ? Value(0.0) : get(get(G.S36_5175, NM(562), SITE(51292)), NM(101), SITE(51293)))})); t80761->push(listed({Value(79.0), Value((G.airless_5185 ? 0.0 : ({ Value t80765 = get(get(G.S36_5175, NM(562), SITE(51295)), NM(396), SITE(51296)); (num(t80765) * num(G.thin_5186)); })))})); t80761->push(listed({Value(87.0), Value(G.aside4_5183)})); t80761->push(listed({Value(78.0), get(get(G.S36_5175, NM(562), SITE(51297)), NM(2052), SITE(51298))})); t80761->push(listed({Value(21.0), (truthy(({ const Value t80767 = ({ const Value t80766 = call(G.racing_5194, undefined, nullptr, uint32_t(0)); !truthy(t80766) ? t80766 : get(get(G.S36_5175, NM(2225), SITE(51301)), NM(1657), SITE(51302)); }); !truthy(t80767) ? t80767 : Value(!truthy(get(G.stand6_5158, NM(1802), SITE(51303)))); })) ? get(get(G.S36_5175, NM(562), SITE(51299)), NM(1657), SITE(51300)) : Value(0.0))})); t80761->push(listed({Value(22.0), (truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5175, NM(562), SITE(51304)), NM(2226), SITE(51305)) : Value(0.0))})); t80761->push(listed({Value(4.0), (truthy(({ const bool t80768 = G.afoot_5184; t80768 ? Value(t80768) : get(G.host3_5156, NM(1259), SITE(51307)); })) ? Value(0.0) : get(G.S36_5175, NM(703), SITE(51306)))})); t80761->push(listed({Value(5.0), get(G.S36_5175, NM(2222), SITE(51308))})); t80761->push(listed({Value(2.0), Value((truthy(get(G.S36_5175, NM(2214), SITE(51309))) ? 1.0 : 0.0))})); t80761->push(listed({Value(12.0), get(get(get(G.S36_5175, NM(910), SITE(51310)), NM(2018), SITE(51311)), NM(1953), SITE(51312))})); Value{t80761}; }); ({ const Value t80770[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t80769, NM(12), SITE(51313), t80770, uint32_t(1)); }); });
return undefined;
}
Value w5656(const Call& c) { (void)c;  return Value(f5656()); }
// open 65
Value w5742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t82210 = c[0]; needObject(t82210); Value t82211 = get(t82210, NM(81), SITE(52927)); if (t82211.undef()) t82211 = Value(true); Value on13_40170 = t82211; Value state4_40171 = get(t82210, NM(499), SITE(52928)); Value chips_40172 = get(t82210, NM(2334), SITE(52929)); 
if (!truthy(on13_40170)) {
{ try {
(void)({ Value t82214; t82214 = ({ const Value t82215 = get(self, NM(1888), SITE(52930)); if (t82215.none()) goto L82213; ({ const Value t82216[] = {made(SHAPE(524), {Value(false)})}; invoke(t82215, NM(2335), SITE(52931), t82216, uint32_t(1)); }); }); L82213: t82214; });
}
 catch (Thrown& t82212) { (void)t82212; 
} }
}
(void)({ const Value t82217 = state4_40171; set(self, NM(499), t82217, SITE(52932)); t82217; });
(void)({ const Value t82218 = chips_40172; set(self, NM(2334), t82218, SITE(52933)); t82218; });
if (truthy(get(self, NM(1802), SITE(52934)))) {
return undefined;
}
(void)({ const bool t82219 = true; set(self, NM(1802), Value(t82219), SITE(52935)); t82219; });
(void)({ const Value t82221 = ({ const Value t82220 = on13_40170; !truthy(t82220) ? t82220 : Value(!!truthy(get(self, NM(1180), SITE(52936)))); }); set(self, NM(81), t82221, SITE(52937)); t82221; });

(void)f5743(TX(4656), Value(function(w5746, "", 1, {self}, 2)));
(void)f5743(TX(4605), Value(function(w5747, "", 1, {self}, 2)));
(void)({ const Value t82222[] = {TX(4656), Value(function(w5748, "", 1, {self}, 2))}; call(global(NM(2247), SITE(52938)), undefined, t82222, uint32_t(2)); });
(void)({ const Value t82223[] = {TX(4657), Value(function(w5749, "", 1, {self}, 2))}; call(global(NM(2247), SITE(52939)), undefined, t82223, uint32_t(2)); });
(void)({ const Value t82224 = global(NM(31), SITE(52940)); ({ const Value t82225[] = {TX(4658), Value(function(w5750, "", 0, {self}, 2)), Value(true)}; invoke(t82224, NM(2247), SITE(52941), t82225, uint32_t(3)); }); });
(void)({ const Value t82226 = global(NM(31), SITE(52942)); ({ const Value t82227[] = {TX(4659), Value(function(w5751, "", 0, {self}, 2))}; invoke(t82226, NM(2247), SITE(52943), t82227, uint32_t(2)); }); });
(void)({ const Value t82228[] = {TX(4660), Value(function(w5752, "", 0, {self}, 2))}; call(global(NM(2247), SITE(52944)), undefined, t82228, uint32_t(2)); });
Value gl_40174 = TX(26);
{ try {
Value g_40184 = ({ const Value t82232 = ({ const Value t82230 = global(NM(31), SITE(52945)); ({ const Value t82231[] = {TX(310)}; invoke(t82230, NM(604), SITE(52946), t82231, uint32_t(1)); }); }); ({ const Value t82233[] = {TX(4661)}; invoke(t82232, NM(605), SITE(52947), t82233, uint32_t(1)); }); }); Value e_40185 = ({ const Value t82234 = g_40184; ({ const Value t82235[] = {TX(4662)}; invoke(t82234, NM(2336), SITE(52948), t82235, uint32_t(1)); }); });
(void)(gl_40174 = ({ Value t82240 = add(Value(toStr(({ const Value t82236 = g_40184; ({ const Value t82237[] = {(truthy(e_40185) ? get(e_40185, NM(2337), SITE(52949)) : Value(7937.0))}; invoke(t82236, NM(2338), SITE(52950), t82237, uint32_t(1)); }); }))), TX(4663)); add(t82240, ({ const Value t82238 = g_40184; ({ const Value t82239[] = {Value(3379.0)}; invoke(t82238, NM(2338), SITE(52951), t82239, uint32_t(1)); }); })); }));
(void)({ Value t82242; t82242 = ({ const Value t82245 = ({ const Value t82243 = g_40184; ({ const Value t82244[] = {TX(4664)}; invoke(t82243, NM(2336), SITE(52952), t82244, uint32_t(1)); }); }); if (t82245.none()) goto L82241; invoke(t82245, NM(2339), SITE(52953), nullptr, uint32_t(0)); }); L82241: t82242; });
}
 catch (Thrown& t82229) { (void)t82229; 
(void)(gl_40174 = TX(196));
} }
(void)({ const Value t82246 = self; ({ const Value t82247[] = {TX(2594), made(SHAPE(1017), {get(global(NM(2318), SITE(52954)), NM(2343), SITE(52955)), global(NM(34), SITE(52956)), global(NM(35), SITE(52957)), global(NM(1093), SITE(52958)), get(global(NM(2318), SITE(52959)), NM(2344), SITE(52960)), gl_40174, get(global(NM(2318), SITE(52961)), NM(2345), SITE(52962))})}; invoke(t82246, NM(1934), SITE(52963), t82247, uint32_t(2)); }); });
(void)({ const Value t82253 = ({ const Value t82251 = ({ const Value t82249 = ({ const Value t82248[] = {TX(4665)}; call(global(NM(1189), SITE(52964)), undefined, t82248, uint32_t(1)); }); ({ const Value t82250[] = {Value(function(w5753, "", 1, {}, 2))}; invoke(t82249, NM(1200), SITE(52965), t82250, uint32_t(1)); }); }); ({ const Value t82252[] = {Value(function(w5754, "", 1, {self}, 2))}; invoke(t82251, NM(1200), SITE(52966), t82252, uint32_t(1)); }); }); ({ const Value t82254[] = {Value(function(w5755, "", 0, {}, 2))}; invoke(t82253, NM(2346), SITE(52967), t82254, uint32_t(1)); }); });
return undefined;
}
// function 1586
Value w5902(const Call& c) { (void)c;     const Value t84042 = listOf(c[0]); Value n3_40905 = element(t84042, 0.0); Value l_40906 = element(t84042, 1.0); 
return ({ Arr* t84043 = array(2); t84043->push(made(SHAPE(916), {n3_40905})); spread(t84043, ({ const Value t84044 = l_40906; ({ const Value t84045[] = {Value(function(w5903, "", 1, {}, 2))}; invoke(t84044, NM(41), SITE(54554), t84045, uint32_t(1)); }); })); Value{t84043}; });
}
// berth 1682
Value w5916(const Call& c) { Globals& G = *now_; (void)c;     Value w_40966 = c[0]; 
if ((!truthy(get(G.low_140, NM(2255), SITE(54630))) || !truthy(call(G.there_142, undefined, nullptr, uint32_t(0))))) {
return ({ const Value t84125[] = {w_40966}; call(G.flanks_145, undefined, t84125, uint32_t(1)); });
}
Value q2_40967 = ({ const Value t84126[] = {Value((num(w_40966) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t84126, uint32_t(3)); });
return (truthy(call(G.held_141, undefined, nullptr, uint32_t(0))) ? (truthy(get(G.EYE_147, NM(2191), SITE(54631))) ? listed({Value(((num(q2_40967) * 2.0) + 14.0)), Value(0.0)}) : listed({q2_40967, q2_40967})) : listed({q2_40967, Value(0.0)}));
}
// max 3085
Value w6062(const Call& c) { (void)c;      
return Value(10000.0);
}
// poly 4993
Value w6185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_42719 = c[0]; Value r_42720 = c[1]; Value c2_42721 = c[2]; Value e_42722 = c[3]; Value t88132 = c[4]; if (t88132.undef()) t88132 = Value(1.0); Value ew_42723 = t88132; 
Value x_42724 = get(self, NM(0), SITE(57131));
(void)({ const Value t88133 = self; ({ const Value t88134[] = {q2_42719, r_42720}; invoke(t88133, NM(210), SITE(57132), t88134, uint32_t(2)); }); });
if (truthy(c2_42721)) {
{
(void)({ const Value t88135 = c2_42721; set(x_42724, NM(49), t88135, SITE(57133)); t88135; });
(void)({ const Value t88136 = x_42724; invoke(t88136, NM(143), SITE(57134), nullptr, uint32_t(0)); });
}
}
if (truthy(e_42722)) {
{
(void)({ const Value t88137 = e_42722; set(x_42724, NM(140), t88137, SITE(57135)); t88137; });
(void)({ const Value t88138 = ew_42723; set(x_42724, NM(144), t88138, SITE(57136)); t88138; });
(void)({ const Value t88139 = x_42724; invoke(t88139, NM(145), SITE(57137), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oilT 5214
Value w6211(const Call& c) { (void)c;     Value t_42894 = c[0]; 
return Value(((num(({ const Value t88447 = get(t_42894, NM(2212), SITE(57348)); !t88447.none() ? t88447 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5691
Value w6251(const Call& c) { Globals& G = *now_; (void)c;     Value p_43089 = c[0]; Value S37_43090 = c[1]; Value D9_43091 = c[2]; Value v_43092 = c[3]; 
Value x_43093 = get(p_43089, NM(0), SITE(57787));
(void)({ const Value t89172 = x_43093; invoke(t89172, NM(54), SITE(57788), nullptr, uint32_t(0)); });
(void)({ const Value t89173 = x_43093; invoke(t89173, NM(141), SITE(57789), nullptr, uint32_t(0)); });
(void)({ const Value t89174 = x_43093; ({ const Value t89175[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t89174, NM(235), SITE(57790), t89175, uint32_t(4)); }); });
(void)({ const Value t89176 = x_43093; ({ const Value t89177[] = {Value(91.0), Value((-8.0))}; invoke(t89176, NM(148), SITE(57791), t89177, uint32_t(2)); }); });
(void)({ const Value t89178 = x_43093; ({ const Value t89179[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_168), Value(true)}; invoke(t89178, NM(158), SITE(57792), t89179, uint32_t(6)); }); });
(void)({ const Value t89180 = x_43093; ({ const Value t89181[] = {TX(201)}; invoke(t89180, NM(262), SITE(57793), t89181, uint32_t(1)); }); });
(void)({ const Value t89182 = p_43089; ({ const Value t89183[] = {Value(84.0), Value(40.0), ({ const Value t89184[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t89185[] = {Value(({ Value t89186 = get(v_43092, NM(1777), SITE(57794)); (num(t89186) / num(get(get(D9_43091, NM(910), SITE(57795)), NM(2198), SITE(57796)))); }))}; call(G.clamp3_169, undefined, t89185, uint32_t(1)); }))))))}; call(G.clk_170, undefined, t89184, uint32_t(1)); }), TX(4837), Value(40.0), Value(4.4), TX(5605), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89182, NM(527), SITE(57797), t89183, uint32_t(9)); }); });
(void)({ const Value t89187 = p_43089; ({ const Value t89188[] = {Value((-84.0)), Value(40.0), ({ const Value t89189[] = {Value((200.0 + (132.0 * num(({ const Value t89190[] = {get(v_43092, NM(104), SITE(57798)), D9_43091}; call(G.fuel_182, undefined, t89190, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89189, uint32_t(1)); }), TX(4837), Value(40.0), Value(4.4), TX(5605), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89187, NM(527), SITE(57799), t89188, uint32_t(9)); }); });
(void)({ const Value t89191 = x_43093; invoke(t89191, NM(61), SITE(57800), nullptr, uint32_t(0)); });
(void)({ const Value t89192 = p_43089; ({ const Value t89193[] = {Value(43.0), Value(57.0), Value(4.6), TX(5599), get(v_43092, NM(208), SITE(57801)), TX(5606)}; invoke(t89192, NM(225), SITE(57802), t89193, uint32_t(6)); }); });
(void)({ const Value t89194 = p_43089; ({ const Value t89195[] = {get(v_43092, NM(57), SITE(57803)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t89196 = v_43092; ({ const Value t89197[] = {TX(4927), TX(5607)}; invoke(t89196, NM(205), SITE(57804), t89197, uint32_t(2)); }); }), TX(5608), made(SHAPE(1071), {Value(18.0)})}; invoke(t89194, NM(2472), SITE(57805), t89195, uint32_t(7)); }); });
(void)({ const Value t89198 = p_43089; ({ const Value t89199[] = {get(v_43092, NM(879), SITE(57806)), Value(13.0), Value(52.0), Value(13.5), TX(4927), TX(5608), made(SHAPE(1072), {Value(3.0), Value(34.0)})}; invoke(t89198, NM(2472), SITE(57807), t89199, uint32_t(7)); }); });
(void)({ const Value t89200 = p_43089; ({ const Value t89201[] = {get(v_43092, NM(2473), SITE(57808)), Value(13.0), Value(64.0), Value(6.4), TX(5609), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89200, NM(60), SITE(57809), t89201, uint32_t(6)); }); });
(void)({ const Value t89202 = p_43089; ({ const Value t89203[] = {Value(0.0), Value((-8.0)), ({ const Value t89204 = p_43089; ({ const Value t89205[] = {S37_43090, get(v_43092, NM(28), SITE(57810))}; invoke(t89204, NM(1369), SITE(57811), t89205, uint32_t(2)); }); }), TX(4837), Value(78.0), Value(5.4), TX(5610), Value(0.0)}; invoke(t89202, NM(527), SITE(57812), t89203, uint32_t(8)); }); });
(void)({ const Value t89206 = p_43089; ({ const Value t89207[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5611)}; invoke(t89206, NM(215), SITE(57813), t89207, uint32_t(4)); }); });
(void)({ const Value t89208 = p_43089; ({ const Value t89209[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5612)}; invoke(t89208, NM(313), SITE(57814), t89209, uint32_t(5)); }); });
return undefined;
}
// T 6717
Value w6344(const Call& c) { (void)c;     Value f3_43541 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_43541))));
}
// live 6779
Value w6355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43573 = c[0]; Value S37_43574 = c[1]; Value D9_43575 = c[2]; Value v_43576 = c[3]; 
(void)({ const Value t90759[] = {Value(36.0), Value(function(w6356, "", 2, {v_43576, S37_43574, p_43573, self}, 2))}; call(G.rowOf_200, undefined, t90759, uint32_t(2)); });
(void)({ const Value t90760 = p_43573; ({ const Value t90761[] = {get(v_43576, NM(879), SITE(58805)), Value(88.0), Value((-46.0)), Value(44.0), TX(5895), TX(5896), made(SHAPE(1072), {Value(3.0), Value(84.0)})}; invoke(t90760, NM(2472), SITE(58806), t90761, uint32_t(7)); }); });
(void)({ const Value t90762 = p_43573; ({ const Value t90763[] = {get(v_43576, NM(2473), SITE(58807)), Value(90.0), Value((-10.0)), Value(9.6), TX(5897)}; invoke(t90762, NM(60), SITE(58808), t90763, uint32_t(5)); }); });
(void)({ const Value t90764 = p_43573; ({ const Value t90765[] = {get(v_43576, NM(57), SITE(58809)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t90766 = v_43576; ({ const Value t90767[] = {TX(5898), TX(5899)}; invoke(t90766, NM(205), SITE(58810), t90767, uint32_t(2)); }); }), TX(5894), made(SHAPE(1071), {Value(40.0)})}; invoke(t90764, NM(2472), SITE(58811), t90765, uint32_t(7)); }); });
return undefined;
}
// function 6780
Value w6356(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43576 = c.fn->held_()[0]; const Value S37_43574 = c.fn->held_()[1]; const Value p_43573 = c.fn->held_()[2];  Value i_43577 = c[0]; Value f3_43578 = c[1]; 
if (truthy(({ const Value t90768 = v_43576; ({ const Value t90769[] = {Value((num(f3_43578) * num(get(S37_43574, NM(260), SITE(58812)))))}; invoke(t90768, NM(190), SITE(58813), t90769, uint32_t(1)); }); }))) {
(void)({ const Value t90770 = self; ({ const Value t90771[] = {p_43573, f3_43578, (({ double t90773 = (num(f3_43578) * num(get(S37_43574, NM(260), SITE(58816)))); less(Value(t90773), get(S37_43574, NM(1079), SITE(58817)), 3); }) ? TX(5900) : (({ double t90772 = (num(f3_43578) * num(get(S37_43574, NM(260), SITE(58814)))); (t90772 > (num(get(S37_43574, NM(1079), SITE(58815))) * 0.78)); }) ? TX(5895) : TX(5898)))}; invoke(t90770, NM(1581), SITE(58818), t90771, uint32_t(3)); }); });
}
return undefined;
}
// view 9259
Value w6507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44253 = c[0]; Value z_44254 = c[1]; 
if (((({ Value t92189 = get(self, NM(75), SITE(59991)); equal(t92189, ({ 0.0; undefined; })); }) || less(X_44253, get(self, NM(75), SITE(59992)), 0)) || less(X_44253, get(self, NM(76), SITE(59993)), 1))) {
(void)({ const Value t92190 = self; ({ const Value t92191[] = {X_44253, X_44253}; invoke(t92190, NM(73), SITE(59994), t92191, uint32_t(2)); }); });
}
for (Walk t92192(get(self, NM(168), SITE(59995))); t92192.next();) { Value b_44255 = t92192.now();
if ((less(z_44254, get(b_44255, NM(183), SITE(59996)), 0) && ({ double t92194 = std::fabs((num(X_44253) - num(get(b_44255, NM(64), SITE(59997))))); (t92194 < ({ double t92193 = (num(get(b_44255, NM(321), SITE(59998))) * 0.92); (t92193 + (num(z_44254) * 0.42)); })); }))) {
return Value((less(get(b_44255, NM(183), SITE(59999)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// cab 10731
Value w6630(const Call& c) { (void)c;     Value K_44943 = c[0]; Value X_44944 = c[1]; Value z_44945 = c[2]; Value t93931 = c[3]; if (t93931.undef()) t93931 = TX(2042); Value k_44946 = t93931; Value t93932 = c[4]; if (t93932.undef()) t93932 = TX(6008); Value paint4_44947 = t93932; 
return ({ const Value t93933 = K_44943; ({ const Value t93934[] = {made(SHAPE(430), {k_44946, X_44944, Value(1.0), Value(0.0), Value(4.6), paint4_44947, Value(0.0), Value(1.0), Value(true)}), z_44945, Value(function(w6631, "", 1, {K_44943, z_44945}, 2))}; invoke(t93933, NM(1454), SITE(61090), t93934, uint32_t(3)); }); });
}
// function 11587
Value w6688(const Call& c) { (void)c;   const Value K_45333 = c.fn->held_()[0]; const Value i_45334 = c.fn->held_()[1]; const Value P14_45336 = c.fn->held_()[2];  Value q2_45362 = c[0]; 
return Value(({ Value t95048 = element(q2_45362, 1.0); less(t95048, Value((f6685(element(q2_45362, 0.0), K_45333, i_45334, P14_45336) + 24.0)), 1); }));
}
// dam 11798
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_45502 = c[0]; Value i_45503 = c[1]; Value T4_45504 = c[2]; 
const Value t95349 = K_45502; needObject(t95349); Value c2_45505 = get(t95349, NM(110), SITE(62048)); Value css11_45506 = get(t95349, NM(198), SITE(62049)); Value L2_45507 = get(t95349, NM(154), SITE(62050)); const Value t95350 = T4_45504; needObject(t95350); Value m3_45508 = get(t95350, NM(200), SITE(62051)); Value X_45509 = get(t95350, NM(90), SITE(62052)); Value y_45510 = get(t95350, NM(33), SITE(62053)); double w_45511 = (95.0 + (60.0 * num(({ const Value t95351 = T4_45504; ({ const Value t95352[] = {Value(1.0)}; invoke(t95351, NM(108), SITE(62054), t95352, uint32_t(1)); }); })))); double h4_45512 = 62.0; double top2_45513 = (num(y_45510) - (h4_45512 * num(m3_45508)));

(void)({ const Value t95353 = c2_45505; invoke(t95353, NM(141), SITE(62055), nullptr, uint32_t(0)); });
(void)({ const Value t95354 = c2_45505; ({ const Value t95355[] = {Value((num(X_45509) - (w_45511 * num(m3_45508)))), Value(top2_45513)}; invoke(t95354, NM(148), SITE(62056), t95355, uint32_t(2)); }); });
(void)({ const Value t95356 = c2_45505; ({ const Value t95357[] = {X_45509, Value((top2_45513 + (5.0 * num(m3_45508)))), add(X_45509, Value((w_45511 * num(m3_45508)))), Value(top2_45513)}; invoke(t95356, NM(329), SITE(62057), t95357, uint32_t(4)); }); });
(void)({ const Value t95358 = c2_45505; ({ const Value t95359[] = {add(X_45509, Value(((w_45511 * 0.6) * num(m3_45508)))), add(y_45510, Value((6.0 * num(m3_45508))))}; invoke(t95358, NM(147), SITE(62058), t95359, uint32_t(2)); }); });
(void)({ const Value t95360 = c2_45505; ({ const Value t95361[] = {Value((num(X_45509) - ((w_45511 * 0.6) * num(m3_45508)))), add(y_45510, Value((6.0 * num(m3_45508))))}; invoke(t95360, NM(147), SITE(62059), t95361, uint32_t(2)); }); });
(void)({ const Value t95362 = c2_45505; invoke(t95362, NM(146), SITE(62060), nullptr, uint32_t(0)); });
(void)({ const Value t95365 = ({ const Value t95363 = T4_45504; ({ const Value t95364[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t95363, NM(206), SITE(62061), t95364, uint32_t(1)); }); }); set(c2_45505, NM(49), t95365, SITE(62062)); t95365; });
(void)({ const Value t95366 = c2_45505; invoke(t95366, NM(143), SITE(62063), nullptr, uint32_t(0)); });
(void)({ const Value t95367 = get(T4_45504, NM(204), SITE(62064)); set(c2_45505, NM(140), t95367, SITE(62065)); t95367; });
(void)({ const double t95368 = 0.8; set(c2_45505, NM(144), Value(t95368), SITE(62066)); t95368; });
(void)({ const Value t95369 = c2_45505; invoke(t95369, NM(145), SITE(62067), nullptr, uint32_t(0)); });
(void)({ const Value t95370 = c2_45505; invoke(t95370, NM(54), SITE(62068), nullptr, uint32_t(0)); });
(void)({ const double t95371 = 0.3; set(c2_45505, NM(163), Value(t95371), SITE(62069)); t95371; });
(void)({ const Value t95372 = c2_45505; invoke(t95372, NM(141), SITE(62070), nullptr, uint32_t(0)); });
{ double e_45519 = (-5.0);
for (; (e_45519 <= 5.0); (e_45519 = (e_45519 + 1.0))) {
{
(void)({ const Value t95374 = c2_45505; ({ const Value t95375[] = {add(X_45509, Value((((e_45519 * w_45511) * 0.17) * num(m3_45508)))), Value((top2_45513 + (3.0 * num(m3_45508))))}; invoke(t95374, NM(148), SITE(62071), t95375, uint32_t(2)); }); });
(void)({ const Value t95376 = c2_45505; ({ const Value t95377[] = {add(X_45509, Value((((e_45519 * w_45511) * 0.11) * num(m3_45508)))), add(y_45510, Value((4.0 * num(m3_45508))))}; invoke(t95376, NM(147), SITE(62072), t95377, uint32_t(2)); }); });
}
} }
(void)({ const Value t95378 = c2_45505; invoke(t95378, NM(145), SITE(62073), nullptr, uint32_t(0)); });
(void)({ const Value t95379 = c2_45505; invoke(t95379, NM(61), SITE(62074), nullptr, uint32_t(0)); });
(void)({ const Value t95383 = ({ const Value t95380[] = {({ const Value t95381 = K_45502; ({ const Value t95382[] = {get(L2_45507, NM(246), SITE(62075)), G.WHITE5_421, Value((0.3 + (0.5 * num(get(L2_45507, NM(231), SITE(62076))))))}; invoke(t95381, NM(199), SITE(62077), t95382, uint32_t(3)); }); }), Value(0.75)}; call(css11_45506, undefined, t95380, uint32_t(2)); }); set(c2_45505, NM(49), t95383, SITE(62078)); t95383; });
if (less(({ const Value t95384 = T4_45504; ({ const Value t95385[] = {Value(2.0)}; invoke(t95384, NM(108), SITE(62079), t95385, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95386 = c2_45505; ({ const Value t95387[] = {Value((num(X_45509) - 1.0)), Value((top2_45513 + (3.0 * num(m3_45508)))), Value(2.2), Value((h4_45512 * num(m3_45508)))}; invoke(t95386, NM(243), SITE(62080), t95387, uint32_t(4)); }); });
}
(void)f6713((-1.0), c2_45505, X_45509, w_45511, m3_45508, y_45510, h4_45512, top2_45513, i_45503, K_45502, L2_45507, T4_45504, css11_45506);
(void)f6713(1.0, c2_45505, X_45509, w_45511, m3_45508, y_45510, h4_45512, top2_45513, i_45503, K_45502, L2_45507, T4_45504, css11_45506);
{ double e_45520 = (-6.0);
for (; (e_45520 <= 6.0); (e_45520 = (e_45520 + 1.0))) {
{
Value a2_45521 = ({ const Value t95389 = L2_45507; ({ const Value t95390[] = {Value(((e_45520 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t95389, NM(81), SITE(62081), t95390, uint32_t(4)); }); });
if (less(a2_45521, Value(0.01), 1)) {
(void)({ const Value t95392 = ({ const Value t95391[] = {G.WARM5_422, Value((0.8 * num(a2_45521)))}; call(css11_45506, undefined, t95391, uint32_t(2)); }); set(c2_45505, NM(49), t95392, SITE(62082)); t95392; });
(void)({ const Value t95393 = c2_45505; ({ const Value t95394[] = {add(X_45509, Value((((e_45520 * w_45511) * 0.15) * num(m3_45508)))), Value((top2_45513 - 1.5)), Value(1.2), Value(1.2)}; invoke(t95393, NM(243), SITE(62083), t95394, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// afloat 13112
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value K_45981 = c[0]; Value i_45982 = c[1]; Value T4_45983 = c[2]; Value v_45984 = c[3]; Value way2_45985 = c[4]; Value t97008 = c[5]; if (t97008.undef()) t97008 = get(i_45982, NM(88), SITE(63327)); Value z_45986 = t97008; 
Value R3_45987 = ({ const Value t97009[] = {K_45981}; call(G.river2_452, undefined, t97009, uint32_t(1)); });
if (!truthy(R3_45987)) {
return null;
}
double dir_45988 = (less(({ const Value t97010 = T4_45983; ({ const Value t97011[] = {Value(2.0)}; invoke(t97010, NM(108), SITE(63328), t97011, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_45989 = ({ Value t97015 = get(i_45982, NM(64), SITE(63329)); add(t97015, (truthy(v_45984) ? ({ const Value t97012[] = {K_45981, way2_45985, v_45984, ({ const Value t97013 = T4_45983; ({ const Value t97014[] = {Value(3.0)}; invoke(t97013, NM(108), SITE(63330), t97014, uint32_t(1)); }); }), Value(dir_45988)}; call(G.run_281, undefined, t97012, uint32_t(5)); }) : Value(0.0))); }); double m3_45990 = ({ Value t97016 = get(K_45981, NM(166), SITE(63331)); (num(t97016) / num(add(z_45986, get(K_45981, NM(257), SITE(63332))))); }); Value X_45991 = ({ const Value t97017 = K_45981; ({ const Value t97018[] = {x_45989, z_45986}; invoke(t97017, NM(268), SITE(63333), t97018, uint32_t(2)); }); });
Value deep4_45992 = ({ const Value t97019[] = {Value(({ Value t97022 = get(R3_45987, NM(401), SITE(63334)); (num(t97022) - num(({ const Value t97020 = get(K_45981, NM(63), SITE(63335)); ({ const Value t97021[] = {x_45989, z_45986}; invoke(t97020, NM(6), SITE(63336), t97021, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t97019, uint32_t(3)); });
if (less(deep4_45992, Value(0.03), 0)) {
return null;
}
(void)({ const Value t97023 = get(K_45981, NM(110), SITE(63337)); const Value t97025 = get(t97023, NM(163), SITE(63338)); const double t97026 = (num(t97025) * num(deep4_45992)); set(t97023, NM(163), Value(t97026), SITE(63339)); t97026; });
return made(SHAPE(1186), {Value(dir_45988), X_45991, ({ const Value t97027 = K_45981; ({ const Value t97028[] = {get(R3_45987, NM(401), SITE(63340)), z_45986}; invoke(t97027, NM(269), SITE(63341), t97028, uint32_t(2)); }); }), Value(m3_45990), ({ Obj* t97029 = object(4); copyInto(t97029, T4_45983); t97029->put(NM(90), X_45991); t97029->put(NM(33), ({ const Value t97030 = K_45981; ({ const Value t97031[] = {get(R3_45987, NM(401), SITE(63342)), z_45986}; invoke(t97030, NM(269), SITE(63343), t97031, uint32_t(2)); }); })); t97029->put(NM(200), Value(m3_45990)); Value{t97029}; })});
}
// interchange 14063
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     Value K_46535 = c[0]; Value i_46536 = c[1]; Value T4_46537 = c[2]; 
Value P14_46538 = f92(K_46535, T4_46537, undefined); double D9_46539 = 8.4; double W8_46540 = 230.0;
(void)({ const Value t98714 = P14_46538; ({ const Value t98715[] = {listed({listed({Value(((-W8_46540) - 130.0)), Value((-1.0))}), listed({Value((-W8_46540)), Value((D9_46539 - 1.6))}), listed({Value(W8_46540), Value((D9_46539 - 1.6))}), listed({Value((W8_46540 + 130.0)), Value((-1.0))})}), get(T4_46537, NM(1269), SITE(64334)), Value(false)}; invoke(t98714, NM(211), SITE(64335), t98715, uint32_t(3)); }); });
(void)({ const Value t98716 = P14_46538; ({ const Value t98717[] = {listed({listed({Value(((-W8_46540) - 130.0)), Value((-0.6))}), listed({Value((-W8_46540)), Value(D9_46539)}), listed({Value(W8_46540), Value(D9_46539)}), listed({Value((W8_46540 + 130.0)), Value((-0.6))}), listed({Value((W8_46540 + 130.0)), Value((-2.0))}), listed({Value(W8_46540), Value((D9_46539 - 1.7))}), listed({Value((-W8_46540)), Value((D9_46539 - 1.7))}), listed({Value(((-W8_46540) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t98716, NM(211), SITE(64336), t98717, uint32_t(2)); }); });
(void)({ const Value t98718 = P14_46538; ({ const Value t98719[] = {listed({listed({Value((-60.0)), Value((D9_46539 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_46539 - 1.6))})}), ({ const Value t98720 = K_46535; ({ const Value t98721[] = {({ const Value t98722 = K_46535; ({ const Value t98723[] = {({ const Value t98724 = K_46535; ({ const Value t98725[] = {get(i_46536, NM(88), SITE(64337))}; invoke(t98724, NM(256), SITE(64338), t98725, uint32_t(1)); }); }), get(get(K_46535, NM(154), SITE(64339)), NM(63), SITE(64340)), Value(0.45)}; invoke(t98722, NM(199), SITE(64341), t98723, uint32_t(3)); }); })}; invoke(t98720, NM(198), SITE(64342), t98721, uint32_t(1)); }); }), Value(false)}; invoke(t98718, NM(211), SITE(64343), t98719, uint32_t(3)); }); });
for (Walk t98726(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t98726.next();) { Value a2_46542 = t98726.now();
(void)({ const Value t98727 = P14_46538; ({ const Value t98728[] = {Value((num(a2_46542) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_46539 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98727, NM(212), SITE(64344), t98728, uint32_t(5)); }); });
}
(void)({ const Value t98729 = P14_46538; ({ const Value t98730[] = {listed({listed({listed({Value((-W8_46540)), Value((D9_46539 + 1.0))}), listed({Value(W8_46540), Value((D9_46539 + 1.0))})})}), get(P14_46538, NM(205), SITE(64345)), Value(0.8)}; invoke(t98729, NM(213), SITE(64346), t98730, uint32_t(3)); }); });

{ double e_46544 = 0.0;
for (; (e_46544 < 13.0); (e_46544 = (e_46544 + 1.0))) {
{
double d_46545 = (truthy(double(i32(e_46544) & i32(1.0))) ? 1.0 : (-1.0)); Value x_46546 = ({ const Value t98732[] = {K_46535, Value(1300.0), Value(({ double t98734 = ((Jmod(e_46544, 4.0) == 1.0) ? 23.0 : 31.0); (t98734 + (2.0 * num(({ const Value t98733[] = {get(i_46536, NM(86), SITE(64347)), Value(e_46544)}; call(G.hash_29, undefined, t98733, uint32_t(2)); })))); })), ({ const Value t98735[] = {get(i_46536, NM(86), SITE(64348)), Value((e_46544 + 9.0))}; call(G.hash_29, undefined, t98735, uint32_t(2)); }), Value(d_46545)}; call(G.run_281, undefined, t98732, uint32_t(5)); });
if ((std::fabs(num(x_46546)) > (W8_46540 + 120.0))) {
continue;
}
bool lorry_46547 = (Jmod(e_46544, 4.0) == 1.0); double b_46548 = f6833(x_46546, D9_46539, W8_46540);
if (lorry_46547) {
{
(void)({ const Value t98736 = P14_46538; ({ const Value t98737[] = {Value((num(x_46546) - 6.0)), Value((b_46548 + 1.0)), Value(12.0), Value(2.9), ({ Value t98738 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t98738, Jmod(double(i32(e_46544) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t98736, NM(212), SITE(64349), t98737, uint32_t(5)); }); });
(void)({ const Value t98739 = P14_46538; ({ const Value t98740[] = {((d_46545 > 0.0) ? add(x_46546, Value(6.4)) : Value((num(x_46546) - 8.6))), Value((b_46548 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t98739, NM(212), SITE(64350), t98740, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t98741 = P14_46538; ({ const Value t98742[] = {listed({listed({Value((num(x_46546) - 2.2)), Value((b_46548 + 0.3))}), listed({Value((num(x_46546) - 2.1)), Value((b_46548 + 0.9))}), listed({Value((num(x_46546) - 1.2)), Value((b_46548 + 1.45))}), listed({add(x_46546, Value(0.8)), Value((b_46548 + 1.45))}), listed({add(x_46546, Value(1.6)), Value((b_46548 + 0.95))}), listed({add(x_46546, Value(2.2)), Value((b_46548 + 0.8))}), listed({add(x_46546, Value(2.2)), Value((b_46548 + 0.3))})}), ({ Value t98743 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t98743, Jmod(e_46544, 4.0)); }), Value(less(get(T4_46537, NM(200), SITE(64351)), Value(1.4), 1))}; invoke(t98741, NM(211), SITE(64352), t98742, uint32_t(3)); }); });
}
}
(void)({ const Value t98744 = P14_46538; ({ const Value t98745[] = {add(x_46546, Value((d_46545 * (lorry_46547 ? 8.4 : 2.2)))), Value((b_46548 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t98744, NM(225), SITE(64353), t98745, uint32_t(6)); }); });
(void)({ const Value t98746 = P14_46538; ({ const Value t98747[] = {Value((num(x_46546) - (d_46545 * (lorry_46547 ? 6.0 : 2.2)))), Value((b_46548 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t98746, NM(225), SITE(64354), t98747, uint32_t(6)); }); });
}
} }
(void)({ const Value t98748 = P14_46538; ({ const Value t98749[] = {Value((-128.0)), Value(D9_46539), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t98748, NM(212), SITE(64355), t98749, uint32_t(5)); }); });
(void)({ const Value t98750 = P14_46538; ({ const Value t98751[] = {Value((-128.0)), Value((D9_46539 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t98750, NM(212), SITE(64356), t98751, uint32_t(5)); }); });
if (less(get(T4_46537, NM(200), SITE(64357)), Value(1.0), 1)) {
(void)({ const Value t98752 = P14_46538; ({ const Value t98753[] = {listed({listed({listed({Value((-126.0)), Value((D9_46539 + 6.6))}), listed({Value((-119.0)), Value((D9_46539 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_46539 + 5.4))}), listed({Value((-121.0)), Value((D9_46539 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t98752, NM(213), SITE(64358), t98753, uint32_t(3)); }); });
}
return undefined;
}
// function 14411
Value w6869(const Call& c) { (void)c;     Value __46779 = c[0]; Value s2_46780 = c[1]; 
return ({ const Value t99398 = global(NM(136), SITE(64693)); ({ const Value t99399[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w6870, "", 2, {s2_46780}, 2))}; invoke(t99398, NM(80), SITE(64694), t99399, uint32_t(2)); }); });
}
// function 14415
Value w6872(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_46785 = c.fn->held_()[0];  Value K_46786 = c[0]; Value l_46787 = c[1]; Value T4_46788 = c[2]; 
const Value t99406 = K_46786; needObject(t99406); Value c2_46789 = get(t99406, NM(110), SITE(64695)); Value css11_46790 = get(t99406, NM(198), SITE(64696)); Value mixc14_46791 = get(t99406, NM(199), SITE(64697)); Value L2_46792 = get(t99406, NM(154), SITE(64698)); const Value t99407 = T4_46788; needObject(t99407); Value m3_46793 = get(t99407, NM(200), SITE(64699)); Value doy_46794 = ({ const Value t99408[] = {K_46786}; call(G.doyOf_283, undefined, t99408, uint32_t(1)); }); double bloom4_46795 = ({ Value t99411 = ({ const Value t99409[] = {doy_46794, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t99409, uint32_t(3)); }); (num(t99411) * (1.0 - num(({ const Value t99410[] = {doy_46794, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t99410, uint32_t(3)); })))); }); double leaf4_46796 = ({ Value t99414 = ({ const Value t99412[] = {doy_46794, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t99412, uint32_t(3)); }); (num(t99414) * (1.0 - num(({ const Value t99413[] = {doy_46794, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t99413, uint32_t(3)); })))); }); double ripe_46797 = ({ Value t99417 = ({ const Value t99415[] = {doy_46794, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t99415, uint32_t(3)); }); (num(t99417) * (1.0 - num(({ const Value t99416[] = {doy_46794, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t99416, uint32_t(3)); })))); }); Value gold_46798 = ({ const Value t99418[] = {doy_46794, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t99418, uint32_t(3)); }); bool all6_46799 = less(m3_46793, Value(3.0), 1);
(void)({ const Value t99419 = c2_46789; invoke(t99419, NM(141), SITE(64700), nullptr, uint32_t(0)); });
for (Walk t99420(l_46787); t99420.next();) { Value p_46802 = t99420.now();
{
(void)({ const Value t99421 = c2_46789; ({ const Value t99422[] = {get(p_46802, NM(0), SITE(64701)), get(p_46802, NM(33), SITE(64702))}; invoke(t99421, NM(148), SITE(64703), t99422, uint32_t(2)); }); });
(void)({ const Value t99423 = c2_46789; ({ const Value t99424[] = {get(p_46802, NM(0), SITE(64704)), Value(({ Value t99425 = get(p_46802, NM(33), SITE(64705)); (num(t99425) - (1.3 * num(m3_46793))); }))}; invoke(t99423, NM(147), SITE(64706), t99424, uint32_t(2)); }); });
if (((leaf4_46796 + bloom4_46795) < 0.35)) {
{ double e_46803 = 0.0;
for (; (e_46803 < 6.0); (e_46803 = (e_46803 + 1.0))) {
{
double a2_46804 = ((e_46803 - 2.5) * 0.42); double r_46805 = ((1.2 + (0.45 * num(({ const Value t99427[] = {get(p_46802, NM(92), SITE(64707)), Value(e_46803)}; call(G.hash_29, undefined, t99427, uint32_t(2)); })))) * num(m3_46793));
(void)({ const Value t99428 = c2_46789; ({ const Value t99429[] = {get(p_46802, NM(0), SITE(64708)), Value(({ Value t99430 = get(p_46802, NM(33), SITE(64709)); (num(t99430) - (1.05 * num(m3_46793))); }))}; invoke(t99428, NM(148), SITE(64710), t99429, uint32_t(2)); }); });
(void)({ const Value t99431 = c2_46789; ({ const Value t99432[] = {add(get(p_46802, NM(0), SITE(64711)), Value((std::sin(a2_46804) * r_46805))), Value((({ Value t99433 = get(p_46802, NM(33), SITE(64712)); (num(t99433) - (1.05 * num(m3_46793))); }) - (std::cos(a2_46804) * r_46805)))}; invoke(t99431, NM(147), SITE(64713), t99432, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t99436 = ({ const Value t99434 = T4_46788; ({ const Value t99435[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t99434, NM(143), SITE(64714), t99435, uint32_t(1)); }); }); set(c2_46789, NM(140), t99436, SITE(64715)); t99436; });
(void)({ const double t99437 = Jmax(0.8, (0.1 * num(m3_46793))); set(c2_46789, NM(144), Value(t99437), SITE(64716)); t99437; });
(void)({ const Value t99438 = c2_46789; invoke(t99438, NM(145), SITE(64717), nullptr, uint32_t(0)); });
double full_46800 = Jmax(leaf4_46796, bloom4_46795);
if ((full_46800 > 0.05)) {
{
(void)({ const Value t99439 = c2_46789; invoke(t99439, NM(141), SITE(64718), nullptr, uint32_t(0)); });
for (Walk t99440(l_46787); t99440.next();) { Value p_46806 = t99440.now();
{
Value f3_46807 = ({ Value t99441 = G.FRUIT_473; element(t99441, double(i32((num(get(p_46806, NM(167), SITE(64719))) * 7.0)) | i32(0.0))); }); double k_46808 = (((0.9 + (0.25 * num(get(p_46806, NM(167), SITE(64720))))) * (0.88 + (0.12 * full_46800))) * num(m3_46793));
(void)({ const Value t99442 = f3_46807; ({ const Value t99443[] = {Value(function(w6873, "", 2, {c2_46789, p_46806, Value(k_46808)}, 2))}; invoke(t99442, NM(12), SITE(64721), t99443, uint32_t(1)); }); });
(void)({ const Value t99444 = c2_46789; invoke(t99444, NM(146), SITE(64722), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99455 = ({ const Value t99445[] = {({ const Value t99446[] = {({ const Value t99447 = K_46786; ({ const Value t99448[] = {get(T4_46788, NM(88), SITE(64723)), ({ const Value t99449 = K_46786; ({ const Value t99450[] = {({ const Value t99451 = L2_46792; ({ const Value t99452[] = {({ const Value t99453[] = {({ const Value t99454[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_46798}; call(mixc14_46791, undefined, t99454, uint32_t(3)); }), (equal(kind3_46785, TX(6109)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_46795))}; call(mixc14_46791, undefined, t99453, uint32_t(3)); })}; invoke(t99451, NM(237), SITE(64724), t99452, uint32_t(1)); }); }), Value(0.5)}; invoke(t99449, NM(253), SITE(64725), t99450, uint32_t(2)); }); })}; invoke(t99447, NM(256), SITE(64726), t99448, uint32_t(2)); }); }), get(L2_46792, NM(63), SITE(64727)), Value((0.35 * num(get(L2_46792, NM(189), SITE(64728)))))}; call(mixc14_46791, undefined, t99446, uint32_t(3)); }), Value((0.55 + (0.45 * full_46800)))}; call(css11_46790, undefined, t99445, uint32_t(2)); }); set(c2_46789, NM(49), t99455, SITE(64729)); t99455; });
(void)({ const Value t99456 = c2_46789; invoke(t99456, NM(143), SITE(64730), nullptr, uint32_t(0)); });
(void)({ const Value t99457 = get(T4_46788, NM(205), SITE(64731)); set(c2_46789, NM(140), t99457, SITE(64732)); t99457; });
(void)({ const double t99458 = 0.7; set(c2_46789, NM(144), Value(t99458), SITE(64733)); t99458; });
(void)({ const Value t99459 = c2_46789; invoke(t99459, NM(54), SITE(64734), nullptr, uint32_t(0)); });
(void)({ const Value t99460 = c2_46789; const Value t99462 = get(t99460, NM(163), SITE(64735)); const double t99463 = (num(t99462) * 0.45); set(t99460, NM(163), Value(t99463), SITE(64736)); t99463; });
(void)({ const Value t99464 = c2_46789; invoke(t99464, NM(145), SITE(64737), nullptr, uint32_t(0)); });
(void)({ const Value t99465 = c2_46789; invoke(t99465, NM(61), SITE(64738), nullptr, uint32_t(0)); });
if (less(m3_46793, Value(9.0), 1)) {
for (Walk t99466(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t99466.next();) { const Value t99467 = listOf(t99466.now()); Value col_46812 = element(t99467, 0.0); Value k_46813 = element(t99467, 1.0);
{
(void)({ const Value t99468 = c2_46789; invoke(t99468, NM(141), SITE(64739), nullptr, uint32_t(0)); });
for (Walk t99469(l_46787); t99469.next();) { Value p_46814 = t99469.now();
{ double e_46815 = 0.0;
for (; (e_46815 < 9.0); (e_46815 = (e_46815 + 1.0))) {
{
double u_46816 = ({ Value t99473 = ({ const Value t99471[] = {Value(({ double t99472 = (num(get(p_46814, NM(92), SITE(64740))) * 17.0); (t99472 + e_46815); })), get(T4_46788, NM(201), SITE(64741)), Value((num(k_46813) * 50.0))}; call(G.hash_29, undefined, t99471, uint32_t(3)); }); (num(t99473) * G.TAU6_273); }); double v_46817 = ((std::sqrt(num(({ const Value t99474[] = {Value(({ double t99475 = (num(get(p_46814, NM(92), SITE(64742))) * 17.0); (t99475 + e_46815); })), get(T4_46788, NM(201), SITE(64743)), Value(((num(k_46813) * 50.0) + 1.0))}; call(G.hash_29, undefined, t99474, uint32_t(3)); }))) * 0.68) * num(m3_46793)); Value x_46818 = add(get(p_46814, NM(0), SITE(64744)), Value((std::cos(u_46816) * v_46817))); double y_46819 = (({ Value t99476 = get(p_46814, NM(33), SITE(64745)); (num(t99476) - (1.95 * num(m3_46793))); }) + ((std::sin(u_46816) * v_46817) * 1.25)); double w_46820 = ((0.13 + (0.12 * num(({ const Value t99477[] = {get(p_46814, NM(92), SITE(64746)), Value(e_46815)}; call(G.hash_29, undefined, t99477, uint32_t(2)); })))) * num(m3_46793));
(void)({ const Value t99478 = c2_46789; ({ const Value t99479[] = {Value((num(x_46818) - w_46820)), Value(y_46819)}; invoke(t99478, NM(148), SITE(64747), t99479, uint32_t(2)); }); });
(void)({ const Value t99480 = c2_46789; ({ const Value t99481[] = {x_46818, Value((y_46819 - (w_46820 * 1.1))), add(x_46818, Value(w_46820)), Value((y_46819 + (w_46820 * 0.1)))}; invoke(t99480, NM(329), SITE(64748), t99481, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t99485 = ({ const Value t99482[] = {({ const Value t99483 = get(K_46786, NM(154), SITE(64749)); ({ const Value t99484[] = {col_46812}; invoke(t99483, NM(237), SITE(64750), t99484, uint32_t(1)); }); }), Value(((num(k_46813) * full_46800) * (1.0 - (0.6 * bloom4_46795))))}; call(css11_46790, undefined, t99482, uint32_t(2)); }); set(c2_46789, NM(140), t99485, SITE(64751)); t99485; });
(void)({ const double t99486 = Jmax(0.8, (0.06 * num(m3_46793))); set(c2_46789, NM(144), Value(t99486), SITE(64752)); t99486; });
(void)({ const Value t99487 = c2_46789; invoke(t99487, NM(145), SITE(64753), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t99488 = (equal(kind3_46785, TX(6109)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6874((all6_46799 ? 12.0 : 4.0), t99488, Jmax(1.0, (0.17 * num(m3_46793))), (0.9 * bloom4_46795), c2_46789, l_46787, T4_46788, m3_46793, css11_46790, mixc14_46791, K_46786, L2_46792); });
if (!equal(kind3_46785, TX(6109))) {
(void)({ Value t99489 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6874((all6_46799 ? 11.0 : 4.0), t99489, Jmax(1.1, (0.16 * num(m3_46793))), (0.95 * ripe_46797), c2_46789, l_46787, T4_46788, m3_46793, css11_46790, mixc14_46791, K_46786, L2_46792); });
}
return undefined;
}
// sure 14716
Value w6903(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46991 = c.fn->held_()[0]; const Value zz_47008 = c.fn->held_()[1]; const Value G15_47009 = c.fn->held_()[2];  Value g_47011 = c[0]; 
return ({ const Value t99961[] = {K_46991, zz_47008, g_47011, G15_47009}; call(G.kindAt_386, undefined, t99961, uint32_t(4)); });
}
// function 14720
Value w6908(const Call& c) { (void)c;     Value R3_47018 = c[0]; 
return Value((truthy(get(R3_47018, NM(353), SITE(65084))) ? 1.0 : 0.0));
}
// dug 15147
Value w6927(const Call& c) { (void)c;     Value K_47113 = c[0]; 
return ({ const Value t100135 = get(({ Value t100133 = get(K_47113, NM(351), SITE(65195)); element(t100133, get(K_47113, NM(352), SITE(65196))); }), NM(353), SITE(65197)); truthy(t100135) ? t100135 : get(({ Value t100134 = get(K_47113, NM(351), SITE(65198)); element(t100134, get(K_47113, NM(354), SITE(65199))); }), NM(353), SITE(65200)); });
}
// function 15636
Value w6956(const Call& c) { (void)c;     Value e_47169 = c[0]; 
return Value((less(get(e_47169, NM(308), SITE(65259)), Value(250.0), 1) && less(get(e_47169, NM(308), SITE(65260)), Value(285.0), 0)));
}
// warm2 15653
Value w6958(const Call& c) { (void)c;     Value K_47171 = c[0]; 
return Value(less(get(get(K_47171, NM(102), SITE(65265)), NM(84), SITE(65266)), Value(11.0), 1));
}
// fishvan 15781
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value K_47272 = c[0]; Value q2_47273 = c[1]; Value T4_47274 = c[2]; 
Value P14_47275 = f92(K_47272, T4_47274, undefined);
(void)({ const Value t100416 = T4_47274; ({ const Value t100417[] = {get(T4_47274, NM(0), SITE(65391)), get(T4_47274, NM(33), SITE(65392)), Value(3.0)}; invoke(t100416, NM(289), SITE(65393), t100417, uint32_t(3)); }); });
(void)({ const Value t100418 = P14_47275; ({ const Value t100419[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t100418, NM(211), SITE(65394), t100419, uint32_t(2)); }); });
for (Walk t100420(listed({Value((-2.0)), Value(1.9)})); t100420.next();) { Value a2_47276 = t100420.now();
(void)({ const Value t100421 = P14_47275; ({ const Value t100422[] = {a2_47276, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t100421, NM(215), SITE(65395), t100422, uint32_t(4)); }); });
}
(void)({ const Value t100423 = P14_47275; ({ const Value t100424[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t100425 = K_47272; ({ const Value t100426[] = {({ const Value t100427 = K_47272; ({ const Value t100428[] = {({ const Value t100429 = get(K_47272, NM(154), SITE(65396)); ({ const Value t100430[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t100429, NM(237), SITE(65397), t100430, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t100431 = get(K_47272, NM(154), SITE(65398)); ({ const Value t100432[] = {({ const Value t100433 = T4_47274; ({ const Value t100434[] = {Value(2.0)}; invoke(t100433, NM(108), SITE(65399), t100434, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100431, NM(81), SITE(65400), t100432, uint32_t(4)); }); }))))}; invoke(t100427, NM(199), SITE(65401), t100428, uint32_t(3)); }); })}; invoke(t100425, NM(198), SITE(65402), t100426, uint32_t(1)); }); })}; invoke(t100423, NM(212), SITE(65403), t100424, uint32_t(5)); }); });
(void)({ const Value t100435[] = {P14_47275, K_47272, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_47273, NM(92), SITE(65404))}; call(G.inside2_529, undefined, t100435, uint32_t(7)); });
(void)({ const Value t100436[] = {P14_47275, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_525, undefined, t100436, uint32_t(9)); });
(void)({ const Value t100437 = P14_47275; ({ const Value t100438[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t100437, NM(212), SITE(65405), t100438, uint32_t(5)); }); });
(void)({ const Value t100439 = P14_47275; ({ const Value t100440[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t100439, NM(212), SITE(65406), t100440, uint32_t(5)); }); });
(void)({ const Value t100441 = P14_47275; ({ const Value t100442[] = {TX(6125), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t100441, NM(60), SITE(65407), t100442, uint32_t(5)); }); });
if ((less(get(get(K_47272, NM(154), SITE(65408)), NM(328), SITE(65409)), Value((-8.0)), 1) && less(get(get(K_47272, NM(102), SITE(65410)), NM(83), SITE(65411)), Value(0.4), 0))) {
{ double e_47277 = 0.0;
for (; (e_47277 < 4.0); (e_47277 = (e_47277 + 1.0))) {
(void)({ const Value t100444[] = {K_47272, q2_47273, Value(((-2.0) + (e_47277 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_47277) & i32(1.0))) ? 1.0 : (-1.0))), ((e_47277 > 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_47277)}; call(G.one2_523, undefined, t100444, uint32_t(5)); });
} }
}
return undefined;
}
// pickers 15839
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value K_47301 = c[0]; Value q2_47302 = c[1]; Value T4_47303 = c[2]; 
Value P14_47304 = f92(K_47301, T4_47303, undefined); Value doy_47305 = ({ const Value t100516[] = {K_47301}; call(G.doyOf_283, undefined, t100516, uint32_t(1)); }); bool on13_47306 = (less(doy_47305, Value(236.0), 1) && less(doy_47305, Value(300.0), 0));
{ double e_47307 = 0.0;
for (; (e_47307 < 3.0); (e_47307 = (e_47307 + 1.0))) {
{
(void)({ const Value t100518 = P14_47304; ({ const Value t100519[] = {Value((3.0 + (e_47307 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t100518, NM(212), SITE(65461), t100519, uint32_t(5)); }); });
if (on13_47306) {
(void)({ const Value t100520[] = {({ Obj* t100521 = object(2); copyInto(t100521, P14_47304); t100521->put(NM(215), Value(function(w6981, "disc", 5, {P14_47304}, 2))); Value{t100521}; }), Value((3.1 + (e_47307 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_530, undefined, t100520, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t100522[] = {K_47301}; call(G.out_521, undefined, t100522, uint32_t(1)); }))) {
return undefined;
}
if (on13_47306) {
{
for (Walk t100523(listed({Value((-3.0)), Value(0.0)})); t100523.next();) { Value a2_47313 = t100523.now();
(void)({ const Value t100524 = P14_47304; ({ const Value t100525[] = {listed({listed({listed({a2_47313, Value(0.0)}), listed({add(a2_47313, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_47313, Value(1.4)), Value(0.0)}), listed({add(a2_47313, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_47313, Value(0.2)), Value(1.0)}), listed({add(a2_47313, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_47313, Value(0.45)), Value(2.0)}), listed({add(a2_47313, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t100524, NM(213), SITE(65462), t100525, uint32_t(3)); }); });
}
(void)({ const Value t100526[] = {K_47301, q2_47302, Value(1.4), made(SHAPE(1214), {TX(615), TX(62), Value(1.0)})}; call(G.one2_523, undefined, t100526, uint32_t(4)); });
(void)({ const Value t100527[] = {K_47301, q2_47302, Value((-1.4)), made(SHAPE(1211), {TX(949), Value((-1.0)), Value(2.0), TX(6128)}), Value(1.0)}; call(G.one2_523, undefined, t100527, uint32_t(5)); });
(void)({ const Value t100528[] = {K_47301, q2_47302, Value(2.6), made(SHAPE(3), {TX(615), Value(1.0)}), Value(2.0)}; call(G.one2_523, undefined, t100528, uint32_t(5)); });
}
} else {
{
(void)({ const Value t100529[] = {K_47301, q2_47302, Value(0.0), made(SHAPE(1214), {TX(615), TX(924), Value(1.0)})}; call(G.one2_523, undefined, t100529, uint32_t(4)); });
}
}
(void)({ const Value t100530 = K_47301; ({ const Value t100531[] = {made(SHAPE(430), {TX(1780), add(get(q2_47302, NM(64), SITE(65463)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6129), Value(0.0), Value(1.0), Value(true)}), get(q2_47302, NM(88), SITE(65464)), get(T4_47303, NM(1417), SITE(65465))}; invoke(t100530, NM(1454), SITE(65466), t100531, uint32_t(3)); }); });
return undefined;
}
// drive 19048
Value w7132(const Call& c) { (void)c;     Value o_47954 = c[0]; 
return Value(({ double t102183 = ({ Value t102181 = get(o_47954, NM(568), SITE(66593)); (num(t102181) / Jmax(5.0, num(get(o_47954, NM(150), SITE(66594))))); }); (t102183 * (1.0 - Jpow(({ Value t102182 = get(o_47954, NM(150), SITE(66595)); (num(t102182) / num(get(o_47954, NM(38), SITE(66596)))); }), 3.0))); }));
}
// good 19140
Value w7145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47985 = c[0]; Value v_47986 = c[1]; Value here3_47987 = c[2]; Value k_47988 = c[3]; 
if (truthy(({ const Value t102292 = ({ const Value t102291 = ({ const Value t102290 = ({ const Value t102289 = get(here3_47987, NM(79), SITE(66719)); truthy(t102289) ? t102289 : get(here3_47987, NM(432), SITE(66720)); }); truthy(t102290) ? t102290 : Value(equal(get(here3_47987, NM(391), SITE(66721)), TX(40))); }); truthy(t102291) ? t102291 : Value(((!equal(k_47988, TX(301)) && !equal(k_47988, TX(303))) && equal(get(here3_47987, NM(391), SITE(66722)), TX(168)))); }); truthy(t102292) ? t102292 : Value(((equal(k_47988, TX(301)) || equal(k_47988, TX(303))) && !truthy(get(get(self, NM(809), SITE(66723)), NM(1053), SITE(66724))))); }))) {
return Value(false);
}
for (Walk t102293(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t102293.next();) { Value a2_47989 = t102293.now();
{
Value c2_47990 = ({ const Value t102294 = get(get(self, NM(809), SITE(66725)), NM(1180), SITE(66726)); ({ const Value t102295[] = {add(s2_47985, a2_47989)}; invoke(t102294, NM(6), SITE(66727), t102295, uint32_t(1)); }); });
if (truthy(({ const Value t102298 = ({ const Value t102296 = get(c2_47990, NM(79), SITE(66728)); truthy(t102296) ? t102296 : Value((equal(get(c2_47990, NM(391), SITE(66729)), TX(168)) && equal(k_47988, TX(305)))); }); truthy(t102298) ? t102298 : ({ const Value t102297 = get(c2_47990, NM(432), SITE(66730)); !truthy(t102297) ? t102297 : Value(equal(k_47988, TX(305))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// constructor 20007
Value w7229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48422 = c[0]; 
(void)({ const Value t103449 = T4_48422; set(self, NM(809), t103449, SITE(67969)); t103449; });
(void)({ const double t103450 = 0.0; set(self, NM(2180), Value(t103450), SITE(67970)); t103450; });
(void)({ const double t103451 = 0.0; set(self, NM(2600), Value(t103451), SITE(67971)); t103451; });
(void)({ const Value t103452 = null; set(self, NM(2154), t103452, SITE(67972)); t103452; });
(void)({ const double t103453 = 0.0; set(self, NM(2545), Value(t103453), SITE(67973)); t103453; });
(void)({ const double t103454 = 0.0; set(self, NM(850), Value(t103454), SITE(67974)); t103454; });
return self;
}
// ours 20030
Value w7232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48426 = c[0]; 
Value T4_48427 = get(self, NM(809), SITE(67991)); Value H6_48428 = get(T4_48427, NM(527), SITE(67992));
if (truthy(get(H6_48428, NM(81), SITE(67993)))) {
{
Value a2_48429 = get(H6_48428, NM(1415), SITE(67994));
return Value(({ double t103469 = (-G.LANE2_666); (t103469 * num(element(a2_48429, ({ double t103468 = (num(lengthOf(a2_48429, SITE(67995))) - 1.0); Jmin(t103468, Jmax(0.0, Jround((num(t_48426) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t103470[] = {get(T4_48427, NM(447), SITE(67996)), ({ Value t103472 = get(T4_48427, NM(904), SITE(67997)); add(t103472, ({ const Value t103471[] = {Value((num(get(T4_48427, NM(1440), SITE(67998))) * num(t_48426))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t103471, uint32_t(3)); })); })}; call(G.oursAt_41, undefined, t103470, uint32_t(2)); }))));
}
// z 20179
Value w7246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48518 = c[0]; 
return ({ const Value t103668 = get(get(self, NM(809), SITE(68200)), NM(30), SITE(68201)); ({ const Value t103669[] = {get(o_48518, NM(64), SITE(68202)), get(o_48518, NM(6), SITE(68203)), get(o_48518, NM(96), SITE(68204))}; invoke(t103668, NM(88), SITE(68205), t103669, uint32_t(3)); }); });
}
// function 21751
Value w7347(const Call& c) { (void)c;   const Value m3_49260 = c.fn->held_()[0]; const Value o_49249 = c.fn->held_()[1];  Value h4_49271 = c[0]; 
return Value(((!truthy(({ const Value t106040 = get(h4_49271, NM(241), SITE(70917)); !truthy(t106040) ? t106040 : m3_49260; })) && (({ double t106042 = ({ Value t106041 = get(h4_49271, NM(64), SITE(70918)); (num(t106041) - num(get(o_49249, NM(64), SITE(70919)))); }); (t106042 * num(get(o_49249, NM(96), SITE(70920)))); }) > (-20.0))) && (({ double t106044 = ({ Value t106043 = get(h4_49271, NM(64), SITE(70921)); (num(t106043) - num(get(o_49249, NM(64), SITE(70922)))); }); (t106044 * num(get(o_49249, NM(96), SITE(70923)))); }) < 330.0)));
}
// trace 25113
Value w7515(const Call& c) { (void)c;     Value c2_49650 = c[0]; Value l_49651 = c[1]; Value t106691 = c[2]; if (t106691.undef()) t106691 = Value(0.55); Value k_49652 = t106691; 
Value n3_49653 = lengthOf(l_49651, SITE(71223)); double t_49654 = (num(k_49652) / 3.0);
(void)({ const Value t106692 = c2_49650; ({ const Value t106693[] = {element(element(l_49651, 0.0), 0.0), element(element(l_49651, 0.0), 1.0)}; invoke(t106692, NM(148), SITE(71224), t106693, uint32_t(2)); }); });
{ double i_49655 = 0.0;
for (; less(Value(i_49655), n3_49653, 0); (i_49655 = (i_49655 + 1.0))) {
{
Value p_49656 = element(l_49651, Jmod((num(add(Value(i_49655), n3_49653)) - 1.0), num(n3_49653))); Value a2_49657 = element(l_49651, i_49655); Value b_49658 = element(l_49651, Jmod((i_49655 + 1.0), num(n3_49653))); Value q2_49659 = element(l_49651, Jmod((i_49655 + 2.0), num(n3_49653)));
(void)({ const Value t106695 = c2_49650; ({ const Value t106696[] = {({ Value t106698 = element(a2_49657, 0.0); add(t106698, Value((({ Value t106697 = element(b_49658, 0.0); (num(t106697) - num(element(p_49656, 0.0))); }) * t_49654))); }), ({ Value t106700 = element(a2_49657, 1.0); add(t106700, Value((({ Value t106699 = element(b_49658, 1.0); (num(t106699) - num(element(p_49656, 1.0))); }) * t_49654))); }), Value(({ Value t106702 = element(b_49658, 0.0); (num(t106702) - (({ Value t106701 = element(q2_49659, 0.0); (num(t106701) - num(element(a2_49657, 0.0))); }) * t_49654)); })), Value(({ Value t106704 = element(b_49658, 1.0); (num(t106704) - (({ Value t106703 = element(q2_49659, 1.0); (num(t106703) - num(element(a2_49657, 1.0))); }) * t_49654)); })), element(b_49658, 0.0), element(b_49658, 1.0)}; invoke(t106695, NM(340), SITE(71225), t106696, uint32_t(6)); }); });
}
} }
(void)({ const Value t106705 = c2_49650; invoke(t106705, NM(146), SITE(71226), nullptr, uint32_t(0)); });
return undefined;
}
// paved 26311
Value w7551(const Call& c) { (void)c;     Value q2_49791 = c[0]; Value side7_49792 = c[1]; 
return (less(side7_49792, Value(0.0), 0) ? get(q2_49791, NM(312), SITE(71359)) : get(q2_49791, NM(1288), SITE(71360)));
}
// tarmac 26571
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value d_50002 = c[0]; 
return ({ const Value t107370[] = {d_50002, Value(({ double t107373 = G.SIDE2_863; (t107373 * (1.0 - (0.54 * num(({ const Value t107371[] = {({ const Value t107372[] = {d_50002}; call(G.abs4_854, undefined, t107372, uint32_t(1)); }), add(get(G.STOP_553, NM(484), SITE(71664)), Value(6.0)), add(get(G.STOP_553, NM(484), SITE(71665)), Value(40.0))}; call(G.ease_28, undefined, t107371, uint32_t(3)); }))))); }))}; call(G.edge_868, undefined, t107370, uint32_t(2)); });
}
// steps 28409
Value w7737(const Call& c) { (void)c;     Value who4_50484 = c[0]; Value list4_50485 = c[1]; Value t109038 = c[2]; if (t109038.undef()) t109038 = Value(object()); Value o_50486 = t109038; 
return Value(function(w7738, "", 1, {who4_50484, o_50486, list4_50485}, 0));
}
// function 32797
static Sleeper g7819(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50724 = c[0]; 
Value o_50725 = ({ const Value t110272 = S37_50724; ({ const Value t110273[] = {TX(674)}; invoke(t110272, NM(900), SITE(74086), t110273, uint32_t(1)); }); }); Value d_50726 = ({ const Value t110274 = S37_50724; ({ const Value t110275[] = {({ const Value t110276 = S37_50724; ({ const Value t110277[] = {TX(946), TX(502), TX(1124), TX(1259)}; invoke(t110276, NM(899), SITE(74087), t110277, uint32_t(4)); }); }), o_50725, made(SHAPE(178), {Value(false)})}; invoke(t110274, NM(901), SITE(74088), t110275, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110278 = o_50725; ({ const Value t110279[] = {Value((num(get(S37_50724, NM(0), SITE(74089))) - 2.5)), get(S37_50724, NM(88), SITE(74090))}; invoke(t110278, NM(898), SITE(74091), t110279, uint32_t(2)); }); })});
(void)({ const double t110280 = 1.0; set(o_50725, NM(96), Value(t110280), SITE(74092)); t110280; });
Value b_50727 = ({ const Value t110281 = S37_50724; ({ const Value t110282[] = {TX(935), get(o_50725, NM(0), SITE(74093)), get(S37_50724, NM(88), SITE(74094))}; invoke(t110281, NM(907), SITE(74095), t110282, uint32_t(3)); }); });
{ double i_50728 = 0.0;
for (; ({ double t110286 = i_50728; less(Value(t110286), ({ const Value t110284 = S37_50724; ({ const Value t110285[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t110284, NM(899), SITE(74096), t110285, uint32_t(3)); }); }), 0); }); (i_50728 = (i_50728 + 1.0))) {
{
(void)({ const bool t110287 = true; set(b_50727, NM(931), Value(t110287), SITE(74097)); t110287; });
(void)({ const bool t110288 = true; set(d_50726, NM(903), Value(t110288), SITE(74098)); t110288; });
(void)(co_await Each{({ const Value t110289 = o_50725; ({ const Value t110290[] = {TX(925), Value(1.2), made(SHAPE(101), {TX(935), TX(6265)})}; invoke(t110289, NM(902), SITE(74099), t110290, uint32_t(3)); }); })});
(void)({ const bool t110291 = false; set(b_50727, NM(931), Value(t110291), SITE(74100)); t110291; });
Value X_50729 = ({ Value t110294 = get(S37_50724, NM(0), SITE(74101)); add(t110294, ({ const Value t110292 = S37_50724; ({ const Value t110293[] = {Value(1.0), Value(3.0)}; invoke(t110292, NM(97), SITE(74102), t110293, uint32_t(2)); }); })); }); Value x02_50730 = get(o_50725, NM(0), SITE(74103));
(void)({ const Value t110295 = S37_50724; ({ const Value t110296[] = {({ const Value t110297 = Value(function(w7820, "", 0, {x02_50730, X_50729, b_50727}, 0)); call(t110297, undefined, nullptr, uint32_t(0)); })}; invoke(t110295, NM(291), SITE(74104), t110296, uint32_t(1)); }); });
(void)({ const Value t110298 = TX(752); set(o_50725, NM(95), t110298, SITE(74105)); t110298; });
(void)(co_await Each{({ const Value t110299 = d_50726; ({ const Value t110300[] = {X_50729, Value((num(get(S37_50724, NM(88), SITE(74106))) - 0.05)), made(SHAPE(175), {Value(4.2)})}; invoke(t110299, NM(898), SITE(74107), t110300, uint32_t(3)); }); })});
if (truthy(({ const Value t110301 = S37_50724; ({ const Value t110302[] = {Value(0.2)}; invoke(t110301, NM(584), SITE(74108), t110302, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110303[] = {S37_50724, d_50726, Value(2.0)}; call(G.sniff_5573, undefined, t110303, uint32_t(3)); })});
}
}
(void)({ const bool t110304 = true; set(b_50727, NM(931), Value(t110304), SITE(74109)); t110304; });
(void)(co_await Each{({ const Value t110305 = d_50726; ({ const Value t110306[] = {add(get(o_50725, NM(0), SITE(74110)), Value(0.8)), Value((num(get(S37_50724, NM(88), SITE(74111))) - 0.05)), made(SHAPE(175), {Value(3.0)})}; invoke(t110305, NM(898), SITE(74112), t110306, uint32_t(3)); }); })});
if (truthy(({ const Value t110307 = S37_50724; ({ const Value t110308[] = {Value(0.4)}; invoke(t110307, NM(584), SITE(74113), t110308, uint32_t(1)); }); }))) {
(void)({ const Value t110309[] = {S37_50724, d_50726, Value((-20.0))}; call(G.bark_990, undefined, t110309, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t110310 = S37_50724; ({ const Value t110311[] = {Value(0.8)}; invoke(t110310, NM(835), SITE(74114), t110311, uint32_t(1)); }); })});
}
} }
(void)({ const bool t110312 = true; set(b_50727, NM(908), Value(t110312), SITE(74115)); t110312; });
(void)({ const bool t110313 = false; set(d_50726, NM(903), Value(t110313), SITE(74116)); t110313; });
(void)(co_await Each{({ const Value t110314 = o_50725; invoke(t110314, NM(904), SITE(74117), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32988
static Sleeper g7831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_50764 = c.fn->held_()[0]; const Value S37_50760 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t110671 = d_50764; ({ const Value t110672[] = {add(element(get(S37_50760, NM(296), SITE(74372)), 1.0), Value(3.0)), get(S37_50760, NM(88), SITE(74373)), made(SHAPE(175), {Value(2.0)})}; invoke(t110671, NM(898), SITE(74374), t110672, uint32_t(3)); }); })});
(void)({ const bool t110673 = true; set(d_50764, NM(908), Value(t110673), SITE(74375)); t110673; });
co_return undefined;
}
Value w7831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33418
static Sleeper g7878(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50891 = c[0]; 
Value c2_50892 = ({ const Value t111550 = S37_50891; ({ const Value t111551[] = {TX(1260), null, made(SHAPE(200), {add(get(S37_50891, NM(0), SITE(74982)), Value(0.7)), Value((num(get(S37_50891, NM(88), SITE(74983))) - 0.05)), Value((-1.0))})}; invoke(t111550, NM(901), SITE(74984), t111551, uint32_t(3)); }); }); Value a2_50893 = ({ const Value t111552 = S37_50891; ({ const Value t111553[] = {TX(674), ({ const Value t111554 = S37_50891; ({ const Value t111555[] = {TX(35), TX(32)}; invoke(t111554, NM(899), SITE(74985), t111555, uint32_t(2)); }); })}; invoke(t111552, NM(900), SITE(74986), t111553, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111556 = a2_50893; ({ const Value t111557[] = {Value((num(get(S37_50891, NM(0), SITE(74987))) - 0.5)), get(S37_50891, NM(88), SITE(74988))}; invoke(t111556, NM(898), SITE(74989), t111557, uint32_t(2)); }); })});
(void)({ const double t111558 = 1.0; set(a2_50893, NM(96), Value(t111558), SITE(74990)); t111558; });
(void)(co_await Each{({ const Value t111559 = a2_50893; ({ const Value t111560[] = {TX(779), ({ const Value t111561 = S37_50891; ({ const Value t111562[] = {Value(5.0), Value(10.0)}; invoke(t111561, NM(97), SITE(74991), t111562, uint32_t(2)); }); })}; invoke(t111559, NM(902), SITE(74992), t111560, uint32_t(2)); }); })});
(void)({ const Value t111563 = S37_50891; ({ const Value t111564[] = {TX(6273), Value((-22.0)), c2_50892}; invoke(t111563, NM(882), SITE(74993), t111564, uint32_t(3)); }); });
(void)({ const double t111565 = 0.5; set(c2_50892, NM(738), Value(t111565), SITE(74994)); t111565; });
(void)(co_await Each{({ const Value t111566 = a2_50893; ({ const Value t111567[] = {TX(779), Value(4.0)}; invoke(t111566, NM(902), SITE(74995), t111567, uint32_t(2)); }); })});
if (truthy(({ const Value t111568 = S37_50891; ({ const Value t111569[] = {Value(0.25)}; invoke(t111568, NM(584), SITE(74996), t111569, uint32_t(1)); }); }))) {
{
(void)({ const Value t111570 = S37_50891; ({ const Value t111571[] = {TX(1122), Value((-18.0)), c2_50892}; invoke(t111570, NM(882), SITE(74997), t111571, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111572 = a2_50893; ({ const Value t111573[] = {TX(916), Value(1.4)}; invoke(t111572, NM(902), SITE(74998), t111573, uint32_t(2)); }); })});
}
}
(void)({ const Value t111574 = TX(900); set(c2_50892, NM(926), t111574, SITE(74999)); t111574; });
(void)({ const Value t111575 = S37_50891; ({ const Value t111576[] = {({ const Value t111577 = Value(function(w7879, "", 0, {c2_50892, S37_50891}, 0)); call(t111577, undefined, nullptr, uint32_t(0)); })}; invoke(t111575, NM(291), SITE(75000), t111576, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111578 = a2_50893; invoke(t111578, NM(904), SITE(75001), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35057
Value w8016(const Call& c) { (void)c;     Value q2_51316 = c[0]; 
return element(get(q2_51316, NM(167), SITE(76338)), 1.0);
}
// indoors 35208
Value w8044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_51453 = get(self, NM(909), SITE(76572));
return (!truthy(P14_51453) ? Value(array()) : ({ const Value t113371 = ({ const Value t113369 = ({ const Value t113368 = self; invoke(t113368, NM(240), SITE(76573), nullptr, uint32_t(0)); }); ({ const Value t113370[] = {Value(function(w8045, "", 1, {}, 2))}; invoke(t113369, NM(4), SITE(76574), t113370, uint32_t(1)); }); }); ({ const Value t113372[] = {Value(function(w8046, "", 1, {self}, 2))}; invoke(t113371, NM(41), SITE(76575), t113372, uint32_t(1)); }); }));
}
// toner 35244
Value w8058(const Call& c) { (void)c;     Value K_51478 = c[0]; Value t113452 = c[1]; if (t113452.undef()) t113452 = Value(0.0); Value k_51479 = t113452; 
return (truthy(get(K_51478, NM(851), SITE(76653))) ? Value(function(w8059, "", 1, {K_51478}, 2)) : Value(function(w8060, "", 1, {K_51478, k_51479}, 2)));
}
// net 36191
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value x02_52149 = c[0]; Value x12_52150 = c[1]; Value y02_52151 = c[2]; Value y12_52152 = c[3]; Value g_52153 = c[4]; Value sd_52154 = c[5]; 
Value t_52155 = TX(26);
{ double j_52156 = 0.0; Value y_52157 = y02_52151;
for (; less(y_52157, y12_52152, 0); (void)(y_52157 = ({ Value t114838 = y_52157; add(t114838, Value((num(g_52153) * 0.86))); })), (j_52156 = (j_52156 + 1.0))) {
{ double i_52158 = 0.0; Value x_52159 = add(x02_52149, Value(((double(i32(j_52156) & i32(1.0)) * num(g_52153)) / 2.0)));
for (; less(x_52159, x12_52150, 0); (void)(x_52159 = add(x_52159, g_52153)), (i_52158 = (i_52158 + 1.0))) {
{
Value p_52160 = TX(26);
{ double e_52161 = 0.0;
for (; (e_52161 < 6.0); (e_52161 = (e_52161 + 1.0))) {
{
double a2_52162 = ((({ double t114842 = e_52161; (t114842 * G.TAU20_1055); }) / 6.0) + 0.5); double r_52163 = (num(g_52153) * (0.41 + (0.12 * num(({ const Value t114843[] = {sd_52154, Value(i_52158), Value(j_52156), Value(e_52161)}; call(G.hash_29, undefined, t114843, uint32_t(4)); })))));
(void)(p_52160 = ({ Value t114853 = p_52160; add(t114853, ({ Value t114852 = add(({ Value t114849 = (truthy(e_52161) ? TX(1878) : TX(1625)); add(t114849, ({ const Value t114847 = ({ Value t114846 = add(x_52159, Value((std::cos(a2_52162) * r_52163))); add(t114846, Value(({ double t114845 = (num(g_52153) * 0.12); (t114845 * (num(({ const Value t114844[] = {sd_52154, Value(i_52158), Value(j_52156)}; call(G.hash_29, undefined, t114844, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t114848[] = {Value(3.0)}; invoke(t114847, NM(157), SITE(77536), t114848, uint32_t(1)); }); })); }), TX(190)); add(t114852, ({ const Value t114850 = add(y_52157, Value((std::sin(a2_52162) * r_52163))); ({ const Value t114851[] = {Value(3.0)}; invoke(t114850, NM(157), SITE(77537), t114851, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_52155 = ({ Value t114854 = t_52155; add(t114854, add(p_52160, TX(3439))); }));
}
} }
} }
return t_52155;
}
// begin 36957
Value w8175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52228 = c[0]; 
Value w_52229 = get(self, NM(30), SITE(77633)); Value e_52231 = made(SHAPE(1399), {get(self, NM(189), SITE(77634)), ({ const Value t114965 = get(self, NM(102), SITE(77635)); truthy(t114965) ? t114965 : made(SHAPE(1400), {Value(0.0)}); }), get(self, NM(308), SITE(77636))}); Value l_52232 = ({ const Value t114967 = ({ Value t114966 = get(get(w_52229, NM(63), SITE(77637)), NM(2576), SITE(77638)); element(t114966, get(p_52228, NM(355), SITE(77639))); }); ({ const Value t114968[] = {Value(function(w8177, "", 1, {e_52231}, 2))}; invoke(t114967, NM(4), SITE(77640), t114968, uint32_t(1)); }); }); Value sum5_52233 = ({ const Value t114969 = l_52232; ({ const Value t114970[] = {Value(function(w8178, "", 2, {}, 2)), Value(0.0)}; invoke(t114969, NM(478), SITE(77641), t114970, uint32_t(2)); }); });
if (!truthy(sum5_52233)) {
return null;
}
double r_52234 = (num(f8176(0.0, MISSING, w_52229, p_52228)) * num(sum5_52233)); Value k_52235 = element(({ const Value t114971 = l_52232; ({ const Value t114972[] = {Value((-1.0))}; invoke(t114971, NM(6), SITE(77642), t114972, uint32_t(1)); }); }), 0.0);
for (Walk t114973(l_52232); t114973.next();) { Value q2_52246 = t114973.now();
if (((r_52234 = ({ double t114974 = r_52234; (t114974 - num(element(q2_52246, 1.0))); })) < 0.0)) {
{
(void)(k_52235 = element(q2_52246, 0.0));
break;
}
}
}
Value K_52236 = ({ const Value t114976 = ({ Value t114975 = G.KIND7_1076; element(t114975, k_52235); }); truthy(t114976) ? t114976 : get(G.KIND7_1076, NM(2683), SITE(77643)); }); double n3_52237 = double(i32(num(({ Value t114979 = element(get(K_52236, NM(97), SITE(77644)), 0.0); add(t114979, Value(({ Value t114978 = f8176(1.0, MISSING, w_52229, p_52228); (num(t114978) * (({ Value t114977 = element(get(K_52236, NM(97), SITE(77645)), 1.0); (num(t114977) - num(element(get(K_52236, NM(97), SITE(77646)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_52238 = (less(f8176(2.0, MISSING, w_52229, p_52228), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_52239 = ({ Obj* t114980 = object(9); copyInto(t114980, p_52228); t114980->put(NM(117), k_52235); t114980->put(NM(968), K_52236); t114980->put(NM(97), Value(n3_52237)); t114980->put(NM(80), Value(from3_52238)); t114980->put(NM(104), Value(0.0)); t114980->put(NM(2490), Value(0.0)); t114980->put(NM(1984), Value(false)); t114980->put(NM(168), Value(array())); Value{t114980}; }); double wide4_52240 = Jmin(20.0, (n3_52237 * num(get(K_52236, NM(275), SITE(77647)))));
(void)({ const double t114981 = ((wide4_52240 / 2.0) + 2.0); set(g_52239, NM(321), Value(t114981), SITE(77648)); t114981; });
{ double j_52247 = 0.0;
for (; (j_52247 < n3_52237); (j_52247 = (j_52247 + 1.0))) {
{
Value small9_52248 = ({ const Value t114984 = ({ const Value t114983 = get(K_52236, NM(813), SITE(77649)); !truthy(t114983) ? t114983 : Value((n3_52237 > 2.0)); }); !truthy(t114984) ? t114984 : Value(((j_52247 == 1.0) || (j_52247 == 4.0))); }); double z0_52249 = ((from3_52238 > 0.0) ? (39.5 + (5.0 * num(f8176(3.0, j_52247, w_52229, p_52228)))) : (26.0 - (1.6 * num(f8176(3.0, j_52247, w_52229, p_52228))))); double post2_52250 = ((Jmod(j_52247, 5.0) == 4.0) ? z0_52249 : (28.6 + (6.6 * Jmod(num(({ double t114985 = (j_52247 * 0.618); add(Value(t114985), f8176(4.0, MISSING, w_52229, p_52228)); })), 1.0)))); double out8_52251 = (41.5 + (6.0 * num(f8176(5.0, j_52247, w_52229, p_52228)))); Value base9_52252 = (truthy(small9_52248) ? get(K_52236, NM(813), SITE(77650)) : k_52235);
(void)({ const Value t114986 = get(g_52239, NM(168), SITE(77651)); ({ const Value t114987[] = {made(SHAPE(1401), {Value(j_52247), base9_52252, ({ Value t114990 = ({ Value t114988 = get(p_52228, NM(64), SITE(77652)); add(t114988, Value(((((j_52247 + 0.5) / n3_52237) - 0.5) * wide4_52240))); }); add(t114990, Value((({ double t114989 = (num(f8176(6.0, j_52247, w_52229, p_52228)) - 0.5); (t114989 * num(get(K_52236, NM(275), SITE(77653)))); }) * 0.6))); }), Value(z0_52249), Value(post2_52250), Value(out8_52251), Value((less(f8176(7.0, j_52247, w_52229, p_52228), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8176(8.0, j_52247, w_52229, p_52228)))), Value((1.0 + (5.5 * num(f8176(9.0, j_52247, w_52229, p_52228))))), Value(({ double t114992 = ({ double t114991 = (3.0 + ((11.0 * j_52247) / n3_52237)); (t114991 + (2.0 * num(f8176(10.0, j_52247, w_52229, p_52228)))); }); (t114992 * num(get(K_52236, NM(737), SITE(77654)))); })), f8176(11.0, j_52247, w_52229, p_52228), Value((0.92 + (0.14 * num(f8176(12.0, j_52247, w_52229, p_52228))))), f8176(13.0, MISSING, w_52229, p_52228), Value(0.0), TX(6208), Value(0.0)})}; invoke(t114986, NM(5), SITE(77655), t114987, uint32_t(1)); }); });
}
} }
if (truthy(get(K_52236, NM(619), SITE(77656)))) {
(void)({ const Value t114994 = made(SHAPE(1402), {Value((({ Value t114993 = get(p_52228, NM(64), SITE(77657)); (num(t114993) - num(get(g_52239, NM(321), SITE(77658)))); }) - 0.5)), Value(((from3_52238 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_52228, NM(97), SITE(77659))}); set(g_52239, NM(1638), t114994, SITE(77660)); t114994; });
}
return g_52239;
}
// function 37976
Value w8207(const Call& c) { (void)c;   const Value i_52387 = c.fn->held_()[0];  Value t_52388 = c[0]; 
Value m3_52389 = ({ const Value t115287 = t_52388; ({ const Value t115288[] = {regex(TX(6377), "")}; invoke(t115287, NM(1026), SITE(77957), t115288, uint32_t(1)); }); });
if (!truthy(m3_52389)) {
throw Thrown{({ const Value t115289[] = {add(add(add(TX(6378), i_52387), TX(2609)), t_52388)}; call(global(NM(1469), SITE(77958)), undefined, t115289, uint32_t(1)); })};
}
const Value t115297 = listOf(({ const Value t115295 = ({ const Value t115293 = ({ const Value t115291 = ({ const Value t115290 = element(m3_52389, 2.0); invoke(t115290, NM(1037), SITE(77959), nullptr, uint32_t(0)); }); ({ const Value t115292[] = {regex(TX(1378), "")}; invoke(t115291, NM(45), SITE(77960), t115292, uint32_t(1)); }); }); ({ const Value t115294[] = {global(NM(481), SITE(77961))}; invoke(t115293, NM(4), SITE(77962), t115294, uint32_t(1)); }); }); ({ const Value t115296[] = {global(NM(1024), SITE(77963))}; invoke(t115295, NM(41), SITE(77964), t115296, uint32_t(1)); }); })); Value t115298 = element(t115297, 0.0); if (t115298.undef()) t115298 = Value(0.0); Value k_52390 = t115298; Value t115299 = element(t115297, 1.0); if (t115299.undef()) t115299 = Value(10.0); Value reach6_52391 = t115299; Value t115300 = element(t115297, 2.0); if (t115300.undef()) t115300 = Value(1.0); Value soft9_52392 = t115300; Value t115301 = element(t115297, 3.0); if (t115301.undef()) t115301 = Value(0.15); Value a2_52393 = t115301; Value t115302 = element(t115297, 4.0); if (t115302.undef()) t115302 = Value(0.15); Value b_52394 = t115302;
return made(SHAPE(1405), {element(m3_52389, 1.0), k_52390, reach6_52391, (truthy(({ const Value t115303 = regex(TX(1342), ""); ({ const Value t115304[] = {element(m3_52389, 1.0)}; invoke(t115303, NM(196), SITE(77965), t115304, uint32_t(1)); }); })) ? reach6_52391 : soft9_52392), a2_52393, b_52394, element(m3_52389, 3.0)});
}
// function 38580
Value w8227(const Call& c) { (void)c;   const Value g_52513 = c.fn->held_()[0];  const Value t115491 = listOf(c[0]); Value c2_52514 = element(t115491, 0.0); Value p_52515 = element(t115491, 1.0); 
return ({ const Value t115492 = g_52513; ({ const Value t115493[] = {p_52515, c2_52514}; invoke(t115492, NM(234), SITE(78049), t115493, uint32_t(2)); }); });
}
// function 41304
Value w8259(const Call& c) { (void)c;   const Value q2_52624 = c.fn->held_()[0];  Value b_52631 = c[0]; Value i_52632 = c[1]; 
return Value(({ const double t115803 = Jpow(({ double t115802 = ({ Value t115800 = get(b_52631, NM(0), SITE(78189)); (num(t115800) - num(get(element(q2_52624, i_52632), NM(0), SITE(78190)))); }); Jhypot(t115802, ({ Value t115801 = get(b_52631, NM(33), SITE(78191)); (num(t115801) - num(get(element(q2_52624, i_52632), NM(33), SITE(78192)))); })); }), 0.7); truthy(t115803) ? t115803 : 0.000001; }));
}
// clutch 43242
Value w8335(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1357;
}
// extinguisher 43251
Value w8344(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1378;
}
// function 44307
Value w8522(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53662 = c.fn->held_()[0]; const Value s1_53663 = c.fn->held_()[1]; const Value ph_53656 = c.fn->held_()[2]; const double ca_53659 = num(c.fn->held_()[3]); const double sa_53660 = num(c.fn->held_()[4]); const Value k_53661 = c.fn->held_()[5];  Value U2_53664 = c[0]; Value Z6_53665 = c[1]; Value lod_53666 = c[2]; 
Value m3_53667 = ({ const Value t117501[] = {add(Value((num(U2_53664) * 0.1)), s0_53662), ({ Value t117502 = add(Value((num(Z6_53665) * 0.1)), s1_53663); add(t117502, Value((num(ph_53656) * 0.004))); })}; call(G.fb_1219, undefined, t117501, uint32_t(2)); }); double w_53668 = (0.06 * num(m3_53667)); double x_53669 = (({ double t117503 = (num(U2_53664) * ca_53659); (t117503 + (num(Z6_53665) * sa_53660)); }) + w_53668); double y_53670 = (({ double t117504 = ((-num(U2_53664)) * sa_53660); (t117504 + (num(Z6_53665) * ca_53659)); }) + w_53668); Value g_53671 = ({ const Value t117505[] = {add(Value(((x_53669 * num(k_53661)) * 0.16)), s0_53662), add(Value(((y_53670 * num(k_53661)) * 0.085)), s1_53663)}; call(G.wo_1220, undefined, t117505, uint32_t(2)); }); double wave_53672 = (0.5 + (0.5 * std::sin(({ double t117506 = ((y_53670 * num(k_53661)) * 1.55); (t117506 + (5.0 * num(m3_53667))); })))); double q2_53673 = ({ double t117507 = (((num(g_53671) * 0.8) + (0.2 * wave_53672)) - 0.5); (t117507 + (0.14 * num(m3_53667))); }); Value big3_53674 = ({ const Value t117508[] = {({ Value t117511 = ({ const Value t117509[] = {add(Value((num(U2_53664) * 0.16)), s1_53663), add(Value((num(Z6_53665) * 0.16)), s0_53662)}; call(G.fb_1219, undefined, t117509, uint32_t(2)); }); add(t117511, Value((0.25 * num(({ const Value t117510[] = {Value((num(U2_53664) * 0.6)), add(Value((num(Z6_53665) * 0.6)), s1_53663)}; call(G.fb_1219, undefined, t117510, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t117508, uint32_t(3)); });
(void)(G.A_1221 = Value((num(({ const Value t117512[] = {Value(0.36), ({ const Value t117513[] = {Value(q2_53673), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t117513, uint32_t(3)); }), lod_53666}; call(G.mix_26, undefined, t117512, uint32_t(3)); })) * num(big3_53674))));
(void)(G.H2_1222 = Value((0.012 * q2_53673)));
(void)(G.O_1223 = Value((0.16 * (1.0 - num(g_53671)))));
return undefined;
}
// paper 46359
Value w8634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54296 = c[0]; Value e_54297 = c[1]; Value c2_54298 = c[2]; Value P14_54299 = c[3]; Value t_54300 = c[4]; 
(void)({ const Value t119337 = ({ const Value t119336[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_54299, undefined, t119336, uint32_t(1)); }); set(c2_54298, NM(49), t119337, SITE(80349)); t119337; });
{ double i_54301 = 0.0;
for (; (i_54301 < 3.0); (i_54301 = (i_54301 + 1.0))) {
{
double a2_54302 = ({ double t119339 = (num(t_54300) * (5.0 + i_54301)); (t119339 + (i_54301 * 2.0)); }); double x_54303 = (((-i_54301) * 1.1) + (0.4 * std::sin((a2_54302 * 0.5)))); double y_54304 = (0.5 * std::sin(((a2_54302 * 0.7) + i_54301)));
(void)({ const Value t119340 = c2_54298; invoke(t119340, NM(141), SITE(80350), nullptr, uint32_t(0)); });
(void)({ const Value t119341 = c2_54298; ({ const Value t119342[] = {Value((x_54303 - (0.24 * std::cos(a2_54302)))), Value((y_54304 - 0.15))}; invoke(t119341, NM(148), SITE(80351), t119342, uint32_t(2)); }); });
(void)({ const Value t119343 = c2_54298; ({ const Value t119344[] = {Value((x_54303 + (0.24 * std::cos(a2_54302)))), Value(((y_54304 - 0.15) + (0.2 * std::sin(a2_54302))))}; invoke(t119343, NM(147), SITE(80352), t119344, uint32_t(2)); }); });
(void)({ const Value t119345 = c2_54298; ({ const Value t119346[] = {Value((x_54303 + (0.2 * std::cos(a2_54302)))), Value((y_54304 + 0.2))}; invoke(t119345, NM(147), SITE(80353), t119346, uint32_t(2)); }); });
(void)({ const Value t119347 = c2_54298; ({ const Value t119348[] = {Value((x_54303 - (0.24 * std::cos(a2_54302)))), Value(((y_54304 + 0.16) - (0.2 * std::sin(a2_54302))))}; invoke(t119347, NM(147), SITE(80354), t119348, uint32_t(2)); }); });
(void)({ const Value t119349 = c2_54298; invoke(t119349, NM(146), SITE(80355), nullptr, uint32_t(0)); });
(void)({ const Value t119350 = c2_54298; invoke(t119350, NM(143), SITE(80356), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// litter 47973
Value w8757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55462 = c[0]; Value A3_55463 = c[1]; 
const Value t121916 = K_55462; needObject(t121916); Value c2_55464 = get(t121916, NM(110), SITE(82456)); Value css11_55465 = get(t121916, NM(198), SITE(82457)); Value L2_55466 = get(t121916, NM(154), SITE(82458)); Value here3_55467 = get(t121916, NM(102), SITE(82459)); Value f3_55468 = get(t121916, NM(166), SITE(82460)); Value dz_55469 = get(t121916, NM(257), SITE(82461)); Value PX_55470 = get(t121916, NM(268), SITE(82462)); Value PY_55471 = get(t121916, NM(269), SITE(82463)); Value world_55472 = get(t121916, NM(101), SITE(82464)); Value box10_55473 = get(t121916, NM(212), SITE(82465)); Value time_55474 = get(t121916, NM(105), SITE(82466)); Value st4_55475 = ({ const Value t121917[] = {Value(std::fabs(num(get(here3_55467, NM(245), SITE(82467))))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t121917, uint32_t(3)); });
if ((less(st4_55475, Value(0.03), 0) || (less(get(here3_55467, NM(2727), SITE(82468)), Value(0.4), 1) && less(get(here3_55467, NM(868), SITE(82469)), Value(0.5), 1)))) {
return undefined;
}
Value R3_55476 = ({ Value t121918 = get(K_55462, NM(351), SITE(82470)); element(t121918, get(here3_55467, NM(355), SITE(82471))); }); double green4_55477 = (truthy(get(R3_55476, NM(458), SITE(82473))) ? 0.0 : (1.0 - num(get(K_55462, NM(248), SITE(82472))))); double n3_55478 = Jround(({ double t121919 = ((5.0 + (34.0 * num(st4_55475))) * (0.25 + (0.75 * green4_55477))); (t121919 * num(get(self, NM(875), SITE(82474)))); })); Value cols_55479 = (less(get(K_55462, NM(252), SITE(82475)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_55478 < 1.0)) {
return undefined;
}
{ double k_55480 = 0.0;
for (; (k_55480 < 3.0); (k_55480 = (k_55480 + 1.0))) {
{
(void)({ const Value t121921 = c2_55464; invoke(t121921, NM(141), SITE(82476), nullptr, uint32_t(0)); });
{ double i_55481 = k_55480;
for (; (i_55481 < n3_55478); (void)(i_55481 = (i_55481 + 3.0))) {
{
double z_55482 = (18.0 + (60.0 * num(({ const Value t121923[] = {Value(51.0), Value(i_55481)}; call(G.hash_29, undefined, t121923, uint32_t(2)); })))); double m3_55483 = (num(f3_55468) / num(add(Value(z_55482), dz_55469))); double W8_55484 = (((num(get(box10_55473, NM(30), SITE(82477))) * (z_55482 + 26.0)) / num(f3_55468)) + 8.0); double X02_55485 = (num(({ Value t121926 = get(K_55462, NM(64), SITE(82478)); add(t121926, Value((({ Value t121925 = get(box10_55473, NM(0), SITE(82479)); (num(t121925) - num(({ const Value t121924[] = {get(K_55462, NM(64), SITE(82480)), Value(1.0)}; call(PX_55470, undefined, t121924, uint32_t(2)); }))); }) / m3_55483))); })) - 4.0); const Value t121931 = listOf(({ const Value t121927[] = {({ const Value t121928[] = {Value(52.0), Value(i_55481)}; call(G.hash_29, undefined, t121928, uint32_t(2)); }), Value(W8_55484), Value((({ Value t121930 = get(self, NM(1173), SITE(82481)); (num(t121930) * (0.75 + (0.3 * num(({ const Value t121929[] = {Value(53.0), Value(i_55481)}; call(G.hash_29, undefined, t121929, uint32_t(2)); }))))); }) + X02_55485))}; call(G.pass_1316, undefined, t121927, uint32_t(3)); })); Value d_55486 = element(t121931, 0.0); Value j_55487 = element(t121931, 1.0); Value x_55488 = ({ const Value t121932[] = {add(Value(X02_55485), d_55486), Value(z_55482)}; call(PX_55470, undefined, t121932, uint32_t(2)); }); double hop2_55489 = std::fabs(std::sin(({ double t121934 = (num(time_55474) * num(add(Value(1.1), ({ const Value t121933[] = {Value(54.0), Value(i_55481)}; call(G.hash_29, undefined, t121933, uint32_t(2)); })))); (t121934 + i_55481); }))); Value y_55490 = ({ const Value t121935[] = {({ Value t121941 = ({ const Value t121936 = world_55472; ({ const Value t121937[] = {({ Value t121938 = get(K_55462, NM(64), SITE(82482)); add(t121938, Value(((num(x_55488) - num(get(A3_55463, NM(1168), SITE(82483)))) / m3_55483))); })}; invoke(t121936, NM(344), SITE(82484), t121937, uint32_t(1)); }); }); add(t121941, Value((hop2_55489 * (0.4 + ({ double t121940 = (5.5 * num(st4_55475)); (t121940 * num(({ const Value t121939[] = {Value(55.0), Value(i_55481), j_55487}; call(G.hash_29, undefined, t121939, uint32_t(3)); }))); }))))); }), Value(z_55482)}; call(PY_55471, undefined, t121935, uint32_t(2)); }); double q2_55491 = ({ double t121943 = (num(time_55474) * (4.0 + (6.0 * num(({ const Value t121942[] = {Value(56.0), Value(i_55481)}; call(G.hash_29, undefined, t121942, uint32_t(2)); }))))); (t121943 + (i_55481 * 1.7)); }); double r_55492 = Jmax(1.0, (0.13 * m3_55483)); double a2_55493 = (std::cos(q2_55491) * r_55492); double b_55494 = (std::sin((q2_55491 * 1.3)) * r_55492);
if (((z_55482 > 27.4) && (z_55482 < 36.6))) {
continue;
}
(void)({ const Value t121944 = c2_55464; ({ const Value t121945[] = {Value((num(x_55488) - a2_55493)), Value((num(y_55490) - b_55494))}; invoke(t121944, NM(148), SITE(82485), t121945, uint32_t(2)); }); });
(void)({ const Value t121946 = c2_55464; ({ const Value t121947[] = {add(x_55488, Value((b_55494 * 0.4))), Value((num(y_55490) - (a2_55493 * 0.4)))}; invoke(t121946, NM(147), SITE(82486), t121947, uint32_t(2)); }); });
(void)({ const Value t121948 = c2_55464; ({ const Value t121949[] = {add(x_55488, Value(a2_55493)), add(y_55490, Value(b_55494))}; invoke(t121948, NM(147), SITE(82487), t121949, uint32_t(2)); }); });
(void)({ const Value t121950 = c2_55464; ({ const Value t121951[] = {Value((num(x_55488) - (b_55494 * 0.4))), add(y_55490, Value((a2_55493 * 0.4)))}; invoke(t121950, NM(147), SITE(82488), t121951, uint32_t(2)); }); });
(void)({ const Value t121952 = c2_55464; invoke(t121952, NM(146), SITE(82489), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t121956 = ({ const Value t121953[] = {({ const Value t121954 = L2_55466; ({ const Value t121955[] = {element(cols_55479, k_55480)}; invoke(t121954, NM(237), SITE(82490), t121955, uint32_t(1)); }); }), Value(0.9)}; call(css11_55465, undefined, t121953, uint32_t(2)); }); set(c2_55464, NM(49), t121956, SITE(82491)); t121956; });
(void)({ const Value t121957 = c2_55464; invoke(t121957, NM(143), SITE(82492), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// torquecase 48813
Value w8853(const Call& c) { (void)c;     Value p_55863 = c[0]; Value t122960 = c[1]; if (t122960.undef()) t122960 = Value(object()); Value s2_55864 = t122960; 
(void)({ const Value t122961 = p_55863; ({ const Value t122962[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3654), Value(1.0), Value(0.012)}; invoke(t122961, NM(108), SITE(83073), t122962, uint32_t(7)); }); });
if (truthy(get(s2_55864, NM(350), SITE(83074)))) {
{
(void)({ const Value t122963 = p_55863; ({ const Value t122964[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(356)}; invoke(t122963, NM(108), SITE(83075), t122964, uint32_t(5)); }); });
(void)({ const Value t122965 = p_55863; ({ const Value t122966[] = {Value(0.0), Value(0.055), Value(function(w8854, "", 1, {}, 2)), Value(1.2)}; invoke(t122965, NM(410), SITE(83076), t122966, uint32_t(4)); }); });
}
}
if (!equal(get(s2_55864, NM(410), SITE(83077)), Value(0.0))) {
(void)({ const Value t122967 = p_55863; ({ const Value t122968[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3501), Value(0.022)}; invoke(t122967, NM(168), SITE(83078), t122968, uint32_t(3)); }); });
}
return undefined;
}
// brick 48852
Value w8862(const Call& c) { (void)c;     Value p_55877 = c[0]; Value t123014 = c[1]; if (t123014.undef()) t123014 = TX(3521); Value c2_55878 = t123014; 
(void)({ const Value t123015 = p_55877; ({ const Value t123016[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_55878}; invoke(t123015, NM(108), SITE(83101), t123016, uint32_t(5)); }); });
(void)({ const Value t123017 = p_55877; ({ const Value t123018[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5064), Value(0.008)}; invoke(t123017, NM(168), SITE(83102), t123018, uint32_t(3)); }); });
return undefined;
}
// still 49184
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value x_56006 = c[0]; Value V3_56007 = c[1]; Value P14_56008 = c[2]; Value s2_56009 = c[3]; 
const Value t123249 = V3_56007; needObject(t123249); Value k_56010 = get(t123249, NM(117), SITE(83237)); Value X_56011 = get(t123249, NM(90), SITE(83238)); Value g_56012 = get(t123249, NM(33), SITE(83239)); Value w_56013 = get(t123249, NM(30), SITE(83240)); Value h4_56014 = get(t123249, NM(167), SITE(83241)); Value B12_56015 = get(V3_56007, NM(67), SITE(83242)); Value R3_56016 = ({ const Value t123250[] = {Value(37.0)}; call(G.rng_1401, undefined, t123250, uint32_t(1)); }); Value p_56017 = ({ const Value t123251[] = {x_56006, k_56010}; construct(G.Pen2_1335, t123251, uint32_t(2)); }); double L2_56018 = (num(w_56013) / num(k_56010));
Value G15_56019 = ({ const Value t123252 = x_56006; ({ const Value t123253[] = {Value(0.0), Value(0.0), Value(0.0), B12_56015}; invoke(t123252, NM(233), SITE(83243), t123253, uint32_t(4)); }); });
(void)({ const Value t123254 = G15_56019; ({ const Value t123255[] = {Value(0.0), TX(6729)}; invoke(t123254, NM(234), SITE(83244), t123255, uint32_t(2)); }); });
(void)({ const Value t123256 = G15_56019; ({ const Value t123257[] = {Value(1.0), TX(6730)}; invoke(t123256, NM(234), SITE(83245), t123257, uint32_t(2)); }); });
(void)({ const Value t123258 = G15_56019; set(x_56006, NM(49), t123258, SITE(83246)); t123258; });
(void)({ const Value t123259 = x_56006; ({ const Value t123260[] = {Value(0.0), Value(0.0), w_56013, B12_56015}; invoke(t123259, NM(243), SITE(83247), t123260, uint32_t(4)); }); });
(void)({ const Value t123261 = p_56017; ({ const Value t123262[] = {Value(0.0), B12_56015, Value(function(w8912, "", 1, {Value(L2_56018), R3_56016}, 2))}; invoke(t123261, NM(6), SITE(83248), t123262, uint32_t(3)); }); });
(void)(G15_56019 = ({ const Value t123263 = x_56006; ({ const Value t123264[] = {Value(0.0), B12_56015, Value(0.0), g_56012}; invoke(t123263, NM(233), SITE(83249), t123264, uint32_t(4)); }); }));
(void)({ const Value t123265 = G15_56019; ({ const Value t123266[] = {Value(0.0), TX(6731)}; invoke(t123265, NM(234), SITE(83250), t123266, uint32_t(2)); }); });
(void)({ const Value t123267 = G15_56019; ({ const Value t123268[] = {Value(1.0), TX(6732)}; invoke(t123267, NM(234), SITE(83251), t123268, uint32_t(2)); }); });
(void)({ const Value t123269 = G15_56019; set(x_56006, NM(49), t123269, SITE(83252)); t123269; });
(void)({ const Value t123270 = x_56006; ({ const Value t123271[] = {Value(0.0), B12_56015, w_56013, Value((num(h4_56014) - num(B12_56015)))}; invoke(t123270, NM(243), SITE(83253), t123271, uint32_t(4)); }); });
{ double n3_56027 = 0.0;
for (; (n3_56027 < (L2_56018 * 110.0)); (n3_56027 = (n3_56027 + 1.0))) {
{
(void)({ const Value t123273 = (less(call(R3_56016, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(6733) : TX(6734)); set(x_56006, NM(49), t123273, SITE(83254)); t123273; });
(void)({ const Value t123274 = x_56006; ({ const Value t123275[] = {Value((num(call(R3_56016, undefined, nullptr, uint32_t(0))) * num(w_56013))), add(B12_56015, Value(({ Value t123276 = call(R3_56016, undefined, nullptr, uint32_t(0)); (num(t123276) * (num(h4_56014) - num(B12_56015))); }))), Value(2.0), Value(1.4)}; invoke(t123274, NM(243), SITE(83255), t123275, uint32_t(4)); }); });
}
} }
(void)({ const Value t123277 = TX(6735); set(x_56006, NM(140), t123277, SITE(83256)); t123277; });
for (Walk t123278(listed({Value(0.2), Value(0.04)})); t123278.next();) { Value y_56028 = t123278.now();
{
(void)({ const double t123279 = (0.1 * num(k_56010)); set(x_56006, NM(144), Value(t123279), SITE(83257)); t123279; });
(void)({ const Value t123280 = x_56006; invoke(t123280, NM(141), SITE(83258), nullptr, uint32_t(0)); });
(void)({ const Value t123281 = x_56006; ({ const Value t123282[] = {Value(0.0), Value((num(g_56012) - (num(y_56028) * num(k_56010))))}; invoke(t123281, NM(148), SITE(83259), t123282, uint32_t(2)); }); });
(void)({ const Value t123283 = x_56006; ({ const Value t123284[] = {({ const Value t123285[] = {Value((num(get(P14_56008, NM(317), SITE(83260))) - 0.5))}; call(X_56011, undefined, t123285, uint32_t(1)); }), Value((num(g_56012) - (num(y_56028) * num(k_56010))))}; invoke(t123283, NM(147), SITE(83261), t123284, uint32_t(2)); }); });
(void)({ const Value t123286 = x_56006; invoke(t123286, NM(145), SITE(83262), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50439
Value w8955(const Call& c) { (void)c;   const Value s2_56252 = c.fn->held_()[0];  Value i_56253 = c[0]; 
return ({ const Value t123715[] = {({ const Value t123716 = s2_56252; ({ const Value t123717[] = {i_56253, add(i_56253, Value(2.0))}; invoke(t123716, NM(197), SITE(83601), t123717, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(83600)), undefined, t123715, uint32_t(2)); });
}
// LANDS 55978
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3021;
}
// lago 57234
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57623 = c[0]; Value X_57624 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t127087[] = {sd_57623, Value(1421.0), Value((num(X_57624) / 3400.0))}; call(G.noise_30, undefined, t127087, uint32_t(3)); })))));
}
// lake2 57237
Value w9198(const Call& c) { (void)c;     Value V3_57636 = c[0]; Value low9_57637 = c[1]; Value more7_57638 = c[2]; Value soft9_57639 = c[3]; 
return Value(function(w9199, "", 6, {V3_57636, soft9_57639, low9_57637, more7_57638}, 2));
}
// share 57312
Value w9214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57719 = c.fn->held_()[0]; const Value sd_57728 = c.fn->held_()[1]; const Value n3_57720 = c.fn->held_()[2];  Value X_57732 = c[0]; Value zz_57733 = c[1]; 
Value o_57734 = ({ const Value t127327 = get(K_57719, NM(101), SITE(85763)); ({ const Value t127328[] = {X_57732, Value(function(w9215, "", 1, {}, 2))}; invoke(t127327, NM(274), SITE(85764), t127328, uint32_t(2)); }); });
return Value((less(o_57734, Value(0.5), 0) ? 0.0 : ({ double t127336 = ({ Value t127331 = ({ const Value t127329[] = {sd_57728, X_57732, zz_57733}; call(G.crag_1659, undefined, t127329, uint32_t(3)); }); (num(t127331) * num(({ const Value t127330[] = {o_57734, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t127330, uint32_t(3)); }))); }); (t127336 * num(({ const Value t127332[] = {({ const Value t127333[] = {({ const Value t127334[] = {sd_57728, add(Value(700.0), n3_57720), X_57732, zz_57733}; call(G.jags_1658, undefined, t127334, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t127333, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t127335[] = {o_57734, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127335, uint32_t(3)); }))))}; call(G.mix_26, undefined, t127332, uint32_t(3)); }))); })));
}
// ashore 57560
Value w9235(const Call& c) { (void)c;     Value f3_57833 = c[0]; 
return ({ const Value t127445 = global(NM(2), SITE(85853)); ({ const Value t127446[] = {Value(function(w9236, "", 3, {f3_57833}, 2)), made(SHAPE(802), {f3_57833})}; invoke(t127445, NM(406), SITE(85854), t127446, uint32_t(2)); }); });
}
// function 57567
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     const Value t127461 = listOf(c[0]); Value k_57839 = element(t127461, 0.0); Value f3_57840 = element(t127461, 1.0); 
return listed({k_57839, (truthy(({ const Value t127463 = G.FLOAT_1675; ({ const Value t127464[] = {k_57839}; invoke(t127463, NM(249), SITE(85865), t127464, uint32_t(1)); }); })) ? f3_57840 : ({ const Value t127462[] = {f3_57840}; call(G.ashore_1676, undefined, t127462, uint32_t(1)); }))});
}
// snow 58349
Value w9327(const Call& c) { (void)c;     Value d_58204 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_58204) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// prickly 58891
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58401 = c[0]; 
Value m3_58402 = Value(array());
for (Walk t128572(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t128572.next();) { Value d_58415 = t128572.now();
(void)({ double t128574 = (num(d_58415) * 0.22); double t128575 = (num(d_58415) * 0.5); double t128576 = (0.22 + (0.06 * num(({ const Value t128573[] = {s2_58401, add(d_58415, Value(5.0))}; call(G.hash_29, undefined, t128573, uint32_t(2)); })))); f9379(t128574, 0.0, t128575, t128576, (truthy(d_58415) ? 1.0 : 2.0), m3_58402, s2_58401); });
}
return ({ const Value t128577[] = {({ const Value t128578[] = {m3_58402}; call(G.many_1736, undefined, t128578, uint32_t(1)); }), Value(0.62)}; call(G.low3_1737, undefined, t128577, uint32_t(2)); });
}
// cars 59332
Value w9400(const Call& c) { (void)c;     Value K_58477 = c[0]; Value i_58478 = c[1]; Value z_58479 = c[2]; Value list4_58480 = c[3]; 
for (Walk t128683(list4_58480); t128683.next();) { const Value t128684 = listOf(t128683.now()); Value x_58481 = element(t128684, 0.0); Value k_58482 = element(t128684, 1.0); Value col_58483 = element(t128684, 2.0); Value dir_58484 = element(t128684, 3.0);
(void)({ const Value t128685 = K_58477; ({ const Value t128686[] = {made(SHAPE(430), {k_58482, add(get(i_58478, NM(64), SITE(86579)), x_58481), ({ const Value t128687 = dir_58484; truthy(t128687) ? t128687 : Value(1.0); }), Value(0.0), Value(5.0), col_58483, Value(0.0), Value(1.0), Value(true)}), z_58479, Value(function(w9401, "", 1, {K_58477, z_58479}, 2))}; invoke(t128685, NM(1454), SITE(86580), t128686, uint32_t(3)); }); });
}
return undefined;
}
// highland 60572
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value X_59245 = c[0]; Value z_59246 = c[1]; Value base9_59247 = c[2]; Value k_59248 = c[3]; Value sd_59249 = c[4]; 
double off3_59250 = Jmax(0.0, (num(z_59246) - 36.0)); Value R3_59251 = ({ const Value t131074[] = {sd_59249, add(Value(1430.0), k_59248), Value((num(X_59245) / ((num(z_59246) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t131074, uint32_t(3)); }); Value q2_59252 = ({ const Value t131075[] = {sd_59249, add(Value(1440.0), k_59248), Value((num(X_59245) / ((num(z_59246) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t131075, uint32_t(3)); });
if (less(z_59246, Value(1200.0), 0)) {
return Value(({ Value t131078 = ({ Value t131076 = add(base9_59247, Value((off3_59250 * (0.03 + (0.06 * num(R3_59251)))))); add(t131076, Value(((1.0 + (off3_59250 * 0.01)) * num(q2_59252)))); }); (num(t131078) - (2.0 * num(({ const Value t131077[] = {Value(off3_59250), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t131077, uint32_t(3)); })))); }));
}
return ({ Value t131079 = add(base9_59247, Value((less(z_59246, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_59251))) : (less(z_59246, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_59251))) : (420.0 + (330.0 * num(R3_59251))))))); add(t131079, Value((16.0 * num(q2_59252)))); });
}
// function 61167
Value w9571(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59423 = c.fn->held_()[0]; const Value T4_59422 = c.fn->held_()[1];  Value K3_59426 = c[0]; Value P15_59427 = c[1]; 
return ({ const Value t131325 = P15_59427; ({ const Value t131326[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t131327[] = {K3_59426, Value((double(i32(num(({ Value t131328 = get(p_59423, NM(92), SITE(88238)); add(t131328, get(T4_59422, NM(201), SITE(88239))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1814, undefined, t131327, uint32_t(3)); }), Value(0.16)}; invoke(t131325, NM(227), SITE(88240), t131326, uint32_t(5)); }); });
}
// function 62606
Value w9673(const Call& c) { (void)c;   const double a2_59816 = num(c.fn->held_()[0]); const double b_59817 = num(c.fn->held_()[1]);  Value __59818 = c[0]; Value q2_59819 = c[1]; 
return listed({listed({Value(((a2_59816 + 1.0) + (num(q2_59819) * 1.4))), Value((b_59817 - 1.0))}), listed({Value(((a2_59816 + 1.0) + (num(q2_59819) * 1.4))), Value(((b_59817 + 5.4) + (num(q2_59819) * 0.34)))})});
}
// granitecape 63357
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K_60239 = c[0]; Value i_60240 = c[1]; Value T4_60241 = c[2]; 
Value o_60242 = ({ const Value t133331[] = {K_60239, i_60240, T4_60241, Value(10.0)}; call(G.across_1609, undefined, t133331, uint32_t(4)); });
if (!truthy(o_60242)) {
return undefined;
}
Value P14_60243 = ({ const Value t133332[] = {K_60239, get(o_60242, NM(809), SITE(89479)), made(SHAPE(1195), {Value(Jmax(1.0, (0.85 / num(get(get(o_60242, NM(809), SITE(89480)), NM(200), SITE(89481)))))), Value((less(({ const Value t133333 = T4_60241; ({ const Value t133334[] = {Value(1.0)}; invoke(t133333, NM(108), SITE(89482), t133334, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133332, uint32_t(3)); }); Value s2_60244 = get(i_60240, NM(86), SITE(89483));
(void)({ const Value t133335 = P14_60243; ({ const Value t133336[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t133335, NM(211), SITE(89484), t133336, uint32_t(2)); }); });
{ double e_60245 = 0.0;
for (; (e_60245 < 16.0); (e_60245 = (e_60245 + 1.0))) {
(void)({ const Value t133338[] = {K_60239, P14_60243, Value(({ double t133340 = ((-70.0) + (e_60245 * 9.0)); (t133340 + (4.0 * num(({ const Value t133339[] = {s2_60244, Value(e_60245)}; call(G.hash_29, undefined, t133339, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t133342 = (9.0 * num(({ const Value t133341[] = {s2_60244, Value(e_60245), Value(1.0)}; call(G.hash_29, undefined, t133341, uint32_t(3)); }))); (t133342 * std::sin(((M_PI * e_60245) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t133343[] = {s2_60244, Value(e_60245), Value(2.0)}; call(G.hash_29, undefined, t133343, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t133344[] = {s2_60244, Value(e_60245), Value(3.0)}; call(G.hash_29, undefined, t133344, uint32_t(3)); }))))), add(s2_60244, Value(e_60245)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1890, undefined, t133338, uint32_t(8)); });
} }
{ double e_60246 = 0.0;
for (; (e_60246 < 8.0); (e_60246 = (e_60246 + 1.0))) {
(void)({ const Value t133346 = P14_60243; ({ const Value t133347[] = {Value(((-40.0) + (e_60246 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_60246 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t133348[] = {s2_60244, Value(e_60246), Value(4.0)}; call(G.hash_29, undefined, t133348, uint32_t(3)); }))))), TX(92), Value(e_60246)}; invoke(t133346, NM(229), SITE(89485), t133347, uint32_t(5)); }); });
} }
(void)({ const Value t133349[] = {K_60239, P14_60243, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_286, undefined, t133349, uint32_t(6)); });
return undefined;
}
// smelter 63512
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value K_60340 = c[0]; Value i_60341 = c[1]; Value T4_60342 = c[2]; 
Value g_60343 = ({ const Value t133596 = K_60340; ({ const Value t133597[] = {Value(0.62), get(T4_60342, NM(200), SITE(89619))}; invoke(t133596, NM(356), SITE(89620), t133597, uint32_t(2)); }); }); Value P14_60344 = ({ const Value t133598[] = {K_60340, T4_60342, made(SHAPE(1195), {g_60343, Value((less(({ const Value t133599 = T4_60342; ({ const Value t133600[] = {Value(1.0)}; invoke(t133599, NM(108), SITE(89621), t133600, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133598, uint32_t(3)); });
(void)({ const Value t133601 = P14_60344; ({ const Value t133602[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t133601, NM(211), SITE(89622), t133602, uint32_t(2)); }); });
(void)({ const Value t133603 = P14_60344; ({ const Value t133604[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t133603, NM(223), SITE(89623), t133604, uint32_t(6)); }); });
for (Walk t133605(listed({Value(104.0), Value(122.0), Value(138.0)})); t133605.next();) { Value b_60345 = t133605.now();
(void)({ const Value t133606 = P14_60344; ({ const Value t133607[] = {listed({listed({listed({Value((45.4 + ((num(b_60345) - 104.0) * 0.02))), b_60345}), listed({Value(55.0), b_60345})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_60344, NM(200), SITE(89624))))))}; invoke(t133606, NM(213), SITE(89625), t133607, uint32_t(3)); }); });
}
(void)({ const Value t133608 = P14_60344; ({ const Value t133609[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133608, NM(225), SITE(89626), t133609, uint32_t(4)); }); });
(void)({ const Value t133610 = P14_60344; ({ const Value t133611[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133610, NM(225), SITE(89627), t133611, uint32_t(4)); }); });
(void)({ const Value t133612 = P14_60344; ({ const Value t133613[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t133612, NM(228), SITE(89628), t133613, uint32_t(7)); }); });
for (Walk t133614(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_1883}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1884}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_1883})})); t133614.next();) { const Value t133615 = listOf(t133614.now()); Value a2_60346 = element(t133615, 0.0); Value w_60347 = element(t133615, 1.0); Value h4_60348 = element(t133615, 2.0); Value q2_60349 = element(t133615, 3.0);
{
(void)({ const Value t133616 = P14_60344; ({ const Value t133617[] = {a2_60346, Value((-10.0)), w_60347, add(h4_60348, Value(10.0)), q2_60349}; invoke(t133616, NM(212), SITE(89629), t133617, uint32_t(5)); }); });
(void)({ const Value t133618 = P14_60344; ({ const Value t133619[] = {listed({listed({Value((num(a2_60346) - 1.0)), h4_60348}), listed({add(a2_60346, Value((num(w_60347) / 2.0))), add(h4_60348, Value((num(w_60347) * 0.16)))}), listed({add(add(a2_60346, w_60347), Value(1.0)), h4_60348})}), ({ const Value t133620 = q2_60349; ({ const Value t133621[] = {Value(function(w9753, "", 1, {}, 2))}; invoke(t133620, NM(41), SITE(89630), t133621, uint32_t(1)); }); })}; invoke(t133618, NM(211), SITE(89631), t133619, uint32_t(2)); }); });
(void)({ const Value t133622 = P14_60344; ({ const Value t133623[] = {add(a2_60346, Value((num(w_60347) * 0.7))), Value(0.0), Value((num(w_60347) * 0.3)), h4_60348, Value(0.14)}; invoke(t133622, NM(219), SITE(89632), t133623, uint32_t(5)); }); });
(void)({ const Value t133624 = P14_60344; ({ const Value t133625[] = {add(a2_60346, Value(2.0)), Value((num(h4_60348) * 0.4)), Value(double(i32((num(w_60347) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_60348) * 0.24)), Value(2.6), Value(2.4), add(get(i_60341, NM(86), SITE(89633)), a2_60346), made(SHAPE(428), {Value(0.9)})}; invoke(t133624, NM(222), SITE(89634), t133625, uint32_t(10)); }); });
}
}
(void)({ const Value t133626 = P14_60344; ({ const Value t133627[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t133626, NM(224), SITE(89635), t133627, uint32_t(5)); }); });
{ double e_60351 = 0.0;
for (; (e_60351 < 7.0); (e_60351 = (e_60351 + 1.0))) {
(void)({ const Value t133629 = P14_60344; ({ const Value t133630[] = {Value(((-34.0) + (e_60351 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t133629, NM(225), SITE(89636), t133630, uint32_t(4)); }); });
} }
(void)({ const Value t133631 = P14_60344; ({ const Value t133632[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t133631, NM(227), SITE(89637), t133632, uint32_t(5)); }); });
return undefined;
}
// function 63697
Value w9770(const Call& c) { (void)c;   const Value K_60454 = c.fn->held_()[0]; const Value i_60455 = c.fn->held_()[1];  Value X_60469 = c[0]; 
return ({ const Value t133961 = get(K_60454, NM(63), SITE(89811)); ({ const Value t133962[] = {X_60469, Value((num(get(i_60455, NM(88), SITE(89812))) - 1.0))}; invoke(t133961, NM(6), SITE(89813), t133962, uint32_t(2)); }); });
}
// grainbins 63723
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value K_60480 = c[0]; Value i_60481 = c[1]; Value T4_60482 = c[2]; 
Value P14_60483 = ({ const Value t134013[] = {K_60480, T4_60482, made(SHAPE(177), {Value((less(({ const Value t134014 = T4_60482; ({ const Value t134015[] = {Value(1.0)}; invoke(t134014, NM(108), SITE(89842), t134015, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134013, uint32_t(3)); }); Value q2_60484 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_60485 = 0.0;
for (; (e_60485 < 4.0); (e_60485 = (e_60485 + 1.0))) {
{
double a2_60486 = ((-20.0) + (e_60485 * 8.6)); double w_60487 = 7.6; Value h4_60488 = ({ Value t134017 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t134017, e_60485); });
(void)({ const Value t134018 = P14_60483; ({ const Value t134019[] = {Value(a2_60486), Value((-0.5)), Value(w_60487), h4_60488, q2_60484}; invoke(t134018, NM(223), SITE(89843), t134019, uint32_t(5)); }); });
(void)({ const Value t134020 = P14_60483; ({ const Value t134021[] = {({ const Value t134022 = global(NM(136), SITE(89844)); ({ const Value t134023[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9774, "", 2, {Value(a2_60486), h4_60488, Value(w_60487)}, 2))}; invoke(t134022, NM(80), SITE(89845), t134023, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t134020, NM(213), SITE(89846), t134021, uint32_t(3)); }); });
(void)({ const Value t134024 = P14_60483; ({ const Value t134025[] = {listed({listed({Value((a2_60486 - 0.2)), Value((num(h4_60488) - 0.5))}), listed({Value((a2_60486 + (w_60487 * 0.42))), add(h4_60488, Value(2.6))}), listed({Value((a2_60486 + (w_60487 * 0.58))), add(h4_60488, Value(2.6))}), listed({Value(((a2_60486 + w_60487) + 0.2)), Value((num(h4_60488) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134024, NM(211), SITE(89847), t134025, uint32_t(2)); }); });
}
} }
(void)({ const Value t134026 = P14_60483; ({ const Value t134027[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t134026, NM(212), SITE(89848), t134027, uint32_t(5)); }); });
(void)({ const Value t134028 = P14_60483; ({ const Value t134029[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t134028, NM(213), SITE(89849), t134029, uint32_t(3)); }); });
(void)({ const Value t134030 = P14_60483; ({ const Value t134031[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t134030, NM(225), SITE(89850), t134031, uint32_t(4)); }); });
(void)({ const Value t134032 = P14_60483; ({ const Value t134033[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t134032, NM(212), SITE(89851), t134033, uint32_t(5)); }); });
(void)({ const Value t134034 = P14_60483; ({ const Value t134035[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t134036 = P14_60483; ({ const Value t134037[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t134036, NM(217), SITE(89852), t134037, uint32_t(1)); }); })}; invoke(t134034, NM(211), SITE(89853), t134035, uint32_t(2)); }); });
(void)({ const Value t134038 = K_60480; ({ const Value t134039[] = {made(SHAPE(1183), {TX(6951), Value((num(get(i_60481, NM(64), SITE(89854))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1866), Value(0.0), Value(1.0)}), Value((num(get(i_60481, NM(88), SITE(89855))) - 1.0)), Value(function(w9775, "", 1, {K_60480, i_60481}, 2))}; invoke(t134038, NM(1454), SITE(89856), t134039, uint32_t(3)); }); });
return undefined;
}
// byWater 63840
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value K_60541 = c[0]; Value q2_60542 = c[1]; 
return ({ const Value t134208[] = {K_60541, made(SHAPE(1557), {get(q2_60542, NM(64), SITE(89964)), Value(118.0)})}; call(G.wet3_1674, undefined, t134208, uint32_t(2)); });
}
// tent 63897
Value w9800(const Call& c) { (void)c;     Value P14_60617 = c[0]; Value a2_60618 = c[1]; Value w_60619 = c[2]; Value h4_60620 = c[3]; Value q2_60621 = c[4]; 
(void)({ const Value t134322 = P14_60617; ({ const Value t134323[] = {listed({listed({Value((num(a2_60618) - (num(w_60619) / 2.0))), Value(0.0)}), listed({Value((num(a2_60618) - (num(w_60619) * 0.14))), h4_60620}), listed({add(a2_60618, Value((num(w_60619) * 0.16))), h4_60620}), listed({add(a2_60618, Value((num(w_60619) / 2.0))), Value(0.0)})}), q2_60621}; invoke(t134322, NM(211), SITE(90072), t134323, uint32_t(2)); }); });
(void)({ const Value t134324 = P14_60617; ({ const Value t134325[] = {listed({listed({Value((num(a2_60618) - (num(w_60619) * 0.12))), Value(0.0)}), listed({a2_60618, Value((num(h4_60620) * 0.8))}), listed({add(a2_60618, Value((num(w_60619) * 0.14))), Value(0.0)})}), ({ const Value t134326 = q2_60621; ({ const Value t134327[] = {Value(function(w9801, "", 1, {}, 2))}; invoke(t134326, NM(41), SITE(90073), t134327, uint32_t(1)); }); }), Value(false)}; invoke(t134324, NM(211), SITE(90074), t134325, uint32_t(3)); }); });
return undefined;
}
// kayaks 64580
Value w9877(const Call& c) { Globals& G = *now_; (void)c;     Value K_61042 = c[0]; Value q2_61043 = c[1]; Value T4_61044 = c[2]; 
if (!truthy(({ const Value t135371[] = {K_61042, q2_61043}; call(G.byWater_1900, undefined, t135371, uint32_t(2)); }))) {
return undefined;
}
Value P14_61045 = f92(K_61042, T4_61044, undefined);
{ double e_61046 = 0.0;
for (; (e_61046 < 4.0); (e_61046 = (e_61046 + 1.0))) {
(void)({ const Value t135373 = P14_61045; ({ const Value t135374[] = {listed({listed({Value(((-4.0) + (e_61046 * 0.2))), Value((0.1 + (e_61046 * 0.3)))}), listed({Value(((-3.4) + (e_61046 * 0.2))), Value((0.36 + (e_61046 * 0.3)))}), listed({Value((1.0 + (e_61046 * 0.2))), Value((0.36 + (e_61046 * 0.3)))}), listed({Value((1.8 + (e_61046 * 0.2))), Value((0.12 + (e_61046 * 0.3)))}), listed({Value(((-1.0) + (e_61046 * 0.2))), Value((0.02 + (e_61046 * 0.3)))})}), ({ Value t135375 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t135375, e_61046); })}; invoke(t135373, NM(211), SITE(90738), t135374, uint32_t(2)); }); });
} }
(void)({ const Value t135376[] = {P14_61045, TX(7359), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135376, uint32_t(7)); });
if (truthy(({ const Value t135377[] = {K_61042}; call(G.out5_1902, undefined, t135377, uint32_t(1)); }))) {
{
(void)({ const Value t135378[] = {K_61042, q2_61043, Value(2.6), made(SHAPE(1208), {Value(1.0), TX(615)})}; call(G.one4_1905, undefined, t135378, uint32_t(4)); });
(void)({ const Value t135379[] = {K_61042, q2_61043, Value(6.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t135379, uint32_t(5)); });
}
}
return undefined;
}
// LIGHTS 65864
Value w9997(const Call& c) { (void)c;      
return Value(function(w9998, "", 1, {}, 2));
}
// palm2 66494
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61977 = c[0]; 
double lean5_61979 = (0.2 * (num(f10039(1.0, s2_61977)) - 0.5)); Value L2_61980 = Value(array()); Value W8_61981 = listed({({ const Value t137571[] = {Value(0.0), Value(0.0), Value((lean5_61979 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_1956, undefined, t137571, uint32_t(6)); }), ({ const Value t137572[] = {Value((lean5_61979 * 0.5)), Value(0.5), Value(lean5_61979), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_1956, undefined, t137572, uint32_t(6)); })}); double n3_61982 = 9.0;
{ double i_61984 = 0.0;
for (; (i_61984 < n3_61982); (i_61984 = (i_61984 + 1.0))) {
{
double a2_61985 = ({ double t137574 = ((-1.9) + ((3.8 * i_61984) / (n3_61982 - 1.0))); (t137574 + (0.16 * (num(f10039((3.0 + i_61984), s2_61977)) - 0.5))); }); double r_61986 = (0.26 + (0.05 * num(f10039((20.0 + i_61984), s2_61977)))); double x_61987 = (lean5_61979 + (std::sin(a2_61985) * r_61986)); double y_61988 = ((0.84 + ((std::cos(a2_61985) * r_61986) * 0.62)) - (0.03 * std::fabs(a2_61985))); double cx_61989 = (lean5_61979 + ((std::sin(a2_61985) * r_61986) * 0.55)); double cy_61990 = ((0.84 + ((std::cos(a2_61985) * r_61986) * 0.62)) + 0.05);
(void)({ const Value t137575 = L2_61980; ({ const Value t137576[] = {listed({listed({Value(lean5_61979), Value(0.84)}), listed({Value(cx_61989), Value(cy_61990)}), listed({Value(x_61987), Value(y_61988)}), listed({Value((((cx_61989 * 0.96) + (lean5_61979 * 0.04)) + (std::cos(a2_61985) * 0.03))), Value((cy_61990 - 0.06))})})}; invoke(t137575, NM(5), SITE(92026), t137576, uint32_t(1)); }); });
}
} }
return ({ const Value t137577[] = {({ const Value t137578[] = {L2_61980, W8_61981}; call(G.many2_1955, undefined, t137578, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1959, undefined, t137577, uint32_t(2)); });
}
// sausage 66597
Value w10059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137686[] = {Value(5.0), Value(function(w10060, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137686, uint32_t(2)); });
}
// pots 69125
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63441 = c[0]; 
const Value t141497 = S37_63441; needObject(t141497); Value P14_63442 = get(t141497, NM(614), SITE(94510)); Value mat5_63443 = get(t141497, NM(206), SITE(94511)); Value r_63444 = get(t141497, NM(108), SITE(94512));
{ double e_63450 = 0.0;
for (; (e_63450 < 5.0); (e_63450 = (e_63450 + 1.0))) {
(void)({ double t141501 = ((-1.9) + (e_63450 * 0.84)); f10365(t141501, 0.0, 0.78, ({ Value t141500 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t141500, Jmod(num(({ double t141499 = e_63450; add(Value(t141499), get(S37_63441, NM(92), SITE(94513))); })), 3.0)); }), P14_63442, mat5_63443); });
} }
{ double e_63451 = 0.0;
for (; (e_63451 < 3.0); (e_63451 = (e_63451 + 1.0))) {
(void)({ double t141504 = ((-1.3) + (e_63451 * 0.92)); f10365(t141504, 0.7, 0.62, ({ Value t141503 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t141503, e_63451); }), P14_63442, mat5_63443); });
} }
(void)({ const Value t141505 = S37_63441; ({ const Value t141506[] = {Value(function(w10366, "", 0, {P14_63442, mat5_63443}, 2))}; invoke(t141505, NM(1015), SITE(94514), t141506, uint32_t(1)); }); });
(void)({ const Value t141507[] = {S37_63441, Value(1.3)}; call(G.seller_2055, undefined, t141507, uint32_t(2)); });
(void)({ const Value t141508[] = {S37_63441, listed({Value((-2.7))})}; call(G.buyers_2056, undefined, t141508, uint32_t(2)); });
if (less(({ const Value t141509[] = {Value(4.0)}; call(r_63444, undefined, t141509, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t141510[] = {S37_63441, Value(0.8), ({ const Value t141511 = S37_63441; ({ const Value t141512[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141511, NM(899), SITE(94515), t141512, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141510, uint32_t(3)); });
}
return undefined;
}
// lines 69454
Value w10406(const Call& c) { (void)c;   const Value c2_63567 = c.fn->held_()[0]; const Value X_63568 = c.fn->held_()[1]; const Value Y_63569 = c.fn->held_()[2]; const Value ink_63565 = c.fn->held_()[3]; const Value x_63562 = c.fn->held_()[4]; const Value m3_63564 = c.fn->held_()[5]; const Value dir_63566 = c.fn->held_()[6]; const Value y_63563 = c.fn->held_()[7];  Value l_63576 = c[0]; Value col_63577 = c[1]; Value w_63578 = c[2]; 
(void)({ const Value t141893 = c2_63567; invoke(t141893, NM(141), SITE(94740), nullptr, uint32_t(0)); });
for (Walk t141894(l_63576); t141894.next();) { Value q2_63580 = t141894.now();
{ double i_63581 = 0.0;
for (; ({ double t141896 = i_63581; less(Value(t141896), lengthOf(q2_63580, SITE(94741)), 0); }); (i_63581 = (i_63581 + 1.0))) {
(void)({ const Value t141897 = c2_63567; const Value t141898 = element(t141897, (truthy(i_63581) ? TX(89) : TX(90))); ({ const Value t141899[] = {f10403(element(element(q2_63580, i_63581), 0.0), x_63562, m3_63564, dir_63566), Value(f10404(element(element(q2_63580, i_63581), 1.0), y_63563, m3_63564))}; call(t141898, t141897, t141899, uint32_t(2)); }); });
} }
}
(void)({ const Value t141901 = ({ const Value t141900 = col_63577; truthy(t141900) ? t141900 : ink_63565; }); set(c2_63567, NM(140), t141901, SITE(94742)); t141901; });
Value o_63579 = get(c2_63567, NM(144), SITE(94743));
(void)({ const Value t141903 = ({ const Value t141902 = w_63578; truthy(t141902) ? t141902 : o_63579; }); set(c2_63567, NM(144), t141903, SITE(94744)); t141903; });
(void)({ const Value t141904 = c2_63567; invoke(t141904, NM(145), SITE(94745), nullptr, uint32_t(0)); });
(void)({ const Value t141905 = o_63579; set(c2_63567, NM(144), t141905, SITE(94746)); t141905; });
return undefined;
}
// buddha 70621
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64015 = c[0]; Value i_64016 = c[1]; Value T4_64017 = c[2]; 
const Value t142844 = T4_64017; needObject(t142844); Value r_64018 = get(t142844, NM(108), SITE(95293)); double m3_64019 = (num(get(T4_64017, NM(200), SITE(95294))) * 1.5); Value P14_64020 = ({ const Value t142845[] = {K_64015, get(T4_64017, NM(90), SITE(95295)), add(get(T4_64017, NM(33), SITE(95296)), Value(2.0)), Value(m3_64019), get(T4_64017, NM(204), SITE(95297))}; call(G.pen5_2078, undefined, t142845, uint32_t(5)); }); Value q2_64021 = ({ const Value t142846 = T4_64017; ({ const Value t142847[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t142846, NM(206), SITE(95298), t142847, uint32_t(1)); }); }); const Value t142848 = K_64015; needObject(t142848); Value c2_64022 = get(t142848, NM(110), SITE(95299));
(void)({ const double t142849 = 0.9; set(c2_64022, NM(144), Value(t142849), SITE(95300)); t142849; });
(void)({ const Value t142850 = P14_64020; ({ const Value t142851[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t142852 = T4_64017; ({ const Value t142853[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t142852, NM(206), SITE(95301), t142853, uint32_t(1)); }); })}; invoke(t142850, NM(212), SITE(95302), t142851, uint32_t(5)); }); });
(void)({ const Value t142854 = P14_64020; ({ const Value t142855[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_64021}; invoke(t142854, NM(461), SITE(95303), t142855, uint32_t(2)); }); });
{
Value curls_64023 = ({ const Value t142856 = T4_64017; ({ const Value t142857[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t142856, NM(206), SITE(95304), t142857, uint32_t(1)); }); }); Value dk_64024 = ({ const Value t142858 = K_64015; ({ const Value t142859[] = {G.BLACK11_2070, Value(0.34)}; invoke(t142858, NM(198), SITE(95305), t142859, uint32_t(2)); }); });
(void)({ const Value t142860 = P14_64020; ({ const Value t142861[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_64023}; invoke(t142860, NM(461), SITE(95306), t142861, uint32_t(2)); }); });
for (Walk t142862(listed({Value((-1.0)), Value(1.0)})); t142862.next();) { Value d_64025 = t142862.now();
{
(void)({ const Value t142863 = P14_64020; ({ const Value t142864[] = {listed({listed({Value((num(d_64025) * 2.6)), Value(23.9)}), listed({Value((num(d_64025) * 3.2)), Value(23.4), Value((num(d_64025) * 2.95)), Value(21.2)}), listed({Value((num(d_64025) * 2.6)), Value(20.6), Value((num(d_64025) * 2.45)), Value(21.6)})}), q2_64021}; invoke(t142863, NM(461), SITE(95307), t142864, uint32_t(2)); }); });
if ((m3_64019 > 1.2)) {
(void)({ const Value t142865 = P14_64020; ({ const Value t142866[] = {listed({listed({Value((num(d_64025) * 0.55)), Value(23.1)}), listed({Value((num(d_64025) * 1.15)), Value(22.7), Value((num(d_64025) * 1.8)), Value(23.2)})}), null, dk_64024}; invoke(t142865, NM(461), SITE(95308), t142866, uint32_t(3)); }); });
}
if ((m3_64019 > 1.2)) {
(void)({ const Value t142867 = P14_64020; ({ const Value t142868[] = {listed({listed({Value((num(d_64025) * 0.4)), Value(23.8)}), listed({Value((num(d_64025) * 1.1)), Value(24.4), Value((num(d_64025) * 1.95)), Value(23.8)})}), null, dk_64024}; invoke(t142867, NM(461), SITE(95309), t142868, uint32_t(3)); }); });
}
}
}
if ((m3_64019 > 1.2)) {
{
(void)({ const Value t142869 = P14_64020; ({ const Value t142870[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_64024}; invoke(t142869, NM(461), SITE(95310), t142870, uint32_t(3)); }); });
(void)({ const Value t142871 = P14_64020; ({ const Value t142872[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_64024, Value(0.8)}; invoke(t142871, NM(213), SITE(95311), t142872, uint32_t(3)); }); });
}
}
}
if ((m3_64019 > 0.7)) {
(void)({ const Value t142873 = P14_64020; ({ const Value t142874[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t142875 = K_64015; ({ const Value t142876[] = {G.BLACK11_2070, Value(0.28)}; invoke(t142875, NM(198), SITE(95312), t142876, uint32_t(2)); }); }), Value(0.8)}; invoke(t142873, NM(213), SITE(95313), t142874, uint32_t(3)); }); });
}
if (less(get(get(K_64015, NM(154), SITE(95314)), NM(189), SITE(95315)), Value(0.01), 1)) {
{
(void)({ const Value t142877[] = {K_64015, ({ const Value t142878 = P14_64020; ({ const Value t142879[] = {Value(0.0)}; invoke(t142878, NM(90), SITE(95316), t142879, uint32_t(1)); }); }), ({ const Value t142880 = P14_64020; ({ const Value t142881[] = {Value(15.0)}; invoke(t142880, NM(207), SITE(95317), t142881, uint32_t(1)); }); }), Value((20.0 * m3_64019)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_64015, NM(154), SITE(95318)), NM(189), SITE(95319)))))}; call(G.glow2_2079, undefined, t142877, uint32_t(6)); });
(void)({ const Value t142884 = ({ const Value t142882 = K_64015; ({ const Value t142883[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_64015, NM(154), SITE(95320)), NM(189), SITE(95321)))))}; invoke(t142882, NM(198), SITE(95322), t142883, uint32_t(2)); }); }); set(c2_64022, NM(49), t142884, SITE(95323)); t142884; });
(void)({ const Value t142885 = c2_64022; ({ const Value t142886[] = {({ const Value t142887 = P14_64020; ({ const Value t142888[] = {Value((-6.0))}; invoke(t142887, NM(90), SITE(95324), t142888, uint32_t(1)); }); }), ({ const Value t142889 = P14_64020; ({ const Value t142890[] = {Value(26.0)}; invoke(t142889, NM(207), SITE(95325), t142890, uint32_t(1)); }); }), Value((12.0 * m3_64019)), Value((22.0 * m3_64019))}; invoke(t142885, NM(243), SITE(95326), t142886, uint32_t(4)); }); });
}
}
(void)({ r_64018; undefined; });
return undefined;
}
// palmmill 73224
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value i_65348 = c[1]; Value T4_65349 = c[2]; 
Value P14_65350 = ({ const Value t146853[] = {K_65347, T4_65349, Value((less(({ const Value t146854 = T4_65349; ({ const Value t146855[] = {Value(1.0)}; invoke(t146854, NM(108), SITE(97870), t146855, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2148, undefined, t146853, uint32_t(3)); }); const Value t146856 = K_65347; needObject(t146856); Value c2_65351 = get(t146856, NM(110), SITE(97871)); Value L2_65352 = get(t146856, NM(154), SITE(97872)); Value time_65353 = get(t146856, NM(105), SITE(97873)); const Value t146857 = T4_65349; needObject(t146857); Value r_65354 = get(t146857, NM(108), SITE(97874)); Value tin_65355 = ({ const Value t146858 = T4_65349; ({ const Value t146859[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t146858, NM(206), SITE(97875), t146859, uint32_t(1)); }); }); Value blue2_65356 = ({ const Value t146860 = T4_65349; ({ const Value t146861[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t146860, NM(206), SITE(97876), t146861, uint32_t(1)); }); });
(void)({ const Value t146862 = P14_65350; ({ const Value t146863[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_65355}; invoke(t146862, NM(212), SITE(97877), t146863, uint32_t(5)); }); });
(void)({ const Value t146864 = P14_65350; ({ const Value t146865[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_65356}; invoke(t146864, NM(211), SITE(97878), t146865, uint32_t(2)); }); });
(void)({ const Value t146866 = P14_65350; ({ const Value t146867[] = {({ const Value t146868 = global(NM(136), SITE(97879)); ({ const Value t146869[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10638, "", 2, {}, 2))}; invoke(t146868, NM(80), SITE(97880), t146869, uint32_t(2)); }); }), ({ const Value t146870[] = {K_65347, Value(0.13)}; call(G.shade5_2149, undefined, t146870, uint32_t(2)); }), Value(0.6)}; invoke(t146866, NM(213), SITE(97881), t146867, uint32_t(3)); }); });
(void)({ const Value t146871 = P14_65350; ({ const Value t146872[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t146873[] = {K_65347, Value(0.55)}; call(G.shade5_2149, undefined, t146873, uint32_t(2)); })}; invoke(t146871, NM(212), SITE(97882), t146872, uint32_t(5)); }); });
(void)({ const Value t146874 = P14_65350; ({ const Value t146875[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_65355}; invoke(t146874, NM(212), SITE(97883), t146875, uint32_t(5)); }); });
(void)({ const Value t146876 = P14_65350; ({ const Value t146877[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_65356}; invoke(t146876, NM(211), SITE(97884), t146877, uint32_t(2)); }); });
{ double e_65359 = 0.0;
for (; (e_65359 < 3.0); (e_65359 = (e_65359 + 1.0))) {
{
double a2_65360 = (17.0 + (e_65359 * 7.0));
(void)({ const Value t146879 = P14_65350; ({ const Value t146880[] = {Value(a2_65360), Value(0.0), Value(5.8), Value(8.4), ({ const Value t146881 = T4_65349; ({ const Value t146882[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t146881, NM(206), SITE(97885), t146882, uint32_t(1)); }); })}; invoke(t146879, NM(212), SITE(97886), t146880, uint32_t(5)); }); });
(void)({ const Value t146883 = P14_65350; ({ const Value t146884[] = {listed({listed({Value(a2_65360), Value(8.4)}), listed({Value((a2_65360 + 0.4)), Value(9.7), Value((a2_65360 + 2.9)), Value(9.8)}), listed({Value((a2_65360 + 5.4)), Value(9.7), Value((a2_65360 + 5.8)), Value(8.4)})}), ({ const Value t146885 = T4_65349; ({ const Value t146886[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t146885, NM(206), SITE(97887), t146886, uint32_t(1)); }); })}; invoke(t146883, NM(461), SITE(97888), t146884, uint32_t(2)); }); });
(void)({ const Value t146887 = P14_65350; ({ const Value t146888[] = {listed({listed({listed({Value((a2_65360 + 1.0)), Value(0.0)}), listed({Value((a2_65360 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_65360 + 1.6)), Value(0.0)}), listed({Value((a2_65360 + 1.6)), Value(8.4)})})}), ({ const Value t146889[] = {K_65347, Value(0.25)}; call(G.shade5_2149, undefined, t146889, uint32_t(2)); }), Value(0.7)}; invoke(t146887, NM(213), SITE(97889), t146888, uint32_t(3)); }); });
}
} }
for (Walk t146890(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t146890.next();) { const Value t146891 = listOf(t146890.now()); Value a2_65361 = element(t146891, 0.0); Value h4_65362 = element(t146891, 1.0);
{
(void)({ const Value t146892 = P14_65350; ({ const Value t146893[] = {a2_65361, Value(8.0), Value(1.4), Value((num(h4_65362) - 8.0)), ({ const Value t146894 = T4_65349; ({ const Value t146895[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t146894, NM(206), SITE(97890), t146895, uint32_t(1)); }); })}; invoke(t146892, NM(212), SITE(97891), t146893, uint32_t(5)); }); });
{ double e_65363 = 0.0;
for (; (e_65363 < 8.0); (e_65363 = (e_65363 + 1.0))) {
{
Value u_65364 = f47(time_65353, 0.07, e_65363, Value(8.0), a2_65361);
(void)({ Value t146906 = ({ const Value t146897 = P14_65350; ({ const Value t146898[] = {({ Value t146899 = add(a2_65361, Value(0.7)); add(t146899, Value(((16.0 * num(u_65364)) * num(u_65364)))); })}; invoke(t146897, NM(90), SITE(97892), t146898, uint32_t(1)); }); }); Value t146907 = ({ const Value t146900 = P14_65350; ({ const Value t146901[] = {({ Value t146902 = add(h4_65362, Value(0.6)); add(t146902, Value((13.0 * num(u_65364)))); })}; invoke(t146900, NM(207), SITE(97893), t146901, uint32_t(1)); }); }); double t146908 = ({ double t146903 = (1.0 + (4.4 * num(u_65364))); (t146903 * num(get(T4_65349, NM(200), SITE(97894)))); }); Value t146909 = ({ const Value t146904 = K_65347; ({ const Value t146905[] = {get(L2_65352, NM(246), SITE(97895)), (less(a2_65361, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2144), Value(0.4)}; invoke(t146904, NM(199), SITE(97896), t146905, uint32_t(3)); }); }); double t146910 = (0.5 * (1.0 - num(u_65364))); f55(c2_65351, t146906, t146907, t146908, t146909, Value(t146910), Value(e_65363)); });
}
} }
}
}
(void)({ const Value t146911 = P14_65350; ({ const Value t146912[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t146913 = T4_65349; ({ const Value t146914[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t146913, NM(206), SITE(97897), t146914, uint32_t(1)); }); }), Value(false)}; invoke(t146911, NM(211), SITE(97898), t146912, uint32_t(3)); }); });
{ double e_65365 = 0.0;
for (; (e_65365 < 26.0); (e_65365 = (e_65365 + 1.0))) {
(void)({ const Value t146916 = P14_65350; ({ const Value t146917[] = {Value(((-42.0) + (e_65365 * 0.55))), Value(({ double t146920 = (0.4 + ({ double t146918 = (Jmod(e_65365, 3.0) * 1.05); (t146918 * std::sin((((e_65365 + 0.5) / 26.0) * M_PI))); })); (t146920 + (0.3 * num(({ const Value t146919[] = {Value((20.0 + e_65365))}; call(r_65354, undefined, t146919, uint32_t(1)); })))); })), Value(0.55), ({ const Value t146921 = T4_65349; ({ const Value t146922[] = {({ Value t146923 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t146923, Jmod(e_65365, 3.0)); })}; invoke(t146921, NM(206), SITE(97899), t146922, uint32_t(1)); }); }), Value(less(get(T4_65349, NM(200), SITE(97900)), Value(3.0), 1))}; invoke(t146916, NM(215), SITE(97901), t146917, uint32_t(5)); }); });
} }
(void)({ const Value t146924 = K_65347; ({ const Value t146925[] = {made(SHAPE(1678), {TX(1981), get(i_65348, NM(86), SITE(97902)), ({ Value t146926 = get(i_65348, NM(64), SITE(97903)); add(t146926, Value((num(get(P14_65350, NM(96), SITE(97904))) * (-50.0)))); }), get(P14_65350, NM(96), SITE(97905)), Value(0.0), Value(8.3), TX(7572), TX(7573), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65348, NM(88), SITE(97906))) - 2.0)), Value(function(w10639, "", 1, {K_65347, i_65348}, 2))}; invoke(t146924, NM(1454), SITE(97907), t146925, uint32_t(3)); }); });
if (less(get(L2_65352, NM(189), SITE(97908)), Value(0.01), 1)) {
(void)({ const Value t146927[] = {K_65347, P14_65350, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2128, undefined, t146927, uint32_t(6)); });
}
return undefined;
}
// whales 74367
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_65939 = c[0]; Value i_65940 = c[1]; Value T4_65941 = c[2]; 
const Value t148409 = K_65939; needObject(t148409); Value c2_65942 = get(t148409, NM(110), SITE(98799)); Value L2_65943 = get(t148409, NM(154), SITE(98800)); const Value t148410 = T4_65941; needObject(t148410); Value r_65944 = get(t148410, NM(108), SITE(98801));
{ double j_65945 = 0.0;
for (; (j_65945 < 2.0); (j_65945 = (j_65945 + 1.0))) {
{
double u_65946 = Jmod(num(({ Value t148414 = ({ double t148413 = (num(get(K_65939, NM(105), SITE(98802))) / 17.0); add(Value(t148413), ({ const Value t148412[] = {Value(j_65945)}; call(r_65944, undefined, t148412, uint32_t(1)); })); }); add(t148414, Value((j_65945 * 0.4))); })), 1.0); Value x_65947 = ({ const Value t148415 = K_65939; ({ const Value t148416[] = {Value((num(({ Value t148417 = get(i_65940, NM(64), SITE(98803)); add(t148417, Value((j_65945 * 60.0))); })) - 30.0)), get(i_65940, NM(88), SITE(98804))}; invoke(t148415, NM(268), SITE(98805), t148416, uint32_t(2)); }); }); Value y_65948 = ({ const Value t148418 = K_65939; ({ const Value t148419[] = {Value(0.0), get(i_65940, NM(88), SITE(98806))}; invoke(t148418, NM(269), SITE(98807), t148419, uint32_t(2)); }); }); Value m3_65949 = get(T4_65941, NM(200), SITE(98808)); double a2_65950 = std::sin((Jmin(1.0, (u_65946 * 1.6)) * M_PI));
if ((a2_65950 <= 0.02)) {
continue;
}
Value P14_65951 = ({ const Value t148420[] = {K_65939, x_65947, y_65948, m3_65949, get(T4_65941, NM(204), SITE(98809)), Value((truthy(j_65945) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148420, uint32_t(6)); }); Value q2_65952 = ({ const Value t148421 = T4_65941; ({ const Value t148422[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t148421, NM(206), SITE(98810), t148422, uint32_t(1)); }); });
(void)({ const Value t148423 = c2_65942; invoke(t148423, NM(54), SITE(98811), nullptr, uint32_t(0)); });
(void)({ const Value t148424 = c2_65942; invoke(t148424, NM(141), SITE(98812), nullptr, uint32_t(0)); });
(void)({ const Value t148425 = c2_65942; ({ const Value t148426[] = {Value((num(x_65947) - (14.0 * num(m3_65949)))), Value((num(y_65948) - (20.0 * num(m3_65949)))), Value((28.0 * num(m3_65949))), Value((20.0 * num(m3_65949)))}; invoke(t148425, NM(235), SITE(98813), t148426, uint32_t(4)); }); });
(void)({ const Value t148427 = c2_65942; invoke(t148427, NM(262), SITE(98814), nullptr, uint32_t(0)); });
if ((u_65946 < 0.36)) {
(void)({ const Value t148428 = P14_65951; ({ const Value t148429[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_65950)), Value(0.0), Value((2.4 * a2_65950))}), listed({Value(5.0), Value((2.2 * a2_65950)), Value(7.0), Value((-0.4))})}), q2_65952}; invoke(t148428, NM(461), SITE(98815), t148429, uint32_t(2)); }); });
} else {
{
(void)({ const Value t148430 = P14_65951; ({ const Value t148431[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_65950)), Value((-0.3)), Value((3.2 * a2_65950))}), listed({Value((-2.0)), Value((4.0 * a2_65950)), Value((-3.2)), Value((4.6 * a2_65950))}), listed({Value((-1.4)), Value((5.0 * a2_65950)), Value(0.0), Value((3.9 * a2_65950))}), listed({Value(1.4), Value((5.0 * a2_65950)), Value(3.2), Value((4.6 * a2_65950))}), listed({Value(2.0), Value((4.0 * a2_65950)), Value(0.3), Value((3.2 * a2_65950))}), listed({Value(0.5), Value((2.0 * a2_65950)), Value(0.7), Value((-0.4))})}), q2_65952}; invoke(t148430, NM(461), SITE(98816), t148431, uint32_t(2)); }); });
}
}
(void)({ const Value t148432 = c2_65942; invoke(t148432, NM(61), SITE(98817), nullptr, uint32_t(0)); });
if ((u_65946 < 0.3)) {
{ double e_65953 = 0.0;
for (; (e_65953 < 5.0); (e_65953 = (e_65953 + 1.0))) {
(void)({ Value t148436 = add(x_65947, Value((((e_65953 - 2.0) * 0.5) * num(m3_65949)))); double t148437 = (num(y_65948) - ((2.4 + (((5.4 * u_65946) / 0.3) * (0.6 + (0.1 * e_65953)))) * num(m3_65949))); double t148438 = ((0.7 + (3.0 * u_65946)) * num(m3_65949)); Value t148439 = ({ const Value t148434 = K_65939; ({ const Value t148435[] = {get(L2_65943, NM(246), SITE(98818)), G.WHITE14_2181, Value(0.6)}; invoke(t148434, NM(199), SITE(98819), t148435, uint32_t(3)); }); }); f55(c2_65942, t148436, Value(t148437), t148438, t148439, Value((0.6 * (1.0 - (u_65946 / 0.3)))), Value(e_65953)); });
} }
}
(void)({ const Value t148440 = P14_65951; ({ const Value t148441[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t148442 = K_65939; ({ const Value t148443[] = {G.WHITE14_2181, Value(((0.5 * num(get(L2_65943, NM(231), SITE(98820)))) + 0.1))}; invoke(t148442, NM(198), SITE(98821), t148443, uint32_t(2)); }); }), Value(1.0)}; invoke(t148440, NM(213), SITE(98822), t148441, uint32_t(3)); }); });
}
} }
return undefined;
}
// griot 75131
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value q2_66506 = c[1]; Value T4_66507 = c[2]; 
Value P14_66508 = ({ const Value t150177[] = {K_66505, get(T4_66507, NM(0), SITE(99868)), get(T4_66507, NM(33), SITE(99869)), get(T4_66507, NM(200), SITE(99870)), get(T4_66507, NM(205), SITE(99871))}; call(G.pen5_2078, undefined, t150177, uint32_t(5)); }); Value f3_66509 = get(T4_66507, NM(143), SITE(99872));
(void)({ const Value t150178 = K_66505; ({ const Value t150179[] = {get(q2_66506, NM(64), SITE(99873)), get(q2_66506, NM(88), SITE(99874)), ({ Obj* t150180 = object(4); copyInto(t150180, ({ const Value t150181 = K_66505; ({ const Value t150182[] = {get(q2_66506, NM(92), SITE(99875))}; invoke(t150181, NM(330), SITE(99876), t150182, uint32_t(1)); }); })); t150180->put(NM(95), TX(856)); t150180->put(NM(517), TX(1034)); t150180->put(NM(96), Value(1.0)); Value{t150180}; })}; invoke(t150178, NM(107), SITE(99877), t150179, uint32_t(3)); }); });
(void)({ const Value t150183 = P14_66508; ({ const Value t150184[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t150185[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_66509, undefined, t150185, uint32_t(1)); })}; invoke(t150183, NM(215), SITE(99878), t150184, uint32_t(4)); }); });
(void)({ const Value t150186 = P14_66508; ({ const Value t150187[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t150188[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_66509, undefined, t150188, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_66507, NM(200), SITE(99879))))))}; invoke(t150186, NM(213), SITE(99880), t150187, uint32_t(3)); }); });
if (less(get(T4_66507, NM(200), SITE(99881)), Value(5.0), 1)) {
(void)({ const Value t150189 = P14_66508; ({ const Value t150190[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t150191 = K_66505; ({ const Value t150192[] = {G.WHITE14_2181, Value(0.7)}; invoke(t150191, NM(198), SITE(99882), t150192, uint32_t(2)); }); }), Value(0.6)}; invoke(t150189, NM(213), SITE(99883), t150190, uint32_t(3)); }); });
}
{ double j_66510 = 0.0;
for (; (j_66510 < 4.0); (j_66510 = (j_66510 + 1.0))) {
(void)({ const Value t150194 = K_66505; ({ const Value t150195[] = {({ Value t150196 = add(get(q2_66506, NM(64), SITE(99884)), Value(1.8)); add(t150196, Value((j_66510 * 0.7))); }), ({ Value t150197 = get(q2_66506, NM(88), SITE(99885)); add(t150197, Value((double(i32(j_66510) & i32(1.0)) * 0.5))); }), ({ Obj* t150198 = object(4); copyInto(t150198, ({ const Value t150199 = K_66505; ({ const Value t150200[] = {({ Value t150201 = add(get(q2_66506, NM(92), SITE(99886)), Value(3.0)); add(t150201, Value(j_66510)); })}; invoke(t150199, NM(330), SITE(99887), t150200, uint32_t(1)); }); })); t150198->put(NM(117), Value((0.62 + (0.1 * Jmod(j_66510, 3.0))))); t150198->put(NM(96), Value((-1.0))); t150198->put(NM(95), ((std::sin(({ double t150202 = (num(get(K_66505, NM(105), SITE(99888))) * 3.0); (t150202 + j_66510); })) > 0.2) ? TX(949) : TX(51))); Value{t150198}; })}; invoke(t150194, NM(107), SITE(99889), t150195, uint32_t(3)); }); });
} }
return undefined;
}
// woolmules 75188
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_66550 = c[0]; Value q2_66551 = c[1]; Value T4_66552 = c[2]; 
double dir_66553 = (less(({ const Value t150308 = T4_66552; ({ const Value t150309[] = {Value(1.0)}; invoke(t150308, NM(108), SITE(99968), t150309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150311 = listOf(({ const Value t150310[] = {K_66550, T4_66552, Value(0.9), Value(36.0)}; call(G.pace2_2214, undefined, t150310, uint32_t(4)); })); Value u_66554 = element(t150311, 0.0); Value a2_66555 = element(t150311, 1.0); Value f3_66556 = get(T4_66552, NM(143), SITE(99969));
(void)({ const Value t150312[] = {K_66550, a2_66555, Value(function(w10800, "", 0, {K_66550, q2_66551, Value(dir_66553), u_66554, T4_66552, f3_66556}, 2))}; call(G.faded_2215, undefined, t150312, uint32_t(3)); });
return undefined;
}
// function 75229
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_66588 = c.fn->held_()[0]; const Value wet6_66589 = c.fn->held_()[1]; const Value most_66590 = c.fn->held_()[2];  Value d_66591 = c[0]; 
return ({ const Value t150387[] = {dry6_66588, wet6_66589, Value((num(({ const Value t150388[] = {d_66591}; call(G.green2_2220, undefined, t150388, uint32_t(1)); })) * num(most_66590)))}; call(G.rgb3_2221, undefined, t150387, uint32_t(3)); });
}
// byCape 75289
Value w10826(const Call& c) { (void)c;     Value a2_66693 = c[0]; Value b_66694 = c[1]; Value t150500 = c[2]; if (t150500.undef()) t150500 = Value(1.0); Value most_66695 = t150500; 
return Value(function(w10827, "", 1, {a2_66693, b_66694, most_66695}, 2));
}
// species 76385
Value w10865(const Call& c) { (void)c;     Value r_66739 = c[0]; 
return (less(r_66739, Value(0.8), 0) ? listed({TX(2032), Value(8.0), Value(14.0)}) : listed({TX(1963), Value(6.0), Value(9.0)}));
}
// function 76736
Value w10903(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66842 = c.fn->held_()[0]; const Value K_66844 = c.fn->held_()[1]; const Value S37_66841 = c.fn->held_()[2]; const Value cane2_66845 = c.fn->held_()[3]; const Value mat5_66843 = c.fn->held_()[4];   
{ double e_66846 = 0.0;
for (; (e_66846 < 3.0); (e_66846 = (e_66846 + 1.0))) {
{
double x_66847 = ((-1.7) + (e_66846 * 1.4));
(void)({ const Value t150881 = P14_66842; ({ const Value t150882[] = {listed({listed({Value((x_66847 - 0.6)), Value(0.0)}), listed({Value((x_66847 - 0.56)), Value(0.42)}), listed({Value((x_66847 - 0.28)), Value(0.72)}), listed({Value((x_66847 + 0.28)), Value(0.72)}), listed({Value((x_66847 + 0.56)), Value(0.42)}), listed({Value((x_66847 + 0.6)), Value(0.0)})}), ({ const Value t150883 = K_66844; ({ const Value t150884[] = {({ const Value t150885 = get(K_66844, NM(154), SITE(100236)); ({ const Value t150886[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150885, NM(237), SITE(100237), t150886, uint32_t(1)); }); }), Value(0.3)}; invoke(t150883, NM(198), SITE(100238), t150884, uint32_t(2)); }); })}; invoke(t150881, NM(211), SITE(100239), t150882, uint32_t(2)); }); });
(void)({ const Value t150887 = K_66844; ({ const Value t150888[] = {TX(1018), Value((num(add(get(S37_66841, NM(90), SITE(100240)), Value(x_66847))) - 0.1)), get(S37_66841, NM(88), SITE(100241)), made(SHAPE(1647), {Value((truthy(double(i32(e_66846) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150889 = (num(get(K_66844, NM(105), SITE(100242))) * 1.6); (t150889 + (e_66846 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150891 = listed({TX(7488), TX(420), TX(7651)}); element(t150891, Jmod(num(({ double t150890 = e_66846; add(Value(t150890), get(S37_66841, NM(92), SITE(100243))); })), 3.0)); })})}; invoke(t150887, NM(926), SITE(100244), t150888, uint32_t(4)); }); });
(void)({ const Value t150892 = P14_66842; ({ const Value t150893[] = {({ const Value t150896 = ({ const Value t150894 = global(NM(136), SITE(100245)); ({ const Value t150895[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10904, "", 2, {Value(x_66847)}, 2))}; invoke(t150894, NM(80), SITE(100246), t150895, uint32_t(2)); }); }); ({ const Value t150897[] = {listed({listed({listed({Value((x_66847 - 0.58)), Value(0.3)}), listed({Value((x_66847 + 0.58)), Value(0.3)})})})}; invoke(t150896, NM(366), SITE(100247), t150897, uint32_t(1)); }); }), cane2_66845, Value(1.0)}; invoke(t150892, NM(213), SITE(100248), t150893, uint32_t(3)); }); });
}
} }
(void)({ const Value t150898 = P14_66842; ({ const Value t150899[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t150900[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_66843, undefined, t150900, uint32_t(1)); })}; invoke(t150898, NM(212), SITE(100249), t150899, uint32_t(5)); }); });
(void)({ const Value t150901[] = {K_66844, add(get(S37_66841, NM(90), SITE(100250)), Value(2.7)), add(get(S37_66841, NM(88), SITE(100251)), Value(0.2)), Value(double(i32(num(get(S37_66841, NM(92), SITE(100252)))) & i32(4095.0))), made(SHAPE(1208), {Value((-1.0)), TX(856)})}; call(G.farmer_2121, undefined, t150901, uint32_t(5)); });
return undefined;
}
// function 76876
Value w10925(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66903 = c.fn->held_()[0]; const Value sd_66905 = c.fn->held_()[1];  Value i_66911 = c[0]; Value X_66912 = c[1]; Value m3_66913 = c[2]; 
if ((!truthy(({ const Value t151019[] = {K_66903, X_66912, Value(40.0)}; call(G.isTown_2261, undefined, t151019, uint32_t(3)); })) || !truthy(({ const Value t151020[] = {K_66903, add(X_66912, Value(2.6)), Value(2.4)}; call(G.room3_2264, undefined, t151020, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t151031 = ({ const Value t151021[] = {K_66903, ({ const Value t151022 = K_66903; ({ const Value t151023[] = {X_66912, Value(60.0)}; invoke(t151022, NM(268), SITE(100340), t151023, uint32_t(2)); }); }), add(({ const Value t151024 = K_66903; ({ const Value t151025[] = {({ const Value t151026 = get(K_66903, NM(101), SITE(100341)); ({ const Value t151027[] = {add(X_66912, Value(2.6))}; invoke(t151026, NM(344), SITE(100342), t151027, uint32_t(1)); }); }), Value(60.0)}; invoke(t151024, NM(269), SITE(100343), t151025, uint32_t(2)); }); }), Value(2.0)), m3_66913, ({ const Value t151028 = K_66903; ({ const Value t151029[] = {get(K_66903, NM(204), SITE(100344)), Value(0.7)}; invoke(t151028, NM(198), SITE(100345), t151029, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t151021, uint32_t(5)); }); Value t151032 = Value(function(w10926, "", 1, {sd_66905, i_66911}, 2)); f2692(K_66903, t151031, t151032, ({ const Value t151030[] = {K_66903}; call(G.near6_2075, undefined, t151030, uint32_t(1)); }), i_66911, 5.2, X_66912); });
return undefined;
}
// function 77867
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_67121 = c[0]; 
Value t_67122 = ({ const Value t151426 = get(K_67121, NM(183), SITE(100524)); ({ const Value t151427[] = {Value(function(w10988, "", 1, {K_67121}, 2))}; invoke(t151426, NM(332), SITE(100525), t151427, uint32_t(1)); }); }); Value look7_67123 = ({ const Value t151432 = t_67122; !truthy(t151432) ? t151432 : get(({ Value t151431 = get(K_67121, NM(351), SITE(100526)); element(t151431, get(({ const Value t151428 = get(K_67121, NM(101), SITE(100527)); ({ const Value t151429[] = {Value((num(({ Value t151430 = get(t_67122, NM(64), SITE(100528)); add(t151430, get(t_67122, NM(65), SITE(100529))); })) / 2.0))}; invoke(t151428, NM(66), SITE(100530), t151429, uint32_t(1)); }); }), NM(68), SITE(100531))); }), NM(70), SITE(100532)); });
if (truthy(({ const Value t151433 = t_67122; !truthy(t151433) ? t151433 : Value(!equal(look7_67123, TX(16))); }))) {
(void)({ const Value t151434[] = {K_67121, Value((equal(look7_67123, TX(144)) ? 0.34 : (truthy(look7_67123) ? 0.92 : 0.6)))}; call(G.stalls_2268, undefined, t151434, uint32_t(2)); });
}
return undefined;
}
// f3 81211
Value f11243(Value q2_68798, bool s2_68799, Value mat5_68794) { 
return listed({({ const Value t156273[] = {q2_68798}; call(mat5_68794, undefined, t156273, uint32_t(1)); }), Value(s2_68799)});
}
// day15 82801
Value w11401(const Call& c) { (void)c;     Value e_69800 = c[0]; 
return Value(less(get(e_69800, NM(189), SITE(105152)), Value(0.6), 0));
}
// function 83418
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value e_69881 = c[0]; 
return ({ const Value t159449 = ({ const Value t159448[] = {e_69881}; call(G.day15_2454, undefined, t159448, uint32_t(1)); }); !truthy(t159449) ? t159449 : Value(less(get(get(e_69881, NM(102), SITE(105199)), NM(83), SITE(105200)), Value(0.3), 0)); });
}
// a 85496
Value w11676(const Call& c) { (void)c;   const Value d_70866 = c.fn->held_()[0];  Value z_70869 = c[0]; 
return Value((({ Value t161421 = get(d_70866, NM(1039), SITE(106330)); (num(t161421) - f11675(z_70869, d_70866)); }) + 14.0));
}
// stage 87653
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71065 = c[0]; Value w_71066 = c[1]; Value h4_71067 = c[2]; Value sd_71068 = c[3]; 
(void)({ const Value t161771[] = {B12_71065, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161771, uint32_t(3)); });
(void)({ const Value t161772[] = {B12_71065, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2662, undefined, t161772, uint32_t(5)); });
(void)({ const Value t161773 = B12_71065; ({ const Value t161774[] = {add(TX(8027), Value((Jmod(num(sd_71068), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t161773, NM(60), SITE(106580), t161774, uint32_t(7)); }); });
(void)({ const Value t161775 = B12_71065; ({ const Value t161776[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t161775, NM(212), SITE(106581), t161776, uint32_t(6)); }); });
(void)({ const Value t161777[] = {B12_71065, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161777, uint32_t(2)); });
(void)({ const Value t161778[] = {B12_71065, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2661, undefined, t161778, uint32_t(4)); });
return undefined;
}
// function 88551
Value w11804(const Call& c) { (void)c;   const Value K_71333 = c.fn->held_()[0]; const Value i_71334 = c.fn->held_()[1];  Value q2_71361 = c[0]; 
return ({ const Value t162641 = get(K_71333, NM(63), SITE(107053)); ({ const Value t162642[] = {q2_71361, Value((num(get(i_71334, NM(88), SITE(107054))) - 6.0))}; invoke(t162641, NM(6), SITE(107055), t162642, uint32_t(2)); }); });
}
// f3 89574
Value f11869(Value q2_71719, Value T4_71717) { 
return ({ const Value t163597 = T4_71717; ({ const Value t163598[] = {q2_71719}; invoke(t163597, NM(206), SITE(107613), t163598, uint32_t(1)); }); });
}
Value w11869(const Call& c) { (void)c; const Value T4_71717 = c.fn->held_()[0]; return Value(f11869(c[0], T4_71717)); }
// function 89690
Value w11881(const Call& c) { (void)c;   const double W8_71781 = num(c.fn->held_()[0]);  Value __71786 = c[0]; Value e_71787 = c[1]; 
double x_71788 = ((-W8_71781) + (((2.0 * W8_71781) * num(e_71787)) / 30.0));
return listed({Value(x_71788), Value(f11880(x_71788, W8_71781))});
}
// plate3 90612
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_72251 = c[0]; Value P14_72252 = c[1]; Value a2_72253 = c[2]; Value b_72254 = c[3]; Value w_72255 = c[4]; Value h4_72256 = c[5]; Value t_72257 = c[6]; Value q2_72258 = c[7]; Value t164865 = c[8]; if (t164865.undef()) t164865 = Value(object()); Value o_72259 = t164865; 
Value ink_72260 = ({ const Value t164868 = get(o_72259, NM(205), SITE(108351)); truthy(t164868) ? t164868 : (less(({ Value t164867 = ({ Value t164866 = element(q2_72258, 0.0); add(t164866, element(q2_72258, 1.0)); }); add(t164867, element(q2_72258, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_72261 = ({ const Value t164869 = get(o_72259, NM(81), SITE(108352)); !t164869.none() ? t164869 : Value(1.0); });
if (!equal(get(o_72259, NM(1165), SITE(108353)), Value(0.0))) {
(void)({ const Value t164870[] = {K_72251, P14_72252, a2_72253, b_72254, w_72255, h4_72256, q2_72258, Value(((num(({ const Value t164871 = get(o_72259, NM(1165), SITE(108354)); !t164871.none() ? t164871 : Value(1.0); })) * 0.5) * num(on13_72261)))}; call(G.halo4_2806, undefined, t164870, uint32_t(8)); });
}
(void)({ const Value t164872[] = {Value(function(w11976, "", 0, {P14_72252, a2_72253, b_72254, w_72255, h4_72256, K_72251, q2_72258, on13_72261, o_72259}, 2))}; call(G.plain_321, undefined, t164872, uint32_t(1)); });
if (!truthy(t_72257)) {
return undefined;
}
Value col_72262 = ({ const Value t164873 = K_72251; ({ const Value t164874[] = {({ const Value t164875 = K_72251; ({ const Value t164876[] = {({ const Value t164877 = get(K_72251, NM(154), SITE(108355)); ({ const Value t164878[] = {ink_72260}; invoke(t164877, NM(237), SITE(108356), t164878, uint32_t(1)); }); }), ink_72260, Value((num(({ const Value t164879[] = {K_72251}; call(G.eve3_2801, undefined, t164879, uint32_t(1)); })) * num(on13_72261)))}; invoke(t164875, NM(199), SITE(108357), t164876, uint32_t(3)); }); }), Value(0.97)}; invoke(t164873, NM(198), SITE(108358), t164874, uint32_t(2)); }); });
if (truthy(get(o_72259, NM(741), SITE(108359)))) {
{
Value n3_72263 = lengthOf(({ Arr* t164880 = array(1); spread(t164880, t_72257); Value{t164880}; }), SITE(108360)); double e_72264 = ({ double t164881 = (num(w_72255) * 0.82); Jmin(t164881, ((num(h4_72256) / num(n3_72263)) / 1.1)); });
(void)({ const Value t164882[] = {K_72251, P14_72252, t_72257, add(a2_72253, Value((num(w_72255) / 2.0))), Value(({ Value t164883 = add(b_72254, h4_72256); (num(t164883) - ((num(h4_72256) - ((num(n3_72263) * e_72264) * 1.08)) / 2.0)); })), Value(e_72264), col_72262, get(o_72259, NM(30), SITE(108361))}; call(G.down2_2800, undefined, t164882, uint32_t(8)); });
}
} else {
{
Value n3_72265 = ({ const Value t164885 = ({ Arr* t164884 = array(1); spread(t164884, t_72257); Value{t164884}; }); ({ const Value t164886[] = {Value(function(w11977, "", 2, {}, 2)), Value(0.0)}; invoke(t164885, NM(478), SITE(108362), t164886, uint32_t(2)); }); }); double e_72266 = ({ double t164887 = (num(h4_72256) * 0.74); Jmin(t164887, ((num(w_72255) * 0.92) / num(n3_72265))); });
(void)({ const Value t164888 = P14_72252; ({ const Value t164889[] = {t_72257, add(a2_72253, Value((num(w_72255) / 2.0))), Value((num(add(b_72254, Value((num(h4_72256) / 2.0)))) - (e_72266 * 0.36))), Value(e_72266), col_72262, TX(34), ({ const Value t164890 = get(o_72259, NM(30), SITE(108363)); truthy(t164890) ? t164890 : Value(700.0); })}; invoke(t164888, NM(60), SITE(108364), t164889, uint32_t(7)); }); });
}
}
return undefined;
}
// snowOn2 90929
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value d_72563 = c[0]; 
Value l_72564 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_72565 = 1.0;
for (; ({ double t165423 = i_72565; less(Value(t165423), lengthOf(l_72564, SITE(108569)), 0); }); (i_72565 = (i_72565 + 1.0))) {
if (less(d_72563, element(element(l_72564, i_72565), 0.0), 2)) {
return ({ const Value t165424[] = {element(element(l_72564, (i_72565 - 1.0)), 1.0), element(element(l_72564, i_72565), 1.0), Value(({ double t165426 = (num(d_72563) - num(element(element(l_72564, (i_72565 - 1.0)), 0.0))); (t165426 / ({ Value t165425 = element(element(l_72564, i_72565), 0.0); (num(t165425) - num(element(element(l_72564, (i_72565 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t165424, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// fadeAt 91334
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value u_72608 = c[0]; Value a2_72609 = c[1]; Value b_72610 = c[2]; Value r_72611 = c[3]; 
return Value(({ Value t165527 = ({ const Value t165525[] = {Value(((num(u_72608) - num(a2_72609)) / num(r_72611)))}; call(G.clamp_25, undefined, t165525, uint32_t(1)); }); (num(t165527) * num(({ const Value t165526[] = {Value(((num(b_72610) - num(u_72608)) / num(r_72611)))}; call(G.clamp_25, undefined, t165526, uint32_t(1)); }))); }));
}
// at14 92852
Value f12092(double e_72924, Value z_72925, Value i_72915, Value x02_72916, Value x12_72917, double n3_72922, Value K_72914) { Globals& G = *now_; 
Value X_72926 = ({ Value t165958 = get(i_72915, NM(64), SITE(108825)); add(t165958, ({ const Value t165957[] = {x02_72916, x12_72917, Value((e_72924 / n3_72922))}; call(G.mix_26, undefined, t165957, uint32_t(3)); })); });
return listed({({ const Value t165959 = K_72914; ({ const Value t165960[] = {X_72926, z_72925}; invoke(t165959, NM(268), SITE(108826), t165960, uint32_t(2)); }); }), add(({ const Value t165961 = K_72914; ({ const Value t165962[] = {(less(z_72925, Value(52.0), 0) ? ({ const Value t165963 = get(K_72914, NM(101), SITE(108827)); ({ const Value t165964[] = {X_72926}; invoke(t165963, NM(344), SITE(108828), t165964, uint32_t(1)); }); }) : ({ const Value t165965 = get(K_72914, NM(63), SITE(108829)); ({ const Value t165966[] = {X_72926, z_72925}; invoke(t165965, NM(6), SITE(108830), t165966, uint32_t(2)); }); })), z_72925}; invoke(t165961, NM(269), SITE(108831), t165962, uint32_t(2)); }); }), Value(1.0))});
}
// squidboats 94096
Value w12155(const Call& c) { Globals& G = *now_; (void)c;     Value K_73432 = c[0]; Value i_73433 = c[1]; Value T4_73434 = c[2]; 
const Value t167368 = K_73432; needObject(t167368); Value L2_73435 = get(t167368, NM(154), SITE(109571)); Value y_73436 = ({ const Value t167369 = K_73432; ({ const Value t167370[] = {Value(0.0), get(i_73433, NM(88), SITE(109572))}; invoke(t167369, NM(269), SITE(109573), t167370, uint32_t(2)); }); }); double n3_73437 = 7.0;
{ double e_73438 = 0.0;
for (; (e_73438 < n3_73437); (e_73438 = (e_73438 + 1.0))) {
{
Value x_73439 = ({ Value t167376 = get(T4_73434, NM(90), SITE(109574)); add(t167376, Value(({ double t167375 = ({ double t167374 = ((e_73438 - (n3_73437 / 2.0)) * 230.0); (t167374 + (170.0 * num(({ const Value t167372 = T4_73434; ({ const Value t167373[] = {Value(e_73438)}; invoke(t167372, NM(108), SITE(109575), t167373, uint32_t(1)); }); })))); }); (t167375 * num(get(T4_73434, NM(200), SITE(109576)))); }))); });
if (less(({ const Value t167377[] = {K_73432}; call(G.eve3_2801, undefined, t167377, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t167381 = get(K_73432, NM(110), SITE(109578)); ({ const Value t167380 = ({ const Value t167378 = T4_73434; ({ const Value t167379[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t167378, NM(206), SITE(109577), t167379, uint32_t(1)); }); }); set(t167381, NM(49), t167380, SITE(109579)); t167380; }); });
(void)({ const Value t167382 = get(K_73432, NM(110), SITE(109580)); ({ const Value t167383[] = {Value((num(x_73439) - 2.6)), Value((num(y_73436) - 1.8)), Value(5.2), Value(1.8)}; invoke(t167382, NM(243), SITE(109581), t167383, uint32_t(4)); }); });
}
}
if (less(({ const Value t167384[] = {K_73432}; call(G.eve3_2801, undefined, t167384, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t167385[] = {K_73432, x_73439, Value((num(y_73436) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t167386[] = {K_73432}; call(G.eve3_2801, undefined, t167386, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t167385, uint32_t(6)); });
(void)({ Value t167391 = get(K_73432, NM(110), SITE(109583)); ({ const Value t167390 = ({ const Value t167387 = K_73432; ({ const Value t167388[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t167389[] = {K_73432}; call(G.eve3_2801, undefined, t167389, uint32_t(1)); })}; invoke(t167387, NM(198), SITE(109582), t167388, uint32_t(2)); }); }); set(t167391, NM(49), t167390, SITE(109584)); t167390; }); });
(void)({ const Value t167392 = get(K_73432, NM(110), SITE(109585)); ({ const Value t167393[] = {Value((num(x_73439) - 2.4)), Value((num(y_73436) - 2.8)), Value(4.8), Value(1.4)}; invoke(t167392, NM(243), SITE(109586), t167393, uint32_t(4)); }); });
(void)({ Value t167398 = get(K_73432, NM(110), SITE(109588)); ({ const Value t167397 = ({ const Value t167394 = K_73432; ({ const Value t167395[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t167396[] = {K_73432}; call(G.eve3_2801, undefined, t167396, uint32_t(1)); }))))}; invoke(t167394, NM(198), SITE(109587), t167395, uint32_t(2)); }); }); set(t167398, NM(49), t167397, SITE(109589)); t167397; }); });
(void)({ const Value t167399 = get(K_73432, NM(110), SITE(109590)); ({ const Value t167400[] = {Value((num(x_73439) - 1.2)), y_73436, Value(2.4), Value(5.0)}; invoke(t167399, NM(243), SITE(109591), t167400, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// P28 94640
Value w12197(const Call& c) { (void)c;     Value o_73749 = c[0]; 
for (Keys t168271(o_73749); t168271.next();) { Value k_73750 = t168271.now();
if ((((((((equal(k_73750, TX(562)) || equal(k_73750, TX(511))) || equal(k_73750, TX(1383))) || equal(k_73750, TX(309))) || equal(k_73750, TX(6229))) || equal(k_73750, TX(483))) && equal(Value(kindOf(element(o_73749, k_73750))), TX(88))) && !equal(Value(kindOf(globalOr(NM(348)))), TX(24)))) {
{
(void)({ const Value t168273 = o_73749; Value t168272 = get(t168273, NM(824), SITE(110028)); if (!truthy(t168272)) { t168272 = get(o_73749, NM(167), SITE(110030)); set(t168273, NM(824), t168272, SITE(110029)); } t168272; });
(void)({ const Value t168275 = ({ const Value t168274[] = {element(o_73749, k_73750)}; construct(global(NM(348), SITE(110031)), t168274, uint32_t(1)); }); put(o_73749, k_73750, t168275); t168275; });
}
}
}
return o_73749;
}
// tsunamisign 95496
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value K_74378 = c[0]; Value q2_74379 = c[1]; Value T4_74380 = c[2]; 
Value P14_74381 = ({ const Value t170118[] = {K_74378, T4_74380}; call(G.at7_2945, undefined, t170118, uint32_t(2)); }); Value f3_74382 = ({ const Value t170119[] = {K_74378}; call(G.near6_2075, undefined, t170119, uint32_t(1)); });
(void)({ const Value t170120[] = {K_74378, P14_74381, Value(0.0), Value(2.6)}; call(G.mast3_2954, undefined, t170120, uint32_t(4)); });
(void)({ const Value t170121 = P14_74381; ({ const Value t170122[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t170123[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_74382, undefined, t170123, uint32_t(1)); })}; invoke(t170121, NM(212), SITE(111113), t170122, uint32_t(5)); }); });
(void)({ const Value t170124 = P14_74381; ({ const Value t170125[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t170126[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74382, undefined, t170126, uint32_t(1)); }), Value(false)}; invoke(t170124, NM(211), SITE(111114), t170125, uint32_t(3)); }); });
(void)({ const Value t170127 = P14_74381; ({ const Value t170128[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t170129[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74382, undefined, t170129, uint32_t(1)); }), null}; invoke(t170127, NM(461), SITE(111115), t170128, uint32_t(3)); }); });
(void)({ const Value t170130 = P14_74381; ({ const Value t170131[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t170132[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74382, undefined, t170132, uint32_t(1)); }), Value(false)}; invoke(t170130, NM(215), SITE(111116), t170131, uint32_t(5)); }); });
(void)({ const Value t170133 = P14_74381; ({ const Value t170134[] = {TX(8201), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t170133, NM(60), SITE(111117), t170134, uint32_t(5)); }); });
(void)({ const Value t170135 = P14_74381; ({ const Value t170136[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t170137[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74382, undefined, t170137, uint32_t(1)); })}; invoke(t170135, NM(212), SITE(111118), t170136, uint32_t(5)); }); });
(void)({ const Value t170138 = P14_74381; ({ const Value t170139[] = {TX(8201), Value(0.0), Value(1.32), Value(0.22), ({ const Value t170140[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_74382, undefined, t170140, uint32_t(1)); })}; invoke(t170138, NM(60), SITE(111119), t170139, uint32_t(5)); }); });
return undefined;
}
// resting 96131
Value w12351(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2974;
}
// function 97242
Value w12430(const Call& c) { (void)c;   const Value oy2_74937 = c.fn->held_()[0]; const Value k22_74939 = c.fn->held_()[1]; const Value m4_74935 = c.fn->held_()[2];  Value Y_74948 = c[0]; 
return Value(((num(oy2_74937) - (num(Y_74948) / num(k22_74939))) / num(m4_74935)));
}
// function 97864
Value w12463(const Call& c) { (void)c;   const Value k_75065 = c.fn->held_()[0];  Value v_75066 = c[0]; 
return Value((num(v_75066) * num(k_75065)));
}
// panes5 98185
Value f12511(double a2_75354, double z_75355, double y02_75356, double y12_75357, double w2_75358, double every_75359, double wide4_75360, Value far6_75302, Value glass3_75319, double gk_75320, Value L2_75304, double near13_75312, Value m3_75309, Value U2_75307, Value V3_75308) { Globals& G = *now_; 
if ((std::fabs(num(far6_75302)) > 700.0)) {
{
(void)f12508(Value(a2_75354), Value(z_75355), y02_75356, y12_75357, w2_75358, ({ const Value t171980[] = {glass3_75319, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3080, undefined, t171980, uint32_t(3)); }), gk_75320, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
return undefined;
}
}
{ double u_75361 = a2_75354;
for (; ((u_75361 + wide4_75360) <= (z_75355 + 0.01)); (void)(u_75361 = (u_75361 + every_75359))) {
(void)({ double t171982 = u_75361; f12508(Value(t171982), Value((u_75361 + wide4_75360)), y02_75356, y12_75357, w2_75358, glass3_75319, gk_75320, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308); });
} }
return undefined;
}
// over17 98354
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value w_75434 = c[0]; Value X_75435 = c[1]; 
return ({ const Value t172015 = ({ const Value t172014[] = {w_75434, X_75435}; call(G.near9_3094, undefined, t172014, uint32_t(2)); }); ({ const Value t172016[] = {Value(function(w12521, "", 1, {X_75435}, 2))}; invoke(t172015, NM(8), SITE(112306), t172016, uint32_t(1)); }); });
}
// palm 99089
Value w12563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75663 = c[0]; Value d_75664 = c[1]; Value h4_75665 = c[2]; 
(void)({ const Value t172401 = self; ({ const Value t172402[] = {X_75663, d_75664}; invoke(t172401, NM(6), SITE(112532), t172402, uint32_t(2)); }); });
double lean5_75666 = (0.8 * (num(({ const Value t172403 = self; invoke(t172403, NM(108), SITE(112533), nullptr, uint32_t(0)); })) - 0.5)); Value T4_75667 = add(X_75663, Value(((lean5_75666 * num(h4_75665)) * 0.3)));
{ double i_75668 = 0.0;
for (; (i_75668 < 4.0); (i_75668 = (i_75668 + 1.0))) {
{
double u_75669 = (i_75668 / 4.0); double v_75670 = ((i_75668 + 1.0) / 4.0); double w_75671 = (0.17 - (0.02 * i_75668));
(void)({ const Value t172405 = self; ({ const Value t172406[] = {listed({listed({Value((num(f12564(u_75669, X_75663, lean5_75666, h4_75665)) - w_75671)), Value((num(h4_75665) * u_75669)), d_75664}), listed({add(f12564(u_75669, X_75663, lean5_75666, h4_75665), Value(w_75671)), Value((num(h4_75665) * u_75669)), d_75664}), listed({add(f12564(v_75670, X_75663, lean5_75666, h4_75665), Value((w_75671 * 0.9))), Value((num(h4_75665) * v_75670)), d_75664}), listed({Value((num(f12564(v_75670, X_75663, lean5_75666, h4_75665)) - (w_75671 * 0.9))), Value((num(h4_75665) * v_75670)), d_75664})}), ({ const Value t172407[] = {get(G.C2_3128, NM(195), SITE(112534)), Value((truthy(double(i32(i_75668) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim5_3127, undefined, t172407, uint32_t(2)); })}; invoke(t172405, NM(625), SITE(112535), t172406, uint32_t(2)); }); });
}
} }
{ double i_75674 = 0.0;
for (; (i_75674 < 9.0); (i_75674 = (i_75674 + 1.0))) {
{
double a2_75675 = ((((i_75674 / 9.0) * M_PI) * 2.0) + 0.3); double L2_75676 = (2.1 + (0.5 * num(({ const Value t172409 = self; invoke(t172409, NM(108), SITE(112536), nullptr, uint32_t(0)); })))); double x_75677 = (std::cos(a2_75675) * L2_75676); double z_75678 = ((std::sin(a2_75675) * L2_75676) * 0.8); double up6_75679 = (0.35 + (0.3 * num(({ const Value t172410 = self; invoke(t172410, NM(108), SITE(112537), nullptr, uint32_t(0)); })))); double dn_75680 = (0.5 + (0.5 * num(({ const Value t172411 = self; invoke(t172411, NM(108), SITE(112538), nullptr, uint32_t(0)); })))); double w_75681 = 0.26; Value c2_75682 = ({ const Value t172412[] = {get(G.C2_3128, NM(830), SITE(112539)), Value((0.8 + (0.35 * num(({ const Value t172413 = self; invoke(t172413, NM(108), SITE(112540), nullptr, uint32_t(0)); })))))}; call(G.dim5_3127, undefined, t172412, uint32_t(2)); });
(void)({ const Value t172414 = self; ({ const Value t172415[] = {listed({listed({T4_75667, h4_75665, d_75664}), listed({add(T4_75667, Value((x_75677 * 0.5))), Value((num(add(h4_75665, Value(up6_75679))) - w_75681)), add(d_75664, Value((z_75678 * 0.5)))}), listed({add(T4_75667, Value((x_75677 * 0.55))), add(add(h4_75665, Value(up6_75679)), Value((w_75681 * 0.7))), add(d_75664, Value((z_75678 * 0.55)))}), listed({T4_75667, add(h4_75665, Value(0.12)), d_75664})}), c2_75682, Value(3.0), Value(1.0)}; invoke(t172414, NM(625), SITE(112541), t172415, uint32_t(4)); }); });
(void)({ const Value t172416 = self; ({ const Value t172417[] = {listed({listed({add(T4_75667, Value((x_75677 * 0.5))), Value((num(add(h4_75665, Value(up6_75679))) - w_75681)), add(d_75664, Value((z_75678 * 0.5)))}), listed({add(T4_75667, Value(x_75677)), Value(((num(add(h4_75665, Value(up6_75679))) - dn_75680) - 0.3)), add(d_75664, Value(z_75678))}), listed({add(T4_75667, Value(x_75677)), Value(((num(add(h4_75665, Value(up6_75679))) - dn_75680) - 0.2)), add(d_75664, Value(z_75678))}), listed({add(T4_75667, Value((x_75677 * 0.55))), add(add(h4_75665, Value(up6_75679)), Value((w_75681 * 0.7))), add(d_75664, Value((z_75678 * 0.55)))})}), ({ const Value t172418[] = {c2_75682, Value(0.88)}; call(G.dim5_3127, undefined, t172418, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172416, NM(625), SITE(112542), t172417, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 99264
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_75785 = c[0]; Value X_75786 = c[1]; Value near13_75787 = c[2]; Value s2_75788 = c[3]; 
Value n3_75789 = get(K_75785, NM(97), SITE(112672));
if (equal(n3_75789, Value((less(s2_75788, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t172661 = K_75785; ({ const Value t172662[] = {add(X_75786, Value(8.0)), Value(7.0)}; invoke(t172661, NM(6), SITE(112673), t172662, uint32_t(2)); }); });
(void)({ const Value t172663 = K_75785; ({ const Value t172664[] = {add(X_75786, Value(2.0)), add(X_75786, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3128, NM(596), SITE(112674)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t172663, NM(221), SITE(112675), t172664, uint32_t(10)); }); });
(void)({ const Value t172665 = K_75785; ({ const Value t172666[] = {add(X_75786, Value(2.0)), add(X_75786, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t172667[] = {get(G.C2_3128, NM(2926), SITE(112676)), Value(0.84)}; call(G.dim5_3127, undefined, t172667, uint32_t(2)); })}; invoke(t172665, NM(317), SITE(112677), t172666, uint32_t(6)); }); });
{ double i_75790 = 0.0;
for (; (i_75790 < 3.0); (i_75790 = (i_75790 + 1.0))) {
{
(void)({ const Value t172669 = K_75785; ({ const Value t172670[] = {({ Value t172671 = add(X_75786, Value(3.0)); add(t172671, Value((i_75790 * 4.0))); }), ({ Value t172672 = add(X_75786, Value(4.3)); add(t172672, Value((i_75790 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3128, NM(236), SITE(112678))}; invoke(t172669, NM(317), SITE(112679), t172670, uint32_t(6)); }); });
(void)({ const Value t172673 = K_75785; ({ const Value t172674[] = {({ Value t172675 = add(X_75786, Value(2.9)); add(t172675, Value((i_75790 * 4.0))); }), ({ Value t172676 = add(X_75786, Value(4.4)); add(t172676, Value((i_75790 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t172673, NM(317), SITE(112680), t172674, uint32_t(6)); }); });
for (Walk t172677(listed({Value((-0.5)), Value(1.35)})); t172677.next();) { Value e_75791 = t172677.now();
(void)({ const Value t172678 = K_75785; ({ const Value t172679[] = {add(({ Value t172680 = add(X_75786, Value(3.0)); add(t172680, Value((i_75790 * 4.0))); }), e_75791), add(({ Value t172681 = add(X_75786, Value(3.45)); add(t172681, Value((i_75790 * 4.0))); }), e_75791), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t172678, NM(317), SITE(112681), t172679, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t172682 = K_75785; ({ const Value t172683[] = {add(X_75786, Value(5.2)), add(X_75786, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t172684[] = {get(G.C2_3128, NM(596), SITE(112682)), Value(0.6)}; call(G.dim5_3127, undefined, t172684, uint32_t(2)); })}; invoke(t172682, NM(317), SITE(112683), t172683, uint32_t(6)); }); });
(void)({ const Value t172685 = K_75785; ({ const Value t172686[] = {add(X_75786, Value(2.2)), add(X_75786, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3128, NM(225), SITE(112684)), Value(2.0)}; invoke(t172685, NM(317), SITE(112685), t172686, uint32_t(7)); }); });
(void)({ const Value t172687 = get(K_75785, NM(226), SITE(112686)); ({ const Value t172688[] = {made(SHAPE(1847), {add(X_75786, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t172687, NM(5), SITE(112687), t172688, uint32_t(1)); }); });
{ double i_75792 = 0.0;
for (; (i_75792 < 3.0); (i_75792 = (i_75792 + 1.0))) {
{
(void)({ const Value t172690 = K_75785; ({ const Value t172691[] = {({ Value t172692 = add(X_75786, Value(4.0)); add(t172692, Value((i_75792 * 4.0))); }), Value(4.4)}; invoke(t172690, NM(6), SITE(112688), t172691, uint32_t(2)); }); });
(void)({ const Value t172693 = K_75785; ({ const Value t172694[] = {({ Value t172695 = add(X_75786, Value(3.0)); add(t172695, Value((i_75792 * 4.0))); }), ({ Value t172696 = add(X_75786, Value(5.2)); add(t172696, Value((i_75792 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3128, NM(596), SITE(112689))}; invoke(t172693, NM(212), SITE(112690), t172694, uint32_t(7)); }); });
(void)({ const Value t172697 = K_75785; ({ const Value t172698[] = {({ Value t172699 = add(X_75786, Value(3.3)); add(t172699, Value((i_75792 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(112691))}; invoke(t172697, NM(440), SITE(112692), t172698, uint32_t(6)); }); });
(void)({ const Value t172700 = K_75785; ({ const Value t172701[] = {({ Value t172702 = add(X_75786, Value(4.9)); add(t172702, Value((i_75792 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(112693))}; invoke(t172700, NM(440), SITE(112694), t172701, uint32_t(6)); }); });
(void)({ const Value t172703 = K_75785; ({ const Value t172704[] = {({ Value t172705 = add(X_75786, Value(3.5)); add(t172705, Value((i_75792 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t172703, NM(1638), SITE(112695), t172704, uint32_t(4)); }); });
(void)({ const Value t172706 = K_75785; ({ const Value t172707[] = {({ Value t172708 = add(X_75786, Value(4.5)); add(t172708, Value((i_75792 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t172706, NM(1638), SITE(112696), t172707, uint32_t(4)); }); });
}
} }
(void)({ const Value t172709 = K_75785; ({ const Value t172710[] = {X_75786, add(X_75786, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t172709, NM(1657), SITE(112697), t172710, uint32_t(4)); }); });
}
} else {
if (equal(n3_75789, Value((less(s2_75788, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t172711 = K_75785; ({ const Value t172712[] = {add(X_75786, Value(10.0)), Value(16.0)}; invoke(t172711, NM(6), SITE(112698), t172712, uint32_t(2)); }); });
(void)({ const Value t172713 = K_75785; ({ const Value t172714[] = {X_75786, add(X_75786, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t172713, NM(221), SITE(112699), t172714, uint32_t(10)); }); });
(void)({ const Value t172715 = K_75785; ({ const Value t172716[] = {add(X_75786, Value(2.0)), add(X_75786, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t172715, NM(317), SITE(112700), t172716, uint32_t(6)); }); });
{ double i_75793 = 0.0;
for (; (i_75793 < 4.0); (i_75793 = (i_75793 + 1.0))) {
(void)({ const Value t172718 = K_75785; ({ const Value t172719[] = {({ Value t172720 = add(X_75786, Value(2.0)); add(t172720, Value((i_75793 * 1.4))); }), ({ Value t172721 = add(X_75786, Value(3.3)); add(t172721, Value((i_75793 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t172718, NM(317), SITE(112701), t172719, uint32_t(6)); }); });
} }
(void)f3699(K_75785, add(X_75786, Value(1.0)), 9.0);
(void)({ const Value t172722 = K_75785; ({ const Value t172723[] = {X_75786, add(X_75786, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t172722, NM(1657), SITE(112702), t172723, uint32_t(4)); }); });
}
} else {
(void)({ const Value t172724[] = {K_75785, X_75786, near13_75787, s2_75788, made(SHAPE(1849), {Value(1.0), Value(1.0)})}; call(G.fields_6091, undefined, t172724, uint32_t(5)); });
}
}
if (((Jmod(num(n3_75789), 4.0) == 2.0) && less(near13_75787, Value(0.6), 0))) {
(void)f3699(K_75785, add(X_75786, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_75789), 2.0) == 0.0)) {
(void)({ const Value t172725 = K_75785; ({ const Value t172726[] = {Value((num(X_75786) - 2.6)), Value(3.0)}; invoke(t172725, NM(2928), SITE(112703), t172726, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75789), 3.0) == 0.0)) {
(void)({ const Value t172727 = K_75785; ({ const Value t172728[] = {add(X_75786, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t172729 = K_75785; ({ const Value t172730[] = {listed({get(G.C2_3128, NM(1079), SITE(112704)), get(G.C2_3128, NM(307), SITE(112705)), get(G.C2_3128, NM(1517), SITE(112706))})}; invoke(t172729, NM(899), SITE(112707), t172730, uint32_t(1)); }); }), get(G.C2_3128, NM(307), SITE(112708))}; invoke(t172727, NM(2929), SITE(112709), t172728, uint32_t(5)); }); });
}
return undefined;
}
// pt 100705
Value f12687(Value f3_76298, Value o_76299, Value u_76300, Value out8_76278) { Globals& G = *now_; 
Value b_76301 = ({ const Value t173989[] = {f3_76298, o_76299}; call(G.bow2_3027, undefined, t173989, uint32_t(2)); });
return listed({({ Value t173990 = get(f3_76298, NM(0), SITE(113595)); add(t173990, Value((num(get(f3_76298, NM(110), SITE(113596))) * num(b_76301)))); }), add(Value(({ Value t173991 = get(f3_76298, NM(186), SITE(113597)); (num(t173991) - num(get(out8_76278, NM(33), SITE(113598)))); })), u_76300), ({ Value t173992 = get(f3_76298, NM(88), SITE(113599)); add(t173992, Value((num(get(f3_76298, NM(97), SITE(113600))) * num(b_76301)))); })});
}
Value w12687(const Call& c) { (void)c; const Value out8_76278 = c.fn->held_()[0]; return Value(f12687(c[0], c[1], c[2], out8_76278)); }
// function 101021
Value w12774(const Call& c) { (void)c;     Value q3_76749 = c[0]; 
return listed({Value((num(get(q3_76749, NM(75), SITE(113896))) - 0.3)), get(q3_76749, NM(75), SITE(113897)), get(q3_76749, NM(76), SITE(113898)), add(get(q3_76749, NM(76), SITE(113899)), Value(0.3))});
}
// function 101021
Value w12776(const Call& c) { (void)c;     Value z_76751 = c[0]; Value i_76752 = c[1]; 
return listed({add(z_76751, Value(24.0)), ((Jmod(num(i_76752), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_76752), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// taper2 101919
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value r_77575 = c[0]; 
Value g_77576 = ({ const Value t175756[] = {get(r_77575, NM(584), SITE(114813)), ({ Value t175757 = get(r_77575, NM(611), SITE(114814)); add(t175757, Value((0.3 * num(get(r_77575, NM(167), SITE(114815)))))); })}; call(G.span5_3213, undefined, t175756, uint32_t(2)); });
return ({ const Value t175760 = g_77576; !truthy(t175760) ? t175760 : Value(({ double t175759 = ({ Value t175758 = element(g_77576, 1.0); (num(t175758) - num(element(g_77576, 0.0))); }); (t175759 < (0.96 * num(get(r_77575, NM(30), SITE(114816))))); })); });
}
// function 104021
Value w13037(const Call& c) { (void)c;   const Value X_77871 = c.fn->held_()[0]; const Value r_77872 = c.fn->held_()[1];  Value i_77873 = c[0]; 
return Value(((({ Value t176415 = get(i_77873, NM(65), SITE(115208)); !equal(t176415, ({ 0.0; undefined; })); }) && !equal(get(i_77873, NM(9), SITE(115209)), TX(40))) ? (less(X_77871, Value((num(get(i_77873, NM(64), SITE(115200))) - num(r_77872))), 1) && less(X_77871, add(get(i_77873, NM(65), SITE(115201)), r_77872), 0)) : (((!equal(get(i_77873, NM(9), SITE(115202)), TX(40)) && !equal(get(i_77873, NM(9), SITE(115203)), TX(165))) || less(Value(std::fabs((num(X_77871) - num(get(i_77873, NM(64), SITE(115204)))))), r_77872, 0)) && ({ double t176414 = std::fabs((num(X_77871) - num(get(i_77873, NM(64), SITE(115205))))); less(Value(t176414), ((equal(get(i_77873, NM(9), SITE(115206)), TX(17)) || equal(get(i_77873, NM(9), SITE(115207)), TX(18))) ? Value(90.0) : r_77872), 0); }))));
}
// freeOf 104647
double f13116(Value X2_78176, Value z_78177, Value seen2_78141) { Globals& G = *now_; 
double k2_78178 = 1.0;
for (Walk t177272(seen2_78141); t177272.next();) { Value g_78179 = t177272.now();
(void)(k2_78178 = ({ double t177278 = k2_78178; Jmin(t177278, ({ Value t177276 = ({ const Value t177273[] = {Value((num(get(g_78179, NM(64), SITE(115993))) - num(X2_78176))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t177273, uint32_t(3)); }); Value t177277 = ({ const Value t177274[] = {Value((num(X2_78176) - num(get(g_78179, NM(64), SITE(115994))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t177274, uint32_t(3)); }); Jmax(Jmax(num(t177276), num(t177277)), num(({ const Value t177275[] = {z_78177, add(get(g_78179, NM(88), SITE(115995)), Value(36.0)), add(get(g_78179, NM(88), SITE(115996)), Value(70.0))}; call(G.ease_28, undefined, t177275, uint32_t(3)); }))); })); }));
}
return k2_78178;
}
// sg 105221
Value w13240(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_78814 = c.fn->held_()[0]; const Value b_78815 = c.fn->held_()[1]; const Value i_78828 = c.fn->held_()[2]; const Value out8_78805 = c.fn->held_()[3];  Value X_78830 = c[0]; 
if (((less(X_78830, a2_78814, 3) && less(X_78830, b_78815, 0)) && !truthy(({ const Value t178363 = get(self, NM(299), SITE(116967)); !truthy(t178363) ? t178363 : ({ const Value t178361 = get(self, NM(299), SITE(116968)); ({ const Value t178362[] = {X_78830}; invoke(t178361, NM(3001), SITE(116969), t178362, uint32_t(1)); }); }); })))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78828, X_78830, Value(1.0)}), out8_78805);
}
return undefined;
}
// function 105320
Value w13251(const Call& c) { (void)c;     Value p_78899 = c[0]; Value q2_78900 = c[1]; 
return Value(({ Value t178424 = element(p_78899, 0.0); (num(t178424) - num(element(q2_78900, 0.0))); }));
}
// function 105362
Value w13257(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];  Value K_78942 = c[0]; 
return (truthy(get(i_78907, NM(498), SITE(117463))) ? ({ const Value t178703 = K_78942; ({ const Value t178704[] = {get(i_78907, NM(92), SITE(117459))}; invoke(t178703, NM(1349), SITE(117460), t178704, uint32_t(1)); }); }) : ({ const Value t178705 = K_78942; ({ const Value t178706[] = {get(i_78907, NM(92), SITE(117461)), Value(function(w13258, "", 0, {}, 2))}; invoke(t178705, NM(359), SITE(117462), t178706, uint32_t(2)); }); }));
}
// W8 105551
Value w13283(const Call& c) { (void)c;     Value X_79105 = c[0]; Value o_79106 = c[1]; 
return listed({Value(Jmod(num(X_79105), 4000.0)), o_79106});
}
// mid4 105801
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79362 = c[0]; Value b_79363 = c[1]; Value t_79364 = c[2]; 
return listed({({ const Value t179352[] = {element(a2_79362, 0.0), element(b_79363, 0.0), t_79364}; call(G.mix_26, undefined, t179352, uint32_t(3)); }), ({ const Value t179353[] = {element(a2_79362, 1.0), element(b_79363, 1.0), t_79364}; call(G.mix_26, undefined, t179353, uint32_t(3)); }), ({ const Value t179354[] = {element(a2_79362, 2.0), element(b_79363, 2.0), t_79364}; call(G.mix_26, undefined, t179354, uint32_t(3)); })});
}
// got 105957
Value w13330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79420 = c[0]; Value q2_79421 = c[1]; 
if (equal(n3_79420, get(self, NM(2555), SITE(118345)))) {
{
(void)({ const Value t179508 = q2_79421; set(self, NM(1610), t179508, SITE(118346)); t179508; });
(void)({ const double t179509 = 0.0; set(self, NM(1363), Value(t179509), SITE(118347)); t179509; });
}
}
return undefined;
}
// back 107595
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79804 = c[0]; 
(void)({ const Value t180346 = P14_79804; ({ const Value t180347[] = {({ const Value t180348[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3413, undefined, t180348, uint32_t(4)); }), TX(2434)}; invoke(t180346, NM(166), SITE(118936), t180347, uint32_t(2)); }); });
(void)({ const Value t180349[] = {P14_79804, TX(8311), TX(8312)}; call(G.line5_3436, undefined, t180349, uint32_t(3)); });
(void)({ const Value t180350 = P14_79804; ({ const Value t180351[] = {({ const Value t180352[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3413, undefined, t180352, uint32_t(4)); }), TX(2434)}; invoke(t180350, NM(76), SITE(118937), t180351, uint32_t(2)); }); });
(void)({ const Value t180353[] = {P14_79804, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8313), Value(true), Value(0.8)}; call(G.lam_6156, undefined, t180353, uint32_t(5)); });
(void)({ const Value t180354 = P14_79804; ({ const Value t180355[] = {({ const Value t180356[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3413, undefined, t180356, uint32_t(5)); }), TX(1413)}; invoke(t180354, NM(166), SITE(118938), t180355, uint32_t(2)); }); });
return undefined;
}
// nose 107674
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79815 = c[0]; 
(void)({ const Value t180406 = P14_79815; ({ const Value t180407[] = {TX(8322), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t180406, NM(1754), SITE(118953), t180407, uint32_t(4)); }); });
(void)({ const Value t180408 = P14_79815; ({ const Value t180409[] = {TX(8323), Value(0.7), TX(2429), Value(0.8)}; invoke(t180408, NM(1753), SITE(118954), t180409, uint32_t(4)); }); });
(void)({ const Value t180410 = P14_79815; ({ const Value t180411[] = {({ const Value t180412[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3415, undefined, t180412, uint32_t(7)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t180410, NM(168), SITE(118955), t180411, uint32_t(4)); }); });
(void)({ const Value t180413 = P14_79815; ({ const Value t180414[] = {({ const Value t180415[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3413, undefined, t180415, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t180413, NM(166), SITE(118956), t180414, uint32_t(3)); }); });
(void)({ const Value t180416 = P14_79815; ({ const Value t180417[] = {({ const Value t180418[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3413, undefined, t180418, uint32_t(5)); }), TX(1413)}; invoke(t180416, NM(166), SITE(118957), t180417, uint32_t(2)); }); });
(void)f4309(P14_79815, TX(173), Value(59.0), 67.0, 9.0, TX(1413), undefined);
(void)({ const Value t180419 = P14_79815; ({ const Value t180420[] = {TX(1838), ({ const Value t180421[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3414, undefined, t180421, uint32_t(4)); })}; invoke(t180419, NM(225), SITE(118958), t180420, uint32_t(2)); }); });
(void)({ const Value t180422 = P14_79815; ({ const Value t180423[] = {({ const Value t180424[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3413, undefined, t180424, uint32_t(5)); }), TX(1413)}; invoke(t180422, NM(76), SITE(118959), t180423, uint32_t(2)); }); });
return undefined;
}
// nose 107745
Value w13430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79820 = c[0]; 
(void)({ Value t180473 = ({ const Value t180472[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3412, undefined, t180472, uint32_t(4)); }); f4310(P14_79820, t180473, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180474 = P14_79820; ({ const Value t180475[] = {TX(1838), ({ const Value t180476[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3412, undefined, t180476, uint32_t(4)); })}; invoke(t180474, NM(225), SITE(118973), t180475, uint32_t(2)); }); });
Value d_79821 = ({ const Value t180477[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180477, uint32_t(7)); });
(void)({ const Value t180478[] = {P14_79820, d_79821, Value(70.0), Value(88.0)}; call(G.hole2_3438, undefined, t180478, uint32_t(4)); });
(void)({ const Value t180479[] = {P14_79820, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2466), Value(0.6), Value(1.4)}; call(G.slats_3437, undefined, t180479, uint32_t(9)); });
(void)({ const Value t180480 = P14_79820; ({ const Value t180481[] = {d_79821, Value(1.1), TX(2466), Value(0.7)}; invoke(t180480, NM(168), SITE(118974), t180481, uint32_t(4)); }); });
(void)({ const Value t180482 = P14_79820; ({ const Value t180483[] = {({ const Value t180484[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3415, undefined, t180484, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t180482, NM(166), SITE(118975), t180483, uint32_t(3)); }); });
(void)({ const Value t180485 = P14_79820; ({ const Value t180486[] = {({ const Value t180487[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t180487, uint32_t(4)); }), TX(1414)}; invoke(t180485, NM(76), SITE(118976), t180486, uint32_t(2)); }); });
(void)f4322(P14_79820, 74.0, 52.0, 4.2);
return undefined;
}
// first 109718
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80165 = c[0]; 
(void)({ const Value t182625[] = {P14_80165, Value(118.0), Value(122.0)}; call(G.deck3_3497, undefined, t182625, uint32_t(3)); });
(void)({ const Value t182626 = P14_80165; ({ const Value t182627[] = {({ const Value t182628[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182628, uint32_t(5)); }), TX(2448)}; invoke(t182626, NM(76), SITE(119569), t182627, uint32_t(2)); }); });
(void)({ const Value t182629 = P14_80165; ({ const Value t182630[] = {({ const Value t182631[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182631, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182629, NM(1754), SITE(119570), t182630, uint32_t(4)); }); });
return undefined;
}
// face 109929
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80188 = c[0]; 
(void)({ const Value t182705 = P14_80188; ({ const Value t182706[] = {({ const Value t182707[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3413, undefined, t182707, uint32_t(4)); }), TX(1414), Value(0.12)}; invoke(t182705, NM(166), SITE(119592), t182706, uint32_t(3)); }); });
return undefined;
}
// under5 116967
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81832 = c[0]; Value w_81833 = c[1]; Value y02_81834 = c[2]; Value y12_81835 = c[3]; 
return ({ const Value t194902 = P14_81832; ({ const Value t194903[] = {({ const Value t194904[] = {Value(0.0), Value((num(add(y02_81834, y12_81835)) / 2.0)), w_81833, Value((num(y12_81835) - num(y02_81834))), Value(2.0)}; call(G.box7_3621, undefined, t194904, uint32_t(5)); }), y02_81834, y12_81835, listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.5), TX(1414), Value(0.85)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t194902, NM(201), SITE(123678), t194903, uint32_t(4)); }); });
}
// g 117751
Value f14011(double d_82002) { Globals& G = *now_; 
return ({ const Value t196261[] = {glue({TX(2443), Value((53.4 + d_82002)), TX(10737), Value((54.0 + d_82002)), TX(10738), Value((54.6 + d_82002)), TX(190), Value((61.0 - d_82002)), TX(10739), Value((62.4 - d_82002)), TX(10740), Value((64.6 - d_82002)), TX(25), Value((76.0 - d_82002)), TX(10741), Value((78.0 - d_82002)), TX(10532), Value((78.8 - d_82002)), TX(2474), Value((78.9 - d_82002))})}; call(G.sym_3618, undefined, t196261, uint32_t(1)); });
}
// front 118188
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82089 = c[0]; 
Value D9_82090 = ({ const Value t196925[] = {G.F11_3643}; call(G.sym_3618, undefined, t196925, uint32_t(1)); }); Value up6_82091 = ({ const Value t196930 = ({ const Value t196926 = get(get(P14_82089, NM(94), SITE(124485)), NM(456), SITE(124486)); truthy(t196926) ? t196926 : Value(equal(get(get(P14_82089, NM(94), SITE(124487)), NM(190), SITE(124488)), TX(8302))); }); truthy(t196930) ? t196930 : Value(less(({ Value t196928; t196928 = ({ const Value t196929 = get(get(P14_82089, NM(94), SITE(124489)), NM(190), SITE(124490)); if (t196929.none()) goto L196927; get(t196929, NM(429), SITE(124491)); }); L196927: t196928; }), Value(0.0), 1)); });
(void)({ const Value t196931 = P14_82089; ({ const Value t196932[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t196931, NM(518), SITE(124492), t196932, uint32_t(3)); }); });
(void)({ const Value t196933 = P14_82089; ({ const Value t196934[] = {D9_82090}; invoke(t196933, NM(166), SITE(124493), t196934, uint32_t(1)); }); });
(void)({ const Value t196935[] = {P14_82089, D9_82090, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3622, undefined, t196935, uint32_t(5)); });
Value W8_82092 = TX(10889);
(void)({ const Value t196936[] = {P14_82089, W8_82092, TX(10890), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196936, uint32_t(6)); });
(void)({ const Value t196937 = P14_82089; ({ const Value t196938[] = {({ const Value t196939[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3621, undefined, t196939, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196937, NM(166), SITE(124494), t196938, uint32_t(3)); }); });
(void)({ const Value t196940 = P14_82089; ({ const Value t196941[] = {TX(10891), Value(0.9), TX(1414), Value(1.0)}; invoke(t196940, NM(168), SITE(124495), t196941, uint32_t(4)); }); });
(void)({ const Value t196942 = P14_82089; ({ const Value t196943[] = {TX(10892), Value(0.9), TX(1414), Value(1.0)}; invoke(t196942, NM(168), SITE(124496), t196943, uint32_t(4)); }); });
Value N8_82093 = TX(10893);
(void)({ const Value t196944 = P14_82089; ({ const Value t196945[] = {N8_82093, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t196944, NM(201), SITE(124497), t196945, uint32_t(4)); }); });
(void)({ const Value t196946 = P14_82089; ({ const Value t196947[] = {TX(10894), Value(0.5), TX(2429), Value(0.8)}; invoke(t196946, NM(1753), SITE(124498), t196947, uint32_t(4)); }); });
(void)({ const Value t196948 = P14_82089; ({ const Value t196949[] = {TX(10895), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196948, NM(1754), SITE(124499), t196949, uint32_t(4)); }); });
(void)({ const Value t196950 = P14_82089; ({ const Value t196951[] = {TX(10896), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1436), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196950, NM(201), SITE(124500), t196951, uint32_t(4)); }); });
(void)({ const Value t196952 = P14_82089; ({ const Value t196953[] = {TX(10897), TX(1414)}; invoke(t196952, NM(166), SITE(124501), t196953, uint32_t(2)); }); });
(void)({ const Value t196954 = P14_82089; ({ const Value t196955[] = {TX(10898), Value(0.4), TX(2429), Value(0.6)}; invoke(t196954, NM(168), SITE(124502), t196955, uint32_t(4)); }); });
(void)({ const Value t196956 = P14_82089; ({ const Value t196957[] = {TX(10899), Value(0.55), TX(2429), Value(0.85)}; invoke(t196956, NM(168), SITE(124503), t196957, uint32_t(4)); }); });
(void)({ const Value t196958 = P14_82089; ({ const Value t196959[] = {TX(10900), Value(0.45), TX(2429), Value(0.8)}; invoke(t196958, NM(1753), SITE(124504), t196959, uint32_t(4)); }); });
if (truthy(up6_82091)) {
{
(void)({ const Value t196960 = P14_82089; ({ const Value t196961[] = {TX(10901), TX(1414)}; invoke(t196960, NM(76), SITE(124505), t196961, uint32_t(2)); }); });
(void)({ const Value t196962 = P14_82089; ({ const Value t196963[] = {TX(10902)}; invoke(t196962, NM(76), SITE(124506), t196963, uint32_t(1)); }); });
(void)({ const Value t196964 = P14_82089; ({ const Value t196965[] = {({ const Value t196966[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3621, undefined, t196966, uint32_t(5)); }), TX(2466)}; invoke(t196964, NM(76), SITE(124507), t196965, uint32_t(2)); }); });
(void)({ const Value t196967 = P14_82089; ({ const Value t196968[] = {TX(173), ({ const Value t196969[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3621, undefined, t196969, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t196967, NM(225), SITE(124508), t196968, uint32_t(3)); }); });
{ double x_82097 = 50.6;
for (; (x_82097 < 67.0); (void)(x_82097 = (x_82097 + 1.9))) {
(void)({ const Value t196971 = P14_82089; ({ const Value t196972[] = {glue({TX(1625), Value(x_82097), TX(10903)}), Value(0.22), TX(2448), Value(0.5)}; invoke(t196971, NM(1753), SITE(124509), t196972, uint32_t(4)); }); });
} }
}
}
Value L2_82094 = TX(10904);
(void)({ const Value t196973 = P14_82089; ({ const Value t196974[] = {L2_82094, TX(1414)}; invoke(t196973, NM(76), SITE(124510), t196974, uint32_t(2)); }); });
(void)({ const Value t196975 = P14_82089; ({ const Value t196976[] = {TX(8301), TX(10905), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t196975, NM(225), SITE(124511), t196976, uint32_t(3)); }); });
for (Walk t196977(listed({Value(52.8), Value(53.9)})); t196977.next();) { Value y_82098 = t196977.now();
(void)({ const Value t196978 = P14_82089; ({ const Value t196979[] = {glue({TX(10906), add(y_82098, Value(0.4)), TX(10907), Value((num(y_82098) - 0.1))}), Value(0.25), TX(2448), Value(0.7)}; invoke(t196978, NM(1753), SITE(124512), t196979, uint32_t(4)); }); });
}
Value S37_82095 = TX(10908);
(void)({ const Value t196980 = P14_82089; ({ const Value t196981[] = {S37_82095, TX(2434)}; invoke(t196980, NM(166), SITE(124513), t196981, uint32_t(2)); }); });
(void)({ const Value t196982 = P14_82089; ({ const Value t196983[] = {S37_82095, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t196982, NM(201), SITE(124514), t196983, uint32_t(4)); }); });
(void)({ const Value t196984 = P14_82089; ({ const Value t196985[] = {TX(10909), Value(0.5), TX(1414), Value(0.8)}; invoke(t196984, NM(168), SITE(124515), t196985, uint32_t(4)); }); });
(void)({ const Value t196986 = P14_82089; ({ const Value t196987[] = {TX(10910), Value(0.5), TX(1414), Value(0.8)}; invoke(t196986, NM(168), SITE(124516), t196987, uint32_t(4)); }); });
(void)({ const Value t196988 = P14_82089; ({ const Value t196989[] = {S37_82095, Value(0.4), TX(2429), Value(0.7)}; invoke(t196988, NM(168), SITE(124517), t196989, uint32_t(4)); }); });
(void)({ const Value t196990 = P14_82089; ({ const Value t196991[] = {TX(1838), ({ const Value t196992[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3621, undefined, t196992, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t196990, NM(225), SITE(124518), t196991, uint32_t(3)); }); });
{ double x_82099 = 48.0;
for (; (x_82099 < 66.0); (void)(x_82099 = (x_82099 + 2.0))) {
(void)({ const Value t196994 = P14_82089; ({ const Value t196995[] = {glue({TX(1625), Value(x_82099), TX(10911)}), Value(0.22), TX(2429), Value(0.28)}; invoke(t196994, NM(1753), SITE(124519), t196995, uint32_t(4)); }); });
} }
(void)({ const Value t196996 = P14_82089; ({ const Value t196997[] = {TX(10912), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t196996, NM(1754), SITE(124520), t196997, uint32_t(4)); }); });
Value M7_82096 = TX(10913);
(void)({ const Value t196998 = P14_82089; ({ const Value t196999[] = {M7_82096, TX(1414)}; invoke(t196998, NM(166), SITE(124521), t196999, uint32_t(2)); }); });
for (Walk t197000(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t197000.next();) { Value x_82100 = t197000.now();
(void)({ const Value t197001 = P14_82089; ({ const Value t197002[] = {glue({TX(1625), x_82100, TX(10914)}), Value(0.8), TX(2434), Value(1.0)}; invoke(t197001, NM(168), SITE(124522), t197002, uint32_t(4)); }); });
}
(void)({ const Value t197003 = P14_82089; ({ const Value t197004[] = {TX(10915), TX(1436)}; invoke(t197003, NM(166), SITE(124523), t197004, uint32_t(2)); }); });
(void)({ const Value t197005 = P14_82089; ({ const Value t197006[] = {TX(10915), TX(1406), Value(0.55)}; invoke(t197005, NM(166), SITE(124524), t197006, uint32_t(3)); }); });
(void)({ const Value t197007 = P14_82089; ({ const Value t197008[] = {M7_82096, Value(0.45), TX(2429), Value(0.7)}; invoke(t197007, NM(168), SITE(124525), t197008, uint32_t(4)); }); });
(void)({ const Value t197009 = P14_82089; ({ const Value t197010[] = {TX(10916), TX(1414)}; invoke(t197009, NM(76), SITE(124526), t197010, uint32_t(2)); }); });
(void)({ const Value t197011 = P14_82089; ({ const Value t197012[] = {({ const Value t197013[] = {TX(10917)}; call(G.sym_3618, undefined, t197013, uint32_t(1)); }), TX(1414)}; invoke(t197011, NM(166), SITE(124527), t197012, uint32_t(2)); }); });
(void)({ const Value t197014 = P14_82089; ({ const Value t197015[] = {({ const Value t197016[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3621, undefined, t197016, uint32_t(5)); }), TX(1414)}; invoke(t197014, NM(166), SITE(124528), t197015, uint32_t(2)); }); });
(void)({ const Value t197017 = P14_82089; ({ const Value t197018[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t197017, NM(547), SITE(124529), t197018, uint32_t(4)); }); });
return undefined;
}
// front 118664
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82308 = c[0]; 
(void)({ const Value t197745 = P14_82308; ({ const Value t197746[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t197745, NM(518), SITE(124820), t197746, uint32_t(3)); }); });
(void)({ const Value t197747 = P14_82308; ({ const Value t197748[] = {TX(11036), TX(1414)}; invoke(t197747, NM(166), SITE(124821), t197748, uint32_t(2)); }); });
Value O2_82309 = ({ const Value t197749[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3650, undefined, t197749, uint32_t(1)); });
(void)({ const Value t197750[] = {P14_82308, O2_82309, Value(84.0), Value(137.0)}; call(G.shell3_3654, undefined, t197750, uint32_t(4)); });
(void)({ const Value t197751[] = {P14_82308, ({ const Value t197752[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3650, undefined, t197752, uint32_t(1)); }), ({ const Value t197753[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3650, undefined, t197753, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3655, undefined, t197751, uint32_t(6)); });
(void)({ const Value t197754 = P14_82308; ({ const Value t197755[] = {TX(11037), Value(0.9), TX(1414)}; invoke(t197754, NM(168), SITE(124822), t197755, uint32_t(3)); }); });
(void)({ const Value t197756 = P14_82308; ({ const Value t197757[] = {TX(11038), Value(0.9), TX(1414)}; invoke(t197756, NM(168), SITE(124823), t197757, uint32_t(3)); }); });
(void)({ const Value t197758 = P14_82308; ({ const Value t197759[] = {({ const Value t197760[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3650, undefined, t197760, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.35), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t197758, NM(201), SITE(124824), t197759, uint32_t(4)); }); });
(void)({ const Value t197761 = P14_82308; ({ const Value t197762[] = {TX(11039), Value(0.55), TX(2429), Value(0.8)}; invoke(t197761, NM(1753), SITE(124825), t197762, uint32_t(4)); }); });
(void)({ const Value t197763 = P14_82308; ({ const Value t197764[] = {TX(11040), Value(0.6), TX(2429), Value(0.5)}; invoke(t197763, NM(1753), SITE(124826), t197764, uint32_t(4)); }); });
(void)({ const Value t197765 = P14_82308; ({ const Value t197766[] = {TX(11041), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.05)})})}; invoke(t197765, NM(1754), SITE(124827), t197766, uint32_t(4)); }); });
(void)({ const Value t197767 = P14_82308; ({ const Value t197768[] = {TX(11042), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t197767, NM(1754), SITE(124828), t197768, uint32_t(4)); }); });
Value G15_82310 = ({ const Value t197769[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3650, undefined, t197769, uint32_t(1)); });
(void)({ const Value t197770 = P14_82308; ({ const Value t197771[] = {G15_82310, TX(1414)}; invoke(t197770, NM(166), SITE(124829), t197771, uint32_t(2)); }); });
{ double y_82311 = 54.0;
for (; (y_82311 < 70.0); (void)(y_82311 = (y_82311 + 2.0))) {
(void)({ const Value t197773 = P14_82308; ({ const Value t197774[] = {glue({TX(11043), Value(y_82311), TX(2426), Value((((y_82311 < 57.0) || (y_82311 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_82311)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t197773, NM(1753), SITE(124830), t197774, uint32_t(4)); }); });
} }
(void)({ const Value t197775[] = {P14_82308, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3660, undefined, t197775, uint32_t(4)); });
(void)({ const Value t197776[] = {P14_82308, Value(61.4), Value(61.4), Value(7.5), TX(173)}; call(G.glassRound_3660, undefined, t197776, uint32_t(5)); });
(void)({ const Value t197777 = P14_82308; ({ const Value t197778[] = {({ const Value t197779[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3652, undefined, t197779, uint32_t(5)); }), TX(1413)}; invoke(t197777, NM(76), SITE(124831), t197778, uint32_t(2)); }); });
(void)({ const Value t197780 = P14_82308; ({ const Value t197781[] = {({ const Value t197782[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3652, undefined, t197782, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197780, NM(1754), SITE(124832), t197781, uint32_t(4)); }); });
(void)({ const Value t197783 = P14_82308; ({ const Value t197784[] = {({ const Value t197785[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3652, undefined, t197785, uint32_t(5)); }), TX(1414)}; invoke(t197783, NM(76), SITE(124833), t197784, uint32_t(2)); }); });
for (Walk t197786(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t197786.next();) { Value x_82312 = t197786.now();
(void)({ const Value t197787 = P14_82308; ({ const Value t197788[] = {glue({TX(1625), x_82312, TX(11044), x_82312, TX(11045)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197787, NM(1753), SITE(124834), t197788, uint32_t(4)); }); });
}
(void)({ const Value t197789 = P14_82308; ({ const Value t197790[] = {TX(11046), Value(1.0), TX(2429), Value(0.95)}; invoke(t197789, NM(168), SITE(124835), t197790, uint32_t(4)); }); });
(void)({ const Value t197791 = P14_82308; ({ const Value t197792[] = {({ const Value t197793[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3650, undefined, t197793, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1436), Value(0.0)}), listed({Value(0.75), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197791, NM(201), SITE(124836), t197792, uint32_t(4)); }); });
(void)({ const Value t197794 = P14_82308; ({ const Value t197795[] = {TX(11047), TX(1414)}; invoke(t197794, NM(166), SITE(124837), t197795, uint32_t(2)); }); });
(void)({ const Value t197796 = P14_82308; ({ const Value t197797[] = {TX(11048), TX(1414)}; invoke(t197796, NM(76), SITE(124838), t197797, uint32_t(2)); }); });
(void)({ const Value t197798 = P14_82308; ({ const Value t197799[] = {({ const Value t197800[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3652, undefined, t197800, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t197798, NM(76), SITE(124839), t197799, uint32_t(3)); }); });
(void)({ const Value t197801 = P14_82308; ({ const Value t197802[] = {TX(1838), ({ const Value t197803[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3652, undefined, t197803, uint32_t(5)); })}; invoke(t197801, NM(225), SITE(124840), t197802, uint32_t(2)); }); });
for (Walk t197804(listed({Value(57.0), Value(60.4), Value(63.8)})); t197804.next();) { Value x_82313 = t197804.now();
(void)({ const Value t197805 = P14_82308; ({ const Value t197806[] = {glue({TX(1625), x_82313, TX(11049), x_82313, TX(11050)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t197805, NM(1753), SITE(124841), t197806, uint32_t(4)); }); });
}
(void)({ const Value t197807 = P14_82308; ({ const Value t197808[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t197807, NM(547), SITE(124842), t197808, uint32_t(4)); }); });
(void)({ const Value t197809 = P14_82308; ({ const Value t197810[] = {TX(11051), Value(0.5), TX(2429), Value(0.55)}; invoke(t197809, NM(168), SITE(124843), t197810, uint32_t(4)); }); });
(void)({ const Value t197811 = P14_82308; ({ const Value t197812[] = {({ const Value t197813[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3652, undefined, t197813, uint32_t(5)); }), TX(1414)}; invoke(t197811, NM(76), SITE(124844), t197812, uint32_t(2)); }); });
(void)({ const Value t197814 = P14_82308; ({ const Value t197815[] = {({ const Value t197816[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3652, undefined, t197816, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t197814, NM(76), SITE(124845), t197815, uint32_t(2)); }); });
{ double x_82314 = 56.4;
for (; (x_82314 < 69.0); (void)(x_82314 = (x_82314 + 1.8))) {
(void)({ const Value t197818 = P14_82308; ({ const Value t197819[] = {glue({TX(1625), Value(x_82314), TX(11052), Value(x_82314), TX(11053)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t197818, NM(1753), SITE(124846), t197819, uint32_t(4)); }); });
} }
for (Walk t197820(listed({Value(28.0), Value(30.4), Value(32.8)})); t197820.next();) { Value y_82315 = t197820.now();
(void)({ const Value t197821 = P14_82308; ({ const Value t197822[] = {glue({TX(11054), y_82315, TX(9390), y_82315}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t197821, NM(1753), SITE(124847), t197822, uint32_t(4)); }); });
}
(void)({ const Value t197823 = P14_82308; ({ const Value t197824[] = {({ const Value t197825[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3652, undefined, t197825, uint32_t(5)); }), TX(1414)}; invoke(t197823, NM(166), SITE(124848), t197824, uint32_t(2)); }); });
(void)({ const Value t197826 = P14_82308; ({ const Value t197827[] = {({ const Value t197828[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3652, undefined, t197828, uint32_t(5)); }), TX(1414)}; invoke(t197826, NM(166), SITE(124849), t197827, uint32_t(2)); }); });
for (Walk t197829(listed({Value((-7.6)), Value(7.6)})); t197829.next();) { Value x_82316 = t197829.now();
(void)({ const Value t197830 = P14_82308; ({ const Value t197831[] = {glue({TX(1625), x_82316, TX(11055), x_82316, TX(11056)}), Value(0.7), TX(1436), Value(0.9)}; invoke(t197830, NM(168), SITE(124850), t197831, uint32_t(4)); }); });
}
(void)({ const Value t197832 = P14_82308; ({ const Value t197833[] = {({ const Value t197834[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3650, undefined, t197834, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.55), TX(1436), Value(0.0)}), listed({Value(0.9), TX(1345), Value(0.32)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t197832, NM(201), SITE(124851), t197833, uint32_t(4)); }); });
(void)({ const Value t197835 = P14_82308; ({ const Value t197836[] = {({ const Value t197837[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3652, undefined, t197837, uint32_t(5)); }), TX(1414)}; invoke(t197835, NM(166), SITE(124852), t197836, uint32_t(2)); }); });
for (Walk t197838(listed({Value((-7.6)), Value(7.6)})); t197838.next();) { Value x_82317 = t197838.now();
(void)({ const Value t197839 = P14_82308; ({ const Value t197840[] = {glue({TX(1625), x_82317, TX(11055), x_82317, TX(11056)}), Value(0.7), TX(1406), Value(1.0)}; invoke(t197839, NM(168), SITE(124853), t197840, uint32_t(4)); }); });
}
return undefined;
}
// s2 119499
Value f14097(Value d_82465, Value P14_82462, Value c2_82463) { 
(void)({ const Value t199272 = P14_82462; ({ const Value t199273[] = {d_82465, c2_82463}; invoke(t199272, NM(76), SITE(125398), t199273, uint32_t(2)); }); });
(void)({ const Value t199274 = P14_82462; ({ const Value t199275[] = {d_82465, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199274, NM(1753), SITE(125399), t199275, uint32_t(4)); }); });
return undefined;
}
// draw 122080
Value w14183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83165 = c[0]; 
Value c2_83166 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t203746[] = {P14_83165, Value(3.0), Value(24.0)}; call(G.stalks_3581, undefined, t203746, uint32_t(3)); });
for (Walk t203747(listed({Value((-1.0)), Value(1.0)})); t203747.next();) { Value k_83168 = t203747.now();
{
(void)({ const Value t203748[] = {P14_83165, listed({listed({Value((num(k_83168) * 3.0)), Value(0.0)}), listed({Value((num(k_83168) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_83166}; call(G.spoke2_3579, undefined, t203748, uint32_t(5)); });
(void)({ const Value t203749 = P14_83165; ({ const Value t203750[] = {glue({TX(1625), Value((num(k_83168) * 7.0)), TX(12232), Value((num(k_83168) * 15.0)), TX(12233)}), Value(0.5), TX(1557), Value(0.35)}; invoke(t203749, NM(168), SITE(127137), t203750, uint32_t(4)); }); });
}
}
(void)({ const Value t203751[] = {P14_83165, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_83166}; call(G.spoke2_3579, undefined, t203751, uint32_t(5)); });
(void)({ const Value t203752[] = {P14_83165, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3578, undefined, t203752, uint32_t(4)); });
Value h4_83167 = ({ const Value t203753[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3571, undefined, t203753, uint32_t(3)); });
(void)({ const Value t203754 = P14_83165; ({ const Value t203755[] = {h4_83167, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t203754, NM(201), SITE(127138), t203755, uint32_t(4)); }); });
(void)({ const Value t203756 = P14_83165; ({ const Value t203757[] = {({ const Value t203758[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3571, undefined, t203758, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t203756, NM(201), SITE(127139), t203757, uint32_t(4)); }); });
(void)({ const Value t203759 = P14_83165; ({ const Value t203760[] = {h4_83167, Value(0.35), TX(1414), Value(0.7)}; invoke(t203759, NM(168), SITE(127140), t203760, uint32_t(4)); }); });
(void)({ const Value t203761 = P14_83165; ({ const Value t203762[] = {({ const Value t203763[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3571, undefined, t203763, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t203761, NM(168), SITE(127141), t203762, uint32_t(4)); }); });
return undefined;
}
// draw 123921
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83687 = c[0]; Value L2_83688 = c[1]; Value X_83689 = c[2]; 
(void)({ const Value t207354[] = {P14_83687, L2_83688, X_83689, made(SHAPE(1965), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3743, undefined, t207354, uint32_t(4)); });
return undefined;
}
// gl2 126794
Value w14579(const Call& c) { (void)c;     Value A3_85358 = c[0]; 
return ((less(({ Value t211405; t211405 = ({ const Value t211406 = get(get(A3_85358, NM(286), SITE(131340)), NM(3080), SITE(131341)); if (t211406.none()) goto L211404; get(t211406, NM(3077), SITE(131342)); }); L211404: t211405; }), Value(0.02), 1) && ({ Value t211407 = get(get(get(A3_85358, NM(286), SITE(131343)), NM(3080), SITE(131344)), NM(3076), SITE(131345)); !equal(t211407, get(get(get(A3_85358, NM(286), SITE(131346)), NM(3080), SITE(131347)), NM(190), SITE(131348))); })) ? get(get(get(A3_85358, NM(286), SITE(131337)), NM(3080), SITE(131338)), NM(3076), SITE(131339)) : null);
}
// farSpot 127550
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85805 = c[0]; Value e_85806 = c[1]; 
Value T4_85807 = get(self, NM(1415), SITE(132695));
if ((!equal(get(q2_85805, NM(81), SITE(132696)), T4_85807) || ({ Value t212876 = get(q2_85805, NM(78), SITE(132697)); !equal(t212876, get(T4_85807, NM(78), SITE(132698))); }))) {
{
Value p_85808 = ({ const Value t212877 = T4_85807; ({ const Value t212878[] = {get(q2_85805, NM(90), SITE(132699)), Value(object())}; invoke(t212877, NM(6), SITE(132700), t212878, uint32_t(2)); }); }); Value l_85809 = ({ const Value t212879[] = {({ const Value t212880 = T4_85807; ({ const Value t212881[] = {get(q2_85805, NM(90), SITE(132701)), Value(object())}; invoke(t212880, NM(961), SITE(132702), t212881, uint32_t(2)); }); }), Value((30.0 - num(get(q2_85805, NM(88), SITE(132703)))))}; call(G.bow2_3027, undefined, t212879, uint32_t(2)); });
(void)({ const Value t212882 = T4_85807; set(q2_85805, NM(81), t212882, SITE(132704)); t212882; });
(void)({ const Value t212883 = get(T4_85807, NM(78), SITE(132705)); set(q2_85805, NM(78), t212883, SITE(132706)); t212883; });
(void)({ const Value t212884 = get(p_85808, NM(75), SITE(132707)); set(q2_85805, NM(75), t212884, SITE(132708)); t212884; });
(void)({ const Value t212886 = ({ Value t212885 = get(p_85808, NM(0), SITE(132709)); add(t212885, Value((std::cos(num(get(p_85808, NM(75), SITE(132710)))) * num(l_85809)))); }); set(q2_85805, NM(0), t212886, SITE(132711)); t212886; });
(void)({ const Value t212888 = ({ Value t212887 = get(p_85808, NM(88), SITE(132712)); add(t212887, Value((std::sin(num(get(p_85808, NM(75), SITE(132713)))) * num(l_85809)))); }); set(q2_85805, NM(1268), t212888, SITE(132714)); t212888; });
if (truthy(get(q2_85805, NM(618), SITE(132715)))) {
{
double R3_85810 = Jmax(400.0, (({ Value t212889 = get(q2_85805, NM(610), SITE(132716)); (num(t212889) - num(get(q2_85805, NM(304), SITE(132717)))); }) * 0.4)); Value A3_85811 = ({ const Value t212890 = T4_85807; ({ const Value t212891[] = {Value((num(get(q2_85805, NM(90), SITE(132718))) - R3_85810)), Value(object())}; invoke(t212890, NM(6), SITE(132719), t212891, uint32_t(2)); }); }); Value B12_85812 = ({ const Value t212892 = T4_85807; ({ const Value t212893[] = {add(get(q2_85805, NM(90), SITE(132720)), Value(R3_85810)), Value(object())}; invoke(t212892, NM(6), SITE(132721), t212893, uint32_t(2)); }); }); double a2_85813 = ({ const double t212897 = ({ double t212896 = ({ Value t212894 = get(B12_85812, NM(0), SITE(132722)); (num(t212894) - num(get(A3_85811, NM(0), SITE(132723)))); }); std::atan2(t212896, ({ Value t212895 = get(A3_85811, NM(88), SITE(132724)); (num(t212895) - num(get(B12_85812, NM(88), SITE(132725)))); })); }); set(q2_85805, NM(75), Value(t212897), SITE(132726)); t212897; });
double far6_85814 = 0.0;
{ double e2_85816 = (-1.0);
for (; (e2_85816 <= 1.0); (void)(e2_85816 = (e2_85816 + 0.1))) {
{
Value w_85817 = ({ const Value t212899 = T4_85807; ({ const Value t212900[] = {({ Value t212901 = get(q2_85805, NM(90), SITE(132727)); add(t212901, Value((e2_85816 * R3_85810))); }), Value(object())}; invoke(t212899, NM(6), SITE(132728), t212900, uint32_t(2)); }); });
(void)(far6_85814 = ({ double t212905 = far6_85814; Jmin(t212905, ({ double t212904 = (({ Value t212902 = get(w_85817, NM(0), SITE(132729)); (num(t212902) - num(get(p_85808, NM(0), SITE(132730)))); }) * std::cos(a2_85813)); (t212904 + (({ Value t212903 = get(w_85817, NM(88), SITE(132731)); (num(t212903) - num(get(p_85808, NM(88), SITE(132732)))); }) * std::sin(a2_85813))); })); }));
}
} }
double o_85815 = ({ double t212906 = (30.0 - num(get(q2_85805, NM(88), SITE(132733)))); Jmin(t212906, (far6_85814 - 300.0)); });
(void)({ const Value t212907 = add(get(p_85808, NM(0), SITE(132734)), Value((std::cos(a2_85813) * o_85815))); set(q2_85805, NM(0), t212907, SITE(132735)); t212907; });
(void)({ const Value t212908 = add(get(p_85808, NM(88), SITE(132736)), Value((std::sin(a2_85813) * o_85815))); set(q2_85805, NM(1268), t212908, SITE(132737)); t212908; });
}
}
}
}
return listed({Value(({ Value t212909 = get(q2_85805, NM(0), SITE(132738)); (num(t212909) - num(element(e_85806, 0.0))); })), Value(({ Value t212910 = get(q2_85805, NM(186), SITE(132739)); (num(t212910) - num(element(e_85806, 1.0))); })), Value(({ Value t212911 = get(q2_85805, NM(1268), SITE(132740)); (num(t212911) - num(element(e_85806, 2.0))); }))});
}
// function 128101
Value w14718(const Call& c) { (void)c;     Value c2_86064 = c[0]; 
return Value(!truthy(get(c2_86064, NM(518), SITE(133041))));
}
// function 128185
Value w14733(const Call& c) { (void)c;     Value c2_86126 = c[0]; 
return Value(equal(get(c2_86126, NM(117), SITE(133166)), TX(4762)));
}
// show 128580
Value w14765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86379 = c[0]; Value what_86380 = c[1]; Value x_86381 = c[2]; Value y_86382 = c[3]; Value h4_86383 = c[4]; Value col_86384 = c[5]; 
if (({ double t214039 = (num(h4_86383) * num(get(p_86379, NM(3175), SITE(133789)))); (t214039 < (G.LEAST_3869 * 0.98)); })) {
return undefined;
}
Value s2_86385 = (equal(what_86380, TX(12951)) ? ({ const Value t214040 = self; invoke(t214040, NM(2490), SITE(133790), nullptr, uint32_t(0)); }) : ({ const Value t214041 = self; invoke(t214041, NM(3194), SITE(133791), nullptr, uint32_t(0)); })); double w_86386 = (num(h4_86383) * 0.74); Value o_86387 = made(SHAPE(1134), {Value(0.06)});
if (equal(what_86380, TX(12951))) {
{
(void)({ const Value t214042 = p_86379; ({ const Value t214043[] = {({ const Value t214044 = s2_86385; ({ const Value t214045[] = {Value(0.0), Value((-2.0))}; invoke(t214044, NM(197), SITE(133792), t214045, uint32_t(2)); }); }), Value((num(x_86381) - (w_86386 * 0.3))), y_86382, h4_86383, col_86384, Value(0.0), ({ Obj* t214046 = object(2); copyInto(t214046, o_86387); t214046->put(NM(242), Value(1.0)); Value{t214046}; })}; invoke(t214042, NM(2472), SITE(133793), t214043, uint32_t(7)); }); });
(void)({ const Value t214047 = p_86379; ({ const Value t214048[] = {({ const Value t214049 = s2_86385; ({ const Value t214050[] = {Value((-2.0))}; invoke(t214049, NM(197), SITE(133794), t214050, uint32_t(1)); }); }), add(x_86381, Value((w_86386 * 0.3))), y_86382, h4_86383, col_86384, Value(0.0), ({ Obj* t214051 = object(2); copyInto(t214051, o_86387); t214051->put(NM(242), Value((-1.0))); Value{t214051}; })}; invoke(t214047, NM(2472), SITE(133795), t214048, uint32_t(7)); }); });
for (Walk t214052(listed({Value((-1.0)), Value(1.0)})); t214052.next();) { Value m3_86391 = t214052.now();
(void)({ const Value t214053 = p_86379; ({ const Value t214054[] = {x_86381, add(y_86382, Value(((num(m3_86391) * num(h4_86383)) * 0.2))), Value((num(h4_86383) * 0.08)), col_86384}; invoke(t214053, NM(215), SITE(133796), t214054, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t214057 = listOf(({ const Value t214055 = s2_86385; ({ const Value t214056[] = {TX(2645)}; invoke(t214055, NM(45), SITE(133797), t214056, uint32_t(1)); }); })); Value a2_86388 = element(t214057, 0.0); Value b_86389 = element(t214057, 1.0); double all6_86390 = (num(({ Value t214058 = lengthOf(a2_86388, SITE(133798)); add(t214058, Value((truthy(b_86389) ? 1.0 : 0.0))); })) * w_86386);
(void)({ const Value t214059 = p_86379; ({ const Value t214060[] = {a2_86388, Value(({ Value t214061 = add(x_86381, Value((all6_86390 / 2.0))); (num(t214061) - (truthy(b_86389) ? (w_86386 * 1.15) : 0.0)); })), y_86382, h4_86383, col_86384, Value(0.0), ({ Obj* t214062 = object(2); copyInto(t214062, o_86387); t214062->put(NM(242), Value(1.0)); Value{t214062}; })}; invoke(t214059, NM(2472), SITE(133799), t214060, uint32_t(7)); }); });
if (truthy(b_86389)) {
{
(void)({ const Value t214063 = p_86379; ({ const Value t214064[] = {b_86389, Value((num(add(x_86381, Value((all6_86390 / 2.0)))) - (w_86386 * 0.8))), y_86382, h4_86383, col_86384, Value(0.0), ({ Obj* t214065 = object(2); copyInto(t214065, o_86387); t214065->put(NM(242), Value((-1.0))); Value{t214065}; })}; invoke(t214063, NM(2472), SITE(133800), t214064, uint32_t(7)); }); });
(void)({ const Value t214066 = p_86379; ({ const Value t214067[] = {Value((num(add(x_86381, Value((all6_86390 / 2.0)))) - (w_86386 * 0.96))), add(y_86382, Value((num(h4_86383) * 0.45))), Value((num(h4_86383) * 0.09)), col_86384}; invoke(t214066, NM(215), SITE(133801), t214067, uint32_t(4)); }); });
}
}
return undefined;
}
// also 129317
Value w14845(const Call& c) { (void)c;     Value P14_86732 = c[0]; Value near13_86733 = c[1]; Value far6_86734 = c[2]; 
Value b_86735 = ({ const Value t215094 = far6_86734; ({ const Value t215095[] = {TX(13106)}; invoke(t215094, NM(584), SITE(134338), t215095, uint32_t(1)); }); });
(void)({ const Value t215096 = P14_86732; ({ const Value t215097[] = {b_86735, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215096, NM(166), SITE(134339), t215097, uint32_t(2)); }); });
(void)({ const Value t215098 = P14_86732; ({ const Value t215099[] = {b_86735, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t215098, NM(201), SITE(134340), t215099, uint32_t(4)); }); });
(void)({ const Value t215100 = P14_86732; ({ const Value t215101[] = {b_86735, Value(0.4), TX(1414), Value(0.8)}; invoke(t215100, NM(168), SITE(134341), t215101, uint32_t(4)); }); });
for (Walk t215102(listed({Value(67.0), Value(77.0)})); t215102.next();) { Value u_86736 = t215102.now();
(void)({ const Value t215103 = P14_86732; ({ const Value t215104[] = {({ const Value t215105 = far6_86734; ({ const Value t215106[] = {listed({listed({u_86736, Value((-37.6))}), listed({u_86736, Value((-49.4))})}), Value(false)}; invoke(t215105, NM(584), SITE(134342), t215106, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t215103, NM(168), SITE(134343), t215104, uint32_t(4)); }); });
}
return undefined;
}
// door 130107
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86895 = c[0]; 
(void)({ const Value t216102 = D9_86895; ({ const Value t216103[] = {TX(13023), Value(0.5), TX(1414), Value(0.7)}; invoke(t216102, NM(168), SITE(134815), t216103, uint32_t(4)); }); });
{ double k_86897 = (-20.0);
for (; (k_86897 < 80.0); (void)(k_86897 = (k_86897 + 3.0))) {
{
(void)({ const Value t216105 = D9_86895; ({ const Value t216106[] = {listed({listed({Value(k_86897), Value(6.0)}), listed({Value((k_86897 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t216105, NM(168), SITE(134816), t216106, uint32_t(4)); }); });
(void)({ const Value t216107 = D9_86895; ({ const Value t216108[] = {listed({listed({Value((k_86897 + 24.0)), Value(6.0)}), listed({Value(k_86897), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t216107, NM(168), SITE(134817), t216108, uint32_t(4)); }); });
}
} }
Value I2_86896 = TX(13249);
(void)({ const Value t216109 = D9_86895; ({ const Value t216110[] = {I2_86896, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t216109, NM(166), SITE(134818), t216110, uint32_t(2)); }); });
(void)({ const Value t216111 = D9_86895; ({ const Value t216112[] = {I2_86896, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t216111, NM(313), SITE(134819), t216112, uint32_t(4)); }); });
(void)({ const Value t216113 = D9_86895; ({ const Value t216114[] = {TX(13250), Value(0.7), TX(1414), Value(1.0), Value(3.0)}; invoke(t216113, NM(168), SITE(134820), t216114, uint32_t(5)); }); });
(void)({ const Value t216115 = D9_86895; ({ const Value t216116[] = {TX(13251), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t216115, NM(168), SITE(134821), t216116, uint32_t(5)); }); });
(void)({ const Value t216117[] = {D9_86895, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3928, undefined, t216117, uint32_t(6)); });
(void)({ const Value t216118 = D9_86895; ({ const Value t216119[] = {TX(13252), Value(0.4), TX(1414), Value(0.8)}; invoke(t216118, NM(168), SITE(134822), t216119, uint32_t(4)); }); });
for (Walk t216120(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t216120.next();) { const Value t216121 = listOf(t216120.now()); Value b_86898 = element(t216121, 0.0); Value h4_86899 = element(t216121, 1.0);
(void)({ const Value t216122 = D9_86895; ({ const Value t216123[] = {({ const Value t216124 = D9_86895; ({ const Value t216125[] = {b_86898, h4_86899, Value(0.8)}; invoke(t216124, NM(40), SITE(134823), t216125, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t216122, NM(166), SITE(134824), t216123, uint32_t(3)); }); });
}
return undefined;
}
// tone 130430
Value w14928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86980 = c[0]; 
return Value(function(w14929, "", 1, {L2_86980}, 2));
}
// clap 131384
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value o_87380 = c[0]; Value u_87381 = c[1]; 
(void)({ const Value t217297[] = {o_87380, Value(G.STAND2_4002), Value((-2.0)), Value((-6.0)), TX(13285), TX(13285)}; call(G.pose2_4018, undefined, t217297, uint32_t(6)); });
double s2_87382 = (std::fabs(std::sin(((num(u_87381) * G.TAU61_3977) * 1.9))) * 0.1);
(void)({ const Value t217298 = o_87380; const Value t217299 = Value(10.0); const Value t217300 = element(t217298, t217299); const Value t217301 = add(t217300, Value(s2_87382)); put(t217298, t217299, t217301); t217301; });
(void)({ const Value t217302 = o_87380; const Value t217303 = Value(12.0); const Value t217304 = element(t217302, t217303); const double t217305 = (num(t217304) - s2_87382); put(t217302, t217303, Value(t217305)); t217305; });
return undefined;
}
// constructor 131458
Value w15025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_87413 = c[0]; Value x_87414 = c[1]; Value layer_87415 = c[2]; 
(void)({ const Value t217395 = ({ const Value t217394 = element(G.LOOKS3_4022, what_87413); set(self, NM(67), t217394, SITE(135681)); t217394; }); set(self, NM(70), t217395, SITE(135682)); t217395; });
(void)({ const Value t217396 = what_87413; set(self, NM(149), t217396, SITE(135683)); t217396; });
(void)({ const Value t217398 = ({ const Value t217397[] = {Value((G.N7_4015 + 1.0))}; construct(global(NM(490), SITE(135684)), t217397, uint32_t(1)); }); set(self, NM(64), t217398, SITE(135685)); t217398; });
(void)({ const Value t217400 = ({ const Value t217399[] = {Value((G.N7_4015 + 1.0))}; construct(global(NM(490), SITE(135686)), t217399, uint32_t(1)); }); set(self, NM(94), t217400, SITE(135687)); t217400; });
(void)({ const Value t217402 = ({ const Value t217401[] = {Value((G.N7_4015 + 1.0))}; construct(global(NM(490), SITE(135688)), t217401, uint32_t(1)); }); set(self, NM(97), t217402, SITE(135689)); t217402; });
(void)({ const Value t217403 = x_87414; set(self, NM(0), t217403, SITE(135690)); t217403; });
(void)({ const double t217404 = 0.0; set(self, NM(33), Value(t217404), SITE(135691)); t217404; });
(void)({ const double t217405 = 0.0; set(self, NM(625), Value(t217405), SITE(135692)); t217405; });
(void)({ const Value t217406 = layer_87415; set(self, NM(2443), t217406, SITE(135693)); t217406; });
(void)({ const Value t217407 = TX(26); set(self, NM(10), t217407, SITE(135694)); t217407; });
(void)({ const bool t217408 = true; set(self, NM(1027), Value(t217408), SITE(135695)); t217408; });
(void)({ const Value t217409 = Value(array()); set(self, NM(529), t217409, SITE(135696)); t217409; });
(void)({ const double t217410 = (-1.0); set(self, NM(117), Value(t217410), SITE(135697)); t217410; });
(void)({ const double t217412 = ({ const double t217411 = 0.0; set(self, NM(1117), Value(t217411), SITE(135698)); t217411; }); set(self, NM(104), Value(t217412), SITE(135699)); t217412; });
(void)({ const bool t217413 = false; set(self, NM(838), Value(t217413), SITE(135700)); t217413; });
(void)({ const double t217415 = ({ const double t217414 = 0.0; set(self, NM(961), Value(t217414), SITE(135701)); t217414; }); set(self, NM(3225), Value(t217415), SITE(135702)); t217415; });
(void)({ const double t217417 = ({ const double t217416 = 0.0; set(self, NM(581), Value(t217416), SITE(135703)); t217416; }); set(self, NM(1774), Value(t217417), SITE(135704)); t217417; });
(void)({ const Value t217418 = G.DO_4020; ({ const Value t217419[] = {get(self, NM(64), SITE(135705)), Value(0.0)}; invoke(t217418, NM(613), SITE(135706), t217419, uint32_t(2)); }); });
return self;
}
// clip 131931
Value w15042(const Call& c) { (void)c;     Value x_87489 = c[0]; Value keys3_87490 = c[1]; Value first3_87491 = c[2]; 
return made(SHAPE(2060), {TX(13289), x_87489, keys3_87490, get(element(keys3_87490, (num(lengthOf(keys3_87490, SITE(135874))) - 1.0)), NM(104), SITE(135875)), first3_87491});
}
// step 132425
Value w15094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87743 = c[0]; Value dt_87744 = c[1]; Value t218537 = c[2]; if (t218537.undef()) t218537 = ({ const Value t218538 = get(t_87743, NM(1716), SITE(136586)); truthy(t218538) ? t218538 : Value(0.0); }); Value nose_87745 = t218537; 
(void)({ const Value t218539 = t_87743; set(self, NM(919), t218539, SITE(136587)); t218539; });
if (!truthy(get(self, NM(2975), SITE(136588)))) {
return undefined;
}
(void)(dt_87744 = Value(Jmin(num(dt_87744), 0.05)));
if (!less(dt_87744, Value(0.0), 1)) {
return undefined;
}
Value g_87746 = get(self, NM(2975), SITE(136589)); Value ps_87747 = get(self, NM(2304), SITE(136590)); double v_87748 = (num(({ const Value t218540 = get(t_87743, NM(1777), SITE(136591)); truthy(t218540) ? t218540 : Value(0.0); })) / 3.6);
if (truthy(get(g_87746, NM(746), SITE(136592)))) {
(void)({ const Value t218541 = self; const Value t218543 = get(t218541, NM(983), SITE(136593)); const Value t218544 = add(t218543, Value(({ double t218547 = ({ Value t218546 = ({ const Value t218545[] = {Value(((v_87748 - 14.0) / 12.0))}; call(G.ease9_3985, undefined, t218545, uint32_t(1)); }); (num(t218546) - num(get(self, NM(983), SITE(136594)))); }); (t218547 * Jmin(1.0, (num(dt_87744) * 3.0))); }))); set(t218541, NM(983), t218544, SITE(136595)); t218544; });
}
double w_87749 = (num(({ const Value t218548 = get(t_87743, NM(2399), SITE(136596)); truthy(t218548) ? t218548 : Value(0.0); })) / 3.6); Value ph_87750 = ({ const Value t218549 = get(t_87743, NM(1717), SITE(136597)); truthy(t218549) ? t218549 : Value(0.0); });
(void)({ const double t218550 = v_87748; set(self, NM(150), Value(t218550), SITE(136598)); t218550; });
if ((!equal(get(self, NM(3231), SITE(136599)), null) && (less(nose_87745, Value((num(get(self, NM(3231), SITE(136600))) - 4.0)), 0) || (less(ph_87750, get(self, NM(3232), SITE(136601)), 0) && less(ph_87750, Value(2.0), 0))))) {
{
(void)({ const Value t218551 = nose_87745; set(self, NM(512), t218551, SITE(136602)); t218551; });
(void)({ const Value t218552 = self; invoke(t218552, NM(1617), SITE(136603), nullptr, uint32_t(0)); });
}
}
bool hurt_87751 = (((less(get(t_87743, NM(1817), SITE(136604)), Value(0.0), 2) || less(get(t_87743, NM(1837), SITE(136605)), Value(0.0), 2)) || less(get(t_87743, NM(1974), SITE(136606)), Value(0.0), 1)) || less(get(t_87743, NM(2275), SITE(136607)), Value(0.0), 2));
if (truthy(({ const Value t218555 = ({ const Value t218554 = ({ const Value t218553 = get(self, NM(3282), SITE(136608)); !truthy(t218553) ? t218553 : Value(!hurt_87751); }); !truthy(t218554) ? t218554 : Value((v_87748 < 1.0)); }); !truthy(t218555) ? t218555 : Value(!truthy(get(self, NM(2039), SITE(136609)))); }))) {
{
(void)({ const Value t218556 = nose_87745; set(self, NM(512), t218556, SITE(136610)); t218556; });
(void)({ const Value t218557 = self; invoke(t218557, NM(1617), SITE(136611), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t218558 = hurt_87751; set(self, NM(3282), Value(t218558), SITE(136612)); t218558; });
if (truthy(({ const Value t218560 = ({ const Value t218559 = get(self, NM(1974), SITE(136613)); !truthy(t218559) ? t218559 : Value(!less(get(t_87743, NM(1974), SITE(136614)), Value(0.0), 1)); }); !truthy(t218560) ? t218560 : Value(less(get(get(self, NM(1974), SITE(136615)), NM(104), SITE(136616)), Value(0.4), 1)); }))) {
{
(void)({ const Value t218561 = null; set(self, NM(1974), t218561, SITE(136617)); t218561; });
(void)({ const Value t218562 = get(self, NM(968), SITE(136618)); ({ const Value t218563[] = {Value(0.0)}; invoke(t218562, NM(143), SITE(136619), t218563, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218565 = ({ const Value t218564 = get(self, NM(212), SITE(136620)); !truthy(t218564) ? t218564 : Value(less(get(t_87743, NM(1837), SITE(136621)), Value(0.0), 1)); }); !truthy(t218565) ? t218565 : Value(less(get(get(self, NM(212), SITE(136622)), NM(104), SITE(136623)), Value(0.4), 1)); }))) {
{
(void)({ const Value t218566 = null; set(self, NM(212), t218566, SITE(136624)); t218566; });
(void)({ const Value t218567 = get(self, NM(968), SITE(136625)); ({ const Value t218568[] = {Value(0.0)}; invoke(t218567, NM(143), SITE(136626), t218568, uint32_t(1)); }); });
}
}
(void)({ const Value t218569 = nose_87745; set(self, NM(3231), t218569, SITE(136627)); t218569; });
(void)({ const Value t218570 = ph_87750; set(self, NM(3232), t218570, SITE(136628)); t218570; });
(void)({ const Value t218571 = nose_87745; set(self, NM(512), t218571, SITE(136629)); t218571; });
(void)({ const Value t218572 = self; const Value t218574 = get(t218572, NM(105), SITE(136630)); const Value t218575 = add(t218574, dt_87744); set(t218572, NM(105), t218575, SITE(136631)); t218575; });
Value R3_87752 = ({ const Value t218576 = get(self, NM(3261), SITE(136632)); truthy(t218576) ? t218576 : Value(0.0); });
(void)({ const Value t218577 = ps_87747; const Value t218579 = get(t218577, NM(521), SITE(136633)); const Value t218580 = add(t218579, Value(({ double t218582 = ({ Value t218581 = (equal(get(self, NM(1997), SITE(136634)), Value(1.0)) ? Value(v_87748) : add(Value(w_87749), R3_87752)); (num(t218581) * num(dt_87744)); }); (t218582 / num(get(g_87746, NM(108), SITE(136635)))); }))); set(t218577, NM(521), t218580, SITE(136636)); t218580; });
(void)({ const Value t218583 = ps_87747; const Value t218585 = get(t218583, NM(450), SITE(136637)); const Value t218586 = add(t218585, Value(({ double t218588 = ({ Value t218587 = (truthy(get(self, NM(1997), SITE(136638))) ? add(Value(w_87749), R3_87752) : Value(v_87748)); (num(t218587) * num(dt_87744)); }); (t218588 / num(get(g_87746, NM(2979), SITE(136639)))); }))); set(t218583, NM(450), t218586, SITE(136640)); t218586; });
if ((equal(get(self, NM(9), SITE(136641)), TX(8280)) && !truthy(get(self, NM(2039), SITE(136642))))) {
(void)({ const Value t218589 = ps_87747; const Value t218591 = get(t218589, NM(907), SITE(136643)); const Value t218592 = add(t218591, Value(({ double t218595 = (({ double t218594 = (num(({ const Value t218593 = get(t_87743, NM(28), SITE(136644)); truthy(t218593) ? t218593 : Value(0.0); })) * 0.45); (t218594 * G.TAU61_3977); }) / 60.0); (t218595 * num(dt_87744)); }))); set(t218589, NM(907), t218592, SITE(136645)); t218592; });
}
if (!truthy(get(self, NM(401), SITE(136646)))) {
{
Value c2_87753 = get(self, NM(1326), SITE(136647));
(void)({ const double t218596 = 1.0; set(c2_87753, NM(1323), Value(t218596), SITE(136648)); t218596; });
(void)({ const Value t218597 = nose_87745; set(c2_87753, NM(3228), t218597, SITE(136649)); t218597; });
(void)({ const double t218598 = 0.36; set(c2_87753, NM(6), Value(t218598), SITE(136650)); t218598; });
(void)({ const double t218599 = 0.0; set(c2_87753, NM(981), Value(t218599), SITE(136651)); t218599; });
return undefined;
}
}
(void)({ const double t218601 = ({ double t218600 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(105), SITE(136652))) * 0.31)))); (t218600 + (0.2 * std::sin((num(get(self, NM(105), SITE(136653))) * 0.83)))); }); set(self, NM(245), Value(t218601), SITE(136654)); t218601; });
if (truthy(get(self, NM(2039), SITE(136655)))) {
(void)({ const Value t218602 = self; ({ const Value t218603[] = {dt_87744, t_87743}; invoke(t218602, NM(3283), SITE(136656), t218603, uint32_t(2)); }); });
} else {
(void)({ const double t218604 = 0.0; set(self, NM(202), Value(t218604), SITE(136657)); t218604; });
}
if (less(get(self, NM(401), SITE(136658)), Value(1.0), 1)) {
(void)({ const Value t218605 = get(self, NM(2208), SITE(136659)); ({ const Value t218606[] = {t_87743, dt_87744, add(Value(std::fabs(v_87748)), ({ const Value t218607 = get(self, NM(3284), SITE(136660)); truthy(t218607) ? t218607 : Value(0.0); }))}; invoke(t218605, NM(376), SITE(136661), t218606, uint32_t(3)); }); });
}
(void)({ const Value t218608 = self; ({ const Value t218609[] = {t_87743, dt_87744, Value(v_87748), Value(w_87749)}; invoke(t218608, NM(32), SITE(136662), t218609, uint32_t(4)); }); });
(void)({ const Value t218610 = self; ({ const Value t218611[] = {t_87743, dt_87744, Value(v_87748), Value(w_87749)}; invoke(t218610, NM(1664), SITE(136663), t218611, uint32_t(4)); }); });
(void)({ const Value t218612 = self; ({ const Value t218613[] = {t_87743, dt_87744, Value(v_87748)}; invoke(t218612, NM(2748), SITE(136664), t218613, uint32_t(3)); }); });
(void)({ const Value t218614 = self; ({ const Value t218615[] = {t_87743, dt_87744, Value(v_87748)}; invoke(t218614, NM(445), SITE(136665), t218615, uint32_t(3)); }); });
(void)({ const Value t218616 = self; ({ const Value t218617[] = {dt_87744}; invoke(t218616, NM(2459), SITE(136666), t218617, uint32_t(1)); }); });
(void)({ const Value t218618 = self; ({ const Value t218619[] = {t_87743, dt_87744, Value(v_87748)}; invoke(t218618, NM(873), SITE(136667), t218619, uint32_t(3)); }); });
(void)({ const Value t218620 = self; const Value t218622 = get(t218620, NM(3242), SITE(136668)); const Value t218623 = add(t218622, Value(({ double t218625 = ({ Value t218624 = get(self, NM(3241), SITE(136669)); (num(t218624) - num(get(self, NM(3242), SITE(136670)))); }); (t218625 * Jmin(1.0, (num(dt_87744) * 5.0))); }))); set(t218620, NM(3242), t218623, SITE(136671)); t218623; });
if (truthy(({ const Value t218626 = get(self, NM(1390), SITE(136672)); !truthy(t218626) ? t218626 : Value(less(get(self, NM(3242), SITE(136673)), Value(0.985), 1)); }))) {
{
Value was_87754 = get(self, NM(925), SITE(136674));
(void)({ const Value t218627 = self; const Value t218629 = get(t218627, NM(925), SITE(136675)); const Value t218630 = add(t218629, dt_87744); set(t218627, NM(925), t218630, SITE(136676)); t218630; });
if ((less(was_87754, Value(0.5), 0) && less(get(self, NM(925), SITE(136677)), Value(0.5), 3))) {
{
{ double n3_87755 = 0.0;
for (; (n3_87755 < 7.0); (n3_87755 = (n3_87755 + 1.0))) {
(void)({ const Value t218632 = self; ({ const Value t218633[] = {Value(5.0), Value(({ Value t218635 = ({ Value t218634 = get(self, NM(304), SITE(136678)); add(t218634, get(get(self, NM(830), SITE(136679)), NM(1774), SITE(136680))); }); (num(t218635) - (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t218632, NM(773), SITE(136681), t218633, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t218636 = self; const Value t218638 = get(t218636, NM(1260), SITE(136682)); const Value t218639 = add(t218638, Value(({ double t218641 = ({ Value t218640 = get(self, NM(3240), SITE(136683)); (num(t218640) - num(get(self, NM(1260), SITE(136684)))); }); (t218641 * Jmin(1.0, (num(dt_87744) * 4.0))); }))); set(t218636, NM(1260), t218639, SITE(136685)); t218639; });
(void)({ const double t218642 = 0.0; set(self, NM(2139), Value(t218642), SITE(136686)); t218642; });
{ Value i_87756 = lengthOf(get(self, NM(111), SITE(136687)), SITE(136688));
for (; truthy(({ const double t218644 = num(i_87756); i_87756 = Value((t218644 - 1.0)); t218644; })); ) {
{
Value a2_87757 = ({ Value t218645 = get(self, NM(111), SITE(136689)); element(t218645, i_87756); }); Value u_87758 = get(a2_87757, NM(104), SITE(136690));
(void)({ const Value t218646 = a2_87757; const Value t218648 = get(t218646, NM(1117), SITE(136691)); const Value t218649 = add(t218648, dt_87744); set(t218646, NM(1117), t218649, SITE(136692)); t218649; });
(void)({ const Value t218650 = a2_87757; ({ const Value t218651[] = {dt_87744}; invoke(t218650, NM(376), SITE(136693), t218651, uint32_t(1)); }); });
Value n3_87759 = ({ const Value t218652 = get(a2_87757, NM(584), SITE(136694)); !truthy(t218652) ? t218652 : get(get(a2_87757, NM(584), SITE(136695)), NM(97), SITE(136696)); });
if (equal(n3_87759, TX(756))) {
(void)({ const Value t218653 = self; ({ const Value t218654[] = {a2_87757, dt_87744}; invoke(t218653, NM(3285), SITE(136697), t218654, uint32_t(2)); }); });
}
if (((equal(n3_87759, TX(755)) && less(u_87758, Value(0.5), 2)) && less(get(a2_87757, NM(104), SITE(136698)), Value(0.5), 1))) {
{
(void)({ const Value t218655 = ps_87747; const Value t218657 = get(t218655, NM(3256), SITE(136699)); const Value t218658 = add(t218657, Value(0.22)); set(t218655, NM(3256), t218658, SITE(136700)); t218658; });
(void)({ const Value t218659 = ps_87747; const Value t218661 = get(t218659, NM(3255), SITE(136701)); const double t218662 = (num(t218661) - 0.15); set(t218659, NM(3255), Value(t218662), SITE(136702)); t218662; });
(void)({ const Value t218663 = self; ({ const Value t218664[] = {a2_87757}; invoke(t218663, NM(2173), SITE(136703), t218664, uint32_t(1)); }); });
}
}
if (truthy(get(a2_87757, NM(838), SITE(136704)))) {
(void)({ const Value t218665 = get(self, NM(111), SITE(136705)); ({ const Value t218666[] = {i_87756, Value(1.0)}; invoke(t218665, NM(292), SITE(136706), t218666, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_87750, Value(4.0), 3) || (((less(ph_87750, Value(2.0), 3) || !truthy(get(self, NM(65), SITE(136707)))) && (v_87748 < 0.3)) && (((less(get(t_87743, NM(1817), SITE(136708)), Value(0.0), 2) || less(get(t_87743, NM(1837), SITE(136709)), Value(0.0), 2)) || less(get(t_87743, NM(2275), SITE(136710)), Value(0.0), 2)) || ((less(get(t_87743, NM(1974), SITE(136711)), Value(0.0), 1) && !truthy(get(self, NM(65), SITE(136712)))) && !less(({ const Value t218668 = ({ const Value t218667 = get(t_87743, NM(522), SITE(136713)); !t218667.none() ? t218667 : get(t_87743, NM(2397), SITE(136714)); }); !t218668.none() ? t218668 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2039), SITE(136715)))) && !truthy(get(self, NM(2234), SITE(136716)))) && !truthy(get(self, NM(1426), SITE(136717)))) && less(({ const Value t218669 = self; const Value t218671 = get(t218669, NM(3239), SITE(136718)); const Value t218672 = add(t218671, dt_87744); set(t218669, NM(3239), t218672, SITE(136719)); t218672; }), Value(0.7), 1))) {
{
(void)({ const bool t218673 = true; set(self, NM(2234), Value(t218673), SITE(136720)); t218673; });
(void)({ const Value t218674 = self; ({ const Value t218675[] = {t_87743}; invoke(t218674, NM(438), SITE(136721), t218675, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218680 = get(self, NM(3235), SITE(136722)); !truthy(t218680) ? t218680 : Value(less(({ const Value t218676 = get(self, NM(3235), SITE(136723)); const Value t218678 = get(t218676, NM(104), SITE(136724)); const Value t218679 = add(t218678, dt_87744); set(t218676, NM(104), t218679, SITE(136725)); t218679; }), Value(4.2), 1)); }))) {
(void)({ const Value t218681 = null; set(self, NM(3235), t218681, SITE(136726)); t218681; });
}
if (truthy(({ const Value t218690 = ({ const Value t218687 = ({ const Value t218686 = ({ const Value t218685 = ({ const Value t218684 = ({ const Value t218683 = ({ const Value t218682 = get(self, NM(1638), SITE(136727)); !truthy(t218682) ? t218682 : Value(!truthy(get(self, NM(2039), SITE(136728)))); }); !truthy(t218683) ? t218683 : Value(!truthy(get(self, NM(65), SITE(136729)))); }); !truthy(t218684) ? t218684 : Value(less(get(t_87743, NM(1974), SITE(136730)), Value(0.0), 1)); }); !truthy(t218685) ? t218685 : Value(less(get(t_87743, NM(1817), SITE(136731)), Value(0.0), 1)); }); !truthy(t218686) ? t218686 : Value(less(get(t_87743, NM(1837), SITE(136732)), Value(0.0), 1)); }); !truthy(t218687) ? t218687 : Value(less(get(t_87743, NM(2275), SITE(136733)), Value(0.0), 1)); }); !truthy(t218690) ? t218690 : Value(less(({ const Value t218689 = ({ const Value t218688 = get(t_87743, NM(522), SITE(136734)); !t218688.none() ? t218688 : get(t_87743, NM(2397), SITE(136735)); }); !t218689.none() ? t218689 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t218691 = 0.0; set(get(self, NM(111), SITE(136736)), NM(7), Value(t218691), SITE(136737)); t218691; });
(void)({ const Value t218692 = null; set(self, NM(1638), t218692, SITE(136738)); t218692; });
(void)({ const bool t218693 = true; set(ps_87747, NM(1084), Value(t218693), SITE(136739)); t218693; });
(void)({ const double t218695 = ({ const double t218694 = 0.0; set(self, NM(3242), Value(t218694), SITE(136740)); t218694; }); set(self, NM(3241), Value(t218695), SITE(136741)); t218695; });
(void)({ const bool t218696 = false; set(self, NM(2234), Value(t218696), SITE(136742)); t218696; });
(void)({ const double t218697 = 0.0; set(self, NM(3239), Value(t218697), SITE(136743)); t218697; });
}
}
if (truthy(({ const Value t218703 = ({ const Value t218699 = ({ const bool t218698 = less(get(self, NM(401), SITE(136744)), Value(1.0), 1); !t218698 ? Value(t218698) : get(self, NM(1638), SITE(136745)); }); !truthy(t218699) ? t218699 : Value(!truthy(get(self, NM(851), SITE(136746)))); }); !truthy(t218703) ? t218703 : ({ const Value t218702 = get(self, NM(1996), SITE(136747)); truthy(t218702) ? t218702 : ({ const Value t218700 = self; ({ const Value t218701[] = {t_87743}; invoke(t218700, NM(1684), SITE(136748), t218701, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t218704 = self; ({ const Value t218705[] = {dt_87744}; invoke(t218704, NM(3286), SITE(136749), t218705, uint32_t(1)); }); });
}
(void)({ const Value t218706 = self; ({ const Value t218707[] = {t_87743, dt_87744}; invoke(t218706, NM(665), SITE(136750), t218707, uint32_t(2)); }); });
return undefined;
}
// follow 133763
Value w15166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88368 = c[0]; Value along3_88369 = c[1]; Value dt_88370 = c[2]; 
Value c2_88371 = get(f3_88368, NM(2039), SITE(138432)); Value p_88372 = get(self, NM(584), SITE(138433)); Value C4_88373 = get(self, NM(110), SITE(138434)); Value ps_88374 = get(f3_88368, NM(2304), SITE(138435)); bool bike_88375 = equal(get(C4_88373, NM(9), SITE(138436)), TX(1216));
(void)({ const Value t220570 = f3_88368; set(self, NM(489), t220570, SITE(138437)); t220570; });
(void)({ const Value t220572 = ({ const Value t220571 = get(f3_88368, NM(1187), SITE(138438)); truthy(t220571) ? t220571 : Value(0.0); }); set(self, NM(1187), t220572, SITE(138439)); t220572; });
(void)({ const Value t220573 = global(NM(2), SITE(138440)); ({ const Value t220574[] = {p_88372, G.REST2_4067}; invoke(t220573, NM(406), SITE(138441), t220574, uint32_t(2)); }); });
if (truthy(c2_88371)) {
{
if (!equal(get(self, NM(9), SITE(138442)), TX(2547))) {
{
(void)({ const Value t220575 = TX(2547); set(self, NM(9), t220575, SITE(138443)); t220575; });
(void)({ const Value t220576 = get(c2_88371, NM(86), SITE(138444)); set(self, NM(86), t220576, SITE(138445)); t220576; });
(void)({ const double t220577 = (less(get(f3_88368, NM(1103), SITE(138447)), Value(0.0), 1) ? (less(element(get(c2_88371, NM(86), SITE(138446)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1103), Value(t220577), SITE(138448)); t220577; });
}
}
if ((less(get(f3_88368, NM(1103), SITE(138449)), Value(0.0), 1) && !truthy(get(self, NM(1103), SITE(138450))))) {
(void)({ const double t220578 = (less(element(get(c2_88371, NM(86), SITE(138451)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1103), Value(t220578), SITE(138452)); t220578; });
}
(void)({ const Value t220579 = get(c2_88371, NM(104), SITE(138453)); set(self, NM(104), t220579, SITE(138454)); t220579; });
(void)({ const Value t220580 = get(c2_88371, NM(1288), SITE(138455)); set(self, NM(1288), t220580, SITE(138456)); t220580; });
(void)({ const Value t220581 = c2_88371; set(self, NM(1063), t220581, SITE(138457)); t220581; });
(void)({ const Value t220582 = along3_88369; set(p_88372, NM(345), t220582, SITE(138458)); t220582; });
(void)({ const Value t220584 = ({ const Value t220583 = get(c2_88371, NM(166), SITE(138459)); truthy(t220583) ? t220583 : Value(0.0); }); set(p_88372, NM(1776), t220584, SITE(138460)); t220584; });
(void)({ const Value t220585 = self; ({ const Value t220586[] = {p_88372, get(c2_88371, NM(104), SITE(138461)), get(c2_88371, NM(1288), SITE(138462)), Value((-num(get(ps_88374, NM(626), SITE(138463))))), ({ const Value t220587 = get(ps_88374, NM(3229), SITE(138464)); truthy(t220587) ? t220587 : Value(0.0); }), ({ const Value t220588 = get(c2_88371, NM(2721), SITE(138465)); truthy(t220588) ? t220588 : Value(0.0); })}; invoke(t220585, NM(613), SITE(138466), t220586, uint32_t(6)); }); });
(void)({ const bool t220590 = (truthy(({ const bool t220589 = bike_88375; !t220589 ? Value(t220589) : get(c2_88371, NM(1874), SITE(138471)); })) ? less(get(c2_88371, NM(104), SITE(138467)), Value(1.5), 1) : (less(lengthOf(get(f3_88368, NM(111), SITE(138468)), SITE(138469)), Value(0.0), 1) || less(get(c2_88371, NM(104), SITE(138470)), Value(3.2), 1))); set(self, NM(459), Value(t220590), SITE(138472)); t220590; });
return undefined;
}
}
(void)({ const Value t220591 = null; set(self, NM(1063), t220591, SITE(138473)); t220591; });
Value w_88376 = ({ const Value t220592 = get(ps_88374, NM(1070), SITE(138474)); truthy(t220592) ? t220592 : Value(0.0); });
if (less(w_88376, Value(0.003), 1)) {
(void)({ const Value t220593 = self; ({ const Value t220594[] = {p_88372, w_88376, get(C4_88373, NM(530), SITE(138475))}; invoke(t220593, NM(620), SITE(138476), t220594, uint32_t(3)); }); });
}
if (truthy(({ const Value t220595 = get(f3_88368, NM(1974), SITE(138477)); !truthy(t220595) ? t220595 : Value(less(get(f3_88368, NM(150), SITE(138478)), Value(2.0), 1)); }))) {
{
Value b_88378 = get(f3_88368, NM(1974), SITE(138479)); double a2_88379 = ({ double t220597 = (0.055 * num(({ const Value t220596[] = {Value((num(get(f3_88368, NM(150), SITE(138480))) / 28.0))}; call(G.clamp19_4059, undefined, t220596, uint32_t(1)); }))); (t220597 * std::exp(((-num(get(b_88378, NM(104), SITE(138481)))) * 1.0))); }); double q2_88380 = (({ Value t220598 = get(b_88378, NM(104), SITE(138482)); (num(t220598) * G.TAU62_4062); }) * 1.05);
(void)({ const double t220599 = (a2_88379 * std::sin(q2_88380)); set(p_88372, NM(576), Value(t220599), SITE(138483)); t220599; });
(void)({ const double t220600 = ((((-1.9) * a2_88379) * std::sin((q2_88380 - 0.9))) - (((1.9 * a2_88379) * std::sin(0.9)) * std::exp(((-num(get(b_88378, NM(104), SITE(138484)))) * 3.0)))); set(p_88372, NM(91), Value(t220600), SITE(138485)); t220600; });
(void)({ const double t220602 = ((num(({ const Value t220601 = get(ps_88374, NM(3230), SITE(138486)); truthy(t220601) ? t220601 : Value(0.0); })) * 0.5) + ((a2_88379 * 0.5) * std::sin((q2_88380 + 0.6)))); set(p_88372, NM(521), Value(t220602), SITE(138487)); t220602; });
(void)({ const Value t220603 = p_88372; const Value t220605 = get(t220603, NM(616), SITE(138488)); const double t220606 = (num(t220605) - (num(({ const Value t220607 = get(ps_88374, NM(3230), SITE(138489)); truthy(t220607) ? t220607 : Value(0.0); })) * 0.5)); set(t220603, NM(616), Value(t220606), SITE(138490)); t220606; });
(void)({ const Value t220608 = TX(6276); set(self, NM(9), t220608, SITE(138491)); t220608; });
(void)({ const Value t220609 = get(b_88378, NM(104), SITE(138492)); set(self, NM(104), t220609, SITE(138493)); t220609; });
}
} else {
{
(void)({ const Value t220610 = (truthy(get(f3_88368, NM(1920), SITE(138495))) ? TX(1100) : (truthy(get(f3_88368, NM(212), SITE(138494))) ? TX(13333) : TX(26))); set(self, NM(9), t220610, SITE(138496)); t220610; });
(void)({ const Value t220611 = (truthy(get(f3_88368, NM(1920), SITE(138502))) ? get(get(f3_88368, NM(1920), SITE(138497)), NM(104), SITE(138498)) : (truthy(get(f3_88368, NM(212), SITE(138501))) ? get(get(f3_88368, NM(212), SITE(138499)), NM(104), SITE(138500)) : Value((-1.0)))); set(self, NM(104), t220611, SITE(138503)); t220611; });
}
}
Value M7_88377 = ({ const Value t220613 = self; Value t220612 = get(t220613, NM(1594), SITE(138504)); if (!truthy(t220612)) { t220612 = construct(G.Loose_3291, nullptr, uint32_t(0)); set(t220613, NM(1594), t220612, SITE(138505)); } t220612; });
if (truthy(({ const Value t220617 = ({ const Value t220616 = ({ const Value t220615 = ({ const Value t220614 = get(f3_88368, NM(212), SITE(138506)); !truthy(t220614) ? t220614 : Value(equal(get(get(f3_88368, NM(212), SITE(138507)), NM(1000), SITE(138508)), Value(2.0))); }); !truthy(t220615) ? t220615 : Value(!truthy(get(get(f3_88368, NM(212), SITE(138509)), NM(3263), SITE(138510)))); }); !truthy(t220616) ? t220616 : Value(less(get(get(f3_88368, NM(212), SITE(138511)), NM(104), SITE(138512)), Value(3.0), 0)); }); !truthy(t220617) ? t220617 : Value(less(get(f3_88368, NM(150), SITE(138513)), Value(1.5), 1)); }))) {
{ Value i_88381 = ({ const Value t220619 = M7_88377; ({ const Value t220620[] = {Value(0.0), Value((60.0 * num(({ const Value t220621[] = {Value((num(get(f3_88368, NM(150), SITE(138514))) / 20.0))}; call(G.clamp19_4059, undefined, t220621, uint32_t(1)); })))), dt_88370}; invoke(t220619, NM(2632), SITE(138515), t220620, uint32_t(3)); }); });
for (; truthy(({ const double t220622 = num(i_88381); i_88381 = Value((t220622 - 1.0)); t220622; })); ) {
(void)({ const Value t220623 = M7_88377; ({ const Value t220624[] = {Value(({ double t220627 = (num(get(f3_88368, NM(304), SITE(138516))) - 0.2); (t220627 - (num(({ const Value t220625[] = {({ Value t220626 = get(M7_88377, NM(2971), SITE(138517)); add(t220626, i_88381); })}; call(G.rand_4065, undefined, t220625, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t220630 = get(f3_88368, NM(150), SITE(138518)); (num(t220630) * (0.55 + (0.4 * num(({ const Value t220628[] = {({ double t220629 = (num(get(M7_88377, NM(2971), SITE(138519))) * 3.0); add(Value(t220629), i_88381); })}; call(G.rand_4065, undefined, t220628, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t220631[] = {({ double t220632 = (num(get(M7_88377, NM(2971), SITE(138520))) * 7.0); add(Value(t220632), i_88381); })}; call(G.rand_4065, undefined, t220631, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t220633[] = {({ double t220634 = (num(get(M7_88377, NM(2971), SITE(138521))) * 5.0); add(Value(t220634), i_88381); })}; call(G.rand_4065, undefined, t220633, uint32_t(1)); })))))}; invoke(t220623, NM(2980), SITE(138522), t220624, uint32_t(5)); }); });
} }
}
(void)({ const double t220635 = 0.0; set(M7_88377, NM(245), Value(t220635), SITE(138523)); t220635; });
(void)({ const Value t220636 = get(f3_88368, NM(2975), SITE(138524)); set(M7_88377, NM(2975), t220636, SITE(138525)); t220636; });
(void)({ const Value t220637 = M7_88377; ({ const Value t220638[] = {dt_88370}; invoke(t220637, NM(2459), SITE(138526), t220638, uint32_t(1)); }); });
(void)({ const double t220639 = 0.0; set(self, NM(1288), Value(t220639), SITE(138527)); t220639; });
(void)({ const bool t220640 = false; set(self, NM(459), Value(t220640), SITE(138528)); t220640; });
return undefined;
}
// crush 134085
Value w15182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_88575 = c[0]; 
Value f3_88576 = get(get(self, NM(584), SITE(138959)), NM(1776), SITE(138960));
if (truthy(({ const bool t221114 = less(f3_88576, Value(0.01), 0); t221114 ? Value(t221114) : get(sh3_88575, NM(618), SITE(138961)); }))) {
return null;
}
double nose_88577 = ((-num(get(sh3_88575, NM(11), SITE(138962)))) / 2.0); double l_88578 = ({ double t221115 = (num(get(sh3_88575, NM(11), SITE(138963))) * 0.27); Jmax(t221115, (num(f3_88576) * 1.6)); }); Value o_88579 = ({ const Value t221117 = self; Value t221116 = get(t221117, NM(1621), SITE(138964)); if (!truthy(t221116)) { t221116 = made(SHAPE(1263), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t221117, NM(1621), t221116, SITE(138965)); } t221116; });
(void)({ const double t221118 = (nose_88577 + l_88578); put(get(o_88579, NM(75), SITE(138966)), Value(0.0), Value(t221118)); t221118; });
(void)({ const Value t221119 = f3_88576; put(get(o_88579, NM(75), SITE(138967)), Value(1.0), t221119); t221119; });
(void)({ Value t221121 = get(o_88579, NM(75), SITE(138969)); ({ const double t221120 = (num(element(get(self, NM(86), SITE(138968)), 5.0)) * 9.0); put(t221121, Value(2.0), Value(t221120)); t221120; }); });
(void)({ Value t221123 = get(o_88579, NM(75), SITE(138971)); ({ const Value t221122 = get(self, NM(1103), SITE(138970)); put(t221123, Value(3.0), t221122); t221122; }); });
(void)({ Value t221130 = get(o_88579, NM(76), SITE(138977)); ({ const Value t221129 = (truthy(({ Value t221127; t221127 = ({ const Value t221128 = get(sh3_88575, NM(557), SITE(138975)); if (t221128.none()) goto L221126; lengthOf(t221128, SITE(138976)); }); L221126: t221127; })) ? ({ const Value t221124 = global(NM(39), SITE(138972)); ({ Arr* t221125 = array(1); spread(t221125, get(sh3_88575, NM(557), SITE(138973))); const Value t221125r = invoke(t221124, NM(259), SITE(138974), t221125->a, uint32_t(t221125->n)); keep(t221125); t221125r; }); }) : Value((nose_88577 + 0.8))); put(t221130, Value(0.0), t221129); t221129; }); });
(void)({ Value t221132 = get(o_88579, NM(76), SITE(138980)); ({ const Value t221131 = get(get(self, NM(110), SITE(138978)), NM(108), SITE(138979)); put(t221132, Value(1.0), t221131); t221131; }); });
(void)({ const double t221133 = nose_88577; put(get(o_88579, NM(76), SITE(138981)), Value(2.0), Value(t221133)); t221133; });
(void)({ Value t221135 = get(o_88579, NM(76), SITE(138983)); ({ const Value t221134 = get(sh3_88575, NM(167), SITE(138982)); put(t221135, Value(3.0), t221134); t221134; }); });
return o_88579;
}
// tone3 134629
Value f15236(Value v_88915, Value r_88905, double kin3_88906) { 
Value a2_88916 = ({ const Value t221946 = get(r_88905, NM(241), SITE(139763)); ({ const Value t221947[] = {v_88915}; invoke(t221946, NM(237), SITE(139764), t221947, uint32_t(1)); }); });
return ((kin3_88906 > 0.0) ? ({ const Value t221948 = a2_88916; ({ const Value t221949[] = {Value(function(w15237, "", 2, {v_88915, Value(kin3_88906)}, 2))}; invoke(t221948, NM(41), SITE(139765), t221949, uint32_t(1)); }); }) : a2_88916);
}
Value w15236(const Call& c) { (void)c; const Value r_88905 = c.fn->held_()[0]; const double kin3_88906 = num(c.fn->held_()[1]); return Value(f15236(c[0], r_88905, kin3_88906)); }
// saw 135650
Value w15369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2201), SITE(141222)))) {
return undefined;
}
Value c2_89353 = ({ Value t223340 = get(get(self, NM(3339), SITE(141223)), NM(1375), SITE(141224)); element(t223340, get(self, NM(92), SITE(141225))); }); Value car3_89354 = ({ const Value t223341 = self; invoke(t223341, NM(910), SITE(141226), nullptr, uint32_t(0)); });
(void)({ const Value t223342 = get(self, NM(2201), SITE(141227)); ({ const Value t223343[] = {car3_89354, get(car3_89354, NM(1784), SITE(141228)), get(car3_89354, NM(2192), SITE(141229)), get(({ Value t223344 = get(c2_89353, NM(1320), SITE(141230)); element(t223344, get(get(get(self, NM(3339), SITE(141231)), NM(3359), SITE(141232)), NM(1320), SITE(141233))); }), NM(1907), SITE(141234))}; invoke(t223342, NM(279), SITE(141235), t223343, uint32_t(4)); }); });
return undefined;
}
// along2 135674
Value w15373(const Call& c) { (void)c;     Value a2_89360 = c[0]; Value k_89361 = c[1]; 
double n3_89362 = (num(lengthOf(a2_89360, SITE(141247))) - 1.0);
if (less(k_89361, Value(0.0), 2)) {
return element(a2_89360, 0.0);
}
if (less(k_89361, Value(n3_89362), 3)) {
return element(a2_89360, n3_89362);
}
double i_89363 = double(i32(num(k_89361)) | i32(0.0)); double f3_89364 = (num(k_89361) - i_89363); double d_89365 = ({ Value t223357 = element(a2_89360, (i_89363 + 1.0)); (num(t223357) - num(element(a2_89360, i_89363))); });
if ((d_89365 <= 0.0)) {
return add(element(a2_89360, i_89363), Value((d_89365 * f3_89364)));
}
double u_89367 = f15374(((i_89363 > 0.0) ? ({ Value t223358 = element(a2_89360, i_89363); (num(t223358) - num(element(a2_89360, (i_89363 - 1.0)))); }) : 0.0), d_89365); double v_89368 = f15374(d_89365, (((i_89363 + 2.0) <= n3_89362) ? ({ Value t223359 = element(a2_89360, (i_89363 + 2.0)); (num(t223359) - num(element(a2_89360, (i_89363 + 1.0)))); }) : d_89365));
return add(element(a2_89360, i_89363), Value((f3_89364 * (u_89367 + (f3_89364 * ((((3.0 * d_89365) - (2.0 * u_89367)) - v_89368) + (f3_89364 * ((u_89367 + v_89368) - (2.0 * d_89365)))))))));
}
// function 136750
Value w15477(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_89674 = c.fn->held_()[0];  Value c2_89678 = c[0]; 
return ({ const Value t224747 = ({ const Value t224744 = get(c2_89678, NM(1), SITE(142582)); ({ const Value t224745[] = {kind3_89674}; invoke(t224744, NM(331), SITE(142583), t224745, uint32_t(1)); }); }); !truthy(t224747) ? t224747 : Value(({ Value t224746 = get(c2_89678, NM(1), SITE(142584)); !equal(t224746, get(self, NM(3465), SITE(142585))); })); });
}
// function 136962
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value e_89814 = c[0]; 
return Value((({ Value t225586 = ({ const Value t225583[] = {e_89814, TX(13569), TX(1887), TX(7508), TX(168)}; call(G.at11_4146, undefined, t225583, uint32_t(5)); }); (num(t225586) * num(({ const Value t225584 = e_89814; ({ const Value t225585[] = {Value((-3.0)), Value(2.0)}; invoke(t225584, NM(357), SITE(143074), t225585, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137026
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value e_89873 = c[0]; 
return Value((({ double t226066 = ({ Value t226064 = ({ const Value t226062[] = {e_89873, TX(144), TX(106), TX(13602), TX(13568), TX(13601), TX(1895)}; call(G.at11_4146, undefined, t226062, uint32_t(7)); }); (num(t226064) * num(({ const Value t226063[] = {e_89873, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4147, undefined, t226063, uint32_t(4)); }))); }); (t226066 * num(({ const Value t226065[] = {e_89873}; call(G.mild_4150, undefined, t226065, uint32_t(1)); }))); }) * 0.4));
}
// function 137091
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value e_89930 = c[0]; 
return Value(({ Value t226348 = get(e_89930, NM(826), SITE(143430)); (num(t226348) * num(({ const Value t226346 = ({ const Value t226345[] = {Value(8.6), Value(16.4)}; call(G.run6_4163, undefined, t226345, uint32_t(2)); }); ({ const Value t226347[] = {e_89930}; call(t226346, undefined, t226347, uint32_t(1)); }); }))); }));
}
// function 137194
Value w15748(const Call& c) { (void)c;     Value e_89989 = c[0]; 
return Value(({ double t226656 = ({ double t226655 = (equal(get(e_89989, NM(63), SITE(143575)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t226650 = e_89989; ({ const Value t226651[] = {Value(2200.0)}; invoke(t226650, NM(183), SITE(143573), t226651, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t226652 = e_89989; ({ const Value t226653[] = {Value(2200.0)}; invoke(t226652, NM(183), SITE(143574), t226653, uint32_t(1)); }); }))))); (t226655 * ({ double t226654 = (0.7 + (0.8 * num(get(e_89989, NM(3473), SITE(143576))))); (t226654 + (0.5 * num(get(e_89989, NM(300), SITE(143577))))); })); }); (t226656 * double(less(get(e_89989, NM(167), SITE(143578)), Value(1900.0), 0))); }));
}
// lim5 137931
Value w15936(const Call& c) { (void)c;     Value x_90421 = c[0]; Value t228607 = c[1]; if (t228607.undef()) t228607 = Value(0.0); Value a2_90422 = t228607; Value t228608 = c[2]; if (t228608.undef()) t228608 = Value(1.0); Value b_90423 = t228608; 
return (less(x_90421, a2_90422, 0) ? a2_90422 : (less(x_90421, b_90423, 1) ? b_90423 : x_90421));
}
// C5 138310
Value w15976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_90566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_90568 = c[0]; Value w_90569 = c[1]; Value d_90570 = c[2]; 
if (truthy(({ const bool t229220 = !equal(get(self, NM(63), SITE(145693)), TX(1559)); t229220 ? Value(t229220) : ({ const Value t229218 = k_90568; ({ const Value t229219[] = {TX(677)}; invoke(t229218, NM(331), SITE(145694), t229219, uint32_t(1)); }); }); }))) {
(void)({ const Value t229221 = self; ({ const Value t229222[] = {k_90568, w_90569, Value((num(d_90570) - 3.0)), made(SHAPE(2143), {get(q2_90566->v, NM(91), SITE(145695)), Value(0.3)})}; invoke(t229221, NM(3430), SITE(145696), t229222, uint32_t(4)); }); });
}
return undefined;
}
// hush 138514
Value w16002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t229473(({ Arr* t229474 = array(1); spread(t229474, get(self, NM(1341), SITE(145954))); Value{t229474}; })); t229473.next();) { Value v_90648 = t229473.now();
(void)({ const Value t229475 = self; ({ const Value t229476[] = {v_90648, Value(0.15)}; invoke(t229475, NM(893), SITE(145955), t229476, uint32_t(2)); }); });
}
(void)({ const Value t229477 = Value(array()); set(self, NM(424), t229477, SITE(145956)); t229477; });
(void)({ const Value t229478 = self; ({ const Value t229479[] = {Value(0.15)}; invoke(t229478, NM(3522), SITE(145957), t229479, uint32_t(1)); }); });
for (Keys t229480(get(self, NM(261), SITE(145958))); t229480.next();) { Value k_90649 = t229480.now();
(void)({ const Value t229481 = self; ({ const Value t229482[] = {k_90649, Value(0.15)}; invoke(t229481, NM(3535), SITE(145959), t229482, uint32_t(2)); }); });
}
(void)({ const Value t229483 = null; set(self, NM(3519), t229483, SITE(145960)); t229483; });
(void)({ const Value t229484 = null; set(self, NM(74), t229484, SITE(145961)); t229484; });
(void)({ const Value t229485 = get(self, NM(1375), SITE(145962)); invoke(t229485, NM(161), SITE(145963), nullptr, uint32_t(0)); });
(void)({ const Value t229486 = get(self, NM(3521), SITE(145964)); invoke(t229486, NM(161), SITE(145965), nullptr, uint32_t(0)); });
(void)({ const Value t229487 = null; set(self, NM(1252), t229487, SITE(145966)); t229487; });
(void)({ const double t229488 = 0.0; set(self, NM(83), Value(t229488), SITE(145967)); t229488; });
(void)({ Value t229490; t229490 = ({ const Value t229491 = self; const Value t229492 = get(t229491, NM(1839), SITE(145968)); if (t229492.none()) goto L229489; ({ const Value t229493[] = {made(SHAPE(2204), {get(self, NM(104), SITE(145969)), Value(true)})}; call(t229492, t229491, t229493, uint32_t(1)); }); }); L229489: t229490; });
return undefined;
}
// function 138922
Value w16035(const Call& c) { (void)c;   const Value t_90808 = c.fn->held_()[0];  Value s2_90809 = c[0]; 
return ({ const Value t230088 = s2_90809; ({ const Value t230089[] = {t_90808}; invoke(t230088, NM(924), SITE(146573), t230089, uint32_t(1)); }); });
}
// build 139236
Value w16072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90961 = c[0]; 
(void)({ const Value t230523 = c2_90961; set(self, NM(3433), t230523, SITE(146985)); t230523; });

(void)({ const Value t230524 = f16073(Value(1.0), c2_90961); set(self, NM(410), t230524, SITE(146986)); t230524; });
(void)({ const double t230525 = 1.0; set(get(self, NM(410), SITE(146987)), NM(3566), Value(t230525), SITE(146988)); t230525; });
(void)({ const Value t230526 = TX(13669); set(get(self, NM(410), SITE(146989)), NM(3567), t230526, SITE(146990)); t230526; });
Value w_90965 = ({ const Value t230527 = c2_90961; invoke(t230527, NM(3544), SITE(146991), nullptr, uint32_t(0)); }); Value l_90966 = ({ const Value t230528[] = {Value(513.0)}; construct(global(NM(490), SITE(146992)), t230528, uint32_t(1)); });
{ double i_90979 = 0.0;
for (; (i_90979 < 513.0); (i_90979 = (i_90979 + 1.0))) {
{
double x_90980 = ((i_90979 / 256.0) - 1.0);
(void)({ const double t230530 = (std::tanh((1.5 * (x_90980 + ((0.1 * x_90980) * x_90980)))) / 1.5); put(l_90966, Value(i_90979), Value(t230530)); t230530; });
}
} }
(void)({ const Value t230531 = l_90966; set(w_90965, NM(461), t230531, SITE(146993)); t230531; });
Value n3_90967 = get(self, NM(410), SITE(146994));
for (Walk t230532(listed({f16074(TX(13544), Value(260.0), MISSING, MISSING, c2_90961), f16074(TX(13544), Value(220.0), MISSING, MISSING, c2_90961), w_90965, f16074(TX(13665), Value(1500.0), 0.8, 4.0, c2_90961), f16074(TX(13543), Value(4600.0), MISSING, MISSING, c2_90961), f16074(TX(13543), Value(5600.0), MISSING, MISSING, c2_90961)})); t230532.next();) { Value f3_90981 = t230532.now();
{
(void)({ const Value t230533 = n3_90967; ({ const Value t230534[] = {f3_90981}; invoke(t230533, NM(3444), SITE(146995), t230534, uint32_t(1)); }); });
(void)(n3_90967 = f3_90981);
}
}
(void)({ const Value t230535 = f16073(Value(0.0), c2_90961); set(self, NM(904), t230535, SITE(146996)); t230535; });
Value lev_90968 = f16073(({ const Value t230536[] = {Value(G.LEVEL6_4196)}; call(G.db3_4199, undefined, t230536, uint32_t(1)); }), c2_90961);
(void)({ const Value t230538 = f16074(TX(13543), element(({ Value t230537 = G.PLACE2_4197; element(t230537, get(self, NM(703), SITE(146997))); }), 1.0), MISSING, MISSING, c2_90961); set(self, NM(317), t230538, SITE(146998)); t230538; });
(void)({ const Value t230539 = lev_90968; ({ const Value t230540[] = {get(self, NM(317), SITE(146999))}; invoke(t230539, NM(3444), SITE(147000), t230540, uint32_t(1)); }); });
(void)({ const Value t230541 = get(self, NM(317), SITE(147001)); ({ const Value t230542[] = {get(self, NM(904), SITE(147002))}; invoke(t230541, NM(3444), SITE(147003), t230542, uint32_t(1)); }); });
(void)({ const Value t230543 = get(self, NM(904), SITE(147004)); ({ const Value t230544[] = {get(c2_90961, NM(3442), SITE(147005))}; invoke(t230543, NM(3444), SITE(147006), t230544, uint32_t(1)); }); });
(void)({ const Value t230545 = f16075(n3_90967, Value((-0.45)), c2_90961); ({ const Value t230546[] = {lev_90968}; invoke(t230545, NM(3444), SITE(147007), t230546, uint32_t(1)); }); });
for (Walk t230547(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t230547.next();) { const Value t230548 = listOf(t230547.now()); Value s2_90982 = element(t230548, 0.0); Value g_90983 = element(t230548, 1.0); Value p_90984 = element(t230548, 2.0);
{
Value d_90985 = ({ const Value t230549 = c2_90961; ({ const Value t230550[] = {Value(0.2)}; invoke(t230549, NM(3449), SITE(147008), t230550, uint32_t(1)); }); }); Value f3_90986 = f16074(TX(13543), Value(2800.0), MISSING, MISSING, c2_90961); Value e_90987 = f16073(g_90983, c2_90961);
(void)({ const Value t230551 = s2_90982; set(get(d_90985, NM(3450), SITE(147009)), NM(475), t230551, SITE(147010)); t230551; });
(void)({ const Value t230552 = n3_90967; ({ const Value t230553[] = {d_90985}; invoke(t230552, NM(3444), SITE(147011), t230553, uint32_t(1)); }); });
(void)({ const Value t230554 = d_90985; ({ const Value t230555[] = {f3_90986}; invoke(t230554, NM(3444), SITE(147012), t230555, uint32_t(1)); }); });
(void)({ const Value t230556 = f3_90986; ({ const Value t230557[] = {e_90987}; invoke(t230556, NM(3444), SITE(147013), t230557, uint32_t(1)); }); });
(void)({ const Value t230558 = f16075(e_90987, p_90984, c2_90961); ({ const Value t230559[] = {lev_90968}; invoke(t230558, NM(3444), SITE(147014), t230559, uint32_t(1)); }); });
}
}
(void)({ const Value t230560 = self; ({ const Value t230561[] = {Value(0.01)}; invoke(t230560, NM(341), SITE(147015), t230561, uint32_t(1)); }); });
return undefined;
}
// open10 139370
static Sleeper g16086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_91000 = c.fn->held_()[0]; const Value on13_90996 = c.fn->held_()[1]; const Value more7_90999 = c.fn->held_()[2]; Value who4_91019 = c[0]; Value name_91020 = c[1]; 
Value j_91021 = (co_await Wait{({ const Value t230670[] = {f16083(add(name_91020, TX(13674)))}; call(global(NM(1189), SITE(147117)), undefined, t230670, uint32_t(1)); })});
if (!truthy(get(j_91021, NM(1196), SITE(147118)))) {
co_return undefined;
}
Value d_91022 = (co_await Wait{({ const Value t230671 = j_91021; invoke(t230671, NM(1197), SITE(147119), nullptr, uint32_t(0)); })}); Value files_91023 = ({ const Value t230672 = get(d_91022, NM(511), SITE(147120)); truthy(t230672) ? t230672 : listed({add(name_91020, TX(13542))}); }); Value all6_91024 = ({ const Value t230673 = global(NM(2), SITE(147121)); ({ const Value t230674[] = {({ const Value t230675 = get(d_91022, NM(3385), SITE(147122)); truthy(t230675) ? t230675 : d_91022; })}; invoke(t230673, NM(3), SITE(147123), t230674, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t230676[] = {who4_91019, element(files_91023, 0.0), f16087(Value(0.0), all6_91024), ({ const Value t230677 = get(d_91022, NM(1569), SITE(147124)); truthy(t230677) ? t230677 : Value(24000.0); })}; call(take3_91000, undefined, t230676, uint32_t(4)); })});
for (Walk t230678(({ const Value t230679 = get(d_91022, NM(2957), SITE(147125)); truthy(t230679) ? t230679 : Value(array()); })); t230678.next();) { Value n3_91028 = t230678.now();
if (truthy(call(on13_90996, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t230682 = ({ const Value t230680[] = {who4_91019, element(files_91023, n3_91028), f16087(n3_91028, all6_91024), ({ const Value t230681 = get(d_91022, NM(1569), SITE(147126)); truthy(t230681) ? t230681 : Value(24000.0); })}; call(take3_91000, undefined, t230680, uint32_t(4)); }); ({ const Value t230683[] = {Value(function(w16089, "", 1, {files_91023, n3_91028}, 2))}; invoke(t230682, NM(2346), SITE(147127), t230683, uint32_t(1)); }); })});
}
}
(void)({ const Value t230686 = ({ const Value t230684 = files_91023; ({ const Value t230685[] = {Value(1.0)}; invoke(t230684, NM(197), SITE(147128), t230685, uint32_t(1)); }); }); ({ const Value t230687[] = {Value(function(w16090, "", 2, {d_91022, more7_90999, who4_91019, all6_91024}, 2))}; invoke(t230686, NM(12), SITE(147129), t230687, uint32_t(1)); }); });
co_return undefined;
}
Value w16086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 140430
Value w16196(const Call& c) { (void)c;   const Value x_91493 = c.fn->held_()[0]; const double a3_91521 = num(c.fn->held_()[1]); const double d_91520 = num(c.fn->held_()[2]); const Value k_91495 = c.fn->held_()[3]; const double y2_91522 = num(c.fn->held_()[4]); const double shake_91502 = num(c.fn->held_()[5]); const Value g_91497 = c.fn->held_()[6];   
(void)({ const Value t232137 = x_91493; invoke(t232137, NM(141), SITE(148360), nullptr, uint32_t(0)); });
(void)({ const Value t232138 = x_91493; ({ const Value t232139[] = {Value((a3_91521 - ((0.16 * d_91520) * num(k_91495)))), Value(y2_91522)}; invoke(t232138, NM(148), SITE(148361), t232139, uint32_t(2)); }); });
(void)({ const Value t232140 = x_91493; ({ const Value t232141[] = {Value((a3_91521 - ((0.36 * d_91520) * num(k_91495)))), Value((y2_91522 + shake_91502)), Value((a3_91521 - ((0.36 * d_91520) * num(k_91495)))), Value((num(g_91497) - (0.02 * num(k_91495))))}; invoke(t232140, NM(329), SITE(148362), t232141, uint32_t(4)); }); });
return undefined;
}
// codes 142882
Value w16439(const Call& c) { (void)c;     Value s2_92686 = c[0]; 
return (truthy(s2_92686) ? ({ const Value t235513 = s2_92686; ({ const Value t235514[] = {TX(25)}; invoke(t235513, NM(45), SITE(151842), t235514, uint32_t(1)); }); }) : Value(array()));
}
// function 144272
Value w16588(const Call& c) { Globals& G = *now_; (void)c;   const Value i_93010 = c.fn->held_()[0];  Value h4_93011 = c[0]; 
return ({ const bool t236254 = (!equal(get(h4_93011, NM(3664), SITE(152424)), Value(false)) && less(get(h4_93011, NM(457), SITE(152425)), Value(0.0), 1)); !t236254 ? Value(t236254) : ({ const Value t236250 = get(h4_93011, NM(2598), SITE(152426)); ({ const Value t236251[] = {({ const Value t236253 = ({ Value t236252 = made(SHAPE(2305), {TX(13895), TX(1275)}); element(t236252, get(element(G.CARS4_4344, i_93010), NM(9), SITE(152427))); }); truthy(t236253) ? t236253 : TX(2441); })}; invoke(t236250, NM(249), SITE(152428), t236251, uint32_t(1)); }); }); });
}
// function 144627
Value w16630(const Call& c) { (void)c;     Value x_93081 = c[0]; Value y_93082 = c[1]; 
return Value((num(x_93081) - num(y_93082)));
}
// text 144691
Value w16686(const Call& c) { (void)c;      
return TX(13954);
}
// shift 144816
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93143 = c[0]; 
(void)({ const Value t236512[] = {s2_93143}; call(G.free2_4494, undefined, t236512, uint32_t(1)); });
(void)({ const Value t236513[] = {Value(less(get(s2_93143, NM(1923), SITE(152633)), Value(3.0), 0)), TX(13963)}; call(G.need2_4493, undefined, t236513, uint32_t(2)); });
(void)({ const Value t236514[] = {s2_93143}; call(G.evening_4495, undefined, t236514, uint32_t(1)); });
({ const Value t236515 = s2_93143; const Value t236517 = get(t236515, NM(1923), SITE(152634)); const double t236518 = (num(t236517) + 1.0); set(t236515, NM(1923), Value(t236518), SITE(152635)); t236518; });
(void)f4660(s2_93143, ({ const Value t236519[] = {s2_93143}; call(G.shiftPay_4428, undefined, t236519, uint32_t(1)); }), TX(3353));
return undefined;
}
// function 145363
Value w16779(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93348 = c[0]; 
return ({ const Value t237482 = ({ const Value t237481[] = {s2_93325, c3_93348}; call(G.fit_4485, undefined, t237481, uint32_t(2)); }); !truthy(t237482) ? t237482 : Value(!truthy(get(c3_93348, NM(1846), SITE(153326)))); });
}
// function 146731
Value w16900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93613 = c.fn->held_()[0];  Value c3_93625 = c[0]; 
return ({ const Value t238408[] = {s2_93613, c3_93625}; call(G.ready6_4427, undefined, t238408, uint32_t(2)); });
}
// sum5 147008
bool f17027(Value k_93867, bool yes_93868, double need3_93869, Value n3_93857, double q2_93858) { 
if (yes_93868) {
(void)({ const Value t239371 = add(({ const Value t239370 = element(n3_93857, k_93867); truthy(t239370) ? t239370 : Value(0.0); }), Value(q2_93858)); put(n3_93857, k_93867, t239371); t239371; });
}
return less(element(n3_93857, k_93867), Value(need3_93869), 3);
}
// function 147819
Value w17110(const Call& c) { Globals& G = *now_; (void)c;   const double u_94043 = num(c.fn->held_()[0]);  Value p_94046 = c[0]; 
if ((u_94043 < 0.52)) {
(void)({ const Value t239797 = p_94046; ({ const Value t239798[] = {Value(0.0), Value((0.16 - ((4.9 * u_94043) * u_94043))), Value(0.008), Value(0.014), TX(14662), Value(0.0)}; invoke(t239797, NM(599), SITE(155948), t239798, uint32_t(6)); }); });
} else {
if ((u_94043 < 1.1)) {
{
double f3_94047 = ((u_94043 - 0.52) / 0.58);
(void)({ const Value t239799 = p_94046; ({ const Value t239800[] = {Value(0.0), Value(((-G.DEEP4_4579) + 0.2)), Value((0.12 * f3_94047)), Value((0.02 * f3_94047)), Value(0.0), glue({TX(14663), Value((0.6 * (1.0 - f3_94047))), TX(76)})}; invoke(t239799, NM(599), SITE(155949), t239800, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 148261
Value w17155(const Call& c) { (void)c;     Value c2_94203 = c[0]; 
if (truthy(get(get(c2_94203, NM(64), SITE(156368)), NM(3727), SITE(156369)))) {
return undefined;
}
(void)({ const Value t240254 = c2_94203; ({ const Value t240255[] = {TX(900), Value(function(w17156, "", 1, {c2_94203}, 2))}; invoke(t240254, NM(2107), SITE(156370), t240255, uint32_t(2)); }); });
return undefined;
}
// function 149208
Value w17289(const Call& c) { (void)c;     Value c2_94484 = c[0]; 
return ({ const Value t240949 = c2_94484; ({ const Value t240950[] = {TX(3692), Value(function(w17290, "", 1, {c2_94484}, 2))}; invoke(t240949, NM(2107), SITE(156835), t240950, uint32_t(2)); }); });
}
// function 150156
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94825 = c[0]; 
const Value t241783 = c2_94825; needObject(t241783); Value x_94826 = get(t241783, NM(0), SITE(157542)); Value V3_94827 = get(t241783, NM(2101), SITE(157543)); Value s2_94828 = get(t241783, NM(64), SITE(157544)); Value t_94829 = get(t241783, NM(104), SITE(157545)); const Value t241784 = V3_94827; needObject(t241784); Value w_94830 = get(t241784, NM(30), SITE(157546)); Value y_94831 = get(t241784, NM(33), SITE(157547));
if (equal(get(s2_94828, NM(468), SITE(157548)), Value(1.0))) {
{
(void)({ const Value t241785 = TX(14868); set(x_94826, NM(140), t241785, SITE(157549)); t241785; });
(void)({ const double t241786 = 1.0; set(x_94826, NM(144), Value(t241786), SITE(157550)); t241786; });
(void)({ const Value t241787 = x_94826; invoke(t241787, NM(141), SITE(157551), nullptr, uint32_t(0)); });
{ double n3_94833 = 0.0;
for (; (n3_94833 < 60.0); (n3_94833 = (n3_94833 + 1.0))) {
{
double a2_94834 = ({ double t241789 = ((Jmod((n3_94833 * 61.0), 100.0) / 100.0) * num(w_94830)); (t241789 + (Jmod(n3_94833, 7.0) * 3.0)); }); double b_94835 = Jmod(({ double t241791 = ((Jmod((n3_94833 * 37.0), 100.0) / 100.0) * num(y_94831)); (t241791 + ({ double t241790 = (num(t_94829) * 6.0); (t241790 * num(get(V3_94827, NM(117), SITE(157552)))); })); }), num(y_94831));
(void)({ const Value t241792 = x_94826; ({ const Value t241793[] = {Value(a2_94834), Value(b_94835)}; invoke(t241792, NM(148), SITE(157553), t241793, uint32_t(2)); }); });
(void)({ const Value t241794 = x_94826; ({ const Value t241795[] = {Value((a2_94834 - 2.0)), Value((b_94835 + (0.16 * num(get(V3_94827, NM(117), SITE(157554))))))}; invoke(t241794, NM(147), SITE(157555), t241795, uint32_t(2)); }); });
}
} }
(void)({ const Value t241796 = x_94826; invoke(t241796, NM(145), SITE(157556), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_94828, NM(468), SITE(157557)), Value(2.0))) {
{
(void)({ const Value t241797 = TX(3519); set(x_94826, NM(49), t241797, SITE(157558)); t241797; });
{ double n3_94836 = 0.0;
for (; (n3_94836 < 50.0); (n3_94836 = (n3_94836 + 1.0))) {
{
double a2_94837 = Jmod(num(add(Value(({ double t241800 = ((Jmod((n3_94836 * 61.0), 100.0) / 100.0) * num(w_94830)); (t241800 + (9.0 * std::sin(({ double t241799 = (num(t_94829) * 0.8); (t241799 + n3_94836); })))); })), w_94830)), num(w_94830)); double b_94838 = Jmod(({ double t241803 = ((Jmod((n3_94836 * 37.0), 100.0) / 100.0) * num(y_94831)); (t241803 + ({ double t241802 = ({ double t241801 = (num(t_94829) * 0.7); (t241801 * num(get(V3_94827, NM(117), SITE(157559)))); }); (t241802 * (1.0 + (Jmod(n3_94836, 3.0) * 0.25))); })); }), num(y_94831));
(void)({ const Value t241804 = x_94826; ({ const Value t241805[] = {Value(a2_94837), Value(b_94838), Value(2.0), Value(2.0)}; invoke(t241804, NM(243), SITE(157560), t241805, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_94828, NM(468), SITE(157561)), Value(3.0))) {
{
(void)({ const Value t241806 = TX(14869); set(x_94826, NM(49), t241806, SITE(157562)); t241806; });
(void)({ const Value t241807 = x_94826; ({ const Value t241808[] = {Value(0.0), Value(0.0), w_94830, get(V3_94827, NM(167), SITE(157563))}; invoke(t241807, NM(243), SITE(157564), t241808, uint32_t(4)); }); });
}
}
Value d_94832 = ({ const Value t241809[] = {({ const Value t241810 = get(s2_94828, NM(82), SITE(157565)); !t241810.none() ? t241810 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241809, uint32_t(1)); });
if (less(d_94832, Value(0.5), 0)) {
{
(void)({ const Value t241811 = glue({TX(14870), Value((0.34 * (1.0 - (num(d_94832) * 2.0)))), TX(76)}); set(x_94826, NM(49), t241811, SITE(157566)); t241811; });
(void)({ const Value t241812 = x_94826; ({ const Value t241813[] = {Value(0.0), Value(0.0), w_94830, y_94831}; invoke(t241812, NM(243), SITE(157567), t241813, uint32_t(4)); }); });
}
}
return undefined;
}
// function 150832
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94990 = c.fn->held_()[0];  Value p_94991 = c[0]; 
return ({ const Value t242311[] = {p_94991, get(c2_94990, NM(104), SITE(157860)), get(c2_94990, NM(64), SITE(157861))}; call(G.machine_4738, undefined, t242311, uint32_t(3)); });
}
// function 150862
Value w17541(const Call& c) { (void)c;   const Value c2_95010 = c.fn->held_()[0];  Value p_95011 = c[0]; 
(void)({ const Value t242366 = p_95011; ({ const Value t242367[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14968), Value(1.0), Value(0.02)}; invoke(t242366, NM(108), SITE(157917), t242367, uint32_t(7)); }); });
(void)({ const Value t242368 = p_95011; ({ const Value t242369[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_95010, NM(104), SITE(157918))), 8.0) < 0.14) ? TX(5843) : TX(14969)), Value(0.0)}; invoke(t242368, NM(94), SITE(157919), t242369, uint32_t(5)); }); });
return undefined;
}
// function 150885
Value w17547(const Call& c) { (void)c;   const Value c2_95022 = c.fn->held_()[0];  Value p_95024 = c[0]; 
{ double n3_95027 = 1.0;
for (; (n3_95027 < 5.0); (n3_95027 = (n3_95027 + 1.0))) {
(void)({ const Value t242403 = p_95024; ({ const Value t242404[] = {listed({listed({Value(((-n3_95027) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_95027) * 0.055))})}), TX(14972), Value(0.003)}; invoke(t242403, NM(168), SITE(157974), t242404, uint32_t(3)); }); });
} }
double u_95025 = (0.5 + (0.5 * std::sin((num(get(c2_95022, NM(104), SITE(157975))) * 0.31)))); double y_95026 = ((-0.06) - (0.24 * u_95025));
(void)({ const Value t242405 = p_95024; ({ const Value t242406[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_95026)})}), TX(14973), Value(0.003)}; invoke(t242405, NM(168), SITE(157976), t242406, uint32_t(3)); }); });
(void)({ const Value t242407 = p_95024; ({ const Value t242408[] = {Value((-0.02)), Value(y_95026), Value(0.011), TX(14974), Value(0.0)}; invoke(t242407, NM(94), SITE(157977), t242408, uint32_t(5)); }); });
for (Walk t242409(listed({Value((-1.0)), Value(1.0)})); t242409.next();) { Value d_95028 = t242409.now();
{ double n3_95029 = 0.0;
for (; (n3_95029 < 3.0); (n3_95029 = (n3_95029 + 1.0))) {
(void)({ const Value t242411 = p_95024; ({ const Value t242412[] = {listed({listed({Value((-0.02)), Value(y_95026)}), listed({Value(((-0.02) + (num(d_95028) * 0.018))), Value(((y_95026 + 0.01) - (n3_95029 * 0.009)))})}), TX(14974), Value(0.003)}; invoke(t242411, NM(168), SITE(157978), t242412, uint32_t(3)); }); });
} }
}
return undefined;
}
// hired 151006
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95053 = c[0]; Value H6_95054 = c[1]; 
return (truthy(({ const Value t242477[] = {H6_95054, TX(2139)}; call(G.has7_4737, undefined, t242477, uint32_t(2)); })) ? a2_95053 : ({ Obj* t242476 = object(2); copyInto(t242476, a2_95053); t242476->put(NM(6), Value(function(w17558, "at", 1, {a2_95053}, 2))); Value{t242476}; }));
}
// function 151156
Value w17607(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151903
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95488 = c[0]; 
(void)({ const Value t243698 = p2_95488; ({ const Value t243699[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15110), G.INK14_4772, Value(0.08)}; invoke(t243698, NM(108), SITE(158764), t243699, uint32_t(7)); }); });
{ double a2_95489 = (-0.76);
for (; (a2_95489 < 0.8); (void)(a2_95489 = (a2_95489 + 0.09))) {
(void)({ const Value t243701 = p2_95488; ({ const Value t243702[] = {listed({listed({Value(a2_95489), Value((-0.38))}), listed({Value(a2_95489), Value(0.32)})}), TX(15111), Value(0.02)}; invoke(t243701, NM(168), SITE(158765), t243702, uint32_t(3)); }); });
} }
(void)({ const Value t243703 = p2_95488; ({ const Value t243704[] = {Value((-0.02)), Value((-0.02)), Value(function(w17727, "", 1, {}, 2)), Value(0.06)}; invoke(t243703, NM(410), SITE(158766), t243704, uint32_t(4)); }); });
(void)({ const Value t243705 = p2_95488; ({ const Value t243706[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4188), G.INK14_4772, Value(0.02)}; invoke(t243705, NM(108), SITE(158767), t243706, uint32_t(7)); }); });
return undefined;
}
// S21 152483
Value w17747(const Call& c) { Globals& G = *now_; (void)c;     Value t_95565 = c[0]; Value a2_95566 = c[1]; Value b_95567 = c[2]; 
return ({ const Value t243815[] = {Value(({ double t243816 = (num(t_95565) - num(a2_95566)); (t243816 / (num(b_95567) - num(a2_95566))); }))}; call(G.ease18_4829, undefined, t243815, uint32_t(1)); });
}
// function 152863
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     const Value t243870 = listOf(c[0]); Value t_95616 = element(t243870, 0.0); Value q2_95617 = tail(t243870, 1); 
return ({ Arr* t243871 = array(2); t243871->push(Value(Jmax(0.6, (num(t_95616) - G.HALF7_4846)))); spread(t243871, q2_95617); Value{t243871}; });
}
// function 153317
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95726 = c.fn->held_()[0]; const double x_95738 = num(c.fn->held_()[1]); const Value a2_95728 = c.fn->held_()[2]; const Value r_95727 = c.fn->held_()[3]; const Value c2_95724 = c.fn->held_()[4];  Value p2_95742 = c[0]; 
return ({ const Value t244116[] = {p2_95742, get(G15_95726, NM(92), SITE(159071)), get(G15_95726, NM(518), SITE(159072)), Value(((-(x_95738 - num(a2_95728))) / num(r_95727))), get(c2_95724, NM(1002), SITE(159073))}; call(G.wheel3_1343, undefined, t244116, uint32_t(5)); });
}
// at 153331
Value w17822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95755 = c.fn->held_()[0]; const Value t0_95756 = c.fn->held_()[1];  Value t_95757 = c[0]; 
return made(SHAPE(2470), {({ const Value t244154 = w_95755; ({ const Value t244155[] = {t_95757}; invoke(t244154, NM(6), SITE(159114), t244155, uint32_t(1)); }); }), made(SHAPE(927), {Value(({ double t244159 = ({ Value t244158 = ({ const Value t244156[] = {t_95757, Value(0.0), Value(0.6)}; call(G.S23_4858, undefined, t244156, uint32_t(3)); }); (num(t244158) * (1.0 - num(({ const Value t244157[] = {t_95757, Value((num(get(w_95755, NM(104), SITE(159115))) - 1.2)), Value((num(get(w_95755, NM(104), SITE(159116))) - 0.5))}; call(G.S23_4858, undefined, t244157, uint32_t(3)); })))); }); (t244159 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_95757) - num(t0_95756)) - 2.7)) * 6.0))))); }))})});
}
// function 154762
Value w18064(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_96352 = c.fn->held_()[0];  Value p2_96417 = c[0]; 
return f4979(p2_96417, get(self, NM(104), SITE(161250)), s2_96352);
}
// function 154995
Value w18108(const Call& c) { (void)c;   const Value c2_96545 = c.fn->held_()[0];  Value q2_96551 = c[0]; 
return Value(({ Value t246810 = get(q2_96551, NM(92), SITE(161609)); equal(t246810, get(c2_96545, NM(92), SITE(161610))); }));
}
// job 155015
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96558 = c[0]; Value was_96559 = c[1]; Value next3_96560 = c[2]; 
Value gone2_96561 = ({ const Value t246834 = get(was_96559, NM(1375), SITE(161636)); ({ const Value t246835[] = {Value(function(w18116, "", 1, {next3_96560}, 2))}; invoke(t246834, NM(332), SITE(161637), t246835, uint32_t(1)); }); }); Value m3_96562 = get(get(self, NM(337), SITE(161638)), NM(2376), SITE(161639));
if (truthy(({ const Value t246836 = gone2_96561; !truthy(t246836) ? t246836 : Value(!truthy(get(m3_96562, NM(436), SITE(161640)))); }))) {
{
(void)({ const Value t246838 = made(SHAPE(2516), {get(gone2_96561, NM(92), SITE(161641)), ({ const Value t246837[] = {gone2_96561}; call(G.coatOf_4413, undefined, t246837, uint32_t(1)); })}); set(m3_96562, NM(436), t246838, SITE(161642)); t246838; });
(void)({ const Value t246839 = get(self, NM(337), SITE(161643)); invoke(t246839, NM(54), SITE(161644), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t246846 = ({ const Value t246841 = ({ const bool t246840 = equal(element(a2_96558, 0.0), TX(2376)); !t246840 ? Value(t246840) : get(was_96559, NM(1935), SITE(161645)); }); !truthy(t246841) ? t246841 : Value(!truthy(get(get(was_96559, NM(1935), SITE(161646)), NM(391), SITE(161647)))); }); !truthy(t246846) ? t246846 : ({ Value t246843; t246843 = ({ const Value t246844 = get(get(was_96559, NM(1935), SITE(161648)), NM(1839), SITE(161649)); if (t246844.none()) goto L246842; ({ const Value t246845[] = {Value(function(w18118, "", 1, {}, 2))}; invoke(t246844, NM(8), SITE(161650), t246845, uint32_t(1)); }); }); L246842: t246843; }); }))) {
{
(void)({ const Value t246847 = (truthy(get(get(was_96559, NM(1935), SITE(161657)), NM(2024), SITE(161658))) ? TX(15222) : (truthy(get(get(was_96559, NM(1935), SITE(161655)), NM(1940), SITE(161656))) ? glue({get(get(was_96559, NM(1935), SITE(161651)), NM(1940), SITE(161652)), TX(15223), (less(get(get(was_96559, NM(1935), SITE(161653)), NM(1940), SITE(161654)), Value(1.0), 1) ? TX(7412) : TX(26))}) : TX(15224))); set(m3_96562, NM(1252), t246847, SITE(161659)); t246847; });
(void)({ const Value t246848 = get(self, NM(337), SITE(161660)); invoke(t246848, NM(54), SITE(161661), nullptr, uint32_t(0)); });
}
}
Value own8_96563 = ({ const Value t246849 = self; ({ const Value t246850[] = {a2_96558, was_96559, next3_96560}; invoke(t246849, NM(2093), SITE(161662), t246850, uint32_t(3)); }); });
if (!equal(own8_96563, ({ 0.0; undefined; }))) {
return own8_96563;
}
Value id_96564 = (equal(element(a2_96558, 0.0), TX(2544)) ? element(a2_96558, 2.0) : element(a2_96558, 1.0)); Value b_96565 = ({ const Value t246851 = get(was_96559, NM(1375), SITE(161663)); ({ const Value t246852[] = {Value(function(w18119, "", 1, {id_96564}, 2))}; invoke(t246851, NM(332), SITE(161664), t246852, uint32_t(1)); }); }); Value c2_96566 = ({ const Value t246853 = get(next3_96560, NM(1375), SITE(161665)); ({ const Value t246854[] = {Value(function(w18120, "", 1, {id_96564}, 2))}; invoke(t246853, NM(332), SITE(161666), t246854, uint32_t(1)); }); }); Value spare4_96567 = ({ const bool t246858 = equal(element(a2_96558, 0.0), TX(2711)); !t246858 ? Value(t246858) : ({ Value t246856; t246856 = ({ const Value t246857 = b_96565; if (t246857.none()) goto L246855; get(t246857, NM(1841), SITE(161667)); }); L246855: t246856; }); }); Value act5_96568 = (truthy(spare4_96567) ? f5519(listed({TX(615), id_96564, get(get(b_96565, NM(1841), SITE(161668)), NM(149), SITE(161669))})) : f5519(a2_96558));
if ((!truthy(act5_96568) || !truthy(c2_96566))) {
return null;
}
Value who4_96569 = (truthy(spare4_96567) ? TX(2726) : ({ const Value t246860 = ({ const Value t246859[] = {a2_96558}; call(G.whoFor_4850, undefined, t246859, uint32_t(1)); }); truthy(t246860) ? t246860 : null; })); Value room7_96570 = ({ const Value t246861 = self; ({ const Value t246862[] = {who4_96569}; invoke(t246861, NM(6), SITE(161670), t246862, uint32_t(1)); }); });
return ({ const Value t246863 = self; ({ const Value t246864[] = {next3_96560, id_96564, room7_96570, act5_96568, made(SHAPE(2517), {(equal(element(a2_96558, 0.0), TX(2544)) ? element(a2_96558, 1.0) : element(a2_96558, 2.0)), (equal(element(a2_96558, 0.0), TX(756)) ? ({ const Value t246865[] = {b_96565}; call(G.coatOf_4413, undefined, t246865, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_96558, 0.0), TX(4281)) ? Value(num(element(a2_96558, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_96569, TX(2726)) && !equal(({ const Value t246866[] = {room7_96570}; call(G.HOST_4904, undefined, t246866, uint32_t(1)); }), who4_96569)) ? who4_96569 : null), Value((equal(who4_96569, TX(2730)) && ({ Value t246869 = ({ const Value t246867[] = {c2_96566}; call(G.loose2_4910, undefined, t246867, uint32_t(1)); }); less(t246869, ({ const Value t246868[] = {b_96565}; call(G.loose2_4910, undefined, t246868, uint32_t(1)); }), 1); }))), Value(function(w18121, "engine", 1, {next3_96560, c2_96566, self}, 2))})}; invoke(t246863, NM(869), SITE(161671), t246864, uint32_t(5)); }); });
}
// start 155619
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value d_96810 = c[0]; 
return made(SHAPE(2447), {TX(15287), listed({({ const Value t247344[] = {d_96810, made(SHAPE(2527), {get(d_96810, NM(398), SITE(162058)), get(d_96810, NM(426), SITE(162059)), Value(17.0), Value(function(w18209, "play", 1, {d_96810}, 2))})}; call(G.at13_4954, undefined, t247344, uint32_t(2)); }), ({ const Value t247345[] = {d_96810, made(SHAPE(2528), {TX(3112), Value(17.4), Value(0.0), Value(function(w18210, "play", 1, {d_96810}, 2))})}; call(G.at13_4954, undefined, t247345, uint32_t(2)); })})});
}
// function 155850
Value w18251(const Call& c) { (void)c;   Box* s2_96882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_96882->v = Value(Jmod((num(s2_96882->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hen 155864
Value w18253(const Call& c) { Globals& G = *now_; (void)c;     Value p_96888 = c[0]; Value a2_96889 = c[1]; Value b_96890 = c[2]; Value o_96891 = c[3]; 
return ({ const Value t247658[] = {p_96888, a2_96889, b_96890, Value(function(w18254, "", 2, {o_96891}, 2))}; call(G.px2_4978, undefined, t247658, uint32_t(4)); });
}
// inked 156584
Value w18352(const Call& c) { (void)c;     Value p_97345 = c[0]; Value L2_97346 = c[1]; Value u_97347 = c[2]; Value col_97348 = c[3]; Value w_97349 = c[4]; 
double all6_97350 = 0.0; Box* was_97351 = box(null);
Value len_97352 = Value(array());
for (Walk t248730(L2_97346); t248730.next();) { Value q2_97355 = t248730.now();
{
double d_97356 = (truthy(({ const Value t248734 = q2_97355; !truthy(t248734) ? t248734 : was_97351->v; })) ? ({ double t248733 = ({ Value t248731 = element(q2_97355, 0.0); (num(t248731) - num(element(was_97351->v, 0.0))); }); Jhypot(t248733, ({ Value t248732 = element(q2_97355, 1.0); (num(t248732) - num(element(was_97351->v, 1.0))); })); }) : 0.0);
(void)({ const Value t248735 = len_97352; ({ const Value t248736[] = {Value(d_97356)}; invoke(t248735, NM(5), SITE(162903), t248736, uint32_t(1)); }); });
(void)(all6_97350 = (all6_97350 + d_97356));
(void)(was_97351->v = ({ const Value t248737 = q2_97355; truthy(t248737) ? t248737 : null; }));
}
}
Box* left_97353 = box(Value((all6_97350 * num(u_97347)))); Box* tip2_97354 = box(element(L2_97346, 0.0));
(void)(was_97351->v = null);
(void)({ const Value t248738 = get(p_97345, NM(0), SITE(162904)); invoke(t248738, NM(141), SITE(162905), nullptr, uint32_t(0)); });
(void)({ const Value t248739 = L2_97346; ({ const Value t248740[] = {Value(function(w18353, "", 2, {Value(reinterpret_cast<uint64_t>(was_97351), 0), Value(reinterpret_cast<uint64_t>(left_97353), 0), p_97345, len_97352, Value(reinterpret_cast<uint64_t>(tip2_97354), 0)}, 2))}; invoke(t248739, NM(12), SITE(162906), t248740, uint32_t(1)); }); });
(void)({ const Value t248741 = col_97348; set(get(p_97345, NM(0), SITE(162907)), NM(140), t248741, SITE(162908)); t248741; });
(void)({ Value t248743 = get(p_97345, NM(0), SITE(162910)); ({ const double t248742 = Jmax(num(w_97349), (0.8 / num(get(p_97345, NM(117), SITE(162909))))); set(t248743, NM(144), Value(t248742), SITE(162911)); t248742; }); });
(void)({ Value t248746 = get(p_97345, NM(0), SITE(162914)); ({ const Value t248745 = ({ const Value t248744 = TX(72); set(get(p_97345, NM(0), SITE(162912)), NM(139), t248744, SITE(162913)); t248744; }); set(t248746, NM(138), t248745, SITE(162915)); t248745; }); });
if (less(u_97347, Value(0.0), 1)) {
(void)({ const Value t248747 = get(p_97345, NM(0), SITE(162916)); invoke(t248747, NM(145), SITE(162917), nullptr, uint32_t(0)); });
}
return tip2_97354->v;
}
// function 156618
Value w18357(const Call& c) { (void)c;     Value u_97365 = c[0]; 
return listed({Value((0.032 - (num(u_97365) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_97365) * 5.0)))))});
}
// plant 157210
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249657 = self; needObject(t249657); Value x_97632 = get(t249657, NM(0), SITE(163831)); Value L2_97633 = get(t249657, NM(154), SITE(163832)); Value T4_97634 = get(t249657, NM(809), SITE(163833)); Value P14_97635 = get(L2_97633, NM(2523), SITE(163834)); Value r_97636 = get(L2_97633, NM(398), SITE(163835)); Value p_97637 = ({ const Value t249658[] = {x_97632, r_97636}; construct(G.Pen5_5021, t249658, uint32_t(2)); });
(void)({ const Value t249659 = p_97637; ({ const Value t249660[] = {Value(({ Value t249663 = ({ Value t249661 = get(P14_97635, NM(0), SITE(163836)); add(t249661, get(P14_97635, NM(30), SITE(163837))); }); (num(t249663) - (num(r_97636) * (({ Value t249662 = get(get(L2_97633, NM(2523), SITE(163838)), NM(30), SITE(163839)); less(t249662, Value((num(get(get(L2_97633, NM(2523), SITE(163840)), NM(167), SITE(163841))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t249665 = ({ Value t249664 = get(P14_97635, NM(33), SITE(163842)); add(t249664, get(P14_97635, NM(167), SITE(163843))); }); add(t249665, Value((num(r_97636) * 0.046))); }), Value(function(w18407, "", 1, {T4_97634}, 2))}; invoke(t249659, NM(6), SITE(163844), t249660, uint32_t(3)); }); });
return undefined;
}
// function 157428
Value w18449(const Call& c) { Globals& G = *now_; (void)c;   const Value b_97781 = c.fn->held_()[0]; const double h4_97777 = num(c.fn->held_()[1]); Box* z_97811 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_97775 = num(c.fn->held_()[3]);  Value p2_97813 = c[0]; 
Value u_97814 = ({ const Value t250052[] = {Value(0.052), Value((-0.098)), b_97781}; call(G.mix35_5025, undefined, t250052, uint32_t(3)); });
(void)({ const Value t250053 = p2_97813; ({ const Value t250054[] = {listed({listed({u_97814, Value((((-h4_97777) / 2.0) - 0.0015))}), listed({add(u_97814, Value(0.002)), Value((less(z_97811->v, Value((th_97775 - 0.004)), 1) ? ((h4_97777 / 2.0) + 0.001) : ((-h4_97777) / 2.0)))})}), (less(z_97811->v, Value((th_97775 - 0.004)), 1) ? TX(15595) : TX(15596)), Value(0.0062)}; invoke(t250053, NM(168), SITE(164074), t250054, uint32_t(3)); }); });
return undefined;
}
// function 157786
Value w18501(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97986 = c.fn->held_()[0]; const Value h4_97987 = c.fn->held_()[1]; const Value c2_97988 = c.fn->held_()[2]; const Value e_97989 = c.fn->held_()[3];  Value p3_97990 = c[0]; 
(void)({ const Value t250460 = p3_97990; ({ const Value t250461[] = {Value(0.0), Value((num(w_97986) * 1.4)), Value(0.45), Value(0.007)}; invoke(t250460, NM(289), SITE(164389), t250461, uint32_t(4)); }); });
(void)({ const Value t250462 = p3_97990; ({ const Value t250463[] = {Value((-num(w_97986))), Value(0.0), Value((2.0 * num(w_97986))), h4_97987, ({ const Value t250464 = p3_97990; ({ const Value t250465[] = {Value((-num(w_97986))), Value(0.0), w_97986, Value(0.0), listed({Value(0.0), TX(15638)}), listed({Value(0.35), c2_97988}), listed({Value(1.0), TX(15639)})}; invoke(t250464, NM(201), SITE(164390), t250465, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t250462, NM(108), SITE(164391), t250463, uint32_t(8)); }); });
(void)({ const Value t250466 = p3_97990; ({ const Value t250467[] = {Value(((-num(w_97986)) - 0.002)), Value((num(h4_97987) - 0.004)), Value(((2.0 * num(w_97986)) + 0.004)), Value(0.016), ({ const Value t250468 = p3_97990; ({ const Value t250469[] = {Value((-num(w_97986))), Value(0.0), w_97986, Value(0.0), listed({Value(0.0), TX(15640)}), listed({Value(0.35), e_97989}), listed({Value(1.0), TX(15641)})}; invoke(t250468, NM(201), SITE(164392), t250469, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t250466, NM(108), SITE(164393), t250467, uint32_t(8)); }); });
(void)({ const Value t250470 = p3_97990; ({ const Value t250471[] = {Value(0.0), add(h4_97987, Value(0.018)), Value(0.008), e_97989, G.INK19_5048, Value(0.0014)}; invoke(t250470, NM(94), SITE(164394), t250471, uint32_t(6)); }); });
(void)({ const Value t250472 = p3_97990; ({ const Value t250473[] = {Value(((-num(w_97986)) + 0.001)), Value(0.012), Value(((2.0 * num(w_97986)) - 0.002)), Value(0.006), e_97989, Value(0.0)}; invoke(t250472, NM(108), SITE(164395), t250473, uint32_t(6)); }); });
return undefined;
}
// grip 157961
Value w18530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98082 = c[0]; Value a2_98083 = c[1]; 
if (((({ double t250739 = (num(get(a2_98083, NM(33), SITE(164587))) - 0.156); (t250739 > G.TOP11_5058); }) || ({ Value t250740 = get(a2_98083, NM(0), SITE(164588)); less(t250740, Value((G.TIN5_5057 - 0.1)), 0); })) || ({ Value t250741 = get(a2_98083, NM(0), SITE(164589)); less(t250741, Value((G.TIN5_5057 + 0.1)), 1); }))) {
(void)({ const Value t250742 = self; ({ const Value t250743[] = {p_98082, a2_98083}; invoke(t250742, NM(1426), SITE(164590), t250743, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_98083, NM(479), SITE(164591)))), TX(1736))) {
{
(void)({ const Value t250744 = get(p_98082, NM(0), SITE(164592)); invoke(t250744, NM(54), SITE(164593), nullptr, uint32_t(0)); });
(void)({ const Value t250745 = get(p_98082, NM(0), SITE(164594)); invoke(t250745, NM(141), SITE(164595), nullptr, uint32_t(0)); });
(void)({ const Value t250746 = get(p_98082, NM(0), SITE(164596)); ({ const Value t250747[] = {Value((-1.0)), Value((G.TOP11_5058 + 0.004)), Value(4.0), Value(1.0)}; invoke(t250746, NM(235), SITE(164597), t250747, uint32_t(4)); }); });
(void)({ const Value t250748 = get(p_98082, NM(0), SITE(164598)); invoke(t250748, NM(262), SITE(164599), nullptr, uint32_t(0)); });
(void)({ const Value t250749 = self; ({ const Value t250750[] = {p_98082, a2_98083}; invoke(t250749, NM(1426), SITE(164600), t250750, uint32_t(2)); }); });
(void)({ const Value t250751 = get(p_98082, NM(0), SITE(164601)); invoke(t250751, NM(61), SITE(164602), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 158199
Value w18558(const Call& c) { (void)c;     Value p3_98230 = c[0]; 
(void)({ const Value t251117 = p3_98230; ({ const Value t251118[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15337), Value(0.0)}; invoke(t251117, NM(599), SITE(164815), t251118, uint32_t(6)); }); });
(void)({ const Value t251119 = p3_98230; ({ const Value t251120[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t251119, NM(288), SITE(164816), t251120, uint32_t(5)); }); });
(void)({ const Value t251121 = p3_98230; ({ const Value t251122[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t251121, NM(288), SITE(164817), t251122, uint32_t(6)); }); });
return undefined;
}
// auto 158369
Value w18578(const Call& c) { Globals& G = *now_; (void)c;     Value p_98318 = c[0]; Value q2_98319 = c[1]; Value a2_98320 = c[2]; Value t251266 = c[3]; if (t251266.undef()) t251266 = Value(1.0); Value dir_98321 = t251266; Value t251267 = c[4]; if (t251267.undef()) t251267 = Value(object()); Value o_98322 = t251267; Value t251268 = c[5]; if (t251268.undef()) t251268 = Value(0.0); Value y_98323 = t251268; 
if (!truthy(y_98323)) {
(void)({ const Value t251269 = p_98318; ({ const Value t251270[] = {a2_98320, Value((num(({ const Value t251271[] = {q2_98319}; call(G.long2_5107, undefined, t251271, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t251269, NM(289), SITE(164926), t251270, uint32_t(4)); }); });
}
(void)({ const Value t251272 = p_98318; ({ const Value t251273[] = {get(q2_98319, NM(92), SITE(164927)), Value((num(a2_98320) - (num(dir_98321) * num(({ const Value t251274[] = {q2_98319}; call(G.mid5_5108, undefined, t251274, uint32_t(1)); }))))), y_98323, Value(1.0), ({ Obj* t251275 = object(4); t251275->put(NM(96), dir_98321); t251275->put(NM(1068), Value(2.0)); copyInto(t251275, (truthy(get(q2_98319, NM(237), SITE(164930))) ? made(SHAPE(1475), {get(q2_98319, NM(237), SITE(164928))}) : made(SHAPE(650), {get(q2_98319, NM(1002), SITE(164929))}))); copyInto(t251275, o_98322); Value{t251275}; })}; invoke(t251272, NM(910), SITE(164931), t251273, uint32_t(5)); }); });
return undefined;
}
// back 159028
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value p_98671 = c[0]; Value w_98672 = c[1]; Value h4_98673 = c[2]; 
return ({ const Value t252117[] = {p_98671, w_98672, h4_98673, made(SHAPE(2583), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5119, undefined, t252117, uint32_t(4)); });
}
// car3 159109
Value f18694(Value q2_98699, Value p_98700, double a2_98702) { Globals& G = *now_; 
return ({ const Value t252209 = get(q2_98699, NM(1695), SITE(165307)); truthy(t252209) ? t252209 : ({ const Value t252208[] = {p_98700, get(q2_98699, NM(825), SITE(165308)), Value(a2_98702)}; call(G.auto_5109, undefined, t252208, uint32_t(3)); }); });
}
// sum4 159768
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98998 = c[0]; 
return (truthy(get(c2_98998, NM(457), SITE(165726))) ? ({ Value t253071 = (truthy(get(c2_98998, NM(1999), SITE(165722))) ? TX(4437) : TX(26)); add(t253071, ({ const Value t253070[] = {get(c2_98998, NM(457), SITE(165723))}; call(G.___5141, undefined, t253070, uint32_t(1)); })); }) : (truthy(get(c2_98998, NM(1909), SITE(165725))) ? add(TX(4436), ({ const Value t253072[] = {get(c2_98998, NM(1909), SITE(165724))}; call(G.___5141, undefined, t253072, uint32_t(1)); })) : TX(26)));
}
// function 160210
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     const Value t253901 = listOf(c[0]); Value to_99171 = element(t253901, 0.0); Value a2_99172 = element(t253901, 1.0); Value b_99173 = element(t253901, 2.0); 
return glue({TX(16093), to_99171, TX(16094), ({ const Value t253902[] = {b_99173}; call(G.h3_5140, undefined, t253902, uint32_t(1)); }), TX(14640), ({ const Value t253903[] = {a2_99172}; call(G.h3_5140, undefined, t253903, uint32_t(1)); }), TX(4477)});
}
// function 160488
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99361 = c[0]; 
return Value(({ Value t254502 = get(c2_99361, NM(92), SITE(167236)); equal(t254502, get(G.S36_5175, NM(92), SITE(167237))); }));
}
// function 160592
Value w19004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254530 = G.fresh3_5191; invoke(t254530, NM(497), SITE(167273), nullptr, uint32_t(0)); });
}
// function 160951
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value t_99398 = c[0]; Value k_99399 = c[1]; 
Value r_99400 = get(G.S36_5175, NM(311), SITE(167469));
if (truthy(({ const Value t254787 = ({ const Value t254786 = r_99400; !truthy(t254786) ? t254786 : Value(less(get(t_99398, NM(1717), SITE(167470)), Value(1.0), 3)); }); !truthy(t254787) ? t254787 : Value(less(get(t_99398, NM(1717), SITE(167471)), Value(3.0), 2)); }))) {
{
Value q2_99401 = ({ const Value t254789 = r_99400; Value t254788 = get(t254789, NM(3846), SITE(167472)); if (!truthy(t254788)) { t254788 = listed({({ const Value t254790[] = {get(r_99400, NM(962), SITE(167474)), Value(10.0), Value(3.0)}; construct(G.Tape_4120, t254790, uint32_t(3)); }), ({ const Value t254791[] = {get(r_99400, NM(28), SITE(167475)), Value(20.0), Value(0.0)}; construct(G.Tape_4120, t254791, uint32_t(3)); }), ({ const Value t254792[] = {get(r_99400, NM(1785), SITE(167476)), Value(20.0), Value(2.0)}; construct(G.Tape_4120, t254792, uint32_t(3)); })}); set(t254789, NM(3846), t254788, SITE(167473)); } t254788; });
(void)({ const Value t254793 = element(q2_99401, 0.0); ({ const Value t254794[] = {get(t_99398, NM(25), SITE(167477)), get(t_99398, NM(1716), SITE(167478)), Value(1400.0)}; invoke(t254793, NM(437), SITE(167479), t254794, uint32_t(3)); }); });
(void)({ const Value t254795 = element(q2_99401, 1.0); ({ const Value t254796[] = {get(t_99398, NM(25), SITE(167480)), get(t_99398, NM(28), SITE(167481)), Value(2800.0)}; invoke(t254795, NM(437), SITE(167482), t254796, uint32_t(3)); }); });
(void)({ const Value t254797 = element(q2_99401, 2.0); ({ const Value t254798[] = {get(t_99398, NM(25), SITE(167483)), get(t_99398, NM(522), SITE(167484)), Value(2800.0)}; invoke(t254797, NM(437), SITE(167485), t254798, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161133
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value e_99418 = c[0]; 
if (truthy(({ const Value t254867 = ({ const Value t254863 = get(e_99418, NM(3357), SITE(167542)); ({ const Value t254864[] = {TX(16300)}; invoke(t254863, NM(3358), SITE(167543), t254864, uint32_t(1)); }); }); truthy(t254867) ? t254867 : Value((({ Value t254866 = ({ const Value t254865 = global(NM(1009), SITE(167544)); invoke(t254865, NM(919), SITE(167545), nullptr, uint32_t(0)); }); (num(t254866) - num(G.tapped_5212)); }) < 50.0)); }))) {
return undefined;
}
Value to_99419 = null; double d_99420 = 26.0;
for (Walk t254868(({ const Value t254869 = global(NM(31), SITE(167546)); ({ const Value t254870[] = {TX(16301)}; invoke(t254869, NM(2267), SITE(167547), t254870, uint32_t(1)); }); })); t254868.next();) { Value c2_99421 = t254868.now();
{
if (truthy(({ const Value t254871 = get(c2_99421, NM(931), SITE(167548)); truthy(t254871) ? t254871 : get(c2_99421, NM(2285), SITE(167549)); }))) {
continue;
}
Value r_99422 = ({ const Value t254872 = c2_99421; invoke(t254872, NM(36), SITE(167550), nullptr, uint32_t(0)); }); double q2_99423 = ({ double t254879 = ({ double t254875 = ({ Value t254873 = get(r_99422, NM(37), SITE(167551)); (num(t254873) - num(get(e_99418, NM(2426), SITE(167552)))); }); Jmax(Jmax(t254875, 0.0), ({ Value t254874 = get(e_99418, NM(2426), SITE(167553)); (num(t254874) - num(get(r_99422, NM(272), SITE(167554)))); })); }); Jhypot(t254879, ({ double t254878 = ({ Value t254876 = get(r_99422, NM(38), SITE(167555)); (num(t254876) - num(get(e_99418, NM(2250), SITE(167556)))); }); Jmax(Jmax(t254878, 0.0), ({ Value t254877 = get(e_99418, NM(2250), SITE(167557)); (num(t254877) - num(get(r_99422, NM(1793), SITE(167558)))); })); })); });
if ((q2_99423 < d_99420)) {
{
(void)(d_99420 = q2_99423);
(void)(to_99419 = c2_99421);
}
}
}
}
if (truthy(to_99419)) {
{
(void)({ const Value t254880 = e_99418; invoke(t254880, NM(2251), SITE(167559), nullptr, uint32_t(0)); });
(void)({ const Value t254881 = to_99419; ({ const Value t254882[] = {({ const Value t254883[] = {TX(4448), made(SHAPE(2631), {get(e_99418, NM(2252), SITE(167560)), get(e_99418, NM(2426), SITE(167561)), get(e_99418, NM(2250), SITE(167562)), get(e_99418, NM(2424), SITE(167563)), Value(true)})}; construct(global(NM(2429), SITE(167564)), t254883, uint32_t(2)); })}; invoke(t254881, NM(2431), SITE(167565), t254882, uint32_t(1)); }); });
}
}
return undefined;
}
// horn2 161202
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value v_99428 = c[0]; 
if (equal(v_99428, G.honking_5241)) {
return undefined;
}
Value none2_99429 = ({ const Value t254914 = v_99428; !truthy(t254914) ? t254914 : ({ Value t254910; t254910 = ({ const Value t254912 = ({ const Value t254911 = G.hornBook_5243; if (t254911.none()) goto L254909; get(t254911, NM(1375), SITE(167598)); }); if (t254912.none()) goto L254909; element(t254912, ({ const Value t254913[] = {get(G.S36_5175, NM(92), SITE(167599))}; call(G.bodyOf_160, undefined, t254913, uint32_t(1)); })); }); L254909: t254910; }); });
if (truthy(({ Value t254916; t254916 = ({ const Value t254917 = none2_99429; if (t254917.none()) goto L254915; get(t254917, NM(60), SITE(167600)); }); L254915: t254916; }))) {
(void)({ const Value t254918[] = {get(none2_99429, NM(60), SITE(167601)), TX(26), Value(2200.0)}; call(G.say3_6436, undefined, t254918, uint32_t(3)); });
}
(void)(G.honking_5241 = v_99428);
(void)({ const Value t254919 = G.host3_5156; ({ const Value t254920[] = {TX(2576), made(SHAPE(993), {Value(75.0), Value(num(v_99428))})}; invoke(t254919, NM(2207), SITE(167602), t254920, uint32_t(2)); }); });
(void)({ Value t254922; t254922 = ({ const Value t254923 = G.tour_5348; if (t254923.none()) goto L254921; const Value t254924 = get(t254923, NM(764), SITE(167603)); if (t254924.none()) goto L254921; ({ const Value t254925[] = {v_99428}; call(t254924, t254923, t254925, uint32_t(1)); }); }); L254921: t254922; });
return undefined;
}
// easy 161343
Value w19080(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5175, NM(2217), SITE(167693)), NM(488), SITE(167694)), Value(2.0), 0));
}
// function 161898
Value w19235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255949 = G.pa_5157; ({ const Value t255950[] = {Value(2.0), TX(16235)}; invoke(t255949, NM(947), SITE(168558), t255950, uint32_t(2)); }); });
}
// function 162066
Value w19249(const Call& c) { Globals& G = *now_; (void)c;     Value e_99639 = c[0]; 
if (truthy(get(get(get(e_99639, NM(3357), SITE(168589)), NM(2256), SITE(168590)), NM(2266), SITE(168591)))) {
{
(void)({ Value t255974 = G.S36_5175; ({ const Value t255973 = get(get(get(e_99639, NM(3357), SITE(168592)), NM(2256), SITE(168593)), NM(2266), SITE(168594)); set(t255974, NM(2266), t255973, SITE(168595)); t255973; }); });
(void)({ const Value t255975 = G.store4_4106; ({ const Value t255976[] = {TX(16714), get(G.S36_5175, NM(2266), SITE(168596))}; invoke(t255975, NM(162), SITE(168597), t255976, uint32_t(2)); }); });
(void)f5693();
}
}
return undefined;
}
// point 162326
Value w19301(const Call& c) { Globals& G = *now_; (void)c;     Value e_99676 = c[0]; 
(void)({ Value t256135; t256135 = ({ const Value t256137 = ({ const Value t256136 = G.focusOn_5361; if (t256136.none()) goto L256134; get(t256136, NM(43), SITE(168733)); }); ({ const Value t256138[] = {TX(84)}; invoke(t256137, NM(2272), SITE(168734), t256138, uint32_t(1)); }); }); L256134: t256135; });
(void)(G.focusOn_5361 = e_99676);
if (truthy(e_99676)) {
{
(void)({ const Value t256139 = get(e_99676, NM(43), SITE(168735)); ({ const Value t256140[] = {TX(84)}; invoke(t256139, NM(437), SITE(168736), t256140, uint32_t(1)); }); });
(void)({ const Value t256141 = e_99676; ({ const Value t256142[] = {made(SHAPE(2533), {Value(true)})}; invoke(t256141, NM(3228), SITE(168737), t256142, uint32_t(1)); }); });
(void)({ const Value t256143 = e_99676; ({ const Value t256144[] = {made(SHAPE(2126), {TX(13402), TX(13402)})}; invoke(t256143, NM(3367), SITE(168738), t256144, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162388
Value w19330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5249, undefined, nullptr, uint32_t(0));
}
// aBoost 162457
Value w19355(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5175, NM(1000), SITE(168826)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5262, undefined, nullptr, uint32_t(0));
} else {
(void)f5682(Value(true));
}
return undefined;
}
// function 163023
Value w19367(const Call& c) { (void)c;     Value q2_99731 = c[0]; 
return (truthy(({ Value t256340; t256340 = ({ const Value t256341 = get(q2_99731, NM(1453), SITE(168917)); if (t256341.none()) goto L256339; get(t256341, NM(2300), SITE(168918)); }); L256339: t256340; })) ? get(get(get(q2_99731, NM(1453), SITE(168911)), NM(460), SITE(168912)), NM(941), SITE(168913)) : get(get(get(q2_99731, NM(64), SITE(168914)), NM(460), SITE(168915)), NM(941), SITE(168916)));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f44, "townfolk.js:64 arm3"},
{(const void*)f48, "flow.js:11 lone"},
{(const void*)w188, "germanydom.js:26 function"},
{(const void*)w306, "road.js:138 function"},
{(const void*)w333, "road.js:27 function"},
{(const void*)f401, "road.js:209 ahead2"}, {(const void*)w401, "road.js:209 ahead2"},
{(const void*)w404, "road.js:211 seek"},
{(const void*)w405, "road.js:211 z"},
{(const void*)f634, "fauna.js:194 hump2"},
{(const void*)f649, "fauna.js:273 fowl"},
{(const void*)w677, "wildkin.js:56 function"},
{(const void*)w735, "stationroom.js:81 function"},
{(const void*)w843, "restplace.js:78 function"},
{(const void*)w887, "stationlocal.js:69 function"},
{(const void*)w967, "stationlocal.js:121 function"},
{(const void*)g1090, "stationwild.js:30 function"}, {(const void*)w1090, "stationwild.js:30 function"},
{(const void*)w1095, "stationwild.js:30 function"},
{(const void*)w1117, "stationwild.js:39 function"},
{(const void*)g1159, "stationwild.js:57 function"}, {(const void*)w1159, "stationwild.js:57 function"},
{(const void*)g1177, "stationwild.js:62 function"}, {(const void*)w1177, "stationwild.js:62 function"},
{(const void*)g1341, "stationplays.js:62 walkies"}, {(const void*)w1341, "stationplays.js:62 walkies"},
{(const void*)f1345, "stationmoon.js:11 A3"},
{(const void*)g1364, "stationmoon.js:19 function"}, {(const void*)w1364, "stationmoon.js:19 function"},
{(const void*)f1518, "carpipes.js:41 plate"},
{(const void*)w1645, "carart.js:1463 function"},
{(const void*)f1703, "weather.js:182 sunAt"},
{(const void*)w1815, "roadpaint.js:48 function"},
{(const void*)w1881, "roadpaint.js:108 function"},
{(const void*)f1935, "roadview.js:232 rainbow"},
{(const void*)f1978, "roadview.js:367 r"},
{(const void*)f2079, "roadview.js:580 at14"},
{(const void*)w2117, "roadview.js:641 function"},
{(const void*)f2146, "roadview.js:705 span6"},
{(const void*)f2188, "roadview.js:181 go4"},
{(const void*)f2206, "roadview.js:260 clearOf"}, {(const void*)w2206, "roadview.js:260 clearOf"},
{(const void*)f2223, "roadview.js:275 standing3"},
{(const void*)w2241, "roadview.js:549 function"},
{(const void*)w2265, "roadview.js:743 function"},
{(const void*)f2566, "africaview.js:123 T4"},
{(const void*)w2691, "asiaview.js:394 function"},
{(const void*)w2777, "africaplaces.js:93 function"},
{(const void*)f2874, "floridaplaces.js:82 over14"}, {(const void*)w2874, "floridaplaces.js:82 over14"},
{(const void*)w2886, "floridaplaces.js:116 function"},
{(const void*)f3061, "mooncity.js:147 rockAt"},
{(const void*)f3073, "mooncity.js:175 r"},
{(const void*)f3078, "mooncity.js:179 bridge"},
{(const void*)w3103, "mooncity.js:199 function"},
{(const void*)f3108, "mooncity.js:211 shell"},
{(const void*)w3147, "moonsky.js:16 function"},
{(const void*)f3177, "moonlockview.js:51 live"},
{(const void*)f3222, "moonrest.js:12 lockhouse"}, {(const void*)w3222, "moonrest.js:12 lockhouse"},
{(const void*)f3239, "dreamview.js:34 span6"},
{(const void*)w3252, "dreamview.js:56 much"},
{(const void*)f3275, "dreamview.js:172 own8"},
{(const void*)f3329, "japantokyo.js:44 planned"},
{(const void*)w3371, "japantokyo.js:134 function"},
{(const void*)f3493, "japansights.js:59 templegate"}, {(const void*)w3493, "japansights.js:59 templegate"},
{(const void*)w3602, "coarse.js:53 function"},
{(const void*)f3607, "coarse.js:74 farms"},
{(const void*)w3727, "mend.js:14 function"},
{(const void*)w3966, "meet.js:42 function"},
{(const void*)w4167, "solid.js:34 function"},
{(const void*)f4232, "solid.js:72 first3"},
{(const void*)f4244, "solid.js:80 U2"},
{(const void*)f4265, "solid.js:106 ink"},
{(const void*)w4302, "traffic.js:27 function"},
{(const void*)w4304, "traffic.js:27 function"},
{(const void*)w4312, "traffic.js:43 plate4"},
{(const void*)w4511, "ground.js:20 slowed"},
{(const void*)w4512, "ground.js:22 function"},
{(const void*)w4720, "career.js:390 function"},
{(const void*)f4779, "career.js:691 drawThem"},
{(const void*)w4808, "career.js:788 function"},
{(const void*)w4910, "shoprudy.js:31 function"},
{(const void*)w4930, "shoprudy.js:39 function"},
{(const void*)w4937, "shoprudy.js:39 function"},
{(const void*)w4957, "shopcar.js:48 function"},
{(const void*)w5053, "shopollie.js:73 function"},
{(const void*)f5108, "shopdrive.js:35 f3"},
{(const void*)w5136, "shopdrive.js:50 function"},
{(const void*)w5424, "shopacts.js:23 function"},
{(const void*)w5448, "shopacts.js:54 at"},
{(const void*)w5449, "shopacts.js:56 function"},
{(const void*)f5480, "shopacts.js:94 bottle"},
{(const void*)f5592, "shopbig.js:22 home"},
{(const void*)f5656, "main.js:88 sets"}, {(const void*)w5656, "main.js:88 sets"},
{(const void*)w5742, "report.js:14 open"},
{(const void*)w5902, "draw.js:111 function"},
{(const void*)w5916, "draw.js:151 berth"},
{(const void*)w6062, "dials2.js:217 max"},
{(const void*)w6185, "dials.js:67 poly"},
{(const void*)w6211, "dials.js:111 oilT"},
{(const void*)w6251, "dials.js:211 live"},
{(const void*)w6344, "dials.js:374 T"},
{(const void*)w6355, "dials.js:381 live"},
{(const void*)w6356, "dials.js:381 function"},
{(const void*)w6507, "water.js:83 view"},
{(const void*)w6630, "germanydom.js:56 cab"},
{(const void*)w6688, "alpsview.js:61 function"},
{(const void*)w6712, "alpsview.js:89 dam"},
{(const void*)w6776, "germanysights.js:11 afloat"},
{(const void*)w6832, "germanysights.js:131 interchange"},
{(const void*)w6869, "germanyland.js:25 function"},
{(const void*)w6872, "germanyland.js:26 function"},
{(const void*)w6903, "germanyland.js:67 sure"},
{(const void*)w6908, "germanyland.js:70 function"},
{(const void*)w6927, "germanyland.js:161 dug"},
{(const void*)w6956, "germanyregions.js:75 function"},
{(const void*)w6958, "germanylittles.js:4 warm2"},
{(const void*)w6975, "germanylittles.js:30 fishvan"},
{(const void*)w6980, "germanylittles.js:41 pickers"},
{(const void*)w7132, "roaddrivers.js:77 drive"},
{(const void*)w7145, "roadfast.js:23 good"},
{(const void*)w7229, "roadsolid.js:34 constructor"},
{(const void*)w7232, "roadsolid.js:39 ours"},
{(const void*)w7246, "roadroom.js:17 z"},
{(const void*)w7347, "traffic.js:151 function"},
{(const void*)w7515, "wildkin.js:8 trace"},
{(const void*)w7551, "roadside.js:13 paved"},
{(const void*)w7600, "roadyard.js:14 tarmac"},
{(const void*)w7737, "stationlocal.js:5 steps"},
{(const void*)g7819, "stationplays.js:83 function"}, {(const void*)w7819, "stationplays.js:83 function"},
{(const void*)g7831, "stationplays.js:90 function"}, {(const void*)w7831, "stationplays.js:90 function"},
{(const void*)g7878, "stationplays.js:117 function"}, {(const void*)w7878, "stationplays.js:117 function"},
{(const void*)w8016, "stationlife.js:175 function"},
{(const void*)w8044, "stationlife.js:210 indoors"},
{(const void*)w8058, "stationlife.js:222 toner"},
{(const void*)w8158, "africabeasts.js:8 net"},
{(const void*)w8175, "roadherd.js:21 begin"},
{(const void*)w8207, "carforms.js:378 function"},
{(const void*)w8227, "paint.js:79 function"},
{(const void*)w8259, "carart.js:1164 function"},
{(const void*)w8335, "shopthings.js:1 clutch"},
{(const void*)w8344, "shopthings.js:1 extinguisher"},
{(const void*)w8522, "cloudpaint.js:163 function"},
{(const void*)w8634, "wild.js:65 paper"},
{(const void*)w8757, "weatherview.js:186 litter"},
{(const void*)w8853, "shopthings.js:134 torquecase"},
{(const void*)w8862, "shopthings.js:140 brick"},
{(const void*)w8911, "shopwrecks.js:108 still"},
{(const void*)w8955, "light.js:10 function"},
{(const void*)w9071, "index.js:1 LANDS"},
{(const void*)w9193, "alpsland.js:5 lago"},
{(const void*)w9198, "alpsland.js:10 lake2"},
{(const void*)w9214, "alpsland.js:24 share"},
{(const void*)w9235, "alpsland.js:81 ashore"},
{(const void*)w9237, "alpsland.js:82 function"},
{(const void*)w9327, "alps.js:21 snow"},
{(const void*)w9378, "nevadaview.js:33 prickly"},
{(const void*)w9400, "nevadaview.js:139 cars"},
{(const void*)w9526, "nevadaland.js:18 highland"},
{(const void*)w9571, "nevadaland.js:139 function"},
{(const void*)w9673, "nevadasights.js:42 function"},
{(const void*)w9736, "nevadasights.js:119 granitecape"},
{(const void*)w9752, "nevadasights.js:135 smelter"},
{(const void*)w9770, "nevadasights.js:155 function"},
{(const void*)w9773, "nevadasights.js:159 grainbins"},
{(const void*)w9785, "nevadalittles.js:10 byWater"},
{(const void*)w9800, "nevadalittles.js:22 tent"},
{(const void*)w9877, "nevadalittles.js:124 kayaks"},
{(const void*)w9997, "nevadacity.js:146 LIGHTS"},
{(const void*)w10038, "africaplants.js:20 palm2"},
{(const void*)w10059, "africaplants.js:32 sausage"},
{(const void*)w10364, "africamarket.js:33 pots"},
{(const void*)w10406, "asiaview.js:13 lines"},
{(const void*)w10475, "asiaview.js:233 buddha"},
{(const void*)w10637, "asiaplaces.js:201 palmmill"},
{(const void*)w10713, "africaplaces.js:126 whales"},
{(const void*)w10794, "africaplaces.js:221 griot"},
{(const void*)w10799, "africaplaces.js:229 woolmules"},
{(const void*)w10807, "africa.js:8 function"},
{(const void*)w10826, "africa.js:32 byCape"},
{(const void*)w10865, "africa.js:166 species"},
{(const void*)w10903, "asiabazaar.js:32 function"},
{(const void*)w10925, "asiabazaar.js:58 function"},
{(const void*)w10987, "asia.js:144 function"},
{(const void*)f11243, "floridaplaces.js:167 f3"},
{(const void*)w11401, "florida.js:5 day15"},
{(const void*)w11447, "florida.js:89 function"},
{(const void*)w11676, "mooncity.js:16 a"},
{(const void*)w11751, "moonlockview.js:21 stage"},
{(const void*)w11804, "moonsights.js:34 function"},
{(const void*)f11869, "dreamview.js:93 f3"}, {(const void*)w11869, "dreamview.js:93 f3"},
{(const void*)w11881, "dreamview.js:109 function"},
{(const void*)w11975, "japankit.js:50 plate3"},
{(const void*)w12021, "japankit.js:120 snowOn2"},
{(const void*)w12027, "japankit.js:185 fadeAt"},
{(const void*)f12092, "japansights.js:7 at14"},
{(const void*)w12155, "japanplaces.js:63 squidboats"},
{(const void*)w12197, "japanlittles.js:4 P28"},
{(const void*)w12298, "japanlittles.js:124 tsunamisign"},
{(const void*)w12351, "japanview.js:37 resting"},
{(const void*)w12430, "stamps.js:24 function"},
{(const void*)w12463, "gallery.js:4 function"},
{(const void*)f12511, "rails.js:77 panes5"},
{(const void*)w12520, "portal.js:10 over17"},
{(const void*)w12563, "sites.js:54 palm"},
{(const void*)w12583, "sites.js:90 build"},
{(const void*)f12687, "moon.js:44 pt"}, {(const void*)w12687, "moon.js:44 pt"},
{(const void*)w12774, "moon.js:115 function"},
{(const void*)w12776, "moon.js:115 function"},
{(const void*)w12947, "form3.js:42 taper2"},
{(const void*)w13037, "tokyo.js:7 function"},
{(const void*)f13116, "scene.js:82 freeOf"},
{(const void*)w13240, "scene.js:190 sg"},
{(const void*)w13251, "scene.js:205 function"},
{(const void*)w13257, "scene.js:213 function"},
{(const void*)w13283, "scene.js:244 W8"},
{(const void*)w13318, "scene.js:291 mid4"},
{(const void*)w13330, "sky.js:35 got"},
{(const void*)w13420, "traffic.js:74 back"},
{(const void*)w13426, "traffic.js:84 nose"},
{(const void*)w13430, "traffic.js:92 nose"},
{(const void*)w13584, "traffic.js:366 first"},
{(const void*)w13594, "traffic.js:400 face"},
{(const void*)w13981, "street.js:13 under5"},
{(const void*)f14011, "street.js:292 g"},
{(const void*)w14028, "street.js:445 front"},
{(const void*)w14067, "icons.js:80 front"},
{(const void*)f14097, "icons.js:443 s2"},
{(const void*)w14183, "cars2.js:76 draw"},
{(const void*)w14267, "hoods.js:40 draw"},
{(const void*)w14579, "view.js:4 gl2"},
{(const void*)w14656, "view.js:127 farSpot"},
{(const void*)w14718, "clocks.js:211 function"},
{(const void*)w14733, "clocks.js:227 function"},
{(const void*)w14765, "clocks.js:318 show"},
{(const void*)w14845, "street.js:60 also"},
{(const void*)w14896, "cars2.js:21 door"},
{(const void*)w14928, "cab.js:32 tone"},
{(const void*)w15013, "scene.js:145 clap"},
{(const void*)w15025, "scene.js:158 constructor"},
{(const void*)w15042, "scene.js:250 clip"},
{(const void*)w15094, "scene.js:411 step"},
{(const void*)w15166, "crash.js:18 follow"},
{(const void*)w15182, "crash.js:84 crush"},
{(const void*)f15236, "ride.js:61 tone3"}, {(const void*)w15236, "ride.js:61 tone3"},
{(const void*)w15369, "garage.js:87 saw"},
{(const void*)w15373, "rival.js:5 along2"},
{(const void*)w15477, "crowd.js:289 function"},
{(const void*)w15581, "surroundlife.js:104 function"},
{(const void*)w15640, "surroundlife.js:167 function"},
{(const void*)w15694, "surroundlife.js:210 function"},
{(const void*)w15748, "surround.js:69 function"},
{(const void*)w15936, "station.js:9 lim5"},
{(const void*)w15976, "station.js:107 C5"},
{(const void*)w16002, "station.js:148 hush"},
{(const void*)w16035, "station.js:213 function"},
{(const void*)w16072, "radio.js:52 build"},
{(const void*)g16086, "announcer.js:38 open10"}, {(const void*)w16086, "announcer.js:38 open10"},
{(const void*)w16196, "stage.js:145 function"},
{(const void*)w16439, "pad.js:11 codes"},
{(const void*)w16588, "career.js:283 function"},
{(const void*)w16630, "career.js:430 function"},
{(const void*)w16686, "career.js:464 text"},
{(const void*)w16714, "career.js:513 shift"},
{(const void*)w16779, "career.js:571 function"},
{(const void*)w16900, "career.js:926 function"},
{(const void*)f17027, "careerrun.js:58 sum5"},
{(const void*)w17110, "shoprudy.js:74 function"},
{(const void*)w17155, "shopmarta.js:39 function"},
{(const void*)w17289, "shopollie.js:104 function"},
{(const void*)w17465, "shopdrive.js:67 function"},
{(const void*)w17527, "shophome.js:91 function"},
{(const void*)w17541, "shophome.js:97 function"},
{(const void*)w17547, "shophome.js:100 function"},
{(const void*)w17557, "shophome.js:123 hired"},
{(const void*)w17607, "shophome.js:146 function"},
{(const void*)w17726, "shopshed.js:178 function"},
{(const void*)w17747, "shopacts.js:8 S21"},
{(const void*)w17763, "shopacts.js:169 function"},
{(const void*)w17817, "shoplife.js:28 function"},
{(const void*)w17822, "shoplife.js:30 at"},
{(const void*)w18064, "shop.js:93 function"},
{(const void*)w18108, "shopview.js:26 function"},
{(const void*)w18115, "shopview.js:33 job"},
{(const void*)w18208, "shopbig.js:61 start"},
{(const void*)w18251, "firstplaces.js:7 function"},
{(const void*)w18253, "firstplaces.js:12 hen"},
{(const void*)w18352, "firstevening.js:28 inked"},
{(const void*)w18357, "firstevening.js:29 function"},
{(const void*)w18406, "firstevening.js:140 plant"},
{(const void*)w18449, "firstevening.js:179 function"},
{(const void*)w18501, "tin.js:78 function"},
{(const void*)w18530, "tin.js:115 grip"},
{(const void*)w18558, "lastweek.js:69 function"},
{(const void*)w18578, "weekcard.js:27 auto"},
{(const void*)w18679, "weekcard.js:121 back"},
{(const void*)f18694, "weekcard.js:131 car3"},
{(const void*)w18813, "careerview.js:62 sum4"},
{(const void*)w18905, "careerview.js:177 function"},
{(const void*)w18998, "main.js:52 function"},
{(const void*)w19004, "main.js:80 function"},
{(const void*)w19026, "main.js:161 function"},
{(const void*)w19039, "main.js:209 function"},
{(const void*)w19054, "main.js:224 horn2"},
{(const void*)w19080, "main.js:242 easy"},
{(const void*)w19235, "main.js:369 function"},
{(const void*)w19249, "main.js:390 function"},
{(const void*)w19301, "main.js:434 point"},
{(const void*)w19330, "main.js:442 function"},
{(const void*)w19355, "main.js:450 aBoost"},
{(const void*)w19367, "main.js:581 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
