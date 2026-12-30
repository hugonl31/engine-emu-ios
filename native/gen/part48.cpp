#include "game.hpp"
// lone 9534
Value f59(Value time_7416, Value rate_7417, Value j_7418, Value seed2_7419) { Globals& G = *now_; if (missing(seed2_7419)) seed2_7419 = Value(0.0); 
double p_7420 = ({ double t554 = ({ double t552 = (num(time_7416) * num(rate_7417)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(31.0)}; call(G.hash_226, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(32.0)}; call(G.hash_226, undefined, t553, uint32_t(3)); })))); }); double k_7421 = std::floor(p_7420);
return listed({Value((p_7420 - k_7421)), Value(function(w60, "", 1, {seed2_7419, j_7418, Value(k_7421)}, 2))});
}
// fill 10350
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4]; const Value out10_7793 = c.fn->held_()[5]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7883 = c[0]; Value r_7884 = c[1]; 
(void)({ const Value t1135 = get(own8_7794, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7883; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7883)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7798->v)) {
return undefined;
}
(void)(told5_7798->v = Value(true));
for (Walk t1138(subs_7796->v); t1138.next();) { Value l_7885 = t1138.now();
(void)f107(l_7885, self, X_7790, Y_7791, out10_7793, n3_7799);
}
return undefined;
}
// function 12511
Value w217(const Call& c) { (void)c;   const Value z_8704 = c.fn->held_()[0]; const Value G16_8706 = c.fn->held_()[1]; const Value g_8705 = c.fn->held_()[2];  Value q2_8728 = c[0]; 
return Value((equal(get(q2_8728, NM(108), SITE(1737)), z_8704) && equal(Value(std::floor((num(get(q2_8728, NM(77), SITE(1738))) / num(G16_8706)))), g_8705)));
}
// hall 15160
Value f263(Value K_9166, Value P14_9167, Value a2_9168, double b_9169, double w_9170, double h4_9171, Value s2_9172, Value on13_9173) { Globals& G = *now_; 
if (less(get(P14_9167, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9166; needObject(t3694); Value L3_9174 = get(t3694, NM(171), SITE(2332)); Value c2_9175 = get(t3694, NM(128), SITE(2333)); Value G16_9177 = ({ const Value t3695 = c2_9175; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9167; ({ const Value t3698[] = {Value((b_9169 + h4_9171))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9167; ({ const Value t3700[] = {Value(b_9169)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9177; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9166; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9173)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9177; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9166; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9173)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9177; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9166; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9173)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9177; set(c2_9175, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9175; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9175; ({ const Value t3716[] = {({ const Value t3717 = P14_9167; ({ const Value t3718[] = {a2_9168}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9167; ({ const Value t3720[] = {Value((b_9169 + h4_9171))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9175; ({ const Value t3722[] = {({ const Value t3723 = P14_9167; ({ const Value t3724[] = {add(a2_9168, Value(w_9170))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9167; ({ const Value t3726[] = {Value((b_9169 + h4_9171))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9175; ({ const Value t3728[] = {({ const Value t3729 = P14_9167; ({ const Value t3730[] = {add(a2_9168, Value(w_9170))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9167; ({ const Value t3732[] = {Value(b_9169)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9175; ({ const Value t3734[] = {({ const Value t3735 = P14_9167; ({ const Value t3736[] = {a2_9168}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9167; ({ const Value t3738[] = {Value(b_9169)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9175; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9175; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9194 = box(Value(1.4)); double e_9195 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9194 = box(x_9194->v); (e_9195 = (e_9195 + 1.0));
(void)(x_9194->v = add(x_9194->v, Value(3.1)));
 } if (!less(x_9194->v, Value((w_9170 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9194->v) - 0.5); f267(t3742, (h4_9171 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
Value k_9196 = ({ const Value t3743[] = {s2_9172, Value(e_9195), Value(81.0)}; call(G.hash_226, undefined, t3743, uint32_t(3)); });
if (less(k_9196, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9194->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3745 = P14_9167; ({ const Value t3746[] = {listed({listed({listed({add(a2_9168, x_9194->v), Value(b_9169)}), listed({add(a2_9168, x_9194->v), Value((b_9169 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9166, L3_9174, on13_9173), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9194->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3748 = P14_9167; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9168, Value(reinterpret_cast<uint64_t>(x_9194), 0), Value(b_9169)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9167; ({ const Value t3753[] = {add(add(a2_9168, x_9194->v), Value(0.1)), Value((b_9169 + 1.36)), Value(0.13), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9194->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ double t3755 = (num(x_9194->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
} else {
if (less(k_9196, Value(0.88), 0)) {
(void)({ Value t3756 = x_9194->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
}
}
}
}
} }
return undefined;
}
// ink 15162
Value f264(Value q2_9180, double up6_9181, Value K_9166, Value L3_9174, Value on13_9173) { if (missing(up6_9181)) up6_9181 = 0.7; 
return ({ const Value t3757 = K_9166; ({ const Value t3758[] = {({ const Value t3759 = K_9166; ({ const Value t3760[] = {({ const Value t3761 = L3_9174; ({ const Value t3762[] = {({ const Value t3763 = q2_9180; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9180; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9181)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9173}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// function 16997
Value w282(const Call& c) { (void)c;     Value v_9288 = c[0]; 
return Value(Jmin(240.0, num(add(v_9288, Value(26.0)))));
}
// function 17211
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9410 = num(c.fn->held_()[0]); const double w_9406 = num(c.fn->held_()[1]);  Value q2_9414 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9414, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_538; element(t4261, get(q2_9414, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9410 + (w_9406 / 2.0)) - num(get(q2_9414, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_538; element(t4263, get(q2_9414, NM(85), SITE(2684))); }), Value((w_9406 / 2.0))), 0); })); });
}
// fuelStop 19693
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10111 = c[0]; Value a2_10112 = c[1]; Value b_10113 = c[2]; Value dt_10114 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10115 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10116 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10117 = t5358; 
double v_10118 = (less(dt_10114, Value(0.0), 1) ? ((num(b_10113) - num(a2_10112)) / num(dt_10114)) : 0.0); Value hit2_10119 = ({ const Value t5361 = ({ const Value t5359 = world_10111; ({ const Value t5360[] = {Value((num(a2_10112) - num(get(G.FUEL_681, NM(519), SITE(3429))))), add(b_10113, get(G.FUEL_681, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10112}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10119)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10120 = ({ Value t5363 = get(hit2_10119, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_681, NM(519), SITE(3434)))); }); Value to_10121 = ({ Value t5364 = get(hit2_10119, NM(77), SITE(3435)); add(t5364, get(G.FUEL_681, NM(519), SITE(3436))); }); double left_10122 = (num(get(hit2_10119, NM(77), SITE(3437))) - num(b_10113)); bool still12_10123 = ((less(Value(std::fabs(v_10118)), get(G.FUEL_681, NM(523), SITE(3438)), 0) && less(b_10113, Value(from3_10120), 3)) && less(b_10113, to_10121, 2));
Value state4_10124 = (still12_10123 ? TX(204) : (less(b_10113, to_10121, 1) ? TX(203) : (less(b_10113, Value(from3_10120), 3) ? TX(26) : (less(Value(left_10122), get(G.FUEL_681, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10125 = 0.0;
if (still12_10123) {
(void)(litres_10125 = (truthy(ask2_10115) ? ((num(tank3_10117) / num(get(G.FUEL_681, NM(524), SITE(3440)))) * num(dt_10114)) : 0.0));
}
(void)(litres_10125 = Jmin(Jmax(0.0, num(room8_10116)), litres_10125));
return made(SHAPE(70), {state4_10124, Value(litres_10125), hit2_10119, Value(left_10122), Value(({ double t5365 = litres_10125; (t5365 * num(get(hit2_10119, NM(477), SITE(3441)))); })), Value(((v_10118 > 0.0) ? (Jmax(0.0, (num(to_10121) - num(b_10113))) / v_10118) : INFINITY))});
}
// binoc 25700
Value w578(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7869 = (num(y_10992) - 0.02); f555(x_10991, Value(t7869), 0.12, 0.06, ({ const Value t7868[] = {TX(75)}; call(tint4_10983, undefined, t7868, uint32_t(1)); }), undefined, area5_10986); });
}
// harp 25885
Value w628(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
return ({ Value t8081 = add(element(S37_10988, 0.0), Value(0.12)); Value t8082 = add(element(S37_10988, 1.0), Value(0.13)); f555(t8081, t8082, 0.06, 0.045, ({ const Value t8080[] = {TX(385)}; call(tint4_10983, undefined, t8080, uint32_t(1)); }), undefined, area5_10986); });
}
// bar 25903
Value w632(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8105 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t8105, 0.024, ({ const Value t8104[] = {TX(395)}; call(tint4_10983, undefined, t8104, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// baby 25935
Value w643(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5];   
(void)({ const Value t8152[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.08))})}), Value(0.13), ({ const Value t8153[] = {({ const Value t8154 = get(o_10989, NM(149), SITE(5363)); truthy(t8154) ? t8154 : TX(431); })}; call(tint4_10983, undefined, t8153, uint32_t(1)); })}; call(bone2_10985, undefined, t8152, uint32_t(3)); });
(void)({ const Value t8155[] = {add(x_10991, Value(0.2)), add(y_10992, Value(0.13)), Value(0.075), ({ const Value t8156[] = {({ const Value t8157 = get(o_10989, NM(133), SITE(5364)); truthy(t8157) ? t8157 : TX(432); })}; call(tint4_10983, undefined, t8156, uint32_t(1)); })}; call(disc_10987, undefined, t8155, uint32_t(4)); });
return undefined;
}
// function 26761
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11095 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2]; const bool fine_11087 = truthy(c.fn->held_()[3]); const Value suit2_11092 = c.fn->held_()[4]; const Value pat_11096 = c.fn->held_()[5]; const Value other2_11097 = c.fn->held_()[6]; const Value id_11084 = c.fn->held_()[7]; const Value o_11077 = c.fn->held_()[8]; const double drop3_11119 = num(c.fn->held_()[9]); const bool close3_11089 = truthy(c.fn->held_()[10]); const double m3_11081 = num(c.fn->held_()[11]);   
(void)({ const Value t9151 = base10_11095; set(c2_11072->v, NM(25), t9151, SITE(5933)); t9151; });
(void)({ const Value t9152 = c2_11072->v; ({ const Value t9153[] = {get(q2_11078, NM(799), SITE(5934))}; invoke(t9152, NM(161), SITE(5935), t9153, uint32_t(1)); }); });
if (truthy(get(q2_11078, NM(62), SITE(5936)))) {
{
(void)f677(q2_11078, c2_11072);
(void)({ const Value t9154 = c2_11072->v; invoke(t9154, NM(161), SITE(5937), nullptr, uint32_t(0)); });
}
}
if ((fine_11087 && !truthy(suit2_11092))) {
{
Value l_11343 = element(G.PAT_910, pat_11096);
if (truthy(({ const Value t9156 = ({ const Value t9155 = l_11343; truthy(t9155) ? t9155 : get(q2_11078, NM(800), SITE(5938)); }); truthy(t9156) ? t9156 : get(q2_11078, NM(801), SITE(5939)); }))) {
{
(void)({ const Value t9157 = c2_11072->v; invoke(t9157, NM(31), SITE(5940), nullptr, uint32_t(0)); });
(void)({ const Value t9158 = c2_11072->v; ({ const Value t9159[] = {get(q2_11078, NM(799), SITE(5941))}; invoke(t9158, NM(290), SITE(5942), t9159, uint32_t(1)); }); });
if (truthy(l_11343)) {
{
(void)({ Value t9162 = c2_11072->v; ({ const Value t9161 = ((equal(pat_11096, TX(495)) || equal(pat_11096, TX(496))) ? ({ const Value t9160[] = {base10_11095, other2_11097, Value(0.8)}; call(G.blend3_882, undefined, t9160, uint32_t(3)); }) : other2_11097); set(t9162, NM(25), t9161, SITE(5943)); t9161; }); });
if (truthy(get(q2_11078, NM(758), SITE(5944)))) {
(void)({ Value t9166 = c2_11072->v; ({ const Value t9165 = ({ const Value t9163[] = {({ const Value t9164[] = {base10_11095, TX(497), Value(0.3)}; call(G.blend3_882, undefined, t9164, uint32_t(3)); }), other2_11097, Value(0.12)}; call(G.blend3_882, undefined, t9163, uint32_t(3)); }); set(t9166, NM(25), t9165, SITE(5945)); t9165; }); });
}
(void)({ const Value t9167 = c2_11072->v; ({ const Value t9168[] = {element(l_11343, ({ const Value t9169[] = {Value(({ Value t9171 = ({ const Value t9170[] = {id_11084, Value(43.0)}; call(G.hash_226, undefined, t9170, uint32_t(2)); }); (num(t9171) * num(lengthOf(l_11343, SITE(5946)))); }))}; call(G.floor_876, undefined, t9169, uint32_t(1)); }))}; invoke(t9167, NM(161), SITE(5947), t9168, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11078, NM(801), SITE(5948)))) {
{
(void)({ const Value t9172 = TX(498); set(c2_11072->v, NM(25), t9172, SITE(5949)); t9172; });
(void)({ const Value t9173 = c2_11072->v; ({ const Value t9174[] = {element(get(G.PAT_910, NM(801), SITE(5950)), 0.0)}; invoke(t9173, NM(161), SITE(5951), t9174, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11078, NM(800), SITE(5952)))) {
{
(void)({ const Value t9175 = c2_11072->v; invoke(t9175, NM(159), SITE(5953), nullptr, uint32_t(0)); });
(void)({ const Value t9176 = c2_11072->v; ({ const Value t9177[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_867)}; invoke(t9176, NM(160), SITE(5954), t9177, uint32_t(7)); }); });
(void)({ Value t9182 = c2_11072->v; ({ const Value t9181 = (truthy(get(o_11077, NM(291), SITE(5958))) ? ({ const Value t9178 = o_11077; ({ const Value t9179[] = {get(q2_11078, NM(800), SITE(5955))}; invoke(t9178, NM(291), SITE(5956), t9179, uint32_t(1)); }); }) : ({ const Value t9180[] = {base10_11095, get(q2_11078, NM(800), SITE(5957)), Value(0.8)}; call(G.blend3_882, undefined, t9180, uint32_t(3)); })); set(t9182, NM(25), t9181, SITE(5959)); t9181; }); });
(void)({ const Value t9183 = c2_11072->v; invoke(t9183, NM(161), SITE(5960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9184 = c2_11072->v; invoke(t9184, NM(38), SITE(5961), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11087) {
{
Value G16_11344 = ({ const Value t9185 = c2_11072->v; ({ const Value t9186[] = {Value(0.0), Value((1.05 - drop3_11119)), Value(0.0), Value(0.12)}; invoke(t9185, NM(265), SITE(5962), t9186, uint32_t(4)); }); });
(void)({ const Value t9187 = G16_11344; ({ const Value t9188[] = {Value(0.0), TX(499)}; invoke(t9187, NM(43), SITE(5963), t9188, uint32_t(2)); }); });
(void)({ const Value t9189 = G16_11344; ({ const Value t9190[] = {Value(0.3), TX(500)}; invoke(t9189, NM(43), SITE(5964), t9190, uint32_t(2)); }); });
(void)({ const Value t9191 = G16_11344; ({ const Value t9192[] = {Value(0.42), TX(462)}; invoke(t9191, NM(43), SITE(5965), t9192, uint32_t(2)); }); });
(void)({ const Value t9193 = G16_11344; ({ const Value t9194[] = {Value(1.0), TX(501)}; invoke(t9193, NM(43), SITE(5966), t9194, uint32_t(2)); }); });
(void)({ const Value t9195 = G16_11344; set(c2_11072->v, NM(25), t9195, SITE(5967)); t9195; });
(void)({ const Value t9196 = c2_11072->v; ({ const Value t9197[] = {get(q2_11078, NM(799), SITE(5968))}; invoke(t9196, NM(161), SITE(5969), t9197, uint32_t(1)); }); });
}
}
if (close3_11089) {
{
(void)({ const Value t9198 = TX(502); set(c2_11072->v, NM(158), t9198, SITE(5970)); t9198; });
(void)({ Value t9201 = c2_11072->v; ({ const Value t9200 = ({ const Value t9199[] = {Value(0.011), Value((0.7 / m3_11081))}; call(G.max3_871, undefined, t9199, uint32_t(2)); }); set(t9201, NM(162), t9200, SITE(5971)); t9200; }); });
(void)({ const Value t9202 = c2_11072->v; invoke(t9202, NM(159), SITE(5972), nullptr, uint32_t(0)); });
(void)({ const Value t9203 = c2_11072->v; ({ const Value t9204[] = {add(element(get(q2_11078, NM(548), SITE(5973)), 0.0), Value(0.2)), Value((num(element(get(q2_11078, NM(548), SITE(5974)), 1.0)) - 0.14))}; invoke(t9203, NM(166), SITE(5975), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_11072->v; ({ const Value t9206[] = {add(element(get(q2_11078, NM(548), SITE(5976)), 0.0), Value(0.2)), add(element(get(q2_11078, NM(548), SITE(5977)), 1.0), Value(0.06)), add(element(get(q2_11078, NM(548), SITE(5978)), 0.0), Value(0.08)), add(element(get(q2_11078, NM(548), SITE(5979)), 1.0), Value(0.12))}; invoke(t9205, NM(212), SITE(5980), t9206, uint32_t(4)); }); });
(void)({ const Value t9207 = c2_11072->v; ({ const Value t9208[] = {Value((num(element(get(q2_11078, NM(767), SITE(5981)), 0.0)) - 0.13)), add(element(get(q2_11078, NM(767), SITE(5982)), 1.0), Value(0.06))}; invoke(t9207, NM(166), SITE(5983), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_11072->v; ({ const Value t9210[] = {Value((num(element(get(q2_11078, NM(767), SITE(5984)), 0.0)) - 0.1)), add(element(get(q2_11078, NM(767), SITE(5985)), 1.0), Value(0.24)), add(element(get(q2_11078, NM(767), SITE(5986)), 0.0), Value(0.02)), add(element(get(q2_11078, NM(767), SITE(5987)), 1.0), Value(0.34))}; invoke(t9209, NM(212), SITE(5988), t9210, uint32_t(4)); }); });
if (!truthy(get(q2_11078, NM(778), SITE(5989)))) {
{
(void)({ const Value t9211 = c2_11072->v; ({ const Value t9212[] = {Value((num(element(get(q2_11078, NM(767), SITE(5990)), 0.0)) - 0.16)), Value((num(element(get(q2_11078, NM(767), SITE(5991)), 1.0)) - 0.06))}; invoke(t9211, NM(166), SITE(5992), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_11072->v; ({ const Value t9214[] = {Value(0.0), Value((num(element(get(q2_11078, NM(767), SITE(5993)), 1.0)) - 0.06)), add(element(get(q2_11078, NM(548), SITE(5994)), 0.0), Value(0.26)), add(element(get(q2_11078, NM(767), SITE(5995)), 1.0), Value(0.04))}; invoke(t9213, NM(212), SITE(5996), t9214, uint32_t(4)); }); });
}
}
(void)({ const Value t9215 = c2_11072->v; invoke(t9215, NM(163), SITE(5997), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(778), SITE(5998)))) {
{
(void)({ const Value t9216 = c2_11072->v; invoke(t9216, NM(159), SITE(5999), nullptr, uint32_t(0)); });
{ double i_11345 = 0.0;
for (; (i_11345 < 26.0); (i_11345 = (i_11345 + 1.0))) {
{
double X_11346 = ((-0.56) + (1.08 * num(({ const Value t9218[] = {Value(9.0), Value(i_11345)}; call(G.hash_226, undefined, t9218, uint32_t(2)); })))); double Y_11347 = (0.5 + (0.5 * num(({ const Value t9219[] = {Value(11.0), Value(i_11345)}; call(G.hash_226, undefined, t9219, uint32_t(2)); })))); double r_11348 = 0.034;
(void)({ const Value t9220 = c2_11072->v; ({ const Value t9221[] = {Value((X_11346 - r_11348)), Value(Y_11347)}; invoke(t9220, NM(166), SITE(6000), t9221, uint32_t(2)); }); });
(void)({ const Value t9222 = c2_11072->v; ({ const Value t9223[] = {Value(X_11346), Value((Y_11347 - (r_11348 * 1.3))), Value((X_11346 + r_11348)), Value(Y_11347)}; invoke(t9222, NM(212), SITE(6001), t9223, uint32_t(4)); }); });
}
} }
(void)({ const Value t9224 = c2_11072->v; invoke(t9224, NM(163), SITE(6002), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(802), SITE(6003)))) {
{
(void)({ const Value t9225 = c2_11072->v; invoke(t9225, NM(159), SITE(6004), nullptr, uint32_t(0)); });
{ double i_11349 = 0.0;
for (; (i_11349 < 16.0); (i_11349 = (i_11349 + 1.0))) {
{
double X_11350 = ((-0.75) + (i_11349 * 0.085));
(void)({ const Value t9227 = c2_11072->v; ({ const Value t9228[] = {Value(X_11350), Value((1.0 + (0.02 * num(({ const Value t9229[] = {Value(i_11349), Value(3.0)}; call(G.hash_226, undefined, t9229, uint32_t(2)); })))))}; invoke(t9227, NM(166), SITE(6005), t9228, uint32_t(2)); }); });
(void)({ const Value t9230 = c2_11072->v; ({ const Value t9231[] = {Value((X_11350 - 0.05)), Value((1.06 + ({ double t9233 = (less(get(q2_11078, NM(802), SITE(6006)), Value(1.0), 1) ? 0.07 : 0.0); (t9233 * num(({ const Value t9232[] = {Value(i_11349), Value(4.0)}; call(G.hash_226, undefined, t9232, uint32_t(2)); }))); })))}; invoke(t9230, NM(165), SITE(6007), t9231, uint32_t(2)); }); });
}
} }
(void)({ const Value t9234 = c2_11072->v; invoke(t9234, NM(163), SITE(6008), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 28108
Value w720(const Call& c) { (void)c;   const Value base10_11652 = c.fn->held_()[0]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11676 = c.fn->held_()[2]; const Value fine_11655 = c.fn->held_()[3]; const double walks2_11648 = num(c.fn->held_()[4]);   
(void)({ const Value t10831 = base10_11652; set(c2_11642->v, NM(25), t10831, SITE(6942)); t10831; });
(void)({ const Value t10832 = c2_11642->v; ({ const Value t10833[] = {body3_11676}; invoke(t10832, NM(161), SITE(6943), t10833, uint32_t(1)); }); });
if (truthy(fine_11655)) {
{
Value g_11724 = ({ const Value t10834 = c2_11642->v; ({ const Value t10835[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11648) ? 0.24 : 0.0))}; invoke(t10834, NM(265), SITE(6944), t10835, uint32_t(4)); }); });
(void)({ const Value t10836 = g_11724; ({ const Value t10837[] = {Value(0.0), TX(582)}; invoke(t10836, NM(43), SITE(6945), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11724; ({ const Value t10839[] = {Value(0.4), TX(500)}; invoke(t10838, NM(43), SITE(6946), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = g_11724; ({ const Value t10841[] = {Value(1.0), TX(583)}; invoke(t10840, NM(43), SITE(6947), t10841, uint32_t(2)); }); });
(void)({ const Value t10842 = g_11724; set(c2_11642->v, NM(25), t10842, SITE(6948)); t10842; });
(void)({ const Value t10843 = c2_11642->v; ({ const Value t10844[] = {body3_11676}; invoke(t10843, NM(161), SITE(6949), t10844, uint32_t(1)); }); });
}
}
return undefined;
}
// function 32003
Value w992(const Call& c) { (void)c;     Value q2_13059 = c[0]; 
return Value(({ const bool t15122 = true; set(q2_13059, NM(928), Value(t15122), SITE(9643)); t15122; }));
}
// function 32254
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13147 = c[0]; 
Value o_13148 = ({ const Value t15649 = S37_13147; ({ const Value t15650[] = {({ Obj* t15651 = object(3); copyInto(t15651, ({ const Value t15652 = S37_13147; ({ const Value t15653[] = {TX(39)}; invoke(t15652, NM(909), SITE(10021), t15653, uint32_t(1)); }); })); t15651->put(NM(143), Value(6.0)); t15651->put(NM(144), TX(71)); Value{t15651}; }), TX(12)}; invoke(t15649, NM(920), SITE(10022), t15650, uint32_t(2)); }); });
(void)({ const Value t15654 = TX(934); set(o_13148, NM(57), t15654, SITE(10023)); t15654; });
Value l_13149 = Value(array());
{ double i_13150 = 0.0;
for (; (i_13150 < 9.0); (i_13150 = (i_13150 + 1.0))) {
(void)({ const Value t15656 = l_13149; ({ const Value t15657[] = {({ const Value t15658 = S37_13147; ({ const Value t15659[] = {TX(1030), null, made(SHAPE(208), {({ Value t15660 = add(get(o_13148, NM(7), SITE(10024)), Value(1.0)); add(t15660, Value((i_13150 * 0.42))); }), ({ double t15663 = (num(get(S37_13147, NM(108), SITE(10025))) - 0.1); add(Value(t15663), ({ const Value t15661 = S37_13147; ({ const Value t15662[] = {Value((-0.2)), Value(0.2)}; invoke(t15661, NM(115), SITE(10026), t15662, uint32_t(2)); }); })); }), TX(80), ({ const Value t15664 = S37_13147; ({ const Value t15665[] = {Value(0.9), Value(1.1)}; invoke(t15664, NM(115), SITE(10027), t15665, uint32_t(2)); }); })})}; invoke(t15658, NM(921), SITE(10028), t15659, uint32_t(3)); }); })}; invoke(t15656, NM(2), SITE(10029), t15657, uint32_t(1)); }); });
} }
(void)({ const Value t15666 = S37_13147; ({ const Value t15667[] = {TX(1031), Value((-18.0)), element(l_13149, 5.0)}; invoke(t15666, NM(902), SITE(10030), t15667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15668 = S37_13147; ({ Arr* t15669 = array(2); t15669->push(({ const Value t15670 = o_13148; ({ const Value t15671[] = {Value((num(get(S37_13147, NM(7), SITE(10031))) - 3.0)), get(S37_13147, NM(108), SITE(10032)), made(SHAPE(181), {Value(0.8)})}; invoke(t15670, NM(918), SITE(10033), t15671, uint32_t(3)); }); })); spread(t15669, ({ const Value t15672 = l_13149; ({ const Value t15673[] = {Value(function(w1036, "", 2, {S37_13147}, 2))}; invoke(t15672, NM(16), SITE(10034), t15673, uint32_t(1)); }); })); const Value t15669r = invoke(t15668, NM(270), SITE(10035), t15669->a, uint32_t(t15669->n)); keep(t15669); t15669r; }); })});
(void)(co_await Each{({ const Value t15674 = S37_13147; ({ Arr* t15675 = array(2); t15675->push(({ const Value t15676 = o_13148; ({ const Value t15677[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15676, NM(922), SITE(10036), t15677, uint32_t(3)); }); })); spread(t15675, ({ const Value t15678 = l_13149; ({ const Value t15679[] = {Value(function(w1037, "", 1, {S37_13147}, 2))}; invoke(t15678, NM(16), SITE(10037), t15679, uint32_t(1)); }); })); const Value t15675r = invoke(t15674, NM(270), SITE(10038), t15675->a, uint32_t(t15675->n)); keep(t15675); t15675r; }); })});
(void)(co_await Each{({ const Value t15680 = S37_13147; ({ Arr* t15681 = array(2); spread(t15681, ({ const Value t15682 = l_13149; ({ const Value t15683[] = {Value(function(w1039, "", 1, {S37_13147}, 2))}; invoke(t15682, NM(16), SITE(10039), t15683, uint32_t(1)); }); })); t15681->push(({ const Value t15684 = o_13148; ({ const Value t15685[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15684, NM(924), SITE(10040), t15685, uint32_t(2)); }); })); const Value t15681r = invoke(t15680, NM(270), SITE(10041), t15681->a, uint32_t(t15681->n)); keep(t15681); t15681r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32513
Value w1079(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13240 = c[0]; 
return ({ const Value t16274 = a2_13240; ({ const Value t16275[] = {({ const Value t16276 = S37_13231; ({ const Value t16277[] = {Value((-1.0)), Value(1.0)}; invoke(t16276, NM(919), SITE(10436), t16277, uint32_t(2)); }); })}; invoke(t16274, NM(924), SITE(10437), t16275, uint32_t(1)); }); });
}
// function 33087
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13422 = c[0]; Value i_13423 = c[1]; 
return ({ const Value t17707 = a2_13422; ({ const Value t17708[] = {Value(({ double t17709 = (num(D9_13411) - 2.4); (t17709 - (num(i_13423) * 0.7)); })), get(G.Z_1127, NM(111), SITE(11371))}; invoke(t17707, NM(918), SITE(11372), t17708, uint32_t(2)); }); });
}
// function 33184
Value w1172(const Call& c) { (void)c;     Value a2_13445 = c[0]; 
return ({ const Value t17756 = a2_13445; ({ const Value t17757[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17756, NM(924), SITE(11425), t17757, uint32_t(2)); }); });
}
// function 34331
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13755 = c[0]; 
Value T4_13756 = ({ const Value t20069 = get(S37_13755, NM(873), SITE(12969)); ({ const Value t20070[] = {S37_13755, get(S37_13755, NM(7), SITE(12970))}; invoke(t20069, NM(959), SITE(12971), t20070, uint32_t(2)); }); });
if (!truthy(T4_13756)) {
co_return undefined;
}
const Value t20072 = listOf(({ const Value t20071[] = {T4_13756}; call(G.seats_1115, undefined, t20071, uint32_t(1)); })); Value p_13757 = element(t20072, 0.0); Value q2_13758 = element(t20072, 1.0); Value a2_13759 = ({ const Value t20073 = S37_13755; ({ const Value t20074[] = {({ const Value t20075 = S37_13755; ({ const Value t20076[] = {TX(718), TX(672)}; invoke(t20075, NM(919), SITE(12972), t20076, uint32_t(2)); }); }), TX(12)}; invoke(t20073, NM(920), SITE(12973), t20074, uint32_t(2)); }); }); Value b_13760 = ({ const Value t20077 = S37_13755; ({ const Value t20078[] = {TX(886), TX(12)}; invoke(t20077, NM(920), SITE(12974), t20078, uint32_t(2)); }); });
(void)({ const Value t20079 = b_13760; const Value t20081 = get(t20079, NM(7), SITE(12975)); const double t20082 = (num(t20081) - 0.9); set(t20079, NM(7), Value(t20082), SITE(12976)); t20082; });
(void)(co_await Each{({ const Value t20083 = S37_13755; ({ const Value t20084[] = {({ const Value t20085 = a2_13759; ({ const Value t20086[] = {element(p_13757, 0.0), element(p_13757, 1.0)}; invoke(t20085, NM(918), SITE(12977), t20086, uint32_t(2)); }); }), ({ const Value t20087 = b_13760; ({ const Value t20088[] = {element(q2_13758, 0.0), element(q2_13758, 1.0)}; invoke(t20087, NM(918), SITE(12978), t20088, uint32_t(2)); }); })}; invoke(t20083, NM(270), SITE(12979), t20084, uint32_t(2)); }); })});
(void)({ const Value t20089 = element(p_13757, 2.0); set(a2_13759, NM(114), t20089, SITE(12980)); t20089; });
(void)({ const Value t20090 = element(q2_13758, 2.0); set(b_13760, NM(114), t20090, SITE(12981)); t20090; });
(void)({ const Value t20092 = ({ const Value t20091 = TX(754); set(a2_13759, NM(113), t20091, SITE(12982)); t20091; }); set(a2_13759, NM(458), t20092, SITE(12983)); t20092; });
(void)({ const Value t20093 = TX(753); set(a2_13759, NM(57), t20093, SITE(12984)); t20093; });
(void)({ const Value t20095 = ({ const Value t20094 = TX(866); set(b_13760, NM(113), t20094, SITE(12985)); t20094; }); set(b_13760, NM(458), t20095, SITE(12986)); t20095; });
Value off3_13761 = ({ const Value t20096 = S37_13755; ({ const Value t20097[] = {TX(753), a2_13759, Value((-19.0))}; invoke(t20096, NM(937), SITE(12987), t20097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20098 = b_13760; ({ const Value t20099[] = {TX(1010), Value(8.0)}; invoke(t20098, NM(922), SITE(12988), t20099, uint32_t(2)); }); })});
Value c2_13762 = ({ const Value t20100 = S37_13755; ({ const Value t20101[] = {TX(684), TX(9)}; invoke(t20100, NM(920), SITE(12989), t20101, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20102 = c2_13762; ({ const Value t20103[] = {add(get(T4_13756, NM(7), SITE(12990)), Value(2.4)), Value(24.0)}; invoke(t20102, NM(918), SITE(12991), t20103, uint32_t(2)); }); })});
(void)({ const double t20104 = (-1.0); set(c2_13762, NM(114), Value(t20104), SITE(12992)); t20104; });
(void)(co_await Each{({ const Value t20105 = c2_13762; ({ const Value t20106[] = {TX(974), Value(6.0)}; invoke(t20105, NM(922), SITE(12993), t20106, uint32_t(2)); }); })});
if (truthy(({ const Value t20107 = S37_13755; ({ const Value t20108[] = {Value(0.6)}; invoke(t20107, NM(221), SITE(12994), t20108, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20109 = c2_13762; ({ const Value t20110[] = {TX(973), Value(9.0)}; invoke(t20109, NM(922), SITE(12995), t20110, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20111 = c2_13762; ({ const Value t20112[] = {TX(816), Value(1.6)}; invoke(t20111, NM(922), SITE(12996), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_13755; ({ const Value t20114[] = {({ const Value t20115 = c2_13762; ({ const Value t20116[] = {Value(1.0)}; invoke(t20115, NM(924), SITE(12997), t20116, uint32_t(1)); }); })}; invoke(t20113, NM(317), SITE(12998), t20114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20117 = b_13760; ({ const Value t20118[] = {TX(866), ({ const Value t20119 = S37_13755; ({ const Value t20120[] = {Value(12.0), Value(26.0)}; invoke(t20119, NM(115), SITE(12999), t20120, uint32_t(2)); }); })}; invoke(t20117, NM(922), SITE(13000), t20118, uint32_t(2)); }); })});
(void)call(off3_13761, undefined, nullptr, uint32_t(0));
(void)({ const Value t20121 = ({ 0.0; undefined; }); set(a2_13759, NM(57), t20121, SITE(13001)); t20121; });
(void)({ const double t20123 = ({ const double t20122 = 0.0; set(b_13760, NM(458), Value(t20122), SITE(13002)); t20122; }); set(a2_13759, NM(458), Value(t20123), SITE(13003)); t20123; });
(void)({ const Value t20124 = S37_13755; ({ const Value t20125[] = {TX(965), Value((-24.0)), b_13760}; invoke(t20124, NM(902), SITE(13004), t20125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20126 = S37_13755; ({ const Value t20127[] = {({ const Value t20128 = a2_13759; ({ const Value t20129[] = {TX(730), Value(2.0)}; invoke(t20128, NM(922), SITE(13005), t20129, uint32_t(2)); }); }), ({ const Value t20130 = b_13760; ({ const Value t20131[] = {TX(974), Value(2.0)}; invoke(t20130, NM(922), SITE(13006), t20131, uint32_t(2)); }); })}; invoke(t20126, NM(270), SITE(13007), t20127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20132 = S37_13755; ({ const Value t20133[] = {({ const Value t20134 = a2_13759; ({ const Value t20135[] = {Value((-1.0))}; invoke(t20134, NM(924), SITE(13008), t20135, uint32_t(1)); }); }), ({ const Value t20136 = b_13760; ({ const Value t20137[] = {Value((-1.0))}; invoke(t20136, NM(924), SITE(13009), t20137, uint32_t(1)); }); })}; invoke(t20132, NM(270), SITE(13010), t20133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36392
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14104 = c[0]; 
Value a2_14105 = ({ const Value t22254 = S37_14104; ({ const Value t22255[] = {TX(679), TX(12)}; invoke(t22254, NM(920), SITE(14369), t22255, uint32_t(2)); }); }); Value t_14106 = ({ const Value t22256 = S37_14104; ({ const Value t22257[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14370)), Value(0.9)), get(S37_14104, NM(108), SITE(14371))}; invoke(t22256, NM(927), SITE(14372), t22257, uint32_t(3)); }); }); Value u_14107 = ({ const Value t22258 = S37_14104; ({ const Value t22259[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14373)), Value(1.25)), add(get(S37_14104, NM(108), SITE(14374)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22258, NM(927), SITE(14375), t22259, uint32_t(4)); }); });
(void)({ const bool t22261 = ({ const bool t22260 = true; set(u_14107, NM(952), Value(t22260), SITE(14376)); t22260; }); set(t_14106, NM(952), Value(t22261), SITE(14377)); t22261; });
(void)({ const Value t22262 = TX(51); set(a2_14105, NM(57), t22262, SITE(14378)); t22262; });
(void)({ const Value t22263 = TX(929); set(a2_14105, NM(458), t22263, SITE(14379)); t22263; });
(void)(co_await Each{({ const Value t22264 = a2_14105; ({ const Value t22265[] = {add(get(S37_14104, NM(7), SITE(14380)), Value(0.4)), get(S37_14104, NM(108), SITE(14381)), ({ Obj* t22266 = object(2); copyInto(t22266, G.slow3_1137); t22266->put(NM(638), Value(true)); Value{t22266}; })}; invoke(t22264, NM(918), SITE(14382), t22265, uint32_t(3)); }); })});
(void)({ const double t22267 = 0.0; set(a2_14105, NM(458), Value(t22267), SITE(14383)); t22267; });
(void)({ const Value t22268 = ({ 0.0; undefined; }); set(a2_14105, NM(57), t22268, SITE(14384)); t22268; });
(void)(co_await Each{({ const Value t22269 = a2_14105; ({ const Value t22270[] = {TX(788), Value(1.6)}; invoke(t22269, NM(922), SITE(14385), t22270, uint32_t(2)); }); })});
(void)({ const bool t22272 = ({ const bool t22271 = false; set(u_14107, NM(952), Value(t22271), SITE(14386)); t22271; }); set(t_14106, NM(952), Value(t22272), SITE(14387)); t22272; });
Value b_14108 = ({ const Value t22273 = S37_14104; ({ const Value t22274[] = {TX(672), TX(9)}; invoke(t22273, NM(920), SITE(14388), t22274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = b_14108; ({ const Value t22276[] = {add(get(S37_14104, NM(7), SITE(14389)), Value(1.9)), get(S37_14104, NM(108), SITE(14390)), G.slow3_1137}; invoke(t22275, NM(918), SITE(14391), t22276, uint32_t(3)); }); })});
(void)({ const double t22277 = (-1.0); set(b_14108, NM(114), Value(t22277), SITE(14392)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_14104; ({ const Value t22279[] = {({ const Value t22280 = a2_14105; ({ const Value t22281[] = {TX(180), Value(4.0)}; invoke(t22280, NM(922), SITE(14393), t22281, uint32_t(2)); }); }), ({ const Value t22282 = b_14108; ({ const Value t22283[] = {TX(789), Value(5.0)}; invoke(t22282, NM(922), SITE(14394), t22283, uint32_t(2)); }); })}; invoke(t22278, NM(270), SITE(14395), t22279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = S37_14104; ({ const Value t22285[] = {({ const Value t22286 = a2_14105; ({ const Value t22287[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22286, NM(922), SITE(14396), t22287, uint32_t(3)); }); }), ({ const Value t22288 = b_14108; ({ const Value t22289[] = {TX(816), Value(2.0)}; invoke(t22288, NM(922), SITE(14397), t22289, uint32_t(2)); }); })}; invoke(t22284, NM(270), SITE(14398), t22285, uint32_t(2)); }); })});
(void)({ const bool t22291 = ({ const bool t22290 = true; set(u_14107, NM(928), Value(t22290), SITE(14399)); t22290; }); set(t_14106, NM(928), Value(t22291), SITE(14400)); t22291; });
(void)({ const Value t22292 = TX(51); set(b_14108, NM(57), t22292, SITE(14401)); t22292; });
(void)({ const Value t22293 = TX(929); set(b_14108, NM(458), t22293, SITE(14402)); t22293; });
(void)(co_await Each{({ const Value t22294 = S37_14104; ({ const Value t22295[] = {({ const Value t22296 = b_14108; ({ const Value t22297[] = {Value(1.0), ({ Obj* t22298 = object(2); copyInto(t22298, G.slow3_1137); t22298->put(NM(638), Value(true)); Value{t22298}; })}; invoke(t22296, NM(924), SITE(14403), t22297, uint32_t(2)); }); }), ({ const Value t22299 = a2_14105; ({ const Value t22300[] = {Value((-1.0)), G.slow3_1137}; invoke(t22299, NM(924), SITE(14404), t22300, uint32_t(2)); }); })}; invoke(t22294, NM(270), SITE(14405), t22295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 39536
Value f1510(Value where_14598, Value q2_14501, bool big3_14506, Value name_14496, Value c2_14495, Value C5_14504) { 
if ((!truthy(get(q2_14501, NM(1012), SITE(15681))) || ((!big3_14506 && !equal(name_14496, TX(1345))) && !equal(name_14496, TX(1344))))) {
return undefined;
}
(void)({ const Value t23947 = c2_14495; invoke(t23947, NM(31), SITE(15682), nullptr, uint32_t(0)); });
(void)({ const Value t23948 = c2_14495; ({ const Value t23949[] = {(equal(where_14598, TX(572)) ? get(q2_14501, NM(96), SITE(15683)) : get(q2_14501, NM(182), SITE(15684)))}; invoke(t23948, NM(290), SITE(15685), t23949, uint32_t(1)); }); });
for (Walk t23950(get(q2_14501, NM(1012), SITE(15686))); t23950.next();) { const Value t23951 = listOf(t23950.now()); Value W8_14599 = element(t23951, 0.0); Value how_14600 = element(t23951, 1.0); Value p_14601 = element(t23951, 2.0); Value col_14602 = element(t23951, 3.0); Value T4_14603 = element(t23951, 4.0);
if (equal(W8_14599, where_14598)) {
{
if (equal(how_14600, TX(1346))) {
{
(void)({ const Value t23952 = element(C5_14504, col_14602); set(c2_14495, NM(25), t23952, SITE(15687)); t23952; });
(void)({ const Value t23953 = c2_14495; ({ const Value t23954[] = {p_14601}; invoke(t23953, NM(161), SITE(15688), t23954, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23955 = element(C5_14504, col_14602); set(c2_14495, NM(158), t23955, SITE(15689)); t23955; });
(void)({ const Value t23956 = T4_14603; set(c2_14495, NM(162), t23956, SITE(15690)); t23956; });
(void)({ const Value t23957 = c2_14495; ({ const Value t23958[] = {p_14601}; invoke(t23957, NM(163), SITE(15691), t23958, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23959 = c2_14495; invoke(t23959, NM(38), SITE(15692), nullptr, uint32_t(0)); });
return undefined;
}
// function 44209
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15164 = c.fn->held_()[0];  Value t_15200 = c[0]; 
if (equal(element(t_15200, 0.0), TX(1392))) {
{
const Value t25238 = listOf(({ const Value t25236 = ({ const Value t25234 = t_15200; ({ const Value t25235[] = {Value(1.0)}; invoke(t25234, NM(211), SITE(16566), t25235, uint32_t(1)); }); }); ({ const Value t25237[] = {TX(1)}; invoke(t25236, NM(20), SITE(16567), t25237, uint32_t(1)); }); })); Value n3_15207 = element(t25238, 0.0); Value R3_15208 = element(t25238, 1.0); Value a2_15209 = element(t25238, 2.0); Value b_15210 = element(t25238, 3.0); Value t25239 = element(t25238, 4.0); if (t25239.undef()) t25239 = Value(0.0); Value dx_15211 = t25239; Value t25240 = element(t25238, 5.0); if (t25240.undef()) t25240 = Value(0.0); Value dy_15212 = t25240; Value c3_15213 = element(ax2_15164, (equal(n3_15207, TX(1346)) ? (num(lengthOf(ax2_15164, SITE(16568))) - 1.0) : (equal(n3_15207, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25241 = (num(get(c3_15213, NM(7), SITE(16569))) * 100.0); (t25241 + num(dx_15211)); })), Value(({ double t25242 = (num(get(c3_15213, NM(126), SITE(16570))) * 100.0); (t25242 + num(dy_15212)); })), Value(num(R3_15208)), Value(num(a2_15209)), Value(num(b_15210))});
}
}
Value e_15201 = ({ const Value t25243 = t_15200; ({ const Value t25244[] = {TX(1394)}; invoke(t25243, NM(357), SITE(16571), t25244, uint32_t(1)); }); }); Value on13_15202 = ({ const Value t25245 = t_15200; ({ const Value t25246[] = {TX(1395)}; invoke(t25245, NM(1059), SITE(16572), t25246, uint32_t(1)); }); }); Value c2_15203 = ({ const Value t25250 = ({ const Value t25249 = ({ const Value t25247 = t_15200; ({ const Value t25248[] = {TX(1396)}; invoke(t25247, NM(1059), SITE(16573), t25248, uint32_t(1)); }); }); truthy(t25249) ? t25249 : Value(less(e_15201, Value(0.0), 1)); }); truthy(t25250) ? t25250 : on13_15202; }); const Value t25256 = listOf(({ const Value t25251[] = {(less(e_15201, Value(0.0), 1) ? ({ const Value t25252 = t_15200; ({ const Value t25253[] = {Value(0.0), e_15201}; invoke(t25252, NM(211), SITE(16574), t25253, uint32_t(2)); }); }) : (truthy(c2_15203) ? ({ const Value t25254 = t_15200; ({ const Value t25255[] = {Value(0.0), Value((-1.0))}; invoke(t25254, NM(211), SITE(16575), t25255, uint32_t(2)); }); }) : t_15200))}; call(G.num3_1295, undefined, t25251, uint32_t(1)); })); Value x_15204 = element(t25256, 0.0); Value y_15205 = element(t25256, 1.0); Value r_15206 = element(t25256, 2.0);
return made(SHAPE(298), {x_15204, y_15205, r_15206, on13_15202, Value((less(e_15201, Value(0.0), 1) ? num(({ const Value t25257 = t_15200; ({ const Value t25258[] = {add(e_15201, Value(1.0)), Value((-1.0))}; invoke(t25257, NM(211), SITE(16576), t25258, uint32_t(2)); }); })) : 0.0)), ({ const Value t25259 = c2_15203; truthy(t25259) ? t25259 : Value(less(r_15206, Value(0.0), 1)); })});
}
// function 44399
Value w1600(const Call& c) { (void)c;     Value v_15394 = c[0]; 
return ({ const Value t25576 = ({ const Value t25574 = v_15394; ({ const Value t25575[] = {TX(1)}; invoke(t25574, NM(20), SITE(16769), t25575, uint32_t(1)); }); }); ({ const Value t25577[] = {global(NM(1043), SITE(16770))}; invoke(t25576, NM(16), SITE(16771), t25577, uint32_t(1)); }); });
}
// rim4 44865
Value f1645(Value q2_15658, Value P14_15580, Value lv_15576, double W8_15588, Value edge5_15596, Value ctx_15563, Value lit6_15598, double fin2_15578, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
(void)f1641(q2_15658, lit6_15598, ctx_15563, W8_15588, lv_15576, fin2_15578, u_15589, base10_15591, P14_15580, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
(void)f1635(Value((truthy(({ const Value t26217 = P14_15580; !truthy(t26217) ? t26217 : Value(less(lv_15576, Value(2.0), 0)); })) ? (W8_15588 * 0.9) : W8_15588)), Value(0.95), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26218 = edge5_15596; set(ctx_15563, NM(158), t26218, SITE(17276)); t26218; });
(void)({ const Value t26219 = ctx_15563; ({ const Value t26220[] = {q2_15658}; invoke(t26219, NM(163), SITE(17277), t26220, uint32_t(1)); }); });
return undefined;
}
// h4 48347
Value f1734(double q2_16760, Value H6_16629, Value r_16723, double I2_16739) { Globals& G = *now_; 
return ({ const Value t28842[] = {get(H6_16629, NM(106), SITE(18835)), Value(((3200.0 + (num(get(r_16723, NM(1186), SITE(18836))) * 16.0)) + q2_16760)), Value(I2_16739)}; call(G.hash_226, undefined, t28842, uint32_t(3)); });
}
// h4 53136
Value f1869(double e_17718, Value hash3_17669, Value sd_17674, Box* i_17712) { 
return ({ const Value t30617[] = {sd_17674, Value((1762.0 + e_17718)), i_17712->v}; call(hash3_17669, undefined, t30617, uint32_t(3)); });
}
// midOf 53189
Value f1879(Value q2_17795, Value S37_17740) { Globals& G = *now_; 
return (truthy(({ const Value t30759 = get(S37_17740, NM(1304), SITE(20006)); !truthy(t30759) ? t30759 : ({ const Value t30757 = G.TOWN2_1618; ({ const Value t30758[] = {get(q2_17795, NM(49), SITE(20007))}; invoke(t30757, NM(57), SITE(20008), t30758, uint32_t(1)); }); }); })) ? get(S37_17740, NM(1304), SITE(20004)) : get(S37_17740, NM(553), SITE(20005)));
}
// mul 53879
Value f1947(Value k_18278, double s2_18279, Value b__18138, Value bare6_18146) { 
return listed({Value(({ double t31660 = ({ double t31659 = (num(b__18138) * s2_18279); (t31659 * num(element(bare6_18146, 0.0))); }); (t31660 * num(element(k_18278, 0.0))); })), Value(({ double t31662 = ({ double t31661 = (num(b__18138) * s2_18279); (t31661 * num(element(bare6_18146, 1.0))); }); (t31662 * num(element(k_18278, 1.0))); })), Value(({ double t31664 = ({ double t31663 = (num(b__18138) * s2_18279); (t31663 * num(element(bare6_18146, 2.0))); }); (t31664 * num(element(k_18278, 2.0))); }))});
}
// mistOf 54216
Value f1960(Value K_18393) { Globals& G = *now_; 
const Value t31833 = K_18393; needObject(t31833); Value L3_18394 = get(t31833, NM(171), SITE(20429)); Value here3_18395 = get(t31833, NM(120), SITE(20430)); Value world_18396 = get(t31833, NM(119), SITE(20431)); Value st4_18397 = get(t31833, NM(121), SITE(20432)); double die2_18398 = ((num(({ const Value t31834[] = {get(world_18396, NM(106), SITE(20433)), Value(887.0), Value(((num(get(st4_18397, NM(122), SITE(20434))) / 24.0) + 0.3))}; call(G.noise_227, undefined, t31834, uint32_t(3)); })) * 0.5) + 0.5); double still12_18399 = (1.0 - num(({ const Value t31835[] = {Value(std::fabs(num(({ const Value t31836 = get(here3_18395, NM(273), SITE(20435)); truthy(t31836) ? t31836 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t31835, uint32_t(3)); }))); double dawn_18400 = ({ Value t31839 = ({ const Value t31837[] = {get(L3_18394, NM(324), SITE(20436)), Value((-12.0)), Value((-3.0))}; call(G.ease_225, undefined, t31837, uint32_t(3)); }); (num(t31839) * (1.0 - num(({ const Value t31838[] = {get(L3_18394, NM(324), SITE(20437)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t31838, uint32_t(3)); })))); });
return ({ const Value t31840[] = {Value(({ double t31851 = ({ double t31849 = ({ double t31847 = ({ double t31845 = (({ double t31844 = (dawn_18400 * num(({ const Value t31841[] = {Value(0.2), Value(1.0), ({ const Value t31842[] = {Value((-num(get(L3_18394, NM(345), SITE(20438))))), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t31842, uint32_t(3)); })}; call(G.mix3_223, undefined, t31841, uint32_t(3)); }))); (t31844 * (1.0 - (0.7 * num(({ const Value t31843[] = {get(here3_18395, NM(186), SITE(20439)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t31843, uint32_t(3)); }))))); }) * still12_18399); (t31845 * (1.0 - num(get(here3_18395, NM(103), SITE(20440))))); }); (t31847 * (1.0 - num(({ const Value t31846 = get(here3_18395, NM(189), SITE(20441)); truthy(t31846) ? t31846 : Value(0.0); })))); }); (t31849 * num(({ const Value t31848[] = {Value((die2_18398 + (0.35 * num(get(here3_18395, NM(488), SITE(20442)))))), Value(0.12), Value(0.62)}; call(G.ease_225, undefined, t31848, uint32_t(3)); }))); }); (t31851 * (truthy(get(({ Value t31850 = get(K_18393, NM(372), SITE(20443)); element(t31850, get(here3_18395, NM(376), SITE(20444))); }), NM(478), SITE(20445))) ? 0.1 : 1.0)); }))}; call(G.clamp4_222, undefined, t31840, uint32_t(1)); });
}
// function 56618
Value w2060(const Call& c) { (void)c;   const bool pole2_19523 = truthy(c.fn->held_()[0]);  Value q2_19535 = c[0]; 
return ({ const Value t35156 = q2_19535; !truthy(t35156) ? t35156 : Value(equal(get(q2_19535, NM(460), SITE(22615)), Value(pole2_19523))); });
}
// function 57842
Value w2129(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20052 = c[0]; Value i_20053 = c[1]; 
const Value t36797 = listOf(f2127(X_20052, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20054 = element(t36797, 0.0); Value y_20055 = element(t36797, 1.0);
(void)({ const Value t36798 = c2_18573->v; const Value t36799 = element(t36798, (truthy(i_20053) ? TX(102) : TX(103))); ({ const Value t36800[] = {x_20054, Value((num(y_20055) - f2128(X_20052, g_20040, m3_20044)))}; call(t36799, t36798, t36800, uint32_t(2)); }); });
return undefined;
}
// paved3 58666
bool f2201(double X_20530, bool town2_20506, Value open__20507, Box* stop2_18719) { 
return (town2_20506 && !truthy(({ const Value t38447 = open__20507; !truthy(t38447) ? t38447 : Value(less(Value(std::fabs((X_20530 - num(get(stop2_18719->v, NM(77), SITE(24545)))))), open__20507, 0)); })));
}
// onGround 55017
Value f2223(Value X_20727, Value z_20728, Box* land_18591, Value world_18575) { Globals& G = *now_; 
return (less(z_20728, Value(53.0), 3) ? ({ const Value t38521 = land_18591->v; ({ const Value t38522[] = {X_20727, z_20728}; invoke(t38521, NM(53), SITE(24573), t38522, uint32_t(2)); }); }) : (less(z_20728, Value(45.0), 2) ? ({ const Value t38523 = world_18575; ({ const Value t38524[] = {X_20727}; invoke(t38523, NM(40), SITE(24574), t38524, uint32_t(1)); }); }) : ({ const Value t38525[] = {({ const Value t38526 = world_18575; ({ const Value t38527[] = {X_20727}; invoke(t38526, NM(40), SITE(24575), t38527, uint32_t(1)); }); }), ({ const Value t38528 = land_18591->v; ({ const Value t38529[] = {X_20727, Value(53.0)}; invoke(t38528, NM(53), SITE(24576), t38529, uint32_t(2)); }); }), Value(((num(z_20728) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t38525, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18591, world_18575)); }
// tone3 55022
Value f2236(Value z_20745, Value q2_20746, Box* ground5_18665, Box* L3_18630, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_20746)) q2_20746 = ground5_18665->v; 
return ({ const Value t38548[] = {q2_20746, get(L3_18630->v, NM(337), SITE(24591)), Value(f2235(z_20745, airy2_18670, L3_18630, st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t38548, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18576 = c.fn->held_()[3]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); }
// wetter 55705
Value f2292(Value k2_20988, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R22_20976, double u2_20980, double q2_20981) { 
return ({ const Value t38877 = f2290(k2_20988, R3_20946, land_18591, n3_20940, f3_18594, i0_20943); truthy(t38877) ? t38877 : f2291(k2_20988, R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const Value R22_20976 = c.fn->held_()[5]; const double u2_20980 = num(c.fn->held_()[6]); const double q2_20981 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20946, land_18591, n3_20940, f3_18594, i0_20943, R22_20976, u2_20980, q2_20981)); }
// function 55710
Value w2294(const Call& c) { (void)c;   const Value R22_20976 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20980 = num(c.fn->held_()[4]); const double q2_20981 = num(c.fn->held_()[5]);  Value k2_20993 = c[0]; Value way3_20994 = c[1]; 
return (truthy(f2291(Value((num(k2_20993) - num(way3_20994))), R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981)) ? f2293(k2_20993, way3_20994, u2_20980, q2_20981) : Value(1.0));
}
// inTown2 58138
Value f2315(Value X_21124, Box* near13_18715) { 
return ({ const Value t38943 = near13_18715->v; ({ const Value t38944[] = {Value(function(w2316, "", 1, {X_21124}, 2))}; invoke(t38943, NM(55), SITE(24821), t38944, uint32_t(1)); }); });
}
// buttes 62412
Value f2407(Value K_21616, Value n3_21617, Value z_21618, Value i0_21619, Value N8_21620, Value x02_21621, Value dx_21622, Value SP_21623, Value Y_21624) { Globals& G = *now_; 
const Value t40018 = listOf(element(G.ROW3_1920, z_21618)); Value G16_21625 = element(t40018, 0.0); Value p_21626 = element(t40018, 1.0); Value lo_21627 = element(t40018, 2.0); Value hi_21628 = element(t40018, 3.0); Value wide4_21629 = element(t40018, 4.0); Value sd_21630 = get(get(K_21616, NM(119), SITE(25642)), NM(106), SITE(25643)); double m3_21631 = ({ Value t40019 = get(K_21616, NM(181), SITE(25644)); (num(t40019) / num(add(z_21618, get(K_21616, NM(285), SITE(25645))))); }); double a2_21632 = (std::floor(((num(i0_21619) * num(dx_21622)) / num(G16_21625))) - 1.0); double b_21633 = (std::ceil(((num(add(i0_21619, N8_21620)) * num(dx_21622)) / num(G16_21625))) + 1.0); Value sun_21634 = ({ const Value t40020[] = {K_21616}; call(G.sunSide_1918, undefined, t40020, uint32_t(1)); }); Value g_21635 = ({ const Value t40021[] = {K_21616}; call(G.dusk_1919, undefined, t40021, uint32_t(1)); }); bool snow2_21636 = ({ Value t40022 = get(K_21616, NM(243), SITE(25646)); less(t40022, get(get(K_21616, NM(120), SITE(25647)), NM(40), SITE(25648)), 0); });
{ Box* i_21637 = box(Value(a2_21632));
for (bool t40023 = false;; t40023 = true) { if (t40023) { i_21637 = box(i_21637->v); (i_21637->v = Value((num(i_21637->v) + 1.0)));
 } if (!less(i_21637->v, Value(b_21633), 2)) break;
{
double X_21639 = (num(({ Value t40024 = add(i_21637->v, Value(0.15)); add(t40024, Value((0.7 * num(f2408(1.0, sd_21630, n3_21617, i_21637))))); })) * num(G16_21625)); Value on13_21640 = ({ const Value t40025 = get(K_21616, NM(119), SITE(25649)); ({ const Value t40026[] = {Value(X_21639), Value(function(w2409, "", 1, {}, 2))}; invoke(t40025, NM(302), SITE(25650), t40026, uint32_t(2)); }); });
if ((less(on13_21640, Value(0.5), 0) || less(f2408(0.0, sd_21630, n3_21617, i_21637), p_21626, 1))) {
continue;
}
Value kind3_21641 = (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.34), 0) ? TX(1787) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.6), 0) ? TX(1883) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21642 = ({ double t40028 = (num(({ const Value t40027[] = {lo_21627, hi_21628, f2408(3.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40027, uint32_t(3)); })) * m3_21631); (t40028 * (equal(kind3_21641, TX(1883)) ? 0.82 : 1.0)); }); double w_21643 = ({ double t40030 = ((num(wide4_21629) * num(({ const Value t40029[] = {Value(0.7), Value(1.25), f2408(4.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40029, uint32_t(3)); }))) * m3_21631); (t40030 * (equal(kind3_21641, TX(1883)) ? 2.1 : (equal(kind3_21641, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21644 = ({ const Value t40031 = K_21616; ({ const Value t40032[] = {Value(X_21639), z_21618}; invoke(t40031, NM(296), SITE(25651), t40032, uint32_t(2)); }); }); double j_21645 = Jround(((num(px3_21644) - num(x02_21621)) / num(SP_21623)));
if ((less(px3_21644, Value((num(get(get(K_21616, NM(82), SITE(25652)), NM(7), SITE(25653))) - w_21643)), 0) || less(px3_21644, add(get(K_21616, NM(300), SITE(25654)), Value(w_21643)), 1))) {
continue;
}
Value y_21646 = add(element(Y_21624, ({ const Value t40033[] = {Value(j_21645), Value(0.0), Value((num(N8_21620) - 1.0))}; call(G.clamp4_222, undefined, t40033, uint32_t(3)); })), Value(2.5));
(void)f2399(K_21616, px3_21644, y_21646, w_21643, h4_21642, made(SHAPE(422), {add(Value((num(i_21637->v) * 31.0)), n3_21617), kind3_21641, z_21618, sun_21634, g_21635, Value(snow2_21636), ({ Value t40034 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40034, double(i32((num(f2408(5.0, sd_21630, n3_21617, i_21637)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// r 64118
Value f2475(double q2_22159, Value sd_22141, Box* g_22150, Value n3_22131) { Globals& G = *now_; 
return ({ const Value t41080[] = {sd_22141, Value((1800.0 + q2_22159)), g_22150->v, n3_22131}; call(G.hash_226, undefined, t41080, uint32_t(4)); });
}
// function 69122
Value w2566(const Call& c) { (void)c;   const double h4_22748 = num(c.fn->held_()[0]); const Value C5_22746 = c.fn->held_()[1];  Value K3_22754 = c[0]; Value P15_22755 = c[1]; 
return f2569(K3_22754, P15_22755, 13.0, h4_22748, C5_22746);
}
// counter2 71616
Value f2629(double a2_23153, double w_23154, double b_23155, double h4_23156, Value P14_23134, Value K_23133, Value r_23135, Value lit6_23139, bool all6_23143) { Globals& G = *now_; if (missing(b_23155)) b_23155 = 0.9; if (missing(h4_23156)) h4_23156 = 1.3; 
(void)({ const Value t43329 = P14_23134; ({ const Value t43330[] = {Value(a2_23153), Value(b_23155), Value(w_23154), Value(h4_23156), ({ const Value t43331 = K_23133; ({ const Value t43332[] = {({ const Value t43333 = K_23133; ({ const Value t43334[] = {({ const Value t43335 = get(K_23133, NM(171), SITE(27619)); ({ const Value t43336[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43335, NM(267), SITE(27620), t43336, uint32_t(1)); }); }), G.WARM10_2150, Value(((less(({ const Value t43337[] = {Value(9.0)}; call(r_23135, undefined, t43337, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23139)))}; invoke(t43333, NM(234), SITE(27621), t43334, uint32_t(3)); }); })}; invoke(t43331, NM(233), SITE(27622), t43332, uint32_t(1)); }); })}; invoke(t43329, NM(82), SITE(27623), t43330, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43338 = P14_23134; ({ const Value t43339[] = {listed({listed({listed({Value((a2_23153 + (w_23154 / 3.0))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 / 3.0))), Value((b_23155 + h4_23156))})}), listed({listed({Value((a2_23153 + (w_23154 * 0.66))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 * 0.66))), Value((b_23155 + h4_23156))})})}), ({ const Value t43340 = K_23133; ({ const Value t43341[] = {G.BLACK9_2151, Value(0.45)}; invoke(t43340, NM(233), SITE(27624), t43341, uint32_t(2)); }); }), Value(0.7)}; invoke(t43338, NM(246), SITE(27625), t43339, uint32_t(3)); }); });
}
return undefined;
}
// function 71655
Value w2632(const Call& c) { (void)c;   const double W8_23145 = num(c.fn->held_()[0]);  Value __23166 = c[0]; Value e_23167 = c[1]; 
return listed({listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(3.3)}), listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(4.2)})});
}
// function 71733
Value w2646(const Call& c) { (void)c;   const Value c2_23210 = c.fn->held_()[0];  const Value t43522 = listOf(c[0]); Value x_23246 = element(t43522, 0.0); Value y_23247 = element(t43522, 1.0); Value e_23248 = c[1]; 
return ({ const Value t43523 = c2_23210; const Value t43524 = element(t43523, (truthy(e_23248) ? TX(102) : TX(103))); ({ const Value t43525[] = {x_23246, y_23247}; call(t43524, t43523, t43525, uint32_t(2)); }); });
}
// G16 71851
double f2657(double n3_23366, double a2_23367, Value world_23342) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43798[] = {get(world_23342, NM(106), SITE(27917)), Value((1821.0 + n3_23366)), Value((a2_23367 * 1.7))}; call(G.noise_227, undefined, t43798, uint32_t(3)); })));
}
// function 72715
Value w2694(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23680 = c[0]; Value e_23681 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + (truthy(Jmod(num(e_23681), 2.0)) ? 1.9 : 1.6)))})});
}
// bad 73636
Value f2763(Value X_24191, Value world_24171) { 
return ({ const Value t45424 = world_24171; ({ const Value t45425[] = {X_24191, Value(function(w2764, "", 1, {}, 2))}; invoke(t45424, NM(302), SITE(28954), t45425, uint32_t(2)); }); });
}
// over11 75728
Value f2805(Value K_24636, Value n3_24637, Value z_24638, Value i0_24639, Value N8_24640, Value x02_24641, Value dx_24642, Value SP_24643, Value Y_24644) { Globals& G = *now_; 
(void)({ const Value t46366 = G.view5_2302; ({ const Value t46367[] = {K_24636, n3_24637, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; invoke(t46366, NM(479), SITE(29493), t46367, uint32_t(9)); }); });
Value A3_24645 = ({ Value t46368 = get(K_24636, NM(372), SITE(29494)); element(t46368, get(K_24636, NM(373), SITE(29495))); }); Value B12_24646 = ({ Value t46369 = get(K_24636, NM(372), SITE(29496)); element(t46369, get(K_24636, NM(375), SITE(29497))); });
if (truthy(({ const bool t46370 = equal(z_24638, Value(15000.0)); !t46370 ? Value(t46370) : f2806(TX(1999), A3_24645, B12_24646); }))) {
(void)f2782(K_24636);
}
if (truthy(({ const Value t46371 = element(G.FIELD2_2328, z_24638); !truthy(t46371) ? t46371 : f2806(TX(2000), A3_24645, B12_24646); }))) {
(void)f2787(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46372 = ((equal(z_24638, Value(150.0)) || equal(z_24638, Value(95.0))) || equal(z_24638, Value(68.0))); !t46372 ? Value(t46372) : f2806(TX(2001), A3_24645, B12_24646); }))) {
(void)f2793(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46373 = (((equal(z_24638, Value(1800.0)) || equal(z_24638, Value(900.0))) || equal(z_24638, Value(480.0))) || equal(z_24638, Value(260.0))); !t46373 ? Value(t46373) : f2806(TX(1783), A3_24645, B12_24646); }))) {
(void)({ const Value t46374[] = {K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; call(G.skyline3_6293, undefined, t46374, uint32_t(8)); });
}
return undefined;
}
Value w2805(const Call& c) { (void)c;  return Value(f2805(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 77568
Value w2865(const Call& c) { (void)c;   const Value X_25206 = c.fn->held_()[0];  Value q2_25215 = c[0]; 
return Value(((equal(get(q2_25215, NM(56), SITE(30127)), TX(52)) && less(X_25206, get(q2_25215, NM(77), SITE(30128)), 1)) && less(X_25206, get(q2_25215, NM(75), SITE(30129)), 0)));
}
// done2 81684
Value f2902(Box* l_25540, Value c2_25521, Value PX_25525, double z1_25533, Value PY_25526, double z0_25534, Value css12_25522, Value mixc16_25523, Value water5_25541, Value L3_25524, Value K_25520, Value world_25527) { 
if (less(lengthOf(l_25540->v, SITE(30509)), Value(2.0), 0)) {
{
(void)(l_25540->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48295 = c2_25521; invoke(t48295, NM(159), SITE(30510), nullptr, uint32_t(0)); });
(void)({ const Value t48296 = l_25540->v; ({ const Value t48297[] = {Value(function(w2903, "", 2, {c2_25521, PX_25525, Value(z1_25533), PY_25526, K_25520, world_25527}, 2))}; invoke(t48296, NM(21), SITE(30511), t48297, uint32_t(1)); }); });
for (Walk t48298(({ const Value t48300 = ({ const Value t48299 = l_25540->v; invoke(t48299, NM(211), SITE(30512), nullptr, uint32_t(0)); }); invoke(t48300, NM(201), SITE(30513), nullptr, uint32_t(0)); })); t48298.next();) { Value X_25549 = t48298.now();
(void)({ const Value t48301 = c2_25521; ({ const Value t48302[] = {({ const Value t48303[] = {X_25549, Value(z0_25534)}; call(PX_25525, undefined, t48303, uint32_t(2)); }), add(({ const Value t48304[] = {f2900(X_25549, K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48304, uint32_t(2)); }), Value(1.0))}; invoke(t48301, NM(165), SITE(30514), t48302, uint32_t(2)); }); });
}
(void)({ const Value t48305 = c2_25521; invoke(t48305, NM(164), SITE(30515), nullptr, uint32_t(0)); });
Value y02_25545 = ({ const Value t48306[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48306, uint32_t(2)); }); Value g_25546 = ({ const Value t48307 = c2_25521; ({ const Value t48308[] = {Value(0.0), y02_25545, Value(0.0), ({ const Value t48309[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48309, uint32_t(2)); })}; invoke(t48307, NM(265), SITE(30516), t48308, uint32_t(4)); }); });
(void)({ const Value t48310 = g_25546; ({ const Value t48311[] = {Value(0.0), ({ const Value t48312[] = {({ const Value t48313[] = {water5_25541, get(L3_25524, NM(78), SITE(30517)), Value(0.62)}; call(mixc16_25523, undefined, t48313, uint32_t(3)); })}; call(css12_25522, undefined, t48312, uint32_t(1)); })}; invoke(t48310, NM(43), SITE(30518), t48311, uint32_t(2)); }); });
(void)({ const Value t48314 = g_25546; ({ const Value t48315[] = {Value(0.35), ({ const Value t48316[] = {({ const Value t48317[] = {water5_25541, get(L3_25524, NM(78), SITE(30519)), Value(0.3)}; call(mixc16_25523, undefined, t48317, uint32_t(3)); })}; call(css12_25522, undefined, t48316, uint32_t(1)); })}; invoke(t48314, NM(43), SITE(30520), t48315, uint32_t(2)); }); });
(void)({ const Value t48318 = g_25546; ({ const Value t48319[] = {Value(1.0), ({ const Value t48320[] = {({ const Value t48321[] = {water5_25541, get(L3_25524, NM(78), SITE(30521)), Value(0.42)}; call(mixc16_25523, undefined, t48321, uint32_t(3)); })}; call(css12_25522, undefined, t48320, uint32_t(1)); })}; invoke(t48318, NM(43), SITE(30522), t48319, uint32_t(2)); }); });
(void)({ const Value t48322 = g_25546; set(c2_25521, NM(25), t48322, SITE(30523)); t48322; });
(void)({ const Value t48323 = c2_25521; invoke(t48323, NM(161), SITE(30524), nullptr, uint32_t(0)); });
(void)({ const Value t48325 = ({ const Value t48324[] = {get(K_25520, NM(48), SITE(30525)), Value(0.45)}; call(css12_25522, undefined, t48324, uint32_t(2)); }); set(c2_25521, NM(158), t48325, SITE(30526)); t48325; });
(void)({ const double t48326 = 0.8; set(c2_25521, NM(162), Value(t48326), SITE(30527)); t48326; });
(void)({ const Value t48327 = c2_25521; invoke(t48327, NM(163), SITE(30528), nullptr, uint32_t(0)); });
(void)(l_25540->v = Value(array()));
return undefined;
}
// function 84134
Value w2967(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]);  const Value t49642 = listOf(c[0]); Value x_26197 = element(t49642, 0.0); Value y_26198 = element(t49642, 1.0); 
return listed({Value(Jmin(num(x_26197), (a2_26191 + b_26192))), y_26198});
}
// lockSounds 87419
Value f3020(Value w_26632, Value s2_26633) { Globals& G = *now_; 
Value q2_26634 = ({ const Value t50833[] = {w_26632, s2_26633}; call(G.lockAt_2648, undefined, t50833, uint32_t(2)); }); Value S37_26635 = ({ const Value t50835 = q2_26634; !truthy(t50835) ? t50835 : ({ const Value t50834[] = {w_26632, q2_26634}; call(G.stateOf_2655, undefined, t50834, uint32_t(2)); }); });
return (truthy(S37_26635) ? ({ const Value t50838 = ({ const Value t50836 = get(S37_26635, NM(924), SITE(31962)); ({ const Value t50837[] = {Value(0.0)}; invoke(t50836, NM(318), SITE(31963), t50837, uint32_t(1)); }); }); ({ const Value t50839[] = {Value(function(w3021, "", 1, {s2_26633}, 2))}; invoke(t50838, NM(16), SITE(31964), t50839, uint32_t(1)); }); }) : Value(array()));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// who 88796
Value w3031(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value Q2_26691 = c.fn->held_()[3]; const Value i_26697 = c.fn->held_()[4];  Value k_26708 = c[0]; Value x_26709 = c[1]; Value t50959 = c[2]; if (t50959.undef()) t50959 = Value(object()); Value o_26710 = t50959; Value t50960 = c[3]; if (t50960.undef()) t50960 = Value(0.0); Value up6_26711 = t50960; Value t50961 = c[4]; if (t50961.undef()) t50961 = Value(0.0); Value dz_26712 = t50961; 
Value q2_26713 = ({ Obj* t50962 = object(3); copyInto(t50962, f3067(Value(f3028(k_26708, Q2_26691, i_26697)))); copyInto(t50962, o_26710); t50962->put(NM(49), Value(Jmod(f3028(k_26708, Q2_26691, i_26697), 97.0))); Value{t50962}; });
if ((({ Value t50963 = get(o_26710, NM(135), SITE(32052)); equal(t50963, ({ 0.0; undefined; })); }) && less(get(q2_26713, NM(135), SITE(32053)), Value(0.8), 0))) {
(void)({ const double t50964 = 0.94; set(q2_26713, NM(135), Value(t50964), SITE(32054)); t50964; });
}
(void)({ Value t50966 = add(Value(X_26694), x_26709); double t50967 = (num(add(Value(z_26695), dz_26712)) - 0.15); f3070(K_26690, t50966, Value(t50967), q2_26713, (num(add(add(({ const Value t50965 = get(o_26710, NM(635), SITE(32055)); truthy(t50965) ? t50965 : Value(0.0); }), up6_26711), Value(0.3))) - 0.3)); });
return undefined;
}
// sunLamps 89056
Value f3060(Value K_26908, Value Q2_26909, double z_26910, double cell3_26911, Value day17_26912, double len2_26913) { Globals& G = *now_; if (missing(len2_26913)) len2_26913 = 0.56; 
if (truthy(get(K_26908, NM(1595), SITE(32331)))) {
return undefined;
}
const Value t51364 = listOf(({ const Value t51363[] = {K_26908, Value(z_26910), Value(cell3_26911)}; call(G.span3_2740, undefined, t51363, uint32_t(3)); })); Value x02_26914 = element(t51364, 0.0); Value x12_26915 = element(t51364, 1.0); const Value t51365 = K_26908; needObject(t51365); Value c2_26916 = get(t51365, NM(128), SITE(32332)); Value col_26917 = ({ const Value t51366 = K_26908; ({ const Value t51367[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26912}; invoke(t51366, NM(234), SITE(32333), t51367, uint32_t(3)); }); }); double a2_26918 = (0.25 + (0.75 * num(day17_26912)));
{ double i_26919 = std::floor((num(x02_26914) / cell3_26911));
for (; ({ double t51369 = i_26919; (t51369 <= std::ceil((num(x12_26915) / cell3_26911))); }); (i_26919 = (i_26919 + 1.0))) {
{
double X_26920 = (i_26919 * cell3_26911); double R3_26921 = (({ Value t51376 = ({ const Value t51370 = Q2_26909; ({ const Value t51371[] = {Value(X_26920), Value(z_26910)}; invoke(t51370, NM(249), SITE(32334), t51371, uint32_t(2)); }); }); Value t51377 = ({ const Value t51372 = Q2_26909; ({ const Value t51373[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51372, NM(249), SITE(32335), t51373, uint32_t(2)); }); }); Jmin(Jmin(num(t51376), num(t51377)), num(({ const Value t51374 = Q2_26909; ({ const Value t51375[] = {Value((X_26920 + ((cell3_26911 * len2_26913) / 2.0))), Value(z_26910)}; invoke(t51374, NM(249), SITE(32336), t51375, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26921 < 30.0)) {
continue;
}
Value xa_26922 = ({ const Value t51378 = K_26908; ({ const Value t51379[] = {Value(X_26920), Value(z_26910)}; invoke(t51378, NM(296), SITE(32337), t51379, uint32_t(2)); }); }); Value xb_26923 = ({ const Value t51380 = K_26908; ({ const Value t51381[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51380, NM(296), SITE(32338), t51381, uint32_t(2)); }); }); Value y_26924 = ({ const Value t51382 = K_26908; ({ const Value t51383[] = {add(({ const Value t51384 = Q2_26909; ({ const Value t51385[] = {Value(X_26920)}; invoke(t51384, NM(364), SITE(32339), t51385, uint32_t(1)); }); }), Value(R3_26921)), Value(z_26910)}; invoke(t51382, NM(297), SITE(32340), t51383, uint32_t(2)); }); }); double h4_26925 = Jmax(1.4, ({ double t51386 = (3.0 * num(get(K_26908, NM(181), SITE(32341)))); (t51386 / num(add(Value(z_26910), get(K_26908, NM(285), SITE(32342))))); }));
if (less(y_26924, Value((num(get(get(K_26908, NM(82), SITE(32343)), NM(8), SITE(32344))) - 60.0)), 0)) {
continue;
}
double r_26926 = (26.0 + (9000.0 / (z_26910 + 90.0))); Value g_26927 = ({ const Value t51387 = c2_26916; ({ const Value t51388[] = {Value(0.0), Value((num(y_26924) - (r_26926 * 0.3))), Value(0.0), add(y_26924, Value(r_26926))}; invoke(t51387, NM(265), SITE(32345), t51388, uint32_t(4)); }); });
(void)({ const Value t51389 = g_26927; ({ const Value t51390[] = {Value(0.0), ({ const Value t51391 = K_26908; ({ const Value t51392[] = {col_26917, Value(0.0)}; invoke(t51391, NM(233), SITE(32346), t51392, uint32_t(2)); }); })}; invoke(t51389, NM(43), SITE(32347), t51390, uint32_t(2)); }); });
(void)({ const Value t51393 = g_26927; ({ const Value t51394[] = {Value(0.24), ({ const Value t51395 = K_26908; ({ const Value t51396[] = {col_26917, Value((0.34 * a2_26918))}; invoke(t51395, NM(233), SITE(32348), t51396, uint32_t(2)); }); })}; invoke(t51393, NM(43), SITE(32349), t51394, uint32_t(2)); }); });
(void)({ const Value t51397 = g_26927; ({ const Value t51398[] = {Value(1.0), ({ const Value t51399 = K_26908; ({ const Value t51400[] = {col_26917, Value(0.0)}; invoke(t51399, NM(233), SITE(32350), t51400, uint32_t(2)); }); })}; invoke(t51397, NM(43), SITE(32351), t51398, uint32_t(2)); }); });
(void)({ const Value t51401 = g_26927; set(c2_26916, NM(25), t51401, SITE(32352)); t51401; });
(void)({ const Value t51402 = c2_26916; invoke(t51402, NM(159), SITE(32353), nullptr, uint32_t(0)); });
(void)({ const Value t51403 = c2_26916; ({ const Value t51404[] = {xa_26922, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51403, NM(166), SITE(32354), t51404, uint32_t(2)); }); });
(void)({ const Value t51405 = c2_26916; ({ const Value t51406[] = {xb_26923, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51405, NM(165), SITE(32355), t51406, uint32_t(2)); }); });
(void)({ const Value t51407 = c2_26916; ({ const Value t51408[] = {add(xb_26923, Value((r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51407, NM(165), SITE(32356), t51408, uint32_t(2)); }); });
(void)({ const Value t51409 = c2_26916; ({ const Value t51410[] = {Value((num(xa_26922) - (r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51409, NM(165), SITE(32357), t51410, uint32_t(2)); }); });
(void)({ const Value t51411 = c2_26916; invoke(t51411, NM(161), SITE(32358), nullptr, uint32_t(0)); });
(void)({ const Value t51416 = ({ const Value t51412 = K_26908; ({ const Value t51413[] = {({ const Value t51414 = K_26908; ({ const Value t51415[] = {col_26917, G.WHITE18_2737, Value(0.5)}; invoke(t51414, NM(234), SITE(32359), t51415, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26912))))}; invoke(t51412, NM(233), SITE(32360), t51413, uint32_t(2)); }); }); set(c2_26916, NM(25), t51416, SITE(32361)); t51416; });
(void)({ const Value t51417 = c2_26916; ({ const Value t51418[] = {xa_26922, Value((num(y_26924) - (h4_26925 / 2.0))), Value((num(xb_26923) - num(xa_26922))), Value(h4_26925)}; invoke(t51417, NM(44), SITE(32362), t51418, uint32_t(4)); }); });
}
} }
return undefined;
}
// bridge 90020
Value f3169(Value K_27560, Value Q2_27561, double z_27562) { Globals& G = *now_; 
if (truthy(get(K_27560, NM(1595), SITE(33266)))) {
{
(void)({ const Value t52987 = K_27560; ({ const Value t52988[] = {TX(56), made(SHAPE(474), {Value(z_27562)})}; invoke(t52987, NM(1595), SITE(33267), t52988, uint32_t(2)); }); });
return undefined;
}
}
const Value t52989 = K_27560; needObject(t52989); Value c2_27563 = get(t52989, NM(128), SITE(33268)); Value f3_27564 = get(t52989, NM(181), SITE(33269)); Value dz_27565 = get(t52989, NM(285), SITE(33270)); Value time_27566 = get(t52989, NM(123), SITE(33271)); double m3_27567 = (num(f3_27564) / num(add(Value(z_27562), dz_27565))); const Value t52991 = listOf(({ const Value t52990[] = {K_27560, Value(z_27562), Value(90.0)}; call(G.span3_2740, undefined, t52990, uint32_t(3)); })); Value x02_27568 = element(t52991, 0.0); Value x12_27569 = element(t52991, 1.0); double a2_27570 = Jmax(num(x02_27568), num(({ const Value t52992 = Q2_27561; ({ const Value t52993[] = {Value(z_27562)}; invoke(t52992, NM(95), SITE(33272), t52993, uint32_t(1)); }); }))); double b_27571 = Jmin(num(x12_27569), num(({ const Value t52994 = Q2_27561; ({ const Value t52995[] = {Value(z_27562)}; invoke(t52994, NM(96), SITE(33273), t52995, uint32_t(1)); }); })));
if ((b_27571 <= a2_27570)) {
return undefined;
}
double S37_27572 = 150.0; double H6_27573 = 13.0; Value st4_27575 = ({ const Value t52996 = K_27560; ({ const Value t52997[] = {({ const Value t52998 = K_27560; ({ const Value t52999[] = {({ const Value t53000 = get(K_27560, NM(171), SITE(33274)); ({ const Value t53001[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t53000, NM(267), SITE(33275), t53001, uint32_t(1)); }); }), get(get(K_27560, NM(171), SITE(33276)), NM(78), SITE(33277)), Value(0.12)}; invoke(t52998, NM(234), SITE(33278), t52999, uint32_t(3)); }); })}; invoke(t52996, NM(233), SITE(33279), t52997, uint32_t(1)); }); }); Value ln_27576 = ({ const Value t53002 = K_27560; ({ const Value t53003[] = {get(K_27560, NM(48), SITE(33280)), Value(0.6)}; invoke(t53002, NM(233), SITE(33281), t53003, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_27563; invoke(t53004, NM(159), SITE(33282), nullptr, uint32_t(0)); });
{ double i_27579 = std::floor((a2_27570 / S37_27572));
for (; (i_27579 <= std::ceil((b_27571 / S37_27572))); (i_27579 = (i_27579 + 1.0))) {
{
double X_27580 = (i_27579 * S37_27572);
if ((less(Value(X_27580), ({ const Value t53006 = Q2_27561; ({ const Value t53007[] = {Value(z_27562)}; invoke(t53006, NM(95), SITE(33283), t53007, uint32_t(1)); }); }), 0) || less(Value(X_27580), ({ const Value t53008 = Q2_27561; ({ const Value t53009[] = {Value(z_27562)}; invoke(t53008, NM(96), SITE(33284), t53009, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t53010 = c2_27563; ({ const Value t53011[] = {Value((num(({ const Value t53012 = K_27560; ({ const Value t53013[] = {Value(X_27580), Value(z_27562)}; invoke(t53012, NM(296), SITE(33285), t53013, uint32_t(2)); }); })) - (2.0 * m3_27567))), f3170(Value(X_27580), (-G.DEEP2_2776), K_27560, Q2_27561, z_27562)}; invoke(t53010, NM(166), SITE(33286), t53011, uint32_t(2)); }); });
(void)({ const Value t53014 = c2_27563; ({ const Value t53015[] = {Value((num(({ const Value t53016 = K_27560; ({ const Value t53017[] = {Value(X_27580), Value(z_27562)}; invoke(t53016, NM(296), SITE(33287), t53017, uint32_t(2)); }); })) - (0.8 * m3_27567))), f3170(Value(X_27580), 46.0, K_27560, Q2_27561, z_27562)}; invoke(t53014, NM(165), SITE(33288), t53015, uint32_t(2)); }); });
(void)({ const Value t53018 = c2_27563; ({ const Value t53019[] = {add(({ const Value t53020 = K_27560; ({ const Value t53021[] = {Value(X_27580), Value(z_27562)}; invoke(t53020, NM(296), SITE(33289), t53021, uint32_t(2)); }); }), Value((0.8 * m3_27567))), f3170(Value(X_27580), 46.0, K_27560, Q2_27561, z_27562)}; invoke(t53018, NM(165), SITE(33290), t53019, uint32_t(2)); }); });
(void)({ const Value t53022 = c2_27563; ({ const Value t53023[] = {add(({ const Value t53024 = K_27560; ({ const Value t53025[] = {Value(X_27580), Value(z_27562)}; invoke(t53024, NM(296), SITE(33291), t53025, uint32_t(2)); }); }), Value((2.0 * m3_27567))), f3170(Value(X_27580), (-G.DEEP2_2776), K_27560, Q2_27561, z_27562)}; invoke(t53022, NM(165), SITE(33292), t53023, uint32_t(2)); }); });
}
} }
(void)({ const Value t53026 = st4_27575; set(c2_27563, NM(25), t53026, SITE(33293)); t53026; });
(void)({ const Value t53027 = c2_27563; invoke(t53027, NM(161), SITE(33294), nullptr, uint32_t(0)); });
(void)({ const Value t53028 = ln_27576; set(c2_27563, NM(158), t53028, SITE(33295)); t53028; });
(void)({ const double t53029 = 0.8; set(c2_27563, NM(162), Value(t53029), SITE(33296)); t53029; });
(void)({ const Value t53030 = c2_27563; invoke(t53030, NM(163), SITE(33297), nullptr, uint32_t(0)); });
(void)({ const Value t53031 = c2_27563; invoke(t53031, NM(159), SITE(33298), nullptr, uint32_t(0)); });
{ double i_27581 = std::floor((a2_27570 / S37_27572));
for (; (i_27581 <= std::ceil((b_27571 / S37_27572))); (i_27581 = (i_27581 + 1.0))) {
{
double X_27582 = (i_27581 * S37_27572);
if ((less(Value(X_27582), ({ const Value t53033 = Q2_27561; ({ const Value t53034[] = {Value(z_27562)}; invoke(t53033, NM(95), SITE(33299), t53034, uint32_t(1)); }); }), 0) || less(Value(X_27582), ({ const Value t53035 = Q2_27561; ({ const Value t53036[] = {Value(z_27562)}; invoke(t53035, NM(96), SITE(33300), t53036, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_27583 = 1.0;
for (; (e_27583 < 8.0); (e_27583 = (e_27583 + 1.0))) {
for (Walk t53038(listed({Value((-1.0)), Value(1.0)})); t53038.next();) { Value s2_27584 = t53038.now();
{
Value p_27585 = ({ const Value t53039[] = {Value((X_27582 + (((num(s2_27584) * e_27583) * S37_27572) * 0.062))), ({ const Value t53040 = Q2_27561; ({ const Value t53041[] = {Value(z_27562)}; invoke(t53040, NM(95), SITE(33301), t53041, uint32_t(1)); }); }), ({ const Value t53042 = Q2_27561; ({ const Value t53043[] = {Value(z_27562)}; invoke(t53042, NM(96), SITE(33302), t53043, uint32_t(1)); }); })}; call(G.clamp4_222, undefined, t53039, uint32_t(3)); });
(void)({ const Value t53044 = c2_27563; ({ const Value t53045[] = {({ const Value t53046 = K_27560; ({ const Value t53047[] = {Value(X_27582), Value(z_27562)}; invoke(t53046, NM(296), SITE(33303), t53047, uint32_t(2)); }); }), f3170(Value(X_27582), (45.0 - (e_27583 * 3.0)), K_27560, Q2_27561, z_27562)}; invoke(t53044, NM(166), SITE(33304), t53045, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_27563; ({ const Value t53049[] = {({ const Value t53050 = K_27560; ({ const Value t53051[] = {p_27585, Value(z_27562)}; invoke(t53050, NM(296), SITE(33305), t53051, uint32_t(2)); }); }), f3170(p_27585, H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53048, NM(165), SITE(33306), t53049, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t53054 = ({ const Value t53052 = K_27560; ({ const Value t53053[] = {get(K_27560, NM(48), SITE(33307)), Value(0.45)}; invoke(t53052, NM(233), SITE(33308), t53053, uint32_t(2)); }); }); set(c2_27563, NM(158), t53054, SITE(33309)); t53054; });
(void)({ const Value t53055 = c2_27563; invoke(t53055, NM(163), SITE(33310), nullptr, uint32_t(0)); });
(void)({ const Value t53056 = c2_27563; invoke(t53056, NM(159), SITE(33311), nullptr, uint32_t(0)); });
(void)({ const Value t53057 = c2_27563; ({ const Value t53058[] = {({ const Value t53059 = K_27560; ({ const Value t53060[] = {Value(a2_27570), Value(z_27562)}; invoke(t53059, NM(296), SITE(33312), t53060, uint32_t(2)); }); }), f3170(Value(a2_27570), H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53057, NM(166), SITE(33313), t53058, uint32_t(2)); }); });
(void)({ const Value t53061 = c2_27563; ({ const Value t53062[] = {({ const Value t53063 = K_27560; ({ const Value t53064[] = {Value(b_27571), Value(z_27562)}; invoke(t53063, NM(296), SITE(33314), t53064, uint32_t(2)); }); }), f3170(Value(b_27571), H6_27573, K_27560, Q2_27561, z_27562)}; invoke(t53061, NM(165), SITE(33315), t53062, uint32_t(2)); }); });
(void)({ const Value t53065 = c2_27563; ({ const Value t53066[] = {({ const Value t53067 = K_27560; ({ const Value t53068[] = {Value(b_27571), Value(z_27562)}; invoke(t53067, NM(296), SITE(33316), t53068, uint32_t(2)); }); }), f3170(Value(b_27571), (H6_27573 - 2.0), K_27560, Q2_27561, z_27562)}; invoke(t53065, NM(165), SITE(33317), t53066, uint32_t(2)); }); });
(void)({ const Value t53069 = c2_27563; ({ const Value t53070[] = {({ const Value t53071 = K_27560; ({ const Value t53072[] = {Value(a2_27570), Value(z_27562)}; invoke(t53071, NM(296), SITE(33318), t53072, uint32_t(2)); }); }), f3170(Value(a2_27570), (H6_27573 - 2.0), K_27560, Q2_27561, z_27562)}; invoke(t53069, NM(165), SITE(33319), t53070, uint32_t(2)); }); });
(void)({ const Value t53073 = st4_27575; set(c2_27563, NM(25), t53073, SITE(33320)); t53073; });
(void)({ const Value t53074 = c2_27563; invoke(t53074, NM(161), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t53075 = ln_27576; set(c2_27563, NM(158), t53075, SITE(33322)); t53075; });
(void)({ const Value t53076 = c2_27563; invoke(t53076, NM(163), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t53079 = ({ const Value t53077 = K_27560; ({ const Value t53078[] = {G.WARM18_2683, Value(0.95)}; invoke(t53077, NM(233), SITE(33324), t53078, uint32_t(2)); }); }); set(c2_27563, NM(25), t53079, SITE(33325)); t53079; });
{ double X_27586 = (std::ceil((a2_27570 / 18.0)) * 18.0);
for (; (X_27586 < b_27571); (void)(X_27586 = (X_27586 + 18.0))) {
(void)({ const Value t53081 = c2_27563; ({ const Value t53082[] = {Value((num(({ const Value t53083 = K_27560; ({ const Value t53084[] = {Value(X_27586), Value(z_27562)}; invoke(t53083, NM(296), SITE(33326), t53084, uint32_t(2)); }); })) - 0.8)), f3170(Value(X_27586), (H6_27573 + 3.0), K_27560, Q2_27561, z_27562), Value(1.6), Value(1.6)}; invoke(t53081, NM(44), SITE(33327), t53082, uint32_t(4)); }); });
} }
for (Walk t53085(listed({Value(1.0), Value((-1.0))})); t53085.next();) { Value d_27587 = t53085.now();
{
(void)({ const Value t53088 = ({ const Value t53086 = K_27560; ({ const Value t53087[] = {(less(d_27587, Value(0.0), 1) ? G.WHITE18_2737 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t53086, NM(233), SITE(33328), t53087, uint32_t(2)); }); }); set(c2_27563, NM(25), t53088, SITE(33329)); t53088; });
double off3_27588 = ((num(d_27587) * 13.0) * num(time_27566));
{ double i_27589 = std::floor(((a2_27570 - off3_27588) / 37.0));
for (; (i_27589 <= std::ceil(((b_27571 - off3_27588) / 37.0))); (i_27589 = (i_27589 + 1.0))) {
if (less(({ const Value t53090[] = {get(Q2_27561, NM(106), SITE(33330)), add(Value(7640.0), d_27587), Value(i_27589)}; call(G.hash_226, undefined, t53090, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t53091 = c2_27563; ({ const Value t53092[] = {({ const Value t53093 = K_27560; ({ const Value t53094[] = {Value(((i_27589 * 37.0) + off3_27588)), Value(z_27562)}; invoke(t53093, NM(296), SITE(33331), t53094, uint32_t(2)); }); }), f3170(get(K_27560, NM(77), SITE(33332)), (H6_27573 + 0.6), K_27560, Q2_27561, z_27562), Value(2.2), Value(1.4)}; invoke(t53091, NM(44), SITE(33333), t53092, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// house5 93568
Value f3367(Value K_29056, Value P14_29057, Value r_29058, Value mat5_29059, double i_29060, double G16_29061, Value name_29062) { Globals& G = *now_; 
const Value t56251 = K_29056; needObject(t56251); Value L3_29063 = get(t56251, NM(171), SITE(35344)); Value c2_29064 = get(t56251, NM(128), SITE(35345)); Value kind3_29066 = (truthy(double(i32(i_29060) & i32(1.0))) ? ({ const Value t56254 = ({ const Value t56252 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56253[] = {Value(function(w3369, "", 1, {Value(i_29060), K_29056}, 2))}; invoke(t56252, NM(16), SITE(35346), t56253, uint32_t(1)); }); }); ({ const Value t56255[] = {Value(function(w3370, "", 1, {Value(i_29060), K_29056}, 2))}; invoke(t56254, NM(355), SITE(35347), t56255, uint32_t(1)); }); }) : Value(f3368(i_29060, K_29056))); Value wall4_29067 = ({ const Value t56256[] = {({ Value t56258 = G.HULL4_2897; element(t56258, double(i32((num(({ const Value t56257[] = {Value(2.0)}; call(r_29058, undefined, t56257, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29059, undefined, t56256, uint32_t(1)); }); Value dark5_29068 = ({ const Value t56259[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_29059, undefined, t56259, uint32_t(1)); }); Value col_29069 = ({ Value t56261 = listed({G.CYAN2_2892, G.AMBER3_2894, G.ROSE3_2895, G.MINT2_2896, G.VIOLET2_2893}); element(t56261, double(i32((num(({ const Value t56260[] = {Value(3.0)}; call(r_29058, undefined, t56260, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm15_29070 = ({ const Value t56262 = K_29056; ({ const Value t56263[] = {({ const Value t56264 = K_29056; ({ const Value t56265[] = {({ const Value t56266 = mat5_29059; ({ const Value t56267[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t56266, NM(1631), SITE(35348), t56267, uint32_t(1)); }); }), G.WARM21_2889, Value((0.82 * num(({ const Value t56268 = L3_29063; ({ const Value t56269[] = {({ const Value t56270[] = {Value(4.0)}; call(r_29058, undefined, t56270, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t56268, NM(101), SITE(35349), t56269, uint32_t(4)); }); }))))}; invoke(t56264, NM(234), SITE(35350), t56265, uint32_t(3)); }); })}; invoke(t56262, NM(233), SITE(35351), t56263, uint32_t(1)); }); });

if (equal(kind3_29066, Value(0.0))) {
{
(void)f3349(K_29056, P14_29057, Value(9.0), Value(8.4), made(SHAPE(518), {mat5_29059, Value(i_29060), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, 8.6, 1.1, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(1.0))) {
{
for (Walk t56271(({ Arr* t56273 = array(3); t56273->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t56273->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t56273, (less(({ const Value t56274[] = {Value(6.0)}; call(r_29058, undefined, t56274, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t56273}; })); t56271.next();) { const Value t56272 = listOf(t56271.now()); Value x_29083 = element(t56272, 0.0); Value y_29084 = element(t56272, 1.0); Value w_29085 = element(t56272, 2.0);
{
(void)({ const Value t56275 = P14_29057; ({ const Value t56276[] = {listed({listed({add(x_29083, Value(1.0)), y_29084}), listed({x_29083, add(y_29084, Value(0.4)), x_29083, add(y_29084, Value(2.2))}), listed({x_29083, add(y_29084, Value(4.2)), add(x_29083, Value(1.2)), add(y_29084, Value(4.4))}), listed({Value((num(add(x_29083, w_29085)) - 1.2)), add(y_29084, Value(4.4))}), listed({add(x_29083, w_29085), add(y_29084, Value(4.2)), add(x_29083, w_29085), add(y_29084, Value(2.2))}), listed({add(x_29083, w_29085), add(y_29084, Value(0.4)), Value((num(add(x_29083, w_29085)) - 1.0)), y_29084})}), wall4_29067}; invoke(t56275, NM(481), SITE(35352), t56276, uint32_t(2)); }); });
(void)({ const Value t56277 = P14_29057; ({ const Value t56278[] = {listed({listed({listed({add(x_29083, Value((num(w_29085) * 0.3))), add(y_29084, Value(0.1))}), listed({add(x_29083, Value((num(w_29085) * 0.3))), add(y_29084, Value(4.3))})}), listed({listed({add(x_29083, Value((num(w_29085) * 0.7))), add(y_29084, Value(0.1))}), listed({add(x_29083, Value((num(w_29085) * 0.7))), add(y_29084, Value(4.3))})})}), null, Value(0.7)}; invoke(t56277, NM(246), SITE(35353), t56278, uint32_t(3)); }); });
{ double e_29086 = 0.0;
for (; ({ double t56280 = e_29086; (t56280 < std::floor((num(w_29085) / 3.4))); }); (e_29086 = (e_29086 + 1.0))) {
if (truthy(({ const Value t56282 = y_29084; truthy(t56282) ? t56282 : Value((std::fabs((num(({ Value t56281 = add(x_29083, Value(2.0)); add(t56281, Value((e_29086 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t56283 = P14_29057; ({ const Value t56284[] = {({ Value t56285 = add(x_29083, Value(2.0)); add(t56285, Value((e_29086 * 3.4))); }), add(y_29084, Value(2.5)), Value(0.85), ({ const Value t56286[] = {K_29056, ({ const Value t56287[] = {Value(i_29060), Value(e_29086), Value(double(i32(num(y_29084)) | i32(0.0)))}; call(G.hash_226, undefined, t56287, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56286, uint32_t(2)); }), Value(true)}; invoke(t56283, NM(231), SITE(35354), t56284, uint32_t(5)); }); });
}
} }
}
}
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, (less(({ const Value t56288[] = {Value(6.0)}; call(r_29058, undefined, t56288, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(2.0))) {
{
(void)({ const Value t56289 = P14_29057; ({ const Value t56290[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_29067}; invoke(t56289, NM(481), SITE(35355), t56290, uint32_t(2)); }); });
for (Walk t56291(listed({Value(0.82), Value(0.64)})); t56291.next();) { Value u_29087 = t56291.now();
(void)({ const Value t56292 = P14_29057; ({ const Value t56293[] = {listed({({ const Value t56294 = global(NM(154), SITE(35356)); ({ const Value t56295[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3374, "", 2, {u_29087}, 2))}; invoke(t56294, NM(100), SITE(35357), t56295, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t56292, NM(246), SITE(35358), t56293, uint32_t(3)); }); });
}
(void)({ const Value t56296 = P14_29057; ({ const Value t56297[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm15_29070}; invoke(t56296, NM(481), SITE(35359), t56297, uint32_t(2)); }); });
(void)({ const Value t56298 = P14_29057; ({ const Value t56299[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t56298, NM(246), SITE(35360), t56299, uint32_t(3)); }); });
if (less(({ const Value t56300[] = {Value(7.0)}; call(r_29058, undefined, t56300, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t56301 = P14_29057; ({ const Value t56302[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t56303[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_29059, undefined, t56303, uint32_t(1)); })}; invoke(t56301, NM(481), SITE(35361), t56302, uint32_t(2)); }); });
}
}
(void)f3371(9.0, 7.3, 1.05, 0.0, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(3.0))) {
{
double h4_29091 = (8.0 + (5.0 * num(({ const Value t56304[] = {Value(8.0)}; call(r_29058, undefined, t56304, uint32_t(1)); }))));
(void)({ const Value t56305 = P14_29057; ({ const Value t56306[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_29091 * 0.6))}), listed({Value(1.6), Value(h4_29091), Value(5.0), Value(h4_29091)}), listed({Value(11.0), Value((h4_29091 * 1.04))}), listed({Value(16.6), Value(h4_29091), Value(16.8), Value((h4_29091 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_29067}; invoke(t56305, NM(481), SITE(35362), t56306, uint32_t(2)); }); });
(void)({ const Value t56307 = c2_29064; const Value t56309 = get(t56307, NM(45), SITE(35363)); const double t56310 = (num(t56309) * 0.45); set(t56307, NM(45), Value(t56310), SITE(35364)); t56310; });
(void)({ const Value t56311 = P14_29057; ({ const Value t56312[] = {({ const Value t56313 = global(NM(154), SITE(35365)); ({ const Value t56314[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3375, "", 2, {Value(h4_29091)}, 2))}; invoke(t56313, NM(100), SITE(35366), t56314, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t56311, NM(246), SITE(35367), t56312, uint32_t(3)); }); });
(void)({ const Value t56315 = c2_29064; const Value t56317 = get(t56315, NM(45), SITE(35368)); const double t56318 = (num(t56317) / 0.45); set(t56315, NM(45), Value(t56318), SITE(35369)); t56318; });
{ double y_29094 = 4.0;
for (; (y_29094 < (h4_29091 - 2.0)); (void)(y_29094 = (y_29094 + 3.4))) {
{ double e_29095 = 0.0;
for (; (e_29095 < 4.0); (e_29095 = (e_29095 + 1.0))) {
(void)({ const Value t56321 = P14_29057; ({ const Value t56322[] = {listed({listed({Value((3.4 + (e_29095 * 3.4))), Value(y_29094)}), listed({Value((3.4 + (e_29095 * 3.4))), Value((y_29094 + 1.7)), Value((4.2 + (e_29095 * 3.4))), Value((y_29094 + 1.7))}), listed({Value((5.0 + (e_29095 * 3.4))), Value((y_29094 + 1.7)), Value((5.0 + (e_29095 * 3.4))), Value(y_29094)})}), ({ const Value t56323[] = {K_29056, ({ const Value t56324[] = {Value(i_29060), Value(e_29095), Value(double(i32(y_29094) | i32(0.0)))}; call(G.hash_226, undefined, t56324, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56323, uint32_t(2)); })}; invoke(t56321, NM(481), SITE(35370), t56322, uint32_t(2)); }); });
} }
} }
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, (h4_29091 + 0.8), MISSING, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
{
double tall2_29096 = (2.0 + double(i32((num(({ const Value t56325[] = {Value(9.0)}; call(r_29058, undefined, t56325, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3371(9.0, (1.55 + (tall2_29096 * 4.0)), 1.1, 0.7, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
{ double e_29097 = 0.0;
for (; (e_29097 < 3.0); (e_29097 = (e_29097 + 1.0))) {
{ double y_29098 = 0.0;
for (; (y_29098 < tall2_29096); (y_29098 = (y_29098 + 1.0))) {
{
(void)({ const Value t56328 = P14_29057; ({ const Value t56329[] = {Value((0.6 + (e_29097 * 5.8))), Value((1.2 + (y_29098 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t56331 = double(i32(y_29098) & i32(1.0)); double(i32(t56331) ^ i32(double(i32(e_29097) & i32(1.0)))); })) ? wall4_29067 : ({ const Value t56330[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_29059, undefined, t56330, uint32_t(1)); }))}; invoke(t56328, NM(82), SITE(35371), t56329, uint32_t(5)); }); });
if (truthy(({ const bool t56332 = !(e_29097 == 1.0); t56332 ? Value(t56332) : Value(y_29098); }))) {
(void)({ const Value t56333 = P14_29057; ({ const Value t56334[] = {Value((1.6 + (e_29097 * 5.8))), Value((2.2 + (y_29098 * 4.0))), Value(3.2), Value(1.6), ({ const Value t56335[] = {K_29056, ({ const Value t56336[] = {Value(i_29060), Value(e_29097), Value(y_29098)}; call(G.hash_226, undefined, t56336, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56335, uint32_t(2)); })}; invoke(t56333, NM(82), SITE(35372), t56334, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t56337 = P14_29057; ({ const Value t56338[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t56337, NM(246), SITE(35373), t56338, uint32_t(3)); }); });
(void)({ const Value t56339 = P14_29057; ({ const Value t56340[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t56341[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_29059, undefined, t56341, uint32_t(1)); })}; invoke(t56339, NM(245), SITE(35374), t56340, uint32_t(2)); }); });
(void)f3373(9.0, 1.25, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3353(K_29056, P14_29057, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t56342[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_29059, undefined, t56342, uint32_t(1)); }), dark5_29068);
}
}
}
}
}
return undefined;
}
// redtower 95086
Value f3438(Value K_29628, double X_29629, double D9_29630) { Globals& G = *now_; if (missing(D9_29630)) D9_29630 = 820.0; 
const Value t57401 = K_29628; needObject(t57401); Value L3_29631 = get(t57401, NM(171), SITE(36062)); Value mixc16_29632 = get(t57401, NM(234), SITE(36063)); Value css12_29633 = get(t57401, NM(233), SITE(36064)); Value tone3_29634 = get(t57401, NM(284), SITE(36065)); Value c2_29635 = get(t57401, NM(128), SITE(36066)); double m3_29636 = ({ Value t57402 = get(K_29628, NM(181), SITE(36067)); (num(t57402) / num(add(Value(D9_29630), get(K_29628, NM(285), SITE(36068))))); }); Value x_29637 = ({ const Value t57403 = K_29628; ({ const Value t57404[] = {Value(X_29629), Value(D9_29630)}; invoke(t57403, NM(296), SITE(36069), t57404, uint32_t(2)); }); });
if ((less(x_29637, Value((num(get(get(K_29628, NM(82), SITE(36070)), NM(7), SITE(36071))) - (70.0 * m3_29636))), 0) || less(x_29637, add(get(K_29628, NM(300), SITE(36072)), Value((70.0 * m3_29636))), 1))) {
return undefined;
}
Value P14_29638 = ({ const Value t57405[] = {K_29628, x_29637, ({ const Value t57406 = K_29628; ({ const Value t57407[] = {Value((num(({ const Value t57408 = get(K_29628, NM(119), SITE(36073)); ({ const Value t57409[] = {Value(X_29629)}; invoke(t57408, NM(40), SITE(36074), t57409, uint32_t(1)); }); })) - 4.0)), Value(D9_29630)}; invoke(t57406, NM(297), SITE(36075), t57407, uint32_t(2)); }); }), Value(m3_29636), TX(1443)}; call(G.pen6_2956, undefined, t57405, uint32_t(5)); }); Value n3_29639 = ({ const Value t57410[] = {K_29628}; call(G.eve3_2965, undefined, t57410, uint32_t(1)); }); Value o_29640 = ({ const Value t57411[] = {({ const Value t57412[] = {({ const Value t57413[] = {({ const Value t57414[] = {Value(D9_29630), ({ const Value t57415 = L3_29631; ({ const Value t57416[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57415, NM(267), SITE(36076), t57416, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57414, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36077)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36078))))))}; call(mixc16_29632, undefined, t57413, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29639)))}; call(mixc16_29632, undefined, t57412, uint32_t(3)); })}; call(css12_29633, undefined, t57411, uint32_t(1)); }); Value w_29641 = ({ const Value t57417[] = {({ const Value t57418[] = {({ const Value t57419[] = {({ const Value t57420[] = {Value(D9_29630), ({ const Value t57421 = L3_29631; ({ const Value t57422[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57421, NM(267), SITE(36079), t57422, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57420, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36080)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36081))))))}; call(mixc16_29632, undefined, t57419, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29639)))}; call(mixc16_29632, undefined, t57418, uint32_t(3)); })}; call(css12_29633, undefined, t57417, uint32_t(1)); });
if (less(n3_29639, Value(0.05), 1)) {
(void)({ const Value t57423[] = {K_29628, x_29637, ({ const Value t57424 = P14_29638; ({ const Value t57425[] = {Value(150.0)}; invoke(t57424, NM(241), SITE(36082), t57425, uint32_t(1)); }); }), Value((190.0 * m3_29636)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29639)))}; call(G.glow2_2242, undefined, t57423, uint32_t(6)); });
}
double lw_29643 = Jmax(1.0, (2.6 * m3_29636));
(void)f3440(0.0, 145.0, o_29640, (lw_29643 * 1.7), lw_29643, P14_29638);
Value X12_29645 = Value(array());
{ double h4_29653 = 0.0; double i_29654 = 0.0;
for (; (h4_29653 < 250.0); (i_29654 = (i_29654 + 1.0))) {
{
double s2_29655 = ((h4_29653 < 145.0) ? Jmax(9.0, (num(f3439(h4_29653)) * 0.75)) : 9.0); double q2_29656 = Jmin(250.0, (h4_29653 + s2_29655));
(void)({ const Value t57427 = X12_29645; ({ const Value t57428[] = {listed({listed({Value((-num(f3439(h4_29653)))), Value(h4_29653)}), listed({f3439(q2_29656), Value(q2_29656)})}), listed({listed({f3439(h4_29653), Value(h4_29653)}), listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)})}), listed({listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)}), listed({f3439(q2_29656), Value(q2_29656)})})}; invoke(t57427, NM(2), SITE(36083), t57428, uint32_t(3)); }); });
(void)(h4_29653 = q2_29656);
}
} }
(void)({ const Value t57429 = P14_29638; ({ const Value t57430[] = {X12_29645, o_29640, Value(Jmax(0.55, (lw_29643 * 0.42)))}; invoke(t57429, NM(246), SITE(36084), t57430, uint32_t(3)); }); });
(void)({ const Value t57431 = P14_29638; ({ const Value t57432[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29640}; invoke(t57431, NM(481), SITE(36085), t57432, uint32_t(3)); }); });
(void)f3440(145.0, 170.0, o_29640, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(170.0, 198.0, w_29641, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(198.0, 226.0, o_29640, (lw_29643 * 1.3), lw_29643, P14_29638);
(void)f3440(226.0, 250.0, w_29641, (lw_29643 * 1.2), lw_29643, P14_29638);
(void)({ const Value t57433 = P14_29638; ({ const Value t57434[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29640, Value(false)}; invoke(t57433, NM(245), SITE(36086), t57434, uint32_t(3)); }); });
(void)({ const Value t57435 = P14_29638; ({ const Value t57436[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29641, Value(false)}; invoke(t57435, NM(82), SITE(36087), t57436, uint32_t(6)); }); });
(void)({ const Value t57437 = P14_29638; ({ const Value t57438[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29641, Value(false)}; invoke(t57437, NM(82), SITE(36088), t57438, uint32_t(6)); }); });
(void)({ const Value t57439 = P14_29638; ({ const Value t57440[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29641, Value(false)}; invoke(t57439, NM(82), SITE(36089), t57440, uint32_t(6)); }); });
(void)({ const Value t57441 = P14_29638; ({ const Value t57442[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57443[] = {({ const Value t57444[] = {({ const Value t57445[] = {({ const Value t57446 = L3_29631; ({ const Value t57447[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57446, NM(267), SITE(36090), t57447, uint32_t(1)); }); }), get(L3_29631, NM(274), SITE(36091)), Value(0.3)}; call(mixc16_29632, undefined, t57445, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29639}; call(mixc16_29632, undefined, t57444, uint32_t(3)); })}; call(css12_29633, undefined, t57443, uint32_t(1)); }), Value(false)}; invoke(t57441, NM(82), SITE(36092), t57442, uint32_t(6)); }); });
(void)({ const Value t57448 = P14_29638; ({ const Value t57449[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29641, Value(false)}; invoke(t57448, NM(82), SITE(36093), t57449, uint32_t(6)); }); });
if (less(n3_29639, Value(0.05), 1)) {
{
(void)({ const Value t57451 = ({ const Value t57450[] = {G.RED15_2949, n3_29639}; call(css12_29633, undefined, t57450, uint32_t(2)); }); set(c2_29635, NM(25), t57451, SITE(36094)); t57451; });
(void)({ const Value t57452 = c2_29635; ({ const Value t57453[] = {Value((num(x_29637) - 1.0)), Value((num(({ const Value t57454 = P14_29638; ({ const Value t57455[] = {Value(334.0)}; invoke(t57454, NM(241), SITE(36095), t57455, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57452, NM(44), SITE(36096), t57453, uint32_t(4)); }); });
}
}
return undefined;
}
// yc 95152
Value f3444(double a2_29706, double T4_29700) { Globals& G = *now_; 
double q2_29707 = std::fabs(a2_29706);
return ((q2_29707 < T4_29700) ? Value((58.0 + (66.0 * Jpow((q2_29707 / T4_29700), 2.0)))) : ({ const Value t57633[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29707 - T4_29700) / 114.0), 0.8))}; call(G.mix3_223, undefined, t57633, uint32_t(3)); }));
}
// pencil_ 95296
Value f3455(Value K_29783, Value P14_29784, Value a2_29785, Value w_29786, Value s2_29787, Value X_29788, Value o_29789) { Globals& G = *now_; if (missing(o_29789)) o_29789 = Value(object()); 
const Value t57883 = K_29783; needObject(t57883); Value L3_29790 = get(t57883, NM(171), SITE(36270)); Value f3_29791 = ({ const Value t57884[] = {K_29783}; call(G.near6_2238, undefined, t57884, uint32_t(1)); }); Value neon_29793 = ({ const Value t57885 = get(o_29789, NM(577), SITE(36271)); !t57885.none() ? t57885 : Value(1.0); }); Value fl_29794 = ({ const Value t57886 = get(o_29789, NM(264), SITE(36272)); truthy(t57886) ? t57886 : Value((5.0 + double(i32((num(f3456(1.0, s2_29787)) * 6.0)) | i32(0.0)))); }); double h4_29795 = 3.25; double g_29796 = 3.7; double top2_29797 = (g_29796 + (num(fl_29794) * h4_29795)); Value ti_29798 = ({ Value t57887 = G.TILE4_3042; element(t57887, double(i32((num(f3456(2.0, s2_29787)) * 8.0)) | i32(0.0))); }); Value wall4_29799 = ({ const Value t57888[] = {ti_29798}; call(f3_29791, undefined, t57888, uint32_t(1)); }); Value kind3_29800 = f3456(3.0, s2_29787); Value on13_29801 = ({ const Value t57889[] = {K_29783}; call(G.signOn_3021, undefined, t57889, uint32_t(1)); }); bool big3_29802 = less(get(P14_29784, NM(235), SITE(36273)), Value(5.0), 1); Value Z6_29803 = ({ const Value t57890 = get(o_29789, NM(623), SITE(36274)); truthy(t57890) ? t57890 : Value(G.FZ_3018); });
(void)({ const Value t57891[] = {K_29783, P14_29784, X_29788, a2_29785, w_29786, Value(top2_29797), Z6_29803, Value(11.0), ({ const Value t57892[] = {({ const Value t57893 = ti_29798; ({ const Value t57894[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t57893, NM(16), SITE(36275), t57894, uint32_t(1)); }); })}; call(f3_29791, undefined, t57892, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57891, uint32_t(9)); });
(void)({ const Value t57895 = P14_29784; ({ const Value t57896[] = {a2_29785, Value(0.0), w_29786, Value(top2_29797), wall4_29799}; invoke(t57895, NM(82), SITE(36276), t57896, uint32_t(5)); }); });
bool left_29804 = less(f3456(4.0, s2_29787), Value(0.5), 0); double SW_29805 = (truthy(neon_29793) ? (1.15 + (0.35 * num(f3456(5.0, s2_29787)))) : 0.0); Value wa_29806 = add(a2_29785, Value((left_29804 ? (SW_29805 + 0.15) : 0.3))); double ww_29807 = ((num(w_29786) - SW_29805) - 0.5);
if (less(kind3_29800, Value(0.38), 0)) {
(void)({ const Value t57897[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.7)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2972, undefined, t57897, uint32_t(10)); });
} else {
if (less(kind3_29800, Value(0.7), 0)) {
{
(void)({ const Value t57898[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.4)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2972, undefined, t57898, uint32_t(10)); });
{ double e_29811 = 0.0;
for (; less(Value(e_29811), fl_29794, 0); (e_29811 = (e_29811 + 1.0))) {
if (({ Value t57901 = ({ const Value t57900[] = {s2_29787, Value(e_29811), Value(40.0)}; call(G.hash_226, undefined, t57900, uint32_t(3)); }); less(t57901, Value((0.3 + (0.6 * num(neon_29793)))), 0); })) {
{
Value q2_29812 = ({ Value t57903 = G.BAND_2952; element(t57903, double(i32((num(({ const Value t57902[] = {s2_29787, Value(e_29811), Value(41.0)}; call(G.hash_226, undefined, t57902, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57904[] = {K_29783, P14_29784, wa_29806, Value(((g_29796 + (e_29811 * h4_29795)) + 2.12)), Value(ww_29807), Value(0.92), ({ const Value t57905[] = {get(G.WORD_2962, NM(423), SITE(36277)), ({ const Value t57906[] = {s2_29787, Value(e_29811), Value(42.0)}; call(G.hash_226, undefined, t57906, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57905, uint32_t(2)); }), q2_29812, made(SHAPE(532), {Value((num(on13_29801) * (0.6 + (0.4 * num(({ const Value t57907[] = {s2_29787, Value(e_29811), Value(43.0)}; call(G.hash_226, undefined, t57907, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2971, undefined, t57904, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_29800, Value(0.86), 0)) {
{
(void)({ const Value t57908 = P14_29784; ({ const Value t57909[] = {wa_29806, Value(g_29796), Value(ww_29807), Value(((num(fl_29794) * h4_29795) - 0.4)), ({ const Value t57910 = K_29783; ({ const Value t57911[] = {({ const Value t57912 = K_29783; ({ const Value t57913[] = {({ const Value t57914 = K_29783; ({ const Value t57915[] = {({ const Value t57916 = L3_29790; ({ const Value t57917[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t57916, NM(267), SITE(36278), t57917, uint32_t(1)); }); }), get(L3_29790, NM(274), SITE(36279)), Value(0.34)}; invoke(t57914, NM(234), SITE(36280), t57915, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t57918[] = {K_29783}; call(G.eve3_2965, undefined, t57918, uint32_t(1)); }))))}; invoke(t57912, NM(234), SITE(36281), t57913, uint32_t(3)); }); })}; invoke(t57910, NM(233), SITE(36282), t57911, uint32_t(1)); }); })}; invoke(t57908, NM(82), SITE(36283), t57909, uint32_t(5)); }); });
(void)({ const Value t57919[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(3.0, double(i32((ww_29807 / 1.2)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(533), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2972, undefined, t57919, uint32_t(10)); });
}
} else {
{
(void)({ const Value t57920[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value((ww_29807 * 0.55)), Value((num(fl_29794) * h4_29795)), Value(2.0), fl_29794, s2_29787, made(SHAPE(534), {Value(0.6), Value(0.46)})}; call(G.panes4_2972, undefined, t57920, uint32_t(10)); });
Value l_29813 = Value(array());
{ double e_29814 = 0.0;
for (; less(Value(e_29814), fl_29794, 0); (e_29814 = (e_29814 + 1.0))) {
{
Value x02_29815 = add(wa_29806, Value((ww_29807 * 0.62))); Value x12_29816 = add(wa_29806, Value(ww_29807)); double y_29817 = (g_29796 + (e_29814 * h4_29795));
(void)({ const Value t57922 = l_29813; ({ const Value t57923[] = {listed({listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x12_29816 : x02_29815), Value(y_29817)}), listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x02_29815 : x12_29816), Value((y_29817 + h4_29795))})}), listed({listed({x02_29815, Value(y_29817)}), listed({x12_29816, Value(y_29817)})})}; invoke(t57922, NM(2), SITE(36284), t57923, uint32_t(2)); }); });
}
} }
(void)({ const Value t57924 = P14_29784; ({ const Value t57925[] = {l_29813, ({ const Value t57926[] = {({ const Value t57927 = ti_29798; ({ const Value t57928[] = {Value(function(w3458, "", 1, {}, 2))}; invoke(t57927, NM(16), SITE(36285), t57928, uint32_t(1)); }); })}; call(f3_29791, undefined, t57926, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29784, NM(235), SITE(36286))))))}; invoke(t57924, NM(246), SITE(36287), t57925, uint32_t(3)); }); });
}
}
}
}
if ((big3_29802 && less(f3456(6.0, s2_29787), Value(0.6), 0))) {
{
Value l_29819 = Value(array());
{ double e_29820 = 1.0;
for (; less(Value(e_29820), fl_29794, 0); (e_29820 = (e_29820 + 1.0))) {
if (less(({ const Value t57930[] = {s2_29787, Value(e_29820), Value(50.0)}; call(G.hash_226, undefined, t57930, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57931 = l_29819; ({ const Value t57932[] = {listed({add(wa_29806, Value((ww_29807 * 0.86))), Value(((g_29796 + (e_29820 * h4_29795)) + 0.12))})}; invoke(t57931, NM(2), SITE(36288), t57932, uint32_t(1)); }); });
}
} }
for (Walk t57933(l_29819); t57933.next();) { const Value t57934 = listOf(t57933.now()); Value x_29821 = element(t57934, 0.0); Value y_29822 = element(t57934, 1.0);
(void)({ const Value t57935 = P14_29784; ({ const Value t57936[] = {x_29821, y_29822, Value(0.8), Value(0.56), ({ const Value t57937[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_29791, undefined, t57937, uint32_t(1)); }), Value(false)}; invoke(t57935, NM(82), SITE(36289), t57936, uint32_t(6)); }); });
}
}
}
if (less(Z6_29803, Value(60.0), 0)) {
(void)({ Value t57938 = add(a2_29785, Value(0.1)); f3446(K_29783, P14_29784, t57938, (num(w_29786) - 0.2), g_29796, s2_29787, X_29788, undefined); });
}
(void)({ const Value t57939 = P14_29784; ({ const Value t57940[] = {Value((num(a2_29785) - 0.05)), Value((top2_29797 - 0.12)), add(w_29786, Value(0.1)), Value(0.5), ({ const Value t57941[] = {({ const Value t57942 = ti_29798; ({ const Value t57943[] = {Value(function(w3459, "", 1, {}, 2))}; invoke(t57942, NM(16), SITE(36290), t57943, uint32_t(1)); }); })}; call(f3_29791, undefined, t57941, uint32_t(1)); })}; invoke(t57939, NM(82), SITE(36291), t57940, uint32_t(5)); }); });
if (truthy(neon_29793)) {
{
double x_29824 = (left_29804 ? (num(a2_29785) - 0.1) : ((num(add(a2_29785, w_29786)) - SW_29805) + 0.1)); double n3_29825 = Jmin(num(fl_29794), (3.0 + double(i32((num(f3456(7.0, s2_29787)) * 7.0)) | i32(0.0)))); double hh_29826 = (((num(fl_29794) * h4_29795) / Jmax(n3_29825, 3.0)) * 0.97); bool whole3_29827 = less(f3456(8.0, s2_29787), Value(0.2), 0);
if (whole3_29827) {
{
Value q2_29828 = ({ Value t57944 = G.BAND_2952; element(t57944, double(i32((num(f3456(9.0, s2_29787)) * 8.0)) | i32(0.0))); });
(void)({ const Value t57945[] = {K_29783, P14_29784, Value(x_29824), Value((g_29796 + 0.4)), Value(SW_29805), Value(((num(fl_29794) * h4_29795) * 0.8)), ({ const Value t57946[] = {get(G.WORD_2962, NM(1001), SITE(36292)), f3456(10.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57946, uint32_t(2)); }), q2_29828, made(SHAPE(535), {Value(true), on13_29801})}; call(G.plate3_2971, undefined, t57945, uint32_t(9)); });
}
} else {
{ Box* e_29829 = box(Value(0.0));
for (bool t57947 = false;; t57947 = true) { if (t57947) { e_29829 = box(e_29829->v); (e_29829->v = Value((num(e_29829->v) + 1.0)));
 } if (!less(e_29829->v, Value(Jmax(n3_29825, 3.0)), 0)) break;
{
if (less(({ const Value t57948[] = {s2_29787, e_29829->v, Value(60.0)}; call(G.hash_226, undefined, t57948, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_29830 = less(({ const Value t57949[] = {s2_29787, e_29829->v, Value(61.0)}; call(G.hash_226, undefined, t57949, uint32_t(3)); }), Value(0.3), 0); Value q2_29831 = ({ Value t57951 = G.BAND_2952; element(t57951, double(i32((num(({ const Value t57950[] = {s2_29787, e_29829->v, Value(62.0)}; call(G.hash_226, undefined, t57950, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_29832 = less(({ const Value t57952[] = {s2_29787, e_29829->v, Value(64.0)}; call(G.hash_226, undefined, t57952, uint32_t(3)); }), Value(0.06), 0); Value put6_29833 = Value(function(w3460, "put6", 2, {Value(x_29824), Value(g_29796), Value(reinterpret_cast<uint64_t>(e_29829), 0), Value(hh_29826), Value(SW_29805), s2_29787, Value(white2_29830), q2_29831, on13_29801, Value(tired2_29832)}, 2));
if (tired2_29832) {
(void)({ const Value t57953[] = {K_29783, P14_29784, put6_29833}; call(G.alive_1682, undefined, t57953, uint32_t(3)); });
} else {
(void)f3460(K_29783, P14_29784, x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832);
}
}
} }
}
(void)({ const Value t57954 = P14_29784; ({ const Value t57955[] = {listed({listed({listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.1))}), listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.3))})})}), get(K_29783, NM(239), SITE(36293)), Value(1.0)}; invoke(t57954, NM(246), SITE(36294), t57955, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t57958 = ({ const Value t57956 = neon_29793; !truthy(t57956) ? t57956 : Value(less(Z6_29803, Value(60.0), 0)); }); !truthy(t57958) ? t57958 : Value(less(({ const Value t57957[] = {K_29783}; call(G.eve3_2965, undefined, t57957, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t57959[] = {K_29783, ({ Value t57960 = add(X_29788, a2_29785); add(t57960, Value((left_29804 ? 0.5 : (num(w_29786) - 0.5)))); }), ({ Value t57962 = G.BAND_2952; element(t57962, double(i32((num(({ const Value t57961[] = {s2_29787, Value(1.0), Value(62.0)}; call(G.hash_226, undefined, t57961, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_3057, undefined, t57959, uint32_t(4)); });
}
Value u_29808 = f3456(11.0, s2_29787);
if (less(u_29808, Value(((0.42 * num(neon_29793)) + 0.1)), 0)) {
{
Value q2_29836 = ({ Value t57963 = G.BAND_2952; element(t57963, double(i32((num(f3456(12.0, s2_29787)) * 8.0)) | i32(0.0))); }); double H6_29837 = (3.4 + (2.0 * num(f3456(13.0, s2_29787))));
(void)({ const Value t57964 = P14_29784; ({ const Value t57965[] = {({ const Value t57966 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t57967[] = {Value(function(w3461, "", 1, {a2_29785, w_29786, Value(top2_29797)}, 2))}; invoke(t57966, NM(16), SITE(36295), t57967, uint32_t(1)); }); }), ({ const Value t57968[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_29791, undefined, t57968, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_29784, NM(235), SITE(36296))))))}; invoke(t57964, NM(246), SITE(36297), t57965, uint32_t(3)); }); });
(void)({ const Value t57969[] = {K_29783, P14_29784, add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2)), Value((num(w_29786) - 0.4)), Value(H6_29837), ({ const Value t57970[] = {({ Arr* t57971 = array(6); spread(t57971, get(G.WORD_2962, NM(1643), SITE(36298))); t57971->push(TX(2214)); t57971->push(TX(2215)); t57971->push(TX(2243)); t57971->push(TX(2244)); t57971->push(TX(2245)); Value{t57971}; }), f3456(14.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57970, uint32_t(2)); }), (less(f3456(15.0, s2_29787), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29836), made(SHAPE(529), {on13_29801, (less(f3456(15.0, s2_29787), Value(0.4), 0) ? q2_29836 : null)})}; call(G.plate3_2971, undefined, t57969, uint32_t(9)); });
if ((less(({ const Value t57972[] = {K_29783}; call(G.eve3_2965, undefined, t57972, uint32_t(1)); }), Value(0.1), 1) && less(f3456(16.0, s2_29787), Value(0.5), 0))) {
(void)({ const Value t57973[] = {K_29783, P14_29784, listed({listed({listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))})})}), ({ Value t57974 = G.BAND_2952; element(t57974, double(i32((num(f3456(17.0, s2_29787)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_29801}; call(G.tube4_2243, undefined, t57973, uint32_t(6)); });
}
}
} else {
if (less(u_29808, Value(0.8), 0)) {
{
(void)({ const Value t57975 = P14_29784; ({ const Value t57976[] = {add(a2_29785, Value((num(w_29786) * 0.2))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.34)), Value(2.4), ({ const Value t57977[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_29791, undefined, t57977, uint32_t(1)); })}; invoke(t57975, NM(82), SITE(36299), t57976, uint32_t(5)); }); });
(void)({ const Value t57978 = P14_29784; ({ const Value t57979[] = {add(a2_29785, Value((num(w_29786) * 0.62))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.24)), Value(1.1), ({ const Value t57980[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29791, undefined, t57980, uint32_t(1)); })}; invoke(t57978, NM(82), SITE(36300), t57979, uint32_t(5)); }); });
if (big3_29802) {
(void)({ const Value t57981 = P14_29784; ({ const Value t57982[] = {listed({listed({listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 2.7))}), listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 6.0))})})}), ({ const Value t57983[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29791, undefined, t57983, uint32_t(1)); }), Value(1.0)}; invoke(t57981, NM(246), SITE(36301), t57982, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3455(const Call& c) { (void)c;  return Value(f3455(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 95298
Value w3457(const Call& c) { (void)c;     Value v_29810 = c[0]; 
return Value((num(v_29810) * 0.72));
}
// steephouse 97876
Value f3623(Value K_30977, Value P14_30978, Value x_30979, Value k_30980, Value s2_30981) { Globals& G = *now_; 
Value f3_30982 = ({ const Value t61233[] = {K_30977}; call(G.near6_2238, undefined, t61233, uint32_t(1)); }); bool end_30983 = less(({ const Value t61234[] = {s2_30981, Value(3.0)}; call(G.hash_226, undefined, t61234, uint32_t(2)); }), Value(0.5), 0); bool white2_30984 = less(get(K_30977, NM(332), SITE(37831)), Value(0.45), 1); Value thatch_30985 = ({ const Value t61235[] = {(white2_30984 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3087)}; call(f3_30982, undefined, t61235, uint32_t(1)); }); Value wood4_30986 = ({ const Value t61236[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30982, undefined, t61236, uint32_t(1)); }); double w_30987 = ((end_30983 ? 10.0 : 18.0) * num(k_30980)); double h4_30988 = (3.0 * num(k_30980)); double R3_30989 = (10.5 * num(k_30980));
(void)({ const Value t61237 = P14_30978; ({ const Value t61238[] = {Value((num(x_30979) - (w_30987 / 2.0))), Value(0.0), Value(w_30987), Value(h4_30988), ({ const Value t61239[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30982, undefined, t61239, uint32_t(1)); })}; invoke(t61237, NM(82), SITE(37832), t61238, uint32_t(5)); }); });
(void)({ const Value t61240[] = {K_30977, P14_30978, Value((num(x_30979) - (w_30987 * 0.42))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), wood4_30986, s2_30981}; call(G.lattice2_3065, undefined, t61240, uint32_t(8)); });
(void)({ const Value t61241[] = {K_30977, P14_30978, add(x_30979, Value((w_30987 * 0.04))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), Value(5.0), add(s2_30981, Value(1.0)), wood4_30986}; call(G.shoji_3064, undefined, t61241, uint32_t(9)); });
if (end_30983) {
{
double e_30990 = ((w_30987 / 2.0) + (1.1 * num(k_30980)));
(void)({ const Value t61242 = P14_30978; ({ const Value t61243[] = {listed({listed({Value((num(x_30979) - e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) + (0.6 * num(k_30980))))}), listed({add(x_30979, Value(e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61242, NM(245), SITE(37833), t61243, uint32_t(2)); }); });
(void)({ const Value t61244 = P14_30978; ({ const Value t61245[] = {listed({listed({Value(({ double t61246 = (num(x_30979) - e_30990); (t61246 + (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) - (1.8 * num(k_30980))))}), listed({Value(({ Value t61247 = add(x_30979, Value(e_30990)); (num(t61247) - (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))})}), ({ const Value t61248[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30982, undefined, t61248, uint32_t(1)); })}; invoke(t61244, NM(245), SITE(37834), t61245, uint32_t(2)); }); });
for (Walk t61249(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61249.next();) { const Value t61250 = listOf(t61249.now()); Value y_30991 = element(t61250, 0.0); Value n3_30992 = element(t61250, 1.0);
{ double q2_30993 = 0.0;
for (; less(Value(q2_30993), n3_30992, 0); (q2_30993 = (q2_30993 + 1.0))) {
(void)({ const Value t61252[] = {K_30977, P14_30978, ({ Value t61254 = add(x_30979, Value(((({ double t61253 = q2_30993; (t61253 - (num(n3_30992) / 2.0)); }) * 1.9) * num(k_30980)))); add(t61254, Value((0.15 * num(k_30980)))); }), Value((h4_30988 + (num(y_30991) * num(k_30980)))), Value((1.6 * num(k_30980))), Value((1.5 * num(k_30980))), Value(3.0), ({ Value t61255 = add(s2_30981, y_30991); add(t61255, Value(q2_30993)); }), wood4_30986}; call(G.shoji_3064, undefined, t61252, uint32_t(9)); });
} }
}
}
} else {
{
double e_30994 = ((w_30987 / 2.0) + (0.9 * num(k_30980)));
(void)({ const Value t61256 = P14_30978; ({ const Value t61257[] = {listed({listed({Value((num(x_30979) - e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({Value(({ double t61258 = (num(x_30979) - e_30994); (t61258 + (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({Value(({ Value t61259 = add(x_30979, Value(e_30994)); (num(t61259) - (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({add(x_30979, Value(e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61256, NM(245), SITE(37835), t61257, uint32_t(2)); }); });
if (!white2_30984) {
(void)({ const Value t61260 = P14_30978; ({ const Value t61261[] = {({ const Value t61262 = global(NM(154), SITE(37836)); ({ const Value t61263[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3624, "", 2, {x_30979, Value(e_30994), Value(h4_30988), Value(R3_30989)}, 2))}; invoke(t61262, NM(100), SITE(37837), t61263, uint32_t(2)); }); }), ({ const Value t61264[] = {K_30977, Value(0.1)}; call(G.shade7_2973, undefined, t61264, uint32_t(2)); }), Value(0.8)}; invoke(t61260, NM(246), SITE(37838), t61261, uint32_t(3)); }); });
}
(void)({ const Value t61265 = P14_30978; ({ const Value t61266[] = {Value(({ double t61267 = (num(x_30979) - e_30994); (t61267 + (0.5 * num(k_30980))); })), Value(((h4_30988 + R3_30989) - (0.2 * num(k_30980)))), Value(((2.0 * e_30994) - num(k_30980))), Value((0.7 * num(k_30980))), ({ const Value t61268[] = {(white2_30984 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30982, undefined, t61268, uint32_t(1)); })}; invoke(t61265, NM(82), SITE(37839), t61266, uint32_t(5)); }); });
}
}
if (less(({ const Value t61269[] = {K_30977}; call(G.eve3_2965, undefined, t61269, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61270[] = {K_30977, ({ const Value t61271 = P14_30978; ({ const Value t61272[] = {x_30979}; invoke(t61271, NM(83), SITE(37840), t61272, uint32_t(1)); }); }), ({ const Value t61273 = P14_30978; ({ const Value t61274[] = {Value(1.6)}; invoke(t61273, NM(241), SITE(37841), t61274, uint32_t(1)); }); }), Value(({ double t61275 = (6.0 * num(k_30980)); (t61275 * num(get(P14_30978, NM(235), SITE(37842)))); })), G.WARM22_2946, Value((0.4 * num(({ const Value t61276[] = {K_30977}; call(G.eve3_2965, undefined, t61276, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61270, uint32_t(6)); });
}
return undefined;
}
// function 97889
Value w3624(const Call& c) { (void)c;   const Value x_30979 = c.fn->held_()[0]; const double e_30994 = num(c.fn->held_()[1]); const double h4_30988 = num(c.fn->held_()[2]); const double R3_30989 = num(c.fn->held_()[3]);  Value __30995 = c[0]; Value q2_30996 = c[1]; 
return listed({listed({Value(({ double t61277 = (num(x_30979) - e_30994); (t61277 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); })), Value((h4_30988 + (R3_30989 * 0.1)))}), listed({Value((({ double t61278 = (num(x_30979) - e_30994); (t61278 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); }) + 0.1)), Value((h4_30988 + (R3_30989 * 0.9)))})});
}
// h4 101007
Value f3675(double q2_31417, Value w_31408, double k_31413, Value n3_31409) { Globals& G = *now_; 
return ({ const Value t62042[] = {get(w_31408, NM(106), SITE(38234)), Value((1400.0 + q2_31417)), Value(k_31413), n3_31409}; call(G.hash_226, undefined, t62042, uint32_t(4)); });
}
// function 101997
Value w3744(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31977 = c.fn->held_()[0]; const double m3_31972 = num(c.fn->held_()[1]);  Value h4_31980 = c[0]; 
return Value((equal(get(h4_31980, NM(84), SITE(38850)), e_31977) && ({ double t63296 = std::fabs((num(get(h4_31980, NM(83), SITE(38851))) - m3_31972)); less(Value(t63296), get(({ const Value t63295[] = {h4_31980}; call(G.niche_300, undefined, t63295, uint32_t(1)); }), NM(345), SITE(38852)), 0); })));
}
// function 102156
Value w3759(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32124 = c.fn->held_()[0]; const Value s2_32123 = c.fn->held_()[1];  Value h4_32125 = c[0]; 
return Value((equal(get(h4_32125, NM(84), SITE(38862)), e_32124) && ({ double t63315 = std::fabs((num(get(h4_32125, NM(83), SITE(38863))) - num(s2_32123))); less(Value(t63315), add(get(({ const Value t63314[] = {h4_32125}; call(G.niche_300, undefined, t63314, uint32_t(1)); }), NM(345), SITE(38864)), Value(0.2)), 0); })));
}
// function 105221
Value w3901(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33108 = c.fn->held_()[0]; const bool fuel2_33117 = truthy(c.fn->held_()[1]); const Value sc_33106 = c.fn->held_()[2]; const Value out10_33110 = c.fn->held_()[3];  Value s2_33154 = c[0]; 
double d_33155 = (num(s2_33154) - num(get(i_33108, NM(77), SITE(39474)))); double z_33156 = (30.0 - num(({ const Value t64667[] = {Value(d_33155)}; call(G.tarmac_1009, undefined, t64667, uint32_t(1)); })));
return ((less(Value(z_33156), add(f3897(s2_33154, sc_33106, out10_33110), Value(0.3)), 0) || (fuel2_33117 && less(({ const Value t64668[] = {Value(d_33155)}; call(G.abs9_3356, undefined, t64668, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33156 - 0.35)));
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
// function 107436
Value w3955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33561 = c.fn->held_()[0]; const Value b_33562 = c.fn->held_()[1]; const Value c2_33563 = c.fn->held_()[2];  Value q2_33565 = c[0]; 
return ({ const bool t65711 = ((!equal(q2_33565, a2_33561) && !equal(q2_33565, b_33562)) && !equal(q2_33565, c2_33563)); !t65711 ? Value(t65711) : ({ const Value t65710[] = {listed({a2_33561, b_33562, c2_33563}), element(q2_33565, 0.0), element(q2_33565, 1.0)}; call(G.inside8_3408, undefined, t65710, uint32_t(3)); }); });
}
// body 108265
Value w4100(const Call& c) { (void)c;   const Value lots_34352 = c.fn->held_()[0]; const Value out10_34341 = c.fn->held_()[1]; const Value at14_34350 = c.fn->held_()[2]; const double sg_34344 = num(c.fn->held_()[3]); const Value walk5_34346 = c.fn->held_()[4]; const Value sc_34339 = c.fn->held_()[5]; const Value off3_34343 = c.fn->held_()[6]; const Value mid5_34342 = c.fn->held_()[7]; const Value cols_34348 = c.fn->held_()[8];  Value s2_34374 = c[0]; 
Value u_34375 = s2_34374;
while (truthy(get(u_34375, NM(1290), SITE(41353)))) {
(void)(u_34375 = get(u_34375, NM(1290), SITE(41354)));
}
Value e_34376 = ({ const Value t66822 = ({ const Value t66820 = lots_34352; ({ const Value t66821[] = {get(u_34375, NM(1730), SITE(41355))}; invoke(t66820, NM(176), SITE(41356), t66821, uint32_t(1)); }); }); truthy(t66822) ? t66822 : listed({Value(0.0), Value(0.0), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341)}); }); Value p_34377 = f4096(Value((num(({ Value t66823 = get(s2_34374, NM(222), SITE(41357)); add(t66823, get(s2_34374, NM(223), SITE(41358))); })) / 2.0)), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); double y02_34378 = ({ Value t66824 = element(e_34376, 3.0); (num(t66824) - num(get(out10_34341, NM(8), SITE(41359)))); });
return made(SHAPE(605), {Value(function(w4101, "at", 3, {at14_34350, Value(y02_34378), off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2)), listed({Value(((-sg_34344) * num(get(p_34377, NM(115), SITE(41360))))), Value((sg_34344 * num(get(p_34377, NM(128), SITE(41361)))))}), listed({get(p_34377, NM(128), SITE(41362)), get(p_34377, NM(115), SITE(41363))}), Value((truthy(({ const Value t66828 = ({ const Value t66827 = get(s2_34374, NM(1290), SITE(41365)); truthy(t66827) ? t66827 : Value(equal(get(s2_34374, NM(1714), SITE(41366)), TX(2414))); }); truthy(t66828) ? t66828 : Value(equal(get(s2_34374, NM(1714), SITE(41367)), TX(2111))); })) ? 0.0 : ({ double t66826 = (({ Value t66825 = element(e_34376, 3.0); (num(t66825) - num(element(e_34376, 2.0))); }) + 0.3); (t66826 + Jmax(0.0, num(get(s2_34374, NM(224), SITE(41364))))); })))});
}
// Y 109073
double f4146(Value y_34681, Value d_34682, Value V3_34661) { 
return ({ double t67473 = ({ Value t67471 = get(V3_34661, NM(8), SITE(41833)); (num(t67471) - ({ Value t67470 = get(V3_34661, NM(645), SITE(41834)); (num(t67470) * (1.0 - f4145(d_34682))); })); }); (t67473 - ({ double t67472 = (num(y_34681) * num(get(V3_34661, NM(235), SITE(41835)))); (t67472 * f4145(d_34682)); })); });
}
// sky 109366
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34741 = c.fn->held_()[0]; const Value a0_34746 = c.fn->held_()[1];  Value t_34752 = c[0]; 
return ({ const Value t67646[] = {({ const Value t67647 = w_34741; ({ const Value t67648[] = {t_34752}; invoke(t67647, NM(321), SITE(41966), t67648, uint32_t(1)); }); }), Value((num(a0_34746) - (M_PI / 2.0)))}; call(G.swing_1679, undefined, t67646, uint32_t(2)); });
}
// o 109482
Value f4174(Value d_34813, Value s2_34806) { Globals& G = *now_; 
return (less(s2_34806, Value(0.0), 0) ? Value(((G.EL2_3504 - 0.15) - num(d_34813))) : add(Value((G.ER2_3505 + 0.15)), d_34813));
}
// quad2 110129
Value f4262(Value x_35423, Value ya_35424, Value y_35425, Value za_35426, Value col_35427, Value L3_35387, Value at14_35388, Value a2_35419, Value b_35420) { 
return ({ const Value t68850 = L3_35387; ({ const Value t68851[] = {({ const Value t68852[] = {a2_35419, ({ const Value t68853[] = {a2_35419}; call(x_35423, undefined, t68853, uint32_t(1)); }), ({ Value t68855 = get(a2_35419, NM(200), SITE(42676)); add(t68855, ({ const Value t68854[] = {get(a2_35419, NM(77), SITE(42677))}; call(ya_35424, undefined, t68854, uint32_t(1)); })); })}; call(at14_35388, undefined, t68852, uint32_t(3)); }), ({ const Value t68856[] = {b_35420, ({ const Value t68857[] = {b_35420}; call(x_35423, undefined, t68857, uint32_t(1)); }), ({ Value t68859 = get(b_35420, NM(200), SITE(42678)); add(t68859, ({ const Value t68858[] = {get(b_35420, NM(77), SITE(42679))}; call(ya_35424, undefined, t68858, uint32_t(1)); })); })}; call(at14_35388, undefined, t68856, uint32_t(3)); }), ({ const Value t68860[] = {b_35420, ({ const Value t68861[] = {b_35420}; call(za_35426, undefined, t68861, uint32_t(1)); }), ({ Value t68863 = get(b_35420, NM(200), SITE(42680)); add(t68863, ({ const Value t68862[] = {get(b_35420, NM(77), SITE(42681))}; call(y_35425, undefined, t68862, uint32_t(1)); })); })}; call(at14_35388, undefined, t68860, uint32_t(3)); }), ({ const Value t68864[] = {a2_35419, ({ const Value t68865[] = {a2_35419}; call(za_35426, undefined, t68865, uint32_t(1)); }), ({ Value t68867 = get(a2_35419, NM(200), SITE(42682)); add(t68867, ({ const Value t68866[] = {get(a2_35419, NM(77), SITE(42683))}; call(y_35425, undefined, t68866, uint32_t(1)); })); })}; call(at14_35388, undefined, t68864, uint32_t(3)); }), col_35427, Value(3.0)}; invoke(t68850, NM(1626), SITE(42684), t68851, uint32_t(6)); }); });
}
// rear 112743
Value w4319(const Call& c) { (void)c;   const Value rear2_35730 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35752 = c[0]; 
return f4313(rear2_35730, y_35752, base10_35720, N8_35724);
}
// prof 113346
Value f4432(Value z_36402, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { Globals& G = *now_; 
const Value t70667 = listOf(({ const Value t70664 = O2_36342; ({ const Value t70665[] = {({ const Value t70666[] = {z_36402, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70666, uint32_t(3)); })}; invoke(t70664, NM(53), SITE(43720), t70665, uint32_t(1)); }); })); Value t_36403 = element(t70667, 0.0); Value b_36404 = element(t70667, 1.0);
(void)(t_36403 = ({ const Value t70672 = ({ Value t70669; t70669 = ({ const Value t70670 = topH_36146->v; if (t70670.none()) goto L70668; ({ const Value t70671[] = {z_36402}; call(t70670, undefined, t70671, uint32_t(1)); }); }); L70668: t70669; }); !t70672.none() ? t70672 : t_36403; }));
(void)(b_36404 = Value(Jmax(num(base10_36346), ({ Value t70673 = b_36404; Jmin(num(t70673), (num(t_36403) - 6.0)); }))));
if (truthy(({ const Value t70676 = get(E2_36100, NM(652), SITE(43721)); !truthy(t70676) ? t70676 : Value(less(z_36402, element(({ const Value t70674 = get(E2_36100, NM(652), SITE(43722)); ({ const Value t70675[] = {Value((-1.0))}; invoke(t70674, NM(53), SITE(43723), t70675, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36404 = Value(({ double t70678 = (num(t_36403) - 6.0); Jmin(t70678, num(({ const Value t70677[] = {get(E2_36100, NM(652), SITE(43724)), z_36402}; call(G.line4_3621, undefined, t70677, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70679 = hem_36351->v; !truthy(t70679) ? t70679 : Value(less(z_36402, add(element(hem_36351->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36404 = ({ const Value t70680[] = {Value(({ Value t70681 = b_36404; Jmin(num(t70681), num(element(hem_36351->v, 1.0))); })), b_36404, ({ const Value t70682[] = {Value(((num(z_36402) - num(element(hem_36351->v, 0.0))) / 26.0))}; call(G.clamp4_222, undefined, t70682, uint32_t(1)); })}; call(G.mix3_223, undefined, t70680, uint32_t(3)); }));
}
}
(void)(t_36403 = Value(Jmin(({ Value t70683 = t_36403; Jmax(num(t70683), num(add(b_36404, Value(5.0)))); }), num(roof4_36347))));
if (truthy(({ const Value t70686 = get(E2_36100, NM(1145), SITE(43725)); !truthy(t70686) ? t70686 : Value(less(z_36402, element(({ const Value t70684 = get(E2_36100, NM(1145), SITE(43726)); ({ const Value t70685[] = {Value((-1.0))}; invoke(t70684, NM(53), SITE(43727), t70685, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70689 = t_36403; Jmin(num(t70689), ({ Value t70688 = add(b_36404, Value(5.0)); Jmax(num(t70688), num(({ const Value t70687[] = {get(E2_36100, NM(1145), SITE(43728)), z_36402}; call(G.line4_3621, undefined, t70687, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70691 = ({ const Value t70690 = get(E2_36100, NM(188), SITE(43729)); !truthy(t70690) ? t70690 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43730)), 0.0), 1)); }); !truthy(t70691) ? t70691 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43731)), 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70692 = t_36403; Jmax(num(t70692), num(element(get(E2_36100, NM(188), SITE(43732)), 2.0))); })));
}
if (truthy(({ const Value t70694 = ({ const Value t70693 = bay4_36348; !truthy(t70693) ? t70693 : Value(less(z_36402, element(bay4_36348, 0.0), 1)); }); !truthy(t70694) ? t70694 : Value(less(z_36402, element(bay4_36348, 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70695 = t_36403; Jmin(num(t70695), num(get(get(E2_36100, NM(1794), SITE(43733)), NM(13), SITE(43734)))); })));
}
return listed({t_36403, b_36404});
}
// bubble2 146585
Value f4795(Value x_38496, Value text2_38497, Value a2_38498, double top2_38499, Value w_38500, double alpha_38501, Value wide4_38502) { Globals& G = *now_; if (missing(alpha_38501)) alpha_38501 = 1.0; if (missing(wide4_38502)) wide4_38502 = Value(128.0); 
if (!(alpha_38501 > 0.01)) {
return undefined;
}
(void)({ const Value t74433 = ({ const Value t74432[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74432, uint32_t(2)); }); set(x_38496, NM(24), t74433, SITE(45799)); t74433; });
Value words2_38503 = ({ const Value t74434 = text2_38497; ({ const Value t74435[] = {TX(197)}; invoke(t74434, NM(20), SITE(45800), t74435, uint32_t(1)); }); }); Value L3_38504 = listed({TX(2)});
for (Walk t74436(words2_38503); t74436.next();) { Value q2_38510 = t74436.now();
{
Value s2_38511 = (truthy(({ const Value t74439 = L3_38504; ({ const Value t74440[] = {Value((-1.0))}; invoke(t74439, NM(53), SITE(45802), t74440, uint32_t(1)); }); })) ? add(add(({ const Value t74437 = L3_38504; ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(45801), t74438, uint32_t(1)); }); }), TX(197)), q2_38510) : q2_38510);
if (truthy(({ const bool t74445 = less(get(({ const Value t74441 = x_38496; ({ const Value t74442[] = {s2_38511}; invoke(t74441, NM(26), SITE(45803), t74442, uint32_t(1)); }); }), NM(27), SITE(45804)), wide4_38502, 1); !t74445 ? Value(t74445) : ({ const Value t74443 = L3_38504; ({ const Value t74444[] = {Value((-1.0))}; invoke(t74443, NM(53), SITE(45805), t74444, uint32_t(1)); }); }); }))) {
(void)({ const Value t74446 = L3_38504; ({ const Value t74447[] = {q2_38510}; invoke(t74446, NM(2), SITE(45806), t74447, uint32_t(1)); }); });
} else {
(void)({ const Value t74448 = s2_38511; put(L3_38504, Value((num(lengthOf(L3_38504, SITE(45807))) - 1.0)), t74448); t74448; });
}
}
}
double W8_38505 = num(add(({ const Value t74449 = global(NM(14), SITE(45808)); ({ Arr* t74450 = array(1); spread(t74450, ({ const Value t74451 = L3_38504; ({ const Value t74452[] = {Value(function(w4796, "", 1, {x_38496}, 2))}; invoke(t74451, NM(16), SITE(45809), t74452, uint32_t(1)); }); })); const Value t74450r = invoke(t74449, NM(288), SITE(45810), t74450->a, uint32_t(t74450->n)); keep(t74450); t74450r; }); }), Value(14.0))); double H6_38506 = ((num(lengthOf(L3_38504, SITE(45811))) * 14.0) + 8.0); Value l_38507 = ({ const Value t74453[] = {Value((num(a2_38498) - (W8_38505 * 0.5))), Value(4.0), Value(((num(w_38500) - W8_38505) - 4.0))}; call(G.clamp22_4466, undefined, t74453, uint32_t(3)); }); double y_38508 = Jmax(3.0, ((top2_38499 - H6_38506) - 7.0)); Value p_38509 = ({ const Value t74454[] = {a2_38498, add(l_38507, Value(10.0)), Value((num(add(l_38507, Value(W8_38505))) - 10.0))}; call(G.clamp22_4466, undefined, t74454, uint32_t(3)); });
(void)({ const Value t74455 = x_38496; invoke(t74455, NM(31), SITE(45812), nullptr, uint32_t(0)); });
(void)({ const double t74456 = alpha_38501; set(x_38496, NM(45), Value(t74456), SITE(45813)); t74456; });
(void)({ const Value t74457 = TX(2721); set(x_38496, NM(25), t74457, SITE(45814)); t74457; });
(void)({ const Value t74458 = G.INK7_4469; set(x_38496, NM(158), t74458, SITE(45815)); t74458; });
(void)({ const double t74459 = 1.2; set(x_38496, NM(162), Value(t74459), SITE(45816)); t74459; });
(void)({ const Value t74460 = x_38496; invoke(t74460, NM(159), SITE(45817), nullptr, uint32_t(0)); });
(void)({ const Value t74461 = x_38496; ({ const Value t74462[] = {l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506), Value(6.0)}; invoke(t74461, NM(1508), SITE(45818), t74462, uint32_t(5)); }); });
(void)({ const Value t74463 = x_38496; invoke(t74463, NM(163), SITE(45819), nullptr, uint32_t(0)); });
(void)({ const Value t74464 = x_38496; invoke(t74464, NM(161), SITE(45820), nullptr, uint32_t(0)); });
(void)({ const Value t74465 = x_38496; invoke(t74465, NM(159), SITE(45821), nullptr, uint32_t(0)); });
(void)({ const Value t74466 = x_38496; ({ const Value t74467[] = {Value((num(p_38509) - 5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74466, NM(166), SITE(45822), t74467, uint32_t(2)); }); });
(void)({ const Value t74468 = x_38496; ({ const Value t74469[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74468, NM(165), SITE(45823), t74469, uint32_t(2)); }); });
(void)({ const Value t74470 = x_38496; ({ const Value t74471[] = {add(p_38509, Value(5.0)), Value(((y_38508 + H6_38506) - 0.6))}; invoke(t74470, NM(165), SITE(45824), t74471, uint32_t(2)); }); });
(void)({ const Value t74472 = x_38496; invoke(t74472, NM(161), SITE(45825), nullptr, uint32_t(0)); });
(void)({ const Value t74473 = x_38496; invoke(t74473, NM(159), SITE(45826), nullptr, uint32_t(0)); });
(void)({ const Value t74474 = x_38496; ({ const Value t74475[] = {Value((num(p_38509) - 5.0)), Value((y_38508 + H6_38506))}; invoke(t74474, NM(166), SITE(45827), t74475, uint32_t(2)); }); });
(void)({ const Value t74476 = x_38496; ({ const Value t74477[] = {p_38509, Value(((y_38508 + H6_38506) + 6.0))}; invoke(t74476, NM(165), SITE(45828), t74477, uint32_t(2)); }); });
(void)({ const Value t74478 = x_38496; ({ const Value t74479[] = {add(p_38509, Value(5.0)), Value((y_38508 + H6_38506))}; invoke(t74478, NM(165), SITE(45829), t74479, uint32_t(2)); }); });
(void)({ const Value t74480 = x_38496; invoke(t74480, NM(163), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t74481 = TX(2722); set(x_38496, NM(25), t74481, SITE(45831)); t74481; });
(void)({ const Value t74482 = TX(11); set(x_38496, NM(28), t74482, SITE(45832)); t74482; });
(void)({ const Value t74483 = L3_38504; ({ const Value t74484[] = {Value(function(w4797, "", 2, {x_38496, l_38507, Value(W8_38505), Value(y_38508)}, 2))}; invoke(t74483, NM(21), SITE(45833), t74484, uint32_t(1)); }); });
(void)({ const Value t74485 = x_38496; invoke(t74485, NM(38), SITE(45834), nullptr, uint32_t(0)); });
(void)({ const Value t74486 = TX(12); set(x_38496, NM(28), t74486, SITE(45835)); t74486; });
return listed({l_38507, Value(y_38508), Value(W8_38505), Value(H6_38506)});
}
// function 151444
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38741 = c[0]; 
return ({ const bool t74872 = ({ Value t74871 = get(element(G.KITS_92, k2_38741), NM(6), SITE(46296)); equal(t74871, get(c2_38734, NM(110), SITE(46297))); }); !t74872 ? Value(t74872) : element(f4861(s2_38733), k2_38741); });
}
// function 151473
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38765 = c.fn->held_()[1]; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38768 = c.fn->held_()[3]; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38770 = c.fn->held_()[5];  Value e_38775 = c[0]; 
return ({ const Value t74978[] = {(truthy(({ Value t74983; t74983 = ({ const Value t74984 = get(e_38775, NM(1095), SITE(46392)); if (t74984.none()) goto L74982; get(t74984, NM(270), SITE(46393)); }); L74982: t74983; })) ? TX(2852) : (truthy(({ Value t74980; t74980 = lengthOf(({ const Value t74981 = get(e_38775, NM(1095), SITE(46389)); if (t74981.none()) goto L74979; get(t74981, NM(860), SITE(46390)); }), SITE(46391)); L74979: t74980; })) ? TX(2853) : TX(2854))), listed({TX(2855), get(c2_38765, NM(49), SITE(46394)), get(e_38775, NM(49), SITE(46395))}), made(SHAPE(709), {Value((truthy(({ Value t74986; t74986 = ({ const Value t74987 = get(e_38775, NM(1095), SITE(46396)); if (t74987.none()) goto L74985; get(t74987, NM(270), SITE(46397)); }); L74985: t74986; })) ? G.GASKETS_4571 : 0.0)), Value((truthy(({ Value t74989; t74989 = ({ const Value t74990 = get(e_38775, NM(1095), SITE(46398)); if (t74990.none()) goto L74988; get(t74990, NM(270), SITE(46399)); }); L74988: t74989; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74991[] = {get(q2_38768, NM(140), SITE(46400))}; call(cap4_38595->v, undefined, t74991, uint32_t(1)); }), TX(2680), (truthy(get(e_38775, NM(403), SITE(46402))) ? TX(2856) : ({ const Value t74992[] = {get(e_38775, NM(1917), SITE(46401))}; call(cond2_38586->v, undefined, t74992, uint32_t(1)); })), TX(2801)}), ({ const Value t74993 = off3_38770; truthy(t74993) ? t74993 : (truthy(get(c2_38765, NM(1961), SITE(46403))) ? TX(2857) : TX(2)); })})}; call(ch2_38584->v, undefined, t74978, uint32_t(3)); });
}
// function 151474
Value w4847(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value q2_38768 = c.fn->held_()[4]; const Value s2_38764 = c.fn->held_()[5]; const Value off3_38770 = c.fn->held_()[6];  Value d_38777 = c[0]; 
return ({ const Value t74995[] = {glue({TX(2859), ({ const Value t74996[] = {get(d_38777, NM(110), SITE(46412))}; call(ours3_38588->v, undefined, t74996, uint32_t(1)); })}), listed({TX(1110), get(c2_38765, NM(49), SITE(46413)), k_38766, add(TX(2860), get(d_38777, NM(49), SITE(46414)))}), made(SHAPE(714), {Value(1.0), ({ const Value t75000 = ({ Value t74998; t74998 = ({ const Value t74999 = get(get(q2_38768, NM(100), SITE(46415)), NM(94), SITE(46416)); if (t74999.none()) goto L74997; get(t74999, NM(476), SITE(46417)); }); L74997: t74998; }); truthy(t75000) ? t75000 : TX(2); }), (!truthy(get(get(q2_38768, NM(100), SITE(46419)), NM(94), SITE(46420))) ? TX(2861) : (less(lengthOf(f4854(s2_38764), SITE(46418)), Value(1.0), 1) ? TX(2858) : off3_38770))})}; call(ch2_38584->v, undefined, t74995, uint32_t(3)); });
}
// function 151310
Value w4906(const Call& c) { (void)c;   const Value c2_38936 = c.fn->held_()[0];  Value x_38938 = c[0]; 
return Value(!truthy(({ const Value t75452 = get(get(c2_38936, NM(449), SITE(46842)), NM(860), SITE(46843)); ({ const Value t75453[] = {get(x_38938, NM(49), SITE(46844))}; invoke(t75452, NM(277), SITE(46845), t75453, uint32_t(1)); }); })));
}
// ev 151435
Value f4916(Value n3_38952) { 
return glue({n3_38952, TX(2948), (less(n3_38952, Value(1.0), 1) ? TX(494) : TX(2))});
}
// settleIn 154926
Value f5125(Value s2_39672, Value res_39673) { Globals& G = *now_; 
Value e_39674 = get(s2_39672, NM(2035), SITE(48980));
(void)({ const Value t77720[] = {({ const Value t77721 = e_39674; !truthy(t77721) ? t77721 : Value(equal(get(e_39674, NM(1756), SITE(48981)), TX(512))); }), TX(3337)}; call(G.need2_4791, undefined, t77720, uint32_t(2)); });
(void)({ const Value t77722 = Value(array()); set(s2_39672, NM(2047), t77722, SITE(48982)); t77722; });
(void)({ const Value t77723 = null; set(e_39674, NM(1982), t77723, SITE(48983)); t77723; });
Value car3_39675 = ({ const Value t77724[] = {s2_39672}; call(G.carOf_4815, undefined, t77724, uint32_t(1)); }); Value start3_39676 = f5114(s2_39672, car3_39675); Value notes_39677 = ({ const Value t77725 = Value(array()); set(e_39674, NM(1727), t77725, SITE(48984)); t77725; }); Value me_39678 = made(SHAPE(759), {Value(({ const double t77726 = num(get(res_39673, NM(1471), SITE(48985))); truthy(t77726) ? t77726 : 0.0; })), (looseEqual(get(res_39673, NM(2052), SITE(48987)), null) ? null : Value(num(get(res_39673, NM(2052), SITE(48986))))), get(e_39674, NM(2054), SITE(48988))});
(void)({ const double t77727 = 0.0; set(e_39674, NM(1271), Value(t77727), SITE(48989)); t77727; });
(void)({ const Value t77728 = get(e_39674, NM(1913), SITE(48990)); ({ const Value t77729[] = {({ Obj* t77730 = object(3); copyInto(t77730, me_39678); t77730->put(NM(1862), ({ const Value t77731 = get(res_39673, NM(1862), SITE(48991)); !t77731.none() ? t77731 : null; })); t77730->put(NM(1019), get(e_39674, NM(1019), SITE(48992))); Value{t77730}; })}; invoke(t77728, NM(2), SITE(48993), t77729, uint32_t(1)); }); });
({ const Value t77732 = get(s2_39672, NM(1913), SITE(48994)); const Value t77734 = get(t77732, NM(1450), SITE(48995)); const double t77735 = (num(t77734) + 1.0); set(t77732, NM(1450), Value(t77735), SITE(48996)); t77735; });
({ const Value t77736 = car3_39675; const Value t77738 = get(t77736, NM(1450), SITE(48997)); const double t77739 = (num(t77738) + 1.0); set(t77736, NM(1450), Value(t77739), SITE(48998)); t77739; });
(void)({ const Value t77740[] = {car3_39675, Value(0.005)}; call(G.learn_4737, undefined, t77740, uint32_t(2)); });
if (truthy(get(car3_39675, NM(1933), SITE(48999)))) {
({ const Value t77741 = car3_39675; const Value t77743 = get(t77741, NM(1933), SITE(49000)); const double t77744 = (num(t77743) + 1.0); set(t77741, NM(1933), Value(t77744), SITE(49001)); t77744; });
}
bool race_39679 = equal(get(e_39674, NM(1019), SITE(49002)), TX(3025));
if (race_39679) {
(void)({ const bool t77745 = (!equal(get(e_39674, NM(1919), SITE(49003)), Value(false)) && equal(get(res_39673, NM(82), SITE(49004)), Value(2.0))); set(e_39674, NM(1919), Value(t77745), SITE(49005)); t77745; });
}
Value hurt_39680 = f5126(s2_39672, e_39674, car3_39675, res_39673, start3_39676, notes_39677);
if (!looseEqual(get(me_39678, NM(2052), SITE(49006)), null)) {
{
(void)({ const Value t77746 = get(car3_39675, NM(1913), SITE(49007)); ({ const Value t77747[] = {({ Obj* t77748 = object(7); t77748->put(NM(217), get(e_39674, NM(1337), SITE(49008))); t77748->put(NM(2052), ({ const Value t77749[] = {get(me_39678, NM(2052), SITE(49009))}; call(G.r3_4602, undefined, t77749, uint32_t(1)); })); t77748->put(NM(1471), ({ const Value t77750[] = {get(me_39678, NM(1471), SITE(49010))}; call(G.r3_4602, undefined, t77750, uint32_t(1)); })); t77748->put(NM(4), ({ const Value t77751[] = {s2_39672}; call(G.stamp2_4718, undefined, t77751, uint32_t(1)); })); t77748->put(NM(115), Value((truthy(get(hurt_39680, NM(904), SITE(49011))) ? 1.0 : 0.0))); t77748->put(NM(77), get(start3_39676, NM(193), SITE(49012))); copyInto(t77748, (truthy(({ const Value t77753[] = {e_39674}; call(G.groundOf_4705, undefined, t77753, uint32_t(1)); })) ? made(SHAPE(807), {({ const Value t77752[] = {e_39674}; call(G.groundOf_4705, undefined, t77752, uint32_t(1)); })}) : Value(object()))); Value{t77748}; })}; invoke(t77746, NM(2), SITE(49013), t77747, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39675, NM(1913), SITE(49014)), SITE(49015)), Value(14.0), 1)) {
(void)({ const Value t77754 = get(car3_39675, NM(1913), SITE(49016)); invoke(t77754, NM(242), SITE(49017), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77757 = (((!truthy(get(e_39674, NM(2103), SITE(49018))) && equal(get(e_39674, NM(1337), SITE(49019)), Value(2.0))) && !truthy(get(e_39674, NM(910), SITE(49020)))) && !truthy(({ const Value t77755[] = {e_39674}; call(G.groundOf_4705, undefined, t77755, uint32_t(1)); }))); !t77757 ? Value(t77757) : ({ const Value t77756[] = {e_39674}; call(G.atHome_4708, undefined, t77756, uint32_t(1)); }); }))) {
(void)({ Value t77762 = get(s2_39672, NM(329), SITE(49024)); Value t77763 = get(car3_39675, NM(110), SITE(49025)); ({ const double t77761 = ({ Value t77760 = ({ const Value t77759 = ({ Value t77758 = get(s2_39672, NM(329), SITE(49021)); element(t77758, get(car3_39675, NM(110), SITE(49022))); }); !t77759.none() ? t77759 : Value(99.0); }); Jmin(num(t77760), num(get(me_39678, NM(2052), SITE(49023)))); }); put(t77762, t77763, Value(t77761)); t77761; }); });
}
if (equal(get(e_39674, NM(1337), SITE(49026)), Value(2.0))) {
{
Value at14_39684 = (truthy(({ const Value t77766[] = {e_39674}; call(G.atHome_4708, undefined, t77766, uint32_t(1)); })) ? get(get(s2_39672, NM(1913), SITE(49027)), NM(2007), SITE(49028)) : (!truthy(get(e_39674, NM(364), SITE(49032))) ? ({ const Value t77765 = get(s2_39672, NM(1913), SITE(49031)); Value t77764 = get(t77765, NM(337), SITE(49029)); if (!truthy(t77764)) { t77764 = Value(object()); set(t77765, NM(337), t77764, SITE(49030)); } t77764; }) : null)); Value b_39685 = ({ Value t77768; t77768 = ({ const Value t77769 = at14_39684; if (t77769.none()) goto L77767; element(t77769, get(car3_39675, NM(110), SITE(49033))); }); L77767: t77768; });
if (truthy(({ const Value t77770 = at14_39684; !truthy(t77770) ? t77770 : Value((!truthy(b_39685) || less(get(me_39678, NM(2052), SITE(49034)), b_39685, 0))); }))) {
(void)({ Value t77773 = get(car3_39675, NM(110), SITE(49036)); ({ const Value t77772 = ({ const Value t77771[] = {get(me_39678, NM(2052), SITE(49035))}; call(G.r3_4602, undefined, t77771, uint32_t(1)); }); put(at14_39684, t77773, t77772); t77772; }); });
}
(void)f5060(s2_39672, TX(3177), made(SHAPE(808), {get(car3_39675, NM(110), SITE(49037)), get(me_39678, NM(2052), SITE(49038))}));
}
}
}
}
if (truthy(({ const bool t77774 = less(get(e_39674, NM(1337), SITE(49039)), Value(0.0), 1); t77774 ? Value(t77774) : get(e_39674, NM(1324), SITE(49040)); }))) {
{
for (Walk t77775(get(car3_39675, NM(1912), SITE(49041))); t77775.next();) { Value x_39686 = t77775.now();
if (truthy(({ const Value t77785 = ({ const Value t77783 = ({ const bool t77781 = !truthy(get(x_39686, NM(1896), SITE(49042))); !t77781 ? Value(t77781) : ({ const bool t77780 = less(({ const Value t77776 = get(x_39686, NM(236), SITE(49043)); !t77776.none() ? t77776 : Value(1.0); }), Value(0.6), 3); t77780 ? Value(t77780) : ({ const bool t77779 = less(({ const Value t77777 = get(car3_39675, NM(1973), SITE(49044)); truthy(t77777) ? t77777 : Value(0.0); }), Value(20.0), 3); !t77779 ? Value(t77779) : ({ const Value t77778[] = {car3_39675, x_39686}; call(G.plain10_4746, undefined, t77778, uint32_t(2)); }); }); }); }); !truthy(t77783) ? t77783 : Value(equal(get(({ Value t77782 = G.FAULTS_4637; element(t77782, get(x_39686, NM(181), SITE(49045))); }), NM(1714), SITE(49046)), TX(2201))); }); !truthy(t77785) ? t77785 : ({ const Value t77784[] = {s2_39672, Value(0.5)}; call(G.hit_4611, undefined, t77784, uint32_t(2)); }); }))) {
{
(void)({ const bool t77786 = true; set(x_39686, NM(1896), Value(t77786), SITE(49047)); t77786; });
if (!truthy(get(hurt_39680, NM(2131), SITE(49048)))) {
(void)({ const Value t77787 = notes_39677; ({ const Value t77788[] = {get(({ const Value t77789[] = {get(x_39686, NM(181), SITE(49049)), get(car3_39675, NM(110), SITE(49050))}; call(G.faultOf_4647, undefined, t77789, uint32_t(2)); }), NM(128), SITE(49051))}; invoke(t77787, NM(2), SITE(49052), t77788, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39674, NM(910), SITE(49053)))) {
(void)f5002(s2_39672, car3_39675, 1.0);
}
if (equal(get(e_39674, NM(56), SITE(49054)), TX(3228))) {
(void)({ Value t77792 = get(s2_39672, NM(1926), SITE(49055)); ({ const Value t77791 = ({ const Value t77790[] = {s2_39672}; call(G.stamp2_4718, undefined, t77790, uint32_t(1)); }); set(t77792, NM(1125), t77791, SITE(49056)); t77791; }); });
}
Value dead2_39681 = get(hurt_39680, NM(2132), SITE(49057));
if (equal(get(e_39674, NM(1019), SITE(49058)), TX(3338))) {
{
({ const Value t77793 = e_39674; const Value t77795 = get(t77793, NM(2091), SITE(49059)); const double t77796 = (num(t77795) - 1.0); set(t77793, NM(2091), Value(t77796), SITE(49060)); t77796; });
(void)({ const Value t77797 = TX(3316); set(e_39674, NM(1756), t77797, SITE(49061)); t77797; });
(void)({ const Value t77801 = (looseEqual(get(me_39678, NM(2052), SITE(49067)), null) ? TX(3339) : glue({({ const Value t77798[] = {get(me_39678, NM(2052), SITE(49062)), Value(3.0)}; call(G.sec5_4606, undefined, t77798, uint32_t(2)); }), (truthy(get(res_39673, NM(1862), SITE(49063))) ? TX(2) : TX(2)), TX(3340), (less(get(me_39678, NM(1471), SITE(49066)), Value(0.0), 0) ? add(TX(3341), ({ const Value t77799[] = {Value((-num(get(me_39678, NM(1471), SITE(49064))))), Value(3.0)}; call(G.sec5_4606, undefined, t77799, uint32_t(2)); })) : ({ const Value t77800[] = {get(me_39678, NM(1471), SITE(49065)), Value(3.0)}; call(G.sec5_4606, undefined, t77800, uint32_t(2)); })), TX(2801)})); set(e_39674, NM(2133), t77801, SITE(49068)); t77801; });
if (truthy(({ const Value t77802 = get(e_39674, NM(2053), SITE(49069)); !truthy(t77802) ? t77802 : Value(!looseEqual(get(me_39678, NM(2052), SITE(49070)), null)); }))) {
(void)({ const Value t77806 = ({ const Value t77803[] = {e_39674, ({ const Value t77804[] = {car3_39675, get(e_39674, NM(1337), SITE(49071)), ({ const Value t77805[] = {e_39674}; call(G.groundOf_4705, undefined, t77805, uint32_t(1)); })}; call(G.expected_4712, undefined, t77804, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t77803, uint32_t(2)); }); set(e_39674, NM(2054), t77806, SITE(49072)); t77806; });
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77807 = get(e_39674, NM(2039), SITE(49073)); ({ const Value t77808[] = {dead2_39681}; invoke(t77807, NM(2), SITE(49074), t77808, uint32_t(1)); }); });
(void)({ const Value t77809 = TX(3342); set(e_39674, NM(1756), t77809, SITE(49075)); t77809; });
(void)({ const bool t77810 = false; set(e_39674, NM(2134), Value(t77810), SITE(49076)); t77810; });
(void)({ const bool t77811 = true; set(e_39674, NM(1931), Value(t77811), SITE(49077)); t77811; });
}
} else {
if ((equal(get(e_39674, NM(56), SITE(49078)), TX(3228)) && less(get(e_39674, NM(2091), SITE(49079)), Value(0.0), 2))) {
(void)f5136(s2_39672);
}
}
return undefined;
}
}
if (equal(get(e_39674, NM(56), SITE(49080)), TX(3226))) {
{
(void)f5135(s2_39672, e_39674, car3_39675, me_39678, dead2_39681);
return undefined;
}
}
Value o_39682 = ({ const Value t77812[] = {me_39678, get(e_39674, NM(1983), SITE(49081)), made(SHAPE(809), {get(e_39674, NM(2053), SITE(49082)), get(e_39674, NM(926), SITE(49083)), get(e_39674, NM(857), SITE(49084))})}; call(G.decide_6773, undefined, t77812, uint32_t(3)); });
if (truthy(({ const Value t77814 = ({ const Value t77813 = get(e_39674, NM(756), SITE(49085)); !truthy(t77813) ? t77813 : Value(equal(get(e_39674, NM(2100), SITE(49086)), TX(3322))); }); !truthy(t77814) ? t77814 : get(o_39682, NM(269), SITE(49087)); }))) {
{
(void)({ const bool t77815 = true; set(e_39674, NM(2135), Value(t77815), SITE(49088)); t77815; });
}
}
({ const Value t77816 = get(s2_39672, NM(1913), SITE(49089)); const Value t77818 = get(t77816, NM(962), SITE(49090)); const double t77819 = (num(t77818) + 1.0); set(t77816, NM(962), Value(t77819), SITE(49091)); t77819; });
if (less(get(me_39678, NM(1471), SITE(49092)), Value(0.0), 0)) {
({ const Value t77820 = get(s2_39672, NM(1913), SITE(49093)); const Value t77822 = get(t77820, NM(2040), SITE(49094)); const double t77823 = (num(t77822) + 1.0); set(t77820, NM(2040), Value(t77823), SITE(49095)); t77823; });
}
if ((!truthy(get(o_39682, NM(269), SITE(49096))) && (equal(get(o_39682, NM(2055), SITE(49097)), TX(3039)) || equal(get(o_39682, NM(2055), SITE(49098)), TX(3038))))) {
({ const Value t77824 = get(s2_39672, NM(1913), SITE(49099)); const Value t77826 = get(t77824, NM(2041), SITE(49100)); const double t77827 = (num(t77826) + 1.0); set(t77824, NM(2041), Value(t77827), SITE(49101)); t77827; });
}
(void)f5060(s2_39672, ((less(get(me_39678, NM(1471), SITE(49102)), Value(0.0), 0) || (!truthy(get(o_39682, NM(269), SITE(49103))) && equal(get(o_39682, NM(2055), SITE(49104)), TX(3039)))) ? TX(3178) : TX(3173)), undefined);
if (equal(get(e_39674, NM(56), SITE(49105)), TX(528))) {
{
(void)({ Value t77829 = get(s2_39672, NM(1926), SITE(49107)); ({ const Value t77828 = get(e_39674, NM(2058), SITE(49106)); set(t77829, NM(2121), t77828, SITE(49108)); t77828; }); });
(void)({ Value t77837 = get(s2_39672, NM(1926), SITE(49115)); ({ const double t77836 = ({ Value t77835 = ({ const Value t77830 = get(get(s2_39672, NM(1926), SITE(49109)), NM(2122), SITE(49110)); !t77830.none() ? t77830 : Value(0.0); }); Jmax(num(t77835), num(({ const Value t77833 = ({ const Value t77831 = global(NM(50), SITE(49111)); ({ const Value t77832[] = {G.CLASSES_4651}; invoke(t77831, NM(442), SITE(49112), t77832, uint32_t(1)); }); }); ({ const Value t77834[] = {get(e_39674, NM(2058), SITE(49113))}; invoke(t77833, NM(357), SITE(49114), t77834, uint32_t(1)); }); }))); }); set(t77837, NM(2122), Value(t77836), SITE(49116)); t77836; }); });
}
}
if (truthy(({ const Value t77838[] = {get(e_39674, NM(2100), SITE(49117))}; call(G.isRival_4722, undefined, t77838, uint32_t(1)); }))) {
(void)({ Value t77839 = get(e_39674, NM(2100), SITE(49118)); f5132(s2_39672, t77839, get(o_39682, NM(269), SITE(49119)), car3_39675, e_39674); });
}
(void)({ const Value t77840 = o_39682; set(e_39674, NM(1201), t77840, SITE(49120)); t77840; });
(void)({ const Value t77841 = get(e_39674, NM(15), SITE(49121)); set(e_39674, NM(2136), t77841, SITE(49122)); t77841; });
(void)({ const Value t77842 = f5133(s2_39672, e_39674, me_39678, o_39682); set(e_39674, NM(2133), t77842, SITE(49123)); t77842; });
(void)({ const Value t77848 = (truthy(({ const Value t77847 = ({ const Value t77846[] = {get(e_39674, NM(2100), SITE(49129))}; call(G.isRival_4722, undefined, t77846, uint32_t(1)); }); !truthy(t77847) ? t77847 : Value(!truthy(get(e_39674, NM(2108), SITE(49130)))); })) ? ({ const Value t77843 = G.TALE_4871; ({ const Value t77844[] = {s2_39672, get(e_39674, NM(2100), SITE(49124)), (truthy(get(o_39682, NM(269), SITE(49125))) ? TX(2100) : TX(3343)), ({ Value t77845 = get(s2_39672, NM(1951), SITE(49126)); element(t77845, get(e_39674, NM(2100), SITE(49127))); })}; invoke(t77843, NM(207), SITE(49128), t77844, uint32_t(4)); }); }) : TX(2)); set(e_39674, NM(2114), t77848, SITE(49131)); t77848; });
if (truthy(get(o_39682, NM(269), SITE(49132)))) {
{
({ const Value t77849 = get(s2_39672, NM(1913), SITE(49133)); const Value t77851 = get(t77849, NM(2008), SITE(49134)); const double t77852 = (num(t77851) + 1.0); set(t77849, NM(2008), Value(t77852), SITE(49135)); t77852; });
({ const Value t77853 = e_39674; const Value t77855 = get(t77853, NM(2008), SITE(49136)); const double t77856 = (num(t77855) + 1.0); set(t77853, NM(2008), Value(t77856), SITE(49137)); t77856; });
(void)({ const Value t77857 = get(e_39674, NM(820), SITE(49138)); ({ const Value t77858[] = {get(e_39674, NM(2100), SITE(49139))}; invoke(t77857, NM(2), SITE(49140), t77858, uint32_t(1)); }); });
(void)f5060(s2_39672, TX(3175), undefined);
if (truthy(({ const Value t77859[] = {get(e_39674, NM(2100), SITE(49141))}; call(G.isRival_4722, undefined, t77859, uint32_t(1)); }))) {
(void)f5060(s2_39672, TX(3176), made(SHAPE(810), {get(e_39674, NM(2100), SITE(49142))}));
}
(void)({ const Value t77860[] = {s2_39672, Value((less(get(s2_39672, NM(64), SITE(49143)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4685, undefined, t77860, uint32_t(2)); });
if (equal(get(e_39674, NM(56), SITE(49144)), TX(528))) {
(void)({ const Value t77861[] = {s2_39672, e_39674, TX(2880), Value(10.0)}; call(G.gain_4828, undefined, t77861, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77862 = get(o_39682, NM(2055), SITE(49145)); set(e_39674, NM(1714), t77862, SITE(49146)); t77862; });
if (equal(get(e_39674, NM(56), SITE(49147)), TX(528))) {
(void)({ const Value t77863[] = {s2_39672, e_39674, get(e_39674, NM(2100), SITE(49148)), Value(10.0)}; call(G.gain_4828, undefined, t77863, uint32_t(4)); });
}
}
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77864 = get(e_39674, NM(2039), SITE(49149)); ({ const Value t77865[] = {dead2_39681}; invoke(t77864, NM(2), SITE(49150), t77865, uint32_t(1)); }); });
(void)({ const bool t77866 = true; set(e_39674, NM(1931), Value(t77866), SITE(49151)); t77866; });
}
}
bool last4_39683 = ({ Value t77867 = get(e_39674, NM(15), SITE(49152)); less(t77867, get(e_39674, NM(962), SITE(49153)), 3); });
if (truthy(({ const Value t77869 = ({ const Value t77868 = get(o_39682, NM(269), SITE(49154)); !truthy(t77868) ? t77868 : Value(!last4_39683); }); !truthy(t77869) ? t77869 : Value(!truthy(dead2_39681)); }))) {
{
(void)({ const Value t77870 = TX(3333); set(e_39674, NM(1756), t77870, SITE(49155)); t77870; });
return undefined;
}
}
if (truthy(({ const Value t77871 = get(o_39682, NM(269), SITE(49156)); !truthy(t77871) ? t77871 : Value(last4_39683); }))) {
{
(void)({ const bool t77872 = true; set(e_39674, NM(2123), Value(t77872), SITE(49157)); t77872; });
(void)({ const Value t77873 = TX(3344); set(e_39674, NM(1756), t77873, SITE(49158)); t77873; });
}
} else {
if (truthy(get(o_39682, NM(269), SITE(49159)))) {
{
(void)({ const Value t77874 = TX(3344); set(e_39674, NM(1756), t77874, SITE(49160)); t77874; });
(void)({ const Value t77875 = get(e_39674, NM(2039), SITE(49161)); ({ const Value t77876[] = {TX(3345)}; invoke(t77875, NM(2), SITE(49162), t77876, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77877 = TX(3342); set(e_39674, NM(1756), t77877, SITE(49163)); t77877; });
(void)({ const bool t77879 = ((((!!truthy(get(e_39674, NM(2092), SITE(49164))) && equal(get(e_39674, NM(15), SITE(49165)), Value(1.0))) && !truthy(get(e_39674, NM(2120), SITE(49166)))) && !truthy(dead2_39681)) && ({ Value t77878 = get(s2_39672, NM(885), SITE(49167)); less(t77878, get(e_39674, NM(2092), SITE(49168)), 3); })); set(e_39674, NM(2134), Value(t77879), SITE(49169)); t77879; });
if (last4_39683) {
(void)({ const bool t77880 = true; set(e_39674, NM(2137), Value(t77880), SITE(49170)); t77880; });
}
}
}
}
if ((equal(get(e_39674, NM(1756), SITE(49171)), TX(3344)) || !truthy(get(e_39674, NM(2134), SITE(49172))))) {
(void)({ const bool t77881 = false; set(e_39674, NM(2134), Value(t77881), SITE(49173)); t77881; });
}
return undefined;
}
// myPart 155088
Value f5128(Value s2_39710, Value car3_39711, Value cost_39712) { Globals& G = *now_; 
Value v_39713 = ({ const Value t77968[] = {({ const Value t77969[] = {cost_39712, Value(0.0), Value(Jmax(0.0, ({ Value t77971 = get(car3_39711, NM(2028), SITE(49268)); (num(t77971) - num(({ const Value t77970 = get(car3_39711, NM(2142), SITE(49269)); truthy(t77970) ? t77970 : Value(0.0); }))); })))}; call(G.clamp29_4600, undefined, t77969, uint32_t(3)); })}; call(G.round52_4605, undefined, t77968, uint32_t(1)); });
(void)({ const Value t77973 = add(({ const Value t77972 = get(car3_39711, NM(2142), SITE(49270)); truthy(t77972) ? t77972 : Value(0.0); }), v_39713); set(car3_39711, NM(2142), t77973, SITE(49271)); t77973; });
if (truthy(v_39713)) {
(void)f4981(s2_39710, Value((-num(v_39713))), TX(3113));
}
return v_39713;
}
// function 155613
Value w5193(const Call& c) { (void)c;     Value r_39925 = c[0]; 
return Value(!truthy(get(r_39925, NM(854), SITE(50271))));
}
// function 156698
Value w5271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40199 = c[0]; 
(void)({ const Value t79648[] = {p2_40199, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3838), (truthy(get(s2_40132, NM(2176), SITE(50709))) ? TX(3853) : TX(3854))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3855), (truthy(get(s2_40132, NM(2176), SITE(50710))) ? TX(3854) : TX(3853))})})}; call(G.tins_1543, undefined, t79648, uint32_t(2)); });
return undefined;
}
// function 157158
Value w5300(const Call& c) { (void)c;     Value q2_40286 = c[0]; 
return Value((num(element(({ const Value t79844 = q2_40286; ({ const Value t79845[] = {TX(1)}; invoke(t79844, NM(20), SITE(50843), t79845, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// still8 157875
Value f5362(Value x_40529, Value V3_40530, Value P14_40531, Value s2_40532) { Globals& G = *now_; 
const Value t80273 = V3_40530; needObject(t80273); Value k_40533 = get(t80273, NM(135), SITE(51118)); Value X_40534 = get(t80273, NM(83), SITE(51119)); Value g_40535 = get(t80273, NM(8), SITE(51120)); Value w_40536 = get(t80273, NM(4), SITE(51121)); Value h4_40537 = get(t80273, NM(182), SITE(51122)); Value B12_40538 = get(V3_40530, NM(88), SITE(51123)); Value p_40539 = ({ const Value t80274[] = {x_40529, k_40533}; construct(G.Pen2_1496, t80274, uint32_t(2)); }); Value R3_40540 = ({ const Value t80275[] = {Value(29.0)}; call(G.rng3_4961, undefined, t80275, uint32_t(1)); }); double top2_40541 = (num(B12_40538) - (G.HIGH6_4954 * num(k_40533))); double y02_40542 = Jmax(0.0, top2_40541);
Value G16_40543 = undefined;
{ double a2_40548 = ((-0.2) * num(k_40533));
for (; less(Value(a2_40548), w_40536, 0); ) {
{
double b_40549 = ((0.11 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_40533)); Value u_40550 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80277 = glue({TX(2404), Value(double(i32((88.0 + (num(u_40550) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_40550) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_40550) * 13.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80277, SITE(51124)); t80277; });
(void)({ const Value t80278 = x_40529; ({ const Value t80279[] = {Value(a2_40548), Value(y02_40542), Value(b_40549), Value((num(B12_40538) - y02_40542))}; invoke(t80278, NM(44), SITE(51125), t80279, uint32_t(4)); }); });
(void)({ const Value t80280 = TX(3954); set(x_40529, NM(25), t80280, SITE(51126)); t80280; });
(void)({ const Value t80281 = x_40529; ({ const Value t80282[] = {Value(({ double t80283 = (a2_40548 + b_40549); (t80283 - Jmax(1.0, (0.008 * num(k_40533)))); })), Value(y02_40542), Value(Jmax(1.0, (0.008 * num(k_40533)))), Value((num(B12_40538) - y02_40542))}; invoke(t80281, NM(44), SITE(51127), t80282, uint32_t(4)); }); });
{ double n3_40551 = 0.0;
for (; (n3_40551 < 3.0); (n3_40551 = (n3_40551 + 1.0))) {
{
double q3_40552 = (y02_40542 + ({ Value t80285 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80285) * (num(B12_40538) - y02_40542)); }));
(void)({ const Value t80286 = TX(3955); set(x_40529, NM(25), t80286, SITE(51128)); t80286; });
(void)({ const Value t80287 = x_40529; invoke(t80287, NM(159), SITE(51129), nullptr, uint32_t(0)); });
(void)({ const Value t80288 = x_40529; ({ const Value t80289[] = {Value(({ double t80290 = a2_40548; (t80290 + (b_40549 * (0.3 + (0.4 * num(call(R3_40540, undefined, nullptr, uint32_t(0))))))); })), Value(q3_40552), Value((0.012 * num(k_40533))), Value((0.02 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80288, NM(160), SITE(51130), t80289, uint32_t(7)); }); });
(void)({ const Value t80291 = x_40529; invoke(t80291, NM(161), SITE(51131), nullptr, uint32_t(0)); });
}
} }
(void)(a2_40548 = (a2_40548 + b_40549));
}
} }
(void)(G16_40543 = ({ const Value t80292 = x_40529; ({ const Value t80293[] = {Value(0.0), Value(y02_40542), Value(0.0), B12_40538}; invoke(t80292, NM(265), SITE(51132), t80293, uint32_t(4)); }); }));
(void)({ const Value t80294 = G16_40543; ({ const Value t80295[] = {Value(0.0), TX(3956)}; invoke(t80294, NM(43), SITE(51133), t80295, uint32_t(2)); }); });
(void)({ const Value t80296 = G16_40543; ({ const Value t80297[] = {Value(0.4), TX(3957)}; invoke(t80296, NM(43), SITE(51134), t80297, uint32_t(2)); }); });
(void)({ const Value t80298 = G16_40543; ({ const Value t80299[] = {Value(1.0), TX(3958)}; invoke(t80298, NM(43), SITE(51135), t80299, uint32_t(2)); }); });
(void)({ const Value t80300 = G16_40543; set(x_40529, NM(25), t80300, SITE(51136)); t80300; });
(void)({ const Value t80301 = x_40529; ({ const Value t80302[] = {Value(0.0), Value(y02_40542), w_40536, Value((num(B12_40538) - y02_40542))}; invoke(t80301, NM(44), SITE(51137), t80302, uint32_t(4)); }); });
(void)({ const Value t80303 = p_40539; ({ const Value t80304[] = {Value(0.0), B12_40538, Value(function(w5363, "", 1, {w_40536, k_40533}, 2))}; invoke(t80303, NM(53), SITE(51138), t80304, uint32_t(3)); }); });
if ((top2_40541 > 0.0)) {
{
(void)({ const Value t80305 = TX(3959); set(x_40529, NM(25), t80305, SITE(51139)); t80305; });
(void)({ const Value t80306 = x_40529; ({ const Value t80307[] = {Value(0.0), Value(0.0), w_40536, Value(top2_40541)}; invoke(t80306, NM(44), SITE(51140), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = p_40539; ({ const Value t80309[] = {Value(0.0), Value(top2_40541), Value(function(w5364, "", 1, {w_40536, k_40533, Value(top2_40541), X_40534, P14_40531}, 2))}; invoke(t80308, NM(53), SITE(51141), t80309, uint32_t(3)); }); });
if ((top2_40541 > (0.55 * num(k_40533)))) {
(void)({ const Value t80310 = p_40539; ({ const Value t80311[] = {({ const Value t80312[] = {Value((num(get(P14_40531, NM(128), SITE(51142))) - 1.9))}; call(X_40534, undefined, t80312, uint32_t(1)); }), Value((top2_40541 - (0.15 * num(k_40533)))), Value(function(w5365, "", 1, {}, 2))}; invoke(t80310, NM(53), SITE(51143), t80311, uint32_t(3)); }); });
}
}
}
(void)({ const Value t80313 = p_40539; ({ const Value t80314[] = {Value(0.0), Value(top2_40541), Value(function(w5366, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80313, NM(53), SITE(51144), t80314, uint32_t(3)); }); });
(void)({ const Value t80315 = p_40539; ({ const Value t80316[] = {Value(0.0), Value((num(g_40535) - (G.BEAM2_4959 * num(k_40533)))), Value(function(w5367, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80315, NM(53), SITE(51145), t80316, uint32_t(3)); }); });
(void)(G16_40543 = ({ const Value t80317 = x_40529; ({ const Value t80318[] = {Value(0.0), B12_40538, Value(0.0), g_40535}; invoke(t80317, NM(265), SITE(51146), t80318, uint32_t(4)); }); }));
(void)({ const Value t80319 = G16_40543; ({ const Value t80320[] = {Value(0.0), TX(3960)}; invoke(t80319, NM(43), SITE(51147), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = G16_40543; ({ const Value t80322[] = {Value(1.0), TX(3961)}; invoke(t80321, NM(43), SITE(51148), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = G16_40543; set(x_40529, NM(25), t80323, SITE(51149)); t80323; });
(void)({ const Value t80324 = x_40529; ({ const Value t80325[] = {Value(0.0), B12_40538, w_40536, Value((num(g_40535) - num(B12_40538)))}; invoke(t80324, NM(44), SITE(51150), t80325, uint32_t(4)); }); });
{ double r_40565 = 0.0;
for (; (r_40565 < 4.0); (r_40565 = (r_40565 + 1.0))) {
{ double a2_40566 = 0.0;
for (; less(Value(a2_40566), w_40536, 0); (void)(a2_40566 = ({ double t80327 = a2_40566; (t80327 + (0.16 * num(k_40533))); }))) {
{
(void)({ const Value t80329 = glue({TX(85), (less(call(R3_40540, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3962) : TX(3963)), TX(1), Value((0.08 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_40529, NM(25), t80329, SITE(51151)); t80329; });
(void)({ const Value t80330 = x_40529; ({ const Value t80331[] = {Value((({ double t80332 = a2_40566; (t80332 + (truthy(double(i32(r_40565) & i32(1.0))) ? (0.08 * num(k_40533)) : 0.0)); }) + 0.5)), add(add(B12_40538, Value((({ double t80333 = r_40565; (t80333 * (num(g_40535) - num(B12_40538))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_40533)) - 1.0)), Value((((num(g_40535) - num(B12_40538)) / 4.0) - 1.0))}; invoke(t80330, NM(44), SITE(51152), t80331, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t80334 = TX(3964); set(x_40529, NM(25), t80334, SITE(51153)); t80334; });
for (Walk t80335(listed({listed({add(get(P14_40531, NM(128), SITE(51154)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_40531, NM(128), SITE(51155))) - 0.9)), Value(0.18)})})); t80335.next();) { const Value t80336 = listOf(t80335.now()); Value a2_40567 = element(t80336, 0.0); Value r_40568 = element(t80336, 1.0);
{
(void)({ const Value t80337 = x_40529; invoke(t80337, NM(159), SITE(51156), nullptr, uint32_t(0)); });
(void)({ const Value t80338 = x_40529; ({ const Value t80339[] = {({ const Value t80340[] = {a2_40567}; call(X_40534, undefined, t80340, uint32_t(1)); }), Value((num(g_40535) - (0.17 * num(k_40533)))), Value((num(r_40568) * num(k_40533))), Value((0.05 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80338, NM(160), SITE(51157), t80339, uint32_t(7)); }); });
(void)({ const Value t80341 = x_40529; invoke(t80341, NM(161), SITE(51158), nullptr, uint32_t(0)); });
}
}
(void)(G16_40543 = ({ const Value t80342 = x_40529; ({ const Value t80343[] = {Value(0.0), g_40535, Value(0.0), h4_40537}; invoke(t80342, NM(265), SITE(51159), t80343, uint32_t(4)); }); }));
(void)({ const Value t80344 = G16_40543; ({ const Value t80345[] = {Value(0.0), TX(3965)}; invoke(t80344, NM(43), SITE(51160), t80345, uint32_t(2)); }); });
(void)({ const Value t80346 = G16_40543; ({ const Value t80347[] = {Value(1.0), TX(3966)}; invoke(t80346, NM(43), SITE(51161), t80347, uint32_t(2)); }); });
(void)({ const Value t80348 = G16_40543; set(x_40529, NM(25), t80348, SITE(51162)); t80348; });
(void)({ const Value t80349 = x_40529; ({ const Value t80350[] = {Value(0.0), g_40535, w_40536, Value((num(h4_40537) - num(g_40535)))}; invoke(t80349, NM(44), SITE(51163), t80350, uint32_t(4)); }); });
{ double n3_40569 = double(i32(((num(w_40536) * (num(h4_40537) - num(g_40535))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t80352 = n3_40569; n3_40569 = (t80352 - 1.0); t80352; })); ) {
{
(void)({ const Value t80354 = ({ Value t80353 = listed({TX(3861), TX(3862), TX(3863)}); element(t80353, Jmod(n3_40569, 3.0)); }); set(x_40529, NM(25), t80354, SITE(51164)); t80354; });
double r_40570 = (0.6 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t80355 = x_40529; ({ const Value t80356[] = {Value((num(call(R3_40540, undefined, nullptr, uint32_t(0))) * num(w_40536))), ({ Value t80358 = add(g_40535, Value((0.12 * num(k_40533)))); add(t80358, Value(({ Value t80357 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80357) * (num(h4_40537) - num(g_40535))); }))); }), Value((r_40570 * 1.7)), Value(r_40570)}; invoke(t80355, NM(44), SITE(51165), t80356, uint32_t(4)); }); });
}
} }
{ double a2_40571 = 0.0;
for (; less(Value(a2_40571), w_40536, 0); (void)(a2_40571 = ({ double t80359 = a2_40571; (t80359 + (0.085 * num(k_40533))); }))) {
{
Value u_40572 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80361 = glue({TX(2404), Value(double(i32((104.0 + (num(u_40572) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_40572) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_40572) * 14.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80361, SITE(51166)); t80361; });
(void)({ const Value t80362 = x_40529; ({ const Value t80363[] = {Value((a2_40571 + 0.5)), g_40535, Value(((0.085 * num(k_40533)) - 1.0)), Value((0.11 * num(k_40533)))}; invoke(t80362, NM(44), SITE(51167), t80363, uint32_t(4)); }); });
}
} }
(void)({ const Value t80364 = TX(3967); set(x_40529, NM(25), t80364, SITE(51168)); t80364; });
(void)({ const Value t80365 = x_40529; ({ const Value t80366[] = {Value(0.0), g_40535, w_40536, Value(1.0)}; invoke(t80365, NM(44), SITE(51169), t80366, uint32_t(4)); }); });

(void)({ Value t80367 = add(get(P14_40531, NM(126), SITE(51170)), Value(1.0)); f5368(t80367, 0.36, Value(function(w5370, "", 1, {}, 2)), 0.2, MISSING, p_40539, X_40534, g_40535, k_40533); });
(void)({ double t80368 = (num(get(P14_40531, NM(183), SITE(51171))) - 1.1); f5368(Value(t80368), 0.4, Value(function(w5372, "", 1, {}, 2)), 0.2, 1.2, p_40539, X_40534, g_40535, k_40533); });
(void)({ const Value t80369[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.burrow_4984, undefined, t80369, uint32_t(4)); });

(void)f5374(TX(3942), Value(function(w5375, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3943), Value(function(w5376, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3944), Value(function(w5378, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3945), Value(function(w5379, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3946), Value(function(w5381, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(620), Value(function(w5382, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3941), Value(function(w5384, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3951), Value(function(w5387, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
Value q2_40547 = f5373(TX(3947), P14_40531);
(void)({ const Value t80370 = p_40539; ({ const Value t80371[] = {({ const Value t80372[] = {add(get(q2_40547, NM(7), SITE(51172)), Value(0.21))}; call(X_40534, undefined, t80372, uint32_t(1)); }), B12_40538, Value(function(w5390, "", 1, {}, 2))}; invoke(t80370, NM(53), SITE(51173), t80371, uint32_t(3)); }); });
(void)f5374(TX(3949), Value(function(w5391, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3950), Value(function(w5392, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3953), Value(function(w5393, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3952), Value(function(w5394, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
if (truthy(({ const Value t80373 = get(s2_40532, NM(276), SITE(51174)); !truthy(t80373) ? t80373 : f5373(TX(3949), P14_40531); }))) {
(void)({ const Value t80374 = p_40539; ({ const Value t80375[] = {({ const Value t80376[] = {add(get(f5373(TX(3949), P14_40531), NM(7), SITE(51175)), Value(1.06))}; call(X_40534, undefined, t80376, uint32_t(1)); }), Value((num(B12_40538) - (0.03 * num(k_40533)))), Value(function(w5395, "", 1, {}, 2))}; invoke(t80374, NM(53), SITE(51176), t80375, uint32_t(3)); }); });
}
if (!truthy(get(P14_40531, NM(645), SITE(51177)))) {
(void)({ const Value t80377[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.parked_4985, undefined, t80377, uint32_t(4)); });
}
(void)({ const Value t80378[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.cups_4983, undefined, t80378, uint32_t(4)); });
return undefined;
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1], c[2], c[3])); }
// function 158205
Value w5402(const Call& c) { (void)c;   const Value z_40649 = c.fn->held_()[0]; const Value t_40643 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40655 = c[0]; 
(void)({ const Value t80695 = p3_40655; ({ const Value t80696[] = {TX(4061), Value(0.0), f5397(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40644), Value(0.03)}; invoke(t80695, NM(217), SITE(51319), t80696, uint32_t(4)); }); });
if (!equal(z_40649, TX(4062))) {
for (Walk t80697(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80697.next();) { const Value t80698 = listOf(t80697.now()); Value a2_40656 = element(t80698, 0.0); Value b_40657 = element(t80698, 1.0); Value r_40658 = element(t80698, 2.0);
(void)({ const Value t80699 = p3_40655; ({ const Value t80700[] = {add(a2_40656, Value((0.005 * std::sin(num(add(t_40643, Value((num(b_40657) * 9.0)))))))), b_40657, r_40658, f5397((equal(z_40649, TX(4063)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80699, NM(112), SITE(51320), t80700, uint32_t(5)); }); });
}
}
if ((equal(z_40649, TX(4060)) || equal(z_40649, TX(4064)))) {
{ double n3_40659 = 0.0;
for (; (n3_40659 < 6.0); (n3_40659 = (n3_40659 + 1.0))) {
(void)({ const Value t80702 = p3_40655; ({ const Value t80703[] = {Value(((-0.16) + (n3_40659 * 0.06))), Value((0.44 + (Jmod((n3_40659 * 5.0), 4.0) * 0.045))), Value(0.014), f5397(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40644), Value(0.0)}; invoke(t80702, NM(112), SITE(51321), t80703, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 159069
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value X_40810 = c.fn->held_()[1]; const Value P14_40807 = c.fn->held_()[2]; const Value k_40809 = c.fn->held_()[3]; const Value dim12_40819 = c.fn->held_()[4]; const Value D9_40817 = c.fn->held_()[5]; const bool sn_40823 = truthy(c.fn->held_()[6]); const Value d_40818 = c.fn->held_()[7];  Value p2_40931 = c[0]; 
double e_40932 = Jmax(0.4, ((L3_40822 - (num(({ const Value t81512[] = {get(P14_40807, NM(2094), SITE(51737))}; call(X_40810, undefined, t81512, uint32_t(1)); })) / num(k_40809))) + 0.3));
(void)({ const Value t81513 = p2_40931; ({ const Value t81514[] = {Value(0.0), Value(0.0), Value(e_40932), Value(2.3), ({ const Value t81515[] = {({ const Value t81516[] = {({ const Value t81517[] = {get(D9_40817, NM(341), SITE(51738))}; call(G.hex12_5025, undefined, t81517, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5023, undefined, t81516, uint32_t(3)); })}; call(dim12_40819, undefined, t81515, uint32_t(1)); })}; invoke(t81513, NM(126), SITE(51739), t81514, uint32_t(5)); }); });
{ double y_40933 = 0.2;
for (; (y_40933 < 2.2); (void)(y_40933 = (y_40933 + 0.2))) {
(void)({ const Value t81519 = p2_40931; ({ const Value t81520[] = {listed({listed({Value(0.0), Value(y_40933)}), listed({Value(e_40932), Value(y_40933)})}), TX(4178), Value(0.008)}; invoke(t81519, NM(183), SITE(51740), t81520, uint32_t(3)); }); });
} }
(void)({ const Value t81521 = p2_40931; ({ const Value t81522[] = {Value((-0.12)), Value(2.28), Value((e_40932 + 0.2)), Value(0.13), ({ const Value t81523[] = {(sn_40823 ? TX(4071) : TX(4179))}; call(dim12_40819, undefined, t81523, uint32_t(1)); })}; invoke(t81521, NM(126), SITE(51741), t81522, uint32_t(5)); }); });
(void)({ const Value t81524 = p2_40931; ({ const Value t81525[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81526[] = {get(D9_40817, NM(861), SITE(51742))}; call(dim12_40819, undefined, t81526, uint32_t(1)); })}; invoke(t81524, NM(126), SITE(51743), t81525, uint32_t(5)); }); });
if ((e_40932 > 0.75)) {
{
(void)({ const Value t81527 = p2_40931; ({ const Value t81528[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81529[] = {get(D9_40817, NM(1056), SITE(51744))}; call(dim12_40819, undefined, t81529, uint32_t(1)); })}; invoke(t81527, NM(126), SITE(51745), t81528, uint32_t(5)); }); });
(void)({ const Value t81530 = p2_40931; ({ const Value t81531[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40818, Value(0.4), 0) ? TX(4180) : ({ const Value t81532[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40819, undefined, t81532, uint32_t(1)); }))}; invoke(t81530, NM(126), SITE(51746), t81531, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161099
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0];  Value q2_41411 = c[0]; 
return ({ const Value t82809[] = {t_41404, q2_41411, add(q2_41411, Value(0.35))}; call(G.on6_5089, undefined, t82809, uint32_t(3)); });
}
// function 161613
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value nx_41859 = c.fn->held_()[2]; const double wait_41842 = num(c.fn->held_()[3]); const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41872 = c[0]; 
return ({ const Value t83645[] = {p2_41872, get(G16_41833, NM(110), SITE(53044)), n3_41834, Value(((-(num(nx_41859) - wait_41842)) / num(r_41839))), get(c2_41832, NM(1021), SITE(53045))}; call(G.wheel3_1504, undefined, t83645, uint32_t(5)); });
}
// function 161645
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41907 = c[0]; 
return ({ const Value t83723[] = {p2_41907, made(SHAPE(966), {Value(R3_41893), null, Value(1.0)})}; call(G.hub_1508, undefined, t83723, uint32_t(2)); });
}
// function 161705
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p3_41958 = c[0]; 
return ({ const Value t83811[] = {p3_41958, made(SHAPE(973), {Value(less(t_41948, Value(2.3), 1)), Value((num(t_41948) * 5.0))})}; call(G.turbo_1519, undefined, t83811, uint32_t(2)); });
}
// at 161836
Value w5831(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42075 = c.fn->held_()[0]; const double mx_42078 = num(c.fn->held_()[1]); const double wx_42079 = num(c.fn->held_()[2]); const double wy_42080 = num(c.fn->held_()[3]); const bool cage_42081 = truthy(c.fn->held_()[4]);  Value t_42082 = c[0]; 
Value arc2_42083 = ({ const Value t84012 = ({ const Value t84010[] = {t_42082, Value(0.5), Value(1.5)}; call(G.on8_5147, undefined, t84010, uint32_t(3)); }); truthy(t84012) ? t84012 : ({ const Value t84011[] = {t_42082, Value(1.8), Value(3.0)}; call(G.on8_5147, undefined, t84011, uint32_t(3)); }); }); double f3_42084 = (truthy(arc2_42083) ? (0.55 + (0.45 * std::fabs(({ double t84013 = std::sin((num(t_42082) * 91.0)); (t84013 * std::sin(((num(t_42082) * 57.0) + 1.0))); })))) : 0.0); Value m3_42085 = ({ Value t84014 = get(c2_42075, NM(909), SITE(53235)); Value t84015 = listed({listed({Value(0.0), Value(mx_42078), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.2), Value(mx_42078), TX(2139), made(SHAPE(104), {TX(3932)})}), listed({Value(4.1), Value(mx_42078), TX(3934)})}); f5322(t_42082, t84014, t84015, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42082, Value(3.2), 0)) {
(void)f5323(m3_42085, Value((wx_42079 - 0.16)), Value(((wy_42080 + 0.02) + (0.012 * std::sin((num(t_42082) * 21.0))))), undefined);
} else {
(void)f5323(m3_42085, Value((wx_42079 - 0.14)), Value(((wy_42080 + 0.03) + (0.04 * num(({ const Value t84016[] = {Value(Jmin(num(t_42082), 4.1)), Value(3.27)}; call(G.swing2_4923, undefined, t84016, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(982), {made(SHAPE(983), {Value(1.0), ({ const Value t84017[] = {Value((num(t_42082) / 3.0))}; call(G.clamp40_5143, undefined, t84017, uint32_t(1)); }), Value(cage_42081), Value(f3_42084)}), listed({m3_42085}), made(SHAPE(984), {Value(wx_42079), Value(wy_42080), Value(f3_42084)}), Value(function(w5832, "fx", 3, {arc2_42083, Value(wx_42079), Value(wy_42080), t_42082}, 2))});
}
// fx 161840
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42083 = c.fn->held_()[0]; const double wx_42079 = num(c.fn->held_()[1]); const double wy_42080 = num(c.fn->held_()[2]); const Value t_42082 = c.fn->held_()[3];  Value x_42086 = c[0]; Value V3_42087 = c[1]; Value X_42088 = c[2]; 
if (truthy(arc2_42083)) {
(void)({ const Value t84018[] = {x_42086, ({ const Value t84019[] = {Value(wx_42079)}; call(X_42088, undefined, t84019, uint32_t(1)); }), Value(({ Value t84020 = get(V3_42087, NM(8), SITE(53236)); (num(t84020) - (wy_42080 * num(get(V3_42087, NM(135), SITE(53237))))); })), get(V3_42087, NM(135), SITE(53238)), t_42082, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84018, uint32_t(7)); });
}
return undefined;
}
// function 161922
Value w5847(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42147 = c.fn->held_()[0]; const bool a2_42144 = truthy(c.fn->held_()[1]); const Value i1_42129 = c.fn->held_()[2]; const Value t_42143 = c.fn->held_()[3]; const Value i2_42130 = c.fn->held_()[4]; const Value H1_42131 = c.fn->held_()[5]; const Value H22_42135 = c.fn->held_()[6]; const Value c2_42127 = c.fn->held_()[7]; const Value G16_42128 = c.fn->held_()[8];  Value p_42154 = c[0]; 
return ({ const Value t84123 = h4_42147; ({ const Value t84124[] = {p_42154, (a2_42144 ? i1_42129 : (less(t_42143, Value(7.15), 0) ? i2_42130 : ({ 0.0; undefined; }))), made(SHAPE(988), {Value((0.04 * std::sin((num(t_42143) * 4.0)))), (a2_42144 ? H1_42131 : H22_42135), Value(((a2_42144 && equal(get(c2_42127, NM(909), SITE(53308)), TX(2884))) && equal(i1_42129, ({ const Value t84125[] = {get(G16_42128, NM(110), SITE(53309))}; call(G.bodyOf_89, undefined, t84125, uint32_t(1)); }))))})}; invoke(t84123, NM(307), SITE(53310), t84124, uint32_t(3)); }); });
}
// function 162744
Value w5875(const Call& c) { (void)c;   Box* s2_42294 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42294->v = Value(Jmod((num(s2_42294->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42294->v) / 2147483647.0));
}
// dx 164443
Value f5904(Value t_42446, Value G16_42434, Value go4_42442) { Globals& G = *now_; 
return ({ const Value t84646[] = {G16_42434, Value((num(t_42446) - num(go4_42442)))}; call(G.away_5248, undefined, t84646, uint32_t(2)); });
}
// spray 173317
Value f6052(Value v_43015) { Globals& G = *now_; 
(void)(v_43015 = ({ const Value t86066 = v_43015; !truthy(t86066) ? t86066 : call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86067 = v_43015; equal(t86067, G.spraying_5641); })) {
return undefined;
}
(void)(G.spraying_5641 = v_43015);
(void)({ const Value t86068 = G.host3_5565; ({ const Value t86069[] = {TX(2732), made(SHAPE(1052), {Value(11.0), Value(num(v_43015))})}; invoke(t86068, NM(2318), SITE(54995), t86069, uint32_t(2)); }); });
if (truthy(v_43015)) {
(void)({ const Value t86070[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86070, uint32_t(1)); });
}
return undefined;
}
// pastel 675
Value w6193(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43409 = get(G.EYE_75, NM(32), SITE(57132));
return (less(p_43409, Value(0.02), 0) ? get(G.C_30, NM(857), SITE(57133)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43409))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43409))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43409))))), TX(21)}));
}
// classics 1083
Value w6256(const Call& c) { (void)c;     const Value t88631 = c[0]; needObject(t88631); Value clk2_43698 = get(t88631, NM(2480), SITE(57666)); Value mix40_43699 = get(t88631, NM(588), SITE(57667)); Value clamp52_43700 = get(t88631, NM(1482), SITE(57668)); Value oilP2_43701 = get(t88631, NM(2481), SITE(57669)); Value oilT2_43702 = get(t88631, NM(2323), SITE(57670)); Value water5_43703 = get(t88631, NM(1472), SITE(57671)); Value fuel2_43704 = get(t88631, NM(441), SITE(57672)); Value press3_43705 = get(t88631, NM(2110), SITE(57673)); Value volt2_43706 = get(t88631, NM(2482), SITE(57674)); Value num22_43707 = get(t88631, NM(2483), SITE(57675)); Value TAU87_43708 = get(t88631, NM(2484), SITE(57676)); Value U2_43709 = get(t88631, NM(859), SITE(57677)); Value bodyOf3_43710 = get(t88631, NM(1910), SITE(57678)); 
Value DIN3_43711 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43712 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43713 = made(SHAPE(1085), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43714 = ({ Obj* t88632 = object(2); copyInto(t88632, SANS3_43712); t88632->put(NM(2485), Value(0.14)); Value{t88632}; }); Value ITAL_43715 = made(SHAPE(1085), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43716 = made(SHAPE(1086), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43717 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43718 = made(SHAPE(1087), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43720 = made(SHAPE(1088), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43723 = TX(5121); double PI42_43724 = (M_PI / 4.0);

Value figured_43728 = Value(function(w6263, "figured", 6, {SANS3_43712, clk2_43698, mix40_43699, U2_43709}, 2));

return listed({made(SHAPE(1089), {Value(1.5), TX(3235), TX(5122), made(SHAPE(1090), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6271, "back", 3, {DIN3_43711, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6272, "live", 4, {fuel2_43704, oilP2_43701, water5_43703, num22_43707, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.56), TX(3235), TX(5123), Value(function(w6274, "max", 1, {}, 2)), made(SHAPE(1092), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6275, "bend", 1, {}, 2))}), Value(function(w6276, "back", 3, {LEAN4_43714}, 0)), Value(function(w6277, "live", 4, {clamp52_43700, press3_43705, U2_43709, oilT2_43702, oilP2_43701, water5_43703}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3235), TX(5122), made(SHAPE(1090), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5124), Value(function(w6279, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6280, "live", 4, {fuel2_43704, water5_43703, DIN3_43711, num22_43707, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, clamp52_43700}, 0))}), made(SHAPE(1094), {Value(1.46), TX(3235), TX(5125), TX(5122), Value(function(w6281, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6282, "back", 2, {ITAL_43715}, 0)), Value(function(w6284, "live", 4, {oilT2_43702, water5_43703, fuel2_43704, oilP2_43701, volt2_43706, ITAL_43715}, 0))}), made(SHAPE(1089), {Value(1.5), TX(3235), TX(5123), made(SHAPE(1090), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6286, "back", 3, {TALL9_43713, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6288, "live", 4, {press3_43705, oilP2_43701, water5_43703, fuel2_43704, clamp52_43700, TALL9_43713, num22_43707, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1095), {Value(1.66), TX(3235), TX(5122), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6290, "back", 3, {ITAL_43715}, 0)), Value(function(w6292, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, oilT2_43702, volt2_43706, num22_43707, ITAL_43715}, 0))}), made(SHAPE(1096), {Value(1.44), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6294, "back", 2, {SOFT8_43716, clk2_43698}, 0)), Value(function(w6295, "live", 4, {fuel2_43704, clk2_43698, clamp52_43700, volt2_43706, SOFT8_43716}, 0))}), made(SHAPE(1097), {Value(1.62), TX(3235), TX(5126), made(SHAPE(1090), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6296, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6297, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, num22_43707, DIN3_43711, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1098), {Value(1.62), TX(3235), TX(5123), made(SHAPE(1090), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5127)}), listed({Value(0.0), TX(5128)}), listed({Value(62.0), TX(5129)})}), Value(function(w6298, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6300, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, oilP2_43701, oilT2_43702, volt2_43706, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.5), TX(3235), TX(3025), Value(function(w6302, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6303, "back", 3, {TAU87_43708}, 0)), Value(function(w6304, "live", 4, {U2_43709, oilT2_43702, water5_43703, fuel2_43704, clamp52_43700, num22_43707}, 0))}), made(SHAPE(1099), {Value(1.56), TX(3235), TX(5123), Value(1000.0), made(SHAPE(1090), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5130), Value(function(w6306, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6307, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, water5_43703, oilP2_43701, volt2_43706, U2_43709, num22_43707, SANS3_43712, TOP13_43720, bodyOf3_43710}, 0))}), made(SHAPE(1100), {Value(1.6), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6308, "back", 3, {LEAN4_43714, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6310, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, LEAN4_43714, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.96), TX(3235), TX(5122), Value(function(w6311, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5131)}), listed({Value(154.0), Value((-44.0)), TX(5132)}), listed({Value(110.0), Value(22.0), TX(3837)}), listed({Value(154.0), Value(22.0), TX(5133)})}), Value(function(w6312, "back", 3, {TALL9_43713, TAU87_43708, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6313, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clamp52_43700, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(100.0), Value(function(w6315, "max", 1, {}, 2)), made(SHAPE(1090), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5131)}), listed({Value(139.0), Value((-6.0)), TX(5134)}), listed({Value(139.0), Value(44.0), TX(3837)})}), Value(function(w6316, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6319, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1103), {Value(1.5), TX(3235), TX(5122), Value(function(w6321, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1090), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5135)}), listed({Value((-62.0)), Value(72.0), TX(3837)}), listed({Value(62.0), Value(72.0), TX(5131)}), listed({Value(116.0), Value(72.0), TX(5136)})}), Value(function(w6322, "back", 3, {DIN3_43711, U2_43709, TAU87_43708, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6323, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6325, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5132), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6326, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6327, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(2.0), TX(3235), TX(5126), Value(1000.0), Value(function(w6330, "max", 0, {}, 2)), made(SHAPE(1090), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5131)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5132)})}), Value(function(w6331, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6332, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1104), {Value(1.46), TX(1966), listed({TX(5137), Value(9.0)}), TX(5126), Value(1000.0), made(SHAPE(1090), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6335, "back", 3, {DIN3_43711, clk2_43698}, 0)), Value(function(w6337, "live", 4, {num22_43707, U2_43709, DIN3_43711, fuel2_43704, water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1105), {Value(1.8), TX(3235), TX(5126), Value(1000.0), Value(function(w6339, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6340, "back", 3, {figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6342, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.5), TX(3235), TX(3025), Value(1000.0), Value(function(w6345, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6346, "back", 3, {LEAN4_43714}, 0)), Value(function(w6347, "live", 4, {water5_43703, fuel2_43704, clamp52_43700, LEAN4_43714, num22_43707, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.7), TX(3235), TX(5122), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6350, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6351, "live", 4, {SANS3_43712, clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1107), {Value(1.68), TX(3235), TX(5126), Value(1000.0), Value(function(w6352, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6353, "back", 3, {figured_43728, U2_43709}, 0)), Value(function(w6354, "live", 4, {fuel2_43704, clamp52_43700, water5_43703, clk2_43698, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6356, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6357, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6359, "live", 4, {oilT2_43702, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1105), {Value(1.76), TX(3235), TX(5122), Value(1000.0), Value(function(w6361, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6362, "back", 3, {SANS3_43712, figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6363, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.94), TX(3235), TX(5126), Value(1000.0), Value(function(w6365, "max", 1, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6366, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6367, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, volt2_43706, clk2_43698, clamp52_43700, press3_43705, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1108), {Value(1.82), TX(3235), TX(5122), Value(1000.0), Value(function(w6370, "max", 1, {}, 2)), made(SHAPE(1090), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5138), TX(5139)}), listed({Value((-44.0)), Value(12.0), TX(5140), TX(5135)}), listed({Value((-44.0)), Value(44.0), TX(5141), TX(3837)})}), Value(function(w6371, "back", 3, {U2_43709, clk2_43698, SANS3_43712}, 0)), Value(function(w6373, "live", 4, {water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1106), {Value(1.74), TX(3235), TX(5122), Value(1000.0), Value(function(w6375, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6376, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6378, "live", 4, {clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(100.0), Value(function(w6380, "max", 0, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3837), TX(4038), TX(5142), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5135), TX(4038), TX(5143), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3837), TX(10), TX(5144), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5145), TX(10), TX(4600), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6381, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6383, "live", 4, {oilT2_43702, water5_43703, oilP2_43701, clamp52_43700, press3_43705, fuel2_43704, clk2_43698, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.98), TX(3235), TX(5126), Value(100.0), Value(function(w6386, "max", 1, {}, 2)), made(SHAPE(1090), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5129), TX(5144), TX(5146), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3837), TX(4038), TX(5142), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5144), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5135), TX(4038), TX(5143), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5131), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6387, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6389, "live", 4, {volt2_43706, oilT2_43702, oilP2_43701, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.98), TX(3235), TX(5126), Value(function(w6392, "max", 0, {}, 2)), made(SHAPE(1090), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3035), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5147)}), listed({Value(0.0), Value(51.0), TX(40), TX(4600)}), listed({Value(25.6), Value(51.0), TX(5134), TX(5143)}), listed({Value(150.0), Value((-23.0)), TX(5148), TX(5144)}), listed({Value(150.0), Value(37.0), TX(5149), TX(5150)})}), Value(function(w6393, "back", 3, {clk2_43698, U2_43709}, 0)), Value(function(w6396, "live", 4, {clamp52_43700, volt2_43706, fuel2_43704, water5_43703, clk2_43698, SANS3_43712, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(1000.0), Value(function(w6398, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3837), TX(10), TX(5144)}), listed({Value((-146.0)), Value(40.0), TX(5129), TX(5144), TX(5146)}), listed({Value(146.0), Value((-26.0)), TX(5132), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6399, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6400, "live", 4, {oilP2_43701, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6403, "max", 1, {}, 2)), made(SHAPE(1090), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6404, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6406, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.72), TX(3235), TX(5126), Value(function(w6409, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5151)})}), Value(function(w6410, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6412, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(100.0), Value(function(w6415, "max", 1, {}, 2)), made(SHAPE(1090), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6416, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6418, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1109), {Value(1.72), TX(3235), TX(5126), Value(100.0), made(SHAPE(1090), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6421, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6423, "live", 4, {oilP2_43701, fuel2_43704, oilT2_43702, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(1000.0), Value(function(w6426, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5152), TX(5144), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5153), TX(5154), TX(5155)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5154), TX(10), TX(3837)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5131)})}), Value(function(w6427, "back", 3, {figured_43728, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0)), Value(function(w6429, "live", 4, {volt2_43706, water5_43703, oilP2_43701, fuel2_43704, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6432, "max", 1, {}, 2)), made(SHAPE(1090), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5131)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5132)})}), Value(function(w6433, "back", 3, {clk2_43698, figured_43728, U2_43709}, 0)), Value(function(w6435, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1096), {Value(1.58), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6438, "back", 3, {figured_43728, SOFT8_43716, U2_43709, Value(PI42_43724), TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6439, "live", 4, {clamp52_43700, fuel2_43704, W0_43723, SOFT8_43716, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))})});
}
// live 1496
Value w6297(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value DIN3_43711 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_43954 = c[0]; Value S37_43955 = c[1]; Value D9_43956 = c[2]; Value v_43957 = c[3]; 
Value t_43958 = get(v_43957, NM(122), SITE(58026)); Value R3_43959 = TX(5331);
(void)({ const Value t89233 = p_43954; ({ const Value t89234[] = {element(get(self, NM(83), SITE(58027)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89235[] = {t_43958, D9_43956}; call(fuel2_43704, undefined, t89235, uint32_t(2)); }), R3_43959}; invoke(t89233, NM(2514), SITE(58028), t89234, uint32_t(7)); }); });
(void)({ const Value t89236 = p_43954; ({ const Value t89237[] = {element(get(self, NM(83), SITE(58029)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89238[] = {t_43958}; call(water5_43703, undefined, t89238, uint32_t(1)); }), R3_43959}; invoke(t89236, NM(2514), SITE(58030), t89237, uint32_t(7)); }); });
Value a2_43960 = ({ const Value t89239[] = {Value((218.0 - (76.0 * num(({ const Value t89240[] = {Value(((num(({ const Value t89241 = get(t_43958, NM(2323), SITE(58031)); !t89241.none() ? t89241 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43700, undefined, t89240, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89239, uint32_t(1)); }); double c2_43961 = std::cos(num(a2_43960)); double s2_43962 = std::sin(num(a2_43960));
(void)({ const Value t89242 = p_43954; ({ const Value t89243[] = {R3_43959, Value(2.4), Value((60.0 + (c2_43961 * 55.0))), Value(((-14.0) + (s2_43962 * 55.0))), Value((60.0 + (c2_43961 * 42.0))), Value(((-14.0) + (s2_43962 * 42.0)))}; invoke(t89242, NM(48), SITE(58032), t89243, uint32_t(6)); }); });
(void)({ const Value t89244[] = {p_43954, get(v_43957, NM(899), SITE(58033)), Value((-60.0)), Value(21.5), Value(16.0), TX(5319), Value(32.0)}; call(num22_43707, undefined, t89244, uint32_t(7)); });
(void)({ const Value t89245 = p_43954; ({ const Value t89246[] = {get(v_43957, NM(35), SITE(58034)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89247 = v_43957; ({ const Value t89248[] = {TX(5319), TX(5332)}; invoke(t89247, NM(239), SITE(58035), t89248, uint32_t(2)); }); }), ({ Obj* t89249 = object(2); copyInto(t89249, DIN3_43711); t89249->put(NM(2461), Value(18.0)); Value{t89249}; })}; invoke(t89245, NM(2508), SITE(58036), t89246, uint32_t(6)); }); });
(void)({ const Value t89250 = p_43954; ({ const Value t89251[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5229), ({ const Value t89252 = get(v_43957, NM(101), SITE(58037)); !truthy(t89252) ? t89252 : Value(!truthy(get(t_43958, NM(2322), SITE(58038)))); }), TX(5230)}; invoke(t89250, NM(257), SITE(58039), t89251, uint32_t(6)); }); });
for (Walk t89253(listed({listed({Value((-60.0)), ({ const Value t89255[] = {Value(((-128.0) + (256.0 * num(f6262(v_43957, f6258(D9_43956, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89255, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89256 = p_43954; ({ const Value t89257[] = {S37_43955, get(v_43957, NM(0), SITE(58040))}; invoke(t89256, NM(1385), SITE(58041), t89257, uint32_t(2)); }); })})})); t89253.next();) { const Value t89254 = listOf(t89253.now()); Value x_43963 = element(t89254, 0.0); Value w_43964 = element(t89254, 1.0);
{
(void)({ const Value t89258 = p_43954; ({ const Value t89259[] = {x_43963, Value((-14.0)), w_43964, TX(934), Value(52.0), Value(3.0), R3_43959, Value(0.0)}; invoke(t89258, NM(552), SITE(58042), t89259, uint32_t(8)); }); });
(void)({ const Value t89260 = p_43954; ({ const Value t89261[] = {x_43963, Value((-14.0)), Value(10.5), TX(5333)}; invoke(t89260, NM(231), SITE(58043), t89261, uint32_t(4)); }); });
(void)({ const Value t89262 = p_43954; ({ const Value t89263[] = {x_43963, Value((-14.0)), Value(10.5), Value(1.0), TX(5334)}; invoke(t89262, NM(47), SITE(58044), t89263, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2134
Value w6343(const Call& c) { (void)c;   const Value p_44301 = c.fn->held_()[0];  const Value t90164 = listOf(c[0]); Value c2_44313 = element(t90164, 0.0); Value on13_44314 = element(t90164, 1.0); Value i_44315 = c[1]; 
return ({ const Value t90165 = p_44301; ({ const Value t90166[] = {Value(((-24.0) + (num(i_44315) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44314) ? c2_44313 : TX(1539))}; invoke(t90165, NM(231), SITE(58579), t90166, uint32_t(4)); }); });
}
// rect 4442
Value w6522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45500 = c[0]; Value t_45501 = c[1]; Value w_45502 = c[2]; Value h4_45503 = c[3]; Value c2_45504 = c[4]; 
if (truthy(({ const Value t92640 = get(self, NM(32), SITE(60077)); !truthy(t92640) ? t92640 : ({ const Value t92638 = self; ({ const Value t92639[] = {add(l_45500, Value((num(w_45502) / 2.0))), add(t_45501, Value((num(h4_45503) / 2.0)))}; invoke(t92638, NM(479), SITE(60078), t92639, uint32_t(2)); }); }); }))) {
(void)({ const Value t92641[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92641, uint32_t(5)); });
} else {
if (truthy(({ const bool t92647 = equal(Value(kindOf(c2_45504)), TX(100)); !t92647 ? Value(t92647) : ({ const Value t92646 = ({ const Value t92642 = self; ({ const Value t92643[] = {c2_45504}; invoke(t92642, NM(1621), SITE(60079), t92643, uint32_t(1)); }); }); truthy(t92646) ? t92646 : Value((less(get(({ const Value t92644[] = {c2_45504}; call(G.hue_111, undefined, t92644, uint32_t(1)); }), NM(77), SITE(60080)), Value(0.5), 1) && less(get(({ const Value t92645[] = {c2_45504}; call(G.hue_111, undefined, t92645, uint32_t(1)); }), NM(183), SITE(60081)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92648[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92648, uint32_t(5)); });
}
}
return undefined;
}
// oilT 4499
Value w6535(const Call& c) { (void)c;     Value t_45546 = c[0]; 
return Value(((num(({ const Value t92722 = get(t_45546, NM(2323), SITE(60132)); !t92722.none() ? t92722 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5279
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value p_45856 = c[0]; Value S37_45857 = c[1]; Value D9_45858 = c[2]; Value v_45859 = c[3]; 
(void)({ const Value t93942 = p_45856; ({ const Value t93943[] = {get(v_45859, NM(35), SITE(60890)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93944 = v_45859; ({ const Value t93945[] = {TX(6026), TX(6036)}; invoke(t93944, NM(239), SITE(60891), t93945, uint32_t(2)); }); }), ({ Obj* t93946 = object(2); copyInto(t93946, G.AIR2_133); t93946->put(NM(2461), Value(15.0)); Value{t93946}; })}; invoke(t93942, NM(2508), SITE(60892), t93943, uint32_t(6)); }); });
(void)({ const Value t93947 = p_45856; ({ const Value t93948[] = {get(v_45859, NM(899), SITE(60893)), Value(10.0), Value(58.6), Value(11.0), TX(6026), ({ Obj* t93949 = object(2); copyInto(t93949, G.AIR2_133); t93949->put(NM(2461), Value(34.0)); Value{t93949}; })}; invoke(t93947, NM(2508), SITE(60894), t93948, uint32_t(6)); }); });
(void)({ const Value t93950 = p_45856; ({ const Value t93951[] = {get(v_45859, NM(2517), SITE(60895)), Value(10.0), Value(69.4), Value(5.6), TX(6027), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93950, NM(37), SITE(60896), t93951, uint32_t(6)); }); });
(void)({ const Value t93952 = p_45856; ({ const Value t93953[] = {Value(0.0), Value(0.0), ({ const Value t93954 = p_45856; ({ const Value t93955[] = {S37_45857, get(v_45859, NM(0), SITE(60897))}; invoke(t93954, NM(1385), SITE(60898), t93955, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6037), Value(15.0)}; invoke(t93952, NM(552), SITE(60899), t93953, uint32_t(8)); }); });
(void)({ const Value t93956 = p_45856; ({ const Value t93957[] = {Value(0.0), Value(0.0), Value(7.0), TX(6038)}; invoke(t93956, NM(231), SITE(60900), t93957, uint32_t(4)); }); });
(void)({ const Value t93958 = p_45856; ({ const Value t93959[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6039)}; invoke(t93958, NM(47), SITE(60901), t93959, uint32_t(5)); }); });
return undefined;
}
// X 5720
Value w6631(const Call& c) { (void)c;     Value f3_46058 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46058))));
}
// back 5886
Value w6649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46130 = c[0]; Value S37_46131 = c[1]; 
(void)({ const Value t94787 = p_46130; ({ const Value t94788[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5237), TX(5523), Value(1.4)}; invoke(t94787, NM(278), SITE(61428), t94788, uint32_t(5)); }); });
(void)({ const Value t94789 = p_46130; ({ const Value t94790[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6185), TX(6186)}; invoke(t94789, NM(82), SITE(61429), t94790, uint32_t(7)); }); });
(void)({ const Value t94791[] = {Value(46.0), Value(function(w6650, "", 2, {p_46130, S37_46131, self}, 2))}; call(G.rowOf_137, undefined, t94791, uint32_t(2)); });
Value x_46132 = get(p_46130, NM(7), SITE(61430));
(void)({ const Value t94792 = TX(5137); set(x_46132, NM(158), t94792, SITE(61431)); t94792; });
(void)({ const double t94793 = 1.8; set(x_46132, NM(162), Value(t94793), SITE(61432)); t94793; });
(void)({ const Value t94794 = x_46132; invoke(t94794, NM(159), SITE(61433), nullptr, uint32_t(0)); });
double R3_46133 = ({ Value t94795 = get(S37_46131, NM(1097), SITE(61434)); (num(t94795) / num(get(S37_46131, NM(288), SITE(61435)))); });
(void)({ const Value t94796 = x_46132; ({ const Value t94797[] = {({ const Value t94798 = self; ({ const Value t94799[] = {Value(R3_46133)}; invoke(t94798, NM(83), SITE(61436), t94799, uint32_t(1)); }); }), Value(20.0)}; invoke(t94796, NM(166), SITE(61437), t94797, uint32_t(2)); }); });
{ double i_46138 = 0.0;
for (; (i_46138 <= 12.0); (i_46138 = (i_46138 + 1.0))) {
{
Value f3_46139 = ({ const Value t94801[] = {Value(R3_46133), Value(1.0), Value((i_46138 / 12.0))}; call(G.mix_100, undefined, t94801, uint32_t(3)); });
(void)({ const Value t94802 = x_46132; ({ const Value t94803[] = {({ const Value t94804 = self; ({ const Value t94805[] = {f3_46139}; invoke(t94804, NM(83), SITE(61438), t94805, uint32_t(1)); }); }), Value((num(({ const Value t94806 = self; ({ const Value t94807[] = {f3_46139}; invoke(t94806, NM(830), SITE(61439), t94807, uint32_t(1)); }); })) - 3.0))}; invoke(t94802, NM(165), SITE(61440), t94803, uint32_t(2)); }); });
}
} }
(void)({ const Value t94808 = x_46132; ({ const Value t94809[] = {({ const Value t94810 = self; ({ const Value t94811[] = {Value(1.0)}; invoke(t94810, NM(83), SITE(61441), t94811, uint32_t(1)); }); }), Value(20.0)}; invoke(t94808, NM(165), SITE(61442), t94809, uint32_t(2)); }); });
(void)({ const Value t94812 = x_46132; invoke(t94812, NM(163), SITE(61443), nullptr, uint32_t(0)); });
double n3_46134 = ({ Value t94813 = get(S37_46131, NM(288), SITE(61444)); (num(t94813) / num(get(S37_46131, NM(2534), SITE(61445)))); }); Value e_46135 = ({ const Value t94814 = p_46130; ({ const Value t94815[] = {S37_46131, Value((260.0 / n3_46134)), Value(10.5)}; invoke(t94814, NM(304), SITE(61446), t94815, uint32_t(3)); }); });
{ Value i_46140 = Value(0.0);
for (; less(i_46140, Value(n3_46134), 2); (void)(i_46140 = add(i_46140, e_46135))) {
(void)({ const Value t94817 = p_46130; ({ const Value t94818[] = {Value(({ double t94820 = ({ Value t94819 = i_46140; (num(t94819) * num(get(S37_46131, NM(2534), SITE(61447)))); }); (t94820 / num(get(S37_46131, NM(2511), SITE(61448)))); })), ({ const Value t94821[] = {({ const Value t94822 = self; ({ const Value t94823[] = {Value((num(i_46140) / n3_46134))}; invoke(t94822, NM(83), SITE(61449), t94823, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_98, undefined, t94821, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94825 = ({ Value t94824 = i_46140; (num(t94824) * num(get(S37_46131, NM(2534), SITE(61450)))); }); less(Value(t94825), get(S37_46131, NM(1097), SITE(61451)), 3); }) ? TX(6187) : TX(6188)), ({ Obj* t94826 = object(2); copyInto(t94826, G.SQUARE_131); t94826->put(NM(122), Value(0.12)); Value{t94826}; })}; invoke(t94817, NM(2508), SITE(61452), t94818, uint32_t(6)); }); });
} }
(void)({ const Value t94827 = p_46130; ({ const Value t94828[] = {add(add(TX(5175), get(S37_46131, NM(2511), SITE(61453))), TX(2674)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6189)}; invoke(t94827, NM(596), SITE(61454), t94828, uint32_t(5)); }); });
(void)({ const Value t94829 = p_46130; ({ const Value t94830[] = {TX(5131), Value(116.0), Value(48.0), Value(7.4), TX(6189), made(SHAPE(1123), {Value(6.0), Value(26.0)})}; invoke(t94829, NM(596), SITE(61455), t94830, uint32_t(6)); }); });
(void)({ const Value t94831 = p_46130; ({ const Value t94832[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94831, NM(82), SITE(61456), t94832, uint32_t(8)); }); });
(void)({ const Value t94833 = p_46130; ({ const Value t94834[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94833, NM(82), SITE(61457), t94834, uint32_t(8)); }); });
return undefined;
}
// cell 5957
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46171 = c[0]; Value m3_46172 = c[1]; Value f3_46173 = c[2]; Value c2_46174 = c[3]; Value t94910 = c[4]; if (t94910.undef()) t94910 = Value(26.0); Value n3_46175 = t94910; 
const Value t94913 = listOf(({ const Value t94911 = self; ({ const Value t94912[] = {m3_46172, f3_46173}; invoke(t94911, NM(633), SITE(61509), t94912, uint32_t(2)); }); })); Value x_46176 = element(t94913, 0.0); Value y_46177 = element(t94913, 1.0); Value w_46178 = ({ const Value t94914[] = {Value(20.0), Value(9.0), f3_46173}; call(G.mix_100, undefined, t94914, uint32_t(3)); }); double h4_46179 = ((100.0 / num(n3_46175)) * 0.74);
(void)({ const Value t94915 = p_46171; ({ const Value t94916[] = {listed({Value((num(x_46176) - ({ double t94917 = (num(w_46178) / 2.0); (t94917 * (less(m3_46172, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46177, Value((h4_46179 / 2.0))), add(x_46176, Value((num(w_46178) / 2.0))), add(y_46177, Value((h4_46179 / 2.0))), Value(({ Value t94918 = add(x_46176, Value((num(w_46178) / 2.0))); (num(t94918) - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0))), Value(({ double t94919 = (num(x_46176) - (num(w_46178) / 2.0)); (t94919 - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0)))})}; invoke(t94915, NM(244), SITE(61510), t94916, uint32_t(1)); }); });
(void)({ const Value t94920 = c2_46174; set(get(p_46171, NM(7), SITE(61511)), NM(25), t94920, SITE(61512)); t94920; });
(void)({ const Value t94921 = get(p_46171, NM(7), SITE(61513)); invoke(t94921, NM(161), SITE(61514), nullptr, uint32_t(0)); });
return undefined;
}
// chief 7453
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value i_46917 = c[0]; Value C5_46918 = c[1]; 
Value dial_46919 = ({ const Value t96634 = ({ Value t96632; t96632 = ({ const Value t96633 = C5_46918; if (t96633.none()) goto L96631; get(t96633, NM(2054), SITE(63037)); }); L96631: t96632; }); truthy(t96634) ? t96634 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46920 = ({ const Value t96635[] = {i_46917}; call(G.norm_183, undefined, t96635, uint32_t(1)); }); Value put6_46921 = element(G.ADDED_193, i_46917);
if (truthy(put6_46921)) {
return made(SHAPE(1196), {element(put6_46921, 0.0), element(put6_46921, 1.0), element(put6_46921, 2.0), (truthy(element(put6_46921, 3.0)) ? ({ const Value t96636 = L3_46920; ({ const Value t96637[] = {Value(function(w6831, "", 1, {put6_46921}, 2))}; invoke(t96636, NM(500), SITE(63038), t96637, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46922 = ({ const Value t96638 = L3_46920; ({ const Value t96639[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t96638, NM(500), SITE(63039), t96639, uint32_t(1)); }); });
if ((less(on13_46922, Value(0.0), 3) && !equal(get(element(L3_46920, on13_46922), NM(1962), SITE(63040)), TX(5104)))) {
{
Value c3_46927 = element(L3_46920, on13_46922);
return made(SHAPE(1197), {(truthy(get(c3_46927, NM(539), SITE(63045))) ? ({ Value t96640 = get(get(C5_46918, NM(539), SITE(63041)), NM(7), SITE(63042)); add(t96640, get(c3_46927, NM(7), SITE(63043))); }) : get(c3_46927, NM(7), SITE(63044))), (truthy(get(c3_46927, NM(539), SITE(63050))) ? ({ Value t96641 = get(get(C5_46918, NM(539), SITE(63046)), NM(8), SITE(63047)); add(t96641, get(c3_46927, NM(8), SITE(63048))); }) : get(c3_46927, NM(8), SITE(63049))), Value((({ double t96643 = (truthy(get(c3_46927, NM(539), SITE(63052))) ? 99.0 : (num(get(c3_46927, NM(4), SITE(63051))) / 2.0)); Jmin(t96643, ({ Value t96642 = get(c3_46927, NM(182), SITE(63053)); (num(t96642) * (truthy(get(c3_46927, NM(539), SITE(63054))) ? 1.5 : (equal(i_46917, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46927, NM(2555), SITE(63055))) ? Value((-1.0)) : on13_46922), get(c3_46927, NM(539), SITE(63056)), Value(1.0)});
}
}
Box* n3_46923 = box(({ const Value t96644 = L3_46920; ({ const Value t96645[] = {Value(function(w6833, "", 1, {}, 2))}; invoke(t96644, NM(500), SITE(63057), t96645, uint32_t(1)); }); }));
if (less(n3_46923->v, Value(0.0), 0)) {
{
Box* best2_46929 = box(Value(INFINITY));
(void)({ const Value t96646 = L3_46920; ({ const Value t96647[] = {Value(function(w6834, "", 2, {dial_46919, Value(reinterpret_cast<uint64_t>(best2_46929), 0), Value(reinterpret_cast<uint64_t>(n3_46923), 0)}, 2))}; invoke(t96646, NM(21), SITE(63058), t96647, uint32_t(1)); }); });
}
}
Value c2_46924 = element(L3_46920, n3_46923->v);
return (!truthy(c2_46924) ? made(SHAPE(1196), {element(dial_46919, 0.0), element(dial_46919, 1.0), element(dial_46919, 2.0), Value((-1.0))}) : made(SHAPE(1198), {(truthy(get(c2_46924, NM(1962), SITE(63060))) ? get(c2_46924, NM(7), SITE(63059)) : element(dial_46919, 0.0)), (truthy(get(c2_46924, NM(1962), SITE(63062))) ? get(c2_46924, NM(8), SITE(63061)) : element(dial_46919, 1.0)), (truthy(get(c2_46924, NM(1962), SITE(63065))) ? Value(({ Value t96649 = get(c2_46924, NM(126), SITE(63063)); Jmax(num(t96649), ({ Value t96648 = element(dial_46919, 2.0); Jmin(num(t96648), (num(get(c2_46924, NM(126), SITE(63064))) * 1.1)); })); })) : element(dial_46919, 2.0)), n3_46923->v, get(c2_46924, NM(539), SITE(63066))}));
}
// function 7461
Value w6833(const Call& c) { (void)c;     Value c3_46928 = c[0]; 
return Value((equal(get(c3_46928, NM(135), SITE(63070)), TX(5103)) && less(get(c3_46928, NM(126), SITE(63071)), Value(7.4), 3)));
}
// function 7494
Value w6837(const Call& c) { (void)c;   const Value gone2_46942 = c.fn->held_()[0];  Value c2_46944 = c[0]; 
return Value((equal(get(c2_46944, NM(135), SITE(63129)), TX(5103)) && !equal(c2_46944, gone2_46942)));
}
// constructor 8005
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97517 = false; set(self, NM(101), Value(t97517), SITE(63911)); t97517; });
(void)({ const Value t97518 = Value(array()); set(self, NM(611), t97518, SITE(63912)); t97518; });
(void)({ const Value t97519 = construct(global(NM(396), SITE(63913)), nullptr, uint32_t(0)); set(self, NM(2340), t97519, SITE(63914)); t97519; });
(void)({ const double t97520 = 0.0; set(self, NM(115), Value(t97520), SITE(63915)); t97520; });
(void)({ const double t97521 = 0.0; set(self, NM(1271), Value(t97521), SITE(63916)); t97521; });
(void)({ const double t97522 = 0.0; set(self, NM(2084), Value(t97522), SITE(63917)); t97522; });
(void)({ const double t97523 = 0.0; set(self, NM(2575), Value(t97523), SITE(63918)); t97523; });
(void)({ const double t97524 = 0.0; set(self, NM(856), Value(t97524), SITE(63919)); t97524; });
(void)({ const Value t97525 = self; invoke(t97525, NM(178), SITE(63920), nullptr, uint32_t(0)); });
return self;
}
// way 8033
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1961), SITE(63946))) ? TX(6426) : (truthy(({ const Value t97546 = ({ const Value t97545 = ({ const Value t97541 = regex(TX(6428), ""); ({ const Value t97542[] = {get(global(NM(2582), SITE(63938)), NM(390), SITE(63939))}; invoke(t97541, NM(210), SITE(63940), t97542, uint32_t(1)); }); }); !truthy(t97545) ? t97545 : ({ const Value t97543 = get(global(NM(2582), SITE(63941)), NM(2583), SITE(63942)); ({ const Value t97544[] = {TX(6429)}; invoke(t97543, NM(354), SITE(63943), t97544, uint32_t(1)); }); }); }); !truthy(t97546) ? t97546 : Value(!equal(get(global(NM(2582), SITE(63944)), NM(2584), SITE(63945)), TX(6430))); })) ? TX(6427) : (truthy(get(global(NM(1111), SITE(63936)), NM(2581), SITE(63937))) ? TX(3228) : TX(2))));
}
// stop 8141
Value w6915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64089)))) {
return undefined;
}
Value t_47311 = call(G.now_200, undefined, nullptr, uint32_t(0)); double own8_47312 = (num(t_47311) - num(get(self, NM(1138), SITE(64090))));
(void)({ const Value t97709 = get(self, NM(94), SITE(64091)); ({ const Value t97710[] = {Value(own8_47312)}; invoke(t97709, NM(2), SITE(64092), t97710, uint32_t(1)); }); });
for (Keys t97711(get(self, NM(221), SITE(64093))); t97711.next();) { Value k_47315 = t97711.now();
{
Value e_47316 = ({ const Value t97713 = get(self, NM(531), SITE(64094)); const Value t97714 = k_47315; Value t97712 = element(t97713, t97714); if (!truthy(t97712)) { t97712 = listed({Value(0.0), Value(0.0)}); put(t97713, t97714, t97712); } t97712; });
(void)({ const Value t97715 = e_47316; const Value t97716 = Value(0.0); const Value t97717 = element(t97715, t97716); const Value t97718 = add(t97717, element(get(self, NM(221), SITE(64095)), k_47315)); put(t97715, t97716, t97718); t97718; });
(void)({ const double t97720 = ({ Value t97719 = element(e_47316, 1.0); Jmax(num(t97719), num(element(get(self, NM(221), SITE(64096)), k_47315))); }); put(e_47316, Value(1.0), Value(t97720)); t97720; });
}
}
double up6_47313 = 0.0; Value sh3_47314 = Value(0.0);
{ try {
const Value t97723 = ({ const Value t97722 = self; invoke(t97722, NM(2585), SITE(64097), nullptr, uint32_t(0)); }); needObject(t97723); Value F6_47317 = get(t97723, NM(283), SITE(64098)); Value A3_47318 = get(t97723, NM(1385), SITE(64099)); Value ride5_47319 = get(t97723, NM(1475), SITE(64100)); Value chip3_47320 = (truthy(({ const Value t97730 = ({ Value t97728; t97728 = ({ const Value t97729 = ride5_47319; if (t97729.none()) goto L97727; get(t97729, NM(2404), SITE(64103)); }); L97727: t97728; }); !truthy(t97730) ? t97730 : A3_47318; })) ? get(A3_47318, NM(312), SITE(64101)) : (truthy(({ Value t97725; t97725 = ({ const Value t97726 = F6_47317; if (t97726.none()) goto L97724; get(t97726, NM(2192), SITE(64102)); }); L97724: t97725; })) ? F6_47317 : null));
if (truthy(F6_47317)) {
{
(void)(up6_47313 = ({ Value t97732 = get(get(F6_47317, NM(2614), SITE(64104)), NM(635), SITE(64105)); (num(t97732) - num(({ const Value t97731 = get(self, NM(2615), SITE(64106)); truthy(t97731) ? t97731 : Value(0.0); }))); }));
(void)({ const Value t97733 = get(get(F6_47317, NM(2614), SITE(64107)), NM(635), SITE(64108)); set(self, NM(2615), t97733, SITE(64109)); t97733; });
(void)(sh3_47314 = ({ const Value t97737 = ({ Value t97735; t97735 = ({ const Value t97736 = get(F6_47317, NM(2192), SITE(64110)); if (t97736.none()) goto L97734; get(t97736, NM(2616), SITE(64111)); }); L97734: t97735; }); truthy(t97737) ? t97737 : Value(0.0); }));
}
}
if (truthy(({ const Value t97739 = ({ const Value t97738 = ride5_47319; !truthy(t97738) ? t97738 : Value(less(get(ride5_47319, NM(135), SITE(64112)), Value(1.0), 3)); }); !truthy(t97739) ? t97739 : Value(!truthy(get(ride5_47319, NM(2016), SITE(64113)))); }))) {
{
if ((({ const Value t97740 = self; const Value t97742 = get(t97740, NM(1444), SITE(64114)); const double t97743 = (num(t97742) + 1.0); set(t97740, NM(1444), Value(t97743), SITE(64115)); t97743; }) == 4.0)) {
(void)({ const Value t97744 = self; ({ const Value t97745[] = {TX(2958), made(SHAPE(1208), {(truthy(({ Value t97747; t97747 = ({ const Value t97748 = A3_47318; if (t97748.none()) goto L97746; get(t97748, NM(1668), SITE(64127)); }); L97746: t97747; })) ? listed({get(get(get(A3_47318, NM(1668), SITE(64116)), NM(197), SITE(64117)), NM(177), SITE(64118)), get(get(get(A3_47318, NM(1668), SITE(64119)), NM(621), SITE(64120)), NM(177), SITE(64121)), lengthOf(get(get(A3_47318, NM(1668), SITE(64122)), NM(554), SITE(64123)), SITE(64124)), get(get(A3_47318, NM(1668), SITE(64125)), NM(2617), SITE(64126))}) : Value(0.0)), get(ride5_47319, NM(2132), SITE(64128))})}; invoke(t97744, NM(2035), SITE(64129), t97745, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1444), SITE(64130)))) {
{
if (less(get(self, NM(1444), SITE(64131)), Value(3.0), 1)) {
(void)({ const Value t97749 = self; ({ const Value t97750[] = {TX(662), made(SHAPE(1209), {get(self, NM(1444), SITE(64132))})}; invoke(t97749, NM(2035), SITE(64133), t97750, uint32_t(2)); }); });
}
(void)({ const double t97751 = 0.0; set(self, NM(1444), Value(t97751), SITE(64134)); t97751; });
}
}
}
Value g_47321 = ({ Value t97753; t97753 = ({ const Value t97754 = chip3_47320; if (t97754.none()) goto L97752; get(t97754, NM(236), SITE(64135)); }); L97752: t97753; });
if (truthy(({ const Value t97759 = ({ Value t97756; t97756 = ({ const Value t97757 = g_47321; if (t97757.none()) goto L97755; get(t97757, NM(2619), SITE(64136)); }); L97755: t97756; }); !truthy(t97759) ? t97759 : Value(!truthy(({ const Value t97758 = g_47321; invoke(t97758, NM(2620), SITE(64137), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47322 = ({ const Value t97760 = g_47321; ({ const Value t97761[] = {get(g_47321, NM(2621), SITE(64138)), Value(0.0)}; invoke(t97760, NM(2619), SITE(64139), t97761, uint32_t(2)); }); });
(void)({ const Value t97762 = g_47321; invoke(t97762, NM(2622), SITE(64140), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(738), SITE(64141))) && ((num(t_47311) - num(({ const Value t97763 = get(self, NM(2623), SITE(64142)); truthy(t97763) ? t97763 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47323 = box();
(void)({ const bool t97764 = true; set(self, NM(738), Value(t97764), SITE(64143)); t97764; });
(void)({ const Value t97765 = t_47311; set(self, NM(2623), t97765, SITE(64144)); t97765; });
look7_47323->v = Value(function(w6916, "look7", 0, {g_47321, s2_47322, t_47311, Value(reinterpret_cast<uint64_t>(look7_47323), 0), self}, 2));
(void)({ const Value t97766[] = {look7_47323->v, Value(1.0)}; call(global(NM(1030), SITE(64145)), undefined, t97766, uint32_t(2)); });
}
} else {
(void)({ const Value t97767 = made(SHAPE(1210), {g_47321, s2_47322}); set(self, NM(2608), t97767, SITE(64146)); t97767; });
}
}
}
}
 catch (Thrown& t97721) { (void)t97721; 
} }
(void)({ const Value t97768 = self; const Value t97770 = get(t97768, NM(635), SITE(64147)); const Value t97771 = add(t97770, Value(up6_47313)); set(t97768, NM(635), t97771, SITE(64148)); t97771; });
(void)({ const Value t97772 = self; const Value t97774 = get(t97772, NM(2577), SITE(64149)); const Value t97775 = add(t97774, sh3_47314); set(t97772, NM(2577), t97775, SITE(64150)); t97775; });
(void)({ const Value t97788 = ({ const Value t97786 = ({ Arr* t97776 = array(4); t97776->push(Value(Jround(own8_47312))); spread(t97776, ({ const Value t97783 = ({ const Value t97781 = ({ const Value t97779 = ({ const Value t97777 = global(NM(50), SITE(64151)); ({ const Value t97778[] = {get(self, NM(221), SITE(64152))}; invoke(t97777, NM(51), SITE(64153), t97778, uint32_t(1)); }); }); ({ const Value t97780[] = {Value(function(w6917, "", 2, {}, 2))}; invoke(t97779, NM(67), SITE(64154), t97780, uint32_t(1)); }); }); ({ const Value t97782[] = {Value(0.0), Value(2.0)}; invoke(t97781, NM(211), SITE(64155), t97782, uint32_t(2)); }); }); ({ const Value t97784[] = {Value(function(w6918, "", 1, {}, 2))}; invoke(t97783, NM(16), SITE(64156), t97784, uint32_t(1)); }); })); t97776->push(((up6_47313 > 0.0) ? add(TX(790), ({ const Value t97785[] = {Value((up6_47313 / 1000000.0))}; call(G.r1_202, undefined, t97785, uint32_t(1)); })) : TX(2))); t97776->push((truthy(sh3_47314) ? add(TX(6448), sh3_47314) : TX(2))); Value{t97776}; }); ({ const Value t97787[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t97786, NM(52), SITE(64157), t97787, uint32_t(1)); }); }); set(self, NM(1200), t97788, SITE(64158)); t97788; });
if (({ double t97789 = (num(t_47311) - num(get(self, NM(100), SITE(64159)))); (t97789 > G.EVERY_198); })) {
{
(void)({ const Value t97790 = self; invoke(t97790, NM(48), SITE(64160), nullptr, uint32_t(0)); });
(void)({ const Value t97791 = self; invoke(t97791, NM(2318), SITE(64161), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2606), SITE(64162)))) {
(void)({ const Value t97792 = self; invoke(t97792, NM(2318), SITE(64163), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8243
Value w6930(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97899 = false; set(self, NM(923), Value(t97899), SITE(64280)); t97899; });
return undefined;
}
// r 8401
double f6955(double n3_47438, Value seed2_47426) { 
double v_47439 = (std::sin(((num(seed2_47426) * 12.9898) + (n3_47438 * 78.233))) * 43758.5453);
return (v_47439 - std::floor(v_47439));
}
// n 9577
Value w7044(const Call& c) { (void)c;     Value r_47987 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99112[] = {Value(4.0)}; call(r_47987, undefined, t99112, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 9736
Value w7057(const Call& c) { (void)c;   const Value l_48052 = c.fn->held_()[0];  Value c2_48053 = c[0]; 
(void)({ const Value t99198 = c2_48053; invoke(t99198, NM(159), SITE(65311), nullptr, uint32_t(0)); });
for (Walk t99199(l_48052); t99199.next();) { Value p_48054 = t99199.now();
(void)({ const Value t99200 = p_48054; ({ const Value t99201[] = {Value(function(w7058, "", 2, {c2_48053}, 2))}; invoke(t99200, NM(21), SITE(65312), t99201, uint32_t(1)); }); });
}
return undefined;
}
// still2 10237
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value v_48132 = c[0]; 
Value was_48133 = G.quiet2_387;
(void)(G.quiet2_387 = v_48132);
return was_48133;
}
// function 11310
Value w7132(const Call& c) { (void)c;   const Value l_48323 = c.fn->held_()[0];  Value q2_48331 = c[0]; Value n3_48332 = c[1]; 
return Value(!truthy(({ const Value t99609 = l_48323; ({ const Value t99610[] = {Value(function(w7133, "", 2, {n3_48332, q2_48331}, 2))}; invoke(t99609, NM(55), SITE(65621), t99610, uint32_t(1)); }); })));
}
// function 11310
Value w7133(const Call& c) { (void)c;   const Value n3_48332 = c.fn->held_()[0]; const Value q2_48331 = c.fn->held_()[1];  Value o_48333 = c[0]; Value m3_48334 = c[1]; 
return Value((((less(m3_48334, n3_48332, 0) && ({ double t99613 = std::fabs(({ Value t99611 = get(o_48333, NM(77), SITE(65622)); (num(t99611) - num(get(q2_48331, NM(77), SITE(65623)))); })); (t99613 < (num(({ Value t99612 = get(o_48333, NM(345), SITE(65624)); add(t99612, get(q2_48331, NM(345), SITE(65625))); })) * 1.1)); })) && ({ Value t99614 = get(o_48333, NM(197), SITE(65626)); less(t99614, Value((num(get(q2_48331, NM(337), SITE(65627))) * 1.25)), 0); })) && ({ Value t99615 = get(q2_48331, NM(197), SITE(65628)); less(t99615, Value((num(get(o_48333, NM(337), SITE(65629))) * 1.25)), 0); })));
}
// river 11943
Value w7170(const Call& c) { (void)c;     Value K_48605 = c[0]; 
return ({ const Value t100383 = get(({ Value t100381 = get(K_48605, NM(372), SITE(66158)); element(t100381, get(K_48605, NM(373), SITE(66159))); }), NM(421), SITE(66160)); truthy(t100383) ? t100383 : get(({ Value t100382 = get(K_48605, NM(372), SITE(66161)); element(t100382, get(K_48605, NM(375), SITE(66162))); }), NM(421), SITE(66163)); });
}
// draw 12302
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48836 = c[0]; Value r_48837 = c[1]; Value s2_48838 = c[2]; 
(void)({ const Value t100788 = P14_48836; ({ const Value t100789[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100790 = G.TUFF_480; ({ const Value t100791[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t100790, NM(16), SITE(66444), t100791, uint32_t(1)); }); })}; invoke(t100788, NM(82), SITE(66445), t100789, uint32_t(5)); }); });
(void)({ const Value t100792 = P14_48836; ({ const Value t100793[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_480}; invoke(t100792, NM(82), SITE(66446), t100793, uint32_t(5)); }); });
(void)({ const Value t100794 = P14_48836; ({ const Value t100795[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100796 = P14_48836; ({ const Value t100797[] = {G.LEAD_485}; invoke(t100796, NM(249), SITE(66447), t100797, uint32_t(1)); }); })}; invoke(t100794, NM(245), SITE(66448), t100795, uint32_t(2)); }); });
(void)({ const Value t100798[] = {P14_48836, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48838}; call(G.win_491, undefined, t100798, uint32_t(8)); });
(void)({ const Value t100799[] = {P14_48836, Value(42.0), Value(12.0), Value(14.0), G.TUFF_480, G.LEAD_485, add(s2_48838, Value(1.0))}; call(G.apse_494, undefined, t100799, uint32_t(7)); });
(void)({ const Value t100800 = P14_48836; ({ const Value t100801[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_480}; invoke(t100800, NM(82), SITE(66449), t100801, uint32_t(5)); }); });
(void)({ const Value t100802 = P14_48836; ({ const Value t100803[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100804 = P14_48836; ({ const Value t100805[] = {G.LEAD_485}; invoke(t100804, NM(249), SITE(66450), t100805, uint32_t(1)); }); })}; invoke(t100802, NM(245), SITE(66451), t100803, uint32_t(2)); }); });
(void)({ const Value t100806[] = {P14_48836, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48838, Value(2.0))}; call(G.win_491, undefined, t100806, uint32_t(8)); });
for (Walk t100807(listed({Value(0.0), Value(9.0)})); t100807.next();) { Value a2_48840 = t100807.now();
{
(void)({ const Value t100808 = P14_48836; ({ const Value t100809[] = {a2_48840, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_480}; invoke(t100808, NM(82), SITE(66452), t100809, uint32_t(5)); }); });
for (Walk t100810(listed({Value(10.0), Value(20.0), Value(30.0)})); t100810.next();) { Value b_48841 = t100810.now();
(void)({ const Value t100811 = P14_48836; ({ const Value t100812[] = {listed({listed({listed({a2_48840, b_48841}), listed({add(a2_48840, Value(8.4)), b_48841})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48836, NM(235), SITE(66453))))))}; invoke(t100811, NM(246), SITE(66454), t100812, uint32_t(3)); }); });
}
(void)({ const Value t100813 = P14_48836; ({ const Value t100814[] = {add(a2_48840, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48838, a2_48840), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100813, NM(254), SITE(66455), t100814, uint32_t(10)); }); });
(void)({ const Value t100815 = P14_48836; ({ const Value t100816[] = {listed({listed({Value((num(a2_48840) - 0.2)), Value(38.8)}), listed({add(a2_48840, Value(2.1)), Value(45.0)}), listed({add(a2_48840, Value(4.2)), Value(53.0)}), listed({add(a2_48840, Value(6.3)), Value(45.0)}), listed({add(a2_48840, Value(8.6)), Value(38.8)})}), ({ const Value t100817 = P14_48836; ({ const Value t100818[] = {G.LEAD_485}; invoke(t100817, NM(249), SITE(66456), t100818, uint32_t(1)); }); })}; invoke(t100815, NM(245), SITE(66457), t100816, uint32_t(2)); }); });
(void)({ const Value t100819[] = {P14_48836, add(a2_48840, Value(4.2)), Value(53.0)}; call(G.cross_492, undefined, t100819, uint32_t(3)); });
}
}
return undefined;
}
// mat5 12548
Value f7232(Value q2_48939, Value a2_48940, Value css12_48934, Value mixc16_48935, Value K_48932, Value z_48933, Value L3_48936, double dark5_48937) { if (missing(a2_48940)) a2_48940 = Value(1.0); 
return ({ const Value t101123[] = {({ const Value t101124[] = {({ const Value t101125 = K_48932; ({ const Value t101126[] = {z_48933, ({ const Value t101127 = L3_48936; ({ const Value t101128[] = {q2_48939}; invoke(t101127, NM(267), SITE(66595), t101128, uint32_t(1)); }); })}; invoke(t101125, NM(284), SITE(66596), t101126, uint32_t(2)); }); }), get(L3_48936, NM(78), SITE(66597)), Value(dark5_48937)}; call(mixc16_48935, undefined, t101124, uint32_t(3)); }), a2_48940}; call(css12_48934, undefined, t101123, uint32_t(2)); });
}
Value w7232(const Call& c) { (void)c; const Value css12_48934 = c.fn->held_()[0]; const Value mixc16_48935 = c.fn->held_()[1]; const Value K_48932 = c.fn->held_()[2]; const Value z_48933 = c.fn->held_()[3]; const Value L3_48936 = c.fn->held_()[4]; const double dark5_48937 = num(c.fn->held_()[5]); return Value(f7232(c[0], c[1], css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, dark5_48937)); }
// p 12888
Value f7271(Value X_49121, Value h4_49122, Value z_49123, Value K_49095) { 
return listed({({ const Value t101623 = K_49095; ({ const Value t101624[] = {X_49121, z_49123}; invoke(t101623, NM(296), SITE(66927), t101624, uint32_t(2)); }); }), ({ const Value t101625 = K_49095; ({ const Value t101626[] = {h4_49122, z_49123}; invoke(t101625, NM(297), SITE(66928), t101626, uint32_t(2)); }); })});
}
// sawmill 13771
Value w7333(const Call& c) { Globals& G = *now_; (void)c;     Value K_49546 = c[0]; Value i_49547 = c[1]; Value T4_49548 = c[2]; 
const Value t102653 = K_49546; needObject(t102653); Value c2_49549 = get(t102653, NM(128), SITE(67637)); const Value t102654 = T4_49548; needObject(t102654); Value m3_49550 = get(t102654, NM(235), SITE(67638)); Value X_49551 = get(t102654, NM(83), SITE(67639)); Value y_49552 = get(t102654, NM(8), SITE(67640)); Value mat5_49553 = get(t102654, NM(240), SITE(67641));
(void)({ const Value t102655 = get(T4_49548, NM(48), SITE(67642)); set(c2_49549, NM(158), t102655, SITE(67643)); t102655; });
(void)({ const double t102656 = 0.8; set(c2_49549, NM(162), Value(t102656), SITE(67644)); t102656; });
(void)({ const Value t102657 = c2_49549; invoke(t102657, NM(159), SITE(67645), nullptr, uint32_t(0)); });
(void)({ const Value t102658 = c2_49549; ({ const Value t102659[] = {X_49551, Value((num(y_49552) - (5.0 * num(m3_49550)))), Value((24.0 * num(m3_49550))), Value((5.4 * num(m3_49550)))}; invoke(t102658, NM(214), SITE(67646), t102659, uint32_t(4)); }); });
(void)({ const Value t102661 = ({ const Value t102660[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49553, undefined, t102660, uint32_t(1)); }); set(c2_49549, NM(25), t102661, SITE(67647)); t102661; });
(void)({ const Value t102662 = c2_49549; invoke(t102662, NM(161), SITE(67648), nullptr, uint32_t(0)); });
(void)({ const Value t102663 = c2_49549; invoke(t102663, NM(163), SITE(67649), nullptr, uint32_t(0)); });
(void)({ const Value t102664 = c2_49549; invoke(t102664, NM(159), SITE(67650), nullptr, uint32_t(0)); });
(void)({ const Value t102665 = c2_49549; ({ const Value t102666[] = {Value((num(X_49551) - num(m3_49550))), Value((num(y_49552) - (4.8 * num(m3_49550))))}; invoke(t102665, NM(166), SITE(67651), t102666, uint32_t(2)); }); });
(void)({ const Value t102667 = c2_49549; ({ const Value t102668[] = {add(X_49551, Value((2.0 * num(m3_49550)))), Value((num(y_49552) - (8.4 * num(m3_49550))))}; invoke(t102667, NM(165), SITE(67652), t102668, uint32_t(2)); }); });
(void)({ const Value t102669 = c2_49549; ({ const Value t102670[] = {add(X_49551, Value((22.0 * num(m3_49550)))), Value((num(y_49552) - (8.4 * num(m3_49550))))}; invoke(t102669, NM(165), SITE(67653), t102670, uint32_t(2)); }); });
(void)({ const Value t102671 = c2_49549; ({ const Value t102672[] = {add(X_49551, Value((25.0 * num(m3_49550)))), Value((num(y_49552) - (4.8 * num(m3_49550))))}; invoke(t102671, NM(165), SITE(67654), t102672, uint32_t(2)); }); });
(void)({ const Value t102673 = c2_49549; invoke(t102673, NM(164), SITE(67655), nullptr, uint32_t(0)); });
(void)({ const Value t102676 = (less(get(K_49546, NM(332), SITE(67656)), Value(0.3), 1) ? ({ const Value t102674[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49553, undefined, t102674, uint32_t(1)); }) : ({ const Value t102675[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49553, undefined, t102675, uint32_t(1)); })); set(c2_49549, NM(25), t102676, SITE(67657)); t102676; });
(void)({ const Value t102677 = c2_49549; invoke(t102677, NM(161), SITE(67658), nullptr, uint32_t(0)); });
(void)({ const Value t102678 = c2_49549; invoke(t102678, NM(163), SITE(67659), nullptr, uint32_t(0)); });
(void)({ const Value t102680 = ({ const Value t102679[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49553, undefined, t102679, uint32_t(1)); }); set(c2_49549, NM(25), t102680, SITE(67660)); t102680; });
(void)({ const Value t102681 = c2_49549; ({ const Value t102682[] = {add(X_49551, Value((3.0 * num(m3_49550)))), Value((num(y_49552) - (3.8 * num(m3_49550)))), Value((9.0 * num(m3_49550))), Value((4.0 * num(m3_49550)))}; invoke(t102681, NM(44), SITE(67661), t102682, uint32_t(4)); }); });
for (Walk t102683(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102683.next();) { const Value t102684 = listOf(t102683.now()); Value a2_49554 = element(t102684, 0.0); Value n3_49555 = element(t102684, 1.0);
{ double b_49556 = 0.0;
for (; (b_49556 < 4.0); (b_49556 = (b_49556 + 1.0))) {
{ double e_49557 = 0.0;
for (; ({ double t102687 = e_49557; (t102687 < (num(n3_49555) - b_49556)); }); (e_49557 = (e_49557 + 1.0))) {
{
(void)({ const Value t102688 = c2_49549; invoke(t102688, NM(159), SITE(67662), nullptr, uint32_t(0)); });
(void)({ const Value t102689 = c2_49549; ({ const Value t102690[] = {add(X_49551, Value((num(add(a2_49554, Value((({ double t102691 = e_49557; (t102691 + (b_49556 / 2.0)); }) * 1.05)))) * num(m3_49550)))), Value((num(y_49552) - ((0.5 + (b_49556 * 0.9)) * num(m3_49550)))), Value((0.5 * num(m3_49550))), Value(0.0), Value(G.TAU11_539)}; invoke(t102689, NM(175), SITE(67663), t102690, uint32_t(5)); }); });
(void)({ const Value t102694 = ({ const Value t102692[] = {(truthy(double(i32(({ double t102693 = e_49557; (t102693 + b_49556); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49553, undefined, t102692, uint32_t(1)); }); set(c2_49549, NM(25), t102694, SITE(67664)); t102694; });
(void)({ const Value t102695 = c2_49549; invoke(t102695, NM(161), SITE(67665), nullptr, uint32_t(0)); });
(void)({ const Value t102696 = c2_49549; invoke(t102696, NM(163), SITE(67666), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// maypole 14667
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49926 = c[0]; Value q2_49927 = c[1]; Value T4_49928 = c[2]; 
const Value t103959 = K_49926; needObject(t103959); Value c2_49929 = get(t103959, NM(128), SITE(68621)); const Value t103960 = T4_49928; needObject(t103960); Value x_49930 = get(t103960, NM(7), SITE(68622)); Value y_49931 = get(t103960, NM(8), SITE(68623)); Value m3_49932 = get(t103960, NM(235), SITE(68624));
(void)({ const double t103961 = Jmax(1.4, (0.2 * num(m3_49932))); set(c2_49929, NM(162), Value(t103961), SITE(68625)); t103961; });
{ double e_49933 = 0.0;
for (; (e_49933 < 12.0); (e_49933 = (e_49933 + 1.0))) {
{
(void)({ const Value t103965 = ({ const Value t103963 = T4_49928; ({ const Value t103964[] = {(truthy(double(i32(e_49933) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103963, NM(161), SITE(68626), t103964, uint32_t(1)); }); }); set(c2_49929, NM(158), t103965, SITE(68627)); t103965; });
(void)({ const Value t103966 = c2_49929; invoke(t103966, NM(159), SITE(68628), nullptr, uint32_t(0)); });
(void)({ const Value t103967 = c2_49929; ({ const Value t103968[] = {x_49930, Value((num(y_49931) - (e_49933 * num(m3_49932))))}; invoke(t103967, NM(166), SITE(68629), t103968, uint32_t(2)); }); });
(void)({ const Value t103969 = c2_49929; ({ const Value t103970[] = {x_49930, Value((num(y_49931) - ((e_49933 + 1.0) * num(m3_49932))))}; invoke(t103969, NM(165), SITE(68630), t103970, uint32_t(2)); }); });
(void)({ const Value t103971 = c2_49929; invoke(t103971, NM(163), SITE(68631), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103974 = ({ const Value t103972 = T4_49928; ({ const Value t103973[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103972, NM(161), SITE(68632), t103973, uint32_t(1)); }); }); set(c2_49929, NM(158), t103974, SITE(68633)); t103974; });
(void)({ const double t103975 = Jmax(1.4, (0.24 * num(m3_49932))); set(c2_49929, NM(162), Value(t103975), SITE(68634)); t103975; });
for (Walk t103976(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103976.next();) { const Value t103977 = listOf(t103976.now()); Value b_49934 = element(t103977, 0.0); Value r_49935 = element(t103977, 1.0);
{
(void)({ const Value t103978 = c2_49929; invoke(t103978, NM(159), SITE(68635), nullptr, uint32_t(0)); });
(void)({ const Value t103979 = c2_49929; ({ const Value t103980[] = {x_49930, Value((num(y_49931) - (num(b_49934) * num(m3_49932)))), Value((num(r_49935) * num(m3_49932))), Value((0.26 * num(m3_49932))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103979, NM(160), SITE(68636), t103980, uint32_t(7)); }); });
(void)({ const Value t103981 = c2_49929; invoke(t103981, NM(163), SITE(68637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103984 = ({ const Value t103982 = T4_49928; ({ const Value t103983[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103982, NM(161), SITE(68638), t103983, uint32_t(1)); }); }); set(c2_49929, NM(25), t103984, SITE(68639)); t103984; });
{ double e_49936 = 0.0;
for (; (e_49936 < 3.0); (e_49936 = (e_49936 + 1.0))) {
for (Walk t103986(listed({Value((-1.0)), Value(1.0)})); t103986.next();) { Value d_49937 = t103986.now();
(void)({ const Value t103987 = c2_49929; ({ const Value t103988[] = {add(x_49930, Value(((num(d_49937) * (0.5 + (e_49936 * 0.1))) * num(m3_49932)))), Value((num(y_49931) - ((4.0 + (e_49936 * 1.2)) * num(m3_49932)))), Value((0.5 * num(m3_49932))), Value((0.4 * num(m3_49932)))}; invoke(t103987, NM(44), SITE(68640), t103988, uint32_t(4)); }); });
}
} }
return undefined;
}
// afloat 15226
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value K_50108 = c[0]; Value i_50109 = c[1]; Value T4_50110 = c[2]; Value v_50111 = c[3]; Value way3_50112 = c[4]; Value t104518 = c[5]; if (t104518.undef()) t104518 = get(i_50109, NM(108), SITE(69051)); Value z_50113 = t104518; 
Value R3_50114 = ({ const Value t104519[] = {K_50108}; call(G.river2_571, undefined, t104519, uint32_t(1)); });
if (!truthy(R3_50114)) {
return null;
}
double dir_50115 = (less(({ const Value t104520 = T4_50110; ({ const Value t104521[] = {Value(2.0)}; invoke(t104520, NM(126), SITE(69052), t104521, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50116 = ({ Value t104525 = get(i_50109, NM(77), SITE(69053)); add(t104525, (truthy(v_50111) ? ({ const Value t104522[] = {K_50108, way3_50112, v_50111, ({ const Value t104523 = T4_50110; ({ const Value t104524[] = {Value(3.0)}; invoke(t104523, NM(126), SITE(69054), t104524, uint32_t(1)); }); }), Value(dir_50115)}; call(G.run_400, undefined, t104522, uint32_t(5)); }) : Value(0.0))); }); double m3_50117 = ({ Value t104526 = get(K_50108, NM(181), SITE(69055)); (num(t104526) / num(add(z_50113, get(K_50108, NM(285), SITE(69056))))); }); Value X_50118 = ({ const Value t104527 = K_50108; ({ const Value t104528[] = {x_50116, z_50113}; invoke(t104527, NM(296), SITE(69057), t104528, uint32_t(2)); }); });
Value deep4_50119 = ({ const Value t104529[] = {Value(({ Value t104532 = get(R3_50114, NM(422), SITE(69058)); (num(t104532) - num(({ const Value t104530 = get(K_50108, NM(78), SITE(69059)); ({ const Value t104531[] = {x_50116, z_50113}; invoke(t104530, NM(53), SITE(69060), t104531, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t104529, uint32_t(3)); });
if (less(deep4_50119, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104533 = get(K_50108, NM(128), SITE(69061)); const Value t104535 = get(t104533, NM(45), SITE(69062)); const double t104536 = (num(t104535) * num(deep4_50119)); set(t104533, NM(45), Value(t104536), SITE(69063)); t104536; });
return made(SHAPE(1265), {Value(dir_50115), X_50118, ({ const Value t104537 = K_50108; ({ const Value t104538[] = {get(R3_50114, NM(422), SITE(69064)), z_50113}; invoke(t104537, NM(297), SITE(69065), t104538, uint32_t(2)); }); }), Value(m3_50117), ({ Obj* t104539 = object(4); copyInto(t104539, T4_50110); t104539->put(NM(83), X_50118); t104539->put(NM(8), ({ const Value t104540 = K_50108; ({ const Value t104541[] = {get(R3_50114, NM(422), SITE(69066)), z_50113}; invoke(t104540, NM(297), SITE(69067), t104541, uint32_t(2)); }); })); t104539->put(NM(235), Value(m3_50117)); Value{t104539}; })});
}
// function 16344
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_50756 = c[0]; Value i_50757 = c[1]; Value T4_50758 = c[2]; 
double g_50759 = (num(({ const Value t106565 = K_50756; ({ const Value t106566[] = {Value(0.55), get(T4_50758, NM(235), SITE(70278))}; invoke(t106565, NM(30), SITE(70279), t106566, uint32_t(2)); }); })) * 1.15); Value B12_50760 = f126(K_50756, T4_50758, made(SHAPE(807), {Value(g_50759)})); double up6_50761 = 30.0; double k_50762 = double(i32((num(({ const Value t106567 = T4_50758; ({ const Value t106568[] = {Value(1.0)}; invoke(t106567, NM(126), SITE(70280), t106568, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50763 = (less(({ const Value t106569 = T4_50758; ({ const Value t106570[] = {Value(2.0)}; invoke(t106569, NM(126), SITE(70281), t106570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_50764 = f126(K_50756, T4_50758, made(SHAPE(1273), {Value(g_50759), Value(up6_50761), Value(dir_50763)})); Value wall4_50765 = ({ Value t106573 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t106573, double(i32((num(({ const Value t106571 = T4_50758; ({ const Value t106572[] = {Value(3.0)}; invoke(t106571, NM(126), SITE(70282), t106572, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_50766 = ({ const Value t106574 = wall4_50765; ({ const Value t106575[] = {Value(function(w7479, "", 1, {}, 2))}; invoke(t106574, NM(16), SITE(70283), t106575, uint32_t(1)); }); }); Value roof4_50767 = (less(({ const Value t106576 = T4_50758; ({ const Value t106577[] = {Value(4.0)}; invoke(t106576, NM(126), SITE(70284), t106577, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_398 : G.SLATE_397);
(void)({ const Value t106578 = B12_50760; ({ const Value t106579[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_50761 + 1.0))}), listed({Value(44.0), Value((up6_50761 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_50758, NM(1288), SITE(70285))}; invoke(t106578, NM(245), SITE(70286), t106579, uint32_t(2)); }); });
(void)({ const Value t106580 = B12_50760; ({ const Value t106581[] = {listed({listed({Value(30.0), Value(up6_50761)}), listed({Value(44.0), Value((up6_50761 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t106580, NM(250), SITE(70287), t106581, uint32_t(2)); }); });
{ double e_50777 = 0.0;
for (; (e_50777 < 9.0); (e_50777 = (e_50777 + 1.0))) {
{
double a2_50778 = ({ double t106585 = ((-92.0) + (e_50777 * 23.0)); (t106585 + (9.0 * num(({ const Value t106583 = T4_50758; ({ const Value t106584[] = {Value(5.0), Value(e_50777)}; invoke(t106583, NM(126), SITE(70288), t106584, uint32_t(2)); }); })))); }); double b_50779 = ((std::fabs(a2_50778) < 44.0) ? (10.0 + (8.0 * num(({ const Value t106586 = T4_50758; ({ const Value t106587[] = {Value(6.0), Value(e_50777)}; invoke(t106586, NM(126), SITE(70289), t106587, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_50778) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t106588 = B12_50760; ({ const Value t106589[] = {Value(a2_50778), Value(b_50779), Value((9.0 + (6.0 * num(({ const Value t106590 = T4_50758; ({ const Value t106591[] = {Value(7.0), Value(e_50777)}; invoke(t106590, NM(126), SITE(70290), t106591, uint32_t(2)); }); }))))), (less(({ const Value t106592 = T4_50758; ({ const Value t106593[] = {Value(8.0), Value(e_50777)}; invoke(t106592, NM(126), SITE(70291), t106593, uint32_t(2)); }); }), Value(0.4), 0) ? TX(105) : TX(82)), Value(e_50777)}; invoke(t106588, NM(261), SITE(70292), t106589, uint32_t(5)); }); });
}
} }
(void)({ const Value t106594 = P14_50764; ({ const Value t106595[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t106594, NM(245), SITE(70293), t106595, uint32_t(2)); }); });
if ((k_50762 == 0.0)) {
{
(void)({ const Value t106596 = P14_50764; ({ const Value t106597[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_50766}; invoke(t106596, NM(255), SITE(70294), t106597, uint32_t(5)); }); });
(void)({ const Value t106598 = P14_50764; ({ const Value t106599[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t106600 = P14_50764; ({ const Value t106601[] = {roof4_50767}; invoke(t106600, NM(249), SITE(70295), t106601, uint32_t(1)); }); })}; invoke(t106598, NM(245), SITE(70296), t106599, uint32_t(2)); }); });
(void)({ const Value t106602 = P14_50764; ({ const Value t106603[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_50757, NM(106), SITE(70297))}; invoke(t106602, NM(254), SITE(70298), t106603, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t106604 = P14_50764; ({ const Value t106605[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_50762 == 1.0) ? 29.0 : 32.0)), shade8_50766}; invoke(t106604, NM(82), SITE(70299), t106605, uint32_t(5)); }); });
(void)({ const Value t106606 = P14_50764; ({ const Value t106607[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_50757, NM(106), SITE(70300))}; invoke(t106606, NM(254), SITE(70301), t106607, uint32_t(9)); }); });
if ((k_50762 == 1.0)) {
(void)({ const Value t106608 = P14_50764; ({ const Value t106609[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t106610 = P14_50764; ({ const Value t106611[] = {roof4_50767}; invoke(t106610, NM(249), SITE(70302), t106611, uint32_t(1)); }); })}; invoke(t106608, NM(245), SITE(70303), t106609, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106612 = P14_50764; ({ const Value t106613[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_50766}; invoke(t106612, NM(82), SITE(70304), t106613, uint32_t(5)); }); });
(void)f7480((-7.8), 32.4, 12.6, shade8_50766, P14_50764, T4_50758, g_50759);
}
}
}
}
(void)({ const Value t106614 = P14_50764; ({ const Value t106615[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_50765, roof4_50767, Value(1.5)}; invoke(t106614, NM(151), SITE(70305), t106615, uint32_t(8)); }); });
(void)({ const Value t106616 = P14_50764; ({ const Value t106617[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_50757, NM(106), SITE(70306)), Value(1.0))}; invoke(t106616, NM(254), SITE(70307), t106617, uint32_t(9)); }); });
(void)({ const Value t106618 = P14_50764; ({ const Value t106619[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_50757, NM(106), SITE(70308)), Value(2.0))}; invoke(t106618, NM(254), SITE(70309), t106619, uint32_t(9)); }); });
(void)({ const Value t106620 = P14_50764; ({ const Value t106621[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_50765, roof4_50767, Value(1.0)}; invoke(t106620, NM(151), SITE(70310), t106621, uint32_t(8)); }); });
(void)({ const Value t106622 = P14_50764; ({ const Value t106623[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_50757, NM(106), SITE(70311)), Value(3.0))}; invoke(t106622, NM(254), SITE(70312), t106623, uint32_t(9)); }); });
(void)({ const Value t106624 = P14_50764; ({ const Value t106625[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_50765}; invoke(t106624, NM(82), SITE(70313), t106625, uint32_t(5)); }); });
(void)f7480((-38.0), 5.6, 80.0, wall4_50765, P14_50764, T4_50758, g_50759);
(void)({ const Value t106626 = P14_50764; ({ const Value t106627[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_50757, NM(106), SITE(70314)), Value(5.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t106626, NM(254), SITE(70315), t106627, uint32_t(10)); }); });
for (Walk t106628(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t106628.next();) { const Value t106629 = listOf(t106628.now()); Value a2_50780 = element(t106629, 0.0); Value h4_50781 = element(t106629, 1.0);
{
(void)({ const Value t106630 = P14_50764; ({ const Value t106631[] = {a2_50780, Value((-5.0)), Value(8.0), add(h4_50781, Value(5.0)), wall4_50765}; invoke(t106630, NM(255), SITE(70316), t106631, uint32_t(5)); }); });
(void)({ const Value t106632 = P14_50764; ({ const Value t106633[] = {listed({listed({Value((num(a2_50780) - 0.7)), Value((num(h4_50781) - 0.2))}), listed({add(a2_50780, Value(4.0)), add(h4_50781, Value(8.0))}), listed({add(a2_50780, Value(8.7)), Value((num(h4_50781) - 0.2))})}), ({ const Value t106634 = P14_50764; ({ const Value t106635[] = {roof4_50767}; invoke(t106634, NM(249), SITE(70317), t106635, uint32_t(1)); }); })}; invoke(t106632, NM(245), SITE(70318), t106633, uint32_t(2)); }); });
(void)({ const Value t106636 = P14_50764; ({ const Value t106637[] = {add(a2_50780, Value(3.3)), Value((num(h4_50781) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_50757, NM(106), SITE(70319)), a2_50780)}; invoke(t106636, NM(254), SITE(70320), t106637, uint32_t(9)); }); });
}
}
(void)({ const Value t106638 = P14_50764; ({ const Value t106639[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_50765}; invoke(t106638, NM(82), SITE(70321), t106639, uint32_t(5)); }); });
(void)({ const Value t106640 = P14_50764; ({ const Value t106641[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t106642 = P14_50764; ({ const Value t106643[] = {roof4_50767}; invoke(t106642, NM(249), SITE(70322), t106643, uint32_t(1)); }); })}; invoke(t106640, NM(245), SITE(70323), t106641, uint32_t(2)); }); });
(void)({ const Value t106644 = P14_50764; ({ const Value t106645[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t106644, NM(245), SITE(70324), t106645, uint32_t(2)); }); });
(void)({ const Value t106646 = P14_50764; ({ const Value t106647[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_50762)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_50762)})})}), get(P14_50764, NM(239), SITE(70325)), Value(0.9)}; invoke(t106646, NM(246), SITE(70326), t106647, uint32_t(3)); }); });
Value f3_50769 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_50762); double t_50770 = (num(get(K_50756, NM(123), SITE(70327))) * 2.6);
(void)({ const Value t106648 = P14_50764; ({ const Value t106649[] = {listed({listed({Value((-1.5)), f3_50769}), listed({Value(2.6), Value(((num(f3_50769) - 0.4) + (0.3 * std::sin(t_50770))))}), listed({Value(2.6), Value(((num(f3_50769) - 2.2) + (0.3 * std::sin(t_50770))))}), listed({Value((-1.5)), Value((num(f3_50769) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t106648, NM(245), SITE(70328), t106649, uint32_t(2)); }); });
(void)({ const Value t106650 = P14_50764; ({ const Value t106651[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t106650, NM(252), SITE(70329), t106651, uint32_t(3)); }); });
(void)({ const Value t106652 = P14_50764; ({ const Value t106653[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t106652, NM(252), SITE(70330), t106653, uint32_t(3)); }); });
(void)({ const Value t106654 = P14_50764; ({ const Value t106655[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t106654, NM(252), SITE(70331), t106655, uint32_t(3)); }); });
return undefined;
}
// function 18361
Value w7648(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51664 = num(c.fn->held_()[0]);  Value __51666 = c[0]; Value e_51667 = c[1]; 
double u_51668 = ((num(e_51667) * G.TAU7_392) / 10.0);
return listed({listed({Value(((-std::cos(u_51668)) * R3_51664)), Value(((R3_51664 + 0.7) - (std::sin(u_51668) * R3_51664)))}), listed({Value((std::cos(u_51668) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin(u_51668) * R3_51664)))})});
}
// useHorns 20805
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value map_51993 = c[0]; 
return ({ const Value t109392 = global(NM(50), SITE(71982)); ({ const Value t109393[] = {G.number_741, map_51993}; invoke(t109392, NM(427), SITE(71983), t109393, uint32_t(2)); }); });
}
// rush 20811
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value o_51995 = c[0]; 
return (equal(get(o_51995, NM(135), SITE(71987)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109397 = G.PASS_747; element(t109397, ({ const Value t109396[] = {o_51995}; call(G.classOf_746, undefined, t109396, uint32_t(1)); })); })));
}
// function 21469
Value w7798(const Call& c) { (void)c;     Value o_52233 = c[0]; 
return get(o_52233, NM(578), SITE(72808));
}
// ok2 22816
bool f7937(Value c3_52953, double top2_52943, Value no_52942, Value me_52925) { 
if ((less(c3_52953, Value((-0.1)), 0) || less(c3_52953, Value(top2_52943), 1))) {
return false;
}
{ double i_52954 = 0.0;
for (; ({ double t111924 = i_52954; less(Value(t111924), lengthOf(no_52942, SITE(74616)), 0); }); (void)(i_52954 = (i_52954 + 3.0))) {
{
if ((less(c3_52953, add(element(no_52942, i_52954), Value(0.000001)), 1) && less(c3_52953, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52925, add(element(no_52942, i_52954), Value(0.05)), 2) && less(c3_52953, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.000001)), 3)) && ({ Value t111925 = element(no_52942, (i_52954 + 2.0)); less(t111925, Value((((num(element(no_52942, (i_52954 + 1.0))) - num(me_52925)) / 1.6) + 0.15)), 0); })) || ((less(me_52925, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.05)), 3) && less(c3_52953, add(element(no_52942, i_52954), Value(0.000001)), 2)) && ({ Value t111926 = element(no_52942, (i_52954 + 2.0)); less(t111926, Value((((num(me_52925) - num(element(no_52942, i_52954))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// clear 24437
Value w8030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53676 = c[0]; Value v_53677 = c[1]; 
Value l_53678 = get(self, NM(183), SITE(77595));
{ double i_53679 = (num(lengthOf(l_53678, SITE(77596))) - 1.0);
for (; (i_53679 >= 0.0); (i_53679 = (i_53679 - 1.0))) {
{
Value o_53680 = element(l_53678, i_53679); double d_53681 = (num(get(o_53680, NM(77), SITE(77597))) - num(s2_53676));
if (truthy(({ const Value t114471 = ({ const Value t114470 = ({ const bool t114469 = less(get(o_53680, NM(114), SITE(77598)), Value(0.0), 0); t114469 ? Value(t114469) : get(o_53680, NM(523), SITE(77599)); }); truthy(t114470) ? t114470 : Value(less(get(o_53680, NM(53), SITE(77600)), Value(0.4), 0)); }); truthy(t114471) ? t114471 : get(o_53680, NM(1194), SITE(77601)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(552), SITE(77602)), NM(101), SITE(77603))) && (d_53681 > (G.SIGHT_822 + 20.0))) && less(v_53677, add(get(o_53680, NM(167), SITE(77604)), Value(2.0)), 1)) && ((d_53681 / (num(v_53677) - num(get(o_53680, NM(167), SITE(77605))))) < 6.0))) {
{
for (Walk t114472(l_53678); t114472.next();) { Value q2_53682 = t114472.now();
if (((((!equal(q2_53682, o_53680) && less(get(q2_53682, NM(114), SITE(77606)), Value(0.0), 1)) && less(get(q2_53682, NM(53), SITE(77607)), Value(0.5), 0)) && !truthy(get(q2_53682, NM(523), SITE(77608)))) && ({ double t114476 = std::fabs(({ Value t114473 = get(q2_53682, NM(77), SITE(77609)); (num(t114473) - num(get(o_53680, NM(77), SITE(77610)))); })); (t114476 < ({ double t114475 = ((num(({ Value t114474 = get(q2_53682, NM(58), SITE(77611)); add(t114474, get(o_53680, NM(58), SITE(77612))); })) / 2.0) + 12.0); (t114475 + ((num(v_53677) - num(get(o_53680, NM(167), SITE(77613)))) * 0.5)); })); }))) {
{
(void)({ const Value t114477 = l_53678; ({ const Value t114478[] = {Value(i_53679), Value(1.0)}; invoke(t114477, NM(318), SITE(77614), t114478, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114479(l_53678); t114479.next();) { Value o_53683 = t114479.now();
{
(void)({ const double t114480 = 0.0; set(o_53683, NM(2), Value(t114480), SITE(77615)); t114480; });
if (truthy(({ const Value t114482 = ({ const bool t114481 = less(get(o_53683, NM(114), SITE(77616)), Value(0.0), 0); t114481 ? Value(t114481) : get(o_53683, NM(523), SITE(77617)); }); truthy(t114482) ? t114482 : Value(less(get(o_53683, NM(53), SITE(77618)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(924), SITE(77619)), Value(0.6), 1) || less(get(self, NM(2606), SITE(77620)), Value(7.0), 1))) {
{
if ((((less(get(o_53683, NM(77), SITE(77621)), s2_53676, 1) && less(get(self, NM(924), SITE(77622)), Value(0.6), 1)) && less(v_53677, get(o_53683, NM(167), SITE(77623)), 1)) && (({ double t114483 = (num(get(o_53683, NM(77), SITE(77624))) - num(s2_53676)); (t114483 / (num(v_53677) - num(get(o_53683, NM(167), SITE(77625))))); }) < 6.0))) {
(void)({ const double t114484 = 5.0; set(o_53683, NM(2), Value(t114484), SITE(77626)); t114484; });
}
continue;
}
}
double d_53684 = (num(get(o_53683, NM(77), SITE(77627))) - num(s2_53676));
if ((((d_53684 > 0.0) && less(v_53677, get(o_53683, NM(167), SITE(77628)), 1)) && ((d_53684 / (num(v_53677) - num(get(o_53683, NM(167), SITE(77629))))) < 6.0))) {
(void)({ const double t114485 = 5.0; set(o_53683, NM(2), Value(t114485), SITE(77630)); t114485; });
} else {
if (((std::fabs(d_53684) < ((num(({ Value t114486 = get(o_53683, NM(58), SITE(77631)); add(t114486, get(self, NM(58), SITE(77632))); })) / 2.0) + 9.0)) && ({ Value t114487 = get(o_53683, NM(2467), SITE(77633)); equal(t114487, ({ 0.0; undefined; })); }))) {
(void)({ const double t114491 = (((((d_53684 > 0.0) || ({ Value t114488 = get(o_53683, NM(167), SITE(77634)); less(t114488, add(v_53677, Value(4.0)), 1); })) && ({ Value t114489 = get(o_53683, NM(596), SITE(77635)); less(t114489, add(v_53677, Value(3.0)), 1); })) && ({ Value t114490 = get(o_53683, NM(2314), SITE(77636)); less(t114490, Value((num(v_53677) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53683, NM(2), Value(t114491), SITE(77637)); t114491; });
}
}
}
}
return undefined;
}
// yawn 24885
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53762 = c[0]; 
double a2_53763 = ({ Value t114603 = ({ const Value t114601[] = {t_53762, Value(0.2), Value(0.9)}; call(G.ease2_856, undefined, t114601, uint32_t(3)); }); (num(t114603) * (1.0 - num(({ const Value t114602[] = {t_53762, Value(2.4), Value(3.2)}; call(G.ease2_856, undefined, t114602, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((-0.1) * a2_53763)), ({ const Value t114604[] = {G.D2_859, listed({Value(0.13), Value(0.08)}), Value(a2_53763)}; call(G.mid2_858, undefined, t114604, uint32_t(3)); }), ({ const Value t114605[] = {G.E_860, listed({Value((-0.22)), Value(0.4)}), Value(a2_53763)}; call(G.mid2_858, undefined, t114605, uint32_t(3)); }), Value(((-0.35) * a2_53763))});
}
// hug 25002
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114733[] = {Value((num(t_53839) * 5.0))}; call(G.sin2_846, undefined, t114733, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// itch 25031
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53860 = c[0]; 
return made(SHAPE(1399), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114766[] = {Value((num(t_53860) * 12.0))}; call(G.sin2_846, undefined, t114766, uint32_t(1)); })))))}), G.E_860, Value(1.0)});
}
// over 25055
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value t_53877 = c[0]; 
return made(SHAPE(1364), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114800[] = {Value((num(t_53877) * 6.0))}; call(G.sin2_846, undefined, t114800, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// offer 25064
Value w8163(const Call& c) { (void)c;     Value t_53884 = c[0]; 
return made(SHAPE(1404), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// furry 27893
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value l_54050 = c[0]; Value i_54051 = c[1]; Value j_54052 = c[2]; Value len2_54053 = c[3]; Value gap3_54054 = c[4]; 
Value s2_54055 = Value(array());
{ double n3_54056 = 0.0;
for (; ({ double t115064 = n3_54056; less(Value(t115064), lengthOf(l_54050, SITE(77806)), 0); }); (n3_54056 = (n3_54056 + 1.0))) {
{
Value a2_54057 = element(l_54050, n3_54056); Value b_54058 = element(l_54050, ({ double t115065 = (n3_54056 + 1.0); Jmod(t115065, num(lengthOf(l_54050, SITE(77807)))); }));
if ((less(Value(n3_54056), i_54051, 0) || less(Value(n3_54056), j_54052, 3))) {
{
(void)({ const Value t115066 = s2_54055; ({ const Value t115067[] = {glue({TX(1894), element(a2_54057, 0.0), TX(197), element(a2_54057, 1.0)})}; invoke(t115066, NM(2), SITE(77808), t115067, uint32_t(1)); }); });
continue;
}
}
double d_54059 = ({ double t115070 = ({ Value t115068 = element(b_54058, 0.0); (num(t115068) - num(element(a2_54057, 0.0))); }); Jhypot(t115070, ({ Value t115069 = element(b_54058, 1.0); (num(t115069) - num(element(a2_54057, 1.0))); })); }); Value k_54060 = ({ const Value t115071[] = {Value(1.0), Value(Jround((d_54059 / num(gap3_54054))))}; call(G.max4_922, undefined, t115071, uint32_t(2)); }); double u_54061 = (({ Value t115072 = element(b_54058, 0.0); (num(t115072) - num(element(a2_54057, 0.0))); }) / d_54059); double v_54062 = (({ Value t115073 = element(b_54058, 1.0); (num(t115073) - num(element(a2_54057, 1.0))); }) / d_54059);
{ double e_54063 = 0.0;
for (; less(Value(e_54063), k_54060, 0); (e_54063 = (e_54063 + 1.0))) {
{
Value x_54064 = ({ const Value t115075[] = {element(a2_54057, 0.0), element(b_54058, 0.0), Value((e_54063 / num(k_54060)))}; call(G.mix3_223, undefined, t115075, uint32_t(3)); }); Value y_54065 = ({ const Value t115076[] = {element(a2_54057, 1.0), element(b_54058, 1.0), Value((e_54063 / num(k_54060)))}; call(G.mix3_223, undefined, t115076, uint32_t(3)); }); double h4_54066 = (num(len2_54053) * (0.7 + (0.6 * num(({ const Value t115077[] = {Value(n3_54056), Value(e_54063), Value(5.0)}; call(G.hash_226, undefined, t115077, uint32_t(3)); }))))); double r_54067 = (d_54059 / num(k_54060));
(void)({ const Value t115078 = s2_54055; ({ const Value t115079[] = {glue({TX(1894), ({ const Value t115080 = x_54064; ({ const Value t115081[] = {Value(4.0)}; invoke(t115080, NM(174), SITE(77809), t115081, uint32_t(1)); }); }), TX(197), ({ const Value t115082 = y_54065; ({ const Value t115083[] = {Value(4.0)}; invoke(t115082, NM(174), SITE(77810), t115083, uint32_t(1)); }); }), TX(1525), ({ const Value t115084 = Value((num(add(x_54064, Value(((u_54061 * r_54067) * 0.5)))) - ((v_54062 * h4_54066) * 0.6))); ({ const Value t115085[] = {Value(4.0)}; invoke(t115084, NM(174), SITE(77811), t115085, uint32_t(1)); }); }), TX(197), ({ const Value t115086 = add(add(y_54065, Value(((v_54062 * r_54067) * 0.5))), Value(((u_54061 * h4_54066) * 0.6))); ({ const Value t115087[] = {Value(4.0)}; invoke(t115086, NM(174), SITE(77812), t115087, uint32_t(1)); }); }), TX(197), ({ const Value t115088 = Value((num(add(x_54064, Value(((u_54061 * r_54067) * 1.15)))) - (v_54062 * h4_54066))); ({ const Value t115089[] = {Value(4.0)}; invoke(t115088, NM(174), SITE(77813), t115089, uint32_t(1)); }); }), TX(197), ({ const Value t115090 = add(add(y_54065, Value(((v_54062 * r_54067) * 1.15))), Value((u_54061 * h4_54066))); ({ const Value t115091[] = {Value(4.0)}; invoke(t115090, NM(174), SITE(77814), t115091, uint32_t(1)); }); })})}; invoke(t115078, NM(2), SITE(77815), t115079, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115094 = ({ const Value t115092 = s2_54055; ({ const Value t115093[] = {TX(2)}; invoke(t115092, NM(17), SITE(77816), t115093, uint32_t(1)); }); }); ({ const Value t115095[] = {Value(1.0)}; invoke(t115094, NM(211), SITE(77817), t115095, uint32_t(1)); }); })), TX(3696));
}
// veil 28742
Value w8224(const Call& c) { (void)c;     Value c2_54149 = c[0]; Value q2_54150 = c[1]; 
if (!truthy(get(q2_54150, NM(836), SITE(77904)))) {
{
Value H6_54151 = get(q2_54150, NM(428), SITE(77905)); Value g_54152 = ({ const Value t115248 = ({ const Value t115246 = c2_54149; ({ const Value t115247[] = {Value(0.0), Value(0.0), Value(0.0), H6_54151}; invoke(t115246, NM(265), SITE(77906), t115247, uint32_t(4)); }); }); set(q2_54150, NM(836), t115248, SITE(77907)); t115248; });
(void)({ const Value t115249 = g_54152; ({ const Value t115250[] = {Value(0.0), TX(6703)}; invoke(t115249, NM(43), SITE(77908), t115250, uint32_t(2)); }); });
(void)({ const Value t115251 = g_54152; ({ const Value t115252[] = {Value(0.42), TX(6704)}; invoke(t115251, NM(43), SITE(77909), t115252, uint32_t(2)); }); });
(void)({ const Value t115253 = g_54152; ({ const Value t115254[] = {Value(0.62), TX(6705)}; invoke(t115253, NM(43), SITE(77910), t115254, uint32_t(2)); }); });
(void)({ const Value t115255 = g_54152; ({ const Value t115256[] = {Value(1.0), TX(6706)}; invoke(t115255, NM(43), SITE(77911), t115256, uint32_t(2)); }); });
}
}
return get(q2_54150, NM(836), SITE(77912));
}
// face 29564
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54467 = c.fn->held_()[0];  Value v_54470 = c[0]; 
return ({ const Value t115882 = K_54467; ({ const Value t115883[] = {({ const Value t115884 = K_54467; ({ const Value t115885[] = {({ const Value t115886 = K_54467; ({ const Value t115887[] = {({ const Value t115888 = get(K_54467, NM(171), SITE(78377)); ({ const Value t115889[] = {({ const Value t115890[] = {v_54470}; call(G.hx2_1039, undefined, t115890, uint32_t(1)); })}; invoke(t115888, NM(267), SITE(78378), t115889, uint32_t(1)); }); }), get(get(K_54467, NM(171), SITE(78379)), NM(78), SITE(78380)), Value(0.1)}; invoke(t115886, NM(234), SITE(78381), t115887, uint32_t(3)); }); }), ({ const Value t115891 = K_54467; ({ const Value t115892[] = {({ const Value t115893[] = {v_54470}; call(G.hx2_1039, undefined, t115893, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115891, NM(234), SITE(78382), t115892, uint32_t(3)); }); }), get(get(K_54467, NM(171), SITE(78383)), NM(203), SITE(78384))}; invoke(t115884, NM(234), SITE(78385), t115885, uint32_t(3)); }); })}; invoke(t115882, NM(233), SITE(78386), t115883, uint32_t(1)); }); });
}
// guest 29826
static Sleeper g8343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54564 = c[0]; Value there2_54565 = c[1]; Value t116263 = c[2]; if (t116263.undef()) t116263 = Value(0.0); Value i_54566 = t116263; 
Value p_54567 = get(self, NM(221), SITE(78721));
Value a2_54568 = undefined;
if (truthy(there2_54565)) {
{
(void)(a2_54568 = ({ const Value t116264 = S37_54564; ({ const Value t116265[] = {({ const Value t116266 = S37_54564; ({ const Value t116267[] = {TX(684)}; invoke(t116266, NM(909), SITE(78722), t116267, uint32_t(1)); }); }), ({ Value t116268 = get(p_54567, NM(862), SITE(78723)); add(t116268, Value((truthy(double(i32(num(i_54566)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1051, NM(359), SITE(78724))}; invoke(t116264, NM(448), SITE(78725), t116265, uint32_t(3)); }); }));
(void)({ const bool t116269 = true; set(a2_54568, NM(431), Value(t116269), SITE(78726)); t116269; });
if (equal(get(a2_54568, NM(57), SITE(78727)), TX(6714))) {
(void)({ Value t116271 = a2_54568; ({ const Value t116270 = ({ 0.0; undefined; }); set(t116271, NM(57), t116270, SITE(78728)); t116270; }); });
}
if (truthy(({ const Value t116278 = ({ const bool t116275 = !looseEqual(get(p_54567, NM(830), SITE(78729)), null); !t116275 ? Value(t116275) : ({ const bool t116274 = equal(i_54566, Value(0.0)); t116274 ? Value(t116274) : ({ const Value t116272 = S37_54564; ({ const Value t116273[] = {Value(0.35)}; invoke(t116272, NM(221), SITE(78730), t116273, uint32_t(1)); }); }); }); }); !truthy(t116278) ? t116278 : ({ const Value t116276 = get(self, NM(959), SITE(78731)); ({ const Value t116277[] = {null}; invoke(t116276, NM(277), SITE(78732), t116277, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116281 = a2_54568; ({ const Value t116280 = ({ Value t116279 = get(p_54567, NM(830), SITE(78733)); add(t116279, Value((truthy(element(get(self, NM(959), SITE(78734)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116281, NM(7), t116280, SITE(78735)); t116280; }); });
(void)({ Value t116283 = a2_54568; ({ const Value t116282 = add(get(G.IN_1051, NM(359), SITE(78736)), Value(0.3)); set(t116283, NM(108), t116282, SITE(78737)); t116282; }); });
(void)(co_await Each{({ const Value t116284 = self; ({ const Value t116285[] = {a2_54568, ({ const Value t116286 = S37_54564; ({ const Value t116287[] = {Value(20.0), Value(80.0)}; invoke(t116286, NM(115), SITE(78738), t116287, uint32_t(2)); }); })}; invoke(t116284, NM(769), SITE(78739), t116285, uint32_t(2)); }); })});
}
} else {
{
Value q2_54569 = ({ const Value t116288 = self; ({ const Value t116289[] = {S37_54564}; invoke(t116288, NM(826), SITE(78740), t116289, uint32_t(1)); }); });
(void)({ Value t116291 = a2_54568; ({ const Value t116290 = get(q2_54569, NM(7), SITE(78741)); set(t116291, NM(7), t116290, SITE(78742)); t116290; }); });
(void)({ Value t116293 = a2_54568; ({ const Value t116292 = get(q2_54569, NM(108), SITE(78743)); set(t116293, NM(108), t116292, SITE(78744)); t116292; }); });
(void)(co_await Each{({ const Value t116294 = a2_54568; ({ const Value t116295[] = {({ const Value t116296 = S37_54564; ({ const Value t116297[] = {TX(180), TX(988), TX(762)}; invoke(t116296, NM(919), SITE(78745), t116297, uint32_t(3)); }); }), ({ const Value t116298 = S37_54564; ({ const Value t116299[] = {Value(1.0), Value(5.0)}; invoke(t116298, NM(115), SITE(78746), t116299, uint32_t(2)); }); })}; invoke(t116294, NM(922), SITE(78747), t116295, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54568 = ({ const Value t116300 = S37_54564; ({ const Value t116301[] = {TX(684), ({ const Value t116302 = S37_54564; ({ const Value t116303[] = {TX(12), TX(9)}; invoke(t116302, NM(919), SITE(78748), t116303, uint32_t(2)); }); }), Value(23.7)}; invoke(t116300, NM(920), SITE(78749), t116301, uint32_t(3)); }); }));
}
if (!truthy(there2_54565)) {
{
(void)(co_await Each{({ const Value t116304 = a2_54568; ({ const Value t116305[] = {get(p_54567, NM(862), SITE(78750)), Value(24.2)}; invoke(t116304, NM(918), SITE(78751), t116305, uint32_t(2)); }); })});
(void)({ const Value t116306 = S37_54564; ({ const Value t116307[] = {TX(1136), Value((-20.0)), a2_54568}; invoke(t116306, NM(902), SITE(78752), t116307, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116308 = self; ({ const Value t116309[] = {a2_54568, ({ const Value t116310 = S37_54564; ({ const Value t116311[] = {Value(9.0), Value(38.0)}; invoke(t116310, NM(115), SITE(78753), t116311, uint32_t(2)); }); })}; invoke(t116308, NM(2822), SITE(78754), t116309, uint32_t(2)); }); })});
if (truthy(({ const bool t116314 = !truthy(there2_54565); !t116314 ? Value(t116314) : ({ const Value t116312 = S37_54564; ({ const Value t116313[] = {Value(0.6)}; invoke(t116312, NM(221), SITE(78755), t116313, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116315 = self; ({ const Value t116316[] = {a2_54568, ({ const Value t116317 = S37_54564; ({ const Value t116318[] = {Value(40.0), Value(150.0)}; invoke(t116317, NM(115), SITE(78756), t116318, uint32_t(2)); }); })}; invoke(t116315, NM(769), SITE(78757), t116316, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116319 = a2_54568; ({ const Value t116320[] = {get(p_54567, NM(862), SITE(78758)), Value(24.2)}; invoke(t116319, NM(918), SITE(78759), t116320, uint32_t(2)); }); })});
(void)({ const Value t116321 = S37_54564; ({ const Value t116322[] = {TX(1136), Value((-22.0)), a2_54568}; invoke(t116321, NM(902), SITE(78760), t116322, uint32_t(3)); }); });
if (truthy(({ const Value t116323 = S37_54564; ({ const Value t116324[] = {Value(0.25)}; invoke(t116323, NM(221), SITE(78761), t116324, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116325 = a2_54568; ({ const Value t116326[] = {({ const Value t116327 = S37_54564; ({ const Value t116328[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116327, NM(919), SITE(78762), t116328, uint32_t(4)); }); }), ({ const Value t116329 = S37_54564; ({ const Value t116330[] = {Value(3.0), Value(9.0)}; invoke(t116329, NM(115), SITE(78763), t116330, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116331 = S37_54564; ({ const Value t116332[] = {TX(623), TX(59), TX(676)}; invoke(t116331, NM(919), SITE(78764), t116332, uint32_t(3)); }); })})}; invoke(t116325, NM(922), SITE(78765), t116326, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116333 = a2_54568; ({ const Value t116334[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116333, NM(924), SITE(78766), t116334, uint32_t(2)); }); })});
co_return undefined;
}
Value w8343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 37412
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55503 = c[0]; Value owner_55504 = c[1]; Value t120762 = c[2]; if (t120762.undef()) t120762 = Value(object()); Value o_55505 = t120762; 
Value c2_55506 = element(G.COATS_1141, kind3_55503); Value a2_55507 = ({ const Value t120763 = self; ({ const Value t120764[] = {({ Obj* t120765 = object(10); t120765->put(NM(946), kind3_55503); t120765->put(NM(173), (truthy(c2_55506) ? element(c2_55506, double(i32(({ Value t120767 = ({ const Value t120766 = self; invoke(t120766, NM(126), SITE(82238), nullptr, uint32_t(0)); }); (num(t120767) * num(lengthOf(c2_55506, SITE(82239)))); })) | i32(0.0))) : TX(382))); t120765->put(NM(757), element(G.MARKS2_1142, kind3_55503)); t120765->put(NM(135), ({ const Value t120768 = self; ({ const Value t120769[] = {Value(0.92), Value(1.08)}; invoke(t120768, NM(115), SITE(82240), t120769, uint32_t(2)); }); })); t120765->put(NM(957), owner_55504); t120765->put(NM(926), ({ const Value t120770 = get(o_55505, NM(926), SITE(82241)); !t120770.none() ? t120770 : Value(!!truthy(owner_55504)); })); t120765->put(NM(938), (truthy(owner_55504) ? ({ const Value t120771 = self; ({ const Value t120772[] = {Value(0.8), Value(1.15)}; invoke(t120771, NM(115), SITE(82242), t120772, uint32_t(2)); }); }) : Value(0.0))); t120765->put(NM(899), Value(1.25)); t120765->put(NM(756), Value(!!truthy(get(o_55505, NM(173), SITE(82243))))); copyInto(t120765, o_55505); Value{t120765}; }), ({ const Value t120774 = get(o_55505, NM(7), SITE(82244)); !t120774.none() ? t120774 : (truthy(owner_55504) ? Value(({ Value t120773 = get(owner_55504, NM(7), SITE(82245)); (num(t120773) - (num(get(owner_55504, NM(114), SITE(82246))) * 0.9)); })) : get(self, NM(7), SITE(82247))); }), ({ const Value t120776 = get(o_55505, NM(108), SITE(82248)); !t120776.none() ? t120776 : (truthy(owner_55504) ? ({ const Value t120775[] = {Value(10.0), Value((num(get(owner_55504, NM(108), SITE(82249))) - 0.12))}; call(G.max8_1163, undefined, t120775, uint32_t(2)); }) : get(self, NM(108), SITE(82250))); })}; invoke(t120763, NM(448), SITE(82251), t120764, uint32_t(3)); }); });
(void)({ const Value t120778 = a2_55507; Value t120777 = get(t120778, NM(173), SITE(82252)); if (!truthy(t120777)) { t120777 = (truthy(c2_55506) ? element(c2_55506, 0.0) : TX(382)); set(t120778, NM(173), t120777, SITE(82253)); } t120777; });
if (truthy(owner_55504)) {
(void)({ const Value t120779 = get(owner_55504, NM(114), SITE(82254)); set(a2_55507, NM(114), t120779, SITE(82255)); t120779; });
}
return a2_55507;
}
// step 37530
Value w8649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55556 = c[0]; 
(void)({ const Value t120912 = self; const Value t120914 = get(t120912, NM(122), SITE(82364)); const Value t120915 = add(t120914, dt_55556); set(t120912, NM(122), t120915, SITE(82365)); t120915; });
for (Walk t120916(({ Arr* t120917 = array(1); spread(t120917, get(self, NM(1495), SITE(82366))); Value{t120917}; })); t120916.next();) { Value q2_55557 = t120916.now();
if (truthy(({ const bool t120920 = !truthy(get(q2_55557, NM(860), SITE(82367))); !t120920 ? Value(t120920) : get(({ const Value t120918 = get(q2_55557, NM(942), SITE(82368)); ({ const Value t120919[] = {dt_55556}; invoke(t120918, NM(494), SITE(82369), t120919, uint32_t(1)); }); }), NM(860), SITE(82370)); }))) {
(void)({ const bool t120921 = true; set(q2_55557, NM(860), Value(t120921), SITE(82371)); t120921; });
}
}
(void)({ const Value t120924 = ({ const Value t120922 = get(self, NM(1495), SITE(82372)); ({ const Value t120923[] = {Value(function(w8650, "", 1, {}, 2))}; invoke(t120922, NM(52), SITE(82373), t120923, uint32_t(1)); }); }); set(self, NM(1495), t120924, SITE(82374)); t120924; });
for (Walk t120925(get(self, NM(183), SITE(82375))); t120925.next();) { Value a2_55559 = t120925.now();
{
if (less(get(a2_55559, NM(635), SITE(82376)), Value(0.0), 0)) {
(void)({ const double t120926 = 0.0; set(a2_55559, NM(635), Value(t120926), SITE(82377)); t120926; });
}
(void)({ const Value t120927 = a2_55559; const Value t120929 = get(t120927, NM(122), SITE(82378)); const Value t120930 = add(t120929, dt_55556); set(t120927, NM(122), t120930, SITE(82379)); t120930; });
if (truthy(({ const Value t120933 = ({ const Value t120931 = get(a2_55559, NM(946), SITE(82380)); !truthy(t120931) ? t120931 : Value(!truthy(get(a2_55559, NM(2836), SITE(82381)))); }); !truthy(t120933) ? t120933 : ({ Value t120932 = G.FOWL_917; element(t120932, get(a2_55559, NM(946), SITE(82382))); }); }))) {
{
double v_55560 = (less(dt_55556, Value(0.0), 1) ? (num(({ const Value t120934[] = {Value(({ Value t120938 = ({ const Value t120935 = get(a2_55559, NM(635), SITE(82383)); truthy(t120935) ? t120935 : Value(0.0); }); (num(t120938) - num(({ const Value t120937 = ({ const Value t120936 = get(a2_55559, NM(2847), SITE(82384)); !t120936.none() ? t120936 : get(a2_55559, NM(635), SITE(82385)); }); !t120937.none() ? t120937 : Value(0.0); }))); }))}; call(G.abs7_1164, undefined, t120934, uint32_t(1)); })) / num(dt_55556)) : 0.0);
(void)({ const Value t120942 = ({ const Value t120939[] = {({ Value t120941 = ({ const Value t120940 = get(a2_55559, NM(581), SITE(82386)); truthy(t120940) ? t120940 : Value(0.0); }); add(t120941, Value(((v_55560 > 0.4) ? (num(dt_55556) / 0.15) : ((-num(dt_55556)) / 0.4)))); })}; call(G.clamp6_1168, undefined, t120939, uint32_t(1)); }); set(a2_55559, NM(581), t120942, SITE(82387)); t120942; });
if (truthy(get(a2_55559, NM(581), SITE(82388)))) {
{
(void)({ const Value t120947 = ({ Value t120946 = ({ const Value t120943 = get(a2_55559, NM(820), SITE(82389)); truthy(t120943) ? t120943 : Value(0.0); }); add(t120946, Value(({ double t120945 = (num(dt_55556) * G.TAU19_1167); (t120945 * num(get(({ Value t120944 = G.FOWL_917; element(t120944, get(a2_55559, NM(946), SITE(82390))); }), NM(2466), SITE(82391)))); }))); }); set(a2_55559, NM(820), t120947, SITE(82392)); t120947; });
(void)({ const double t120948 = ((v_55560 > 0.4) ? 1.0 : 0.0); set(a2_55559, NM(131), Value(t120948), SITE(82393)); t120948; });
}
}
}
}
(void)({ const Value t120950 = ({ const Value t120949 = get(a2_55559, NM(635), SITE(82394)); truthy(t120949) ? t120949 : Value(0.0); }); set(a2_55559, NM(2847), t120950, SITE(82395)); t120950; });
if (truthy(({ const Value t120951 = get(a2_55559, NM(957), SITE(82396)); !truthy(t120951) ? t120951 : Value(!truthy(get(a2_55559, NM(470), SITE(82397)))); }))) {
(void)({ const Value t120952 = self; ({ const Value t120953[] = {a2_55559, dt_55556}; invoke(t120952, NM(2467), SITE(82398), t120953, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120956 = ({ const Value t120954 = get(self, NM(183), SITE(82399)); ({ const Value t120955[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t120954, NM(52), SITE(82400), t120955, uint32_t(1)); }); }); set(self, NM(183), t120956, SITE(82401)); t120956; });
if (((less(get(self, NM(122), SITE(82402)), Value(420.0), 1) && !truthy(get(get(self, NM(890), SITE(82403)), NM(419), SITE(82404)))) && !truthy(get(get(self, NM(890), SITE(82405)), NM(94), SITE(82406))))) {
(void)({ const Value t120957 = Value(array()); set(self, NM(1495), t120957, SITE(82407)); t120957; });
}
return Value(less(lengthOf(get(self, NM(1495), SITE(82408)), SITE(82409)), Value(0.0), 1));
}
// table 38265
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56048 = c[0]; Value a2_56049 = c[1]; Value x_56050 = c[2]; Value y_56051 = c[3]; Value m3_56052 = c[4]; Value t_56053 = c[5]; Value line8_56054 = c[6]; 
Value P14_56055 = ({ const Value t122127[] = {K_56048, a2_56049, x_56050, y_56051, m3_56052, line8_56054}; call(G.pen2_1186, undefined, t122127, uint32_t(6)); }); Value w_56056 = ({ const Value t122128[] = {({ const Value t122129 = get(a2_56049, NM(149), SITE(83430)); truthy(t122129) ? t122129 : TX(6802); })}; call(t_56053, undefined, t122128, uint32_t(1)); });
(void)({ const Value t122130 = P14_56055; ({ const Value t122131[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56056}; invoke(t122130, NM(82), SITE(83431), t122131, uint32_t(5)); }); });
(void)({ const Value t122132 = P14_56055; ({ const Value t122133[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56056, Value(0.07)}; invoke(t122132, NM(48), SITE(83432), t122133, uint32_t(3)); }); });
(void)({ const Value t122134 = P14_56055; ({ const Value t122135[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56056, Value(0.07)}; invoke(t122134, NM(48), SITE(83433), t122135, uint32_t(3)); }); });
(void)({ const Value t122136 = P14_56055; ({ const Value t122137[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56056}; invoke(t122136, NM(82), SITE(83434), t122137, uint32_t(5)); }); });
if (truthy(get(a2_56049, NM(963), SITE(83435)))) {
for (Walk t122138(({ const Value t122140 = listed({listed({Value((-0.5)), TX(6803), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6804), Value(0.06)}), listed({Value(0.55), TX(6563), Value(0.18)})}); ({ const Value t122141[] = {Value(0.0), get(a2_56049, NM(963), SITE(83436))}; invoke(t122140, NM(211), SITE(83437), t122141, uint32_t(2)); }); })); t122138.next();) { const Value t122139 = listOf(t122138.now()); Value u_56057 = element(t122139, 0.0); Value q2_56058 = element(t122139, 1.0); Value h4_56059 = element(t122139, 2.0);
(void)({ const Value t122142 = P14_56055; ({ const Value t122143[] = {u_56057, Value(0.76), Value(0.14), h4_56059, ({ const Value t122144[] = {q2_56058}; call(t_56053, undefined, t122144, uint32_t(1)); })}; invoke(t122142, NM(82), SITE(83438), t122143, uint32_t(5)); }); });
}
}
return undefined;
}
// stool 38286
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56080 = c[0]; Value a2_56081 = c[1]; Value x_56082 = c[2]; Value y_56083 = c[3]; Value m3_56084 = c[4]; Value t_56085 = c[5]; Value line8_56086 = c[6]; 
Value P14_56087 = ({ const Value t122171[] = {K_56080, a2_56081, x_56082, y_56083, m3_56084, line8_56086}; call(G.pen2_1186, undefined, t122171, uint32_t(6)); });
(void)({ const Value t122172 = P14_56087; ({ const Value t122173[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122174[] = {({ const Value t122175 = get(a2_56081, NM(149), SITE(83447)); truthy(t122175) ? t122175 : TX(829); })}; call(t_56085, undefined, t122174, uint32_t(1)); })}; invoke(t122172, NM(278), SITE(83448), t122173, uint32_t(2)); }); });
return undefined;
}
// sign 38355
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56234 = c[0]; Value a2_56235 = c[1]; Value x_56236 = c[2]; Value y_56237 = c[3]; Value m3_56238 = c[4]; Value t_56239 = c[5]; Value line8_56240 = c[6]; 
Value P14_56241 = ({ const Value t122303[] = {K_56234, a2_56235, x_56236, y_56237, m3_56238, line8_56240}; call(G.pen2_1186, undefined, t122303, uint32_t(6)); });
(void)({ const Value t122304 = P14_56241; ({ const Value t122305[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122306[] = {TX(6812)}; call(t_56239, undefined, t122306, uint32_t(1)); })}; invoke(t122304, NM(278), SITE(83496), t122305, uint32_t(2)); }); });
(void)({ const Value t122307 = P14_56241; ({ const Value t122308[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122309[] = {TX(6813)}; call(t_56239, undefined, t122309, uint32_t(1)); }), Value(false)}; invoke(t122307, NM(82), SITE(83497), t122308, uint32_t(6)); }); });
return undefined;
}
// pram 38396
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56277 = c[0]; Value a2_56278 = c[1]; Value x_56279 = c[2]; Value y_56280 = c[3]; Value m3_56281 = c[4]; Value t_56282 = c[5]; Value line8_56283 = c[6]; 
Value P14_56284 = ({ const Value t122371[] = {K_56277, a2_56278, x_56279, y_56280, m3_56281, line8_56283}; call(G.pen2_1186, undefined, t122371, uint32_t(6)); });
(void)({ const Value t122372[] = {P14_56284, t_56282, Value((-0.26)), Value(0.13)}; call(G.wheel2_1187, undefined, t122372, uint32_t(4)); });
(void)({ const Value t122373[] = {P14_56284, t_56282, Value(0.26), Value(0.13)}; call(G.wheel2_1187, undefined, t122373, uint32_t(4)); });
(void)({ const Value t122374 = P14_56284; ({ const Value t122375[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122376[] = {({ const Value t122377 = get(a2_56278, NM(149), SITE(83526)); truthy(t122377) ? t122377 : TX(6736); })}; call(t_56282, undefined, t122376, uint32_t(1)); })}; invoke(t122374, NM(278), SITE(83527), t122375, uint32_t(2)); }); });
(void)({ const Value t122378 = P14_56284; ({ const Value t122379[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122380[] = {TX(81)}; call(t_56282, undefined, t122380, uint32_t(1)); }), Value(0.03)}; invoke(t122378, NM(48), SITE(83528), t122379, uint32_t(3)); }); });
(void)({ const Value t122381 = get(P14_56284, NM(128), SITE(83529)); invoke(t122381, NM(159), SITE(83530), nullptr, uint32_t(0)); });
(void)({ const Value t122382 = get(P14_56284, NM(128), SITE(83531)); ({ const Value t122383[] = {({ const Value t122384 = P14_56284; ({ const Value t122385[] = {Value(0.1)}; invoke(t122384, NM(83), SITE(83532), t122385, uint32_t(1)); }); }), ({ const Value t122386 = P14_56284; ({ const Value t122387[] = {Value(0.7)}; invoke(t122386, NM(241), SITE(83533), t122387, uint32_t(1)); }); }), Value((0.28 * num(m3_56281))), (less(get(a2_56278, NM(114), SITE(83534)), Value(0.0), 1) ? Value(((-num(G.PI8_1166)) / 2.0)) : G.PI8_1166), Value((less(get(a2_56278, NM(114), SITE(83535)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1166) * 1.5)))}; invoke(t122382, NM(175), SITE(83536), t122383, uint32_t(5)); }); });
(void)({ const Value t122388 = get(P14_56284, NM(128), SITE(83537)); ({ const Value t122389[] = {({ const Value t122390 = P14_56284; ({ const Value t122391[] = {Value(0.1)}; invoke(t122390, NM(83), SITE(83538), t122391, uint32_t(1)); }); }), ({ const Value t122392 = P14_56284; ({ const Value t122393[] = {Value(0.7)}; invoke(t122392, NM(241), SITE(83539), t122393, uint32_t(1)); }); })}; invoke(t122388, NM(165), SITE(83540), t122389, uint32_t(2)); }); });
(void)({ Value t122397 = get(P14_56284, NM(128), SITE(83542)); ({ const Value t122396 = ({ const Value t122394[] = {({ const Value t122395 = get(a2_56278, NM(149), SITE(83541)); truthy(t122395) ? t122395 : TX(6736); })}; call(t_56282, undefined, t122394, uint32_t(1)); }); set(t122397, NM(25), t122396, SITE(83543)); t122396; }); });
(void)({ const Value t122398 = get(P14_56284, NM(128), SITE(83544)); invoke(t122398, NM(161), SITE(83545), nullptr, uint32_t(0)); });
return undefined;
}
// blink 38508
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56372 = c[0]; Value a2_56373 = c[1]; Value x_56374 = c[2]; Value y_56375 = c[3]; Value m3_56376 = c[4]; 
if ((Jmod((num(get(K_56372, NM(123), SITE(83649))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56377 = ({ const Value t122568[] = {K_56372, a2_56373, x_56374, y_56375, m3_56376}; call(G.pen2_1186, undefined, t122568, uint32_t(5)); });
for (Walk t122569(listed({Value((-num(({ const Value t122570 = get(a2_56373, NM(299), SITE(83650)); truthy(t122570) ? t122570 : Value(2.1); })))), ({ const Value t122571 = get(a2_56373, NM(299), SITE(83651)); truthy(t122571) ? t122571 : Value(2.1); })})); t122569.next();) { Value u_56378 = t122569.now();
(void)({ const Value t122572 = P14_56377; ({ const Value t122573[] = {u_56378, Value(0.7), Value(0.22), ({ const Value t122574 = K_56372; ({ const Value t122575[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122574, NM(233), SITE(83652), t122575, uint32_t(2)); }); }), Value(false)}; invoke(t122572, NM(231), SITE(83653), t122573, uint32_t(5)); }); });
}
}
}
return undefined;
}
// foot2 39353
Value w8850(const Call& c) { (void)c;     Value u_56600 = c[0]; Value duty_56601 = c[1]; Value reach7_56602 = c[2]; Value up6_56603 = c[3]; 
(void)(u_56600 = Value(({ Value t123345 = u_56600; (num(t123345) - std::floor(num(u_56600))); })));
if (less(u_56600, duty_56601, 0)) {
return listed({Value((num(reach7_56602) * (1.0 - ((2.0 * num(u_56600)) / num(duty_56601))))), Value(0.0)});
}
double t_56604 = ({ double t123346 = (num(u_56600) - num(duty_56601)); (t123346 / (1.0 - num(duty_56601))); }); double e_56605 = ((t_56604 * t_56604) * (3.0 - (2.0 * t_56604)));
return listed({Value((num(reach7_56602) * ((2.0 * e_56605) - 1.0))), Value((num(up6_56603) * std::sin((M_PI * t_56604))))});
}
// word 39918
Value w8875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56740 = c[0]; Value far7_56741 = c[1]; 
for (Walk t123626(({ const Value t123627 = get(self, NM(790), SITE(84514)); invoke(t123627, NM(1296), SITE(84515), nullptr, uint32_t(0)); })); t123626.next();) { Value g_56742 = t123626.now();
{
double d_56743 = (({ Value t123628 = get(g_56742, NM(77), SITE(84516)); (num(t123628) - num(get(g_56742, NM(345), SITE(84517)))); }) - num(s2_56740));
if (((d_56743 < (((-num(get(g_56742, NM(345), SITE(84518)))) * 2.0) - 6.0)) || less(Value(d_56743), get(self, NM(198), SITE(84519)), 1))) {
continue;
}
Value N8_56744 = get(get(g_56742, NM(988), SITE(84520)), NM(64), SITE(84521)); Value one8_56745 = get(get(g_56742, NM(988), SITE(84522)), NM(852), SITE(84523));
if ((!truthy(get(g_56742, NM(105), SITE(84524))) && !truthy(get(g_56742, NM(1659), SITE(84525))))) {
{
if (truthy(({ const Value t123629 = get(g_56742, NM(470), SITE(84526)); truthy(t123629) ? t123629 : Value(less(get(g_56742, NM(122), SITE(84527)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123631 = get(g_56742, NM(470), SITE(84528)); truthy(t123631) ? t123631 : ({ const bool t123630 = !truthy(get(g_56742, NM(105), SITE(84529))); !t123630 ? Value(t123630) : get(g_56742, NM(1998), SITE(84530)); }); }))) {
return (((d_56743 > (-4.0)) && (d_56743 < 60.0)) ? listed({TX(6834), TX(2786)}) : null);
}
if ((d_56743 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84533)))) < 2.0) ? listed({(truthy(get(g_56742, NM(1022), SITE(84531))) ? glue({N8_56744, TX(197), (truthy(one8_56745) ? TX(3003) : TX(6835)), TX(6836)}) : glue({N8_56744, TX(6837)})), TX(2786)}) : listed({glue({TX(6838), ({ const Value t123632 = N8_56744; invoke(t123632, NM(1980), SITE(84532), nullptr, uint32_t(0)); }), TX(6839)}), TX(2754)}));
}
return listed({glue({N8_56744, TX(6840), ({ const Value t123633[] = {Value(d_56743)}; call(far7_56741, undefined, t123633, uint32_t(1)); })}), ((d_56743 < ({ double t123635 = (std::fabs(num(get(self, NM(167), SITE(84534)))) * 5.0); (t123635 + (({ Value t123634 = get(self, NM(167), SITE(84535)); (num(t123634) * num(get(self, NM(167), SITE(84536)))); }) / 9.0)); })) ? TX(2754) : TX(4967))});
}
}
return null;
}
// mug 46190
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1532;
}
// near13 46413
double f9141(Value X_57440, Value w_57397) { Globals& G = *now_; 
return ({ Value t125029 = ({ const Value t125026[] = {({ const Value t125027 = w_57397; ({ const Value t125028[] = {X_57440}; invoke(t125027, NM(116), SITE(85325), t125028, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125026, uint32_t(1)); }); (num(t125029) - G.OURS_230); });
}
Value w9141(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9141(c[0], w_57397)); }
// function 47060
Value w9219(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57898 = c.fn->held_()[0]; const Value s2_57897 = c.fn->held_()[1]; const Value ph_57895 = c.fn->held_()[2]; const Value C5_57900 = c.fn->held_()[3]; const double reach7_57901 = num(c.fn->held_()[4]);  Value x_57903 = c[0]; Value y_57904 = c[1]; 
Value X_57905 = add(x_57903, Value((num(lean5_57898) * (num(y_57904) - 0.82)))); Value m3_57906 = ({ const Value t125772[] = {add(Value((num(X_57905) * 0.7)), s2_57897), Value(({ double t125773 = (num(y_57904) * 0.22); (t125773 + (num(ph_57895) * 0.05)); }))}; call(G.fb_1378, undefined, t125772, uint32_t(2)); }); Value n1_57907 = ({ const Value t125774[] = {add(Value((num(X_57905) * 1.6)), s2_57897), Value(({ double t125775 = (num(y_57904) * 0.13); (t125775 + (num(ph_57895) * 0.09)); }))}; call(G.fb_1378, undefined, t125774, uint32_t(2)); }); Value n22_57908 = ({ const Value t125776[] = {add(Value((num(X_57905) * 4.1)), s2_57897), Value(({ double t125777 = (num(y_57904) * 0.18); (t125777 + (num(ph_57895) * 0.14)); }))}; call(G.fb_1378, undefined, t125776, uint32_t(2)); }); Value b_57909 = ({ const Value t125778[] = {Value(({ double t125779 = (num(x_57903) * 1.9); (t125779 + (num(s2_57897) * 3.0)); })), Value(({ double t125780 = (num(y_57904) * 3.1); (t125780 + (num(ph_57895) * 0.04)); }))}; call(G.fb_1378, undefined, t125778, uint32_t(2)); }); Value b2_57910 = ({ const Value t125781[] = {add(Value((num(x_57903) * 5.2)), s2_57897), Value(({ double t125782 = (num(y_57904) * 7.3); (t125782 + (num(ph_57895) * 0.06)); }))}; call(G.fb_1378, undefined, t125781, uint32_t(2)); });
double v_57911 = 0.0; double cap4_57912 = 0.0;
for (Walk t125783(C5_57900); t125783.next();) { const Value t125784 = listOf(t125783.now()); Value c2_57915 = element(t125784, 0.0); Value w_57916 = element(t125784, 1.0); Value k_57917 = element(t125784, 2.0);
{
double d_57918 = ({ double t125785 = (num(X_57905) - num(c2_57915)); (t125785 / (num(w_57916) * (1.45 - (0.45 * num(y_57904))))); }); double e_57919 = ({ double t125786 = (num(x_57903) - num(c2_57915)); (t125786 / (num(w_57916) * 2.3)); }); double h4_57920 = ({ double t125788 = ({ double t125787 = (num(y_57904) - 0.845); (t125787 - (0.03 * num(b_57909))); }); (t125788 / (less(y_57904, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57910))))); });
(void)(v_57911 = ({ double t125789 = v_57911; Jmax(t125789, (num(k_57917) * std::exp((((-d_57918) * d_57918) * 1.2)))); }));
(void)(cap4_57912 = ({ double t125790 = cap4_57912; Jmax(t125790, (num(k_57917) * std::exp(((((-e_57919) * e_57919) * 1.6) - (h4_57920 * h4_57920))))); }));
}
}
(void)(v_57911 = ({ double t125794 = v_57911; (t125794 * num(({ const Value t125791[] = {Value(({ double t125793 = ({ double t125792 = (1.0 + (0.55 * num(m3_57906))); (t125792 + (0.3 * num(n1_57907))); }); (t125793 + (0.1 * num(n22_57908))); }))}; call(G.clamp4_222, undefined, t125791, uint32_t(1)); }))); }));
Value foot8_57913 = ((reach7_57901 > 0.0) ? ({ const Value t125795[] = {y_57904, Value((reach7_57901 * (0.6 + (0.8 * num(add(Value(0.5), n1_57907)))))), Value((reach7_57901 + 0.34))}; call(G.ease_225, undefined, t125795, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125796[] = {y_57904, Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t125796, uint32_t(3)); })))))); double up6_57914 = (1.0 - num(({ const Value t125797[] = {y_57904, Value(0.8), Value(0.9)}; call(G.ease_225, undefined, t125797, uint32_t(3)); })));
(void)(cap4_57912 = ({ Value t125802 = ({ const Value t125798[] = {Value(({ double t125800 = ({ double t125799 = cap4_57912; (t125799 + (0.35 * num(b_57909))); }); (t125800 + (0.14 * num(b2_57910))); })), Value(0.22), Value(0.8)}; call(G.ease_225, undefined, t125798, uint32_t(3)); }); (num(t125802) * num(({ const Value t125801[] = {Value(cap4_57912), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t125801, uint32_t(3)); }))); }));
(void)(G.A_1380 = Value(({ double t125804 = (((0.62 * num(({ const Value t125803[] = {Value(v_57911), Value(0.0), Value(1.05)}; call(G.ease_225, undefined, t125803, uint32_t(3)); }))) * num(foot8_57913)) * up6_57914); Jmax(t125804, (0.92 * cap4_57912)); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t125805[] = {Value(({ double t125807 = ({ double t125806 = (0.1 + ((0.62 * v_57911) * up6_57914)); (t125806 + (0.55 * cap4_57912)); }); (t125807 + (0.08 * num(n22_57908))); }))}; call(G.clamp4_222, undefined, t125805, uint32_t(1)); }));
return undefined;
}
// function 47829
Value w9268(const Call& c) { (void)c;     const Value t126325 = listOf(c[0]); Value z_58352 = element(t126325, 0.0); Value gap3_58353 = element(t126325, 1.0); Value far7_58354 = element(t126325, 2.0); Value i_58355 = c[1]; 
return made(SHAPE(1534), {TX(1600), z_58352, gap3_58353, (truthy(far7_58354) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58354) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58354) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58355});
}
// function 48679
Value w9307(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126939 = listOf(c[0]); Value k_58544 = element(t126939, 0.0); Value w_58545 = element(t126939, 1.0); 
return listed({k_58544, Value((num(w_58545) * num(({ const Value t126940 = self; ({ const Value t126941[] = {k_58544}; invoke(t126940, NM(2750), SITE(86193), t126941, uint32_t(1)); }); }))))});
}
// bin 49395
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58827 = c[0]; Value e_58828 = c[1]; Value c2_58829 = c[2]; Value P14_58830 = c[3]; Value t_58831 = c[4]; 
(void)({ const Value t128055 = c2_58829; ({ const Value t128056[] = {Value(0.0), Value(0.45)}; invoke(t128055, NM(180), SITE(87182), t128056, uint32_t(2)); }); });
(void)({ const Value t128057 = c2_58829; ({ const Value t128058[] = {Value(({ double t128059 = ((-num(t_58831)) * 3.4); (t128059 * Jsign(num(get(e_58828, NM(2918), SITE(87183))))); }))}; invoke(t128057, NM(556), SITE(87184), t128058, uint32_t(1)); }); });
(void)({ const Value t128060 = self; ({ const Value t128061[] = {c2_58829, ({ const Value t128062[] = {({ Value t128063 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t128063, double(i32((num(get(e_58828, NM(990), SITE(87185))) * 4.0)) | i32(0.0))); })}; call(P14_58830, undefined, t128062, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58831) * 8.0)))))}; invoke(t128060, NM(2923), SITE(87186), t128061, uint32_t(4)); }); });
return undefined;
}
// foot8 50081
Value w9419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59079 = c.fn->held_()[0]; const double slim4_59094 = num(c.fn->held_()[1]); const Value time_59085 = c.fn->held_()[2]; const Value c2_59080 = c.fn->held_()[3]; const Value K_59078 = c.fn->held_()[4]; const Value z_59087 = c.fn->held_()[5]; const double m3_59088 = num(c.fn->held_()[6]); const Value soil_59099 = c.fn->held_()[7]; const double dusty2_59105 = num(c.fn->held_()[8]); const Value G16_59089 = c.fn->held_()[9];  Value front6_59137 = c[0]; Value a2_59138 = c[1]; 
double R3_59139 = (num(get(q2_59079, NM(126), SITE(88043))) * slim4_59094);
{ double i_59140 = 0.0;
for (; (i_59140 < 14.0); (i_59140 = (i_59140 + 1.0))) {
{
const Value t129187 = listOf(f59(time_59085, Value(0.45), Value(i_59140), Value(86.0))); Value u_59141 = element(t129187, 0.0); Value r_59142 = element(t129187, 1.0); double an2_59143 = ({ double t129190 = ({ Value t129189 = ({ const Value t129188[] = {Value(1.0)}; call(r_59142, undefined, t129188, uint32_t(1)); }); (num(t129189) * G.TAU26_1471); }); (t129190 + (num(time_59085) * 1.7)); }); bool F6_59144 = (std::sin(an2_59143) > 0.0);
if (!equal(Value(F6_59144), front6_59137)) {
continue;
}
double d_59145 = ((R3_59139 * (1.1 + (1.6 * num(u_59141)))) + 6.0);
(void)({ const Value t129191 = get(self, NM(167), SITE(88044)); ({ const Value t129192[] = {c2_59080, add(({ const Value t129193 = K_59078; ({ const Value t129194[] = {get(q2_59079, NM(83), SITE(88045)), z_59087}; invoke(t129193, NM(296), SITE(88046), t129194, uint32_t(2)); }); }), Value(((std::cos(an2_59143) * d_59145) * m3_59088))), f9413(Value((4.0 + ((34.0 * num(u_59141)) * (1.0 + (R3_59139 / 40.0))))), K_59078, G16_59089, z_59087), Value(((((R3_59139 * 1.1) + 20.0) * m3_59088) * (0.7 + (0.8 * num(u_59141))))), Value((((15.0 + (R3_59139 * 0.7)) * m3_59088) * num(add(Value(0.6), u_59141)))), soil_59099, Value(((num(a2_59138) * (1.0 - num(u_59141))) * dusty2_59105))}; invoke(t129191, NM(857), SITE(88047), t129192, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 51798
Value w9573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60361 = c[0]; 
return ({ const Value t131592[] = {p2_60361, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131592, uint32_t(5)); });
}
// still 52207
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value x_60528 = c[0]; Value V3_60529 = c[1]; Value P14_60530 = c[2]; Value s2_60531 = c[3]; 
const Value t131953 = V3_60529; needObject(t131953); Value k_60532 = get(t131953, NM(135), SITE(90062)); Value X_60533 = get(t131953, NM(83), SITE(90063)); Value g_60534 = get(t131953, NM(8), SITE(90064)); Value w_60535 = get(t131953, NM(4), SITE(90065)); Value h4_60536 = get(t131953, NM(182), SITE(90066)); Value B12_60537 = get(V3_60529, NM(88), SITE(90067)); Value R3_60538 = ({ const Value t131954[] = {Value(37.0)}; call(G.rng_1562, undefined, t131954, uint32_t(1)); }); Value p_60539 = ({ const Value t131955[] = {x_60528, k_60532}; construct(G.Pen2_1496, t131955, uint32_t(2)); }); double L3_60540 = (num(w_60535) / num(k_60532));
Value G16_60541 = ({ const Value t131956 = x_60528; ({ const Value t131957[] = {Value(0.0), Value(0.0), Value(0.0), B12_60537}; invoke(t131956, NM(265), SITE(90068), t131957, uint32_t(4)); }); });
(void)({ const Value t131958 = G16_60541; ({ const Value t131959[] = {Value(0.0), TX(7211)}; invoke(t131958, NM(43), SITE(90069), t131959, uint32_t(2)); }); });
(void)({ const Value t131960 = G16_60541; ({ const Value t131961[] = {Value(1.0), TX(7212)}; invoke(t131960, NM(43), SITE(90070), t131961, uint32_t(2)); }); });
(void)({ const Value t131962 = G16_60541; set(x_60528, NM(25), t131962, SITE(90071)); t131962; });
(void)({ const Value t131963 = x_60528; ({ const Value t131964[] = {Value(0.0), Value(0.0), w_60535, B12_60537}; invoke(t131963, NM(44), SITE(90072), t131964, uint32_t(4)); }); });
(void)({ const Value t131965 = p_60539; ({ const Value t131966[] = {Value(0.0), B12_60537, Value(function(w9640, "", 1, {Value(L3_60540), R3_60538}, 2))}; invoke(t131965, NM(53), SITE(90073), t131966, uint32_t(3)); }); });
(void)(G16_60541 = ({ const Value t131967 = x_60528; ({ const Value t131968[] = {Value(0.0), B12_60537, Value(0.0), g_60534}; invoke(t131967, NM(265), SITE(90074), t131968, uint32_t(4)); }); }));
(void)({ const Value t131969 = G16_60541; ({ const Value t131970[] = {Value(0.0), TX(7213)}; invoke(t131969, NM(43), SITE(90075), t131970, uint32_t(2)); }); });
(void)({ const Value t131971 = G16_60541; ({ const Value t131972[] = {Value(1.0), TX(7214)}; invoke(t131971, NM(43), SITE(90076), t131972, uint32_t(2)); }); });
(void)({ const Value t131973 = G16_60541; set(x_60528, NM(25), t131973, SITE(90077)); t131973; });
(void)({ const Value t131974 = x_60528; ({ const Value t131975[] = {Value(0.0), B12_60537, w_60535, Value((num(h4_60536) - num(B12_60537)))}; invoke(t131974, NM(44), SITE(90078), t131975, uint32_t(4)); }); });
{ double n3_60549 = 0.0;
for (; (n3_60549 < (L3_60540 * 110.0)); (n3_60549 = (n3_60549 + 1.0))) {
{
(void)({ const Value t131977 = (less(call(R3_60538, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7215) : TX(7216)); set(x_60528, NM(25), t131977, SITE(90079)); t131977; });
(void)({ const Value t131978 = x_60528; ({ const Value t131979[] = {Value((num(call(R3_60538, undefined, nullptr, uint32_t(0))) * num(w_60535))), add(B12_60537, Value(({ Value t131980 = call(R3_60538, undefined, nullptr, uint32_t(0)); (num(t131980) * (num(h4_60536) - num(B12_60537))); }))), Value(2.0), Value(1.4)}; invoke(t131978, NM(44), SITE(90080), t131979, uint32_t(4)); }); });
}
} }
(void)({ const Value t131981 = TX(7217); set(x_60528, NM(158), t131981, SITE(90081)); t131981; });
for (Walk t131982(listed({Value(0.2), Value(0.04)})); t131982.next();) { Value y_60550 = t131982.now();
{
(void)({ const double t131983 = (0.1 * num(k_60532)); set(x_60528, NM(162), Value(t131983), SITE(90082)); t131983; });
(void)({ const Value t131984 = x_60528; invoke(t131984, NM(159), SITE(90083), nullptr, uint32_t(0)); });
(void)({ const Value t131985 = x_60528; ({ const Value t131986[] = {Value(0.0), Value((num(g_60534) - (num(y_60550) * num(k_60532))))}; invoke(t131985, NM(166), SITE(90084), t131986, uint32_t(2)); }); });
(void)({ const Value t131987 = x_60528; ({ const Value t131988[] = {({ const Value t131989[] = {Value((num(get(P14_60530, NM(341), SITE(90085))) - 0.5))}; call(X_60533, undefined, t131989, uint32_t(1)); }), Value((num(g_60534) - (num(y_60550) * num(k_60532))))}; invoke(t131987, NM(165), SITE(90086), t131988, uint32_t(2)); }); });
(void)({ const Value t131990 = x_60528; invoke(t131990, NM(163), SITE(90087), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ready4 52291
Value w9652(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1585));
}
// kept4 54107
Value w9730(const Call& c) { (void)c;     Value K_60957 = c[0]; Value key7_60958 = c[1]; Value x_60959 = c[2]; Value y_60960 = c[3]; Value m3_60961 = c[4]; Value box10_60962 = c[5]; Value paint4_60963 = c[6]; Value mk_60964 = c[7]; 
return (truthy(get(K_60957, NM(638), SITE(90555))) ? ({ const Value t132767 = K_60957; ({ const Value t132768[] = {key7_60958, x_60959, y_60960, m3_60961, box10_60962, paint4_60963, mk_60964}; invoke(t132767, NM(638), SITE(90554), t132768, uint32_t(7)); }); }) : ({ const Value t132769[] = {K_60957, ({ const Value t132770[] = {K_60957}; call(mk_60964, undefined, t132770, uint32_t(1)); })}; call(paint4_60963, undefined, t132769, uint32_t(2)); }));
}
// function 54884
Value w9794(const Call& c) { (void)c;   Box* l_61340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61342 = c[0]; Value z_61343 = c[1]; 
return ({ const Value t133568 = get(get(l_61340->v, NM(586), SITE(91106)), NM(1333), SITE(91107)); ({ const Value t133569[] = {g_61342, z_61343}; invoke(t133568, NM(1415), SITE(91108), t133569, uint32_t(2)); }); });
}
// function 59950
Value w9860(const Call& c) { (void)c;   const double N8_61862 = num(c.fn->held_()[0]); const Value i_61853 = c.fn->held_()[1]; const double z1_61860 = num(c.fn->held_()[2]); const Value K_61852 = c.fn->held_()[3]; const Value s0_61859 = c.fn->held_()[4]; const double dir_61855 = num(c.fn->held_()[5]);  Value __61871 = c[0]; Value e_61872 = c[1]; 
return f9859((num(e_61872) / N8_61862), i_61853, z1_61860, K_61852, s0_61859, dir_61855);
}
// species 61109
Value w9996(const Call& c) { (void)c;     Value r_62464 = c[0]; Value d_62465 = c[1]; Value H6_62466 = c[2]; 
return (less(H6_62466, Value(1650.0), 1) ? (less(r_62464, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62464, Value(0.4), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62464, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62464, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// netboats 61177
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K_62514 = c[0]; Value q2_62515 = c[1]; Value T4_62516 = c[2]; 
Value P14_62517 = f126(K_62514, T4_62516, undefined);
{ double e_62519 = 0.0;
for (; (e_62519 < 2.0); (e_62519 = (e_62519 + 1.0))) {
{
double a2_62520 = ((-5.0) + (e_62519 * 5.4)); Value c2_62521 = ({ Value t136361 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136361, Jmod(double(i32(num(({ double t136360 = e_62519; add(Value(t136360), get(q2_62515, NM(110), SITE(92849))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136362 = P14_62517; ({ const Value t136363[] = {listed({listed({Value((a2_62520 - 2.2)), Value(0.95)}), listed({Value((a2_62520 - 1.6)), Value(0.0)}), listed({Value((a2_62520 + 1.5)), Value(0.0)}), listed({Value((a2_62520 + 2.4)), Value(1.1)}), listed({Value((a2_62520 + 0.4)), Value(0.78)})}), c2_62521}; invoke(t136362, NM(245), SITE(92850), t136363, uint32_t(2)); }); });
(void)({ const Value t136364 = P14_62517; ({ const Value t136365[] = {listed({listed({listed({Value((a2_62520 - 2.1)), Value(0.82)}), listed({Value((a2_62520 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136364, NM(246), SITE(92851), t136365, uint32_t(3)); }); });
}
} }
(void)({ const Value t136366 = P14_62517; ({ const Value t136367[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136366, NM(246), SITE(92852), t136367, uint32_t(3)); }); });
Value l_62518 = Value(array());
{ double e_62522 = 0.0;
for (; (e_62522 <= 12.0); (e_62522 = (e_62522 + 1.0))) {
(void)({ const Value t136369 = l_62518; ({ const Value t136370[] = {listed({listed({Value((4.0 + (e_62522 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62522 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62522))))})})}; invoke(t136369, NM(2), SITE(92853), t136370, uint32_t(1)); }); });
} }
(void)({ const Value t136371 = P14_62517; ({ const Value t136372[] = {l_62518, ({ const Value t136373 = K_62514; ({ const Value t136374[] = {({ const Value t136375 = get(K_62514, NM(171), SITE(92854)); ({ const Value t136376[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136375, NM(267), SITE(92855), t136376, uint32_t(1)); }); }), Value(0.8)}; invoke(t136373, NM(233), SITE(92856), t136374, uint32_t(2)); }); }), Value(0.8)}; invoke(t136371, NM(246), SITE(92857), t136372, uint32_t(3)); }); });
if (truthy(({ const Value t136377[] = {K_62514}; call(G.out4_1856, undefined, t136377, uint32_t(1)); }))) {
{
(void)({ const Value t136378[] = {K_62514, q2_62515, Value(7.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1859, undefined, t136378, uint32_t(4)); });
(void)({ const Value t136379 = K_62514; ({ const Value t136380[] = {add(get(q2_62515, NM(77), SITE(92858)), Value(8.4)), get(q2_62515, NM(108), SITE(92859)), ({ const Value t136381[] = {K_62514, get(q2_62515, NM(110), SITE(92860)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136381, uint32_t(3)); })}; invoke(t136379, NM(125), SITE(92861), t136380, uint32_t(3)); }); });
}
}
return undefined;
}
// function 61466
Value w10041(const Call& c) { (void)c;   const Value l_62671 = c.fn->held_()[0]; const Value c2_62672 = c.fn->held_()[1]; const Value T4_62668 = c.fn->held_()[2];  const Value t136751 = listOf(c[0]); Value x_62677 = element(t136751, 0.0); Value y_62678 = element(t136751, 1.0); Value e_62679 = c[1]; 
if (truthy(e_62679)) {
{
const Value t136752 = listOf(element(l_62671, (num(e_62679) - 1.0))); Value a2_62680 = element(t136752, 0.0); Value b_62681 = element(t136752, 1.0);
(void)({ const Value t136753 = c2_62672; ({ const Value t136754[] = {Value((num(add(a2_62680, x_62677)) / 2.0)), Value(({ double t136755 = (num(add(b_62681, y_62678)) / 2.0); (t136755 + (0.3 * num(get(T4_62668, NM(235), SITE(93066))))); })), x_62677, y_62678}; invoke(t136753, NM(212), SITE(93067), t136754, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136756 = c2_62672; ({ const Value t136757[] = {x_62677, y_62678}; invoke(t136756, NM(166), SITE(93068), t136757, uint32_t(2)); }); });
}
return undefined;
}
// near5 62062
Value w10093(const Call& c) { (void)c;     Value K_62870 = c[0]; 
return Value(function(w10094, "", 1, {K_62870}, 2));
}
// function 63632
Value w10238(const Call& c) { (void)c;   const Value k_63723 = c.fn->held_()[0];  Value q2_63728 = c[0]; 
return Value(equal(q2_63728, k_63723));
}
// LIT3 64324
Value w10299(const Call& c) { (void)c;     Value K_63989 = c[0]; Value P14_63990 = c[1]; Value l_63991 = c[2]; Value col_63992 = c[3]; Value t140097 = c[4]; if (t140097.undef()) t140097 = Value(0.5); Value al_63993 = t140097; 
double v_63994 = (num(get(get(K_63989, NM(171), SITE(95078)), NM(203), SITE(95079))) * num(al_63993));
if ((v_63994 < 0.02)) {
return undefined;
}
double a0_63995 = 1000000000.0; double a1_63996 = (-1000000000.0);
for (Walk t140098(l_63991); t140098.next();) { const Value t140099 = listOf(t140098.now()); Value b_63998 = element(t140099, 1.0);
{
(void)(a0_63995 = Jmin(a0_63995, Jmax(0.0, num(b_63998))));
(void)(a1_63996 = Jmax(a1_63996, num(b_63998)));
}
}
Value g_63997 = ({ const Value t140100 = get(K_63989, NM(128), SITE(95080)); ({ const Value t140101[] = {Value(0.0), ({ const Value t140102 = P14_63990; ({ const Value t140103[] = {Value(a0_63995)}; invoke(t140102, NM(241), SITE(95081), t140103, uint32_t(1)); }); }), Value(0.0), ({ const Value t140104 = P14_63990; ({ const Value t140105[] = {Value(a1_63996)}; invoke(t140104, NM(241), SITE(95082), t140105, uint32_t(1)); }); })}; invoke(t140100, NM(265), SITE(95083), t140101, uint32_t(4)); }); });
(void)({ const Value t140106 = g_63997; ({ const Value t140107[] = {Value(0.0), ({ const Value t140108 = K_63989; ({ const Value t140109[] = {col_63992, Value(v_63994)}; invoke(t140108, NM(233), SITE(95084), t140109, uint32_t(2)); }); })}; invoke(t140106, NM(43), SITE(95085), t140107, uint32_t(2)); }); });
(void)({ const Value t140110 = g_63997; ({ const Value t140111[] = {Value(0.5), ({ const Value t140112 = K_63989; ({ const Value t140113[] = {col_63992, Value((v_63994 * 0.5))}; invoke(t140112, NM(233), SITE(95086), t140113, uint32_t(2)); }); })}; invoke(t140110, NM(43), SITE(95087), t140111, uint32_t(2)); }); });
(void)({ const Value t140114 = g_63997; ({ const Value t140115[] = {Value(1.0), ({ const Value t140116 = K_63989; ({ const Value t140117[] = {col_63992, Value((v_63994 * 0.26))}; invoke(t140116, NM(233), SITE(95088), t140117, uint32_t(2)); }); })}; invoke(t140114, NM(43), SITE(95089), t140115, uint32_t(2)); }); });
(void)({ const Value t140118 = P14_63990; ({ const Value t140119[] = {l_63991}; invoke(t140118, NM(244), SITE(95090), t140119, uint32_t(1)); }); });
(void)({ const Value t140120 = g_63997; set(get(K_63989, NM(128), SITE(95091)), NM(25), t140120, SITE(95092)); t140120; });
(void)({ const Value t140121 = get(K_63989, NM(128), SITE(95093)); invoke(t140121, NM(161), SITE(95094), nullptr, uint32_t(0)); });
return undefined;
}
// hotspring 67134
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value K_65123 = c[0]; Value i_65124 = c[1]; Value T4_65125 = c[2]; 
Value P14_65126 = ({ const Value t142988[] = {K_65123, T4_65125}; call(G.kit3_2042, undefined, t142988, uint32_t(2)); });
(void)({ const Value t142989 = P14_65126; ({ const Value t142990[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142991 = K_65123; ({ const Value t142992[] = {({ const Value t142993 = K_65123; ({ const Value t142994[] = {get(get(K_65123, NM(171), SITE(96828)), NM(274), SITE(96829)), ({ const Value t142995 = get(K_65123, NM(171), SITE(96830)); ({ const Value t142996[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142995, NM(267), SITE(96831), t142996, uint32_t(1)); }); }), Value(0.5)}; invoke(t142993, NM(234), SITE(96832), t142994, uint32_t(3)); }); })}; invoke(t142991, NM(233), SITE(96833), t142992, uint32_t(1)); }); }), Value(false)}; invoke(t142989, NM(245), SITE(96834), t142990, uint32_t(3)); }); });
(void)({ const Value t142997 = P14_65126; ({ const Value t142998[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142997, NM(82), SITE(96835), t142998, uint32_t(5)); }); });
(void)({ const Value t142999 = P14_65126; ({ const Value t143000[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142999, NM(246), SITE(96836), t143000, uint32_t(3)); }); });
(void)({ const Value t143001 = P14_65126; ({ const Value t143002[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t143001, NM(246), SITE(96837), t143002, uint32_t(3)); }); });
if (less(get(get(K_65123, NM(171), SITE(96838)), NM(352), SITE(96839)), Value((-9.0)), 1)) {
for (Walk t143003(listed({listed({Value((-2.4)), TX(7406)}), listed({Value(0.4), TX(7407)}), listed({Value(2.6), null})})); t143003.next();) { const Value t143004 = listOf(t143003.now()); Value a2_65127 = element(t143004, 0.0); Value h4_65128 = element(t143004, 1.0);
{
(void)({ const Value t143005 = P14_65126; ({ const Value t143006[] = {Value((num(a2_65127) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t143005, NM(82), SITE(96840), t143006, uint32_t(6)); }); });
(void)({ const Value t143007 = P14_65126; ({ const Value t143008[] = {a2_65127, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t143007, NM(231), SITE(96841), t143008, uint32_t(4)); }); });
if (truthy(h4_65128)) {
(void)({ const Value t143009 = P14_65126; ({ const Value t143010[] = {listed({listed({Value((num(a2_65127) - 0.42)), Value(1.78)}), listed({add(a2_65127, Value(0.42)), Value(1.78)}), listed({add(a2_65127, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65127) - 0.2)), Value(2.02)})}), ({ const Value t143011 = K_65123; ({ const Value t143012[] = {h4_65128}; invoke(t143011, NM(1474), SITE(96842), t143012, uint32_t(1)); }); })}; invoke(t143009, NM(245), SITE(96843), t143010, uint32_t(2)); }); });
}
}
}
}
{ double e_65129 = 0.0;
for (; (e_65129 < 7.0); (e_65129 = (e_65129 + 1.0))) {
{
Value u_65130 = ({ Value t143014 = get(K_65123, NM(123), SITE(96844)); f58(t143014, 0.09, e_65129, Value(7.0), undefined); });
(void)({ Value t143025 = get(K_65123, NM(128), SITE(96845)); Value t143026 = ({ const Value t143015 = P14_65126; ({ const Value t143016[] = {Value(({ double t143017 = ((-3.0) + e_65129); (t143017 + (num(u_65130) * 2.0)); }))}; invoke(t143015, NM(83), SITE(96846), t143016, uint32_t(1)); }); }); Value t143027 = ({ const Value t143018 = P14_65126; ({ const Value t143019[] = {Value((1.4 + (num(u_65130) * 3.6)))}; invoke(t143018, NM(241), SITE(96847), t143019, uint32_t(1)); }); }); double t143028 = ({ double t143020 = (0.5 + (1.0 * num(u_65130))); (t143020 * num(get(P14_65126, NM(235), SITE(96848)))); }); Value t143029 = ({ const Value t143021 = K_65123; ({ const Value t143022[] = {get(get(K_65123, NM(171), SITE(96849)), NM(274), SITE(96850)), G.WHITE2_393, Value(0.3)}; invoke(t143021, NM(234), SITE(96851), t143022, uint32_t(3)); }); }); double t143030 = ({ double t143024 = (0.26 * (1.0 - num(u_65130))); (t143024 * (1.0 - (0.5 * num(({ const Value t143023[] = {get(get(K_65123, NM(120), SITE(96852)), NM(104), SITE(96853)), Value(10.0), Value(28.0)}; call(G.ease_225, undefined, t143023, uint32_t(3)); }))))); }); f66(t143025, t143026, t143027, t143028, t143029, Value(t143030), Value(e_65129)); });
}
} }
(void)({ const Value t143031[] = {K_65123, i_65124, Value((num(get(i_65124, NM(108), SITE(96854))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t143032 = G.PAINT_2052; element(t143032, Jmod(num(get(i_65124, NM(106), SITE(96855))), 7.0)); })})})}; call(G.cars2_2049, undefined, t143031, uint32_t(4)); });
return undefined;
}
// yoga 67430
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65349 = c[0]; Value q2_65350 = c[1]; Value T4_65351 = c[2]; 
if ((less(get(get(K_65349, NM(120), SITE(97198)), NM(103), SITE(97199)), Value(0.1), 1) || !truthy(({ const Value t143487[] = {K_65349}; call(G.day7_2067, undefined, t143487, uint32_t(1)); })))) {
return undefined;
}
Value P14_65352 = f126(K_65349, T4_65351, undefined);
{ double e_65353 = 0.0;
for (; (e_65353 < 3.0); (e_65353 = (e_65353 + 1.0))) {
{
(void)({ const Value t143489 = P14_65352; ({ const Value t143490[] = {Value(((-3.6) + (e_65353 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143491 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143491, e_65353); }), Value(false)}; invoke(t143489, NM(82), SITE(97200), t143490, uint32_t(6)); }); });
(void)({ const Value t143492[] = {K_65349, q2_65350, Value(((-2.7) + (e_65353 * 2.6))), made(SHAPE(4), {({ Value t143494 = listed({TX(1035), TX(256), TX(7798)}); element(t143494, Jmod(({ double t143493 = e_65353; (t143493 + std::fabs(num(get(q2_65350, NM(110), SITE(97201))))); }), 3.0)); }), Value(1.0)}), Value(e_65353)}; call(G.doer_2070, undefined, t143492, uint32_t(5)); });
}
} }
return undefined;
}
// minerstatue 68093
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_65746 = c[0]; Value q2_65747 = c[1]; Value T4_65748 = c[2]; 
Value P14_65749 = f126(K_65746, T4_65748, undefined); Value c2_65750 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144439 = P14_65749; ({ const Value t144440[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144439, NM(82), SITE(97768), t144440, uint32_t(5)); }); });
(void)({ const Value t144441 = P14_65749; ({ const Value t144442[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144441, NM(82), SITE(97769), t144442, uint32_t(5)); }); });
{
Value b_65751 = TX(7862);
(void)({ const Value t144443[] = {K_65746, get(q2_65747, NM(108), SITE(97770)), ({ const Value t144444 = P14_65749; ({ const Value t144445[] = {Value((-0.2))}; invoke(t144444, NM(83), SITE(97771), t144445, uint32_t(1)); }); }), ({ const Value t144446 = P14_65749; ({ const Value t144447[] = {Value(1.4)}; invoke(t144446, NM(241), SITE(97772), t144447, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1695), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65751, b_65751, b_65751, b_65751, Value(4.0), b_65751, made(SHAPE(1371), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2069, undefined, t144443, uint32_t(6)); });
}
(void)({ const Value t144448 = P14_65749; ({ const Value t144449[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65750, Value(Jmax(1.6, (0.11 * num(get(T4_65748, NM(235), SITE(97773))))))}; invoke(t144448, NM(246), SITE(97774), t144449, uint32_t(3)); }); });
(void)({ const Value t144450 = P14_65749; ({ const Value t144451[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65750, Value(Jmax(1.8, (0.13 * num(get(T4_65748, NM(235), SITE(97775))))))}; invoke(t144450, NM(246), SITE(97776), t144451, uint32_t(3)); }); });
return undefined;
}
// irontower 68667
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_66123 = c[0]; Value i_66124 = c[1]; Value T4_66125 = c[2]; 
Value P14_66126 = ({ const Value t145400[] = {K_66123, T4_66125}; call(G.kit4_2084, undefined, t145400, uint32_t(2)); }); Value d_66127 = get(get(K_66123, NM(171), SITE(98376)), NM(203), SITE(98377)); Value q2_66128 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_66129 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t145401 = P14_66126; ({ const Value t145402[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_66129}; invoke(t145401, NM(82), SITE(98378), t145402, uint32_t(5)); }); });
(void)({ const Value t145403 = P14_66126; ({ const Value t145404[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_66129}; invoke(t145403, NM(82), SITE(98379), t145404, uint32_t(5)); }); });
(void)({ const Value t145405 = P14_66126; ({ const Value t145406[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_66124, NM(106), SITE(98380))}; invoke(t145405, NM(254), SITE(98381), t145406, uint32_t(9)); }); });
(void)({ const Value t145407 = P14_66126; ({ const Value t145408[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t145409 = P14_66126; ({ const Value t145410[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t145409, NM(249), SITE(98382), t145410, uint32_t(1)); }); })}; invoke(t145407, NM(245), SITE(98383), t145408, uint32_t(2)); }); });
(void)({ const Value t145411 = P14_66126; ({ const Value t145412[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_66124, NM(106), SITE(98384)), Value(3.0))}; invoke(t145411, NM(254), SITE(98385), t145412, uint32_t(9)); }); });
(void)({ const Value t145413[] = {K_66123, P14_66126, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2089, undefined, t145413, uint32_t(5)); });
(void)({ const Value t145414 = P14_66126; ({ const Value t145415[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_66129}; invoke(t145414, NM(82), SITE(98386), t145415, uint32_t(5)); }); });
(void)({ const Value t145416 = P14_66126; ({ const Value t145417[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_66124, NM(106), SITE(98387)), Value(5.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t145416, NM(254), SITE(98388), t145417, uint32_t(10)); }); });

(void)f10699((-1.0), P14_66126, K_66123, i_66124, q2_66128);
(void)f10699(1.0, P14_66126, K_66123, i_66124, q2_66128);
(void)({ const Value t145418 = P14_66126; ({ const Value t145419[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_66128}; invoke(t145418, NM(82), SITE(98389), t145419, uint32_t(5)); }); });
(void)({ const Value t145420 = P14_66126; ({ const Value t145421[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_66128}; invoke(t145420, NM(82), SITE(98390), t145421, uint32_t(5)); }); });
{
Value o_66141 = ({ const Value t145422[] = {Value(14.0), Value(function(w10702, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145422, uint32_t(2)); }); Value n3_66142 = ({ const Value t145423 = o_66141; ({ const Value t145424[] = {Value(function(w10703, "", 1, {}, 2))}; invoke(t145423, NM(16), SITE(98391), t145424, uint32_t(1)); }); });
(void)({ const Value t145425 = P14_66126; ({ const Value t145426[] = {({ Arr* t145427 = array(2); spread(t145427, o_66141); spread(t145427, ({ const Value t145429 = ({ const Value t145428 = n3_66142; invoke(t145428, NM(211), SITE(98392), nullptr, uint32_t(0)); }); invoke(t145429, NM(201), SITE(98393), nullptr, uint32_t(0)); })); Value{t145427}; }), ({ const Value t145430 = K_66123; ({ const Value t145431[] = {({ const Value t145432 = K_66123; ({ const Value t145433[] = {({ const Value t145434 = K_66123; ({ const Value t145435[] = {get(i_66124, NM(108), SITE(98394)), ({ const Value t145436 = get(K_66123, NM(171), SITE(98395)); ({ const Value t145437[] = {q2_66128}; invoke(t145436, NM(267), SITE(98396), t145437, uint32_t(1)); }); })}; invoke(t145434, NM(284), SITE(98397), t145435, uint32_t(2)); }); }), get(get(K_66123, NM(171), SITE(98398)), NM(78), SITE(98399)), Value(0.3)}; invoke(t145432, NM(234), SITE(98400), t145433, uint32_t(3)); }); }), Value(0.4)}; invoke(t145430, NM(233), SITE(98401), t145431, uint32_t(2)); }); }), Value(false)}; invoke(t145425, NM(245), SITE(98402), t145426, uint32_t(3)); }); });
(void)({ const Value t145438 = P14_66126; ({ const Value t145439[] = {o_66141, n3_66142, Value(18.0), q2_66128, Value(1.0)}; invoke(t145438, NM(256), SITE(98403), t145439, uint32_t(5)); }); });
}
(void)({ const Value t145440 = P14_66126; ({ const Value t145441[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_66128}; invoke(t145440, NM(82), SITE(98404), t145441, uint32_t(5)); }); });
(void)({ const Value t145442 = P14_66126; ({ const Value t145443[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_66128, Value(1.6)}; invoke(t145442, NM(246), SITE(98405), t145443, uint32_t(3)); }); });
(void)f10696(P14_66126, q2_66128);
if (less(d_66127, Value(0.02), 1)) {
{
(void)({ const Value t145444[] = {K_66123, P14_66126, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2089, undefined, t145444, uint32_t(5)); });
double u_66146 = (Jmod(num(get(K_66123, NM(123), SITE(98406))), 60.0) / 60.0);
{ double e_66147 = 0.0;
for (; (e_66147 < 34.0); (e_66147 = (e_66147 + 1.0))) {
{
double y_66148 = (160.0 * num(({ const Value t145446[] = {Value(e_66147), Value(3.0)}; call(G.hash_226, undefined, t145446, uint32_t(2)); }))); double v_66149 = std::sin(({ double t145449 = ({ Value t145448 = get(K_66123, NM(123), SITE(98407)); (num(t145448) * (2.0 + (2.0 * num(({ const Value t145447[] = {Value(e_66147), Value(5.0)}; call(G.hash_226, undefined, t145447, uint32_t(2)); }))))); }); (t145449 + (e_66147 * 2.1)); }));
if (((u_66146 < 0.5) && (v_66149 > 0.2))) {
(void)({ const Value t145450 = P14_66126; ({ const Value t145451[] = {Value(({ double t145453 = ((num(({ const Value t145452[] = {Value(e_66147), Value(4.0)}; call(G.hash_226, undefined, t145452, uint32_t(2)); })) - 0.5) * 2.0); (t145453 * num(f10698(y_66148))); })), Value(y_66148), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t145456 = ((v_66149 - 0.2) * num(({ const Value t145454[] = {Value(u_66146), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t145454, uint32_t(3)); }))); (t145456 * (1.0 - num(({ const Value t145455[] = {Value(u_66146), Value(0.42), Value(0.5)}; call(G.ease_225, undefined, t145455, uint32_t(3)); })))); }))}; invoke(t145450, NM(257), SITE(98408), t145451, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t145457 = P14_66126; ({ const Value t145458[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t145457, NM(257), SITE(98409), t145458, uint32_t(5)); }); });
(void)({ const Value t145459 = P14_66126; ({ const Value t145460[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t145459, NM(259), SITE(98410), t145460, uint32_t(5)); }); });
}
}
(void)({ const Value t145461 = P14_66126; ({ const Value t145462[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_66129}; invoke(t145461, NM(82), SITE(98411), t145462, uint32_t(5)); }); });
(void)({ const Value t145463 = P14_66126; ({ const Value t145464[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_66129}; invoke(t145463, NM(82), SITE(98412), t145464, uint32_t(5)); }); });
(void)({ const Value t145465 = P14_66126; ({ const Value t145466[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_66129}; invoke(t145465, NM(82), SITE(98413), t145466, uint32_t(5)); }); });
(void)({ const Value t145467 = P14_66126; ({ const Value t145468[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_66129, Value(false)}; invoke(t145467, NM(245), SITE(98414), t145468, uint32_t(3)); }); });
(void)({ const Value t145469 = P14_66126; ({ const Value t145470[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t145469, NM(82), SITE(98415), t145470, uint32_t(5)); }); });
(void)({ const Value t145471[] = {K_66123, P14_66126, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145471, uint32_t(5)); });
for (Walk t145472(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t145472.next();) { Value a2_66150 = t145472.now();
(void)({ const Value t145473[] = {P14_66126, a2_66150, Value(0.0), Value(10.0), Value(double(i32(num(a2_66150)) & i32(15.0)))}; call(G.palm_1773, undefined, t145473, uint32_t(5)); });
}
return undefined;
}
// function 69030
Value w10732(const Call& c) { (void)c;     Value v_66368 = c[0]; 
return Value((num(v_66368) * 0.7));
}
// function 69327
Value w10746(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66412 = c.fn->held_()[0]; const Value rough_66411 = c.fn->held_()[1]; const Value fan3_66409 = c.fn->held_()[2]; const Value crag2_66413 = c.fn->held_()[3]; const Value near13_66407 = c.fn->held_()[4]; const Value far7_66408 = c.fn->held_()[5]; const Value w_66410 = c.fn->held_()[6];  Value X_66414 = c[0]; Value z_66415 = c[1]; Value base10_66416 = c[2]; Value k_66417 = c[3]; Value sd_66418 = c[4]; 
double off3_66419 = Jmax(0.0, (num(z_66415) - 40.0)); double n3_66420 = ({ double t146236 = ({ double t146234 = (num(({ const Value t146232[] = {sd_66418, k_66417, Value((num(X_66414) / ((num(z_66415) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t146232, uint32_t(3)); })) * 0.6); (t146234 + (num(({ const Value t146233[] = {sd_66418, add(k_66417, Value(40.0)), Value((num(X_66414) / ((num(z_66415) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t146233, uint32_t(3)); })) * 0.28)); }); (t146236 + (num(({ const Value t146235[] = {sd_66418, add(k_66417, Value(80.0)), Value((num(X_66414) / ((num(z_66415) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t146235, uint32_t(3)); })) * 0.12)); });
if (less(z_66415, Value(60.0), 0)) {
return base10_66416;
}
double s2_66421 = (truthy(side7_66412) ? (num(({ const Value t146237[] = {Value((num(({ const Value t146238[] = {sd_66418, Value(610.0), Value((num(X_66414) / 2300.0))}; call(G.noise_227, undefined, t146238, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t146237, uint32_t(3)); })) * num(side7_66412)) : 0.0); Value low9_66422 = ({ Value t146241 = ({ Value t146240 = add(base10_66416, Value((Jmin(off3_66419, 460.0) * s2_66421))); add(t146240, Value(((num(({ const Value t146239[] = {Value(off3_66419), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t146239, uint32_t(3)); })) * num(rough_66411)) * ((1.6 * n3_66420) - 0.5)))); }); add(t146241, Value(((Jmax(0.0, (Jmin(num(z_66415), 5200.0) - 260.0)) * num(fan3_66409)) * ((0.55 + (0.75 * n3_66420)) + 0.3)))); });
if ((less(z_66415, Value(3000.0), 0) && !truthy(crag2_66413))) {
return low9_66422;
}
if (less(z_66415, Value(5000.0), 0)) {
{
double e_66429 = ((num(z_66415) * 0.2) + 60.0); double a2_66430 = (1.0 - std::fabs(num(({ const Value t146242[] = {sd_66418, add(k_66417, Value(180.0)), Value((num(X_66414) / (e_66429 * 2.6)))}; call(G.noise_227, undefined, t146242, uint32_t(3)); })))); double b_66431 = (1.0 - std::fabs(num(({ const Value t146243[] = {sd_66418, add(k_66417, Value(190.0)), Value((num(X_66414) / e_66429))}; call(G.noise_227, undefined, t146243, uint32_t(3)); })))); double d_66432 = (1.0 - std::fabs(num(({ const Value t146244[] = {sd_66418, add(k_66417, Value(195.0)), Value((num(X_66414) / (e_66429 * 0.34)))}; call(G.noise_227, undefined, t146244, uint32_t(3)); }))));
return add(low9_66422, Value(((truthy(crag2_66413) ? ({ double t146246 = (num(z_66415) * num(crag2_66413)); (t146246 * num(({ const Value t146245[] = {z_66415, Value(230.0), Value(800.0)}; call(G.ease_225, undefined, t146245, uint32_t(3)); }))); }) : ({ double t146249 = (num(near13_66407) * 0.24); (t146249 * num(({ const Value t146247[] = {({ const Value t146248[] = {sd_66418, add(k_66417, Value(185.0)), Value((num(X_66414) / 3400.0))}; call(G.noise_227, undefined, t146248, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_225, undefined, t146247, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66430, 3.0))) + (((0.26 * b_66431) * b_66431) * a2_66430)) + ((0.1 * d_66432) * b_66431)))));
}
}
Value top2_66423 = (less(z_66415, Value(9000.0), 0) ? near13_66407 : (less(z_66415, Value(20000.0), 0) ? far7_66408 : Value((num(far7_66408) * 1.6)))); double u_66424 = ({ double t146250 = (num(w_66410) * 0.34); (t146250 + (num(z_66415) * 0.06)); }); double ridge7_66425 = (1.0 - std::fabs(num(({ const Value t146251[] = {sd_66418, add(k_66417, Value(100.0)), Value((num(X_66414) / u_66424))}; call(G.noise_227, undefined, t146251, uint32_t(3)); })))); double r22_66426 = (1.0 - std::fabs(num(({ const Value t146252[] = {sd_66418, add(k_66417, Value(120.0)), Value((num(X_66414) / (u_66424 * 0.36)))}; call(G.noise_227, undefined, t146252, uint32_t(3)); })))); double r32_66427 = (1.0 - std::fabs(num(({ const Value t146253[] = {sd_66418, add(k_66417, Value(140.0)), Value((num(X_66414) / (u_66424 * 0.13)))}; call(G.noise_227, undefined, t146253, uint32_t(3)); })))); Value on13_66428 = ({ const Value t146254[] = {({ const Value t146255[] = {sd_66418, add(k_66417, Value(160.0)), Value((num(X_66414) / (num(w_66410) * 1.4)))}; call(G.noise_227, undefined, t146255, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t146254, uint32_t(3)); });
return add(low9_66422, Value(((num(top2_66423) * num(on13_66428)) * (((0.16 + (0.58 * Jpow(ridge7_66425, 3.0))) + (((0.3 * r22_66426) * r22_66426) * ridge7_66425)) + ((0.13 * r32_66427) * r22_66426)))));
}
// spot 69987
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value K_66714 = c[0]; Value X_66715 = c[1]; Value z_66716 = c[2]; Value t146593 = c[3]; if (t146593.undef()) t146593 = get(K_66714, NM(239), SITE(98978)); Value ink_66717 = t146593; Value t146594 = c[4]; if (t146594.undef()) t146594 = Value(1.0); Value dir_66718 = t146594; Value y_66719 = c[5]; 
return ({ const Value t146595[] = {K_66714, ({ const Value t146596 = K_66714; ({ const Value t146597[] = {X_66715, z_66716}; invoke(t146596, NM(296), SITE(98979), t146597, uint32_t(2)); }); }), ({ const Value t146599 = y_66719; !t146599.none() ? t146599 : ({ const Value t146598[] = {K_66714, X_66715, z_66716}; call(G.floor5_2154, undefined, t146598, uint32_t(3)); }); }), Value(({ Value t146600 = get(K_66714, NM(181), SITE(98980)); (num(t146600) / num(add(z_66716, get(K_66714, NM(285), SITE(98981))))); })), ink_66717, dir_66718}; call(G.pen4_1892, undefined, t146595, uint32_t(6)); });
}
// add2 70134
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value name_66732 = c[0]; Value q2_66733 = c[1]; 
for (Walk t146622(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t146622.next();) { Value k_66734 = t146622.now();
if (equal(Value(kindOf(element(q2_66733, k_66734))), TX(100))) {
(void)({ const Value t146624 = ({ const Value t146623[] = {element(q2_66733, k_66734)}; call(G.P25_2158, undefined, t146623, uint32_t(1)); }); put(q2_66733, k_66734, t146624); t146624; });
}
}
(void)({ const Value t146626 = G.CARS_725; const Value t146627 = name_66732; Value t146625 = element(t146626, t146627); if (!truthy(t146625)) { t146625 = q2_66733; put(t146626, t146627, t146625); } t146625; });
return undefined;
}
// shade4 70271
Value w10844(const Call& c) { (void)c;     Value K_66813 = c[0]; Value P14_66814 = c[1]; Value x_66815 = c[2]; Value w_66816 = c[3]; Value h4_66817 = c[4]; Value cloth4_66818 = c[5]; 
(void)({ const Value t146732 = P14_66814; ({ const Value t146733[] = {listed({listed({listed({Value((num(x_66815) - (num(w_66816) / 2.0))), Value(0.0)}), listed({Value((num(x_66815) - (num(w_66816) / 2.0))), h4_66817})}), listed({listed({add(x_66815, Value((num(w_66816) / 2.0))), Value(0.0)}), listed({add(x_66815, Value((num(w_66816) / 2.0))), add(h4_66817, Value(0.12))})})}), ({ const Value t146734 = K_66813; ({ const Value t146735[] = {({ const Value t146736 = K_66813; ({ const Value t146737[] = {({ const Value t146738 = get(K_66813, NM(171), SITE(99044)); ({ const Value t146739[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146738, NM(267), SITE(99045), t146739, uint32_t(1)); }); }), get(get(K_66813, NM(171), SITE(99046)), NM(78), SITE(99047)), Value(0.15)}; invoke(t146736, NM(234), SITE(99048), t146737, uint32_t(3)); }); })}; invoke(t146734, NM(233), SITE(99049), t146735, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66814, NM(235), SITE(99050))))))}; invoke(t146732, NM(246), SITE(99051), t146733, uint32_t(3)); }); });
(void)({ const Value t146740 = P14_66814; ({ const Value t146741[] = {listed({listed({Value(((num(x_66815) - (num(w_66816) / 2.0)) - 0.3)), Value((num(h4_66817) - 0.16))}), listed({Value(((num(x_66815) - (num(w_66816) / 2.0)) - 0.1)), add(h4_66817, Value(0.14))}), listed({add(add(x_66815, Value((num(w_66816) / 2.0))), Value(0.2)), add(h4_66817, Value(0.3))}), listed({add(add(x_66815, Value((num(w_66816) / 2.0))), Value(0.4)), Value((num(h4_66817) - 0.02))})}), cloth4_66818}; invoke(t146740, NM(245), SITE(99052), t146741, uint32_t(2)); }); });
return undefined;
}
// function 71071
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67434 = c.fn->held_()[0]; Box* e_67437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67440 = c[0]; 
return ({ const Value t148418[] = {({ Value t148419 = get(i_67434, NM(106), SITE(100125)); add(t148419, Value((num(e_67437->v) * 11.0))); }), n3_67440}; call(G.hash_226, undefined, t148418, uint32_t(2)); });
}
// top2 71384
double f11005(double a2_67647, double h4_67639, Value i_67630) { Globals& G = *now_; 
return ((h4_67639 * (1.0 - (0.28 * Jpow(std::fabs(a2_67647), 1.6)))) + (6.0 * num(({ const Value t149187[] = {get(i_67630, NM(106), SITE(100704)), Value(3.0), Value((a2_67647 * 5.0))}; call(G.noise_227, undefined, t149187, uint32_t(3)); }))));
}
// turned 72918
Value w11161(const Call& c) { (void)c;     Value l_68254 = c[0]; 
double a2_68255 = 0.0;
{ double i_68256 = 0.0;
for (; ({ double t150893 = i_68256; less(Value(t150893), lengthOf(l_68254, SITE(101747)), 0); }); (i_68256 = (i_68256 + 1.0))) {
{
Value p_68257 = element(l_68254, i_68256); Value q2_68258 = element(l_68254, ({ double t150894 = (i_68256 + 1.0); Jmod(t150894, num(lengthOf(l_68254, SITE(101748)))); }));
(void)(a2_68255 = ({ double t150898 = a2_68255; (t150898 + ({ double t150897 = ({ Value t150895 = element(p_68257, 0.0); (num(t150895) * num(element(q2_68258, 1.0))); }); (t150897 - ({ Value t150896 = element(q2_68258, 0.0); (num(t150896) * num(element(p_68257, 1.0))); })); })); }));
}
} }
return ((a2_68255 < 0.0) ? ({ const Value t150900 = ({ const Value t150899 = l_68254; invoke(t150899, NM(211), SITE(101749), nullptr, uint32_t(0)); }); invoke(t150900, NM(201), SITE(101750), nullptr, uint32_t(0)); }) : l_68254);
}
// shade 75310
Value w11305(const Call& c) { (void)c;      
return undefined;
}
// function 78298
Value w11508(const Call& c) { (void)c;     Value __70942 = c[0]; Value e_70943 = c[1]; 
return listed({Value(((-21.8) + (num(e_70943) * 5.0))), Value(2.0)});
}
// goattree 78475
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71064 = c[0]; Value q2_71065 = c[1]; Value T4_71066 = c[2]; 
Value f3_71067 = get(T4_71066, NM(161), SITE(106681)); double h4_71068 = 5.4; Value P14_71069 = ({ const Value t158910[] = {K_71064, get(T4_71066, NM(7), SITE(106682)), get(T4_71066, NM(8), SITE(106683)), get(T4_71066, NM(235), SITE(106684)), get(T4_71066, NM(239), SITE(106685))}; call(G.pen5_2241, undefined, t158910, uint32_t(5)); });
(void)({ const Value t158911 = T4_71066; ({ const Value t158912[] = {get(T4_71066, NM(7), SITE(106686)), get(T4_71066, NM(8), SITE(106687)), Value(3.0)}; invoke(t158911, NM(315), SITE(106688), t158912, uint32_t(3)); }); });
(void)({ Value t158913 = get(q2_71065, NM(77), SITE(106689)); Value t158914 = get(q2_71065, NM(108), SITE(106690)); Value t158915 = get(q2_71065, NM(110), SITE(106691)); Value t158916 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2608(K_71064, TX(7991), t158913, t158914, Value((h4_71068 * 1.15)), t158915, f3_71067, t158916, get(T4_71066, NM(8), SITE(106692))); });
(void)({ const Value t158917 = P14_71069; ({ const Value t158918[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158919[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71067, undefined, t158919, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71066, NM(235), SITE(106693))))))}; invoke(t158917, NM(246), SITE(106694), t158918, uint32_t(3)); }); });

const Value t158920 = K_71064; needObject(t158920); Value c2_71071 = get(t158920, NM(128), SITE(106695));
(void)({ const Value t158921 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158922[] = {Value(function(w11531, "", 2, {c2_71071, T4_71066, K_71064, q2_71065}, 2))}; invoke(t158921, NM(21), SITE(106696), t158922, uint32_t(1)); }); });
(void)f11530(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71064, q2_71065);
(void)({ const Value t158923 = K_71064; ({ const Value t158924[] = {add(get(q2_71065, NM(77), SITE(106697)), Value(4.0)), get(q2_71065, NM(108), SITE(106698)), ({ Obj* t158925 = object(4); copyInto(t158925, ({ const Value t158926 = K_71064; ({ const Value t158927[] = {get(q2_71065, NM(110), SITE(106699))}; invoke(t158926, NM(353), SITE(106700), t158927, uint32_t(1)); }); })); t158925->put(NM(113), TX(866)); t158925->put(NM(538), TX(1976)); t158925->put(NM(114), Value((-1.0))); Value{t158925}; })}; invoke(t158923, NM(125), SITE(106701), t158924, uint32_t(3)); }); });
return undefined;
}
// species 80893
Value w11718(const Call& c) { (void)c;     Value r_71716 = c[0]; 
return (less(r_71716, Value(0.4), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71716, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8154), Value(7.0), Value(13.0)})));
}
// chickees 82343
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_72269 = c[0]; Value i_72270 = c[1]; Value T4_72271 = c[2]; 
const Value t161738 = T4_72271; needObject(t161738); Value r_72272 = get(t161738, NM(126), SITE(108277)); Value P14_72273 = ({ const Value t161739[] = {K_72269, i_72270, T4_72271}; call(G.begin_2479, undefined, t161739, uint32_t(3)); }); Value straw_72274 = ({ const Value t161740 = T4_72271; ({ const Value t161741[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161740, NM(240), SITE(108278), t161741, uint32_t(1)); }); }); Value dk_72275 = ({ const Value t161742 = T4_72271; ({ const Value t161743[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161742, NM(240), SITE(108279), t161743, uint32_t(1)); }); }); Value wood4_72276 = ({ const Value t161744 = T4_72271; ({ const Value t161745[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161744, NM(240), SITE(108280), t161745, uint32_t(1)); }); });
for (Walk t161746(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161746.next();) { const Value t161747 = listOf(t161746.now()); Value a2_72277 = element(t161747, 0.0); Value w_72278 = element(t161747, 1.0); Value h4_72279 = element(t161747, 2.0);
{
(void)({ const Value t161748 = P14_72273; ({ const Value t161749[] = {listed({listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.4))), Value(0.0)}), listed({Value((num(a2_72277) - (num(w_72278) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72277, Value((num(w_72278) * 0.4))), Value(0.0)}), listed({add(a2_72277, Value((num(w_72278) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value(0.0)}), listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72277, Value((num(w_72278) * 0.16))), Value(0.0)}), listed({add(a2_72277, Value((num(w_72278) * 0.16))), Value(3.0)})})}), wood4_72276, Value(Jmax(1.2, (0.2 * num(get(P14_72273, NM(235), SITE(108281))))))}; invoke(t161748, NM(246), SITE(108282), t161749, uint32_t(3)); }); });
(void)({ const Value t161750 = P14_72273; ({ const Value t161751[] = {Value((num(a2_72277) - (num(w_72278) * 0.42))), Value(0.7), Value((num(w_72278) * 0.84)), Value(0.2), wood4_72276}; invoke(t161750, NM(82), SITE(108283), t161751, uint32_t(5)); }); });
(void)({ const Value t161752 = P14_72273; ({ const Value t161753[] = {listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.62))), Value((2.4 * num(h4_72279)))}), listed({Value((num(a2_72277) - (num(w_72278) * 0.3))), Value((4.6 * num(h4_72279)))}), listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value((5.7 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.12))), Value((5.7 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.3))), Value((4.6 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.62))), Value((2.4 * num(h4_72279)))})}), straw_72274}; invoke(t161752, NM(245), SITE(108284), t161753, uint32_t(2)); }); });
if (less(get(P14_72273, NM(235), SITE(108285)), Value(2.0), 1)) {
(void)({ const Value t161754 = P14_72273; ({ const Value t161755[] = {({ const Value t161758 = ({ const Value t161756 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161757[] = {Value(function(w11815, "", 1, {a2_72277, w_72278, h4_72279}, 2))}; invoke(t161756, NM(16), SITE(108286), t161757, uint32_t(1)); }); }); ({ const Value t161759[] = {({ const Value t161760 = global(NM(154), SITE(108287)); ({ const Value t161761[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11816, "", 2, {a2_72277, w_72278, h4_72279}, 2))}; invoke(t161760, NM(100), SITE(108288), t161761, uint32_t(2)); }); })}; invoke(t161758, NM(386), SITE(108289), t161759, uint32_t(1)); }); }), dk_72275, Value(0.7)}; invoke(t161754, NM(246), SITE(108290), t161755, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161762[] = {Value(1.0)}; call(r_72272, undefined, t161762, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161763 = K_72269; ({ const Value t161764[] = {Value((num(get(i_72270, NM(77), SITE(108291))) - 2.0)), Value((num(get(i_72270, NM(108), SITE(108292))) - 1.0)), ({ Obj* t161765 = object(2); copyInto(t161765, ({ const Value t161766 = K_72269; ({ const Value t161767[] = {get(i_72270, NM(106), SITE(108293))}; invoke(t161766, NM(353), SITE(108294), t161767, uint32_t(1)); }); })); t161765->put(NM(113), TX(866)); Value{t161765}; })}; invoke(t161763, NM(125), SITE(108295), t161764, uint32_t(3)); }); });
(void)({ const Value t161768 = K_72269; ({ const Value t161769[] = {add(get(i_72270, NM(77), SITE(108296)), Value(5.0)), Value((num(get(i_72270, NM(108), SITE(108297))) - 1.0)), ({ Obj* t161770 = object(2); copyInto(t161770, ({ const Value t161771 = K_72269; ({ const Value t161772[] = {add(get(i_72270, NM(106), SITE(108298)), Value(1.0))}; invoke(t161771, NM(353), SITE(108299), t161772, uint32_t(1)); }); })); t161770->put(NM(113), TX(625)); Value{t161770}; })}; invoke(t161768, NM(125), SITE(108300), t161769, uint32_t(3)); }); });
}
}
{ double e_72283 = 0.0;
for (; (e_72283 < 3.0); (e_72283 = (e_72283 + 1.0))) {
{
Value u_72284 = ({ Value t161774 = get(K_72269, NM(123), SITE(108301)); f58(t161774, 0.1, e_72283, Value(3.0), undefined); });
(void)({ Value t161782 = get(K_72269, NM(128), SITE(108302)); Value t161783 = ({ const Value t161775 = P14_72273; ({ const Value t161776[] = {Value((4.6 + (num(u_72284) * 3.0)))}; invoke(t161775, NM(83), SITE(108303), t161776, uint32_t(1)); }); }); Value t161784 = ({ const Value t161777 = P14_72273; ({ const Value t161778[] = {Value((0.8 + (num(u_72284) * 5.0)))}; invoke(t161777, NM(241), SITE(108304), t161778, uint32_t(1)); }); }); double t161785 = ({ double t161779 = (0.25 + (0.8 * num(u_72284))); (t161779 * num(get(P14_72273, NM(235), SITE(108305)))); }); Value t161786 = ({ const Value t161780 = K_72269; ({ const Value t161781[] = {get(get(K_72269, NM(171), SITE(108306)), NM(274), SITE(108307)), G.WHITE15_2468, Value(0.25)}; invoke(t161780, NM(234), SITE(108308), t161781, uint32_t(3)); }); }); double t161787 = (0.4 * (1.0 - num(u_72284))); f66(t161782, t161783, t161784, t161785, t161786, Value(t161787), Value(e_72283)); });
}
} }
if (less(get(get(K_72269, NM(171), SITE(108309)), NM(203), SITE(108310)), Value(0.02), 1)) {
(void)({ const Value t161788[] = {K_72269, ({ const Value t161789 = P14_72273; ({ const Value t161790[] = {Value(4.6)}; invoke(t161789, NM(83), SITE(108311), t161790, uint32_t(1)); }); }), ({ const Value t161791 = P14_72273; ({ const Value t161792[] = {Value(0.4)}; invoke(t161791, NM(241), SITE(108312), t161792, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72273, NM(235), SITE(108313))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72269, NM(171), SITE(108314)), NM(203), SITE(108315)))))}; call(G.glow2_2242, undefined, t161788, uint32_t(6)); });
}
(void)({ const Value t161793[] = {K_72269, P14_72273, Value(19.0), Value(6.0), wood4_72276, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t161793, uint32_t(6)); });
return undefined;
}
// dominopark 84547
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_73352 = c[0]; Value i_73353 = c[1]; Value T4_73354 = c[2]; 
Value P14_73355 = ({ const Value t164896[] = {K_73352, i_73353, T4_73354}; call(G.PT3_2544, undefined, t164896, uint32_t(3)); }); Value mat5_73356 = ({ const Value t164897[] = {K_73352}; call(G.near6_2238, undefined, t164897, uint32_t(1)); }); Value post2_73357 = ({ const Value t164898[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73356, undefined, t164898, uint32_t(1)); }); Value tile_73358 = ({ const Value t164899[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73356, undefined, t164899, uint32_t(1)); });
(void)({ const Value t164900 = P14_73355; ({ const Value t164901[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t164902[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73356, undefined, t164902, uint32_t(1)); })}; invoke(t164900, NM(82), SITE(110260), t164901, uint32_t(5)); }); });
(void)({ const Value t164903 = P14_73355; ({ const Value t164904[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t164905[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73356, undefined, t164905, uint32_t(1)); })}; invoke(t164903, NM(82), SITE(110261), t164904, uint32_t(5)); }); });
(void)({ const Value t164906 = P14_73355; ({ const Value t164907[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t164908[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73356, undefined, t164908, uint32_t(1)); }), Value(false)}; invoke(t164906, NM(231), SITE(110262), t164907, uint32_t(5)); }); });
(void)({ const Value t164909 = P14_73355; ({ const Value t164910[] = {({ const Value t164911 = global(NM(154), SITE(110263)); ({ const Value t164912[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w11977, "", 2, {}, 2))}; invoke(t164911, NM(100), SITE(110264), t164912, uint32_t(2)); }); }), ({ const Value t164913[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73356, undefined, t164913, uint32_t(1)); }), Value(1.4)}; invoke(t164909, NM(246), SITE(110265), t164910, uint32_t(3)); }); });
(void)({ const Value t164914 = P14_73355; ({ const Value t164915[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t164916[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73356, undefined, t164916, uint32_t(1)); })}; invoke(t164914, NM(481), SITE(110266), t164915, uint32_t(2)); }); });
(void)({ const Value t164917 = P14_73355; ({ const Value t164918[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t164919[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73356, undefined, t164919, uint32_t(1)); }), Value(2.4)}; invoke(t164917, NM(246), SITE(110267), t164918, uint32_t(3)); }); });
{ double e_73364 = 0.0;
for (; (e_73364 < 6.0); (e_73364 = (e_73364 + 1.0))) {
(void)({ const Value t164921 = P14_73355; ({ const Value t164922[] = {listed({listed({Value((2.0 + (e_73364 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73364 * 2.4))), Value((2.2 + double(i32(e_73364) & i32(1.0)))), Value((4.4 + (e_73364 * 2.4))), Value(0.5)})}), ({ const Value t164923[] = {({ Value t164924 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t164924, double(i32(e_73364) & i32(1.0))); })}; call(mat5_73356, undefined, t164923, uint32_t(1)); }), Value(false)}; invoke(t164921, NM(481), SITE(110268), t164922, uint32_t(3)); }); });
} }
for (Walk t164925(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t164925.next();) { Value a2_73365 = t164925.now();
(void)({ const Value t164926 = P14_73355; ({ const Value t164927[] = {listed({listed({listed({a2_73365, Value(0.3)}), listed({a2_73365, Value(4.0)})})}), post2_73357, Value(Jmax(1.6, (0.34 * num(get(P14_73355, NM(235), SITE(110269))))))}; invoke(t164926, NM(246), SITE(110270), t164927, uint32_t(3)); }); });
}
(void)({ const Value t164928 = P14_73355; ({ const Value t164929[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73358}; invoke(t164928, NM(245), SITE(110271), t164929, uint32_t(2)); }); });
if (less(get(P14_73355, NM(235), SITE(110272)), Value(3.0), 1)) {
(void)({ const Value t164930 = P14_73355; ({ const Value t164931[] = {({ const Value t164932 = global(NM(154), SITE(110273)); ({ const Value t164933[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11978, "", 2, {}, 2))}; invoke(t164932, NM(100), SITE(110274), t164933, uint32_t(2)); }); }), ({ const Value t164934[] = {K_73352, Value(0.14)}; call(G.dark2_2545, undefined, t164934, uint32_t(2)); }), Value(0.8)}; invoke(t164930, NM(246), SITE(110275), t164931, uint32_t(3)); }); });
}
double H6_73359 = 58.4; bool on13_73360 = ((less(get(get(K_73352, NM(121), SITE(110276)), NM(122), SITE(110277)), Value(8.0), 1) && less(get(get(K_73352, NM(121), SITE(110278)), NM(122), SITE(110279)), Value(21.0), 0)) && less(get(get(K_73352, NM(120), SITE(110280)), NM(103), SITE(110281)), Value(0.4), 0));
{ double e_73368 = 0.0;
for (; (e_73368 < 5.0); (e_73368 = (e_73368 + 1.0))) {
{
double a2_73369 = ((-16.0) + (e_73368 * 8.0));
(void)({ const Value t164936 = P14_73355; ({ const Value t164937[] = {Value((a2_73369 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t164938[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73356, undefined, t164938, uint32_t(1)); })}; invoke(t164936, NM(82), SITE(110282), t164937, uint32_t(5)); }); });
(void)({ const Value t164939 = P14_73355; ({ const Value t164940[] = {listed({listed({listed({Value(a2_73369), Value(0.2)}), listed({Value(a2_73369), Value(0.9)})})}), post2_73357, Value(2.0)}; invoke(t164939, NM(246), SITE(110283), t164940, uint32_t(3)); }); });
if (on13_73360) {
{
(void)({ const Value t164941[] = {K_73352, P14_73355, Value((num(add(get(i_73353, NM(77), SITE(110284)), Value(a2_73369))) - 1.15)), Value(H6_73359), ({ Obj* t164942 = object(6); copyInto(t164942, ({ const Value t164943 = K_73352; ({ const Value t164944[] = {({ Value t164945 = get(i_73353, NM(106), SITE(110285)); add(t164945, Value((e_73368 * 4.0))); })}; invoke(t164943, NM(353), SITE(110286), t164944, uint32_t(1)); }); })); t164942->put(NM(113), TX(866)); t164942->put(NM(538), TX(928)); t164942->put(NM(114), Value(1.0)); t164942->put(NM(143), Value(double(i32(e_73368) & i32(1.0)))); t164942->put(NM(144), TX(8343)); Value{t164942}; })}; call(G.folkAt_2550, undefined, t164941, uint32_t(5)); });
(void)({ const Value t164946[] = {K_73352, P14_73355, add(add(get(i_73353, NM(77), SITE(110287)), Value(a2_73369)), Value(1.15)), Value(H6_73359), ({ Obj* t164947 = object(6); copyInto(t164947, ({ const Value t164948 = K_73352; ({ const Value t164949[] = {add(({ Value t164950 = get(i_73353, NM(106), SITE(110288)); add(t164950, Value((e_73368 * 4.0))); }), Value(1.0))}; invoke(t164948, NM(353), SITE(110289), t164949, uint32_t(1)); }); })); t164947->put(NM(113), TX(866)); t164947->put(NM(538), TX(928)); t164947->put(NM(114), Value((-1.0))); t164947->put(NM(143), Value(1.0)); t164947->put(NM(144), TX(7808)); Value{t164947}; })}; call(G.folkAt_2550, undefined, t164946, uint32_t(5)); });
if (truthy(Jmod(e_73368, 2.0))) {
(void)({ const Value t164951[] = {K_73352, P14_73355, add(add(get(i_73353, NM(77), SITE(110290)), Value(a2_73369)), Value(2.6)), Value((H6_73359 + 0.4)), ({ Obj* t164952 = object(2); copyInto(t164952, ({ const Value t164953 = K_73352; ({ const Value t164954[] = {add(({ Value t164955 = get(i_73353, NM(106), SITE(110291)); add(t164955, Value((e_73368 * 4.0))); }), Value(2.0))}; invoke(t164953, NM(353), SITE(110292), t164954, uint32_t(1)); }); })); t164952->put(NM(114), Value((-1.0))); Value{t164952}; })}; call(G.folkAt_2550, undefined, t164951, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t164956 = P14_73355; ({ const Value t164957[] = {TX(8344), Value(0.0), Value(4.5), Value(0.8), ({ const Value t164958 = K_73352; ({ const Value t164959[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t164958, NM(233), SITE(110293), t164959, uint32_t(2)); }); })}; invoke(t164956, NM(37), SITE(110294), t164957, uint32_t(5)); }); });
(void)({ const Value t164960[] = {K_73352, P14_73355, ({ const Value t164961 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t164962[] = {Value(function(w11979, "", 1, {}, 2))}; invoke(t164961, NM(16), SITE(110295), t164962, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t164960, uint32_t(6)); });
return undefined;
}
// cigarworks 84577
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73371 = c[0]; Value i_73372 = c[1]; Value T4_73373 = c[2]; 
Value P14_73374 = ({ const Value t164964[] = {K_73371, i_73372, T4_73373}; call(G.PT3_2544, undefined, t164964, uint32_t(3)); }); const Value t164965 = T4_73373; needObject(t164965); Value mat5_73375 = get(t164965, NM(240), SITE(110296)); Value br_73376 = ({ const Value t164966[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73375, undefined, t164966, uint32_t(1)); }); Value pale2_73377 = ({ const Value t164967[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73375, undefined, t164967, uint32_t(1)); }); double h4_73378 = 14.0;
(void)({ const Value t164968 = P14_73374; ({ const Value t164969[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73378), br_73376}; invoke(t164968, NM(82), SITE(110297), t164969, uint32_t(5)); }); });
(void)({ const Value t164970 = P14_73374; ({ const Value t164971[] = {Value((-34.6)), Value((h4_73378 - 0.3)), Value(61.2), Value(0.8), pale2_73377}; invoke(t164970, NM(82), SITE(110298), t164971, uint32_t(5)); }); });
(void)({ const Value t164972 = P14_73374; ({ const Value t164973[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73377, Value(false)}; invoke(t164972, NM(82), SITE(110299), t164973, uint32_t(6)); }); });
{ double f3_73380 = 0.0;
for (; (f3_73380 < 3.0); (f3_73380 = (f3_73380 + 1.0))) {
{ double e_73381 = 0.0;
for (; (e_73381 < 17.0); (e_73381 = (e_73381 + 1.0))) {
{
double x_73382 = ((-32.4) + (e_73381 * 3.45));
(void)({ const Value t164976 = P14_73374; ({ const Value t164977[] = {listed({listed({Value((x_73382 - 0.9)), Value((1.0 + (f3_73380 * 4.5)))}), listed({Value((x_73382 - 0.9)), Value((3.2 + (f3_73380 * 4.5)))}), listed({Value(x_73382), Value((4.1 + (f3_73380 * 4.5))), Value((x_73382 + 0.9)), Value((3.2 + (f3_73380 * 4.5)))}), listed({Value((x_73382 + 0.9)), Value((1.0 + (f3_73380 * 4.5)))})}), ({ const Value t164978[] = {K_73371, ({ const Value t164979[] = {get(i_73372, NM(106), SITE(110300)), Value(e_73381), Value(f3_73380)}; call(G.hash_226, undefined, t164979, uint32_t(3)); })}; call(G.pane3_2240, undefined, t164978, uint32_t(2)); }), Value(less(get(P14_73374, NM(235), SITE(110301)), Value(2.0), 1))}; invoke(t164976, NM(481), SITE(110302), t164977, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164980 = P14_73374; ({ const Value t164981[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73376}; invoke(t164980, NM(82), SITE(110303), t164981, uint32_t(5)); }); });
(void)({ const Value t164982 = P14_73374; ({ const Value t164983[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73377}; invoke(t164982, NM(82), SITE(110304), t164983, uint32_t(5)); }); });
(void)({ const Value t164984 = P14_73374; ({ const Value t164985[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73377}; invoke(t164984, NM(231), SITE(110305), t164985, uint32_t(4)); }); });
Value t_73379 = get(get(K_73371, NM(121), SITE(110306)), NM(122), SITE(110307));
(void)({ const Value t164986 = P14_73374; ({ const Value t164987[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73379) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73379) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164988 = Jmod(num(t_73379), 1.0); (t164988 * G.TAU43_2534); })) * 1.5))), Value((21.8 + (std::cos(({ double t164989 = Jmod(num(t_73379), 1.0); (t164989 * G.TAU43_2534); })) * 1.5)))})})}), ({ const Value t164990[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73375, undefined, t164990, uint32_t(1)); }), Value(1.2)}; invoke(t164986, NM(246), SITE(110308), t164987, uint32_t(3)); }); });
(void)({ const Value t164991 = P14_73374; ({ const Value t164992[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164993[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73375, undefined, t164993, uint32_t(1)); })}; invoke(t164991, NM(245), SITE(110309), t164992, uint32_t(2)); }); });
(void)({ const Value t164994 = P14_73374; ({ const Value t164995[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164996[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73375, undefined, t164996, uint32_t(1)); })}; invoke(t164994, NM(82), SITE(110310), t164995, uint32_t(5)); }); });
(void)({ const Value t164997 = P14_73374; ({ const Value t164998[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73377}; invoke(t164997, NM(82), SITE(110311), t164998, uint32_t(5)); }); });
(void)({ const Value t164999 = P14_73374; ({ const Value t165000[] = {TX(8345), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t165001[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73375, undefined, t165001, uint32_t(1)); })}; invoke(t164999, NM(37), SITE(110312), t165000, uint32_t(5)); }); });
(void)({ const Value t165002 = P14_73374; ({ const Value t165003[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73378)}), listed({Value(26.0), Value(h4_73378)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t165004[] = {K_73371, Value(0.05)}; call(G.dark2_2545, undefined, t165004, uint32_t(2)); }), Value(false)}; invoke(t165002, NM(245), SITE(110313), t165003, uint32_t(3)); }); });
if (less(get(get(K_73371, NM(171), SITE(110314)), NM(203), SITE(110315)), Value(0.01), 1)) {
(void)({ const Value t165005[] = {K_73371, ({ const Value t165006 = P14_73374; ({ const Value t165007[] = {Value(30.5)}; invoke(t165006, NM(83), SITE(110316), t165007, uint32_t(1)); }); }), ({ const Value t165008 = P14_73374; ({ const Value t165009[] = {Value(21.8)}; invoke(t165008, NM(241), SITE(110317), t165009, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73374, NM(235), SITE(110318))))), G.WARM16_2536, Value((0.5 * num(get(get(K_73371, NM(171), SITE(110319)), NM(203), SITE(110320)))))}; call(G.glow2_2242, undefined, t165005, uint32_t(6)); });
}
for (Walk t165010(listed({Value((-40.0)), Value(40.0)})); t165010.next();) { Value x_73383 = t165010.now();
(void)({ double t165012 = double(i32(num(add(get(i_73372, NM(106), SITE(110321)), x_73383))) & i32(1023.0)); f2912(K_73371, P14_73374, x_73383, Value(13.0), Value(t165012), ({ const Value t165011[] = {G.LEAF2_2539}; call(mat5_73375, undefined, t165011, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// free 85949
Value w12116(const Call& c) { (void)c;     Value K_74311 = c[0]; Value X_74312 = c[1]; Value w_74313 = c[2]; 
return ({ const Value t167971 = ({ const Value t167967 = K_74311; ({ const Value t167968[] = {X_74312, w_74313}; invoke(t167967, NM(305), SITE(111890), t167968, uint32_t(2)); }); }); !truthy(t167971) ? t167971 : Value(!truthy(({ const Value t167969 = get(K_74311, NM(197), SITE(111891)); ({ const Value t167970[] = {Value(function(w12117, "", 1, {X_74312, w_74313}, 2))}; invoke(t167969, NM(55), SITE(111892), t167970, uint32_t(1)); }); }))); });
}
// species 86469
Value w12166(const Call& c) { (void)c;     Value r_74468 = c[0]; 
return (less(r_74468, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74468, Value(0.62), 0) ? listed({TX(8401), Value(13.0), Value(22.0)}) : (less(r_74468, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// function 88070
Value w12313(const Call& c) { (void)c;     Value p_75038 = c[0]; 
return element(p_75038, 1.0);
}
// easel 88396
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75219 = c[0]; 
(void)({ const Value t169698 = B12_75219; ({ const Value t169699[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2723, Value(0.05)}; invoke(t169698, NM(48), SITE(112828), t169699, uint32_t(3)); }); });
(void)({ const Value t169700 = B12_75219; ({ const Value t169701[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2703, Value(0.4)}; invoke(t169700, NM(82), SITE(112829), t169701, uint32_t(6)); }); });
(void)({ const Value t169702 = B12_75219; ({ const Value t169703[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169702, NM(82), SITE(112830), t169703, uint32_t(6)); }); });
(void)({ const Value t169704 = B12_75219; ({ const Value t169705[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169704, NM(82), SITE(112831), t169705, uint32_t(6)); }); });
(void)({ const Value t169706 = B12_75219; ({ const Value t169707[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169706, NM(231), SITE(112832), t169707, uint32_t(4)); }); });
return undefined;
}
// football 88620
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75347 = c[0]; 
(void)({ const Value t170032 = E2_75347; ({ const Value t170033[] = {TX(8493), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t170032, NM(448), SITE(113056), t170033, uint32_t(5)); }); });
(void)({ Value t170037 = get(get(E2_75347, NM(988), SITE(113058)), NM(128), SITE(113059)); ({ const Value t170036 = ({ const Value t170034 = E2_75347; ({ const Value t170035[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t170034, NM(173), SITE(113057), t170035, uint32_t(1)); }); }); set(t170037, NM(158), t170036, SITE(113060)); t170036; }); });
if (less(get(E2_75347, NM(923), SITE(113061)), Value(0.25), 0)) {
return undefined;
}
double t_75348 = (num(get(E2_75347, NM(122), SITE(113062))) * 0.5); double bx2_75349 = ((6.0 * std::sin((t_75348 * 0.9))) + (1.5 * std::sin((t_75348 * 2.3)))); Value b_75350 = ({ const Value t170038[] = {get(E2_75347, NM(122), SITE(113063)), Value(1.7)}; call(G.flight2_2725, undefined, t170038, uint32_t(2)); });
{ double k_75351 = 0.0;
for (; (k_75351 < 7.0); (k_75351 = (k_75351 + 1.0))) {
{
double T4_75352 = ((t_75348 - 0.25) - (0.13 * k_75351)); Value x_75353 = ((k_75351 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75348)))) : ({ const Value t170040[] = {Value(({ double t170041 = (((6.0 * std::sin((T4_75352 * 0.9))) + (1.5 * std::sin((T4_75352 * 2.3)))) * (0.6 + (0.1 * k_75351))); (t170041 + ((k_75351 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_222, undefined, t170040, uint32_t(3)); })); double v_75354 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75352 * 0.9))) + (1.7 * std::cos((T4_75352 * 2.3)))); bool go4_75355 = ((std::fabs(v_75354) > 0.5) && (k_75351 < 6.0));
(void)({ const Value t170042 = E2_75347; ({ const Value t170043[] = {Value((1.0 + k_75351)), x_75353, made(SHAPE(1854), {Value(go4_75355), (go4_75355 ? Value(({ double t170044 = (num(get(E2_75347, NM(122), SITE(113064))) * 5.0); (t170044 + k_75351); })) : ({ 0.0; undefined; })), (go4_75355 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75351 == 6.0) ? (-1.0) : ((v_75354 > 0.0) ? 1.0 : (-1.0)))), ((k_75351 == 6.0) ? TX(8494) : (truthy(double(i32(k_75351) & i32(1.0))) ? TX(6541) : TX(2131))), (truthy(double(i32(k_75351) & i32(1.0))) ? TX(2130) : TX(7842)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75351, 3.0) - 1.0) * 1.0))}; invoke(t170042, NM(909), SITE(113065), t170043, uint32_t(5)); }); });
}
} }
(void)({ const Value t170045[] = {E2_75347, Value(bx2_75349), Value((0.12 + (num(get(b_75350, NM(182), SITE(113066))) * 0.5))), G.WHITE17_2703, Value(0.12)}; call(G.ball3_2728, undefined, t170045, uint32_t(5)); });
return undefined;
}
// glowAt 92506
Value w12585(const Call& c) { (void)c;     Value K_76235 = c[0]; Value X_76236 = c[1]; Value Y_76237 = c[2]; Value r_76238 = c[3]; Value q2_76239 = c[4]; Value a2_76240 = c[5]; 
const Value t172324 = K_76235; needObject(t172324); Value c2_76241 = get(t172324, NM(128), SITE(114419)); Value g_76242 = ({ const Value t172325 = c2_76241; ({ const Value t172326[] = {X_76236, Y_76237, Value(0.0), X_76236, Y_76237, r_76238}; invoke(t172325, NM(42), SITE(114420), t172326, uint32_t(6)); }); });
(void)({ const Value t172327 = g_76242; ({ const Value t172328[] = {Value(0.0), ({ const Value t172329 = K_76235; ({ const Value t172330[] = {q2_76239, a2_76240}; invoke(t172329, NM(233), SITE(114421), t172330, uint32_t(2)); }); })}; invoke(t172327, NM(43), SITE(114422), t172328, uint32_t(2)); }); });
(void)({ const Value t172331 = g_76242; ({ const Value t172332[] = {Value(1.0), ({ const Value t172333 = K_76235; ({ const Value t172334[] = {q2_76239, Value(0.0)}; invoke(t172333, NM(233), SITE(114423), t172334, uint32_t(2)); }); })}; invoke(t172331, NM(43), SITE(114424), t172332, uint32_t(2)); }); });
(void)({ const Value t172335 = g_76242; set(c2_76241, NM(25), t172335, SITE(114425)); t172335; });
(void)({ const Value t172336 = c2_76241; ({ const Value t172337[] = {Value((num(X_76236) - num(r_76238))), Value((num(Y_76237) - num(r_76238))), Value((2.0 * num(r_76238))), Value((2.0 * num(r_76238)))}; invoke(t172336, NM(44), SITE(114426), t172337, uint32_t(4)); }); });
return undefined;
}
// himawari 93959
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value d_76790 = c[0]; 
return ({ const Value t173594[] = {d_76790, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2957, undefined, t173594, uint32_t(5)); });
}
// function 94117
Value w12724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76910 = c.fn->held_()[0]; const Value W8_76919 = c.fn->held_()[1]; const Value R3_76921 = c.fn->held_()[2]; const Value y_76912 = c.fn->held_()[3]; const Value h4_76913 = c.fn->held_()[4];  Value u_76941 = c[0]; 
return listed({listed({Value((num(x_76910) - num(({ const Value t173876[] = {W8_76919, R3_76921, u_76941}; call(G.mix3_223, undefined, t173876, uint32_t(3)); })))), add(y_76912, Value(((num(h4_76913) * num(u_76941)) * 0.96)))}), listed({add(x_76910, ({ const Value t173877[] = {W8_76919, R3_76921, u_76941}; call(G.mix3_223, undefined, t173877, uint32_t(3)); })), add(y_76912, Value(((num(h4_76913) * num(u_76941)) * 0.96)))})});
}
// function 95494
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77393 = c.fn->held_()[0]; const Value P14_77394 = c.fn->held_()[1]; const Value G16_77397 = c.fn->held_()[2]; const double n3_77399 = num(c.fn->held_()[3]); const Value X_77398 = c.fn->held_()[4]; const Value r_77395 = c.fn->held_()[5];   
return ({ const Value t174617[] = {K_77393, P14_77394, Value((num(G16_77397) * 0.48)), Value((num(G16_77397) * 0.52)), Value((n3_77399 + 2.0)), X_77398, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174618[] = {Value(4.0)}; call(r_77395, undefined, t174618, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174617, uint32_t(7)); });
}
// suburb 95520
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77416 = c[0]; Value P14_77417 = c[1]; Value r_77418 = c[2]; Value i_77419 = c[3]; Value G16_77420 = c[4]; Value X_77421 = c[5]; 
Value u_77422 = ({ const Value t174639[] = {Value(1.0)}; call(r_77418, undefined, t174639, uint32_t(1)); }); double n3_77423 = ((std::fabs(num(i_77419)) * 4.0) + 7.0);
if (less(u_77422, Value(0.14), 0)) {
(void)({ const Value t174640[] = {K_77416, P14_77417, Value(0.5), Value((num(G16_77420) - 2.0)), Value(n3_77423), X_77421, Value((3.0 + double(i32((num(({ const Value t174641[] = {Value(2.0)}; call(r_77418, undefined, t174641, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174640, uint32_t(7)); });
} else {
if (less(u_77422, Value(0.24), 0)) {
{
(void)f3492(K_77416, P14_77417, 0.4, (num(G16_77420) - 0.8), n3_77423, X_77421);
}
} else {
if (less(u_77422, Value(0.3), 0)) {
{
(void)({ const Value t174642[] = {K_77416, P14_77417, Value(0.0), Value((num(G16_77420) * 0.6)), Value(n3_77423), X_77421}; call(G.oldshop_3046, undefined, t174642, uint32_t(6)); });
(void)f3454(K_77416, P14_77417, Value((num(G16_77420) * 0.68)), Value(n3_77423), MISSING);
}
} else {
{
(void)({ const Value t174643[] = {K_77416, P14_77417, Value(0.4), Value((num(G16_77420) - 0.8)), Value(n3_77423), X_77421}; call(G.villa_3051, undefined, t174643, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 96344
Value w12840(const Call& c) { (void)c;   const Value K_77553 = c.fn->held_()[0]; const Value z_77555 = c.fn->held_()[1];  Value x_77561 = c[0]; 
return ({ const Value t174872 = get(K_77553, NM(78), SITE(115785)); ({ const Value t174873[] = {x_77561, z_77555}; invoke(t174872, NM(53), SITE(115786), t174873, uint32_t(2)); }); });
}
// ricework 98428
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78582 = c[0]; Value q2_78583 = c[1]; Value T4_78584 = c[2]; 
const Value t177761 = listOf(({ const Value t177759[] = {({ const Value t177760[] = {K_78582}; call(G.dayOf2_2953, undefined, t177760, uint32_t(1)); })}; call(G.crop2_2959, undefined, t177759, uint32_t(1)); })); Value k_78585 = element(t177761, 0.0); double dir_78586 = (less(({ const Value t177762 = T4_78584; ({ const Value t177763[] = {Value(1.0)}; invoke(t177762, NM(126), SITE(117305), t177763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177767 = listOf(({ const Value t177764[] = {get(K_78582, NM(123), SITE(117306)), Value(0.8), Value(44.0), Value((num(({ const Value t177765 = T4_78584; ({ const Value t177766[] = {Value(2.0)}; invoke(t177765, NM(126), SITE(117307), t177766, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3016, undefined, t177764, uint32_t(5)); })); Value u_78587 = element(t177767, 0.0); Value a2_78588 = element(t177767, 1.0); Value X_78589 = ({ Value t177768 = get(q2_78583, NM(77), SITE(117308)); add(t177768, Value((dir_78586 * num(u_78587)))); }); Value P14_78590 = ({ const Value t177769[] = {K_78582, ({ const Value t177770 = K_78582; ({ const Value t177771[] = {X_78589, get(q2_78583, NM(108), SITE(117309))}; invoke(t177770, NM(296), SITE(117310), t177771, uint32_t(2)); }); }), add(({ const Value t177772 = K_78582; ({ const Value t177773[] = {({ const Value t177774 = get(K_78582, NM(78), SITE(117311)); ({ const Value t177775[] = {X_78589, get(q2_78583, NM(108), SITE(117312))}; invoke(t177774, NM(53), SITE(117313), t177775, uint32_t(2)); }); }), get(q2_78583, NM(108), SITE(117314))}; invoke(t177772, NM(297), SITE(117315), t177773, uint32_t(2)); }); }), Value(1.0)), get(T4_78584, NM(235), SITE(117316)), get(T4_78584, NM(239), SITE(117317)), Value(dir_78586)}; call(G.pen6_2956, undefined, t177769, uint32_t(6)); }); Value f3_78591 = ({ const Value t177776[] = {K_78582}; call(G.near6_2238, undefined, t177776, uint32_t(1)); }); Value g_78592 = get(get(K_78582, NM(128), SITE(117318)), NM(45), SITE(117319));
(void)({ const double t177777 = 0.9; set(get(K_78582, NM(128), SITE(117320)), NM(162), Value(t177777), SITE(117321)); t177777; });
if ((equal(k_78585, TX(43)) || (equal(k_78585, TX(1984)) && less(({ const Value t177778[] = {K_78582}; call(G.dayOf2_2953, undefined, t177778, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_78593 = 0.0;
for (; (j_78593 < 2.0); (j_78593 = (j_78593 + 1.0))) {
(void)({ const Value t177780 = K_78582; ({ const Value t177781[] = {({ Value t177782 = get(q2_78583, NM(77), SITE(117322)); add(t177782, Value((j_78593 * 3.0))); }), get(q2_78583, NM(108), SITE(117323)), ({ Obj* t177783 = object(7); copyInto(t177783, ({ const Value t177784 = K_78582; ({ const Value t177785[] = {({ Value t177786 = get(q2_78583, NM(110), SITE(117324)); add(t177786, Value(j_78593)); })}; invoke(t177784, NM(353), SITE(117325), t177785, uint32_t(1)); }); })); t177783->put(NM(143), Value(2.0)); t177783->put(NM(144), TX(8638)); t177783->put(NM(113), TX(625)); t177783->put(NM(123), Value(({ double t177787 = (num(get(K_78582, NM(123), SITE(117326))) * 0.3); (t177787 + j_78593); }))); t177783->put(NM(114), Value((truthy(j_78593) ? 1.0 : (-1.0)))); t177783->put(NM(131), TX(8639)); Value{t177783}; })}; invoke(t177780, NM(125), SITE(117327), t177781, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t177789 = get(K_78582, NM(128), SITE(117328)); ({ const double t177788 = (num(g_78592) * num(a2_78588)); set(t177789, NM(45), Value(t177788), SITE(117329)); t177788; }); });
if ((equal(k_78585, TX(57)) || equal(k_78585, TX(36)))) {
{
(void)({ const Value t177790 = P14_78590; ({ const Value t177791[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t177792[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_78591, undefined, t177792, uint32_t(1)); })}; invoke(t177790, NM(82), SITE(117330), t177791, uint32_t(5)); }); });
(void)({ const Value t177793 = P14_78590; ({ const Value t177794[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t177795[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78591, undefined, t177795, uint32_t(1)); }), Value(1.4)}; invoke(t177793, NM(246), SITE(117331), t177794, uint32_t(3)); }); });
(void)({ const Value t177796 = P14_78590; ({ const Value t177797[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t177798[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78591, undefined, t177798, uint32_t(1)); })}; invoke(t177796, NM(231), SITE(117332), t177797, uint32_t(4)); }); });
(void)({ const Value t177799 = P14_78590; ({ const Value t177800[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t177801[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78591, undefined, t177801, uint32_t(1)); })}; invoke(t177799, NM(231), SITE(117333), t177800, uint32_t(4)); }); });
(void)({ const Value t177802 = P14_78590; ({ const Value t177803[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t177804[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_78591, undefined, t177804, uint32_t(1)); })}; invoke(t177802, NM(245), SITE(117334), t177803, uint32_t(2)); }); });
(void)({ const Value t177805 = get(K_78582, NM(128), SITE(117335)); invoke(t177805, NM(31), SITE(117336), nullptr, uint32_t(0)); });
(void)({ const Value t177806 = get(K_78582, NM(128), SITE(117337)); ({ const Value t177807[] = {Value(0.0), Value(((-0.5) * num(get(T4_78584, NM(235), SITE(117338)))))}; invoke(t177806, NM(180), SITE(117339), t177807, uint32_t(2)); }); });
(void)({ const Value t177808 = K_78582; ({ const Value t177809[] = {X_78589, get(q2_78583, NM(108), SITE(117340)), ({ Obj* t177810 = object(5); copyInto(t177810, ({ const Value t177811 = K_78582; ({ const Value t177812[] = {get(q2_78583, NM(110), SITE(117341))}; invoke(t177811, NM(353), SITE(117342), t177812, uint32_t(1)); }); })); t177810->put(NM(143), Value(2.0)); t177810->put(NM(144), TX(8638)); t177810->put(NM(113), TX(866)); t177810->put(NM(114), Value(dir_78586)); Value{t177810}; })}; invoke(t177808, NM(125), SITE(117343), t177809, uint32_t(3)); }); });
(void)({ const Value t177813 = get(K_78582, NM(128), SITE(117344)); invoke(t177813, NM(38), SITE(117345), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t177814 = P14_78590; ({ const Value t177815[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t177816[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_78591, undefined, t177816, uint32_t(1)); })}; invoke(t177814, NM(82), SITE(117346), t177815, uint32_t(5)); }); });
(void)({ const Value t177817 = P14_78590; ({ const Value t177818[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t177819[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78591, undefined, t177819, uint32_t(1)); })}; invoke(t177817, NM(82), SITE(117347), t177818, uint32_t(5)); }); });
(void)({ const Value t177820 = P14_78590; ({ const Value t177821[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t177822[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78591, undefined, t177822, uint32_t(1)); })}; invoke(t177820, NM(82), SITE(117348), t177821, uint32_t(5)); }); });
(void)({ const Value t177823 = P14_78590; ({ const Value t177824[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t177825[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_78591, undefined, t177825, uint32_t(1)); })}; invoke(t177823, NM(245), SITE(117349), t177824, uint32_t(2)); }); });
(void)({ const Value t177826 = P14_78590; ({ const Value t177827[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t177828[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_78591, undefined, t177828, uint32_t(1)); })}; invoke(t177826, NM(82), SITE(117350), t177827, uint32_t(5)); }); });
(void)({ const Value t177829 = P14_78590; ({ const Value t177830[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t177831[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78591, undefined, t177831, uint32_t(1)); }), Value(2.0)}; invoke(t177829, NM(246), SITE(117351), t177830, uint32_t(3)); }); });
}
}
(void)({ const Value t177832 = g_78592; set(get(K_78582, NM(128), SITE(117352)), NM(45), t177832, SITE(117353)); t177832; });
return undefined;
}
// buskers 98792
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value K_78857 = c[0]; Value q2_78858 = c[1]; Value T4_78859 = c[2]; 
Value P14_78860 = ({ const Value t178616[] = {K_78857, T4_78859}; call(G.at7_3111, undefined, t178616, uint32_t(2)); }); Value f3_78861 = ({ const Value t178617[] = {K_78857}; call(G.near6_2238, undefined, t178617, uint32_t(1)); });
(void)({ const Value t178618 = T4_78859; ({ const Value t178619[] = {get(T4_78859, NM(7), SITE(117803)), get(T4_78859, NM(8), SITE(117804)), Value(1.2)}; invoke(t178618, NM(315), SITE(117805), t178619, uint32_t(3)); }); });
(void)({ const Value t178620 = K_78857; ({ const Value t178621[] = {get(q2_78858, NM(77), SITE(117806)), get(q2_78858, NM(108), SITE(117807)), ({ Obj* t178622 = object(3); copyInto(t178622, ({ const Value t178623 = K_78857; ({ const Value t178624[] = {get(q2_78858, NM(110), SITE(117808))}; invoke(t178623, NM(353), SITE(117809), t178624, uint32_t(1)); }); })); t178622->put(NM(113), TX(657)); t178622->put(NM(114), Value(1.0)); Value{t178622}; })}; invoke(t178620, NM(125), SITE(117810), t178621, uint32_t(3)); }); });
(void)({ const Value t178625 = P14_78860; ({ const Value t178626[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178627[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78861, undefined, t178627, uint32_t(1)); })}; invoke(t178625, NM(481), SITE(117811), t178626, uint32_t(2)); }); });
(void)({ const Value t178628 = P14_78860; ({ const Value t178629[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178630[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78861, undefined, t178630, uint32_t(1)); }), Value(1.4)}; invoke(t178628, NM(246), SITE(117812), t178629, uint32_t(3)); }); });
(void)({ const Value t178631 = P14_78860; ({ const Value t178632[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178633[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78861, undefined, t178633, uint32_t(1)); })}; invoke(t178631, NM(82), SITE(117813), t178632, uint32_t(5)); }); });
(void)({ const Value t178634 = P14_78860; ({ const Value t178635[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178636[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78861, undefined, t178636, uint32_t(1)); }), Value(0.9)}; invoke(t178634, NM(246), SITE(117814), t178635, uint32_t(3)); }); });
(void)({ const Value t178637[] = {K_78857, Value((num(get(q2_78858, NM(77), SITE(117815))) - 2.4)), Value((num(get(q2_78858, NM(108), SITE(117816))) - 0.2)), Value(3.0), get(q2_78858, NM(110), SITE(117817)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3074, undefined, t178637, uint32_t(7)); });
return undefined;
}
// add8 99233
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value name_79190 = c[0]; Value q2_79191 = c[1]; Value can5_79192 = c[2]; 
for (Walk t179526(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t179526.next();) { Value k_79193 = t179526.now();
if (equal(Value(kindOf(element(q2_79191, k_79193))), TX(100))) {
(void)({ const Value t179528 = ({ const Value t179527[] = {element(q2_79191, k_79193)}; call(G.P29_3134, undefined, t179527, uint32_t(1)); }); put(q2_79191, k_79193, t179528); t179528; });
}
}
(void)({ const Value t179530 = G.CARS_725; const Value t179531 = name_79190; Value t179529 = element(t179530, t179531); if (!truthy(t179529)) { t179529 = q2_79191; put(t179530, t179531, t179529); } t179529; });
(void)({ const Value t179533 = G.CAN_757; const Value t179534 = name_79190; Value t179532 = element(t179533, t179534); if (!truthy(t179532)) { t179532 = can5_79192; put(t179533, t179534, t179532); } t179532; });
return undefined;
}
// night8 99613
Value w13098(const Call& c) { (void)c;     Value e_79280 = c[0]; 
return Value(less(get(e_79280, NM(203), SITE(118444)), Value(0.6), 1));
}
// unbow 100482
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value p_79495 = c[0]; Value l_79496 = c[1]; 
Value k_79497 = (less(l_79496, Value(0.0), 0) ? get(p_79495, NM(3083), SITE(118604)) : get(p_79495, NM(1412), SITE(118605))); double r_79498 = std::fabs(num(l_79496));
if ((!less(k_79497, Value(0.00002), 1) || (r_79498 < 60.0))) {
return l_79496;
}
double R3_79499 = ((0.9 / num(k_79497)) - 60.0);
return Value((Jsign(num(l_79496)) * (60.0 + (R3_79499 * num(({ const Value t180058[] = {Value(Jmin(0.9995, ((r_79498 - 60.0) / R3_79499)))}; call(G.atanh_3194, undefined, t180058, uint32_t(1)); }))))));
}
// dim6 102750
Value w13285(const Call& c) { (void)c;     Value c2_80139 = c[0]; Value f3_80140 = c[1]; 
return listed({Value((num(element(c2_80139, 0.0)) * num(f3_80140))), Value((num(element(c2_80139, 1.0)) * num(f3_80140))), Value((num(element(c2_80139, 2.0)) * num(f3_80140)))});
}
// stall 102977
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80322 = c[0]; Value d_80323 = c[1]; Value w_80324 = c[2]; Value c2_80325 = c[3]; Value t181289 = c[4]; if (t181289.undef()) t181289 = Value(object()); Value o_80326 = t181289; 
(void)({ const Value t181290 = self; ({ const Value t181291[] = {X_80322, d_80323}; invoke(t181290, NM(53), SITE(119477), t181291, uint32_t(2)); }); });
double y_80327 = 2.45; Value D9_80328 = add(d_80323, Value(2.2));
(void)({ const Value t181292 = self; ({ const Value t181293[] = {X_80322, add(X_80322, w_80324), Value(0.0), Value(2.2), D9_80328, ({ const Value t181294[] = {({ const Value t181295 = get(o_80326, NM(533), SITE(119478)); truthy(t181295) ? t181295 : get(G.C2_3308, NM(385), SITE(119479)); }), Value(0.55)}; call(G.dim6_3307, undefined, t181294, uint32_t(2)); })}; invoke(t181292, NM(341), SITE(119480), t181293, uint32_t(6)); }); });
(void)({ const Value t181296 = self; ({ const Value t181297[] = {X_80322, add(d_80323, Value(0.7)), D9_80328, Value(0.0), Value(2.3), ({ const Value t181298[] = {get(G.C2_3308, NM(385), SITE(119481)), Value(0.6)}; call(G.dim6_3307, undefined, t181298, uint32_t(2)); })}; invoke(t181296, NM(84), SITE(119482), t181297, uint32_t(6)); }); });
(void)({ const Value t181299 = self; ({ const Value t181300[] = {add(X_80322, w_80324), add(d_80323, Value(0.7)), D9_80328, Value(0.0), Value(2.3), ({ const Value t181301[] = {get(G.C2_3308, NM(385), SITE(119483)), Value(0.66)}; call(G.dim6_3307, undefined, t181301, uint32_t(2)); })}; invoke(t181299, NM(84), SITE(119484), t181300, uint32_t(6)); }); });
(void)({ const Value t181302 = self; ({ const Value t181303[] = {add(X_80322, Value((num(w_80324) * (0.3 + (0.4 * num(({ const Value t181304 = self; invoke(t181304, NM(126), SITE(119485), nullptr, uint32_t(0)); }))))))), add(d_80323, Value(1.35)), Value(0.4)}; invoke(t181302, NM(1659), SITE(119486), t181303, uint32_t(3)); }); });
(void)({ const Value t181305 = self; ({ const Value t181306[] = {X_80322, add(X_80322, w_80324), d_80323, add(d_80323, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181307 = get(o_80326, NM(359), SITE(119487)); truthy(t181307) ? t181307 : get(G.C2_3308, NM(621), SITE(119488)); })}; invoke(t181305, NM(82), SITE(119489), t181306, uint32_t(7)); }); });
Value l_80329 = ({ const Value t181308 = get(o_80326, NM(912), SITE(119490)); truthy(t181308) ? t181308 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80330 = Jmax(3.0, Jround((num(w_80324) / 0.55)));
{ double i_80333 = 0.0;
for (; (i_80333 < m3_80330); (i_80333 = (i_80333 + 1.0))) {
(void)({ const Value t181310 = self; ({ const Value t181311[] = {add(X_80322, Value((((i_80333 + 0.12) * num(w_80324)) / m3_80330))), add(X_80322, Value((((i_80333 + 0.88) * num(w_80324)) / m3_80330))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181312 = self; invoke(t181312, NM(126), SITE(119491), nullptr, uint32_t(0)); }))))), add(d_80323, Value(0.2)), ({ const Value t181313 = self; ({ const Value t181314[] = {l_80329}; invoke(t181313, NM(919), SITE(119492), t181314, uint32_t(1)); }); })}; invoke(t181310, NM(341), SITE(119493), t181311, uint32_t(6)); }); });
} }
double k_80331 = Jmax(4.0, Jround((num(w_80324) / 0.5))); Value c22_80332 = ({ const Value t181316 = get(o_80326, NM(3102), SITE(119494)); truthy(t181316) ? t181316 : ({ const Value t181315[] = {get(G.C2_3308, NM(1498), SITE(119495)), Value(1.02)}; call(G.dim6_3307, undefined, t181315, uint32_t(2)); }); });
{ double i_80334 = 0.0;
for (; (i_80334 < k_80331); (i_80334 = (i_80334 + 1.0))) {
{
double a2_80335 = ({ double t181319 = (num(X_80322) - 0.15); (t181319 + (({ Value t181318 = add(w_80324, Value(0.3)); (num(t181318) * i_80334); }) / k_80331)); }); double b_80336 = ({ double t181321 = (num(X_80322) - 0.15); (t181321 + (({ Value t181320 = add(w_80324, Value(0.3)); (num(t181320) * (i_80334 + 1.0)); }) / k_80331)); });
(void)({ const Value t181322 = self; ({ const Value t181323[] = {Value(a2_80335), Value(b_80336), Value((num(d_80323) - 0.7)), D9_80328, Value((y_80327 - 0.35)), Value((y_80327 + 0.45)), (truthy(double(i32(i_80334) & i32(1.0))) ? c2_80325 : c22_80332)}; invoke(t181322, NM(418), SITE(119496), t181323, uint32_t(7)); }); });
(void)({ const Value t181324 = self; ({ const Value t181325[] = {Value(a2_80335), Value(b_80336), Value((y_80327 - 0.55)), Value((y_80327 - 0.34)), Value((num(d_80323) - 0.7)), ({ const Value t181326[] = {(truthy(double(i32(i_80334) & i32(1.0))) ? c2_80325 : c22_80332), Value(0.85)}; call(G.dim6_3307, undefined, t181326, uint32_t(2)); })}; invoke(t181324, NM(341), SITE(119497), t181325, uint32_t(6)); }); });
}
} }
(void)({ const Value t181327 = self; ({ const Value t181328[] = {add(X_80322, Value(0.3)), Value((num(add(X_80322, w_80324)) - 0.3)), Value(1.92), Value(1.98), add(d_80323, Value(0.3)), ({ const Value t181329 = get(o_80326, NM(271), SITE(119498)); truthy(t181329) ? t181329 : get(G.C2_3308, NM(257), SITE(119499)); }), Value(2.0)}; invoke(t181327, NM(341), SITE(119500), t181328, uint32_t(7)); }); });
(void)({ const Value t181330 = get(self, NM(258), SITE(119501)); ({ const Value t181331[] = {made(SHAPE(1942), {add(X_80322, Value((num(w_80324) / 2.0))), add(d_80323, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181330, NM(2), SITE(119502), t181331, uint32_t(1)); }); });
return undefined;
}
// blocks 103512
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80737 = c[0]; Value a2_80738 = c[1]; Value b_80739 = c[2]; 
{ double X_80740 = (std::ceil((num(a2_80738) / 4.0)) * 4.0);
for (; less(Value(X_80740), b_80739, 0); (void)(X_80740 = (X_80740 + 4.0))) {
{
Value c2_80741 = ({ const Value t182138[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182139[] = {Value(78.0), Value(X_80740), add(get(K_80737, NM(77), SITE(119864)), Value(2.0))}; call(G.hash_226, undefined, t182139, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182138, uint32_t(2)); });
(void)({ const Value t182140 = K_80737; ({ const Value t182141[] = {listed({listed({Value((X_80740 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80740 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80740 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182142[] = {c2_80741, Value(0.74)}; call(G.dim6_3307, undefined, t182142, uint32_t(2)); })}; invoke(t182140, NM(644), SITE(119865), t182141, uint32_t(2)); }); });
(void)({ const Value t182143 = K_80737; ({ const Value t182144[] = {listed({listed({Value((X_80740 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80740 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182145[] = {c2_80741, Value(0.92)}; call(G.dim6_3307, undefined, t182145, uint32_t(2)); })}; invoke(t182143, NM(644), SITE(119866), t182144, uint32_t(2)); }); });
(void)({ const Value t182146 = K_80737; ({ const Value t182147[] = {Value((X_80740 + 0.04)), Value((X_80740 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182148[] = {c2_80741, Value(1.1)}; call(G.dim6_3307, undefined, t182148, uint32_t(2)); })}; invoke(t182146, NM(418), SITE(119867), t182147, uint32_t(7)); }); });
(void)({ const Value t182149 = K_80737; ({ const Value t182150[] = {Value((X_80740 + 0.04)), Value((X_80740 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182151[] = {c2_80741, Value(0.6)}; call(G.dim6_3307, undefined, t182151, uint32_t(2)); })}; invoke(t182149, NM(341), SITE(119868), t182150, uint32_t(6)); }); });
if (truthy(({ const Value t182152 = get(get(K_80737, NM(1746), SITE(119869)), NM(1158), SITE(119870)); !truthy(t182152) ? t182152 : Value((Jmod(X_80740, 16.0) == 0.0)); }))) {
{ double i_80742 = 0.0;
for (; (i_80742 < 5.0); (i_80742 = (i_80742 + 1.0))) {
(void)({ const Value t182154 = K_80737; ({ const Value t182155[] = {listed({listed({Value(({ double t182156 = (X_80740 + 0.3); (t182156 + (i_80742 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182157 = (X_80740 + 0.66); (t182157 + (i_80742 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182158 = (X_80740 + 0.96); (t182158 + (i_80742 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182159 = (X_80740 + 0.6); (t182159 + (i_80742 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80742) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182154, NM(644), SITE(119871), t182155, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// function 104255
Value w13433(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81123 = c[0]; 
return ({ const Value t183398 = K_81069; ({ const Value t183399[] = {a2_81123, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183398, NM(3118), SITE(120471), t183399, uint32_t(4)); }); });
}
// stone 105562
Value w13493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81375 = c[0]; 
return ({ const Value t183981 = self; ({ const Value t183982[] = {TX(89), pick7_81375, Value(function(w13494, "", 2, {}, 2)), Value(2.7)}; invoke(t183981, NM(1602), SITE(120846), t183982, uint32_t(4)); }); });
}
// plant 105592
Value w13497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81384 = c[0]; Value name_81385 = c[1]; Value pick7_81386 = c[2]; 
Value G16_81387 = element(get(K_81384, NM(275), SITE(120873)), name_81385);
if (!truthy(G16_81387)) {
return null;
}
return ({ const Value t184029 = ({ const Value t184025 = self; ({ const Value t184026[] = {add(TX(2396), name_81385), pick7_81386, Value(function(w13498, "", 1, {G16_81387, pick7_81386, K_81384, name_81385, self}, 2))}; invoke(t184025, NM(1602), SITE(120874), t184026, uint32_t(3)); }); }); !truthy(t184029) ? t184029 : ({ const Value t184027 = self; ({ const Value t184028[] = {name_81385, pick7_81386}; invoke(t184027, NM(2115), SITE(120875), t184028, uint32_t(2)); }); }); });
}
// function 106085
Value w13590(const Call& c) { (void)c;   const double last4_81871 = num(c.fn->held_()[0]);  Value v_81876 = c[0]; 
return Value(less(v_81876, Value((last4_81871 - 30.0)), 0));
}
// at14 106179
Value f13612(Value p_82032, Value o_82033, Value y_82034, Value pt_82015) { 
return ({ const Value t185110[] = {p_82032, o_82033, Value((num(y_82034) - num(get(p_82032, NM(200), SITE(121546)))))}; call(pt_82015, undefined, t185110, uint32_t(3)); });
}
Value w13612(const Call& c) { (void)c; const Value pt_82015 = c.fn->held_()[0]; return Value(f13612(c[0], c[1], c[2], pt_82015)); }
// function 106187
Value w13618(const Call& c) { (void)c;     Value f3_82040 = c[0]; 
return add(get(f3_82040, NM(1678), SITE(121552)), Value(0.5));
}
// function 106457
Value w13694(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82430 = c[0]; 
return add(({ const Value t185597[] = {f3_82430}; call(o_82420, undefined, t185597, uint32_t(1)); }), Value(0.7));
}
// o 106507
Value w13721(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82507 = c.fn->held_()[0]; const Value z_82509 = c.fn->held_()[1];  Value f3_82516 = c[0]; 
return ({ const Value t185683 = self; ({ const Value t185684[] = {get(Q2_82507, NM(84), SITE(121907)), f3_82516, z_82509}; invoke(t185683, NM(394), SITE(121908), t185684, uint32_t(3)); }); });
}
// curled 107212
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value r_82984 = c[0]; 
if ((((less(lengthOf(get(r_82984, NM(221), SITE(122541)), SITE(122542)), Value(8.0), 0) || ({ Value t186353 = get(r_82984, NM(182), SITE(122543)); less(t186353, Value((0.95 * num(get(r_82984, NM(4), SITE(122544))))), 1); })) || ({ Value t186354 = get(r_82984, NM(182), SITE(122545)); less(t186354, Value((0.22 * num(get(r_82984, NM(4), SITE(122546))))), 0); })) || ({ Value t186355 = get(r_82984, NM(13), SITE(122547)); less(t186355, Value((0.5 * num(get(r_82984, NM(450), SITE(122548))))), 1); }))) {
return Value(false);
}
Value p_82985 = ({ const Value t186356[] = {get(r_82984, NM(221), SITE(122549))}; call(G.ccw_3420, undefined, t186356, uint32_t(1)); }); Value b_82986 = ({ const Value t186357[] = {p_82985, ({ Value t186358 = get(r_82984, NM(224), SITE(122550)); add(t186358, Value((0.03 * num(get(r_82984, NM(182), SITE(122551)))))); })}; call(G.span5_3406, undefined, t186357, uint32_t(2)); });
if ((!truthy(b_82986) || ({ double t186360 = ({ Value t186359 = element(b_82986, 1.0); (num(t186359) - num(element(b_82986, 0.0))); }); (t186360 < (0.93 * num(get(r_82984, NM(4), SITE(122552))))); }))) {
return Value(false);
}
double n3_82987 = 0.0;
{ double i_82988 = 0.0;
for (; ({ double t186362 = i_82988; less(Value(t186362), lengthOf(p_82985, SITE(122553)), 0); }); (i_82988 = (i_82988 + 1.0))) {
{
Value a2_82989 = element(p_82985, i_82988); Value c2_82990 = element(p_82985, ({ double t186363 = (i_82988 + 1.0); Jmod(t186363, num(lengthOf(p_82985, SITE(122554)))); })); Value e_82991 = element(p_82985, ({ double t186364 = (i_82988 + 2.0); Jmod(t186364, num(lengthOf(p_82985, SITE(122555)))); })); Value u_82992 = listed({Value(({ Value t186365 = element(c2_82990, 0.0); (num(t186365) - num(element(a2_82989, 0.0))); })), Value(({ Value t186366 = element(c2_82990, 1.0); (num(t186366) - num(element(a2_82989, 1.0))); }))}); Value v_82993 = listed({Value(({ Value t186367 = element(e_82991, 0.0); (num(t186367) - num(element(c2_82990, 0.0))); })), Value(({ Value t186368 = element(e_82991, 1.0); (num(t186368) - num(element(c2_82990, 1.0))); }))});
if ((({ double t186378 = ({ double t186371 = ({ Value t186369 = element(u_82992, 0.0); (num(t186369) * num(element(v_82993, 1.0))); }); (t186371 - ({ Value t186370 = element(u_82992, 1.0); (num(t186370) * num(element(v_82993, 0.0))); })); }); (t186378 / ({ const double t186377 = ({ Value t186376 = ({ const Value t186372 = global(NM(14), SITE(122556)); ({ Arr* t186373 = array(1); spread(t186373, u_82992); const Value t186373r = invoke(t186372, NM(1725), SITE(122557), t186373->a, uint32_t(t186373->n)); keep(t186373); t186373r; }); }); (num(t186376) * num(({ const Value t186374 = global(NM(14), SITE(122558)); ({ Arr* t186375 = array(1); spread(t186375, v_82993); const Value t186375r = invoke(t186374, NM(1725), SITE(122559), t186375->a, uint32_t(t186375->n)); keep(t186375); t186375r; }); }))); }); truthy(t186377) ? t186377 : 1.0; })); }) < (-0.08))) {
(n3_82987 = (n3_82987 + 1.0));
}
}
} }
return Value((n3_82987 > 1.0));
}
// function 107529
Value w13826(const Call& c) { (void)c;   const Value k_83064 = c.fn->held_()[0];  Value v_83065 = c[0]; 
return Value((num(v_83065) * num(k_83064)));
}
// hold 108497
Value w13870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83123 = c[0]; Value t_83124 = c[1]; Value pos_83125 = c[2]; 
double w_83126 = (0.5 + (0.5 * std::sin((num(t_83124) * 5.2)))); Value g_83127 = ({ const Value t186615[] = {Value(((-num(pos_83125)) / 1.5))}; call(G.clamp12_3444, undefined, t186615, uint32_t(1)); });
return (equal(what_83123, TX(1348)) ? made(SHAPE(1989), {listed({Value(0.25), ({ const Value t186616[] = {Value((-0.13)), Value((-0.02)), Value(w_83126)}; call(G.mix8_3445, undefined, t186616, uint32_t(3)); })}), listed({({ const Value t186617[] = {Value(0.24), Value(0.13), Value(w_83126)}; call(G.mix8_3445, undefined, t186617, uint32_t(3)); }), ({ const Value t186618[] = {Value(0.12), Value(0.36), Value(w_83126)}; call(G.mix8_3445, undefined, t186618, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83126))}) : (equal(what_83123, TX(678)) ? made(SHAPE(1989), {listed({({ const Value t186619[] = {Value(0.17), Value(0.31), g_83127}; call(G.mix8_3445, undefined, t186619, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186620[] = {Value(0.07), Value(0.44), g_83127}; call(G.mix8_3445, undefined, t186620, uint32_t(3)); }), ({ const Value t186621[] = {Value(0.02), Value(0.1), g_83127}; call(G.mix8_3445, undefined, t186621, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83123, TX(2447)) ? made(SHAPE(1989), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83123, TX(662)) ? made(SHAPE(1989), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186622[] = {Value((-0.02)), Value(0.13), Value(w_83126)}; call(G.mix8_3445, undefined, t186622, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1989), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 109126
Value w13899(const Call& c) { (void)c;   const Value which_83274 = c.fn->held_()[0];  Value q2_83278 = c[0]; 
return Value(equal(get(q2_83278, NM(64), SITE(122961)), which_83274));
}
// function 110599
Value w13968(const Call& c) { (void)c;     Value t_83515 = c[0]; 
return listed({Value((num(get(t_83515, NM(77), SITE(123493))) - 56.0)), Value((num(get(t_83515, NM(77), SITE(123494))) - 40.0)), Value((num(get(t_83515, NM(77), SITE(123495))) - 26.0)), Value((num(get(t_83515, NM(77), SITE(123496))) - 16.0)), Value((num(get(t_83515, NM(77), SITE(123497))) - 9.0)), Value((num(get(t_83515, NM(77), SITE(123498))) - 4.0)), Value((num(get(t_83515, NM(77), SITE(123499))) - 0.01)), add(get(t_83515, NM(77), SITE(123500)), Value(0.01)), Value((num(get(t_83515, NM(75), SITE(123501))) - 0.01)), add(get(t_83515, NM(75), SITE(123502)), Value(0.01)), add(get(t_83515, NM(75), SITE(123503)), Value(4.0)), add(get(t_83515, NM(75), SITE(123504)), Value(9.0)), add(get(t_83515, NM(75), SITE(123505)), Value(16.0)), add(get(t_83515, NM(75), SITE(123506)), Value(26.0)), add(get(t_83515, NM(75), SITE(123507)), Value(40.0)), add(get(t_83515, NM(75), SITE(123508)), Value(56.0))});
}
// function 110900
Value w14026(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value C5_83766 = c.fn->held_()[2];  Value e_83838 = c[0]; 
return listed({Value((num(add(Value(s0_83773), get(e_83838, NM(77), SITE(124226)))) - S03_83660)), Value(({ Value t188377 = (truthy(get(C5_83766, NM(626), SITE(124229))) ? get(e_83838, NM(182), SITE(124227)) : get(e_83838, NM(108), SITE(124228))); (num(t188377) / num(get(C5_83766, NM(611), SITE(124230)))); }))});
}
// function 110940
Value w14036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83875 = c[0]; 
return ({ const Value t188383 = self; ({ const Value t188384[] = {({ const Value t188385[] = {get(({ const Value t188386 = self; ({ const Value t188387[] = {X2_83875, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188386, NM(1706), SITE(124243), t188387, uint32_t(4)); }); }), NM(128), SITE(124244)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3575, undefined, t188385, uint32_t(3)); }), Value(0.9)}; invoke(t188383, NM(281), SITE(124245), t188384, uint32_t(2)); }); });
}
// made4 110981
double f14053(Value s2_83908, Value w_83658) { 
Value m3_83909 = ({ const Value t188415 = w_83658; ({ const Value t188416[] = {s2_83908}; invoke(t188415, NM(66), SITE(124282), t188416, uint32_t(1)); }); });
return (equal(m3_83909, TX(32)) ? 2.0 : ((equal(m3_83909, TX(194)) || equal(m3_83909, TX(28))) ? 1.0 : 0.0));
}
// pipe 112693
Value w14292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85374 = c[0]; Value y_85375 = c[1]; Value r_85376 = c[2]; Value t191573 = c[3]; if (t191573.undef()) t191573 = r_85376; Value ry_85377 = t191573; Value t191574 = c[4]; if (t191574.undef()) t191574 = Value(true); Value both_85378 = t191574; 
Value F6_85380 = (truthy(both_85378) ? TX(572) : TX(1346));
(void)({ const Value t191575 = self; const Value t191576 = element(t191575, F6_85380); ({ const Value t191577[] = {f14293(r_85376, ry_85377, x_85374, y_85375), TX(2531)}; call(t191576, t191575, t191577, uint32_t(2)); }); });
(void)({ const Value t191578 = self; const Value t191579 = element(t191578, F6_85380); ({ const Value t191580[] = {({ double t191581 = (num(r_85376) * 0.82); f14293(Value(t191581), Value((num(ry_85377) * 0.82)), x_85374, y_85375); }), TX(1424)}; call(t191579, t191578, t191580, uint32_t(2)); }); });
(void)({ const Value t191582 = self; const Value t191583 = element(t191582, (truthy(both_85378) ? TX(8822) : TX(3343))); ({ const Value t191584[] = {f14293(r_85376, ry_85377, x_85374, y_85375), Value(0.4), TX(1424), Value(0.8)}; call(t191583, t191582, t191584, uint32_t(4)); }); });
return undefined;
}
// function 113933
Value w14325(const Call& c) { (void)c;     Value q2_85502 = c[0]; 
return ({ const Value t191764 = q2_85502; ({ const Value t191765[] = {TX(1)}; invoke(t191764, NM(17), SITE(127524), t191765, uint32_t(1)); }); });
}
// nose 115297
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85751 = c[0]; 
Value v_85752 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4585(P14_85751, v_85752, TX(12), made(SHAPE(665), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t193057[] = {P14_85751, ({ Arr* t193058 = array(1); spread(t193058, v_85752); const Value t193058r = call(G.pan2_3630, undefined, t193058->a, uint32_t(t193058->n)); keep(t193058); t193058r; }), Value(function(w14420, "", 0, {P14_85751}, 2))}; call(G.inside9_3635, undefined, t193057, uint32_t(3)); });
(void)({ const Value t193059[] = {P14_85751, Value(136.0), Value(112.0)}; call(G.wipe2_3645, undefined, t193059, uint32_t(3)); });
(void)({ Value t193061 = ({ const Value t193060[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3627, undefined, t193060, uint32_t(4)); }); f4565(P14_85751, t193061, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193062 = P14_85751; ({ const Value t193063[] = {({ const Value t193064[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3629, undefined, t193064, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t193062, NM(1805), SITE(127899), t193063, uint32_t(4)); }); });
(void)({ const Value t193065 = P14_85751; ({ const Value t193066[] = {TX(1857), ({ const Value t193067[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3627, undefined, t193067, uint32_t(4)); })}; invoke(t193065, NM(257), SITE(127900), t193066, uint32_t(2)); }); });
(void)({ const Value t193068[] = {P14_85751, ({ const Value t193069[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193069, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3653, undefined, t193068, uint32_t(4)); });
(void)({ const Value t193070[] = {P14_85751, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3652, undefined, t193070, uint32_t(6)); });
(void)({ const Value t193071[] = {P14_85751, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193071, uint32_t(7)); });
(void)({ const Value t193072[] = {P14_85751, Value(57.0), TX(1830)}; call(G.plate4_6677, undefined, t193072, uint32_t(3)); });
(void)({ const Value t193073 = P14_85751; ({ const Value t193074[] = {({ const Value t193075[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3629, undefined, t193075, uint32_t(4)); }), TX(1424)}; invoke(t193073, NM(96), SITE(127901), t193074, uint32_t(2)); }); });
(void)f4577(P14_85751, 88.0, 57.0, 4.6);
(void)({ const Value t193076 = P14_85751; ({ const Value t193077[] = {({ const Value t193078[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3628, undefined, t193078, uint32_t(5)); }), TX(1426)}; invoke(t193076, NM(96), SITE(127902), t193077, uint32_t(2)); }); });
return undefined;
}
// face 115594
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85799 = c[0]; 
(void)({ const Value t193355 = P14_85799; ({ const Value t193356[] = {({ const Value t193357[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3628, undefined, t193357, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193355, NM(181), SITE(127981), t193356, uint32_t(2)); }); });
return undefined;
}
// first 117018
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86046 = c[0]; 
(void)({ const Value t194733[] = {P14_86046, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3719, undefined, t194733, uint32_t(4)); });
return undefined;
}
// vanback 117150
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86081 = c[0]; 
(void)({ const Value t194892 = P14_86081; ({ const Value t194893[] = {({ const Value t194894[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194894, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194892, NM(181), SITE(128434), t194893, uint32_t(3)); }); });
(void)({ const Value t194895 = P14_86081; ({ const Value t194896[] = {({ const Value t194897[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t194897, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t194895, NM(181), SITE(128435), t194896, uint32_t(3)); }); });
(void)({ const Value t194898[] = {P14_86081, ({ const Value t194899[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t194899, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3671, undefined, t194898, uint32_t(5)); });
(void)({ const Value t194900[] = {P14_86081, ({ const Value t194901[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3630, undefined, t194901, uint32_t(5)); }), Value(function(w14568, "", 0, {P14_86081}, 2))}; call(G.inside9_3635, undefined, t194900, uint32_t(3)); });
(void)({ const Value t194902 = P14_86081; ({ const Value t194903[] = {({ const Value t194904[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3628, undefined, t194904, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194902, NM(183), SITE(128436), t194903, uint32_t(4)); }); });
Value d_86082 = ({ const Value t194905[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3630, undefined, t194905, uint32_t(5)); });
(void)({ const Value t194906 = P14_86081; ({ const Value t194907[] = {d_86082, TX(1416), Value(0.5)}; invoke(t194906, NM(181), SITE(128437), t194907, uint32_t(3)); }); });
(void)({ const Value t194908 = P14_86081; ({ const Value t194909[] = {d_86082, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194908, NM(236), SITE(128438), t194909, uint32_t(4)); }); });
(void)({ const Value t194910 = P14_86081; ({ const Value t194911[] = {d_86082, Value(0.5), TX(2505), Value(0.6)}; invoke(t194910, NM(183), SITE(128439), t194911, uint32_t(4)); }); });
(void)({ const Value t194912[] = {P14_86081, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8961), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t194912, uint32_t(5)); });
(void)({ const Value t194913 = P14_86081; ({ const Value t194914[] = {({ const Value t194915[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3627, undefined, t194915, uint32_t(3)); }), TX(45)}; invoke(t194913, NM(96), SITE(128440), t194914, uint32_t(2)); }); });
(void)({ const Value t194916[] = {P14_86081, Value(67.0)}; call(G.plate4_6677, undefined, t194916, uint32_t(2)); });
(void)({ const Value t194917 = P14_86081; ({ const Value t194918[] = {TX(1421), ({ const Value t194919[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3628, undefined, t194919, uint32_t(5)); })}; invoke(t194917, NM(257), SITE(128441), t194918, uint32_t(2)); }); });
(void)({ const Value t194920[] = {P14_86081, Value(98.0), Value(238.0)}; call(G.tops_3707, undefined, t194920, uint32_t(3)); });
(void)({ const Value t194921 = P14_86081; ({ const Value t194922[] = {TX(9022), Value(3.0), TX(1575), Value(1.0)}; invoke(t194921, NM(1805), SITE(128442), t194922, uint32_t(4)); }); });
(void)({ const Value t194923 = P14_86081; ({ const Value t194924[] = {TX(9023), Value(0.7), TX(1424), Value(0.5)}; invoke(t194923, NM(1805), SITE(128443), t194924, uint32_t(4)); }); });
return undefined;
}
// function 118724
Value w14681(const Call& c) { (void)c;   const Value P14_86388 = c.fn->held_()[0];   
return f4603(P14_86388, 134.0, 144.0, 70.0);
}
// s 118933
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value t_86424 = c[0]; 
return ({ const Value t197020[] = {t_86424, Value(function(w14704, "", 0, {t_86424}, 2))}; call(G.memo_3754, undefined, t197020, uint32_t(2)); });
}
// bonnet 120485
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86803 = c[0]; 
Value T4_86804 = ({ const Value t200284[] = {TX(9835)}; call(G.s_3757, undefined, t200284, uint32_t(1)); }); Value G16_86805 = ({ const Value t200285[] = {TX(9836)}; call(G.s_3757, undefined, t200285, uint32_t(1)); });
for (Walk t200286(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200286.next();) { const Value t200287 = listOf(t200286.now()); Value a2_86807 = element(t200287, 0.0); Value b_86808 = element(t200287, 1.0); Value c2_86809 = element(t200287, 2.0); Value d_86810 = element(t200287, 3.0); Value w_86811 = element(t200287, 4.0);
{
(void)({ const Value t200288 = P14_86803; ({ const Value t200289[] = {glue({TX(1643), a2_86807, TX(1), b_86808, TX(2502), c2_86809, TX(1), d_86810}), w_86811, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200288, NM(1805), SITE(130254), t200289, uint32_t(4)); }); });
(void)({ const Value t200290 = P14_86803; ({ const Value t200291[] = {glue({TX(1643), a2_86807, TX(1), add(b_86808, Value((num(w_86811) * 0.25))), TX(2502), c2_86809, TX(1), add(d_86810, Value((num(w_86811) * 0.25)))}), Value((num(w_86811) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200290, NM(1805), SITE(130255), t200291, uint32_t(4)); }); });
}
}
(void)({ const Value t200292 = P14_86803; ({ const Value t200293[] = {G16_86805, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200292, NM(96), SITE(130256), t200293, uint32_t(2)); }); });
(void)({ const Value t200294 = P14_86803; ({ const Value t200295[] = {T4_86804, TX(2551)}; invoke(t200294, NM(96), SITE(130257), t200295, uint32_t(2)); }); });
(void)({ const Value t200296 = P14_86803; ({ const Value t200297[] = {T4_86804, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200296, NM(1806), SITE(130258), t200297, uint32_t(4)); }); });
for (Walk t200298(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200298.next();) { Value x_86812 = t200298.now();
(void)({ const Value t200299 = P14_86803; ({ const Value t200300[] = {glue({TX(1643), x_86812, TX(9837)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200299, NM(1805), SITE(130259), t200300, uint32_t(4)); }); });
}
(void)({ const Value t200301 = P14_86803; ({ const Value t200302[] = {({ const Value t200303[] = {TX(9838)}; call(G.s_3757, undefined, t200303, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200301, NM(1805), SITE(130260), t200302, uint32_t(4)); }); });
Value N8_86806 = ({ const Value t200304[] = {TX(9839)}; call(G.m_3758, undefined, t200304, uint32_t(1)); });
(void)({ const Value t200305 = P14_86803; ({ const Value t200306[] = {N8_86806}; invoke(t200305, NM(181), SITE(130261), t200306, uint32_t(1)); }); });
(void)({ const Value t200307 = P14_86803; ({ const Value t200308[] = {N8_86806, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200307, NM(236), SITE(130262), t200308, uint32_t(4)); }); });
(void)({ const Value t200309 = P14_86803; ({ const Value t200310[] = {N8_86806, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200309, NM(1804), SITE(130263), t200310, uint32_t(4)); }); });
(void)({ const Value t200311 = P14_86803; ({ const Value t200312[] = {({ const Value t200313[] = {TX(9840)}; call(G.s_3757, undefined, t200313, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200311, NM(183), SITE(130264), t200312, uint32_t(4)); }); });
(void)({ const Value t200314 = P14_86803; ({ const Value t200315[] = {TX(9841), Value(0.5), TX(1424), Value(0.9)}; invoke(t200314, NM(183), SITE(130265), t200315, uint32_t(4)); }); });
return undefined;
}
// box6 121133
Value w14792(const Call& c) { (void)c;     Value x_87018 = c[0]; Value y_87019 = c[1]; Value w_87020 = c[2]; Value h4_87021 = c[3]; Value t201538 = c[4]; if (t201538.undef()) t201538 = Value(0.0); Value q2_87022 = t201538; 
return (truthy(q2_87022) ? glue({TX(1643), add(x_87018, q2_87022), TX(1), y_87019, TX(2506), Value((num(w_87020) - (2.0 * num(q2_87022)))), TX(8823), q2_87022, TX(1), q2_87022, TX(10054), q2_87022, TX(1), q2_87022, TX(2507), Value((num(h4_87021) - (2.0 * num(q2_87022)))), TX(8823), q2_87022, TX(1), q2_87022, TX(10054), Value((-num(q2_87022))), TX(1), q2_87022, TX(2506), Value(((2.0 * num(q2_87022)) - num(w_87020))), TX(8823), q2_87022, TX(1), q2_87022, TX(10054), Value((-num(q2_87022))), TX(1), Value((-num(q2_87022))), TX(2507), Value(((2.0 * num(q2_87022)) - num(h4_87021))), TX(8823), q2_87022, TX(1), q2_87022, TX(10054), q2_87022, TX(1), Value((-num(q2_87022))), TX(2503)}) : glue({TX(1643), x_87018, TX(1), y_87019, TX(2506), w_87020, TX(2507), h4_87021, TX(2506), Value((-num(w_87020))), TX(2503)}));
}
// seg 125056
Value w14959(const Call& c) { (void)c;     Value p_87929 = c[0]; 
Value s2_87930 = TX(2);
{ double i_87931 = 0.0;
for (; ({ double t208919 = (i_87931 + 1.0); less(Value(t208919), lengthOf(p_87929, SITE(133321)), 0); }); (i_87931 = (i_87931 + 1.0))) {
{
Value b_87932 = element(p_87929, i_87931); Value c2_87933 = element(p_87929, (i_87931 + 1.0)); Value a2_87934 = (truthy(element(b_87932, 2.0)) ? null : element(p_87929, (i_87931 - 1.0))); Value d_87935 = (truthy(element(c2_87933, 2.0)) ? null : element(p_87929, (i_87931 + 2.0))); double L3_87936 = ({ double t208922 = ({ Value t208920 = element(c2_87933, 0.0); (num(t208920) - num(element(b_87932, 0.0))); }); Jhypot(t208922, ({ Value t208921 = element(c2_87933, 1.0); (num(t208921) - num(element(b_87932, 1.0))); })); }); Value u_87938 = f14960(a2_87934, b_87932, c2_87933, L3_87936); Value v_87939 = f14960(b_87932, c2_87933, d_87935, L3_87936);
(void)(s2_87930 = ({ Value t208931 = s2_87930; add(t208931, glue({TX(932), ({ const Value t208929 = ({ const Value t208927 = listed({({ Value t208923 = element(b_87932, 0.0); add(t208923, element(u_87938, 0.0)); }), ({ Value t208924 = element(b_87932, 1.0); add(t208924, element(u_87938, 1.0)); }), Value(({ Value t208925 = element(c2_87933, 0.0); (num(t208925) - num(element(v_87939, 0.0))); })), Value(({ Value t208926 = element(c2_87933, 1.0); (num(t208926) - num(element(v_87939, 1.0))); })), element(c2_87933, 0.0), element(c2_87933, 1.0)}); ({ const Value t208928[] = {Value(function(w14961, "", 1, {}, 2))}; invoke(t208927, NM(16), SITE(133322), t208928, uint32_t(1)); }); }); ({ const Value t208930[] = {TX(1)}; invoke(t208929, NM(17), SITE(133323), t208930, uint32_t(1)); }); })})); }));
}
} }
return s2_87930;
}
// bonnet 129713
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89129 = c[0]; 
Value d_89130 = ({ const Value t217316[] = {TX(13137)}; call(G.shut_3784, undefined, t217316, uint32_t(1)); });
(void)({ const Value t217317 = P14_89129; ({ const Value t217318[] = {d_89130}; invoke(t217317, NM(181), SITE(136461), t217318, uint32_t(1)); }); });
(void)({ const Value t217319 = P14_89129; ({ const Value t217320[] = {d_89130, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217319, NM(236), SITE(136462), t217320, uint32_t(4)); }); });
(void)({ const Value t217321 = P14_89129; ({ const Value t217322[] = {({ const Value t217323[] = {TX(13138)}; call(G.run4_3785, undefined, t217323, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217321, NM(183), SITE(136463), t217322, uint32_t(4)); }); });
(void)({ const Value t217324 = P14_89129; ({ const Value t217325[] = {({ const Value t217326[] = {TX(13139)}; call(G.run4_3785, undefined, t217326, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217324, NM(183), SITE(136464), t217325, uint32_t(4)); }); });
return undefined;
}
// cross4 131021
Value w15261(const Call& c) { (void)c;     Value a2_89776 = c[0]; Value b_89777 = c[1]; 
return listed({Value(({ double t219531 = ({ Value t219529 = element(a2_89776, 1.0); (num(t219529) * num(element(b_89777, 2.0))); }); (t219531 - ({ Value t219530 = element(a2_89776, 2.0); (num(t219530) * num(element(b_89777, 1.0))); })); })), Value(({ double t219534 = ({ Value t219532 = element(a2_89776, 2.0); (num(t219532) * num(element(b_89777, 0.0))); }); (t219534 - ({ Value t219533 = element(a2_89776, 0.0); (num(t219533) * num(element(b_89777, 2.0))); })); })), Value(({ double t219537 = ({ Value t219535 = element(a2_89776, 0.0); (num(t219535) * num(element(b_89777, 1.0))); }); (t219537 - ({ Value t219536 = element(a2_89776, 1.0); (num(t219536) * num(element(b_89777, 0.0))); })); }))});
}
// sure 133138
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value o_90935 = c[0]; Value f3_90936 = c[1]; 
{ try {
return call(f3_90936, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222235) { (void)t222235; Value e_90937 = t222235.v;
Value k_90938 = glue({get(o_90935, NM(135), SITE(139422))});
if (!truthy(({ const Value t222236 = G.told_4071; ({ const Value t222237[] = {k_90938}; invoke(t222236, NM(57), SITE(139423), t222237, uint32_t(1)); }); }))) {
{
(void)({ const Value t222238 = G.told_4071; ({ const Value t222239[] = {k_90938}; invoke(t222238, NM(232), SITE(139424), t222239, uint32_t(1)); }); });
(void)({ const Value t222240 = global(NM(2281), SITE(139425)); ({ const Value t222241[] = {TX(13424), k_90938, get(e_90937, NM(2598), SITE(139426))}; invoke(t222240, NM(36), SITE(139427), t222241, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 133309
Value w15509(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91060 = c.fn->held_()[0]; const Value o_91055 = c.fn->held_()[1]; const Value t_91046 = c.fn->held_()[2]; const Value s2_91043 = c.fn->held_()[3]; const Value v_91049 = c.fn->held_()[4];  Value p_91061 = c[0]; Value n3_91062 = c[1]; 
Value q2_91063 = ({ const Value t222702 = element(st4_91060, n3_91062); truthy(t222702) ? t222702 : element(st4_91060, 0.0); }); Value X_91064 = ({ Value t222704 = get(q2_91063, NM(83), SITE(139876)); add(t222704, Value((truthy(get(o_91055, NM(1393), SITE(139879))) ? 0.0 : ({ Value t222703 = get(o_91055, NM(114), SITE(139877)); (num(t222703) * num(get(p_91061, NM(553), SITE(139878)))); })))); }); Value at14_91065 = ({ const Value t222705 = t_91046; ({ const Value t222706[] = {X_91064, Value(object())}; invoke(t222705, NM(53), SITE(139880), t222706, uint32_t(2)); }); });
(void)({ const Value t222707 = get(self, NM(183), SITE(139881)); ({ const Value t222708[] = {made(SHAPE(2151), {o_91055, p_91061, n3_91062, Value((num(X_91064) - num(s2_91043))), ({ Value t222710 = get(at14_91065, NM(7), SITE(139882)); add(t222710, Value(({ double t222709 = std::cos(num(get(at14_91065, NM(95), SITE(139883)))); (t222709 * num(get(v_91049, NM(394), SITE(139884)))); }))); }), ({ Value t222712 = get(q2_91063, NM(182), SITE(139885)); add(t222712, Value(({ double t222711 = (num(X_91064) - num(get(q2_91063, NM(83), SITE(139886)))); (t222711 * std::tan(num(get(q2_91063, NM(95), SITE(139887))))); }))); }), ({ Value t222714 = get(at14_91065, NM(108), SITE(139888)); add(t222714, Value(({ double t222713 = std::sin(num(get(at14_91065, NM(95), SITE(139889)))); (t222713 * num(get(v_91049, NM(394), SITE(139890)))); }))); }), ({ Value t222715 = get(at14_91065, NM(95), SITE(139891)); add(t222715, Value((less(get(o_91055, NM(114), SITE(139892)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222716 = get(q2_91063, NM(95), SITE(139893)); (num(t222716) * num(get(o_91055, NM(114), SITE(139894)))); })), Value(0.0)})}; invoke(t222707, NM(2), SITE(139895), t222708, uint32_t(1)); }); });
return undefined;
}
// function 133934
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value o_91354 = c[0]; 
return ({ const Value t223298[] = {o_91354, Value(0.7)}; call(G.put4_4109, undefined, t223298, uint32_t(2)); });
}
// function 134016
Value w15568(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91389 = c.fn->held_()[0];  Value q2_91394 = c[0]; Value i_91395 = c[1]; 
return ({ const Value t223412[] = {q2_91394, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91395), ({ const Value t223413[] = {({ const Value t223414 = get(here3_91389, NM(847), SITE(140468)); truthy(t223414) ? t223414 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t223413, uint32_t(3)); })}; call(G.mix3_223, undefined, t223412, uint32_t(3)); });
}
// bodies 134480
Value w15617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91638 = c[0]; Value far7_91639 = c[1]; Value K_91640 = c[2]; Value L3_91641 = c[3]; Value lit6_91642 = c[4]; Value O2_91643 = c[5]; Value seen2_91644 = c[6]; Value roofed3_91645 = c[7]; 
Value gl_91646 = get(self, NM(312), SITE(141311)); Value g_91647 = get(gl_91646, NM(236), SITE(141312)); Value sun_91648 = get(get(K_91640, NM(321), SITE(141313)), NM(262), SITE(141314)); double a2_91650 = Jmax(0.02, std::sin(num(get(sun_91648, NM(324), SITE(141315)))));
(void)({ const Value t224359 = g_91647; ({ const Value t224360[] = {get(g_91647, NM(1673), SITE(141316))}; invoke(t224359, NM(3223), SITE(141317), t224360, uint32_t(1)); }); });
(void)({ const Value t224361 = gl_91646; ({ const Value t224362[] = {TX(660), made(SHAPE(2168), {Value(0.0), seen2_91644, Value(0.0), listed({Value(({ double t224363 = std::sin(num(get(sun_91648, NM(327), SITE(141318)))); (t224363 * std::cos(num(get(sun_91648, NM(324), SITE(141319))))); })), Value(a2_91650), Value(({ double t224364 = (-std::cos(num(get(sun_91648, NM(327), SITE(141320))))); (t224364 * std::cos(num(get(sun_91648, NM(324), SITE(141321))))); }))}), Value((truthy(roofed3_91645) ? 0.0 : ({ double t224366 = Jmin(1.0, num(get(L3_91641, NM(282), SITE(141322)))); (t224366 * num(({ const Value t224365[] = {Value(std::sin(num(get(sun_91648, NM(324), SITE(141323))))), Value((-0.02)), Value(0.06)}; call(G.ease_225, undefined, t224365, uint32_t(3)); }))); }))), listed({Value(f15618(0.0, L3_91641)), Value(f15618(1.0, L3_91641)), Value(f15618(2.0, L3_91641))}), listed({Value(f15618(3.0, L3_91641)), Value(f15618(4.0, L3_91641)), Value(f15618(5.0, L3_91641))})})}; invoke(t224361, NM(599), SITE(141324), t224362, uint32_t(2)); }); });

{ Value n3_91657 = lengthOf(near13_91638, SITE(141325));
for (; truthy(({ const double t224368 = num(n3_91657); n3_91657 = Value((t224368 - 1.0)); t224368; })); ) {
{
Value q2_91658 = element(near13_91638, n3_91657);
bool on13_91659 = false;
for (Walk t224369(get(q2_91658, NM(440), SITE(141326))); t224369.next();) { Value i_91660 = t224369.now();
if (truthy(({ Value t224371; t224371 = ({ const Value t224372 = i_91660; if (t224372.none()) goto L224370; get(t224372, NM(444), SITE(141327)); }); L224370: t224371; }))) {
{
if (!on13_91659) {
{
(void)({ const Value t224373 = gl_91646; ({ const Value t224374[] = {TX(2491), ({ const Value t224375[] = {q2_91658}; call(O2_91643, undefined, t224375, uint32_t(1)); })}; invoke(t224373, NM(179), SITE(141328), t224374, uint32_t(2)); }); });
(void)(on13_91659 = true);
}
}
(void)f15619(i_91660, gl_91646, lit6_91642);
}
}
}
}
} }
Value edge5_91652 = ({ const Value t224376 = near13_91638; ({ const Value t224377[] = {Value(function(w15621, "", 1, {K_91640, seen2_91644}, 2))}; invoke(t224376, NM(52), SITE(141329), t224377, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91652, SITE(141330)))) {
{
(void)({ const Value t224378 = gl_91646; ({ const Value t224379[] = {TX(13449), Value(1.0)}; invoke(t224378, NM(179), SITE(141331), t224379, uint32_t(2)); }); });

(void)({ const Value t224380 = g_91647; ({ const Value t224381[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224380, NM(3346), SITE(141332), t224381, uint32_t(4)); }); });
(void)f15623(edge5_91652, gl_91646, O2_91643, lit6_91642);
(void)({ const Value t224382 = g_91647; ({ const Value t224383[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224382, NM(3346), SITE(141333), t224383, uint32_t(4)); }); });
(void)({ const Value t224384 = g_91647; ({ const Value t224385[] = {get(g_91647, NM(1673), SITE(141334))}; invoke(t224384, NM(1674), SITE(141335), t224385, uint32_t(1)); }); });
(void)({ const Value t224386 = g_91647; ({ const Value t224387[] = {get(g_91647, NM(3294), SITE(141336))}; invoke(t224386, NM(3295), SITE(141337), t224387, uint32_t(1)); }); });
(void)f15623(edge5_91652, gl_91646, O2_91643, lit6_91642);
(void)({ const Value t224388 = g_91647; ({ const Value t224389[] = {get(g_91647, NM(1673), SITE(141338))}; invoke(t224388, NM(3223), SITE(141339), t224389, uint32_t(1)); }); });
(void)({ const Value t224390 = gl_91646; ({ const Value t224391[] = {TX(13449), Value(0.0)}; invoke(t224390, NM(179), SITE(141340), t224391, uint32_t(2)); }); });
}
}
(void)({ const Value t224392 = gl_91646; ({ const Value t224393[] = {TX(13450), Value(1000000.0)}; invoke(t224392, NM(179), SITE(141341), t224393, uint32_t(2)); }); });
for (Walk t224394(far7_91639); t224394.next();) { Value q2_91666 = t224394.now();
{
(void)({ const Value t224395 = gl_91646; ({ const Value t224396[] = {TX(2491), ({ const Value t224397 = self; ({ const Value t224398[] = {q2_91666, get(self, NM(805), SITE(141342))}; invoke(t224397, NM(3354), SITE(141343), t224398, uint32_t(2)); }); })}; invoke(t224395, NM(179), SITE(141344), t224396, uint32_t(2)); }); });
(void)f15619(q2_91666, gl_91646, lit6_91642);
}
}
(void)({ const Value t224399 = g_91647; ({ const Value t224400[] = {get(g_91647, NM(1673), SITE(141345))}; invoke(t224399, NM(1674), SITE(141346), t224400, uint32_t(1)); }); });
return undefined;
}
// function 134753
Value w15641(const Call& c) { (void)c;     Value l2_91858 = c[0]; 
return Value(equal(get(l2_91858, NM(56), SITE(141845)), TX(180)));
}
// tan 134887
Value f15659(double i_91960, Value shut3_91951, Value n3_91952, Value a2_91950) { 
Value p_91961 = f15657(i_91960, shut3_91951, a2_91950, n3_91952); Value u_91962 = f15657((i_91960 - 1.0), shut3_91951, a2_91950, n3_91952); Value v_91963 = f15657((i_91960 + 1.0), shut3_91951, a2_91950, n3_91952); double l_91964 = ({ double t225116 = f15658(p_91961, u_91962); (t225116 + f15658(v_91963, p_91961)); });
return (truthy(({ const Value t225119 = element(p_91961, 2.0); truthy(t225119) ? t225119 : Value((!truthy(shut3_91951) && ((i_91960 == 0.0) || (i_91960 == (num(n3_91952) - 1.0))))); })) ? null : listed({Value((({ Value t225117 = element(v_91963, 0.0); (num(t225117) - num(element(u_91962, 0.0))); }) / l_91964)), Value((({ Value t225118 = element(v_91963, 1.0); (num(t225118) - num(element(u_91962, 1.0))); }) / l_91964))}));
}
// door 135147
Value w15708(const Call& c) { (void)c;     Value D9_92220 = c[0]; 
(void)({ const Value t225593 = D9_92220; ({ const Value t225594[] = {TX(13457), Value(0.4), TX(1424), Value(0.7)}; invoke(t225593, NM(183), SITE(142235), t225594, uint32_t(4)); }); });
Value I2_92221 = TX(13458);
(void)({ const Value t225595 = D9_92220; ({ const Value t225596[] = {I2_92221, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225595, NM(181), SITE(142236), t225596, uint32_t(2)); }); });
(void)({ const Value t225597 = D9_92220; ({ const Value t225598[] = {I2_92221, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225597, NM(236), SITE(142237), t225598, uint32_t(2)); }); });
{ double b_92222 = 8.0;
for (; (b_92222 < 60.0); (void)(b_92222 = (b_92222 + 2.6))) {
(void)({ const Value t225600 = D9_92220; ({ const Value t225601[] = {listed({listed({Value(b_92222), Value(8.0)}), listed({Value((b_92222 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225600, NM(183), SITE(142238), t225601, uint32_t(4)); }); });
} }
(void)({ const Value t225602 = D9_92220; ({ const Value t225603[] = {I2_92221, Value(0.4), TX(1424), Value(0.8)}; invoke(t225602, NM(47), SITE(142239), t225603, uint32_t(4)); }); });
(void)({ const Value t225604 = D9_92220; ({ const Value t225605[] = {({ const Value t225606 = D9_92220; ({ const Value t225607[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225606, NM(82), SITE(142240), t225607, uint32_t(5)); }); }), TX(1424)}; invoke(t225604, NM(181), SITE(142241), t225605, uint32_t(2)); }); });
(void)({ const Value t225608 = D9_92220; ({ const Value t225609[] = {({ const Value t225610 = D9_92220; ({ const Value t225611[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225610, NM(82), SITE(142242), t225611, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225608, NM(181), SITE(142243), t225609, uint32_t(4)); }); });
(void)({ const Value t225612 = D9_92220; ({ const Value t225613[] = {TX(13459), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225612, NM(183), SITE(142244), t225613, uint32_t(5)); }); });
(void)({ const Value t225614 = D9_92220; ({ const Value t225615[] = {TX(13460), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225614, NM(183), SITE(142245), t225615, uint32_t(5)); }); });
for (Walk t225616(listed({Value(27.0), Value(45.0)})); t225616.next();) { Value b_92223 = t225616.now();
(void)({ const Value t225617 = D9_92220; ({ const Value t225618[] = {({ const Value t225619 = D9_92220; ({ const Value t225620[] = {b_92223, Value(12.8), Value(0.9)}; invoke(t225619, NM(15), SITE(142246), t225620, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(3.0)}; invoke(t225617, NM(181), SITE(142247), t225618, uint32_t(4)); }); });
}
(void)({ const Value t225621 = D9_92220; ({ const Value t225622[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225621, NM(47), SITE(142248), t225622, uint32_t(4)); }); });
return undefined;
}
// door 136268
Value w15774(const Call& c) { (void)c;     Value D9_92422 = c[0]; 
Value I2_92423 = TX(13662);
(void)({ const Value t226978 = D9_92422; ({ const Value t226979[] = {I2_92423, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226978, NM(181), SITE(142889), t226979, uint32_t(2)); }); });
(void)({ const Value t226980 = D9_92422; ({ const Value t226981[] = {I2_92423, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226980, NM(236), SITE(142890), t226981, uint32_t(2)); }); });
(void)({ const Value t226982 = D9_92422; ({ const Value t226983[] = {TX(13663), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226982, NM(183), SITE(142891), t226983, uint32_t(4)); }); });
(void)({ const Value t226984 = D9_92422; ({ const Value t226985[] = {TX(13664), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226984, NM(181), SITE(142892), t226985, uint32_t(4)); }); });
(void)({ const Value t226986 = D9_92422; ({ const Value t226987[] = {TX(13665), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226986, NM(183), SITE(142893), t226987, uint32_t(5)); }); });
(void)({ const Value t226988 = D9_92422; ({ const Value t226989[] = {TX(13666), TX(1424), Value(1.0), Value(1.0)}; invoke(t226988, NM(181), SITE(142894), t226989, uint32_t(4)); }); });
(void)({ const Value t226990 = D9_92422; ({ const Value t226991[] = {TX(13667), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226990, NM(183), SITE(142895), t226991, uint32_t(5)); }); });
(void)({ const Value t226992 = D9_92422; ({ const Value t226993[] = {({ const Value t226994 = D9_92422; ({ const Value t226995[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226994, NM(15), SITE(142896), t226995, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226992, NM(181), SITE(142897), t226993, uint32_t(4)); }); });
(void)({ const Value t226996 = D9_92422; ({ const Value t226997[] = {({ const Value t226998 = D9_92422; ({ const Value t226999[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226998, NM(15), SITE(142898), t226999, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4), Value(2.0)}; invoke(t226996, NM(47), SITE(142899), t226997, uint32_t(5)); }); });
return undefined;
}
// cut3 136635
double f15799(Value m4_92515, Value L3_92510, Value half5_92505) { 
double n3_92516 = 0.0;
for (Walk t227419(L3_92510); t227419.next();) { Value q2_92517 = t227419.now();
for (Walk t227420(listed({Value(((num(m4_92515) - num(half5_92505)) - 0.8)), add(add(m4_92515, half5_92505), Value(0.8))})); t227420.next();) { Value e_92518 = t227420.now();
if ((({ Value t227421 = element(q2_92517, 0.0); less(t227421, Value((num(e_92518) - 0.15)), 0); }) && ({ Value t227422 = element(q2_92517, 1.0); less(t227422, add(e_92518, Value(0.15)), 1); }))) {
(n3_92516 = (n3_92516 + 1.0));
}
}
}
return n3_92516;
}
// constructor 136695
Value w15812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92536 = c[0]; Value o_92537 = c[1]; Value f3_92538 = c[2]; 
(void)({ const Value t227444[] = {c2_92536, o_92537}; superCall(self, c.fn, t227444, uint32_t(2), fresh); });
(void)({ const Value t227445 = f3_92538; set(self, NM(284), t227445, SITE(143143)); t227445; });
return self;
}
// slide 140427
Value w16086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94110 = c[0]; Value L3_94111 = c[1]; Value k_94112 = c[2]; 
Value m3_94113 = get(self, NM(235), SITE(147161)); Value C5_94114 = get(self, NM(128), SITE(147162)); double mu_94115 = (0.72 * G.G14_4287); double ca_94116 = std::cos(num(get(m3_94113, NM(95), SITE(147163)))); double sa_94117 = std::sin(num(get(m3_94113, NM(95), SITE(147164)))); double I2_94118 = (({ double t232192 = Jpow(num(get(C5_94114, NM(58), SITE(147165))), 2.0); (t232192 + Jpow(num(get(C5_94114, NM(4), SITE(147166))), 2.0)); }) / 12.0); bool free4_94119 = ((((equal(k_94112, TX(1078)) && less(get(self, NM(899), SITE(147167)), Value(3.0), 1)) || equal(k_94112, TX(6746))) || equal(k_94112, TX(1110))) || equal(k_94112, TX(13768)));
double fx2_94120 = 0.0; double fz_94121 = 0.0; double tq_94122 = 0.0;
for (Walk t232193(listed({get(C5_94114, NM(359), SITE(147168)), get(C5_94114, NM(555), SITE(147169))})); t232193.next();) { Value d_94123 = t232193.now();
{
double rx_94124 = (num(d_94123) * ca_94116); double rz_94125 = (num(d_94123) * sa_94117); double vx_94126 = ({ Value t232194 = get(m3_94113, NM(2649), SITE(147170)); (num(t232194) - (num(get(m3_94113, NM(4), SITE(147171))) * rz_94125)); }); Value vz_94127 = ({ Value t232195 = get(m3_94113, NM(3493), SITE(147172)); add(t232195, Value((num(get(m3_94113, NM(4), SITE(147173))) * rx_94124))); }); double lon_94128 = ((vx_94126 * ca_94116) + (num(vz_94127) * sa_94117)); double lat2_94129 = (((-vx_94126) * sa_94117) + (num(vz_94127) * ca_94116)); double s2_94130 = ({ const double t232196 = Jhypot(lon_94128, lat2_94129); truthy(t232196) ? t232196 : 1.0; });
double a2_94131 = ((((-mu_94115) / 2.0) * lon_94128) / Jmax(s2_94130, 0.6)); Value b_94132 = Value(((((-mu_94115) / 2.0) * lat2_94129) / Jmax(s2_94130, 0.6)));
if (free4_94119) {
{
(void)(a2_94131 = (((-0.7) * Jsign(lon_94128)) * num(({ const Value t232197[] = {Value(std::fabs(lon_94128))}; call(G.clamp19_4282, undefined, t232197, uint32_t(1)); }))));
(void)(b_94132 = ({ const Value t232198[] = {Value(((-lat2_94129) * 14.0)), Value(((-mu_94115) / 2.0)), Value((mu_94115 / 2.0))}; call(G.clamp19_4282, undefined, t232198, uint32_t(3)); }));
}
}
double X_94133 = ({ double t232199 = (a2_94131 * ca_94116); (t232199 - (num(b_94132) * sa_94117)); }); double Z6_94134 = ({ double t232200 = (a2_94131 * sa_94117); (t232200 + (num(b_94132) * ca_94116)); });
(void)(fx2_94120 = (fx2_94120 + X_94133));
(void)(fz_94121 = (fz_94121 + Z6_94134));
(void)(tq_94122 = (tq_94122 + ((rx_94124 * Z6_94134) - (rz_94125 * X_94133))));
}
}
(void)({ const Value t232201 = m3_94113; const Value t232203 = get(t232201, NM(2649), SITE(147174)); const Value t232204 = add(t232203, Value((fx2_94120 * num(h4_94110)))); set(t232201, NM(2649), t232204, SITE(147175)); t232204; });
(void)({ const Value t232205 = m3_94113; const Value t232207 = get(t232205, NM(3493), SITE(147176)); const Value t232208 = add(t232207, Value((fz_94121 * num(h4_94110)))); set(t232205, NM(3493), t232208, SITE(147177)); t232208; });
(void)({ const Value t232209 = m3_94113; const Value t232211 = get(t232209, NM(4), SITE(147178)); const Value t232212 = add(t232211, Value(((tq_94122 / I2_94118) * num(h4_94110)))); set(t232209, NM(4), t232212, SITE(147179)); t232212; });
(void)({ const double t232214 = ({ double t232213 = ((-fx2_94120) * sa_94117); (t232213 + (fz_94121 * ca_94116)); }); set(self, NM(394), Value(t232214), SITE(147180)); t232214; });
(void)({ const Value t232215 = m3_94113; const Value t232217 = get(t232215, NM(7), SITE(147181)); const Value t232218 = add(t232217, Value((num(get(m3_94113, NM(2649), SITE(147182))) * num(h4_94110)))); set(t232215, NM(7), t232218, SITE(147183)); t232218; });
(void)({ const Value t232219 = m3_94113; const Value t232221 = get(t232219, NM(108), SITE(147184)); const Value t232222 = add(t232221, Value((num(get(m3_94113, NM(3493), SITE(147185))) * num(h4_94110)))); set(t232219, NM(108), t232222, SITE(147186)); t232222; });
(void)({ const Value t232223 = m3_94113; const Value t232225 = get(t232223, NM(95), SITE(147187)); const Value t232226 = add(t232225, Value((num(get(m3_94113, NM(4), SITE(147188))) * num(h4_94110)))); set(t232223, NM(95), t232226, SITE(147189)); t232226; });
(void)({ const double t232227 = 0.0; set(self, NM(3496), Value(t232227), SITE(147190)); t232227; });
for (Walk t232228(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t232228.next();) { const Value t232229 = listOf(t232228.now()); Value e_94135 = element(t232229, 0.0); Value s2_94136 = element(t232229, 1.0);
{
double X_94137 = ((num(e_94135) * num(get(C5_94114, NM(58), SITE(147191)))) / 2.0); double Z6_94138 = ((num(s2_94136) * num(get(C5_94114, NM(4), SITE(147192)))) / 2.0); double rx_94139 = ((X_94137 * ca_94116) - (Z6_94138 * sa_94117)); double rz_94140 = ((X_94137 * sa_94117) + (Z6_94138 * ca_94116)); Value z_94141 = add(get(m3_94113, NM(108), SITE(147193)), Value(rz_94140)); Value x_94142 = add(get(m3_94113, NM(7), SITE(147194)), Value(rx_94139)); Value q2_94143 = get(self, NM(554), SITE(147195));
for (Walk t232230(listed({listed({Value((num(z_94141) - num(get(q2_94143, NM(300), SITE(147196))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_94143, NM(12), SITE(147197)))) - num(z_94141))), Value(0.0), Value(1.0)}), listed({Value(({ double t232232 = (num(x_94142) - num(get(q2_94143, NM(398), SITE(147198)))); (t232232 - (num(get(C5_94114, NM(58), SITE(147199))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t232230.next();) { const Value t232231 = listOf(t232230.now()); Value deep4_94144 = element(t232231, 0.0); Value nx_94145 = element(t232231, 1.0); Value nz_94146 = element(t232231, 2.0);
{
if (less(deep4_94144, Value(0.0), 2)) {
continue;
}
double vx_94147 = ({ Value t232233 = get(m3_94113, NM(2649), SITE(147200)); (num(t232233) - (num(get(m3_94113, NM(4), SITE(147201))) * rz_94140)); }); Value vz_94148 = ({ Value t232234 = get(m3_94113, NM(3493), SITE(147202)); add(t232234, Value((num(get(m3_94113, NM(4), SITE(147203))) * rx_94139))); }); double vn_94149 = ({ double t232235 = (vx_94147 * num(nx_94145)); (t232235 + (num(vz_94148) * num(nz_94146))); });
(void)({ const Value t232236 = m3_94113; const Value t232238 = get(t232236, NM(7), SITE(147204)); const Value t232239 = add(t232238, Value((num(nx_94145) * num(deep4_94144)))); set(t232236, NM(7), t232239, SITE(147205)); t232239; });
(void)({ const Value t232240 = m3_94113; const Value t232242 = get(t232240, NM(108), SITE(147206)); const Value t232243 = add(t232242, Value((num(nz_94146) * num(deep4_94144)))); set(t232240, NM(108), t232243, SITE(147207)); t232243; });
if ((vn_94149 >= 0.0)) {
continue;
}
double tx_94150 = (-num(nz_94146)); Value tz_94151 = nx_94145; double vt_94152 = ((vx_94147 * tx_94150) + (num(vz_94148) * num(tz_94151))); double rn_94153 = ({ double t232244 = (rx_94139 * num(nz_94146)); (t232244 - (rz_94140 * num(nx_94145))); }); double rt_94154 = ((rx_94139 * num(tz_94151)) - (rz_94140 * tx_94150)); double J4_94155 = (((-(1.0 + 0.22)) * vn_94149) / (1.0 + ((rn_94153 * rn_94153) / I2_94118))); double F6_94156 = ((-num(({ const Value t232245[] = {Value(vt_94152), Value((-1.0)), Value(1.0)}; call(G.clamp19_4282, undefined, t232245, uint32_t(3)); }))) * Jmin((0.34 * J4_94155), (std::fabs(vt_94152) / (1.0 + ((rt_94154 * rt_94154) / I2_94118)))));
(void)({ const Value t232246 = m3_94113; const Value t232248 = get(t232246, NM(2649), SITE(147208)); const Value t232249 = add(t232248, Value(((J4_94155 * num(nx_94145)) + (F6_94156 * tx_94150)))); set(t232246, NM(2649), t232249, SITE(147209)); t232249; });
(void)({ const Value t232250 = m3_94113; const Value t232252 = get(t232250, NM(3493), SITE(147210)); const Value t232253 = add(t232252, Value(({ double t232254 = (J4_94155 * num(nz_94146)); (t232254 + (F6_94156 * num(tz_94151))); }))); set(t232250, NM(3493), t232253, SITE(147211)); t232253; });
(void)({ const Value t232255 = m3_94113; const Value t232257 = get(t232255, NM(4), SITE(147212)); const Value t232258 = add(t232257, Value((((rn_94153 * J4_94155) + (rt_94154 * F6_94156)) / I2_94118))); set(t232255, NM(4), t232258, SITE(147213)); t232258; });
if ((less(e_94135, Value(0.0), 1) && ((-vn_94149) > 1.5))) {
(void)({ const double t232259 = Jmin(0.55, num(add(get(m3_94113, NM(1829), SITE(147214)), Value((((-vn_94149) - 1.5) * 0.05))))); set(m3_94113, NM(1829), Value(t232259), SITE(147215)); t232259; });
}
(void)({ const Value t232260 = listed({x_94142, z_94141, Value((-vn_94149)), Value(vt_94152)}); set(self, NM(1326), t232260, SITE(147216)); t232260; });
(void)({ const double t232261 = 1.0; set(self, NM(3496), Value(t232261), SITE(147217)); t232261; });
if (((-vn_94149) > 1.2)) {
{ double i_94157 = 0.0;
for (; (i_94157 < Jmin(9.0, (3.0 - vn_94149))); (i_94157 = (i_94157 + 1.0))) {
{
(void)({ const Value t232263 = L3_94111; ({ const Value t232264[] = {x_94142, Value((0.2 + (0.5 * num(({ const Value t232265[] = {add(Value(i_94157), x_94142)}; call(G.rand_4288, undefined, t232265, uint32_t(1)); }))))), Value(({ Value t232267 = get(m3_94113, NM(2649), SITE(147218)); (num(t232267) * (0.4 + (0.5 * num(({ const Value t232266[] = {add(Value((i_94157 * 3.0)), x_94142)}; call(G.rand_4288, undefined, t232266, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t232268[] = {add(Value((i_94157 * 7.0)), x_94142)}; call(G.rand_4288, undefined, t232268, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t232269[] = {Value(i_94157)}; call(G.rand_4288, undefined, t232269, uint32_t(1)); })))))}; invoke(t232263, NM(3164), SITE(147219), t232264, uint32_t(5)); }); });
if (((i_94157 < 4.0) && ((-vn_94149) > 2.5))) {
{
double b_94158 = ((num(({ const Value t232270 = L3_94111; ({ const Value t232271[] = {get(G.BIT_3475, NM(3157), SITE(147220)), x_94142, Value((0.4 + (0.3 * num(({ const Value t232272[] = {Value(i_94157)}; call(G.rand_4288, undefined, t232272, uint32_t(1)); }))))), Value(({ Value t232274 = get(m3_94113, NM(2649), SITE(147221)); (num(t232274) * (0.3 + (0.4 * num(({ const Value t232273[] = {Value((i_94157 + 2.0))}; call(G.rand_4288, undefined, t232273, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t232275[] = {Value((i_94157 + 4.0))}; call(G.rand_4288, undefined, t232275, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t232276[] = {Value((i_94157 + 6.0))}; call(G.rand_4288, undefined, t232276, uint32_t(1)); }))))), Value(0.06)}; invoke(t232270, NM(3160), SITE(147222), t232271, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t232278 = get(L3_94111, NM(623), SITE(147223)); ({ const Value t232277 = add(z_94141, Value((num(nz_94146) * 0.1))); put(t232278, Value(b_94158), t232277); t232277; }); });
(void)({ Value t232281 = get(L3_94111, NM(623), SITE(147224)); ({ const double t232280 = (num(nz_94146) * (1.0 + (2.0 * num(({ const Value t232279[] = {Value((i_94157 + 8.0))}; call(G.rand_4288, undefined, t232279, uint32_t(1)); }))))); put(t232281, Value((b_94158 + 1.0)), Value(t232280)); t232280; }); });
}
}
if ((i_94157 < 5.0)) {
(void)({ const Value t232282 = L3_94111; ({ const Value t232283[] = {Value(5.0), x_94142, Value(0.4), Value((num(get(m3_94113, NM(2649), SITE(147225))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t232282, NM(795), SITE(147226), t232283, uint32_t(7)); }); });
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
// marks 140605
Value w16094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94261 = c[0]; Value q2_94262 = c[1]; Value L3_94263 = c[2]; Value from3_94264 = c[3]; 
Value f3_94265 = get(self, NM(509), SITE(147430)); Value l_94266 = ({ const Value t232516 = self; Value t232515 = get(t232516, NM(1288), SITE(147431)); if (!truthy(t232515)) { t232515 = ({ const Value t232517[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147433)), t232517, uint32_t(1)); }); set(t232516, NM(1288), t232515, SITE(147432)); } t232515; }); Value e_94267 = get(A3_94261, NM(805), SITE(147434)); Value g_94268 = get(get(A3_94261, NM(312), SITE(147435)), NM(236), SITE(147436)); Value pale2_94269 = ({ const Value t232520 = ({ const Value t232518 = L3_94263; ({ const Value t232519[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232518, NM(267), SITE(147437), t232519, uint32_t(1)); }); }); ({ const Value t232521[] = {Value(function(w16095, "", 1, {}, 2))}; invoke(t232520, NM(16), SITE(147438), t232521, uint32_t(1)); }); });
Box* j_94270 = box(Value(0.0));
Value strip5_94271 = Value(function(w16096, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94270), 0), l_94266, A3_94261, q2_94262, e_94267, self}, 2));
double t_94272 = (num(get(get(self, NM(128), SITE(147439)), NM(4), SITE(147440))) * 0.42); Value RUB2_94273 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232523; t232523 = ({ const Value t232524 = f3_94265; if (t232524.none()) goto L232522; get(t232524, NM(1302), SITE(147441)); }); L232522: t232523; }))) {
{ double i_94288 = 0.0;
for (; ({ double t232526 = i_94288; less(Value(t232526), lengthOf(get(f3_94265, NM(1302), SITE(147442)), SITE(147443)), 0); }); (void)(i_94288 = (i_94288 + 4.0))) {
{
Value k_94289 = ({ Value t232527 = get(f3_94265, NM(1302), SITE(147444)); element(t232527, (i_94288 + 3.0)); });
if ((!truthy(k_94289) || less(({ Value t232528 = get(f3_94265, NM(1302), SITE(147445)); element(t232528, (i_94288 + 1.0)); }), from3_94264, 0))) {
continue;
}
const Value t232532 = listOf(listed({({ Value t232529 = get(f3_94265, NM(1302), SITE(147446)); element(t232529, i_94288); }), ({ Value t232530 = get(f3_94265, NM(1302), SITE(147447)); element(t232530, (i_94288 + 1.0)); }), ({ Value t232531 = get(f3_94265, NM(1302), SITE(147448)); element(t232531, (i_94288 + 2.0)); })})); Value x02_94290 = element(t232532, 0.0); Value x12_94291 = element(t232532, 1.0); Value dark5_94292 = element(t232532, 2.0);
if (equal(k_94289, Value(1.0))) {
{
(void)({ const Value t232533[] = {x02_94290, Value((-t_94272)), x12_94291, Value((-t_94272)), Value(0.13), RUB2_94273, Value((0.75 * num(dark5_94292)))}; call(strip5_94271, undefined, t232533, uint32_t(7)); });
(void)({ const Value t232534[] = {x02_94290, Value(t_94272), x12_94291, Value(t_94272), Value(0.13), RUB2_94273, Value((0.75 * num(dark5_94292)))}; call(strip5_94271, undefined, t232534, uint32_t(7)); });
}
} else {
if (equal(k_94289, Value(2.0))) {
(void)({ const Value t232535[] = {x02_94290, Value(0.12), x12_94291, Value(0.12), Value((0.2 + (0.1 * num(dark5_94292)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94292)))}; call(strip5_94271, undefined, t232535, uint32_t(7)); });
} else {
(void)({ const Value t232536[] = {x02_94290, Value((equal(get(self, NM(56), SITE(147449)), TX(6746)) ? t_94272 : (-0.1))), x12_94291, Value((equal(get(self, NM(56), SITE(147450)), TX(6746)) ? t_94272 : (-0.1))), Value(0.05), pale2_94269, Value((0.55 * num(dark5_94292)))}; call(strip5_94271, undefined, t232536, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232537(get(self, NM(3490), SITE(147451))); t232537.next();) { const Value t232538 = listOf(t232537.now()); Value x02_94293 = element(t232538, 0.0); Value z0_94294 = element(t232538, 1.0); Value x12_94295 = element(t232538, 2.0); Value z1_94296 = element(t232538, 3.0); Value dark5_94297 = element(t232538, 4.0); Value k_94298 = element(t232538, 5.0);
(void)({ const Value t232539[] = {x02_94293, z0_94294, x12_94295, z1_94296, Value((truthy(k_94298) ? 0.05 : 0.11)), (truthy(k_94298) ? pale2_94269 : RUB2_94273), Value((0.85 * num(dark5_94297)))}; call(strip5_94271, undefined, t232539, uint32_t(7)); });
}
if (!truthy(j_94270->v)) {
return undefined;
}
(void)({ const Value t232540 = g_94268; ({ const Value t232541[] = {get(g_94268, NM(1673), SITE(147452))}; invoke(t232540, NM(1674), SITE(147453), t232541, uint32_t(1)); }); });
(void)({ const Value t232542 = g_94268; ({ const Value t232543[] = {Value(false)}; invoke(t232542, NM(1675), SITE(147454), t232543, uint32_t(1)); }); });
(void)({ const Value t232544 = get(A3_94261, NM(312), SITE(147455)); ({ const Value t232545[] = {TX(2379)}; invoke(t232544, NM(599), SITE(147456), t232545, uint32_t(1)); }); });
(void)({ const Value t232546 = g_94268; ({ const Value t232547[] = {element(get(get(get(get(get(A3_94261, NM(312), SITE(147457)), NM(221), SITE(147458)), NM(857), SITE(147459)), NM(853), SITE(147460)), NM(53), SITE(147461)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232546, NM(1676), SITE(147462), t232547, uint32_t(4)); }); });
(void)({ const Value t232548 = get(A3_94261, NM(312), SITE(147463)); ({ const Value t232549[] = {TX(2379), l_94266, j_94270->v}; invoke(t232548, NM(790), SITE(147464), t232549, uint32_t(3)); }); });
(void)({ const Value t232550 = g_94268; ({ const Value t232551[] = {Value(true)}; invoke(t232550, NM(1675), SITE(147465), t232551, uint32_t(1)); }); });
return undefined;
}
// function 140813
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value v_94490 = c[0]; 
return ({ const Value t232926[] = {Value(Jround(num(v_94490))), Value(0.0), Value(255.0)}; call(G.clamp19_4282, undefined, t232926, uint32_t(3)); });
}
// overlook 141343
Value w16174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94689 = c[0]; Value t_94690 = c[1]; Value dt_94691 = c[2]; Value w_94692 = c[3]; Value k0_94693 = c[4]; 
Value c2_94694 = (truthy(({ Value t233520; t233520 = ({ const Value t233521 = get(self, NM(3519), SITE(148432)); if (t233521.none()) goto L233519; get(t233521, NM(120), SITE(148433)); }); L233519: t233520; })) ? get(get(self, NM(3519), SITE(148430)), NM(1035), SITE(148431)) : null); double to_94695 = (truthy(({ const Value t233527 = ({ const Value t233525 = ({ Value t233523; t233523 = ({ const Value t233524 = c2_94694; if (t233524.none()) goto L233522; get(t233524, NM(1977), SITE(148434)); }); L233522: t233523; }); !truthy(t233525) ? t233525 : Value(!less(get(t_94690, NM(1756), SITE(148435)), Value(0.0), 1)); }); !truthy(t233527) ? t233527 : Value(less(({ const Value t233526 = get(t_94690, NM(1755), SITE(148436)); truthy(t233526) ? t233526 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94696 = ({ const Value t233528 = get(self, NM(3495), SITE(148437)); truthy(t233528) ? t233528 : Value(0.0); }); double u_94697 = ({ const double t233529 = (less(Value(to_94695), o_94696, 1) ? Jmin(1.0, num(add(o_94696, Value((num(dt_94691) * 0.9))))) : Jmax(0.0, (num(o_94696) - (num(dt_94691) * 0.9)))); set(self, NM(3495), Value(t233529), SITE(148438)); t233529; });
if (((u_94697 <= 0.0) || !truthy(({ Value t233531; t233531 = ({ const Value t233532 = c2_94694; if (t233532.none()) goto L233530; get(t233532, NM(53), SITE(148439)); }); L233530: t233531; })))) {
return cam_94689;
}
double e_94698 = ((u_94697 * u_94697) * (3.0 - (2.0 * u_94697)));
return ({ Obj* t233533 = object(4); copyInto(t233533, cam_94689); t233533->put(NM(53), f16175(get(cam_94689, NM(53), SITE(148440)), Value(0.28), e_94698)); t233533->put(NM(3416), ({ Value t233535 = get(cam_94689, NM(3416), SITE(148441)); f16175(t233535, ({ const Value t233534 = get(t_94690, NM(1755), SITE(148442)); truthy(t233534) ? t233534 : Value(0.0); }), e_94698); })); t233533->put(NM(1340), ({ Value t233537 = get(cam_94689, NM(1340), SITE(148443)); f16175(t233537, Value(Jmax(0.6, Jmin(1.1, (({ double t233536 = (0.4 * num(w_94692)); (t233536 / num(get(c2_94694, NM(53), SITE(148444)))); }) / num(k0_94693))))), e_94698); })); Value{t233533}; });
}
// function 141916
Value w16206(const Call& c) { (void)c;     Value c2_94922 = c[0]; 
return Value(equal(get(get(c2_94922, NM(1169), SITE(149286)), NM(3538), SITE(149287)), Value(5.0)));
}
// beds 143640
Value w16412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95464 = get(self, NM(3580), SITE(151377));
if (!truthy(({ const Value t236529 = self; invoke(t236529, NM(120), SITE(151378), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2285), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95465 = ({ Value t236531 = ({ const Value t236530[] = {Value(((-21.0) + (2.5 * num(S37_95464))))}; call(G.db_4384, undefined, t236530, uint32_t(1)); }); (num(t236531) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3579), SITE(151379))) * 1.6))))); }); Value idle5_95466 = ({ const Value t236532[] = {Value((1.25 - (({ Value t236535 = get(self, NM(122), SITE(151380)); (num(t236535) - ({ Value t236534 = ({ const Value t236533 = get(self, NM(3596), SITE(151381)); truthy(t236533) ? t236533 : Value(0.0); }); Jmax(num(t236534), num(get(get(self, NM(939), SITE(151382)), NM(3592), SITE(151383)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4383, undefined, t236532, uint32_t(2)); });
return made(SHAPE(2285), {Value((({ double t236537 = ({ double t236536 = (many4_95465 * (0.45 + (0.75 * num(get(self, NM(3583), SITE(151384)))))); (t236536 * (1.0 - (0.86 * num(get(self, NM(3584), SITE(151385)))))); }); (t236537 * (1.0 - (0.95 * num(get(self, NM(2138), SITE(151386)))))); }) * num(idle5_95466))), Value(({ double t236538 = ((many4_95465 * 0.5) * num(get(self, NM(3584), SITE(151387)))); (t236538 * (truthy(get(self, NM(2138), SITE(151388))) ? 0.0 : 1.0)); })), Value(({ double t236542 = ({ double t236541 = ((many4_95465 * 0.8) * num(({ const Value t236539[] = {Value(((num(get(self, NM(3585), SITE(151389))) - 2.0) / 3.0))}; call(G.lim2_4383, undefined, t236539, uint32_t(1)); }))); (t236541 * num(({ const Value t236540[] = {Value((num(get(self, NM(2138), SITE(151390))) * 1.5))}; call(G.lim2_4383, undefined, t236540, uint32_t(1)); }))); }); (t236542 * (truthy(get(self, NM(2138), SITE(151391))) ? 1.0 : 0.0)); })), Value(({ double t236549 = (less(S37_95464, Value(1.0), 1) ? ({ double t236547 = ({ double t236546 = ({ double t236545 = Jpow(num(({ const Value t236543[] = {Value(((num(get(self, NM(3583), SITE(151392))) - 0.32) * 1.6))}; call(G.lim2_4383, undefined, t236543, uint32_t(1)); })), 1.3); (t236545 * (truthy(({ const Value t236544 = get(self, NM(2138), SITE(151393)); truthy(t236544) ? t236544 : get(self, NM(3584), SITE(151394)); })) ? 0.0 : 1.0)); }); (t236546 * (0.4 + (0.6 * num(get(self, NM(1041), SITE(151395)))))); }); (t236547 * (less(S37_95464, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236549 * num(({ const Value t236548[] = {Value((-3.0))}; call(G.db_4384, undefined, t236548, uint32_t(1)); }))); }))});
}
// function 143757
Value w16455(const Call& c) { (void)c;     Value e_95537 = c[0]; 
return Value((({ double t236953 = ({ Value t236950 = ({ const Value t236946 = e_95537; ({ const Value t236947[] = {TX(57)}; invoke(t236946, NM(53), SITE(151645), t236947, uint32_t(1)); }); }); (num(t236950) * num(({ const Value t236948 = e_95537; ({ const Value t236949[] = {Value((-2.0)), Value(4.0)}; invoke(t236948, NM(377), SITE(151646), t236949, uint32_t(2)); }); }))); }); (t236953 * num(add(Value(0.4), ({ const Value t236951 = e_95537; ({ const Value t236952[] = {Value(330.0), Value(170.0)}; invoke(t236951, NM(395), SITE(151647), t236952, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143955
Value w16632(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value(1.0);
}
// function 144135
Value w16756(const Call& c) { (void)c;     Value e_95846 = c[0]; 
return Value(({ double t238906 = ({ Value t238903 = ({ const Value t238899 = e_95846; ({ const Value t238900[] = {TX(2047), TX(52), TX(14018)}; invoke(t238899, NM(53), SITE(152611), t238900, uint32_t(3)); }); }); (num(t238903) * num(({ const Value t238901 = e_95846; ({ const Value t238902[] = {Value((-3.0)), Value(2.0)}; invoke(t238901, NM(377), SITE(152612), t238902, uint32_t(2)); }); }))); }); (t238906 * num(add(Value(0.3), ({ const Value t238904 = e_95846; ({ const Value t238905[] = {Value(35.0), Value(230.0)}; invoke(t238904, NM(395), SITE(152613), t238905, uint32_t(2)); }); })))); }));
}
// function 144504
Value w16835(const Call& c) { (void)c;   const Value old3_96033 = c.fn->held_()[0];  Value k2_96046 = c[0]; 
return Value(less(({ const Value t239843[] = {k2_96046}; call(old3_96033, undefined, t239843, uint32_t(1)); }), Value(64.0), 1));
}
// ring6 144560
Value w16846(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96068 = c.fn->held_()[0];  Value k_96086 = c[0]; Value wait_96087 = c[1]; Value rate_96088 = c[2]; Value L3_96089 = c[3]; 
return ({ const Value t239955 = get(self, NM(1947), SITE(153492)); ({ const Value t239956[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153493)), wait_96087), Value(function(w16847, "do", 0, {k_96086, C5_96068, L3_96089, rate_96088, self}, 2))})}; invoke(t239955, NM(2), SITE(153494), t239956, uint32_t(1)); }); });
}
// cue 144883
Value w16880(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96218 = c[0]; Value dB_96219 = c[1]; Value radio3_96220 = c[2]; 
return ({ const Value t240417 = self; ({ const Value t240418[] = {k_96218, Value(0.0), dB_96219, made(SHAPE(2318), {radio3_96220, Value(1.0)})}; invoke(t240417, NM(3623), SITE(153957), t240418, uint32_t(4)); }); });
}
// function 145393
Value w16938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96431 = c.fn->held_()[0];  Value x_96434 = c[0]; 
if (!truthy(x_96434)) {
(void)({ const Value t241266 = get(self, NM(2956), SITE(154751)); ({ const Value t241267[] = {id_96431}; invoke(t241266, NM(496), SITE(154752), t241267, uint32_t(1)); }); });
}
return x_96434;
}
// out10 145837
Value w16978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96651 = c[0]; 
return ({ ({ const Value t241951 = g2_96651; ({ const Value t241952[] = {get(self, NM(2152), SITE(155408))}; invoke(t241951, NM(3636), SITE(155409), t241952, uint32_t(1)); }); }); (g2_96651); });
}
// function 146184
Value w17010(const Call& c) { (void)c;   const Value w_96775 = c.fn->held_()[0];  Value n3_96776 = c[0]; 
return glue({element(w_96775, 1.0), TX(115), element(w_96775, 2.0), TX(2801), n3_96776});
}
// options 146195
Value w17013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96787 = c[0]; 
const Value t242387 = get(self, NM(179), SITE(155834)); needObject(t242387); Value who4_96788 = get(t242387, NM(909), SITE(155835)); Value wild3_96789 = get(t242387, NM(1041), SITE(155836));
(void)({ const Value t242388 = global(NM(50), SITE(155837)); ({ const Value t242389[] = {get(self, NM(179), SITE(155838)), o_96787}; invoke(t242388, NM(427), SITE(155839), t242389, uint32_t(2)); }); });
(void)({ Value t242391 = get(self, NM(179), SITE(155842)); ({ const double t242390 = (equal(get(get(self, NM(179), SITE(155840)), NM(909), SITE(155841)), Value(1.0)) ? 1.0 : 0.0); set(t242391, NM(909), Value(t242390), SITE(155843)); t242390; }); });
(void)({ const Value t242392 = self; invoke(t242392, NM(92), SITE(155844), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155845)), NM(2286), SITE(155846)))) {
(void)({ const Value t242393 = self; invoke(t242393, NM(2377), SITE(155847), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242394 = get(self, NM(2337), SITE(155848)); !truthy(t242394) ? t242394 : Value((!equal(who4_96788, get(get(self, NM(179), SITE(155849)), NM(909), SITE(155850))) || !equal(wild3_96789, get(get(self, NM(179), SITE(155851)), NM(1041), SITE(155852))))); }))) {
(void)({ const Value t242395 = self; invoke(t242395, NM(570), SITE(155853), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 147776
Value w17192(const Call& c) { (void)c;     Value h4_97547 = c[0]; 
return ({ const Value t244715 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244716[] = {Value(function(w17193, "", 1, {h4_97547}, 2))}; invoke(t244715, NM(16), SITE(157736), t244716, uint32_t(1)); }); });
}
// past 148872
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98312 = c[0]; Value v_98313 = c[1]; Value dt_98314 = c[2]; Value d_98315 = c[3]; Value len2_98316 = c[4]; Value things20_98317 = c[5]; Value kind3_98318 = c[6]; 
double pump_98319 = 0.0;
if (equal(kind3_98318, TX(40))) {
{
(void)(pump_98319 = 99.0);
{ double q2_98321 = 0.0;
for (; ({ double t246530 = q2_98321; less(Value(t246530), get(G.STOP_674, NM(875), SITE(159356)), 0); }); (q2_98321 = (q2_98321 + 1.0))) {
{
double e_98322 = (num(({ const Value t246531[] = {made(SHAPE(429), {Value((num(s2_98312) - num(d_98315)))}), Value(q2_98321)}; call(G.dockAt_680, undefined, t246531, uint32_t(2)); })) - num(s2_98312));
if (((e_98322 > (-0.6)) && (e_98322 < pump_98319))) {
(void)(pump_98319 = e_98322);
}
}
} }
}
} else {
(void)(pump_98319 = (-9.0));
}
Value x_98320 = ({ const Value t246532 = get(self, NM(2233), SITE(159357)); ({ const Value t246533[] = {made(SHAPE(2400), {s2_98312, v_98313, dt_98314, len2_98316, d_98315, (truthy(get(self, NM(431), SITE(159358))) ? things20_98317 : Value(array())), Value(pump_98319), get(self, NM(431), SITE(159359))})}; invoke(t246532, NM(397), SITE(159360), t246533, uint32_t(1)); }); });
(void)({ const Value t246536 = ({ Value t246535 = get(self, NM(88), SITE(159361)); add(t246535, Value((num(x_98320) * num(({ const Value t246534[] = {d_98315}; call(G.beside_1005, undefined, t246534, uint32_t(1)); }))))); }); set(self, NM(854), t246536, SITE(159362)); t246536; });
return undefined;
}
// load 149560
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247344 = ({ const Value t247343 = get(self, NM(1701), SITE(160253)); !truthy(t247343) ? t247343 : Value(!truthy(get(self, NM(1475), SITE(160254)))); }); !truthy(t247344) ? t247344 : Value(!truthy(get(self, NM(2697), SITE(160255)))); }))) {
(void)({ const Value t247349 = ({ const Value t247347 = ({ const Value t247345 = global(NM(2950), SITE(160256)); ({ const Value t247346[] = {G.ride_exports_4017}; invoke(t247345, NM(2951), SITE(160257), t247346, uint32_t(1)); }); }); ({ const Value t247348[] = {Value(function(w17394, "", 1, {self}, 2)), Value(function(w17395, "", 1, {self}, 2))}; invoke(t247347, NM(1219), SITE(160258), t247348, uint32_t(2)); }); }); set(self, NM(2697), t247349, SITE(160259)); t247349; });
}
return undefined;
}
// function 151051
Value w17550(const Call& c) { (void)c;     Value n3_99115 = c[0]; Value x_99116 = c[1]; 
return add(n3_99115, get(x_99116, NM(477), SITE(162443)));
}
// then 151810
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value x_99192 = c[0]; Value k_99193 = c[1]; 
return (equal(k_99193, TX(2482)) ? listed({listed({TX(14385), TX(14660), TX(14661)}), listed({TX(2), TX(14662)})}) : (equal(k_99193, TX(8484)) ? listed({listed({TX(2885), TX(14663), TX(2382)}), listed({TX(2), TX(14664)})}) : listed({listed({TX(2), TX(14665)}), listed({TX(14385), TX(14666), TX(14667)}), listed({TX(2886), TX(14668), TX(14669)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14670)}), listed({TX(2), TX(14671)}), listed({TX(2), TX(14672)}), listed({TX(2), glue({({ const Value t249412[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249412, uint32_t(1)); }), TX(14673)})})})));
}
// then 151880
Value w17657(const Call& c) { (void)c;     Value x_99215 = c[0]; Value k_99216 = c[1]; 
return (equal(k_99216, TX(2453)) ? listed({listed({TX(2), TX(14786)})}) : (equal(k_99216, TX(2451)) ? listed({listed({TX(2), TX(14787)})}) : (equal(k_99216, TX(3166)) ? listed({listed({TX(2), TX(14788)})}) : listed({listed({TX(2), TX(14789)})}))));
}
// ask 151982
Value w17695(const Call& c) { (void)c;      
return listed({TX(14869), listed({listed({TX(14870), TX(14871), TX(14872)}), listed({TX(3231), TX(14873), TX(14603)})})});
}
// then 152278
Value w17768(const Call& c) { (void)c;     Value x_99329 = c[0]; Value k_99330 = c[1]; 
return ({ Arr* t249526 = array(4); spread(t249526, (equal(k_99330, TX(14372)) ? listed({listed({TX(2452), TX(15217), TX(14393)})}) : listed({listed({TX(2452), TX(15218), TX(14393)})}))); t249526->push(listed({TX(1392), TX(15186)})); t249526->push(listed({TX(14362), TX(15219), TX(15220)})); t249526->push(listed({TX(2), TX(15221), TX(15109)})); Value{t249526}; });
}
// out7 152425
Value w17820(const Call& c) { (void)c;     Value x_99371 = c[0]; Value id_99372 = c[1]; 
return Value(({ Value t249549 = ({ const Value t249548 = ({ Value t249546; t249546 = ({ const Value t249547 = element(get(get(x_99371, NM(77), SITE(162802)), NM(1951), SITE(162803)), id_99372); if (t249547.none()) goto L249545; get(t249547, NM(924), SITE(162804)); }); L249545: t249546; }); truthy(t249548) ? t249548 : Value(0.0); }); less(t249549, get(x_99371, NM(1342), SITE(162805)), 1); }));
}
// the 152774
Value w17859(const Call& c) { Globals& G = *now_; (void)c;     Value i_99443 = c[0]; Value lent2_99444 = c[1]; 
return ({ const Value t249626 = ({ const bool t249624 = !truthy(lent2_99444); !t249624 ? Value(t249624) : ({ const Value t249623[] = {i_99443}; call(G.given_4622, undefined, t249623, uint32_t(1)); }); }); truthy(t249626) ? t249626 : add(TX(3320), ({ const Value t249625[] = {i_99443}; call(G.carName_4621, undefined, t249625, uint32_t(1)); })); });
}
// over19 153025
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value i_99538 = c[0]; Value dist_99539 = c[1]; Value ground5_99540 = c[2]; 
return (truthy(({ const Value t249795 = ({ const Value t249791 = ground5_99540; !truthy(t249791) ? t249791 : Value(!equal(ground5_99540, TX(3680))); }); !truthy(t249795) ? t249795 : ({ Value t249793; t249793 = ({ const Value t249794 = element(G.T3_4620, i_99538); if (t249794.none()) goto L249792; get(t249794, NM(982), SITE(162964)); }); L249792: t249793; }); })) ? ({ const Value t249789[] = {get(element(G.T3_4620, i_99538), NM(982), SITE(162963)), (equal(ground5_99540, TX(14199)) ? TX(38) : ground5_99540), element(G.METRES_4703, dist_99539), made(SHAPE(2462), {(less(i_99538, Value(0.0), 0) ? ({ const Value t249790[] = {i_99538}; call(G.bodyOf_89, undefined, t249790, uint32_t(1)); }) : i_99538), Value(equal(ground5_99540, TX(14199)))})}; call(G.longer_6746, undefined, t249789, uint32_t(4)); }) : Value(1.0));
}
// ok 153623
Value w18095(const Call& c) { (void)c;      
return Value(true);
}
// sit 154194
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99981 = c[0]; Value yes_99982 = c[1]; 
(void)({ const Value t251008[] = {s2_99981}; call(G.free2_4792, undefined, t251008, uint32_t(1)); });
Value q2_99983 = get(s2_99981, NM(769), SITE(163829));
(void)({ const Value t251009[] = {q2_99983, TX(15542)}; call(G.need2_4791, undefined, t251009, uint32_t(2)); });
(void)(yes_99982 = Value(num(yes_99982)));
if (equal(({ Value t251011; t251011 = ({ const Value t251013 = ({ Value t251012 = G.SITS2_4784; element(t251012, get(q2_99983, NM(135), SITE(163830))); }); if (t251013.none()) goto L251010; get(t251013, NM(412), SITE(163831)); }); L251010: t251011; }), Value(2.0))) {
{
(void)({ const Value t251014[] = {({ const bool t251018 = !truthy(yes_99982); t251018 ? Value(t251018) : ({ const Value t251016 = ({ Value t251015 = G.SITS2_4784; element(t251015, get(q2_99983, NM(135), SITE(163832))); }); ({ const Value t251017[] = {s2_99981}; invoke(t251016, NM(1215), SITE(163833), t251017, uint32_t(1)); }); }); }), (equal(get(q2_99983, NM(135), SITE(163834)), TX(2769)) ? TX(15544) : TX(15545))}; call(G.need2_4791, undefined, t251014, uint32_t(2)); });
(void)({ const Value t251019 = null; set(s2_99981, NM(769), t251019, SITE(163835)); t251019; });
(void)({ const Value t251020 = G.W7_4870; ({ const Value t251021[] = {s2_99981, q2_99983, yes_99982}; invoke(t251020, NM(1902), SITE(163836), t251021, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t251022[] = {({ const Value t251029 = ({ const bool t251025 = !truthy(yes_99982); t251025 ? Value(t251025) : ({ const Value t251023 = listed({TX(620), TX(15546), TX(15547)}); ({ const Value t251024[] = {get(q2_99983, NM(135), SITE(163837))}; invoke(t251023, NM(277), SITE(163838), t251024, uint32_t(1)); }); }); }); truthy(t251029) ? t251029 : ({ const Value t251027 = ({ Value t251026 = G.SITS2_4784; element(t251026, get(q2_99983, NM(135), SITE(163839))); }); ({ const Value t251028[] = {s2_99981}; invoke(t251027, NM(1215), SITE(163840), t251028, uint32_t(1)); }); }); }), TX(15548)}; call(G.need2_4791, undefined, t251022, uint32_t(2)); });
(void)({ const Value t251030 = null; set(s2_99981, NM(769), t251030, SITE(163841)); t251030; });
Value r_99984 = ({ const Value t251032 = get(q2_99983, NM(49), SITE(163842)); !truthy(t251032) ? t251032 : ({ Value t251031 = G.RIVALS_4668; element(t251031, get(q2_99983, NM(49), SITE(163843))); }); }); Value m3_99985 = ({ const Value t251034 = get(q2_99983, NM(49), SITE(163844)); !truthy(t251034) ? t251034 : ({ Value t251033 = get(s2_99981, NM(1951), SITE(163845)); element(t251033, get(q2_99983, NM(49), SITE(163846))); }); });
if (equal(get(q2_99983, NM(135), SITE(163847)), TX(15549))) {
{
if (truthy(yes_99982)) {
{
Value c2_99986 = ({ const Value t251037 = ({ const Value t251035 = get(s2_99981, NM(1391), SITE(163848)); ({ const Value t251036[] = {Value(function(w18167, "", 1, {}, 2))}; invoke(t251035, NM(355), SITE(163849), t251036, uint32_t(1)); }); }); truthy(t251037) ? t251037 : element(get(s2_99981, NM(1391), SITE(163850)), 0.0); });
if (truthy(c2_99986)) {
(void)({ Value t251039 = get(c2_99986, NM(1696), SITE(163853)); ({ const double t251038 = Jmax(5.0, (num(get(get(c2_99986, NM(1696), SITE(163851)), NM(12), SITE(163852))) - 10.0)); set(t251039, NM(12), Value(t251038), SITE(163854)); t251038; }); });
}
(void)({ const bool t251040 = true; set(m3_99985, NM(2045), Value(t251040), SITE(163855)); t251040; });
(void)({ const Value t251041[] = {s2_99981, glue({TX(15550), get(r_99984, NM(115), SITE(163856)), TX(15551), ({ const Value t251042[] = {({ const Value t251043[] = {r_99984}; call(G.he_4676, undefined, t251043, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251042, uint32_t(1)); }), TX(15552)})}; call(G.note_4681, undefined, t251041, uint32_t(2)); });
}
} else {
{
({ const Value t251044 = m3_99985; const Value t251046 = get(t251044, NM(2042), SITE(163857)); const double t251047 = (num(t251046) + 1.0); set(t251044, NM(2042), Value(t251047), SITE(163858)); t251047; });
(void)({ const Value t251048[] = {s2_99981, glue({get(r_99984, NM(115), SITE(163859)), TX(15553)})}; call(G.note_4681, undefined, t251048, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251049 = equal(get(q2_99983, NM(135), SITE(163860)), TX(620)); !t251049 ? Value(t251049) : yes_99982; }))) {
{
(void)({ const Value t251050[] = {s2_99981, Value(2.0)}; call(G.known2_4685, undefined, t251050, uint32_t(2)); });
Value c2_99988 = element(get(s2_99981, NM(1391), SITE(163861)), 0.0);
if (truthy(({ const Value t251051 = c2_99988; !truthy(t251051) ? t251051 : lengthOf(get(c2_99988, NM(1913), SITE(163862)), SITE(163863)); }))) {
(void)({ Value t251061 = get(s2_99981, NM(329), SITE(163871)); Value t251062 = get(c2_99988, NM(110), SITE(163872)); ({ const Value t251060 = ({ const Value t251052 = global(NM(14), SITE(163864)); ({ Arr* t251053 = array(3); t251053->push(({ const Value t251055 = ({ Value t251054 = get(s2_99981, NM(329), SITE(163865)); element(t251054, get(c2_99988, NM(110), SITE(163866))); }); !t251055.none() ? t251055 : Value(99.0); })); spread(t251053, ({ const Value t251058 = ({ const Value t251056 = get(c2_99988, NM(1913), SITE(163867)); ({ const Value t251057[] = {Value(function(w18168, "", 1, {}, 2))}; invoke(t251056, NM(52), SITE(163868), t251057, uint32_t(1)); }); }); ({ const Value t251059[] = {Value(function(w18169, "", 1, {}, 2))}; invoke(t251058, NM(16), SITE(163869), t251059, uint32_t(1)); }); })); t251053->push(Value(99.0)); const Value t251053r = invoke(t251052, NM(287), SITE(163870), t251053->a, uint32_t(t251053->n)); keep(t251053); t251053r; }); }); put(t251061, t251062, t251060); t251060; }); });
}
(void)({ const Value t251063[] = {s2_99981, ({ const Value t251064[] = {s2_99981, TX(15554), ({ Arr* t251065 = array(3); t251065->push(TX(15555)); t251065->push(TX(15556)); spread(t251065, (truthy(({ Value t251067; t251067 = lengthOf(({ const Value t251068 = c2_99988; if (t251068.none()) goto L251066; get(t251068, NM(1913), SITE(163873)); }), SITE(163874)); L251066: t251067; })) ? listed({TX(15557)}) : Value(array()))); Value{t251065}; })}; call(G.say2_4613, undefined, t251064, uint32_t(3)); })}; call(G.note_4681, undefined, t251063, uint32_t(2)); });
}
}
if (truthy(({ const bool t251069 = equal(get(q2_99983, NM(135), SITE(163875)), TX(15546)); !t251069 ? Value(t251069) : yes_99982; }))) {
{
(void)({ const Value t251070[] = {Value(!truthy(get(s2_99981, NM(2026), SITE(163876)))), TX(3294)}; call(G.need2_4791, undefined, t251070, uint32_t(2)); });
(void)({ const bool t251071 = true; set(s2_99981, NM(2026), Value(t251071), SITE(163877)); t251071; });
(void)f4981(s2_99981, Value(180.0), TX(3603));
(void)({ const Value t251072[] = {s2_99981, Value(3.0)}; call(G.known2_4685, undefined, t251072, uint32_t(2)); });
if ((Jmod(num(get(s2_99981, NM(1901), SITE(163878))), 2.0) == 0.0)) {
for (Walk t251073(({ const Value t251074 = global(NM(50), SITE(163879)); ({ const Value t251075[] = {G.CLASSES_4651}; invoke(t251074, NM(442), SITE(163880), t251075, uint32_t(1)); }); })); t251073.next();) { Value c2_99991 = t251073.now();
(void)f5000(s2_99981, c2_99991);
}
}
(void)({ const Value t251076[] = {s2_99981, TX(15558)}; call(G.note_4681, undefined, t251076, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163881)), TX(15547))) {
{
if (truthy(yes_99982)) {
{
(void)f4981(s2_99981, Value(250.0), TX(2775));
(void)({ Value t251079 = get(s2_99981, NM(1926), SITE(163882)); ({ const Value t251078 = ({ const Value t251077[] = {s2_99981}; call(G.stamp2_4718, undefined, t251077, uint32_t(1)); }); set(t251079, NM(2115), t251078, SITE(163883)); t251078; }); });
if (truthy(({ const Value t251080[] = {s2_99981, Value(0.25)}; call(G.hit_4611, undefined, t251080, uint32_t(2)); }))) {
{
(void)({ const Value t251081[] = {s2_99981, Value((-15.0))}; call(G.known2_4685, undefined, t251081, uint32_t(2)); });
(void)({ const Value t251083 = add(({ const Value t251082[] = {s2_99981}; call(G.stamp2_4718, undefined, t251082, uint32_t(1)); }), Value(8.0)); set(s2_99981, NM(2034), t251083, SITE(163884)); t251083; });
(void)({ const Value t251084[] = {s2_99981, TX(15559), TX(2754)}; call(G.note_4681, undefined, t251084, uint32_t(3)); });
}
} else {
(void)({ const Value t251085[] = {s2_99981, TX(15560)}; call(G.note_4681, undefined, t251085, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t251086 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(163885))) - 1.0)); set(m3_99985, NM(2042), Value(t251086), SITE(163886)); t251086; });
(void)({ const Value t251087[] = {s2_99981, Value(1.0)}; call(G.known2_4685, undefined, t251087, uint32_t(2)); });
(void)({ const Value t251088[] = {s2_99981, TX(15561)}; call(G.note_4681, undefined, t251088, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251089 = equal(get(q2_99983, NM(135), SITE(163887)), TX(3012)); !t251089 ? Value(t251089) : yes_99982; }))) {
{
Value c2_99992 = ({ const Value t251090 = get(s2_99981, NM(1391), SITE(163888)); ({ const Value t251091[] = {Value(function(w18170, "", 1, {s2_99981}, 2))}; invoke(t251090, NM(355), SITE(163889), t251091, uint32_t(1)); }); }); Value v_99993 = ({ const Value t251092[] = {Value(f4985(c2_99992))}; call(G.round52_4605, undefined, t251092, uint32_t(1)); });
(void)f4981(s2_99981, v_99993, TX(3247));
(void)({ const Value t251095 = ({ const Value t251093 = get(s2_99981, NM(1391), SITE(163890)); ({ const Value t251094[] = {Value(function(w18171, "", 1, {c2_99992}, 2))}; invoke(t251093, NM(52), SITE(163891), t251094, uint32_t(1)); }); }); set(s2_99981, NM(1391), t251095, SITE(163892)); t251095; });
(void)({ const Value t251098 = ({ const Value t251096 = get(s2_99981, NM(1935), SITE(163893)); ({ const Value t251097[] = {Value(function(w18172, "", 1, {c2_99992}, 2))}; invoke(t251096, NM(52), SITE(163894), t251097, uint32_t(1)); }); }); set(s2_99981, NM(1935), t251098, SITE(163895)); t251098; });
(void)({ const Value t251099[] = {s2_99981, glue({TX(2938), ({ const Value t251100[] = {get(c2_99992, NM(110), SITE(163896))}; call(G.the_4625, undefined, t251100, uint32_t(1)); }), TX(15562), ({ const Value t251101[] = {v_99993}; call(G.money_4604, undefined, t251101, uint32_t(1)); }), TX(15563), ({ const Value t251102[] = {get(c2_99992, NM(110), SITE(163897)), TX(1332), TX(1109)}; call(G.by2_4632, undefined, t251102, uint32_t(3)); }), TX(15564)})}; call(G.note_4681, undefined, t251099, uint32_t(2)); });
}
}
if (truthy(({ const bool t251103 = equal(get(q2_99983, NM(135), SITE(163898)), TX(51)); !t251103 ? Value(t251103) : yes_99982; }))) {
{
(void)({ const Value t251104[] = {s2_99981, Value(120.0)}; call(G.cash_4794, undefined, t251104, uint32_t(2)); });
(void)f4981(s2_99981, Value((-120.0)), TX(2775));
Value c2_99997 = element(get(s2_99981, NM(1391), SITE(163899)), 0.0);
if (truthy(({ const Value t251105[] = {s2_99981, Value(0.55)}; call(G.hit_4611, undefined, t251105, uint32_t(2)); }))) {
{
Value kind3_99998 = ({ const Value t251106[] = {s2_99981, ({ const Value t251107[] = {get(c2_99997, NM(110), SITE(163900))}; call(G.kindsFor_4636, undefined, t251107, uint32_t(1)); })}; call(G.pick4_4609, undefined, t251106, uint32_t(2)); });
(void)({ const Value t251112 = ({ const Value t251110 = ({ Arr* t251108 = array(2); spread(t251108, get(c2_99997, NM(870), SITE(163901))); t251108->push(made(SHAPE(753), {kind3_99998, Value(Jround(num(({ const Value t251109[] = {s2_99981, Value(45.0), Value(90.0)}; call(G.between5_4610, undefined, t251109, uint32_t(3)); }))))})); Value{t251108}; }); ({ const Value t251111[] = {Value((-2.0))}; invoke(t251110, NM(211), SITE(163902), t251111, uint32_t(1)); }); }); set(c2_99997, NM(870), t251112, SITE(163903)); t251112; });
(void)({ const Value t251113[] = {s2_99981, glue({TX(15565), ({ const Value t251114 = get(element(G.TYRES2_4634, kind3_99998), NM(64), SITE(163904)); invoke(t251114, NM(1980), SITE(163905), nullptr, uint32_t(0)); }), TX(15566)}), TX(2786)}; call(G.note_4681, undefined, t251113, uint32_t(3)); });
}
} else {
(void)({ const Value t251115[] = {s2_99981, TX(15567)}; call(G.note_4681, undefined, t251115, uint32_t(2)); });
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163906)), TX(944))) {
{
if (truthy(({ const Value t251116 = yes_99982; !truthy(t251116) ? t251116 : get(s2_99981, NM(1958), SITE(163907)); }))) {
{
(void)({ const Value t251117[] = {s2_99981}; call(G.evening_4793, undefined, t251117, uint32_t(1)); });
(void)({ const Value t251119 = ({ const Value t251118[] = {add(get(s2_99981, NM(1972), SITE(163908)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251118, uint32_t(3)); }); set(s2_99981, NM(1972), t251119, SITE(163909)); t251119; });
(void)({ const bool t251120 = true; set(m3_99985, NM(2045), Value(t251120), SITE(163910)); t251120; });
(void)({ const Value t251121[] = {s2_99981, TX(15568)}; call(G.note_4681, undefined, t251121, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251122 = equal(get(q2_99983, NM(135), SITE(163911)), TX(4620)); !t251122 ? Value(t251122) : yes_99982; }))) {
{
Value c2_99999 = ({ const Value t251125 = ({ const Value t251123 = get(s2_99981, NM(1391), SITE(163912)); ({ const Value t251124[] = {Value(function(w18173, "", 1, {s2_99981}, 2))}; invoke(t251123, NM(355), SITE(163913), t251124, uint32_t(1)); }); }); truthy(t251125) ? t251125 : element(get(s2_99981, NM(1391), SITE(163914)), 0.0); });
(void)f4981(s2_99981, Value(400.0), TX(2775));
(void)({ Value t251127 = get(c2_99999, NM(1696), SITE(163917)); ({ const double t251126 = Jmax(5.0, (num(get(get(c2_99999, NM(1696), SITE(163915)), NM(12), SITE(163916))) - 25.0)); set(t251127, NM(12), Value(t251126), SITE(163918)); t251126; }); });
(void)({ const double t251128 = Jmax(8.0, (num(get(c2_99999, NM(1919), SITE(163919))) - 14.0)); set(c2_99999, NM(1919), Value(t251128), SITE(163920)); t251128; });
(void)({ const Value t251129[] = {s2_99981, TX(15569)}; call(G.note_4681, undefined, t251129, uint32_t(2)); });
}
}
if (truthy(({ const bool t251130 = equal(get(q2_99983, NM(135), SITE(163921)), TX(8484)); !t251130 ? Value(t251130) : yes_99982; }))) {
{
(void)({ const Value t251131[] = {s2_99981}; call(G.evening_4793, undefined, t251131, uint32_t(1)); });
for (Walk t251132(({ const Value t251133 = global(NM(50), SITE(163922)); ({ const Value t251134[] = {G.RIVALS_4668}; invoke(t251133, NM(442), SITE(163923), t251134, uint32_t(1)); }); })); t251132.next();) { Value id_100001 = t251132.now();
{
Value p_100002 = element(G.RIVALS_4668, id_100001);
(void)({ Value t251139 = element(get(s2_99981, NM(1951), SITE(163927)), id_100001); ({ const Value t251138 = ({ const Value t251135[] = {Value(({ Value t251137 = element(get(({ Value t251136 = G.T3_4620; element(t251136, get(p_100002, NM(110), SITE(163924))); }), NM(1861), SITE(163925)), 0.0); (num(t251137) * num(get(p_100002, NM(854), SITE(163926)))); }))}; call(G.r2_4601, undefined, t251135, uint32_t(1)); }); set(t251139, NM(1125), t251138, SITE(163928)); t251138; }); });
}
}
(void)({ const Value t251140[] = {s2_99981, TX(15570)}; call(G.note_4681, undefined, t251140, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163929)), TX(15571))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251141[] = {s2_99981}; call(G.evening_4793, undefined, t251141, uint32_t(1)); });
(void)({ const bool t251142 = true; set(m3_99985, NM(2045), Value(t251142), SITE(163930)); t251142; });
(void)({ const double t251143 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(163931))) - 1.0)); set(m3_99985, NM(2042), Value(t251143), SITE(163932)); t251143; });
(void)({ const Value t251144[] = {s2_99981, glue({TX(15572), get(r_99984, NM(115), SITE(163933)), TX(2762), ({ const Value t251145[] = {({ const Value t251146[] = {r_99984}; call(G.he_4676, undefined, t251146, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251145, uint32_t(1)); }), TX(15573)})}; call(G.note_4681, undefined, t251144, uint32_t(2)); });
}
} else {
{
({ const Value t251147 = m3_99985; const Value t251149 = get(t251147, NM(2042), SITE(163934)); const double t251150 = (num(t251149) + 1.0); set(t251147, NM(2042), Value(t251150), SITE(163935)); t251150; });
(void)({ const Value t251151[] = {s2_99981, glue({get(r_99984, NM(115), SITE(163936)), TX(15574)})}; call(G.note_4681, undefined, t251151, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251152 = equal(get(q2_99983, NM(135), SITE(163937)), TX(2388)); !t251152 ? Value(t251152) : yes_99982; }))) {
{
(void)({ const Value t251153[] = {s2_99981}; call(G.evening_4793, undefined, t251153, uint32_t(1)); });
(void)({ const Value t251154[] = {s2_99981, Value(2.5)}; call(G.known2_4685, undefined, t251154, uint32_t(2)); });
(void)({ const Value t251155[] = {s2_99981, ({ const Value t251156[] = {s2_99981, TX(2388), listed({TX(15575), TX(15576)})}; call(G.say2_4613, undefined, t251156, uint32_t(3)); })}; call(G.note_4681, undefined, t251155, uint32_t(2)); });
}
}
if (truthy(({ const bool t251157 = equal(get(q2_99983, NM(135), SITE(163938)), TX(5616)); !t251157 ? Value(t251157) : yes_99982; }))) {
{
Value c2_100003 = ({ const Value t251158 = get(s2_99981, NM(1391), SITE(163939)); ({ const Value t251159[] = {Value(function(w18174, "", 1, {s2_99981}, 2))}; invoke(t251158, NM(355), SITE(163940), t251159, uint32_t(1)); }); });
if (truthy(({ const Value t251160[] = {s2_99981, Value(0.25)}; call(G.hit_4611, undefined, t251160, uint32_t(2)); }))) {
{
(void)({ const double t251161 = Jmax(6.0, (num(get(c2_100003, NM(1840), SITE(163941))) - 9.0)); set(c2_100003, NM(1840), Value(t251161), SITE(163942)); t251161; });
(void)({ const Value t251162[] = {s2_99981, TX(15577), TX(2754)}; call(G.note_4681, undefined, t251162, uint32_t(3)); });
}
} else {
{
(void)({ const double t251163 = 0.8; set(c2_100003, NM(1920), Value(t251163), SITE(163943)); t251163; });
(void)({ const Value t251164[] = {s2_99981, TX(15578)}; call(G.note_4681, undefined, t251164, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163944)), TX(513))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251165[] = {s2_99981, Value(60.0)}; call(G.cash_4794, undefined, t251165, uint32_t(2)); });
(void)f4981(s2_99981, Value((-60.0)), TX(2775));
(void)({ Value t251168 = get(s2_99981, NM(1926), SITE(163945)); ({ const Value t251167 = ({ const Value t251166[] = {s2_99981}; call(G.stamp2_4718, undefined, t251166, uint32_t(1)); }); set(t251168, NM(2077), t251167, SITE(163946)); t251167; }); });
(void)({ const Value t251169[] = {s2_99981, TX(15579), TX(2786)}; call(G.note_4681, undefined, t251169, uint32_t(3)); });
}
} else {
{
(void)({ const double t251170 = 0.0; set(get(s2_99981, NM(1926), SITE(163947)), NM(2077), Value(t251170), SITE(163948)); t251170; });
(void)({ const Value t251171[] = {s2_99981, TX(15580)}; call(G.note_4681, undefined, t251171, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251172 = equal(get(q2_99983, NM(135), SITE(163949)), TX(946)); !t251172 ? Value(t251172) : yes_99982; }))) {
{
(void)({ const Value t251173[] = {s2_99981}; call(G.evening_4793, undefined, t251173, uint32_t(1)); });
(void)f4981(s2_99981, Value(170.0), TX(2775));
Value c2_100005 = ({ const Value t251174 = get(s2_99981, NM(1391), SITE(163950)); ({ const Value t251175[] = {Value(function(w18175, "", 1, {s2_99981}, 2))}; invoke(t251174, NM(355), SITE(163951), t251175, uint32_t(1)); }); });
(void)({ Value t251177 = get(c2_100005, NM(1696), SITE(163954)); ({ const double t251176 = Jmax(5.0, (num(get(get(c2_100005, NM(1696), SITE(163952)), NM(12), SITE(163953))) - 6.0)); set(t251177, NM(12), Value(t251176), SITE(163955)); t251176; }); });
if (truthy(get(c2_100005, NM(1933), SITE(163956)))) {
(void)({ const Value t251178 = c2_100005; const Value t251180 = get(t251178, NM(1933), SITE(163957)); const Value t251181 = add(t251180, Value(600.0)); set(t251178, NM(1933), t251181, SITE(163958)); t251181; });
}
(void)({ const bool t251182 = true; set(m3_99985, NM(2045), Value(t251182), SITE(163959)); t251182; });
(void)({ const Value t251183[] = {s2_99981, TX(15581)}; call(G.note_4681, undefined, t251183, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163960)), TX(655))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251184[] = {s2_99981, Value(90.0)}; call(G.cash_4794, undefined, t251184, uint32_t(2)); });
(void)f4981(s2_99981, Value((-90.0)), TX(2775));
(void)({ const double t251185 = 1.0; set(get(s2_99981, NM(1926), SITE(163961)), NM(977), Value(t251185), SITE(163962)); t251185; });
(void)({ const Value t251186[] = {s2_99981, TX(15582)}; call(G.note_4681, undefined, t251186, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t251187[] = {s2_99981, Value(0.3)}; call(G.hit_4611, undefined, t251187, uint32_t(2)); }))) {
{
double v_100007 = Jmin(260.0, Jmax(0.0, num(get(s2_99981, NM(885), SITE(163963)))));
(void)f4981(s2_99981, Value((-v_100007)), TX(2775));
(void)({ const Value t251188[] = {s2_99981, glue({TX(15583), ({ const Value t251189[] = {Value(v_100007)}; call(G.money_4604, undefined, t251189, uint32_t(1)); }), TX(15584)}), TX(2754)}; call(G.note_4681, undefined, t251188, uint32_t(3)); });
}
} else {
(void)({ const Value t251190[] = {s2_99981, TX(15585)}; call(G.note_4681, undefined, t251190, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163964)), TX(15586))) {
{
Value c2_100008 = ({ const Value t251191 = get(s2_99981, NM(1391), SITE(163965)); ({ const Value t251192[] = {Value(function(w18176, "", 1, {s2_99981}, 2))}; invoke(t251191, NM(355), SITE(163966), t251192, uint32_t(1)); }); });
if (truthy(({ const Value t251193 = yes_99982; !truthy(t251193) ? t251193 : c2_100008; }))) {
{
for (Walk t251194(get(c2_100008, NM(1912), SITE(163967))); t251194.next();) { Value x_100011 = t251194.now();
(void)({ const bool t251196 = ({ const bool t251195 = true; set(x_100011, NM(1896), Value(t251195), SITE(163968)); t251195; }); set(x_100011, NM(1877), Value(t251196), SITE(163969)); t251196; });
}
if (truthy(({ const Value t251197[] = {s2_99981, Value(0.16)}; call(G.hit_4611, undefined, t251197, uint32_t(2)); }))) {
{
(void)({ const double t251198 = Jmax(40.0, (num(get(c2_100008, NM(6), SITE(163970))) - 12.0)); set(c2_100008, NM(6), Value(t251198), SITE(163971)); t251198; });
(void)({ const Value t251199[] = {s2_99981, glue({TX(15587), ({ const Value t251200[] = {get(c2_100008, NM(110), SITE(163972))}; call(G.the_4625, undefined, t251200, uint32_t(1)); }), TX(15588)}), TX(2754)}; call(G.note_4681, undefined, t251199, uint32_t(3)); });
}
} else {
(void)({ const Value t251201[] = {s2_99981, glue({TX(15587), ({ const Value t251202[] = {get(c2_100008, NM(110), SITE(163973))}; call(G.the_4625, undefined, t251202, uint32_t(1)); }), TX(15589), ({ const Value t251203[] = {get(c2_100008, NM(110), SITE(163974)), TX(2415), TX(1422)}; call(G.by2_4632, undefined, t251203, uint32_t(3)); }), TX(15590)})}; call(G.note_4681, undefined, t251201, uint32_t(2)); });
}
}
} else {
(void)({ const Value t251204[] = {s2_99981, glue({TX(15591), ({ const Value t251205[] = {({ Value t251207; t251207 = ({ const Value t251208 = c2_100008; if (t251208.none()) goto L251206; get(t251208, NM(110), SITE(163975)); }); L251206: t251207; }), TX(15592), TX(15593)}; call(G.by2_4632, undefined, t251205, uint32_t(3)); }), TX(15594)})}; call(G.note_4681, undefined, t251204, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t251209 = equal(get(q2_99983, NM(135), SITE(163976)), TX(3041)); !t251209 ? Value(t251209) : yes_99982; }))) {
{
(void)({ const Value t251210 = get(s2_99981, NM(1935), SITE(163977)); ({ const Value t251211[] = {get(q2_99983, NM(236), SITE(163978))}; invoke(t251210, NM(2), SITE(163979), t251211, uint32_t(1)); }); });
(void)({ const Value t251212[] = {s2_99981, glue({TX(15595), get(r_99984, NM(115), SITE(163980)), TX(15596), ({ const Value t251213[] = {get(get(q2_99983, NM(236), SITE(163981)), NM(2067), SITE(163982))}; call(G.money_4604, undefined, t251213, uint32_t(1)); }), TX(15597)})}; call(G.note_4681, undefined, t251212, uint32_t(2)); });
}
}
if (truthy(({ const bool t251214 = equal(get(q2_99983, NM(135), SITE(163983)), TX(3043)); !t251214 ? Value(t251214) : yes_99982; }))) {
(void)({ const Value t251218 = ({ const Value t251216 = ({ Arr* t251215 = array(2); spread(t251215, get(s2_99981, NM(412), SITE(163984))); t251215->push(get(q2_99983, NM(356), SITE(163985))); Value{t251215}; }); ({ const Value t251217[] = {Value((-2.0))}; invoke(t251216, NM(211), SITE(163986), t251217, uint32_t(1)); }); }); set(s2_99981, NM(412), t251218, SITE(163987)); t251218; });
}
if (truthy(({ const bool t251219 = equal(get(q2_99983, NM(135), SITE(163988)), TX(3046)); !t251219 ? Value(t251219) : yes_99982; }))) {
{
(void)({ const Value t251220 = get(s2_99981, NM(1730), SITE(163989)); ({ const Value t251221[] = {get(q2_99983, NM(183), SITE(163990))}; invoke(t251220, NM(2), SITE(163991), t251221, uint32_t(1)); }); });
(void)({ const Value t251222[] = {s2_99981, glue({TX(15598), ({ const Value t251223[] = {get(get(get(q2_99983, NM(183), SITE(163992)), NM(930), SITE(163993)), NM(110), SITE(163994))}; call(G.a_4633, undefined, t251223, uint32_t(1)); }), TX(2762), ({ const Value t251224[] = {get(get(q2_99983, NM(183), SITE(163995)), NM(517), SITE(163996))}; call(G.money_4604, undefined, t251224, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t251222, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163997)), TX(3048))) {
(void)({ Value t251226 = get(s2_99981, NM(1926), SITE(163998)); ({ const double t251225 = 1.0; put(t251226, add(TX(315), get(s2_99981, NM(395), SITE(163999))), Value(t251225)); t251225; }); });
}
if (truthy(({ const bool t251227 = equal(get(q2_99983, NM(135), SITE(164000)), TX(3048)); !t251227 ? Value(t251227) : yes_99982; }))) {
{
(void)({ const Value t251228[] = {s2_99981, Value(1.0)}; call(G.known2_4685, undefined, t251228, uint32_t(2)); });
(void)({ const Value t251229[] = {s2_99981, TX(15599)}; call(G.note_4681, undefined, t251229, uint32_t(2)); });
}
}
if (truthy(({ const bool t251230 = equal(get(q2_99983, NM(135), SITE(164001)), TX(3042)); !t251230 ? Value(t251230) : yes_99982; }))) {
{
(void)({ const Value t251231[] = {s2_99981, Value(5.0)}; call(G.cash_4794, undefined, t251231, uint32_t(2)); });
(void)f4981(s2_99981, Value((-5.0)), TX(2775));
(void)({ const Value t251235 = ({ const Value t251232[] = {Value(({ Value t251234 = element(get(({ Value t251233 = G.T3_4620; element(t251233, get(r_99984, NM(110), SITE(164002))); }), NM(1861), SITE(164003)), 0.0); (num(t251234) * num(get(r_99984, NM(854), SITE(164004)))); }))}; call(G.r2_4601, undefined, t251232, uint32_t(1)); }); set(m3_99985, NM(1125), t251235, SITE(164005)); t251235; });
(void)({ const Value t251236[] = {s2_99981, glue({TX(15600), get(r_99984, NM(115), SITE(164006)), TX(15601), ({ const Value t251237[] = {get(m3_99985, NM(1125), SITE(164007))}; call(G.sec5_4606, undefined, t251237, uint32_t(1)); }), TX(15602), ({ const Value t251238[] = {r_99984}; call(G.he_4676, undefined, t251238, uint32_t(1)); }), TX(15603)})}; call(G.note_4681, undefined, t251236, uint32_t(2)); });
}
}
if (truthy(({ const bool t251239 = equal(get(q2_99983, NM(135), SITE(164008)), TX(3047)); !t251239 ? Value(t251239) : yes_99982; }))) {
{
(void)({ const Value t251241 = ({ const Value t251240[] = {add(get(s2_99981, NM(1972), SITE(164009)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251240, uint32_t(3)); }); set(s2_99981, NM(1972), t251241, SITE(164010)); t251241; });
(void)({ const Value t251242[] = {s2_99981, Value(1.5)}; call(G.known2_4685, undefined, t251242, uint32_t(2)); });
(void)({ const Value t251243[] = {s2_99981, TX(15604)}; call(G.note_4681, undefined, t251243, uint32_t(2)); });
}
}
if (truthy(({ const bool t251244 = equal(get(q2_99983, NM(135), SITE(164011)), TX(2795)); !t251244 ? Value(t251244) : yes_99982; }))) {
{
(void)({ const Value t251245[] = {s2_99981, Value(400.0)}; call(G.cash_4794, undefined, t251245, uint32_t(2)); });
(void)f4981(s2_99981, Value((-400.0)), TX(2775));
(void)({ Value t251248 = get(s2_99981, NM(1926), SITE(164012)); ({ const Value t251247 = add(({ const Value t251246[] = {s2_99981}; call(G.stamp2_4718, undefined, t251246, uint32_t(1)); }), Value(4.0)); set(t251248, NM(2085), t251247, SITE(164013)); t251247; }); });
}
}
if (equal(get(q2_99983, NM(135), SITE(164014)), TX(4628))) {
{
if (truthy(yes_99982)) {
{
Value c2_100012 = ({ const Value t251253 = ({ const Value t251249 = get(s2_99981, NM(1391), SITE(164015)); ({ const Value t251250[] = {Value(function(w18178, "", 1, {s2_99981}, 2))}; invoke(t251249, NM(355), SITE(164016), t251250, uint32_t(1)); }); }); truthy(t251253) ? t251253 : ({ const Value t251251 = get(s2_99981, NM(1391), SITE(164017)); ({ const Value t251252[] = {Value(function(w18180, "", 1, {s2_99981}, 2))}; invoke(t251251, NM(355), SITE(164018), t251252, uint32_t(1)); }); }); });
if (truthy(({ const Value t251254 = c2_100012; !truthy(t251254) ? t251254 : get(s2_99981, NM(1958), SITE(164019)); }))) {
(void)({ const Value t251255 = G.A2_4795; ({ const Value t251256[] = {s2_99981, get(c2_100012, NM(49), SITE(164020))}; invoke(t251255, NM(91), SITE(164021), t251256, uint32_t(2)); }); });
}
(void)({ const double t251257 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(164022))) - 1.0)); set(m3_99985, NM(2042), Value(t251257), SITE(164023)); t251257; });
}
}
}
}
return undefined;
}
// function 154222
Value w18169(const Call& c) { (void)c;     Value l_99990 = c[0]; 
return get(l_99990, NM(2052), SITE(164029));
}
// next 154502
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100056 = c[0]; 
Value e_100057 = get(s2_100056, NM(2035), SITE(164186));
(void)({ const Value t251425[] = {Value(equal(({ Value t251427; t251427 = ({ const Value t251428 = e_100057; if (t251428.none()) goto L251426; get(t251428, NM(1756), SITE(164187)); }); L251426: t251427; }), TX(3333))), TX(15473)}; call(G.need2_4791, undefined, t251425, uint32_t(2)); });
(void)f5103(s2_100056);
return undefined;
}
// fits 154532
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value i_100068 = c[0]; 
return Value(equal(get(element(G.CARS4_4615, i_100068), NM(56), SITE(164206)), TX(2525)));
}
// lose 155911
Value w18422(const Call& c) { (void)c;     Value s2_100508 = c[0]; Value n3_100509 = c[1]; 
(void)({ Value t253119 = get(s2_100508, NM(1984), SITE(165909)); ({ const Value t253118 = ({ const Value t253116 = ({ const Value t253115 = get(get(s2_100508, NM(1984), SITE(165906)), NM(1361), SITE(165907)); truthy(t253115) ? t253115 : Value(array()); }); ({ const Value t253117[] = {Value(function(w18423, "", 1, {n3_100509}, 2))}; invoke(t253116, NM(52), SITE(165908), t253117, uint32_t(1)); }); }); set(t253119, NM(1361), t253118, SITE(165910)); t253118; }); });
return undefined;
}
// pass 156030
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100580 = c[0]; Value res_100581 = c[1]; 
(void)({ const bool t253323 = true; set(r_100580, NM(2340), Value(t253323), SITE(166139)); t253323; });
(void)({ const Value t253326 = ({ const Value t253324 = r_100580; ({ const Value t253325[] = {res_100581}; invoke(t253324, NM(860), SITE(166140), t253325, uint32_t(1)); }); }); set(r_100580, NM(1218), t253326, SITE(166141)); t253326; });
return undefined;
}
// function 156249
Value w18487(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100692 = c.fn->held_()[0]; const Value t0_100693 = c.fn->held_()[1]; const Value broke_100689 = c.fn->held_()[2]; const Value S37_100691 = c.fn->held_()[3]; const Value car3_100688 = c.fn->held_()[4];   
Value t_100694 = get(host4_100692, NM(939), SITE(166623));
if (((((num(({ const Value t253672 = global(NM(1028), SITE(166624)); invoke(t253672, NM(939), SITE(166625), nullptr, uint32_t(0)); })) - num(t0_100693)) > 900.0) && less(get(t_100694, NM(2322), SITE(166626)), Value(0.0), 1)) || ((num(({ const Value t253673 = global(NM(1028), SITE(166627)); invoke(t253673, NM(939), SITE(166628), nullptr, uint32_t(0)); })) - num(t0_100693)) > 9000.0))) {
{
(void)({ const Value t253674 = host4_100692; ({ const Value t253675[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253674, NM(2318), SITE(166629), t253675, uint32_t(2)); }); });
(void)({ const Value t253676[] = {get(self, NM(193), SITE(166631))}; call(global(NM(2335), SITE(166630)), undefined, t253676, uint32_t(1)); });
if (truthy(broke_100689)) {
(void)({ const Value t253678 = ({ const Value t253677[] = {Value(function(w18488, "", 0, {host4_100692, S37_100691, car3_100688, broke_100689, self}, 2)), Value(200.0)}; call(global(NM(2338), SITE(166632)), undefined, t253677, uint32_t(2)); }); set(self, NM(193), t253678, SITE(166633)); t253678; });
}
}
}
return undefined;
}
// function 156535
Value w18506(const Call& c) { (void)c;   Box* s2_100705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100705->v = Value(Jmod((num(s2_100705->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157309
Value w18581(const Call& c) { (void)c;     Value c2_100929 = c[0]; 
return ({ const Value t254282 = get(c2_100929, NM(1493), SITE(167230)); ({ const Value t254283[] = {get(c2_100929, NM(7), SITE(167231))}; invoke(t254282, NM(1999), SITE(167232), t254283, uint32_t(1)); }); });
}
// on3 157532
Value w18658(const Call& c) { (void)c;     Value t_101021 = c[0]; Value a2_101022 = c[1]; Value b_101023 = c[2]; 
return Value((less(t_101021, a2_101022, 3) && less(t_101021, b_101023, 0)));
}
// reach5 157534
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101024 = c[0]; Value X_101025 = c[1]; Value Y_101026 = c[2]; Value both_101027 = c[3]; 
Value d_101028 = ({ const Value t254471 = get(m3_101024, NM(114), SITE(167436)); truthy(t254471) ? t254471 : Value(1.0); }); Value q2_101029 = listed({Value((num(Y_101026) - G.LIE_4937)), ({ const Value t254472[] = {Value(((num(d_101028) * (num(get(m3_101024, NM(7), SITE(167437))) - num(X_101025))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4933, undefined, t254472, uint32_t(3)); })});
double n3_101030 = num(({ const Value t254473 = global(NM(14), SITE(167438)); ({ Arr* t254474 = array(1); spread(t254474, q2_101029); const Value t254474r = invoke(t254473, NM(1725), SITE(167439), t254474->a, uint32_t(t254474->n)); keep(t254474); t254474r; }); })); double f3_101031 = ((n3_101030 > 0.53) ? (0.53 / n3_101030) : 1.0);
(void)({ const Value t254476 = ({ Obj* t254475 = object(3); copyInto(t254475, get(m3_101024, NM(633), SITE(167440))); t254475->put(NM(90), listed({Value((num(element(q2_101029, 0.0)) * f3_101031)), Value((num(element(q2_101029, 1.0)) * f3_101031))})); copyInto(t254475, (truthy(both_101027) ? made(SHAPE(847), {listed({Value((num(element(q2_101029, 0.0)) * f3_101031)), Value(((num(element(q2_101029, 1.0)) * f3_101031) - 0.16))})}) : Value(0.0))); Value{t254475}; }); set(m3_101024, NM(633), t254476, SITE(167441)); t254476; });
return m3_101024;
}
// function 157577
Value w18668(const Call& c) { (void)c;     Value p2_101050 = c[0]; 
(void)({ const Value t254495 = p2_101050; ({ const Value t254496[] = {TX(16248), TX(16249)}; invoke(t254495, NM(217), SITE(167448), t254496, uint32_t(2)); }); });
{ double n3_101051 = 0.0;
for (; (n3_101051 < 7.0); (n3_101051 = (n3_101051 + 1.0))) {
(void)({ const Value t254498 = p2_101050; ({ const Value t254499[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_101051 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_101051 * 0.034)))})}), TX(16250), Value(0.008)}; invoke(t254498, NM(183), SITE(167449), t254499, uint32_t(3)); }); });
} }
return undefined;
}
// function 158181
Value w18707(const Call& c) { (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value deck4_101179 = c.fn->held_()[1]; const Value G16_101176 = c.fn->held_()[2];  Value p2_101181 = c[0]; 
Value h4_101182 = ({ double t254919 = (num(up6_101177) - num(deck4_101179)); add(Value(t254919), get(G16_101176, NM(528), SITE(167668))); });
(void)({ const Value t254920 = p2_101181; ({ const Value t254921[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16340)}; invoke(t254920, NM(126), SITE(167669), t254921, uint32_t(5)); }); });
(void)({ const Value t254922 = p2_101181; ({ const Value t254923[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101182) * 0.55)), TX(3980)}; invoke(t254922, NM(126), SITE(167670), t254923, uint32_t(5)); }); });
(void)({ const Value t254924 = p2_101181; ({ const Value t254925[] = {Value((-0.02)), Value((num(h4_101182) * 0.5)), Value(0.04), Value(((num(h4_101182) * 0.5) - 0.03)), TX(16341)}; invoke(t254924, NM(126), SITE(167671), t254925, uint32_t(5)); }); });
(void)({ const Value t254926 = p2_101181; ({ const Value t254927[] = {Value((-0.06)), Value((num(h4_101182) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254926, NM(126), SITE(167672), t254927, uint32_t(5)); }); });
return undefined;
}
// function 158302
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101233 = c[0]; 
return ({ const Value t255055[] = {p2_101233, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255055, uint32_t(2)); });
}
// act 158725
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6872;
}
// answer 158726
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5075;
}
// idle 158732
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6870;
}
// cup 159436
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value p_101641 = c[0]; Value n3_101642 = c[1]; 
(void)({ const Value t256111 = p_101641; ({ const Value t256112[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4262)}; invoke(t256111, NM(126), SITE(168618), t256112, uint32_t(5)); }); });
(void)({ const Value t256113 = p_101641; ({ const Value t256114[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3852), Value(0.0)}; invoke(t256113, NM(126), SITE(168619), t256114, uint32_t(6)); }); });
(void)({ const Value t256115 = p_101641; ({ const Value t256116[] = {TX(16466), ({ const Value t256117 = p_101641; ({ const Value t256118[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16467)}), listed({Value(0.4), TX(16468)}), listed({Value(1.0), TX(16469)})}; invoke(t256117, NM(236), SITE(168620), t256118, uint32_t(7)); }); })}; invoke(t256115, NM(217), SITE(168621), t256116, uint32_t(2)); }); });
for (Walk t256119(listed({Value((-1.0)), Value(1.0)})); t256119.next();) { Value d_101643 = t256119.now();
(void)({ const Value t256120 = p_101641; ({ const Value t256121[] = {Value((num(d_101643) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5034, TX(3852), Value(0.009)}; invoke(t256120, NM(175), SITE(168622), t256121, uint32_t(7)); }); });
}
(void)({ const Value t256122 = p_101641; ({ const Value t256123[] = {Value(toStr(add(n3_101642, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16470)}; invoke(t256122, NM(122), SITE(168623), t256123, uint32_t(5)); }); });
return undefined;
}
// piston 159455
Value w18933(const Call& c) { (void)c;     Value p_101646 = c[0]; 
(void)({ const Value t256142 = p_101646; ({ const Value t256143[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256142, NM(126), SITE(168633), t256143, uint32_t(5)); }); });
(void)({ const Value t256144 = p_101646; ({ const Value t256145[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t256146 = p_101646; ({ const Value t256147[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3980)}), listed({Value(0.4), TX(4151)}), listed({Value(1.0), TX(16475)})}; invoke(t256146, NM(236), SITE(168634), t256147, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t256144, NM(126), SITE(168635), t256145, uint32_t(7)); }); });
for (Walk t256148(listed({Value(0.1), Value(0.088), Value(0.076)})); t256148.next();) { Value y_101647 = t256148.now();
(void)({ const Value t256149 = p_101646; ({ const Value t256150[] = {listed({listed({Value(0.02), y_101647}), listed({Value(0.176), y_101647})}), TX(222), Value(0.004)}; invoke(t256149, NM(183), SITE(168636), t256150, uint32_t(3)); }); });
}
(void)({ const Value t256151 = p_101646; ({ const Value t256152[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t256151, NM(112), SITE(168637), t256152, uint32_t(4)); }); });
(void)({ const Value t256153 = p_101646; ({ const Value t256154[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16476), Value(0.008)}; invoke(t256153, NM(183), SITE(168638), t256154, uint32_t(3)); }); });
(void)({ const Value t256155 = p_101646; ({ const Value t256156[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16476), Value(0.006)}; invoke(t256155, NM(183), SITE(168639), t256156, uint32_t(3)); }); });
(void)({ const Value t256157 = p_101646; ({ const Value t256158[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4117)}; invoke(t256157, NM(216), SITE(168640), t256158, uint32_t(5)); }); });
(void)({ const Value t256159 = p_101646; ({ const Value t256160[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4140), Value(1.0), Value(0.008)}; invoke(t256159, NM(126), SITE(168641), t256160, uint32_t(7)); }); });
(void)({ const Value t256161 = p_101646; ({ const Value t256162[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4140), Value(0.007)}; invoke(t256161, NM(175), SITE(168642), t256162, uint32_t(7)); }); });
(void)({ const Value t256163 = p_101646; ({ const Value t256164[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256163, NM(126), SITE(168643), t256164, uint32_t(7)); }); });
(void)({ const Value t256165 = p_101646; ({ const Value t256166[] = {TX(16477), Value(0.26), Value(0.063), Value(0.026), TX(4311)}; invoke(t256165, NM(122), SITE(168644), t256166, uint32_t(5)); }); });
(void)({ const Value t256167 = p_101646; ({ const Value t256168[] = {TX(16478), Value(0.26), Value(0.034), Value(0.026), TX(4311)}; invoke(t256167, NM(122), SITE(168645), t256168, uint32_t(5)); }); });
return undefined;
}
// function 160242
Value w19043(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160660
Value w19098(const Call& c) { (void)c;     Value p2_102074 = c[0]; 
(void)({ const Value t257421 = p2_102074; ({ const Value t257422[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257421, NM(314), SITE(169496), t257422, uint32_t(5)); }); });
(void)({ const Value t257423 = p2_102074; ({ const Value t257424[] = {Value(0.0), Value(0.0), Value(0.15), TX(4100), Value(0.0)}; invoke(t257423, NM(112), SITE(169497), t257424, uint32_t(5)); }); });
return undefined;
}
// brought 160794
Value w19132(const Call& c) { (void)c;     Value d_102177 = c[0]; 
return made(SHAPE(2611), {TX(14980), listed({({ Obj* t257676 = object(6); copyInto(t257676, d_102177); t257676->put(NM(419), TX(2201)); t257676->put(NM(929), TX(3335)); t257676->put(NM(102), Value(3.4)); t257676->put(NM(488), Value(0.0)); t257676->put(NM(890), Value(function(w19133, "play", 1, {d_102177}, 2))); Value{t257676}; }), ({ Obj* t257677 = object(6); copyInto(t257677, d_102177); t257677->put(NM(419), TX(2201)); t257677->put(NM(929), TX(3335)); t257677->put(NM(102), Value(7.6)); t257677->put(NM(488), Value(0.0)); t257677->put(NM(890), Value(function(w19134, "play", 1, {d_102177}, 2))); Value{t257677}; })})});
}
// fell 160795
Value w19135(const Call& c) { Globals& G = *now_; (void)c;     Value d_102180 = c[0]; 
return made(SHAPE(2611), {glue({(equal(get(d_102180, NM(135), SITE(169628)), TX(4380)) ? TX(16646) : ({ const Value t257679 = get(({ Value t257678 = G.DOOMED_93; element(t257678, get(d_102180, NM(135), SITE(169625))); }), NM(140), SITE(169626)); ({ const Value t257680[] = {regex(TX(16647), ""), TX(1526)}; invoke(t257679, NM(1537), SITE(169627), t257680, uint32_t(2)); }); })), TX(16648)}), (equal(get(d_102180, NM(2011), SITE(169632)), TX(2904)) ? listed({({ Obj* t257681 = object(6); copyInto(t257681, d_102180); t257681->put(NM(419), TX(2201)); t257681->put(NM(929), TX(3335)); t257681->put(NM(102), ({ const Value t257682 = get(d_102180, NM(102), SITE(169629)); !t257682.none() ? t257682 : Value(14.0); })); t257681->put(NM(488), Value(0.0)); t257681->put(NM(890), Value(function(w19136, "play", 1, {d_102180}, 2))); Value{t257681}; })}) : (equal(get(d_102180, NM(2011), SITE(169631)), TX(2787)) ? listed({({ Obj* t257683 = object(6); copyInto(t257683, d_102180); t257683->put(NM(419), TX(2201)); t257683->put(NM(929), TX(16649)); t257683->put(NM(102), Value(15.0)); t257683->put(NM(488), Value(0.0)); t257683->put(NM(890), Value(function(w19137, "play", 1, {d_102180}, 2))); Value{t257683}; })}) : listed({({ Obj* t257684 = object(5); copyInto(t257684, d_102180); t257684->put(NM(419), (equal(get(d_102180, NM(2011), SITE(169630)), TX(2733)) ? TX(2886) : TX(2201))); t257684->put(NM(929), TX(3316)); t257684->put(NM(102), Value(15.0)); t257684->put(NM(890), Value(function(w19138, "play", 1, {d_102180}, 2))); Value{t257684}; })})))});
}
// play 160797
Value w19143(const Call& c) { (void)c;   const Value d_102187 = c.fn->held_()[0];  Value c2_102188 = c[0]; 
return f5722(c2_102188, d_102187);
}
// function 160886
Value w19149(const Call& c) { (void)c;   const Value G16_102192 = c.fn->held_()[0]; const Value j_102195 = c.fn->held_()[1];  Value p2_102199 = c[0]; 
return ({ const Value t257713 = p2_102199; ({ const Value t257714[] = {Value((num(get(G16_102192, NM(532), SITE(169655))) - 0.74)), add(Value((0.5 - num(get(get(G16_102192, NM(533), SITE(169656)), NM(126), SITE(169657))))), j_102195), Value(function(w19150, "", 1, {}, 2))}; invoke(t257713, NM(431), SITE(169658), t257714, uint32_t(3)); }); });
}
// function 162406
Value w19254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102485 = c[0]; 
const Value t258203 = c2_102485; needObject(t258203); Value P14_102486 = get(t258203, NM(633), SITE(170004)); double x_102487 = (num(get(get(get(P14_102486, NM(53), SITE(170005)), NM(379), SITE(170006)), NM(7), SITE(170007))) - 0.3); Value w_102488 = ({ const Value t258204[] = {TX(2884), get(P14_102486, NM(447), SITE(170008)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258204, uint32_t(3)); }); Value h4_102489 = ({ const Value t258205[] = {TX(2884), get(P14_102486, NM(447), SITE(170009))}; construct(G.Way2_4929, t258205, uint32_t(2)); });
(void)({ const Value t258218 = ({ const Value t258216 = ({ const Value t258214 = ({ const Value t258212 = ({ const Value t258210 = ({ const Value t258208 = ({ const Value t258206 = w_102488; ({ const Value t258207[] = {Value(x_102487)}; invoke(t258206, NM(918), SITE(170010), t258207, uint32_t(1)); }); }); ({ const Value t258209[] = {Value(1.0)}; invoke(t258208, NM(644), SITE(170011), t258209, uint32_t(1)); }); }); ({ const Value t258211[] = {TX(762), Value(1.4)}; invoke(t258210, NM(922), SITE(170012), t258211, uint32_t(2)); }); }); ({ const Value t258213[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t258212, NM(922), SITE(170013), t258213, uint32_t(3)); }); }); ({ const Value t258215[] = {TX(762), Value(2.0)}; invoke(t258214, NM(922), SITE(170014), t258215, uint32_t(2)); }); }); ({ const Value t258217[] = {get(P14_102486, NM(447), SITE(170015))}; invoke(t258216, NM(918), SITE(170016), t258217, uint32_t(1)); }); }); invoke(t258218, NM(75), SITE(170017), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102488, NM(122), SITE(170018)), listed({listed({Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170019)))) / 1.15) + 3.4)), TX(2884), TX(16685)})}), Value(array()), Value(function(w19255, "at", 1, {w_102488, Value(x_102487), P14_102486}, 2))});
}
// at 162484
Value w19275(const Call& c) { (void)c;   const Value t1_102556 = c.fn->held_()[0]; const Value k_102553 = c.fn->held_()[1]; const Value k2_102557 = c.fn->held_()[2]; const Value h4_102554 = c.fn->held_()[3]; const Value r_102550 = c.fn->held_()[4]; const Value G16_102549 = c.fn->held_()[5]; const Value c2_102547 = c.fn->held_()[6];  Value t_102559 = c[0]; 
Value m3_102560 = (less(t_102559, t1_102556, 0) ? ({ const Value t258403 = k_102553; ({ const Value t258404[] = {t_102559}; invoke(t258403, NM(53), SITE(170169), t258404, uint32_t(1)); }); }) : ({ const Value t258405 = k2_102557; ({ const Value t258406[] = {t_102559}; invoke(t258405, NM(53), SITE(170170), t258406, uint32_t(1)); }); })); Value hold4_102561 = ({ const Value t258407 = m3_102560; !truthy(t258407) ? t258407 : m3_102560; });
if (truthy(({ const Value t258409 = m3_102560; !truthy(t258409) ? t258409 : Value(({ Value t258408 = get(m3_102560, NM(111), SITE(170171)); !equal(t258408, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258410 = 1.0; set(m3_102560, NM(638), Value(t258410), SITE(170172)); t258410; });
(void)({ const Value t258411 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102560, NM(633), t258411, SITE(170173)); t258411; });
}
}
return made(SHAPE(2639), {({ const Value t258412 = h4_102554; ({ const Value t258413[] = {t_102559}; invoke(t258412, NM(53), SITE(170174), t258413, uint32_t(1)); }); }), listed({m3_102560}), (truthy(m3_102560) ? listed({Value(function(w19276, "", 1, {m3_102560, r_102550, G16_102549, c2_102547}, 2))}) : Value(array()))});
}
// hush 162933
Value w19367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102790 = c[0]; 
Value q2_102791 = ({ const Value t259039 = get(self, NM(101), SITE(170702)); ({ const Value t259040[] = {who4_102790}; invoke(t259039, NM(176), SITE(170703), t259040, uint32_t(1)); }); });
if (!truthy(q2_102791)) {
return undefined;
}
(void)({ const Value t259041 = get(self, NM(101), SITE(170704)); ({ const Value t259042[] = {who4_102790}; invoke(t259041, NM(496), SITE(170705), t259042, uint32_t(1)); }); });
{ try {
Value t_102792 = get(get(self, NM(1992), SITE(170706)), NM(3626), SITE(170707));
(void)({ const Value t259044 = get(get(q2_102791, NM(167), SITE(170708)), NM(627), SITE(170709)); ({ const Value t259045[] = {Value(0.0), t_102792, Value(0.02)}; invoke(t259044, NM(3628), SITE(170710), t259045, uint32_t(3)); }); });
(void)({ const Value t259046 = get(q2_102791, NM(77), SITE(170711)); ({ const Value t259047[] = {add(t_102792, Value(0.12))}; invoke(t259046, NM(944), SITE(170712), t259047, uint32_t(1)); }); });
}
 catch (Thrown& t259043) { (void)t259043; 
} }
return undefined;
}
// function 164497
Value w19619(const Call& c) { (void)c;   const Value d_103483 = c.fn->held_()[0];  Value c2_103484 = c[0]; 
return f5896(c2_103484, d_103483);
}
// on11 164521
Value w19626(const Call& c) { (void)c;     Value t_103495 = c[0]; Value a2_103496 = c[1]; Value b_103497 = c[2]; 
return Value((less(t_103495, a2_103496, 3) && less(t_103495, b_103497, 0)));
}
// f3 164685
Value f19639(double a2_103538, double b_103539, double l_103540, double w_103541, Value p2_103535) { 
return ({ const Value t261430 = p2_103535; ({ const Value t261431[] = {Value(a2_103538), Value(b_103539), Value(function(w19640, "", 1, {Value(w_103541), Value(l_103540)}, 2))}; invoke(t261430, NM(431), SITE(172989), t261431, uint32_t(3)); }); });
}
// function 165419
Value w19757(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103975 = c.fn->held_()[0]; const Value p_103974 = c.fn->held_()[1];  Value a2_103985 = c[0]; Value n3_103986 = c[1]; 
Value o_103987 = ({ const Value t262504 = G.lot3_5325; ({ const Value t262505[] = {c2_103975, n3_103986}; invoke(t262504, NM(101), SITE(173647), t262505, uint32_t(2)); }); });
for (Walk t262506(listed({Value((-1.0)), Value(1.0)})); t262506.next();) { Value s2_103988 = t262506.now();
{
(void)({ const Value t262507 = p_103974; ({ const Value t262508[] = {listed({listed({add(a2_103985, Value((num(s2_103988) * 0.44))), Value(4.69)}), listed({add(a2_103985, Value((num(s2_103988) * 0.93))), Value(4.61)}), listed({add(a2_103985, Value((num(s2_103988) * 0.92))), Value(4.57)}), listed({add(a2_103985, Value((num(s2_103988) * 0.46))), Value(4.64)})}), (less(o_103987, Value(0.3), 1) ? TX(16964) : TX(1636)), Value(0.0)}; invoke(t262507, NM(221), SITE(173648), t262508, uint32_t(3)); }); });
if (less(o_103987, Value(0.01), 1)) {
(void)({ const Value t262509 = p_103974; ({ const Value t262510[] = {add(a2_103985, Value((num(s2_103988) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103987)))}; invoke(t262509, NM(314), SITE(173649), t262510, uint32_t(5)); }); });
}
}
}
if (less(o_103987, Value(0.01), 1)) {
{
(void)({ const Value t262511 = p_103974; ({ const Value t262512[] = {a2_103985, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103987))), Value(2.3)}; invoke(t262511, NM(314), SITE(173650), t262512, uint32_t(6)); }); });
(void)({ const Value t262513 = p_103974; ({ const Value t262514[] = {Value((0.35 * num(o_103987))), Value(function(w19758, "", 1, {a2_103985}, 2))}; invoke(t262513, NM(984), SITE(173651), t262514, uint32_t(2)); }); });
}
}
return undefined;
}
// over 165629
Value w19779(const Call& c) { Globals& G = *now_; (void)c;     Value p_104079 = c[0]; Value c2_104080 = c[1]; 
(void)({ const Value t262809 = ({ Arr* t262808 = array(1); spread(t262808, TX(17032)); Value{t262808}; }); ({ const Value t262810[] = {Value(function(w19780, "", 2, {c2_104080, p_104079}, 2))}; invoke(t262809, NM(21), SITE(173848), t262810, uint32_t(1)); }); });
Value G16_104081 = ({ const Value t262811 = G.bank6_5334; ({ const Value t262812[] = {c2_104080}; invoke(t262811, NM(270), SITE(173849), t262812, uint32_t(1)); }); });
if (less(G16_104081, Value(0.01), 1)) {
(void)({ const Value t262813 = p_104079; ({ const Value t262814[] = {Value((0.5 * num(G16_104081))), Value(function(w19782, "", 1, {}, 2))}; invoke(t262813, NM(984), SITE(173850), t262814, uint32_t(2)); }); });
}
for (Walk t262815(listed({Value((-5.25)), Value(4.98)})); t262815.next();) { Value a2_104090 = t262815.now();
{
(void)({ const Value t262816 = p_104079; ({ const Value t262817[] = {listed({listed({Value((num(a2_104090) - 0.2)), Value(3.95)}), listed({Value((num(a2_104090) - 0.14)), Value(4.36)}), listed({add(a2_104090, Value(0.14)), Value(4.36)}), listed({add(a2_104090, Value(0.2)), Value(3.95)})}), TX(17033), Value(0.0)}; invoke(t262816, NM(221), SITE(173851), t262817, uint32_t(3)); }); });
(void)({ const Value t262818 = p_104079; ({ const Value t262819[] = {a2_104090, Value(4.15), Value(1.3), G.WARM24_5293, Value(0.5)}; invoke(t262818, NM(314), SITE(173852), t262819, uint32_t(5)); }); });
}
}
Value w_104082 = (({ Value t262822 = get(c2_104080, NM(122), SITE(173854)); less(t262822, Value(G.COME_5327), 1); }) ? ({ const Value t262820 = G.bank6_5334; ({ const Value t262821[] = {c2_104080}; invoke(t262820, NM(80), SITE(173853), t262821, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262824; t262824 = ({ const Value t262825 = w_104082; if (t262825.none()) goto L262823; get(t262825, NM(1125), SITE(173855)); }); L262823: t262824; }))) {
(void)({ const Value t262826 = p_104079; ({ const Value t262827[] = {get(w_104082, NM(83), SITE(173856)), Value((-0.42)), Value(function(w19783, "", 1, {}, 2))}; invoke(t262826, NM(431), SITE(173857), t262827, uint32_t(3)); }); });
}
return undefined;
}
// bake 166044
Value w19830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104223 = c[0]; 
return ({ const Value t263320 = get(self, NM(4002), SITE(174339)); const Value t263321 = k_104223; Value t263319 = element(t263320, t263321); if (!truthy(t263319)) { t263319 = (equal(k_104223, TX(1078)) ? ({ const Value t263322 = self; invoke(t263322, NM(341), SITE(174340), nullptr, uint32_t(0)); }) : (equal(k_104223, TX(663)) ? ({ const Value t263323 = self; invoke(t263323, NM(959), SITE(174341), nullptr, uint32_t(0)); }) : ({ const Value t263324 = self; ({ const Value t263325[] = {k_104223}; invoke(t263324, NM(929), SITE(174342), t263325, uint32_t(1)); }); }))); put(t263320, t263321, t263319); } t263319; });
}
// hand7 166347
Value f19850(double u_104414, double l_104415, double w_104416, Value c2_104417, double b_104418, Value p2_104406) { Globals& G = *now_; if (missing(b_104418)) b_104418 = 0.0; 
return ({ const Value t263837 = p2_104406; ({ const Value t263838[] = {listed({listed({Value(((-std::sin((u_104414 * num(G.TAU82_5339)))) * b_104418)), Value(((-std::cos((u_104414 * num(G.TAU82_5339)))) * b_104418))}), listed({Value((std::sin((u_104414 * num(G.TAU82_5339))) * l_104415)), Value((std::cos((u_104414 * num(G.TAU82_5339))) * l_104415))})}), c2_104417, Value(w_104416)}; invoke(t263837, NM(183), SITE(174846), t263838, uint32_t(3)); }); });
}
// stacks 167008
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104795 = c[0]; Value q2_104796 = c[1]; 
double many4_104797 = Jmin(3.0, std::floor((num(get(q2_104796, NM(2283), SITE(175484))) / 10.0))); double few_104798 = Jmod(num(get(q2_104796, NM(2283), SITE(175485))), 10.0);
{ double i_104799 = 0.0;
for (; (i_104799 < many4_104797); (i_104799 = (i_104799 + 1.0))) {
{
if (!truthy(i_104799)) {
(void)({ const Value t264756 = p_104795; ({ const Value t264757[] = {Value(0.295), Value(0.0), Value(function(w19956, "", 1, {}, 2))}; invoke(t264756, NM(431), SITE(175486), t264757, uint32_t(3)); }); });
}
(void)({ const Value t264758 = self; ({ const Value t264759[] = {p_104795, Value((0.295 + ((num(({ const Value t264760[] = {Value(4.0), Value(i_104799)}; call(G.hash_226, undefined, t264760, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104799 * 0.07))}; invoke(t264758, NM(941), SITE(175487), t264759, uint32_t(3)); }); });
}
} }
for (Walk t264761(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104798 - 5.0)))}), listed({Value((0.53 - ((few_104798 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104798))})})); t264761.next();) { const Value t264762 = listOf(t264761.now()); Value a2_104801 = element(t264762, 0.0); Value f3_104802 = element(t264762, 1.0); Value n3_104803 = element(t264762, 2.0);
{
if (truthy(n3_104803)) {
(void)({ const Value t264763 = p_104795; ({ const Value t264764[] = {a2_104801, Value(0.0), Value(function(w19957, "", 1, {}, 2))}; invoke(t264763, NM(431), SITE(175488), t264764, uint32_t(3)); }); });
}
{ double i_104805 = 0.0;
for (; less(Value(i_104805), n3_104803, 0); (i_104805 = (i_104805 + 1.0))) {
(void)({ const Value t264766 = self; ({ const Value t264767[] = {p_104795, add(a2_104801, Value(((num(({ const Value t264768[] = {Value(3.0), add(Value(i_104805), f3_104802)}; call(G.hash_226, undefined, t264768, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104805 * 0.021)), add(Value(i_104805), f3_104802)}; invoke(t264766, NM(147), SITE(175489), t264767, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 168852
Value w20242(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105750 = c[0]; 
Value a2_105751 = ({ const Value t267225 = self; invoke(t267225, NM(999), SITE(176704), nullptr, uint32_t(0)); });
if (truthy(a2_105751)) {
(void)({ const Value t267226 = self; ({ const Value t267227[] = {p2_105750, a2_105751}; invoke(t267226, NM(198), SITE(176705), t267227, uint32_t(2)); }); });
}
return undefined;
}
// live 169720
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value p_106135 = c[0]; Value t_106136 = c[1]; Value q3_106137 = c[2]; 
(void)({ const Value t268155 = p_106135; ({ const Value t268156[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20352, "", 1, {q3_106137, t_106136}, 2))}; invoke(t268155, NM(290), SITE(177141), t268156, uint32_t(5)); }); });
(void)({ const Value t268157 = p_106135; ({ const Value t268158[] = {Value(1.85), Value(0.0), Value(function(w20353, "", 1, {q3_106137}, 2)), Value(0.022)}; invoke(t268157, NM(431), SITE(177142), t268158, uint32_t(4)); }); });
(void)({ const Value t268159 = q3_106137; ({ const Value t268160[] = {p_106135, t_106136, TX(14385), Value(4.75), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268159, NM(1977), SITE(177143), t268160, uint32_t(5)); }); });
(void)({ const Value t268161 = q3_106137; ({ const Value t268162[] = {p_106135, t_106136, TX(2886), Value(1.1), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268161, NM(1977), SITE(177144), t268162, uint32_t(5)); }); });
(void)({ const Value t268163[] = {p_106135, t_106136, Value(3.7), Value(1.2)}; call(G.steam3_5431, undefined, t268163, uint32_t(4)); });
return undefined;
}
// back 169840
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p_106182 = c[0]; Value w_106183 = c[1]; Value h4_106184 = c[2]; 
(void)({ const Value t268303 = p_106182; ({ const Value t268304[] = {Value((-0.1)), Value(0.0), add(w_106183, Value(0.2)), add(h4_106184, Value(0.2)), ({ const Value t268305 = p_106182; ({ const Value t268306[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t268305, NM(236), SITE(177202), t268306, uint32_t(6)); }); }), Value(0.0)}; invoke(t268303, NM(126), SITE(177203), t268304, uint32_t(6)); }); });
(void)({ const Value t268307 = p_106182; ({ const Value t268308[] = {Value((-0.1)), Value(0.0), add(w_106183, Value(0.2)), Value(0.82), TX(17724), Value(0.0)}; invoke(t268307, NM(126), SITE(177204), t268308, uint32_t(6)); }); });
(void)({ const Value t268309 = p_106182; ({ const Value t268310[] = {Value((-0.1)), Value(0.8), add(w_106183, Value(0.2)), Value(0.05), TX(17725)}; invoke(t268309, NM(126), SITE(177205), t268310, uint32_t(5)); }); });
(void)({ const Value t268311 = p_106182; ({ const Value t268312[] = {glue({TX(17726), Value((num(w_106183) / 2.0)), TX(17727), add(w_106183, Value(0.1)), TX(17728)}), TX(16700)}; invoke(t268311, NM(217), SITE(177206), t268312, uint32_t(2)); }); });
for (Walk t268313(listed({Value(0.18), Value(1.42), Value(2.66)})); t268313.next();) { Value a2_106185 = t268313.now();
{
(void)({ const Value t268314 = p_106182; ({ const Value t268315[] = {a2_106185, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268316 = p_106182; ({ const Value t268317[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17729)}), listed({Value(0.35), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t268316, NM(236), SITE(177207), t268317, uint32_t(7)); }); }), TX(17725), Value(0.08), Value(0.05)}; invoke(t268314, NM(126), SITE(177208), t268315, uint32_t(8)); }); });
(void)({ const Value t268318 = p_106182; ({ const Value t268319[] = {listed({listed({a2_106185, Value(1.9)}), listed({add(a2_106185, Value(0.22)), Value(1.9)}), listed({add(a2_106185, Value(0.1)), Value(1.12)}), listed({a2_106185, Value(1.12)})}), TX(17732)}; invoke(t268318, NM(221), SITE(177209), t268319, uint32_t(2)); }); });
}
}
(void)({ const Value t268320 = p_106182; ({ const Value t268321[] = {Value((-0.1)), Value((-2.0)), add(w_106183, Value(0.2)), Value(2.02), ({ const Value t268322 = p_106182; ({ const Value t268323[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17733)}), listed({Value(1.0), TX(17734)})}; invoke(t268322, NM(236), SITE(177210), t268323, uint32_t(6)); }); }), Value(0.0)}; invoke(t268320, NM(126), SITE(177211), t268321, uint32_t(6)); }); });
(void)({ const Value t268324 = p_106182; ({ const Value t268325[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16882), G.INK21_5468, Value(0.03)}; invoke(t268324, NM(126), SITE(177212), t268325, uint32_t(7)); }); });
(void)({ const Value t268326 = p_106182; ({ const Value t268327[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17735), G.INK21_5468, Value(0.02)}; invoke(t268326, NM(126), SITE(177213), t268327, uint32_t(7)); }); });
(void)({ const Value t268328 = p_106182; ({ const Value t268329[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6205), Value(0.0)}; invoke(t268328, NM(126), SITE(177214), t268329, uint32_t(6)); }); });
(void)({ const Value t268330 = p_106182; ({ const Value t268331[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5572), Value(0.09)}; invoke(t268330, NM(255), SITE(177215), t268331, uint32_t(3)); }); });
(void)({ const Value t268332 = p_106182; ({ const Value t268333[] = {Value(3.82), Value(0.86), Value(function(w20380, "", 1, {}, 2))}; invoke(t268332, NM(431), SITE(177216), t268333, uint32_t(3)); }); });
(void)({ const Value t268334 = p_106182; ({ const Value t268335[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17591)}; invoke(t268334, NM(126), SITE(177217), t268335, uint32_t(5)); }); });
(void)({ const Value t268336 = p_106182; ({ const Value t268337[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17736), Value(0.0)}; invoke(t268336, NM(126), SITE(177218), t268337, uint32_t(6)); }); });
{ double r_106187 = 0.0;
for (; (r_106187 < 2.0); (r_106187 = (r_106187 + 1.0))) {
{ double i_106188 = 0.0;
for (; (i_106188 < 6.0); (i_106188 = (i_106188 + 1.0))) {
{
(void)({ const Value t268340 = p_106182; ({ const Value t268341[] = {Value((0.4 + (i_106188 * 0.068))), Value((2.13 + (r_106187 * 0.06))), Value((0.018 + (truthy(({ const double t268342 = r_106187; !truthy(t268342) ? Value(t268342) : Value((i_106188 == 3.0)); })) ? 0.006 : 0.0))), TX(16406), Value(0.0)}; invoke(t268340, NM(112), SITE(177219), t268341, uint32_t(5)); }); });
(void)({ const Value t268343 = p_106182; ({ const Value t268344[] = {Value((0.38 + (i_106188 * 0.068))), Value((2.05 + (r_106187 * 0.06))), Value(0.04), Value(0.065), ({ Value t268346 = listed({TX(17278), TX(17737), TX(17738), TX(17598)}); element(t268346, Jmod(({ double t268345 = i_106188; (t268345 + r_106187); }), 4.0)); }), Value(0.0)}; invoke(t268343, NM(126), SITE(177220), t268344, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268347 = p_106182; ({ const Value t268348[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3722), Value(0.006)}; invoke(t268347, NM(183), SITE(177221), t268348, uint32_t(3)); }); });
(void)({ const Value t268349 = p_106182; ({ const Value t268350[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3722), Value(0.005)}; invoke(t268349, NM(112), SITE(177222), t268350, uint32_t(6)); }); });
(void)({ const Value t268351 = p_106182; ({ const Value t268352[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17303)}; invoke(t268351, NM(126), SITE(177223), t268352, uint32_t(5)); }); });
{ double i_106189 = 0.0;
for (; (i_106189 < 26.0); (i_106189 = (i_106189 + 1.0))) {
(void)({ const Value t268354 = p_106182; ({ const Value t268355[] = {Value((1.0 + (i_106189 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268356[] = {Value(i_106189), Value(2.0)}; call(G.hash_226, undefined, t268356, uint32_t(2)); }))))), ({ Value t268358 = listed({TX(4162), TX(17278), TX(16817), TX(17714)}); element(t268358, double(i32((num(({ const Value t268357[] = {Value(i_106189), Value(5.0)}; call(G.hash_226, undefined, t268357, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5468, Value(0.004)}; invoke(t268354, NM(126), SITE(177224), t268355, uint32_t(7)); }); });
} }
for (Walk t268359(listed({Value(0.75), Value(2.6)})); t268359.next();) { Value a2_106190 = t268359.now();
{
(void)({ const Value t268360 = p_106182; ({ const Value t268361[] = {Value((num(a2_106190) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17278), G.INK21_5468, Value(0.03)}; invoke(t268360, NM(126), SITE(177225), t268361, uint32_t(7)); }); });
(void)({ const Value t268362 = p_106182; ({ const Value t268363[] = {add(a2_106190, Value((less(a2_106190, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17278), G.INK21_5468, Value(0.04)}; invoke(t268362, NM(126), SITE(177226), t268363, uint32_t(7)); }); });
}
}
(void)({ const Value t268364[] = {p_106182, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5494, undefined, t268364, uint32_t(5)); });
for (Walk t268365(listed({Value(1.42), Value(1.98)})); t268365.next();) { Value a2_106191 = t268365.now();
(void)({ const Value t268366 = p_106182; ({ const Value t268367[] = {a2_106191, Value(0.72), Value(function(w20381, "", 1, {a2_106191}, 2))}; invoke(t268366, NM(431), SITE(177227), t268367, uint32_t(3)); }); });
}
(void)({ const Value t268368 = p_106182; ({ const Value t268369[] = {Value(1.7), Value(0.72), Value(function(w20382, "", 1, {}, 2))}; invoke(t268368, NM(431), SITE(177228), t268369, uint32_t(3)); }); });
return undefined;
}
// function 170540
Value w20494(const Call& c) { (void)c;     Value p2_106504 = c[0]; 
(void)({ const Value t269221 = p2_106504; ({ const Value t269222[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t269221, NM(930), SITE(177609), t269222, uint32_t(5)); }); });
(void)({ const Value t269223 = p2_106504; ({ const Value t269224[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269223, NM(314), SITE(177610), t269224, uint32_t(5)); }); });
return undefined;
}
// live 170731
Value w20531(const Call& c) { (void)c;     Value p_106626 = c[0]; Value t_106627 = c[1]; Value q3_106628 = c[2]; 
double a2_106629 = (0.1 + (0.32 * Jmod((num(t_106627) * 0.03), 1.6)));
(void)({ const Value t269572 = p_106626; ({ const Value t269573[] = {listed({listed({Value(a2_106629), Value(0.0)}), listed({Value((a2_106629 + 0.05)), Value(0.0)}), listed({Value((a2_106629 + 0.16)), get(q3_106628, NM(200), SITE(177764))}), listed({Value((a2_106629 + 0.11)), get(q3_106628, NM(200), SITE(177765))})}), TX(5908), Value(0.0)}; invoke(t269572, NM(221), SITE(177766), t269573, uint32_t(3)); }); });
return undefined;
}
// function 170904
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106755 = c[0]; 
(void)({ const Value t269852 = p2_106755; ({ const Value t269853[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4072), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269852, NM(126), SITE(177902), t269853, uint32_t(8)); }); });
(void)({ const Value t269854 = p2_106755; ({ const Value t269855[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6199), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269854, NM(126), SITE(177903), t269855, uint32_t(8)); }); });
(void)({ const Value t269856 = p2_106755; ({ const Value t269857[] = {TX(17637), Value(0.0), Value(0.06), Value(0.09), TX(17638)}; invoke(t269856, NM(122), SITE(177904), t269857, uint32_t(5)); }); });
return undefined;
}
// function 170983
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p_106811 = c[0]; Value w_106812 = c[1]; Value h4_106813 = c[2]; Value q3_106814 = c[3]; 
(void)({ const Value t269968[] = {p_106811, w_106812, h4_106813, TX(17994)}; call(G.boards10_5523, undefined, t269968, uint32_t(4)); });
(void)({ const Value t269969 = p_106811; ({ const Value t269970[] = {Value(0.42), Value((num(h4_106813) / 2.0)), Value(function(w20594, "", 1, {q3_106814}, 2)), Value((-0.05))}; invoke(t269969, NM(431), SITE(177958), t269970, uint32_t(4)); }); });
return undefined;
}
// function 171065
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106853 = c[0]; Value w_106854 = c[1]; Value h4_106855 = c[2]; 
(void)({ const Value t270098[] = {p_106853, w_106854, h4_106855, TX(17758), TX(18012)}; call(G.night10_5432, undefined, t270098, uint32_t(5)); });
for (Walk t270099(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t270099.next();) { const Value t270100 = listOf(t270099.now()); Value a2_106856 = element(t270100, 0.0); Value b_106857 = element(t270100, 1.0); Value r_106858 = element(t270100, 2.0);
(void)({ const Value t270101 = p_106853; ({ const Value t270102[] = {a2_106856, Value((num(h4_106855) * num(b_106857))), r_106858, TX(18013), Value(0.0)}; invoke(t270101, NM(112), SITE(178021), t270102, uint32_t(5)); }); });
}
return undefined;
}
// hang 171537
Value w20686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107106 = c[0]; 
Value d_107107 = ({ const Value t270773 = get(self, NM(324), SITE(178519)); ({ const Value t270774[] = {TX(18076)}; invoke(t270773, NM(2369), SITE(178520), t270774, uint32_t(1)); }); });
if (!truthy(d_107107)) {
return undefined;
}
(void)({ const Value t270775 = d_107107; ({ const Value t270776[] = {get(get(self, NM(3829), SITE(178521)), NM(82), SITE(178522))}; invoke(t270775, NM(2462), SITE(178523), t270776, uint32_t(1)); }); });
(void)({ Value t270778 = get(get(get(self, NM(3829), SITE(178525)), NM(82), SITE(178526)), NM(2362), SITE(178527)); ({ const Value t270777 = get(t_107106, NM(49), SITE(178524)); set(t270778, NM(2112), t270777, SITE(178528)); t270777; }); });
(void)({ const double t270779 = (-1.0); set(get(get(self, NM(3829), SITE(178529)), NM(82), SITE(178530)), NM(4025), Value(t270779), SITE(178531)); t270779; });
(void)({ const Value t270780 = self; ({ const Value t270781[] = {get(self, NM(3829), SITE(178532)), ({ const Value t270782 = get(self, NM(3527), SITE(178533)); ({ const Value t270783[] = {get(t_107106, NM(49), SITE(178534))}; invoke(t270782, NM(1989), SITE(178535), t270783, uint32_t(1)); }); })}; invoke(t270780, NM(448), SITE(178536), t270781, uint32_t(2)); }); });
return undefined;
}
// me 171771
Value w20729(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107165 = ({ const Value t271096 = get(f5177(get(self, NM(77), SITE(178861))), NM(930), SITE(178862)); truthy(t271096) ? t271096 : element(get(get(self, NM(77), SITE(178863)), NM(1391), SITE(178864)), 0.0); });
return (truthy(c2_107165) ? made(SHAPE(1043), {get(c2_107165, NM(110), SITE(178865)), ({ const Value t271097[] = {c2_107165}; call(G.coatOf_4694, undefined, t271097, uint32_t(1)); })}) : null);
}
// function 172336
Value w20870(const Call& c) { (void)c;     Value l_107474 = c[0]; 
return Value(equal(get(l_107474, NM(1019), SITE(180179)), TX(3025)));
}
// function 172374
Value w20901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107530 = c[0]; 
return ({ const Value t272472 = self; ({ const Value t272473[] = {c2_107530}; invoke(t272472, NM(1380), SITE(180343), t272473, uint32_t(1)); }); });
}
// read5 172491
Value w20927(const Call& c) { (void)c;     Value f3_107581 = c[0]; 
return ({ const Value t272698 = ({ const Value t272696[] = {({ const Value t272697[] = {glue({TX(18396), f3_107581, TX(14131)}), TX(13392)}; construct(global(NM(3258), SITE(180544)), t272697, uint32_t(2)); })}; call(global(NM(1208), SITE(180543)), undefined, t272696, uint32_t(1)); }); ({ const Value t272699[] = {Value(function(w20928, "", 1, {}, 2))}; invoke(t272698, NM(1219), SITE(180545), t272699, uint32_t(1)); }); });
}
// function 174242
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value k_107844 = c[0]; 
return listed({k_107844, ({ const Value t274035 = ({ Value t274033; t274033 = ({ const Value t274034 = element(G.SAY2_3312, k_107844); if (t274034.none()) goto L274032; element(t274034, 0.0); }); L274032: t274033; }); truthy(t274035) ? t274035 : get(element(G.SITES_3322, k_107844), NM(64), SITE(181877)); })});
}
// function 174366
Value w21213(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107920 = c.fn->held_()[0];  Value k_107921 = c[0]; 
return Value(({ Value t274356 = element(get(G.S36_5584, NM(2327), SITE(182143)), k_107921); equal(t274356, element(l_107920, k_107921)); }));
}
// function 174424
Value w21234(const Call& c) { (void)c;   const Value code_107941 = c.fn->held_()[0];  Value c2_107945 = c[0]; 
return Value(!equal(c2_107945, code_107941));
}
// function 174984
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
// function 175007
Value w21349(const Call& c) { (void)c;      
return f6075();
}
// function 175782
Value w21383(const Call& c) { (void)c;     Value b_108071 = c[0]; 
(void)({ const bool t275095 = false; set(b_108071, NM(2389), Value(t275095), SITE(182857)); t275095; });
return undefined;
}
// onmessage 175928
static Sleeper g21399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_108086 = c[0]; 
Value d_108087 = get(e_108086, NM(629), SITE(182929)); double id_108088 = (G.job2_5899 = (G.job2_5899 + 1.0)); Value rpm_108089 = ({ const Value t275172[] = {get(d_108087, NM(1864), SITE(182930)), get(d_108087, NM(1845), SITE(182931)), get(get(d_108087, NM(2117), SITE(182932)), NM(1846), SITE(182933))}; call(G.dynoGrid_23, undefined, t275172, uint32_t(3)); });
(void)({ const Value t275173[] = {get(d_108087, NM(110), SITE(182935)), get(get(d_108087, NM(2117), SITE(182936)), NM(1914), SITE(182937)), get(get(d_108087, NM(2117), SITE(182938)), NM(1846), SITE(182939))}; call(global(NM(4084), SITE(182934)), undefined, t275173, uint32_t(3)); });
Value out10_108090 = made(SHAPE(2916), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_108091 = 0.0;
for (; ({ double t275175 = k_108091; less(Value(t275175), lengthOf(rpm_108089, SITE(182940)), 0); }); (k_108091 = (k_108091 + 1.0))) {
{
Value p_108092 = ({ const Value t275176[] = {element(rpm_108089, k_108091), Value((truthy(k_108091) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4085), SITE(182941)), undefined, t275176, uint32_t(3)); });
(void)({ const Value t275177 = get(out10_108090, NM(0), SITE(182942)); ({ const Value t275178[] = {Value(Jround(num(element(rpm_108089, k_108091))))}; invoke(t275177, NM(2), SITE(182943), t275178, uint32_t(1)); }); });
(void)({ const Value t275179 = get(out10_108090, NM(1), SITE(182944)); ({ const Value t275180[] = {element(p_108092, 0.0)}; invoke(t275179, NM(2), SITE(182945), t275180, uint32_t(1)); }); });
(void)({ const Value t275181 = get(out10_108090, NM(1914), SITE(182946)); ({ const Value t275182[] = {element(p_108092, 1.0)}; invoke(t275181, NM(2), SITE(182947), t275182, uint32_t(1)); }); });
(void)({ const Value t275183 = get(out10_108090, NM(2310), SITE(182948)); ({ const Value t275184[] = {element(p_108092, 2.0)}; invoke(t275183, NM(2), SITE(182949), t275184, uint32_t(1)); }); });
(void)({ const Value t275185[] = {made(SHAPE(2917), {get(d_108087, NM(193), SITE(182951)), get(d_108087, NM(110), SITE(182952)), out10_108090, Value(({ double t275186 = k_108091; (t275186 == (num(lengthOf(rpm_108089, SITE(182953))) - 1.0)); }))})}; call(global(NM(2586), SITE(182950)), undefined, t275185, uint32_t(1)); });
(void)(co_await Wait{({ const Value t275187[] = {Value(function(w21400, "", 1, {}, 2))}; construct(global(NM(2950), SITE(182954)), t275187, uint32_t(1)); })});
if (!(id_108088 == G.job2_5899)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f59, "flow.js:11 lone"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)w685, "fauna.js:199 function"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)f2201, "roadview.js:725 paved3"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)f2407, "nevadaview.js:92 buttes"},
{(const void*)f2475, "nevadaland.js:63 r"},
{(const void*)w2566, "nevadacity.js:132 function"},
{(const void*)f2629, "africaview.js:87 counter2"},
{(const void*)w2632, "africaview.js:91 function"},
{(const void*)w2646, "africaview.js:110 function"},
{(const void*)f2657, "africaview.js:134 G16"},
{(const void*)w2694, "africamarket.js:68 function"},
{(const void*)f2763, "asiaview.js:167 bad"},
{(const void*)f2805, "asiaplaces.js:77 over11"}, {(const void*)w2805, "asiaplaces.js:77 over11"},
{(const void*)w2865, "africaplaces.js:97 function"},
{(const void*)f2902, "floridaview.js:92 done2"},
{(const void*)w2967, "floridaplaces.js:96 function"},
{(const void*)f3020, "moonlock.js:80 lockSounds"}, {(const void*)w3020, "moonlock.js:80 lockSounds"},
{(const void*)w3031, "moontown.js:140 who"},
{(const void*)f3060, "mooncity.js:48 sunLamps"},
{(const void*)f3169, "mooncity.js:179 bridge"},
{(const void*)f3367, "dreamview.js:173 house5"},
{(const void*)f3438, "japantokyo.js:71 redtower"},
{(const void*)f3444, "japantokyo.js:82 yc"},
{(const void*)f3455, "japantokyo.js:118 pencil_"}, {(const void*)w3455, "japantokyo.js:118 pencil_"},
{(const void*)w3457, "japantokyo.js:119 function"},
{(const void*)f3623, "japanplaces.js:91 steephouse"},
{(const void*)w3624, "japanplaces.js:91 function"},
{(const void*)f3675, "coarse.js:52 h4"},
{(const void*)w3744, "borewall.js:16 function"},
{(const void*)w3759, "borewall.js:47 function"},
{(const void*)w3901, "stop.js:21 function"},
{(const void*)w3921, "form3.js:17 function"},
{(const void*)w3955, "form3.js:89 function"},
{(const void*)w4100, "houses.js:43 body"},
{(const void*)f4146, "storypeople.js:36 Y"},
{(const void*)w4159, "meet.js:10 sky"},
{(const void*)f4174, "meet.js:41 o"},
{(const void*)f4262, "tokyo.js:35 quad2"},
{(const void*)w4319, "skin.js:13 rear"},
{(const void*)f4432, "solid.js:64 prof"},
{(const void*)f4795, "stage.js:13 bubble2"},
{(const void*)w4834, "builder.js:104 function"},
{(const void*)w4845, "builder.js:118 function"},
{(const void*)w4847, "builder.js:119 function"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)f4916, "builder.js:98 ev"},
{(const void*)f5125, "career.js:768 settleIn"},
{(const void*)f5128, "career.js:794 myPart"},
{(const void*)w5193, "career.js:924 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)w5300, "shopcar.js:50 function"},
{(const void*)f5362, "shopollie.js:49 still8"}, {(const void*)w5362, "shopollie.js:49 still8"},
{(const void*)w5402, "shopollie.js:91 function"},
{(const void*)w5478, "shopdrive.js:51 function"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)w5769, "shopacts.js:23 function"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)w5796, "shopacts.js:56 function"},
{(const void*)w5831, "shopacts.js:111 at"},
{(const void*)w5832, "shopacts.js:113 fx"},
{(const void*)w5847, "shopacts.js:152 function"},
{(const void*)w5875, "shopvoice.js:30 function"},
{(const void*)f5904, "shopdeal.js:87 dx"},
{(const void*)f6052, "main.js:218 spray"},
{(const void*)w6193, "draw.js:177 pastel"},
{(const void*)w6256, "dials2.js:3 classics"},
{(const void*)w6297, "dials2.js:89 live"},
{(const void*)w6343, "dials2.js:220 function"},
{(const void*)w6522, "dials.js:141 rect"},
{(const void*)w6535, "dials.js:151 oilT"},
{(const void*)w6595, "dials.js:305 live"},
{(const void*)w6631, "dials.js:381 X"},
{(const void*)w6649, "dials.js:404 back"},
{(const void*)w6662, "dials.js:413 cell"},
{(const void*)w6830, "clocks.js:220 chief"},
{(const void*)w6833, "clocks.js:220 function"},
{(const void*)w6837, "clocks.js:226 function"},
{(const void*)w6891, "report.js:9 constructor"},
{(const void*)w6894, "report.js:13 way"},
{(const void*)w6915, "report.js:32 stop"},
{(const void*)w6930, "report.js:47 function"},
{(const void*)f6955, "ready.js:36 r"},
{(const void*)w7044, "trains.js:6 n"},
{(const void*)w7057, "sightnames.js:48 function"},
{(const void*)w7079, "mould.js:13 still2"},
{(const void*)w7132, "water.js:64 function"},
{(const void*)w7133, "water.js:64 function"},
{(const void*)w7170, "germanyview.js:81 river"},
{(const void*)w7211, "germanchurches.js:17 draw"},
{(const void*)f7232, "germanydom.js:6 mat5"}, {(const void*)w7232, "germanydom.js:6 mat5"},
{(const void*)f7271, "germanydom.js:66 p"},
{(const void*)w7333, "alpsview.js:76 sawmill"},
{(const void*)w7382, "alpsview.js:150 maypole"},
{(const void*)w7408, "germanysights.js:11 afloat"},
{(const void*)w7478, "germanysights.js:160 function"},
{(const void*)w7648, "germanylittles.js:96 function"},
{(const void*)w7739, "roadhorn.js:7 useHorns"},
{(const void*)w7741, "roadhorn.js:10 rush"},
{(const void*)w7798, "roadfast.js:55 function"},
{(const void*)f7937, "roadhand.js:52 ok2"},
{(const void*)w8030, "traffic.js:209 clear"},
{(const void*)w8061, "figure.js:30 yawn"},
{(const void*)w8126, "figure.js:96 hug"},
{(const void*)w8143, "figure.js:113 itch"},
{(const void*)w8157, "figure.js:128 over"},
{(const void*)w8163, "figure.js:134 offer"},
{(const void*)w8199, "wildkin.js:11 furry"},
{(const void*)w8224, "roadbeasts.js:40 veil"},
{(const void*)w8308, "moonsuit.js:20 face"},
{(const void*)g8343, "stationroom.js:62 guest"}, {(const void*)w8343, "stationroom.js:62 guest"},
{(const void*)w8621, "stationlife.js:89 pet"},
{(const void*)w8649, "stationlife.js:111 step"},
{(const void*)w8774, "stationlife.js:260 table"},
{(const void*)w8777, "stationlife.js:261 stool"},
{(const void*)w8797, "stationlife.js:262 sign"},
{(const void*)w8802, "stationlife.js:263 pram"},
{(const void*)w8813, "stationlife.js:266 blink"},
{(const void*)w8850, "africabeasts.js:81 foot2"},
{(const void*)w8875, "roadherd.js:58 word"},
{(const void*)w9074, "shopthings.js:1 mug"},
{(const void*)f9141, "roadage.js:90 near13"}, {(const void*)w9141, "roadage.js:90 near13"},
{(const void*)w9219, "cloudpaint.js:117 function"},
{(const void*)w9268, "clouds.js:92 function"},
{(const void*)w9307, "weather.js:80 function"},
{(const void*)w9363, "wild.js:66 bin"},
{(const void*)w9419, "wild.js:150 foot8"},
{(const void*)w9573, "shopthings.js:128 function"},
{(const void*)w9639, "shopwrecks.js:108 still"},
{(const void*)w9652, "outside.js:13 ready4"},
{(const void*)w9730, "stills.js:12 kept4"},
{(const void*)w9794, "roadview.js:133 function"},
{(const void*)w9860, "alpssights.js:91 function"},
{(const void*)w9996, "alpsregions.js:40 species"},
{(const void*)w10014, "alpslittles.js:15 netboats"},
{(const void*)w10041, "alpslittles.js:58 function"},
{(const void*)w10093, "nevadaview.js:8 near5"},
{(const void*)w10238, "nevadaview.js:311 function"},
{(const void*)w10299, "nevadaland.js:106 LIT3"},
{(const void*)w10522, "nevadasights.js:165 hotspring"},
{(const void*)w10563, "nevadalittles.js:53 yoga"},
{(const void*)w10639, "nevadalittles.js:144 minerstatue"},
{(const void*)w10695, "nevadacity.js:47 irontower"},
{(const void*)w10732, "nevadacity.js:114 function"},
{(const void*)w10746, "nevada.js:7 function"},
{(const void*)w10825, "africahouses.js:10 spot"},
{(const void*)w10829, "africahouses.js:39 add2"},
{(const void*)w10844, "africalittles.js:23 shade4"},
{(const void*)w10973, "africaview.js:33 function"},
{(const void*)f11005, "africaview.js:63 top2"},
{(const void*)w11161, "asiaview.js:33 turned"},
{(const void*)w11305, "asiaview.js:421 shade"},
{(const void*)w11508, "africaplaces.js:184 function"},
{(const void*)w11529, "africaplaces.js:215 goattree"},
{(const void*)w11718, "asia.js:71 species"},
{(const void*)w11814, "floridaview.js:185 chickees"},
{(const void*)w11976, "floridaplaces.js:161 dominopark"},
{(const void*)w11980, "floridaplaces.js:163 cigarworks"},
{(const void*)w12116, "floridacity.js:9 free"},
{(const void*)w12166, "florida.js:50 species"},
{(const void*)w12313, "moontown.js:16 function"},
{(const void*)w12347, "moontown.js:63 easel"},
{(const void*)w12379, "moontown.js:103 football"},
{(const void*)w12585, "moonrest.js:7 glowAt"},
{(const void*)w12692, "japankit.js:15 himawari"},
{(const void*)w12724, "japankit.js:66 function"},
{(const void*)w12806, "japantokyo.js:154 function"},
{(const void*)w12813, "japantokyo.js:157 suburb"},
{(const void*)w12840, "japansights.js:9 function"},
{(const void*)w12985, "japanlittles.js:67 ricework"},
{(const void*)w13023, "japanlittles.js:104 buskers"},
{(const void*)w13075, "japancars.js:5 add8"},
{(const void*)w13098, "japan.js:4 night8"},
{(const void*)w13159, "track.js:40 unbow"},
{(const void*)w13285, "sites.js:7 dim6"},
{(const void*)w13317, "sites.js:54 stall"},
{(const void*)w13368, "sites.js:127 blocks"},
{(const void*)w13433, "sites.js:229 function"},
{(const void*)w13493, "close.js:17 stone"},
{(const void*)w13497, "close.js:19 plant"},
{(const void*)w13590, "moon.js:89 function"},
{(const void*)f13612, "moon.js:111 at14"}, {(const void*)w13612, "moon.js:111 at14"},
{(const void*)w13618, "moon.js:112 function"},
{(const void*)w13694, "moon.js:157 function"},
{(const void*)w13721, "moon.js:162 o"},
{(const void*)w13806, "form3.js:46 curled"},
{(const void*)w13826, "form3.js:101 function"},
{(const void*)w13870, "lineup.js:30 hold"},
{(const void*)w13899, "cast.js:17 function"},
{(const void*)w13968, "scene.js:59 function"},
{(const void*)w14026, "scene.js:117 function"},
{(const void*)w14036, "scene.js:122 function"},
{(const void*)f14053, "scene.js:135 made4"},
{(const void*)w14292, "pen.js:46 pipe"},
{(const void*)w14325, "traffic.js:15 function"},
{(const void*)w14419, "traffic.js:237 nose"},
{(const void*)w14443, "traffic.js:273 face"},
{(const void*)w14547, "traffic.js:463 first"},
{(const void*)w14567, "traffic.js:483 vanback"},
{(const void*)w14681, "traffic.js:663 function"},
{(const void*)w14703, "eight.js:12 s"},
{(const void*)w14759, "eight.js:560 bonnet"},
{(const void*)w14792, "young.js:14 box6"},
{(const void*)w14959, "icons.js:3 seg"},
{(const void*)w15143, "cars2.js:428 bonnet"},
{(const void*)w15261, "out.js:6 cross4"},
{(const void*)w15487, "others.js:14 sure"},
{(const void*)w15509, "others.js:52 function"},
{(const void*)w15553, "hall.js:10 function"},
{(const void*)w15568, "view.js:16 function"},
{(const void*)w15617, "view.js:85 bodies"},
{(const void*)w15641, "view.js:141 function"},
{(const void*)f15659, "room.js:13 tan"},
{(const void*)w15708, "young.js:9 door"},
{(const void*)w15774, "cars3.js:38 door"},
{(const void*)f15799, "cab.js:14 cut3"},
{(const void*)w15812, "cab.js:28 constructor"},
{(const void*)w16086, "crash.js:52 slide"},
{(const void*)w16094, "crash.js:86 marks"},
{(const void*)w16113, "crash.js:126 function"},
{(const void*)w16174, "strip.js:38 overlook"},
{(const void*)w16206, "order.js:4 function"},
{(const void*)w16412, "crowd.js:293 beds"},
{(const void*)w16455, "surroundlife.js:43 function"},
{(const void*)w16632, "surroundlife.js:210 function"},
{(const void*)w16756, "surround.js:150 function"},
{(const void*)w16835, "surround.js:241 function"},
{(const void*)w16846, "surround.js:253 ring6"},
{(const void*)w16880, "station.js:37 cue"},
{(const void*)w16938, "station.js:153 function"},
{(const void*)w16978, "station.js:226 out10"},
{(const void*)w17010, "announcer.js:23 function"},
{(const void*)w17013, "announcer.js:25 options"},
{(const void*)w17192, "venue.js:7 function"},
{(const void*)w17335, "roaddock.js:54 past"},
{(const void*)w17393, "tour.js:65 load"},
{(const void*)w17550, "builder.js:10 function"},
{(const void*)w17636, "story.js:175 then"},
{(const void*)w17657, "story.js:221 then"},
{(const void*)w17695, "story.js:277 ask"},
{(const void*)w17768, "story.js:402 then"},
{(const void*)w17820, "story.js:502 out7"},
{(const void*)w17859, "career.js:79 the"},
{(const void*)w17912, "career.js:234 over19"},
{(const void*)w18095, "career.js:503 ok"},
{(const void*)w18166, "career.js:597 sit"},
{(const void*)w18169, "career.js:599 function"},
{(const void*)w18191, "career.js:632 next"},
{(const void*)w18201, "career.js:638 fits"},
{(const void*)w18422, "career.js:1064 lose"},
{(const void*)w18455, "careerrun.js:52 pass"},
{(const void*)w18487, "careerrun.js:114 function"},
{(const void*)w18506, "shoprudy.js:6 function"},
{(const void*)w18581, "shopmarta.js:34 function"},
{(const void*)w18658, "shopunder.js:4 on3"},
{(const void*)w18659, "shopunder.js:7 reach5"},
{(const void*)w18668, "shopunder.js:23 function"},
{(const void*)w18707, "shopollie.js:85 function"},
{(const void*)w18732, "shopollie.js:107 function"},
{(const void*)w18834, "shophome.js:1 act"},
{(const void*)w18835, "shophome.js:1 answer"},
{(const void*)w18841, "shophome.js:1 idle"},
{(const void*)w18930, "shophome.js:32 cup"},
{(const void*)w18933, "shophome.js:34 piston"},
{(const void*)w19043, "shophome.js:146 function"},
{(const void*)w19098, "shopshed.js:82 function"},
{(const void*)w19132, "shopshed.js:113 brought"},
{(const void*)w19135, "shopshed.js:114 fell"},
{(const void*)w19143, "shopshed.js:116 play"},
{(const void*)w19149, "shopshed.js:156 function"},
{(const void*)w19254, "shoplife.js:29 function"},
{(const void*)w19275, "shoplife.js:36 at"},
{(const void*)w19367, "shopvoice.js:70 hush"},
{(const void*)w19619, "shopdeal.js:105 function"},
{(const void*)w19626, "shopbig.js:4 on11"},
{(const void*)f19639, "shopbig.js:57 f3"},
{(const void*)w19757, "firstplaces.js:121 function"},
{(const void*)w19779, "firstplaces.js:161 over"},
{(const void*)w19830, "firstevening.js:95 bake"},
{(const void*)f19850, "firstevening.js:145 hand7"},
{(const void*)w19955, "tin.js:104 stacks"},
{(const void*)w20242, "weekcard.js:214 function"},
{(const void*)w20351, "storyart.js:99 live"},
{(const void*)w20379, "storyart.js:113 back"},
{(const void*)w20494, "storyart.js:175 function"},
{(const void*)w20531, "storyart.js:189 live"},
{(const void*)w20574, "storyart.js:204 function"},
{(const void*)w20593, "storyart.js:211 function"},
{(const void*)w20604, "storyart.js:214 function"},
{(const void*)w20686, "storyview.js:39 hang"},
{(const void*)w20729, "careerview.js:71 me"},
{(const void*)w20870, "careerview.js:243 function"},
{(const void*)w20901, "careerview.js:259 function"},
{(const void*)w20927, "main.js:20 read5"},
{(const void*)w21156, "main.js:367 function"},
{(const void*)w21213, "main.js:412 function"},
{(const void*)w21234, "main.js:425 function"},
{(const void*)w21335, "main.js:501 function"},
{(const void*)w21349, "main.js:503 function"},
{(const void*)w21383, "main.js:658 function"},
{(const void*)g21399, "dyno.worker.js:4 onmessage"}, {(const void*)w21399, "dyno.worker.js:4 onmessage"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
