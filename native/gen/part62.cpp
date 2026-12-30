#include "game.hpp"
// cell3 408
Value f5(Value c2_7042, Value w_7038, Value x_7031) { 
return ((less(c2_7042, TX(10), 3) && less(c2_7042, TX(13), 2)) ? w_7038 : get(({ const Value t55 = x_7031; ({ const Value t56[] = {c2_7042}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// function 8552
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7104 = element(t148, 0.0); Value p_7105 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7105, Value(0.0), 1) && less(p_7105, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_233, k_7104); });
}
// function 9373
Value w43(const Call& c) { (void)c;     Value q2_7315 = c[0]; 
return Value((equal(get(q2_7315, NM(56), SITE(329)), TX(40)) || equal(get(q2_7315, NM(56), SITE(330)), TX(41))));
}
// function 19359
Value w345(const Call& c) { (void)c;     Value q2_9737 = c[0]; 
return element(q2_9737, 0.0);
}
// driver 21192
Value f500(Value o_10531, Value k_10532, Value T4_10533, Value rnd5_10534) { Globals& G = *now_; 
Value c2_10535 = ({ const Value t6479 = ({ const Value t6478 = element(G.CAN_757, k_10532); truthy(t6478) ? t6478 : ({ Value t6477 = G.CAN_757; element(t6477, get(o_10531, NM(135), SITE(4337))); }); }); truthy(t6479) ? t6479 : get(G.CAN_757, NM(592), SITE(4338)); }); Value heavy_10536 = ({ const Value t6480 = G.HEAVY_758; ({ const Value t6481[] = {k_10532}; invoke(t6480, NM(57), SITE(4339), t6481, uint32_t(1)); }); }); Value O2_10537 = (truthy(heavy_10536) ? get(T4_10533, NM(593), SITE(4340)) : get(T4_10533, NM(479), SITE(4341))); double q2_10538 = Jmax((-2.2), num(({ const Value t6482[] = {rnd5_10534}; call(G.bell_766, undefined, t6482, uint32_t(1)); })));
(void)({ const Value t6483 = element(c2_10535, 0.0); set(o_10531, NM(594), t6483, SITE(4342)); t6483; });
(void)({ const double t6484 = (num(element(c2_10535, 1.0)) / 3.6); set(o_10531, NM(13), Value(t6484), SITE(4343)); t6484; });
(void)({ const double t6490 = (num(({ const Value t6489 = ({ const Value t6488 = ({ Value t6486; t6486 = ({ const Value t6487 = get(T4_10533, NM(595), SITE(4344)); if (t6487.none()) goto L6485; element(t6487, k_10532); }); L6485: t6486; }); truthy(t6488) ? t6488 : element(G.CAP_759, k_10532); }); truthy(t6489) ? t6489 : Value((num(element(c2_10535, 1.0)) * 0.97)); })) / 3.6); set(o_10531, NM(596), Value(t6490), SITE(4345)); t6490; });
(void)({ const Value t6491 = heavy_10536; set(o_10531, NM(593), t6491, SITE(4346)); t6491; });
(void)({ const double t6494 = ({ Value t6493 = get(o_10531, NM(596), SITE(4347)); Jmin(num(t6493), (num(({ Value t6492 = element(c2_10535, 2.0); add(t6492, Value(((num(element(c2_10535, 3.0)) * ((q2_10538 > 0.0) ? 1.12 : 0.9)) * q2_10538))); })) / 3.6)); }); set(o_10531, NM(470), Value(t6494), SITE(4348)); t6494; });
if (truthy(({ const Value t6495 = get(T4_10533, NM(597), SITE(4349)); !truthy(t6495) ? t6495 : Value(!truthy(heavy_10536)); }))) {
(void)({ const double t6498 = ({ Value t6497 = get(o_10531, NM(470), SITE(4350)); Jmax(num(t6497), ({ Value t6496 = get(o_10531, NM(596), SITE(4351)); Jmin(num(t6496), (num(get(T4_10533, NM(597), SITE(4352))) / 3.6)); })); }); set(o_10531, NM(470), Value(t6498), SITE(4353)); t6498; });
}
(void)({ const Value t6503 = ({ const Value t6499[] = {({ Value t6502 = element(O2_10537, 0.0); add(t6502, Value(({ Value t6501 = element(O2_10537, 1.0); (num(t6501) * num(({ const Value t6500[] = {rnd5_10534}; call(G.bell_766, undefined, t6500, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10537, 2.0)}; call(G.clamp4_222, undefined, t6499, uint32_t(3)); }); set(o_10531, NM(479), t6503, SITE(4354)); t6503; });
(void)({ const double t6505 = (truthy(heavy_10536) ? 1.0 : ({ double t6504 = (1.1 + Jmin(1.2, (num(get(o_10531, NM(594), SITE(4355))) / 220.0))); (t6504 + (0.3 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0))))); })); set(o_10531, NM(598), Value(t6505), SITE(4356)); t6505; });
(void)({ const double t6506 = (truthy(heavy_10536) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(599), Value(t6506), SITE(4357)); t6506; });
(void)({ const double t6507 = (truthy(heavy_10536) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(600), Value(t6507), SITE(4358)); t6507; });
(void)({ const double t6508 = (truthy(heavy_10536) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10534, undefined, nullptr, uint32_t(0)))))); set(o_10531, NM(303), Value(t6508), SITE(4359)); t6508; });
(void)({ const double t6509 = 4.6; set(o_10531, NM(84), Value(t6509), SITE(4360)); t6509; });
return o_10531;
}
// steer 22114
Value f501(Value g_10539, Value S37_10540, Value Y_10541, Value dir_10542, double b_10543, Value dt_10544, double pull2_10545, Value a2_10546, Value two7_10547, Value trailer2_10548) { Globals& G = *now_; if (missing(pull2_10545)) pull2_10545 = 0.0; if (missing(a2_10546)) a2_10546 = Value(0.0); if (missing(two7_10547)) two7_10547 = Value(false); if (missing(trailer2_10548)) trailer2_10548 = null; 
double ds_10549 = ((num(S37_10540) - num(get(g_10539, NM(601), SITE(4361)))) * num(dir_10542)); double dy_10550 = ((num(Y_10541) - num(get(g_10539, NM(241), SITE(4362)))) * num(dir_10542));
if (!((std::fabs(ds_10549) < 8.0) && (std::fabs(dy_10550) < 1.6))) {
(void)({ const Value t6510 = global(NM(50), SITE(4363)); ({ const Value t6511[] = {g_10539, made(SHAPE(80), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6510, NM(427), SITE(4364), t6511, uint32_t(2)); }); });
} else {
if (less(dt_10544, Value(0.0), 1)) {
{
if ((ds_10549 >= 0.0)) {
(void)({ const Value t6514 = ({ const Value t6512[] = {Value(({ double t6513 = ((b_10543 * std::sin(num(get(g_10539, NM(602), SITE(4365))))) + dy_10550); std::atan2(t6513, ((b_10543 * std::cos(num(get(g_10539, NM(602), SITE(4366))))) + ds_10549)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6512, uint32_t(3)); }); set(g_10539, NM(602), t6514, SITE(4367)); t6514; });
} else {
(void)({ const Value t6515 = g_10539; const Value t6517 = get(t6515, NM(602), SITE(4368)); const double t6518 = (num(t6517) * std::exp((ds_10549 / 2.0))); set(t6515, NM(602), Value(t6518), SITE(4369)); t6518; });
}
Value vy_10551 = ({ const Value t6519[] = {Value((dy_10550 / num(dt_10544))), Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t6519, uint32_t(3)); }); Value v2_10552 = ({ Value t6521 = get(g_10539, NM(605), SITE(4370)); add(t6521, Value(({ double t6520 = (num(vy_10551) - num(get(g_10539, NM(605), SITE(4371)))); (t6520 * Jmin(1.0, (num(dt_10544) * 12.0))); }))); });
(void)({ const Value t6522 = g_10539; const Value t6524 = get(t6522, NM(606), SITE(4372)); const Value t6525 = add(t6524, Value(({ double t6528 = ({ Value t6527 = ({ const Value t6526[] = {Value(((num(v2_10552) - num(get(g_10539, NM(605), SITE(4373)))) / num(dt_10544))), Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t6526, uint32_t(3)); }); (num(t6527) - num(get(g_10539, NM(606), SITE(4374)))); }); (t6528 * Jmin(1.0, (num(dt_10544) * 10.0))); }))); set(t6522, NM(606), t6525, SITE(4375)); t6525; });
(void)({ const Value t6529 = v2_10552; set(g_10539, NM(605), t6529, SITE(4376)); t6529; });
Value side7_10553 = ({ Value t6531 = get(g_10539, NM(606), SITE(4377)); add(t6531, ({ const Value t6530[] = {Value(pull2_10545), Value((-8.0)), Value(8.0)}; call(G.clamp4_222, undefined, t6530, uint32_t(3)); })); });
(void)({ const Value t6532 = g_10539; const Value t6534 = get(t6532, NM(544), SITE(4378)); const Value t6535 = add(t6534, Value(({ double t6539 = ({ Value t6538 = (truthy(two7_10547) ? Value((-num(({ const Value t6536[] = {Value(std::atan((num(side7_10553) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6536, uint32_t(3)); })))) : ({ const Value t6537[] = {Value((num(side7_10553) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_222, undefined, t6537, uint32_t(3)); })); (num(t6538) - num(get(g_10539, NM(544), SITE(4379)))); }); (t6539 * Jmin(1.0, (num(dt_10544) * (truthy(two7_10547) ? 9.0 : 7.0)))); }))); set(t6532, NM(544), t6535, SITE(4380)); t6535; });
(void)({ const Value t6540 = g_10539; const Value t6542 = get(t6540, NM(604), SITE(4381)); const Value t6543 = add(t6542, Value(({ double t6547 = ({ double t6546 = ({ Value t6545 = ({ const Value t6544[] = {Value((num(a2_10546) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_222, undefined, t6544, uint32_t(3)); }); (num(t6545) * (truthy(two7_10547) ? 0.6 : 1.0)); }); (t6546 - num(get(g_10539, NM(604), SITE(4382)))); }); (t6547 * Jmin(1.0, (num(dt_10544) * 6.0))); }))); set(t6540, NM(604), t6543, SITE(4383)); t6543; });
if (truthy(trailer2_10548)) {
{
double h4_10554 = Jmax(1.0, (b_10543 * 1.8)); double L3_10555 = (num(get(trailer2_10548, NM(58), SITE(4384))) * 0.75); double y12_10556 = ((-std::sin(num(get(g_10539, NM(602), SITE(4385))))) * h4_10554); Value y02_10557 = ({ const Value t6548 = get(g_10539, NM(607), SITE(4386)); !t6548.none() ? t6548 : Value(y12_10556); }); double dh_10558 = ((dy_10550 + y12_10556) - num(y02_10557));
(void)({ const double t6549 = y12_10556; set(g_10539, NM(607), Value(t6549), SITE(4387)); t6549; });
if ((ds_10549 >= 0.0)) {
(void)({ const Value t6552 = ({ const Value t6550[] = {Value(({ double t6551 = ((L3_10555 * std::sin(num(get(g_10539, NM(603), SITE(4388))))) + dh_10558); std::atan2(t6551, ((L3_10555 * std::cos(num(get(g_10539, NM(603), SITE(4389))))) + ds_10549)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6550, uint32_t(3)); }); set(g_10539, NM(603), t6552, SITE(4390)); t6552; });
} else {
(void)({ const Value t6553 = g_10539; const Value t6555 = get(t6553, NM(603), SITE(4391)); const double t6556 = (num(t6555) * std::exp((ds_10549 / 4.0))); set(t6553, NM(603), Value(t6556), SITE(4392)); t6556; });
}
(void)({ const double t6558 = (y12_10556 - (({ double t6557 = std::sin(num(get(g_10539, NM(603), SITE(4393)))); (t6557 * num(get(trailer2_10548, NM(58), SITE(4394)))); }) / 2.0)); set(g_10539, NM(534), Value(t6558), SITE(4395)); t6558; });
}
}
}
}
}
(void)({ const Value t6559 = S37_10540; set(g_10539, NM(601), t6559, SITE(4396)); t6559; });
(void)({ const Value t6560 = Y_10541; set(g_10539, NM(241), t6560, SITE(4397)); t6560; });
return g_10539;
}
// paper 25756
Value w593(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7928 = (num(x_10991) - 0.02); double t7929 = (num(y_10992) - 0.04); f555(Value(t7928), Value(t7929), 0.2, 0.26, ({ const Value t7927[] = {TX(375)}; call(tint4_10983, undefined, t7927, uint32_t(1)); }), undefined, area5_10986); });
}
// boxes 30199
Value f807(Value K_12410, Value i_12411, Value ink_12412, Value level2_12413) { 
const Value t12779 = K_12410; needObject(t12779); Value c2_12414 = get(t12779, NM(128), SITE(8183)); Value world_12415 = get(t12779, NM(119), SITE(8184)); Value css12_12416 = get(t12779, NM(233), SITE(8185)); Value mixc16_12417 = get(t12779, NM(234), SITE(8186)); Value PX_12418 = get(t12779, NM(296), SITE(8187)); Value PY_12419 = get(t12779, NM(297), SITE(8188)); Value f3_12420 = get(t12779, NM(181), SITE(8189)); Value dz_12421 = get(t12779, NM(285), SITE(8190)); Value line8_12422 = get(t12779, NM(48), SITE(8191));
return Value(function(w809, "", 1, {f3_12420, dz_12421, PX_12418, i_12411, PY_12419, K_12410, c2_12414, css12_12416, ink_12412, mixc16_12417, line8_12422, level2_12413, world_12415}, 2));
}
// function 31857
Value w972(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13016 = c[0]; Value i_13017 = c[1]; 
return ({ const Value t14849 = b_13016; ({ const Value t14850[] = {({ Value t14851 = add(get(S37_13013, NM(7), SITE(9442)), Value(1.2)); add(t14851, Value((num(i_13017) * 0.7))); }), get(S37_13013, NM(108), SITE(9443)), made(SHAPE(191), {Value(true)})}; invoke(t14849, NM(918), SITE(9444), t14850, uint32_t(3)); }); });
}
// n 31919
Value w979(const Call& c) { (void)c;     Value S37_13030 = c[0]; 
return ({ const Value t14972 = S37_13030; ({ const Value t14973[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14972, NM(919), SITE(9531), t14973, uint32_t(4)); }); });
}
// function 32102
Value w1005(const Call& c) { (void)c;     Value a2_13087 = c[0]; 
return ({ const Value t15341 = TX(832); set(a2_13087, NM(57), t15341, SITE(9801)); t15341; });
}
// function 32266
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13154 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15697 = d_13154; ({ const Value t15698[] = {add(element(get(S37_13147, NM(322), SITE(10049)), 1.0), Value(7.0)), get(d_13154, NM(108), SITE(10050)), made(SHAPE(181), {Value(0.9)})}; invoke(t15697, NM(918), SITE(10051), t15698, uint32_t(3)); }); })});
(void)({ const bool t15699 = true; set(d_13154, NM(928), Value(t15699), SITE(10052)); t15699; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33026
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13392 = c[0]; 
Value o_13393 = ({ const Value t17425 = S37_13392; ({ const Value t17426[] = {TX(912), TX(12)}; invoke(t17425, NM(920), SITE(11188), t17426, uint32_t(2)); }); }); Value d_13394 = ({ const Value t17427 = S37_13392; ({ const Value t17428[] = {({ const Value t17429 = S37_13392; ({ const Value t17430[] = {TX(1134), TX(956)}; invoke(t17429, NM(919), SITE(11189), t17430, uint32_t(2)); }); }), o_13393}; invoke(t17427, NM(921), SITE(11190), t17428, uint32_t(2)); }); });
(void)({ const Value t17431 = TX(59); set(o_13393, NM(57), t17431, SITE(11191)); t17431; });
(void)({ const Value t17433 = ({ const Value t17432 = TX(735); set(o_13393, NM(113), t17432, SITE(11192)); t17432; }); set(o_13393, NM(458), t17433, SITE(11193)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13393; ({ const Value t17435[] = {get(S37_13392, NM(7), SITE(11194)), get(S37_13392, NM(108), SITE(11195)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(918), SITE(11196), t17435, uint32_t(3)); }); })});
Value p_13395 = (co_await Each{({ const Value t17436[] = {S37_13392, d_13394, Value(1.8)}; call(G.poo_6075, undefined, t17436, uint32_t(3)); })});
(void)({ const bool t17437 = true; set(o_13393, NM(638), Value(t17437), SITE(11197)); t17437; });
(void)(co_await Each{({ const Value t17438 = o_13393; ({ const Value t17439[] = {add(get(S37_13392, NM(7), SITE(11198)), Value(1.6)), get(S37_13392, NM(108), SITE(11199)), made(SHAPE(204), {Value(true)})}; invoke(t17438, NM(918), SITE(11200), t17439, uint32_t(3)); }); })});
Value b_13396 = ({ const Value t17440 = S37_13392; ({ const Value t17441[] = {TX(684), TX(12)}; invoke(t17440, NM(920), SITE(11201), t17441, uint32_t(2)); }); });
(void)({ const Value t17442 = TX(59); set(b_13396, NM(57), t17442, SITE(11202)); t17442; });
(void)({ const Value t17444 = ({ const Value t17443 = TX(59); set(b_13396, NM(113), t17443, SITE(11203)); t17443; }); set(b_13396, NM(458), t17444, SITE(11204)); t17444; });
(void)(co_await Each{({ const Value t17445 = b_13396; ({ const Value t17446[] = {add(get(p_13395, NM(7), SITE(11205)), Value(0.05)), get(S37_13392, NM(108), SITE(11206)), made(SHAPE(204), {Value(true)})}; invoke(t17445, NM(918), SITE(11207), t17446, uint32_t(3)); }); })});
(void)({ const Value t17447 = S37_13392; ({ const Value t17448[] = {TX(984), Value((-24.0)), b_13396}; invoke(t17447, NM(902), SITE(11208), t17448, uint32_t(3)); }); });
(void)({ const double t17449 = 0.0; set(b_13396, NM(458), Value(t17449), SITE(11209)); t17449; });
(void)({ const Value t17450 = ({ 0.0; undefined; }); set(b_13396, NM(57), t17450, SITE(11210)); t17450; });
(void)({ const double t17451 = 0.0; set(p_13395, NM(935), Value(t17451), SITE(11211)); t17451; });
(void)(co_await Each{({ const Value t17452 = b_13396; ({ const Value t17453[] = {TX(926), Value(2.4)}; invoke(t17452, NM(922), SITE(11212), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17454 = b_13396; ({ const Value t17455[] = {TX(765), Value(3.0)}; invoke(t17454, NM(922), SITE(11213), t17455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17456 = S37_13392; ({ const Value t17457[] = {({ const Value t17458 = b_13396; ({ const Value t17459[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17458, NM(922), SITE(11214), t17459, uint32_t(3)); }); }), ({ const Value t17460 = o_13393; ({ const Value t17461[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17460, NM(922), SITE(11215), t17461, uint32_t(3)); }); })}; invoke(t17456, NM(270), SITE(11216), t17457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17462 = S37_13392; ({ const Value t17463[] = {({ const Value t17464 = o_13393; ({ const Value t17465[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17464, NM(924), SITE(11217), t17465, uint32_t(2)); }); }), ({ const Value t17466 = b_13396; ({ const Value t17467[] = {Value((-1.0))}; invoke(t17466, NM(924), SITE(11218), t17467, uint32_t(1)); }); })}; invoke(t17462, NM(270), SITE(11219), t17463, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33705
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13547 = c[0]; 
Value c2_13548 = ({ const Value t18830 = S37_13547; ({ const Value t18831[] = {TX(1159), add(get(S37_13547, NM(7), SITE(12196)), Value(0.6)), add(get(S37_13547, NM(108), SITE(12197)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18830, NM(927), SITE(12198), t18831, uint32_t(4)); }); }); Value a2_13549 = ({ const Value t18832 = S37_13547; ({ const Value t18833[] = {TX(671), TX(12)}; invoke(t18832, NM(920), SITE(12199), t18833, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18834 = a2_13549; ({ const Value t18835[] = {Value((num(get(S37_13547, NM(7), SITE(12200))) - 0.8)), get(S37_13547, NM(108), SITE(12201))}; invoke(t18834, NM(918), SITE(12202), t18835, uint32_t(2)); }); })});
(void)({ const double t18836 = 1.0; set(a2_13549, NM(114), Value(t18836), SITE(12203)); t18836; });
(void)(co_await Each{({ const Value t18837 = a2_13549; ({ const Value t18838[] = {TX(180), Value(4.0)}; invoke(t18837, NM(922), SITE(12204), t18838, uint32_t(2)); }); })});
Value l_13550 = Value(array());
{ double i_13551 = 0.0;
for (; (i_13551 < 6.0); (i_13551 = (i_13551 + 1.0))) {
(void)({ const Value t18840 = l_13550; ({ const Value t18841[] = {({ const Value t18842 = S37_13547; ({ const Value t18843[] = {TX(1037), null, made(SHAPE(185), {({ Value t18844 = add(element(get(S37_13547, NM(322), SITE(12205)), 1.0), Value(1.0)); add(t18844, Value((i_13551 * 0.9))); }), Value(({ double t18845 = (num(get(S37_13547, NM(108), SITE(12206))) - 0.2); (t18845 + (i_13551 * 0.06)); })), ({ const Value t18846 = S37_13547; ({ const Value t18847[] = {Value(0.8), Value(1.15)}; invoke(t18846, NM(115), SITE(12207), t18847, uint32_t(2)); }); })})}; invoke(t18842, NM(921), SITE(12208), t18843, uint32_t(3)); }); })}; invoke(t18840, NM(2), SITE(12209), t18841, uint32_t(1)); }); });
} }
(void)({ const Value t18848 = S37_13547; ({ const Value t18849[] = {TX(580), Value((-6.0)), element(l_13550, 0.0)}; invoke(t18848, NM(902), SITE(12210), t18849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18850 = S37_13547; ({ Arr* t18851 = array(1); spread(t18851, ({ const Value t18852 = l_13550; ({ const Value t18853[] = {Value(function(w1218, "", 2, {S37_13547}, 2))}; invoke(t18852, NM(16), SITE(12211), t18853, uint32_t(1)); }); })); const Value t18851r = invoke(t18850, NM(270), SITE(12212), t18851->a, uint32_t(t18851->n)); keep(t18851); t18851r; }); })});
(void)({ const Value t18854 = l_13550; ({ const Value t18855[] = {Value(function(w1219, "", 2, {S37_13547}, 2))}; invoke(t18854, NM(21), SITE(12213), t18855, uint32_t(1)); }); });
(void)({ const Value t18856 = S37_13547; ({ const Value t18857[] = {TX(986), Value((-10.0)), a2_13549}; invoke(t18856, NM(902), SITE(12214), t18857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18858 = a2_13549; ({ const Value t18859[] = {TX(926), Value(1.5)}; invoke(t18858, NM(922), SITE(12215), t18859, uint32_t(2)); }); })});
(void)({ const Value t18860 = TX(626); set(a2_13549, NM(57), t18860, SITE(12216)); t18860; });
{ double i_13556 = 0.0;
for (; (i_13556 < 3.0); (i_13556 = (i_13556 + 1.0))) {
{
(void)(co_await Each{({ const Value t18862 = a2_13549; ({ const Value t18863[] = {Value(({ double t18864 = (num(get(S37_13547, NM(7), SITE(12217))) - 0.8); (t18864 + (i_13556 * 0.9)); })), get(S37_13547, NM(108), SITE(12218)), made(SHAPE(191), {Value(true)})}; invoke(t18862, NM(918), SITE(12219), t18863, uint32_t(3)); }); })});
(void)({ const Value t18865 = S37_13547; ({ const Value t18866[] = {TX(580), Value((-8.0)), element(l_13550, i_13556)}; invoke(t18865, NM(902), SITE(12220), t18866, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18867 = a2_13549; ({ const Value t18868[] = {TX(627), Value(1.6)}; invoke(t18867, NM(922), SITE(12221), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_13547; ({ const Value t18870[] = {Value(1.0)}; invoke(t18869, NM(856), SITE(12222), t18870, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18871 = l_13550; ({ const Value t18872[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18871, NM(21), SITE(12223), t18872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18873 = S37_13547; ({ Arr* t18874 = array(1); spread(t18874, ({ const Value t18875 = l_13550; ({ const Value t18876[] = {Value(function(w1221, "", 2, {S37_13547}, 2))}; invoke(t18875, NM(16), SITE(12224), t18876, uint32_t(1)); }); })); const Value t18874r = invoke(t18873, NM(270), SITE(12225), t18874->a, uint32_t(t18874->n)); keep(t18874); t18874r; }); })});
(void)({ const Value t18877 = ({ 0.0; undefined; }); set(a2_13549, NM(57), t18877, SITE(12226)); t18877; });
(void)(co_await Each{({ const Value t18878 = a2_13549; ({ const Value t18879[] = {TX(762), Value(3.0)}; invoke(t18878, NM(922), SITE(12227), t18879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18880 = a2_13549; ({ const Value t18881[] = {TX(731), Value(2.0)}; invoke(t18880, NM(922), SITE(12228), t18881, uint32_t(2)); }); })});
(void)({ const bool t18882 = true; set(c2_13548, NM(928), Value(t18882), SITE(12229)); t18882; });
(void)(co_await Each{({ const Value t18883 = a2_13549; ({ const Value t18884[] = {Value((-1.0))}; invoke(t18883, NM(924), SITE(12230), t18884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33828
Value w1236(const Call& c) { (void)c;     Value q2_13584 = c[0]; 
return ({ const Value t19090 = q2_13584; ({ const Value t19091[] = {Value(1.0)}; invoke(t19090, NM(924), SITE(12371), t19091, uint32_t(1)); }); });
}
// function 33990
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value i_13628 = c[0]; 
return ({ const Value t19321 = S37_13623; ({ const Value t19322[] = {k_13626, null, made(SHAPE(185), {({ Value t19323 = add(get(T4_13625, NM(7), SITE(12490)), Value(2.4)); add(t19323, Value((num(i_13628) * 0.5))); }), Value(({ double t19324 = (G.TZ_1084 - 0.5); (t19324 + (num(i_13628) * 0.12)); })), Value((equal(k_13626, TX(997)) ? 0.8 : 0.85))})}; invoke(t19321, NM(921), SITE(12491), t19322, uint32_t(3)); }); });
}
// function 34163
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13690 = c[0]; 
Value a2_13691 = ({ const Value t19703 = S37_13690; ({ const Value t19704[] = {({ const Value t19705 = S37_13690; ({ const Value t19706[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19705, NM(919), SITE(12725), t19706, uint32_t(4)); }); }), ({ const Value t19707 = S37_13690; ({ const Value t19708[] = {TX(12), TX(9)}; invoke(t19707, NM(919), SITE(12726), t19708, uint32_t(2)); }); })}; invoke(t19703, NM(920), SITE(12727), t19704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19709 = a2_13691; ({ const Value t19710[] = {get(S37_13690, NM(7), SITE(12728)), get(S37_13690, NM(108), SITE(12729))}; invoke(t19709, NM(918), SITE(12730), t19710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19711 = a2_13691; ({ const Value t19712[] = {TX(180), Value(1.6)}; invoke(t19711, NM(922), SITE(12731), t19712, uint32_t(2)); }); })});
Value b_13692 = ({ const Value t19713 = S37_13690; ({ const Value t19714[] = {TX(939), get(S37_13690, NM(7), SITE(12732)), add(get(S37_13690, NM(108), SITE(12733)), Value(0.1)), made(SHAPE(189), {({ const Value t19715 = S37_13690; ({ const Value t19716[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19715, NM(919), SITE(12734), t19716, uint32_t(3)); }); })})}; invoke(t19713, NM(927), SITE(12735), t19714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19717 = a2_13691; ({ const Value t19718[] = {TX(629), Value(3.0)}; invoke(t19717, NM(922), SITE(12736), t19718, uint32_t(2)); }); })});
Value t0_13693 = get(S37_13690, NM(122), SITE(12737)); Value T4_13694 = ({ const Value t19719 = S37_13690; ({ const Value t19720[] = {Value(35.0), Value(80.0)}; invoke(t19719, NM(115), SITE(12738), t19720, uint32_t(2)); }); });
while (less(Value((num(get(S37_13690, NM(122), SITE(12739))) - num(t0_13693))), T4_13694, 0)) {
{
(void)(co_await Each{({ const Value t19721 = a2_13691; ({ const Value t19722[] = {TX(1216), Value(8.0)}; invoke(t19721, NM(922), SITE(12740), t19722, uint32_t(2)); }); })});
if (truthy(({ const Value t19723 = S37_13690; ({ const Value t19724[] = {Value(0.6)}; invoke(t19723, NM(221), SITE(12741), t19724, uint32_t(1)); }); }))) {
(void)({ const Value t19725 = S37_13690; ({ const Value t19726[] = {TX(1007), Value((-28.0)), a2_13691}; invoke(t19725, NM(902), SITE(12742), t19726, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19727 = a2_13691; ({ const Value t19728[] = {TX(629), Value(2.0)}; invoke(t19727, NM(922), SITE(12743), t19728, uint32_t(2)); }); })});
(void)({ const Value t19729 = a2_13691; ({ const Value t19730[] = {TX(1217), Value((-24.0))}; invoke(t19729, NM(967), SITE(12744), t19730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19731 = a2_13691; ({ const Value t19732[] = {TX(730), Value(3.3)}; invoke(t19731, NM(922), SITE(12745), t19732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19733 = a2_13691; ({ const Value t19734[] = {TX(180), Value(1.6)}; invoke(t19733, NM(922), SITE(12746), t19734, uint32_t(2)); }); })});
(void)({ const bool t19735 = true; set(b_13692, NM(928), Value(t19735), SITE(12747)); t19735; });
(void)(co_await Each{({ const Value t19736 = a2_13691; invoke(t19736, NM(924), SITE(12748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 34615
Value f1325(Value P14_13847) { Globals& G = *now_; 

(void)({ Value t20618 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20618, Value(function(w1329, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20619 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20619, Value(function(w1330, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20620 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20620, Value(function(w1331, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20621 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20621, Value(function(w1332, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1117, undefined, t20622, uint32_t(1)); }), P14_13847); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1117, undefined, t20624, uint32_t(1)); }), P14_13847); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20627, ({ const Value t20626[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1117, undefined, t20626, uint32_t(1)); }), P14_13847); });
(void)({ Value t20629 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20629, ({ const Value t20628[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1117, undefined, t20628, uint32_t(1)); }), P14_13847); });
(void)({ Value t20630 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20630, Value(function(w1333, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20631 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20631, Value(function(w1334, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20632 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20632, Value(function(w1335, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20633 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20633, Value(function(w1336, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20634 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13342)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20634, Value(function(w1337, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20635 = made(SHAPE(265), {Value((num(get(G.WC_1085, NM(861), SITE(13343))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20635, Value(function(w1338, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20636 = made(SHAPE(265), {get(G.WC_1085, NM(96), SITE(13344)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20636, Value(function(w1342, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20637 = made(SHAPE(265), {Value(G.BOARD_1088), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20637, Value(function(w1343, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20638 = made(SHAPE(265), {Value(G.SCOPE_1089), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20638, Value(function(w1348, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20639, Value(function(w1349, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20640 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20640, Value(function(w1352, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20641 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20641, Value(function(w1353, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20642 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20642, Value(function(w1354, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20643 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20643, Value(function(w1358, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20644 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20644, Value(function(w1363, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20645 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20645, Value(function(w1369, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20646 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13345)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20646, Value(function(w1370, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20647 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20647, Value(function(w1371, "", 1, {}, 0)), P14_13847); });
return undefined;
}
// function 36718
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14240 = c[0]; 
Value a2_14241 = ({ const Value t23075 = S37_14240; ({ const Value t23076[] = {TX(944), TX(12)}; invoke(t23075, NM(920), SITE(14919), t23076, uint32_t(2)); }); }); Value b_14242 = ({ const Value t23077 = S37_14240; ({ const Value t23078[] = {TX(671), TX(12)}; invoke(t23077, NM(920), SITE(14920), t23078, uint32_t(2)); }); }); Value c2_14243 = ({ const Value t23079 = S37_14240; ({ const Value t23080[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14240, NM(322), SITE(14921)), 1.0), Value(1.0)), get(S37_14240, NM(108), SITE(14922))})}; invoke(t23079, NM(921), SITE(14923), t23080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23081 = S37_14240; ({ const Value t23082[] = {({ const Value t23083 = a2_14241; ({ const Value t23084[] = {Value((num(get(S37_14240, NM(7), SITE(14924))) - 0.8)), get(S37_14240, NM(108), SITE(14925))}; invoke(t23083, NM(918), SITE(14926), t23084, uint32_t(2)); }); }), ({ const Value t23085 = b_14242; ({ const Value t23086[] = {Value((num(get(S37_14240, NM(7), SITE(14927))) - 1.9)), get(S37_14240, NM(108), SITE(14928))}; invoke(t23085, NM(918), SITE(14929), t23086, uint32_t(2)); }); })}; invoke(t23081, NM(270), SITE(14930), t23082, uint32_t(2)); }); })});
(void)({ const double t23088 = ({ const double t23087 = 1.0; set(b_14242, NM(114), Value(t23087), SITE(14931)); t23087; }); set(a2_14241, NM(114), Value(t23088), SITE(14932)); t23088; });
(void)({ const double t23089 = (-1.0); set(c2_14243, NM(114), Value(t23089), SITE(14933)); t23089; });
(void)(co_await Each{({ const Value t23090 = c2_14243; ({ const Value t23091[] = {add(get(S37_14240, NM(7), SITE(14934)), Value(1.6)), get(S37_14240, NM(108), SITE(14935)), made(SHAPE(181), {Value(1.0)})}; invoke(t23090, NM(918), SITE(14936), t23091, uint32_t(3)); }); })});
double t_14244 = 0.0;
Value x02_14245 = get(c2_14243, NM(7), SITE(14937));
while ((t_14244 < 1.0)) {
{
(void)(t_14244 = Jmin(1.0, ({ double t23092 = t_14244; (t23092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23093 = (num(x02_14245) - (1.7 * t_14244)); set(c2_14243, NM(7), Value(t23093), SITE(14938)); t23093; });
(void)({ const double t23095 = ({ double t23094 = ((4.0 * 1.35) * t_14244); (t23094 * (1.0 - t_14244)); }); set(c2_14243, NM(635), Value(t23095), SITE(14939)); t23095; });
}
}
(void)({ const double t23096 = 0.0; set(c2_14243, NM(635), Value(t23096), SITE(14940)); t23096; });
(void)({ const Value t23097 = S37_14240; ({ const Value t23098[] = {TX(986), Value((-22.0)), b_14242}; invoke(t23097, NM(902), SITE(14941), t23098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23099 = S37_14240; ({ const Value t23100[] = {({ const Value t23101 = a2_14241; ({ const Value t23102[] = {TX(974), Value(2.0)}; invoke(t23101, NM(922), SITE(14942), t23102, uint32_t(2)); }); }), ({ const Value t23103 = b_14242; ({ const Value t23104[] = {TX(926), Value(2.0)}; invoke(t23103, NM(922), SITE(14943), t23104, uint32_t(2)); }); })}; invoke(t23099, NM(270), SITE(14944), t23100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23105 = a2_14241; ({ const Value t23106[] = {TX(789), Value(4.0)}; invoke(t23105, NM(922), SITE(14945), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = S37_14240; ({ const Value t23108[] = {({ const Value t23109 = c2_14243; ({ const Value t23110[] = {Value((num(element(get(S37_14240, NM(322), SITE(14946)), 0.0)) - 2.0)), get(S37_14240, NM(108), SITE(14947)), made(SHAPE(181), {Value(2.0)})}; invoke(t23109, NM(918), SITE(14948), t23110, uint32_t(3)); }); }), ({ const Value t23111 = Value(function(w1453, "", 0, {S37_14240, a2_14241}, 0)); call(t23111, undefined, nullptr, uint32_t(0)); }), ({ const Value t23112 = Value(function(w1454, "", 0, {S37_14240, b_14242}, 0)); call(t23112, undefined, nullptr, uint32_t(0)); })}; invoke(t23107, NM(270), SITE(14949), t23108, uint32_t(3)); }); })});
(void)({ const bool t23113 = true; set(c2_14243, NM(928), Value(t23113), SITE(14950)); t23113; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44695
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value f3_15551 = c[0]; 
Value P14_15552 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15552, get(f3_15551, NM(244), SITE(16961)), ax2_15506, undefined);
return ({ Obj* t25881 = object(2); copyInto(t25881, f3_15551); t25881->put(NM(246), get(P14_15552, NM(270), SITE(16962))); Value{t25881}; });
}
// coat_ 44971
Value f1651(Value q2_15704, double w_15705, double al_15706, Value c2_15707, Value P14_15580, Value fill_15583, Value base10_15591, Value ctx_15563, Value o_15568, Value lv_15576, Value d_15570, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value sun_15585, Value lum2_15584, Value topL_15594, Value footL_15595, Value rgb10_15601) { 
if (!truthy(P14_15580)) {
return f1636(q2_15704, fill_15583, Value(w_15705), Value(al_15706), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
if (!truthy(q2_15704)) {
return undefined;
}
(void)({ const Value t26390 = base10_15591; set(ctx_15563, NM(45), t26390, SITE(17425)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391 = c2_15707; truthy(t26391) ? t26391 : fill_15583; }); set(ctx_15563, NM(25), t26392, SITE(17426)); t26392; });
(void)({ const Value t26393 = ctx_15563; ({ const Value t26394[] = {q2_15704}; invoke(t26393, NM(161), SITE(17427), t26394, uint32_t(1)); }); });
{
Value m3_15708 = ({ const Value t26397 = ({ const Value t26395 = get(o_15568, NM(1034), SITE(17428)); !truthy(t26395) ? t26395 : lv_15576; }); !truthy(t26397) ? t26397 : ({ double t26396 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17429))))); f1548(q2_15704, d_15570, t26396, Value(((less(get(d_15570, NM(58), SITE(17430)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17431)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15708)) {
(void)f1647(m3_15708, 1.0, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
} else {
(void)f1646(q2_15704, MISSING, ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
}
(void)f1635(Value(w_15705), Value(al_15706), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26398 = edge5_15596; set(ctx_15563, NM(158), t26398, SITE(17432)); t26398; });
(void)({ const Value t26399 = ctx_15563; ({ const Value t26400[] = {q2_15704}; invoke(t26399, NM(163), SITE(17433), t26400, uint32_t(1)); }); });
return undefined;
}
// function 45434
Value w1671(const Call& c) { (void)c;   const Value z_15820 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1];  const Value t27032 = listOf(c[0]); Value t_15821 = element(t27032, 0.0); Value h4_15822 = element(t27032, 1.0); 
return ({ const Value t27033 = z_15820; ({ const Value t27034[] = {t_15821, ({ const Value t27035[] = {h4_15822}; call(tone3_15581, undefined, t27035, uint32_t(1)); })}; invoke(t27033, NM(43), SITE(17912), t27034, uint32_t(2)); }); });
}
// stones 52649
Value f1829(Value p_17466, Value x_17467, Value y_17468, Value k_17469, double top2_17470, Value c2_17363) { Globals& G = *now_; 
double N8_17471 = (1.0 + double(i32((num(get(p_17466, NM(356), SITE(19576))) * 3.0)) | i32(0.0)));
{ double e_17472 = 0.0;
for (; (e_17472 < N8_17471); (e_17472 = (e_17472 + 1.0))) {
{
double r_17473 = ((0.14 + (0.34 * Jpow(num(({ const Value t30193[] = {get(p_17466, NM(110), SITE(19577)), Value((41.0 + e_17472))}; call(G.hash_226, undefined, t30193, uint32_t(2)); })), 2.0))) * num(k_17469)); Value X_17474 = add(x_17467, Value((((num(({ const Value t30194[] = {get(p_17466, NM(110), SITE(19578)), Value((44.0 + e_17472))}; call(G.hash_226, undefined, t30194, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17469)))); Value Y_17475 = add(y_17468, Value((((num(({ const Value t30195[] = {get(p_17466, NM(110), SITE(19579)), Value((47.0 + e_17472))}; call(G.hash_226, undefined, t30195, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17469))));
if ((r_17473 < 0.7)) {
continue;
}
if (truthy(top2_17470)) {
{
(void)({ const Value t30196 = c2_17363; ({ const Value t30197[] = {Value((num(X_17474) - (r_17473 * 0.8))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30196, NM(166), SITE(19580), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17363; ({ const Value t30199[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.02)))}; invoke(t30198, NM(165), SITE(19581), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17363; ({ const Value t30201[] = {add(X_17474, Value((r_17473 * 0.55))), Value((num(Y_17475) - (r_17473 * 0.86)))}; invoke(t30200, NM(165), SITE(19582), t30201, uint32_t(2)); }); });
(void)({ const Value t30202 = c2_17363; ({ const Value t30203[] = {add(X_17474, Value((r_17473 * 0.75))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30202, NM(165), SITE(19583), t30203, uint32_t(2)); }); });
(void)({ const Value t30204 = c2_17363; invoke(t30204, NM(164), SITE(19584), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30205 = c2_17363; ({ const Value t30206[] = {Value((num(X_17474) - r_17473)), Y_17475}; invoke(t30205, NM(166), SITE(19585), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17363; ({ const Value t30208[] = {Value((num(X_17474) - (r_17473 * 0.85))), Value((num(Y_17475) - (r_17473 * 0.6)))}; invoke(t30207, NM(165), SITE(19586), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17363; ({ const Value t30210[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.05)))}; invoke(t30209, NM(165), SITE(19587), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17363; ({ const Value t30212[] = {add(X_17474, Value((r_17473 * 0.6))), Value((num(Y_17475) - (r_17473 * 0.9)))}; invoke(t30211, NM(165), SITE(19588), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17363; ({ const Value t30214[] = {add(X_17474, Value((r_17473 * 1.05))), Value((num(Y_17475) - (r_17473 * 0.3)))}; invoke(t30213, NM(165), SITE(19589), t30214, uint32_t(2)); }); });
(void)({ const Value t30215 = c2_17363; ({ const Value t30216[] = {add(X_17474, Value((r_17473 * 0.95))), add(Y_17475, Value((r_17473 * 0.05)))}; invoke(t30215, NM(165), SITE(19590), t30216, uint32_t(2)); }); });
(void)({ const Value t30217 = c2_17363; invoke(t30217, NM(164), SITE(19591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// die2 53627
Value f1935(double k_18156, Value seed2_18046, Value t_18045) { Globals& G = *now_; 
return ({ const Value t31590[] = {seed2_18046, Value((2100.0 + k_18156)), Value((((num(t_18045) / 24.0) * 2.0) + 0.5))}; call(G.noise_227, undefined, t31590, uint32_t(3)); });
}
// hi 55961
Value f2004(Value X_19097, double dx_19088, double i0_19085, double N8_19086, Box* Y_18731) { Globals& G = *now_; 
Value j_19098 = ({ const Value t34065[] = {Value(((num(X_19097) / dx_19088) - i0_19085)), Value(0.0), Value((N8_19086 - 1.0))}; call(G.clamp4_222, undefined, t34065, uint32_t(3)); });
return element(Y_18731->v, double(i32(num(j_19098)) | i32(0.0)));
}
// at14 57240
Value f2089(Value X2_19787, Box* PX_18609, Value z_19773, Box* PY_18610, Value world_18575, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X2_19787, z_19773, carX_18604, s2_18596, f3_18594, dz_18586), Value((less(z_19773, Value(52.0), 0) ? f2217(({ const Value t36216 = world_18575; ({ const Value t36217[] = {X2_19787}; invoke(t36216, NM(40), SITE(23222), t36217, uint32_t(1)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) : (f2217(({ const Value t36218 = land_18591->v; ({ const Value t36219[] = {X2_19787, z_19773}; invoke(t36218, NM(53), SITE(23223), t36219, uint32_t(2)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// function 57493
Value w2112(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19973 = c[0]; Value i_19974 = c[1]; 
return ({ const Value t36639 = c2_18573->v; const Value t36640 = element(t36639, (truthy(i_19974) ? TX(102) : TX(103))); ({ const Value t36641[] = {element(p_19973, 0.0), Value(({ Value t36642 = element(p_19973, 1.0); (num(t36642) - num(element(p_19973, 2.0))); }))}; call(t36640, t36639, t36641, uint32_t(2)); }); });
}
// rail3 57906
Value f2138(Value a2_20098, Value b_20099, Value z__20100, Value up__20101, Value alpha_20102, Value tip2_20103, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* c2_18573, Box* along3_18784, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* pale2_18667, Box* smear_18673, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)(a2_20098 = Value(Jmax(num(a2_20098), num(X02_18707->v))));
(void)(b_20099 = Value(Jmin(num(b_20099), num(X12_18708->v))));
if (({ Value t36866 = b_20099; less(t36866, a2_20098, 2); })) {
return undefined;
}
Value zf_20104 = (equal(Value(kindOf(z__20100)), TX(111)) ? z__20100 : Value(function(w2139, "", 0, {z__20100}, 2))); Value z_20105 = ({ const Value t36867[] = {Value((num(({ Value t36868 = a2_20098; add(t36868, b_20099); })) / 2.0))}; call(zf_20104, undefined, t36867, uint32_t(1)); }); Value up6_20106 = up__20101; double m3_20108 = (num(f3_18594->v) / num(add(z_20105, dz_18586->v)));
(void)({ const Value t36869 = c2_18573->v; invoke(t36869, NM(159), SITE(23605), nullptr, uint32_t(0)); });
Value XS_20109 = ({ Value t36870 = a2_20098; f2108(t36870, b_20099, Value(3.0)); }); double n3_20110 = (num(lengthOf(XS_20109, SITE(23606))) - 1.0);
{ double i_20114 = 0.0;
for (; (i_20114 <= n3_20110); (i_20114 = (i_20114 + 1.0))) {
{
Value X_20115 = element(XS_20109, i_20114);
(void)({ const Value t36872 = c2_18573->v; const Value t36873 = element(t36872, (truthy(i_20114) ? TX(102) : TX(103))); ({ const Value t36874[] = {f2216(X_20115, ({ const Value t36875[] = {X_20115}; call(zf_20104, undefined, t36875, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t36880 = (num(({ Value t36878 = ({ const Value t36876 = world_18575; ({ const Value t36877[] = {X_20115}; invoke(t36876, NM(40), SITE(23607), t36877, uint32_t(1)); }); }); add(t36878, Value(f2140(X_20115, up__20101, tip2_20103))); })) - 0.16); f2217(Value(t36880), ({ const Value t36879[] = {X_20115}; call(zf_20104, undefined, t36879, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36873, t36872, t36874, uint32_t(2)); }); });
}
} }
Value steel_20111 = ({ const Value t36881[] = {({ const Value t36882 = L3_18630->v; ({ const Value t36883[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36882, NM(267), SITE(23608), t36883, uint32_t(1)); }); }), pale2_18667->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36881, uint32_t(3)); });
(void)({ Value t36887 = c2_18573->v; ({ const Value t36886 = ({ const Value t36884[] = {({ const Value t36885[] = {steel_20111, G.BLACK7_1705, Value(0.22)}; call(G.mixc2_1629, undefined, t36885, uint32_t(3)); }), alpha_20102}; call(G.css2_1628, undefined, t36884, uint32_t(2)); }); set(t36887, NM(158), t36886, SITE(23609)); t36886; }); });
(void)({ const double t36888 = Jmax(1.2, (0.31 * m3_20108)); set(c2_18573->v, NM(162), Value(t36888), SITE(23610)); t36888; });
(void)({ const Value t36889 = c2_18573->v; invoke(t36889, NM(163), SITE(23611), nullptr, uint32_t(0)); });
if ((m3_20108 > 5.0)) {
{
(void)({ Value t36892 = c2_18573->v; ({ const Value t36891 = ({ const Value t36890[] = {steel_20111, alpha_20102}; call(G.css2_1628, undefined, t36890, uint32_t(2)); }); set(t36892, NM(158), t36891, SITE(23612)); t36891; }); });
(void)({ const Value t36893 = c2_18573->v; invoke(t36893, NM(31), SITE(23613), nullptr, uint32_t(0)); });
for (Walk t36894(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36894.next();) { const Value t36895 = listOf(t36894.now()); Value e_20116 = element(t36895, 0.0); Value w2_20117 = element(t36895, 1.0);
{
(void)({ const Value t36896 = c2_18573->v; ({ const Value t36897[] = {Value(0.0), Value((num(e_20116) * m3_20108))}; invoke(t36896, NM(180), SITE(23614), t36897, uint32_t(2)); }); });
(void)({ Value t36899 = c2_18573->v; ({ const double t36898 = (num(w2_20117) * m3_20108); set(t36899, NM(162), Value(t36898), SITE(23615)); t36898; }); });
(void)({ const Value t36900 = c2_18573->v; invoke(t36900, NM(163), SITE(23616), nullptr, uint32_t(0)); });
(void)({ const Value t36901 = c2_18573->v; ({ const Value t36902[] = {Value(0.0), Value(((-num(e_20116)) * m3_20108))}; invoke(t36901, NM(180), SITE(23617), t36902, uint32_t(2)); }); });
}
}
(void)({ const Value t36903 = c2_18573->v; invoke(t36903, NM(38), SITE(23618), nullptr, uint32_t(0)); });
}
}
double fade2_20112 = (1.0 - num(({ const Value t36904[] = {Value((num(smear_18673->v) / 2.2))}; call(G.clamp4_222, undefined, t36904, uint32_t(1)); })));
if ((fade2_20112 > 0.03)) {
{
(void)({ const Value t36905 = c2_18573->v; invoke(t36905, NM(159), SITE(23619), nullptr, uint32_t(0)); });
{ double X_20118 = (std::ceil((num(a2_20098) / 4.0)) * 4.0);
for (; ({ double t36907 = X_20118; less(Value(t36907), b_20099, 0); }); (void)(X_20118 = (X_20118 + 4.0))) {
{
Value H6_20119 = ({ const Value t36908 = world_18575; ({ const Value t36909[] = {Value(X_20118)}; invoke(t36908, NM(40), SITE(23620), t36909, uint32_t(1)); }); }); Value x_20120 = ({ double t36911 = X_20118; f2216(Value(t36911), ({ const Value t36910[] = {Value(X_20118)}; call(zf_20104, undefined, t36910, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586); });
(void)({ const Value t36912 = c2_18573->v; ({ const Value t36913[] = {x_20120, Value(f2217(H6_20119, ({ const Value t36914[] = {Value(X_20118)}; call(zf_20104, undefined, t36914, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36912, NM(166), SITE(23621), t36913, uint32_t(2)); }); });
(void)({ const Value t36915 = c2_18573->v; ({ const Value t36916[] = {x_20120, Value(({ Value t36918 = add(H6_20119, Value(Jmax(0.0, f2140(Value(X_20118), up__20101, tip2_20103)))); f2217(t36918, ({ const Value t36917[] = {Value(X_20118)}; call(zf_20104, undefined, t36917, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36915, NM(165), SITE(23622), t36916, uint32_t(2)); }); });
}
} }
(void)({ Value t36924 = c2_18573->v; ({ const Value t36923 = ({ const Value t36919[] = {({ const Value t36920[] = {({ const Value t36921 = L3_18630->v; ({ const Value t36922[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36921, NM(267), SITE(23623), t36922, uint32_t(1)); }); }), pale2_18667->v, Value(0.25)}; call(G.mixc2_1629, undefined, t36920, uint32_t(3)); }), Value((num(alpha_20102) * fade2_20112))}; call(G.css2_1628, undefined, t36919, uint32_t(2)); }); set(t36924, NM(158), t36923, SITE(23624)); t36923; }); });
(void)({ const double t36925 = Jmax(0.8, (0.1 * m3_20108)); set(c2_18573->v, NM(162), Value(t36925), SITE(23625)); t36925; });
(void)({ const Value t36926 = c2_18573->v; invoke(t36926, NM(163), SITE(23626), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18575 = c.fn->held_()[8]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603)); }
// slab2 58068
Value f2156(Value X0__20199, Value X1__20200, double h0_20201, Value h1_20202, Value col_20203, double al_20204, Box* PX_18609, double TZ2_20140, Box* smear_18673, Box* k_18593, Box* PY_18610, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double x02_20205 = ({ Value t37186 = f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37186) - ((num(smear_18673->v) * num(k_18593->v)) * 0.35)); }); Value x12_20206 = ({ Value t37187 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); add(t37187, Value(((num(smear_18673->v) * num(k_18593->v)) * 0.35))); }); double y_20207 = f2217(f2154(Value((num(add(X0__20199, X1__20200)) / 2.0)), world_18575), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ Value t37192 = c2_18573->v; ({ const Value t37191 = ({ const Value t37188[] = {col_20203, Value(({ double t37190 = (al_20204 * ({ Value t37189 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37189) - num(f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586))); })); (t37190 / Jpow(Jmax(0.01, (num(x12_20206) - x02_20205)), 1.0)); }))}; call(G.css2_1628, undefined, t37188, uint32_t(2)); }); set(t37192, NM(25), t37191, SITE(23785)); t37191; }); });
(void)({ const Value t37193 = c2_18573->v; ({ const Value t37194[] = {Value(x02_20205), Value((y_20207 - (num(h1_20202) * num(k_18593->v)))), Value((num(x12_20206) - x02_20205)), Value(((num(h1_20202) - h0_20201) * num(k_18593->v)))}; invoke(t37193, NM(44), SITE(23786), t37194, uint32_t(4)); }); });
return undefined;
}
// sign4 58230
Value f2163(Value i_20286, Value hot4_20287, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* L3_18630, Box* c2_18573, Box* near13_18715, Box* board9_18808, Value st4_18576, Box* PY_18610, Box* line8_18668, Box* pale2_18667, Box* smear_18673, Box* RG_18587, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
bool US2_20288 = equal(get(get(world_18575, NM(78), SITE(23877)), NM(1313), SITE(23878)), TX(1756));
Value z_20289 = f2261(get(i_20286, NM(77), SITE(23879)), world_18575, land_18591); double K_20290 = (num(f3_18594->v) / num(add(z_20289, dz_18586->v)));
if (equal(get(i_20286, NM(56), SITE(23880)), TX(40))) {
for (Walk t37373(({ const Value t37374[] = {get(world_18575, NM(78), SITE(23881))}; call(G.boardsOf_678, undefined, t37374, uint32_t(1)); })); t37373.next();) { Value d_20305 = t37373.now();
{
Box* X_20306 = box(Value((({ Value t37375 = get(i_20286, NM(77), SITE(23882)); (num(t37375) - num(get(G.STOP_674, NM(100), SITE(23883)))); }) - num(d_20305))));
if (truthy(({ const Value t37376 = near13_18715->v; ({ const Value t37377[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20306), 0)}, 2))}; invoke(t37376, NM(55), SITE(23884), t37377, uint32_t(1)); }); }))) {
(void)(X_20306->v = Value((num(X_20306->v) - 26.0)));
}
if (!f2164(X_20306->v, MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value a2_20307 = f2165(X_20306->v, L3_18630, hot4_20287); bool last4_20308 = (equal(d_20305, Value(300.0)) && !truthy(({ const Value t37378[] = {get(world_18575, NM(78), SITE(23885))}; call(G.countsDown_677, undefined, t37378, uint32_t(1)); }))); double W8_20309 = (less(d_20305, Value(300.0), 1) ? 44.0 : (last4_20308 ? (US2_20288 ? 58.0 : 34.0) : 13.0)); const Value t37384 = listOf(({ Value t37382 = X_20306->v; Value t37383 = ({ const Value t37379[] = {({ const Value t37380[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20307}; call(G.mixc2_1629, undefined, t37380, uint32_t(3)); })}; call(G.css2_1628, undefined, t37379, uint32_t(1)); }); f2161(t37382, z_20289, Value(1.5), Value(W8_20309), Value(((last4_20308 && US2_20288) ? 26.0 : 17.0)), t37383, ({ const Value t37381[] = {G.WHITE8_1702, Value((0.8 * num(a2_20307)))}; call(G.css2_1628, undefined, t37381, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20310 = element(t37384, 0.0); Value y_20311 = element(t37384, 1.0);
if (less(d_20305, Value(300.0), 1)) {
{
(void)f2170((num(x_20310) - 15.0), y_20311, a2_20307, c2_18573);
(void)({ Value t37386 = (equal(get(st4_18576, NM(865), SITE(23886)), TX(659)) ? add((equal(d_20305, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20305) / 1000.0)), TX(1834))); Value t37387 = add(x_20310, Value(7.0)); Value t37388 = add(y_20311, Value(4.0)); f2166(t37386, t37387, t37388, ({ const Value t37385[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37385, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
}
} else {
if (last4_20308) {
{
double h5_20313 = (US2_20288 ? (-5.0) : 0.0); Value q2_20314 = add(x_20310, Value((US2_20288 ? 10.0 : 7.0)));
(void)({ double t37389 = (US2_20288 ? (num(x_20310) - 9.0) : (num(x_20310) - 8.0)); f2170(t37389, add(y_20311, Value(h5_20313)), a2_20307, c2_18573); });
(void)({ Value t37392 = c2_18573->v; ({ const Value t37391 = ({ const Value t37390[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37390, uint32_t(2)); }); set(t37392, NM(158), t37391, SITE(23887)); t37391; }); });
(void)({ const double t37393 = 1.8; set(c2_18573->v, NM(162), Value(t37393), SITE(23888)); t37393; });
(void)({ const Value t37394 = c2_18573->v; invoke(t37394, NM(159), SITE(23889), nullptr, uint32_t(0)); });
(void)({ const Value t37395 = c2_18573->v; ({ const Value t37396[] = {Value((num(q2_20314) - 4.0)), add(add(y_20311, Value(h5_20313)), Value(4.0))}; invoke(t37395, NM(166), SITE(23890), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18573->v; ({ const Value t37398[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37397, NM(165), SITE(23891), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18573->v; ({ const Value t37400[] = {Value((num(q2_20314) - 1.5)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37399, NM(166), SITE(23892), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_18573->v; ({ const Value t37402[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37401, NM(165), SITE(23893), t37402, uint32_t(2)); }); });
(void)({ const Value t37403 = c2_18573->v; ({ const Value t37404[] = {add(q2_20314, Value(4.0)), add(add(y_20311, Value(h5_20313)), Value(1.5))}; invoke(t37403, NM(165), SITE(23894), t37404, uint32_t(2)); }); });
(void)({ const Value t37405 = c2_18573->v; invoke(t37405, NM(163), SITE(23895), nullptr, uint32_t(0)); });
if (US2_20288) {
(void)({ Value t37407 = add(y_20311, Value(9.5)); f2166(TX(1835), x_20310, t37407, ({ const Value t37406[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37406, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
}
} else {
{
(void)({ Value t37410 = c2_18573->v; ({ const Value t37409 = ({ const Value t37408[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37408, uint32_t(2)); }); set(t37410, NM(158), t37409, SITE(23896)); t37409; }); });
(void)({ const double t37411 = 1.5; set(c2_18573->v, NM(162), Value(t37411), SITE(23897)); t37411; });
(void)({ const Value t37412 = c2_18573->v; invoke(t37412, NM(159), SITE(23898), nullptr, uint32_t(0)); });
{ double e_20315 = 0.0;
for (; ({ double t37414 = e_20315; (t37414 < (num(d_20305) / 100.0)); }); (e_20315 = (e_20315 + 1.0))) {
{
(void)({ const Value t37415 = c2_18573->v; ({ const Value t37416[] = {Value((num(x_20310) - 3.5)), Value(({ Value t37417 = add(y_20311, Value(5.0)); (num(t37417) - (e_20315 * 4.4)); }))}; invoke(t37415, NM(166), SITE(23899), t37416, uint32_t(2)); }); });
(void)({ const Value t37418 = c2_18573->v; ({ const Value t37419[] = {add(x_20310, Value(3.5)), Value(({ Value t37420 = add(y_20311, Value(2.0)); (num(t37420) - (e_20315 * 4.4)); }))}; invoke(t37418, NM(165), SITE(23900), t37419, uint32_t(2)); }); });
}
} }
(void)({ const Value t37421 = c2_18573->v; invoke(t37421, NM(163), SITE(23901), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37422 = 1.0; set(c2_18573->v, NM(45), Value(t37422), SITE(23902)); t37422; });
}
}
}
if ((equal(get(i_20286, NM(56), SITE(23903)), TX(195)) && US2_20288)) {
{
if (!f2164(get(i_20286, NM(77), SITE(23904)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value a2_20316 = f2165(get(i_20286, NM(77), SITE(23905)), L3_18630, hot4_20287); Value n3_20317 = (equal(get(st4_18576, NM(865), SITE(23908)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23906))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23907))); const Value t37426 = listOf(({ Value t37425 = get(i_20286, NM(77), SITE(23909)); f2161(t37425, z_20289, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37423[] = {({ const Value t37424[] = {get(L3_18630->v, NM(78), SITE(23910)), G.WHITE8_1702, Value((0.82 * num(a2_20316)))}; call(G.mixc2_1629, undefined, t37424, uint32_t(3)); })}; call(G.css2_1628, undefined, t37423, uint32_t(1)); }), TX(1836), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20318 = element(t37426, 0.0); Value y_20319 = element(t37426, 1.0);
(void)f2166(TX(1837), x_20318, Value((num(y_20319) - 5.4)), TX(1836), 5.0, 700.0, c2_18573);
(void)f2166(TX(1838), x_20318, Value((num(y_20319) - 0.6)), TX(1836), 5.0, 700.0, c2_18573);
(void)({ Value t37427 = add(y_20319, Value(9.4)); f2166(n3_20317, x_20318, t37427, TX(1836), (less(n3_20317, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18573); });
(void)({ const double t37428 = 1.0; set(c2_18573->v, NM(45), Value(t37428), SITE(23911)); t37428; });
return undefined;
}
}
if ((equal(get(i_20286, NM(56), SITE(23912)), TX(195)) && f2164(get(i_20286, NM(77), SITE(23913)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586))) {
{
Value a2_20320 = f2165(get(i_20286, NM(77), SITE(23914)), L3_18630, hot4_20287); Value x_20321 = f2216(get(i_20286, NM(77), SITE(23915)), z_20289, carX_18604, s2_18596, f3_18594, dz_18586); double y_20322 = f2217(({ const Value t37429 = world_18575; ({ const Value t37430[] = {get(i_20286, NM(77), SITE(23916))}; invoke(t37429, NM(40), SITE(23917), t37430, uint32_t(1)); }); }), z_20289, yh_18606, H0_18603, f3_18594, dz_18586); double yy_20323 = (y_20322 - (2.5 * K_20290)); double R3_20324 = 8.6;
(void)({ Value t37434 = c2_18573->v; ({ const Value t37433 = ({ const Value t37431[] = {({ const Value t37432[] = {line8_18668->v, pale2_18667->v, Value(0.45)}; call(G.mixc2_1629, undefined, t37432, uint32_t(3)); }), Value(0.9)}; call(G.css2_1628, undefined, t37431, uint32_t(2)); }); set(t37434, NM(158), t37433, SITE(23918)); t37433; }); });
(void)({ const double t37435 = Jmax(1.4, (0.07 * K_20290)); set(c2_18573->v, NM(162), Value(t37435), SITE(23919)); t37435; });
(void)({ const Value t37436 = c2_18573->v; invoke(t37436, NM(159), SITE(23920), nullptr, uint32_t(0)); });
(void)({ const Value t37437 = c2_18573->v; ({ const Value t37438[] = {x_20321, Value(y_20322)}; invoke(t37437, NM(166), SITE(23921), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_18573->v; ({ const Value t37440[] = {x_20321, Value((yy_20323 + R3_20324))}; invoke(t37439, NM(165), SITE(23922), t37440, uint32_t(2)); }); });
(void)({ const Value t37441 = c2_18573->v; invoke(t37441, NM(163), SITE(23923), nullptr, uint32_t(0)); });
(void)({ Value t37444 = c2_18573->v; ({ const double t37443 = (1.0 - (0.5 * num(({ const Value t37442[] = {Value(((num(smear_18673->v) * K_20290) / 30.0))}; call(G.clamp4_222, undefined, t37442, uint32_t(1)); })))); set(t37444, NM(45), Value(t37443), SITE(23924)); t37443; }); });
(void)({ const Value t37445 = c2_18573->v; invoke(t37445, NM(159), SITE(23925), nullptr, uint32_t(0)); });
(void)({ const Value t37446 = c2_18573->v; ({ const Value t37447[] = {x_20321, Value(yy_20323), Value(R3_20324), Value(0.0), Value(G.TAU33_1691)}; invoke(t37446, NM(175), SITE(23926), t37447, uint32_t(5)); }); });
(void)({ Value t37451 = c2_18573->v; ({ const Value t37450 = ({ const Value t37448[] = {({ const Value t37449[] = {get(L3_18630->v, NM(78), SITE(23927)), G.WHITE8_1702, Value((0.82 * num(a2_20320)))}; call(G.mixc2_1629, undefined, t37449, uint32_t(3)); })}; call(G.css2_1628, undefined, t37448, uint32_t(1)); }); set(t37451, NM(25), t37450, SITE(23928)); t37450; }); });
(void)({ const Value t37452 = c2_18573->v; invoke(t37452, NM(161), SITE(23929), nullptr, uint32_t(0)); });
if (truthy(get(i_20286, NM(167), SITE(23930)))) {
{
(void)({ Value t37456 = c2_18573->v; ({ const Value t37455 = ({ const Value t37453[] = {({ const Value t37454[] = {get(L3_18630->v, NM(78), SITE(23931)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20320}; call(G.mixc2_1629, undefined, t37454, uint32_t(3)); })}; call(G.css2_1628, undefined, t37453, uint32_t(1)); }); set(t37456, NM(158), t37455, SITE(23932)); t37455; }); });
(void)({ const double t37457 = 2.2; set(c2_18573->v, NM(162), Value(t37457), SITE(23933)); t37457; });
(void)({ const Value t37458 = c2_18573->v; invoke(t37458, NM(159), SITE(23934), nullptr, uint32_t(0)); });
(void)({ const Value t37459 = c2_18573->v; ({ const Value t37460[] = {x_20321, Value(yy_20323), Value((R3_20324 - 1.2)), Value(0.0), Value(G.TAU33_1691)}; invoke(t37459, NM(175), SITE(23935), t37460, uint32_t(5)); }); });
(void)({ const Value t37461 = c2_18573->v; invoke(t37461, NM(163), SITE(23936), nullptr, uint32_t(0)); });
(void)({ Value t37462 = (equal(get(st4_18576, NM(865), SITE(23939)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23937))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23938))); f2166(t37462, x_20321, Value((yy_20323 + 3.8)), TX(1836), (less(get(i_20286, NM(167), SITE(23940)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18573); });
}
} else {
{
(void)({ const Value t37463 = TX(333); set(c2_18573->v, NM(158), t37463, SITE(23941)); t37463; });
(void)({ const double t37464 = 1.0; set(c2_18573->v, NM(162), Value(t37464), SITE(23942)); t37464; });
(void)({ const Value t37465 = c2_18573->v; invoke(t37465, NM(159), SITE(23943), nullptr, uint32_t(0)); });
for (Walk t37466(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37466.next();) { Value q2_20325 = t37466.now();
{
(void)({ const Value t37467 = c2_18573->v; ({ const Value t37468[] = {add(Value((num(x_20321) - 5.0)), q2_20325), Value(((yy_20323 + 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37467, NM(166), SITE(23944), t37468, uint32_t(2)); }); });
(void)({ const Value t37469 = c2_18573->v; ({ const Value t37470[] = {add(add(x_20321, Value(5.0)), q2_20325), Value(((yy_20323 - 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37469, NM(165), SITE(23945), t37470, uint32_t(2)); }); });
}
}
(void)({ const Value t37471 = c2_18573->v; invoke(t37471, NM(163), SITE(23946), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37472 = 1.0; set(c2_18573->v, NM(45), Value(t37472), SITE(23947)); t37472; });
}
}

if (equal(get(i_20286, NM(56), SITE(23948)), TX(175))) {
(void)({ Value t37477 = get(i_20286, NM(77), SITE(23949)); Value t37478 = get(i_20286, NM(64), SITE(23950)); f2168(t37477, t37478, (equal(get(st4_18576, NM(865), SITE(23955)), TX(659)) ? add(({ const Value t37473 = Value(Jround((num(get(i_20286, NM(40), SITE(23951))) * 3.281))); ({ const Value t37474[] = {TX(1839)}; invoke(t37473, NM(1455), SITE(23952), t37474, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37475 = get(i_20286, NM(40), SITE(23953)); ({ const Value t37476[] = {TX(1839)}; invoke(t37475, NM(1455), SITE(23954), t37476, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23956)), TX(52))) {
{
Value id_20336 = get(get(world_18575, NM(78), SITE(23957)), NM(49), SITE(23958));
(void)({ Value t37479 = get(i_20286, NM(77), SITE(23959)); Value t37480 = get(i_20286, NM(64), SITE(23960)); Value t37481 = (equal(id_20336, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20336, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37479, t37480, null, t37481, (equal(id_20336, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
}
if (equal(get(i_20286, NM(56), SITE(23961)), TX(173))) {
(void)({ Value t37486 = get(i_20286, NM(77), SITE(23962)); Value t37487 = add(TX(1841), get(i_20286, NM(115), SITE(23963))); f2168(t37486, t37487, (equal(get(st4_18576, NM(865), SITE(23968)), TX(659)) ? add(({ const Value t37482 = Value(Jround((num(get(i_20286, NM(40), SITE(23964))) * 3.281))); ({ const Value t37483[] = {TX(1839)}; invoke(t37482, NM(1455), SITE(23965), t37483, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37484 = get(i_20286, NM(40), SITE(23966)); ({ const Value t37485[] = {TX(1839)}; invoke(t37484, NM(1455), SITE(23967), t37485, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23969)), TX(56))) {
(void)({ double t37488 = (num(get(i_20286, NM(77), SITE(23970))) - 45.0); f2168(Value(t37488), get(i_20286, NM(64), SITE(23971)), undefined, undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23972)), TX(47))) {
(void)({ double t37493 = (num(get(i_20286, NM(77), SITE(23973))) - 130.0); Value t37494 = get(i_20286, NM(64), SITE(23974)); f2168(Value(t37493), t37494, (equal(get(st4_18576, NM(865), SITE(23981)), TX(659)) ? add(({ const Value t37489 = Value((num(get(i_20286, NM(58), SITE(23975))) / 1609.0)); ({ const Value t37490[] = {Value(1.0)}; invoke(t37489, NM(174), SITE(23976), t37490, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20286, NM(58), SITE(23980)), Value(950.0), 1) ? add(({ const Value t37491 = Value((num(get(i_20286, NM(58), SITE(23977))) / 1000.0)); ({ const Value t37492[] = {Value(1.0)}; invoke(t37491, NM(174), SITE(23978), t37492, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20286, NM(58), SITE(23979))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23982)), TX(41))) {
for (Walk t37495(listed({Value(1000.0), Value(300.0)})); t37495.next();) { Value e_20337 = t37495.now();
{
double X_20338 = (({ Value t37496 = get(i_20286, NM(77), SITE(23983)); (num(t37496) - num(get(G.STOP_674, NM(100), SITE(23984)))); }) - num(e_20337));
if (!f2164(Value(X_20338), 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value q2_20339 = f2165(Value(X_20338), L3_18630, hot4_20287); Value t_20340 = (equal(e_20337, Value(1000.0)) ? (equal(get(st4_18576, NM(865), SITE(23985)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18576, NM(865), SITE(23986)), TX(659)) ? TX(1844) : TX(1845))); const Value t37501 = listOf(({ Value t37500 = ({ const Value t37497[] = {({ const Value t37498[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20339}; call(G.mixc2_1629, undefined, t37498, uint32_t(3)); })}; call(G.css2_1628, undefined, t37497, uint32_t(1)); }); f2161(Value(X_20338), z_20289, Value(1.6), Value((US2_20288 ? 66.0 : 56.0)), Value((US2_20288 ? 26.0 : 17.0)), t37500, ({ const Value t37499[] = {G.WHITE8_1702, Value((0.7 * num(q2_20339)))}; call(G.css2_1628, undefined, t37499, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20341 = element(t37501, 0.0); Value y_20342 = element(t37501, 1.0);
if (US2_20288) {
{
(void)({ double t37503 = (num(y_20342) - 1.0); f2166(TX(1846), x_20341, Value(t37503), ({ const Value t37502[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37502, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
(void)({ Value t37505 = add(y_20342, Value(9.5)); f2166(t_20340, x_20341, t37505, ({ const Value t37504[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37504, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
} else {
{
(void)({ double t37507 = (num(x_20341) - 20.0); Value t37508 = add(y_20342, Value(4.8)); f2166(TX(1440), Value(t37507), t37508, ({ const Value t37506[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37506, uint32_t(2)); }), 13.0, 700.0, c2_18573); });
(void)f2169((num(x_20341) - 6.0), y_20342, q2_20339, c2_18573);
(void)({ Value t37510 = add(x_20341, Value(14.0)); Value t37511 = add(y_20342, Value(4.0)); f2166(t_20340, t37510, t37511, ({ const Value t37509[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37509, uint32_t(2)); }), 10.0, MISSING, c2_18573); });
}
}
(void)({ const double t37512 = 1.0; set(c2_18573->v, NM(45), Value(t37512), SITE(23987)); t37512; });
}
}
}
if ((((equal(get(i_20286, NM(56), SITE(23988)), TX(41)) || equal(get(i_20286, NM(56), SITE(23989)), TX(176))) && f2164(Value((num(get(i_20286, NM(77), SITE(23990))) - 20.0)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) && !truthy(get(element(RG_18587->v, get(({ const Value t37513 = world_18575; ({ const Value t37514[] = {get(i_20286, NM(77), SITE(23991))}; invoke(t37513, NM(87), SITE(23992), t37514, uint32_t(1)); }); }), NM(89), SITE(23993))), NM(127), SITE(23994))))) {
{
bool wide4_20343 = (US2_20288 && equal(get(i_20286, NM(56), SITE(23995)), TX(41))); const Value t37520 = listOf(({ double t37518 = (num(get(i_20286, NM(77), SITE(23996))) - 20.0); Value t37519 = ({ const Value t37515[] = {({ const Value t37516[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20286, NM(77), SITE(23997)), L3_18630, hot4_20287)}; call(G.mixc2_1629, undefined, t37516, uint32_t(3)); })}; call(G.css2_1628, undefined, t37515, uint32_t(1)); }); f2161(Value(t37518), z_20289, Value(1.5), Value((wide4_20343 ? 54.0 : 15.0)), Value(15.0), t37519, ({ const Value t37517[] = {G.WHITE8_1702, Value(0.7)}; call(G.css2_1628, undefined, t37517, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20344 = element(t37520, 0.0); Value y_20345 = element(t37520, 1.0);
if (equal(get(i_20286, NM(56), SITE(23998)), TX(41))) {
(void)({ Value t37522 = add(y_20345, Value((wide4_20343 ? 3.8 : 4.6))); f2166((wide4_20343 ? TX(1846) : TX(1440)), x_20344, t37522, ({ const Value t37521[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37521, uint32_t(2)); }), (wide4_20343 ? 10.5 : 13.0), MISSING, c2_18573); });
} else {
{
(void)({ Value t37525 = c2_18573->v; ({ const Value t37524 = ({ const Value t37523[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37523, uint32_t(2)); }); set(t37525, NM(158), t37524, SITE(23999)); t37524; }); });
(void)({ const double t37526 = 1.1; set(c2_18573->v, NM(162), Value(t37526), SITE(24000)); t37526; });
(void)({ const Value t37527 = c2_18573->v; invoke(t37527, NM(159), SITE(24001), nullptr, uint32_t(0)); });
(void)({ const Value t37528 = c2_18573->v; ({ const Value t37529[] = {Value((num(x_20344) - 5.0)), add(y_20345, Value(3.5))}; invoke(t37528, NM(166), SITE(24002), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18573->v; ({ const Value t37531[] = {Value((num(x_20344) - 1.5)), Value((num(y_20345) - 2.5))}; invoke(t37530, NM(165), SITE(24003), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18573->v; ({ const Value t37533[] = {add(x_20344, Value(1.0)), add(y_20345, Value(1.0))}; invoke(t37532, NM(165), SITE(24004), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_18573->v; ({ const Value t37535[] = {add(x_20344, Value(2.8)), Value((num(y_20345) - 1.0))}; invoke(t37534, NM(165), SITE(24005), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_18573->v; ({ const Value t37537[] = {add(x_20344, Value(5.4)), add(y_20345, Value(3.5))}; invoke(t37536, NM(165), SITE(24006), t37537, uint32_t(2)); }); });
(void)({ const Value t37538 = c2_18573->v; invoke(t37538, NM(163), SITE(24007), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37539 = 1.0; set(c2_18573->v, NM(45), Value(t37539), SITE(24008)); t37539; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603)); }
// farAt 55502
Value f2259(Value X_20869, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38760[] = {({ const Value t38761 = world_18575; ({ const Value t38762[] = {X_20869}; invoke(t38761, NM(116), SITE(24707), t38762, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t38760, uint32_t(1)); });
}
// draw 55554
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18653 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38805[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), rill_18653, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_459, undefined, t38805, uint32_t(4)); });
}
// gab 60684
Value f2377(double a2_21457, double w2_21458, double H6_21459, double R3_21460, Value wall4_21461, Value roof4_21462, Value wood4_21463, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39655 = walls2_21443; ({ const Value t39656[] = {listed({Value(a2_21457), Value(w2_21458), Value(H6_21459), Value(R3_21460)})}; invoke(t39655, NM(2), SITE(25388), t39656, uint32_t(1)); }); });
(void)({ Value t39657 = listed({listed({Value(a2_21457), Value(0.0)}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value(0.0)})}); f2376(t39657, f2372(wall4_21461, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(wood4_21463)) {
(void)({ Value t39658 = listed({listed({Value(a2_21457), Value((H6_21459 * 0.45))}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value((H6_21459 * 0.45))})}); f2376(t39658, f2372(wood4_21463, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
(void)({ Value t39659 = listed({listed({Value((a2_21457 - 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) + 0.5))}), listed({Value(((a2_21457 + w2_21458) + 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) - 0.5))})}); f2376(t39659, f2373(roof4_21462, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// dim12 64243
Value f2488(Value q2_22272, Value css12_22260, Value mixc16_22261, Value K_22254, Value o_22258, Value L3_22262) { 
return ({ const Value t41256[] = {({ const Value t41257[] = {({ const Value t41258 = K_22254; ({ const Value t41259[] = {get(o_22258, NM(108), SITE(26387)), ({ const Value t41260 = L3_22262; ({ const Value t41261[] = {q2_22272}; invoke(t41260, NM(267), SITE(26388), t41261, uint32_t(1)); }); })}; invoke(t41258, NM(284), SITE(26389), t41259, uint32_t(2)); }); }), get(L3_22262, NM(78), SITE(26390)), Value((0.5 * (1.0 - num(get(L3_22262, NM(263), SITE(26391))))))}; call(mixc16_22261, undefined, t41257, uint32_t(3)); })}; call(css12_22260, undefined, t41256, uint32_t(1)); });
}
// function 64654
Value w2531(const Call& c) { (void)c;   const double a2_22489 = num(c.fn->held_()[0]); const double e_22493 = num(c.fn->held_()[1]); const double b_22490 = num(c.fn->held_()[2]); const double h4_22492 = num(c.fn->held_()[3]); const double W8_22491 = num(c.fn->held_()[4]);  Value __22494 = c[0]; Value k_22495 = c[1]; 
return listed({listed({Value(((a2_22489 - 0.4) + ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22489 + W8_22491) + 0.4) - ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))})});
}
// function 71699
Value w2643(const Call& c) { (void)c;     Value q2_23238 = c[0]; 
return Value((truthy(get(q2_23238, NM(421), SITE(27742))) ? 1.0 : 0.0));
}
// bazaar 72671
Value f2684(Value K_23632, Value P14_23633, Value r_23634, Value mat5_23635, Value i_23636, Value W8_23637, Value X_23638, Value kind3_23639) { Globals& G = *now_; if (missing(kind3_23639)) kind3_23639 = TX(1980); 
const Value t44177 = K_23632; needObject(t44177); Value L3_23640 = get(t44177, NM(171), SITE(28212)); Value w_23641 = add(W8_23637, Value(0.03)); Value u_23642 = ({ const Value t44178[] = {Value(1.0)}; call(r_23634, undefined, t44178, uint32_t(1)); }); Value l_23643 = element(G.TRADE_2226, kind3_23639); Value q2_23644 = ({ Value t44180 = G.STRONG_2152; element(t44180, double(i32((num(({ const Value t44179[] = {Value(2.0)}; call(r_23634, undefined, t44179, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23645 = ({ Value t44184 = G.STRONG_2152; element(t44184, Jmod(({ double t44183 = (double(i32((num(({ const Value t44181[] = {Value(2.0)}; call(r_23634, undefined, t44181, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44183 + double(i32((num(({ const Value t44182[] = {Value(3.0)}; call(r_23634, undefined, t44182, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23646 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23647 = less(get(P14_23633, NM(235), SITE(28213)), Value(4.0), 1); Value name_23649 = element(l_23643, ({ double t44185 = double(i32((num(i_23636) * 3.0)) & i32(1048575.0)); Jmod(t44185, num(lengthOf(l_23643, SITE(28214)))); }));
(void)({ const Value t44186 = P14_23633; ({ const Value t44187[] = {Value(0.0), Value(0.0), w_23641, Value(0.16), ({ const Value t44188[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23635, undefined, t44188, uint32_t(1)); })}; invoke(t44186, NM(82), SITE(28215), t44187, uint32_t(5)); }); });
if (less(u_23642, Value(0.4), 0)) {
{
double H6_23666 = (6.8 + (0.5 * num(({ const Value t44189[] = {Value(4.0)}; call(r_23634, undefined, t44189, uint32_t(1)); })))); double n3_23667 = 2.0;
(void)({ const Value t44190 = P14_23633; ({ const Value t44191[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23666), ({ const Value t44192[] = {q2_23644}; call(mat5_23635, undefined, t44192, uint32_t(1)); })}; invoke(t44190, NM(82), SITE(28216), t44191, uint32_t(5)); }); });
(void)({ const Value t44193 = P14_23633; ({ const Value t44194[] = {Value(0.0), Value(0.1), w_23641, Value(0.9), ({ const Value t44195[] = {q22_23645}; call(mat5_23635, undefined, t44195, uint32_t(1)); }), Value(false)}; invoke(t44193, NM(82), SITE(28217), t44194, uint32_t(6)); }); });
{ double e_23668 = 0.0;
for (; (e_23668 < n3_23667); (e_23668 = (e_23668 + 1.0))) {
(void)({ double t44197 = ((num(w_23641) * (e_23668 + 0.16)) / n3_23667); double t44198 = ((num(w_23641) / n3_23667) * 0.7); f2687(t44197, t44198, 2.4, e_23668, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
} }
(void)({ const Value t44199 = P14_23633; ({ const Value t44200[] = {Value((-0.4)), Value(3.05), add(w_23641, Value(0.8)), Value(0.28), ({ const Value t44201[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23635, undefined, t44201, uint32_t(1)); })}; invoke(t44199, NM(82), SITE(28218), t44200, uint32_t(5)); }); });
(void)({ const Value t44202 = P14_23633; ({ const Value t44203[] = {({ const Value t44204 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44205[] = {Value(function(w2690, "", 1, {w_23641}, 2))}; invoke(t44204, NM(16), SITE(28219), t44205, uint32_t(1)); }); }), ({ const Value t44206[] = {pale2_23646}; call(mat5_23635, undefined, t44206, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23633, NM(235), SITE(28220))))))}; invoke(t44202, NM(246), SITE(28221), t44203, uint32_t(3)); }); });
(void)({ const Value t44207 = P14_23633; ({ const Value t44208[] = {Value(0.2), Value(3.42), Value((num(w_23641) - 0.4)), Value(0.92), ({ const Value t44209[] = {pale2_23646}; call(mat5_23635, undefined, t44209, uint32_t(1)); })}; invoke(t44207, NM(82), SITE(28222), t44208, uint32_t(5)); }); });
(void)({ double t44210 = (num(w_23641) / 2.0); f2686(name_23649, t44210, 3.62, 0.62, pale2_23646, (num(w_23641) * 0.9), P14_23633, K_23632, L3_23640); });
if (big3_23647) {
(void)({ const Value t44211 = P14_23633; ({ const Value t44212[] = {({ Arr* t44213 = array(2); t44213->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23641, Value(0.3)), Value(4.5)})})); spread(t44213, ({ const Value t44214 = global(NM(154), SITE(28223)); ({ const Value t44215[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2691, "", 2, {w_23641}, 2))}; invoke(t44214, NM(100), SITE(28224), t44215, uint32_t(2)); }); })); Value{t44213}; }), ({ const Value t44216 = K_23632; ({ const Value t44217[] = {({ const Value t44218 = L3_23640; ({ const Value t44219[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44218, NM(267), SITE(28225), t44219, uint32_t(1)); }); }), Value(0.55)}; invoke(t44216, NM(233), SITE(28226), t44217, uint32_t(2)); }); }), Value(0.9)}; invoke(t44211, NM(246), SITE(28227), t44212, uint32_t(3)); }); });
}
{ double e_23672 = 0.0;
for (; (e_23672 < 3.0); (e_23672 = (e_23672 + 1.0))) {
{
double a2_23673 = (num(w_23641) * (0.1 + (0.3 * e_23672)));
(void)({ const Value t44221 = P14_23633; ({ const Value t44222[] = {Value(a2_23673), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44223[] = {K_23632, ({ const Value t44224[] = {Value((12.0 + e_23672))}; call(r_23634, undefined, t44224, uint32_t(1)); })}; call(G.pane2_1891, undefined, t44223, uint32_t(2)); })}; invoke(t44221, NM(82), SITE(28228), t44222, uint32_t(5)); }); });
if (big3_23647) {
(void)({ const Value t44225 = P14_23633; ({ const Value t44226[] = {listed({listed({listed({Value((a2_23673 + 0.55)), Value(4.75)}), listed({Value((a2_23673 + 0.55)), Value(6.0)})})}), ({ const Value t44227[] = {pale2_23646}; call(mat5_23635, undefined, t44227, uint32_t(1)); }), Value(0.9)}; invoke(t44225, NM(246), SITE(28229), t44226, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44228 = P14_23633; ({ const Value t44229[] = {listed({listed({Value((-0.2)), Value(H6_23666)}), listed({Value((-0.2)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.3)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.35)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.65)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.7)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value(H6_23666)})}), ({ const Value t44230[] = {q22_23645}; call(mat5_23635, undefined, t44230, uint32_t(1)); })}; invoke(t44228, NM(245), SITE(28230), t44229, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44231 = P14_23633; ({ const Value t44232[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44233[] = {Value(6.0)}; call(r_23634, undefined, t44233, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23641) / 2.0)), Value((H6_23666 + 0.4)), Value(0.5), ({ const Value t44234 = K_23632; ({ const Value t44235[] = {(f2685(q22_23645) ? G.WHITE11_2201 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44234, NM(233), SITE(28231), t44235, uint32_t(2)); }); })}; invoke(t44231, NM(37), SITE(28232), t44232, uint32_t(5)); }); });
}
}
} else {
if (less(u_23642, Value(0.72), 0)) {
{
double H6_23674 = 4.3;
(void)({ const Value t44236 = P14_23633; ({ const Value t44237[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23674), ({ const Value t44238[] = {q2_23644}; call(mat5_23635, undefined, t44238, uint32_t(1)); })}; invoke(t44236, NM(82), SITE(28233), t44237, uint32_t(5)); }); });
{ double e_23675 = 0.0;
for (; (e_23675 < 2.0); (e_23675 = (e_23675 + 1.0))) {
{
(void)({ double t44240 = ((num(w_23641) * (e_23675 + 0.16)) / 2.0); double t44241 = ((num(w_23641) / 2.0) * 0.68); f2687(t44240, t44241, 2.2, e_23675, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
}
} }
(void)({ const Value t44242 = P14_23633; ({ const Value t44243[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23641, Value(3.3)}), listed({add(w_23641, Value(0.5)), Value(2.7)})}), ({ const Value t44244[] = {({ Value t44246 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44246, double(i32((num(({ const Value t44245[] = {Value(5.0)}; call(r_23634, undefined, t44245, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23635, undefined, t44244, uint32_t(1)); })}; invoke(t44242, NM(245), SITE(28234), t44243, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44247 = P14_23633; ({ const Value t44248[] = {({ const Value t44249 = global(NM(154), SITE(28235)); ({ const Value t44250[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2692, "", 2, {w_23641}, 2))}; invoke(t44249, NM(100), SITE(28236), t44250, uint32_t(2)); }); }), ({ const Value t44251 = K_23632; ({ const Value t44252[] = {G.BLACK10_2202, Value(0.14)}; invoke(t44251, NM(233), SITE(28237), t44252, uint32_t(2)); }); }), Value(0.7)}; invoke(t44247, NM(246), SITE(28238), t44248, uint32_t(3)); }); });
}
(void)({ const Value t44253 = P14_23633; ({ const Value t44254[] = {({ const Value t44255 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44256[] = {Value(function(w2693, "", 1, {w_23641}, 2))}; invoke(t44255, NM(16), SITE(28239), t44256, uint32_t(1)); }); }), ({ const Value t44257[] = {mat5_23635}; call(G.S_wood_2227, undefined, t44257, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23633, NM(235), SITE(28240))))))}; invoke(t44253, NM(246), SITE(28241), t44254, uint32_t(3)); }); });
(void)({ const Value t44258 = P14_23633; ({ const Value t44259[] = {Value((-0.1)), Value(3.3), add(w_23641, Value(0.2)), Value(1.4), ({ const Value t44260[] = {q22_23645}; call(mat5_23635, undefined, t44260, uint32_t(1)); })}; invoke(t44258, NM(82), SITE(28242), t44259, uint32_t(5)); }); });
(void)({ double t44261 = (num(w_23641) / 2.0); f2686(name_23649, t44261, 3.62, 0.8, q22_23645, (num(w_23641) * 0.92), P14_23633, K_23632, L3_23640); });
}
} else {
if (less(u_23642, Value(0.86), 0)) {
{
double H6_23679 = 3.4;
(void)({ const Value t44262 = P14_23633; ({ const Value t44263[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23679), ({ const Value t44264[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23635, undefined, t44264, uint32_t(1)); })}; invoke(t44262, NM(82), SITE(28243), t44263, uint32_t(5)); }); });
(void)({ double t44265 = (num(w_23641) * 0.1); f2687(t44265, (num(w_23641) * 0.34), 2.3, 0.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ double t44266 = (num(w_23641) * 0.56); f2687(t44266, (num(w_23641) * 0.34), 2.3, 1.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ const Value t44267 = P14_23633; ({ const Value t44268[] = {Value((-0.2)), Value(H6_23679), add(w_23641, Value(0.4)), Value(0.3), ({ const Value t44269[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23635, undefined, t44269, uint32_t(1)); })}; invoke(t44267, NM(82), SITE(28244), t44268, uint32_t(5)); }); });
(void)({ const Value t44270 = P14_23633; ({ const Value t44271[] = {({ const Value t44272 = global(NM(154), SITE(28245)); ({ const Value t44273[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2694, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44272, NM(100), SITE(28246), t44273, uint32_t(2)); }); }), ({ const Value t44274[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23635, undefined, t44274, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23633, NM(235), SITE(28247))))))}; invoke(t44270, NM(246), SITE(28248), t44271, uint32_t(3)); }); });
if (big3_23647) {
(void)({ const Value t44275 = P14_23633; ({ const Value t44276[] = {({ const Value t44277 = global(NM(154), SITE(28249)); ({ const Value t44278[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2695, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44277, NM(100), SITE(28250), t44278, uint32_t(2)); }); }), ({ const Value t44279 = K_23632; ({ const Value t44280[] = {({ const Value t44281 = L3_23640; ({ const Value t44282[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44281, NM(267), SITE(28251), t44282, uint32_t(1)); }); }), Value(0.7)}; invoke(t44279, NM(233), SITE(28252), t44280, uint32_t(2)); }); }), Value(0.8)}; invoke(t44275, NM(246), SITE(28253), t44276, uint32_t(3)); }); });
}
{ double e_23684 = 0.0;
for (; (e_23684 < 3.0); (e_23684 = (e_23684 + 1.0))) {
(void)({ const Value t44284 = P14_23633; ({ const Value t44285[] = {Value(({ double t44286 = (num(w_23641) * 0.08); (t44286 + (e_23684 * 1.3)); })), Value((H6_23679 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23684))), ({ const Value t44287[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23635, undefined, t44287, uint32_t(1)); })}; invoke(t44284, NM(82), SITE(28254), t44285, uint32_t(5)); }); });
} }
(void)({ const Value t44288 = P14_23633; ({ const Value t44289[] = {Value((num(w_23641) * 0.2)), Value(2.7), Value((num(w_23641) * 0.6)), Value(0.6), ({ const Value t44290[] = {pale2_23646}; call(mat5_23635, undefined, t44290, uint32_t(1)); })}; invoke(t44288, NM(82), SITE(28255), t44289, uint32_t(5)); }); });
(void)({ double t44291 = (num(w_23641) / 2.0); f2686(name_23649, t44291, 2.84, 0.42, pale2_23646, (num(w_23641) * 0.56), P14_23633, K_23632, L3_23640); });
}
} else {
{
(void)({ Value t44296 = (less(({ const Value t44292[] = {Value(7.0)}; call(r_23634, undefined, t44292, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44297 = add(X_23638, Value((num(w_23641) / 2.0))); double t44298 = (7.0 + (2.4 * num(({ const Value t44293[] = {Value(8.0)}; call(r_23634, undefined, t44293, uint32_t(1)); })))); Value t44299 = ({ 0.0; undefined; }); f2608(K_23632, t44296, t44297, Value(60.4), Value(t44298), i_23636, mat5_23635, t44299, ({ const Value t44294 = P14_23633; ({ const Value t44295[] = {Value(0.0)}; invoke(t44294, NM(241), SITE(28256), t44295, uint32_t(1)); }); })); });
(void)({ const Value t44300[] = {K_23632, ({ const Value t44301[] = {K_23632, i_23636, Value((-2.0))}; call(G.day10_2144, undefined, t44301, uint32_t(3)); }), Value(function(w2696, "", 0, {K_23632, X_23638, i_23636}, 2))}; call(G.show_2146, undefined, t44300, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2684(const Call& c) { (void)c;  return Value(f2684(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 72675
Value w2688(const Call& c) { (void)c;     Value v_23663 = c[0]; 
return Value((num(v_23663) * 0.8));
}
// wave 73575
double f2753(Value p_24132, Value K_24095, Value sd_24112) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45246 = ({ double t45244 = (num(get(K_24095, NM(123), SITE(28846))) * 0.7); (t45244 + (num(element(p_24132, 2.0)) * 0.06)); }); (t45246 + (2.0 * num(({ const Value t45245[] = {sd_24112, Value(1970.0), Value((num(element(p_24132, 2.0)) / 40.0))}; call(G.noise_227, undefined, t45245, uint32_t(3)); })))); })))));
}
// oldbridge 81638
Value f2896(Value K_25484) { Globals& G = *now_; 
const Value t48189 = K_25484; needObject(t48189); Value c2_25485 = get(t48189, NM(128), SITE(30416)); Value css12_25486 = get(t48189, NM(233), SITE(30417)); Value mixc16_25487 = get(t48189, NM(234), SITE(30418)); Value L3_25488 = get(t48189, NM(171), SITE(30419)); Value PX_25489 = get(t48189, NM(296), SITE(30420)); Value PY_25490 = get(t48189, NM(297), SITE(30421)); Value f3_25491 = get(t48189, NM(181), SITE(30422)); Value dz_25492 = get(t48189, NM(285), SITE(30423)); Value box10_25493 = get(t48189, NM(82), SITE(30424)); Value right_25494 = get(t48189, NM(300), SITE(30425)); double z_25495 = 104.0; double m3_25496 = (num(f3_25491) / num(add(Value(z_25495), dz_25492))); double deck4_25497 = 4.6; double G16_25498 = 13.0; Value near__25499 = ({ const Value t48190 = get(K_25484, NM(197), SITE(30426)); ({ const Value t48191[] = {Value(function(w2897, "", 1, {}, 2))}; invoke(t48190, NM(52), SITE(30427), t48191, uint32_t(1)); }); });
if (!truthy(lengthOf(near__25499, SITE(30428)))) {
return undefined;
}
for (Walk t48192(near__25499); t48192.next();) { Value b_25501 = t48192.now();
{
double a0_25502 = ({ Value t48196 = add(get(b_25501, NM(77), SITE(30429)), Value(40.0)); Jmax(num(t48196), (num(({ Value t48195 = get(K_25484, NM(77), SITE(30430)); add(t48195, Value((({ Value t48194 = get(box10_25493, NM(7), SITE(30431)); (num(t48194) - num(({ const Value t48193[] = {get(K_25484, NM(77), SITE(30432)), Value(z_25495)}; call(PX_25489, undefined, t48193, uint32_t(2)); }))); }) / m3_25496))); })) - 20.0)); }); double b0_25503 = ({ double t48199 = (num(get(b_25501, NM(75), SITE(30433))) - 40.0); Jmin(t48199, num(add(({ Value t48198 = get(K_25484, NM(77), SITE(30434)); add(t48198, Value(((num(right_25494) - num(({ const Value t48197[] = {get(K_25484, NM(77), SITE(30435)), Value(z_25495)}; call(PX_25489, undefined, t48197, uint32_t(2)); }))) / m3_25496))); }), Value(20.0)))); });
if ((b0_25503 <= a0_25502)) {
continue;
}
Value gone2_25504 = ({ Value t48202 = get(b_25501, NM(77), SITE(30436)); add(t48202, Value(({ Value t48201 = get(b_25501, NM(58), SITE(30437)); (num(t48201) * (0.38 + (0.24 * num(({ const Value t48200[] = {Value(double(i32(num(get(b_25501, NM(77), SITE(30438)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t48200, uint32_t(2)); }))))); }))); }); Value col_25506 = ({ const Value t48203 = K_25484; ({ const Value t48204[] = {Value(z_25495), ({ const Value t48205 = L3_25488; ({ const Value t48206[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t48205, NM(267), SITE(30439), t48206, uint32_t(1)); }); })}; invoke(t48203, NM(284), SITE(30440), t48204, uint32_t(2)); }); }); Value y_25507 = ({ const Value t48207[] = {Value(deck4_25497), Value(z_25495)}; call(PY_25490, undefined, t48207, uint32_t(2)); }); Value y02_25508 = ({ const Value t48208[] = {Value(0.0), Value(z_25495)}; call(PY_25490, undefined, t48208, uint32_t(2)); });
(void)({ const Value t48209 = c2_25485; invoke(t48209, NM(159), SITE(30441), nullptr, uint32_t(0)); });
{ double i_25510 = std::floor((a0_25502 / G16_25498));
for (; (i_25510 <= (b0_25503 / G16_25498)); (i_25510 = (i_25510 + 1.0))) {
{
double X_25511 = (i_25510 * G16_25498);
if ((less(Value(X_25511), add(get(b_25501, NM(77), SITE(30442)), Value(40.0)), 0) || (X_25511 > (num(get(b_25501, NM(75), SITE(30443))) - 40.0)))) {
continue;
}
Value x_25512 = ({ const Value t48211[] = {Value(X_25511), Value(z_25495)}; call(PX_25489, undefined, t48211, uint32_t(2)); }); double w_25513 = (1.5 * m3_25496);
if (!f2898(X_25511, gone2_25504, G16_25498)) {
(void)({ const Value t48212 = c2_25485; ({ const Value t48213[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((0.9 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (0.9 * m3_25496)))}; invoke(t48212, NM(214), SITE(30444), t48213, uint32_t(4)); }); });
} else {
(void)({ const Value t48214 = c2_25485; ({ const Value t48215[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((2.6 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (2.6 * m3_25496)))}; invoke(t48214, NM(214), SITE(30445), t48215, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t48218 = ({ const Value t48216[] = {({ const Value t48217[] = {col_25506, G.BLACK14_2470, Value(0.22)}; call(mixc16_25487, undefined, t48217, uint32_t(3)); })}; call(css12_25486, undefined, t48216, uint32_t(1)); }); set(c2_25485, NM(25), t48218, SITE(30446)); t48218; });
(void)({ const Value t48219 = c2_25485; invoke(t48219, NM(161), SITE(30447), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = ({ const Value t48220[] = {get(K_25484, NM(48), SITE(30448)), Value(0.5)}; call(css12_25486, undefined, t48220, uint32_t(2)); }); set(c2_25485, NM(158), t48221, SITE(30449)); t48221; });
(void)({ const double t48222 = 0.8; set(c2_25485, NM(162), Value(t48222), SITE(30450)); t48222; });
(void)({ const Value t48223 = c2_25485; invoke(t48223, NM(163), SITE(30451), nullptr, uint32_t(0)); });
(void)({ const Value t48224 = c2_25485; invoke(t48224, NM(159), SITE(30452), nullptr, uint32_t(0)); });
for (Walk t48225(listed({listed({Value(a0_25502), Value(Jmin(b0_25503, (num(gone2_25504) - (G16_25498 * 1.5))))}), listed({Value(Jmax(a0_25502, num(add(gone2_25504, Value((G16_25498 * 1.5)))))), Value(b0_25503)})})); t48225.next();) { const Value t48226 = listOf(t48225.now()); Value p_25514 = element(t48226, 0.0); Value q2_25515 = element(t48226, 1.0);
if (less(q2_25515, p_25514, 1)) {
(void)({ const Value t48227 = c2_25485; ({ const Value t48228[] = {({ const Value t48229[] = {p_25514, Value(z_25495)}; call(PX_25489, undefined, t48229, uint32_t(2)); }), y_25507, Value(((num(q2_25515) - num(p_25514)) * m3_25496)), Value((1.0 * m3_25496))}; invoke(t48227, NM(214), SITE(30453), t48228, uint32_t(4)); }); });
}
}
(void)({ const Value t48231 = ({ const Value t48230[] = {col_25506}; call(css12_25486, undefined, t48230, uint32_t(1)); }); set(c2_25485, NM(25), t48231, SITE(30454)); t48231; });
(void)({ const Value t48232 = c2_25485; invoke(t48232, NM(161), SITE(30455), nullptr, uint32_t(0)); });
(void)({ const Value t48233 = c2_25485; invoke(t48233, NM(163), SITE(30456), nullptr, uint32_t(0)); });
(void)({ const Value t48234 = c2_25485; invoke(t48234, NM(159), SITE(30457), nullptr, uint32_t(0)); });
{ double i_25516 = std::floor((a0_25502 / 6.5));
for (; (i_25516 <= (b0_25503 / 6.5)); (i_25516 = (i_25516 + 1.0))) {
{
double X_25517 = (i_25516 * 6.5);
if ((((f2898(X_25517, gone2_25504, G16_25498) || f2898((X_25517 + 6.5), gone2_25504, G16_25498)) || less(Value(X_25517), add(get(b_25501, NM(77), SITE(30458)), Value(40.0)), 0)) || (X_25517 > (num(get(b_25501, NM(75), SITE(30459))) - 46.0)))) {
continue;
}
Value x_25518 = ({ const Value t48236[] = {Value(X_25517), Value(z_25495)}; call(PX_25489, undefined, t48236, uint32_t(2)); }); Value x2_25519 = ({ const Value t48237[] = {Value((X_25517 + 6.5)), Value(z_25495)}; call(PX_25489, undefined, t48237, uint32_t(2)); });
(void)({ const Value t48238 = c2_25485; ({ const Value t48239[] = {x_25518, y_25507}; invoke(t48238, NM(166), SITE(30460), t48239, uint32_t(2)); }); });
(void)({ const Value t48240 = c2_25485; ({ const Value t48241[] = {x_25518, Value((num(y_25507) - (1.1 * m3_25496)))}; invoke(t48240, NM(165), SITE(30461), t48241, uint32_t(2)); }); });
(void)({ const Value t48242 = c2_25485; ({ const Value t48243[] = {x_25518, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48242, NM(166), SITE(30462), t48243, uint32_t(2)); }); });
(void)({ const Value t48244 = c2_25485; ({ const Value t48245[] = {x2_25519, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48244, NM(165), SITE(30463), t48245, uint32_t(2)); }); });
(void)({ const Value t48246 = c2_25485; ({ const Value t48247[] = {x_25518, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48246, NM(166), SITE(30464), t48247, uint32_t(2)); }); });
(void)({ const Value t48248 = c2_25485; ({ const Value t48249[] = {x2_25519, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48248, NM(165), SITE(30465), t48249, uint32_t(2)); }); });
}
} }
(void)({ const Value t48254 = ({ const Value t48250[] = {({ const Value t48251[] = {({ const Value t48252 = L3_25488; ({ const Value t48253[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t48252, NM(267), SITE(30466), t48253, uint32_t(1)); }); }), get(L3_25488, NM(48), SITE(30467)), Value(0.3)}; call(mixc16_25487, undefined, t48251, uint32_t(3)); }), Value(0.75)}; call(css12_25486, undefined, t48250, uint32_t(2)); }); set(c2_25485, NM(158), t48254, SITE(30468)); t48254; });
(void)({ const double t48255 = 0.9; set(c2_25485, NM(162), Value(t48255), SITE(30469)); t48255; });
(void)({ const Value t48256 = c2_25485; invoke(t48256, NM(163), SITE(30470), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// conch 83507
Value f2938(Value K_25885, Value P14_25886, Value r_25887, Value mat5_25888, Value i_25889, Value G16_25890, Value X_25891) { Globals& G = *now_; 
const Value t48935 = K_25885; needObject(t48935); Value L3_25892 = get(t48935, NM(171), SITE(30913)); double a2_25893 = 1.0; double w_25894 = (7.0 + (2.6 * num(({ const Value t48936[] = {Value(1.0)}; call(r_25887, undefined, t48936, uint32_t(1)); })))); bool two7_25895 = less(({ const Value t48937[] = {Value(2.0)}; call(r_25887, undefined, t48937, uint32_t(1)); }), Value(0.6), 0); Value wall4_25896 = ({ const Value t48938[] = {({ Value t48940 = G.CONCH_2478; element(t48940, double(i32((num(({ const Value t48939[] = {Value(3.0)}; call(r_25887, undefined, t48939, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48938, uint32_t(1)); }); Value white2_25897 = ({ const Value t48941[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25888, undefined, t48941, uint32_t(1)); }); Value sh3_25898 = ({ const Value t48942[] = {({ Value t48944 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48944, double(i32((num(({ const Value t48943[] = {Value(4.0)}; call(r_25887, undefined, t48943, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48942, uint32_t(1)); }); Value tin_25899 = ({ const Value t48945[] = {({ Value t48947 = G.TIN3_2477; element(t48947, double(i32((num(({ const Value t48946[] = {Value(5.0)}; call(r_25887, undefined, t48946, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25888, undefined, t48945, uint32_t(1)); }); double top2_25900 = (two7_25895 ? 7.0 : 4.0); bool big3_25901 = less(get(P14_25886, NM(235), SITE(30914)), Value(4.0), 1);
(void)({ const Value t48948 = P14_25886; ({ const Value t48949[] = {({ const Value t48950 = listed({Value((a2_25893 + 0.4)), Value((a2_25893 + (w_25894 / 2.0))), Value(((a2_25893 + w_25894) - 0.4))}); ({ const Value t48951[] = {Value(function(w2939, "", 1, {}, 2))}; invoke(t48950, NM(16), SITE(30915), t48951, uint32_t(1)); }); }), ({ const Value t48952[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25888, undefined, t48952, uint32_t(1)); }), Value(2.4)}; invoke(t48948, NM(246), SITE(30916), t48949, uint32_t(3)); }); });
(void)({ const Value t48953 = P14_25886; ({ const Value t48954[] = {Value(a2_25893), Value(0.8), Value(w_25894), Value((top2_25900 - 0.8)), wall4_25896}; invoke(t48953, NM(82), SITE(30917), t48954, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t48955 = P14_25886; ({ const Value t48956[] = {({ const Value t48957 = global(NM(154), SITE(30918)); ({ const Value t48958[] = {made(SHAPE(11), {Value(double(i32(((top2_25900 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2940, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48957, NM(100), SITE(30919), t48958, uint32_t(2)); }); }), ({ const Value t48959 = K_25885; ({ const Value t48960[] = {G.BLACK14_2470, Value(0.1)}; invoke(t48959, NM(233), SITE(30920), t48960, uint32_t(2)); }); }), Value(0.7)}; invoke(t48955, NM(246), SITE(30921), t48956, uint32_t(3)); }); });
}
if (less(({ const Value t48961[] = {Value(6.0)}; call(r_25887, undefined, t48961, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48962 = P14_25886; ({ const Value t48963[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 3.1))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48962, NM(245), SITE(30922), t48963, uint32_t(2)); }); });
 } else { (void)({ const Value t48964 = P14_25886; ({ const Value t48965[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 * 0.24))), Value((top2_25900 + 2.3))}), listed({Value((a2_25893 + (w_25894 * 0.76))), Value((top2_25900 + 2.3))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48964, NM(245), SITE(30923), t48965, uint32_t(2)); }); });
 }
if (less(({ const Value t48966[] = {Value(6.0)}; call(r_25887, undefined, t48966, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48967 = P14_25886; ({ const Value t48968[] = {listed({listed({Value((a2_25893 + 0.5)), Value(top2_25900)}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 2.5))}), listed({Value(((a2_25893 + w_25894) - 0.5)), Value(top2_25900)})}), wall4_25896}; invoke(t48967, NM(245), SITE(30924), t48968, uint32_t(2)); }); });
(void)({ const Value t48969 = P14_25886; ({ const Value t48970[] = {Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 1.0)), Value(0.4), ({ const Value t48971[] = {K_25885, ({ const Value t48972[] = {Value(7.0)}; call(r_25887, undefined, t48972, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48971, uint32_t(2)); })}; invoke(t48969, NM(231), SITE(30925), t48970, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48973 = P14_25886; ({ const Value t48974[] = {Value((a2_25893 + (w_25894 * 0.4))), Value((top2_25900 + 2.2)), Value((w_25894 * 0.2)), Value(0.8), white2_25897}; invoke(t48973, NM(82), SITE(30926), t48974, uint32_t(5)); }); });
}
{ double e_25906 = 0.0;
for (; (e_25906 < (two7_25895 ? 2.0 : 1.0)); (e_25906 = (e_25906 + 1.0))) {
{
double y_25907 = (0.8 + (e_25906 * 3.1));
for (Walk t48976(listed({Value(0.14), Value(0.66)})); t48976.next();) { Value u_25908 = t48976.now();
{
double x_25909 = (a2_25893 + (w_25894 * num(u_25908)));
(void)({ const Value t48977 = P14_25886; ({ const Value t48978[] = {Value(x_25909), Value((y_25907 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48979[] = {K_25885, ({ const Value t48980[] = {i_25889, Value(e_25906), Value(double(i32((num(u_25908) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t48980, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48979, uint32_t(2)); }), Value(big3_25901)}; invoke(t48977, NM(82), SITE(30927), t48978, uint32_t(6)); }); });
(void)({ const Value t48981 = P14_25886; ({ const Value t48982[] = {Value((x_25909 - 0.55)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48981, NM(82), SITE(30928), t48982, uint32_t(6)); }); });
(void)({ const Value t48983 = P14_25886; ({ const Value t48984[] = {Value((x_25909 + 1.3)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48983, NM(82), SITE(30929), t48984, uint32_t(6)); }); });
}
}
(void)({ const Value t48985 = P14_25886; ({ const Value t48986[] = {Value(((a2_25893 + (w_25894 / 2.0)) - 0.5)), Value((y_25907 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25906) ? ({ const Value t48987[] = {K_25885, ({ const Value t48988[] = {Value(8.0)}; call(r_25887, undefined, t48988, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48987, uint32_t(2)); }) : sh3_25898)}; invoke(t48985, NM(82), SITE(30930), t48986, uint32_t(5)); }); });
}
} }
Value posts3_25902 = ({ const Value t48989 = global(NM(154), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2941, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48989, NM(100), SITE(30932), t48990, uint32_t(2)); }); });
(void)({ const Value t48991 = P14_25886; ({ const Value t48992[] = {Value((a2_25893 - 0.8)), Value(0.6), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t48991, NM(82), SITE(30933), t48992, uint32_t(5)); }); });
{ double e_25912 = 0.0;
for (; (e_25912 < (two7_25895 ? 2.0 : 1.0)); (e_25912 = (e_25912 + 1.0))) {
{
double y_25913 = (0.8 + (e_25912 * 3.1));
(void)({ const Value t48994 = P14_25886; ({ const Value t48995[] = {({ const Value t48996 = posts3_25902; ({ const Value t48997[] = {Value(function(w2942, "", 1, {Value(y_25913)}, 2))}; invoke(t48996, NM(16), SITE(30934), t48997, uint32_t(1)); }); }), white2_25897, Value(Jmax(1.3, (0.16 * num(get(P14_25886, NM(235), SITE(30935))))))}; invoke(t48994, NM(246), SITE(30936), t48995, uint32_t(3)); }); });
(void)({ const Value t48998 = P14_25886; ({ const Value t48999[] = {({ Arr* t49000 = array(2); t49000->push(listed({listed({Value((a2_25893 - 0.5)), Value((y_25913 + 0.95))}), listed({Value(((a2_25893 + w_25894) + 0.5)), Value((y_25913 + 0.95))})})); spread(t49000, (big3_25901 ? ({ const Value t49001 = global(NM(154), SITE(30937)); ({ const Value t49002[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2943, "", 2, {Value(a2_25893), Value(w_25894), Value(y_25913)}, 2))}; invoke(t49001, NM(100), SITE(30938), t49002, uint32_t(2)); }); }) : Value(array()))); Value{t49000}; }), white2_25897, Value(0.9)}; invoke(t48998, NM(246), SITE(30939), t48999, uint32_t(3)); }); });
(void)({ const Value t49003 = P14_25886; ({ const Value t49004[] = {Value((a2_25893 - 0.8)), Value((y_25913 + 2.85)), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t49003, NM(82), SITE(30940), t49004, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t49005 = P14_25886; ({ const Value t49006[] = {({ const Value t49009 = ({ const Value t49007 = posts3_25902; ({ const Value t49008[] = {Value(0.0), Value(4.0)}; invoke(t49007, NM(211), SITE(30941), t49008, uint32_t(2)); }); }); ({ const Value t49010[] = {Value(function(w2944, "", 1, {Value(y_25913), Value(w_25894)}, 2))}; invoke(t49009, NM(472), SITE(30942), t49010, uint32_t(1)); }); }), white2_25897, Value(1.0)}; invoke(t49005, NM(246), SITE(30943), t49006, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49011 = P14_25886; ({ const Value t49012[] = {listed({listed({Value(((a2_25893 + (w_25894 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 1.0)), Value(0.0)})}), white2_25897}; invoke(t49011, NM(245), SITE(30944), t49012, uint32_t(2)); }); });
(void)({ const Value t49013[] = {K_25885, P14_25886, listed({listed({Value((a2_25893 + (w_25894 / 2.0))), Value(3.3)})}), G.WARM15_2469, ({ const Value t49014 = L3_25892; ({ const Value t49015[] = {({ const Value t49016[] = {Value(9.0)}; call(r_25887, undefined, t49016, uint32_t(1)); }), Value(0.4)}; invoke(t49014, NM(269), SITE(30945), t49015, uint32_t(2)); }); })}; call(G.lampRow_2292, undefined, t49013, uint32_t(5)); });
(void)({ const Value t49017 = P14_25886; ({ const Value t49018[] = {({ Arr* t49019 = array(3); t49019->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25890) - 0.6)), Value(0.75)})})); t49019->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25890) - 0.6)), Value(0.3)})})); spread(t49019, ({ const Value t49020 = global(NM(154), SITE(30946)); ({ const Value t49021[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2945, "", 2, {G16_25890}, 2))}; invoke(t49020, NM(100), SITE(30947), t49021, uint32_t(2)); }); })); Value{t49019}; }), white2_25897, Value(1.1)}; invoke(t49017, NM(246), SITE(30948), t49018, uint32_t(3)); }); });
if (less(({ const Value t49022[] = {Value(10.0)}; call(r_25887, undefined, t49022, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25920 = ((a2_25893 + w_25894) + 1.35); double h4_25921 = (0.85 + (0.35 * num(({ const Value t49023[] = {Value(30.0)}; call(r_25887, undefined, t49023, uint32_t(1)); }))));
(void)({ const Value t49024 = P14_25886; ({ const Value t49025[] = {({ const Value t49026[] = {Value(double(i32(num(i_25889)) & i32(255.0))), Value(x_25920), Value(h4_25921), Value(1.25), Value(h4_25921), Value(23.0), Value(0.2)}; call(G.blob2_2255, undefined, t49026, uint32_t(7)); }), ({ const Value t49027[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25888, undefined, t49027, uint32_t(1)); }), Value(false)}; invoke(t49024, NM(245), SITE(30949), t49025, uint32_t(3)); }); });
(void)({ const Value t49028[] = {P14_25886, Value(double(i32((num(i_25889) * 5.0)) & i32(1023.0))), Value(x_25920), Value((h4_25921 + 0.1)), Value(0.95), Value((h4_25921 * 0.75)), ({ const Value t49029[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25888, undefined, t49029, uint32_t(1)); }), ({ const Value t49030[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25888, undefined, t49030, uint32_t(1)); })}; call(G.bloom_2254, undefined, t49028, uint32_t(8)); });
}
}
if (less(({ const Value t49031[] = {Value(11.0)}; call(r_25887, undefined, t49031, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49035 = (7.0 + (4.0 * num(({ const Value t49032[] = {Value(12.0)}; call(r_25887, undefined, t49032, uint32_t(1)); })))); double t49036 = (num(i_25889) * 3.0); Value t49037 = ({ const Value t49033[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25888, undefined, t49033, uint32_t(1)); }); f2912(K_25885, P14_25886, Value(((a2_25893 + w_25894) + 2.0)), Value(t49035), Value(t49036), t49037, (less(({ const Value t49034[] = {Value(13.0)}; call(r_25887, undefined, t49034, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49038[] = {Value(14.0)}; call(r_25887, undefined, t49038, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25892, NM(203), SITE(30950)), Value(0.8), 0))) {
(void)({ const Value t49039 = K_25885; ({ const Value t49040[] = {add(add(X_25891, Value(a2_25893)), Value(2.0)), Value(58.6), ({ Obj* t49041 = object(2); copyInto(t49041, ({ const Value t49042 = K_25885; ({ const Value t49043[] = {i_25889}; invoke(t49042, NM(353), SITE(30951), t49043, uint32_t(1)); }); })); t49041->put(NM(113), TX(866)); Value{t49041}; })}; invoke(t49039, NM(125), SITE(30952), t49040, uint32_t(3)); }); });
}
return undefined;
}
Value w2938(const Call& c) { (void)c;  return Value(f2938(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 84136
Value w2968(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]); Box* v_26200 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26201 = c[0]; Value e_26202 = c[1]; 
return listed({Value(((a2_26191 + 0.5) + ((num(e_26202) * (b_26192 - 1.0)) / 24.0))), Value(({ double t49644 = (7.0 + (num(v_26200->v) * 3.0)); (t49644 + (1.1 * std::sin(num(({ double t49643 = (num(e_26202) * 0.8); add(Value(t49643), v_26200->v); }))))); }))});
}
// function 84159
Value w2969(const Call& c) { (void)c;     Value __26210 = c[0]; Value e_26211 = c[1]; 
return listed({Value((3.0 + (num(e_26211) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26211) * 1.6)))))});
}
// seen2 89373
bool f3085(Value X_27131, Value z_27132, Value pad3_27133, Value K_27113, Value Q2_27114) { if (missing(pad3_27133)) pad3_27133 = Value(9.0); 
Value x_27134 = ({ const Value t51930 = K_27113; ({ const Value t51931[] = {X_27131, z_27132}; invoke(t51930, NM(296), SITE(32715), t51931, uint32_t(2)); }); });
return (((less(x_27134, Value(({ Value t51933 = get(get(K_27113, NM(82), SITE(32716)), NM(7), SITE(32717)); (num(t51933) - ({ double t51932 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32718)))); (t51932 / num(add(z_27132, get(K_27113, NM(285), SITE(32719))))); })); })), 1) && less(x_27134, ({ Value t51935 = get(K_27113, NM(300), SITE(32720)); add(t51935, Value(({ double t51934 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32721)))); (t51934 / num(add(z_27132, get(K_27113, NM(285), SITE(32722))))); }))); }), 0)) && less(X_27131, add(({ const Value t51936 = Q2_27114; ({ const Value t51937[] = {z_27132}; invoke(t51936, NM(95), SITE(32723), t51937, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27131, Value((num(({ const Value t51938 = Q2_27114; ({ const Value t51939[] = {z_27132}; invoke(t51938, NM(96), SITE(32724), t51939, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3085(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3085(c[0], c[1], c[2], K_27113, Q2_27114)); }
// function 89478
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value it_27208 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const double z_27203 = num(c.fn->held_()[5]); const Value r_27200 = c.fn->held_()[6]; const Value i_27199 = c.fn->held_()[7];   
return f3027(K_27113, Q2_27114, U2_27128, it_27208, C5_27206, z_27203, r_27200, i_27199, G.KIOSK_2764);
}
// function 89516
Value w3106(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27123 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const Value thing2_27125 = c.fn->held_()[2]; const Value r_27200 = c.fn->held_()[3]; const Value busy3_27120 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
if (!f3085(Value(X_27201), Value(43.0), undefined, K_27113, Q2_27114)) {
return undefined;
}
(void)f3088(TX(1814), Value(X_27201), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2766, seen2_27123, K_27113, Q2_27114);
if (less(({ const Value t52117[] = {Value(21.0)}; call(r_27200, undefined, t52117, uint32_t(1)); }), busy3_27120, 0)) {
(void)f3070(K_27113, Value((X_27201 - 0.4)), Value(42.9), ({ Obj* t52118 = object(4); copyInto(t52118, f3067(Value(std::floor((num(({ const Value t52119[] = {Value(22.0)}; call(r_27200, undefined, t52119, uint32_t(1)); })) * 1000000.0))))); t52118->put(NM(113), ({ Value t52121 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52121, double(i32((num(({ const Value t52120[] = {Value(23.0)}; call(r_27200, undefined, t52120, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52118->put(NM(114), Value(1.0)); t52118->put(NM(49), i_27199); Value{t52118}; }), MISSING);
}
if (({ Value t52123 = ({ const Value t52122[] = {Value(24.0)}; call(r_27200, undefined, t52122, uint32_t(1)); }); less(t52123, Value((num(busy3_27120) * 0.5)), 0); })) {
(void)f3070(K_27113, Value((X_27201 + 0.5)), Value(42.9), ({ Obj* t52124 = object(4); copyInto(t52124, f3067(Value(std::floor((num(({ const Value t52125[] = {Value(25.0)}; call(r_27200, undefined, t52125, uint32_t(1)); })) * 1000000.0))))); t52124->put(NM(113), TX(1010)); t52124->put(NM(114), Value((-1.0))); t52124->put(NM(49), add(i_27199, Value(4.0))); Value{t52124}; }), MISSING);
}
return undefined;
}
// y 90027
Value f3170(Value X_27577, double h4_27578, Value K_27560, Value Q2_27561, double z_27562) { 
return ({ const Value t53095 = K_27560; ({ const Value t53096[] = {add(({ const Value t53097 = Q2_27561; ({ const Value t53098[] = {X_27577}; invoke(t53097, NM(364), SITE(33334), t53098, uint32_t(1)); }); }), Value(h4_27578)), Value(z_27562)}; invoke(t53095, NM(297), SITE(33335), t53096, uint32_t(2)); }); });
}
// at14 90925
Value f3260(Value az_28213, double h4_28214, Value turn5_28174, Value v0_28207) { 
return ({ const Value t54432[] = {add(v0_28207, az_28213), Value(h4_28214)}; call(turn5_28174, undefined, t54432, uint32_t(2)); });
}
// flash2 90998
Value f3263(Value K_28242) { Globals& G = *now_; 
const Value t54436 = K_28242; needObject(t54436); Value w_28243 = get(t54436, NM(119), SITE(34243)); Value time_28244 = get(t54436, NM(123), SITE(34244)); Value s2_28245 = get(t54436, NM(77), SITE(34245)); Value c2_28246 = get(t54436, NM(128), SITE(34246)); Value L3_28247 = get(t54436, NM(171), SITE(34247)); Value f3_28248 = get(t54436, NM(181), SITE(34248)); Value dz_28249 = get(t54436, NM(285), SITE(34249)); Value e_28250 = f3243(get(w_28243, NM(106), SITE(34250)), TX(2166), time_28244);
if (!truthy(e_28250)) {
return undefined;
}
Value m3_28251 = ({ const Value t54437 = G.kept6_2802; ({ const Value t54438[] = {w_28243}; invoke(t54437, NM(176), SITE(34251), t54438, uint32_t(1)); }); });
if (!truthy(m3_28251)) {
(void)({ const Value t54439 = G.kept6_2802; ({ const Value t54440[] = {w_28243, (m3_28251 = Value(object()))}; invoke(t54439, NM(179), SITE(34252), t54440, uint32_t(2)); }); });
}
if (({ Value t54444 = ({ Value t54442; t54442 = ({ const Value t54443 = get(m3_28251, NM(574), SITE(34253)); if (t54443.none()) goto L54441; get(t54443, NM(115), SITE(34254)); }); L54441: t54442; }); !equal(t54444, get(e_28250, NM(115), SITE(34255))); })) {
(void)({ Value t54448 = m3_28251; ({ const Value t54447 = made(SHAPE(502), {get(e_28250, NM(115), SITE(34256)), add(s2_28245, Value(((num(({ const Value t54445 = e_28250; ({ const Value t54446[] = {Value(4.0)}; invoke(t54445, NM(126), SITE(34257), t54446, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54448, NM(574), t54447, SITE(34258)); t54447; }); });
}
Value X_28252 = get(get(m3_28251, NM(574), SITE(34259)), NM(83), SITE(34260)); double z_28253 = 3300.0; Value x_28254 = ({ const Value t54449 = K_28242; ({ const Value t54450[] = {X_28252, Value(z_28253)}; invoke(t54449, NM(296), SITE(34261), t54450, uint32_t(2)); }); }); Value y_28255 = ({ const Value t54451 = K_28242; ({ const Value t54452[] = {({ const Value t54453 = get(K_28242, NM(78), SITE(34262)); ({ const Value t54454[] = {X_28252, Value(z_28253)}; invoke(t54453, NM(53), SITE(34263), t54454, uint32_t(2)); }); }), Value(z_28253)}; invoke(t54451, NM(297), SITE(34264), t54452, uint32_t(2)); }); }); double k_28256 = (num(f3_28248) / num(add(Value(z_28253), dz_28249))); Value t_28257 = get(e_28250, NM(122), SITE(34265));
if ((std::fabs((num(X_28252) - num(s2_28245))) > 5000.0)) {
return undefined;
}
if (less(t_28257, Value(0.5), 0)) {
{
double a2_28261 = (less(t_28257, Value(0.06), 0) ? (num(t_28257) / 0.06) : std::exp(((-(num(t_28257) - 0.06)) * 8.0)));
(void)({ const Value t54455[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28261)}; call(G.lamp6_2804, undefined, t54455, uint32_t(6)); });
(void)({ const Value t54456[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28261)}; call(G.dot_2805, undefined, t54456, uint32_t(6)); });
}
}
Value col_28258 = ({ const Value t54457[] = {({ const Value t54458 = L3_28247; ({ const Value t54459[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54458, NM(267), SITE(34266), t54459, uint32_t(1)); }); }), get(L3_28247, NM(78), SITE(34267)), Value(0.1)}; call(G.mixc2_1629, undefined, t54457, uint32_t(3)); }); double V3_28259 = (34.0 + (16.0 * num(({ const Value t54460 = e_28250; ({ const Value t54461[] = {Value(5.0)}; invoke(t54460, NM(126), SITE(34268), t54461, uint32_t(1)); }); })))); double g_28260 = 1.62;
{ Box* i_28262 = box(Value(0.0));
for (bool t54462 = false;; t54462 = true) { if (t54462) { i_28262 = box(i_28262->v); (i_28262->v = Value((num(i_28262->v) + 1.0)));
 } if (!less(i_28262->v, Value(60.0), 0)) break;
{
double v_28264 = (V3_28259 * (0.35 + (0.65 * num(f3264(1.0, w_28243, e_28250, i_28262))))); double a2_28265 = (0.72 + (0.24 * (num(f3264(2.0, w_28243, e_28250, i_28262)) - 0.5))); double d_28266 = (truthy(double(i32(num(i_28262->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28267 = ({ double t54463 = ((v_28264 * std::sin(a2_28265)) * num(t_28257)); (t54463 - (((g_28260 / 2.0) * num(t_28257)) * num(t_28257))); });
if ((h4_28267 < 0.0)) {
continue;
}
double o_28268 = ({ double t54464 = (((v_28264 * std::cos(a2_28265)) * num(t_28257)) * d_28266); (t54464 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3264(3.0, w_28243, e_28250, i_28262)), 2.0)))))); });
(void)({ const Value t54466 = ({ const Value t54465[] = {col_28258, Value((0.5 * (1.0 - ((0.5 * num(t_28257)) / 60.0))))}; call(G.css2_1628, undefined, t54465, uint32_t(2)); }); set(c2_28246, NM(25), t54466, SITE(34269)); t54466; });
double q2_28269 = (1.1 + (num(t_28257) * 0.03));
(void)({ const Value t54467 = c2_28246; ({ const Value t54468[] = {Value((num(add(x_28254, Value((o_28268 * k_28256)))) - (q2_28269 / 2.0))), Value(((num(y_28255) - (h4_28267 * k_28256)) - (q2_28269 / 2.0))), Value(q2_28269), Value(q2_28269)}; invoke(t54467, NM(44), SITE(34270), t54468, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 92160
Value w3310(const Call& c) { (void)c;   const Value K_28602 = c.fn->held_()[0]; const Value L3_28607 = c.fn->held_()[1];  Value cc_28615 = c[0]; 
(void)({ const Value t55304 = ({ const Value t55302 = K_28602; ({ const Value t55303[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_28607, NM(203), SITE(34724)))))}; invoke(t55302, NM(233), SITE(34725), t55303, uint32_t(2)); }); }); set(cc_28615, NM(25), t55304, SITE(34726)); t55304; });
for (Walk t55305(listed({Value((-1.9)), Value((-0.9))})); t55305.next();) { Value x_28616 = t55305.now();
{
(void)({ const Value t55306 = cc_28615; invoke(t55306, NM(159), SITE(34727), nullptr, uint32_t(0)); });
(void)({ const Value t55307 = cc_28615; ({ const Value t55308[] = {x_28616, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t55307, NM(175), SITE(34728), t55308, uint32_t(5)); }); });
(void)({ const Value t55309 = cc_28615; invoke(t55309, NM(161), SITE(34729), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fuji 94398
Value f3377(Value K_29105) { Globals& G = *now_; 
const Value t56369 = K_29105; needObject(t56369); Value c2_29106 = get(t56369, NM(128), SITE(35393)); Value L3_29107 = get(t56369, NM(171), SITE(35394)); Value css12_29108 = get(t56369, NM(233), SITE(35395)); Value mixc16_29109 = get(t56369, NM(234), SITE(35396)); Value world_29110 = get(t56369, NM(119), SITE(35397)); Value here3_29111 = get(t56369, NM(120), SITE(35398)); Value here__29112 = ({ const Value t56370 = world_29110; ({ const Value t56371[] = {get(K_29105, NM(77), SITE(35399))}; invoke(t56370, NM(87), SITE(35400), t56371, uint32_t(1)); }); }); Value far7_29113 = get(get(here__29112, NM(90), SITE(35401)), NM(1633), SITE(35402)); double on13_29114 = std::fabs(((2.0 * num(({ const Value t56372 = world_29110; ({ const Value t56373[] = {get(K_29105, NM(77), SITE(35403)), Value(function(w3378, "", 1, {}, 2))}; invoke(t56372, NM(302), SITE(35404), t56373, uint32_t(2)); }); }))) - 1.0));
Value X_29115 = null;
if ((on13_29114 < 0.02)) {
return undefined;
}
if (truthy(far7_29113)) {
{
Value a2_29135 = get(here__29112, NM(98), SITE(35405)); Value b_29136 = get(here__29112, NM(75), SITE(35406));
{ Value q2_29137 = undefined;
for (; truthy(({ const Value t56378 = get(get((q2_29137 = ({ const Value t56375 = world_29110; ({ const Value t56376[] = {Value((num(a2_29135) - 1.0))}; invoke(t56375, NM(87), SITE(35407), t56376, uint32_t(1)); }); })), NM(90), SITE(35408)), NM(1633), SITE(35409)); !truthy(t56378) ? t56378 : Value((({ Value t56377 = get(here__29112, NM(98), SITE(35410)); (num(t56377) - num(a2_29135)); }) < 60000.0)); })); ) {
(void)(a2_29135 = get(q2_29137, NM(98), SITE(35411)));
} }
{ Value q2_29138 = undefined;
for (; truthy(({ const Value t56383 = get(get((q2_29138 = ({ const Value t56380 = world_29110; ({ const Value t56381[] = {add(b_29136, Value(1.0))}; invoke(t56380, NM(87), SITE(35412), t56381, uint32_t(1)); }); })), NM(90), SITE(35413)), NM(1633), SITE(35414)); !truthy(t56383) ? t56383 : Value((({ Value t56382 = b_29136; (num(t56382) - num(get(here__29112, NM(75), SITE(35415)))); }) < 60000.0)); })); ) {
(void)(b_29136 = get(q2_29138, NM(75), SITE(35416)));
} }
(void)(X_29115 = Value((num(({ Value t56384 = a2_29135; add(t56384, b_29136); })) / 2.0)));
}
} else {
(void)(X_29115 = ({ const Value t56385[] = {world_29110, get(K_29105, NM(77), SITE(35417))}; call(G.placeOf_3010, undefined, t56385, uint32_t(2)); }));
}
if (looseEqual(X_29115, null)) {
return undefined;
}
double D9_29116 = (truthy(far7_29113) ? 98000.0 : 14500.0); Value x_29117 = ({ const Value t56386 = K_29105; ({ const Value t56387[] = {X_29115, Value(D9_29116)}; invoke(t56386, NM(296), SITE(35418), t56387, uint32_t(2)); }); }); double u_29118 = ((num(get(K_29105, NM(181), SITE(35419))) / D9_29116) * 1000.0);
if ((less(x_29117, Value((num(get(get(K_29105, NM(82), SITE(35420)), NM(7), SITE(35421))) - (26.0 * u_29118))), 0) || less(x_29117, add(get(K_29105, NM(300), SITE(35422)), Value((26.0 * u_29118))), 1))) {
return undefined;
}
double clear2_29119 = ({ double t56393 = ({ double t56390 = (1.0 - num(({ const Value t56388[] = {get(here3_29111, NM(186), SITE(35423)), Value(0.62), Value(0.93)}; call(G.ease_225, undefined, t56388, uint32_t(3)); }))); (t56390 * (1.0 - num(({ const Value t56389[] = {get(here3_29111, NM(103), SITE(35424)), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t56389, uint32_t(3)); })))); }); (t56393 * (1.0 - num(({ const Value t56391[] = {({ const Value t56392 = get(here3_29111, NM(1147), SITE(35425)); truthy(t56392) ? t56392 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t56391, uint32_t(3)); })))); });
if ((clear2_29119 < 0.02)) {
return undefined;
}
Value d_29120 = ({ const Value t56394[] = {K_29105}; call(G.dayOf2_2953, undefined, t56394, uint32_t(1)); }); Value base10_29121 = ({ const Value t56395 = K_29105; ({ const Value t56396[] = {Value((truthy(far7_29113) ? 100.0 : 380.0)), Value(D9_29116)}; invoke(t56395, NM(297), SITE(35426), t56396, uint32_t(2)); }); }); double sun_29123 = ((std::sin(({ Value t56399 = get(get(get(K_29105, NM(321), SITE(35427)), NM(262), SITE(35428)), NM(327), SITE(35429)); (num(t56399) - (num(({ const Value t56397 = world_29110; ({ const Value t56398[] = {get(K_29105, NM(77), SITE(35430))}; invoke(t56397, NM(411), SITE(35431), t56398, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29124 = ({ const Value t56400[] = {d_29120, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2957, undefined, t56400, uint32_t(5)); }); double al_29125 = ((clear2_29119 * on13_29114) * (truthy(far7_29113) ? 0.75 : 1.0));
Value air_29126 = (truthy(far7_29113) ? Value(0.74) : ({ const Value t56401[] = {Value(0.56), Value(0.42), ({ const Value t56402[] = {get(get(get(K_29105, NM(321), SITE(35432)), NM(262), SITE(35433)), NM(324), SITE(35434)), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t56402, uint32_t(3)); })}; call(G.mix3_223, undefined, t56401, uint32_t(3)); })); Value rock3_29127 = ({ const Value t56403[] = {({ const Value t56404[] = {({ const Value t56405 = L3_29107; ({ const Value t56406[] = {({ const Value t56407[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29124}; call(G.rgb7_2960, undefined, t56407, uint32_t(3)); })}; invoke(t56405, NM(204), SITE(35435), t56406, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35436)), air_29126}; call(mixc16_29109, undefined, t56404, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35437)), Value((0.25 * (1.0 - num(get(L3_29107, NM(263), SITE(35438))))))}; call(mixc16_29109, undefined, t56403, uint32_t(3)); }); Value snow2_29128 = ({ const Value t56408[] = {({ const Value t56409[] = {({ const Value t56410 = L3_29107; ({ const Value t56411[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56410, NM(204), SITE(35439), t56411, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35440)), Value((num(air_29126) * 0.42))}; call(mixc16_29109, undefined, t56409, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35441)), Value((0.5 * (1.0 - num(get(L3_29107, NM(263), SITE(35442))))))}; call(mixc16_29109, undefined, t56408, uint32_t(3)); });
Value flat10_29130 = ({ const Value t56412 = K_29105; ({ const Value t56413[] = {Value(0.0), Value(D9_29116)}; invoke(t56412, NM(297), SITE(35443), t56413, uint32_t(2)); }); });
if (!truthy(get(K_29105, NM(1472), SITE(35444)))) {
return f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
}
double w_29132 = ({ Value t56414 = get(K_29105, NM(300), SITE(35445)); (num(t56414) - num(get(get(K_29105, NM(82), SITE(35446)), NM(7), SITE(35447)))); });
(void)({ const Value t56415 = c2_29106; invoke(t56415, NM(31), SITE(35448), nullptr, uint32_t(0)); });
(void)({ const Value t56416 = c2_29106; invoke(t56416, NM(159), SITE(35449), nullptr, uint32_t(0)); });
(void)({ const Value t56417 = c2_29106; ({ const Value t56418[] = {get(get(K_29105, NM(82), SITE(35450)), NM(7), SITE(35451)), get(get(K_29105, NM(82), SITE(35452)), NM(8), SITE(35453)), Value(w_29132), Value((({ Value t56419 = get(K_29105, NM(612), SITE(35454)); (num(t56419) - num(get(get(K_29105, NM(82), SITE(35455)), NM(8), SITE(35456)))); }) + 0.5))}; invoke(t56417, NM(214), SITE(35457), t56418, uint32_t(4)); }); });
(void)({ const Value t56420 = c2_29106; invoke(t56420, NM(290), SITE(35458), nullptr, uint32_t(0)); });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56421 = c2_29106; invoke(t56421, NM(38), SITE(35459), nullptr, uint32_t(0)); });
double calm2_29133 = (0.5 * (1.0 - (1.15 * num(({ const Value t56422[] = {K_29105}; call(G.roughOf_455, undefined, t56422, uint32_t(1)); })))));
if (truthy(({ const bool t56426 = ((calm2_29133 > 0.04) && !truthy(far7_29113)); !t56426 ? Value(t56426) : ({ const Value t56425 = get(({ Value t56423 = get(K_29105, NM(372), SITE(35460)); element(t56423, get(K_29105, NM(373), SITE(35461))); }), NM(421), SITE(35462)); truthy(t56425) ? t56425 : get(({ Value t56424 = get(K_29105, NM(372), SITE(35463)); element(t56424, get(K_29105, NM(375), SITE(35464))); }), NM(421), SITE(35465)); }); }))) {
{
(void)({ const Value t56427 = c2_29106; invoke(t56427, NM(31), SITE(35466), nullptr, uint32_t(0)); });
(void)({ const Value t56428 = c2_29106; invoke(t56428, NM(159), SITE(35467), nullptr, uint32_t(0)); });
(void)({ const Value t56429 = c2_29106; ({ const Value t56430[] = {get(get(K_29105, NM(82), SITE(35468)), NM(7), SITE(35469)), get(K_29105, NM(612), SITE(35470)), Value(w_29132), Value(({ Value t56431 = get(K_29105, NM(294), SITE(35471)); (num(t56431) - num(get(K_29105, NM(612), SITE(35472)))); }))}; invoke(t56429, NM(214), SITE(35473), t56430, uint32_t(4)); }); });
(void)({ const Value t56432 = c2_29106; invoke(t56432, NM(290), SITE(35474), nullptr, uint32_t(0)); });
(void)({ const Value t56433 = c2_29106; ({ const Value t56434[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29130)))}; invoke(t56433, NM(1499), SITE(35475), t56434, uint32_t(6)); }); });
(void)({ const Value t56435 = c2_29106; const Value t56437 = get(t56435, NM(45), SITE(35476)); const double t56438 = (num(t56437) * calm2_29133); set(t56435, NM(45), Value(t56438), SITE(35477)); t56438; });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56439 = c2_29106; invoke(t56439, NM(38), SITE(35478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 94418
double f3382(double i_29146, double n3_29142, double R3_29141) { 
double q2_29147 = (((i_29146 / n3_29142) * 2.0) - 1.0);
return ((Jsign(q2_29147) * Jpow(std::fabs(q2_29147), 1.9)) * R3_29141);
}
// hi 94500
Value f3385(double X_29197, Value dx_29174, Value i0_29171, Value N8_29172, Value Y_29176) { Globals& G = *now_; 
Value u_29198 = ({ const Value t56639[] = {Value(((X_29197 / num(dx_29174)) - num(i0_29171))), Value(0.0), Value((num(N8_29172) - 1.001))}; call(G.clamp4_222, undefined, t56639, uint32_t(3)); }); double j_29199 = double(i32(num(u_29198)) | i32(0.0));
return ({ const Value t56640[] = {element(Y_29176, j_29199), element(Y_29176, (j_29199 + 1.0)), Value((num(u_29198) - j_29199))}; call(G.mix3_223, undefined, t56640, uint32_t(3)); });
}
// function 94591
Value w3395(const Call& c) { (void)c;   const Value N8_29238 = c.fn->held_()[0]; const Value c2_29243 = c.fn->held_()[1]; const Value x02_29239 = c.fn->held_()[2]; const Value SP_29241 = c.fn->held_()[3]; const Value Y_29242 = c.fn->held_()[4]; const Value H22_29255 = c.fn->held_()[5]; const Value css12_29245 = c.fn->held_()[6]; const Value col_29260 = c.fn->held_()[7]; const Value here3_29257 = c.fn->held_()[8];  Value l_29281 = c[0]; 
Value a2_29282 = element(l_29281, 0.0); Value b_29283 = element(l_29281, (num(lengthOf(l_29281, SITE(35638))) - 1.0)); Value A3_29284 = ({ const Value t56750 = a2_29282; !truthy(t56750) ? t56750 : f3394(a2_29282, Value((num(a2_29282) - 1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); }); Value B12_29285 = ({ const bool t56751 = less(b_29283, Value((num(N8_29238) - 1.0)), 0); !t56751 ? Value(t56751) : f3394(b_29283, add(b_29283, Value(1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
(void)({ const Value t56752 = c2_29243; invoke(t56752, NM(159), SITE(35639), nullptr, uint32_t(0)); });
if (truthy(A3_29284)) {
(void)({ const Value t56753 = c2_29243; ({ const Value t56754[] = {element(A3_29284, 0.0), element(A3_29284, 1.0)}; invoke(t56753, NM(165), SITE(35640), t56754, uint32_t(2)); }); });
}
for (Walk t56755(l_29281); t56755.next();) { Value i_29286 = t56755.now();
(void)({ const Value t56756 = c2_29243; ({ const Value t56757[] = {add(x02_29239, Value((num(i_29286) * num(SP_29241)))), element(Y_29242, i_29286)}; invoke(t56756, NM(165), SITE(35641), t56757, uint32_t(2)); }); });
}
if (truthy(B12_29285)) {
{
(void)({ const Value t56758 = c2_29243; ({ const Value t56759[] = {element(B12_29285, 0.0), element(B12_29285, 1.0)}; invoke(t56758, NM(165), SITE(35642), t56759, uint32_t(2)); }); });
(void)({ const Value t56760 = c2_29243; ({ const Value t56761[] = {element(B12_29285, 0.0), add(element(B12_29285, 2.0), Value(1.0))}; invoke(t56760, NM(165), SITE(35643), t56761, uint32_t(2)); }); });
}
}
{ double e_29287 = (num(lengthOf(l_29281, SITE(35644))) - 1.0);
for (; (e_29287 >= 0.0); (e_29287 = (e_29287 - 1.0))) {
(void)({ const Value t56763 = c2_29243; ({ const Value t56764[] = {add(x02_29239, Value((num(element(l_29281, e_29287)) * num(SP_29241)))), add(element(H22_29255, element(l_29281, e_29287)), Value(1.0))}; invoke(t56763, NM(165), SITE(35645), t56764, uint32_t(2)); }); });
} }
if (truthy(A3_29284)) {
(void)({ const Value t56765 = c2_29243; ({ const Value t56766[] = {element(A3_29284, 0.0), add(element(A3_29284, 2.0), Value(1.0))}; invoke(t56765, NM(165), SITE(35646), t56766, uint32_t(2)); }); });
}
(void)({ const Value t56767 = c2_29243; invoke(t56767, NM(164), SITE(35647), nullptr, uint32_t(0)); });
(void)({ const Value t56769 = ({ const Value t56768[] = {col_29260}; call(css12_29245, undefined, t56768, uint32_t(1)); }); set(c2_29243, NM(25), t56769, SITE(35648)); t56769; });
(void)({ const Value t56770 = c2_29243; invoke(t56770, NM(161), SITE(35649), nullptr, uint32_t(0)); });
return undefined;
}
// function 95019
Value w3435(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57398 = c2_29566; invoke(t57398, NM(161), SITE(36059), nullptr, uint32_t(0)); });
}
// function 96010
Value w3544(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((num(({ const Value t59263 = ({ const Value t59262 = get(q2_30340, NM(1570), SITE(36942)); truthy(t59262) ? t59262 : get(q2_30340, NM(1639), SITE(36943)); }); truthy(t59263) ? t59263 : Value(0.0); })) * 0.7));
}
// arcadegate 96510
Value f3575(Value K_30570, Value i_30571, Value T4_30572) { Globals& G = *now_; 
Value P14_30573 = ({ const Value t59968[] = {K_30570, T4_30572}; call(G.at6_3072, undefined, t59968, uint32_t(2)); }); Value f3_30574 = ({ const Value t59969[] = {K_30570}; call(G.near6_2238, undefined, t59969, uint32_t(1)); }); const Value t59970 = K_30570; needObject(t59970); Value L3_30575 = get(t59970, NM(171), SITE(37227)); Value c2_30576 = get(t59970, NM(128), SITE(37228)); Value s2_30577 = get(i_30571, NM(106), SITE(37229)); Value n3_30578 = ({ const Value t59971[] = {K_30570}; call(G.eve3_2965, undefined, t59971, uint32_t(1)); }); Value name_30579 = ({ Value t59973 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59973, ({ const Value t59972[] = {s2_30577, Value(4.0)}; call(G.mod2_3019, undefined, t59972, uint32_t(2)); })); });
Value signs_30580 = Value(array());
{ Box* q2_30582 = box(Value(0.0));
for (bool t59974 = false;; t59974 = true) { if (t59974) { q2_30582 = box(q2_30582->v); (q2_30582->v = Value((num(q2_30582->v) + 1.0)));
 } if (!less(q2_30582->v, Value(5.0), 2)) break;
{
double k_30583 = (1.0 - (num(q2_30582->v) * 0.13)); double y_30584 = (1.6 * (1.0 - k_30583));
(void)({ const Value t59975 = P14_30573; ({ const Value t59976[] = {listed({listed({Value(((-5.6) * k_30583)), Value(y_30584)}), listed({Value(((-5.6) * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value(((-5.4) * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value(0.0), Value(((9.2 * k_30583) + y_30584))}), listed({Value((5.4 * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value((5.6 * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value((5.6 * k_30583)), Value(y_30584)})}), ({ const Value t59977 = K_30570; ({ const Value t59978[] = {({ const Value t59979 = K_30570; ({ const Value t59980[] = {({ const Value t59981 = K_30570; ({ const Value t59982[] = {({ const Value t59983 = L3_30575; ({ const Value t59984[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59983, NM(267), SITE(37230), t59984, uint32_t(1)); }); }), G.BLACK20_2948, Value((0.1 * num(q2_30582->v)))}; invoke(t59981, NM(234), SITE(37231), t59982, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30578))))}; invoke(t59979, NM(234), SITE(37232), t59980, uint32_t(3)); }); })}; invoke(t59977, NM(233), SITE(37233), t59978, uint32_t(1)); }); })}; invoke(t59975, NM(481), SITE(37234), t59976, uint32_t(2)); }); });
for (Walk t59985(listed({Value((-1.0)), Value(1.0)})); t59985.next();) { Value d_30585 = t59985.now();
(void)({ const Value t59986 = signs_30580; ({ const Value t59987[] = {Value(function(w3576, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30582), 0), K_30570, P14_30573, d_30585, Value(k_30583), Value(y_30584), s2_30577}, 2))}; invoke(t59986, NM(974), SITE(37235), t59987, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59988 = P14_30573; ({ const Value t59989[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59990 = K_30570; ({ const Value t59991[] = {({ const Value t59992 = K_30570; ({ const Value t59993[] = {({ const Value t59994 = L3_30575; ({ const Value t59995[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59994, NM(267), SITE(37236), t59995, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30578))))}; invoke(t59992, NM(234), SITE(37237), t59993, uint32_t(3)); }); })}; invoke(t59990, NM(233), SITE(37238), t59991, uint32_t(1)); }); }), Value(false)}; invoke(t59988, NM(245), SITE(37239), t59989, uint32_t(3)); }); });
for (Walk t59996(listed({Value((-1.0)), Value(1.0)})); t59996.next();) { Value d_30587 = t59996.now();
{ double q2_30588 = 0.0;
for (; (q2_30588 < 5.0); (q2_30588 = (q2_30588 + 1.0))) {
{
double k_30589 = (1.0 - (q2_30588 * 0.13)); double k2_30590 = (k_30589 - 0.115); double y_30591 = (1.6 * (1.0 - k_30589)); double y2_30592 = (1.6 * (1.0 - k2_30590));
(void)({ const Value t59998 = P14_30573; ({ const Value t59999[] = {listed({listed({Value(((num(d_30587) * 5.55) * k_30589)), Value(y_30591)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value(y2_30592)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value((y2_30592 + (2.5 * k2_30590)))}), listed({Value(((num(d_30587) * 5.55) * k_30589)), Value((y_30591 + (2.5 * k_30589)))})}), ({ const Value t60000 = K_30570; ({ const Value t60001[] = {({ const Value t60002 = K_30570; ({ const Value t60003[] = {({ const Value t60004 = K_30570; ({ const Value t60005[] = {({ const Value t60006 = L3_30575; ({ const Value t60007[] = {({ Value t60009 = G.BAND_2952; element(t60009, ({ const Value t60008[] = {add(add(s2_30577, Value((q2_30588 * 3.0))), d_30587), Value(8.0)}; call(G.mod2_3019, undefined, t60008, uint32_t(2)); })); })}; invoke(t60006, NM(267), SITE(37240), t60007, uint32_t(1)); }); }), ({ const Value t60010 = K_30570; ({ const Value t60011[] = {G.WARM22_2946, get(L3_30575, NM(78), SITE(37241)), Value(0.4)}; invoke(t60010, NM(234), SITE(37242), t60011, uint32_t(3)); }); }), Value(0.55)}; invoke(t60004, NM(234), SITE(37243), t60005, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30578)))}; invoke(t60002, NM(234), SITE(37244), t60003, uint32_t(3)); }); })}; invoke(t60000, NM(233), SITE(37245), t60001, uint32_t(1)); }); }), Value(false)}; invoke(t59998, NM(245), SITE(37246), t59999, uint32_t(3)); }); });
}
} }
}
for (Walk t60012(signs_30580); t60012.next();) { Value g_30593 = t60012.now();
(void)call(g_30593, undefined, nullptr, uint32_t(0));
}
{ double e_30594 = 0.0;
for (; (e_30594 < 5.0); (e_30594 = (e_30594 + 1.0))) {
(void)({ const Value t60014[] = {K_30570, get(i_30571, NM(77), SITE(37247)), add(get(i_30571, NM(108), SITE(37248)), Value(0.1)), Value(({ double t60015 = (num(s2_30577) * 9.0); (t60015 + e_30594); })), Value(9.0), Value((0.9 + (0.1 * e_30594))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3076, undefined, t60014, uint32_t(7)); });
} }
for (Walk t60016(listed({Value((-1.0)), Value(1.0)})); t60016.next();) { Value d_30595 = t60016.now();
(void)({ const Value t60017 = P14_30573; ({ const Value t60018[] = {Value(((num(d_30595) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60019[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30574, undefined, t60019, uint32_t(1)); })}; invoke(t60017, NM(82), SITE(37249), t60018, uint32_t(5)); }); });
}
(void)({ const Value t60020 = P14_30573; ({ const Value t60021[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60022[] = {K_30570, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2967, undefined, t60022, uint32_t(3)); })}; invoke(t60020, NM(481), SITE(37250), t60021, uint32_t(2)); }); });
(void)({ const Value t60023[] = {K_30570, P14_30573, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30579, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2971, undefined, t60023, uint32_t(9)); });
Value l_30581 = Value(array());
{ double e_30596 = 0.0;
for (; (e_30596 <= 22.0); (e_30596 = (e_30596 + 1.0))) {
{
double a2_30597 = ((M_PI * e_30596) / 22.0);
(void)({ const Value t60025 = l_30581; ({ const Value t60026[] = {listed({Value(((-std::cos(a2_30597)) * 6.7)), Value((6.0 + (std::sin(a2_30597) * 5.0)))})}; invoke(t60025, NM(2), SITE(37251), t60026, uint32_t(1)); }); });
}
} }
(void)({ const Value t60027[] = {K_30570, P14_30573, l_30581, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30578))), Value(1.2)}; call(G.lampRow_2292, undefined, t60027, uint32_t(6)); });
return undefined;
}
Value w3575(const Call& c) { (void)c;  return Value(f3575(c[0], c[1], c[2])); }
// pt 101930
Value f3728(Value q2_31861, Value y_31862, double k_31863, Value side7_31851, Value out10_31741) { if (missing(k_31863)) k_31863 = 0.0; 
return listed({({ Value t62779 = get(get(q2_31861, NM(221), SITE(38582)), NM(7), SITE(38583)); add(t62779, Value(({ Value t62778 = get(get(q2_31861, NM(221), SITE(38584)), NM(128), SITE(38585)); (num(t62778) * num(({ Value t62777 = get(q2_31861, NM(112), SITE(38586)); add(t62777, Value((num(side7_31851) * k_31863))); }))); }))); }), add(Value(({ Value t62780 = get(get(q2_31861, NM(221), SITE(38587)), NM(200), SITE(38588)); (num(t62780) - num(get(out10_31741, NM(8), SITE(38589)))); })), y_31862), ({ Value t62783 = get(get(q2_31861, NM(221), SITE(38590)), NM(108), SITE(38591)); add(t62783, Value(({ Value t62782 = get(get(q2_31861, NM(221), SITE(38592)), NM(115), SITE(38593)); (num(t62782) * num(({ Value t62781 = get(q2_31861, NM(112), SITE(38594)); add(t62781, Value((num(side7_31851) * k_31863))); }))); }))); })});
}
// function 102109
Value w3756(const Call& c) { (void)c;     Value u_32080 = c[0]; 
return Value((1.0 - num(u_32080)));
}
// function 102204
Value w3764(const Call& c) { (void)c;   const Value e_32167 = c.fn->held_()[0]; const Value s2_32168 = c.fn->held_()[1];  Value h4_32169 = c[0]; 
return Value((equal(get(h4_32169, NM(84), SITE(38872)), e_32167) && (std::fabs((num(get(h4_32169, NM(83), SITE(38873))) - num(s2_32168))) < 2.6)));
}
// Y 102221
double f3767(Value v_32204, double h4_32174, double high4_32175, double k_32180) { 
return ((h4_32174 + (high4_32175 * 0.2)) + (num(v_32204) * k_32180));
}
// arm3 102507
Value f3810(double s2_32521, double ex_32522, double ey_32523, double hx8_32524, double hy2_32525, double sh3_32490, Value sleeve2_32494, Value worn4_32485, Value top2_32477, Value skin3_32474, Value hand7_32495, double lean5_32492, double hip_32489, Value L3_32482, double n3_32461) { Globals& G = *now_; 
(void)f3806(listed({listed({Value(((s2_32521 * 0.19) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.05))}), listed({Value(ex_32522), Value(ey_32523)})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63736 = listed({listed({Value(ex_32522), Value(ey_32523)}), listed({Value(hx8_32524), Value(hy2_32525)})}); f3806(t63736, 0.085, ((((equal(worn4_32485, TX(2394)) || equal(worn4_32485, TX(2395))) || equal(worn4_32485, TX(2392))) || (((less(f3805(6.0, n3_32461), Value(0.5), 3) && !truthy(element(G.LONG4_3302, worn4_32485))) && !equal(worn4_32485, TX(2388))) && !equal(worn4_32485, TX(2384)))) ? top2_32477 : skin3_32474), L3_32482); });
(void)f3807(hx8_32524, hy2_32525, 0.055, 0.055, skin3_32474, L3_32482);
(void)({ const Value t63737 = hand7_32495; ({ const Value t63738[] = {listed({Value(hx8_32524), Value(hy2_32525)})}; invoke(t63737, NM(2), SITE(39110), t63738, uint32_t(1)); }); });
return undefined;
}
// function 105271
Value w3908(const Call& c) { Globals& G = *now_; (void)c;     Value x_33239 = c[0]; 
return listed({x_33239, Value(G.TZ_1084)});
}
// body 108178
Value w4083(const Call& c) { (void)c;   const Value at14_34276 = c.fn->held_()[0]; const Value ex_34274 = c.fn->held_()[1]; const Value eb_34275 = c.fn->held_()[2]; const Value H6_34266 = c.fn->held_()[3];  Value s2_34280 = c[0]; 
return made(SHAPE(602), {at14_34276, ex_34274, eb_34275, get(H6_34266, NM(339), SITE(41254)), Value((truthy(({ const Value t66726 = ({ const Value t66725 = get(s2_34280, NM(1290), SITE(41255)); truthy(t66725) ? t66725 : Value(equal(get(s2_34280, NM(1714), SITE(41256)), TX(2414))); }); truthy(t66726) ? t66726 : Value(equal(get(s2_34280, NM(1714), SITE(41257)), TX(2111))); })) ? 0.0 : 8.0))});
}
// at14 108241
Value f4097(Value x_34357, Value b_34358, Value off3_34343, Value cols_34348, Value sc_34339, Value mid5_34342, double sg_34344, Value out10_34341) { Globals& G = *now_; 
Value p_34359 = f4096(x_34357, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); Value o_34360 = ({ const Value t66814[] = {p_34359, add(off3_34343, b_34358)}; call(G.bow2_3193, undefined, t66814, uint32_t(2)); });
return listed({({ Value t66815 = get(p_34359, NM(7), SITE(41347)); add(t66815, Value((num(get(p_34359, NM(128), SITE(41348))) * num(o_34360)))); }), ({ Value t66816 = get(p_34359, NM(108), SITE(41349)); add(t66816, Value((num(get(p_34359, NM(115), SITE(41350))) * num(o_34360)))); })});
}
Value w4097(const Call& c) { (void)c; const Value off3_34343 = c.fn->held_()[0]; const Value cols_34348 = c.fn->held_()[1]; const Value sc_34339 = c.fn->held_()[2]; const Value mid5_34342 = c.fn->held_()[3]; const double sg_34344 = num(c.fn->held_()[4]); const Value out10_34341 = c.fn->held_()[5]; return Value(f4097(c[0], c[1], off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341)); }
// build6 108297
Value f4107(Value sc_34418, Value i_34419, Value out10_34420, Value P14_34421) { Globals& G = *now_; 
Value f3_34422 = get(i_34419, NM(381), SITE(41392)); Value c2_34423 = get(i_34419, NM(1729), SITE(41393)); Value t_34424 = get(c2_34423, NM(284), SITE(41394)); Value V3_34425 = ({ Value t66859 = get(P14_34421, NM(6), SITE(41395)); Value t66860 = ({ Obj* t66858 = object(2); copyInto(t66858, t_34424); t66858->put(NM(919), get(c2_34423, NM(919), SITE(41396))); Value{t66858}; }); Value t66861 = ({ 0.0; undefined; }); f3956(f3_34422, c2_34423, t66859, t66860, t66861, get(P14_34421, NM(97), SITE(41397))); });
(void)({ const Value t66863 = ({ const Value t66862[] = {get(c2_34423, NM(1669), SITE(41398)), Value(function(w4108, "", 2, {f3_34422, P14_34421}, 2))}; call(G.vents_3220, undefined, t66862, uint32_t(2)); }); set(i_34419, NM(1669), t66863, SITE(41399)); t66863; });
if (truthy(get(P14_34421, NM(1732), SITE(41400)))) {
(void)f4103(f3_34422, get(({ const Value t66864 = P14_34421; ({ const Value t66865[] = {element(get(f3_34422, NM(183), SITE(41401)), 0.0)}; invoke(t66864, NM(6), SITE(41402), t66865, uint32_t(1)); }); }), NM(53), SITE(41403)), t_34424, V3_34425);
}
(void)({ const Value t66869 = (truthy(get(V3_34425, NM(115), SITE(41407))) ? ({ const Value t66866 = get(sc_34418, NM(312), SITE(41404)); ({ const Value t66867[] = {TX(660), ({ const Value t66868 = V3_34425; invoke(t66868, NM(629), SITE(41405), nullptr, uint32_t(0)); })}; invoke(t66866, NM(1733), SITE(41406), t66867, uint32_t(2)); }); }) : null); set(i_34419, NM(444), t66869, SITE(41408)); t66869; });
Value L3_34428 = Value(array());
Value S37_34429 = (truthy(get(sc_34418, NM(325), SITE(41409))) ? null : Value(array()));
for (Walk t66870(get(f3_34422, NM(1408), SITE(41410))); t66870.next();) { const Value t66871 = listOf(t66870.now()); Box* x02_34437 = box(element(t66871, 0.0)); Value y02_34438 = element(t66871, 1.0); Box* x12_34439 = box(element(t66871, 2.0)); Value y12_34440 = element(t66871, 3.0); Value b_34441 = element(t66871, 4.0); Value mid5_34442 = element(t66871, 5.0); Value low9_34443 = element(t66871, 6.0); Value leafy_34444 = element(t66871, 7.0);
{
if (truthy(get(P14_34421, NM(97), SITE(41411)))) {
{
if (equal(mid5_34442, null)) {
{
(void)(x02_34437->v = Value(({ Value t66872 = x02_34437->v; Jmax(num(t66872), num(element(get(P14_34421, NM(97), SITE(41412)), 0.0))); })));
(void)(x12_34439->v = Value(({ Value t66873 = x12_34439->v; Jmin(num(t66873), num(element(get(P14_34421, NM(97), SITE(41413)), 1.0))); })));
if ((({ Value t66874 = x12_34439->v; (num(t66874) - num(x02_34437->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34442, element(get(P14_34421, NM(97), SITE(41414)), 0.0), 0) || less(mid5_34442, element(get(P14_34421, NM(97), SITE(41415)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34445 = ({ const Value t66875 = P14_34421; ({ const Value t66876[] = {({ const Value t66878 = mid5_34442; !t66878.none() ? t66878 : Value((num(({ Value t66877 = x02_34437->v; add(t66877, x12_34439->v); })) / 2.0)); }), b_34441, low9_34443}; invoke(t66875, NM(1166), SITE(41416), t66876, uint32_t(3)); }); });
if (truthy(({ const Value t66883 = ({ const Value t66881 = ({ const Value t66880 = ({ const Value t66879 = S37_34429; !truthy(t66879) ? t66879 : low9_34443; }); !truthy(t66880) ? t66880 : Value(less(y12_34440, Value(0.8), 1)); }); !truthy(t66881) ? t66881 : Value(less(get(P14_34421, NM(108), SITE(41417)), Value(420.0), 0)); }); !truthy(t66883) ? t66883 : Value((({ Value t66882 = x12_34439->v; (num(t66882) - num(x02_34437->v)); }) < 60.0)); }))) {
for (Walk t66884(listed({listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y12_34440})})); t66884.next();) { const Value t66885 = listOf(t66884.now()); Value x_34456 = element(t66885, 0.0); Value y_34457 = element(t66885, 1.0);
{
Value q2_34458 = (equal(mid5_34442, null) ? f4112(x_34456, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445) : listed({element(g_34445, 0.0), element(g_34445, 2.0)}));
(void)({ const Value t66886 = S37_34429; ({ Arr* t66887 = array(8); t66887->push(element(q2_34458, 0.0)); t66887->push(element(g_34445, 1.0)); t66887->push(element(q2_34458, 1.0)); t66887->push(Value(f4109(x_34456, c2_34423))); t66887->push(Value(f4110(y_34457, c2_34423))); t66887->push(Value((equal(mid5_34442, null) ? 0.0 : (num(x_34456) - num(mid5_34442))))); t66887->push(Value(Jmax(0.0, num(y_34457)))); spread(t66887, get(P14_34421, NM(639), SITE(41418))); const Value t66887r = invoke(t66886, NM(2), SITE(41419), t66887->a, uint32_t(t66887->n)); keep(t66887); t66887r; }); });
}
}
}
if (truthy(leafy_34444)) {
{

(void)({ Value t66888 = f4113(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66888, f4113(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
continue;
}
}
(void)({ Value t66889 = f4112(x02_34437->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445); f4111(t66889, f4112(x12_34439->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
if (!equal(mid5_34442, null)) {
{

(void)({ Value t66890 = f4114(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66890, f4114(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
}
}
}
}
if (truthy(({ Value t66892; t66892 = ({ const Value t66893 = S37_34429; if (t66893.none()) goto L66891; lengthOf(t66893, SITE(41420)); }); L66891: t66892; }))) {
(void)({ const Value t66897 = ({ const Value t66894 = get(sc_34418, NM(312), SITE(41421)); ({ const Value t66895[] = {TX(1354), ({ const Value t66896[] = {S37_34429}; construct(global(NM(510), SITE(41422)), t66896, uint32_t(1)); })}; invoke(t66894, NM(1733), SITE(41423), t66895, uint32_t(2)); }); }); set(i_34419, NM(1035), t66897, SITE(41424)); t66897; });
}
(void)({ const Value t66901 = (truthy(lengthOf(L3_34428, SITE(41428))) ? ({ const Value t66898 = get(sc_34418, NM(312), SITE(41425)); ({ const Value t66899[] = {TX(2420), ({ const Value t66900[] = {L3_34428}; construct(global(NM(510), SITE(41426)), t66900, uint32_t(1)); })}; invoke(t66898, NM(1733), SITE(41427), t66899, uint32_t(2)); }); }) : null); set(i_34419, NM(235), t66901, SITE(41429)); t66901; });
if ((!truthy(get(i_34419, NM(235), SITE(41430))) && !truthy(get(i_34419, NM(444), SITE(41431))))) {
(void)({ const bool t66902 = true; set(i_34419, NM(1734), Value(t66902), SITE(41432)); t66902; });
}
return undefined;
}
// L3 109250
Value f4152(Value pts3_34712, double w_34713, Value col_34714, Value tone3_34698, Value c2_34693, Value m3_34696, Value x_34694, double e_34709, Value y_34695) { 
(void)({ const Value t67596 = ({ const Value t67595[] = {col_34714}; call(tone3_34698, undefined, t67595, uint32_t(1)); }); set(c2_34693, NM(158), t67596, SITE(41930)); t67596; });
(void)({ const double t67597 = Jmax(0.9, (w_34713 * num(m3_34696))); set(c2_34693, NM(162), Value(t67597), SITE(41931)); t67597; });
(void)({ const Value t67598 = c2_34693; invoke(t67598, NM(159), SITE(41932), nullptr, uint32_t(0)); });
(void)({ const Value t67599 = pts3_34712; ({ const Value t67600[] = {Value(function(w4153, "", 2, {c2_34693, x_34694, Value(e_34709), y_34695, m3_34696}, 2))}; invoke(t67599, NM(21), SITE(41933), t67600, uint32_t(1)); }); });
(void)({ const Value t67601 = c2_34693; invoke(t67601, NM(163), SITE(41934), nullptr, uint32_t(0)); });
return undefined;
}
// P14 109608
Value f4186(double u_34868, double v_34869, Value F6_34779, double W8_34859, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
return ({ double t68077 = (num(F6_34779) - 0.03); double t68078 = ((G.EL2_3504 - 0.7) + (u_34868 * W8_34859)); f4188(Value(t68077), Value(t68078), Value((f4185(u_34868) + v_34869)), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// poles2 110151
Value f4267(Value sc_35439, Value L3_35440, Value at14_35441, Value out10_35442, Value q2_35443, Value V3_35444) { Globals& G = *now_; 
Value w_35445 = get(sc_35439, NM(4), SITE(42685)); double G16_35446 = 31.0; Value S03_35447 = get(out10_35442, NM(77), SITE(42686)); Value S110_35448 = add(S03_35447, get(out10_35442, NM(58), SITE(42687))); double H6_35449 = 10.4;
{ Box* i_35454 = box(Value((std::floor((num(S03_35447) / G16_35446)) - 1.0)));
for (bool t68868 = false;; t68868 = true) { if (t68868) { i_35454 = box(i_35454->v); (i_35454->v = Value((num(i_35454->v) + 1.0)));
 } if (!less(Value(((num(i_35454->v) * G16_35446) + 4.0)), S110_35448, 0)) break;
{
double X_35455 = ((num(i_35454->v) * G16_35446) + 4.0);
if ((less(Value(X_35455), S03_35447, 0) || !truthy(f4268(X_35455, q2_35443, out10_35442)))) {
continue;
}
Value p_35456 = ({ const Value t68869 = sc_35439; ({ const Value t68870[] = {Value(X_35455), out10_35442}; invoke(t68869, NM(173), SITE(42688), t68870, uint32_t(2)); }); }); double o_35457 = f4269(p_35456);
(void)({ const Value t68871 = sc_35439; ({ const Value t68872[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.3), Value(H6_35449), Value(0.3), G.GREY4_3549}; invoke(t68871, NM(882), SITE(42689), t68872, uint32_t(8)); }); });
(void)({ const Value t68873 = sc_35439; ({ const Value t68874[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68873, NM(882), SITE(42690), t68874, uint32_t(9)); }); });
(void)({ const Value t68875 = sc_35439; ({ const Value t68876[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68875, NM(882), SITE(42691), t68876, uint32_t(9)); }); });
(void)({ const Value t68877 = sc_35439; ({ const Value t68878[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68877, NM(882), SITE(42692), t68878, uint32_t(9)); }); });
(void)({ const Value t68879 = sc_35439; ({ const Value t68880[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68879, NM(882), SITE(42693), t68880, uint32_t(9)); }); });
if (less(f4270(2.0, w_35445, i_35454), Value(0.55), 0)) {
for (Walk t68881(listed({Value((-0.52)), Value(0.52)})); t68881.next();) { Value d_35461 = t68881.now();
(void)({ const Value t68882 = sc_35439; ({ const Value t68883[] = {L3_35440, p_35456, at14_35441, add(Value(o_35457), d_35461), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68882, NM(882), SITE(42694), t68883, uint32_t(9)); }); });
}
}
if (less(f4270(5.0, w_35445, i_35454), Value(0.6), 0)) {
{
(void)({ const Value t68884 = sc_35439; ({ const Value t68885[] = {L3_35440, p_35456, at14_35441, Value((o_35457 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3549, Value(5.6)}; invoke(t68884, NM(882), SITE(42695), t68885, uint32_t(9)); }); });
(void)({ const Value t68886 = get(out10_35442, NM(258), SITE(42696)); ({ const Value t68887[] = {made(SHAPE(572), {({ const Value t68888[] = {p_35456, Value((o_35457 + 1.2)), add(get(p_35456, NM(200), SITE(42697)), Value(5.5))}; call(at14_35441, undefined, t68888, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68886, NM(2), SITE(42698), t68887, uint32_t(1)); }); });
}
}
if (!truthy(f4268((X_35455 + G16_35446), q2_35443, out10_35442))) {
continue;
}
Value n3_35459 = ({ const Value t68889 = sc_35439; ({ const Value t68890[] = {Value((X_35455 + G16_35446)), out10_35442}; invoke(t68889, NM(173), SITE(42699), t68890, uint32_t(2)); }); });
for (Walk t68891(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68891.next();) { const Value t68892 = listOf(t68891.now()); Value d_35462 = element(t68892, 0.0); Value h4_35463 = element(t68892, 1.0); Value sag_35464 = element(t68892, 2.0);
(void)({ Value t68895 = ({ const Value t68893[] = {sc_35439, out10_35442, Value(X_35455), add(Value(o_35457), d_35462), add(get(p_35456, NM(200), SITE(42700)), h4_35463)}; call(G.place5_3540, undefined, t68893, uint32_t(5)); }); f4242(V3_35444, t68895, ({ const Value t68894[] = {sc_35439, out10_35442, Value((X_35455 + G16_35446)), add(Value(f4269(n3_35459)), d_35462), add(get(n3_35459, NM(200), SITE(42701)), h4_35463)}; call(G.place5_3540, undefined, t68894, uint32_t(5)); }), sag_35464, 5.0); });
}
}
} }
return undefined;
}
// wideH 113196
double f4407(Value y_36211, double zH_36132, Value E2_36100, Value w_36110, Value len2_36112, Value Ol_36120) { Globals& G = *now_; 
Value z_36212 = add(Value(zH_36132), y_36211); Value t_36213 = f4406(z_36212, Ol_36120, len2_36112); Value s2_36214 = get(E2_36100, NM(1791), SITE(43675));
Value q2_36215 = Value(0.0);
{ double i_36216 = 1.0;
for (; ({ double t70579 = i_36216; less(Value(t70579), lengthOf(s2_36214, SITE(43676)), 0); }); (i_36216 = (i_36216 + 1.0))) {
if (({ double t70580 = (num(t_36213) - 3.0); less(Value(t70580), element(element(s2_36214, i_36216), 1.0), 2); })) {
{
(void)(q2_36215 = ({ const Value t70581[] = {element(element(s2_36214, (i_36216 - 1.0)), 0.0), element(element(s2_36214, i_36216), 0.0), ({ const Value t70582[] = {Value(({ double t70585 = ({ double t70583 = (num(t_36213) - 3.0); (t70583 - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }); (t70585 / Jmax(0.01, ({ Value t70584 = element(element(s2_36214, i_36216), 1.0); (num(t70584) - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_222, undefined, t70582, uint32_t(1)); })}; call(G.mix3_223, undefined, t70581, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70588 = ({ const Value t70586 = q2_36215; truthy(t70586) ? t70586 : Value((num(w_36110) / 2.0)); }); (num(t70588) * num(({ const Value t70587[] = {get(E2_36100, NM(445), SITE(43677)), Value((num(z_36212) / num(len2_36112)))}; call(G.line4_3621, undefined, t70587, uint32_t(2)); }))); });
}
Value w4407(const Call& c) { (void)c; const double zH_36132 = num(c.fn->held_()[0]); const Value E2_36100 = c.fn->held_()[1]; const Value w_36110 = c.fn->held_()[2]; const Value len2_36112 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4]; return Value(f4407(c[0], zH_36132, E2_36100, w_36110, len2_36112, Ol_36120)); }
// f3 113399
Value w4449(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113546
Value w4487(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70962 = listOf(c[0]); Value a2_36612 = element(t70962, 0.0); Value b_36613 = element(t70962, 1.0); 
Value p_36614 = ({ const Value t70963[] = {element(element(ring6_36356, a2_36612), b_36613)}; call(q2_36598, undefined, t70963, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36614, 0.0)) * 0.996)), Value((num(element(p_36614, 1.0)) - 0.3)), element(p_36614, 2.0)}), ({ const Value t70964[] = {element(element(nor_36359, a2_36612), b_36613)}; call(q2_36598, undefined, t70964, uint32_t(1)); })});
}
// function 113859
Value w4545(const Call& c) { (void)c;     Value q2_37057 = c[0]; 
return Value(equal(get(q2_37057, NM(56), SITE(43924)), TX(2524)));
}
// hays 117531
Value f4611(Value P14_37349) { Globals& G = *now_; 
for (Walk t72105(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72105.next();) { const Value t72106 = listOf(t72105.now()); Value y_37350 = element(t72106, 0.0); Value xs_37351 = element(t72106, 1.0);
for (Walk t72107(xs_37351); t72107.next();) { Value x_37352 = t72107.now();
for (Walk t72108(listed({Value((-1.0)), Value(1.0)})); t72108.next();) { Value s2_37353 = t72108.now();
{
double r_37354 = (less(y_37350, Value(200.0), 1) ? 46.0 : 58.0); double X_37355 = (num(s2_37353) * num(x_37352)); Value e_37356 = ({ const Value t72109[] = {Value(X_37355), Value((less(y_37350, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37354), Value((less(y_37350, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3629, undefined, t72109, uint32_t(4)); }); double Y_37357 = (less(y_37350, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72110 = P14_37349; ({ const Value t72111[] = {e_37356, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72110, NM(181), SITE(44340), t72111, uint32_t(2)); }); });
{ double i_37358 = 1.0;
for (; (i_37358 < 8.0); (i_37358 = (i_37358 + 1.0))) {
(void)({ const Value t72113 = P14_37349; ({ const Value t72114[] = {({ const Value t72115[] = {Value((X_37355 + (1.4 * std::sin((i_37358 * 2.0))))), Value((Y_37357 + (1.2 * std::cos((i_37358 * 3.0))))), Value(((r_37354 * i_37358) / 8.0))}; call(G.ov_3629, undefined, t72115, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37358) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72113, NM(183), SITE(44341), t72114, uint32_t(4)); }); });
} }
{ double i_37359 = 0.0;
for (; (i_37359 < 34.0); (i_37359 = (i_37359 + 1.0))) {
{
Value a2_37360 = add(Value((i_37359 * 2.4)), y_37350); double q2_37361 = ((r_37354 * std::sqrt(((i_37359 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72117 = P14_37349; ({ const Value t72118[] = {glue({TX(1643), ({ const Value t72119[] = {Value((X_37355 + (q2_37361 * std::cos(num(a2_37360)))))}; call(G.N4_3625, undefined, t72119, uint32_t(1)); }), TX(1), ({ const Value t72120[] = {Value((Y_37357 + (q2_37361 * std::sin(num(a2_37360)))))}; call(G.N4_3625, undefined, t72120, uint32_t(1)); }), TX(2552), ({ const Value t72121[] = {Value((5.0 * std::sin((num(a2_37360) * 3.0))))}; call(G.N4_3625, undefined, t72121, uint32_t(1)); }), TX(1), ({ const Value t72122[] = {Value((4.0 * std::cos((num(a2_37360) * 5.0))))}; call(G.N4_3625, undefined, t72122, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37359, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72117, NM(183), SITE(44342), t72118, uint32_t(4)); }); });
}
} }
(void)({ const Value t72123 = P14_37349; ({ const Value t72124[] = {e_37356, Value((Y_37357 - r_37354)), Value((Y_37357 + r_37354)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72123, NM(236), SITE(44343), t72124, uint32_t(4)); }); });
(void)({ const Value t72125 = P14_37349; ({ const Value t72126[] = {e_37356, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72125, NM(183), SITE(44344), t72126, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72127 = P14_37349; ({ const Value t72128[] = {TX(2553), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72127, NM(1805), SITE(44345), t72128, uint32_t(4)); }); });
return undefined;
}
// d 118919
double f4623(Value a2_37409, Value b_37410) { 
return ({ const double t72325 = ({ double t72324 = ({ Value t72322 = get(b_37410, NM(7), SITE(44433)); (num(t72322) - num(get(a2_37409, NM(7), SITE(44434)))); }); Jhypot(t72324, ({ Value t72323 = get(b_37410, NM(8), SITE(44435)); (num(t72323) - num(get(a2_37409, NM(8), SITE(44436)))); })); }); truthy(t72325) ? t72325 : 0.000001; });
}
// function 141924
Value w4750(const Call& c) { (void)c;     Value g_38276 = c[0]; 
return lengthOf(get(g_38276, NM(1391), SITE(45577)), SITE(45578));
}
// function 142486
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38343 = num(c.fn->held_()[0]); const Value G16_38334 = c.fn->held_()[1];  Value p2_38359 = c[0]; Value w_38360 = c[1]; 
return Value(({ double t74218 = (num(w_38360) * top2_38343); (t74218 * (1.0 + ({ double t74217 = (num(get(G16_38334, NM(642), SITE(45698))) - 1.0); (t74217 * num(({ const Value t74216[] = {Value(((num(p2_38359) - num(get(G16_38334, NM(1860), SITE(45699)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t74216, uint32_t(3)); }))); }))); }));
}
// moment 150401
Value f4802(Value t_38543) { Globals& G = *now_; 
(void)(t_38543 = Value(({ Value t74553 = t_38543; Jmod(num(t74553), G.ROUND_4546); })));
double turn5_38544 = (21.0 * num(({ double t74560 = ({ double t74558 = ({ Value t74556 = ({ const Value t74554[] = {Value(0.7), Value(1.25), t_38543}; call(G.ease12_4544, undefined, t74554, uint32_t(3)); }); (num(t74556) - num(({ const Value t74555[] = {Value(2.0), Value(2.5), t_38543}; call(G.ease12_4544, undefined, t74555, uint32_t(3)); }))); }); (t74558 - num(({ const Value t74557[] = {Value(4.2), Value(4.75), t_38543}; call(G.ease12_4544, undefined, t74557, uint32_t(3)); }))); }); add(Value(t74560), ({ const Value t74559[] = {Value(5.5), Value(6.0), t_38543}; call(G.ease12_4544, undefined, t74559, uint32_t(3)); })); }))); double lane3_38545 = ({ Value t74563 = ({ const Value t74561[] = {Value(1.15), Value(2.05), t_38543}; call(G.ease12_4544, undefined, t74561, uint32_t(3)); }); (num(t74563) - num(({ const Value t74562[] = {Value(4.65), Value(5.55), t_38543}; call(G.ease12_4544, undefined, t74562, uint32_t(3)); }))); });
return made(SHAPE(687), {Value(turn5_38544), Value(lane3_38545), Value(((less(t_38543, Value(0.7), 1) && less(t_38543, Value(2.2), 0)) ? 1.0 : ((less(t_38543, Value(4.2), 1) && less(t_38543, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 151461
Value w4840(const Call& c) { (void)c;     Value f3_38759 = c[0]; 
return get(f3_38759, NM(477), SITE(46356));
}
// ok 151345
Value w4910(const Call& c) { (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38943 = c[0]; 
return f4913(s2_38943, own8_38578, stamp3_38577);
}
// function 153190
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39267 = c.fn->held_()[0];  Value f4_39271 = c[0]; 
return ({ const Value t76248 = ({ const Value t76246 = ({ const Value t76243 = element(G.BEGINS_4643, f4_39271); !truthy(t76243) ? t76243 : Value(!truthy(({ const Value t76242[] = {car3_39267, f4_39271}; call(G.has7_4686, undefined, t76242, uint32_t(2)); }))); }); !truthy(t76246) ? t76246 : Value(({ Value t76245 = element(car3_39267, ({ Value t76244 = G.FIELD4_4644; element(t76244, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47557))); })); less(t76245, element(G.BEGINS_4643, f4_39271), 0); })); }); !truthy(t76248) ? t76248 : Value(less(element(car3_39267, ({ Value t76247 = G.FIELD4_4644; element(t76247, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47558))); })), Value(0.0), 1)); });
}
// function 156461
Value w5232(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40061 = c[0]; 
return Value((num(q2_40061) * (0.2 + (0.8 * num(d_40051)))));
}
// function 157571
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40409 = truthy(c.fn->held_()[0]); const Value t_40411 = c.fn->held_()[1];  Value p2_40421 = c[0]; 
return (clu_40409 ? ({ const Value t80103[] = {p2_40421, made(SHAPE(851), {Value(less(t_40411, Value(2.6), 1))})}; call(G.clutch_1518, undefined, t80103, uint32_t(2)); }) : ({ const Value t80104[] = {p2_40421}; call(G.gears_1555, undefined, t80104, uint32_t(1)); }));
}
// function 157653
Value w5357(const Call& c) { (void)c;     Value q2_40506 = c[0]; 
return Value((less(element(q2_40506, 0.0), Value(7.94), 0) || less(element(q2_40506, 0.0), Value(8.5), 1)));
}
// function 158470
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p4_40713 = c[0]; 
return ({ const Value t80792[] = {p4_40713, made(SHAPE(865), {t_40695, Value(1.0)})}; call(G.mouse_1548, undefined, t80792, uint32_t(2)); });
}
// function 159647
Value w5493(const Call& c) { (void)c;     Value p2_41016 = c[0]; 
(void)({ const Value t81809 = p2_41016; ({ const Value t81810[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(880), {Value(1.0)})}; invoke(t81809, NM(930), SITE(51915), t81810, uint32_t(5)); }); });
return undefined;
}
// function 159804
Value w5535(const Call& c) { (void)c;     Value p3_41081 = c[0]; 
(void)({ const Value t82042 = p3_41081; ({ const Value t82043[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82042, NM(315), SITE(52032), t82043, uint32_t(3)); }); });
for (Walk t82044(listed({Value(0.03), Value(0.37)})); t82044.next();) { Value a2_41082 = t82044.now();
(void)({ const Value t82045 = p3_41081; ({ const Value t82046[] = {listed({listed({a2_41082, Value(0.0)}), listed({a2_41082, Value(2.28)})}), TX(4307), Value(0.03)}; invoke(t82045, NM(255), SITE(52033), t82046, uint32_t(3)); }); });
}
{ double n3_41083 = 0.0;
for (; (n3_41083 < 8.0); (n3_41083 = (n3_41083 + 1.0))) {
(void)({ const Value t82048 = p3_41081; ({ const Value t82049[] = {Value(0.04), Value((0.2 + (n3_41083 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82048, NM(126), SITE(52034), t82049, uint32_t(5)); }); });
} }
(void)({ const Value t82050 = p3_41081; ({ const Value t82051[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4263), Value(0.0)}; invoke(t82050, NM(126), SITE(52035), t82051, uint32_t(6)); }); });
(void)({ const Value t82052 = p3_41081; ({ const Value t82053[] = {TX(4308), Value(0.2), Value(1.045), Value(0.055), TX(4245)}; invoke(t82052, NM(122), SITE(52036), t82053, uint32_t(5)); }); });
return undefined;
}
// function 160288
Value w5558(const Call& c) { Globals& G = *now_; (void)c;     Value i_41154 = c[0]; 
return listed({Value((std::cos(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007))});
}
// function 160852
Value w5586(const Call& c) { (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value p_41236 = c[0]; 
return ({ const Value t82502 = p_41236; ({ const Value t82503[] = {X_41227, Value(y02_41228), Value(function(w5587, "", 1, {}, 2))}; invoke(t82502, NM(431), SITE(52258), t82503, uint32_t(3)); }); });
}
// function 161209
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const Value up6_41540 = c.fn->held_()[1]; const bool off3_41541 = truthy(c.fn->held_()[2]);  Value p2_41548 = c[0]; 
return ({ const Value t83026[] = {p2_41548, t_41536, up6_41540, Value(off3_41541), Value(function(w5689, "", 1, {}, 2))}; call(G.loader_5102, undefined, t83026, uint32_t(5)); });
}
// function 161353
Value w5733(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41673 = c[0]; 
return Value(({ Value t83325 = get(q2_41673, NM(49), SITE(52830)); equal(t83325, ({ Value t83322; t83322 = ({ const Value t83324 = ({ const Value t83323 = d1_41668; truthy(t83323) ? t83323 : d0_41667; }); if (t83324.none()) goto L83321; get(t83324, NM(49), SITE(52831)); }); L83321: t83322; })); }));
}
// function 164509
Value w5922(const Call& c) { (void)c;   const Value l_42493 = c.fn->held_()[0];  Value c2_42503 = c[0]; 
return Value(({ Value t84799 = get(c2_42503, NM(49), SITE(53813)); equal(t84799, get(get(l_42493, NM(930), SITE(53814)), NM(49), SITE(53815))); }));
}
// head5 168907
Value f5984(Value p_42745, Value f3_42746, Value o_42747) { Globals& G = *now_; 
Value t_42748 = ({ const Value t85200 = get(o_42747, NM(122), SITE(54128)); truthy(t85200) ? t85200 : Value(0.0); }); Value L3_42749 = ({ const Value t85201 = get(f3_42746, NM(48), SITE(54129)); truthy(t85201) ? t85201 : TX(4632); }); Value q2_42750 = get(f3_42746, NM(1136), SITE(54130)); bool shut3_42751 = (equal(get(o_42747, NM(805), SITE(54131)), TX(4633)) || (!equal(get(o_42747, NM(805), SITE(54132)), TX(4531)) && (Jmod(num(add(t_42748, Value((num(get(f3_42746, NM(532), SITE(54133))) * 9.0)))), 4.7) < 0.13))); double talk3_42752 = (truthy(get(o_42747, NM(2286), SITE(54134))) ? (0.5 + ({ double t85204 = (0.5 * num(({ const Value t85202[] = {Value((num(t_42748) * 11.0))}; call(G.sin10_5453, undefined, t85202, uint32_t(1)); }))); (t85204 * num(({ const Value t85203[] = {Value(((num(t_42748) * 3.7) + 1.0))}; call(G.sin10_5453, undefined, t85203, uint32_t(1)); }))); })) : 0.0); double w_42753 = 0.013;
if (equal(get(f3_42746, NM(132), SITE(54135)), TX(4634))) {
{
double v_42760 = ({ double t85209 = (0.03 * num(({ const Value t85205[] = {Value((num(t_42748) * 1.3))}; call(G.sin10_5453, undefined, t85205, uint32_t(1)); }))); (t85209 + ({ double t85208 = (num(({ const Value t85206 = get(o_42747, NM(273), SITE(54136)); truthy(t85206) ? t85206 : Value(0.0); })) * 0.1); (t85208 * (1.0 + (0.4 * num(({ const Value t85207[] = {Value((num(t_42748) * 2.1))}; call(G.sin10_5453, undefined, t85207, uint32_t(1)); }))))); })); });
(void)({ const Value t85210 = p_42745; ({ const Value t85211[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42760)), Value((-0.12))}), listed({Value(((-0.6) - (v_42760 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42760 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42760 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42760)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42746, NM(173), SITE(54137)), Value(1.0), Value(w_42753)}; invoke(t85210, NM(221), SITE(54138), t85211, uint32_t(4)); }); });
(void)({ const Value t85212 = p_42745; ({ const Value t85213[] = {listed({listed({Value(((-0.45) - (v_42760 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42760 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42760 * 2.2))), Value((-0.7))})}), get(f3_42746, NM(1171), SITE(54139)), Value(0.022)}; invoke(t85212, NM(183), SITE(54140), t85213, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54141)), TX(69))) {
{
(void)({ const Value t85214 = p_42745; ({ const Value t85215[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42746, NM(173), SITE(54142)), Value(1.0), Value(w_42753)}; invoke(t85214, NM(112), SITE(54143), t85215, uint32_t(6)); }); });
(void)({ const Value t85216 = p_42745; ({ const Value t85217[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42746, NM(1171), SITE(54144)), Value(0.02)}; invoke(t85216, NM(175), SITE(54145), t85217, uint32_t(7)); }); });
}
}
(void)({ const Value t85218 = p_42745; ({ const Value t85219[] = {(truthy(get(f3_42746, NM(857), SITE(54146))) ? G.SOFT7_5461 : ({ const Value t85220[] = {f3_42746}; call(G.FACE3_5460, undefined, t85220, uint32_t(1)); })), get(f3_42746, NM(133), SITE(54147)), Value(1.0), Value(w_42753)}; invoke(t85218, NM(217), SITE(54148), t85219, uint32_t(4)); }); });
(void)({ const Value t85221 = p_42745; ({ const Value t85222[] = {(truthy(get(f3_42746, NM(857), SITE(54149))) ? TX(4635) : TX(4636)), TX(4637), Value(0.0)}; invoke(t85221, NM(217), SITE(54150), t85222, uint32_t(3)); }); });
(void)({ const Value t85223 = p_42745; ({ const Value t85224[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4638), Value(0.0)}; invoke(t85223, NM(216), SITE(54151), t85224, uint32_t(6)); }); });
double wide4_42754 = (equal(get(o_42747, NM(805), SITE(54152)), TX(4531)) ? 0.012 : 0.0); bool down5_42755 = equal(get(o_42747, NM(805), SITE(54153)), TX(2724));
if (shut3_42751) {
(void)({ const Value t85225[] = {p_42745, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42749, TX(4639)}), Value(0.016)}; call(G.curve5_5458, undefined, t85225, uint32_t(9)); });
} else {
{
(void)({ const Value t85226 = p_42745; ({ const Value t85227[] = {TX(4640), TX(4641), Value(0.0)}; invoke(t85226, NM(217), SITE(54154), t85227, uint32_t(3)); }); });
(void)({ const Value t85228 = p_42745; ({ const Value t85229[] = {Value((down5_42755 ? 0.292 : 0.3)), Value((down5_42755 ? 0.038 : 0.053)), Value(0.023), TX(4642), Value(0.0)}; invoke(t85228, NM(112), SITE(54155), t85229, uint32_t(5)); }); });
(void)({ const Value t85230[] = {p_42745, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42754) - (0.02 * num(q2_42750))) - (down5_42755 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42749, TX(4639)}), Value(0.017)}; call(G.curve5_5458, undefined, t85230, uint32_t(9)); });
(void)({ const Value t85231[] = {p_42745, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42749, TX(4643)}), Value(0.008)}; call(G.curve5_5458, undefined, t85231, uint32_t(9)); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54156)))) {
{
(void)({ const Value t85232 = p_42745; ({ const Value t85233[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42749, TX(4639)}), Value(0.012)}; invoke(t85232, NM(183), SITE(54157), t85233, uint32_t(3)); }); });
(void)({ const Value t85234 = p_42745; ({ const Value t85235[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42749, TX(4639)}), Value(0.01)}; invoke(t85234, NM(183), SITE(54158), t85235, uint32_t(3)); }); });
(void)({ const Value t85236[] = {p_42745, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42749, TX(4643)}), Value(0.007)}; call(G.curve5_5458, undefined, t85236, uint32_t(9)); });
}
}
double br_42756 = (num(({ const Value t85237 = get(o_42747, NM(2287), SITE(54159)); truthy(t85237) ? t85237 : Value(0.0); })) * 0.03);
(void)({ const Value t85238 = p_42745; ({ const Value t85239[] = {listed({listed({Value(0.185), Value((0.128 - (br_42756 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42746, NM(857), SITE(54160))) ? 0.172 : 0.162) + br_42756))}), listed({Value(0.35), Value((0.135 + (br_42756 * 1.4)))})}), (truthy(({ const Value t85240 = get(f3_42746, NM(596), SITE(54164)); truthy(t85240) ? t85240 : Value(equal(get(f3_42746, NM(132), SITE(54165)), TX(4647))); })) ? get(f3_42746, NM(173), SITE(54161)) : (less(get(f3_42746, NM(1136), SITE(54163)), Value(0.6), 1) ? TX(4644) : (less(get(f3_42746, NM(1136), SITE(54162)), Value(0.4), 1) ? TX(4645) : TX(4646)))), Value((truthy(get(f3_42746, NM(181), SITE(54166))) ? 0.02 : 0.034))}; invoke(t85238, NM(183), SITE(54167), t85239, uint32_t(3)); }); });
if (truthy(get(f3_42746, NM(857), SITE(54168)))) {
{
(void)({ const Value t85241 = p_42745; ({ const Value t85242[] = {TX(4648), TX(4649), Value(0.0)}; invoke(t85241, NM(217), SITE(54169), t85242, uint32_t(3)); }); });
(void)({ const Value t85243 = p_42745; ({ const Value t85244[] = {TX(4650), TX(4651), Value(0.0)}; invoke(t85243, NM(217), SITE(54170), t85244, uint32_t(3)); }); });
}
}
double m3_42757 = (0.02 * talk3_42752); double sm_42758 = (equal(get(o_42747, NM(809), SITE(54172)), TX(4653)) ? 0.03 : (equal(get(o_42747, NM(809), SITE(54171)), TX(4652)) ? (-0.02) : 0.0)); double X_42759 = (truthy(get(f3_42746, NM(181), SITE(54173))) ? 0.37 : 0.39);
if ((talk3_42752 > 0.15)) {
(void)({ const Value t85245 = p_42745; ({ const Value t85246[] = {listed({listed({Value((X_42759 + 0.02)), Value((-0.25))}), listed({Value((X_42759 - 0.07)), Value(((-0.262) + sm_42758))}), listed({Value((X_42759 + 0.01)), Value(((-0.275) - (m3_42757 * 1.6)))})}), TX(4654), Value(0.0)}; invoke(t85245, NM(221), SITE(54174), t85246, uint32_t(3)); }); });
}
(void)({ const Value t85247[] = {p_42745, Value((X_42759 + 0.012)), Value((-0.262)), Value((X_42759 - 0.05)), Value(((-0.268) - (sm_42758 * 0.4))), Value((X_42759 - 0.1)), Value(((-0.262) + sm_42758)), glue({L3_42749, TX(4655)}), Value(0.013)}; call(G.curve5_5458, undefined, t85247, uint32_t(9)); });
(void)({ const Value t85248[] = {p_42745, Value((X_42759 + 0.035)), Value((-0.166)), Value((X_42759 + 0.0)), Value((-0.15)), Value((X_42759 + 0.012)), Value((-0.12)), glue({L3_42749, TX(4656)}), Value(0.01)}; call(G.curve5_5458, undefined, t85248, uint32_t(9)); });
if (less(q2_42750, Value(0.3), 1)) {
{
double a2_42761 = (Jmin(1.0, num(q2_42750)) * 0.62);
for (Walk t85249(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85249.next();) { const Value t85250 = listOf(t85249.now()); Value u_42762 = element(t85250, 0.0); Value v_42763 = element(t85250, 1.0);
(void)({ const Value t85251[] = {p_42745, Value(0.19), Value((0.05 + (num(v_42763) * 0.2))), Value(0.15), add(u_42762, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42750))))), add(u_42762, Value((num(v_42763) * 0.4))), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85251, uint32_t(9)); });
}
(void)({ const Value t85252[] = {p_42745, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85252, uint32_t(9)); });
(void)({ const Value t85253[] = {p_42745, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42749, Value(a2_42761), TX(21)}), Value(0.012)}; call(G.curve5_5458, undefined, t85253, uint32_t(9)); });
if (!truthy(get(f3_42746, NM(596), SITE(54175)))) {
for (Walk t85254(listed({Value(0.24), Value(0.3)})); t85254.next();) { Value v_42764 = t85254.now();
(void)({ const Value t85255[] = {p_42745, Value(0.2), v_42764, Value(0.29), add(v_42764, Value(0.02)), Value(0.36), Value((num(v_42764) - 0.015)), glue({L3_42749, Value((a2_42761 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85255, uint32_t(9)); });
}
}
(void)({ const Value t85256[] = {p_42745, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42749, Value((a2_42761 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85256, uint32_t(9)); });
}
}
if (less(q2_42750, Value(0.65), 1)) {
{
(void)({ const Value t85257[] = {p_42745, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42749, TX(4643)}), Value(0.011)}; call(G.curve5_5458, undefined, t85257, uint32_t(9)); });
(void)({ const Value t85258[] = {p_42745, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42749, TX(4643)}), Value(0.01)}; call(G.curve5_5458, undefined, t85258, uint32_t(9)); });
for (Walk t85259(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85259.next();) { const Value t85260 = listOf(t85259.now()); Value u_42765 = element(t85260, 0.0); Value v_42766 = element(t85260, 1.0);
(void)({ const Value t85261 = p_42745; ({ const Value t85262[] = {u_42765, v_42766, Value(0.014), Value(0.01), TX(4657), Value(0.0)}; invoke(t85261, NM(216), SITE(54176), t85262, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42746, NM(2288), SITE(54177)))) {
{ double i_42767 = 0.0;
for (; (i_42767 < 26.0); (i_42767 = (i_42767 + 1.0))) {
(void)({ const Value t85264 = p_42745; ({ const Value t85265[] = {Value((0.06 + ((Jmod((i_42767 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42767 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4658), Value(0.0)}; invoke(t85264, NM(126), SITE(54178), t85265, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42746, NM(139), SITE(54179)))) {
{
(void)({ const Value t85266 = p_42745; ({ const Value t85267[] = {TX(4659), get(f3_42746, NM(173), SITE(54180)), Value(0.0)}; invoke(t85266, NM(217), SITE(54181), t85267, uint32_t(3)); }); });
(void)({ const Value t85268 = p_42745; ({ const Value t85269[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4660), Value(0.012)}; invoke(t85268, NM(183), SITE(54182), t85269, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(668), SITE(54183)))) {
(void)({ const Value t85270 = p_42745; ({ const Value t85271[] = {TX(4661), get(f3_42746, NM(668), SITE(54184)), TX(4662), Value(0.008)}; invoke(t85270, NM(217), SITE(54185), t85271, uint32_t(4)); }); });
}
if (((!equal(get(f3_42746, NM(132), SITE(54186)), TX(68)) && !equal(get(f3_42746, NM(132), SITE(54187)), TX(4663))) && !equal(get(f3_42746, NM(132), SITE(54188)), TX(2398)))) {
{
(void)({ const Value t85272 = p_42745; ({ const Value t85273[] = {TX(4664), get(f3_42746, NM(133), SITE(54189)), glue({L3_42749, TX(4665)}), Value(0.011)}; invoke(t85272, NM(217), SITE(54190), t85273, uint32_t(4)); }); });
(void)({ const Value t85274[] = {p_42745, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42749, TX(4666)}), Value(0.01)}; call(G.curve5_5458, undefined, t85274, uint32_t(9)); });
}
}
if (truthy(({ Value t85275 = G.HAIR5_5462; element(t85275, get(f3_42746, NM(132), SITE(54191))); }))) {
{
(void)({ const Value t85276 = p_42745; ({ const Value t85277[] = {({ Value t85278 = G.HAIR5_5462; element(t85278, get(f3_42746, NM(132), SITE(54192))); }), get(f3_42746, NM(173), SITE(54193)), Value(1.0), Value(w_42753)}; invoke(t85276, NM(217), SITE(54194), t85277, uint32_t(4)); }); });
Value g_42768 = get(f3_42746, NM(1171), SITE(54195));
if (truthy(g_42768)) {
for (Walk t85279(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85279.next();) { const Value t85280 = listOf(t85279.now()); Value a2_42769 = element(t85280, 0.0); Value b_42770 = element(t85280, 1.0); Value c2_42771 = element(t85280, 2.0); Value d_42772 = element(t85280, 3.0); Value u_42773 = element(t85280, 4.0); Value v_42774 = element(t85280, 5.0);
(void)({ const Value t85281[] = {p_42745, a2_42769, b_42770, c2_42771, d_42772, u_42773, v_42774, g_42768, Value(0.02)}; call(G.curve5_5458, undefined, t85281, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42746, NM(132), SITE(54196)), TX(4647))) {
(void)({ const Value t85282 = p_42745; ({ const Value t85283[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4667), Value(0.012)}; invoke(t85282, NM(183), SITE(54197), t85283, uint32_t(3)); }); });
}
if (truthy(get(f3_42746, NM(596), SITE(54198)))) {
{
(void)({ const Value t85284 = p_42745; ({ const Value t85285[] = {TX(4668), get(f3_42746, NM(596), SITE(54199)), Value(1.0), Value(w_42753)}; invoke(t85284, NM(217), SITE(54200), t85285, uint32_t(4)); }); });
(void)({ const Value t85286 = p_42745; ({ const Value t85287[] = {TX(4669), get(f3_42746, NM(596), SITE(54201)), Value(1.0), Value(w_42753)}; invoke(t85286, NM(217), SITE(54202), t85287, uint32_t(4)); }); });
(void)({ const Value t85288[] = {p_42745, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4670), Value(0.014)}; call(G.curve5_5458, undefined, t85288, uint32_t(9)); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54203)), TX(4663))) {
{
(void)({ const Value t85289 = p_42745; ({ const Value t85290[] = {TX(4671), get(f3_42746, NM(1021), SITE(54204)), Value(1.0), Value(w_42753)}; invoke(t85289, NM(217), SITE(54205), t85290, uint32_t(4)); }); });
(void)({ const Value t85291 = p_42745; ({ const Value t85292[] = {TX(4672), get(f3_42746, NM(203), SITE(54206)), Value(0.0)}; invoke(t85291, NM(217), SITE(54207), t85292, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54208)), TX(2398))) {
{
(void)({ const Value t85293 = p_42745; ({ const Value t85294[] = {TX(4673), get(f3_42746, NM(1021), SITE(54209)), Value(1.0), Value(w_42753)}; invoke(t85293, NM(217), SITE(54210), t85294, uint32_t(4)); }); });
(void)({ const Value t85295[] = {p_42745, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4674), Value(0.024)}; call(G.curve5_5458, undefined, t85295, uint32_t(9)); });
(void)({ const Value t85296 = p_42745; ({ const Value t85297[] = {TX(4675), get(f3_42746, NM(173), SITE(54211)), Value(0.0)}; invoke(t85296, NM(217), SITE(54212), t85297, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54213)))) {
{
(void)({ const Value t85298 = p_42745; ({ const Value t85299[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4676), Value(0.008)}; invoke(t85298, NM(183), SITE(54214), t85299, uint32_t(3)); }); });
(void)({ const Value t85300 = p_42745; ({ const Value t85301[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4236), Value(1.0), Value(0.006)}; invoke(t85300, NM(112), SITE(54215), t85301, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42746, NM(896), SITE(54216)))) {
(void)({ const Value t85302 = p_42745; ({ const Value t85303[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4674), Value(1.0), Value(0.008)}; invoke(t85302, NM(112), SITE(54217), t85303, uint32_t(6)); }); });
}
if (truthy(get(f3_42746, NM(2289), SITE(54218)))) {
{
(void)({ const Value t85304 = p_42745; ({ const Value t85305[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5459, TX(4677), Value(0.016)}; invoke(t85304, NM(112), SITE(54219), t85305, uint32_t(6)); }); });
(void)({ const Value t85306 = p_42745; ({ const Value t85307[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4677), Value(0.014)}; invoke(t85306, NM(183), SITE(54220), t85307, uint32_t(3)); }); });
(void)({ const Value t85308 = p_42745; ({ const Value t85309[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4677), Value(0.014)}; invoke(t85308, NM(183), SITE(54221), t85309, uint32_t(3)); }); });
(void)({ const Value t85310 = p_42745; ({ const Value t85311[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4503), Value(0.014)}; invoke(t85310, NM(183), SITE(54222), t85311, uint32_t(3)); }); });
}
}
if (truthy(get(o_42747, NM(488), SITE(54223)))) {
{ double i_42775 = 0.0;
for (; (i_42775 < 4.0); (i_42775 = (i_42775 + 1.0))) {
{
double u_42776 = Jmod(({ double t85313 = (num(t_42748) * 0.5); (t85313 + (i_42775 * 0.27)); }), 1.0);
(void)({ const Value t85314 = p_42745; ({ const Value t85315[] = {Value((0.24 + (0.05 * i_42775))), Value((0.3 - (0.8 * u_42776))), Value(0.008), Value(0.018), TX(4678), Value(0.0)}; invoke(t85314, NM(216), SITE(54224), t85315, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42747, NM(2290), SITE(54225)))) {
{
Value u_42777 = ({ const Value t85316[] = {Value(((num(t_42748) - 0.6) / 5.0))}; call(G.clamp8_1489, undefined, t85316, uint32_t(1)); });
(void)({ const Value t85317 = p_42745; ({ const Value t85318[] = {Value((0.27 - (0.01 * num(u_42777)))), Value((0.0 - (0.3 * num(u_42777)))), Value(0.011), Value(0.018), TX(4679), Value(0.0)}; invoke(t85317, NM(216), SITE(54226), t85318, uint32_t(6)); }); });
}
}
return undefined;
}
// function 173187
Value w6040(const Call& c) { (void)c;     Value n3_42976 = c[0]; 
return add(n3_42976, TX(2801));
}
// getItem 13
Value w6107(const Call& c) { (void)c;      
return null;
}
// c2 502
Value f6165(Value v_43325, Value unit3_43317) { Globals& G = *now_; 
return ({ const Value t87851 = G.U_21; ({ const Value t87852[] = {unit3_43317, v_43325}; invoke(t87851, NM(302), SITE(56970), t87852, uint32_t(2)); }); });
}
// setCar 512
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43330 = c[0]; 
(void)({ const Value t87864 = ({ const Value t87863[] = {car3_43330}; call(G.channels_55, undefined, t87863, uint32_t(1)); }); set(self, NM(236), t87864, SITE(56976)); t87864; });
(void)({ const Value t87865 = Value(object()); set(self, NM(2468), t87865, SITE(56977)); t87865; });
(void)({ const Value t87866 = get(self, NM(760), SITE(56978)); invoke(t87866, NM(178), SITE(56979), nullptr, uint32_t(0)); });
(void)({ const bool t87867 = true; set(get(self, NM(77), SITE(56980)), NM(2361), Value(t87867), SITE(56981)); t87867; });
return undefined;
}
// function 781
Value w6215(const Call& c) { (void)c;   const double cols_43487 = num(c.fn->held_()[0]); const Value cw_43492 = c.fn->held_()[1]; const Value one8_43486 = c.fn->held_()[2]; const double y02_43503 = num(c.fn->held_()[3]); const double ch2_43500 = num(c.fn->held_()[4]);  Value i_43511 = c[0]; 
return listed({Value(({ double t88253 = Jmod(num(i_43511), cols_43487); (t88253 * num(add(cw_43492, Value((truthy(one8_43486) ? 11.0 : 14.0))))); })), Value((y02_43503 + (double(i32((num(i_43511) / cols_43487)) | i32(0.0)) * ch2_43500)))});
}
// function 820
Value w6217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43504 = c.fn->held_()[0]; const double ch2_43500 = num(c.fn->held_()[1]); const Value t_43481 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const Value x_43480 = c.fn->held_()[4]; const Value B12_43482 = c.fn->held_()[5]; const Value fz_43501 = c.fn->held_()[6]; const Value desk_43488 = c.fn->held_()[7]; const Value grey_43505 = c.fn->held_()[8];  const Value t88258 = listOf(c[0]); Value k_43523 = element(t88258, 0.0); Value name_43524 = element(t88258, 1.0); Value unit3_43525 = element(t88258, 2.0); Value dec_43526 = element(t88258, 3.0); Value top2_43527 = element(t88258, 4.0); Value warn_43528 = element(t88258, 5.0); Value alarm_43529 = element(t88258, 6.0); Value t88259 = element(t88258, 7.0); if (t88259.undef()) t88259 = Value(0.0); Value lowest_43530 = t88259; Value t88260 = element(t88258, 8.0); if (t88260.undef()) t88260 = Value(1.0); Value mul_43531 = t88260; Value t88261 = element(t88258, 9.0); if (t88261.undef()) t88261 = Value(0.0); Value plus2_43532 = t88261; Value i_43533 = c[1]; 
const Value t88263 = listOf(({ const Value t88262[] = {i_43533}; call(at14_43504, undefined, t88262, uint32_t(1)); })); Value px3_43534 = element(t88263, 0.0); Value py2_43535 = element(t88263, 1.0); double y_43536 = (num(add(py2_43535, Value(ch2_43500))) - 6.0); Value v_43537 = add(Value((num(({ const Value t88264 = element(t_43481, k_43523); !t88264.none() ? t88264 : Value(0.0); })) * num(mul_43531))), plus2_43532); double p_43539 = f6218(v_43537, lowest_43530, top2_43527, cw_43492); double z_43540 = f6218((less(lowest_43530, Value(0.0), 0) ? Value(0.0) : lowest_43530), lowest_43530, top2_43527, cw_43492); Value c2_43541 = ({ const Value t88265[] = {k_43523, v_43537, warn_43528, alarm_43529}; call(G.worry_81, undefined, t88265, uint32_t(4)); });
if (less(({ const Value t88267 = ({ const Value t88266[] = {c2_43541}; call(G.still_77, undefined, t88266, uint32_t(1)); }); set(x_43480, NM(45), t88267, SITE(57357)); t88267; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88268[] = {x_43480, name_43524, px3_43534, Value(((y_43536 - 5.0) - (truthy(B12_43482) ? (num(fz_43501) * 1.02) : (truthy(desk_43488) ? ((num(fz_43501) * 0.72) + 6.0) : (num(fz_43501) * 0.85))))), Value((truthy(desk_43488) ? 12.5 : 11.5)), grey_43505}; call(G.label_52, undefined, t88268, uint32_t(6)); });
(void)({ const Value t88270 = ({ const Value t88269[] = {Value(10.5)}; call(G.F_31, undefined, t88269, uint32_t(1)); }); set(x_43480, NM(24), t88270, SITE(57358)); t88270; });
(void)({ const Value t88271[] = {x_43480, unit3_43525, add(px3_43534, cw_43492), Value((y_43536 - 4.5)), Value((truthy(desk_43488) ? 11.5 : 10.5)), grey_43505, TX(9)}; call(G.label_52, undefined, t88271, uint32_t(7)); });
(void)({ Value t88276 = ({ const Value t88272[] = {({ const Value t88273 = get(self, NM(760), SITE(57359)); ({ const Value t88274[] = {k_43523, v_43537, Value((num(top2_43527) - num(lowest_43530))), dec_43526}; invoke(t88273, NM(53), SITE(57360), t88274, uint32_t(4)); }); }), dec_43526}; call(G.fix_32, undefined, t88272, uint32_t(2)); }); Value t88277 = ({ const Value t88275[] = {fz_43501, Value(600.0)}; call(G.F_31, undefined, t88275, uint32_t(2)); }); f4(x_43480, t88276, px3_43534, Value((y_43536 - 4.5)), t88277, (equal(c2_43541, get(G.C_30, NM(857), SITE(57362))) ? get(G.C_30, NM(37), SITE(57361)) : c2_43541), TX(12)); });
(void)({ const Value t88278 = TX(5098); set(x_43480, NM(25), t88278, SITE(57363)); t88278; });
(void)({ const Value t88279 = x_43480; ({ const Value t88280[] = {px3_43534, Value(y_43536), cw_43492, Value(2.0)}; invoke(t88279, NM(44), SITE(57364), t88280, uint32_t(4)); }); });
(void)({ const Value t88281 = c2_43541; set(x_43480, NM(25), t88281, SITE(57365)); t88281; });
(void)({ const Value t88282 = x_43480; ({ const Value t88283[] = {add(px3_43534, Value(Jmin(p_43539, z_43540))), Value(y_43536), Value(std::fabs((p_43539 - z_43540))), Value(2.0)}; invoke(t88282, NM(44), SITE(57366), t88283, uint32_t(4)); }); });
(void)({ const Value t88284 = get(G.C_30, NM(37), SITE(57367)); set(x_43480, NM(25), t88284, SITE(57368)); t88284; });
(void)({ const Value t88285 = x_43480; ({ const Value t88286[] = {Value((num(add(px3_43534, Value(p_43539))) - 1.0)), Value((y_43536 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88285, NM(44), SITE(57369), t88286, uint32_t(4)); }); });
return undefined;
}
// back 1519
Value w6298(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43965 = c[0]; Value S37_43966 = c[1]; Value D9_43967 = c[2]; 
Value W8_43968 = TX(5335); Value dim12_43969 = TX(5336);
(void)({ const Value t89264 = p_43965; ({ const Value t89265[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5337), TX(5338), Value(1.4)}; invoke(t89264, NM(278), SITE(58045), t89265, uint32_t(5)); }); });
(void)({ const Value t89266 = p_43965; ({ const Value t89267[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5339), TX(5340)}; invoke(t89266, NM(82), SITE(58046), t89267, uint32_t(7)); }); });
for (Walk t89268(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89268.next();) { const Value t89269 = listOf(t89268.now()); Value x_43971 = element(t89269, 0.0); Value r_43972 = element(t89269, 1.0);
{
(void)({ const Value t89270 = p_43965; ({ const Value t89271[] = {x_43971, Value((-38.0)), r_43972, TX(5341)}; invoke(t89270, NM(231), SITE(58047), t89271, uint32_t(4)); }); });
(void)({ const Value t89272 = p_43965; ({ const Value t89273[] = {x_43971, Value((-38.0)), Value((num(r_43972) - 1.4)), TX(5342), TX(5343)}; invoke(t89272, NM(683), SITE(58048), t89273, uint32_t(5)); }); });
}
}
(void)({ const Value t89274 = p_43965; ({ const Value t89275[] = {S37_43966, Value(51.0), made(SHAPE(1111), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43968, W8_43968, W8_43968}), TX(5344)})}; invoke(t89274, NM(2509), SITE(58049), t89275, uint32_t(3)); }); });
(void)({ const Value t89276 = p_43965; ({ const Value t89277[] = {S37_43966, get(S37_43966, NM(1097), SITE(58050)), get(S37_43966, NM(288), SITE(58051)), Value(49.0), Value(4.6), TX(5345)}; invoke(t89276, NM(901), SITE(58052), t89277, uint32_t(6)); }); });
(void)({ const Value t89278 = p_43965; ({ const Value t89279[] = {S37_43966, Value(35.0), Value(12.0), W8_43968, made(SHAPE(1125), {SANS3_43712})}; invoke(t89278, NM(2510), SITE(58053), t89279, uint32_t(5)); }); });
(void)({ const Value t89280 = p_43965; ({ const Value t89281[] = {add(TX(5175), get(S37_43966, NM(2511), SITE(58054))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43969, made(SHAPE(1123), {Value(5.4), Value(26.0)})}; invoke(t89280, NM(596), SITE(58055), t89281, uint32_t(6)); }); });
(void)({ Value t89282 = f6258(D9_43967, TOP13_43720, bodyOf3_43710); f6269(p_43965, (-11.0), (-38.0), 54.0, t89282, made(SHAPE(1121), {Value(20.0), W8_43968, Value((-124.0)), Value(124.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89283 = p_43965; ({ const Value t89284[] = {get(U2_43709, NM(115), SITE(58056)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43969}; invoke(t89283, NM(596), SITE(58057), t89284, uint32_t(5)); }); });

(void)f6299((-90.0), TX(5134), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(0.0, TX(5131), 0.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(90.0, TX(3837), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)({ const Value t89285 = p_43965; ({ const Value t89286[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5237), TX(4108), Value(1.3)}; invoke(t89285, NM(82), SITE(58058), t89286, uint32_t(8)); }); });
for (Walk t89287(get(self, NM(988), SITE(58059))); t89287.next();) { const Value t89288 = listOf(t89287.now()); Value x_43981 = element(t89288, 0.0); Value n3_43982 = element(t89288, 1.0);
{
(void)({ const Value t89289 = p_43965; ({ const Value t89290[] = {x_43981, Value(65.0), Value(29.0), TX(5158)}; invoke(t89289, NM(231), SITE(58060), t89290, uint32_t(4)); }); });
(void)({ const Value t89291 = p_43965; ({ const Value t89292[] = {x_43981, Value(65.0), Value(28.0), Value(1.6), TX(5346)}; invoke(t89291, NM(47), SITE(58061), t89292, uint32_t(5)); }); });
(void)({ const Value t89293 = p_43965; ({ const Value t89294[] = {x_43981, Value(65.0), Value(26.0), Value((truthy(x_43981) ? (-120.0) : 0.0)), Value((truthy(x_43981) ? 120.0 : 360.0)), made(SHAPE(1113), {Value((truthy(x_43981) ? 6.0 : 12.0)), n3_43982, TX(5347), Value(1.2), W8_43968, Value(6.8), Value(0.5), (less(x_43981, Value(0.0), 0) ? TX(5344) : null)})}; invoke(t89293, NM(1133), SITE(58062), t89294, uint32_t(6)); }); });
}
}
for (Walk t89295(listed({Value((-132.0)), Value(132.0)})); t89295.next();) { Value x_43983 = t89295.now();
(void)({ const Value t89296 = p_43965; ({ const Value t89297[] = {Value((num(x_43983) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5237), TX(5326), Value(1.0)}; invoke(t89296, NM(82), SITE(58063), t89297, uint32_t(8)); }); });
}
return undefined;
}
// back 2539
Value w6376(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44556 = c[0]; Value S37_44557 = c[1]; Value D9_44558 = c[2]; 
Value W8_44559 = TX(5626);
(void)({ const Value t90767 = p_44556; ({ const Value t90768[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90769 = p_44556; ({ const Value t90770[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5627), TX(5624), TX(5182)}; invoke(t90769, NM(1062), SITE(58924), t90770, uint32_t(7)); }); }), TX(5628), Value(1.2)}; invoke(t90767, NM(82), SITE(58925), t90768, uint32_t(8)); }); });
(void)({ const Value t90771 = p_44556; ({ const Value t90772[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90773 = p_44556; ({ const Value t90774[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5629), TX(5630), TX(5631)}; invoke(t90773, NM(1062), SITE(58926), t90774, uint32_t(7)); }); }), TX(5632), Value(0.6)}; invoke(t90771, NM(82), SITE(58927), t90772, uint32_t(8)); }); });
{ double x_44565 = (-160.0);
for (; (x_44565 < 170.0); (void)(x_44565 = (x_44565 + 20.0))) {
{
(void)({ const Value t90776 = p_44556; ({ const Value t90777[] = {Value(x_44565), Value(89.0), Value(2.2), TX(4107)}; invoke(t90776, NM(231), SITE(58928), t90777, uint32_t(4)); }); });
(void)({ const Value t90778 = p_44556; ({ const Value t90779[] = {Value((x_44565 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90778, NM(231), SITE(58929), t90779, uint32_t(4)); }); });
}
} }
for (Walk t90780(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90780.next();) { const Value t90781 = listOf(t90780.now()); Value a2_44566 = element(t90781, 0.0); Value b_44567 = element(t90781, 1.0);
(void)({ const Value t90782 = p_44556; ({ const Value t90783[] = {a2_44566, b_44567, Value(3.8), Value((num(a2_44566) - num(b_44567)))}; invoke(t90782, NM(2523), SITE(58930), t90783, uint32_t(4)); }); });
}
(void)({ const Value t90784 = p_44556; ({ const Value t90785[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90786 = p_44556; ({ const Value t90787[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5633), TX(1546)}; invoke(t90786, NM(1062), SITE(58931), t90787, uint32_t(6)); }); })}; invoke(t90784, NM(231), SITE(58932), t90785, uint32_t(4)); }); });
(void)({ const Value t90788 = p_44556; ({ const Value t90789[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5192)}; invoke(t90788, NM(231), SITE(58933), t90789, uint32_t(4)); }); });
(void)({ const Value t90790 = p_44556; ({ const Value t90791[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5634), TX(5489)}; invoke(t90790, NM(683), SITE(58934), t90791, uint32_t(5)); }); });
(void)({ const Value t90792 = p_44556; ({ const Value t90793[] = {S37_44557, get(S37_44557, NM(1097), SITE(58935)), get(S37_44557, NM(288), SITE(58936)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90792, NM(901), SITE(58937), t90793, uint32_t(6)); }); });
(void)({ const Value t90794 = p_44556; ({ const Value t90795[] = {S37_44557, Value(84.0), made(SHAPE(1138), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44559, W8_44559, TX(5635)}), Value(5.0), TX(5435)})}; invoke(t90794, NM(2509), SITE(58938), t90795, uint32_t(3)); }); });
(void)({ const Value t90796 = p_44556; ({ const Value t90797[] = {S37_44557, Value(57.0), Value(17.0), W8_44559, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.15), Value(1.0)}), TX(5532)})}; invoke(t90796, NM(2510), SITE(58939), t90797, uint32_t(5)); }); });
(void)({ const Value t90798 = p_44556; ({ const Value t90799[] = {add(TX(5224), get(S37_44557, NM(2511), SITE(58940))), Value((-66.0)), Value(34.0), Value(7.0), TX(5635), made(SHAPE(1115), {Value(54.0)})}; invoke(t90798, NM(596), SITE(58941), t90799, uint32_t(6)); }); });
(void)({ const Value t90800 = p_44556; ({ const Value t90801[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90802 = p_44556; ({ const Value t90803[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5633), TX(1546)}; invoke(t90802, NM(1062), SITE(58942), t90803, uint32_t(6)); }); })}; invoke(t90800, NM(231), SITE(58943), t90801, uint32_t(4)); }); });
(void)({ const Value t90804 = p_44556; ({ const Value t90805[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5192)}; invoke(t90804, NM(231), SITE(58944), t90805, uint32_t(4)); }); });
(void)({ const Value t90806 = p_44556; ({ const Value t90807[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5634), TX(5489)}; invoke(t90806, NM(683), SITE(58945), t90807, uint32_t(5)); }); });
{ double k_44568 = 0.0;
for (; (k_44568 <= 20.0); (k_44568 = (k_44568 + 1.0))) {
{
Value w_44569 = ({ const Value t90809[] = {Value(((-120.0) + (12.0 * k_44568)))}; call(clk2_43698, undefined, t90809, uint32_t(1)); }); double c2_44570 = std::cos(num(w_44569)); double s2_44571 = std::sin(num(w_44569)); bool b_44572 = (Jmod(k_44568, 5.0) == 0.0);
(void)({ const Value t90810 = p_44556; ({ const Value t90811[] = {((k_44568 > 12.0) ? TX(5603) : W8_44559), Value((b_44572 ? 2.8 : 1.2)), Value((98.0 + (c2_44570 * 48.0))), Value(((-22.0) + (s2_44571 * 48.0))), Value((98.0 + (c2_44570 * (b_44572 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44571 * (b_44572 ? 39.0 : 43.0))))}; invoke(t90810, NM(48), SITE(58946), t90811, uint32_t(6)); }); });
if ((Jmod(k_44568, 10.0) == 0.0)) {
(void)({ const Value t90812 = p_44556; ({ const Value t90813[] = {Value(toStr(Value((k_44568 / 10.0)))), Value((98.0 + (c2_44570 * 26.0))), Value(((-22.0) + (s2_44571 * 26.0))), Value(13.0), W8_44559, ({ Obj* t90814 = object(2); copyInto(t90814, SANS3_43712); t90814->put(NM(2461), Value(20.0)); Value{t90814}; })}; invoke(t90812, NM(2508), SITE(58947), t90813, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90815 = p_44556; ({ const Value t90816[] = {TX(3035), Value(98.0), Value(6.0), Value(7.0), TX(5635)}; invoke(t90815, NM(596), SITE(58948), t90816, uint32_t(5)); }); });
(void)f6377(TX(5636), 7.0, (-86.0), 54.0, p_44556);
(void)f6377(TX(5131), 124.0, (-86.0), 30.0, p_44556);
(void)({ const Value t90817 = p_44556; ({ const Value t90818[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90817, NM(82), SITE(58949), t90818, uint32_t(8)); }); });
(void)({ const Value t90819 = p_44556; ({ const Value t90820[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90819, NM(82), SITE(58950), t90820, uint32_t(8)); }); });
(void)({ const Value t90821 = p_44556; ({ const Value t90822[] = {get(U2_43709, NM(115), SITE(58951)), Value(113.0), Value(66.0), Value(6.0), TX(5639), made(SHAPE(1123), {Value(5.0), Value(18.0)})}; invoke(t90821, NM(596), SITE(58952), t90822, uint32_t(6)); }); });
return undefined;
}
// max 2656
Value w6386(const Call& c) { (void)c;     Value r_44628 = c[0]; 
return Value((std::ceil(((num(r_44628) * 1.1) / 1000.0)) * 1000.0));
}
// live 2695
Value w6389(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value fuel2_43704 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value clamp52_43700 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44651 = c[0]; Value S37_44652 = c[1]; Value D9_44653 = c[2]; Value v_44654 = c[3]; 
Value t_44655 = get(v_44654, NM(122), SITE(59068)); Value N8_44656 = TX(5666); Value hub2_44657 = TX(245);
(void)({ const Value t91019 = listed({({ const Value t91014[] = {t_44655}; call(volt2_43706, undefined, t91014, uint32_t(1)); }), ({ const Value t91015[] = {t_44655}; call(oilT2_43702, undefined, t91015, uint32_t(1)); }), ({ const Value t91016[] = {t_44655}; call(oilP2_43701, undefined, t91016, uint32_t(1)); }), ({ const Value t91017[] = {t_44655}; call(water5_43703, undefined, t91017, uint32_t(1)); }), ({ const Value t91018[] = {t_44655, D9_44653}; call(fuel2_43704, undefined, t91018, uint32_t(2)); })}); ({ const Value t91020[] = {Value(function(w6390, "", 2, {p_44651, clk2_43698, clamp52_43700, N8_44656, hub2_44657, self}, 2))}; invoke(t91019, NM(21), SITE(59069), t91020, uint32_t(1)); }); });
(void)({ const Value t91026 = listed({listed({TX(5473), ({ const Value t91021 = get(v_44654, NM(101), SITE(59070)); !truthy(t91021) ? t91021 : Value(!truthy(get(t_44655, NM(2322), SITE(59071)))); })}), listed({TX(5473), ({ const Value t91024 = ({ const Value t91022 = get(v_44654, NM(101), SITE(59072)); !truthy(t91022) ? t91022 : get(t_44655, NM(2322), SITE(59073)); }); !truthy(t91024) ? t91024 : Value(less(({ const Value t91023 = get(t_44655, NM(2481), SITE(59074)); truthy(t91023) ? t91023 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91025 = get(v_44654, NM(101), SITE(59075)); !truthy(t91025) ? t91025 : Value(!!truthy(get(t_44655, NM(2522), SITE(59076)))); })}), listed({TX(5473), Value(!!truthy(get(t_44655, NM(552), SITE(59077))))})}); ({ const Value t91027[] = {Value(function(w6391, "", 2, {p_44651}, 2))}; invoke(t91026, NM(21), SITE(59078), t91027, uint32_t(1)); }); });
(void)f6257(p_44651, get(v_44654, NM(899), SITE(59079)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91028 = p_44651; ({ const Value t91029[] = {get(v_44654, NM(35), SITE(59080)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t91030 = v_44654; ({ const Value t91031[] = {TX(5659), TX(5597)}; invoke(t91030, NM(239), SITE(59081), t91031, uint32_t(2)); }); }), ({ Obj* t91032 = object(2); copyInto(t91032, SANS3_43712); t91032->put(NM(2461), Value(14.0)); Value{t91032}; })}; invoke(t91028, NM(2508), SITE(59082), t91029, uint32_t(6)); }); });
for (Walk t91033(listed({listed({Value((-57.0)), ({ const Value t91035[] = {Value(((-125.0) + (250.0 * num(f6262(v_44654, f6258(D9_44653, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91035, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t91036 = p_44651; ({ const Value t91037[] = {S37_44652, get(v_44654, NM(0), SITE(59083))}; invoke(t91036, NM(1385), SITE(59084), t91037, uint32_t(2)); }); })})})); t91033.next();) { const Value t91034 = listOf(t91033.now()); Value X_44667 = element(t91034, 0.0); Value w_44668 = element(t91034, 1.0);
{
(void)({ const Value t91038 = p_44651; ({ const Value t91039[] = {X_44667, Value(14.0), w_44668, TX(5207), Value(48.0), Value(3.0), N8_44656, Value(0.0)}; invoke(t91038, NM(552), SITE(59085), t91039, uint32_t(8)); }); });
(void)({ const Value t91040 = p_44651; ({ const Value t91041[] = {X_44667, Value(14.0), Value(9.4), hub2_44657}; invoke(t91040, NM(231), SITE(59086), t91041, uint32_t(4)); }); });
(void)({ const Value t91042 = p_44651; ({ const Value t91043[] = {X_44667, Value(14.0), Value(9.4), Value(0.9), TX(5657)}; invoke(t91042, NM(47), SITE(59087), t91043, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2985
Value w6419(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44845 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44850 = c.fn->held_()[3]; const Value hub2_44851 = c.fn->held_()[4];  Value f3_44852 = c[0]; Value i_44853 = c[1]; 
const Value t91486 = listOf(element(get(self, NM(1154), SITE(59330)), i_44853)); Value X_44854 = element(t91486, 0.0); Value y_44855 = element(t91486, 1.0);
(void)({ const Value t91487 = p_44845; ({ const Value t91488[] = {X_44854, add(y_44855, Value(5.0)), ({ const Value t91489[] = {Value(((-52.0) + (104.0 * num(({ const Value t91490[] = {f3_44852, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91490, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91489, uint32_t(1)); }), TX(5207), Value(20.0), Value(2.4), N8_44850, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91487, NM(552), SITE(59331), t91488, uint32_t(9)); }); });
(void)({ const Value t91491 = p_44845; ({ const Value t91492[] = {X_44854, add(y_44855, Value(5.0)), Value(4.0), hub2_44851}; invoke(t91491, NM(231), SITE(59332), t91492, uint32_t(4)); }); });
return undefined;
}
// function 3151
Value w6437(const Call& c) { (void)c;   const Value p_44969 = c.fn->held_()[0];  const Value t91733 = listOf(c[0]); Value c2_44981 = element(t91733, 0.0); Value on13_44982 = element(t91733, 1.0); Value i_44983 = c[1]; 
return ({ const Value t91734 = p_44969; ({ const Value t91735[] = {Value(((-29.0) + (num(i_44983) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44982) ? c2_44981 : TX(5475))}; invoke(t91734, NM(82), SITE(59475), t91735, uint32_t(6)); }); });
}
// c 4419
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45469 = c[0]; 
Value h4_45470 = ({ const Value t92608[] = {q2_45469}; call(G.hue_111, undefined, t92608, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60059))) || less(get(h4_45470, NM(77), SITE(60060)), Value(0.26), 1)) || less(get(h4_45470, NM(183), SITE(60061)), Value(0.3), 0)) ? q2_45469 : ({ const Value t92609[] = {q2_45469, get(self, NM(115), SITE(60058)), Value(0.82)}; call(G.toward_114, undefined, t92609, uint32_t(3)); }));
}
// back 4872
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45699 = c[0]; Value S37_45700 = c[1]; Value D9_45701 = c[2]; 
Value x_45702 = get(p_45699, NM(7), SITE(60491));
(void)({ const Value t93284 = p_45699; ({ const Value t93285[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5488), Value(1.4)}; invoke(t93284, NM(82), SITE(60492), t93285, uint32_t(8)); }); });
(void)({ const Value t93286 = p_45699; ({ const Value t93287[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5908)}; invoke(t93286, NM(2520), SITE(60493), t93287, uint32_t(5)); }); });
for (Walk t93288(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93288.next();) { const Value t93289 = listOf(t93288.now()); Value a2_45703 = element(t93289, 0.0); Value b_45704 = element(t93289, 1.0);
(void)({ const Value t93290 = p_45699; ({ const Value t93291[] = {a2_45703, b_45704, Value(4.6), Value((num(a2_45703) * num(b_45704)))}; invoke(t93290, NM(2523), SITE(60494), t93291, uint32_t(4)); }); });
}
for (Walk t93292(listed({listed({Value((-101.0)), Value((-48.0)), TX(5909), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5127), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93294[] = {D9_45701}; call(G.two_122, undefined, t93294, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5135), Value(0.0)})})); t93292.next();) { const Value t93293 = listOf(t93292.now()); Value px3_45705 = element(t93293, 0.0); Value py2_45706 = element(t93293, 1.0); Value name_45707 = element(t93293, 2.0); Value yel_45708 = element(t93293, 3.0);
{
(void)({ const Value t93295 = p_45699; ({ const Value t93296[] = {px3_45705, py2_45706, Value(26.0), TX(5366)}; invoke(t93295, NM(231), SITE(60495), t93296, uint32_t(4)); }); });
(void)({ const Value t93297 = p_45699; ({ const Value t93298[] = {px3_45705, py2_45706, Value(25.4), Value(1.4), TX(5910)}; invoke(t93297, NM(47), SITE(60496), t93298, uint32_t(5)); }); });
(void)({ const Value t93299 = p_45699; ({ const Value t93300[] = {px3_45705, py2_45706, Value(23.4), TX(5911)}; invoke(t93299, NM(231), SITE(60497), t93300, uint32_t(4)); }); });
if (truthy(yel_45708)) {
{
(void)({ const Value t93301 = TX(5912); set(x_45702, NM(25), t93301, SITE(60498)); t93301; });
(void)({ const Value t93302 = x_45702; invoke(t93302, NM(159), SITE(60499), nullptr, uint32_t(0)); });
(void)({ const Value t93303 = x_45702; ({ const Value t93304[] = {px3_45705, py2_45706, Value(23.4), ({ const Value t93305[] = {Value(118.0)}; call(G.clk_99, undefined, t93305, uint32_t(1)); }), ({ const Value t93306[] = {Value(242.0)}; call(G.clk_99, undefined, t93306, uint32_t(1)); })}; invoke(t93303, NM(175), SITE(60500), t93304, uint32_t(5)); }); });
(void)({ const Value t93307 = x_45702; invoke(t93307, NM(161), SITE(60501), nullptr, uint32_t(0)); });
}
}
{ double i_45709 = 0.0;
for (; (i_45709 <= 6.0); (i_45709 = (i_45709 + 1.0))) {
{
Value a2_45710 = ({ const Value t93309[] = {Value(((-116.0) + (i_45709 * 38.7)))}; call(G.clk_99, undefined, t93309, uint32_t(1)); }); double c2_45711 = std::cos(num(a2_45710)); double s2_45712 = std::sin(num(a2_45710));
(void)({ const Value t93310 = p_45699; ({ const Value t93311[] = {TX(5187), Value((truthy(Jmod(i_45709, 2.0)) ? 1.2 : 2.2)), add(px3_45705, Value((c2_45711 * 22.0))), add(py2_45706, Value((s2_45712 * 22.0))), add(px3_45705, Value((c2_45711 * 16.5))), add(py2_45706, Value((s2_45712 * 16.5)))}; invoke(t93310, NM(48), SITE(60502), t93311, uint32_t(6)); }); });
}
} }
(void)({ const Value t93312 = p_45699; ({ const Value t93313[] = {name_45707, px3_45705, add(py2_45706, Value(15.5)), Value(7.0), (truthy(yel_45708) ? TX(537) : TX(5913)), made(SHAPE(1162), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93312, NM(596), SITE(60503), t93313, uint32_t(6)); }); });
}
}
(void)({ const Value t93314 = p_45699; ({ const Value t93315[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4548)}; invoke(t93314, NM(231), SITE(60504), t93315, uint32_t(4)); }); });
(void)({ const Value t93316 = p_45699; ({ const Value t93317[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5914)}; invoke(t93316, NM(47), SITE(60505), t93317, uint32_t(5)); }); });
(void)({ const Value t93318 = p_45699; ({ const Value t93319[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5915), TX(5916)}; invoke(t93318, NM(683), SITE(60506), t93319, uint32_t(5)); }); });
(void)({ const Value t93320 = p_45699; ({ const Value t93321[] = {S37_45700, Value(78.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5321), TX(5321), TX(5917)}), TX(5918)})}; invoke(t93320, NM(2509), SITE(60507), t93321, uint32_t(3)); }); });
(void)({ const Value t93322 = p_45699; ({ const Value t93323[] = {S37_45700, get(S37_45700, NM(1097), SITE(60508)), get(S37_45700, NM(288), SITE(60509)), Value(79.4), Value(3.4), TX(5918)}; invoke(t93322, NM(901), SITE(60510), t93323, uint32_t(6)); }); });
(void)({ const Value t93324 = p_45699; ({ const Value t93325[] = {S37_45700, Value(56.0), Value(14.5), TX(5321), made(SHAPE(1112), {G.WERKS_127, TX(5918)})}; invoke(t93324, NM(2510), SITE(60511), t93325, uint32_t(5)); }); });
(void)({ const Value t93326 = p_45699; ({ const Value t93327[] = {add(add(TX(5175), get(S37_45700, NM(2511), SITE(60512))), TX(5919)), Value(0.0), Value(21.0), Value(7.6), TX(5542), made(SHAPE(1155), {TX(5618), Value(700.0), Value(60.0)})}; invoke(t93326, NM(37), SITE(60513), t93327, uint32_t(6)); }); });
(void)({ const Value t93328 = p_45699; ({ const Value t93329[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5920), TX(5921), Value(1.4)}; invoke(t93328, NM(269), SITE(60514), t93329, uint32_t(8)); }); });
return undefined;
}
// D9 5639
Value f6622(double r_46027, Value c2_46028, Value e_46029, Value x_46023) { Globals& G = *now_; 
(void)({ const Value t94483 = x_46023; invoke(t94483, NM(159), SITE(61225), nullptr, uint32_t(0)); });
(void)({ const Value t94484 = x_46023; ({ const Value t94485[] = {Value(0.0), Value(22.0), Value(r_46027), Value((G.PI_96 * 1.02)), Value((G.PI_96 * 1.98))}; invoke(t94484, NM(175), SITE(61226), t94485, uint32_t(5)); }); });
(void)({ const Value t94486 = x_46023; ({ const Value t94487[] = {Value(r_46027), Value(74.0), Value((r_46027 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94486, NM(2531), SITE(61227), t94487, uint32_t(5)); }); });
(void)({ const Value t94488 = x_46023; ({ const Value t94489[] = {Value(((-r_46027) + 20.0)), Value(74.0)}; invoke(t94488, NM(165), SITE(61228), t94489, uint32_t(2)); }); });
(void)({ const Value t94490 = x_46023; ({ const Value t94491[] = {Value((-r_46027)), Value(74.0), Value((-r_46027)), Value(30.0), Value(12.0)}; invoke(t94490, NM(2531), SITE(61229), t94491, uint32_t(5)); }); });
(void)({ const Value t94492 = x_46023; invoke(t94492, NM(164), SITE(61230), nullptr, uint32_t(0)); });
(void)({ const Value t94493 = c2_46028; set(x_46023, NM(25), t94493, SITE(61231)); t94493; });
(void)({ const Value t94494 = x_46023; invoke(t94494, NM(161), SITE(61232), nullptr, uint32_t(0)); });
if (truthy(e_46029)) {
{
(void)({ const Value t94495 = e_46029; set(x_46023, NM(158), t94495, SITE(61233)); t94495; });
(void)({ const double t94496 = 1.4; set(x_46023, NM(162), Value(t94496), SITE(61234)); t94496; });
(void)({ const Value t94497 = x_46023; invoke(t94497, NM(163), SITE(61235), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 6917
Value w6762(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46662 = c.fn->held_()[0]; const Value q2_46663 = c.fn->held_()[1]; const Value f3_46661 = c.fn->held_()[2];  Value i_46664 = c[0]; 
return ({ const Value t96222[] = {element(p_46662, i_46664), element(q2_46663, i_46664), f3_46661}; call(G.mix2_151, undefined, t96222, uint32_t(3)); });
}
// function 7566
Value w6848(const Call& c) { (void)c;   const Value n3_46987 = c.fn->held_()[0]; const Value glow3_46976 = c.fn->held_()[1];  Value a2_46988 = c[0]; Value i_46989 = c[1]; 
return Value(Jmax(num(a2_46988), ((num(element(n3_46987, i_46989)) * num(glow3_46976)) * 0.92)));
}
// marksOf 8522
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47498 = c[0]; 
return ({ const Value t98196 = land_47498; Value t98195 = get(t98196, NM(2640), SITE(64491)); if (!truthy(t98195)) { t98195 = ({ Obj* t98197 = object(2); copyInto(t98197, ({ Value t98200 = G.MARKS_245; element(t98200, ({ const Value t98199 = ({ Value t98198 = G.MARK_246; element(t98198, get(land_47498, NM(49), SITE(64493))); }); truthy(t98199) ? t98199 : TX(1830); })); })); copyInto(t98197, get(land_47498, NM(1012), SITE(64494))); Value{t98197}; }); set(t98196, NM(2640), t98195, SITE(64492)); } t98195; });
}
// soft 8954
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47715 = c[0]; 
double v_47716 = std::fabs(num(get(self, NM(167), SITE(64887))));
return Value((truthy(get(self, NM(1458), SITE(64888))) ? ({ double t98681 = ((v_47716 * 0.017) * num(m3_47715)); (t98681 * num(({ const Value t98680[] = {Value(v_47716), Value(24.0), Value(60.0)}; call(G.ease_225, undefined, t98680, uint32_t(3)); }))); }) : 0.0));
}
// function 9274
Value w7032(const Call& c) { (void)c;   const Value X_47960 = c.fn->held_()[0]; const Value r_47961 = c.fn->held_()[1];  Value i_47962 = c[0]; 
return Value(((({ Value t99053 = get(i_47962, NM(75), SITE(65217)); !equal(t99053, ({ 0.0; undefined; })); }) && !equal(get(i_47962, NM(56), SITE(65218)), TX(52))) ? (less(X_47960, Value((num(get(i_47962, NM(77), SITE(65209))) - num(r_47961))), 1) && less(X_47960, add(get(i_47962, NM(75), SITE(65210)), r_47961), 0)) : (((!equal(get(i_47962, NM(56), SITE(65211)), TX(52)) && !equal(get(i_47962, NM(56), SITE(65212)), TX(172))) || less(Value(std::fabs((num(X_47960) - num(get(i_47962, NM(77), SITE(65213)))))), r_47961, 0)) && ({ double t99052 = std::fabs((num(X_47960) - num(get(i_47962, NM(77), SITE(65214))))); less(Value(t99052), ((equal(get(i_47962, NM(56), SITE(65215)), TX(40)) || equal(get(i_47962, NM(56), SITE(65216)), TX(41))) ? Value(90.0) : r_47961), 0); }))));
}
// glowOf2 9286
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value w_47968 = c[0]; Value s2_47969 = c[1]; 
Value c2_47970 = ({ const Value t99059 = w_47968; ({ const Value t99060[] = {s2_47969}; invoke(t99059, NM(87), SITE(65219), t99060, uint32_t(1)); }); });
return Value((!truthy(({ Value t99066; t99066 = ({ const Value t99067 = get(c2_47970, NM(90), SITE(65223)); if (t99067.none()) goto L99065; get(t99067, NM(99), SITE(65224)); }); L99065: t99066; })) ? 0.0 : (truthy(({ const Value t99063 = G.LATE3_318; ({ const Value t99064[] = {get(c2_47970, NM(89), SITE(65221))}; invoke(t99063, NM(57), SITE(65222), t99064, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t99062 = ({ Value t99061 = G.MANY2_317; element(t99061, get(c2_47970, NM(89), SITE(65220))); }); !t99062.none() ? t99062 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 13578
Value w7310(const Call& c) { (void)c;   const Value c2_49388 = c.fn->held_()[0]; const Value X_49392 = c.fn->held_()[1]; const Value m3_49391 = c.fn->held_()[2]; const Value y_49393 = c.fn->held_()[3];  const Value t102318 = listOf(c[0]); Value a2_49405 = element(t102318, 0.0); Value b_49406 = element(t102318, 1.0); Value e_49407 = c[1]; 
return ({ const Value t102319 = c2_49388; const Value t102320 = element(t102319, (truthy(e_49407) ? TX(102) : TX(103))); ({ const Value t102321[] = {add(X_49392, Value((num(a2_49405) * num(m3_49391)))), Value((num(y_49393) - (num(b_49406) * num(m3_49391))))}; call(t102320, t102319, t102321, uint32_t(2)); }); });
}
// manor 16033
Value w7457(const Call& c) { (void)c;     Value K_50590 = c[0]; Value i_50591 = c[1]; Value T4_50592 = c[2]; 
Value P14_50593 = f126(K_50590, T4_50592, made(SHAPE(1240), {Value(1.0)})); Value wall4_50594 = ({ Value t105973 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105973, double(i32((num(({ const Value t105971 = T4_50592; ({ const Value t105972[] = {Value(1.0)}; invoke(t105971, NM(126), SITE(69912), t105972, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105974 = P14_50593; ({ const Value t105975[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50594, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105974, NM(151), SITE(69913), t105975, uint32_t(8)); }); });
(void)({ const Value t105976 = P14_50593; ({ const Value t105977[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50591, NM(106), SITE(69914)), made(SHAPE(1275), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105976, NM(254), SITE(69915), t105977, uint32_t(10)); }); });
(void)({ const Value t105978 = P14_50593; ({ const Value t105979[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50594}; invoke(t105978, NM(82), SITE(69916), t105979, uint32_t(5)); }); });
(void)({ const Value t105980 = P14_50593; ({ const Value t105981[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105980, NM(245), SITE(69917), t105981, uint32_t(2)); }); });
{ double e_50595 = 0.0;
for (; (e_50595 < 5.0); (e_50595 = (e_50595 + 1.0))) {
(void)({ const Value t105983 = P14_50593; ({ const Value t105984[] = {Value(((-6.9) + (e_50595 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105983, NM(82), SITE(69918), t105984, uint32_t(5)); }); });
} }
(void)({ const Value t105985 = P14_50593; ({ const Value t105986[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50591, NM(106), SITE(69919)), Value(1.0))}; invoke(t105985, NM(254), SITE(69920), t105986, uint32_t(9)); }); });
(void)({ const Value t105987 = P14_50593; ({ const Value t105988[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105987, NM(82), SITE(69921), t105988, uint32_t(5)); }); });
(void)({ const Value t105989 = P14_50593; ({ const Value t105990[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105989, NM(231), SITE(69922), t105990, uint32_t(4)); }); });
for (Walk t105991(listed({Value((-16.0)), Value(14.0)})); t105991.next();) { Value a2_50596 = t105991.now();
(void)({ const Value t105992 = P14_50593; ({ const Value t105993[] = {a2_50596, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105992, NM(82), SITE(69923), t105993, uint32_t(5)); }); });
}
(void)({ const Value t105994 = P14_50593; ({ const Value t105995[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105994, NM(261), SITE(69924), t105995, uint32_t(5)); }); });
(void)({ const Value t105996 = P14_50593; ({ const Value t105997[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105996, NM(261), SITE(69925), t105997, uint32_t(5)); }); });
(void)({ const Value t105998 = P14_50593; ({ const Value t105999[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105998, NM(261), SITE(69926), t105999, uint32_t(5)); }); });
(void)({ const Value t106000 = P14_50593; ({ const Value t106001[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t106000, NM(252), SITE(69927), t106001, uint32_t(3)); }); });
if (less(get(T4_50592, NM(235), SITE(69928)), Value(1.2), 1)) {
(void)({ const Value t106002 = P14_50593; ({ const Value t106003[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50590, NM(332), SITE(69929)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t106002, NM(248), SITE(69930), t106003, uint32_t(5)); }); });
}
return undefined;
}
// function 16208
Value w7467(const Call& c) { (void)c;   const double W8_50680 = num(c.fn->held_()[0]);  Value __50683 = c[0]; Value e_50684 = c[1]; 
return listed({listed({Value(((-W8_50680) + (num(e_50684) * 8.7))), Value(0.0)}), listed({Value(((-W8_50680) + (num(e_50684) * 8.7))), Value(10.4)})});
}
// function 16550
Value w7505(const Call& c) { (void)c;   const Value c2_50916 = c.fn->held_()[0]; const Value p_50933 = c.fn->held_()[1]; const double k_50935 = num(c.fn->held_()[2]);  const Value t107002 = listOf(c[0]); Value a2_50936 = element(t107002, 0.0); Value b_50937 = element(t107002, 1.0); Value e_50938 = c[1]; 
return ({ const Value t107003 = c2_50916; const Value t107004 = element(t107003, (truthy(e_50938) ? TX(102) : TX(103))); ({ const Value t107005[] = {({ Value t107006 = get(p_50933, NM(7), SITE(70484)); add(t107006, Value((num(a2_50936) * k_50935))); }), Value(({ Value t107007 = get(p_50933, NM(8), SITE(70485)); (num(t107007) - (num(b_50937) * k_50935)); }))}; call(t107004, t107003, t107005, uint32_t(2)); }); });
}
// function 17293
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51254 = c.fn->held_()[0];  Value K_51255 = c[0]; Value i_51256 = c[1]; Value T4_51257 = c[2]; 
if (truthy(({ const Value t107672[] = {K_51255, i_51256, get(i_51256, NM(108), SITE(70945))}; call(G.wet2_628, undefined, t107672, uint32_t(3)); }))) {
(void)({ const Value t107673 = G.sights2_579; const Value t107674 = element(t107673, k_51254); ({ const Value t107675[] = {K_51255, i_51256, T4_51257}; call(t107674, t107673, t107675, uint32_t(3)); }); });
}
return undefined;
}
// signpost 18109
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_51512 = c[0]; Value q2_51513 = c[1]; Value T4_51514 = c[2]; 
Value P14_51515 = f126(K_51512, T4_51514, undefined);
(void)({ const Value t108235 = P14_51515; ({ const Value t108236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108235, NM(246), SITE(71315), t108236, uint32_t(3)); }); });
for (Walk t108237(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108237.next();) { const Value t108238 = listOf(t108237.now()); Value b_51516 = element(t108238, 0.0); Value d_51517 = element(t108238, 1.0);
(void)({ const Value t108239 = P14_51515; ({ const Value t108240[] = {(less(d_51517, Value(0.0), 1) ? listed({listed({Value(0.1), b_51516}), listed({Value(1.4), b_51516}), listed({Value(1.7), add(b_51516, Value(0.16))}), listed({Value(1.4), add(b_51516, Value(0.32))}), listed({Value(0.1), add(b_51516, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51516}), listed({Value((-1.4)), b_51516}), listed({Value((-1.7)), add(b_51516, Value(0.16))}), listed({Value((-1.4)), add(b_51516, Value(0.32))}), listed({Value((-0.1)), add(b_51516, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108239, NM(245), SITE(71316), t108240, uint32_t(2)); }); });
}
if (truthy(({ const Value t108241[] = {K_51512}; call(G.out_642, undefined, t108241, uint32_t(1)); }))) {
{
(void)({ const Value t108242[] = {K_51512, q2_51513, Value(1.9), made(SHAPE(1297), {TX(72), Value((-1.0)), Value(2.0), TX(6610), TX(380)})}; call(G.one2_644, undefined, t108242, uint32_t(4)); });
(void)({ const Value t108243[] = {K_51512, q2_51513, Value(2.8), made(SHAPE(1298), {TX(619), Value((-1.0)), TX(61), TX(6564)}), Value(1.0)}; call(G.one2_644, undefined, t108243, uint32_t(5)); });
}
}
return undefined;
}
// function 21533
Value w7805(const Call& c) { (void)c;   Box* x_52260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52266 = c[0]; 
return ({ const Value t110210 = ({ const Value t110207 = ({ const Value t110204 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110205[] = {get(i_52266, NM(56), SITE(72852))}; invoke(t110204, NM(277), SITE(72853), t110205, uint32_t(1)); }); }); !truthy(t110207) ? t110207 : Value(({ Value t110206 = get(i_52266, NM(77), SITE(72854)); less(t110206, add(x_52260->v, Value(330.0)), 0); })); }); !truthy(t110210) ? t110210 : Value(({ Value t110209 = ({ const Value t110208 = get(i_52266, NM(75), SITE(72855)); !t110208.none() ? t110208 : get(i_52266, NM(77), SITE(72856)); }); less(t110209, Value((num(x_52260->v) - 330.0)), 1); })); });
}
// solve 21860
Value w7846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52454 = c[0]; Value dt_52455 = c[1]; Value st4_52456 = c[2]; Value s2_52457 = c[3]; Value v_52458 = c[4]; 
Value T4_52459 = get(self, NM(830), SITE(73402)); Value l_52460 = get(T4_52459, NM(183), SITE(73403)); bool me_52461 = equal(M7_52454, T4_52459); Value dir_52462 = get(M7_52454, NM(114), SITE(73404)); Value sm_52463 = get(M7_52454, NM(77), SITE(73405)); double vm_52464 = Jmax(0.0, num(get(M7_52454, NM(167), SITE(73406)))); Value all6_52465 = (me_52461 ? l_52460 : ({ Arr* t110704 = array(2); spread(t110704, l_52460); t110704->push(T4_52459); Value{t110704}; }));
Value E2_52466 = null; double tm_52467 = 99.0;
Value foes_52468 = Value(array());
for (Walk t110705(all6_52465); t110705.next();) { Value o_52478 = t110705.now();
{
if (truthy(({ const Value t110709 = ({ const bool t110706 = (equal(o_52478, M7_52454) || equal(get(o_52478, NM(114), SITE(73407)), dir_52462)); t110706 ? Value(t110706) : get(o_52478, NM(523), SITE(73408)); }); truthy(t110709) ? t110709 : ({ const bool t110708 = equal(o_52478, T4_52459); !t110708 ? Value(t110708) : ({ const Value t110707 = get(st4_52456, NM(854), SITE(73409)); truthy(t110707) ? t110707 : Value((less(get(T4_52459, NM(924), SITE(73410)), Value((-0.9)), 0) && less(v_52458, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110710 = self; ({ const Value t110711[] = {o_52478}; invoke(t110710, NM(519), SITE(73411), t110711, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52478, NM(167), SITE(73412)), Value(1.0), 1))) {
continue;
}
double d_52479 = ({ double t110713 = ((num(get(o_52478, NM(77), SITE(73413))) - num(sm_52463)) * num(dir_52462)); (t110713 - (num(({ Value t110712 = get(o_52478, NM(58), SITE(73414)); add(t110712, get(M7_52454, NM(58), SITE(73415))); })) / 2.0)); });
if ((d_52479 < ((-num(({ Value t110714 = get(o_52478, NM(58), SITE(73416)); add(t110714, get(M7_52454, NM(58), SITE(73417))); }))) - 1.0))) {
continue;
}
double t_52480 = (d_52479 / Jmax(2.0, (vm_52464 + Jmax(0.0, num(get(o_52478, NM(167), SITE(73418)))))));
(void)({ const Value t110715 = foes_52468; ({ const Value t110716[] = {listed({o_52478, Value(t_52480)})}; invoke(t110715, NM(2), SITE(73419), t110716, uint32_t(1)); }); });
if ((t_52480 < tm_52467)) {
{
(void)(tm_52467 = t_52480);
(void)(E2_52466 = o_52478);
}
}
}
}
if ((!truthy(E2_52466) || (tm_52467 > 3.6))) {
return undefined;
}

Value by3_52470 = null; Value soon2_52471 = null; Value ahead3_52472 = null;
double ma_52473 = Jmax(0.0, tm_52467);
for (Walk t110717(all6_52465); t110717.next();) { Value o_52482 = t110717.now();
{
if (truthy(({ const Value t110722 = ({ const Value t110719 = ({ const bool t110718 = (equal(o_52482, M7_52454) || !equal(get(o_52482, NM(114), SITE(73420)), dir_52462)); t110718 ? Value(t110718) : get(o_52482, NM(523), SITE(73421)); }); truthy(t110719) ? t110719 : Value(((equal(o_52482, T4_52459) && less(get(T4_52459, NM(924), SITE(73422)), Value((-0.9)), 0)) && less(v_52458, Value(2.0), 0))); }); truthy(t110722) ? t110722 : Value(less(({ const Value t110720 = self; ({ const Value t110721[] = {o_52482}; invoke(t110720, NM(519), SITE(73423), t110721, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52483 = ((num(get(o_52482, NM(77), SITE(73424))) - num(sm_52463)) * num(dir_52462)); double rel_52484 = (Jmax(0.0, num(get(o_52482, NM(167), SITE(73425)))) - vm_52464);
if ((std::fabs(d_52483) < (f7847(o_52482, M7_52454) + 1.2))) {
(void)(by3_52470 = o_52482);
} else {
if (((d_52483 > 0.0) && (!truthy(ahead3_52472) || (d_52483 < ((num(get(ahead3_52472, NM(77), SITE(73426))) - num(sm_52463)) * num(dir_52462)))))) {
(void)(ahead3_52472 = o_52482);
}
}
if (((std::fabs((d_52483 + (rel_52484 * ma_52473))) < (f7847(o_52482, M7_52454) + 2.4)) || ((d_52483 > 0.0) && ((d_52483 + (rel_52484 * ma_52473)) < f7847(o_52482, M7_52454))))) {
(void)(soon2_52471 = o_52482);
}
}
}
if (!equal(E2_52466, T4_52459)) {
{
Value f3_52485 = (me_52461 ? ({ const Value t110723 = T4_52459; ({ const Value t110724[] = {E2_52466, Value(tm_52467)}; invoke(t110723, NM(2742), SITE(73427), t110724, uint32_t(2)); }); }) : Value((tm_52467 < 2.4)));
(void)({ Value t110728 = E2_52466; ({ const double t110727 = ({ Value t110726 = ({ const Value t110725 = get(E2_52466, NM(204), SITE(73428)); truthy(t110725) ? t110725 : Value(0.0); }); Jmax(num(t110726), (truthy(f3_52485) ? 0.12 : 0.0)); }); set(t110728, NM(204), Value(t110727), SITE(73429)); t110727; }); });
if (truthy(({ const bool t110729 = me_52461; !t110729 ? Value(t110729) : f3_52485; }))) {
(void)({ const bool t110730 = true; set(E2_52466, NM(1404), Value(t110730), SITE(73430)); t110730; });
}
}
}
bool clear2_52474 = (!truthy(by3_52470) && !truthy(soon2_52471)); Value B12_52475 = ({ const Value t110731 = by3_52470; truthy(t110731) ? t110731 : soon2_52471; }); double tail3_52476 = (truthy(B12_52475) ? ({ double t110733 = ({ double t110732 = (f7847(B12_52475, M7_52454) + 1.6); (t110732 + ((num(get(B12_52475, NM(77), SITE(73431))) - num(sm_52463)) * num(dir_52462))); }); (t110733 / Jmax(0.5, (vm_52464 - Jmax(0.0, num(get(B12_52475, NM(167), SITE(73432))))))); }) : 0.0);
if (clear2_52474) {
{
if (((tm_52467 < 3.4) || (me_52461 && less(get(T4_52459, NM(1463), SITE(73433)), Value(0.3), 0)))) {
{
if (({ double t110736 = tm_52467; (t110736 < (me_52461 ? 2.6 : Jmax(2.6, num(add(({ const Value t110734 = self; ({ const Value t110735[] = {M7_52454, Value(0.0)}; invoke(t110734, NM(2521), SITE(73434), t110735, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110737 = self; ({ const Value t110738[] = {M7_52454, Value(tm_52467)}; invoke(t110737, NM(533), SITE(73435), t110738, uint32_t(2)); }); });
}
}
}
if ((tm_52467 < (me_52461 ? 1.3 : 1.9))) {
(void)({ const Value t110739 = self; ({ const Value t110740[] = {E2_52466, Value(tm_52467)}; invoke(t110739, NM(344), SITE(73436), t110740, uint32_t(2)); }); });
}
(void)({ const Value t110741 = self; ({ const Value t110742[] = {M7_52454, E2_52466, Value(tm_52467), st4_52456}; invoke(t110741, NM(787), SITE(73437), t110742, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110743 = self; ({ const Value t110744[] = {M7_52454, E2_52466, Value(tm_52467), st4_52456}; invoke(t110743, NM(787), SITE(73438), t110744, uint32_t(4)); }); });
if (truthy(({ const Value t110745 = B12_52475; !truthy(t110745) ? t110745 : Value(((tail3_52476 + 0.55) < tm_52467)); }))) {
return undefined;
}
if (truthy(({ const Value t110751 = ({ const Value t110747 = ({ const Value t110746 = B12_52475; !truthy(t110746) ? t110746 : Value(!equal(B12_52475, T4_52459)); }); !truthy(t110747) ? t110747 : Value(equal(get(B12_52475, NM(114), SITE(73439)), dir_52462)); }); !truthy(t110751) ? t110751 : Value(({ double t110750 = tm_52467; less(Value(t110750), add(({ const Value t110748 = self; ({ const Value t110749[] = {B12_52475, Value(G.OUT_779)}; invoke(t110748, NM(2521), SITE(73440), t110749, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110752 = self; ({ const Value t110753[] = {B12_52475, Value(G.OUT_779), Value(0.3), Value(true)}; invoke(t110752, NM(1994), SITE(73441), t110753, uint32_t(4)); }); });
}
if ((tm_52467 > 1.75)) {
return undefined;
}
Value q2_52477 = get(self, NM(1701), SITE(73442));
if (((!truthy(q2_52477) || !equal(get(q2_52477, NM(1302), SITE(73443)), M7_52454)) || ({ Value t110754 = get(q2_52477, NM(426), SITE(73444)); !equal(t110754, E2_52466); }))) {
{
if (((me_52461 || equal(E2_52466, T4_52459)) || equal(B12_52475, T4_52459))) {
({ const Value t110755 = get(self, NM(2278), SITE(73445)); const Value t110757 = get(t110755, NM(1701), SITE(73446)); const double t110758 = (num(t110757) + 1.0); set(t110755, NM(1701), Value(t110758), SITE(73447)); t110758; });
}
(void)(q2_52477 = ({ const Value t110761 = made(SHAPE(1330), {M7_52454, E2_52466, B12_52475, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110759 = self; invoke(t110759, NM(1269), SITE(73448), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110760 = self; invoke(t110760, NM(1269), SITE(73449), nullptr, uint32_t(0)); })))))}); set(self, NM(1701), t110761, SITE(73450)); t110761; }));
}
} else {
(void)({ Value t110763 = q2_52477; ({ const double t110762 = Jmax(num(get(q2_52477, NM(122), SITE(73451))), 0.6); set(t110763, NM(122), Value(t110762), SITE(73452)); t110762; }); });
}
(void)({ const Value t110764 = self; ({ const Value t110765[] = {M7_52454, Value(G.LEFT_778), Value(0.3), Value(true)}; invoke(t110764, NM(1994), SITE(73453), t110765, uint32_t(4)); }); });
(void)({ const Value t110766 = self; ({ const Value t110767[] = {B12_52475, Value(G.OUT_779), get(q2_52477, NM(96), SITE(73454)), Value(true)}; invoke(t110766, NM(1994), SITE(73455), t110767, uint32_t(4)); }); });
for (Walk t110768(foes_52468); t110768.next();) { const Value t110769 = listOf(t110768.now()); Value o_52486 = element(t110769, 0.0); Value t_52487 = element(t110769, 1.0);
if (less(t_52487, Value(Jmax(1.75, num((equal(o_52486, T4_52459) ? Value(0.0) : add(({ const Value t110770 = self; ({ const Value t110771[] = {o_52486, Value(G.OUT_779)}; invoke(t110770, NM(2521), SITE(73456), t110771, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110772 = self; ({ const Value t110773[] = {o_52486, Value(G.OUT_779), get(q2_52477, NM(216), SITE(73457)), Value(true)}; invoke(t110772, NM(1994), SITE(73458), t110773, uint32_t(4)); }); });
}
}
if ((!equal(B12_52475, T4_52459) && less(get(B12_52475, NM(167), SITE(73459)), Value((vm_52464 - 4.0)), 1))) {
(void)({ const double t110775 = Jmax(num(({ const Value t110774 = get(B12_52475, NM(1920), SITE(73460)); truthy(t110774) ? t110774 : Value(0.0); })), 0.2); set(B12_52475, NM(1920), Value(t110775), SITE(73461)); t110775; });
}
if (!equal(E2_52466, T4_52459)) {
(void)({ Value t110778 = E2_52466; ({ const double t110777 = Jmax(num(({ const Value t110776 = get(E2_52466, NM(1920), SITE(73462)); truthy(t110776) ? t110776 : Value(0.0); })), 0.4); set(t110778, NM(1920), Value(t110777), SITE(73463)); t110777; }); });
}
return undefined;
}
// wrong 22618
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74272)), null) || ({ Value t111601 = get(get(self, NM(830), SITE(74273)), NM(924), SITE(74274)); less(t111601, Value((num(({ const Value t111600 = ({ Value t111598; t111598 = ({ const Value t111599 = get(self, NM(554), SITE(74275)); if (t111599.none()) goto L111597; get(t111599, NM(115), SITE(74276)); }); L111597: t111598; }); !t111600.none() ? t111600 : get(self, NM(115), SITE(74277)); })) - 0.5)), 1); })));
}
// soonAt 23261
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value y_53162 = c[0]; Value u_53163 = c[1]; Value to_53164 = c[2]; Value rate_53165 = c[3]; Value t_53166 = c[4]; 
double a2_53167 = Jmin(num(t_53166), 0.3); Value x_53168 = add(y_53162, Value((num(u_53163) * a2_53167))); double r_53169 = (num(rate_53165) * (num(t_53166) - a2_53167));
return add(x_53168, ({ const Value t112559[] = {Value((num(to_53164) - num(x_53168))), Value((-r_53169)), Value(r_53169)}; call(G.clamp4_222, undefined, t112559, uint32_t(3)); }));
}
// comes 23349
Value w7973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53218 = c[0]; Value c2_53219 = c[1]; 
Value T4_53220 = get(self, NM(830), SITE(75430)); double gap3_53221 = ({ double t112665 = ({ double t112663 = ({ Value t112662 = get(({ const Value t112660 = self; ({ const Value t112661[] = {c2_53219, get(o_53218, NM(114), SITE(75431))}; invoke(t112660, NM(1271), SITE(75432), t112661, uint32_t(2)); }); }), NM(77), SITE(75433)); (num(t112662) - num(get(o_53218, NM(77), SITE(75434)))); }); (t112663 * num(get(o_53218, NM(114), SITE(75435)))); }); (t112665 + (num(({ Value t112664 = get(o_53218, NM(58), SITE(75436)); add(t112664, get(c2_53219, NM(58), SITE(75437))); })) / 2.0)); }); double t_53222 = (gap3_53221 / Jmax(2.0, ({ Value t112666 = get(o_53218, NM(167), SITE(75438)); (num(t112666) - num(get(c2_53219, NM(167), SITE(75439)))); })));
if ((({ double t112670 = ({ double t112668 = ({ Value t112667 = get(c2_53219, NM(77), SITE(75440)); (num(t112667) - num(get(o_53218, NM(77), SITE(75441)))); }); (t112668 * num(get(o_53218, NM(114), SITE(75442)))); }); (t112670 - (num(({ Value t112669 = get(o_53218, NM(58), SITE(75443)); add(t112669, get(c2_53219, NM(58), SITE(75444))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112671(get(T4_53220, NM(183), SITE(75445))); t112671.next();) { Value q2_53228 = t112671.now();
if ((((({ Value t112672 = get(q2_53228, NM(114), SITE(75446)); !equal(t112672, get(o_53218, NM(114), SITE(75447))); }) && !truthy(get(q2_53228, NM(523), SITE(75448)))) && !truthy(({ const Value t112673[] = {q2_53228}; call(G.slow_819, undefined, t112673, uint32_t(1)); }))) && ({ Value t112674 = get(q2_53228, NM(77), SITE(75449)); Value t112675 = get(q2_53228, NM(167), SITE(75450)); f7974(t112674, t112675, get(q2_53228, NM(58), SITE(75451)), o_53218, t_53222); }))) {
return Value(true);
}
}
return Value((((!equal(o_53218, T4_53220) && less(get(o_53218, NM(114), SITE(75452)), Value(0.0), 0)) && !equal(get(T4_53220, NM(2790), SITE(75453)), null)) && ({ Value t112676 = get(T4_53220, NM(77), SITE(75454)); double t112677 = Jmax(0.0, num(get(T4_53220, NM(167), SITE(75455)))); f7974(t112676, Value(t112677), get(T4_53220, NM(58), SITE(75456)), o_53218, t_53222); })));
}
// lanes 24318
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53613 = c[0]; Value dt_53614 = c[1]; Value s2_53615 = c[2]; Value v_53616 = c[3]; const Value t114184 = c[4]; needObject(t114184); Value want_53617 = get(t114184, NM(2314), SITE(77258)); Value lead_53618 = get(t114184, NM(926), SITE(77259)); Value lv_53619 = get(t114184, NM(1115), SITE(77260)); Value odd3_53620 = get(t114184, NM(2689), SITE(77261)); Value gap3_53621 = get(t114184, NM(303), SITE(77262)); Value idler_53622 = get(t114184, NM(2690), SITE(77263)); Value inLane2_53623 = get(t114184, NM(2807), SITE(77264)); Value hold4_53624 = get(t114184, NM(499), SITE(77265)); Value m3_53625 = get(t114184, NM(235), SITE(77266)); Value me_53626 = get(t114184, NM(846), SITE(77267)); Value q2_53627 = get(t114184, NM(554), SITE(77268)); Value N8_53628 = get(t114184, NM(172), SITE(77269)); 
if (truthy(get(o_53613, NM(2738), SITE(77270)))) {
{
if (({ Value t114185 = get(o_53613, NM(1994), SITE(77271)); !equal(t114185, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53631 = ({ const Value t114186 = self; ({ const Value t114187[] = {o_53613, Value((-num(get(q2_53627, NM(235), SITE(77272))))), G.F2_829}; invoke(t114186, NM(91), SITE(77273), t114187, uint32_t(3)); }); });
if ((less(get(S37_53631, NM(359), SITE(77274)), Value(45.0), 1) && less(get(S37_53631, NM(533), SITE(77275)), Value(4.0), 1))) {
{
(void)({ const double t114188 = 0.0; set(o_53613, NM(2738), Value(t114188), SITE(77276)); t114188; });
(void)({ const double t114189 = 0.0; set(o_53613, NM(519), Value(t114189), SITE(77277)); t114189; });
(void)({ const Value t114190 = ({ 0.0; undefined; }); set(o_53613, NM(2737), t114190, SITE(77278)); t114190; });
}
}
return undefined;
}
}
if ((less(get(o_53613, NM(114), SITE(77279)), Value(0.0), 0) && !truthy(m3_53625))) {
{
(void)({ const double t114191 = 0.0; set(o_53613, NM(519), Value(t114191), SITE(77280)); t114191; });
return undefined;
}
}
if (!equal(get(o_53613, NM(2749), SITE(77281)), N8_53628)) {
{
(void)({ const Value t114192 = N8_53628; set(o_53613, NM(2749), t114192, SITE(77282)); t114192; });
if (({ Value t114193 = get(o_53613, NM(519), SITE(77283)); less(t114193, Value((num(N8_53628) - 1.0)), 1); })) {
{
(void)({ const double t114194 = Jmax(0.0, (num(N8_53628) - 1.0)); set(o_53613, NM(519), Value(t114194), SITE(77284)); t114194; });
(void)({ const double t114195 = 0.0; set(o_53613, NM(2303), Value(t114195), SITE(77285)); t114195; });
}
}
}
}
if (truthy(get(o_53613, NM(503), SITE(77286)))) {
{
if (((({ Value t114196 = get(o_53613, NM(519), SITE(77287)); less(t114196, get(o_53613, NM(1271), SITE(77288)), 1); }) && ({ Value t114202 = get(({ const Value t114197 = self; ({ const Value t114198[] = {o_53613, ({ const Value t114199 = self; ({ const Value t114200[] = {o_53613, Value((num(get(o_53613, NM(519), SITE(77289))) - 1.0)), q2_53627}; invoke(t114199, NM(447), SITE(77290), t114200, uint32_t(3)); }); }), G.F2_829}; invoke(t114197, NM(91), SITE(77291), t114198, uint32_t(3)); }); }), NM(359), SITE(77292)); less(t114202, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114201 = get(o_53613, NM(167), SITE(77293)); (num(t114201) - num(get(G.F2_829, NM(2796), SITE(77294)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114204 = get(G.F2_829, NM(533), SITE(77295)); less(t114204, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114203 = get(G.F2_829, NM(2795), SITE(77296)); (num(t114203) - num(get(o_53613, NM(167), SITE(77297)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114205 = o_53613; const Value t114207 = get(t114205, NM(519), SITE(77298)); const double t114208 = (num(t114207) - 1.0); set(t114205, NM(519), Value(t114208), SITE(77299)); t114208; });
(void)({ const double t114209 = 0.0; set(o_53613, NM(2303), Value(t114209), SITE(77300)); t114209; });
}
}
if (({ Value t114210 = get(o_53613, NM(519), SITE(77301)); less(t114210, get(o_53613, NM(1271), SITE(77302)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114212 = ({ Value t114211 = get(o_53613, NM(2731), SITE(77303)); !equal(t114211, ({ 0.0; undefined; })); }); t114212 ? Value(t114212) : get(o_53613, NM(15), SITE(77304)); }))) {
return undefined;
}
double dv2_53629 = (num(get(o_53613, NM(167), SITE(77305))) - num(lv_53619)); bool ours3_53630 = less(get(o_53613, NM(114), SITE(77306)), Value(0.0), 1);
if (truthy(({ const Value t114220 = ({ const Value t114218 = ({ const Value t114217 = ({ const bool t114213 = !ours3_53630; !t114213 ? Value(t114213) : m3_53625; }); !truthy(t114217) ? t114217 : Value(({ Value t114216 = ({ const Value t114214 = self; ({ const Value t114215[] = {get(self, NM(924), SITE(77307))}; invoke(t114214, NM(479), SITE(77308), t114215, uint32_t(1)); }); }); less(t114216, Value((num(get(q2_53627, NM(115), SITE(77309))) - 0.6)), 1); })); }); !truthy(t114218) ? t114218 : Value(less(get(o_53613, NM(77), SITE(77310)), s2_53615, 1)); }); !truthy(t114220) ? t114220 : Value(({ double t114219 = (num(get(o_53613, NM(77), SITE(77311))) - num(s2_53615)); (t114219 < (60.0 + (num(add(get(o_53613, NM(167), SITE(77312)), Value(Jmax(0.0, num(v_53616))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114231 = ({ const Value t114230 = ({ const Value t114229 = ({ const Value t114228 = ({ const Value t114227 = ({ const Value t114225 = ({ const Value t114224 = ({ const Value t114223 = ({ const Value t114222 = ({ const bool t114221 = ((ours3_53630 && !truthy(m3_53625)) && equal(get(o_53613, NM(519), SITE(77313)), Value(0.0))); !t114221 ? Value(t114221) : inLane2_53623; }); !truthy(t114222) ? t114222 : Value(!truthy(odd3_53620)); }); !truthy(t114223) ? t114223 : Value(less(v_53616, Value(2.0), 1)); }); !truthy(t114224) ? t114224 : Value(less(v_53616, Value(23.0), 0)); }); !truthy(t114225) ? t114225 : Value(less(gap3_53621, Value(0.0), 1)); }); !truthy(t114227) ? t114227 : Value((less(({ const Value t114226[] = {o_53613}; call(G.halfOf_800, undefined, t114226, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53621, Value((14.0 + (num(get(o_53613, NM(167), SITE(77314))) * 3.5))), 0) : (less(gap3_53621, Value((9.0 + (num(get(o_53613, NM(167), SITE(77315))) * 1.8))), 0) && less(lead_53618, Value((num(gap3_53621) - 1.0)), 1)))); }); !truthy(t114228) ? t114228 : Value((std::fabs(num(get(self, NM(924), SITE(77316)))) < 0.3)); }); !truthy(t114229) ? t114229 : Value(less(get(self, NM(1463), SITE(77317)), Value(0.3), 0)); }); !truthy(t114230) ? t114230 : Value(less(want_53617, add(v_53616, Value(1.6)), 1)); }); !truthy(t114231) ? t114231 : Value(!equal(get(o_53613, NM(135), SITE(77318)), TX(1969))); }))) {
{
(void)({ const Value t114233 = add(({ const Value t114232 = get(o_53613, NM(542), SITE(77319)); truthy(t114232) ? t114232 : Value(0.0); }), dt_53614); set(o_53613, NM(542), t114233, SITE(77320)); t114233; });
if (((({ Value t114237 = get(o_53613, NM(542), SITE(77321)); less(t114237, ({ const Value t114235 = o_53613; Value t114234 = get(t114235, NM(2808), SITE(77322)); if (t114234.none()) { t114234 = Value((1.6 + (3.5 * num(({ const Value t114236 = self; invoke(t114236, NM(1269), SITE(77324), nullptr, uint32_t(0)); }))))); set(t114235, NM(2808), t114234, SITE(77323)); } t114234; }), 1); }) && !truthy(get(get(self, NM(552), SITE(77325)), NM(2761), SITE(77326)))) && !truthy(({ const Value t114238 = get(self, NM(183), SITE(77327)); ({ const Value t114239[] = {Value(function(w8025, "", 1, {o_53613, s2_53615}, 2))}; invoke(t114238, NM(55), SITE(77328), t114239, uint32_t(1)); }); })))) {
{
double up6_53633 = Jmax(3.4, (({ Value t114240 = get(o_53613, NM(596), SITE(77329)); Jmin(num(t114240), Jmax(num(want_53617), num(add(v_53616, Value(4.5))))); }) - num(v_53616))); Value D9_53634 = add(({ Value t114241 = add(gap3_53621, get(o_53613, NM(58), SITE(77330))); add(t114241, get(self, NM(58), SITE(77331))); }), Value(7.0)); const Value t114244 = listOf(({ const Value t114242 = self; ({ const Value t114243[] = {o_53613, D9_53634, Value(up6_53633), Value((num(get(o_53613, NM(167), SITE(77332))) - num(v_53616)))}; invoke(t114242, NM(2809), SITE(77333), t114243, uint32_t(4)); }); })); Value T4_53635 = element(t114244, 0.0); Value side7_53636 = element(t114244, 1.0); double lim9_53637 = ((num(({ const Value t114247 = get(({ const Value t114245 = get(self, NM(80), SITE(77334)); ({ const Value t114246[] = {add(s2_53615, Value(150.0))}; invoke(t114245, NM(53), SITE(77335), t114246, uint32_t(1)); }); }), NM(468), SITE(77336)); truthy(t114247) ? t114247 : Value(90.0); })) / 3.6) * 1.05); Value end_53638 = add(add(s2_53615, Value((num(v_53616) * num(add(T4_53635, Value((num(side7_53636) * 0.5))))))), Value(8.0)); Value c2_53639 = ({ const Value t114248 = get(self, NM(80), SITE(77337)); ({ const Value t114249[] = {add(s2_53615, Value(40.0))}; invoke(t114248, NM(53), SITE(77338), t114249, uint32_t(1)); }); }); Value e_53640 = ({ const Value t114250 = get(self, NM(80), SITE(77339)); ({ const Value t114251[] = {add(end_53638, Value(30.0))}; invoke(t114250, NM(53), SITE(77340), t114251, uint32_t(1)); }); });
bool ok2_53641 = ((({ double t114252 = (num(add(Value((num(add(T4_53635, side7_53636)) * lim9_53637)), end_53638)) - num(s2_53615)); (t114252 < (num(get(self, NM(337), SITE(77341))) - 10.0)); }) && !truthy(({ const Value t114257 = ({ const Value t114256 = ({ const Value t114255 = ({ const Value t114254 = ({ const bool t114253 = less(get(c2_53639, NM(481), SITE(77342)), Value((1.0 / 170.0)), 1); t114253 ? Value(t114253) : get(c2_53639, NM(403), SITE(77343)); }); truthy(t114254) ? t114254 : get(c2_53639, NM(453), SITE(77344)); }); truthy(t114255) ? t114255 : Value(less(get(c2_53639, NM(1857), SITE(77345)), Value(1.0), 1)); }); truthy(t114256) ? t114256 : get(e_53640, NM(453), SITE(77346)); }); truthy(t114257) ? t114257 : Value(less(get(e_53640, NM(481), SITE(77347)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53624));
Value S_2_53642 = ({ const bool t114260 = ok2_53641; !t114260 ? Value(t114260) : ({ const Value t114258 = self; ({ const Value t114259[] = {o_53613, Value(1.0), G.F2_829}; invoke(t114258, NM(91), SITE(77348), t114259, uint32_t(3)); }); }); });
if ((ok2_53641 && (less(get(S_2_53642, NM(533), SITE(77349)), Value(12.0), 0) || less(get(S_2_53642, NM(359), SITE(77350)), Value(60.0), 0)))) {
(void)(ok2_53641 = false);
}
Value slim4_53643 = ({ const Value t114261[] = {o_53613}; call(G.slimmer_825, undefined, t114261, uint32_t(1)); });
if (ok2_53641) {
{
for (Walk t114262(get(self, NM(183), SITE(77351))); t114262.next();) { Value q3_53644 = t114262.now();
if (truthy(({ const bool t114280 = !truthy(get(q3_53644, NM(523), SITE(77352))); !t114280 ? Value(t114280) : ({ const Value t114279 = ({ const Value t114276 = ({ const Value t114270 = ({ const bool t114268 = less(get(q3_53644, NM(114), SITE(77353)), Value(0.0), 0); !t114268 ? Value(t114268) : ({ const Value t114267 = ({ const Value t114265 = ({ const bool t114263 = !truthy(slim4_53643); t114263 ? Value(t114263) : get(q3_53644, NM(593), SITE(77354)); }); truthy(t114265) ? t114265 : Value(({ Value t114264 = get(q3_53644, NM(2731), SITE(77355)); !equal(t114264, ({ 0.0; undefined; })); })); }); truthy(t114267) ? t114267 : Value(less(({ Value t114266 = get(q3_53644, NM(53), SITE(77356)); add(t114266, get(get(q3_53644, NM(554), SITE(77357)), NM(235), SITE(77358))); }), Value(0.15), 1)); }); }); !truthy(t114270) ? t114270 : Value(({ Value t114269 = get(q3_53644, NM(77), SITE(77359)); less(t114269, Value((num(get(o_53613, NM(77), SITE(77360))) - 8.0)), 1); })); }); !truthy(t114276) ? t114276 : Value(({ double t114275 = ({ Value t114274 = get(q3_53644, NM(77), SITE(77361)); (num(t114274) - ({ double t114273 = ({ Value t114272 = get(q3_53644, NM(167), SITE(77362)); Jmax(num(t114272), Jmin(num(({ const Value t114271 = get(q3_53644, NM(2314), SITE(77363)); truthy(t114271) ? t114271 : Value(0.0); })), lim9_53637)); }); (t114273 * num(add(T4_53635, side7_53636))); })); }); less(Value(t114275), add(end_53638, Value(12.0)), 0); })); }); truthy(t114279) ? t114279 : Value((((((less(get(q3_53644, NM(114), SITE(77364)), Value(0.0), 1) && !equal(q3_53644, o_53613)) && less(get(q3_53644, NM(53), SITE(77365)), Value(0.6), 0)) && less(get(q3_53644, NM(77), SITE(77366)), s2_53615, 1)) && ({ double t114277 = (num(get(q3_53644, NM(77), SITE(77367))) - num(s2_53615)); (t114277 < (((num(v_53616) * num(T4_53635)) * 0.4) + 24.0)); })) && ({ Value t114278 = get(q3_53644, NM(167), SITE(77368)); less(t114278, add(v_53616, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53641 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114283 = ok2_53641; !t114283 ? Value(t114283) : ({ const Value t114281 = get(self, NM(2730), SITE(77369)); ({ const Value t114282[] = {Value(function(w8026, "", 1, {o_53613, end_53638}, 2))}; invoke(t114281, NM(55), SITE(77370), t114282, uint32_t(1)); }); }); }))) {
(void)(ok2_53641 = false);
}
if (ok2_53641) {
{
if (truthy(slim4_53643)) {
(void)({ const bool t114284 = true; set(o_53613, NM(773), Value(t114284), SITE(77371)); t114284; });
} else {
(void)({ const double t114285 = 1.0; set(o_53613, NM(519), Value(t114285), SITE(77372)); t114285; });
}
(void)({ const double t114286 = 0.0; set(o_53613, NM(2303), Value(t114286), SITE(77373)); t114286; });
(void)({ const double t114287 = 0.0; set(o_53613, NM(542), Value(t114287), SITE(77374)); t114287; });
(void)({ const Value t114288 = add(T4_53635, Value(3.0)); set(o_53613, NM(2804), t114288, SITE(77375)); t114288; });
(void)({ const double t114289 = 0.0; set(o_53613, NM(2702), Value(t114289), SITE(77376)); t114289; });
(void)({ const Value t114291 = add(({ const Value t114290 = get(self, NM(2810), SITE(77377)); truthy(t114290) ? t114290 : Value(0.0); }), Value(1.0)); set(self, NM(2810), t114291, SITE(77378)); t114291; });
return undefined;
}
}
(void)({ const Value t114292 = add(get(o_53613, NM(542), SITE(77379)), Value(0.4)); set(o_53613, NM(2808), t114292, SITE(77380)); t114292; });
}
}
return undefined;
}
} else {
if (less(get(o_53613, NM(542), SITE(77381)), Value(0.0), 1)) {
(void)({ const double t114293 = Jmax(0.0, (num(get(o_53613, NM(542), SITE(77382))) - num(dt_53614))); set(o_53613, NM(542), Value(t114293), SITE(77383)); t114293; });
}
}
if (((({ Value t114294 = get(o_53613, NM(519), SITE(77384)); less(t114294, Value((num(N8_53628) - 1.0)), 0); }) && (equal(get(o_53613, NM(519), SITE(77385)), Value(0.0)) || (((equal(get(o_53613, NM(519), SITE(77386)), Value(1.0)) && !truthy(get(o_53613, NM(593), SITE(77387)))) && less(get(o_53613, NM(2303), SITE(77388)), Value(2.0), 1)) && (std::fabs(({ Value t114297 = get(o_53613, NM(53), SITE(77389)); (num(t114297) - num(({ const Value t114295 = self; ({ const Value t114296[] = {o_53613, Value(1.0), q2_53627}; invoke(t114295, NM(447), SITE(77390), t114296, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53625) && equal(get(o_53613, NM(519), SITE(77391)), Value(0.0))))) {
{
Value L3_53646 = add(get(o_53613, NM(519), SITE(77392)), Value(1.0));
if (truthy(({ const Value t114300 = lengthOf(get(self, NM(2730), SITE(77393)), SITE(77394)); !truthy(t114300) ? t114300 : ({ const Value t114298 = get(self, NM(2730), SITE(77395)); ({ const Value t114299[] = {Value(function(w8027, "", 1, {m3_53625, o_53613}, 2))}; invoke(t114298, NM(55), SITE(77396), t114299, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114307 = ({ const Value t114306 = ({ const bool t114305 = (!truthy(({ const bool t114301 = less(want_53617, add(lv_53619, Value(1.5)), 1); t114301 ? Value(t114301) : odd3_53620; })) || less(lead_53618, Value(((24.0 + (({ Value t114302 = get(o_53613, NM(167), SITE(77397)); (num(t114302) * num(get(o_53613, NM(303), SITE(77398)))); }) * 1.35)) + (Jmax(0.0, dv2_53629) * 7.0))), 1)); t114305 ? Value(t114305) : ({ const Value t114304 = ({ const Value t114303 = hold4_53624; !truthy(t114303) ? t114303 : Value(!truthy(odd3_53620)); }); !truthy(t114304) ? t114304 : Value(!truthy(get(o_53613, NM(2721), SITE(77399)))); }); }); truthy(t114306) ? t114306 : Value(less(get(o_53613, NM(2303), SITE(77400)), Value(1.5), 0)); }); truthy(t114307) ? t114307 : Value((less(get(o_53613, NM(2701), SITE(77401)), Value(0.0), 1) && !truthy(odd3_53620))); }))) {
{
if (less(L3_53646, Value(1.0), 1)) {
(void)({ const Value t114308 = self; ({ const Value t114309[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114308, NM(764), SITE(77402), t114309, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53647 = ({ const Value t114310 = self; ({ const Value t114311[] = {o_53613, (truthy(m3_53625) ? ({ const Value t114312 = self; ({ const Value t114313[] = {o_53613, L3_53646, q2_53627}; invoke(t114312, NM(447), SITE(77403), t114313, uint32_t(3)); }); }) : Value(1.0)), G.F2_829}; invoke(t114310, NM(91), SITE(77404), t114311, uint32_t(3)); }); }); double dl_53648 = Jmax(1.5, (num(want_53617) - num(lv_53619))); double td_53649 = ((num(add(add(Value(Jmin(num(lead_53618), 60.0)), get(o_53613, NM(58), SITE(77405))), Value(25.0))) / dl_53648) + 3.0);
if (truthy(({ const Value t114315 = ({ const bool t114314 = ours3_53630; !t114314 ? Value(t114314) : inLane2_53623; }); !truthy(t114315) ? t114315 : Value(!truthy(odd3_53620)); }))) {
{
double ds_53651 = ({ double t114316 = ((num(get(o_53613, NM(77), SITE(77406))) - num(s2_53615)) - num(me_53626)); (t114316 - (num(get(o_53613, NM(58), SITE(77407))) / 2.0)); });
if ((((ds_53651 > (-2.0)) && less(v_53616, add(get(o_53613, NM(167), SITE(77408)), Value(0.5)), 1)) && ((ds_53651 / (num(v_53616) - num(get(o_53613, NM(167), SITE(77409))))) < (td_53649 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53625)) {
{
if (truthy(({ const bool t114321 = ((!ours3_53630 && less(get(q2_53627, NM(115), SITE(77410)), Value(2.0), 0)) && less(({ const Value t114317 = self; ({ const Value t114318[] = {o_53613, L3_53646, q2_53627}; invoke(t114317, NM(447), SITE(77411), t114318, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114321 ? Value(t114321) : ({ const Value t114319 = get(self, NM(183), SITE(77412)); ({ const Value t114320[] = {Value(function(w8028, "", 1, {o_53613}, 2))}; invoke(t114319, NM(55), SITE(77413), t114320, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114324 = get(B12_53647, NM(359), SITE(77414)); less(t114324, Value(({ double t114323 = (6.0 + (0.3 * num(get(o_53613, NM(167), SITE(77415))))); (t114323 + (Jmax(0.0, ({ Value t114322 = get(o_53613, NM(167), SITE(77416)); (num(t114322) - num(get(B12_53647, NM(2796), SITE(77417)))); })) * 5.0)); })), 0); }) || (({ Value t114325 = get(B12_53647, NM(2796), SITE(77418)); less(t114325, add(lv_53619, Value(0.8)), 0); }) && ({ Value t114326 = get(B12_53647, NM(359), SITE(77419)); less(t114326, add(lead_53618, Value(60.0)), 0); }))) || ({ Value t114332 = get(B12_53647, NM(533), SITE(77420)); less(t114332, Value(({ double t114331 = (5.0 + (0.25 * num(get(o_53613, NM(167), SITE(77421))))); (t114331 + (({ Value t114330 = get(B12_53647, NM(2795), SITE(77426)); less(t114330, get(o_53613, NM(167), SITE(77427)), 1); }) ? ({ double t114329 = (({ Value t114327 = get(B12_53647, NM(2795), SITE(77422)); (num(t114327) - num(get(o_53613, NM(167), SITE(77423)))); }) * 1.4); (t114329 + (Jpow(({ Value t114328 = get(B12_53647, NM(2795), SITE(77424)); (num(t114328) - num(get(o_53613, NM(167), SITE(77425)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53646, Value(1.0), 1)) {
(void)({ const Value t114333 = self; ({ const Value t114334[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114333, NM(764), SITE(77428), t114334, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114336 = (!ours3_53630 || less(get(self, NM(924), SITE(77429)), Value(0.3), 1)); t114336 ? Value(t114336) : ({ const Value t114335 = get(get(self, NM(1194), SITE(77430)), NM(2717), SITE(77431)); !truthy(t114335) ? t114335 : Value(!truthy(get(o_53613, NM(2721), SITE(77432)))); }); }))) {
return undefined;
}
double past_53653 = (truthy(odd3_53620) ? (({ double t114339 = ({ double t114337 = Jmax(0.0, (num(gap3_53621) - 40.0)); (t114337 / Jmax(3.0, (num(get(o_53613, NM(167), SITE(77433))) - num(v_53616)))); }); (t114339 + (num(add(({ Value t114338 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53621)))), get(self, NM(58), SITE(77434))); add(t114338, get(o_53613, NM(58), SITE(77435))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53616))))); }) + 1.0) : 0.0); Value need3_53654 = (truthy(odd3_53620) ? ({ Value t114340 = add(Value((30.0 + Jmax(0.0, num(gap3_53621)))), get(self, NM(58), SITE(77436))); add(t114340, get(o_53613, NM(58), SITE(77437))); }) : Value(({ double t114341 = (num(add(add(get(o_53613, NM(167), SITE(77438)), Value(dl_53648)), Value(25.0))) * Jmin(12.0, td_53649)); (t114341 + (truthy(get(o_53613, NM(2721), SITE(77439))) ? 0.0 : 40.0)); })));
const Value t114345 = listOf(({ const Value t114342 = self; ({ const Value t114343[] = {o_53613, add(({ Value t114344 = add(Value(Jmin(num(lead_53618), 60.0)), get(o_53613, NM(58), SITE(77440))); add(t114344, get(self, NM(58), SITE(77441))); }), Value(12.0)), Value(dl_53648), Value(dv2_53629)}; invoke(t114342, NM(2809), SITE(77442), t114343, uint32_t(4)); }); })); Value T_2_53655 = element(t114345, 0.0); Value S_2_53656 = element(t114345, 1.0); double L__53657 = ((num(({ const Value t114348 = get(({ const Value t114346 = get(self, NM(80), SITE(77443)); ({ const Value t114347[] = {add(get(o_53613, NM(77), SITE(77444)), Value(150.0))}; invoke(t114346, NM(53), SITE(77445), t114347, uint32_t(1)); }); }), NM(468), SITE(77446)); truthy(t114348) ? t114348 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53620) && !truthy(get(o_53613, NM(2721), SITE(77447)))) && ({ double t114351 = ({ Value t114349 = add(T_2_53655, S_2_53656); (num(t114349) * num(add(add(Value(L__53657), lv_53619), Value(dl_53648)))); }); (t114351 > (({ Value t114350 = get(self, NM(337), SITE(77448)); (num(t114350) - (num(get(o_53613, NM(77), SITE(77449))) - num(s2_53615))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114355 = ({ const Value t114352 = odd3_53620; !truthy(t114352) ? t114352 : Value(less(v_53616, Value((-0.3)), 1)); }); !truthy(t114355) ? t114355 : Value(({ Value t114354 = add(Value((past_53653 * L__53657)), need3_53654); less(t114354, Value(({ Value t114353 = get(self, NM(337), SITE(77450)); (num(t114353) - (num(get(o_53613, NM(77), SITE(77451))) - num(s2_53615))); })), 1); })); }))) {
return undefined;
}
for (Walk t114356(get(self, NM(183), SITE(77452))); t114356.next();) { Value q3_53659 = t114356.now();
if (((!equal(q3_53659, o_53613) && !truthy(get(q3_53659, NM(523), SITE(77453)))) && (less(get(q3_53659, NM(114), SITE(77464)), Value(0.0), 0) ? (({ Value t114357 = get(q3_53659, NM(77), SITE(77454)); less(t114357, Value((num(get(o_53613, NM(77), SITE(77455))) - 8.0)), 1); }) && ({ double t114359 = ({ Value t114358 = get(q3_53659, NM(77), SITE(77456)); (num(t114358) - num(get(o_53613, NM(77), SITE(77457)))); }); less(Value(t114359), add(need3_53654, Value((past_53653 * Jmax(8.0, num(get(q3_53659, NM(167), SITE(77458))))))), 0); })) : ((less(get(q3_53659, NM(53), SITE(77459)), Value(0.3), 1) && (std::fabs(({ Value t114360 = get(q3_53659, NM(77), SITE(77460)); (num(t114360) - num(get(o_53613, NM(77), SITE(77461)))); })) < 40.0)) && !truthy(({ const Value t114361 = get(o_53613, NM(2721), SITE(77462)); !truthy(t114361) ? t114361 : get(q3_53659, NM(2721), SITE(77463)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53620) && less(get(o_53613, NM(77), SITE(77465)), s2_53615, 0)) && ((num(s2_53615) - num(get(o_53613, NM(77), SITE(77466)))) > (60.0 + (dv2_53629 * 9.0))))) {
return undefined;
}
Value c2_53658 = ({ const Value t114362 = get(self, NM(80), SITE(77467)); ({ const Value t114363[] = {add(get(o_53613, NM(77), SITE(77468)), Value(120.0))}; invoke(t114362, NM(53), SITE(77469), t114363, uint32_t(1)); }); });
if (truthy(({ const bool t114368 = (!truthy(odd3_53620) && !truthy(get(o_53613, NM(2721), SITE(77470)))); !t114368 ? Value(t114368) : ({ const Value t114367 = ({ const Value t114366 = ({ const Value t114365 = ({ const bool t114364 = less(get(c2_53658, NM(481), SITE(77471)), Value((1.0 / 350.0)), 1); t114364 ? Value(t114364) : get(c2_53658, NM(403), SITE(77472)); }); truthy(t114365) ? t114365 : get(c2_53658, NM(453), SITE(77473)); }); truthy(t114366) ? t114366 : get(c2_53658, NM(99), SITE(77474)); }); truthy(t114367) ? t114367 : Value(less(get(c2_53658, NM(1857), SITE(77475)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114369 = L3_53646; set(o_53613, NM(519), t114369, SITE(77476)); t114369; });
(void)({ const double t114370 = 0.0; set(o_53613, NM(2303), Value(t114370), SITE(77477)); t114370; });
(void)({ const double t114376 = (truthy(({ const Value t114375 = ({ const Value t114373 = ({ const Value t114372 = m3_53625; !truthy(t114372) ? t114372 : Value(!truthy(get(o_53613, NM(593), SITE(77479)))); }); !truthy(t114373) ? t114373 : Value(!truthy(get(o_53613, NM(1194), SITE(77480)))); }); !truthy(t114375) ? t114375 : Value(less(({ const Value t114374 = self; invoke(t114374, NM(1269), SITE(77481), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114371 = self; invoke(t114371, NM(1269), SITE(77478), nullptr, uint32_t(0)); })))) : 0.0); set(o_53613, NM(2702), Value(t114376), SITE(77482)); t114376; });
}
} else {
if (truthy(get(o_53613, NM(519), SITE(77483)))) {
(void)({ const Value t114377 = self; ({ const Value t114378[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114377, NM(764), SITE(77484), t114378, uint32_t(5)); }); });
}
}
return undefined;
}
// slap 25032
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53861 = c[0]; 
Value u_53862 = ({ const Value t114767[] = {t_53861, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_857, undefined, t114767, uint32_t(4)); });
return made(SHAPE(1367), {({ const Value t114768[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53862}; call(G.mid2_858, undefined, t114768, uint32_t(3)); }), ({ const Value t114769[] = {G.E_860, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53862)))}; call(G.mid2_858, undefined, t114769, uint32_t(3)); }), Value((0.1 * num(u_53862)))});
}
// ridge 28732
Value w8223(const Call& c) { (void)c;     Value s2_54144 = c[0]; Value high4_54145 = c[1]; 
Value n3_54146 = ({ const Value t115239 = ({ const Value t115238 = ({ const Value t115236 = s2_54144; ({ const Value t115237[] = {regex(TX(6701), "g")}; invoke(t115236, NM(1045), SITE(77900), t115237, uint32_t(1)); }); }); truthy(t115238) ? t115238 : Value(array()); }); ({ const Value t115240[] = {global(NM(1043), SITE(77901))}; invoke(t115239, NM(16), SITE(77902), t115240, uint32_t(1)); }); });
double y_54147 = 0.0;
{ double i_54148 = 0.0;
for (; ({ double t115242 = (i_54148 + 1.0); less(Value(t115242), lengthOf(n3_54146, SITE(77903)), 0); }); (void)(i_54148 = (i_54148 + 2.0))) {
if ((({ Value t115243 = element(n3_54146, i_54148); less(t115243, Value(((-0.5) * num(high4_54145))), 1); }) && ({ Value t115244 = element(n3_54146, i_54148); less(t115244, Value((0.12 * num(high4_54145))), 0); }))) {
(void)(y_54147 = ({ double t115245 = y_54147; Jmax(t115245, num(element(n3_54146, (i_54148 + 1.0)))); }));
}
} }
return Value(y_54147);
}
// fits 29232
Value w8258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54303 = c[0]; Value side7_54304 = c[1]; 
Value w_54305 = get(self, NM(4), SITE(78096)); Value R3_54306 = ({ Value t115502 = get(G.BAY_972, NM(345), SITE(78097)); add(t115502, get(G.BAY_972, NM(336), SITE(78098))); }); Value c2_54307 = ({ const Value t115503 = w_54305; ({ const Value t115504[] = {X_54303}; invoke(t115503, NM(87), SITE(78099), t115504, uint32_t(1)); }); });
if (truthy(({ const Value t115510 = ({ const Value t115507 = ({ const Value t115506 = ({ const Value t115505 = get(w_54305, NM(92), SITE(78100)); truthy(t115505) ? t115505 : get(self, NM(325), SITE(78101)); }); truthy(t115506) ? t115506 : Value(((num(X_54303) - num(get(c2_54307, NM(98), SITE(78102)))) < 400.0)); }); truthy(t115507) ? t115507 : Value(((num(get(c2_54307, NM(75), SITE(78103))) - num(X_54303)) < 400.0)); }); truthy(t115510) ? t115510 : ({ const Value t115508 = self; ({ const Value t115509[] = {X_54303, side7_54304, add(R3_54306, Value(25.0))}; invoke(t115508, NM(382), SITE(78104), t115509, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54308 = ({ const Value t115511 = w_54305; ({ const Value t115512[] = {X_54303}; invoke(t115511, NM(116), SITE(78105), t115512, uint32_t(1)); }); });
if (truthy(({ const Value t115517 = ({ const Value t115514 = ({ const bool t115513 = (less(get(q2_54308, NM(505), SITE(78106)), Value(0.02), 1) || less(get(q2_54308, NM(115), SITE(78107)), Value(2.1), 1)); t115513 ? Value(t115513) : get(get(c2_54307, NM(90), SITE(78108)), NM(99), SITE(78109)); }); truthy(t115514) ? t115514 : get(get(c2_54307, NM(90), SITE(78110)), NM(127), SITE(78111)); }); truthy(t115517) ? t115517 : Value((std::fabs(num(element(({ const Value t115515 = c2_54307; ({ const Value t115516[] = {Value((num(X_54303) - num(get(c2_54307, NM(98), SITE(78112)))))}; invoke(t115515, NM(438), SITE(78113), t115516, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115518(({ const Value t115519 = w_54305; ({ const Value t115520[] = {Value((num(X_54303) - 300.0)), add(X_54303, Value(300.0))}; invoke(t115519, NM(74), SITE(78114), t115520, uint32_t(2)); }); })); t115518.next();) { Value i_54309 = t115518.now();
if ((((((((equal(get(i_54309, NM(56), SITE(78115)), TX(172)) && less(get(i_54309, NM(108), SITE(78116)), Value(130.0), 0)) || equal(get(i_54309, NM(56), SITE(78117)), TX(176))) && less(side7_54304, Value(0.0), 0)) && ({ double t115521 = std::fabs((num(get(i_54309, NM(77), SITE(78118))) - num(X_54303))); less(Value(t115521), add(R3_54306, Value(30.0)), 0); })) || ((((equal(get(i_54309, NM(56), SITE(78119)), TX(195)) || equal(get(i_54309, NM(56), SITE(78120)), TX(176))) || equal(get(i_54309, NM(56), SITE(78121)), TX(173))) || equal(get(i_54309, NM(56), SITE(78122)), TX(175))) && ({ double t115522 = std::fabs((num(get(i_54309, NM(77), SITE(78123))) - num(X_54303))); less(Value(t115522), add(R3_54306, Value(8.0)), 0); }))) || (equal(get(i_54309, NM(56), SITE(78124)), TX(56)) && ({ double t115523 = std::fabs(((num(get(i_54309, NM(77), SITE(78125))) - 45.0) - num(X_54303))); less(Value(t115523), add(R3_54306, Value(8.0)), 0); }))) || (equal(get(i_54309, NM(56), SITE(78126)), TX(47)) && ({ double t115524 = std::fabs(((num(get(i_54309, NM(77), SITE(78127))) - 130.0) - num(X_54303))); less(Value(t115524), add(R3_54306, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115525(({ const Value t115526 = w_54305; ({ const Value t115527[] = {X_54303, add(X_54303, Value(2300.0))}; invoke(t115526, NM(74), SITE(78128), t115527, uint32_t(2)); }); })); t115525.next();) { Value i_54310 = t115525.now();
if (truthy(({ const Value t115529 = (equal(get(i_54310, NM(56), SITE(78131)), TX(40)) ? ({ const Value t115528[] = {get(w_54305, NM(78), SITE(78129))}; call(G.boardsOf_678, undefined, t115528, uint32_t(1)); }) : (equal(get(i_54310, NM(56), SITE(78130)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115530[] = {Value(function(w8259, "", 1, {i_54310, X_54303, R3_54306}, 2))}; invoke(t115529, NM(55), SITE(78132), t115530, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115531 = w_54305; ({ const Value t115532[] = {Value((num(X_54303) - 60.0)), add(X_54303, Value(460.0))}; invoke(t115531, NM(405), SITE(78133), t115532, uint32_t(2)); }); }), SITE(78134)))) {
return Value(false);
}
for (Walk t115533(listed({Value((-num(R3_54306))), Value(((-num(R3_54306)) / 2.0)), Value(0.0), Value((num(R3_54306) / 2.0)), R3_54306})); t115533.next();) { Value e_54312 = t115533.now();
{
Value s2_54313 = add(X_54303, e_54312); Value H6_54314 = ({ const Value t115534 = w_54305; ({ const Value t115535[] = {s2_54313}; invoke(t115534, NM(40), SITE(78135), t115535, uint32_t(1)); }); }); Value p_54315 = ({ const Value t115536 = w_54305; ({ const Value t115537[] = {s2_54313}; invoke(t115536, NM(116), SITE(78136), t115537, uint32_t(1)); }); });
if (truthy(({ const bool t115546 = (({ Value t115538 = get(p_54315, NM(49), SITE(78137)); !equal(t115538, get(q2_54308, NM(49), SITE(78138))); }) || (std::fabs(({ Value t115543 = ({ const Value t115539 = w_54305; ({ const Value t115540[] = {add(s2_54313, Value(5.0))}; invoke(t115539, NM(40), SITE(78139), t115540, uint32_t(1)); }); }); (num(t115543) - num(({ const Value t115541 = w_54305; ({ const Value t115542[] = {Value((num(s2_54313) - 5.0))}; invoke(t115541, NM(40), SITE(78140), t115542, uint32_t(1)); }); }))); })) > 0.7)); t115546 ? Value(t115546) : ({ const Value t115544 = self; ({ const Value t115545[] = {s2_54313, side7_54304}; invoke(t115544, NM(488), SITE(78141), t115545, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115547(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115547.next();) { const Value t115548 = listOf(t115547.now()); Value z_54316 = element(t115548, 0.0); Value up6_54317 = element(t115548, 1.0);
if (less(Value(std::fabs((num(H6_54314) - num(({ const Value t115549 = self; ({ const Value t115550[] = {s2_54313, z_54316, side7_54304}; invoke(t115549, NM(364), SITE(78142), t115550, uint32_t(3)); }); }))))), up6_54317, 1)) {
return Value(false);
}
}
for (Walk t115551(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115551.next();) { Value d_54318 = t115551.now();
if (truthy(({ const Value t115552 = self; ({ const Value t115553[] = {Value(std::floor(({ Value t115554 = add(s2_54313, d_54318); (num(t115554) / G.STEP3_975); }))), side7_54304}; invoke(t115552, NM(101), SITE(78143), t115553, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115560 = less(side7_54304, Value(0.0), 0); !t115560 ? Value(t115560) : ({ Value t115556; t115556 = lengthOf(({ const Value t115557 = get(self, NM(78), SITE(78144)); const Value t115558 = get(t115557, NM(1356), SITE(78145)); if (t115558.none()) goto L115555; ({ const Value t115559[] = {Value(((num(X_54303) - num(R3_54306)) - 5.0)), add(add(X_54303, R3_54306), Value(5.0))}; call(t115558, t115557, t115559, uint32_t(2)); }); }), SITE(78146)); L115555: t115556; }); }))) {
return Value(false);
}
return Value(true);
}
// need 29465
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54418 = c[0]; Value t115769 = c[1]; if (t115769.undef()) t115769 = Value(1.8); Value wid_54419 = t115769; 
Value k_54420 = add(add(Value(Jround((num(len2_54418) * 5.0))), TX(197)), wid_54419);
Value n3_54421 = ({ const Value t115770 = G.need__1024; ({ const Value t115771[] = {k_54420}; invoke(t115770, NM(176), SITE(78268), t115771, uint32_t(1)); }); });
if (({ Value t115772 = n3_54421; equal(t115772, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54421 = Value(0.3));
for (; less(n3_54421, Value(6.0), 0); (void)(n3_54421 = add(n3_54421, Value(0.1)))) {
if (!truthy(get(({ Value t115776 = made(SHAPE(1414), {Value(0.0), get(G.STOP_674, NM(854), SITE(78269)), Value(0.0), len2_54418, Value(0.0), wid_54419}); Value t115777 = get(G.YARD_1002, NM(862), SITE(78270)); f757(t115776, t115777, Value(0.0), listed({made(SHAPE(1413), {({ const Value t115774[] = {add(({ double t115775 = (num(len2_54418) / 2.0); add(Value(t115775), n3_54421); }), Value(2.2)), get(G.STOP_674, NM(854), SITE(78271)), Value(4.4), Value(1.8)}; call(G.box3_1014, undefined, t115774, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78272)))) {
break;
}
} }
(void)({ const Value t115778 = G.need__1024; ({ const Value t115779[] = {k_54420, n3_54421}; invoke(t115778, NM(179), SITE(78273), t115779, uint32_t(2)); }); });
}
}
return n3_54421;
}
// function 29512
Value w8298(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54456 = c[0]; 
return Value(!equal(q5_54456, get(self, NM(519), SITE(78357))));
}
// lampOn 30315
Value w8351(const Call& c) { (void)c;     Value q2_54586 = c[0]; Value t116356 = c[1]; if (t116356.undef()) t116356 = Value(0.66); Value k_54587 = t116356; 
return listed({Value((num(element(q2_54586, 0.0)) * num(k_54587))), Value(((num(element(q2_54586, 1.0)) * num(k_54587)) * 0.9)), Value(((num(element(q2_54586, 2.0)) * num(k_54587)) * 0.74))});
}
// function 30535
Value w8371(const Call& c) { (void)c;     Value g_54666 = c[0]; 
return get(g_54666, NM(82), SITE(79017));
}
// beside5 30563
Value w8383(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54684 = c.fn->held_()[0]; const Value l_54690 = c.fn->held_()[1];  Value x_54705 = c[0]; 
return ({ const Value t116821 = get(self, NM(183), SITE(79123)); ({ const Value t116822[] = {Value(function(w8384, "", 1, {x_54705, len2_54684, l_54690}, 2))}; invoke(t116821, NM(55), SITE(79124), t116822, uint32_t(1)); }); });
}
// rear 30799
Value w8402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54817 = c[0]; Value i_54818 = c[1]; Value m3_54819 = c[2]; 
double x_54820 = ({ Value t117290 = get(g_54817, NM(77), SITE(79658)); (num(t117290) - (({ double t117289 = std::cos(num(get(g_54817, NM(602), SITE(79659)))); (t117289 * num(add(get(g_54817, NM(58), SITE(79660)), m3_54819))); }) / 2.0)); }); Value y_54821 = ({ const Value t117291[] = {Value((x_54820 - num(get(i_54818, NM(77), SITE(79661))))), Value(({ Value t117293 = get(g_54817, NM(854), SITE(79662)); (num(t117293) - (({ double t117292 = std::sin(num(get(g_54817, NM(602), SITE(79663)))); (t117292 * num(add(get(g_54817, NM(58), SITE(79664)), m3_54819))); }) / 2.0)); }))}; call(G.lat_1007, undefined, t117291, uint32_t(2)); });
return ({ const Value t117294[] = {Value(x_54820), y_54821, m3_54819, ({ const Value t117295[] = {g_54817}; call(G.width_1013, undefined, t117295, uint32_t(1)); }), get(g_54817, NM(602), SITE(79665))}; call(G.box3_1014, undefined, t117294, uint32_t(5)); });
}
// function 33918
static Sleeper g8467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55015 = c.fn->held_()[0]; const Value Q2_55007 = c.fn->held_()[1]; const Value i_55016 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118088 = a2_55015; ({ const Value t118089[] = {element(element(Q2_55007, i_55016), 0.0), element(element(Q2_55007, i_55016), 1.0)}; invoke(t118088, NM(918), SITE(80259), t118089, uint32_t(2)); }); })});
(void)({ const Value t118090 = element(element(Q2_55007, i_55016), 2.0); set(a2_55015, NM(114), t118090, SITE(80260)); t118090; });
(void)({ const Value t118092 = ({ const Value t118091 = TX(866); set(a2_55015, NM(113), t118091, SITE(80261)); t118091; }); set(a2_55015, NM(458), t118092, SITE(80262)); t118092; });
co_return undefined;
}
Value w8467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37770
Value w8675(const Call& c) { (void)c;     Value S37_55654 = c[0]; 
return Value(!truthy(get(get(S37_55654, NM(890), SITE(82784)), NM(94), SITE(82785))));
}
// fits 37861
Value w8691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55696 = c[0]; 
Value N8_55697 = get(self, NM(939), SITE(82887)); Value P14_55698 = get(self, NM(929), SITE(82888));
return ({ const Value t121456 = ({ const Value t121453 = ({ const Value t121449 = ({ const Value t121448 = ({ const Value t121447 = ({ const Value t121445 = ({ const Value t121442 = ({ const Value t121439 = ({ const Value t121436 = ({ const Value t121434 = ({ const bool t121431 = !truthy(get(p_55696, NM(900), SITE(82889))); t121431 ? Value(t121431) : ({ const Value t121429 = get(p_55696, NM(900), SITE(82890)); ({ const Value t121430[] = {get(N8_55697, NM(78), SITE(82891))}; invoke(t121429, NM(277), SITE(82892), t121430, uint32_t(1)); }); }); }); !truthy(t121434) ? t121434 : Value(((!truthy(get(p_55696, NM(950), SITE(82893))) || !truthy(({ const Value t121432 = get(p_55696, NM(950), SITE(82894)); ({ const Value t121433[] = {get(N8_55697, NM(78), SITE(82895))}; invoke(t121432, NM(277), SITE(82896), t121433, uint32_t(1)); }); }))) || equal(get(N8_55697, NM(78), SITE(82897)), TX(55)))); }); !truthy(t121436) ? t121436 : Value((!truthy(get(p_55696, NM(53), SITE(82898))) || ({ Value t121435 = get(p_55696, NM(53), SITE(82899)); equal(t121435, get(P14_55698, NM(56), SITE(82900))); }))); }); !truthy(t121439) ? t121439 : Value((({ Value t121437 = get(p_55696, NM(104), SITE(82901)); equal(t121437, ({ 0.0; undefined; })); }) || ({ Value t121438 = get(N8_55697, NM(104), SITE(82902)); less(t121438, get(p_55696, NM(104), SITE(82903)), 3); }))); }); !truthy(t121442) ? t121442 : Value((({ Value t121440 = get(p_55696, NM(906), SITE(82904)); equal(t121440, ({ 0.0; undefined; })); }) || ({ Value t121441 = get(N8_55697, NM(104), SITE(82905)); less(t121441, get(p_55696, NM(906), SITE(82906)), 2); }))); }); !truthy(t121445) ? t121445 : Value((({ Value t121443 = get(p_55696, NM(203), SITE(82907)); equal(t121443, ({ 0.0; undefined; })); }) || ({ bool t121444 = less(get(N8_55697, NM(203), SITE(82908)), Value(0.5), 1); equal(Value(t121444), get(p_55696, NM(203), SITE(82909))); }))); }); !truthy(t121447) ? t121447 : ({ const bool t121446 = (less(get(N8_55697, NM(103), SITE(82910)), Value(0.12), 0) && !truthy(get(N8_55697, NM(243), SITE(82911)))); t121446 ? Value(t121446) : get(p_55696, NM(488), SITE(82912)); }); }); !truthy(t121448) ? t121448 : Value((!equal(get(p_55696, NM(488), SITE(82913)), TX(827)) || less(get(N8_55697, NM(103), SITE(82914)), Value(0.12), 3))); }); !truthy(t121449) ? t121449 : Value(!(less(get(N8_55697, NM(1181), SITE(82915)), Value(0.3), 1) && !equal(get(p_55696, NM(126), SITE(82916)), Value(0.0)))); }); !truthy(t121453) ? t121453 : ({ const bool t121452 = !truthy(get(p_55696, NM(907), SITE(82917))); t121452 ? Value(t121452) : ({ const Value t121450 = p_55696; ({ const Value t121451[] = {N8_55697, P14_55698}; invoke(t121450, NM(907), SITE(82918), t121451, uint32_t(2)); }); }); }); }); !truthy(t121456) ? t121456 : ({ const bool t121455 = !equal(get(N8_55697, NM(78), SITE(82919)), TX(55)); t121455 ? Value(t121455) : ({ const Value t121454[] = {p_55696, N8_55697}; call(G.moonFits_1136, undefined, t121454, uint32_t(2)); }); }); });
}
// first 41507
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value i_56982 = c[0]; 
return ({ const Value t124058 = element(G.FIRST_1264, i_56982); !t124058.none() ? t124058 : Value(0.0); });
}
// round4 41755
Value w8944(const Call& c) { (void)c;     Value g_57037 = c[0]; Value M7_57038 = c[1]; Value tone3_57039 = c[2]; 
for (Walk t124179(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124179.next();) { const Value t124180 = listOf(t124179.now()); Value t_57040 = element(t124180, 0.0); Value n3_57041 = element(t124180, 1.0);
(void)({ const Value t124181 = g_57037; ({ const Value t124182[] = {t_57040, ({ const Value t124183[] = {element(M7_57038, n3_57041)}; call(tone3_57039, undefined, t124183, uint32_t(1)); })}; invoke(t124181, NM(43), SITE(84814), t124182, uint32_t(2)); }); });
}
return g_57037;
}
// tailAt 44757
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value i_57173 = c[0]; 
if (truthy(element(G.TAILS_1321, i_57173))) {
return element(G.TAILS_1321, i_57173);
}
Value best2_57174 = null;
for (Walk t124457(({ const Value t124458 = get(element(G.D3_1293, i_57173), NM(534), SITE(84986)); ({ const Value t124459[] = {TX(1387)}; invoke(t124458, NM(20), SITE(84987), t124459, uint32_t(1)); }); })); t124457.next();) { Value part_57175 = t124457.now();
{
Value b_57176 = ({ const Value t124466 = ({ const Value t124460 = regex(TX(6922), ""); ({ const Value t124461[] = {part_57175}; invoke(t124460, NM(210), SITE(84988), t124461, uint32_t(1)); }); }); !truthy(t124466) ? t124466 : ({ const Value t124464 = ({ const Value t124462 = part_57175; ({ const Value t124463[] = {regex(TX(6826), "g")}; invoke(t124462, NM(1045), SITE(84989), t124463, uint32_t(1)); }); }); ({ const Value t124465[] = {global(NM(1043), SITE(84990))}; invoke(t124464, NM(16), SITE(84991), t124465, uint32_t(1)); }); }); });
if (truthy(b_57176)) {
{
Value q2_57180 = listed({({ Value t124467 = element(b_57176, 0.0); add(t124467, Value((num(element(b_57176, 2.0)) / 2.0))); }), ({ Value t124468 = element(b_57176, 1.0); add(t124468, Value((num(element(b_57176, 3.0)) / 2.0))); })});
if ((!truthy(best2_57174) || ({ Value t124469 = element(q2_57180, 0.0); less(t124469, element(best2_57174, 0.0), 0); }))) {
(void)(best2_57174 = q2_57180);
}
continue;
}
}
Value n3_57177 = ({ const Value t124473 = ({ const Value t124472 = ({ const Value t124470 = part_57175; ({ const Value t124471[] = {regex(TX(1398), "g")}; invoke(t124470, NM(1045), SITE(84992), t124471, uint32_t(1)); }); }); truthy(t124472) ? t124472 : Value(array()); }); ({ const Value t124474[] = {Value(function(w8987, "", 1, {}, 2))}; invoke(t124473, NM(16), SITE(84993), t124474, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_57177, SITE(84994)))) {
continue;
}
double x_57178 = ({ Value t124477 = ({ const Value t124475 = n3_57177; ({ const Value t124476[] = {Value(function(w8988, "", 2, {}, 2)), Value(0.0)}; invoke(t124475, NM(498), SITE(84995), t124476, uint32_t(2)); }); }); (num(t124477) / num(lengthOf(n3_57177, SITE(84996)))); }); double y_57179 = ({ Value t124480 = ({ const Value t124478 = n3_57177; ({ const Value t124479[] = {Value(function(w8989, "", 2, {}, 2)), Value(0.0)}; invoke(t124478, NM(498), SITE(84997), t124479, uint32_t(2)); }); }); (num(t124480) / num(lengthOf(n3_57177, SITE(84998)))); });
if ((!truthy(best2_57174) || less(Value(x_57178), element(best2_57174, 0.0), 0))) {
(void)(best2_57174 = listed({Value(x_57178), Value(y_57179)}));
}
}
}
return ({ Value t124482 = G.TAILS_1321; ({ const Value t124481 = best2_57174; put(t124482, i_57173, t124481); t124481; }); });
}
// function 44767
Value w8987(const Call& c) { (void)c;     Value q2_57181 = c[0]; 
return ({ const Value t124485 = ({ const Value t124483 = q2_57181; ({ const Value t124484[] = {TX(1)}; invoke(t124483, NM(20), SITE(84999), t124484, uint32_t(1)); }); }); ({ const Value t124486[] = {global(NM(1043), SITE(85000))}; invoke(t124485, NM(16), SITE(85001), t124486, uint32_t(1)); }); });
}
// function 44778
Value w8997(const Call& c) { (void)c;   const double x_57190 = num(c.fn->held_()[0]);  Value q2_57195 = c[0]; 
return Value((std::fabs((num(element(q2_57195, 0.0)) - x_57190)) < 32.0));
}
// drum 46171
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1535;
}
// function 46458
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value k0_57414 = c.fn->held_()[3]; const Value area5_57405 = c.fn->held_()[4]; const Value w_57397 = c.fn->held_()[5]; const Value free4_57407 = c.fn->held_()[6]; const Value N8_57400 = c.fn->held_()[7]; const Value out10_57396 = c.fn->held_()[8];  Value h4_57479 = c[0]; 
double X_57480 = (S03_57399 + (5.0 * num(({ const Value t125064[] = {Value((10.0 * num(({ const Value t125065[] = {Value(0.0)}; call(h4_57479, undefined, t125065, uint32_t(1)); }))))}; call(G.floor4_1344, undefined, t125064, uint32_t(1)); })))); double o_57481 = f9148(Value(X_57480), ({ const Value t125066[] = {Value(1.0)}; call(h4_57479, undefined, t125066, uint32_t(1)); }), w_57397);
if ((!truthy(f9150(Value(X_57480), Value((X_57480 + 5.0)), free4_57407, N8_57400)) || ({ Value t125069 = get(({ const Value t125067 = self; ({ const Value t125068[] = {Value(X_57480)}; invoke(t125067, NM(91), SITE(85336), t125068, uint32_t(1)); }); }), NM(66), SITE(85337)); !equal(t125069, get(k0_57414, NM(66), SITE(85338))); }))) {
return undefined;
}
double n3_57482 = (less(({ const Value t125070[] = {Value(2.0)}; call(h4_57479, undefined, t125070, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57483 = ({ const Value t125071[] = {Value(3.0)}; call(h4_57479, undefined, t125071, uint32_t(1)); });
(void)({ Value t125072 = listed({listed({Value((X_57480 + 0.05)), Value((o_57481 - 1.8))}), listed({Value(((X_57480 + (5.0 * n3_57482)) - 0.05)), Value((o_57481 - 1.8))}), listed({Value(((X_57480 + (5.0 * n3_57482)) - 0.05)), Value((o_57481 + 1.8))}), listed({Value((X_57480 + 0.05)), Value((o_57481 + 1.8))})}); Value t125073 = (less(new__57483, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57483, Value(0.7), 0) ? 1.1 : 0.9))); f9138(t125072, t125073, made(SHAPE(1514), {Value((less(new__57483, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57396); });
return undefined;
}
// function 46643
Value w9183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57672 = c.fn->held_()[0]; const Value on13_57679 = c.fn->held_()[1]; const Value near13_57677 = c.fn->held_()[2]; const Value far7_57678 = c.fn->held_()[3]; const Value j_57671 = c.fn->held_()[4]; const Value area5_57675 = c.fn->held_()[5]; const Value k_57673 = c.fn->held_()[6];  Value h4_57691 = c[0]; 
Value X_57692 = add(S03_57672, Value(({ Value t125476 = ({ const Value t125475[] = {Value(0.0)}; call(h4_57691, undefined, t125475, uint32_t(1)); }); (num(t125476) * G.CELL7_1340); }))); double l_57693 = (7.0 + (24.0 * Jpow(num(({ const Value t125477[] = {Value(1.0)}; call(h4_57691, undefined, t125477, uint32_t(1)); })), 1.4))); double side7_57694 = (less(({ const Value t125478[] = {Value(2.0)}; call(h4_57691, undefined, t125478, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125479[] = {X_57692, add(X_57692, Value(l_57693))}; call(on13_57679, undefined, t125479, uint32_t(2)); }))) {
(void)({ const Value t125480 = self; ({ const Value t125481[] = {X_57692, Value(l_57693), Value((0.3 + (0.8 * num(({ const Value t125482[] = {Value(3.0)}; call(h4_57691, undefined, t125482, uint32_t(1)); }))))), Value(side7_57694), near13_57677, far7_57678, j_57671, ({ const Value t125483[] = {Value(4.0)}; call(h4_57691, undefined, t125483, uint32_t(1)); }), Value(function(w9184, "", 1, {area5_57675, k_57673}, 2))}; invoke(t125480, NM(2864), SITE(85429), t125481, uint32_t(9)); }); });
}
return undefined;
}
// show 48144
Value w9289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58452 = c[0]; Value d_58453 = c[1]; 
if (truthy(get(d_58453, NM(1149), SITE(85954)))) {
{
if (!truthy(get(q2_58452, NM(1273), SITE(85955)))) {
{
Value e_58454 = ({ Value t126687 = get(q2_58452, NM(619), SITE(85956)); Value t126688 = get(q2_58452, NM(1153), SITE(85957)); Value t126689 = get(q2_58452, NM(675), SITE(85958)); f1715(t126687, t126688, t126689, get(q2_58452, NM(236), SITE(85959))); });
(void)({ const Value t126690 = get(e_58454, NM(675), SITE(85960)); set(q2_58452, NM(675), t126690, SITE(85961)); t126690; });
(void)({ const Value t126691 = get(e_58454, NM(236), SITE(85962)); set(q2_58452, NM(236), t126691, SITE(85963)); t126691; });
}
}
(void)({ const Value t126692 = get(q2_58452, NM(236), SITE(85964)); ({ const Value t126693[] = {get(d_58453, NM(1149), SITE(85965)), Value(0.0), Value(0.0)}; invoke(t126692, NM(630), SITE(85966), t126693, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58452, NM(1273), SITE(85967)))) {
{
(void)({ const bool t126694 = false; set(q2_58452, NM(1273), Value(t126694), SITE(85968)); t126694; });
(void)({ const Value t126698 = (truthy(({ const Value t126697 = get(_Heaven_58365->v, NM(949), SITE(85970)); truthy(t126697) ? t126697 : Value(({ Value t126696 = get(self, NM(115), SITE(85971)); less(t126696, add(({ const Value t126695 = get(self, NM(2606), SITE(85972)); truthy(t126695) ? t126695 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85969))); set(q2_58452, NM(1204), t126698, SITE(85973)); t126698; });
}
}
(void)({ const Value t126699 = get(d_58453, NM(115), SITE(85974)); set(q2_58452, NM(115), t126699, SITE(85975)); t126699; });
(void)({ const Value t126700 = get(self, NM(115), SITE(85976)); set(q2_58452, NM(53), t126700, SITE(85977)); t126700; });
(void)({ const Value t126701 = get(self, NM(123), SITE(85978)); set(q2_58452, NM(2878), t126701, SITE(85979)); t126701; });
if (less(get(d_58453, NM(853), SITE(85980)), Value(1.0), 3)) {
{
(void)({ const Value t126702 = get(q2_58452, NM(96), SITE(85981)); set(q2_58452, NM(95), t126702, SITE(85982)); t126702; });
(void)({ const Value t126703 = null; set(q2_58452, NM(96), t126703, SITE(85983)); t126703; });
({ const Value t126704 = q2_58452; const Value t126706 = get(t126704, NM(2646), SITE(85984)); const double t126707 = (num(t126706) + 1.0); set(t126704, NM(2646), Value(t126707), SITE(85985)); t126707; });
(void)({ const Value t126708 = self; const Value t126710 = get(t126708, NM(1444), SITE(85986)); const double t126711 = (num(t126710) - ({ Value t126712 = get(q2_58452, NM(619), SITE(85987)); (num(t126712) * num(get(q2_58452, NM(1153), SITE(85988)))); })); set(t126708, NM(1444), Value(t126711), SITE(85989)); t126711; });
}
}
return undefined;
}
// put 48604
Value w9298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58520 = c[0]; Value t126878 = c[1]; if (t126878.undef()) t126878 = Value(false); Value at14_58521 = t126878; 
(void)({ const Value t126879 = (truthy(element(G.WEATHERS_1442, choice_58520)) ? choice_58520 : Value(0.0)); set(self, NM(2884), t126879, SITE(86143)); t126879; });
if (({ Value t126880 = get(self, NM(2884), SITE(86144)); equal(t126880, Value(G.RANDOM_1444)); })) {
{
(void)({ const double t126881 = 0.0; set(self, NM(2891), Value(t126881), SITE(86145)); t126881; });
(void)({ const double t126882 = 3.0; set(self, NM(494), Value(t126882), SITE(86146)); t126882; });
if (truthy(at14_58521)) {
(void)({ const Value t126883 = self; ({ const Value t126884[] = {TX(6932), Value(0.0)}; invoke(t126883, NM(363), SITE(86147), t126884, uint32_t(2)); }); });
}
(void)({ const double t126885 = (truthy(at14_58521) ? 1.0 : 20.0); set(self, NM(2892), Value(t126885), SITE(86148)); t126885; });
return undefined;
}
}
(void)({ const Value t126886 = self; ({ const Value t126887[] = {(({ Value t126889 = get(self, NM(2884), SITE(86151)); equal(t126889, Value(G.LIVE2_1443)); }) ? (truthy(get(self, NM(790), SITE(86149))) ? TX(6933) : TX(3223)) : ({ Value t126888 = G.WEATHERS_1442; element(t126888, get(self, NM(2884), SITE(86150))); })), Value((truthy(at14_58521) ? 0.0 : 9.0))}; invoke(t126886, NM(363), SITE(86152), t126887, uint32_t(2)); }); });
return undefined;
}
// when 49161
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58713 = c[0]; 
return ({ const Value t127701[] = {get(q2_58713, NM(121), SITE(86888)), Value(0.4), Value(0.8)}; call(G.ease_225, undefined, t127701, uint32_t(3)); });
}
// state 49196
Value w9348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58727 = c[0]; 
const Value t127735 = o_58727; needObject(t127735); Value t127736 = get(t127735, NM(1181), SITE(86919)); if (t127736.undef()) t127736 = Value(0.0); Value storm_58728 = t127736; Value t127737 = get(t127735, NM(1345), SITE(86920)); if (t127737.undef()) t127737 = Value(0.0); Value twister_58729 = t127737; Value t127738 = get(t127735, NM(103), SITE(86921)); if (t127738.undef()) t127738 = Value(0.0); Value rain2_58730 = t127738; Value t127739 = get(t127735, NM(889), SITE(86922)); if (t127739.undef()) t127739 = Value(0.0); Value snowy7_58731 = t127739;
return made(SHAPE(1553), {({ const Value t127740[] = {Value(Jmax(num(storm_58728), (0.95 * num(({ const Value t127741[] = {twister_58729, Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127741, uint32_t(3)); })))))}; call(G.clamp4_222, undefined, t127740, uint32_t(1)); }), Value((num(rain2_58730) * (1.0 - num(snowy7_58731)))), Value((num(rain2_58730) * num(snowy7_58731))), Value(less(get(o_58727, NM(104), SITE(86923)), Value(3.0), 0))});
}
// more 50806
Value w9478(const Call& c) { (void)c;   const Value box10_59707 = c.fn->held_()[0]; const Value f3_59708 = c.fn->held_()[1]; const double E2_59713 = num(c.fn->held_()[2]);  Value z_59728 = c[0]; 
return Value(({ double t130245 = ({ double t130243 = f9474(z_59728, box10_59707, E2_59713, f3_59708); (t130243 * f9475(z_59728, box10_59707, E2_59713, f3_59708)); }); (t130245 / ({ double t130244 = (((num(get(box10_59707, NM(4), SITE(89020))) * num(z_59728)) / num(f3_59708)) + 6.0); (t130244 * (((num(get(box10_59707, NM(182), SITE(89021))) * num(z_59728)) / num(f3_59708)) + 4.0)); })); }));
}
// in 51093
Value w9493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60035 = c[0]; Value b_60036 = c[1]; Value f3_60037 = c[2]; Value t130698 = c[3]; if (t130698.undef()) t130698 = Value(0.0); Value rot_60038 = t130698; Value t130699 = c[4]; if (t130699.undef()) t130699 = Value(1.0); Value sx_60039 = t130699; Value t130700 = c[5]; if (t130700.undef()) t130700 = sx_60039; Value sy_60040 = t130700; 
Value x_60041 = get(self, NM(7), SITE(89345));
(void)({ const Value t130701 = x_60041; invoke(t130701, NM(31), SITE(89346), nullptr, uint32_t(0)); });
(void)({ const Value t130702 = x_60041; ({ const Value t130703[] = {a2_60035, b_60036}; invoke(t130702, NM(180), SITE(89347), t130703, uint32_t(2)); }); });
if (truthy(rot_60038)) {
(void)({ const Value t130704 = x_60041; ({ const Value t130705[] = {rot_60038}; invoke(t130704, NM(556), SITE(89348), t130705, uint32_t(1)); }); });
}
if ((!equal(sx_60039, Value(1.0)) || !equal(sy_60040, Value(1.0)))) {
(void)({ const Value t130706 = x_60041; ({ const Value t130707[] = {sx_60039, sy_60040}; invoke(t130706, NM(155), SITE(89349), t130707, uint32_t(2)); }); });
}
Value was_60042 = get(self, NM(135), SITE(89350));
(void)({ const Value t130708 = self; const Value t130710 = get(t130708, NM(135), SITE(89351)); const double t130711 = (num(t130710) * std::fabs(num(sx_60039))); set(t130708, NM(135), Value(t130711), SITE(89352)); t130711; });
(void)({ const Value t130712[] = {self}; call(f3_60037, undefined, t130712, uint32_t(1)); });
(void)({ const Value t130713 = was_60042; set(self, NM(135), t130713, SITE(89353)); t130713; });
(void)({ const Value t130714 = x_60041; invoke(t130714, NM(38), SITE(89354), nullptr, uint32_t(0)); });
return undefined;
}
// tarCol 52935
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_60770 = c[0]; Value q2_60771 = c[1]; 
return ({ const Value t132428[] = {K_60770, q2_60771, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60770, NM(171), SITE(90421)), NM(326), SITE(90422)))))))}; call(G.mixc__1613, undefined, t132428, uint32_t(3)); });
}
// real 54095
Value w9726(const Call& c) { (void)c;     Value sky2_60949 = c[0]; 
return ({ Obj* t132758 = object(2); copyInto(t132758, sky2_60949); t132758->put(NM(262), ({ Obj* t132759 = object(2); copyInto(t132759, get(sky2_60949, NM(262), SITE(90540))); t132759->put(NM(1623), ({ const Value t132760 = get(get(sky2_60949, NM(262), SITE(90541)), NM(1623), SITE(90542)); !t132760.none() ? t132760 : get(get(sky2_60949, NM(262), SITE(90543)), NM(327), SITE(90544)); })); Value{t132759}; })); Value{t132758}; });
}
// fir 54693
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61185 = c[0]; 
Value l_61186 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61187 = (4.0 + double(i32((num(({ const Value t133289[] = {s2_61185, Value(1.0)}; call(G.hash_226, undefined, t133289, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61188 = (0.15 + (0.07 * num(({ const Value t133290[] = {s2_61185, Value(2.0)}; call(G.hash_226, undefined, t133290, uint32_t(2)); }))));
{ double i_61189 = 0.0;
for (; (i_61189 < n3_61187); (i_61189 = (i_61189 + 1.0))) {
{
double y_61190 = (0.08 + ((0.92 * i_61189) / n3_61187)); double q2_61191 = ({ double t133293 = (w_61188 * (1.0 - (i_61189 / n3_61187))); (t133293 * (0.9 + (0.25 * num(({ const Value t133292[] = {s2_61185, Value(i_61189), Value(3.0)}; call(G.hash_226, undefined, t133292, uint32_t(3)); }))))); });
(void)({ const Value t133294 = l_61186; ({ const Value t133295[] = {listed({Value((-q2_61191)), Value(y_61190)}), listed({Value(((-q2_61191) * 0.52)), Value((y_61190 + (0.55 / n3_61187)))})}; invoke(t133294, NM(2), SITE(90986), t133295, uint32_t(2)); }); });
}
} }
(void)({ const Value t133296 = l_61186; ({ const Value t133297[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133296, NM(2), SITE(90987), t133297, uint32_t(1)); }); });
{ double i_61192 = (n3_61187 - 1.0);
for (; (i_61192 >= 0.0); (i_61192 = (i_61192 - 1.0))) {
{
double y_61193 = (0.08 + ((0.92 * i_61192) / n3_61187)); double q2_61194 = ({ double t133300 = (w_61188 * (1.0 - (i_61192 / n3_61187))); (t133300 * (0.9 + (0.25 * num(({ const Value t133299[] = {s2_61185, Value(i_61192), Value(4.0)}; call(G.hash_226, undefined, t133299, uint32_t(3)); }))))); });
(void)({ const Value t133301 = l_61186; ({ const Value t133302[] = {listed({Value((q2_61194 * 0.52)), Value((y_61193 + (0.55 / n3_61187)))}), listed({Value(q2_61194), Value(y_61193)})}; invoke(t133301, NM(2), SITE(90988), t133302, uint32_t(2)); }); });
}
} }
(void)({ const Value t133303 = l_61186; ({ const Value t133304[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133303, NM(2), SITE(90989), t133304, uint32_t(2)); }); });
(void)({ const Value t133305 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61186, NM(209), t133305, SITE(90990)); t133305; });
return l_61186;
}
// spotOf 54869
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value w_61330 = c[0]; Value s2_61331 = c[1]; Value t_61332 = c[2]; Value d_61333 = c[3]; Value el2_61334 = c[4]; Value here3_61335 = c[5]; 
Value a2_61336 = ({ Value t133484; t133484 = ({ const Value t133486 = get(({ const Value t133485[] = {w_61330}; call(G.heavenOf_1440, undefined, t133485, uint32_t(1)); }), NM(90), SITE(91055)); if (t133486.none()) goto L133483; get(t133486, NM(95), SITE(91056)); }); L133483: t133484; });
if (truthy(({ const Value t133488 = ({ const bool t133487 = !truthy(a2_61336); t133487 ? Value(t133487) : get(get(w_61330, NM(78), SITE(91057)), NM(848), SITE(91058)); }); truthy(t133488) ? t133488 : Value(less(el2_61334, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61337 = ({ const Value t133489[] = {Value(({ const double t133492 = ({ Value t133490 = get(a2_61336, NM(568), SITE(91059)); Value t133491 = get(a2_61336, NM(175), SITE(91060)); Jmax(Jmax(num(t133490), num(t133491)), (0.8 * num(get(a2_61336, NM(1170), SITE(91061))))); }); truthy(t133492) ? t133492 : 0.0; }))}; call(G.clamp4_222, undefined, t133489, uint32_t(1)); }); double back5_61338 = ({ Value t133495 = ({ const Value t133493[] = {Value((-std::cos(num(d_61333)))), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t133493, uint32_t(3)); }); Jmax(Jmax(num(t133495), (0.85 * num(({ const Value t133494[] = {el2_61334, Value(26.0), Value(44.0)}; call(G.ease_225, undefined, t133494, uint32_t(3)); })))), 0.55); });
return Value(({ double t133504 = ({ double t133501 = ({ double t133497 = (num(dark5_61337) * back5_61338); (t133497 * num(({ const Value t133496[] = {el2_61334, Value(3.0), Value(10.0)}; call(G.ease_225, undefined, t133496, uint32_t(3)); }))); }); (t133501 * num(({ const Value t133498[] = {({ const Value t133499[] = {get(w_61330, NM(106), SITE(91062)), Value(884.0), Value(({ double t133500 = (num(s2_61331) / 7000.0); (t133500 + (num(t_61332) * 0.8)); }))}; call(G.noise_227, undefined, t133499, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_225, undefined, t133498, uint32_t(3)); }))); }); (t133504 * (1.0 - num(({ const Value t133502[] = {({ const Value t133503 = get(here3_61335, NM(103), SITE(91063)); truthy(t133503) ? t133503 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t133502, uint32_t(3)); })))); }));
}
// malga 59686
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_61685 = c[0]; Value i_61686 = c[1]; Value T4_61687 = c[2]; 
Value P14_61688 = f126(K_61685, T4_61687, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t134414 = T4_61687; ({ const Value t134415[] = {Value(1.0)}; invoke(t134414, NM(126), SITE(91585), t134415, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61689 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134416 = P14_61688; ({ const Value t134417[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1766, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134416, NM(151), SITE(91586), t134417, uint32_t(9)); }); });
(void)({ const Value t134418 = P14_61688; ({ const Value t134419[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61689, Value(false)}; invoke(t134418, NM(82), SITE(91587), t134419, uint32_t(6)); }); });
(void)({ const Value t134420 = P14_61688; ({ const Value t134421[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61686, NM(106), SITE(91588))}; invoke(t134420, NM(254), SITE(91589), t134421, uint32_t(9)); }); });
(void)({ const Value t134422 = P14_61688; ({ const Value t134423[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134422, NM(151), SITE(91590), t134423, uint32_t(9)); }); });
(void)({ const Value t134424 = P14_61688; ({ const Value t134425[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61689}; invoke(t134424, NM(82), SITE(91591), t134425, uint32_t(5)); }); });
(void)({ const Value t134426 = P14_61688; ({ const Value t134427[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61686, NM(106), SITE(91592)), Value(1.0))}; invoke(t134426, NM(254), SITE(91593), t134427, uint32_t(9)); }); });
(void)({ const Value t134428 = P14_61688; ({ const Value t134429[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61686, NM(106), SITE(91594)), Value(2.0))}; invoke(t134428, NM(254), SITE(91595), t134429, uint32_t(9)); }); });
(void)({ const Value t134430 = P14_61688; ({ const Value t134431[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134430, NM(82), SITE(91596), t134431, uint32_t(5)); }); });
(void)({ const Value t134432 = P14_61688; ({ const Value t134433[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134432, NM(82), SITE(91597), t134433, uint32_t(5)); }); });
(void)({ const Value t134434 = P14_61688; ({ const Value t134435[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134434, NM(260), SITE(91598), t134435, uint32_t(7)); }); });
(void)({ const Value t134436 = P14_61688; ({ const Value t134437[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61688, NM(239), SITE(91599)), Value(0.9)}; invoke(t134436, NM(246), SITE(91600), t134437, uint32_t(3)); }); });
(void)({ const Value t134438 = P14_61688; ({ const Value t134439[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134438, NM(245), SITE(91601), t134439, uint32_t(3)); }); });
{ double e_61690 = 0.0;
for (; (e_61690 < 4.0); (e_61690 = (e_61690 + 1.0))) {
(void)({ const Value t134441 = P14_61688; ({ const Value t134442[] = {Value(((-5.0) + (e_61690 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134441, NM(82), SITE(91602), t134442, uint32_t(6)); }); });
} }
if (less(get(K_61685, NM(332), SITE(91603)), Value(0.3), 0)) {
(void)({ Value t134444; t134444 = ({ const Value t134445 = K_61685; const Value t134446 = get(t134445, NM(1447), SITE(91604)); if (t134446.none()) goto L134443; ({ const Value t134447[] = {made(SHAPE(1584), {get(i_61686, NM(77), SITE(91605)), get(i_61686, NM(108), SITE(91606)), Value(double(i32(num(get(i_61686, NM(106), SITE(91607)))) & i32(4095.0))), get(T4_61687, NM(126), SITE(91608))}), TX(6526), made(SHAPE(959), {Value(5.0)})}; call(t134446, t134445, t134447, uint32_t(3)); }); }); L134443: t134444; });
}
return undefined;
}
// on13 60653
bool f9959(double i_62357, Value N8_62286, Value d_62340, Box* e_62353) { 
return (less(Value(i_62357), N8_62286, 0) && ({ Value t136137 = element(d_62340, i_62357); less(t136137, Value((0.03 + (0.05 * num(e_62353->v)))), 1); }));
}
// open4 61628
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136975 = ({ const Value t136973[] = {e_62772}; call(G.warm7_1867, undefined, t136973, uint32_t(1)); }); !truthy(t136975) ? t136975 : ({ const Value t136974[] = {e_62772}; call(G.day3_1869, undefined, t136974, uint32_t(1)); }); });
}
// slide2 62019
Value w10086(const Call& c) { (void)c;     Value d_62857 = c[0]; Value dx_62858 = c[1]; 
return ({ const Value t137180 = d_62857; ({ const Value t137181[] = {regex(TX(7400), "g"), Value(function(w10087, "", 3, {dx_62858}, 2))}; invoke(t137180, NM(1537), SITE(93329), t137181, uint32_t(2)); }); });
}
// box 62092
Value w10101(const Call& c) { (void)c; Value self = c.self;    Value a2_62895 = c[0]; Value b_62896 = c[1]; Value w_62897 = c[2]; Value h4_62898 = c[3]; Value f3_62899 = c[4]; Value s2_62900 = c[5]; 
(void)({ const Value t137246 = self; ({ const Value t137247[] = {listed({listed({a2_62895, b_62896}), listed({add(a2_62895, w_62897), b_62896}), listed({add(a2_62895, w_62897), add(b_62896, h4_62898)}), listed({a2_62895, add(b_62896, h4_62898)})}), f3_62899, s2_62900}; invoke(t137246, NM(245), SITE(93370), t137247, uint32_t(3)); }); });
return undefined;
}
// function 62962
Value w10160(const Call& c) { (void)c;     Value a2_63260 = c[0]; 
return listed({listed({a2_63260, Value(0.0)}), listed({a2_63260, Value(2.6)})});
}
// placed3 64720
Value w10321(const Call& c) { (void)c;     Value things20_64062 = c[0]; 
return ({ const Value t140218 = global(NM(50), SITE(95191)); ({ const Value t140219[] = {({ const Value t140222 = ({ const Value t140220 = global(NM(50), SITE(95192)); ({ const Value t140221[] = {things20_64062}; invoke(t140220, NM(51), SITE(95193), t140221, uint32_t(1)); }); }); ({ const Value t140223[] = {Value(function(w10322, "", 1, {}, 2))}; invoke(t140222, NM(16), SITE(95194), t140223, uint32_t(1)); }); })}; invoke(t140218, NM(1082), SITE(95195), t140219, uint32_t(1)); }); });
}
// species 65197
Value w10350(const Call& c) { (void)c;     Value r_64107 = c[0]; 
return (less(r_64107, Value(0.62), 0) ? listed({TX(7719), Value(9.0), Value(18.0)}) : (less(r_64107, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// block3 65740
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value K_64244 = c[0]; Value P14_64245 = c[1]; Value a2_64246 = c[2]; Value b_64247 = c[3]; Value w_64248 = c[4]; Value h4_64249 = c[5]; Value s2_64250 = c[6]; Value t140465 = c[7]; if (t140465.undef()) t140465 = G.GRANITE2_2045; Value q2_64251 = t140465; 
double n3_64252 = 26.0; Value l_64253 = Value(array()); double sun_64254 = ({ Value t140467 = ({ const Value t140466[] = {K_64244}; call(G.sunSide_1918, undefined, t140466, uint32_t(1)); }); (num(t140467) * num(get(P14_64245, NM(114), SITE(95346)))); });
{ double e_64255 = 0.0;
for (; (e_64255 < n3_64252); (e_64255 = (e_64255 + 1.0))) {
{
double t_64256 = ({ double t140469 = (e_64255 / n3_64252); (t140469 * G.TAU7_392); }); double u_64257 = std::cos(t_64256); double v_64258 = std::sin(t_64256); double k_64259 = (({ double t140471 = ({ double t140470 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64256)), s2_64250))))); (t140470 + (0.04 * std::sin(((3.0 * t_64256) + (num(s2_64250) * 1.7))))); }); (t140471 + (0.02 * std::sin(((5.0 * t_64256) + (num(s2_64250) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64257), 1.35) + Jpow(std::fabs(v_64258), 1.35)), 0.01), 0.5));
(void)({ const Value t140472 = l_64253; ({ const Value t140473[] = {listed({add(a2_64246, Value((((u_64257 * num(w_64248)) / 2.0) * k_64259))), Value(({ Value t140475 = add(b_64247, Value((num(h4_64249) * 0.05))); Jmax(num(t140475), num(({ Value t140474 = add(b_64247, Value((num(h4_64249) / 2.0))); add(t140474, Value((((v_64258 * num(h4_64249)) / 2.0) * k_64259))); }))); }))})}; invoke(t140472, NM(2), SITE(95347), t140473, uint32_t(1)); }); });
}
} }
(void)({ const Value t140476 = P14_64245; ({ const Value t140477[] = {l_64253, ({ const Value t140478 = K_64244; ({ const Value t140479[] = {q2_64251, Value(0.25)}; invoke(t140478, NM(281), SITE(95348), t140479, uint32_t(2)); }); })}; invoke(t140476, NM(245), SITE(95349), t140477, uint32_t(2)); }); });
(void)({ const Value t140480[] = {K_64244, P14_64245, l_64253, listed({listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.06))), add(b_64247, Value((num(h4_64249) * 1.04)))}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.7))), add(b_64247, Value((num(h4_64249) * 1.04)))}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.7))), b_64247}), listed({add(a2_64246, Value(((sun_64254 * num(w_64248)) * 0.3))), b_64247}), listed({Value((num(a2_64246) - ((sun_64254 * num(w_64248)) * 0.1))), add(b_64247, Value((num(h4_64249) * 0.3)))})}), Value(0.2)}; call(G.shade3_2055, undefined, t140480, uint32_t(5)); });
if (((num(get(P14_64245, NM(235), SITE(95350))) * num(w_64248)) > 26.0)) {
(void)({ const Value t140481 = P14_64245; ({ const Value t140482[] = {listed({listed({listed({add(a2_64246, Value((num(w_64248) * ((0.3 * num(({ const Value t140483[] = {s2_64250, Value(30.0)}; call(G.hash_226, undefined, t140483, uint32_t(2)); }))) - 0.2)))), add(b_64247, Value((num(h4_64249) * 0.95)))}), listed({add(a2_64246, Value((num(w_64248) * ((0.2 * num(({ const Value t140484[] = {s2_64250, Value(31.0)}; call(G.hash_226, undefined, t140484, uint32_t(2)); }))) - 0.1)))), add(b_64247, Value((num(h4_64249) * 0.55)))}), listed({add(a2_64246, Value((num(w_64248) * ((0.3 * num(({ const Value t140485[] = {s2_64250, Value(32.0)}; call(G.hash_226, undefined, t140485, uint32_t(2)); }))) - 0.1)))), add(b_64247, Value((num(h4_64249) * 0.2)))})})}), ({ const Value t140486 = K_64244; ({ const Value t140487[] = {get(get(K_64244, NM(171), SITE(95351)), NM(78), SITE(95352)), Value(0.4)}; invoke(t140486, NM(233), SITE(95353), t140487, uint32_t(2)); }); }), Value(0.8)}; invoke(t140481, NM(246), SITE(95354), t140482, uint32_t(3)); }); });
}
return undefined;
}
// loghill 66989
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_65028 = c[0]; Value i_65029 = c[1]; Value T4_65030 = c[2]; 
Value P14_65031 = ({ const Value t142708[] = {K_65028, T4_65030, made(SHAPE(183), {Value((less(({ const Value t142709 = T4_65030; ({ const Value t142710[] = {Value(1.0)}; invoke(t142709, NM(126), SITE(96658), t142710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142708, uint32_t(3)); }); Value s2_65032 = get(i_65029, NM(106), SITE(96659));
(void)({ const Value t142711 = P14_65031; ({ const Value t142712[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142713 = K_65028; ({ const Value t142714[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142713, NM(281), SITE(96660), t142714, uint32_t(2)); }); })}; invoke(t142711, NM(245), SITE(96661), t142712, uint32_t(2)); }); });
(void)({ const Value t142715 = P14_65031; ({ const Value t142716[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142715, NM(245), SITE(96662), t142716, uint32_t(3)); }); });
{ double e_65033 = 0.0;
for (; (e_65033 < 13.0); (e_65033 = (e_65033 + 1.0))) {
{
double a2_65034 = ({ double t142719 = ((-26.0) + (e_65033 * 4.4)); (t142719 + (2.0 * num(({ const Value t142718[] = {s2_65032, Value(e_65033)}; call(G.hash_226, undefined, t142718, uint32_t(2)); })))); }); double b_65035 = ((6.4 - (std::fabs(a2_65034) * 0.19)) * num(({ const Value t142720[] = {s2_65032, Value(e_65033), Value(1.0)}; call(G.hash_226, undefined, t142720, uint32_t(3)); }))); double len2_65036 = (2.0 + (5.0 * num(({ const Value t142721[] = {s2_65032, Value(e_65033), Value(2.0)}; call(G.hash_226, undefined, t142721, uint32_t(3)); })))); double t_65037 = (0.7 + (0.5 * num(({ const Value t142722[] = {s2_65032, Value(e_65033), Value(3.0)}; call(G.hash_226, undefined, t142722, uint32_t(3)); })))); double u_65038 = (0.3 * (num(({ const Value t142723[] = {s2_65032, Value(e_65033), Value(4.0)}; call(G.hash_226, undefined, t142723, uint32_t(3)); })) - 0.5));
(void)({ const Value t142724 = P14_65031; ({ const Value t142725[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((a2_65034 + len2_65036)), Value(((b_65035 + (t_65037 / 2.0)) + (u_65038 * len2_65036))), Value(t_65037), ({ Value t142726 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142726, Jmod(e_65033, 3.0)); })}; invoke(t142724, NM(247), SITE(96663), t142725, uint32_t(6)); }); });
(void)({ const Value t142727 = P14_65031; ({ const Value t142728[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((t_65037 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142727, NM(231), SITE(96664), t142728, uint32_t(4)); }); });
(void)({ const Value t142729 = P14_65031; ({ const Value t142730[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((t_65037 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142729, NM(231), SITE(96665), t142730, uint32_t(5)); }); });
}
} }
(void)({ const Value t142731[] = {K_65028, i_65029, Value((num(get(i_65029, NM(108), SITE(96666))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2048, undefined, t142731, uint32_t(4)); });
return undefined;
}
// umbrella3 67238
Value w10539(const Call& c) { (void)c;     Value P14_65216 = c[0]; Value a2_65217 = c[1]; Value h4_65218 = c[2]; Value w_65219 = c[3]; Value q2_65220 = c[4]; 
(void)({ const Value t143170 = P14_65216; ({ const Value t143171[] = {listed({listed({listed({a2_65217, Value(0.0)}), listed({a2_65217, h4_65218})})}), get(P14_65216, NM(239), SITE(96979)), Value(1.0)}; invoke(t143170, NM(246), SITE(96980), t143171, uint32_t(3)); }); });
(void)({ const Value t143172 = P14_65216; ({ const Value t143173[] = {listed({listed({Value((num(a2_65217) - num(w_65219))), Value((num(h4_65218) - 0.5))}), listed({Value((num(a2_65217) - (num(w_65219) * 0.5))), Value((num(h4_65218) - 0.05))}), listed({a2_65217, add(h4_65218, Value(0.15))}), listed({add(a2_65217, Value((num(w_65219) * 0.5))), Value((num(h4_65218) - 0.05))}), listed({add(a2_65217, w_65219), Value((num(h4_65218) - 0.5))})}), q2_65220}; invoke(t143172, NM(245), SITE(96981), t143173, uint32_t(2)); }); });
return undefined;
}
// saltcamp 67322
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65289 = c[0]; Value q2_65290 = c[1]; Value T4_65291 = c[2]; 
Value P14_65292 = f126(K_65289, T4_65291, undefined);
(void)({ const Value t143324[] = {P14_65292, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2077, undefined, t143324, uint32_t(5)); });
(void)({ const Value t143325[] = {P14_65292, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2077, undefined, t143325, uint32_t(5)); });
(void)({ const Value t143326[] = {K_65289, q2_65290, Value(8.0), TX(312), Value(7.0), TX(7790), Value((-1.0))}; call(G.lying2_2073, undefined, t143326, uint32_t(7)); });
if (truthy(({ const Value t143327[] = {K_65289}; call(G.out5_2065, undefined, t143327, uint32_t(1)); }))) {
{
(void)({ const Value t143328[] = {K_65289, q2_65290, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t143328, uint32_t(4)); });
(void)({ const Value t143329[] = {K_65289, q2_65290, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143329, uint32_t(5)); });
}
}
if (less(get(get(K_65289, NM(171), SITE(97078)), NM(203), SITE(97079)), Value(0.3), 1)) {
(void)({ const Value t143330 = P14_65292; ({ const Value t143331[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_394, Value(0.5)}; invoke(t143330, NM(259), SITE(97080), t143331, uint32_t(5)); }); });
}
return undefined;
}
// dogwalk 67689
Value w10590(const Call& c) { (void)c;     Value K_65499 = c[0]; Value q2_65500 = c[1]; Value T4_65501 = c[2]; 
if (less(get(get(K_65499, NM(120), SITE(97407)), NM(103), SITE(97408)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143817 = K_65499; ({ const Value t143818[] = {q2_65500, Value(26.0), Value(1.2), ({ Obj* t143819 = object(2); copyInto(t143819, ({ const Value t143820 = K_65499; ({ const Value t143821[] = {get(q2_65500, NM(110), SITE(97409))}; invoke(t143820, NM(353), SITE(97410), t143821, uint32_t(1)); }); })); t143819->put(NM(143), Value(1.0)); Value{t143819}; }), TX(513), (less(({ const Value t143824 = T4_65501; ({ const Value t143825[] = {Value(2.0)}; invoke(t143824, NM(126), SITE(97413), t143825, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143822 = K_65499; ({ const Value t143823[] = {add(get(q2_65500, NM(110), SITE(97411)), Value(9.0))}; invoke(t143822, NM(353), SITE(97412), t143823, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143817, NM(1478), SITE(97414), t143818, uint32_t(6)); }); });
return undefined;
}
// lemonade 67720
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65525 = c[0]; Value q2_65526 = c[1]; Value T4_65527 = c[2]; 
Value P14_65528 = f126(K_65525, T4_65527, undefined);
if (truthy(({ const Value t143871[] = {K_65525}; call(G.out5_2065, undefined, t143871, uint32_t(1)); }))) {
(void)({ const Value t143872 = K_65525; ({ const Value t143873[] = {add(get(q2_65526, NM(77), SITE(97437)), Value(0.3)), add(get(q2_65526, NM(108), SITE(97438)), Value(0.5)), ({ const Value t143874[] = {K_65525, get(q2_65526, NM(110), SITE(97439)), made(SHAPE(1643), {Value(1.0), Value(0.78)})}; call(G.kids_403, undefined, t143874, uint32_t(3)); })}; invoke(t143872, NM(125), SITE(97440), t143873, uint32_t(3)); }); });
}
(void)({ const Value t143875 = P14_65528; ({ const Value t143876[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143875, NM(82), SITE(97441), t143876, uint32_t(5)); }); });
(void)({ const Value t143877[] = {P14_65528, TX(7820), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2074, undefined, t143877, uint32_t(7)); });
(void)({ const Value t143878 = P14_65528; ({ const Value t143879[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143878, NM(255), SITE(97442), t143879, uint32_t(5)); }); });
if (!truthy(({ const Value t143880[] = {K_65525}; call(G.out5_2065, undefined, t143880, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143881 = K_65525; ({ const Value t143882[] = {Value((num(get(q2_65526, NM(77), SITE(97443))) - 1.5)), get(q2_65526, NM(108), SITE(97444)), ({ const Value t143883[] = {K_65525, add(get(q2_65526, NM(110), SITE(97445)), Value(1.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}; call(G.kids_403, undefined, t143883, uint32_t(3)); })}; invoke(t143881, NM(125), SITE(97446), t143882, uint32_t(3)); }); });
(void)({ const Value t143884[] = {K_65525, q2_65526, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t143884, uint32_t(4)); });
return undefined;
}
// farmstand 68230
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65844 = c[0]; Value q2_65845 = c[1]; Value T4_65846 = c[2]; 
Value P14_65847 = f126(K_65844, T4_65846, undefined);
(void)({ const Value t144677 = P14_65847; ({ const Value t144678[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144677, NM(246), SITE(97915), t144678, uint32_t(3)); }); });
(void)({ const Value t144679 = P14_65847; ({ const Value t144680[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144679, NM(245), SITE(97916), t144680, uint32_t(2)); }); });
(void)({ const Value t144681[] = {P14_65847, Value((-2.2)), Value(4.4)}; call(G.table5_2076, undefined, t144681, uint32_t(3)); });
{ double e_65848 = 0.0;
for (; (e_65848 < 6.0); (e_65848 = (e_65848 + 1.0))) {
(void)({ const Value t144683 = P14_65847; ({ const Value t144684[] = {Value(((-1.9) + (e_65848 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144683, NM(248), SITE(97917), t144684, uint32_t(6)); }); });
} }
{ double e_65849 = 0.0;
for (; (e_65849 < 6.0); (e_65849 = (e_65849 + 1.0))) {
(void)({ const Value t144686 = P14_65847; ({ const Value t144687[] = {Value((0.4 + (e_65849 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144686, NM(82), SITE(97918), t144687, uint32_t(6)); }); });
} }
(void)({ const Value t144688 = P14_65847; ({ const Value t144689[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144688, NM(248), SITE(97919), t144689, uint32_t(6)); }); });
(void)({ const Value t144690[] = {P14_65847, TX(7875), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144690, uint32_t(7)); });
if (truthy(({ const Value t144691[] = {K_65844}; call(G.out5_2065, undefined, t144691, uint32_t(1)); }))) {
{
(void)({ const Value t144692[] = {K_65844, q2_65845, Value((-3.2)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t144692, uint32_t(4)); });
(void)({ const Value t144693[] = {K_65844, q2_65845, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144693, uint32_t(5)); });
}
}
return undefined;
}
// c0 68694
Value f10696(Value P14_66126, Value q2_66128) { Globals& G = *now_; 
Value l_66133 = ({ const Value t145474[] = {Value(12.0), Value(function(w10697, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145474, uint32_t(2)); });
(void)({ const Value t145475 = P14_66126; ({ const Value t145476[] = {listed({l_66133}), q2_66128, Value(Jmax(1.4, (1.2 * num(get(P14_66126, NM(235), SITE(98416))))))}; invoke(t145475, NM(246), SITE(98417), t145476, uint32_t(3)); }); });
return undefined;
}
// camel 69815
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66555 = c[0]; 
Value L3_66557 = Value(array()); Value W8_66558 = listed({({ const Value t146384[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2119, undefined, t146384, uint32_t(6)); })}); double n3_66559 = 5.0;
{ double i_66561 = 0.0;
for (; (i_66561 < n3_66559); (i_66561 = (i_66561 + 1.0))) {
{
double u_66562 = (((i_66561 / (n3_66559 - 1.0)) * 2.0) - 1.0); double x_66563 = (u_66562 * 0.56); double y_66564 = ((0.66 + (0.16 * (1.0 - (u_66562 * u_66562)))) + (0.06 * num(f10774((4.0 + i_66561), s2_66555))));
(void)({ const Value t146386 = W8_66558; ({ const Value t146387[] = {({ const Value t146388[] = {Value(0.05), Value(0.28), Value((x_66563 * 0.5)), Value((y_66564 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2119, undefined, t146388, uint32_t(6)); }), ({ const Value t146389[] = {Value((x_66563 * 0.5)), Value((y_66564 - 0.2)), Value(x_66563), Value(y_66564), Value(0.02), Value(0.008)}; call(G.stick2_2119, undefined, t146389, uint32_t(6)); })}; invoke(t146386, NM(2), SITE(98932), t146387, uint32_t(2)); }); });
(void)({ const Value t146390 = L3_66557; ({ const Value t146391[] = {({ const Value t146392[] = {Value(({ double t146393 = (num(s2_66555) * 9.0); (t146393 + i_66561); })), Value(x_66563), Value((y_66564 - 0.04)), Value((0.25 + (0.06 * num(f10774((20.0 + i_66561), s2_66555))))), Value((0.2 + (0.06 * num(f10774((30.0 + i_66561), s2_66555)))))}; call(G.cushion_2121, undefined, t146392, uint32_t(5)); })}; invoke(t146390, NM(2), SITE(98933), t146391, uint32_t(1)); }); });
}
} }
return ({ const Value t146394[] = {({ const Value t146395[] = {L3_66557, W8_66558}; call(G.many2_2118, undefined, t146395, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146394, uint32_t(2)); });
}
// fever 69824
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66565 = c[0]; 
Value L3_66567 = Value(array()); Value W8_66568 = listed({({ const Value t146397[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2119, undefined, t146397, uint32_t(6)); })}); double n3_66569 = 6.0;
{ double i_66571 = 0.0;
for (; (i_66571 < n3_66569); (i_66571 = (i_66571 + 1.0))) {
{
double u_66572 = (((i_66571 / (n3_66569 - 1.0)) * 2.0) - 1.0); double x_66573 = (u_66572 * 0.36); double y_66574 = ((0.62 + (0.28 * num(({ const Value t146399[] = {s2_66565, Value(i_66571), Value(5.0)}; call(G.hash_226, undefined, t146399, uint32_t(3)); })))) - (0.1 * std::fabs(u_66572)));
(void)({ const Value t146400 = W8_66568; ({ const Value t146401[] = {({ const Value t146402[] = {Value(0.02), Value(0.34), Value((x_66573 * 0.6)), Value((y_66574 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146402, uint32_t(6)); }), ({ const Value t146403[] = {Value((x_66573 * 0.6)), Value((y_66574 - 0.12)), Value(x_66573), Value(y_66574), Value(0.01), Value(0.005)}; call(G.stick2_2119, undefined, t146403, uint32_t(6)); })}; invoke(t146400, NM(2), SITE(98934), t146401, uint32_t(2)); }); });
(void)({ const Value t146404 = L3_66567; ({ const Value t146405[] = {({ const Value t146406[] = {Value(({ double t146407 = (num(s2_66565) * 9.0); (t146407 + i_66571); })), Value(x_66573), Value(y_66574), Value((0.17 + (0.08 * num(f10776((20.0 + i_66571), s2_66565))))), Value((0.1 + (0.05 * num(f10776((30.0 + i_66571), s2_66565))))), Value(7.0)}; call(G.cushion_2121, undefined, t146406, uint32_t(6)); })}; invoke(t146404, NM(2), SITE(98935), t146405, uint32_t(1)); }); });
}
} }
return ({ const Value t146408[] = {({ const Value t146409[] = {L3_66567, W8_66568}; call(G.many2_2118, undefined, t146409, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146408, uint32_t(2)); });
}
// function 69946
Value w10807(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66689 = c[0]; 
return ({ const Value t146550[] = {add(s2_66689, Value(80.0)), made(SHAPE(1712), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2126, undefined, t146550, uint32_t(2)); });
}
// each 70312
Value w10858(const Call& c) { (void)c;     Value j_66865 = c[0]; 
return made(SHAPE(1722), {Value(true), Value((truthy(j_66865) ? 0.5 : 1.0))});
}
// baboons 70328
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value K_66881 = c[0]; Value q2_66882 = c[1]; Value T4_66883 = c[2]; 
Value n3_66884 = ({ const Value t146819[] = {T4_66883, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146819, uint32_t(4)); }); Value P14_66885 = ({ const Value t146820[] = {K_66881, q2_66882, T4_66883}; call(G.straight2_2161, undefined, t146820, uint32_t(3)); });
if (less(({ const Value t146821 = T4_66883; ({ const Value t146822[] = {Value(6.0)}; invoke(t146821, NM(126), SITE(99099), t146822, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146823 = P14_66885; ({ const Value t146824[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146825 = T4_66883; ({ const Value t146826[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146825, NM(161), SITE(99100), t146826, uint32_t(1)); }); })}; invoke(t146823, NM(245), SITE(99101), t146824, uint32_t(2)); }); });
}
{ Box* j_66886 = box(Value(0.0));
for (bool t146827 = false;; t146827 = true) { if (t146827) { j_66886 = box(j_66886->v); (j_66886->v = Value((num(j_66886->v) + 1.0)));
 } if (!less(j_66886->v, n3_66884, 0)) break;
{
bool sit2_66888 = less(f10865(1.0, T4_66883, j_66886), Value(0.6), 0); Value X_66889 = ({ Value t146830 = ({ Value t146829 = get(q2_66882, NM(77), SITE(99102)); add(t146829, Value((({ Value t146828 = j_66886->v; (num(t146828) - (num(n3_66884) / 2.0)); }) * 1.7))); }); add(t146830, f10865(2.0, T4_66883, j_66886)); }); Value z_66890 = ({ Value t146831 = get(q2_66882, NM(108), SITE(99103)); add(t146831, Value((1.6 * (num(f10865(3.0, T4_66883, j_66886)) - 0.4)))); });
if (sit2_66888) {
(void)({ const Value t146832 = K_66881; ({ const Value t146833[] = {TX(1150), X_66889, z_66890, made(SHAPE(1724), {Value((less(f10865(4.0, T4_66883, j_66886), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10865(5.0, T4_66883, j_66886), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146834 = (num(get(K_66881, NM(123), SITE(99104))) * 0.8); (t146834 + (num(j_66886->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146832, NM(946), SITE(99105), t146833, uint32_t(4)); }); });
} else {
{
double u_66892 = Jmod(num(({ double t146835 = (num(get(K_66881, NM(123), SITE(99106))) / 24.0); add(Value(t146835), f10865(4.0, T4_66883, j_66886)); })), 2.0); double go4_66893 = (((u_66892 < 1.0) ? u_66892 : (2.0 - u_66892)) * 16.0);
(void)({ const Value t146836 = K_66881; ({ const Value t146837[] = {TX(1149), Value((num(add(X_66889, Value(go4_66893))) - 8.0)), z_66890, made(SHAPE(1725), {Value(((u_66892 < 1.0) ? 1.0 : (-1.0))), Value(go4_66893), Value((less(f10865(5.0, T4_66883, j_66886), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146836, NM(946), SITE(99107), t146837, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 70344
Value w10867(const Call& c) { (void)c;   const Value T4_66896 = c.fn->held_()[0]; const Value K_66894 = c.fn->held_()[1]; const Value q2_66895 = c.fn->held_()[2]; const Value P14_66897 = c.fn->held_()[3];  const Value t146865 = listOf(c[0]); Value a2_66900 = element(t146865, 0.0); Value b_66901 = element(t146865, 1.0); Value j_66902 = c[1]; 
return ({ const bool t146873 = less(({ const Value t146866 = T4_66896; ({ const Value t146867[] = {add(Value(9.0), j_66902)}; invoke(t146866, NM(126), SITE(99132), t146867, uint32_t(1)); }); }), Value(0.85), 0); !t146873 ? Value(t146873) : ({ const Value t146868 = K_66894; ({ const Value t146869[] = {TX(7947), add(get(q2_66895, NM(77), SITE(99133)), a2_66900), get(q2_66895, NM(108), SITE(99134)), made(SHAPE(1726), {Value((truthy(double(i32(num(j_66902)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146870 = P14_66897; ({ const Value t146871[] = {b_66901}; invoke(t146870, NM(241), SITE(99135), t146871, uint32_t(1)); }); }), Value(((std::sin(({ double t146872 = (num(get(K_66894, NM(123), SITE(99136))) * 0.5); (t146872 + (num(j_66902) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146868, NM(946), SITE(99137), t146869, uint32_t(4)); }); }); });
}
// function 72144
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67899 = c.fn->held_()[0];  Value X_67908 = c[0]; Value z_67909 = c[1]; Value o_67910 = c[2]; 
return ({ const Value t149917[] = {K_67899, null, Value(function(w11057, "", 1, {X_67908, z_67909, o_67910}, 2))}; call(G.alive_1682, undefined, t149917, uint32_t(3)); });
}
// function 72485
Value w11104(const Call& c) { (void)c;   const Value P14_68044 = c.fn->held_()[0]; const Value S37_68043 = c.fn->held_()[1]; const Value K_68046 = c.fn->held_()[2];   
(void)({ const Value t150342 = P14_68044; ({ const Value t150343[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68043, NM(621), SITE(101417))}; invoke(t150342, NM(82), SITE(101418), t150343, uint32_t(5)); }); });
{ double e_68047 = 0.0;
for (; (e_68047 < 3.0); (e_68047 = (e_68047 + 1.0))) {
(void)({ const Value t150345 = K_68046; ({ const Value t150346[] = {({ Value t150347 = add(get(S37_68043, NM(83), SITE(101419)), Value(0.5)); add(t150347, Value((e_68047 * 0.62))); }), Value((num(get(S37_68043, NM(108), SITE(101420))) - 0.1)), ({ Obj* t150348 = object(5); copyInto(t150348, ({ const Value t150349 = K_68046; ({ const Value t150350[] = {Value(double(i32(num(({ Value t150351 = get(S37_68043, NM(110), SITE(101421)); add(t150351, Value(e_68047)); }))) & i32(1023.0)))}; invoke(t150349, NM(353), SITE(101422), t150350, uint32_t(1)); }); })); t150348->put(NM(113), TX(866)); t150348->put(NM(538), TX(928)); t150348->put(NM(114), Value((truthy(double(i32(e_68047) & i32(1.0))) ? 1.0 : (-1.0)))); t150348->put(NM(57), (truthy(e_68047) ? TX(623) : ({ 0.0; undefined; }))); Value{t150348}; })}; invoke(t150345, NM(125), SITE(101423), t150346, uint32_t(3)); }); });
} }
(void)({ const Value t150352 = S37_68043; ({ const Value t150353[] = {Value((-1.3)), made(SHAPE(1765), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150352, NM(125), SITE(101424), t150353, uint32_t(3)); }); });
return undefined;
}
// dayOf 72799
Value w11141(const Call& c) { (void)c;     Value K_68164 = c[0]; 
return Value(Jmod(num(({ Value t150724 = get(get(K_68164, NM(119), SITE(101634)), NM(351), SITE(101635)); add(t150724, Value((num(get(get(K_68164, NM(121), SITE(101636)), NM(122), SITE(101637))) / 24.0))); })), 365.0));
}
// X 72802
Value f11144(Value a2_68177, Value x_68169, Value m3_68171, Value dir_68173) { 
return add(x_68169, Value(((num(a2_68177) * num(m3_68171)) * num(dir_68173))));
}
Value w11144(const Call& c) { (void)c; const Value x_68169 = c.fn->held_()[0]; const Value m3_68171 = c.fn->held_()[1]; const Value dir_68173 = c.fn->held_()[2]; return Value(f11144(c[0], x_68169, m3_68171, dir_68173)); }
// stilts 73925
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68573 = c[0]; Value i_68574 = c[1]; Value T4_68575 = c[2]; 
const Value t151548 = T4_68575; needObject(t151548); Value r_68576 = get(t151548, NM(126), SITE(102101)); Value P14_68577 = ({ const Value t151549[] = {K_68573, get(T4_68575, NM(83), SITE(102102)), add(get(T4_68575, NM(8), SITE(102103)), Value(1.0)), get(T4_68575, NM(235), SITE(102104)), get(T4_68575, NM(48), SITE(102105))}; call(G.pen5_2241, undefined, t151549, uint32_t(5)); }); double n3_68578 = (2.0 + double(i32((num(({ const Value t151550[] = {Value(1.0)}; call(r_68576, undefined, t151550, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151551 = 0.9; set(get(K_68573, NM(128), SITE(102106)), NM(162), Value(t151551), SITE(102107)); t151551; });
double a2_68579 = ((-n3_68578) * 6.0);
(void)({ const Value t151552[] = {K_68573, P14_68577, Value((a2_68579 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151553[] = {Value(3.0)}; call(r_68576, undefined, t151553, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68574, NM(106), SITE(102108)))) & i32(3.0)))), ({ const Value t151554 = T4_68575; ({ const Value t151555[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151554, NM(240), SITE(102109), t151555, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151552, uint32_t(6)); });
{ double j_68582 = 0.0;
for (; (j_68582 < n3_68578); (j_68582 = (j_68582 + 1.0))) {
{
double w_68583 = (6.0 + (2.4 * num(({ const Value t151557[] = {Value((10.0 + j_68582))}; call(r_68576, undefined, t151557, uint32_t(1)); }))));
(void)({ double t151559 = a2_68579; double t151560 = (1.8 + (0.7 * num(({ const Value t151558[] = {Value((14.0 + j_68582))}; call(r_68576, undefined, t151558, uint32_t(1)); })))); double t151561 = (30.0 + (j_68582 * 20.0)); f2767(K_68573, P14_68577, t151559, w_68583, t151560, r_68576, t151561, get(T4_68575, NM(240), SITE(102110)), undefined); });
if ((j_68582 == 1.0)) {
(void)({ const Value t151562[] = {K_68573, P14_68577, Value(((a2_68579 + w_68583) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151563[] = {Value(4.0)}; call(r_68576, undefined, t151563, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68574, NM(106), SITE(102111)))) & i32(1.0)))), ({ const Value t151564 = T4_68575; ({ const Value t151565[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151564, NM(240), SITE(102112), t151565, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151562, uint32_t(6)); });
}
(void)(a2_68579 = ({ double t151567 = a2_68579; (t151567 + ((w_68583 + 3.0) + (3.0 * num(({ const Value t151566[] = {Value((18.0 + j_68582))}; call(r_68576, undefined, t151566, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68575, NM(235), SITE(102113)), Value(2.4), 1)) {
{
{ double e_68584 = 0.0;
for (; (e_68584 < 3.0); (e_68584 = (e_68584 + 1.0))) {
(void)({ const Value t151569 = P14_68577; ({ const Value t151570[] = {listed({listed({Value(((((-n3_68578) * 6.0) + 1.0) + (e_68584 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68578) * 6.0) + 0.5) + (e_68584 * 0.9))), Value(0.5), Value(((((-n3_68578) * 6.0) + 1.1) + (e_68584 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68578) * 6.0) + 1.5) + (e_68584 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68578) * 6.0) + 2.0) + (e_68584 * 0.9))), Value(0.5), Value(((((-n3_68578) * 6.0) + 1.5) + (e_68584 * 0.9))), Value(0.0)})}), ({ const Value t151571 = T4_68575; ({ const Value t151572[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151571, NM(240), SITE(102114), t151572, uint32_t(1)); }); })}; invoke(t151569, NM(481), SITE(102115), t151570, uint32_t(2)); }); });
} }
(void)({ const Value t151573[] = {K_68573, P14_68577, Value(a2_68579), Value((a2_68579 + 5.0)), Value(1.9), get(i_68574, NM(106), SITE(102116)), get(T4_68575, NM(240), SITE(102117))}; call(G.washing_2287, undefined, t151573, uint32_t(7)); });
if (less(get(get(K_68573, NM(120), SITE(102118)), NM(103), SITE(102119)), Value(0.4), 0)) {
(void)({ const Value t151574[] = {K_68573, Value(((num(get(i_68574, NM(77), SITE(102120))) - (n3_68578 * 6.0)) - 1.5)), Value((num(get(i_68574, NM(108), SITE(102121))) - 1.0)), Value(Jmod(num(get(i_68574, NM(106), SITE(102122))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2285, undefined, t151574, uint32_t(5)); });
}
}
}
if (less(get(get(K_68573, NM(171), SITE(102123)), NM(203), SITE(102124)), Value(0.01), 1)) {
(void)({ const Value t151575[] = {K_68573, P14_68577, listed({listed({Value((((-n3_68578) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68579 - 6.0)), Value(2.6)})}), G.KEROSENE_2278, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151575, uint32_t(6)); });
}
const Value t151576 = K_68573; needObject(t151576); Value c2_68580 = get(t151576, NM(128), SITE(102125)); Value time_68581 = get(t151576, NM(123), SITE(102126));
if (less(({ const Value t151577[] = {Value(6.0)}; call(r_68576, undefined, t151577, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68585 = 0.0;
for (; (e_68585 < 5.0); (e_68585 = (e_68585 + 1.0))) {
{
Value u_68586 = f58(time_68581, 0.07, e_68585, Value(5.0), undefined);
(void)({ const Value t151583 = ({ const Value t151579 = K_68573; ({ const Value t151580[] = {({ const Value t151581 = K_68573; ({ const Value t151582[] = {get(get(K_68573, NM(171), SITE(102127)), NM(274), SITE(102128)), get(get(K_68573, NM(171), SITE(102129)), NM(48), SITE(102130)), Value(0.3)}; invoke(t151581, NM(234), SITE(102131), t151582, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68586))))}; invoke(t151579, NM(233), SITE(102132), t151580, uint32_t(2)); }); }); set(c2_68580, NM(25), t151583, SITE(102133)); t151583; });
(void)({ const Value t151584 = c2_68580; invoke(t151584, NM(159), SITE(102134), nullptr, uint32_t(0)); });
(void)({ const Value t151585 = c2_68580; ({ const Value t151586[] = {({ const Value t151587 = P14_68577; ({ const Value t151588[] = {Value(((((-n3_68578) * 6.0) + 5.0) + (num(u_68586) * 5.0)))}; invoke(t151587, NM(83), SITE(102135), t151588, uint32_t(1)); }); }), ({ const Value t151589 = P14_68577; ({ const Value t151590[] = {Value((5.6 + (num(u_68586) * 7.0)))}; invoke(t151589, NM(241), SITE(102136), t151590, uint32_t(1)); }); }), Value(({ double t151591 = (0.4 + (num(u_68586) * 1.7)); (t151591 * num(get(T4_68575, NM(235), SITE(102137)))); })), Value(0.0), Value(G.TAU39_2230)}; invoke(t151585, NM(175), SITE(102138), t151586, uint32_t(5)); }); });
(void)({ const Value t151592 = c2_68580; invoke(t151592, NM(161), SITE(102139), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// scoot 74515
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_68994 = c[0]; Value X_68995 = c[1]; Value z_68996 = c[2]; Value k_68997 = c[3]; Value t152947 = c[4]; if (t152947.undef()) t152947 = Value(1.0); Value dir_68998 = t152947; 
return ({ const Value t152948 = K_68994; ({ const Value t152949[] = {made(SHAPE(434), {TX(1160), X_68995, dir_68998, Value(0.0), Value(1.84), ({ Value t152950 = G.BIKES_2295; element(t152950, Jmod(num(k_68997), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68996, (less(z_68996, Value(52.0), 0) ? get(get(K_68994, NM(119), SITE(102995)), NM(40), SITE(102996)) : Value(function(w11253, "", 1, {K_68994, z_68996}, 2)))}; invoke(t152948, NM(1476), SITE(102997), t152949, uint32_t(3)); }); });
}
// ducks 74738
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69173 = c[0]; Value q2_69174 = c[1]; Value T4_69175 = c[2]; 
double n3_69176 = 22.0; double u_69177 = (Jmod(({ double t153448 = (num(get(K_69173, NM(123), SITE(103341))) * 0.35); (t153448 + (30.0 * num(({ const Value t153446 = T4_69175; ({ const Value t153447[] = {Value(2.0)}; invoke(t153446, NM(126), SITE(103342), t153447, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69178 = (less(({ const Value t153449 = T4_69175; ({ const Value t153450[] = {Value(1.0)}; invoke(t153449, NM(126), SITE(103343), t153450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69179 = add(get(q2_69174, NM(77), SITE(103344)), Value((dir_69178 * (u_69177 - 7.0)))); const Value t153452 = listOf(({ const Value t153451[] = {K_69173, X_69179, get(q2_69174, NM(108), SITE(103345))}; call(G.foot4_2283, undefined, t153451, uint32_t(3)); })); Value x_69180 = element(t153452, 0.0); Value y_69181 = element(t153452, 1.0); Value m3_69182 = element(t153452, 2.0);
{ double j_69183 = 0.0;
for (; (j_69183 < n3_69176); (j_69183 = (j_69183 + 1.0))) {
(void)({ const Value t153454 = K_69173; ({ const Value t153455[] = {TX(1030), ({ Value t153458 = get(q2_69174, NM(77), SITE(103346)); add(t153458, Value((dir_69178 * (u_69177 + ((num(({ const Value t153456 = T4_69175; ({ const Value t153457[] = {Value((3.0 + j_69183))}; invoke(t153456, NM(126), SITE(103347), t153457, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153460 = get(q2_69174, NM(108), SITE(103348)); (num(t153460) - (1.6 * num(({ const Value t153459[] = {get(q2_69174, NM(110), SITE(103349)), Value(j_69183), Value(7.0)}; call(G.hash_226, undefined, t153459, uint32_t(3)); })))); })), made(SHAPE(1608), {Value(dir_69178), Value(({ double t153461 = (num(get(K_69173, NM(123), SITE(103350))) * 7.0); (t153461 + (j_69183 * 1.7)); })), (truthy(Jmod(j_69183, 4.0)) ? TX(8065) : TX(8066))})}; invoke(t153454, NM(946), SITE(103351), t153455, uint32_t(4)); }); });
} }
(void)({ const Value t153462[] = {K_69173, X_69179, get(q2_69174, NM(108), SITE(103352)), get(q2_69174, NM(110), SITE(103353)), made(SHAPE(1776), {Value((num(get(K_69173, NM(123), SITE(103354))) * 2.6)), Value(dir_69178), Value(0.85)})}; call(G.farmer_2285, undefined, t153462, uint32_t(5)); });
(void)({ const Value t153464 = ({ const Value t153463[] = {K_69173, x_69180, y_69181, m3_69182, get(T4_69175, NM(239), SITE(103355)), Value(dir_69178)}; call(G.pen5_2241, undefined, t153463, uint32_t(6)); }); ({ const Value t153465[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69173, NM(123), SITE(103356))) * 2.0)))))})})}), get(T4_69175, NM(239), SITE(103357)), Value(1.0)}; invoke(t153464, NM(246), SITE(103358), t153465, uint32_t(3)); }); });
return undefined;
}
// silk 75742
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69554 = c[0]; Value P14_69555 = c[1]; Value a2_69556 = c[2]; Value b_69557 = c[3]; Value q2_69558 = c[4]; Value t154403 = c[5]; if (t154403.undef()) t154403 = Value(0.3); Value s2_69559 = t154403; 
const Value t154404 = K_69554; needObject(t154404); Value c2_69560 = get(t154404, NM(128), SITE(104016)); Value x_69561 = ({ const Value t154405 = P14_69555; ({ const Value t154406[] = {a2_69556}; invoke(t154405, NM(83), SITE(104017), t154406, uint32_t(1)); }); }); Value y_69562 = ({ Value t154410 = ({ const Value t154407 = P14_69555; ({ const Value t154408[] = {b_69557}; invoke(t154407, NM(241), SITE(104018), t154408, uint32_t(1)); }); }); add(t154410, Value((0.5 * std::sin(({ double t154409 = (num(get(K_69554, NM(123), SITE(104019))) * 1.3); (t154409 + (num(a2_69556) * 2.0)); }))))); }); Value n3_69563 = get(get(K_69554, NM(171), SITE(104020)), NM(203), SITE(104021));
if (less(n3_69563, Value(0.02), 1)) {
(void)({ const Value t154411[] = {K_69554, x_69561, y_69562, Value((1.3 * num(get(P14_69555, NM(235), SITE(104022))))), q2_69558, Value((0.4 * num(n3_69563)))}; call(G.glow2_2242, undefined, t154411, uint32_t(6)); });
}
(void)({ const Value t154412 = c2_69560; invoke(t154412, NM(159), SITE(104023), nullptr, uint32_t(0)); });
(void)({ const Value t154413 = c2_69560; ({ const Value t154414[] = {x_69561, y_69562, Value(({ double t154415 = (num(s2_69559) * 0.82); (t154415 * num(get(P14_69555, NM(235), SITE(104024)))); })), Value((num(s2_69559) * num(get(P14_69555, NM(235), SITE(104025))))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t154413, NM(160), SITE(104026), t154414, uint32_t(7)); }); });
(void)({ const Value t154424 = ({ const Value t154416 = K_69554; ({ const Value t154417[] = {({ const Value t154418 = K_69554; ({ const Value t154419[] = {({ const Value t154420 = get(K_69554, NM(171), SITE(104027)); ({ const Value t154421[] = {q2_69558}; invoke(t154420, NM(267), SITE(104028), t154421, uint32_t(1)); }); }), ({ const Value t154422 = K_69554; ({ const Value t154423[] = {q2_69558, G.WHITE13_2308, Value(0.25)}; invoke(t154422, NM(234), SITE(104029), t154423, uint32_t(3)); }); }), n3_69563}; invoke(t154418, NM(234), SITE(104030), t154419, uint32_t(3)); }); }), Value(0.96)}; invoke(t154416, NM(233), SITE(104031), t154417, uint32_t(2)); }); }); set(c2_69560, NM(25), t154424, SITE(104032)); t154424; });
(void)({ const Value t154425 = c2_69560; invoke(t154425, NM(161), SITE(104033), nullptr, uint32_t(0)); });
if (less(get(P14_69555, NM(235), SITE(104034)), Value(5.0), 1)) {
{
(void)({ const Value t154426 = get(P14_69555, NM(239), SITE(104035)); set(c2_69560, NM(158), t154426, SITE(104036)); t154426; });
(void)({ const Value t154427 = c2_69560; invoke(t154427, NM(163), SITE(104037), nullptr, uint32_t(0)); });
(void)({ const Value t154428 = P14_69555; ({ const Value t154429[] = {listed({listed({listed({a2_69556, Value((num(b_69557) - num(s2_69559)))}), listed({a2_69556, Value(((num(b_69557) - num(s2_69559)) - 0.28))})})}), ({ const Value t154430 = K_69554; ({ const Value t154431[] = {({ const Value t154432 = get(K_69554, NM(171), SITE(104038)); ({ const Value t154433[] = {q2_69558}; invoke(t154432, NM(267), SITE(104039), t154433, uint32_t(1)); }); })}; invoke(t154430, NM(233), SITE(104040), t154431, uint32_t(1)); }); }), Value(0.8)}; invoke(t154428, NM(246), SITE(104041), t154429, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76258
Value w11345(const Call& c) { (void)c;   const double a2_69700 = num(c.fn->held_()[0]);  Value q2_69701 = c[0]; 
return listed({listed({add(Value(a2_69700), q2_69701), Value(3.9)}), listed({add(Value(a2_69700), q2_69701), Value(5.6)})});
}
// monkeybridge 76758
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70074 = c[0]; Value i_70075 = c[1]; Value T4_70076 = c[2]; 
const Value t156093 = T4_70076; needObject(t156093); Value r_70077 = get(t156093, NM(126), SITE(104993)); Value y_70078 = add(({ const Value t156094 = K_70074; ({ const Value t156095[] = {Value(3.0), get(i_70075, NM(108), SITE(104994))}; invoke(t156094, NM(297), SITE(104995), t156095, uint32_t(2)); }); }), Value(1.0)); Value P14_70079 = ({ const Value t156096[] = {K_70074, get(T4_70076, NM(83), SITE(104996)), y_70078, get(T4_70076, NM(235), SITE(104997)), get(T4_70076, NM(48), SITE(104998))}; call(G.pen5_2241, undefined, t156096, uint32_t(5)); }); const Value t156097 = K_70074; needObject(t156097); Value c2_70080 = get(t156097, NM(128), SITE(104999));
(void)({ const double t156098 = 0.9; set(c2_70080, NM(162), Value(t156098), SITE(105000)); t156098; });

for (Walk t156099(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156099.next();) { Value a2_70091 = t156099.now();
(void)f11391(add(a2_70091, Value((2.0 * num(({ const Value t156100[] = {Value(double(i32(std::fabs(num(a2_70091))) | i32(0.0)))}; call(r_70077, undefined, t156100, uint32_t(1)); }))))), i_70075, P14_70079, T4_70076);
}
for (Walk t156101(listed({Value((-12.4)), Value(12.2)})); t156101.next();) { Value a2_70092 = t156101.now();
(void)f11391(a2_70092, i_70075, P14_70079, T4_70076);
}
Value wood4_70082 = ({ const Value t156102 = T4_70076; ({ const Value t156103[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156102, NM(240), SITE(105001), t156103, uint32_t(1)); }); }); Value l_70083 = Value(array());
{ double e_70093 = 0.0;
for (; (e_70093 <= 10.0); (e_70093 = (e_70093 + 1.0))) {
(void)({ const Value t156105 = l_70083; ({ const Value t156106[] = {listed({Value(((-11.0) + (e_70093 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70093 / 10.0) * M_PI)))))})}; invoke(t156105, NM(2), SITE(105002), t156106, uint32_t(1)); }); });
} }
(void)({ const Value t156107 = P14_70079; ({ const Value t156108[] = {listed({l_70083}), wood4_70082, Value(Jmax(1.3, (0.22 * num(get(T4_70076, NM(235), SITE(105003))))))}; invoke(t156107, NM(246), SITE(105004), t156108, uint32_t(3)); }); });
(void)({ const Value t156109 = P14_70079; ({ const Value t156110[] = {({ Arr* t156111 = array(2); t156111->push(({ const Value t156112 = l_70083; ({ const Value t156113[] = {Value(function(w11393, "", 1, {}, 2))}; invoke(t156112, NM(16), SITE(105005), t156113, uint32_t(1)); }); })); spread(t156111, ({ const Value t156114 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156115[] = {Value(function(w11394, "", 1, {l_70083}, 2))}; invoke(t156114, NM(472), SITE(105006), t156115, uint32_t(1)); }); })); Value{t156111}; }), wood4_70082, Value(Jmax(1.0, (0.1 * num(get(T4_70076, NM(235), SITE(105007))))))}; invoke(t156109, NM(246), SITE(105008), t156110, uint32_t(3)); }); });
if ((less(get(get(K_70074, NM(171), SITE(105009)), NM(203), SITE(105010)), Value(0.75), 0) && less(get(T4_70076, NM(235), SITE(105011)), Value(1.6), 1))) {
{
double u_70097 = (0.5 + (0.42 * std::sin((num(get(K_70074, NM(123), SITE(105012))) * 0.12)))); double a2_70098 = ((-11.0) + (22.0 * u_70097)); double b_70099 = (1.4 + (2.0 * std::sin((u_70097 * M_PI)))); Value Q2_70100 = ({ const Value t156116[] = {K_70074, ({ const Value t156117 = P14_70079; ({ const Value t156118[] = {Value(a2_70098)}; invoke(t156117, NM(83), SITE(105013), t156118, uint32_t(1)); }); }), ({ const Value t156119 = P14_70079; ({ const Value t156120[] = {Value(b_70099)}; invoke(t156119, NM(241), SITE(105014), t156120, uint32_t(1)); }); }), get(T4_70076, NM(235), SITE(105015)), get(T4_70076, NM(48), SITE(105016)), Value(((std::cos((num(get(K_70074, NM(123), SITE(105017))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156116, uint32_t(6)); }); double s2_70101 = (std::sin((num(get(K_70074, NM(123), SITE(105018))) * 3.0)) * 0.2);
(void)({ const Value t156121 = Q2_70100; ({ const Value t156122[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70101), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70101)), Value(0.0)})})}), ({ const Value t156123 = T4_70076; ({ const Value t156124[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156123, NM(240), SITE(105019), t156124, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70076, NM(235), SITE(105020))))))}; invoke(t156121, NM(246), SITE(105021), t156122, uint32_t(3)); }); });
(void)({ const Value t156125 = Q2_70100; ({ const Value t156126[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156127 = T4_70076; ({ const Value t156128[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156127, NM(240), SITE(105022), t156128, uint32_t(1)); }); })}; invoke(t156125, NM(245), SITE(105023), t156126, uint32_t(2)); }); });
(void)({ const Value t156129[] = {K_70074, ({ const Value t156130 = Q2_70100; ({ const Value t156131[] = {Value(0.0)}; invoke(t156130, NM(83), SITE(105024), t156131, uint32_t(1)); }); }), ({ const Value t156132 = Q2_70100; ({ const Value t156133[] = {Value(0.0)}; invoke(t156132, NM(241), SITE(105025), t156133, uint32_t(1)); }); }), get(T4_70076, NM(235), SITE(105026)), Value(1.66), Value(0.27), get(i_70075, NM(108), SITE(105027))}; call(G.cone4_2282, undefined, t156129, uint32_t(7)); });
}
}
(void)({ const Value t156134[] = {K_70074, P14_70079, Value((2.0 + (3.0 * std::sin((num(get(K_70074, NM(123), SITE(105028))) * 0.06))))), Value(5.0), ({ const Value t156135 = T4_70076; ({ const Value t156136[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156135, NM(240), SITE(105029), t156136, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t156134, uint32_t(5)); });
if (less(get(get(K_70074, NM(171), SITE(105030)), NM(203), SITE(105031)), Value(0.01), 1)) {
(void)({ const Value t156137[] = {K_70074, P14_70079, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2278, Value(0.8), Value(2.4)}; call(G.lampRow_2292, undefined, t156137, uint32_t(6)); });
}
return undefined;
}
// function 76986
Value w11407(const Call& c) { (void)c;     Value __70240 = c[0]; Value e_70241 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70241) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70241) * 0.58)))})});
}
// dry 78711
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71315 = c[0]; 
return Value((0.34 * (num(({ const Value t159383[] = {d_71315}; call(G.green2_2384, undefined, t159383, uint32_t(1)); })) - 0.72)));
}
// species 79507
Value w11599(const Call& c) { (void)c;     Value r_71341 = c[0]; Value d_71342 = c[1]; 
return (less(r_71341, Value(0.34), 0) ? listed({TX(8126), Value(9.0), Value(17.0)}) : (less(r_71341, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71341, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71341, Value((0.92 - (num(d_71342) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7988), Value(1.6), Value(3.4)})))));
}
// seller2 79968
Value w11616(const Call& c) { (void)c;     Value S37_71370 = c[0]; Value t159421 = c[1]; if (t159421.undef()) t159421 = Value(0.0); Value x_71371 = t159421; Value t159422 = c[2]; if (t159422.undef()) t159422 = Value(0.0); Value e_71372 = t159422; 
return ({ const Value t159423 = S37_71370; ({ const Value t159424[] = {Value(function(w11617, "", 0, {S37_71370, x_71371, e_71372}, 2))}; invoke(t159423, NM(1034), SITE(106980), t159424, uint32_t(1)); }); });
}
// species 80661
Value w11710(const Call& c) { (void)c;     Value r_71708 = c[0]; 
return (less(r_71708, Value(0.44), 0) ? listed({TX(8154), Value(13.0), Value(25.0)}) : (less(r_71708, Value(0.6), 0) ? listed({TX(8155), Value(11.0), Value(18.0)}) : (less(r_71708, Value(0.74), 0) ? listed({TX(8153), Value(8.0), Value(14.0)}) : (less(r_71708, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71708, Value(0.94), 0) ? listed({TX(7517), Value(8.0), Value(14.0)}) : listed({TX(8156), Value(1.2), Value(2.6)}))))));
}
// seaoats 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71875 = c[0]; 
Value m3_71876 = Value(array());
{ double i_71877 = 0.0;
for (; (i_71877 < 9.0); (i_71877 = (i_71877 + 1.0))) {
{
double a2_71878 = ({ double t160527 = ((-0.6) + ((1.2 * i_71877) / 8.0)); (t160527 + (0.1 * (num(({ const Value t160526[] = {s2_71875, Value(i_71877)}; call(G.hash_226, undefined, t160526, uint32_t(2)); })) - 0.5))); }); double L3_71879 = (0.5 + (0.2 * num(({ const Value t160528[] = {s2_71875, Value(i_71877), Value(2.0)}; call(G.hash_226, undefined, t160528, uint32_t(3)); })))); double x_71880 = (std::sin(a2_71878) * L3_71879); double y_71881 = (std::cos(a2_71878) * L3_71879);
(void)({ const Value t160529 = m3_71876; ({ const Value t160530[] = {listed({listed({Value(((a2_71878 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71880 * 0.55) - 0.006)), Value((y_71881 * 0.7))}), listed({Value((x_71880 * 1.3)), Value((y_71881 * 0.86))}), listed({Value(((x_71880 * 0.55) + 0.01)), Value((y_71881 * 0.68))}), listed({Value(((a2_71878 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160529, NM(2), SITE(107591), t160530, uint32_t(1)); }); });
if (truthy(Jmod(i_71877, 2.0))) {
{
double h4_71882 = (0.78 + (0.2 * num(({ const Value t160531[] = {s2_71875, Value(i_71877), Value(4.0)}; call(G.hash_226, undefined, t160531, uint32_t(3)); })))); double q2_71883 = (a2_71878 * 0.5);
(void)({ const Value t160532 = m3_71876; ({ const Value t160533[] = {({ const Value t160534[] = {Value((a2_71878 * 0.05)), Value(0.0), Value((q2_71883 * 0.9)), Value(h4_71882), Value(0.004)}; call(G.stick3_2252, undefined, t160534, uint32_t(5)); }), ({ const Value t160535[] = {Value(({ double t160536 = (num(s2_71875) * 3.0); (t160536 + i_71877); })), Value(((q2_71883 * 0.9) + 0.05)), Value((h4_71882 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t160535, uint32_t(7)); })}; invoke(t160532, NM(2), SITE(107592), t160533, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160537[] = {m3_71876}; call(G.many3_2251, undefined, t160537, uint32_t(1)); });
}
// shrimpers 82293
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72240 = c[0]; Value i_72241 = c[1]; Value T4_72242 = c[2]; 
const Value t161598 = K_72240; needObject(t161598); Value time_72243 = get(t161598, NM(123), SITE(108195));
{ double j_72244 = 0.0;
for (; (j_72244 < 3.0); (j_72244 = (j_72244 + 1.0))) {
{
double z_72245 = ({ Value t161600 = get(i_72241, NM(108), SITE(108196)); (num(t161600) * (1.0 + (0.14 * j_72244))); }); Value P14_72246 = ({ const Value t161601[] = {K_72240, i_72241, T4_72242, Value(z_72245), ({ const Value t161602 = K_72240; ({ const Value t161603[] = {Value(({ double t161606 = (num(({ Value t161604 = get(i_72241, NM(77), SITE(108197)); add(t161604, Value((j_72244 * 34.0))); })) - 30.0); (t161606 + (6.0 * std::sin(({ double t161605 = (num(time_72243) * 0.03); (t161605 + j_72244); })))); })), Value(z_72245)}; invoke(t161602, NM(296), SITE(108198), t161603, uint32_t(2)); }); })}; call(G.float_2481, undefined, t161601, uint32_t(5)); }); double b_72247 = (0.2 * std::sin(({ double t161607 = (num(time_72243) * 0.8); (t161607 + (j_72244 * 2.0)); })));
Value Q2_72248 = ({ const Value t161608[] = {K_72240, ({ const Value t161609 = P14_72246; ({ const Value t161610[] = {Value(0.0)}; invoke(t161609, NM(83), SITE(108199), t161610, uint32_t(1)); }); }), ({ const Value t161611 = P14_72246; ({ const Value t161612[] = {Value(b_72247)}; invoke(t161611, NM(241), SITE(108200), t161612, uint32_t(1)); }); }), get(P14_72246, NM(235), SITE(108201)), get(P14_72246, NM(239), SITE(108202))}; call(G.pen5_2241, undefined, t161608, uint32_t(5)); });
(void)({ const Value t161613 = Q2_72248; ({ const Value t161614[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161615 = T4_72242; ({ const Value t161616[] = {({ Value t161617 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161617, j_72244); })}; invoke(t161615, NM(240), SITE(108203), t161616, uint32_t(1)); }); })}; invoke(t161613, NM(481), SITE(108204), t161614, uint32_t(2)); }); });
(void)({ const Value t161618 = Q2_72248; ({ const Value t161619[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161620 = T4_72242; ({ const Value t161621[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161620, NM(240), SITE(108205), t161621, uint32_t(1)); }); })}; invoke(t161618, NM(82), SITE(108206), t161619, uint32_t(5)); }); });
(void)({ const Value t161622 = Q2_72248; ({ const Value t161623[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161624[] = {K_72240, ({ const Value t161625 = T4_72242; ({ const Value t161626[] = {Value(j_72244)}; invoke(t161625, NM(126), SITE(108207), t161626, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t161624, uint32_t(2)); }), Value(false)}; invoke(t161622, NM(82), SITE(108208), t161623, uint32_t(6)); }); });
(void)({ const Value t161627 = Q2_72248; ({ const Value t161628[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161629 = K_72240; ({ const Value t161630[] = {get(K_72240, NM(48), SITE(108209)), Value(0.75)}; invoke(t161629, NM(233), SITE(108210), t161630, uint32_t(2)); }); }), Value(0.9)}; invoke(t161627, NM(246), SITE(108211), t161628, uint32_t(3)); }); });
(void)({ const Value t161631 = Q2_72248; ({ const Value t161632[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161633 = T4_72242; ({ const Value t161634[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161633, NM(240), SITE(108212), t161634, uint32_t(1)); }); }), Value(false)}; invoke(t161631, NM(245), SITE(108213), t161632, uint32_t(3)); }); });
(void)({ const Value t161635[] = {K_72240, Q2_72248, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161635, uint32_t(4)); });
}
} }
return undefined;
}
// volley 82812
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72560 = c[0]; Value q2_72561 = c[1]; Value T4_72562 = c[2]; 
Value P14_72563 = ({ const Value t162805[] = {K_72560, T4_72562}; call(G.small6_2480, undefined, t162805, uint32_t(2)); }); Value t_72564 = get(K_72560, NM(123), SITE(108901)); double u_72565 = Jmod((num(t_72564) * 0.55), 1.0); double side7_72566 = double(i32(std::floor((num(t_72564) * 0.55))) & i32(1.0)); Value x_72567 = ({ const Value t162806[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72566) ? (1.0 - u_72565) : u_72565))}; call(G.mix3_223, undefined, t162806, uint32_t(3)); }); double y_72568 = (2.0 + (((5.4 * u_72565) * (1.0 - u_72565)) * 1.6));
(void)({ const Value t162807 = P14_72563; ({ const Value t162808[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162809 = T4_72562; ({ const Value t162810[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162809, NM(161), SITE(108902), t162810, uint32_t(1)); }); }), Value(1.4)}; invoke(t162807, NM(246), SITE(108903), t162808, uint32_t(3)); }); });
(void)({ const Value t162811 = P14_72563; ({ const Value t162812[] = {({ Arr* t162813 = array(2); spread(t162813, ({ const Value t162814 = global(NM(154), SITE(108904)); ({ const Value t162815[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11850, "", 2, {}, 2))}; invoke(t162814, NM(100), SITE(108905), t162815, uint32_t(2)); }); })); spread(t162813, ({ const Value t162816 = global(NM(154), SITE(108906)); ({ const Value t162817[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11851, "", 2, {}, 2))}; invoke(t162816, NM(100), SITE(108907), t162817, uint32_t(2)); }); })); Value{t162813}; }), ({ const Value t162818 = T4_72562; ({ const Value t162819[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162818, NM(161), SITE(108908), t162819, uint32_t(1)); }); }), Value(0.7)}; invoke(t162811, NM(246), SITE(108909), t162812, uint32_t(3)); }); });
(void)({ const Value t162820 = P14_72563; ({ const Value t162821[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162822 = T4_72562; ({ const Value t162823[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162822, NM(161), SITE(108910), t162823, uint32_t(1)); }); }), Value(1.6)}; invoke(t162820, NM(246), SITE(108911), t162821, uint32_t(3)); }); });
for (Walk t162824(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162824.next();) { const Value t162825 = listOf(t162824.now()); Value a2_72573 = element(t162825, 0.0); Value d_72574 = element(t162825, 1.0);
{
bool hot3_72575 = (std::fabs((num(a2_72573) - num(x_72567))) < 1.6);
(void)({ const Value t162826[] = {K_72560, ({ Value t162827 = add(get(q2_72561, NM(77), SITE(108912)), a2_72573); add(t162827, Value((0.3 * std::sin(num(add(Value((num(t_72564) * 1.3)), a2_72573)))))); }), get(q2_72561, NM(108), SITE(108913)), Value(({ double t162828 = (double(i32((num(a2_72573) * 10.0)) | i32(0.0)) + 80.0); (t162828 + double(i32(num(get(q2_72561, NM(110), SITE(108914)))) & i32(7.0))); })), made(SHAPE(1810), {d_72574, TX(61), (hot3_72575 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72565)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2486, undefined, t162826, uint32_t(5)); });
}
}
(void)({ const Value t162829 = P14_72563; ({ const Value t162830[] = {x_72567, Value(y_72568), Value(0.15), ({ const Value t162831 = T4_72562; ({ const Value t162832[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162831, NM(161), SITE(108915), t162832, uint32_t(1)); }); })}; invoke(t162829, NM(231), SITE(108916), t162830, uint32_t(4)); }); });
return undefined;
}
// edge5 84939
Value f12010(double k_73622, double e_73623, Value sd_73607, Value i_73597, double zn_73606, double zf_73605) { Globals& G = *now_; 
double g2_73624 = ((e_73623 / 48.0) * G.TAU43_2534); double q2_73625 = (k_73622 * (1.0 + (0.12 * num(({ const Value t165884[] = {sd_73607, Value((1780.0 + double(i32(num(get(i_73597, NM(106), SITE(110772)))) & i32(63.0)))), Value((((std::cos(g2_73624) * 1.6) + 5.0) + std::sin(g2_73624)))}; call(G.noise_227, undefined, t165884, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73624) * 46.0) * q2_73625)), ({ const Value t165885[] = {Value(zn_73606), Value(zf_73605), ({ const Value t165886[] = {Value((0.5 + ((0.5 * std::sin(g2_73624)) * q2_73625))), Value((-0.03)), Value(1.05)}; call(G.clamp4_222, undefined, t165886, uint32_t(3)); })}; call(G.mix3_223, undefined, t165885, uint32_t(3)); })});
}
// harvesters 85237
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_73843 = c[0]; Value i_73844 = c[1]; Value T4_73845 = c[2]; 
Value P14_73846 = ({ const Value t166529[] = {K_73843, T4_73845}; call(G.P04_2543, undefined, t166529, uint32_t(2)); }); const Value t166530 = T4_73845; needObject(t166530); Value mat5_73847 = get(t166530, NM(240), SITE(111097)); Value r_73848 = get(t166530, NM(126), SITE(111098));
(void)({ const Value t166531 = P14_73846; ({ const Value t166532[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166533[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73847, undefined, t166533, uint32_t(1)); })}; invoke(t166531, NM(82), SITE(111099), t166532, uint32_t(5)); }); });
(void)({ const Value t166534 = P14_73846; ({ const Value t166535[] = {listed({({ const Value t166536 = global(NM(154), SITE(111100)); ({ const Value t166537[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12041, "", 2, {}, 2))}; invoke(t166536, NM(100), SITE(111101), t166537, uint32_t(2)); }); })}), ({ const Value t166538[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73847, undefined, t166538, uint32_t(1)); }), Value(1.4)}; invoke(t166534, NM(246), SITE(111102), t166535, uint32_t(3)); }); });
(void)({ const Value t166539 = P14_73846; ({ const Value t166540[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166541[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73847, undefined, t166541, uint32_t(1)); }), Value(false)}; invoke(t166539, NM(245), SITE(111103), t166540, uint32_t(3)); }); });
double u_73849 = (8.0 + (5.0 * std::sin((num(get(K_73843, NM(123), SITE(111104))) * 0.05))));
(void)({ const Value t166542 = P14_73846; ({ const Value t166543[] = {Value((u_73849 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166544[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73847, undefined, t166544, uint32_t(1)); })}; invoke(t166542, NM(82), SITE(111105), t166543, uint32_t(5)); }); });
(void)({ const Value t166545 = P14_73846; ({ const Value t166546[] = {Value((u_73849 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166547[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73847, undefined, t166547, uint32_t(1)); })}; invoke(t166545, NM(82), SITE(111106), t166546, uint32_t(5)); }); });
(void)({ const Value t166548 = P14_73846; ({ const Value t166549[] = {Value((u_73849 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166550[] = {K_73843, Value(0.3)}; call(G.glass_2551, undefined, t166550, uint32_t(2)); })}; invoke(t166548, NM(82), SITE(111107), t166549, uint32_t(5)); }); });
(void)({ const Value t166551 = P14_73846; ({ const Value t166552[] = {listed({listed({Value((u_73849 + 4.0)), Value(0.6)}), listed({Value((u_73849 + 6.6)), Value(0.1)}), listed({Value((u_73849 + 6.2)), Value(2.6)}), listed({Value((u_73849 + 4.0)), Value(3.2)})}), ({ const Value t166553[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73847, undefined, t166553, uint32_t(1)); })}; invoke(t166551, NM(245), SITE(111108), t166552, uint32_t(2)); }); });
(void)({ const Value t166554 = P14_73846; ({ const Value t166555[] = {listed({listed({listed({Value((u_73849 - 3.6)), Value(3.0)}), listed({Value((u_73849 - 9.0)), Value(5.4)})})}), ({ const Value t166556[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73847, undefined, t166556, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73846, NM(235), SITE(111109))))))}; invoke(t166554, NM(246), SITE(111110), t166555, uint32_t(3)); }); });
(void)({ const Value t166557 = P14_73846; ({ const Value t166558[] = {Value((u_73849 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166559[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73847, undefined, t166559, uint32_t(1)); })}; invoke(t166557, NM(82), SITE(111111), t166558, uint32_t(5)); }); });
Value s2_73850 = ({ const bool t166562 = less(({ const Value t166560[] = {K_73843}; call(G.season2_2547, undefined, t166560, uint32_t(1)); }), Value(0.2), 1); !t166562 ? Value(t166562) : ({ const Value t166561[] = {K_73843}; call(G.day13_2548, undefined, t166561, uint32_t(1)); }); });
for (Walk t166563(listed({listed({Value((u_73849 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73849 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166563.next();) { const Value t166564 = listOf(t166563.now()); Value a2_73853 = element(t166564, 0.0); Value q2_73854 = element(t166564, 1.0);
{
(void)({ const Value t166565 = P14_73846; ({ const Value t166566[] = {Value((num(a2_73853) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166567[] = {q2_73854}; call(mat5_73847, undefined, t166567, uint32_t(1)); })}; invoke(t166565, NM(82), SITE(111112), t166566, uint32_t(5)); }); });
(void)({ const Value t166568 = P14_73846; ({ const Value t166569[] = {listed({listed({Value((num(a2_73853) - 3.8)), Value(3.5)}), listed({a2_73853, Value(4.4)}), listed({add(a2_73853, Value(3.8)), Value(3.5)})}), ({ const Value t166570[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73847, undefined, t166570, uint32_t(1)); })}; invoke(t166568, NM(245), SITE(111113), t166569, uint32_t(2)); }); });
for (Walk t166571(listed({Value((-2.0)), Value(2.0)})); t166571.next();) { Value x_73855 = t166571.now();
(void)({ const Value t166572 = P14_73846; ({ const Value t166573[] = {add(a2_73853, x_73855), Value(0.8), Value(0.8), ({ const Value t166574[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73847, undefined, t166574, uint32_t(1)); })}; invoke(t166572, NM(231), SITE(111114), t166573, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73850)) {
{
{ double e_73856 = 0.0;
for (; (e_73856 < 8.0); (e_73856 = (e_73856 + 1.0))) {
{
Value v_73857 = ({ Value t166576 = get(K_73843, NM(123), SITE(111115)); f58(t166576, 1.6, e_73856, Value(8.0), undefined); });
(void)({ const Value t166577 = P14_73846; ({ const Value t166578[] = {Value(((u_73849 - 9.0) - (num(v_73857) * 2.0))), Value((5.4 - ((num(v_73857) * num(v_73857)) * 1.6))), Value(0.12), ({ const Value t166579[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73847, undefined, t166579, uint32_t(1)); }), Value(false)}; invoke(t166577, NM(231), SITE(111116), t166578, uint32_t(5)); }); });
}
} }
{ double e_73858 = 0.0;
for (; (e_73858 < 4.0); (e_73858 = (e_73858 + 1.0))) {
(void)({ Value t166590 = get(K_73843, NM(128), SITE(111117)); Value t166591 = ({ const Value t166581 = P14_73846; ({ const Value t166582[] = {Value(((u_73849 + 2.0) - (e_73858 * 3.0)))}; invoke(t166581, NM(83), SITE(111118), t166582, uint32_t(1)); }); }); Value t166592 = ({ const Value t166583 = P14_73846; ({ const Value t166584[] = {Value((1.6 + (e_73858 * 0.4)))}; invoke(t166583, NM(241), SITE(111119), t166584, uint32_t(1)); }); }); double t166593 = ({ double t166585 = (1.4 + (0.5 * e_73858)); (t166585 * num(get(P14_73846, NM(235), SITE(111120)))); }); Value t166594 = ({ const Value t166586 = K_73843; ({ const Value t166587[] = {({ const Value t166588 = get(K_73843, NM(171), SITE(111121)); ({ const Value t166589[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166588, NM(267), SITE(111122), t166589, uint32_t(1)); }); }), get(get(K_73843, NM(171), SITE(111123)), NM(274), SITE(111124)), Value(0.3)}; invoke(t166586, NM(234), SITE(111125), t166587, uint32_t(3)); }); }); f66(t166590, t166591, t166592, t166593, t166594, Value(0.16), Value(e_73858)); });
} }
}
}
{ double e_73859 = 0.0;
for (; (e_73859 < 7.0); (e_73859 = (e_73859 + 1.0))) {
(void)({ const Value t166596 = K_73843; ({ const Value t166597[] = {TX(8058), Value(({ double t166600 = ({ double t166598 = (num(get(i_73844, NM(77), SITE(111126))) - 30.0); (t166598 + (e_73859 * 4.4)); }); (t166600 + (2.0 * num(({ const Value t166599[] = {Value(e_73859)}; call(r_73848, undefined, t166599, uint32_t(1)); })))); })), Value(({ Value t166602 = get(i_73844, NM(108), SITE(111127)); (num(t166602) - (2.0 * num(({ const Value t166601[] = {Value((e_73859 + 9.0))}; call(r_73848, undefined, t166601, uint32_t(1)); })))); })), made(SHAPE(1625), {Value((less(({ const Value t166603[] = {Value((e_73859 + 20.0))}; call(r_73848, undefined, t166603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8324)})}; invoke(t166596, NM(946), SITE(111128), t166597, uint32_t(4)); }); });
} }
(void)({ const Value t166604 = K_73843; ({ const Value t166605[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73844, NM(77), SITE(111129)), Value(u_73849))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73850))}), Value((num(get(i_73844, NM(108), SITE(111130))) - 1.0)), Value(function(w12042, "", 1, {K_73843, i_73844}, 2))}; invoke(t166604, NM(1476), SITE(111131), t166605, uint32_t(3)); }); });
return undefined;
}
// kindOf4 85942
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74300 = c[0]; Value b_74301 = c[1]; 
Value h4_74302 = ({ const Value t167960[] = {sd_74300, Value(2700.0), b_74301}; call(G.hash_226, undefined, t167960, uint32_t(3)); });
return ((f12112(b_74301, sd_74300) && !f12112(Value((num(b_74301) - 1.0)), sd_74300)) ? TX(8377) : (less(h4_74302, Value(0.5), 0) ? TX(2055) : ((less(h4_74302, Value(0.74), 0) || f12112(b_74301, sd_74300)) ? TX(94) : TX(2055))));
}
// hall 87949
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74922 = c[0]; Value w_74923 = c[1]; Value h4_74924 = c[2]; Value sd_74925 = c[3]; 
double n3_74926 = 4.0; double W8_74927 = (num(w_74923) / n3_74926);
(void)({ const Value t169024 = B12_74922; ({ const Value t169025[] = {Value(((-num(w_74923)) / 2.0)), Value(0.0), w_74923, Value((num(h4_74924) * 0.72)), ({ Value t169026 = G.STONE3_2690; element(t169026, Jmod(num(add(sd_74925, Value(3.0))), 5.0)); })}; invoke(t169024, NM(82), SITE(112567), t169025, uint32_t(5)); }); });
{ double i_74928 = 0.0;
for (; (i_74928 < n3_74926); (i_74928 = (i_74928 + 1.0))) {
{
double x_74929 = ({ double t169028 = ((-num(w_74923)) / 2.0); (t169028 + (i_74928 * W8_74927)); });
(void)({ const Value t169029 = B12_74922; ({ const Value t169030[] = {listed({listed({Value(x_74929), Value((num(h4_74924) * 0.72))}), listed({Value((x_74929 + (W8_74927 * 0.2))), h4_74924}), listed({Value((x_74929 + W8_74927)), Value((num(h4_74924) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t169029, NM(245), SITE(112568), t169030, uint32_t(2)); }); });
(void)({ const Value t169031 = B12_74922; ({ const Value t169032[] = {listed({listed({Value((x_74929 + 0.4)), Value((num(h4_74924) * 0.74))}), listed({Value((x_74929 + (W8_74927 * 0.2))), Value((num(h4_74924) * 0.97))}), listed({Value((x_74929 + (W8_74927 * 0.26))), Value((num(h4_74924) * 0.92))}), listed({Value((x_74929 + (W8_74927 * 0.1))), Value((num(h4_74924) * 0.74))})}), ({ const Value t169033 = B12_74922; ({ const Value t169034[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169033, NM(101), SITE(112569), t169034, uint32_t(3)); }); }), Value(0.0)}; invoke(t169031, NM(245), SITE(112570), t169032, uint32_t(3)); }); });
}
} }
(void)({ const Value t169035 = B12_74922; ({ const Value t169036[] = {Value((((-num(w_74923)) / 2.0) + 1.0)), Value(((num(w_74923) / 2.0) - 1.0)), Value((num(h4_74924) * 0.4)), Value((num(h4_74924) * 0.66)), Value(4.0), Value((num(h4_74924) * 0.13)), Value(0.8), Value(0.6), sd_74925, Value(0.86)}; invoke(t169035, NM(1606), SITE(112571), t169036, uint32_t(10)); }); });
{ double i_74930 = 0.0;
for (; (i_74930 < 3.0); (i_74930 = (i_74930 + 1.0))) {
{
double x_74931 = ({ double t169038 = ((-num(w_74923)) * 0.36); (t169038 + ((i_74930 * num(w_74923)) * 0.3)); });
(void)({ const Value t169039 = B12_74922; ({ const Value t169040[] = {Value(x_74931), Value(0.0), Value((num(w_74923) * 0.16)), Value((num(h4_74924) * 0.3)), ({ const Value t169041 = B12_74922; ({ const Value t169042[] = {G.AMBER_2687, Value(0.8), Value(0.25)}; invoke(t169041, NM(101), SITE(112572), t169042, uint32_t(3)); }); }), Value(0.5)}; invoke(t169039, NM(82), SITE(112573), t169040, uint32_t(6)); }); });
}
} }
(void)({ const Value t169043 = B12_74922; ({ const Value t169044[] = {add(TX(8454), Value((1.0 + Jmod(num(sd_74925), 9.0)))), Value((num(w_74923) * 0.22)), Value((num(h4_74924) * 0.52)), Value((num(h4_74924) * 0.12)), G.WARM18_2683}; invoke(t169043, NM(37), SITE(112574), t169044, uint32_t(5)); }); });
return undefined;
}
// tiles2 88068
Value w12311(const Call& c) { (void)c;     Value B12_75027 = c[0]; Value l_75028 = c[1]; Value q2_75029 = c[2]; 
(void)({ const Value t169212 = B12_75027; ({ const Value t169213[] = {l_75028, q2_75029, Value(0.5)}; invoke(t169212, NM(245), SITE(112638), t169213, uint32_t(3)); }); });
const Value t169214 = B12_75027; needObject(t169214); Value c2_75030 = get(t169214, NM(128), SITE(112639)); Value xs_75031 = ({ const Value t169215 = l_75028; ({ const Value t169216[] = {Value(function(w12312, "", 1, {}, 2))}; invoke(t169215, NM(16), SITE(112640), t169216, uint32_t(1)); }); }); Value ys_75032 = ({ const Value t169217 = l_75028; ({ const Value t169218[] = {Value(function(w12313, "", 1, {}, 2))}; invoke(t169217, NM(16), SITE(112641), t169218, uint32_t(1)); }); }); double x02_75033 = num(({ const Value t169219 = global(NM(14), SITE(112642)); ({ Arr* t169220 = array(1); spread(t169220, xs_75031); const Value t169220r = invoke(t169219, NM(287), SITE(112643), t169220->a, uint32_t(t169220->n)); keep(t169220); t169220r; }); })); double x12_75034 = num(({ const Value t169221 = global(NM(14), SITE(112644)); ({ Arr* t169222 = array(1); spread(t169222, xs_75031); const Value t169222r = invoke(t169221, NM(288), SITE(112645), t169222->a, uint32_t(t169222->n)); keep(t169222); t169222r; }); })); double y02_75035 = num(({ const Value t169223 = global(NM(14), SITE(112646)); ({ Arr* t169224 = array(1); spread(t169224, ys_75032); const Value t169224r = invoke(t169223, NM(287), SITE(112647), t169224->a, uint32_t(t169224->n)); keep(t169224); t169224r; }); })); double y12_75036 = num(({ const Value t169225 = global(NM(14), SITE(112648)); ({ Arr* t169226 = array(1); spread(t169226, ys_75032); const Value t169226r = invoke(t169225, NM(288), SITE(112649), t169226->a, uint32_t(t169226->n)); keep(t169226); t169226r; }); }));
(void)({ const Value t169227 = c2_75030; invoke(t169227, NM(31), SITE(112650), nullptr, uint32_t(0)); });
(void)({ const Value t169228 = B12_75027; ({ const Value t169229[] = {l_75028}; invoke(t169228, NM(244), SITE(112651), t169229, uint32_t(1)); }); });
(void)({ const Value t169230 = c2_75030; invoke(t169230, NM(164), SITE(112652), nullptr, uint32_t(0)); });
(void)({ const Value t169231 = c2_75030; invoke(t169231, NM(290), SITE(112653), nullptr, uint32_t(0)); });
{ double y_75039 = (y02_75035 + 0.34);
for (; (y_75039 < y12_75036); (void)(y_75039 = (y_75039 + 0.34))) {
(void)({ const Value t169233 = B12_75027; ({ const Value t169234[] = {listed({listed({Value(x02_75033), Value(y_75039)}), listed({Value(x12_75034), Value(y_75039)})}), null, Value(0.0), Value(0.22)}; invoke(t169233, NM(48), SITE(112654), t169234, uint32_t(4)); }); });
} }
(void)({ const Value t169235 = c2_75030; invoke(t169235, NM(38), SITE(112655), nullptr, uint32_t(0)); });
return undefined;
}
// r 91738
Value f12534(double n4_75852, Value i_75840) { Globals& G = *now_; 
return ({ const Value t171081[] = {get(i_75840, NM(106), SITE(113711)), Value(n4_75852)}; call(G.hash_226, undefined, t171081, uint32_t(2)); });
}
// open 92252
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K_76086 = c[0]; Value i_76087 = c[1]; Value B12_76088 = c[2]; Value T4_76089 = c[3]; Value P14_76090 = c[4]; Value mat5_76091 = c[5]; 
const Value t171760 = K_76086; needObject(t171760); Value L3_76092 = get(t171760, NM(171), SITE(114129)); Value sd_76093 = ({ const Value t171761 = get(i_76087, NM(106), SITE(114130)); truthy(t171761) ? t171761 : Value(1.0); }); bool dome3_76094 = less(({ const Value t171762[] = {sd_76093, Value(8811.0)}; call(G.hash_226, undefined, t171762, uint32_t(2)); }), Value(0.5), 0); Value hull6_76095 = ({ const Value t171763[] = {i_76087, G.HULL3_2862, Value(1.0)}; call(G.pickOf_2866, undefined, t171763, uint32_t(3)); });
(void)({ const Value t171764 = P14_76090; ({ const Value t171765[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171766[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76091, undefined, t171766, uint32_t(1)); })}; invoke(t171764, NM(481), SITE(114131), t171765, uint32_t(2)); }); });
(void)({ const Value t171767 = P14_76090; ({ const Value t171768[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171767, NM(246), SITE(114132), t171768, uint32_t(3)); }); });
if (dome3_76094) {
{
(void)({ const Value t171769 = get(K_76086, NM(128), SITE(114133)); invoke(t171769, NM(31), SITE(114134), nullptr, uint32_t(0)); });
(void)({ const Value t171770 = get(K_76086, NM(128), SITE(114135)); invoke(t171770, NM(159), SITE(114136), nullptr, uint32_t(0)); });
(void)({ const Value t171771 = get(K_76086, NM(128), SITE(114137)); ({ const Value t171772[] = {({ const Value t171773 = P14_76090; ({ const Value t171774[] = {Value((-30.0))}; invoke(t171773, NM(83), SITE(114138), t171774, uint32_t(1)); }); }), ({ const Value t171775 = P14_76090; ({ const Value t171776[] = {Value(30.0)}; invoke(t171775, NM(241), SITE(114139), t171776, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76090, NM(235), SITE(114140))))), Value(({ Value t171781 = ({ const Value t171777 = P14_76090; ({ const Value t171778[] = {Value(6.5)}; invoke(t171777, NM(241), SITE(114141), t171778, uint32_t(1)); }); }); (num(t171781) - num(({ const Value t171779 = P14_76090; ({ const Value t171780[] = {Value(30.0)}; invoke(t171779, NM(241), SITE(114142), t171780, uint32_t(1)); }); }))); }))}; invoke(t171771, NM(214), SITE(114143), t171772, uint32_t(4)); }); });
(void)({ const Value t171782 = get(K_76086, NM(128), SITE(114144)); invoke(t171782, NM(290), SITE(114145), nullptr, uint32_t(0)); });
(void)({ const Value t171783 = get(K_76086, NM(128), SITE(114146)); ({ const Value t171784[] = {Value(0.0), Value(((-5.2) * num(get(P14_76090, NM(235), SITE(114147)))))}; invoke(t171783, NM(180), SITE(114148), t171784, uint32_t(2)); }); });
(void)f3349(K_76086, P14_76090, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76091, sd_76093, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171785 = get(K_76086, NM(128), SITE(114149)); invoke(t171785, NM(38), SITE(114150), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171786 = P14_76090; ({ const Value t171787[] = {f3355(P14_76090, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171786, NM(246), SITE(114151), t171787, uint32_t(3)); }); });
(void)f3353(K_76086, P14_76090, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171788[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76091, undefined, t171788, uint32_t(1)); }), undefined);
(void)({ const Value t171789 = P14_76090; ({ const Value t171790[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171791[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76091, undefined, t171791, uint32_t(1)); })}; invoke(t171789, NM(82), SITE(114152), t171790, uint32_t(5)); }); });
(void)({ const Value t171792 = P14_76090; ({ const Value t171793[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171792, NM(246), SITE(114153), t171793, uint32_t(1)); }); });
}
}
(void)({ const Value t171794 = P14_76090; ({ const Value t171795[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171796[] = {hull6_76095}; call(mat5_76091, undefined, t171796, uint32_t(1)); })}; invoke(t171794, NM(481), SITE(114154), t171795, uint32_t(2)); }); });
for (Walk t171797(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171797.next();) { Value x_76096 = t171797.now();
(void)({ const Value t171798 = P14_76090; ({ const Value t171799[] = {x_76096, Value(0.0), Value(0.3), Value(((less(x_76096, Value((-9.0)), 1) && less(x_76096, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171800[] = {({ const Value t171801 = hull6_76095; ({ const Value t171802[] = {Value(function(w12565, "", 1, {}, 2))}; invoke(t171801, NM(16), SITE(114155), t171802, uint32_t(1)); }); })}; call(mat5_76091, undefined, t171800, uint32_t(1)); })}; invoke(t171798, NM(82), SITE(114156), t171799, uint32_t(5)); }); });
}
(void)({ const Value t171803 = P14_76090; ({ const Value t171804[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171803, NM(246), SITE(114157), t171804, uint32_t(3)); }); });
(void)({ const Value t171805 = P14_76090; ({ const Value t171806[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171807[] = {get(T4_76089, NM(867), SITE(114158))}; call(mat5_76091, undefined, t171807, uint32_t(1)); })}; invoke(t171805, NM(82), SITE(114159), t171806, uint32_t(5)); }); });
(void)({ const Value t171808 = P14_76090; ({ const Value t171809[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171810[] = {get(T4_76089, NM(867), SITE(114160))}; call(mat5_76091, undefined, t171810, uint32_t(1)); })}; invoke(t171808, NM(82), SITE(114161), t171809, uint32_t(5)); }); });
(void)({ const Value t171811 = T4_76089; ({ const Value t171812[] = {B12_76088}; invoke(t171811, NM(419), SITE(114162), t171812, uint32_t(1)); }); });
(void)({ const Value t171813 = P14_76090; ({ const Value t171814[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171815[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171815, uint32_t(1)); })}; invoke(t171813, NM(82), SITE(114163), t171814, uint32_t(5)); }); });
(void)({ const Value t171816 = P14_76090; ({ const Value t171817[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171818[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171818, uint32_t(1)); })}; invoke(t171816, NM(82), SITE(114164), t171817, uint32_t(5)); }); });
(void)({ const Value t171819 = P14_76090; ({ const Value t171820[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171821[] = {get(T4_76089, NM(867), SITE(114165))}; call(mat5_76091, undefined, t171821, uint32_t(1)); })}; invoke(t171819, NM(481), SITE(114166), t171820, uint32_t(2)); }); });
(void)({ const Value t171822 = P14_76090; ({ const Value t171823[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171824[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76091, undefined, t171824, uint32_t(1)); }), Value(2.0)}; invoke(t171822, NM(246), SITE(114167), t171823, uint32_t(3)); }); });
{
Value R3_76098 = ({ Value t171826; t171826 = ({ const Value t171827 = get(T4_76089, NM(790), SITE(114168)); if (t171827.none()) goto L171825; get(t171827, NM(419), SITE(114169)); }); L171825: t171826; }); Value busy3_76099 = ({ const Value t171832 = R3_76098; !truthy(t171832) ? t171832 : ({ const Value t171831 = ({ Value t171829; t171829 = ({ const Value t171830 = get(R3_76098, NM(874), SITE(114170)); if (t171830.none()) goto L171828; lengthOf(t171830, SITE(114171)); }); L171828: t171829; }); truthy(t171831) ? t171831 : Value(less(get(R3_76098, NM(371), SITE(114172)), Value(0.02), 1)); }); }); Value q2_76100 = (truthy(busy3_76099) ? G.AMBER2_2859 : G.MINT_2860);
for (Walk t171833(listed({Value(0.55), Value(1.75)})); t171833.next();) { Value x_76101 = t171833.now();
{
(void)({ const Value t171834 = P14_76090; ({ const Value t171835[] = {x_76101, Value(3.1), Value(0.13), ({ const Value t171836 = K_76086; ({ const Value t171837[] = {q2_76100}; invoke(t171836, NM(233), SITE(114173), t171837, uint32_t(1)); }); })}; invoke(t171834, NM(231), SITE(114174), t171835, uint32_t(4)); }); });
(void)({ const Value t171838[] = {K_76086, ({ const Value t171839 = P14_76090; ({ const Value t171840[] = {x_76101}; invoke(t171839, NM(83), SITE(114175), t171840, uint32_t(1)); }); }), ({ const Value t171841 = P14_76090; ({ const Value t171842[] = {Value(3.1)}; invoke(t171841, NM(241), SITE(114176), t171842, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76090, NM(235), SITE(114177))))), q2_76100, Value((0.2 + (0.4 * num(get(L3_76092, NM(203), SITE(114178))))))}; call(G.glow2_2242, undefined, t171838, uint32_t(6)); });
}
}
}
(void)({ const Value t171843 = P14_76090; ({ const Value t171844[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171845[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76091, undefined, t171845, uint32_t(1)); })}; invoke(t171843, NM(82), SITE(114179), t171844, uint32_t(5)); }); });
(void)({ const Value t171846 = P14_76090; ({ const Value t171847[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171848[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76091, undefined, t171848, uint32_t(1)); })}; invoke(t171846, NM(82), SITE(114180), t171847, uint32_t(5)); }); });
(void)({ const Value t171849[] = {({ Obj* t171850 = object(2); copyInto(t171850, K_76086); t171850->put(NM(171), ({ const Value t171851[] = {L3_76092, Value(0.55)}; call(G.bright2_2864, undefined, t171851, uint32_t(2)); })); Value{t171850}; }), P14_76090, ({ const Value t171852[] = {i_76087, get(G.NAMES7_2867, NM(371), SITE(114181))}; call(G.pickOf_2866, undefined, t171852, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171853[] = {i_76087, listed({G.CYAN_2858, G.AMBER2_2859, G.MINT_2860}), Value(2.0)}; call(G.pickOf_2866, undefined, t171853, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t171849, uint32_t(7)); });
(void)({ const Value t171854 = P14_76090; ({ const Value t171855[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171856[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76091, undefined, t171856, uint32_t(1)); })}; invoke(t171854, NM(82), SITE(114182), t171855, uint32_t(5)); }); });
(void)({ const Value t171857 = P14_76090; ({ const Value t171858[] = {TX(8532), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171859 = K_76086; ({ const Value t171860[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171859, NM(233), SITE(114183), t171860, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171857, NM(37), SITE(114184), t171858, uint32_t(7)); }); });
(void)({ const Value t171861 = P14_76090; ({ const Value t171862[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171863[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76091, undefined, t171863, uint32_t(1)); })}; invoke(t171861, NM(82), SITE(114185), t171862, uint32_t(5)); }); });
for (Walk t171864(listed({Value((-17.5)), Value((-10.8))})); t171864.next();) { Value x_76102 = t171864.now();
(void)({ const Value t171865 = P14_76090; ({ const Value t171866[] = {x_76102, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171867[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171867, uint32_t(1)); })}; invoke(t171865, NM(82), SITE(114186), t171866, uint32_t(5)); }); });
}
for (Walk t171868(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8533)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8534)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8535)})})); t171868.next();) { const Value t171869 = listOf(t171868.now()); Value x_76103 = element(t171869, 0.0); Value q2_76104 = element(t171869, 1.0); Value t_76105 = element(t171869, 2.0);
{
(void)({ const Value t171870 = P14_76090; ({ const Value t171871[] = {listed({listed({Value((num(x_76103) - 0.9)), Value(0.3)}), listed({Value((num(x_76103) - 0.9)), Value(3.6)}), listed({Value((num(x_76103) - 0.9)), Value(4.5), x_76103, Value(4.5)}), listed({add(x_76103, Value(0.9)), Value(4.5), add(x_76103, Value(0.9)), Value(3.6)}), listed({add(x_76103, Value(0.9)), Value(0.3)})}), ({ const Value t171872[] = {q2_76104}; call(mat5_76091, undefined, t171872, uint32_t(1)); })}; invoke(t171870, NM(481), SITE(114187), t171871, uint32_t(2)); }); });
(void)({ const Value t171873 = P14_76090; ({ const Value t171874[] = {listed({listed({listed({Value((num(x_76103) - 0.9)), Value(1.2)}), listed({add(x_76103, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76103) - 0.9)), Value(3.2)}), listed({add(x_76103, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171873, NM(246), SITE(114188), t171874, uint32_t(3)); }); });
(void)({ const Value t171875 = P14_76090; ({ const Value t171876[] = {t_76105, x_76103, Value(1.9), Value(0.7), get(T4_76089, NM(239), SITE(114189))}; invoke(t171875, NM(37), SITE(114190), t171876, uint32_t(5)); }); });
}
}
(void)({ const Value t171877 = P14_76090; ({ const Value t171878[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171879[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171879, uint32_t(1)); }), Value(3.0)}; invoke(t171877, NM(246), SITE(114191), t171878, uint32_t(3)); }); });
{ double e_76106 = 0.0;
for (; (e_76106 < 5.0); (e_76106 = (e_76106 + 1.0))) {
(void)({ const Value t171881 = P14_76090; ({ const Value t171882[] = {Value((11.2 + (e_76106 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171883[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76091, undefined, t171883, uint32_t(1)); })}; invoke(t171881, NM(82), SITE(114192), t171882, uint32_t(5)); }); });
} }
(void)({ const Value t171884 = P14_76090; ({ const Value t171885[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171884, NM(246), SITE(114193), t171885, uint32_t(3)); }); });
for (Walk t171886(listed({Value(11.6), Value(16.6)})); t171886.next();) { Value x_76107 = t171886.now();
(void)({ const Value t171887 = P14_76090; ({ const Value t171888[] = {x_76107, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171889[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76091, undefined, t171889, uint32_t(1)); })}; invoke(t171887, NM(82), SITE(114194), t171888, uint32_t(5)); }); });
}
(void)({ const Value t171890[] = {K_76086, P14_76090, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2857, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t171890, uint32_t(6)); });
return undefined;
}
// function 92517
Value w12588(const Call& c) { (void)c;   const Value up6_76249 = c.fn->held_()[0]; const Value u_76254 = c.fn->held_()[1];  const Value t172371 = listOf(c[0]); Value x_76255 = element(t172371, 0.0); Value y_76256 = element(t172371, 1.0); Value i_76257 = c[1]; 
return listed({x_76255, add(y_76256, Value(((num(element(element(up6_76249, i_76257), 1.0)) - num(y_76256)) * num(u_76254))))});
}
// massdriver 93130
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76384 = c[0]; Value i_76385 = c[1]; Value T4_76386 = c[2]; 
Value P14_76387 = ({ const Value t172642[] = {K_76384, i_76385, T4_76386}; call(G.begin2_2900, undefined, t172642, uint32_t(3)); }); Value mat5_76388 = ({ const Value t172643[] = {K_76384, T4_76386}; call(G.matOf_2917, undefined, t172643, uint32_t(2)); }); const Value t172644 = K_76384; needObject(t172644); Value L3_76389 = get(t172644, NM(171), SITE(114640)); Value c2_76390 = get(t172644, NM(128), SITE(114641)); double W8_76391 = 360.0; Value l_76393 = ({ const Value t172645 = global(NM(154), SITE(114642)); ({ const Value t172646[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12623, "", 2, {Value(W8_76391)}, 2))}; invoke(t172645, NM(100), SITE(114643), t172646, uint32_t(2)); }); });
(void)({ const Value t172647 = P14_76387; ({ const Value t172648[] = {({ const Value t172651 = ({ const Value t172649 = l_76393; ({ const Value t172650[] = {Value(function(w12624, "", 2, {}, 2))}; invoke(t172649, NM(52), SITE(114644), t172650, uint32_t(1)); }); }); ({ const Value t172652[] = {Value(function(w12625, "", 1, {}, 2))}; invoke(t172651, NM(472), SITE(114645), t172652, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172647, NM(246), SITE(114646), t172648, uint32_t(3)); }); });
(void)({ const Value t172653 = P14_76387; ({ const Value t172654[] = {listed({l_76393}), ({ const Value t172655 = T4_76386; ({ const Value t172656[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172655, NM(240), SITE(114647), t172656, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76387, NM(235), SITE(114648))))))}; invoke(t172653, NM(246), SITE(114649), t172654, uint32_t(3)); }); });
(void)({ const Value t172657 = P14_76387; ({ const Value t172658[] = {listed({l_76393}), null, Value(0.8)}; invoke(t172657, NM(246), SITE(114650), t172658, uint32_t(3)); }); });
for (Walk t172659(l_76393); t172659.next();) { const Value t172660 = listOf(t172659.now()); Value x_76403 = element(t172660, 0.0); Value y_76404 = element(t172660, 1.0);
{
(void)({ const Value t172661 = P14_76387; ({ const Value t172662[] = {Value((num(x_76403) - 1.4)), Value((num(y_76404) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172663[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76388, undefined, t172663, uint32_t(1)); })}; invoke(t172661, NM(82), SITE(114651), t172662, uint32_t(5)); }); });
}
}
double u_76394 = (truthy(get(K_76384, NM(523), SITE(114654))) ? 9.0 : (Jmod(num(({ Value t172664 = get(K_76384, NM(123), SITE(114652)); add(t172664, Value(Jmod(num(get(i_76385, NM(106), SITE(114653))), 17.0))); })), 17.0) / 2.4));
if ((u_76394 < 1.0)) {
{
double x_76405 = ((-W8_76391) + (((2.0 * W8_76391) * u_76394) * u_76394)); double y_76406 = f12622(x_76405, W8_76391);
(void)({ const Value t172667 = ({ const Value t172665 = K_76384; ({ const Value t172666[] = {G.CYAN2_2892, Value(0.95)}; invoke(t172665, NM(233), SITE(114655), t172666, uint32_t(2)); }); }); set(c2_76390, NM(25), t172667, SITE(114656)); t172667; });
(void)({ const Value t172668 = c2_76390; ({ const Value t172669[] = {Value((num(({ const Value t172670 = P14_76387; ({ const Value t172671[] = {Value(x_76405)}; invoke(t172670, NM(83), SITE(114657), t172671, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172672 = P14_76387; ({ const Value t172673[] = {Value(y_76406)}; invoke(t172672, NM(241), SITE(114658), t172673, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172668, NM(44), SITE(114659), t172669, uint32_t(4)); }); });
(void)({ const Value t172674[] = {K_76384, ({ const Value t172675 = P14_76387; ({ const Value t172676[] = {Value(x_76405)}; invoke(t172675, NM(83), SITE(114660), t172676, uint32_t(1)); }); }), ({ const Value t172677 = P14_76387; ({ const Value t172678[] = {Value(y_76406)}; invoke(t172677, NM(241), SITE(114661), t172678, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2892, Value(0.7)}; call(G.glow2_2242, undefined, t172674, uint32_t(6)); });
}
} else {
if ((u_76394 < 1.9)) {
{
double q2_76407 = (u_76394 - 1.0); double x_76408 = (W8_76391 + (q2_76407 * 900.0)); double y_76409 = (f12622(W8_76391, W8_76391) + (q2_76407 * 420.0));
(void)({ const Value t172681 = ({ const Value t172679 = K_76384; ({ const Value t172680[] = {G.WHITE22_2890, Value((1.0 - q2_76407))}; invoke(t172679, NM(233), SITE(114662), t172680, uint32_t(2)); }); }); set(c2_76390, NM(25), t172681, SITE(114663)); t172681; });
(void)({ const Value t172682 = c2_76390; ({ const Value t172683[] = {Value((num(({ const Value t172684 = P14_76387; ({ const Value t172685[] = {Value(x_76408)}; invoke(t172684, NM(83), SITE(114664), t172685, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172686 = P14_76387; ({ const Value t172687[] = {Value(y_76409)}; invoke(t172686, NM(241), SITE(114665), t172687, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172682, NM(44), SITE(114666), t172683, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172688 = P14_76387; ({ const Value t172689[] = {Value(((-W8_76391) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172690[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76388, undefined, t172690, uint32_t(1)); })}; invoke(t172688, NM(82), SITE(114667), t172689, uint32_t(5)); }); });
(void)({ L3_76389; undefined; });
return undefined;
}
// drill 93477
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_76641 = c[0]; Value q2_76642 = c[1]; Value T4_76643 = c[2]; 
Value P14_76644 = ({ const Value t173311[] = {K_76641, T4_76643}; call(G.small8_2901, undefined, t173311, uint32_t(2)); }); Value f3_76645 = get(T4_76643, NM(161), SITE(115050)); double a2_76646 = (num(get(K_76641, NM(123), SITE(115051))) * 6.0);
(void)({ const Value t173312 = T4_76643; ({ const Value t173313[] = {get(T4_76643, NM(7), SITE(115052)), get(T4_76643, NM(8), SITE(115053)), Value(3.0)}; invoke(t173312, NM(315), SITE(115054), t173313, uint32_t(3)); }); });
(void)({ const Value t173314 = P14_76644; ({ const Value t173315[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173314, NM(246), SITE(115055), t173315, uint32_t(3)); }); });
(void)({ const Value t173316 = P14_76644; ({ const Value t173317[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173316, NM(246), SITE(115056), t173317, uint32_t(3)); }); });
(void)({ const Value t173318 = P14_76644; ({ const Value t173319[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76641, NM(123), SITE(115057))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173320[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76645, undefined, t173320, uint32_t(1)); })}; invoke(t173318, NM(82), SITE(115058), t173319, uint32_t(5)); }); });
(void)({ const Value t173321 = P14_76644; ({ const Value t173322[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76646))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76646))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173321, NM(246), SITE(115059), t173322, uint32_t(3)); }); });
(void)({ const Value t173323 = P14_76644; ({ const Value t173324[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173325[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76645, undefined, t173325, uint32_t(1)); })}; invoke(t173323, NM(481), SITE(115060), t173324, uint32_t(2)); }); });
(void)({ const Value t173326[] = {K_76641, Value((num(get(q2_76642, NM(77), SITE(115061))) - 3.2)), get(q2_76642, NM(108), SITE(115062)), made(SHAPE(1877), {Value(1.0), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t173326, uint32_t(4)); });
return undefined;
}
// post2 94131
Value f12728(double d_76968, Value P210_76966, Value x_76955, double s2_76962, double w_76963, double y_76965, Value col_76960) { 
return ({ const Value t173924 = P210_76966; ({ const Value t173925[] = {listed({listed({Value((num(add(x_76955, Value((d_76968 * s2_76962)))) - w_76963)), Value(0.0)}), listed({Value((num(add(x_76955, Value(((d_76968 * s2_76962) * 0.95)))) - (w_76963 * 0.84))), Value(y_76965)}), listed({add(add(x_76955, Value(((d_76968 * s2_76962) * 0.95))), Value((w_76963 * 0.84))), Value(y_76965)}), listed({add(add(x_76955, Value((d_76968 * s2_76962))), Value(w_76963)), Value(0.0)})}), col_76960}; invoke(t173924, NM(245), SITE(115373), t173925, uint32_t(2)); }); });
}
// oldshop 95399
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value l_77376 = restArgs(c, 0); 
return ({ Arr* t174599 = array(3); t174599->push(TX(8562)); t174599->push(G.oldshop__6493); spread(t174599, l_77376); const Value t174599r = call(G.whole_3023, undefined, t174599->a, uint32_t(t174599->n)); keep(t174599); t174599r; });
}
// function 96356
Value w12843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77576 = c.fn->held_()[0]; const Value P14_77577 = c.fn->held_()[1]; const Value seed2_77579 = c.fn->held_()[2];  const Value t174889 = listOf(c[0]); Value a2_77580 = element(t174889, 0.0); Value h4_77581 = element(t174889, 1.0); Value n3_77582 = element(t174889, 2.0); Value e_77583 = c[1]; 
return ({ const Value t174890[] = {K_77576, P14_77577, a2_77580, h4_77581, n3_77582, ({ const Value t174891[] = {add(seed2_77579, e_77583), Value(6.0)}; call(G.mod2_3019, undefined, t174891, uint32_t(2)); })}; call(G.grow2_3006, undefined, t174890, uint32_t(6)); });
}
// function 99358
Value w13082(const Call& c) { (void)c;   const Value K_79209 = c.fn->held_()[0];  Value __79222 = c[0]; Value e_79223 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79209, NM(123), SITE(118376)), e_79223)))))), Value((0.3 + (num(e_79223) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79223) * 0.28)))})});
}
// bay2 99636
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value X_79323 = c[0]; Value z_79324 = c[1]; Value base10_79325 = c[2]; Value k_79326 = c[3]; Value sd_79327 = c[4]; 
return Value((less(z_79324, Value(72.0), 0) ? (num(base10_79325) - 1.2) : (less(z_79324, Value(800.0), 0) ? (-8.0) : (less(z_79324, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179773[] = {sd_79327, add(k_79326, Value(100.0)), X_79323, Value((num(z_79324) * 0.3))}; call(G.ribs2_3161, undefined, t179773, uint32_t(4)); }))))))));
}
// species 99900
Value w13131(const Call& c) { (void)c;     Value r_79406 = c[0]; 
return (less(r_79406, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79406, Value(0.86), 0) ? listed({TX(8545), Value(8.0), Value(14.0)}) : (less(r_79406, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8546), Value(9.0), Value(14.0)}))));
}
// bent 100680
Value w13188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79635 = c[0]; 
return Value(!(({ Value t180276 = element(a2_79635, 1.0); less(t180276, Value((num(element(a2_79635, 0.0)) * 1.11)), 1); }) && ({ Value t180277 = element(a2_79635, 1.0); less(t180277, Value((num(element(a2_79635, 2.0)) * 1.25)), 1); })));
}
// rise 101517
double f13243(double e_79880) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79880 / 74.0), 2.0))));
}
// wheels2 101623
Value f13264(double h4_79986, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { Globals& G = *now_; 
for (Walk t180900(listed({Value(((-h4_79986) * 0.64)), Value((h4_79986 * 0.64))})); t180900.next();) { Value u_80029 = t180900.now();
(void)({ double t180901 = (num(u_80029) - 1.5); Value t180902 = add(u_80029, Value(1.5)); f13262(Value(t180901), t180902, 0.0, 1.0, 1.05, G.DARK6_3237, MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
}
(void)f13262(Value(((-h4_79986) * 0.9)), Value((h4_79986 * 0.9)), 0.55, 1.0, 1.2, f13260(G.DARK6_3237, 0.8), MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
return undefined;
}
// gable 102834
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80210 = c[0]; Value X12_80211 = c[1]; Value d0_80212 = c[2]; Value d1_80213 = c[3]; Value y02_80214 = c[4]; Value y12_80215 = c[5]; Value up6_80216 = c[6]; Value c2_80217 = c[7]; Value roof4_80218 = c[8]; Value t181050 = c[9]; if (t181050.undef()) t181050 = Value(0.4); Value over21_80219 = t181050; 
double m3_80220 = (num(add(d0_80212, d1_80213)) / 2.0);
(void)({ const Value t181051 = self; ({ const Value t181052[] = {X02_80210, X12_80211, d0_80212, d1_80213, y02_80214, y12_80215, c2_80217}; invoke(t181051, NM(82), SITE(119354), t181052, uint32_t(7)); }); });
for (Walk t181053(listed({X02_80210, X12_80211})); t181053.next();) { Value X_80221 = t181053.now();
(void)({ const Value t181054 = self; ({ const Value t181055[] = {listed({listed({X_80221, y12_80215, d0_80212}), listed({X_80221, y12_80215, d1_80213}), listed({X_80221, add(y12_80215, up6_80216), Value(m3_80220)}), listed({X_80221, add(y12_80215, up6_80216), Value(m3_80220)})}), ({ const Value t181056[] = {c2_80217, Value(0.74)}; call(G.dim6_3307, undefined, t181056, uint32_t(2)); })}; invoke(t181054, NM(644), SITE(119355), t181055, uint32_t(2)); }); });
}
(void)({ const Value t181057 = self; ({ const Value t181058[] = {Value((num(X02_80210) - num(over21_80219))), add(X12_80211, over21_80219), Value((num(d0_80212) - num(over21_80219))), Value(m3_80220), Value((num(y12_80215) - ({ double t181059 = (num(over21_80219) * num(up6_80216)); (t181059 / (m3_80220 - num(d0_80212))); }))), add(y12_80215, up6_80216), roof4_80218}; invoke(t181057, NM(418), SITE(119356), t181058, uint32_t(7)); }); });
(void)({ const Value t181060 = self; ({ const Value t181061[] = {Value((num(X02_80210) - num(over21_80219))), add(X12_80211, over21_80219), add(d1_80213, over21_80219), Value(m3_80220), Value((num(y12_80215) - ({ double t181062 = (num(over21_80219) * num(up6_80216)); (t181062 / (m3_80220 - num(d0_80212))); }))), add(y12_80215, up6_80216), ({ const Value t181063[] = {roof4_80218, Value(0.8)}; call(G.dim6_3307, undefined, t181063, uint32_t(2)); })}; invoke(t181060, NM(418), SITE(119357), t181061, uint32_t(7)); }); });
return undefined;
}
// B9 104958
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value v_81236 = c[0]; 
return ({ const Value t183750[] = {Value(0.0), ({ const Value t183751[] = {Value(255.0), Value(Jround(num(v_81236)))}; call(G.min10_3334, undefined, t183751, uint32_t(2)); })}; call(G.max10_3335, undefined, t183750, uint32_t(2)); });
}
// near 105796
Value w13524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81555 = c[0]; Value b_81556 = c[1]; 
Value w_81557 = get(self, NM(4), SITE(121104)); Value T4_81558 = construct(global(NM(454), SITE(121105)), nullptr, uint32_t(0));
for (Walk t184324(listed({a2_81555, b_81556})); t184324.next();) { Value s2_81562 = t184324.now();
{
Value t2_81563 = get(({ const Value t184325 = w_81557; ({ const Value t184326[] = {s2_81562}; invoke(t184325, NM(87), SITE(121106), t184326, uint32_t(1)); }); }), NM(1290), SITE(121107));
if (truthy(({ const Value t184330 = ({ const Value t184328 = t2_81563; !truthy(t184328) ? t184328 : Value(({ Value t184327 = get(t2_81563, NM(75), SITE(121108)); less(t184327, Value((num(a2_81555) - 60.0)), 1); })); }); !truthy(t184330) ? t184330 : Value(({ Value t184329 = get(t2_81563, NM(77), SITE(121109)); less(t184329, add(b_81556, Value(60.0)), 0); })); }))) {
(void)({ const Value t184331 = T4_81558; ({ const Value t184332[] = {t2_81563}; invoke(t184331, NM(232), SITE(121110), t184332, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81558, NM(177), SITE(121111)))) {
{
for (Walk t184333(({ const Value t184334 = w_81557; ({ const Value t184335[] = {Value((num(a2_81555) - 60.0)), add(b_81556, Value(60.0)), TX(47)}; invoke(t184334, NM(74), SITE(121112), t184335, uint32_t(3)); }); })); t184333.next();) { Value t2_81564 = t184333.now();
if ((({ Value t184336 = get(t2_81564, NM(75), SITE(121113)); less(t184336, Value((num(a2_81555) - 60.0)), 1); }) && ({ Value t184337 = get(t2_81564, NM(77), SITE(121114)); less(t184337, add(b_81556, Value(60.0)), 0); }))) {
(void)({ const Value t184338 = T4_81558; ({ const Value t184339[] = {({ const Value t184340 = self; ({ const Value t184341[] = {t2_81564}; invoke(t184340, NM(107), SITE(121115), t184341, uint32_t(1)); }); })}; invoke(t184338, NM(232), SITE(121116), t184339, uint32_t(1)); }); });
}
}
}
}
Value domes2_81559 = ({ const Value t184343 = ({ const Value t184342[] = {w_81557, Value((num(a2_81555) - 60.0)), add(b_81556, Value(60.0))}; call(G.domesNear_2676, undefined, t184342, uint32_t(3)); }); ({ const Value t184344[] = {Value(function(w13525, "", 1, {a2_81555, b_81556}, 2))}; invoke(t184343, NM(52), SITE(121117), t184344, uint32_t(1)); }); }); Value locks2_81560 = ({ const Value t184345[] = {w_81557, Value((num(a2_81555) - 20.0)), add(b_81556, Value(20.0))}; call(G.locksNear_2649, undefined, t184345, uint32_t(3)); });
if (((!truthy(get(T4_81558, NM(177), SITE(121118))) && !truthy(lengthOf(domes2_81559, SITE(121119)))) && !truthy(lengthOf(locks2_81560, SITE(121120))))) {
return null;
}
Value t_81561 = ({ const Value t184347 = element(({ Arr* t184346 = array(1); spread(t184346, T4_81558); Value{t184346}; }), 0.0); truthy(t184347) ? t184347 : null; });
return made(SHAPE(1970), {t_81561, (truthy(t_81561) ? ({ const Value t184348 = get(t_81561, NM(76), SITE(121121)); ({ const Value t184349[] = {Value(function(w13526, "", 1, {a2_81555, b_81556}, 2))}; invoke(t184348, NM(52), SITE(121122), t184349, uint32_t(1)); }); }) : Value(array())), domes2_81559, locks2_81560});
}
// function 106283
Value w13636(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82125 = c.fn->held_()[0];  Value side7_82168 = c[0]; Value s2_82169 = c[1]; Value z_82170 = c[2]; 
double h4_82171 = f13634(s2_82169, d_82125); Value c2_82172 = (less(side7_82168, Value(0.0), 0) ? get(d_82125, NM(1622), SITE(121637)) : Value((63.7 - num(get(d_82125, NM(1622), SITE(121638))))));
return ({ const Value t185291[] = {z_82170, Value((num(c2_82172) - h4_82171)), add(c2_82172, Value(h4_82171))}; call(G.clamp4_222, undefined, t185291, uint32_t(3)); });
}
// green3 107015
Value w13802(const Call& c) { (void)c;     Value c2_82974 = c[0]; 
return ({ const Value t186343 = ({ const Value t186341 = c2_82974; !truthy(t186341) ? t186341 : Value(({ Value t186340 = element(c2_82974, 1.0); less(t186340, Value((num(element(c2_82974, 0.0)) * 1.06)), 1); })); }); !truthy(t186343) ? t186343 : Value(({ Value t186342 = element(c2_82974, 1.0); less(t186342, Value((num(element(c2_82974, 2.0)) * 1.12)), 1); })); });
}
// travel 108675
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83167 = c[0]; Value u_83168 = c[1]; 
if (less(u_83168, get(c2_83167, NM(830), SITE(122791)), 0)) {
{
double s2_83169 = std::sin((((num(u_83168) / num(get(c2_83167, NM(830), SITE(122792)))) * M_PI) / 2.0));
(void)({ const double t186676 = (num(get(c2_83167, NM(270), SITE(122793))) * s2_83169); set(c2_83167, NM(237), Value(t186676), SITE(122794)); t186676; });
(void)({ const double t186677 = (num(get(c2_83167, NM(1829), SITE(122795))) * s2_83169); set(c2_83167, NM(181), Value(t186677), SITE(122796)); t186677; });
(void)({ const double t186678 = (num(get(c2_83167, NM(2701), SITE(122797))) * s2_83169); set(c2_83167, NM(236), Value(t186678), SITE(122798)); t186678; });
}
} else {
{
double w_83170 = (num(u_83168) - num(get(c2_83167, NM(830), SITE(122799)))); double tb_83171 = std::sqrt(({ double t186679 = (2.0 * num(get(c2_83167, NM(533), SITE(122800)))); (t186679 / (0.55 * G.G11_3463)); })); double q2_83172 = Jmin(w_83170, tb_83171);
(void)({ const double t186680 = (num(get(c2_83167, NM(1829), SITE(122801))) * 0.93); set(c2_83167, NM(181), Value(t186680), SITE(122802)); t186680; });
(void)({ const Value t186682 = ({ const Value t186681[] = {get(c2_83167, NM(2701), SITE(122803)), get(c2_83167, NM(914), SITE(122804)), Value((1.0 - std::exp(((-w_83170) * 5.0))))}; call(G.mix9_3465, undefined, t186681, uint32_t(3)); }); set(c2_83167, NM(236), t186682, SITE(122805)); t186682; });
(void)({ const double t186684 = ({ Value t186683 = get(c2_83167, NM(270), SITE(122806)); (num(t186683) - ((0.55 * G.G11_3463) * ((tb_83171 * q2_83172) - ((q2_83172 * q2_83172) / 2.0)))); }); set(c2_83167, NM(237), Value(t186684), SITE(122807)); t186684; });
}
}
return c2_83167;
}
// boards9 109640
Value w13910(const Call& c) { (void)c;     Value m3_83318 = c[0]; Value a2_83319 = c[1]; Value b_83320 = c[2]; 
Value l_83321 = Value(array());
{ double X_83322 = 100.0;
for (; ({ double t187185 = X_83322; (t187185 < (num(get(m3_83318, NM(1704), SITE(123109))) - 20.0)); }); (void)(X_83322 = (X_83322 + 100.0))) {
(void)({ const Value t187186 = l_83321; ({ const Value t187187[] = {listed({Value(X_83322), add(Value(X_83322), TX(1759)), Value(0.0)})}; invoke(t187186, NM(2), SITE(123110), t187187, uint32_t(1)); }); });
} }
for (Walk t187188(listed({Value(100.0), Value(50.0)})); t187188.next();) { Value q2_83323 = t187188.now();
if (({ double t187189 = (num(get(m3_83318, NM(75), SITE(123111))) - num(q2_83323)); less(Value(t187189), add(get(m3_83318, NM(1704), SITE(123112)), Value(20.0)), 1); })) {
(void)({ const Value t187190 = l_83321; ({ const Value t187191[] = {listed({Value((num(get(m3_83318, NM(75), SITE(123113))) - num(q2_83323))), add(q2_83323, TX(1759)), Value(1.0)})}; invoke(t187190, NM(2), SITE(123114), t187191, uint32_t(1)); }); });
}
}
return ({ const Value t187192 = l_83321; ({ const Value t187193[] = {Value(function(w13911, "", 1, {m3_83318, a2_83319, b_83320}, 2))}; invoke(t187192, NM(52), SITE(123115), t187193, uint32_t(1)); }); });
}
// function 110613
Value w13970(const Call& c) { (void)c;     Value a2_83526 = c[0]; Value b_83527 = c[1]; 
return Value((num(a2_83526) - num(b_83527)));
}
// function 110957
Value w14045(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83891 = c[0]; 
return Value((less(X2_83888, Value((num(get(q2_83891, NM(77), SITE(124265))) - num(r_83889))), 1) && less(X2_83888, add(get(q2_83891, NM(75), SITE(124266)), r_83889), 0)));
}
// r 111366
Value f14133(double e2_84383, Value sd_84350, Box* i_84356, Box* k_84357, Value t_84355) { Globals& G = *now_; 
return ({ const Value t189260[] = {sd_84350, Value((1220.0 + e2_84383)), ({ double t189261 = (num(i_84356->v) * 64.0); add(Value(t189261), k_84357->v); }), Value(double(i32(num(get(t_84355, NM(77), SITE(124977)))) | i32(0.0)))}; call(G.hash_226, undefined, t189260, uint32_t(4)); });
}
// function 112124
Value w14229(const Call& c) { (void)c;   const Value g_85082 = c.fn->held_()[0];  Value K_85085 = c[0]; 
return ({ const Value t190762 = K_85085; ({ const Value t190763[] = {g_85082}; invoke(t190762, NM(936), SITE(126682), t190763, uint32_t(1)); }); });
}
// function 115563
Value w14441(const Call& c) { (void)c;   const Value P14_85794 = c.fn->held_()[0]; const Value s2_85795 = c.fn->held_()[1];   
return ({ double t193348 = ((-num(s2_85795)) * 38.0); Value t193349 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193350 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4578(P14_85794, Value(t193348), Value(172.0), 1.0, t193349, t193350, ({ 0.0; undefined; }), Value(true)); });
}
// back 116353
Value w14508(const Call& c) { (void)c;     Value P14_85929 = c[0]; 
(void)f4599(P14_85929, 1.0);
(void)f4589(P14_85929, 104.0, undefined);
return undefined;
}
// nose 117032
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86050 = c[0]; 
(void)({ const Value t194749 = P14_86050; ({ const Value t194750[] = {({ const Value t194751[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194751, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194749, NM(236), SITE(128393), t194750, uint32_t(4)); }); });
(void)({ const Value t194752 = P14_86050; ({ const Value t194753[] = {({ const Value t194754[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194754, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t194752, NM(183), SITE(128394), t194753, uint32_t(4)); }); });
for (Walk t194755(listed({Value(36.0)})); t194755.next();) { Value x_86051 = t194755.now();
(void)({ const Value t194756[] = {P14_86050, ({ const Value t194757[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3628, undefined, t194757, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3671, undefined, t194756, uint32_t(5)); });
}
(void)f4606(P14_86050, TX(1446), undefined);
return undefined;
}
// beacon2 118389
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86314 = c[0]; Value x_86315 = c[1]; Value y_86316 = c[2]; 
(void)({ const Value t196463 = P14_86314; ({ const Value t196464[] = {({ const Value t196465[] = {Value((num(x_86315) - 6.0)), y_86316, add(x_86315, Value(6.0)), add(y_86316, Value(4.0)), Value(1.0)}; call(G.bx_3628, undefined, t196465, uint32_t(5)); }), TX(2510)}; invoke(t196463, NM(181), SITE(128957), t196464, uint32_t(2)); }); });
Value d_86317 = ({ const Value t196466[] = {Value((num(x_86315) - 5.0)), add(y_86316, Value(3.0)), add(x_86315, Value(5.0)), add(y_86316, Value(14.0)), Value(4.0)}; call(G.bx_3628, undefined, t196466, uint32_t(5)); });
(void)({ const Value t196467 = P14_86314; ({ const Value t196468[] = {d_86317, TX(1426)}; invoke(t196467, NM(181), SITE(128958), t196468, uint32_t(2)); }); });
(void)({ const Value t196469 = P14_86314; ({ const Value t196470[] = {d_86317, add(y_86316, Value(3.0)), add(y_86316, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196469, NM(236), SITE(128959), t196470, uint32_t(4)); }); });
return undefined;
}
// ring6 122830
Value f14867(Value x_87413, double y_87414, double r_87415, Value a2_87416, Value P14_87405) { Globals& G = *now_; 
(void)({ const Value t205136 = P14_87405; ({ const Value t205137[] = {({ const Value t205138[] = {x_87413, Value(y_87414), Value(r_87415)}; call(G.ov2_3786, undefined, t205138, uint32_t(3)); }), TX(1423)}; invoke(t205136, NM(181), SITE(131882), t205137, uint32_t(2)); }); });
(void)({ const Value t205139 = P14_87405; ({ const Value t205140[] = {({ const Value t205141[] = {x_87413, Value(y_87414), Value(r_87415)}; call(G.ov2_3786, undefined, t205141, uint32_t(3)); }), Value((y_87414 - r_87415)), Value((y_87414 + r_87415)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205139, NM(236), SITE(131883), t205140, uint32_t(4)); }); });
(void)({ const Value t205142 = P14_87405; ({ const Value t205143[] = {({ const Value t205144[] = {x_87413, Value(y_87414), Value((r_87415 * 0.82))}; call(G.ov2_3786, undefined, t205144, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205142, NM(181), SITE(131884), t205143, uint32_t(2)); }); });
return undefined;
}
// pane6 123530
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87584 = c[0]; Value frame5_87585 = c[1]; Value glass3_87586 = c[2]; Value y02_87587 = c[3]; Value y12_87588 = c[4]; Value t206376 = c[5]; if (t206376.undef()) t206376 = Value(array()); Value heads2_87589 = t206376; 
(void)({ const Value t206377 = P14_87584; ({ const Value t206378[] = {frame5_87585, TX(1424)}; invoke(t206377, NM(181), SITE(132295), t206378, uint32_t(2)); }); });
(void)({ const Value t206379 = P14_87584; ({ const Value t206380[] = {glass3_87586, y02_87587, y12_87588, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206379, NM(236), SITE(132296), t206380, uint32_t(4)); }); });
for (Walk t206381(heads2_87589); t206381.next();) { const Value t206382 = listOf(t206381.now()); Value x_87590 = element(t206382, 0.0); Value y_87591 = element(t206382, 1.0); Value w_87592 = element(t206382, 2.0); Value h4_87593 = element(t206382, 3.0);
(void)({ const Value t206383 = P14_87584; ({ const Value t206384[] = {({ const Value t206385[] = {x_87590, y_87591, w_87592, h4_87593, Value((Jmin(num(w_87592), num(h4_87593)) * 0.3))}; call(G.box7_3836, undefined, t206385, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206383, NM(96), SITE(132297), t206384, uint32_t(3)); }); });
}
return undefined;
}
// v 123693
Value f14909(double x_87642, double y_87643, double w_87644, double h4_87645, Value P14_87640) { Globals& G = *now_; 
(void)({ const Value t206654 = P14_87640; ({ const Value t206655[] = {({ const Value t206656[] = {Value(x_87642), Value(y_87643), Value(w_87644), Value(h4_87645), Value(1.0)}; call(G.box7_3836, undefined, t206656, uint32_t(5)); }), TX(1424)}; invoke(t206654, NM(181), SITE(132400), t206655, uint32_t(2)); }); });
{ double i_87646 = 1.0;
for (; (i_87646 < 5.0); (i_87646 = (i_87646 + 1.0))) {
(void)({ const Value t206658 = P14_87640; ({ const Value t206659[] = {glue({TX(1643), Value(((x_87642 - (w_87644 / 2.0)) + 1.0)), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + ((i_87646 * h4_87645) / 5.0))), TX(2502), Value(((x_87642 + (w_87644 / 2.0)) - 1.0)), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + ((i_87646 * h4_87645) / 5.0)))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206658, NM(183), SITE(132401), t206659, uint32_t(4)); }); });
} }
(void)({ const Value t206660 = P14_87640; ({ const Value t206661[] = {glue({TX(1643), Value(x_87642), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + 1.0)), TX(2507), Value((h4_87645 - 2.0))}), Value(0.5), TX(2532), Value(0.6)}; invoke(t206660, NM(183), SITE(132402), t206661, uint32_t(4)); }); });
return undefined;
}
// function 124868
Value w14952(const Call& c) { (void)c;     const Value t208694 = listOf(c[0]); Value q2_87872 = element(t208694, 0.0); Value a2_87873 = element(t208694, 1.0); 
return listed({q2_87872, (less(a2_87873, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87873)))});
}
// rear 125617
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88110 = c[0]; 
(void)({ const Value t209923 = P14_88110; ({ const Value t209924[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t209923, NM(539), SITE(133706), t209924, uint32_t(3)); }); });
(void)({ const Value t209925 = P14_88110; ({ const Value t209926[] = {TX(11710), TX(1424)}; invoke(t209925, NM(181), SITE(133707), t209926, uint32_t(2)); }); });
(void)({ const Value t209927[] = {P14_88110, ({ const Value t209928[] = {G.S27_3886}; call(G.hull5_3865, undefined, t209928, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2079), {Value(0.45), Value(0.4)})}; call(G.shell3_3869, undefined, t209927, uint32_t(5)); });
(void)({ const Value t209929[] = {P14_88110, ({ const Value t209930[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209930, uint32_t(1)); }), ({ const Value t209931[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3865, undefined, t209931, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3870, undefined, t209929, uint32_t(6)); });
(void)({ const Value t209932 = P14_88110; ({ const Value t209933[] = {({ const Value t209934[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209934, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t209932, NM(183), SITE(133708), t209933, uint32_t(4)); }); });
(void)({ const Value t209935 = P14_88110; ({ const Value t209936[] = {({ const Value t209937[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3865, undefined, t209937, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209935, NM(236), SITE(133709), t209936, uint32_t(4)); }); });
(void)({ const Value t209938 = P14_88110; ({ const Value t209939[] = {({ const Value t209940[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3865, undefined, t209940, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t209938, NM(183), SITE(133710), t209939, uint32_t(4)); }); });
(void)({ const Value t209941 = P14_88110; ({ const Value t209942[] = {TX(11711), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209941, NM(1806), SITE(133711), t209942, uint32_t(4)); }); });
(void)({ const Value t209943 = P14_88110; ({ const Value t209944[] = {({ const Value t209945[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3868, undefined, t209945, uint32_t(4)); }), TX(1424)}; invoke(t209943, NM(181), SITE(133712), t209944, uint32_t(2)); }); });
(void)({ const Value t209946 = P14_88110; ({ const Value t209947[] = {({ const Value t209948[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209948, uint32_t(4)); }), TX(1423)}; invoke(t209946, NM(181), SITE(133713), t209947, uint32_t(2)); }); });
(void)({ const Value t209949 = P14_88110; ({ const Value t209950[] = {({ const Value t209951[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209951, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t209949, NM(236), SITE(133714), t209950, uint32_t(4)); }); });
(void)({ const Value t209952 = P14_88110; ({ const Value t209953[] = {({ const Value t209954[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209954, uint32_t(5)); }), TX(1423)}; invoke(t209952, NM(181), SITE(133715), t209953, uint32_t(2)); }); });
(void)({ const Value t209955[] = {P14_88110, TX(11712), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; call(G.side4_3873, undefined, t209955, uint32_t(5)); });
Value T4_88111 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_88112 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t209956 = P14_88110; ({ const Value t209957[] = {({ const Value t209958[] = {T4_88111}; call(G.hull5_3865, undefined, t209958, uint32_t(1)); }), TX(1446)}; invoke(t209956, NM(181), SITE(133716), t209957, uint32_t(2)); }); });
(void)({ const Value t209959 = P14_88110; ({ const Value t209960[] = {({ const Value t209961[] = {T4_88111}; call(G.hull5_3865, undefined, t209961, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.25), TX(1446), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209959, NM(236), SITE(133717), t209960, uint32_t(4)); }); });
(void)({ const Value t209962 = P14_88110; ({ const Value t209963[] = {({ const Value t209964[] = {T4_88111}; call(G.hull5_3865, undefined, t209964, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.45)}; invoke(t209962, NM(183), SITE(133718), t209963, uint32_t(4)); }); });
(void)({ const Value t209965 = P14_88110; ({ const Value t209966[] = {({ const Value t209967[] = {I2_88112}; call(G.hull5_3865, undefined, t209967, uint32_t(1)); }), TX(1416)}; invoke(t209965, NM(181), SITE(133719), t209966, uint32_t(2)); }); });
(void)({ const Value t209968 = P14_88110; ({ const Value t209969[] = {({ const Value t209970[] = {I2_88112}; call(G.hull5_3865, undefined, t209970, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1446), Value(0.9)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(0.86), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t209968, NM(236), SITE(133720), t209969, uint32_t(4)); }); });
(void)({ const Value t209971 = P14_88110; ({ const Value t209972[] = {({ const Value t209973[] = {I2_88112}; call(G.hull5_3865, undefined, t209973, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t209971, NM(183), SITE(133721), t209972, uint32_t(4)); }); });
for (Walk t209974(listed({Value(51.6)})); t209974.next();) { Value x_88113 = t209974.now();
{
(void)({ const Value t209975 = P14_88110; ({ const Value t209976[] = {({ const Value t209977[] = {x_88113, Value(65.6), Value(4.3)}; call(G.el_3868, undefined, t209977, uint32_t(3)); }), TX(1424)}; invoke(t209975, NM(96), SITE(133722), t209976, uint32_t(2)); }); });
(void)({ const Value t209978 = P14_88110; ({ const Value t209979[] = {({ const Value t209980[] = {x_88113, Value(65.6), Value(4.0)}; call(G.el_3868, undefined, t209980, uint32_t(3)); }), TX(1423)}; invoke(t209978, NM(96), SITE(133723), t209979, uint32_t(2)); }); });
(void)({ const Value t209981 = P14_88110; ({ const Value t209982[] = {TX(1857), ({ const Value t209983[] = {x_88113, Value(65.6), Value(3.2)}; call(G.el_3868, undefined, t209983, uint32_t(3)); })}; invoke(t209981, NM(257), SITE(133724), t209982, uint32_t(2)); }); });
(void)({ const Value t209984 = P14_88110; ({ const Value t209985[] = {({ const Value t209986[] = {x_88113, Value(57.0), Value(4.3)}; call(G.el_3868, undefined, t209986, uint32_t(3)); }), TX(1424)}; invoke(t209984, NM(96), SITE(133725), t209985, uint32_t(2)); }); });
(void)({ const Value t209987 = P14_88110; ({ const Value t209988[] = {({ const Value t209989[] = {x_88113, Value(57.0), Value(4.0)}; call(G.el_3868, undefined, t209989, uint32_t(3)); }), TX(1423)}; invoke(t209987, NM(96), SITE(133726), t209988, uint32_t(2)); }); });
(void)({ const Value t209990 = P14_88110; ({ const Value t209991[] = {TX(46), ({ const Value t209992[] = {x_88113, Value(57.0), Value(3.4)}; call(G.el_3868, undefined, t209992, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t209990, NM(257), SITE(133727), t209991, uint32_t(3)); }); });
for (Walk t209993(listed({Value(57.0), Value(65.6)})); t209993.next();) { Value y_88114 = t209993.now();
{
(void)({ const Value t209994 = P14_88110; ({ const Value t209995[] = {({ const Value t209996[] = {x_88113, y_88114, Value(1.9)}; call(G.el_3868, undefined, t209996, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t209994, NM(1805), SITE(133728), t209995, uint32_t(4)); }); });
(void)({ const Value t209997 = P14_88110; ({ const Value t209998[] = {glue({TX(1643), Value((num(x_88113) - 2.0)), TX(1), add(y_88114, Value(1.0)), TX(8818), Value((num(x_88113) - 1.0)), TX(1), add(y_88114, Value(2.6)), TX(197), add(x_88113, Value(1.0)), TX(1), add(y_88114, Value(2.4)), TX(8818), Value((num(x_88113) - 0.6)), TX(1), add(y_88114, Value(1.6)), TX(197), Value((num(x_88113) - 2.0)), TX(1), add(y_88114, Value(1.0)), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209997, NM(96), SITE(133729), t209998, uint32_t(3)); }); });
}
}
(void)({ const Value t209999 = P14_88110; ({ const Value t210000[] = {({ const Value t210001[] = {Value((num(x_88113) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3867, undefined, t210001, uint32_t(5)); }), TX(1423)}; invoke(t209999, NM(96), SITE(133730), t210000, uint32_t(2)); }); });
(void)({ const Value t210002 = P14_88110; ({ const Value t210003[] = {({ const Value t210004[] = {Value((num(x_88113) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3867, undefined, t210004, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t210002, NM(96), SITE(133731), t210003, uint32_t(2)); }); });
}
}
(void)({ const Value t210005 = P14_88110; ({ const Value t210006[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t210005, NM(573), SITE(133732), t210006, uint32_t(4)); }); });
(void)({ const Value t210007 = P14_88110; ({ const Value t210008[] = {({ const Value t210009[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3868, undefined, t210009, uint32_t(3)); }), TX(2531)}; invoke(t210007, NM(96), SITE(133733), t210008, uint32_t(2)); }); });
(void)({ const Value t210010 = P14_88110; ({ const Value t210011[] = {({ const Value t210012[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3868, undefined, t210012, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t210010, NM(96), SITE(133734), t210011, uint32_t(3)); }); });
(void)({ const Value t210013 = P14_88110; ({ const Value t210014[] = {TX(11713), TX(1424)}; invoke(t210013, NM(181), SITE(133735), t210014, uint32_t(2)); }); });
for (Walk t210015(listed({Value(41.0), Value(48.6)})); t210015.next();) { Value x_88115 = t210015.now();
{
(void)({ const Value t210016 = P14_88110; ({ const Value t210017[] = {x_88115, Value(27.4), Value(4.1)}; invoke(t210016, NM(743), SITE(133736), t210017, uint32_t(3)); }); });
}
}
(void)({ const Value t210018 = P14_88110; ({ const Value t210019[] = {({ const Value t210020[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3868, undefined, t210020, uint32_t(3)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t210018, NM(183), SITE(133737), t210019, uint32_t(4)); }); });
return undefined;
}
// top 129777
Value w15146(const Call& c) { (void)c;     Value P14_89143 = c[0]; 
return (truthy(get(get(P14_89143, NM(112), SITE(136498)), NM(1056), SITE(136499))) ? TX(2562) : TX(1446));
}
// T44 129795
Value w15152(const Call& c) { (void)c;     Value P14_89159 = c[0]; 
return ({ const Value t217462 = get(get(P14_89159, NM(112), SITE(136510)), NM(568), SITE(136511)); truthy(t217462) ? t217462 : (truthy(get(get(P14_89159, NM(112), SITE(136512)), NM(1056), SITE(136513))) ? TX(2562) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 129803
Value w15157(const Call& c) { (void)c;     Value v_89169 = c[0]; 
return ({ const Value t217482 = ({ const Value t217480 = Value(Jround(num(v_89169))); ({ const Value t217481[] = {Value(16.0)}; invoke(t217480, NM(986), SITE(136527), t217481, uint32_t(1)); }); }); ({ const Value t217483[] = {Value(2.0), TX(10)}; invoke(t217482, NM(987), SITE(136528), t217483, uint32_t(2)); }); });
}
// draw 130752
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89608 = c[0]; Value L3_89609 = c[1]; Value X_89610 = c[2]; 
const Value t219168 = listOf(({ const Value t219167[] = {P14_89608, L3_89609, X_89610, made(SHAPE(2086), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3956, undefined, t219167, uint32_t(4)); })); Value x_89611 = element(t219168, 0.0); Value y_89612 = element(t219168, 1.0); Value d_89613 = ({ const Value t219169[] = {Value((num(x_89611) * 0.2)), Value(0.0), Value((num(x_89611) * 0.05)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.between4_3967, undefined, t219169, uint32_t(5)); });
(void)({ const Value t219170[] = {P14_89608, d_89613, Value(0.0), Value((num(L3_89609) * 0.72)), Value(0.16)}; call(G.raise_3959, undefined, t219170, uint32_t(5)); });
(void)({ const Value t219171[] = {P14_89608, ({ const Value t219172[] = {Value((num(x_89611) * 0.2)), Value(0.0), Value((num(x_89611) * 0.05)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219172, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3958, undefined, t219171, uint32_t(4)); });
(void)({ const Value t219173[] = {P14_89608, ({ const Value t219174[] = {Value((num(x_89611) * 0.24)), Value(0.0), Value((num(x_89611) * 0.08)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219174, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219173, uint32_t(4)); });
(void)({ const Value t219175[] = {P14_89608, Value((num(x_89611) * 1.0)), Value((num(x_89611) * 0.92)), Value(0.0), add(L3_89609, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219175, uint32_t(8)); });
(void)({ const Value t219176[] = {P14_89608, Value((num(x_89611) * 0.22)), Value((num(x_89611) * 0.08)), Value(0.0), Value((num(L3_89609) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2104), {Value(3.0), Value(24.0)})}; call(G.swell_3953, undefined, t219176, uint32_t(8)); });
(void)({ const Value t219177[] = {P14_89608, ({ const Value t219178[] = {Value((num(x_89611) * 0.7)), Value((num(L3_89609) * 0.04)), Value((num(x_89611) * 0.56)), Value((num(L3_89609) * 0.7)), Value(6.0)}; call(G.two5_3965, undefined, t219178, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3958, undefined, t219177, uint32_t(4)); });
(void)({ const Value t219179[] = {P14_89608, Value((num(x_89611) * 0.47)), Value((num(L3_89609) * 0.07)), Value((num(L3_89609) * 0.21)), Value((num(x_89611) * 0.115)), Value(9.0)}; call(G.slits_3961, undefined, t219179, uint32_t(6)); });
return undefined;
}
// function 131467
Value w15337(const Call& c) { (void)c;     Value o_90079 = c[0]; 
return made(SHAPE(2122), {get(get(o_90079, NM(110), SITE(137560)), NM(77), SITE(137561)), get(o_90079, NM(221), SITE(137562))});
}
// at 131604
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90107 = c[0]; 
(void)({ const Value t220208 = q2_90107; set(self, NM(1271), t220208, SITE(137697)); t220208; });
if (truthy(get(q2_90107, NM(3081), SITE(137698)))) {
(void)({ const Value t220209 = get(q2_90107, NM(3081), SITE(137699)); set(self, NM(1810), t220209, SITE(137700)); t220209; });
}
if (truthy(get(self, NM(135), SITE(137701)))) {
(void)({ const Value t220210 = get(self, NM(135), SITE(137702)); ({ const Value t220211[] = {made(SHAPE(248), {q2_90107})}; invoke(t220210, NM(2586), SITE(137703), t220211, uint32_t(1)); }); });
} else {
(void)({ const Value t220212 = get(self, NM(235), SITE(137704)); ({ const Value t220213[] = {q2_90107}; invoke(t220212, NM(53), SITE(137705), t220213, uint32_t(1)); }); });
}
return undefined;
}
// mixc12 132057
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90305 = c[0]; Value b_90306 = c[1]; Value t_90307 = c[2]; 
return listed({({ const Value t220784[] = {element(a2_90305, 0.0), element(b_90306, 0.0), t_90307}; call(G.mix3_223, undefined, t220784, uint32_t(3)); }), ({ const Value t220785[] = {element(a2_90305, 1.0), element(b_90306, 1.0), t_90307}; call(G.mix3_223, undefined, t220785, uint32_t(3)); }), ({ const Value t220786[] = {element(a2_90305, 2.0), element(b_90306, 2.0), t_90307}; call(G.mix3_223, undefined, t220786, uint32_t(3)); })});
}
// function 134022
Value w15574(const Call& c) { (void)c;   const Value z_91401 = c.fn->held_()[0]; const Value m3_91402 = c.fn->held_()[1]; const Value L3_91397 = c.fn->held_()[2]; const double k__91398 = num(c.fn->held_()[3]); const Value S37_91399 = c.fn->held_()[4];  Value e_91408 = c[0]; Value i_91409 = c[1]; 
Value q2_91410 = f15572(e_91408, L3_91397, k__91398, S37_91399);
{ double k_91411 = 0.0;
for (; (k_91411 < 3.0); (k_91411 = (k_91411 + 1.0))) {
(void)({ double t223440 = ({ double t223438 = (num(i_91409) * 4.0); (t223438 + k_91411); }); ({ const double t223439 = (({ Value t223437 = element(q2_91410, k_91411); (num(t223437) - num(element(z_91401, k_91411))); }) / 255.0); put(m3_91402, Value(t223440), Value(t223439)); t223439; }); });
} }
return undefined;
}
// function 134268
Value w15589(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0]; const Value back5_91505 = c.fn->held_()[1];  Value q2_91585 = c[0]; 
return ({ const Value t224267 = get(q2_91585, NM(219), SITE(141235)); !truthy(t224267) ? t224267 : Value(({ Value t224266 = add(get(q2_91585, NM(77), SITE(141236)), Value(200.0)); less(t224266, Value(((num(s2_91493) - num(back5_91505)) - 4.0)), 1); })); });
}
// door 136147
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92407 = c[0]; 
(void)({ const Value t226830 = D9_92407; ({ const Value t226831[] = {TX(13634), Value(0.8), TX(1423), Value(0.9)}; invoke(t226830, NM(183), SITE(142819), t226831, uint32_t(4)); }); });
(void)({ const Value t226832 = D9_92407; ({ const Value t226833[] = {TX(13635), Value(0.3), TX(1424), Value(0.7)}; invoke(t226832, NM(183), SITE(142820), t226833, uint32_t(4)); }); });
(void)({ const Value t226834 = D9_92407; ({ const Value t226835[] = {({ const Value t226836 = D9_92407; ({ const Value t226837[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226836, NM(15), SITE(142821), t226837, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226834, NM(181), SITE(142822), t226835, uint32_t(4)); }); });
(void)({ const Value t226838 = D9_92407; ({ const Value t226839[] = {TX(13636), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226838, NM(183), SITE(142823), t226839, uint32_t(5)); }); });
(void)({ const Value t226840 = D9_92407; ({ const Value t226841[] = {TX(13637), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226840, NM(183), SITE(142824), t226841, uint32_t(5)); }); });
(void)({ const Value t226842[] = {D9_92407, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4144, undefined, t226842, uint32_t(6)); });
(void)({ const Value t226843 = D9_92407; ({ const Value t226844[] = {TX(13638), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226843, NM(181), SITE(142825), t226844, uint32_t(4)); }); });
(void)({ const Value t226845 = D9_92407; ({ const Value t226846[] = {TX(13639), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226845, NM(183), SITE(142826), t226846, uint32_t(5)); }); });
{ double i_92408 = 0.0;
for (; (i_92408 < 5.0); (i_92408 = (i_92408 + 1.0))) {
(void)({ const Value t226848 = D9_92407; ({ const Value t226849[] = {listed({listed({Value(5.0), Value((31.0 + (i_92408 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92408 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226848, NM(183), SITE(142827), t226849, uint32_t(4)); }); });
} }
(void)({ const Value t226850 = D9_92407; ({ const Value t226851[] = {TX(13640), Value(0.5), TX(2549), Value(0.6)}; invoke(t226850, NM(183), SITE(142828), t226851, uint32_t(4)); }); });
return undefined;
}
// riderFlies 138655
Value w15971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93246 = get(self, NM(1982), SITE(144717)); Value X_93247 = ({ const Value t229334 = get(self, NM(75), SITE(144718)); truthy(t229334) ? t229334 : get(self, NM(532), SITE(144719)); }); Value S37_93248 = element(get(self, NM(538), SITE(144720)), 1.0); Value l_93249 = get(get(self, NM(128), SITE(144721)), NM(639), SITE(144722)); Value x_93250 = ({ double t229335 = (num(X_93247) - num(get(get(self, NM(3159), SITE(144723)), NM(532), SITE(144724)))); add(Value(t229335), element(get(self, NM(538), SITE(144725)), 0.0)); }); Value a2_93251 = ({ const Value t229336 = self; ({ const Value t229337[] = {x_93250, Value(1.0)}; invoke(t229336, NM(1102), SITE(144726), t229337, uint32_t(2)); }); }); Value deep4_93252 = ({ const Value t229338[] = {Value(({ double t229340 = ({ Value t229339 = get(c2_93246, NM(167), SITE(144727)); (num(t229339) * num(get(c2_93246, NM(167), SITE(144728)))); }); (t229340 / ((2.0 * 11.0) * G.G13_4203)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4206, undefined, t229338, uint32_t(3)); }); double T4_93253 = Jmax(0.12, ({ double t229341 = (2.0 * num(add(Value(1.2), deep4_93252))); (t229341 / Jmax(3.0, num(get(c2_93246, NM(167), SITE(144729))))); })); double land_93254 = (num(add(X_93247, deep4_93252)) - 0.25); double sit2_93255 = (num(X_93247) - 0.35); Value W8_93256 = get(get(self, NM(128), SITE(144730)), NM(198), SITE(144731));
(void)({ const bool t229342 = false; set(get(self, NM(2408), SITE(144732)), NM(1102), Value(t229342), SITE(144733)); t229342; });
(void)({ const bool t229343 = true; set(self, NM(2340), Value(t229343), SITE(144734)); t229343; });
(void)({ const Value t229344 = a2_93251; ({ const Value t229345[] = {({ Arr* t229346 = array(2); t229346->push(({ const Value t229347[] = {Value(0.0), listed({({ const Value t229348[] = {Value(0.0), x_93250, S37_93248, l_93249, Value(0.0), listed({Value(0.2), Value((num(S37_93248) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93248) - 0.53)), Value((-10.0))}), W8_93256, W8_93256, Value(0.0)}; call(G.key3_4250, undefined, t229348, uint32_t(10)); }), ({ const Value t229349[] = {Value((T4_93253 * 0.5)), ({ const Value t229350[] = {x_93250, Value(land_93254), Value(0.5)}; call(G.mix13_4207, undefined, t229350, uint32_t(3)); }), add(S37_93248, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93248) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93248) - 0.28)), Value((-60.0))}), TX(470), TX(2743), Value(0.0)}; call(G.key3_4250, undefined, t229349, uint32_t(10)); }), ({ const Value t229351[] = {Value(T4_93253), Value(land_93254), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13720), TX(941), Value(0.0)}; call(G.key3_4250, undefined, t229351, uint32_t(10)); }), ({ const Value t229352[] = {Value((T4_93253 + 0.4)), ({ const Value t229353[] = {Value(land_93254), Value(sit2_93255), Value(0.35)}; call(G.mix13_4207, undefined, t229353, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2743), TX(2743), Value(40.0)}; call(G.key3_4250, undefined, t229352, uint32_t(10)); }), ({ const Value t229354[] = {Value((T4_93253 + 1.0)), Value((sit2_93255 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13722), TX(13722), Value(150.0)}; call(G.key3_4250, undefined, t229354, uint32_t(10)); }), ({ const Value t229355[] = {Value((T4_93253 + 1.3)), Value(sit2_93255), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13722), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229355, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229347, uint32_t(3)); })); spread(t229346, (truthy(({ const Value t229372 = self; ({ const Value t229373[] = {get(self, NM(939), SITE(144741))}; invoke(t229372, NM(3454), SITE(144742), t229373, uint32_t(1)); }); })) ? ({ Arr* t229356 = array(3); t229356->push(({ const Value t229357[] = {TX(866), Value(0.35)}; call(G.act_4263, undefined, t229357, uint32_t(2)); })); t229356->push(({ const Value t229358[] = {Value(sit2_93255), ({ const Value t229359 = self; ({ const Value t229360[] = {Value(1.55)}; invoke(t229359, NM(3455), SITE(144735), t229360, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229358, uint32_t(3)); })); spread(t229356, ({ const Value t229361 = self; ({ const Value t229362[] = {TX(8451), get(self, NM(939), SITE(144736)), Value(true)}; invoke(t229361, NM(1328), SITE(144737), t229362, uint32_t(3)); }); })); Value{t229356}; }) : ({ Arr* t229363 = array(4); t229363->push(({ const Value t229364[] = {TX(866), Value((less(get(c2_93246, NM(1948), SITE(144738)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4263, undefined, t229364, uint32_t(2)); })); t229363->push(({ const Value t229365[] = {Value(sit2_93255), ({ const Value t229366 = self; ({ const Value t229367[] = {Value(1.0)}; invoke(t229366, NM(3455), SITE(144739), t229367, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229365, uint32_t(3)); })); t229363->push(({ const Value t229368[] = {TX(1794), ({ const Value t229369[] = {Value(1.6), Value(2.6)}; call(G.between3_3469, undefined, t229369, uint32_t(2)); })}; call(G.act_4263, undefined, t229368, uint32_t(2)); })); spread(t229363, ({ const Value t229370 = self; ({ const Value t229371[] = {TX(8451)}; invoke(t229370, NM(1328), SITE(144740), t229371, uint32_t(1)); }); })); Value{t229363}; }))); Value{t229346}; })}; invoke(t229344, NM(3456), SITE(144743), t229345, uint32_t(1)); }); });
return undefined;
}
// function 138820
Value w15992(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93363 = c.fn->held_()[0];  Value q2_93366 = c[0]; 
(void)({ Value t229778 = get(self, NM(799), SITE(144936)); ({ const double t229777 = 0.0; put(t229778, add(i_93363, Value(9.0)), Value(t229777)); t229777; }); });
(void)({ const Value t229779 = TX(2630); set(q2_93366, NM(57), t229779, SITE(144937)); t229779; });
return undefined;
}
// function 139749
Value w16032(const Call& c) { (void)c;   const Value q2_93791 = c.fn->held_()[0];  Value p_93821 = c[0]; 
return Value(({ Value t231312 = element(p_93821, 1.0); less(t231312, add(get(q2_93791, NM(655), SITE(146373)), Value(0.01)), 1); }));
}
// wide 141070
Value w16134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94532 = c[0]; Value box10_94533 = c[1]; Value q2_94534 = c[2]; 
double more7_94535 = (truthy(get(q2_94534, NM(1784), SITE(147902))) ? 0.5 : 1.0); double base10_94536 = (truthy(get(q2_94534, NM(1972), SITE(147903))) ? 0.33 : 0.29); Value C5_94537 = ({ const bool t233051 = equal(get(q2_94534, NM(1343), SITE(147904)), Value(2.0)); !t233051 ? Value(t233051) : ({ Value t233049; t233049 = ({ const Value t233050 = element(G.ENDS_3971, i_94532); if (t233050.none()) goto L233048; get(t233050, NM(1451), SITE(147905)); }); L233048: t233049; }); });
if (!truthy(C5_94537)) {
return Value((base10_94536 + (more7_94535 * (equal(get(q2_94534, NM(1343), SITE(147910)), Value(0.0)) ? (truthy(get(q2_94534, NM(1972), SITE(147906))) ? 0.11 : 0.025) : (truthy(({ const bool t233053 = equal(get(q2_94534, NM(1343), SITE(147909)), Value(1.0)); !t233053 ? Value(t233053) : ({ const Value t233052[] = {i_94532}; call(G.lensOf_4188, undefined, t233052, uint32_t(1)); }); })) ? (truthy(get(q2_94534, NM(1972), SITE(147907))) ? 0.09 : 0.07) : (truthy(get(q2_94534, NM(1972), SITE(147908))) ? 0.17 : 0.13))))));
}
return ({ const Value t233054[] = {Value(({ double t233058 = (-num(({ const Value t233055 = G.Cab_4172; ({ const Value t233056[] = {i_94532, box10_94533, ({ const Value t233057[] = {box10_94533}; call(G.scaleOf_4299, undefined, t233057, uint32_t(1)); }), q2_94534}; invoke(t233055, NM(3514), SITE(147911), t233056, uint32_t(4)); }); }))); (t233058 / num(get(box10_94533, NM(182), SITE(147912)))); })), Value(base10_94536), Value((truthy(get(q2_94534, NM(1972), SITE(147913))) ? 0.48 : 0.42))}; call(G.clamp20_4297, undefined, t233054, uint32_t(3)); });
}
// free 141099
Value w16143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94566 = c[0]; Value t_94567 = c[1]; Value r_94568 = c[2]; Value b_94569 = c[3]; Value words2_94570 = c[4]; 
return (truthy(get(self, NM(2404), SITE(147944))) ? ({ const Value t233097 = ({ Arr* t233094 = array(2); spread(t233094, ({ const Value t233095 = get(get(self, NM(1451), SITE(147939)), NM(801), SITE(147940)); truthy(t233095) ? t233095 : Value(array()); })); spread(t233094, (truthy(words2_94570) ? Value(array()) : ({ const Value t233096 = get(get(self, NM(1451), SITE(147941)), NM(3402), SITE(147942)); truthy(t233096) ? t233096 : Value(array()); }))); Value{t233094}; }); ({ const Value t233098[] = {Value(function(w16144, "", 2, {t_94567, b_94569, r_94568}, 2)), l_94566}; invoke(t233097, NM(498), SITE(147943), t233098, uint32_t(2)); }); }) : l_94566);
}
// function 142109
Value w16246(const Call& c) { (void)c;     Value c2_94975 = c[0]; 
return glue({TX(13831), ({ const Value t234571 = c2_94975; ({ const Value t234572[] = {Value(0.0)}; invoke(t234571, NM(150), SITE(149422), t234572, uint32_t(1)); }); }), TX(1387)});
}
// swipe 142159
Value w16252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94989 = box(null); Box* x02_94990 = box(Value(0.0)); Box* y02_94991 = box(Value(0.0)); Box* dx_94992 = box(Value(0.0)); Box* vx_94993 = box(Value(0.0)); Box* last4_94994 = box(Value(0.0)); Box* on13_94995 = box(Value(false)); Box* W8_94996 = box(Value(1.0)); Box* way3_94997 = box(Value(0.0)); Box* land_94998 = box(null);
Value at14_94999 = Value(function(w16253, "at14", 0, {self}, 2)); Value side7_95000 = Value(object());
Value beside5_95001 = Value(function(w16254, "beside5", 1, {self}, 2));
Value show4_95002 = Value(function(w16255, "show4", 1, {side7_95000, at14_94999, beside5_95001, self}, 2));

Value settle3_95005 = Value(function(w16258, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94998), 0)}, 2));
Value end_95006 = Value(function(w16259, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), beside5_95001, settle3_95005, Value(reinterpret_cast<uint64_t>(land_94998), 0), at14_94999, side7_95000, self}, 2));
(void)({ const Value t234622 = get(self, NM(82), SITE(149505)); ({ const Value t234623[] = {TX(4810), Value(function(w16261, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), settle3_95005, Value(reinterpret_cast<uint64_t>(x02_94990), 0), Value(reinterpret_cast<uint64_t>(y02_94991), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(last4_94994), 0), at14_94999, Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(land_94998), 0)}, 2))}; invoke(t234622, NM(2354), SITE(149506), t234623, uint32_t(2)); }); });
(void)({ const Value t234624[] = {TX(4811), Value(function(w16262, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(x02_94990), 0), Value(reinterpret_cast<uint64_t>(on13_94995), 0), Value(reinterpret_cast<uint64_t>(y02_94991), 0), at14_94999, Value(reinterpret_cast<uint64_t>(last4_94994), 0), Value(reinterpret_cast<uint64_t>(dx_94992), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), Value(reinterpret_cast<uint64_t>(W8_94996), 0), Value(reinterpret_cast<uint64_t>(way3_94997), 0), show4_95002}, 2))}; call(global(NM(2354), SITE(149507)), undefined, t234624, uint32_t(2)); });
(void)({ const Value t234625[] = {TX(4812), Value(function(w16263, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), Value(reinterpret_cast<uint64_t>(last4_94994), 0), Value(reinterpret_cast<uint64_t>(vx_94993), 0), end_95006}, 2))}; call(global(NM(2354), SITE(149508)), undefined, t234625, uint32_t(2)); });
(void)({ const Value t234626[] = {TX(4813), Value(function(w16264, "", 1, {Value(reinterpret_cast<uint64_t>(id_94989), 0), end_95006}, 2))}; call(global(NM(2354), SITE(149509)), undefined, t234626, uint32_t(2)); });
return undefined;
}
// walking 143129
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95235 = get(get(self, NM(2758), SITE(150502)), NM(3588), SITE(150503)); Value W8_95236 = get(self, NM(1041), SITE(150504));
if (less(get(self, NM(2138), SITE(150505)), Value(0.0), 1)) {
return ({ const Value t235649 = self; invoke(t235649, NM(3607), SITE(150506), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235650 = get(get(self, NM(939), SITE(150507)), NM(858), SITE(150508)); !truthy(t235650) ? t235650 : get(get(self, NM(939), SITE(150509)), NM(2048), SITE(150510)); }))) {
return (truthy(({ const Value t235657 = ({ const Value t235653 = get(self, NM(445), SITE(150512)); ({ const Value t235654[] = {Value(function(w16343, "", 1, {}, 2))}; invoke(t235653, NM(55), SITE(150513), t235654, uint32_t(1)); }); }); truthy(t235657) ? t235657 : ({ const Value t235655 = get(self, NM(1358), SITE(150514)); ({ const Value t235656[] = {Value(function(w16344, "", 1, {}, 2))}; invoke(t235655, NM(55), SITE(150515), t235656, uint32_t(1)); }); }); })) ? null : ({ const Value t235651 = self; ({ const Value t235652[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.35), Value(0.5)})}; invoke(t235651, NM(3597), SITE(150511), t235652, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235658 = get(get(self, NM(939), SITE(150516)), NM(1206), SITE(150517)); truthy(t235658) ? t235658 : get(get(self, NM(939), SITE(150518)), NM(954), SITE(150519)); }))) {
return ({ const Value t235659 = self; invoke(t235659, NM(3607), SITE(150520), nullptr, uint32_t(0)); });
}
(void)({ const Value t235660 = self; ({ const Value t235661[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235660, NM(3597), SITE(150521), t235661, uint32_t(4)); }); });
(void)({ const Value t235662 = self; ({ const Value t235663[] = {Value(0.7), Value(1.0), ((less(e_95235, Value(1.0), 1) && less(W8_95236, Value(0.4), 1)) ? listed({TX(13985), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(4.0)})}; invoke(t235662, NM(3597), SITE(150522), t235663, uint32_t(4)); }); });
(void)({ const Value t235664 = self; ({ const Value t235665[] = {Value((num(W8_95236) * 0.5)), Value(1.0), listed({TX(1220), TX(13974), TX(944)}), made(SHAPE(2267), {Value((7.0 + (2.0 * num(({ const Value t235666 = self; invoke(t235666, NM(1269), SITE(150523), nullptr, uint32_t(0)); })))))})}; invoke(t235664, NM(3597), SITE(150524), t235665, uint32_t(4)); }); });
return undefined;
}
// deal 143461
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95402 = c[0]; 
if (truthy(({ const Value t236289 = ({ const bool t236286 = ((!truthy(({ const Value t236283 = self; invoke(t236283, NM(3630), SITE(151118), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236284 = self; invoke(t236284, NM(120), SITE(151119), nullptr, uint32_t(0)); }))) || ({ Value t236285 = get(self, NM(2646), SITE(151120)); equal(t236285, Value(G.RUN4_4369)); })); t236286 ? Value(t236286) : get(self, NM(3632), SITE(151121)); }); truthy(t236289) ? t236289 : Value(less(({ const Value t236288 = add(({ const Value t236287 = get(self, NM(3633), SITE(151122)); truthy(t236287) ? t236287 : Value(0.0); }), dt_95402); set(self, NM(3633), t236288, SITE(151123)); t236288; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236290 = 0.0; set(self, NM(3633), Value(t236290), SITE(151124)); t236290; });
Value need3_95403 = Value(object());
for (Walk t236291(G.HAND_4380); t236291.next();) { Value g_95404 = t236291.now();
{
(void)({ const Value t236293 = add(({ const Value t236292 = element(need3_95403, g_95404); truthy(t236292) ? t236292 : Value(0.0); }), Value(1.0)); put(need3_95403, g_95404, t236293); t236293; });
if (((({ Value t236294 = get(self, NM(1041), SITE(151125)); less(t236294, element(element(G.KIND12_4375, g_95404), 2.0), 0); }) || !truthy(element(get(self, NM(1506), SITE(151126)), g_95404))) || ({ Value t236296 = lengthOf(({ const Value t236295 = element(get(self, NM(552), SITE(151127)), g_95404); truthy(t236295) ? t236295 : Value(array()); }), SITE(151128)); less(t236296, element(need3_95403, g_95404), 3); }))) {
continue;
}
Value S37_95405 = get(self, NM(3580), SITE(151129)); double top2_95406 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(151130))))); Value L3_95407 = ({ const Value t236297 = element(get(self, NM(1506), SITE(151131)), g_95404); ({ const Value t236298[] = {Value(function(w16393, "", 1, {Value(top2_95406), g_95404, S37_95405, self}, 2))}; invoke(t236297, NM(52), SITE(151132), t236298, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95407, SITE(151133)))) {
continue;
}
Value c2_95408 = element(L3_95407, double(i32(({ Value t236300 = ({ const Value t236299 = self; invoke(t236299, NM(1269), SITE(151134), nullptr, uint32_t(0)); }); (num(t236300) * num(lengthOf(L3_95407, SITE(151135)))); })) | i32(0.0)));
(void)({ const Value t236304 = ({ const Value t236302 = get(self, NM(552), SITE(151136)); const Value t236303 = g_95404; Value t236301 = element(t236302, t236303); if (!truthy(t236301)) { t236301 = Value(array()); put(t236302, t236303, t236301); } t236301; }); ({ const Value t236305[] = {get(c2_95408, NM(49), SITE(151137))}; invoke(t236304, NM(2), SITE(151138), t236305, uint32_t(1)); }); });
(void)({ const bool t236306 = true; set(self, NM(3632), Value(t236306), SITE(151139)); t236306; });
(void)({ const Value t236309 = ({ const Value t236307 = self; ({ const Value t236308[] = {get(c2_95408, NM(49), SITE(151140))}; invoke(t236307, NM(1208), SITE(151141), t236308, uint32_t(1)); }); }); ({ const Value t236310[] = {Value(function(w16394, "", 0, {self}, 2))}; invoke(t236309, NM(1219), SITE(151142), t236310, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 143754
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95534 = c[0]; 
return Value((({ double t236930 = ({ double t236928 = ({ Value t236925 = ({ const Value t236923[] = {e_95534, TX(1875), TX(7282)}; call(G.at12_4391, undefined, t236923, uint32_t(3)); }); (num(t236925) * num(({ Value t236924 = get(e_95534, NM(326), SITE(151630)); add(t236924, Value((0.4 * num(get(e_95534, NM(3665), SITE(151631)))))); }))); }); (t236928 * num(({ const Value t236926 = e_95534; ({ const Value t236927[] = {Value(112.0), Value(240.0)}; invoke(t236926, NM(395), SITE(151632), t236927, uint32_t(2)); }); }))); }); (t236930 * num(({ const Value t236929[] = {get(e_95534, NM(104), SITE(151633)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236929, uint32_t(3)); }))); }) * 1.3));
}
// function 144059
Value w16686(const Call& c) { (void)c;     Value e_95776 = c[0]; 
return Value((({ bool t238447 = equal(get(e_95776, NM(376), SITE(152358)), TX(7905)); (double(t238447) * num(({ const Value t238445 = e_95776; ({ const Value t238446[] = {Value(0.0), Value(5.0)}; invoke(t238445, NM(377), SITE(152359), t238446, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144063
Value w16690(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ Value t238482 = ({ Value t238479 = ({ const Value t238475 = e_95780; ({ const Value t238476[] = {TX(1829), TX(191), TX(1761), TX(14008)}; invoke(t238475, NM(53), SITE(152370), t238476, uint32_t(4)); }); }); add(t238479, Value((0.3 * num(({ const Value t238477 = e_95780; ({ const Value t238478[] = {TX(2047)}; invoke(t238477, NM(53), SITE(152371), t238478, uint32_t(1)); }); }))))); }); (num(t238482) * num(({ const Value t238480 = e_95780; ({ const Value t238481[] = {Value(12.0), Value(22.0)}; invoke(t238480, NM(377), SITE(152372), t238481, uint32_t(2)); }); }))); }) * 0.5));
}
// function 144105
Value w16729(const Call& c) { (void)c;     Value e_95819 = c[0]; 
return Value(({ double t238712 = ({ double t238709 = (truthy(get(e_95819, NM(1328), SITE(152506))) ? 1.6 : 0.15); (t238709 * num(({ Value t238708 = ({ Value t238707 = get(e_95819, NM(326), SITE(152507)); add(t238707, get(e_95819, NM(3665), SITE(152508))); }); add(t238708, Value((0.3 * num(get(e_95819, NM(263), SITE(152509)))))); }))); }); (t238712 * num(({ const Value t238710 = e_95819; ({ const Value t238711[] = {TX(3334), TX(182), TX(52), TX(57)}; invoke(t238710, NM(53), SITE(152510), t238711, uint32_t(4)); }); }))); }));
}
// function 144120
Value w16742(const Call& c) { (void)c;     Value e_95832 = c[0]; 
return Value((({ double t238805 = ({ Value t238802 = ({ const Value t238799 = e_95832; ({ const Value t238800[] = {TX(1854), TX(182), TX(57)}; invoke(t238799, NM(53), SITE(152558), t238800, uint32_t(3)); }); }); (num(t238802) * num(({ Value t238801 = get(e_95832, NM(326), SITE(152559)); add(t238801, Value((0.6 * num(get(e_95832, NM(3665), SITE(152560)))))); }))); }); (t238805 * num(({ const Value t238803 = e_95832; ({ const Value t238804[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238803, NM(395), SITE(152561), t238804, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144380
Value w16816(const Call& c) { (void)c;   const Value v_95967 = c.fn->held_()[0];  Value r_95972 = c[0]; 
return Value(equal(get(r_95972, NM(167), SITE(153119)), v_95967));
}
// trains 144746
Value w16866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96178 = c[0]; 
Value time_96179 = get(o_96178, NM(123), SITE(153796));
if ((looseEqual(time_96179, null) || !truthy(get(self, NM(455), SITE(153797))))) {
return undefined;
}
Value e_96180 = get(self, NM(216), SITE(153798)); Value now4_96181 = construct(global(NM(454), SITE(153799)), nullptr, uint32_t(0));
for (Walk t240278(get(self, NM(455), SITE(153800))); t240278.next();) { Value i_96182 = t240278.now();
{
if (truthy(({ const bool t240280 = equal(get(i_96182, NM(85), SITE(153801)), TX(14096)); !t240280 ? Value(t240280) : get(({ const Value t240279[] = {i_96182, time_96179}; call(G.gateAt_338, undefined, t240279, uint32_t(2)); }), NM(101), SITE(153802)); }))) {
{
Value id2_96195 = add(TX(1782), Value(double(i32(num(get(i_96182, NM(77), SITE(153803)))) | i32(0.0))));
(void)({ const Value t240283 = ({ const Value t240281 = now4_96181; ({ const Value t240282[] = {add(id2_96195, TX(13987))}; invoke(t240281, NM(232), SITE(153804), t240282, uint32_t(1)); }); }); ({ const Value t240284[] = {id2_96195}; invoke(t240283, NM(232), SITE(153805), t240284, uint32_t(1)); }); });
(void)({ const Value t240287 = ({ const Value t240285[] = {({ const Value t240286 = get(self, NM(3668), SITE(153806)); invoke(t240286, NM(442), SITE(153807), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153808)), t240285, uint32_t(1)); }); set(self, NM(1125), t240287, SITE(153809)); t240287; });
(void)({ const Value t240288 = self; ({ const Value t240289[] = {add(id2_96195, TX(13987)), TX(14097), get(i_96182, NM(77), SITE(153810)), Value((num(get(i_96182, NM(108), SITE(153811))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240288, NM(3701), SITE(153812), t240289, uint32_t(7)); }); });
(void)({ const Value t240290 = self; ({ const Value t240291[] = {id2_96195, TX(14098), get(i_96182, NM(77), SITE(153813)), add(get(i_96182, NM(108), SITE(153814)), Value(7.0)), Value(100.0), ({ const Value t240292[] = {get(({ const Value t240293[] = {i_96182, time_96179}; call(G.gateAt_338, undefined, t240293, uint32_t(2)); }), NM(122), SITE(153815)), Value(13.0), Value(18.0)}; call(G.up4_4411, undefined, t240292, uint32_t(3)); }), made(SHAPE(2310), {Value(3.0), Value(70.0)})}; invoke(t240290, NM(3701), SITE(153816), t240291, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240294 = listed({TX(1782), TX(7522), TX(7294), TX(8718), TX(8717), TX(2204)}); ({ const Value t240295[] = {get(i_96182, NM(85), SITE(153817))}; invoke(t240294, NM(277), SITE(153818), t240295, uint32_t(1)); }); }))) {
continue;
}
Value T4_96183 = f63(i_96182, time_96179);
if (!truthy(T4_96183)) {
continue;
}
Value way3_96184 = get(T4_96183, NM(114), SITE(153819)); double tail3_96185 = ({ Value t240296 = get(T4_96183, NM(7), SITE(153820)); (num(t240296) - (num(way3_96184) * num(get(T4_96183, NM(58), SITE(153821))))); }); double a2_96186 = Jmin(num(get(T4_96183, NM(7), SITE(153822))), tail3_96185); double b_96187 = Jmax(num(get(T4_96183, NM(7), SITE(153823))), tail3_96185); Value near13_96188 = ({ const Value t240297[] = {get(self, NM(1755), SITE(153824)), Value(a2_96186), Value(b_96187)}; call(G.lim4_4410, undefined, t240297, uint32_t(3)); }); double out10_96189 = (1.0 - num(({ const Value t240298[] = {Value(std::fabs((num(near13_96188) - num(get(i_96182, NM(77), SITE(153825)))))), Value(((num(get(T4_96183, NM(168), SITE(153826))) / 2.0) - 460.0)), Value(((num(get(T4_96183, NM(168), SITE(153827))) / 2.0) - 60.0))}; call(G.up4_4411, undefined, t240298, uint32_t(3)); })));
if ((out10_96189 <= 0.0)) {
continue;
}
Value id_96190 = ({ Value t240299 = get(i_96182, NM(85), SITE(153828)); add(t240299, Value(double(i32(num(get(i_96182, NM(77), SITE(153829)))) | i32(0.0)))); }); Value L3_96191 = ({ Value t240300 = made(SHAPE(2311), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240300, get(i_96182, NM(85), SITE(153830))); });
(void)({ const Value t240301 = now4_96181; ({ const Value t240302[] = {id_96190}; invoke(t240301, NM(232), SITE(153831), t240302, uint32_t(1)); }); });
(void)({ const Value t240305 = ({ const Value t240303[] = {({ const Value t240304 = get(self, NM(3668), SITE(153832)); invoke(t240304, NM(442), SITE(153833), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153834)), t240303, uint32_t(1)); }); set(self, NM(1125), t240305, SITE(153835)); t240305; });
(void)({ const Value t240306 = self; ({ const Value t240307[] = {id_96190, ((equal(get(i_96182, NM(85), SITE(153836)), TX(7522)) || equal(get(i_96182, NM(85), SITE(153837)), TX(8718))) ? TX(7522) : TX(14098)), near13_96188, get(i_96182, NM(108), SITE(153838)), L3_96191, Value(out10_96189), made(SHAPE(2312), {(equal(near13_96188, get(T4_96183, NM(7), SITE(153840))) ? get(T4_96183, NM(167), SITE(153839)) : Value(0.0)), Value(Jmin(num(get(T4_96183, NM(58), SITE(153841))), 300.0)), Value(3.0)})}; invoke(t240306, NM(3701), SITE(153842), t240307, uint32_t(7)); }); });
if (equal(get(i_96182, NM(85), SITE(153843)), TX(7522))) {
(void)({ const Value t240308 = self; ({ const Value t240309[] = {add(id_96190, TX(14099)), TX(14099), Value(({ Value t240310 = get(T4_96183, NM(7), SITE(153844)); (num(t240310) - (num(way3_96184) * 25.0)); })), get(i_96182, NM(108), SITE(153845)), Value(107.0), Value(out10_96189), made(SHAPE(2312), {get(T4_96183, NM(167), SITE(153846)), Value(60.0), Value(4.0)})}; invoke(t240308, NM(3701), SITE(153847), t240309, uint32_t(7)); }); });
(void)({ const Value t240311 = now4_96181; ({ const Value t240312[] = {add(id_96190, TX(14099))}; invoke(t240311, NM(232), SITE(153848), t240312, uint32_t(1)); }); });
}
if (equal(get(i_96182, NM(85), SITE(153849)), TX(2204))) {
{
Value X_96196 = ({ const Value t240316 = ({ const Value t240313 = get(self, NM(455), SITE(153850)); ({ const Value t240314[] = {Value(function(w16867, "", 1, {i_96182, T4_96183}, 2))}; invoke(t240313, NM(355), SITE(153851), t240314, uint32_t(1)); }); }); truthy(t240316) ? t240316 : (less(({ const Value t240315[] = {get(i_96182, NM(106), SITE(153854)), Value(62.0)}; call(G.hash_226, undefined, t240315, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1653), {add(get(i_96182, NM(77), SITE(153852)), Value(60.0)), get(i_96182, NM(108), SITE(153853))}) : null); });
if (truthy(({ const Value t240318 = X_96196; !truthy(t240318) ? t240318 : Value((std::fabs(({ Value t240317 = get(T4_96183, NM(7), SITE(153855)); (num(t240317) - num(get(X_96196, NM(77), SITE(153856)))); })) < 420.0)); }))) {
(void)({ const Value t240319 = self; ({ const Value t240320[] = {add(id_96190, TX(13987)), TX(14097), get(X_96196, NM(77), SITE(153857)), get(X_96196, NM(108), SITE(153858)), Value(96.0), Value(out10_96189), made(SHAPE(215), {Value(3.0)})}; invoke(t240319, NM(3701), SITE(153859), t240320, uint32_t(7)); }); });
(void)({ const Value t240321 = now4_96181; ({ const Value t240322[] = {add(id_96190, TX(13987))}; invoke(t240321, NM(232), SITE(153860), t240322, uint32_t(1)); }); });
}
}
}
double gap3_96192 = (equal(get(i_96182, NM(85), SITE(153861)), TX(7522)) ? 1900.0 : 2900.0); double q2_96193 = std::floor((((num(get(T4_96183, NM(7), SITE(153862))) * num(way3_96184)) + 300.0) / gap3_96192)); Value key7_96194 = add(id_96190, TX(522));
if (({ Value t240323 = element(get(self, NM(1977), SITE(153863)), key7_96194); equal(t240323, ({ 0.0; undefined; })); })) {
(void)({ const double t240324 = q2_96193; put(get(self, NM(1977), SITE(153864)), key7_96194, Value(t240324)); t240324; });
} else {
if (!equal(Value(q2_96193), element(get(self, NM(1977), SITE(153865)), key7_96194))) {
{
(void)({ const double t240325 = q2_96193; put(get(self, NM(1977), SITE(153866)), key7_96194, Value(t240325)); t240325; });
Value name_96198 = (equal(get(i_96182, NM(85), SITE(153868)), TX(7522)) ? TX(14100) : (equal(get(i_96182, NM(85), SITE(153867)), TX(7294)) ? TX(14101) : null)); Value B12_96199 = (truthy(name_96198) ? ({ const Value t240326 = self; ({ const Value t240327[] = {name_96198}; invoke(t240326, NM(3693), SITE(153869), t240327, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240328 = lengthOf(B12_96199, SITE(153870)); !truthy(t240328) ? t240328 : Value((out10_96189 > 0.5)); }))) {
{
Value k_96200 = element(B12_96199, ({ double t240331 = double(i32(({ Value t240330 = ({ const Value t240329[] = {get(i_96182, NM(106), SITE(153871)), Value(60.0)}; call(G.hash_226, undefined, t240329, uint32_t(2)); }); (num(t240330) * num(lengthOf(B12_96199, SITE(153872)))); })) | i32(0.0)); Jmod(t240331, num(lengthOf(B12_96199, SITE(153873)))); }));
(void)({ const Value t240332 = get(self, NM(112), SITE(153874)); ({ const Value t240333[] = {made(SHAPE(2313), {k_96200, name_96198, get(T4_96183, NM(7), SITE(153875)), get(i_96182, NM(108), SITE(153876)), Value(4.0), get(T4_96183, NM(167), SITE(153877)), ({ const Value t240334 = self; ({ const Value t240335[] = {Value((equal(name_96198, TX(14100)) ? 134.0 : 122.0)), get(T4_96183, NM(7), SITE(153878)), get(i_96182, NM(108), SITE(153879)), Value(4.0)}; invoke(t240334, NM(3692), SITE(153880), t240335, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240336[] = {get(i_96182, NM(106), SITE(153881)), Value(61.0)}; call(G.hash_226, undefined, t240336, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240332, NM(890), SITE(153882), t240333, uint32_t(1)); }); });
(void)({ Value t240338; t240338 = ({ const Value t240339 = self; const Value t240340 = get(t240339, NM(1913), SITE(153883)); if (t240340.none()) goto L240337; ({ const Value t240341[] = {made(SHAPE(2314), {get(self, NM(122), SITE(153884)), k_96200, name_96198, ({ const Value t240342 = self; ({ const Value t240343[] = {Value(134.0), get(T4_96183, NM(7), SITE(153885)), get(i_96182, NM(108), SITE(153886)), Value(4.0)}; invoke(t240342, NM(3692), SITE(153887), t240343, uint32_t(4)); }); }), Value(({ Value t240344 = get(T4_96183, NM(7), SITE(153888)); (num(t240344) - num(get(self, NM(1755), SITE(153889)))); })), get(i_96182, NM(108), SITE(153890)), get(e_96180, NM(1830), SITE(153891))})}; call(t240340, t240339, t240341, uint32_t(1)); }); }); L240337: t240338; });
}
}
}
}
}
}
}
for (Walk t240345(({ Arr* t240346 = array(1); spread(t240346, ({ const Value t240347 = get(self, NM(3668), SITE(153892)); invoke(t240347, NM(442), SITE(153893), nullptr, uint32_t(0)); })); Value{t240346}; })); t240345.next();) { Value id_96201 = t240345.now();
if (truthy(({ const Value t240352 = ({ const Value t240348 = regex(TX(14078), ""); ({ const Value t240349[] = {id_96201}; invoke(t240348, NM(210), SITE(153894), t240349, uint32_t(1)); }); }); !truthy(t240352) ? t240352 : Value(!truthy(({ const Value t240350 = now4_96181; ({ const Value t240351[] = {id_96201}; invoke(t240350, NM(57), SITE(153895), t240351, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240353 = get(self, NM(3668), SITE(153896)); ({ const Value t240354[] = {id_96201}; invoke(t240353, NM(496), SITE(153897), t240354, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145393
Value w16937(const Call& c) { (void)c;      
return null;
}
// hall 145652
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96543 = ({ const Value t241656 = ({ Value t241654; t241654 = ({ const Value t241655 = get(get(self, NM(3712), SITE(155151)), NM(216), SITE(155152)); if (t241655.none()) goto L241653; get(t241655, NM(3679), SITE(155153)); }); L241653: t241654; }); truthy(t241656) ? t241656 : TX(205); }); Value H6_96544 = ({ const Value t241658 = self; Value t241657 = get(t241658, NM(76), SITE(155154)); if (!truthy(t241657)) { t241657 = Value(object()); set(t241658, NM(76), t241657, SITE(155155)); } t241657; });
if ((({ Value t241659 = get(H6_96544, NM(302), SITE(155156)); equal(t241659, get(self, NM(1992), SITE(155157))); }) && equal(get(H6_96544, NM(56), SITE(155158)), kind3_96543))) {
return get(H6_96544, NM(431), SITE(155159));
}
Value c2_96545 = get(self, NM(1992), SITE(155160));
if (truthy(({ const bool t241661 = ({ Value t241660 = get(H6_96544, NM(302), SITE(155161)); equal(t241660, get(self, NM(1992), SITE(155162))); }); !t241661 ? Value(t241661) : get(H6_96544, NM(924), SITE(155163)); }))) {
{
Value old3_96550 = get(H6_96544, NM(924), SITE(155164)); Value o2_96551 = get(H6_96544, NM(431), SITE(155165));
(void)({ const Value t241662 = get(old3_96550, NM(627), SITE(155166)); ({ const Value t241663[] = {Value(0.0), get(c2_96545, NM(3626), SITE(155167)), Value(0.8)}; invoke(t241662, NM(3628), SITE(155168), t241663, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155169)), NM(3727), SITE(155170)))) {
(void)({ const Value t241664[] = {Value(function(w16959, "", 0, {old3_96550, o2_96551}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(155171)), undefined, t241664, uint32_t(2)); });
}
}
}
Value b_96546 = ({ const Value t241666 = ({ const Value t241669 = H6_96544; Value t241668 = get(t241669, NM(66), SITE(155172)); if (!truthy(t241668)) { t241668 = Value(object()); set(t241669, NM(66), t241668, SITE(155173)); } t241668; }); const Value t241667 = add(kind3_96543, get(c2_96545, NM(3746), SITE(155174))); Value t241665 = element(t241666, t241667); if (!truthy(t241665)) { t241665 = ({ const Value t241670 = self; ({ const Value t241671[] = {c2_96545, element(G.ECHO_4415, kind3_96543)}; invoke(t241670, NM(47), SITE(155175), t241671, uint32_t(2)); }); }); put(t241666, t241667, t241665); } t241665; });
Value v_96547 = ({ const Value t241672 = c2_96545; invoke(t241672, NM(3749), SITE(155176), nullptr, uint32_t(0)); }); Value low9_96548 = ({ const Value t241673 = c2_96545; invoke(t241673, NM(3645), SITE(155177), nullptr, uint32_t(0)); }); Value out10_96549 = ({ const Value t241674 = c2_96545; invoke(t241674, NM(3644), SITE(155178), nullptr, uint32_t(0)); });
(void)({ const bool t241675 = false; set(v_96547, NM(3750), Value(t241675), SITE(155179)); t241675; });
(void)({ const Value t241676 = b_96546; set(v_96547, NM(1662), t241676, SITE(155180)); t241676; });
(void)({ const Value t241677 = TX(13998); set(low9_96548, NM(89), t241677, SITE(155181)); t241677; });
(void)({ const double t241678 = 180.0; set(get(low9_96548, NM(3646), SITE(155182)), NM(495), Value(t241678), SITE(155183)); t241678; });
(void)({ const Value t241679 = low9_96548; ({ const Value t241680[] = {v_96547}; invoke(t241679, NM(3636), SITE(155184), t241680, uint32_t(1)); }); });
(void)({ const Value t241681 = v_96547; ({ const Value t241682[] = {out10_96549}; invoke(t241681, NM(3636), SITE(155185), t241682, uint32_t(1)); }); });
(void)({ const Value t241683 = out10_96549; ({ const Value t241684[] = {get(self, NM(2152), SITE(155186))}; invoke(t241683, NM(3636), SITE(155187), t241684, uint32_t(1)); }); });
(void)({ const Value t241685 = c2_96545; set(H6_96544, NM(302), t241685, SITE(155188)); t241685; });
(void)({ const Value t241686 = kind3_96543; set(H6_96544, NM(56), t241686, SITE(155189)); t241686; });
(void)({ const Value t241687 = low9_96548; set(H6_96544, NM(431), t241687, SITE(155190)); t241687; });
(void)({ const Value t241688 = out10_96549; set(H6_96544, NM(924), t241688, SITE(155191)); t241688; });
return low9_96548;
}
// function 146191
Value w17012(const Call& c) { (void)c;     Value id_96784 = c[0]; 
return ({ const Value t242383 = id_96784; ({ const Value t242384[] = {add(({ const Value t242385 = id_96784; ({ const Value t242386[] = {TX(2801)}; invoke(t242385, NM(1031), SITE(155832), t242386, uint32_t(1)); }); }), Value(1.0))}; invoke(t242383, NM(211), SITE(155833), t242384, uint32_t(1)); }); });
}
// meet 146204
Value w17014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242397 = self; Value t242396 = get(t242397, NM(1998), SITE(155854)); if (!truthy(t242396)) { t242396 = ({ const Value t242404 = ({ const Value t242402 = ({ const Value t242400 = ({ const Value t242398[] = {({ const Value t242399[] = {TX(14125), TX(13392)}; construct(global(NM(3258), SITE(155857)), t242399, uint32_t(2)); })}; call(global(NM(1208), SITE(155856)), undefined, t242398, uint32_t(1)); }); ({ const Value t242401[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t242400, NM(1219), SITE(155858), t242401, uint32_t(1)); }); }); ({ const Value t242403[] = {Value(function(w17016, "", 0, {}, 2))}; invoke(t242402, NM(2597), SITE(155859), t242403, uint32_t(1)); }); }); ({ const Value t242405[] = {Value(function(w17017, "", 1, {self}, 2))}; invoke(t242404, NM(1219), SITE(155860), t242405, uint32_t(1)); }); }); set(t242397, NM(1998), t242396, SITE(155855)); } t242396; });
}
// function 146451
Value w17084(const Call& c) { (void)c;   const Value N8_96961 = c.fn->held_()[0]; const Value q2_96973 = c.fn->held_()[1];  Value c2_96974 = c[0]; 
return element(element(N8_96961, q2_96973), c2_96974);
}
// hush 146540
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243152 = get(self, NM(182), SITE(156411)); ({ const Value t243153[] = {TX(2969)}; invoke(t243152, NM(2318), SITE(156412), t243153, uint32_t(1)); }); });
(void)({ const double t243154 = 0.0; set(self, NM(935), Value(t243154), SITE(156413)); t243154; });
(void)({ const Value t243155 = self; invoke(t243155, NM(1816), SITE(156414), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 147656
Value f17188(double u_97505, double l_97506, double w_97507, Value c2_97508, Value x_97497, Value a2_97498, Value b_97499, Value r_97500) { Globals& G = *now_; if (missing(c2_97508)) c2_97508 = G.INK7_4469; 
(void)({ const Value t244559 = c2_97508; set(x_97497, NM(158), t244559, SITE(157577)); t244559; });
(void)({ const double t244560 = w_97507; set(x_97497, NM(162), Value(t244560), SITE(157578)); t244560; });
(void)({ const Value t244561 = x_97497; invoke(t244561, NM(159), SITE(157579), nullptr, uint32_t(0)); });
(void)({ const Value t244562 = x_97497; ({ const Value t244563[] = {a2_97498, b_97499}; invoke(t244562, NM(166), SITE(157580), t244563, uint32_t(2)); }); });
(void)({ const Value t244564 = x_97497; ({ const Value t244565[] = {add(a2_97498, Value(((std::sin((u_97505 * G.TAU65_4467)) * l_97506) * num(r_97500)))), Value((num(b_97499) - ((std::cos((u_97505 * G.TAU65_4467)) * l_97506) * num(r_97500))))}; invoke(t244564, NM(165), SITE(157581), t244565, uint32_t(2)); }); });
(void)({ const Value t244566 = x_97497; invoke(t244566, NM(163), SITE(157582), nullptr, uint32_t(0)); });
return undefined;
}
// share 147987
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97626 = c[0]; 
Value h4_97627 = get(self, NM(120), SITE(158030));
if (truthy(({ const bool t245048 = !truthy(h4_97627); t245048 ? Value(t245048) : get(self, NM(350), SITE(158031)); }))) {
return Value(1.0);
}
Value g_97628 = ({ const Value t245049[] = {v_97626, ({ const Value t245050 = get(h4_97627, NM(1857), SITE(158032)); truthy(t245050) ? t245050 : Value(0.0); })}; call(G.wetShare_4359, undefined, t245049, uint32_t(2)); });
(void)(g_97628 = ({ Value t245054 = g_97628; add(t245054, Value(({ double t245053 = ({ double t245051 = Jmin(num(g_97628), 0.1); (t245051 - num(g_97628)); }); (t245053 * num(({ const Value t245052[] = {get(h4_97627, NM(2907), SITE(158033)), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t245052, uint32_t(3)); }))); }))); }));
return ({ Value t245057 = g_97628; add(t245057, Value(({ double t245056 = ({ double t245055 = Jmin(num(g_97628), 0.04); (t245055 - num(g_97628)); }); (t245056 * num(get(h4_97627, NM(2880), SITE(158034)))); }))); });
}
// clamp23 148672
Value w17319(const Call& c) { (void)c;     Value x_98227 = c[0]; Value a2_98228 = c[1]; Value b_98229 = c[2]; 
return (less(x_98227, a2_98228, 0) ? a2_98228 : (less(x_98227, b_98229, 1) ? b_98229 : x_98227));
}
// function 148730
Value w17328(const Call& c) { (void)c;     Value p_98272 = c[0]; Value q2_98273 = c[1]; 
return Value(({ Value t246481 = get(p_98272, NM(77), SITE(159310)); (num(t246481) - num(get(q2_98273, NM(77), SITE(159311)))); }));
}
// constructor 149095
Value w17346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246783 = self; invoke(t246783, NM(178), SITE(159592), nullptr, uint32_t(0)); });
(void)({ const double t246786 = ({ const double t246785 = ({ const double t246784 = 0.0; set(self, NM(470), Value(t246784), SITE(159593)); t246784; }); set(self, NM(3793), Value(t246785), SITE(159594)); t246785; }); set(self, NM(95), Value(t246786), SITE(159595)); t246786; });
(void)({ const double t246787 = (-0.3); set(self, NM(3794), Value(t246787), SITE(159596)); t246787; });
(void)({ const double t246788 = 4.5; set(self, NM(2864), Value(t246788), SITE(159597)); t246788; });
(void)({ const Value t246789 = made(SHAPE(2403), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1302), t246789, SITE(159598)); t246789; });
return self;
}
// today 149292
Value w17363(const Call& c) { (void)c;      
Value d_98463 = construct(global(NM(511), SITE(159808)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98463) - num(({ const Value t247016[] = {({ const Value t247017 = d_98463; invoke(t247017, NM(3797), SITE(159809), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159810)), t247016, uint32_t(3)); }))) / 86400000.0)));
}
// function 150098
Value w17451(const Call& c) { (void)c;     Value a2_98822 = c[0]; Value b_98823 = c[1]; 
return add(a2_98822, b_98823);
}
// constructor 150412
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98927 = c[0]; const Value t248726 = c[1]; needObject(t248726); Value t248727 = get(t248726, NM(523), SITE(161923)); if (t248727.undef()) t248727 = Value(function(w17487, "still12", 0, {}, 2)); Value still12_98928 = t248727; Value done2_98929 = get(t248726, NM(860), SITE(161924)); 
Box* go4_98930 = box();
(void)({ const Value t248728 = el2_98927; set(self, NM(324), t248728, SITE(161925)); t248728; });
(void)({ const Value t248729 = still12_98928; set(self, NM(523), t248729, SITE(161926)); t248729; });
(void)({ const double t248730 = 0.0; set(self, NM(122), Value(t248730), SITE(161927)); t248730; });
(void)({ const double t248731 = 0.0; set(self, NM(1271), Value(t248731), SITE(161928)); t248731; });
(void)({ const Value t248736 = glue({TX(14313), ({ const Value t248734 = ({ const Value t248732 = G.TEXT_4547; ({ const Value t248733[] = {Value(function(w17488, "", 1, {}, 2))}; invoke(t248732, NM(16), SITE(161929), t248733, uint32_t(1)); }); }); ({ const Value t248735[] = {TX(2)}; invoke(t248734, NM(17), SITE(161930), t248735, uint32_t(1)); }); }), TX(14314)}); set(el2_98927, NM(2351), t248736, SITE(161931)); t248736; });
(void)({ const Value t248739 = ({ const Value t248737 = el2_98927; ({ const Value t248738[] = {TX(18)}; invoke(t248737, NM(2369), SITE(161932), t248738, uint32_t(1)); }); }); set(self, NM(128), t248739, SITE(161933)); t248739; });
(void)({ const Value t248742 = ({ const Value t248740 = get(self, NM(128), SITE(161934)); ({ const Value t248741[] = {TX(19)}; invoke(t248740, NM(41), SITE(161935), t248741, uint32_t(1)); }); }); set(self, NM(7), t248742, SITE(161936)); t248742; });
(void)({ const bool t248743 = false; set(el2_98927, NM(952), Value(t248743), SITE(161937)); t248743; });
(void)({ Value t248747 = ({ const Value t248744 = el2_98927; ({ const Value t248745[] = {TX(14315)}; invoke(t248744, NM(2369), SITE(161938), t248745, uint32_t(1)); }); }); ({ const Value t248746 = Value(function(w17489, "", 0, {el2_98927, done2_98929, self}, 2)); set(t248747, NM(3547), t248746, SITE(161939)); t248746; }); });
go4_98930->v = Value(function(w17490, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98930), 0), self}, 2));
(void)({ const Value t248748[] = {go4_98930->v}; call(global(NM(2412), SITE(161940)), undefined, t248748, uint32_t(1)); });
return self;
}
// Y 150481
Value f17495(double v2_98973, double top2_98948, double foot8_98949) { Globals& G = *now_; 
return ({ const Value t248928[] = {Value(top2_98948), Value(foot8_98949), Value(v2_98973)}; call(G.mix16_4545, undefined, t248928, uint32_t(3)); });
}
// poll 150645
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99013 = c[0]; 
Value p_99014 = ({ const Value t249021 = self; invoke(t249021, NM(355), SITE(162123), nullptr, uint32_t(0)); });
if (!truthy(p_99014)) {
{
if (truthy(get(self, NM(101), SITE(162124)))) {
{
(void)({ const bool t249022 = false; set(self, NM(101), Value(t249022), SITE(162125)); t249022; });
(void)({ const Value t249023 = self; invoke(t249023, NM(3852), SITE(162126), nullptr, uint32_t(0)); });
(void)({ const Value t249024 = get(self, NM(182), SITE(162127)); ({ const Value t249025[] = {Value(false)}; invoke(t249024, NM(1125), SITE(162128), t249025, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(162129))) || ({ Value t249026 = get(p_99014, NM(49), SITE(162130)); !equal(t249026, get(self, NM(49), SITE(162131))); }))) {
{
(void)({ const Value t249027 = get(p_99014, NM(49), SITE(162132)); set(self, NM(49), t249027, SITE(162133)); t249027; });
(void)({ const bool t249028 = true; set(self, NM(101), Value(t249028), SITE(162134)); t249028; });
(void)({ const bool t249029 = equal(get(p_99014, NM(3853), SITE(162135)), TX(14350)); set(self, NM(2441), Value(t249029), SITE(162136)); t249029; });
(void)({ const Value t249030 = Value(object()); set(self, NM(458), t249030, SITE(162137)); t249030; });
(void)({ const Value t249031 = get(p_99014, NM(3851), SITE(162138)); ({ const Value t249032[] = {Value(function(w17514, "", 2, {self}, 2))}; invoke(t249031, NM(21), SITE(162139), t249032, uint32_t(1)); }); });
(void)({ const Value t249033 = Value(object()); set(self, NM(1200), t249033, SITE(162140)); t249033; });
(void)({ const Value t249036 = ({ const Value t249034 = get(p_99014, NM(2453), SITE(162141)); ({ const Value t249035[] = {Value(function(w17515, "", 1, {}, 2))}; invoke(t249034, NM(16), SITE(162142), t249035, uint32_t(1)); }); }); set(self, NM(3854), t249036, SITE(162143)); t249036; });
(void)({ const Value t249037 = get(self, NM(182), SITE(162144)); ({ const Value t249038[] = {Value(true)}; invoke(t249037, NM(1125), SITE(162145), t249038, uint32_t(1)); }); });
}
}
Value now4_99015 = Value(object()); Value side7_99016 = Value(function(w17516, "side7", 1, {p_99014}, 2)); Value code_99017 = Value(function(w17517, "code", 1, {side7_99016, p_99014, self}, 2));
if (truthy(get(self, NM(856), SITE(162146)))) {
{
(void)({ const Value t249040 = self; Value t249039 = get(t249040, NM(88), SITE(162147)); if (!truthy(t249039)) { t249039 = made(SHAPE(2439), {({ const Value t249041 = get(p_99014, NM(2453), SITE(162149)); ({ const Value t249042[] = {Value(function(w17519, "", 1, {}, 2))}; invoke(t249041, NM(16), SITE(162150), t249042, uint32_t(1)); }); }), ({ Arr* t249043 = array(1); spread(t249043, get(p_99014, NM(3851), SITE(162151))); Value{t249043}; })}); set(t249040, NM(88), t249039, SITE(162148)); } t249039; });
Box* hit2_99025 = box(null);
(void)({ const Value t249044 = get(p_99014, NM(2453), SITE(162152)); ({ const Value t249045[] = {Value(function(w17520, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99025), 0), self}, 2))}; invoke(t249044, NM(21), SITE(162153), t249045, uint32_t(1)); }); });
(void)({ const Value t249046 = get(p_99014, NM(3851), SITE(162154)); ({ const Value t249047[] = {Value(function(w17521, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99025), 0), self}, 2))}; invoke(t249046, NM(21), SITE(162155), t249047, uint32_t(1)); }); });
if (truthy(hit2_99025->v)) {
{
Value f3_99031 = get(self, NM(856), SITE(162156));
(void)({ const Value t249048 = null; set(self, NM(856), t249048, SITE(162157)); t249048; });
(void)({ const bool t249049 = true; set(self, NM(499), Value(t249049), SITE(162158)); t249049; });
(void)({ const Value t249050[] = {hit2_99025->v}; call(f3_99031, undefined, t249050, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(162159)), NM(204), SITE(162160)))) {
{
Value l_99032 = ({ const Value t249055 = ({ const Value t249053 = ({ const Value t249051 = get(p_99014, NM(2453), SITE(162161)); ({ const Value t249052[] = {Value(function(w17522, "", 2, {}, 2))}; invoke(t249051, NM(16), SITE(162162), t249052, uint32_t(1)); }); }); ({ const Value t249054[] = {Value(function(w17523, "", 1, {}, 2))}; invoke(t249053, NM(52), SITE(162163), t249054, uint32_t(1)); }); }); invoke(t249055, NM(17), SITE(162164), nullptr, uint32_t(0)); });
if (!equal(l_99032, get(self, NM(204), SITE(162165)))) {
{
(void)({ const Value t249056 = l_99032; set(self, NM(204), t249056, SITE(162166)); t249056; });
(void)({ const Value t249057 = get(self, NM(182), SITE(162167)); ({ const Value t249058[] = {(truthy(l_99032) ? ({ const Value t249059 = l_99032; ({ const Value t249060[] = {TX(1)}; invoke(t249059, NM(20), SITE(162168), t249060, uint32_t(1)); }); }) : Value(array()))}; invoke(t249057, NM(204), SITE(162169), t249058, uint32_t(1)); }); });
}
}
}
}
Value any2_99018 = ({ const Value t249061 = get(p_99014, NM(2453), SITE(162170)); ({ const Value t249062[] = {Value(function(w17524, "", 1, {}, 2))}; invoke(t249061, NM(55), SITE(162171), t249062, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(162172)))) {
{
if (truthy(any2_99018)) {
return undefined;
}
(void)({ const bool t249063 = false; set(self, NM(499), Value(t249063), SITE(162173)); t249063; });
}
}
if (truthy(({ const Value t249064 = get(self, NM(182), SITE(162174)); invoke(t249064, NM(2382), SITE(162175), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3855), SITE(162176)))) {
{
(void)({ const bool t249065 = true; set(self, NM(3855), Value(t249065), SITE(162177)); t249065; });
(void)({ const Value t249066 = self; invoke(t249066, NM(3852), SITE(162178), nullptr, uint32_t(0)); });
(void)({ const Value t249067 = any2_99018; set(self, NM(499), t249067, SITE(162179)); t249067; });
if (truthy(any2_99018)) {
return undefined;
}
}
}
(void)({ const Value t249068 = self; ({ const Value t249069[] = {p_99014, dt_99013}; invoke(t249068, NM(2382), SITE(162180), t249069, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3855), SITE(162181)))) {
{
(void)({ const bool t249070 = false; set(self, NM(3855), Value(t249070), SITE(162182)); t249070; });
(void)({ const Value t249071 = Value(object()); set(self, NM(1200), t249071, SITE(162183)); t249071; });
(void)({ const Value t249072 = any2_99018; set(self, NM(499), t249072, SITE(162184)); t249072; });
if (truthy(any2_99018)) {
return undefined;
}
}
}
for (Walk t249073(listed({TX(4817), TX(4892)})); t249073.next();) { Value n3_99037 = t249073.now();
{
Value v_99038 = ({ const Value t249074 = self; ({ const Value t249075[] = {p_99014, n3_99037, dt_99013}; invoke(t249074, NM(3856), SITE(162185), t249075, uint32_t(3)); }); });
if (((std::fabs((num(v_99038) - num(({ const Value t249076 = element(get(self, NM(167), SITE(162186)), n3_99037); truthy(t249076) ? t249076 : Value(0.0); })))) > 0.004) || (!equal(v_99038, element(get(self, NM(167), SITE(162187)), n3_99037)) && (equal(v_99038, Value(0.0)) || equal(v_99038, Value(1.0)))))) {
{
(void)({ const Value t249077 = v_99038; put(get(self, NM(167), SITE(162188)), n3_99037, t249077); t249077; });
(void)({ const Value t249078 = get(self, NM(182), SITE(162189)); ({ const Value t249079[] = {n3_99037, v_99038}; invoke(t249078, NM(547), SITE(162190), t249079, uint32_t(2)); }); });
}
}
}
}
{
Value v_99039 = ({ const Value t249080[] = {Value(((num(({ const Value t249081 = global(NM(14), SITE(162191)); ({ Arr* t249082 = array(2); t249082->push(Value(0.0)); spread(t249082, ({ const Value t249086 = ({ const Value t249084 = ({ const Value t249083[] = {get(get(self, NM(16), SITE(162192)), NM(552), SITE(162193))}; call(G.codes_4551, undefined, t249083, uint32_t(1)); }); ({ const Value t249085[] = {side7_99016}; invoke(t249084, NM(52), SITE(162194), t249085, uint32_t(1)); }); }); ({ const Value t249087[] = {Value(function(w17525, "", 1, {p_99014, self}, 2))}; invoke(t249086, NM(16), SITE(162195), t249087, uint32_t(1)); }); })); const Value t249082r = invoke(t249081, NM(288), SITE(162196), t249082->a, uint32_t(t249082->n)); keep(t249082); t249082r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4560, undefined, t249080, uint32_t(1)); });
if (((std::fabs((num(v_99039) - num(({ const Value t249088 = get(get(self, NM(167), SITE(162197)), NM(552), SITE(162198)); truthy(t249088) ? t249088 : Value(0.0); })))) > 0.02) || (!equal(v_99039, ({ const Value t249089 = get(get(self, NM(167), SITE(162199)), NM(552), SITE(162200)); truthy(t249089) ? t249089 : Value(0.0); })) && (equal(v_99039, Value(0.0)) || equal(v_99039, Value(1.0)))))) {
{
(void)({ const Value t249090 = v_99039; set(get(self, NM(167), SITE(162201)), NM(552), t249090, SITE(162202)); t249090; });
(void)({ const Value t249091 = get(self, NM(182), SITE(162203)); ({ const Value t249092[] = {TX(4623), v_99039}; invoke(t249091, NM(547), SITE(162204), t249092, uint32_t(2)); }); });
}
}
}
{
Value r_99041 = ({ const Value t249093 = self; ({ const Value t249094[] = {p_99014, get(get(self, NM(16), SITE(162205)), NM(1919), SITE(162206))}; invoke(t249093, NM(1631), SITE(162207), t249094, uint32_t(2)); }); }); Value v_99042 = (less(r_99041, Value(0.97), 1) ? Value(1.0) : ({ const Value t249095[] = {({ const Value t249096[] = {Value(((num(r_99041) - 0.06) / 0.9))}; call(G.clamp27_4560, undefined, t249096, uint32_t(1)); })}; call(G.clutch2_4558, undefined, t249095, uint32_t(1)); }));
if (((std::fabs((num(v_99042) - num(({ const Value t249097 = get(get(self, NM(167), SITE(162208)), NM(1919), SITE(162209)); truthy(t249097) ? t249097 : Value(0.0); })))) > 0.008) || (!equal(v_99042, ({ const Value t249098 = get(get(self, NM(167), SITE(162210)), NM(1919), SITE(162211)); truthy(t249098) ? t249098 : Value(0.0); })) && (equal(v_99042, Value(0.0)) || equal(v_99042, Value(1.0)))))) {
{
(void)({ const Value t249099 = v_99042; set(get(self, NM(167), SITE(162212)), NM(1919), t249099, SITE(162213)); t249099; });
(void)({ const Value t249100 = get(self, NM(182), SITE(162214)); ({ const Value t249101[] = {TX(2728), v_99042}; invoke(t249100, NM(547), SITE(162215), t249101, uint32_t(2)); }); });
}
}
}
for (Keys t249102(get(self, NM(16), SITE(162216))); t249102.next();) { Value a2_99043 = t249102.now();
if ((((!equal(a2_99043, TX(4817)) && !equal(a2_99043, TX(4892))) && !equal(a2_99043, TX(4623))) && !equal(a2_99043, TX(2728)))) {
{
(void)({ const Value t249104 = ({ const Value t249103[] = {element(get(self, NM(16), SITE(162217)), a2_99043)}; call(code_99017, undefined, t249103, uint32_t(1)); }); put(now4_99015, a2_99043, t249104); t249104; });
if (truthy(({ const Value t249105 = element(now4_99015, a2_99043); !truthy(t249105) ? t249105 : Value(!truthy(element(get(self, NM(1200), SITE(162218)), a2_99043))); }))) {
(void)({ Value t249107; t249107 = ({ const Value t249108 = element(get(get(self, NM(182), SITE(162219)), NM(1977), SITE(162220)), a2_99043); if (t249108.none()) goto L249106; const Value t249109 = get(t249108, NM(764), SITE(162221)); if (t249109.none()) goto L249106; call(t249109, t249108, nullptr, uint32_t(0)); }); L249106: t249107; });
}
if (truthy(({ const bool t249110 = !truthy(element(now4_99015, a2_99043)); !t249110 ? Value(t249110) : element(get(self, NM(1200), SITE(162222)), a2_99043); }))) {
(void)({ Value t249112; t249112 = ({ const Value t249113 = element(get(get(self, NM(182), SITE(162223)), NM(1977), SITE(162224)), a2_99043); if (t249113.none()) goto L249111; const Value t249114 = get(t249113, NM(635), SITE(162225)); if (t249114.none()) goto L249111; call(t249114, t249113, nullptr, uint32_t(0)); }); L249111: t249112; });
}
}
}
}
(void)({ const Value t249115 = now4_99015; set(self, NM(1200), t249115, SITE(162226)); t249115; });
return undefined;
}
// function 150688
Value w17523(const Call& c) { (void)c;     Value i_99035 = c[0]; 
return Value(less(i_99035, Value(0.0), 3));
}
// ask 151562
Value w17562(const Call& c) { (void)c;      
return listed({TX(14369), listed({listed({TX(9), TX(14370), TX(14371)}), listed({TX(14372), TX(14373), TX(14374)})})});
}
// none 151663
Value w17593(const Call& c) { (void)c;      
return TX(14495);
}
// lines 151891
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value x_99220 = c[0]; 
return ({ Arr* t249430 = array(7); t249430->push(listed({TX(2453), TX(14418), TX(162)})); t249430->push(listed({TX(2), glue({TX(14797), ({ const Value t249431[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249431, uint32_t(1)); }), TX(2801)})})); t249430->push(listed({TX(2), TX(14798)})); t249430->push(listed({TX(2453), TX(14721), TX(14539)})); t249430->push(listed({TX(2453), TX(14799), TX(14539)})); spread(t249430, (equal(get(get(x_99220, NM(217), SITE(162551)), NM(1468), SITE(162552)), TX(14428)) ? listed({listed({TX(2453), TX(14800), TX(6407)})}) : listed({listed({TX(2453), TX(14801), TX(6407)})}))); t249430->push(listed({TX(2453), TX(14802), TX(6407)})); Value{t249430}; });
}
// tease 151913
Value w17669(const Call& c) { (void)c;      
return TX(14817);
}
// pick4 152674
Value w17849(const Call& c) { (void)c;     Value s2_99409 = c[0]; Value a2_99410 = c[1]; 
return element(a2_99410, std::floor(({ double t249601 = f4969(s2_99409); (t249601 * num(lengthOf(a2_99410, SITE(162840)))); })));
}
// kindsFor 152790
Value w17869(const Call& c) { Globals& G = *now_; (void)c;     Value i_99459 = c[0]; 
return ({ const Value t249654 = ({ Value t249653 = made(SHAPE(2456), {listed({TX(3015)}), listed({TX(3015), TX(3027)}), listed({TX(2379), TX(3031)})}); element(t249653, get(element(G.CARS4_4615, i_99459), NM(56), SITE(162854))); }); truthy(t249654) ? t249654 : listed({TX(3015), TX(3027), TX(2379), TX(3031)}); });
}
// advert 153175
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99637 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249982[] = {car3_99637}; call(G.told3_4741, undefined, t249982, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249983[] = {car3_99637}; call(G.told3_4741, undefined, t249983, uint32_t(1)); })))))});
}
// function 153446
Value w18003(const Call& c) { (void)c;     Value x_99696 = c[0]; 
return Value(!equal(x_99696, TX(55)));
}
// function 153609
Value w18049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99744 = c.fn->held_()[0];  Value c2_99745 = c[0]; 
return ({ const Value t250188 = ({ const Value t250187 = ({ const Value t250186 = ({ const Value t250184[] = {s2_99744, c2_99745}; call(G.fit_4783, undefined, t250184, uint32_t(2)); }); !truthy(t250186) ? t250186 : Value(!equal(get(({ Value t250185 = G.CARS4_4615; element(t250185, get(c2_99745, NM(110), SITE(163244))); }), NM(56), SITE(163245)), TX(1159))); }); !truthy(t250187) ? t250187 : Value(less(get(get(c2_99745, NM(1696), SITE(163246)), NM(12), SITE(163247)), Value(35.0), 1)); }); !truthy(t250188) ? t250188 : Value(less(get(c2_99745, NM(1919), SITE(163248)), Value(30.0), 1)); });
}
// function 154249
Value w18170(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_99994 = c[0]; 
return ({ const Value t251260 = ({ const Value t251259[] = {s2_99981, c3_99994}; call(G.fit_4783, undefined, t251259, uint32_t(2)); }); !truthy(t251260) ? t251260 : Value((f4985(c3_99994) > 1200.0)); });
}
// function 154660
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value i_100123 = c[0]; 
return element(G.T3_4620, i_100123);
}
// clampDial 155028
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value e_100150 = c[0]; Value v_100151 = c[1]; 
Value c2_100152 = ({ Value t251603 = G.CLASSES_4651; element(t251603, get(e_100150, NM(2058), SITE(164339))); });
return ({ const Value t251604[] = {(truthy(({ const Value t251606 = c2_100152; !truthy(t251606) ? t251606 : Value(equal(get(e_100150, NM(1337), SITE(164342)), Value(2.0))); })) ? ({ const Value t251605[] = {v_100151, get(c2_100152, NM(1054), SITE(164340)), get(c2_100152, NM(624), SITE(164341))}; call(G.clamp29_4600, undefined, t251605, uint32_t(3)); }) : v_100151)}; call(G.r2_4601, undefined, t251604, uint32_t(1)); });
}
// line 155753
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100309 = c[0]; 
Value r_100310 = f5123(s2_100309);
return made(SHAPE(2515), {TX(512), (truthy(get(r_100310, NM(1983), SITE(165041))) ? glue({get(get(r_100310, NM(1983), SITE(165039)), NM(64), SITE(165040))}) : TX(15884)), (truthy(get(r_100310, NM(2054), SITE(165055))) ? glue({TX(15885), ({ const Value t252242[] = {get(r_100310, NM(2054), SITE(165042))}; call(G.sec5_4606, undefined, t252242, uint32_t(1)); }), TX(15886), ({ const Value t252243[] = {get(get(r_100310, NM(1983), SITE(165043)), NM(2054), SITE(165044))}; call(G.sec5_4606, undefined, t252243, uint32_t(1)); }), TX(2762), (({ Value t252246 = get(get(r_100310, NM(856), SITE(165051)), NM(2059), SITE(165052)); less(t252246, get(get(r_100310, NM(856), SITE(165053)), NM(1983), SITE(165054)), 1); }) ? glue({TX(15887), ({ const Value t252244[] = {get(get(r_100310, NM(856), SITE(165045)), NM(2059), SITE(165046))}; call(G.sec5_4606, undefined, t252244, uint32_t(1)); }), TX(15888)}) : (truthy(get(get(r_100310, NM(856), SITE(165049)), NM(1983), SITE(165050))) ? glue({TX(15889), ({ const Value t252245[] = {get(get(r_100310, NM(856), SITE(165047)), NM(1983), SITE(165048))}; call(G.sec5_4606, undefined, t252245, uint32_t(1)); }), TX(15854)}) : TX(15890)))}) : TX(2)), Value(array()), Value(array()), r_100310});
}
// paint 155842
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100434 = c[0]; Value id_100435 = c[1]; 
Value c2_100436 = ({ const Value t252848[] = {s2_100434, id_100435}; call(G.own7_4719, undefined, t252848, uint32_t(2)); });
if (!truthy(c2_100436)) {
return ({ const Value t252849 = G.V2_4869; ({ const Value t252850[] = {s2_100434}; invoke(t252849, NM(2094), SITE(165614), t252850, uint32_t(1)); }); });
}
Value now4_100437 = ({ const Value t252851[] = {c2_100436}; call(G.coatOf_4694, undefined, t252851, uint32_t(1)); });
return made(SHAPE(2539), {TX(4183), TX(16042), glue({({ const Value t252852[] = {get(c2_100436, NM(110), SITE(165615))}; call(G.The_4626, undefined, t252852, uint32_t(1)); }), TX(15454), ({ const Value t252854 = get(({ const Value t252853[] = {get(c2_100436, NM(110), SITE(165616)), now4_100437}; call(G.paintOf2_1263, undefined, t252853, uint32_t(2)); }), NM(115), SITE(165617)); invoke(t252854, NM(1980), SITE(165618), nullptr, uint32_t(0)); }), TX(16043)}), get(c2_100436, NM(110), SITE(165619)), now4_100437, listed({TX(192), get(c2_100436, NM(49), SITE(165620))}), listed({made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165621)), TX(16044), ({ const Value t252856 = ({ Value t252855 = G.PAINTS_1257; element(t252855, get(c2_100436, NM(110), SITE(165622))); }); ({ const Value t252857[] = {Value(function(w18384, "", 2, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252856, NM(16), SITE(165623), t252857, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165624)), TX(16045), ({ const Value t252860 = ({ const Value t252858 = global(NM(50), SITE(165625)); ({ const Value t252859[] = {G.WILD3_1260}; invoke(t252858, NM(51), SITE(165626), t252859, uint32_t(1)); }); }); ({ const Value t252861[] = {Value(function(w18385, "", 1, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252860, NM(16), SITE(165627), t252861, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165628)), TX(16046), ({ const Value t252862 = G.PLAIN3_1262; ({ const Value t252863[] = {Value(function(w18386, "", 1, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252862, NM(16), SITE(165629), t252863, uint32_t(1)); }); })})})});
}
// function 155874
Value w18412(const Call& c) { (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100490 = c[0]; 
return Value((less(v_100490, add(get(get(s2_100484, NM(1960), SITE(165876)), NM(12), SITE(165877)), Value(1.0)), 2) && less(v_100490, Value(0.0), 1)));
}
// after 155914
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100514 = c[0]; Value id_100515 = c[1]; Value k_100516 = c[2]; 
return ({ const Value t253124 = G.TALE_4871; ({ const Value t253125[] = {s2_100514, id_100515, k_100516}; invoke(t253124, NM(1328), SITE(165914), t253125, uint32_t(3)); }); });
}
// result 156212
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100665 = c[0]; 
const Value t253573 = get(self, NM(3527), SITE(166499)); needObject(t253573); Value S37_100666 = get(t253573, NM(601), SITE(166500)); Value r_100667 = get(S37_100666, NM(336), SITE(166501)); bool left_100668 = ((!looseEqual(get(r_100667, NM(2052), SITE(166502)), null) || less(lengthOf(get(r_100667, NM(2339), SITE(166503)), SITE(166504)), Value(0.0), 1)) || less(get(t_100665, NM(1755), SITE(166505)), Value(0.4), 1));
return made(SHAPE(2562), {({ const Value t253574 = get(r_100667, NM(2052), SITE(166506)); !t253574.none() ? t253574 : null; }), ({ const Value t253575 = get(r_100667, NM(1862), SITE(166507)); !t253575.none() ? t253575 : null; }), ((left_100668 || less(get(t_100665, NM(1754), SITE(166509)), Value(0.0), 1)) ? get(t_100665, NM(1471), SITE(166508)) : Value(0.0)), get(t_100665, NM(1840), SITE(166510)), get(t_100665, NM(1847), SITE(166511)), get(t_100665, NM(1696), SITE(166512)), Value((less(get(t_100665, NM(1921), SITE(166513)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100665, NM(2071), SITE(166514)), Value(0.0), 1)), ({ const Value t253576 = get(r_100667, NM(1982), SITE(166515)); truthy(t253576) ? t253576 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100665, NM(676), SITE(166516))) / 100.0)))), get(get(S37_100666, NM(1784), SITE(166517)), NM(2070), SITE(166518)), get(get(S37_100666, NM(1784), SITE(166519)), NM(3904), SITE(166520)), ({ const Value t253577 = get(self, NM(3527), SITE(166521)); invoke(t253577, NM(3913), SITE(166522), nullptr, uint32_t(0)); })});
}
// function 156838
Value w18520(const Call& c) { (void)c;   const Value c2_100736 = c.fn->held_()[0];  Value p_100737 = c[0]; 
return ({ const Value t253778 = p_100737; ({ const Value t253779[] = {Value(0.19), Value(0.19), Value(function(w18521, "", 1, {c2_100736}, 2))}; invoke(t253778, NM(431), SITE(166736), t253779, uint32_t(3)); }); });
}
// inside 157108
Value w18569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100878 = c[0]; Value v_100879 = c[1]; Value k_100880 = c[2]; Value s2_100881 = c[3]; 
Value d_100882 = get(({ Value t254157 = G.ART_1315; element(t254157, get(self, NM(110), SITE(167120))); }), NM(266), SITE(167121)); Value a2_100883 = ({ Value t254158 = G.ART_1315; element(t254158, get(self, NM(110), SITE(167122))); });
if (!truthy(d_100882)) {
return undefined;
}
(void)({ const Value t254159 = x_100878; invoke(t254159, NM(31), SITE(167123), nullptr, uint32_t(0)); });
(void)({ const Value t254160 = x_100878; ({ const Value t254161[] = {({ const Value t254162 = v_100879; ({ const Value t254163[] = {get(get(self, NM(1146), SITE(167124)), NM(222), SITE(167125))}; invoke(t254162, NM(83), SITE(167126), t254163, uint32_t(1)); }); }), get(v_100879, NM(8), SITE(167127))}; invoke(t254160, NM(180), SITE(167128), t254161, uint32_t(2)); }); });
(void)({ const Value t254164 = x_100878; ({ const Value t254165[] = {Value((num(k_100880) / 100.0)), Value(((-num(k_100880)) / 100.0))}; invoke(t254164, NM(155), SITE(167129), t254165, uint32_t(2)); }); });
Value q2_100884 = ({ const Value t254166[] = {({ Value t254168; t254168 = ({ const Value t254170 = ({ const Value t254169[] = {get(self, NM(110), SITE(167130))}; call(G.panes2_1317, undefined, t254169, uint32_t(1)); }); if (t254170.none()) goto L254167; get(t254170, NM(244), SITE(167131)); }); L254167: t254168; })}; construct(global(NM(369), SITE(167132)), t254166, uint32_t(1)); }); Value lf_100885 = get(get(self, NM(1146), SITE(167133)), NM(851), SITE(167134));
if (truthy(({ const Value t254175 = ({ const Value t254174 = get(s2_100881, NM(861), SITE(167135)); !truthy(t254174) ? t254174 : ({ Value t254172; t254172 = ({ const Value t254173 = lf_100885; if (t254173.none()) goto L254171; get(t254173, NM(183), SITE(167136)); }); L254171: t254172; }); }); !truthy(t254175) ? t254175 : get(lf_100885, NM(126), SITE(167137)); }))) {
(void)({ const Value t254176 = q2_100884; ({ const Value t254177[] = {({ const Value t254178[] = {add(add(TX(1643), ({ const Value t254184 = ({ const Value t254182 = ({ Arr* t254179 = array(2); spread(t254179, get(lf_100885, NM(183), SITE(167138))); spread(t254179, ({ const Value t254181 = ({ Arr* t254180 = array(1); spread(t254180, get(lf_100885, NM(126), SITE(167139))); Value{t254180}; }); invoke(t254181, NM(201), SITE(167140), nullptr, uint32_t(0)); })); Value{t254179}; }); ({ const Value t254183[] = {Value(function(w18570, "", 1, {}, 2))}; invoke(t254182, NM(16), SITE(167141), t254183, uint32_t(1)); }); }); ({ const Value t254185[] = {TX(1894)}; invoke(t254184, NM(17), SITE(167142), t254185, uint32_t(1)); }); })), TX(3696))}; construct(global(NM(369), SITE(167143)), t254178, uint32_t(1)); })}; invoke(t254176, NM(2679), SITE(167144), t254177, uint32_t(1)); }); });
}
(void)({ const Value t254186 = x_100878; invoke(t254186, NM(31), SITE(167145), nullptr, uint32_t(0)); });
(void)({ const Value t254187 = x_100878; ({ const Value t254188[] = {q2_100884}; invoke(t254187, NM(290), SITE(167146), t254188, uint32_t(1)); }); });
double sx_100886 = ({ double t254196 = ((num(get(get(a2_100883, NM(538), SITE(167147)), NM(7), SITE(167148))) * 100.0) - 42.0); Jmax(t254196, (truthy(({ Value t254194; t254194 = ({ const Value t254195 = lf_100885; if (t254195.none()) goto L254193; get(t254195, NM(183), SITE(167153)); }); L254193: t254194; })) ? ((num(({ const Value t254189 = global(NM(14), SITE(167149)); ({ Arr* t254190 = array(1); spread(t254190, ({ const Value t254191 = get(lf_100885, NM(183), SITE(167150)); ({ const Value t254192[] = {Value(function(w18572, "", 1, {}, 2))}; invoke(t254191, NM(16), SITE(167151), t254192, uint32_t(1)); }); })); const Value t254190r = invoke(t254189, NM(287), SITE(167152), t254190->a, uint32_t(t254190->n)); keep(t254190); t254190r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100887 = (num(get(a2_100883, NM(40), SITE(167154))) * 100.0); Value g_100888 = ({ const Value t254197 = get(s2_100881, NM(314), SITE(167155)); truthy(t254197) ? t254197 : Value(0.0); }); Value dk_100889 = (less(g_100888, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100888, Value(0.01), 1)) {
{
(void)({ const Value t254198 = glue({TX(16233), Value((0.55 * num(g_100888))), TX(21)}); set(x_100878, NM(25), t254198, SITE(167156)); t254198; });
(void)({ const Value t254199 = x_100878; ({ const Value t254200[] = {Value((sx_100886 - 200.0)), Value(0.0), Value(420.0), Value((hi_100887 + 20.0))}; invoke(t254199, NM(44), SITE(167157), t254200, uint32_t(4)); }); });
Value G16_100893 = ({ const Value t254201 = x_100878; ({ const Value t254202[] = {Value((sx_100886 + 6.0)), Value((hi_100887 * 0.66)), Value(0.0), Value((sx_100886 + 6.0)), Value((hi_100887 * 0.66)), Value(95.0)}; invoke(t254201, NM(42), SITE(167158), t254202, uint32_t(6)); }); });
(void)({ const Value t254203 = G16_100893; ({ const Value t254204[] = {Value(0.0), glue({TX(1530), g_100888, TX(21)})}; invoke(t254203, NM(43), SITE(167159), t254204, uint32_t(2)); }); });
(void)({ const Value t254205 = G16_100893; ({ const Value t254206[] = {Value(0.25), glue({TX(16234), Value((0.8 * num(g_100888))), TX(21)})}; invoke(t254205, NM(43), SITE(167160), t254206, uint32_t(2)); }); });
(void)({ const Value t254207 = G16_100893; ({ const Value t254208[] = {Value(1.0), TX(16235)}; invoke(t254207, NM(43), SITE(167161), t254208, uint32_t(2)); }); });
(void)({ const Value t254209 = G16_100893; set(x_100878, NM(25), t254209, SITE(167162)); t254209; });
(void)({ const Value t254210 = x_100878; ({ const Value t254211[] = {Value((sx_100886 - 120.0)), Value(0.0), Value(260.0), Value((hi_100887 + 20.0))}; invoke(t254210, NM(44), SITE(167163), t254211, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100881, NM(576), SITE(167164)))) {
{
(void)({ const Value t254212 = TX(82); set(x_100878, NM(157), t254212, SITE(167165)); t254212; });

Value u_100895 = (equal(get(s2_100881, NM(576), SITE(167167)), Value(true)) ? Value(1.0) : get(s2_100881, NM(576), SITE(167166)));
(void)({ Value t254214 = listed({listed({Value(sx_100886), Value(30.0)}), listed({Value((sx_100886 + 3.0)), Value((hi_100887 - 11.0))})}); f18573(t254214, ({ const Value t254213[] = {Value((num(u_100895) * 2.0))}; call(G.clamp31_4904, undefined, t254213, uint32_t(1)); }), dk_100889, x_100878); });
(void)({ Value t254216 = listed({listed({Value((sx_100886 + 2.0)), Value((hi_100887 - 14.0))}), listed({Value((sx_100886 - 62.0)), Value((hi_100887 * 0.5))})}); f18573(t254216, ({ const Value t254215[] = {Value(((num(u_100895) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254215, uint32_t(1)); }), dk_100889, x_100878); });
if (truthy(get(s2_100881, NM(2050), SITE(167168)))) {
{
(void)({ Value t254218 = listed({listed({Value((sx_100886 + 3.0)), Value((hi_100887 - 11.0))}), listed({Value((sx_100886 + 78.0)), Value((hi_100887 - 13.0))})}); f18573(t254218, ({ const Value t254217[] = {Value(((num(u_100895) * 2.0) - 0.6))}; call(G.clamp31_4904, undefined, t254217, uint32_t(1)); }), dk_100889, x_100878); });
(void)({ Value t254220 = listed({listed({Value((sx_100886 + 78.0)), Value((hi_100887 - 13.0))}), listed({Value((sx_100886 + 128.0)), Value((hi_100887 * 0.62))})}); f18573(t254220, ({ const Value t254219[] = {Value(((num(u_100895) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254219, uint32_t(1)); }), dk_100889, x_100878); });
}
}
}
}
(void)({ const Value t254221 = x_100878; invoke(t254221, NM(38), SITE(167169), nullptr, uint32_t(0)); });
(void)({ const Value t254222 = x_100878; invoke(t254222, NM(38), SITE(167170), nullptr, uint32_t(0)); });
return undefined;
}
// function 158600
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101388 = c[0]; 
const Value t255369 = c2_101388; needObject(t255369); Value P14_101389 = get(t255369, NM(633), SITE(168050)); Value w_101390 = ({ const Value t255370[] = {TX(2885), get(P14_101389, NM(447), SITE(168051))}; construct(G.Way2_4929, t255370, uint32_t(2)); });
(void)({ const Value t255373 = ({ const Value t255371 = w_101390; ({ const Value t255372[] = {Value((-1.0))}; invoke(t255371, NM(644), SITE(168052), t255372, uint32_t(1)); }); }); ({ const Value t255374[] = {TX(180), Value(4.6), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255373, NM(922), SITE(168053), t255374, uint32_t(3)); }); });
Value t0_101391 = get(w_101390, NM(122), SITE(168054));
(void)({ const Value t255381 = ({ const Value t255379 = ({ const Value t255377 = ({ const Value t255375 = w_101390; ({ const Value t255376[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t255375, NM(922), SITE(168055), t255376, uint32_t(3)); }); }); ({ const Value t255378[] = {TX(180), Value(1.8), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255377, NM(922), SITE(168056), t255378, uint32_t(3)); }); }); ({ const Value t255380[] = {TX(816), Value(1.4)}; invoke(t255379, NM(922), SITE(168057), t255380, uint32_t(2)); }); }); invoke(t255381, NM(75), SITE(168058), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101390, NM(122), SITE(168059)), listed({listed({add(t0_101391, Value(0.7)), TX(2885), TX(16374)})}), listed({listed({Value(0.4), TX(3940), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101391, Value(2.8)), TX(3940), Value(0.0), Value(0.1), add(t0_101391, Value(4.2))})}), Value(function(w18784, "at", 1, {w_101390, t0_101391, P14_101389}, 2))});
}
// state 158736
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5073;
}
// dim 158810
Value w18873(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101478 = c.fn->held_()[0]; const Value d_101479 = c.fn->held_()[1]; const Value dusk4_101480 = c.fn->held_()[2];  Value c2_101482 = c[0]; Value t255652 = c[1]; if (t255652.undef()) t255652 = Value(1.0); Value a2_101483 = t255652; 
return ({ const Value t255653[] = {({ const Value t255655 = (equal(Value(kindOf(c2_101482)), TX(100)) ? ({ const Value t255654[] = {c2_101482}; call(G.hex12_5025, undefined, t255654, uint32_t(1)); }) : c2_101482); ({ const Value t255656[] = {Value(function(w18874, "", 2, {lamps3_101478, d_101479, dusk4_101480}, 2))}; invoke(t255655, NM(16), SITE(168247), t255656, uint32_t(1)); }); }), a2_101483}; call(G.css11_5024, undefined, t255653, uint32_t(2)); });
}
// function 159234
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101555 = c[0]; 
const Value t255845 = c2_101555; needObject(t255845); Value P14_101556 = get(t255845, NM(633), SITE(168452)); Value V3_101557 = get(t255845, NM(2206), SITE(168453)); Value s2_101558 = get(c2_101555, NM(77), SITE(168454));
if (equal(get(s2_101558, NM(1346), SITE(168455)), TX(4060))) {
{ Box* n3_101559 = box(Value(0.0));
for (bool t255846 = false;; t255846 = true) { if (t255846) { n3_101559 = box(n3_101559->v); (n3_101559->v = Value((num(n3_101559->v) + 1.0)));
 } if (!less(n3_101559->v, Value(5.0), 0)) break;
{
const Value t255848 = listOf(({ Value t255847 = get(c2_101555, NM(122), SITE(168456)); f59(t255847, Value(0.09), n3_101559->v, Value(7.0)); })); Value u_101560 = element(t255848, 0.0); Value r_101561 = element(t255848, 1.0); Value a2_101562 = ({ Value t255853 = ({ const Value t255849[] = {get(P14_101556, NM(12), SITE(168457)), get(P14_101556, NM(300), SITE(168458)), Value(({ double t255851 = (num(({ const Value t255850[] = {Value(1.0)}; call(r_101561, undefined, t255850, uint32_t(1)); })) * 0.8); (t255851 + (num(u_101560) * 0.2)); }))}; call(G.mix23_5016, undefined, t255849, uint32_t(3)); }); add(t255853, Value((0.2 * std::sin(num(({ Value t255852 = get(c2_101555, NM(122), SITE(168459)); add(t255852, n3_101559->v); })))))); }); double y_101563 = (3.4 * (1.0 - num(u_101560)));
(void)({ const Value t255854 = get(c2_101555, NM(221), SITE(168460)); ({ const Value t255855[] = {({ const Value t255856 = c2_101555; ({ const Value t255857[] = {a2_101562}; invoke(t255856, NM(83), SITE(168461), t255857, uint32_t(1)); }); }), Value(({ Value t255858 = get(V3_101557, NM(8), SITE(168462)); (num(t255858) - (y_101563 * num(get(V3_101557, NM(135), SITE(168463))))); })), Value(function(w18898, "", 1, {r_101561, c2_101555, Value(reinterpret_cast<uint64_t>(n3_101559), 0)}, 2))}; invoke(t255854, NM(53), SITE(168464), t255855, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// at 160224
Value w19031(const Call& c) { (void)c;   const Value w_101898 = c.fn->held_()[0];  Value t_101899 = c[0]; 
return made(SHAPE(2584), {({ const Value t256916 = w_101898; ({ const Value t256917[] = {t_101899}; invoke(t256916, NM(53), SITE(169192), t256917, uint32_t(1)); }); })});
}
// function 162490
Value w19276(const Call& c) { (void)c;   const Value m3_102560 = c.fn->held_()[0]; const Value r_102550 = c.fn->held_()[1]; const Value G16_102549 = c.fn->held_()[2]; const Value c2_102547 = c.fn->held_()[3];  Value p_102562 = c[0]; 
Value x_102563 = ({ Value t258416 = get(m3_102560, NM(7), SITE(170175)); add(t258416, Value(({ Value t258415 = ({ const Value t258414 = get(m3_102560, NM(114), SITE(170176)); truthy(t258414) ? t258414 : Value(1.0); }); (num(t258415) * num(add(r_102550, Value(0.24)))); }))); });
(void)({ const Value t258417 = p_102562; ({ const Value t258418[] = {x_102563, Value(0.0), Value(function(w19277, "", 1, {}, 2))}; invoke(t258417, NM(431), SITE(170177), t258418, uint32_t(3)); }); });
(void)({ const Value t258419 = p_102562; ({ const Value t258420[] = {x_102563, r_102550, Value(function(w19278, "", 1, {G16_102549, x_102563, r_102550, c2_102547}, 2))}; invoke(t258419, NM(431), SITE(170178), t258420, uint32_t(3)); }); });
return undefined;
}
// at 162581
Value w19304(const Call& c) { (void)c;   const Value w_102642 = c.fn->held_()[0]; const Value SHUT2_102644 = c.fn->held_()[1]; const Value t0_102643 = c.fn->held_()[2]; const Value x_102641 = c.fn->held_()[3];  Value t_102645 = c[0]; 
Value m3_102646 = ({ const Value t258650 = w_102642; ({ const Value t258651[] = {t_102645}; invoke(t258650, NM(53), SITE(170361), t258651, uint32_t(1)); }); }); bool shut3_102647 = less(t_102645, SHUT2_102644, 3);
if ((equal(get(m3_102646, NM(113), SITE(170362)), TX(788)) && less(t_102645, add(t0_102643, Value(1.0)), 0))) {
(void)({ const Value t258652 = TX(3035); set(m3_102646, NM(57), t258652, SITE(170363)); t258652; });
}
return made(SHAPE(2645), {m3_102646, Value(shut3_102647), listed({Value(function(w19305, "", 1, {x_102641, t_102645, t0_102643, Value(shut3_102647)}, 2))})});
}
// out 163176
Value w19401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102866 = c[0]; 
if (!equal(({ Value t259255; t259255 = ({ const Value t259256 = get(self, NM(1993), SITE(170875)); if (t259256.none()) goto L259254; get(t259256, NM(3635), SITE(170876)); }); L259254: t259255; }), c2_102866)) {
{
(void)({ const Value t259258 = ({ const Value t259257 = c2_102866; invoke(t259257, NM(3644), SITE(170877), nullptr, uint32_t(0)); }); set(self, NM(1993), t259258, SITE(170878)); t259258; });
(void)({ const Value t259259 = get(self, NM(1993), SITE(170879)); ({ const Value t259260[] = {get(c2_102866, NM(3634), SITE(170880))}; invoke(t259259, NM(3636), SITE(170881), t259260, uint32_t(1)); }); });
(void)({ const Value t259261 = Value(object()); set(self, NM(76), t259261, SITE(170882)); t259261; });
(void)({ Value t259264 = get(get(self, NM(1993), SITE(170885)), NM(627), SITE(170886)); ({ const double t259263 = ({ Value t259262 = get(self, NM(627), SITE(170883)); (num(t259262) * num(get(self, NM(3721), SITE(170884)))); }); set(t259264, NM(495), Value(t259263), SITE(170887)); t259263; }); });
}
}
Value kind3_102867 = ({ const Value t259265[] = {get(self, NM(419), SITE(170888))}; call(G.echoOf_5191, undefined, t259265, uint32_t(1)); });
Value h4_102868 = element(get(self, NM(76), SITE(170889)), kind3_102867);
if (!truthy(h4_102868)) {
{
(void)(h4_102868 = ({ Value t259268 = get(self, NM(76), SITE(170891)); ({ const Value t259267 = made(SHAPE(2653), {({ const Value t259266 = c2_102866; invoke(t259266, NM(3644), SITE(170890), nullptr, uint32_t(0)); })}); put(t259268, kind3_102867, t259267); t259267; }); }));
(void)({ const Value t259269 = get(h4_102868, NM(350), SITE(170892)); ({ const Value t259270[] = {get(self, NM(1993), SITE(170893))}; invoke(t259269, NM(3636), SITE(170894), t259270, uint32_t(1)); }); });
if (truthy(get(c2_102866, NM(3749), SITE(170895)))) {
{
Value I2_102869 = f5870(kind3_102867, get(c2_102866, NM(3746), SITE(170896)), undefined); Value b_102870 = ({ const Value t259271 = c2_102866; ({ const Value t259272[] = {Value(2.0), lengthOf(element(I2_102869, 0.0), SITE(170897)), get(c2_102866, NM(3746), SITE(170898))}; invoke(t259271, NM(3747), SITE(170899), t259272, uint32_t(3)); }); }); Value v_102871 = ({ const Value t259273 = c2_102866; invoke(t259273, NM(3749), SITE(170900), nullptr, uint32_t(0)); }); Value f3_102872 = ({ Value t259276 = h4_102868; ({ const Value t259275 = ({ const Value t259274 = c2_102866; invoke(t259274, NM(3645), SITE(170901), nullptr, uint32_t(0)); }); set(t259276, NM(488), t259275, SITE(170902)); t259275; }); });
double m3_102873 = Jround((num(get(c2_102866, NM(3746), SITE(170903))) / 12000.0));
Box* e_102874 = box(Value(0.0));
(void)({ const Value t259277 = I2_102869; ({ const Value t259278[] = {Value(function(w19402, "", 2, {b_102870, Value(m3_102873), Value(reinterpret_cast<uint64_t>(e_102874), 0)}, 2))}; invoke(t259277, NM(21), SITE(170904), t259278, uint32_t(1)); }); });
(void)({ const bool t259279 = false; set(v_102871, NM(3750), Value(t259279), SITE(170905)); t259279; });
(void)({ const Value t259280 = b_102870; set(v_102871, NM(1662), t259280, SITE(170906)); t259280; });
(void)({ const Value t259281 = TX(13998); set(f3_102872, NM(89), t259281, SITE(170907)); t259281; });
(void)({ const double t259282 = 160.0; set(get(f3_102872, NM(3646), SITE(170908)), NM(495), Value(t259282), SITE(170909)); t259282; });
(void)({ const Value t259283 = f3_102872; ({ const Value t259284[] = {v_102871}; invoke(t259283, NM(3636), SITE(170910), t259284, uint32_t(1)); }); });
(void)({ const Value t259285 = v_102871; ({ const Value t259286[] = {get(h4_102868, NM(350), SITE(170911))}; invoke(t259285, NM(3636), SITE(170912), t259286, uint32_t(1)); }); });
(void)({ Value t259288 = get(get(h4_102868, NM(350), SITE(170913)), NM(627), SITE(170914)); ({ const double t259287 = (1.0 / std::sqrt(num(add(Value(1.0), e_102874->v)))); set(t259288, NM(495), Value(t259287), SITE(170915)); t259287; }); });
}
}
}
}
return h4_102868;
}
// frame 163614
Value w19451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259932 = listOf(c[0]); Value m3_103009 = element(t259932, 0.0); Value y_103010 = element(t259932, 1.0); Value z_103011 = element(t259932, 2.0); 
Value V3_103012 = get(self, NM(2206), SITE(171589)); Value X_103013 = ({ const Value t259933 = V3_103012; ({ const Value t259934[] = {m3_103009}; invoke(t259933, NM(83), SITE(171590), t259934, uint32_t(1)); }); }); double Y_103014 = ({ Value t259935 = get(V3_103012, NM(8), SITE(171591)); (num(t259935) - (num(y_103010) * num(get(V3_103012, NM(135), SITE(171592))))); });
(void)(z_103011 = Value(({ Value t259937 = z_103011; Jmin(num(t259937), (({ Value t259936 = get(V3_103012, NM(4), SITE(171593)); (num(t259936) / num(get(V3_103012, NM(135), SITE(171594)))); }) / 3.4)); })));
return made(SHAPE(2656), {z_103011, ({ const Value t259938[] = {X_103013, Value(({ double t259939 = (num(get(V3_103012, NM(4), SITE(171595))) / 2.0); (t259939 / num(z_103011)); })), Value(({ Value t259941 = get(V3_103012, NM(4), SITE(171596)); (num(t259941) - ({ double t259940 = (num(get(V3_103012, NM(4), SITE(171597))) / 2.0); (t259940 / num(z_103011)); })); }))}; call(G.clamp42_5211, undefined, t259938, uint32_t(3)); }), ({ const Value t259942[] = {Value(Y_103014), Value(({ double t259943 = (num(get(V3_103012, NM(182), SITE(171598))) / 2.0); (t259943 / num(z_103011)); })), Value(({ Value t259945 = get(V3_103012, NM(182), SITE(171599)); (num(t259945) - ({ double t259944 = (num(get(V3_103012, NM(182), SITE(171600))) / 2.0); (t259944 / num(z_103011)); })); }))}; call(G.clamp42_5211, undefined, t259942, uint32_t(3)); })});
}
// person 163929
Value w19505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103198 = c[0]; Value m3_103199 = c[1]; Value s2_103200 = c[2]; 
Value V3_103201 = get(self, NM(2206), SITE(172267)); double y_103202 = ({ double t260616 = ({ Value t260614 = get(V3_103201, NM(8), SITE(172268)); (num(t260614) - ({ Value t260613 = ({ const Value t260612 = get(m3_103199, NM(8), SITE(172269)); truthy(t260612) ? t260612 : Value(0.0); }); (num(t260613) * num(get(V3_103201, NM(135), SITE(172270)))); })); }); (t260616 - (truthy(get(m3_103199, NM(108), SITE(172273))) ? ({ double t260615 = (equal(get(self, NM(419), SITE(172271)), TX(2886)) ? 0.13 : 0.2); (t260615 * num(get(V3_103201, NM(135), SITE(172272)))); }) : 0.0)); }); Value a2_103203 = ({ const Value t260617 = V3_103201; ({ const Value t260618[] = {get(m3_103199, NM(7), SITE(172274))}; invoke(t260617, NM(83), SITE(172275), t260618, uint32_t(1)); }); }); Value L3_103204 = ({ const Value t260621 = ({ Value t260620 = G.LOOKS4_5175; element(t260620, ({ const Value t260619 = get(m3_103199, NM(91), SITE(172276)); truthy(t260619) ? t260619 : get(m3_103199, NM(909), SITE(172277)); })); }); truthy(t260621) ? t260621 : get(G.LOOKS4_5175, NM(910), SITE(172278)); });
(void)({ double t260622 = (0.3 * num(get(V3_103201, NM(135), SITE(172279)))); double t260623 = Jmax(2.0, (0.055 * num(get(V3_103201, NM(135), SITE(172280))))); f1760(x_103198, a2_103203, Value(y_103202), Value(t260622), Value(t260623), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103205 = ({ Obj* t260624 = object(4); copyInto(t260624, L3_103204); copyInto(t260624, m3_103199); t260624->put(NM(135), ({ const Value t260625 = get(L3_103204, NM(135), SITE(172281)); truthy(t260625) ? t260625 : Value(1.0); })); t260624->put(NM(123), get(self, NM(122), SITE(172282))); Value{t260624}; });
if (truthy(({ const bool t260628 = ({ Value t260626 = get(o_103205, NM(111), SITE(172283)); !equal(t260626, ({ 0.0; undefined; })); }); !t260628 ? Value(t260628) : ({ const Value t260627 = get(o_103205, NM(57), SITE(172284)); truthy(t260627) ? t260627 : get(o_103205, NM(633), SITE(172285)); }); }))) {
(void)({ const double t260629 = 1.0; set(o_103205, NM(638), Value(t260629), SITE(172286)); t260629; });
}
(void)eraseName(o_103205, NM(7));
(void)eraseName(o_103205, NM(8));
(void)f523(x_103198, a2_103203, Value(y_103202), get(V3_103201, NM(135), SITE(172287)), o_103205);
if (truthy(({ const Value t260635 = ({ const Value t260633 = ({ Value t260631; t260631 = ({ const Value t260632 = get(self, NM(2112), SITE(172288)); if (t260632.none()) goto L260630; get(t260632, NM(1954), SITE(172289)); }); L260630: t260631; }); !truthy(t260633) ? t260633 : Value(equal(get(m3_103199, NM(57), SITE(172290)), TX(51))); }); !truthy(t260635) ? t260635 : Value((({ Value t260634 = get(V3_103201, NM(135), SITE(172291)); (num(t260634) * num(get(G.Pen2_1496, NM(108), SITE(172292)))); }) > 30.0)); }))) {
{
Value d_103206 = ({ const Value t260636 = get(m3_103199, NM(114), SITE(172293)); truthy(t260636) ? t260636 : Value(1.0); });
(void)({ const Value t260638 = ({ const Value t260637[] = {x_103198, get(V3_103201, NM(135), SITE(172294))}; construct(G.Pen2_1496, t260637, uint32_t(2)); }); ({ const Value t260639[] = {add(a2_103203, Value(({ double t260640 = (num(d_103206) * 0.33); (t260640 * num(get(V3_103201, NM(135), SITE(172295)))); }))), Value((y_103202 - ({ double t260642 = (({ Value t260641 = get(m3_103199, NM(111), SITE(172296)); equal(t260641, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260642 * num(get(V3_103201, NM(135), SITE(172297)))); }))), Value(function(w19506, "", 1, {self}, 2))}; invoke(t260638, NM(53), SITE(172298), t260639, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164041
Value w19534(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260812 = get(self, NM(360), SITE(172452)); ({ const Value t260811 = Value(object()); set(t260812, NM(3974), t260811, SITE(172453)); t260811; }); });
return undefined;
}
// function 164132
Value w19561(const Call& c) { (void)c;   const Value id_103329 = c.fn->held_()[0];  Value c3_103344 = c[0]; 
return Value(({ Value t261047 = get(c3_103344, NM(49), SITE(172678)); equal(t261047, Value(num(id_103329))); }));
}
// function 164423
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103479 = c[0]; 
return ({ const Value t261295 = p3_103479; ({ const Value t261296[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5244, G.INK14_5231, Value(0.005)}; invoke(t261295, NM(126), SITE(172910), t261296, uint32_t(7)); }); });
}
// done 164879
Value w19677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261700 = self; invoke(t261700, NM(494), SITE(173228), nullptr, uint32_t(0)); });
}
// lamps 165289
Value w19730(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103865 = c[0]; 
Value L3_103866 = ({ const Value t262227 = G.barn_5321; ({ const Value t262228[] = {c2_103865}; invoke(t262227, NM(271), SITE(173487), t262228, uint32_t(1)); }); }); double o_103867 = (truthy(get(c2_103865, NM(101), SITE(173488))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5293, Value((1.25 * num(L3_103866)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5293, Value((0.5 * num(L3_103866)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5293, Value((0.62 * num(L3_103866)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5294, Value((0.75 * o_103867))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5294, Value((0.5 * o_103867))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103867))})});
}
// function 166339
Value w19848(const Call& c) { (void)c;     Value p2_104405 = c[0]; 
return ({ const Value t263825 = p2_104405; ({ const Value t263826[] = {Value(0.0), Value(0.0), Value(1.02), TX(17091), Value(0.0)}; invoke(t263825, NM(112), SITE(174841), t263826, uint32_t(5)); }); });
}
// man2 167470
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value p_105051 = c[0]; Value a2_105052 = c[1]; Value who4_105053 = c[2]; Value t265373 = c[3]; if (t265373.undef()) t265373 = Value(object()); Value o_105054 = t265373; Value t265374 = c[4]; if (t265374.undef()) t265374 = Value(0.0); Value y_105055 = t265374; 
Value q2_105056 = ({ Obj* t265375 = object(2); copyInto(t265375, ({ const Value t265377 = ({ const Value t265376 = element(G.WHO2_5422, who4_105053); truthy(t265376) ? t265376 : element(G.LOOKS4_5175, who4_105053); }); truthy(t265377) ? t265377 : get(G.LOOKS4_5175, NM(910), SITE(175893)); })); copyInto(t265375, o_105054); Value{t265375}; });
(void)({ const Value t265380 = ({ const Value t265379 = ({ const Value t265378 = get(o_105054, NM(122), SITE(175894)); truthy(t265378) ? t265378 : Value(0.0); }); set(q2_105056, NM(122), t265379, SITE(175895)); t265379; }); set(q2_105056, NM(123), t265380, SITE(175896)); t265380; });
if ((!truthy(y_105055) && !equal(get(o_105054, NM(315), SITE(175897)), Value(0.0)))) {
(void)({ const Value t265381 = p_105051; ({ const Value t265382[] = {a2_105052, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265381, NM(315), SITE(175898), t265382, uint32_t(4)); }); });
}
(void)({ const Value t265383[] = {p_105051, a2_105052, y_105055, Value(function(w20013, "", 2, {q2_105056}, 2))}; call(G.px2_5295, undefined, t265383, uint32_t(4)); });
return undefined;
}
// live 167902
Value w20076(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105317 = c.fn->held_()[0];  Value p_105318 = c[0]; Value t_105319 = c[1]; 
if (!truthy(get(q2_105317, NM(1734), SITE(176139)))) {
(void)({ const Value t266002[] = {p_105318, get(q2_105317, NM(846), SITE(176140)), Value(6.6), Value(1.0)}; call(G.auto_5427, undefined, t266002, uint32_t(4)); });
}
(void)({ const Value t266003[] = {p_105318, Value(1.9), ({ const Value t266004 = get(q2_105317, NM(49), SITE(176141)); truthy(t266004) ? t266004 : TX(15043); }), made(SHAPE(1044), {t_105319, TX(58)})}; call(G.man2_5423, undefined, t266003, uint32_t(4)); });
(void)({ const Value t266005[] = {p_105318, Value(3.1), TX(2880), made(SHAPE(2736), {add(t_105319, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4073)})}; call(G.man2_5423, undefined, t266005, uint32_t(4)); });
return undefined;
}
// function 168433
Value w20170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105549 = c[0]; 
(void)({ const Value t266649 = p2_105549; ({ const Value t266650[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266649, NM(315), SITE(176395), t266650, uint32_t(3)); }); });
for (Walk t266651(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266651.next();) { const Value t266652 = listOf(t266651.now()); Value a2_105550 = element(t266652, 0.0); Value b_105551 = element(t266652, 1.0);
(void)({ const Value t266653 = p2_105549; ({ const Value t266654[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105550, b_105551})}), TX(1636), Value(0.03)}; invoke(t266653, NM(255), SITE(176396), t266654, uint32_t(3)); }); });
}
(void)({ const Value t266655 = p2_105549; ({ const Value t266656[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266655, NM(126), SITE(176397), t266656, uint32_t(7)); }); });
(void)({ const Value t266657 = p2_105549; ({ const Value t266658[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266657, NM(112), SITE(176398), t266658, uint32_t(4)); }); });
(void)({ const Value t266659 = p2_105549; ({ const Value t266660[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266659, NM(112), SITE(176399), t266660, uint32_t(4)); }); });
(void)({ const Value t266661 = p2_105549; ({ const Value t266662[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266661, NM(112), SITE(176400), t266662, uint32_t(5)); }); });
(void)({ const Value t266663 = p2_105549; ({ const Value t266664[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266663, NM(112), SITE(176401), t266664, uint32_t(5)); }); });
(void)({ const Value t266665 = p2_105549; ({ const Value t266666[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5572)}; invoke(t266665, NM(126), SITE(176402), t266666, uint32_t(5)); }); });
(void)({ const Value t266667 = p2_105549; ({ const Value t266668[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5180)}; invoke(t266667, NM(126), SITE(176403), t266668, uint32_t(5)); }); });
return undefined;
}
// function 168687
Value w20209(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105661 = c[0]; 
(void)({ const Value t266998 = p2_105661; ({ const Value t266999[] = {TX(17488), TX(17489), G.INK20_5413, Value(0.01)}; invoke(t266998, NM(217), SITE(176515), t266999, uint32_t(4)); }); });
(void)({ const Value t267000 = p2_105661; ({ const Value t267001[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t267000, NM(126), SITE(176516), t267001, uint32_t(7)); }); });
(void)({ const Value t267002 = p2_105661; ({ const Value t267003[] = {Value(0.04), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t267002, NM(112), SITE(176517), t267003, uint32_t(6)); }); });
return undefined;
}
// function 169375
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105991 = c[0]; 
return ({ const Value t267688[] = {p2_105991}; call(G.bench_1528, undefined, t267688, uint32_t(1)); });
}
// live 169591
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value p_106084 = c[0]; Value t_106085 = c[1]; Value q2_106086 = c[2]; 
if (equal(get(q2_106086, NM(919), SITE(177057)), TX(663))) {
(void)({ const Value t267946[] = {p_106084, Value(0.56), Value(0.03), TX(4073), Value(0.9)}; call(G.MUG_5528, undefined, t267946, uint32_t(5)); });
}
if (equal(get(q2_106086, NM(919), SITE(177058)), TX(662))) {
{
(void)({ const Value t267947 = p_106084; ({ const Value t267948[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17598), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267947, NM(126), SITE(177059), t267948, uint32_t(8)); }); });
(void)({ const Value t267949 = p_106084; ({ const Value t267950[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267949, NM(126), SITE(177060), t267950, uint32_t(6)); }); });
}
}
return undefined;
}
// over 170359
Value w20463(const Call& c) { (void)c;     Value p_106398 = c[0]; 
for (Walk t269022(listed({Value(2.6), Value(5.0)})); t269022.next();) { Value a2_106399 = t269022.now();
{
(void)({ const Value t269023 = p_106398; ({ const Value t269024[] = {listed({listed({a2_106399, Value(5.0)}), listed({a2_106399, Value(2.62)})}), TX(5572), Value(0.015)}; invoke(t269023, NM(183), SITE(177504), t269024, uint32_t(3)); }); });
(void)({ const Value t269025 = p_106398; ({ const Value t269026[] = {listed({listed({Value((num(a2_106399) - 0.25)), Value(2.48)}), listed({add(a2_106399, Value(0.25)), Value(2.48)}), listed({add(a2_106399, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106399) - 0.11)), Value(2.66)})}), TX(16857)}; invoke(t269025, NM(221), SITE(177505), t269026, uint32_t(2)); }); });
(void)({ const Value t269027 = p_106398; ({ const Value t269028[] = {a2_106399, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t269027, NM(314), SITE(177506), t269028, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170530
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106493 = c[0]; 
(void)({ const Value t269197 = p2_106493; ({ const Value t269198[] = {Value((-0.1)), Value(0.02), Value(G.w9_5518), Value(0.16), ({ const Value t269199 = p2_106493; ({ const Value t269200[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269199, NM(236), SITE(177594), t269200, uint32_t(7)); }); })}; invoke(t269197, NM(126), SITE(177595), t269198, uint32_t(5)); }); });
{ double i_106494 = 0.0;
for (; (i_106494 < 30.0); (i_106494 = (i_106494 + 1.0))) {
(void)({ const Value t269202 = p2_106493; ({ const Value t269203[] = {Value((num(({ const Value t269204[] = {Value(i_106494), Value(3.0)}; call(G.hash_226, undefined, t269204, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t269205[] = {Value(i_106494), Value(4.0)}; call(G.hash_226, undefined, t269205, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t269206[] = {Value(i_106494), Value(5.0)}; call(G.hash_226, undefined, t269206, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t269207[] = {Value(i_106494), Value(6.0)}; call(G.hash_226, undefined, t269207, uint32_t(2)); }))))), (truthy(Jmod(i_106494, 3.0)) ? TX(17557) : TX(17558)), Value(0.0)}; invoke(t269202, NM(216), SITE(177596), t269203, uint32_t(6)); }); });
} }
return undefined;
}
// doorstep 170588
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106537 = c[0]; 
return ({ const Value t269297[] = {Value(1.0), Value(0.0), Value(function(w20507, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17891), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20508, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269297, uint32_t(4)); });
}
// function 171103
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106878 = c[0]; 
(void)({ const Value t270160[] = {p3_106878, TX(18017), Value(0.03), Value(0.055), Value(0.019), TX(17272)}; call(G.hand5_5512, undefined, t270160, uint32_t(6)); });
(void)({ const Value t270161[] = {p3_106878, TX(18018), Value(0.03), Value(0.026), Value(0.021), TX(17272)}; call(G.hand5_5512, undefined, t270161, uint32_t(6)); });
return undefined;
}
// function 171220
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value p_106954 = c[0]; Value w_106955 = c[1]; Value h4_106956 = c[2]; 
(void)({ const Value t270317[] = {p_106954, w_106955, h4_106956, made(SHAPE(2855), {Value(0.42), listed({TX(17808), TX(17809)}), listed({TX(17810), TX(17811)}), TX(17812), TX(17813), TX(17814)})}; call(G.FAR13_5519, undefined, t270317, uint32_t(4)); });
(void)({ const Value t270318 = p_106954; ({ const Value t270319[] = {Value(1.42), Value(((num(h4_106956) * 0.42) - 0.02)), Value(function(w20639, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270318, NM(431), SITE(178119), t270319, uint32_t(5)); }); });
for (Walk t270320(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270320.next();) { const Value t270321 = listOf(t270320.now()); Value a2_106958 = element(t270321, 0.0); Value b_106959 = element(t270321, 1.0);
(void)({ const Value t270322 = p_106954; ({ const Value t270323[] = {a2_106958, Value((num(h4_106956) * num(b_106959))), Value(0.03), TX(17562), Value(0.0)}; invoke(t270322, NM(112), SITE(178120), t270323, uint32_t(5)); }); });
}
return undefined;
}
// live 171238
Value w20645(const Call& c) { Globals& G = *now_; (void)c;     Value p_106976 = c[0]; Value t_106977 = c[1]; Value q3_106978 = c[2]; 
double y_106979 = (num(get(q3_106978, NM(200), SITE(178138))) / 2.0);
(void)({ const Value t270353 = p_106976; ({ const Value t270354[] = {Value(0.28), Value(y_106979), Value(function(w20646, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270355[] = {Value((num(t_106977) * 0.8))}; call(G.sin11_5471, undefined, t270355, uint32_t(1)); })))))}; invoke(t270353, NM(431), SITE(178139), t270354, uint32_t(4)); }); });
(void)f5993(p_106976, TX(4712), Value(0.06), Value((y_106979 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5520, NM(2002), SITE(178140)));
(void)f5993(p_106976, TX(4712), Value(0.5), Value((y_106979 - 0.08)), Value(0.3), 0.85, ({ Obj* t270356 = object(2); copyInto(t270356, get(G.CUFF_5520, NM(2002), SITE(178141))); t270356->put(NM(114), Value((-1.0))); Value{t270356}; }));
return undefined;
}
// box 172171
Value w20793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107287 = c[0]; Value t271727 = c[1]; if (t271727.undef()) t271727 = get(g_107287, NM(1953), SITE(179596)); Value rows3_107288 = t271727; 
if (equal(get(g_107287, NM(56), SITE(179597)), TX(2949))) {
return ({ const Value t271728 = self; ({ const Value t271729[] = {g_107287}; invoke(t271728, NM(4039), SITE(179598), t271729, uint32_t(1)); }); });
}
return glue({TX(18169), (truthy(get(g_107287, NM(1338), SITE(179599))) ? TX(18170) : TX(2)), TX(4798), (truthy(get(g_107287, NM(1939), SITE(179601))) ? glue({TX(18171), ({ const Value t271730[] = {get(g_107287, NM(1939), SITE(179600))}; call(G.h3_5544, undefined, t271730, uint32_t(1)); }), TX(18172)}) : TX(2)), (truthy(get(g_107287, NM(37), SITE(179603))) ? glue({TX(2707), ({ const Value t271731[] = {get(g_107287, NM(37), SITE(179602))}; call(G.h3_5544, undefined, t271731, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t271734 = ({ const Value t271732 = rows3_107288; ({ const Value t271733[] = {Value(function(w20794, "", 1, {self}, 2))}; invoke(t271732, NM(16), SITE(179604), t271733, uint32_t(1)); }); }); ({ const Value t271735[] = {TX(2)}; invoke(t271734, NM(17), SITE(179605), t271735, uint32_t(1)); }); }), TX(2694)});
}
// thumbs 172310
Value w20857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107433 = c[0]; Value c2_107434 = c[1]; Value shift_107435 = c[2]; 
double L3_107436 = (truthy(get(c2_107434, NM(12), SITE(180061))) ? 47.0 : 3.0); double R3_107437 = (truthy(get(c2_107434, NM(12), SITE(180062))) ? 3.0 : 47.0); Value on13_107438 = element(made(SHAPE(2886), {({ Arr* t272208 = array(2); t272208->push(TX(1752)); spread(t272208, (equal(get(c2_107434, NM(82), SITE(180063)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272208}; }), listed({TX(1433)}), ({ Arr* t272209 = array(3); t272209->push(TX(1356)); t272209->push(TX(572)); spread(t272209, (equal(get(c2_107434, NM(82), SITE(180064)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272209}; }), ({ Arr* t272210 = array(3); t272210->push(TX(572)); t272210->push(TX(1356)); spread(t272210, (equal(get(c2_107434, NM(82), SITE(180065)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272210}; }), (equal(get(c2_107434, NM(82), SITE(180066)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5767)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107435) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107433); Value up6_107439 = (truthy(({ const Value t272211 = shift_107435; !truthy(t272211) ? t272211 : Value(!truthy(get(c2_107434, NM(197), SITE(180067)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107440 = (truthy(shift_107435) ? (truthy(get(c2_107434, NM(197), SITE(180068))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107441 = Value(function(w20858, "box10", 4, {on13_107438}, 2));
return glue({TX(18299), ({ const Value t272212[] = {Value(L3_107436), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107433, TX(13990)) ? TX(4934) : TX(2))}; call(box10_107441, undefined, t272212, uint32_t(4)); }), (truthy(shift_107435) ? ({ const Value t272213[] = {Value(L3_107436), up6_107439, TX(2386), TX(4795)}; call(box10_107441, undefined, t272213, uint32_t(4)); }) : TX(2)), ({ const Value t272214[] = {Value(L3_107436), br_107440, TX(572), TX(5108)}; call(box10_107441, undefined, t272214, uint32_t(4)); }), ({ const Value t272215[] = {Value(R3_107437), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107433, TX(4574)) ? TX(13790) : TX(2))}; call(box10_107441, undefined, t272215, uint32_t(4)); }), ({ const Value t272216[] = {Value(R3_107437), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4952)}; call(box10_107441, undefined, t272216, uint32_t(4)); }), TX(4866)});
}
// function 172378
Value w20904(const Call& c) { (void)c;     Value c2_107537 = c[0]; 
return get(c2_107537, NM(1962), SITE(180421));
}
// function 172594
Value w20942(const Call& c) { (void)c;      
return Value(1.0);
}
// function 173891
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value b_107758 = c[0]; Value i_107759 = c[1]; 
return ({ const Value t273686[] = {b_107758, Value(function(w21087, "", 0, {i_107759}, 2)), Value(function(w21088, "", 0, {}, 2))}; call(G.press2_5644, undefined, t273686, uint32_t(3)); });
}
// function 174256
Value w21169(const Call& c) { (void)c;   const Value sd_107854 = c.fn->held_()[0];  const Value t274122 = listOf(c[0]); Value k_107858 = element(t274122, 0.0); Value n3_107859 = element(t274122, 1.0); 
return glue({TX(18722), k_107858, TX(4840), (truthy(({ const Value t274123 = sd_107854; ({ const Value t274124[] = {k_107858}; invoke(t274123, NM(277), SITE(181979), t274124, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13906), ({ const Value t274125 = sd_107854; ({ const Value t274126[] = {k_107858}; invoke(t274125, NM(277), SITE(181980), t274126, uint32_t(1)); }); }), TX(4798), n3_107859, TX(4841)});
}
// main 174333
Value w21203(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274309 = 1.0; set(G.S36_5584, NM(422), Value(t274309), SITE(182116)); t274309; });
(void)({ const Value t274310 = G.RESET_5821; invoke(t274310, NM(2327), SITE(182117), nullptr, uint32_t(0)); });
(void)({ const double t274311 = 2.0; set(G.S36_5584, NM(337), Value(t274311), SITE(182118)); t274311; });
(void)({ const Value t274312[] = {made(SHAPE(2903), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5816, undefined, t274312, uint32_t(1)); });
(void)({ const Value t274313[] = {made(SHAPE(2904), {({ Obj* t274314 = object(4); copyInto(t274314, get(G.S36_5584, NM(1034), SITE(182119))); t274314->put(NM(865), Value(0.0)); t274314->put(NM(4060), Value(0.0)); t274314->put(NM(4061), Value(0.0)); Value{t274314}; }), ({ Obj* t274315 = object(2); copyInto(t274315, get(G.S36_5584, NM(2360), SITE(182120))); copyInto(t274315, ({ const Value t274316[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274316, uint32_t(2)); })); Value{t274315}; })})}; call(G.put5_5816, undefined, t274313, uint32_t(1)); });
for (Walk t274317(listed({TX(14222), TX(14220), TX(1763), TX(14227)})); t274317.next();) { Value k_107915 = t274317.now();
(void)({ const Value t274318 = G.tour_5829; ({ const Value t274319[] = {k_107915, element(G.TOUR_4523, k_107915)}; invoke(t274318, NM(448), SITE(182121), t274319, uint32_t(2)); }); });
}
(void)({ const Value t274320 = G.tour_5829; invoke(t274320, NM(371), SITE(182122), nullptr, uint32_t(0)); });
(void)f6025();
(void)f6017(undefined);
(void)f6060();
return undefined;
}
// function 174367
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value k_107925 = c[0]; 
return Value(({ Value t274384 = element(get(G.S36_5584, NM(588), SITE(182174)), k_107925); equal(t274384, element(G.MIX3_5580, k_107925)); }));
}
// gauges 174735
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5584;
}
// hold3 174948
Value w21312(const Call& c) { (void)c;     Value down5_108008 = c[0]; Value up6_108009 = c[1]; 
return made(SHAPE(2910), {down5_108008, up6_108009});
}
// pedal 174958
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108010 = c[0]; Value v_108011 = c[1]; 
return ({ const Value t274874 = (equal(n3_108010, TX(4817)) ? G.setGas_5642 : (equal(n3_108010, TX(4892)) ? G.setBrake_5643 : (equal(n3_108010, TX(2728)) ? Value(function(w21318, "", 1, {}, 2)) : G.pull_5696))); ({ const Value t274875[] = {v_108011}; call(t274874, undefined, t274875, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)w10, "roadshape.js:51 function"},
{(const void*)w43, "townfolk.js:50 function"},
{(const void*)w345, "road.js:138 function"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)f2377, "alpsland.js:46 gab"},
{(const void*)f2488, "nevadaland.js:90 dim12"},
{(const void*)w2531, "nevadaland.js:169 function"},
{(const void*)w2643, "africaview.js:107 function"},
{(const void*)f2684, "africamarket.js:63 bazaar"}, {(const void*)w2684, "africamarket.js:63 bazaar"},
{(const void*)w2688, "africamarket.js:64 function"},
{(const void*)f2753, "asiaview.js:155 wave"},
{(const void*)f2896, "floridaview.js:84 oldbridge"},
{(const void*)f2938, "floridaview.js:341 conch"}, {(const void*)w2938, "floridaview.js:341 conch"},
{(const void*)w2968, "floridaplaces.js:96 function"},
{(const void*)w2969, "floridaplaces.js:98 function"},
{(const void*)f3085, "mooncity.js:95 seen2"}, {(const void*)w3085, "mooncity.js:95 seen2"},
{(const void*)w3099, "mooncity.js:107 function"},
{(const void*)w3106, "mooncity.js:109 function"},
{(const void*)f3170, "mooncity.js:179 y"},
{(const void*)f3260, "moonsky.js:77 at14"},
{(const void*)f3263, "moonsky.js:85 flash2"},
{(const void*)w3310, "mooncars.js:31 function"},
{(const void*)f3377, "japankit.js:123 fuji"},
{(const void*)f3382, "japankit.js:128 at14"},
{(const void*)f3385, "japankit.js:141 hi"},
{(const void*)w3395, "japankit.js:157 function"},
{(const void*)w3435, "japantokyo.js:61 function"},
{(const void*)w3544, "japantokyo.js:235 function"},
{(const void*)f3575, "japansights.js:38 arcadegate"}, {(const void*)w3575, "japansights.js:38 arcadegate"},
{(const void*)f3728, "portal.js:53 pt"},
{(const void*)w3756, "borewall.js:39 function"},
{(const void*)w3764, "borewall.js:55 function"},
{(const void*)f3767, "borewall.js:57 Y"},
{(const void*)f3810, "fans.js:33 arm3"},
{(const void*)w3908, "stop.js:36 function"},
{(const void*)w4083, "houses.js:28 body"},
{(const void*)f4097, "houses.js:41 at14"}, {(const void*)w4097, "houses.js:41 at14"},
{(const void*)f4107, "houses.js:51 build6"},
{(const void*)f4152, "cast.js:51 L3"},
{(const void*)f4186, "meet.js:68 P14"},
{(const void*)f4267, "tokyo.js:40 poles2"},
{(const void*)f4407, "solid.js:43 wideH"}, {(const void*)w4407, "solid.js:43 wideH"},
{(const void*)w4449, "solid.js:69 f3"},
{(const void*)w4487, "solid.js:85 function"},
{(const void*)w4545, "solid.js:151 function"},
{(const void*)f4611, "traffic.js:522 hays"},
{(const void*)f4623, "eight.js:6 d"},
{(const void*)w4750, "order.js:11 function"},
{(const void*)w4767, "ground.js:29 function"},
{(const void*)f4802, "hello.js:6 moment"},
{(const void*)w4840, "builder.js:111 function"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)w5003, "career.js:324 function"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5330, "shopunder.js:19 function"},
{(const void*)w5357, "shopunder.js:49 function"},
{(const void*)w5422, "shopollie.js:132 function"},
{(const void*)w5493, "shophome.js:52 function"},
{(const void*)w5535, "shophome.js:69 function"},
{(const void*)w5558, "shopshed.js:17 function"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5922, "shopdeal.js:114 function"},
{(const void*)f5984, "storynear.js:37 head5"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)w6107, "shim.js:2 getItem"},
{(const void*)f6165, "draw.js:109 c2"},
{(const void*)w6169, "draw.js:113 setCar"},
{(const void*)w6215, "draw.js:199 function"},
{(const void*)w6217, "draw.js:202 function"},
{(const void*)w6298, "dials2.js:94 back"},
{(const void*)w6376, "dials2.js:309 back"},
{(const void*)w6386, "dials2.js:332 max"},
{(const void*)w6389, "dials2.js:339 live"},
{(const void*)w6419, "dials2.js:400 function"},
{(const void*)w6437, "dials2.js:439 function"},
{(const void*)w6514, "dials.js:134 c"},
{(const void*)w6570, "dials.js:232 back"},
{(const void*)f6622, "dials.js:365 D9"},
{(const void*)w6762, "clocks.js:8 function"},
{(const void*)w6848, "clocks.js:241 function"},
{(const void*)w6972, "roadshape.js:35 marksOf"},
{(const void*)w7006, "motion.js:104 soft"},
{(const void*)w7032, "built.js:32 function"},
{(const void*)w7034, "townfolk.js:14 glowOf2"},
{(const void*)w7310, "alpsview.js:44 function"},
{(const void*)w7457, "germanysights.js:114 manor"},
{(const void*)w7467, "germanysights.js:133 function"},
{(const void*)w7505, "germanyland.js:28 function"},
{(const void*)w7563, "germanyland.js:168 function"},
{(const void*)w7625, "germanylittles.js:59 signpost"},
{(const void*)w7805, "roadfast.js:67 function"},
{(const void*)w7846, "roadclose.js:60 solve"},
{(const void*)w7923, "roadhand.js:17 wrong"},
{(const void*)w7962, "roadhand.js:148 soonAt"},
{(const void*)w7973, "roadround.js:30 comes"},
{(const void*)w8024, "traffic.js:175 lanes"},
{(const void*)w8144, "figure.js:114 slap"},
{(const void*)w8223, "roadbeasts.js:34 ridge"},
{(const void*)w8258, "roadside.js:67 fits"},
{(const void*)w8291, "roadyard.js:49 need"},
{(const void*)w8298, "roadyard.js:66 function"},
{(const void*)w8351, "roadstop.js:61 lampOn"},
{(const void*)w8371, "roadstop.js:120 function"},
{(const void*)w8383, "roadstop.js:129 beside5"},
{(const void*)w8402, "roadstop.js:180 rear"},
{(const void*)g8467, "stationrest.js:30 function"}, {(const void*)w8467, "stationrest.js:30 function"},
{(const void*)w8675, "stationlife.js:150 function"},
{(const void*)w8691, "stationlife.js:174 fits"},
{(const void*)w8926, "paint.js:94 first"},
{(const void*)w8944, "carpipes.js:32 round4"},
{(const void*)w8986, "carart.js:1331 tailAt"},
{(const void*)w8987, "carart.js:1331 function"},
{(const void*)w8997, "carart.js:1335 function"},
{(const void*)w9055, "shopthings.js:1 drum"},
{(const void*)w9151, "roadage.js:103 function"},
{(const void*)w9183, "roadage.js:150 function"},
{(const void*)w9289, "clouds.js:158 show"},
{(const void*)w9298, "weather.js:62 put"},
{(const void*)w9338, "wild.js:14 when"},
{(const void*)w9348, "wild.js:29 state"},
{(const void*)w9478, "weatherview.js:145 more"},
{(const void*)w9493, "shopthings.js:22 in"},
{(const void*)w9681, "roadpaint.js:13 tarCol"},
{(const void*)w9726, "light.js:195 real"},
{(const void*)w9764, "roadview.js:102 fir"},
{(const void*)w9792, "roadview.js:132 spotOf"},
{(const void*)w9840, "alpssights.js:57 malga"},
{(const void*)f9959, "alpsland.js:37 on13"},
{(const void*)w10060, "alps.js:4 open4"},
{(const void*)w10086, "tow.js:6 slide2"},
{(const void*)w10101, "nevadaview.js:14 box"},
{(const void*)w10160, "nevadaview.js:203 function"},
{(const void*)w10321, "nevadaland.js:182 placed3"},
{(const void*)w10350, "nevadaregions.js:65 species"},
{(const void*)w10386, "nevadasights.js:15 block3"},
{(const void*)w10505, "nevadasights.js:150 loghill"},
{(const void*)w10539, "nevadalittles.js:21 umbrella3"},
{(const void*)w10553, "nevadalittles.js:36 saltcamp"},
{(const void*)w10590, "nevadalittles.js:92 dogwalk"},
{(const void*)w10595, "nevadalittles.js:97 lemonade"},
{(const void*)w10655, "nevadalittles.js:164 farmstand"},
{(const void*)f10696, "nevadacity.js:51 c0"},
{(const void*)w10773, "africaplants.js:17 camel"},
{(const void*)w10775, "africaplants.js:18 fever"},
{(const void*)w10807, "africaplants.js:32 function"},
{(const void*)w10858, "africalittles.js:36 each"},
{(const void*)w10864, "africalittles.js:39 baboons"},
{(const void*)w10867, "africalittles.js:41 function"},
{(const void*)w11056, "stalls.js:22 function"},
{(const void*)w11104, "africamarket.js:31 function"},
{(const void*)w11141, "asiaview.js:9 dayOf"},
{(const void*)f11144, "asiaview.js:11 X"}, {(const void*)w11144, "asiaview.js:11 X"},
{(const void*)w11211, "asiaview.js:224 stilts"},
{(const void*)w11252, "asiaview.js:303 scoot"},
{(const void*)w11271, "asiaview.js:334 ducks"},
{(const void*)w11329, "asiaplaces.js:84 silk"},
{(const void*)w11345, "asiaplaces.js:168 function"},
{(const void*)w11390, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11407, "asiaplaces.js:237 function"},
{(const void*)w11574, "africa.js:33 dry"},
{(const void*)w11599, "africa.js:131 species"},
{(const void*)w11616, "asiabazaar.js:8 seller2"},
{(const void*)w11710, "asia.js:46 species"},
{(const void*)w11754, "floridaview.js:29 seaoats"},
{(const void*)w11811, "floridaview.js:179 shrimpers"},
{(const void*)w11849, "floridaview.js:229 volley"},
{(const void*)f12010, "floridaplaces.js:197 edge5"},
{(const void*)w12040, "floridaplaces.js:224 harvesters"},
{(const void*)w12111, "floridacity.js:7 kindOf4"},
{(const void*)w12294, "moonstamp.js:74 hall"},
{(const void*)w12311, "moontown.js:16 tiles2"},
{(const void*)f12534, "moonsights.js:9 r"},
{(const void*)w12564, "moonstation.js:18 open"},
{(const void*)w12588, "moonrest.js:9 function"},
{(const void*)w12621, "dreamview.js:111 massdriver"},
{(const void*)w12653, "dreamview.js:156 drill"},
{(const void*)f12728, "japankit.js:74 post2"},
{(const void*)w12798, "japantokyo.js:141 oldshop"},
{(const void*)w12843, "japansights.js:12 function"},
{(const void*)w13082, "japancars.js:37 function"},
{(const void*)w13112, "japan.js:15 bay2"},
{(const void*)w13131, "japan.js:65 species"},
{(const void*)w13188, "stamps.js:37 bent"},
{(const void*)f13243, "rails.js:42 rise"},
{(const void*)f13264, "rails.js:77 wheels2"},
{(const void*)w13303, "sites.js:33 gable"},
{(const void*)w13457, "mend.js:5 B9"},
{(const void*)w13524, "moon.js:23 near"},
{(const void*)w13636, "moon.js:128 function"},
{(const void*)w13802, "form3.js:11 green3"},
{(const void*)w13884, "loose.js:28 travel"},
{(const void*)w13910, "meet.js:76 boards9"},
{(const void*)w13970, "scene.js:62 function"},
{(const void*)w14045, "scene.js:130 function"},
{(const void*)f14133, "scene.js:210 r"},
{(const void*)w14229, "scene.js:348 function"},
{(const void*)w14441, "traffic.js:269 function"},
{(const void*)w14508, "traffic.js:374 back"},
{(const void*)w14550, "traffic.js:465 nose"},
{(const void*)w14649, "traffic.js:630 beacon2"},
{(const void*)f14867, "young.js:592 ring6"},
{(const void*)w14900, "street.js:15 pane6"},
{(const void*)f14909, "street.js:97 v"},
{(const void*)w14952, "street.js:485 function"},
{(const void*)w14997, "icons.js:251 rear"},
{(const void*)w15146, "groupc.js:3 top"},
{(const void*)w15152, "groupc.js:9 T44"},
{(const void*)w15157, "groupc.js:13 function"},
{(const void*)w15224, "hoods.js:80 draw"},
{(const void*)w15337, "maker.js:31 function"},
{(const void*)w15353, "mirror.js:17 at"},
{(const void*)w15403, "moonview.js:3 mixc12"},
{(const void*)w15574, "view.js:18 function"},
{(const void*)w15589, "view.js:54 function"},
{(const void*)w15769, "cars3.js:8 door"},
{(const void*)w15971, "scene.js:347 riderFlies"},
{(const void*)w15992, "scene.js:406 function"},
{(const void*)w16032, "scene.js:602 function"},
{(const void*)w16134, "ride.js:40 wide"},
{(const void*)w16143, "ride.js:54 free"},
{(const void*)w16246, "garage.js:13 function"},
{(const void*)w16252, "garage.js:30 swipe"},
{(const void*)w16342, "crowd.js:153 walking"},
{(const void*)w16392, "crowd.js:262 deal"},
{(const void*)w16452, "surroundlife.js:40 function"},
{(const void*)w16686, "surround.js:76 function"},
{(const void*)w16690, "surround.js:80 function"},
{(const void*)w16729, "surround.js:121 function"},
{(const void*)w16742, "surround.js:135 function"},
{(const void*)w16816, "surround.js:218 function"},
{(const void*)w16866, "surround.js:290 trains"},
{(const void*)w16937, "station.js:153 function"},
{(const void*)w16958, "station.js:199 hall"},
{(const void*)w17012, "announcer.js:24 function"},
{(const void*)w17014, "announcer.js:27 meet"},
{(const void*)w17084, "announcer.js:95 function"},
{(const void*)w17114, "announcer.js:118 hush"},
{(const void*)f17188, "stage.js:164 hand7"},
{(const void*)w17229, "venue.js:69 share"},
{(const void*)w17319, "roaddock.js:11 clamp23"},
{(const void*)w17328, "roaddock.js:24 function"},
{(const void*)w17346, "roadaid.js:55 constructor"},
{(const void*)w17363, "tour.js:19 today"},
{(const void*)w17451, "tour.js:198 function"},
{(const void*)w17486, "hello.js:16 constructor"},
{(const void*)f17495, "hello.js:30 Y"},
{(const void*)w17513, "pad.js:39 poll"},
{(const void*)w17523, "pad.js:48 function"},
{(const void*)w17562, "story.js:37 ask"},
{(const void*)w17593, "story.js:96 none"},
{(const void*)w17662, "story.js:229 lines"},
{(const void*)w17669, "story.js:240 tease"},
{(const void*)w17849, "career.js:21 pick4"},
{(const void*)w17869, "career.js:92 kindsFor"},
{(const void*)w17963, "career.js:315 advert"},
{(const void*)w18003, "career.js:416 function"},
{(const void*)w18049, "career.js:493 function"},
{(const void*)w18170, "career.js:602 function"},
{(const void*)w18229, "career.js:692 function"},
{(const void*)w18241, "career.js:780 clampDial"},
{(const void*)w18310, "career.js:996 line"},
{(const void*)w18382, "career.js:1034 paint"},
{(const void*)w18412, "career.js:1048 function"},
{(const void*)w18426, "career.js:1065 after"},
{(const void*)w18480, "careerrun.js:102 result"},
{(const void*)w18520, "shoprudy.js:65 function"},
{(const void*)w18569, "shopcar.js:39 inside"},
{(const void*)w18783, "shopollie.js:180 function"},
{(const void*)w18845, "shophome.js:1 state"},
{(const void*)w18873, "shopdrive.js:27 dim"},
{(const void*)w18897, "shopdrive.js:67 function"},
{(const void*)w19031, "shophome.js:141 at"},
{(const void*)w19276, "shoplife.js:36 function"},
{(const void*)w19304, "shoplife.js:45 at"},
{(const void*)w19401, "shopsound.js:39 out"},
{(const void*)w19451, "shop.js:55 frame"},
{(const void*)w19505, "shop.js:106 person"},
{(const void*)w19534, "shopview.js:18 function"},
{(const void*)w19561, "shopview.js:44 function"},
{(const void*)w19614, "shopdeal.js:83 function"},
{(const void*)w19677, "shopfilm.js:44 done"},
{(const void*)w19730, "firstplaces.js:86 lamps"},
{(const void*)w19848, "firstevening.js:145 function"},
{(const void*)w20012, "weekcard.js:24 man2"},
{(const void*)w20076, "weekcard.js:98 live"},
{(const void*)w20170, "weekcard.js:158 function"},
{(const void*)w20209, "weekcard.js:186 function"},
{(const void*)w20293, "storyart.js:60 function"},
{(const void*)w20331, "storyart.js:90 live"},
{(const void*)w20463, "storyart.js:150 over"},
{(const void*)w20490, "storyart.js:173 function"},
{(const void*)w20506, "storyart.js:181 doorstep"},
{(const void*)w20612, "storyart.js:216 function"},
{(const void*)w20638, "storyart.js:228 function"},
{(const void*)w20645, "storyart.js:229 live"},
{(const void*)w20793, "careerview.js:157 box"},
{(const void*)w20857, "careerview.js:227 thumbs"},
{(const void*)w20904, "careerview.js:263 function"},
{(const void*)w20942, "main.js:42 function"},
{(const void*)w21086, "main.js:300 function"},
{(const void*)w21169, "main.js:375 function"},
{(const void*)w21203, "main.js:408 main"},
{(const void*)w21220, "main.js:412 function"},
{(const void*)w21260, "main.js:465 gauges"},
{(const void*)w21312, "main.js:497 hold3"},
{(const void*)w21317, "main.js:500 pedal"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
