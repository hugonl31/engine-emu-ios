#include "game.hpp"
// speak 262
Value f2(Value spot7_8572, Value el2_8573) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8572; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8572; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8574 = (truthy(spot7_8572) ? glue({get(spot7_8572, NM(7), SITE(11)), TX(1), get(spot7_8572, NM(4), SITE(12)), TX(1), get(spot7_8572, NM(8), SITE(13)), TX(1), get(spot7_8572, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8574, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8574);
Value B14_8575 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8576 = ({ const Value t25 = spot7_8572; !truthy(t25) ? t25 : ({ const Value t24 = el2_8573; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8577 = (truthy(spot7_8572) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8576, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8572, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8572, NM(4), SITE(23)))); })), get(spot7_8572, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8576, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8572, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8572, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8572, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8577, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8577);
(void)({ const Value t35 = get(B14_8575, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8572))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8572)) {
(void)({ const Value t39 = ({ const Value t37 = k_8577; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8575}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 9149
Value w22(const Call& c) { (void)c;   const Value cx_8720 = c.fn->held_()[0]; const Value cy_8721 = c.fn->held_()[1]; Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8701 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8723 = element(t382, 0.0); Value y_8724 = element(t382, 1.0); 
{ double q2_8725 = 1.0;
for (; (q2_8725 > 0.3); (void)(q2_8725 = (q2_8725 - 0.22))) {
{
Value u_8726 = add(cx_8720, Value(({ double t384 = (num(x_8723) - num(cx_8720)); (t384 * q2_8725); }))); Value v_8727 = add(cy_8721, Value(({ double t385 = (num(y_8724) - num(cy_8721)); (t385 * q2_8725); })));
if (truthy(f18(u_8726, v_8727, y02_8705, leafy_8701))) {
return listed({u_8726, v_8727});
}
}
} }
return listed({cx_8720, cy_8721});
}
// function 20237
Value w229(const Call& c) { (void)c;     Value a2_10310 = c[0]; Value b_10311 = c[1]; 
return add(a2_10310, b_10311);
}
// f3 23551
Value f253(Value s2_10511, Value r4_10512, Value w_10513) { 
double c2_10514 = std::cos(num(get(s2_10511, NM(174), SITE(1812)))); double d_10515 = std::sin(num(get(s2_10511, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10512) * c2_10514); (t3517 - (num(w_10513) * d_10515)); })), Value(({ double t3518 = (num(r4_10512) * d_10515); (t3518 + (num(w_10513) * c2_10514)); }))});
}
// ray 23652
Value f273(Value P15_10629, double t_10630, double r0_10631, Value w0_10632, Value r12_10633, Value w1_10634) { 
double c2_10635 = std::cos(t_10630); double s2_10636 = std::sin(t_10630);
(void)({ const Value t3783 = P15_10629; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10631), w0_10632, c2_10635, s2_10636)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10629; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10633, w1_10634, c2_10635, s2_10636)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// Y 38079
double f421(Value b_11548, double y_11536, double m3_11533) { 
return (y_11536 - (num(b_11548) * m3_11533));
}
Value w421(const Call& c) { (void)c; const double y_11536 = num(c.fn->held_()[0]); const double m3_11533 = num(c.fn->held_()[1]); return Value(f421(c[0], y_11536, m3_11533)); }
// function 38771
Value w462(const Call& c) { (void)c;     Value v_11874 = c[0]; 
return Value(double(i32(num(v_11874)) | i32(0.0)));
}
// driftOf 39072
Value f468(Value K2_11907) { Globals& G = *now_; 
if (!truthy(get(K2_11907, NM(515), SITE(4134)))) {
return Value(0.0);
}
Value d_11908 = ({ const Value t6819 = G.DRIFT_1093; ({ const Value t6820[] = {get(K2_11907, NM(515), SITE(4135))}; invoke(t6819, NM(75), SITE(4136), t6820, uint32_t(1)); }); });
if (!truthy(d_11908)) {
(void)({ const Value t6821 = G.DRIFT_1093; ({ const Value t6822[] = {get(K2_11907, NM(515), SITE(4137)), (d_11908 = made(SHAPE(63), {get(K2_11907, NM(507), SITE(4138)), Value(0.0)}))}; invoke(t6821, NM(76), SITE(4139), t6822, uint32_t(2)); }); });
}
if (({ Value t6823 = get(K2_11907, NM(507), SITE(4140)); !equal(t6823, get(d_11908, NM(174), SITE(4141))); })) {
{
(void)({ const Value t6824 = d_11908; const Value t6826 = get(t6824, NM(7), SITE(4142)); const double t6827 = (num(t6826) - ({ double t6831 = (num(({ const Value t6828 = get(get(K2_11907, NM(504), SITE(4143)), NM(505), SITE(4144)); truthy(t6828) ? t6828 : Value(0.0); })) * 0.22); (t6831 * num(({ const Value t6829[] = {Value(({ Value t6830 = get(K2_11907, NM(507), SITE(4145)); (num(t6830) - num(get(d_11908, NM(174), SITE(4146)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t6829, uint32_t(3)); }))); })); set(t6824, NM(7), Value(t6827), SITE(4147)); t6827; });
(void)({ Value t6833 = d_11908; ({ const Value t6832 = get(K2_11907, NM(507), SITE(4148)); set(t6833, NM(174), t6832, SITE(4149)); t6832; }); });
}
}
return get(d_11908, NM(7), SITE(4150));
}
// function 48003
Value w681(const Call& c) { (void)c;     Value a2_13516 = c[0]; Value b_13517 = c[1]; 
return Value(({ Value t10200 = get(a2_13516, NM(7), SITE(6230)); (num(t10200) - num(get(b_13517, NM(7), SITE(6231)))); }));
}
// owns 47653
Value f733(Value c2_13666, Value what_13667, Box* owners_13179, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
return ({ const Value t10418 = ({ const Value t10414 = G.MANY2_985; ({ const Value t10415[] = {what_13667}; invoke(t10414, NM(84), SITE(6406), t10415, uint32_t(1)); }); }); truthy(t10418) ? t10418 : Value(({ Value t10417 = ({ Value t10416 = get(c2_13666, NM(580), SITE(6407)); f731(t10416, f723(what_13667), owners_13179, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); }); equal(t10417, get(c2_13666, NM(532), SITE(6408))); })); });
}
// stonesIn 48484
Value f794(Value w_13958, Value a2_13959, Value b_13960) { 
Value l_13961 = Value(array());
if (!equal(get(get(w_13958, NM(104), SITE(6673)), NM(80), SITE(6674)), TX(527))) {
return l_13961;
}
{ double k_13962 = std::ceil((num(a2_13959) / 1000.0));
for (; less(Value((k_13962 * 1000.0)), b_13960, 0); (k_13962 = (k_13962 + 1.0))) {
{
double s2_13963 = (k_13962 * 1000.0);
if (truthy(({ const Value t10735 = get(({ Value t10730 = get(get(w_13958, NM(104), SITE(6675)), NM(649), SITE(6676)); element(t10730, get(({ const Value t10728 = w_13958; ({ const Value t10729[] = {Value(s2_13963)}; invoke(t10728, NM(455), SITE(6677), t10729, uint32_t(1)); }); }), NM(199), SITE(6678))); }), NM(462), SITE(6679)); truthy(t10735) ? t10735 : ({ const Value t10733 = ({ const Value t10731 = w_13958; ({ const Value t10732[] = {Value((s2_13963 - 110.0)), Value((s2_13963 + 110.0))}; invoke(t10731, NM(100), SITE(6680), t10732, uint32_t(2)); }); }); ({ const Value t10734[] = {Value(function(w795, "", 1, {Value(s2_13963)}, 2))}; invoke(t10733, NM(73), SITE(6681), t10734, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10736 = l_13961; ({ const Value t10737[] = {made(SHAPE(120), {TX(627), Value(s2_13963), Value(Jmod(std::fabs(k_13962), 1000.0))})}; invoke(t10736, NM(2), SITE(6682), t10737, uint32_t(1)); }); });
}
} }
return l_13961;
}
// can 58223
Value w1001(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14286 = (num(x_15593) - 0.03); f991(Value(t14286), Value((num(y_15594) - 0.03)), 0.066, 0.13, it_15595, undefined, area6_15588); });
}
// club 58367
Value w1040(const Call& c) { (void)c;   const Value K2_15577 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
double a2_15637 = (less(element(get(get(K2_15577, NM(892), SITE(9384)), NM(329), SITE(9385)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14456 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(((a2_15637 > 0.0) ? (-0.4) : 0.3))), ((a2_15637 > 0.0) ? add(y_15594, Value(0.7)) : Value(0.03))})}); f992(t14456, 0.022, ({ const Value t14455[] = {TX(846)}; call(tint4_15585, undefined, t14455, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 63880
Value w1333(const Call& c) { (void)c;     Value v_17435 = c[0]; 
return Value((num(v_17435) * 0.7));
}
// function 64320
Value w1362(const Call& c) { (void)c;   const Value S44_17537 = c.fn->held_()[0];  Value a2_17539 = c[0]; Value i_17540 = c[1]; 
return ({ const Value t20860 = a2_17539; ({ const Value t20861[] = {add(Value((num(get(S44_17537, NM(7), SITE(13163))) - 1.5)), i_17540), get(S44_17537, NM(522), SITE(13164))}; invoke(t20860, NM(1136), SITE(13165), t20861, uint32_t(2)); }); });
}
// function 64983
Value w1484(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17787 = c[0]; 
return ({ const Value t22263 = Value(function(w1485, "", 0, {d_17787, S44_17781}, 0)); call(t22263, undefined, nullptr, uint32_t(0)); });
}
// function 65096
Value w1504(const Call& c) { (void)c;     Value S45_17825 = c[0]; 
return ({ Obj* t22521 = object(6); copyInto(t22521, ({ const Value t22522 = S45_17825; ({ const Value t22523[] = {({ const Value t22524 = S45_17825; ({ const Value t22525[] = {TX(1123), TX(1346), TX(53), TX(1122)}; invoke(t22524, NM(1137), SITE(14327), t22525, uint32_t(4)); }); })}; invoke(t22522, NM(425), SITE(14328), t22523, uint32_t(1)); }); })); t22521->put(NM(297), Value(2.0)); t22521->put(NM(597), TX(1505)); t22521->put(NM(588), TX(1506)); t22521->put(NM(258), TX(1507)); t22521->put(NM(590), Value(1.0)); Value{t22521}; });
}
// function 65496
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17961 = c[0]; 
Value c2_17962 = TX(1580); Value a2_17963 = ({ const Value t23455 = S44_17961; ({ const Value t23456[] = {made(SHAPE(322), {c2_17962, c2_17962, c2_17962, c2_17962, Value(2.0), c2_17962, c2_17962, TX(1123)}), TX(13)}; invoke(t23455, NM(1138), SITE(14900), t23456, uint32_t(2)); }); }); Value h4_17964 = ({ const Value t23457 = S44_17961; ({ const Value t23458[] = {TX(88), add(get(S44_17961, NM(7), SITE(14901)), Value(0.8)), Value((num(get(S44_17961, NM(522), SITE(14902))) - 0.06))}; invoke(t23457, NM(411), SITE(14903), t23458, uint32_t(3)); }); }); Value b_17965 = ({ const Value t23459 = S44_17961; ({ const Value t23460[] = {TX(178), get(S44_17961, NM(7), SITE(14904)), add(get(S44_17961, NM(522), SITE(14905)), Value(0.02))}; invoke(t23459, NM(411), SITE(14906), t23460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23461 = a2_17963; ({ const Value t23462[] = {get(S44_17961, NM(7), SITE(14907)), get(S44_17961, NM(522), SITE(14908))}; invoke(t23461, NM(1136), SITE(14909), t23462, uint32_t(2)); }); })});
(void)({ const double t23463 = 0.32; set(a2_17963, NM(145), Value(t23463), SITE(14910)); t23463; });
(void)({ const Value t23465 = ({ const Value t23464 = TX(1379); set(a2_17963, NM(361), t23464, SITE(14911)); t23464; }); set(a2_17963, NM(698), t23465, SITE(14912)); t23465; });
{ double i_17966 = 0.0;
for (; (i_17966 < 3.0); (i_17966 = (i_17966 + 1.0))) {
{
Value q2_17967 = ({ const Value t23467 = S44_17961; ({ const Value t23468[] = {TX(1135), ({ const Value t23469 = S44_17961; ({ const Value t23470[] = {TX(13), TX(9)}; invoke(t23469, NM(1137), SITE(14913), t23470, uint32_t(2)); }); })}; invoke(t23467, NM(1138), SITE(14914), t23468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23471 = q2_17967; ({ const Value t23472[] = {add(get(S44_17961, NM(7), SITE(14915)), Value(1.3)), get(S44_17961, NM(522), SITE(14916))}; invoke(t23471, NM(1136), SITE(14917), t23472, uint32_t(2)); }); })});
(void)({ const double t23473 = (-1.0); set(q2_17967, NM(370), Value(t23473), SITE(14918)); t23473; });
(void)(co_await Each{({ const Value t23474 = q2_17967; ({ const Value t23475[] = {TX(1213), Value(3.0)}; invoke(t23474, NM(1140), SITE(14919), t23475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23476 = q2_17967; ({ const Value t23477[] = {TX(117), Value(1.0)}; invoke(t23476, NM(1140), SITE(14920), t23477, uint32_t(2)); }); })});
(void)({ const Value t23478 = S44_17961; ({ const Value t23479[] = {TX(1409), Value((-22.0)), q2_17967}; invoke(t23478, NM(1122), SITE(14921), t23479, uint32_t(3)); }); });
(void)({ const Value t23481 = ({ const Value t23480 = TX(1368); set(a2_17963, NM(698), t23480, SITE(14922)); t23480; }); set(a2_17963, NM(361), t23481, SITE(14923)); t23481; });
if (truthy(({ const Value t23482 = S44_17961; ({ const Value t23483[] = {Value(0.5)}; invoke(t23482, NM(124), SITE(14924), t23483, uint32_t(1)); }); }))) {
{
(void)({ const Value t23484 = S44_17961; ({ const Value t23485[] = {TX(1444), Value((-16.0)), q2_17967}; invoke(t23484, NM(1122), SITE(14925), t23485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23486 = q2_17967; ({ const Value t23487[] = {TX(1386), Value(1.6)}; invoke(t23486, NM(1140), SITE(14926), t23487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23488 = q2_17967; ({ const Value t23489[] = {TX(1183), Value(1.8)}; invoke(t23488, NM(1140), SITE(14927), t23489, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23490 = S44_17961; ({ const Value t23491[] = {Value(2.4)}; invoke(t23490, NM(859), SITE(14928), t23491, uint32_t(1)); }); })});
}
(void)({ const Value t23495 = ({ const Value t23494 = ({ const Value t23492 = S44_17961; ({ const Value t23493[] = {TX(1379), TX(929), TX(1417)}; invoke(t23492, NM(1137), SITE(14929), t23493, uint32_t(3)); }); }); set(a2_17963, NM(698), t23494, SITE(14930)); t23494; }); set(a2_17963, NM(361), t23495, SITE(14931)); t23495; });
(void)({ const Value t23496 = S44_17961; ({ const Value t23497[] = {({ const Value t23498 = q2_17967; invoke(t23498, NM(143), SITE(14932), nullptr, uint32_t(0)); })}; invoke(t23496, NM(453), SITE(14933), t23497, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23499 = S44_17961; ({ const Value t23500[] = {({ const Value t23501 = S44_17961; ({ const Value t23502[] = {Value(2.0), Value(5.0)}; invoke(t23501, NM(126), SITE(14934), t23502, uint32_t(2)); }); })}; invoke(t23499, NM(859), SITE(14935), t23500, uint32_t(1)); }); })});
}
} }
(void)({ const double t23503 = 0.0; set(a2_17963, NM(698), Value(t23503), SITE(14936)); t23503; });
(void)({ const double t23504 = 0.0; set(a2_17963, NM(145), Value(t23504), SITE(14937)); t23504; });
(void)({ const bool t23506 = ({ const bool t23505 = true; set(h4_17964, NM(1144), Value(t23505), SITE(14938)); t23505; }); set(b_17965, NM(1144), Value(t23506), SITE(14939)); t23506; });
(void)(co_await Each{({ const Value t23507 = a2_17963; ({ const Value t23508[] = {TX(1511), Value(3.0)}; invoke(t23507, NM(1140), SITE(14940), t23508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23509 = a2_17963; ({ const Value t23510[] = {Value((-1.0))}; invoke(t23509, NM(143), SITE(14941), t23510, uint32_t(1)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66041
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18100 = c.fn->held_()[0]; const Value b_18103 = c.fn->held_()[1]; const Value x_18105 = c.fn->held_()[2]; Box* i_18104 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24574 = S44_18100; ({ const Value t24575[] = {Value(0.3)}; invoke(t24574, NM(859), SITE(15687), t24575, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24576 = b_18103; ({ const Value t24577[] = {add(x_18105, Value((truthy(double(i32(num(i_18104->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2175, NM(784), SITE(15688)), made(SHAPE(282), {Value(true)})}; invoke(t24576, NM(1136), SITE(15689), t24577, uint32_t(3)); }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66132
Value w1629(const Call& c) { (void)c;     Value a2_18121 = c[0]; 
(void)({ const Value t24836 = TX(568); set(a2_18121, NM(84), t24836, SITE(15858)); t24836; });
(void)({ const Value t24837 = TX(844); set(a2_18121, NM(792), t24837, SITE(15859)); t24837; });
return undefined;
}
// function 66385
Value w1660(const Call& c) { (void)c;   const Value S44_18171 = c.fn->held_()[0];  Value a2_18176 = c[0]; Value i_18177 = c[1]; 
return ({ const Value t25359 = a2_18176; ({ const Value t25360[] = {add(add(get(S44_18171, NM(7), SITE(16257)), Value(2.0)), i_18177), get(S44_18171, NM(522), SITE(16258))}; invoke(t25359, NM(1136), SITE(16259), t25360, uint32_t(2)); }); });
}
// function 66898
Value w1726(const Call& c) { (void)c;     Value a2_18340 = c[0]; 
return ({ const Value t26308 = a2_18340; ({ const Value t26309[] = {Value((-1.0))}; invoke(t26308, NM(143), SITE(16834), t26309, uint32_t(1)); }); });
}
// function 69240
Value w1860(const Call& c) { (void)c;     Value a2_18793 = c[0]; 
return ({ const Value t29106 = a2_18793; ({ const Value t29107[] = {TX(1133), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29106, NM(1140), SITE(18649), t29107, uint32_t(3)); }); });
}
// function 69303
Value w1869(const Call& c) { (void)c;   const Value S44_18805 = c.fn->held_()[0];  Value a2_18808 = c[0]; Value i_18809 = c[1]; 
return ({ const Value t29248 = a2_18808; ({ const Value t29249[] = {Value(({ double t29250 = (num(get(S44_18805, NM(7), SITE(18748))) - 1.8); (t29250 + (num(i_18809) * 1.2)); })), get(S44_18805, NM(522), SITE(18749))}; invoke(t29248, NM(1136), SITE(18750), t29249, uint32_t(2)); }); });
}
// touch 69641
Value w1922(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18966 = c[0]; Value a2_18967 = c[1]; Value x_18968 = c[2]; Value z_18969 = c[3]; Value t29836 = c[4]; if (t29836.undef()) t29836 = Value(object()); const Value t29837 = t29836; needObject(t29837); Value t29838 = get(t29837, NM(757), SITE(19153)); if (t29838.undef()) t29838 = Value(false); Value still13_18970 = t29838; Value t29839 = get(t29837, NM(1194), SITE(19154)); if (t29839.undef()) t29839 = Value(true); Value solid3_18971 = t29839; Value t29840 = get(t29837, NM(1195), SITE(19155)); if (t29840.undef()) t29840 = Value(true); Value others_18972 = t29840; 
const Value t29842 = listOf(({ const Value t29841 = f1909(a2_18967); truthy(t29841) ? t29841 : listed({Value(0.2), Value(0.15)}); })); Value w_18973 = element(t29842, 0.0); Value d_18974 = element(t29842, 1.0);
if (truthy(solid3_18971)) {
{
for (Walk t29843(({ const Value t29844 = L5_18966; invoke(t29844, NM(1196), SITE(19156), nullptr, uint32_t(0)); })); t29843.next();) { Value s2_18975 = t29843.now();
if ((({ Value t29847 = ({ const Value t29845[] = {Value((num(x_18968) - num(get(s2_18975, NM(7), SITE(19157)))))}; call(G.abs7_2194, undefined, t29845, uint32_t(1)); }); less(t29847, ({ Value t29846 = get(s2_18975, NM(4), SITE(19158)); add(t29846, Value((num(w_18973) * 0.8))); }), 0); }) && ({ Value t29850 = ({ const Value t29848[] = {Value((num(z_18969) - num(get(s2_18975, NM(522), SITE(19159)))))}; call(G.abs7_2194, undefined, t29848, uint32_t(1)); }); less(t29850, ({ Value t29849 = get(s2_18975, NM(473), SITE(19160)); add(t29849, Value((num(d_18974) * 0.8))); }), 0); }))) {
return s2_18975;
}
}
}
}
if (!truthy(others_18972)) {
return null;
}
for (Walk t29851(f1921(L5_18966)); t29851.next();) { Value b_18976 = t29851.now();
if ((((((!equal(get(b_18976, NM(60), SITE(19161)), a2_18967) && !truthy(({ const Value t29853 = still13_18970; !truthy(t29853) ? t29853 : Value(({ Value t29852 = get(get(b_18976, NM(60), SITE(19162)), NM(784), SITE(19163)); !equal(t29852, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18976, NM(60), SITE(19164)), NM(1172), SITE(19165)), a2_18967)) && ({ Value t29854 = get(a2_18967, NM(1172), SITE(19166)); !equal(t29854, get(b_18976, NM(60), SITE(19167))); })) && !truthy(({ const Value t29855[] = {a2_18967, get(b_18976, NM(60), SITE(19168))}; call(G.own5_2206, undefined, t29855, uint32_t(2)); }))) && less(({ const Value t29856[] = {x_18968, z_18969, b_18976, get(get(b_18976, NM(60), SITE(19169)), NM(7), SITE(19170)), get(get(b_18976, NM(60), SITE(19171)), NM(522), SITE(19172)), ({ Value t29857 = add(w_18973, get(b_18976, NM(4), SITE(19173))); add(t29857, Value(G.AIR5_2205)); }), ({ Value t29858 = add(d_18974, get(b_18976, NM(473), SITE(19174))); add(t29858, Value(G.AIR5_2205)); })}; call(G.deep_2207, undefined, t29856, uint32_t(7)); }), Value(1.0), 0))) {
return b_18976;
}
}
return null;
}
// tone 70855
Value w1937(const Call& c) { (void)c;   const Value tint4_19072 = c.fn->held_()[0];  Value v_19079 = c[0]; 
return ({ const Value t30121[] = {add(TX(1791), ({ const Value t30124 = ({ const Value t30122 = v_19079; ({ const Value t30123[] = {Value(function(w1938, "", 1, {}, 2))}; invoke(t30122, NM(16), SITE(19399), t30123, uint32_t(1)); }); }); ({ const Value t30125[] = {TX(2)}; invoke(t30124, NM(17), SITE(19400), t30125, uint32_t(1)); }); }))}; call(tint4_19072, undefined, t30121, uint32_t(1)); });
}
// col 80031
Value f2133(Value q2_21115, Value K2_21087) { Globals& G = *now_; 
return ({ const Value t34229[] = {K2_21087, q2_21115}; call(G.tarCol_2563, undefined, t34229, uint32_t(2)); });
}
// function 80352
Value w2192(const Call& c) { (void)c;   Box* l_21426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21428 = c[0]; 
return Value(({ Value t34635 = get(q2_21428, NM(302), SITE(22304)); less(t34635, add(l_21426->v, Value(0.55)), 1); }));
}
// in1 80397
double f2209(Value q2_21472) { Globals& G = *now_; 
return (({ double t34675 = G.OURS_289; (t34675 + ({ double t34674 = G.LANE_288; (t34674 * (num(get(q2_21472, NM(126), SITE(22325))) - 0.5)); })); }) - 0.15);
}
// function 80471
Value w2226(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21507 = c.fn->held_()[0];  Value i_21515 = c[0]; 
return ({ const Value t34716[] = {element(get(R6_21507, NM(1262), SITE(22354)), i_21515)}; call(G.farOf_299, undefined, t34716, uint32_t(1)); });
}
// die2 80771
Value f2240(double k_21762, Value seed2_21652, Value t_21651) { Globals& G = *now_; 
return ({ const Value t35450[] = {seed2_21652, Value((2100.0 + k_21762)), Value((((num(t_21651) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35450, uint32_t(3)); });
}
// function 81028
Value w2254(const Call& c) { (void)c;   const Value M0_21754 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21892 = c[0]; 
return f2253(o_21892, M0_21754, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// lo 83573
Value f2343(double X_22985, Box* land3_22197, double n3_22969, Box* f3_22200, double dx2_22980) { 
return ({ Value t38484 = get(element(get(land3_22197->v, NM(871), SITE(24581)), (n3_22969 + 1.0)), NM(140), SITE(24582)); element(t38484, ({ const Value t38482 = land3_22197->v; ({ const Value t38483[] = {Value((n3_22969 + 1.0)), f3_22200->v, Value(Jround((X_22985 / dx2_22980)))}; invoke(t38482, NM(1502), SITE(24583), t38483, uint32_t(3)); }); })); });
}
// fronts14 84066
Value f2386(Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* smear_22281, Value world_22181, Box* near14_22331, Box* clearOf_22338, Box* PX_22215, Box* PY_22216, Box* line10_22276, Box* c2_22179, Box* L5_22237, Box* hour_22255, Box* win3_22259, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* kit__22287) { Globals& G = *now_; 
double z_23315 = 60.0; double m3_23316 = (num(f3_22200->v) / num(add(Value(z_23315), dz_22192->v))); double G23_23317 = 17.0; double a2_23318 = std::floor((((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24904)))) / m3_23316)) - 30.0) / G23_23317)); double b_23319 = std::ceil((num(add(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_23316))), Value(12.0))) / G23_23317)); double blur3_23320 = (num(smear_22281->v) * m3_23316);
{ Box* i_23321 = box(Value(a2_23318));
for (bool t39178 = false;; t39178 = true) { if (t39178) { i_23321 = box(i_23321->v); (i_23321->v = Value((num(i_23321->v) + 1.0)));
 } if (!less(i_23321->v, Value(b_23319), 2)) break;
{
double X_23322 = (num(i_23321->v) * G23_23317); Value t_23324 = ({ const Value t39179[] = {made(SHAPE(468), {world_22181, near14_22331->v}), Value(X_23322)}; call(G.homeAt_996, undefined, t39179, uint32_t(2)); });
if (((!truthy(t_23324) || less(f2387(0.0, world_22181, i_23321), Value(0.66), 1)) || !f2648(Value((X_23322 + 8.0)), Value(24.0), near14_22331))) {
continue;
}
double W9_23325 = ((10.0 + (6.0 * num(f2387(1.0, world_22181, i_23321)))) * m3_23316); double fl_23326 = (1.0 + double(i32((num(f2387(2.0, world_22181, i_23321)) * 3.0)) | i32(0.0))); double H7_23327 = (((fl_23326 * 2.9) + 0.8) * m3_23316); Value x_23328 = f2590(Value(X_23322), Value(z_23315), carX_22210, s2_22202, f3_22200, dz_22192); double y_23329 = (f2591(({ const Value t39180 = world_22181; ({ const Value t39181[] = {Value((X_23322 + 7.0))}; invoke(t39180, NM(42), SITE(24905), t39181, uint32_t(1)); }); }), Value(z_23315), yh_22212, H0_22209, f3_22200, dz_22192) + 2.0); Value gable_23330 = f2387(3.0, world_22181, i_23321); double roof6_23331 = (less(gable_23330, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2387(4.0, world_22181, i_23321)))) * m3_23316) : (0.5 * m3_23316)); Value wall6_23332 = ({ Value t39182 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39182, double(i32((num(f2387(5.0, world_22181, i_23321)) * 5.0)) | i32(0.0))); }); Value ink2_23333 = ({ const Value t39183[] = {line10_22276->v, Value(0.55)}; call(G.css2_2578, undefined, t39183, uint32_t(2)); });
(void)({ const Value t39184 = ink2_23333; set(c2_22179->v, NM(289), t39184, SITE(24906)); t39184; });
(void)({ const double t39185 = 1.0; set(c2_22179->v, NM(290), Value(t39185), SITE(24907)); t39185; });
if (truthy(({ const Value t39186 = get(get(world_22181, NM(104), SITE(24908)), NM(631), SITE(24909)); !truthy(t39186) ? t39186 : Value(less(f2387(9.0, world_22181, i_23321), Value(0.42), 0)); }))) {
{
(void)({ const Value t39187 = get(world_22181, NM(104), SITE(24910)); ({ const Value t39188[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_23328, Value(y_23329), Value(m3_23316), made(SHAPE(469), {Value((7.4 + (2.0 * num(f2387(1.0, world_22181, i_23321))))), Value(2.0), ({ Value t39189 = get(world_22181, NM(516), SITE(24911)); add(t39189, Value((num(i_23321->v) * 7.0))); })})}; invoke(t39187, NM(631), SITE(24912), t39188, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39190 = c2_22179->v; invoke(t39190, NM(119), SITE(24913), nullptr, uint32_t(0)); });
(void)({ const Value t39191 = c2_22179->v; ({ const Value t39192[] = {x_23328, Value((y_23329 - H7_23327)), Value(W9_23325), Value(H7_23327)}; invoke(t39191, NM(120), SITE(24914), t39192, uint32_t(4)); }); });
(void)({ Value t39198 = c2_22179->v; ({ const Value t39197 = ({ const Value t39193[] = {({ const Value t39194[] = {({ const Value t39195 = L5_22237->v; ({ const Value t39196[] = {wall6_23332}; invoke(t39195, NM(193), SITE(24915), t39196, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24916)), Value(0.2)}; call(G.mixc3_2579, undefined, t39194, uint32_t(3)); })}; call(G.css2_2578, undefined, t39193, uint32_t(1)); }); set(t39198, NM(27), t39197, SITE(24917)); t39197; }); });
(void)({ const Value t39199 = c2_22179->v; invoke(t39199, NM(204), SITE(24918), nullptr, uint32_t(0)); });
(void)({ const Value t39200 = c2_22179->v; invoke(t39200, NM(291), SITE(24919), nullptr, uint32_t(0)); });
(void)({ const Value t39201 = c2_22179->v; invoke(t39201, NM(119), SITE(24920), nullptr, uint32_t(0)); });
if (less(gable_23330, Value(0.3), 0)) {
{
(void)({ const Value t39202 = c2_22179->v; ({ const Value t39203[] = {Value((num(x_23328) - (0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39202, NM(326), SITE(24921), t39203, uint32_t(2)); }); });
(void)({ const Value t39204 = c2_22179->v; ({ const Value t39205[] = {add(x_23328, Value((W9_23325 / 2.0))), Value(((y_23329 - H7_23327) - (roof6_23331 * 1.3)))}; invoke(t39204, NM(276), SITE(24922), t39205, uint32_t(2)); }); });
(void)({ const Value t39206 = c2_22179->v; ({ const Value t39207[] = {add(add(x_23328, Value(W9_23325)), Value((0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39206, NM(276), SITE(24923), t39207, uint32_t(2)); }); });
}
} else {
if (less(gable_23330, Value(0.75), 0)) {
{
(void)({ const Value t39208 = c2_22179->v; ({ const Value t39209[] = {Value((num(x_23328) - (0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39208, NM(326), SITE(24924), t39209, uint32_t(2)); }); });
(void)({ const Value t39210 = c2_22179->v; ({ const Value t39211[] = {add(x_23328, Value((0.9 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331))}; invoke(t39210, NM(276), SITE(24925), t39211, uint32_t(2)); }); });
(void)({ const Value t39212 = c2_22179->v; ({ const Value t39213[] = {Value((num(add(x_23328, Value(W9_23325))) - (0.9 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331))}; invoke(t39212, NM(276), SITE(24926), t39213, uint32_t(2)); }); });
(void)({ const Value t39214 = c2_22179->v; ({ const Value t39215[] = {add(add(x_23328, Value(W9_23325)), Value((0.4 * m3_23316))), Value((y_23329 - H7_23327))}; invoke(t39214, NM(276), SITE(24927), t39215, uint32_t(2)); }); });
Value q2_23338 = add(x_23328, Value((W9_23325 * 0.72)));
(void)({ const Value t39216 = c2_22179->v; ({ const Value t39217[] = {q2_23338, Value(((y_23329 - H7_23327) - (roof6_23331 * 0.8)))}; invoke(t39216, NM(326), SITE(24928), t39217, uint32_t(2)); }); });
(void)({ const Value t39218 = c2_22179->v; ({ const Value t39219[] = {q2_23338, Value((((y_23329 - H7_23327) - roof6_23331) - (1.0 * m3_23316)))}; invoke(t39218, NM(276), SITE(24929), t39219, uint32_t(2)); }); });
(void)({ const Value t39220 = c2_22179->v; ({ const Value t39221[] = {add(q2_23338, Value((0.8 * m3_23316))), Value((((y_23329 - H7_23327) - roof6_23331) - (1.0 * m3_23316)))}; invoke(t39220, NM(276), SITE(24930), t39221, uint32_t(2)); }); });
(void)({ const Value t39222 = c2_22179->v; ({ const Value t39223[] = {add(q2_23338, Value((0.8 * m3_23316))), Value(((y_23329 - H7_23327) - (roof6_23331 * 0.8)))}; invoke(t39222, NM(276), SITE(24931), t39223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39224 = c2_22179->v; ({ const Value t39225[] = {Value((num(x_23328) - (0.2 * m3_23316))), Value(((y_23329 - H7_23327) - roof6_23331)), Value((W9_23325 + (0.4 * m3_23316))), Value(roof6_23331)}; invoke(t39224, NM(120), SITE(24932), t39225, uint32_t(4)); }); });
}
}
(void)({ const Value t39226 = c2_22179->v; invoke(t39226, NM(277), SITE(24933), nullptr, uint32_t(0)); });
(void)({ Value t39232 = c2_22179->v; ({ const Value t39231 = ({ const Value t39227[] = {({ const Value t39228[] = {({ const Value t39229 = L5_22237->v; ({ const Value t39230[] = {(less(gable_23330, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39229, NM(624), SITE(24934), t39230, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24935)), Value(0.2)}; call(G.mixc3_2579, undefined, t39228, uint32_t(3)); })}; call(G.css2_2578, undefined, t39227, uint32_t(1)); }); set(t39232, NM(27), t39231, SITE(24936)); t39231; }); });
(void)({ const Value t39233 = c2_22179->v; invoke(t39233, NM(204), SITE(24937), nullptr, uint32_t(0)); });
(void)({ const Value t39234 = c2_22179->v; invoke(t39234, NM(291), SITE(24938), nullptr, uint32_t(0)); });
double nw_23334 = Jmax(2.0, Jround(((W9_23325 / m3_23316) / 3.0))); bool shopF_23335 = less(f2387(6.0, world_22181, i_23321), Value(0.4), 0); double open__23336 = ({ double t39238 = ({ Value t39237 = ({ const Value t39235[] = {get(L5_22237->v, NM(577), SITE(24939)), f2387(8.0, world_22181, i_23321), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2614, undefined, t39235, uint32_t(5)); }); (num(t39237) * (1.0 - (0.8 * num(({ const Value t39236[] = {hour_22255->v, add(Value(22.0), f2387(9.0, world_22181, i_23321)), add(Value(22.1), f2387(9.0, world_22181, i_23321))}; call(G.ease_267, undefined, t39236, uint32_t(3)); }))))); }); (t39238 * (less(hour_22255->v, add(Value(5.0), f2387(9.0, world_22181, i_23321)), 0) ? 0.2 : 1.0)); });
{ double u_23339 = 0.0;
for (; (u_23339 < fl_23326); (u_23339 = (u_23339 + 1.0))) {
{ double j_23340 = 0.0;
for (; (j_23340 < nw_23334); (j_23340 = (j_23340 + 1.0))) {
{
double wx_23341 = (num(add(x_23328, Value(((W9_23325 * (j_23340 + 0.5)) / nw_23334)))) - (0.55 * m3_23316)); double wy_23342 = (y_23329 - (((u_23339 * 2.9) + 2.3) * m3_23316)); Value on14_23343 = ({ const Value t39241[] = {({ const Value t39242[] = {i_23321->v, Value(j_23340), Value((u_23339 + 7.0))}; call(G.hash_268, undefined, t39242, uint32_t(3)); }), ({ const Value t39243[] = {i_23321->v, Value(j_23340), Value((u_23339 + 8.0))}; call(G.hash_268, undefined, t39243, uint32_t(3)); })}; call(win3_22259->v, undefined, t39241, uint32_t(2)); });
if ((!truthy(u_23339) && shopF_23335)) {
continue;
}
(void)({ Value t39250 = c2_22179->v; ({ const Value t39249 = ({ const Value t39244[] = {({ const Value t39245[] = {({ const Value t39246[] = {({ const Value t39247 = L5_22237->v; ({ const Value t39248[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39247, NM(193), SITE(24940), t39248, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24941)), Value(0.3)}; call(G.mixc3_2579, undefined, t39246, uint32_t(3)); }), G.WARM11_2654, Value((0.85 * num(on14_23343)))}; call(G.mixc3_2579, undefined, t39245, uint32_t(3)); })}; call(G.css2_2578, undefined, t39244, uint32_t(1)); }); set(t39250, NM(27), t39249, SITE(24942)); t39249; }); });
(void)({ const Value t39251 = c2_22179->v; ({ const Value t39252[] = {Value(wx_23341), Value(wy_23342), Value((1.1 * m3_23316)), Value((1.35 * m3_23316))}; invoke(t39251, NM(46), SITE(24943), t39252, uint32_t(4)); }); });
if (truthy(({ const bool t39253 = (blur3_23320 < 9.0); !t39253 ? Value(t39253) : Value(u_23339); }))) {
(void)({ const Value t39254 = c2_22179->v; ({ const Value t39255[] = {Value(wx_23341), Value(wy_23342), Value((1.1 * m3_23316)), Value((1.35 * m3_23316))}; invoke(t39254, NM(607), SITE(24944), t39255, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23335) {
{
(void)({ Value t39261 = c2_22179->v; ({ const Value t39260 = ({ const Value t39256[] = {({ const Value t39257[] = {({ const Value t39258 = L5_22237->v; ({ const Value t39259[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39258, NM(193), SITE(24945), t39259, uint32_t(1)); }); }), G.WARM11_2654, Value((0.55 * open__23336))}; call(G.mixc3_2579, undefined, t39257, uint32_t(3)); })}; call(G.css2_2578, undefined, t39256, uint32_t(1)); }); set(t39261, NM(27), t39260, SITE(24946)); t39260; }); });
(void)({ const Value t39262 = c2_22179->v; ({ const Value t39263[] = {add(x_23328, Value((0.6 * m3_23316))), Value((y_23329 - (2.4 * m3_23316))), Value((W9_23325 - (1.2 * m3_23316))), Value((2.0 * m3_23316))}; invoke(t39262, NM(46), SITE(24947), t39263, uint32_t(4)); }); });
(void)({ Value t39269 = c2_22179->v; ({ const Value t39268 = ({ const Value t39264[] = {({ const Value t39265 = L5_22237->v; ({ const Value t39266[] = {({ Value t39267 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39267, double(i32((num(f2387(7.0, world_22181, i_23321)) * 3.0)) | i32(0.0))); })}; invoke(t39265, NM(193), SITE(24948), t39266, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t39264, uint32_t(1)); }); set(t39269, NM(27), t39268, SITE(24949)); t39268; }); });
(void)({ const Value t39270 = c2_22179->v; invoke(t39270, NM(119), SITE(24950), nullptr, uint32_t(0)); });
(void)({ const Value t39271 = c2_22179->v; ({ const Value t39272[] = {add(x_23328, Value((0.4 * m3_23316))), Value((y_23329 - (2.9 * m3_23316)))}; invoke(t39271, NM(326), SITE(24951), t39272, uint32_t(2)); }); });
(void)({ const Value t39273 = c2_22179->v; ({ const Value t39274[] = {Value((num(add(x_23328, Value(W9_23325))) - (0.4 * m3_23316))), Value((y_23329 - (2.9 * m3_23316)))}; invoke(t39273, NM(276), SITE(24952), t39274, uint32_t(2)); }); });
(void)({ const Value t39275 = c2_22179->v; ({ const Value t39276[] = {add(x_23328, Value(W9_23325)), Value((y_23329 - (2.3 * m3_23316)))}; invoke(t39275, NM(276), SITE(24953), t39276, uint32_t(2)); }); });
(void)({ const Value t39277 = c2_22179->v; ({ const Value t39278[] = {x_23328, Value((y_23329 - (2.3 * m3_23316)))}; invoke(t39277, NM(276), SITE(24954), t39278, uint32_t(2)); }); });
(void)({ const Value t39279 = c2_22179->v; invoke(t39279, NM(204), SITE(24955), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2386(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22181 = c.fn->held_()[7]; Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22182 = c.fn->held_()[19]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2386(f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, world_22181, near14_22331, clearOf_22338, PX_22215, PY_22216, line10_22276, c2_22179, L5_22237, hour_22255, win3_22259, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, kit__22287)); }
// inner 84396
Value f2413(Value l_23520, Value name_23521, Value paint4_23522, Value leaf4_23523, Value z_23524, double crisp_23525, Box* c2_22179, Box* L5_22237, Box* airy2_22278, Box* WX_22238, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
double s0_23527 = f2414(0.0, l_23520);
{ double i_23539 = 5.0;
for (; ({ double t39755 = i_23539; less(Value(t39755), lengthOf(l_23520, SITE(25274)), 0); }); (void)(i_23539 = (i_23539 + 5.0))) {
if (!(f2414(i_23539, l_23520) == s0_23527)) {
{
Value parts5_23540 = construct(global(NM(653), SITE(25275)), nullptr, uint32_t(0));
{ double e_23541 = 0.0;
for (; ({ double t39757 = e_23541; less(Value(t39757), lengthOf(l_23520, SITE(25276)), 0); }); (void)(e_23541 = (e_23541 + 5.0))) {
{
double k2_23542 = f2414(e_23541, l_23520);
if ((k2_23542 > 0.0)) {
(void)({ const Value t39765 = ({ const Value t39764 = ({ const Value t39758 = parts5_23540; ({ const Value t39759[] = {Value(k2_23542)}; invoke(t39758, NM(75), SITE(25277), t39759, uint32_t(1)); }); }); truthy(t39764) ? t39764 : ({ const Value t39762 = ({ const Value t39760 = parts5_23540; ({ const Value t39761[] = {Value(k2_23542), Value(array())}; invoke(t39760, NM(76), SITE(25278), t39761, uint32_t(2)); }); }); ({ const Value t39763[] = {Value(k2_23542)}; invoke(t39762, NM(75), SITE(25279), t39763, uint32_t(1)); }); }); }); ({ const Value t39766[] = {element(l_23520, e_23541), element(l_23520, (e_23541 + 1.0)), element(l_23520, (e_23541 + 2.0)), element(l_23520, (e_23541 + 3.0)), element(l_23520, (e_23541 + 4.0))}; invoke(t39765, NM(2), SITE(25280), t39766, uint32_t(5)); }); });
}
}
} }
for (Walk t39767(({ const Value t39768 = parts5_23540; invoke(t39768, NM(1419), SITE(25281), nullptr, uint32_t(0)); })); t39767.next();) { Value p_23543 = t39767.now();
(void)f2413(p_23543, name_23521, paint4_23522, leaf4_23523, z_23524, crisp_23525, c2_22179, L5_22237, airy2_22278, WX_22238, st6_22182, here3_22207);
}
return undefined;
}
}
} }
Value P16_23528 = ({ const Value t39769 = global(NM(50), SITE(25282)); ({ const Value t39770[] = {c2_22179->v}; invoke(t39769, NM(463), SITE(25283), t39770, uint32_t(1)); }); }); Value move__23529 = ({ const Value t39771 = get(P16_23528, NM(326), SITE(25284)); truthy(t39771) ? t39771 : get(c2_22179->v, NM(326), SITE(25285)); }); Value line_2_23530 = ({ const Value t39772 = get(P16_23528, NM(276), SITE(25286)); truthy(t39772) ? t39772 : get(c2_22179->v, NM(276), SITE(25287)); });
double day17_23531 = (0.28 + (0.72 * num(get(L5_22237->v, NM(502), SITE(25288))))); Value sun_23532 = ({ const Value t39773[] = {Value((0.45 + (0.55 * ({ Value t39775 = get(L5_22237->v, NM(501), SITE(25289)); Jmax(num(t39775), ({ const double t39774 = (0.7 * num(get(L5_22237->v, NM(513), SITE(25290)))); truthy(t39774) ? t39774 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39773, uint32_t(1)); }); Value big5_23534 = ({ const Value t39776 = l_23520; ({ const Value t39777[] = {Value(function(w2416, "", 3, {l_23520}, 2)), Value(0.0)}; invoke(t39776, NM(132), SITE(25291), t39777, uint32_t(2)); }); }); double A4_23535 = ({ double t39778 = ((crisp_23525 * num(f2415(big5_23534))) * day17_23531); (t39778 * (1.0 - f2609(z_23524, st6_22182, here3_22207))); });
if ((A4_23535 < 0.03)) {
return undefined;
}

if (((crisp_23525 * num(f2415(big5_23534))) <= 0.85)) {
(void)({ Value t39779 = Value(function(w2419, "", 1, {}, 2)); f2417(t39779, paint4_23522, (crisp_23525 * num(f2415(big5_23534))), 22.0, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
} else {
{
(void)({ Value t39782 = c2_22179->v; ({ const Value t39781 = ({ const Value t39780[] = {paint4_23522, Value((crisp_23525 * num(f2415(big5_23534))))}; call(G.css2_2578, undefined, t39780, uint32_t(2)); }); set(t39782, NM(27), t39781, SITE(25292)); t39781; }); });
{ Box* i_23564 = box(Value(0.0));
for (bool t39783 = false;; t39783 = true) { if (t39783) { i_23564 = box(i_23564->v); (void)(i_23564->v = add(i_23564->v, Value(5.0)));
 } if (!({ Value t39784 = i_23564->v; less(t39784, lengthOf(l_23520, SITE(25293)), 0); })) break;
{
Value T7_23565 = element(l_23520, add(i_23564->v, Value(3.0))); Value X_23566 = element(l_23520, add(i_23564->v, Value(1.0))); Value Y2_23567 = element(l_23520, add(i_23564->v, Value(2.0))); Value w2_23568 = ({ const Value t39785[] = {name_23521, element(l_23520, i_23564->v)}; call(G.workOf_284, undefined, t39785, uint32_t(2)); });
if ((!truthy(w2_23568) || !truthy(lengthOf(get(w2_23568, NM(68), SITE(25294)), SITE(25295))))) {
continue;
}
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39786 = WX_22238->v; ({ const Value t39787[] = {X_23566, element(l_23520, add(i_23564->v, Value(4.0))), name_23521}; invoke(t39786, NM(683), SITE(25296), t39787, uint32_t(3)); }); }));
}
const Value t39791 = listOf(({ const Value t39789 = w2_23568; Value t39788 = get(t39789, NM(488), SITE(25297)); if (!truthy(t39788)) { t39788 = ({ const Value t39790 = Value(function(w2420, "", 0, {l_23520, Value(reinterpret_cast<uint64_t>(i_23564), 0)}, 2)); call(t39790, undefined, nullptr, uint32_t(0)); }); set(t39789, NM(488), t39788, SITE(25298)); } t39788; })); Value a2_23569 = element(t39791, 0.0); Value b_23570 = element(t39791, 1.0); Value d_23571 = element(t39791, 2.0); Value e_23572 = element(t39791, 3.0);
(void)({ const Value t39792 = c2_22179->v; invoke(t39792, NM(119), SITE(25299), nullptr, uint32_t(0)); });
if (equal(get(c2_22179->v, NM(537), SITE(25300)), Value(true))) {
(void)({ const Value t39793 = c2_22179->v; ({ const Value t39794[] = {({ const Value t39795[] = {get(w2_23568, NM(68), SITE(25301))}; call(G.massOf_283, undefined, t39795, uint32_t(1)); }), X_23566, Y2_23567, T7_23565, Value(1.0), G.BEND_2694}; invoke(t39793, NM(1463), SITE(25302), t39794, uint32_t(6)); }); });
} else {
for (Walk t39796(get(w2_23568, NM(68), SITE(25303))); t39796.next();) { Value q2_23580 = t39796.now();
{ double o_23581 = 0.0;
for (; ({ double t39798 = o_23581; less(Value(t39798), lengthOf(q2_23580, SITE(25304)), 0); }); (o_23581 = (o_23581 + 1.0))) {
{
Value y_23582 = element(element(q2_23580, o_23581), 1.0); Value x_23583 = add(X_23566, Value((num(({ Value t39799 = element(element(q2_23580, o_23581), 0.0); add(t39799, Value(((num(G.BEND_2694) * num(y_23582)) * num(y_23582)))); })) * num(T7_23565))));
if (truthy(o_23581)) { (void)({ const Value t39800 = c2_22179->v; ({ const Value t39801[] = {x_23583, Value((num(Y2_23567) - (num(y_23582) * num(T7_23565))))}; invoke(t39800, NM(276), SITE(25305), t39801, uint32_t(2)); }); });
 } else { (void)({ const Value t39802 = c2_22179->v; ({ const Value t39803[] = {x_23583, Value((num(Y2_23567) - (num(y_23582) * num(T7_23565))))}; invoke(t39802, NM(326), SITE(25306), t39803, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39804[] = {add(X_23566, Value((num(a2_23569) * num(T7_23565)))), Value((num(Y2_23567) - (num(e_23572) * num(T7_23565)))), add(X_23566, Value((num(b_23570) * num(T7_23565)))), Value((num(Y2_23567) - (num(d_23571) * num(T7_23565)))), Value(function(w2421, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.partOf_1076, undefined, t39804, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39806 = Value(function(w2422, "", 1, {}, 2)); f2417(t39806, ({ const Value t39805[] = {paint4_23522, G.BLACK8_2658, Value(0.36)}; call(G.mixc3_2579, undefined, t39805, uint32_t(3)); }), (0.6 * A4_23535), MISSING, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
Value light5_23537 = ({ const Value t39807[] = {paint4_23522, ({ const Value t39808[] = {({ const Value t39809 = L5_22237->v; ({ const Value t39810[] = {leaf4_23523}; invoke(t39809, NM(66), SITE(25307), t39810, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(25308)), Value(0.22)}; call(G.mixc3_2579, undefined, t39808, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2579, undefined, t39807, uint32_t(3)); });
(void)({ const Value t39811[] = {({ const Value t39812[] = {({ const Value t39813 = get(L5_22237->v, NM(271), SITE(25309)); truthy(t39813) ? t39813 : Value(0.0); })}; call(G.sunLean_1026, undefined, t39812, uint32_t(1)); }), Value(function(w2423, "", 2, {light5_23537, Value(A4_23535), sun_23532, Value(reinterpret_cast<uint64_t>(c2_22179), 0), l_23520, name_23521, Value(reinterpret_cast<uint64_t>(WX_22238), 0), line_2_23530, move__23529}, 2))}; call(G.halves_1028, undefined, t39811, uint32_t(2)); });
(void)({ Value t39815 = Value(function(w2425, "", 1, {}, 2)); f2417(t39815, ({ const Value t39814[] = {paint4_23522, G.BLACK8_2658, Value(0.72)}; call(G.mixc3_2579, undefined, t39814, uint32_t(3)); }), (0.6 * A4_23535), 34.0, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
return undefined;
}
// function 85689
Value w2488(const Call& c) { (void)c;   const double X_24113 = num(c.fn->held_()[0]);  Value b_24115 = c[0]; 
return Value(((X_24113 > (num(get(b_24115, NM(103), SITE(26287))) - 2.0)) && less(Value(X_24113), add(get(b_24115, NM(101), SITE(26288)), Value(2.0)), 0)));
}
// function 85899
Value w2519(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24259 = c[0]; Value i_24260 = c[1]; 
return ({ const Value t41971 = c2_22179->v; const Value t41972 = element(t41971, (truthy(i_24260) ? TX(257) : TX(258))); ({ Arr* t41973 = array(1); spread(t41973, p_24259); const Value t41973r = call(t41972, t41971, t41973->a, uint32_t(t41973->n)); keep(t41973); t41973r; }); });
}
// lum2 86120
Value f2534(Value X_24384, Box* L5_22237, Value hot4_24373) { Globals& G = *now_; 
return ({ const Value t42294[] = {Value(({ double t42296 = (0.55 + (0.45 * (1.0 - num(get(L5_22237->v, NM(549), SITE(26766)))))); (t42296 + (0.45 * num(({ const Value t42295[] = {X_24384}; call(hot4_24373, undefined, t42295, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42294, uint32_t(1)); });
}
// dry6 82288
Value f2608(Value q2_24839, Value world_22181, Box* bare6_22228, Box* doy_22226, Box* here3_22207) { Globals& G = *now_; 
return (truthy(get(get(world_22181, NM(104), SITE(27348)), NM(1079), SITE(27349))) ? q2_24839 : ({ const Value t43291[] = {get(get(world_22181, NM(104), SITE(27345)), NM(80), SITE(27346)), ({ const Value t43292[] = {q2_24839, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22228->v) * 0.3))}; call(G.mixc3_2579, undefined, t43292, uint32_t(3)); }), doy_22226->v, get(here3_22207->v, NM(42), SITE(27347))}; call(G.straw2_1600, undefined, t43291, uint32_t(4)); }));
}
Value w2608(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2608(c[0], world_22181, bare6_22228, doy_22226, here3_22207)); }
// rimFrom 82901
Value f2660(Value wet7_25021, double N8_25022, Value edge9_25023, Value RIM3_22351) { Globals& G = *now_; 
double P16_25024 = 70.0; double E2_25025 = (N8_25022 + P16_25024); Value G23_25026 = ({ const Value t43584 = G.drawRoad_7658; Value t43583 = get(t43584, NM(359), SITE(27552)); if (!truthy(t43583)) { t43583 = ({ const Value t43585[] = {Value(900.0)}; construct(global(NM(205), SITE(27554)), t43585, uint32_t(1)); }); set(t43584, NM(359), t43583, SITE(27553)); } t43583; });
{ double i_25028 = (-P16_25024);
for (; (i_25028 < E2_25025); (i_25028 = (i_25028 + 1.0))) {
{
if (truthy(({ const Value t43587[] = {Value(i_25028)}; call(wet7_25021, undefined, t43587, uint32_t(1)); }))) {
{
(void)({ const double t43588 = (-1.0); put(G23_25026, Value((i_25028 + P16_25024)), Value(t43588)); t43588; });
continue;
}
}
double q2_25029 = i_25028;
while ((((q2_25029 + 1.0) < E2_25025) && !truthy(({ const Value t43589[] = {Value((q2_25029 + 1.0))}; call(wet7_25021, undefined, t43589, uint32_t(1)); })))) {
(q2_25029 = (q2_25029 + 1.0));
}
double wide4_25030 = ({ double t43594 = ({ double t43592 = ({ double t43590 = q2_25029; (t43590 - i_25028); }); (t43592 + ((i_25028 > (-P16_25024)) ? (1.0 - num(({ const Value t43591[] = {Value((i_25028 - 1.0)), Value((-1.0))}; call(edge9_25023, undefined, t43591, uint32_t(2)); }))) : 9.0)); }); (t43594 + ((q2_25029 < (E2_25025 - 1.0)) ? (1.0 - num(({ const Value t43593[] = {Value((q2_25029 + 1.0)), Value(1.0)}; call(edge9_25023, undefined, t43593, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43595 = G23_25026; ({ const Value t43596[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_25030 / 8.0))))), Value((i_25028 + P16_25024)), Value(((q2_25029 + P16_25024) + 1.0))}; invoke(t43595, NM(204), SITE(27555), t43596, uint32_t(3)); }); });
(void)(i_25028 = q2_25029);
}
} }
Value d_25027 = Value(1000000000.0);
{ double i_25031 = (-P16_25024);
for (; (i_25031 < N8_25022); (i_25031 = (i_25031 + 1.0))) {
{
Value g_25032 = element(G23_25026, (i_25031 + P16_25024));
(void)(d_25027 = (less(g_25032, Value(0.0), 3) ? Value(Jmin(num(add(d_25027, Value(1.0))), num(g_25032))) : ({ Value t43599 = d_25027; add(t43599, (((i_25031 > (-P16_25024)) && less(element(G23_25026, ((i_25031 + P16_25024) - 1.0)), Value(0.0), 3)) ? ({ const Value t43598[] = {Value(i_25031), Value(1.0)}; call(edge9_25023, undefined, t43598, uint32_t(2)); }) : Value(1.0))); })));
if ((i_25031 >= 0.0)) {
(void)({ double t43601 = i_25031; ({ const Value t43600 = d_25027; put(RIM3_22351, Value(t43601), t43600); t43600; }); });
}
}
} }
(void)(d_25027 = Value(1000000000.0));
{ double i_25033 = (E2_25025 - 1.0);
for (; (i_25033 >= 0.0); (i_25033 = (i_25033 - 1.0))) {
{
Value g_25034 = element(G23_25026, (i_25033 + P16_25024));
(void)(d_25027 = (less(g_25034, Value(0.0), 3) ? Value(Jmin(num(add(d_25027, Value(1.0))), num(g_25034))) : ({ Value t43604 = d_25027; add(t43604, (((i_25033 < (E2_25025 - 1.0)) && less(element(G23_25026, ((i_25033 + P16_25024) + 1.0)), Value(0.0), 3)) ? ({ const Value t43603[] = {Value(i_25033), Value((-1.0))}; call(edge9_25023, undefined, t43603, uint32_t(2)); }) : Value(1.0))); })));
if (((i_25033 < N8_25022) && ({ Value t43605 = d_25027; less(t43605, element(RIM3_22351, i_25033), 0); }))) {
(void)({ double t43607 = i_25033; ({ const Value t43606 = d_25027; put(RIM3_22351, Value(t43607), t43606); t43606; }); });
}
}
} }
return undefined;
}
// function 86990
Value w2727(const Call& c) { (void)c;     Value p_25433 = c[0]; Value q2_25434 = c[1]; 
return Value(({ Value t44140 = get(p_25433, NM(103), SITE(27983)); (num(t44140) - num(get(q2_25434, NM(103), SITE(27984)))); }));
}
// function 92039
Value w2858(const Call& c) { (void)c;   const Value c2_26224 = c.fn->held_()[0]; const Value x02_26219 = c.fn->held_()[1]; const Value SP_26221 = c.fn->held_()[2]; const Value Y_26222 = c.fn->held_()[3]; const Value K2_26216 = c.fn->held_()[4]; const Value css12_26225 = c.fn->held_()[5]; const Value L5_26226 = c.fn->held_()[6]; const Value z_26223 = c.fn->held_()[7]; const double wet__26227 = num(c.fn->held_()[8]);  Value a2_26230 = c[0]; Value b_26231 = c[1]; 
(void)({ const Value t45782 = c2_26224; invoke(t45782, NM(119), SITE(29017), nullptr, uint32_t(0)); });
{ Value i_26232 = a2_26230;
for (; less(i_26232, b_26231, 2); (i_26232 = Value((num(i_26232) + 1.0)))) {
(void)({ const Value t45784 = c2_26224; ({ const Value t45785[] = {add(x02_26219, Value((num(i_26232) * num(SP_26221)))), element(Y_26222, i_26232)}; invoke(t45784, NM(276), SITE(29018), t45785, uint32_t(2)); }); });
} }
(void)({ const Value t45786 = c2_26224; ({ const Value t45787[] = {add(x02_26219, Value((num(b_26231) * num(SP_26221)))), get(K2_26216, NM(521), SITE(29019))}; invoke(t45786, NM(276), SITE(29020), t45787, uint32_t(2)); }); });
(void)({ const Value t45788 = c2_26224; ({ const Value t45789[] = {add(x02_26219, Value((num(a2_26230) * num(SP_26221)))), get(K2_26216, NM(521), SITE(29021))}; invoke(t45788, NM(276), SITE(29022), t45789, uint32_t(2)); }); });
(void)({ const Value t45790 = c2_26224; invoke(t45790, NM(277), SITE(29023), nullptr, uint32_t(0)); });
(void)({ const Value t45794 = ({ const Value t45791[] = {({ const Value t45792 = K2_26216; ({ const Value t45793[] = {get(L5_26226, NM(506), SITE(29024)), get(L5_26226, NM(13), SITE(29025)), Value((less(z_26223, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45792, NM(480), SITE(29026), t45793, uint32_t(3)); }); }), Value((0.55 * wet__26227))}; call(css12_26225, undefined, t45791, uint32_t(2)); }); set(c2_26224, NM(27), t45794, SITE(29027)); t45794; });
(void)({ const Value t45795 = c2_26224; invoke(t45795, NM(204), SITE(29028), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92304
Value f2881(double n3_26436, double s2_26426) { Globals& G = *now_; 
return ({ const Value t46193[] = {Value(s2_26426), Value(n3_26436)}; call(G.hash_268, undefined, t46193, uint32_t(2)); });
}
// stallRow 100341
Value f3072(Value K2_27775, Value o_27776) { Globals& G = *now_; 
const Value t49033 = K2_27775; needObject(t49033); Value world_27777 = get(t49033, NM(515), SITE(30965)); Value box11_27778 = get(t49033, NM(488), SITE(30966)); Value right3_27779 = get(t49033, NM(526), SITE(30967)); Value PX_27780 = get(t49033, NM(523), SITE(30968)); Value around2_27781 = get(t49033, NM(450), SITE(30969)); Value z_27782 = ({ const Value t49034 = get(o_27776, NM(522), SITE(30970)); truthy(t49034) ? t49034 : Value(47.0); }); double m3_27783 = ({ Value t49035 = get(K2_27775, NM(116), SITE(30971)); (num(t49035) / num(add(z_27782, get(K2_27775, NM(517), SITE(30972))))); }); Value G23_27784 = ({ const Value t49036 = get(o_27776, NM(678), SITE(30973)); truthy(t49036) ? t49036 : Value(5.4); }); Value sd_27785 = ({ const Value t49037 = get(o_27776, NM(516), SITE(30974)); truthy(t49037) ? t49037 : Value(2700.0); }); Value xl_27786 = ({ const Value t49038[] = {get(K2_27775, NM(103), SITE(30975)), z_27782}; call(PX_27780, undefined, t49038, uint32_t(2)); }); double a2_27787 = (std::floor((({ Value t49039 = get(K2_27775, NM(103), SITE(30976)); (num(t49039) - ((num(xl_27786) - num(get(box11_27778, NM(7), SITE(30977)))) / m3_27783)); }) / num(G23_27784))) - 1.0); double b_27788 = (std::ceil((num(({ Value t49040 = get(K2_27775, NM(103), SITE(30978)); add(t49040, Value(((num(right3_27779) - num(xl_27786)) / m3_27783))); })) / num(G23_27784))) + 1.0);
(void)({ const double t49041 = 0.9; set(get(K2_27775, NM(186), SITE(30979)), NM(290), Value(t49041), SITE(30980)); t49041; });
(void)({ const Value t49042 = TX(225); set(get(K2_27775, NM(186), SITE(30981)), NM(303), t49042, SITE(30982)); t49042; });
{ double i_27789 = a2_27787;
for (; (i_27789 <= b_27788); (i_27789 = (i_27789 + 1.0))) {
{
double X_27790 = (({ double t49046 = (i_27789 + 0.5); (t49046 + ({ double t49045 = (truthy(get(get(K2_27775, NM(268), SITE(30983)), NM(1463), SITE(30984))) ? 0.0 : 0.24); (t49045 * (num(({ const Value t49044[] = {get(world_27777, NM(516), SITE(30985)), sd_27785, Value(i_27789)}; call(G.hash_268, undefined, t49044, uint32_t(3)); })) - 0.5)); })); }) * num(G23_27784)); Value t_27791 = ({ const Value t49047 = around2_27781; ({ const Value t49048[] = {Value(function(w3073, "", 1, {Value(X_27790)}, 2))}; invoke(t49047, NM(208), SITE(30986), t49048, uint32_t(1)); }); });
if (!truthy(t_27791)) {
continue;
}
Value kinds4_27792 = ({ const Value t49049 = o_27776; ({ const Value t49050[] = {({ Value t49053 = get(K2_27775, NM(619), SITE(30987)); element(t49053, get(({ const Value t49051 = world_27777; ({ const Value t49052[] = {Value(X_27790)}; invoke(t49051, NM(455), SITE(30988), t49052, uint32_t(1)); }); }), NM(199), SITE(30989))); })}; invoke(t49049, NM(1673), SITE(30990), t49050, uint32_t(1)); }); });
if (!truthy(kinds4_27792)) {
continue;
}
Value crowd6_27793 = ({ const Value t49054[] = {({ const Value t49055[] = {get(world_27777, NM(516), SITE(30991)), add(sd_27785, Value(1.0)), Value((X_27790 / 210.0))}; call(G.noise_269, undefined, t49055, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t49054, uint32_t(3)); });
if (truthy(({ const bool t49067 = (({ Value t49062 = ({ const Value t49056[] = {get(world_27777, NM(516), SITE(30992)), add(sd_27785, Value(2.0)), Value(i_27789)}; call(G.hash_268, undefined, t49056, uint32_t(3)); }); less(t49062, Value(({ Value t49061 = ({ const Value t49057 = get(o_27776, NM(710), SITE(30993)); !t49057.none() ? t49057 : Value(0.86); }); (num(t49061) * num(({ Value t49060 = ({ const Value t49058 = get(o_27776, NM(1674), SITE(30994)); !t49058.none() ? t49058 : Value(0.22); }); add(t49060, Value(((1.0 - num(({ const Value t49059 = get(o_27776, NM(1674), SITE(30995)); !t49059.none() ? t49059 : Value(0.22); }))) * num(crowd6_27793)))); }))); })), 1); }) || !truthy(({ const Value t49063 = K2_27775; ({ const Value t49064[] = {Value(X_27790), Value(((num(G23_27784) * 0.6) + 9.0))}; invoke(t49063, NM(530), SITE(30996), t49064, uint32_t(2)); }); }))); t49067 ? Value(t49067) : ({ const Value t49065 = around2_27781; ({ const Value t49066[] = {Value(function(w3074, "", 1, {Value(X_27790), o_27776, G23_27784}, 2))}; invoke(t49065, NM(73), SITE(30997), t49066, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27794 = lengthOf(kinds4_27792, SITE(30998)); double R6_27795 = std::floor((i_27789 / num(n3_27794))); double e_27796 = Jmod(num(add(Value(Jmod(i_27789, num(n3_27794))), n3_27794)), num(n3_27794)); double off3_27797 = double(i32((num(({ const Value t49068[] = {get(world_27777, NM(516), SITE(30999)), add(sd_27785, Value(3.0)), Value(R6_27795)}; call(G.hash_268, undefined, t49068, uint32_t(3)); })) * num(n3_27794))) | i32(0.0)); Value step5_27798 = ({ const Value t49069 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t49070[] = {Value(function(w3075, "", 1, {n3_27794}, 2))}; invoke(t49069, NM(208), SITE(31000), t49070, uint32_t(1)); }); }); Value name_27799 = element(kinds4_27792, Jmod(((e_27796 * num(step5_27798)) + off3_27797), num(n3_27794))); Value S44_27800 = ({ double t49071 = double(i32(num(add(Value((i_27789 * 7.0)), sd_27785))) & i32(65535.0)); f3056(K2_27775, Value(X_27790), z_27782, t49071, made(SHAPE(527), {get(o_27776, NM(579), SITE(31001)), get(o_27776, NM(629), SITE(31002))})); }); Value alone_27801 = get(get(K2_27775, NM(268), SITE(31003)), NM(1463), SITE(31004));
if (truthy(alone_27801)) {
{
(void)({ const Value t49072 = get(K2_27775, NM(186), SITE(31005)); invoke(t49072, NM(35), SITE(31006), nullptr, uint32_t(0)); });
(void)({ const Value t49073 = get(K2_27775, NM(186), SITE(31007)); invoke(t49073, NM(119), SITE(31008), nullptr, uint32_t(0)); });
(void)({ const Value t49074 = get(K2_27775, NM(186), SITE(31009)); ({ const Value t49075[] = {({ const Value t49076[] = {Value((i_27789 * num(G23_27784))), z_27782}; call(PX_27780, undefined, t49076, uint32_t(2)); }), Value((num(get(box11_27778, NM(8), SITE(31010))) - 4000.0)), Value((num(G23_27784) * m3_27783)), Value(9000.0)}; invoke(t49074, NM(120), SITE(31011), t49075, uint32_t(4)); }); });
(void)({ const Value t49077 = get(K2_27775, NM(186), SITE(31012)); invoke(t49077, NM(121), SITE(31013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49078 = get(o_27776, NM(451), SITE(31014)); const Value t49079 = element(t49078, name_27799); ({ const Value t49080[] = {S44_27800}; call(t49079, t49078, t49080, uint32_t(1)); }); });
if (less(({ const Value t49081 = S44_27800; ({ const Value t49082[] = {Value(77.0)}; invoke(t49081, NM(61), SITE(31015), t49082, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t49083 = S44_27800; ({ const Value t49084[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t49083, NM(1672), SITE(31016), t49084, uint32_t(3)); }); });
}
if (truthy(alone_27801)) {
(void)({ const Value t49085 = get(K2_27775, NM(186), SITE(31017)); invoke(t49085, NM(40), SITE(31018), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// dark5 100763
bool f3077(Value c2_27824) { 
return less(({ Value t49218 = ({ Value t49217 = element(c2_27824, 0.0); add(t49217, element(c2_27824, 1.0)); }); add(t49218, element(c2_27824, 2.0)); }), Value(470.0), 0);
}
// function 101693
Value w3129(const Call& c) { (void)c;   const Value z_28203 = c.fn->held_()[0];  Value q2_28230 = c[0]; 
return Value((((!equal(get(q2_28230, NM(83), SITE(31593)), TX(486)) && !equal(get(q2_28230, NM(83), SITE(31594)), TX(630))) && !equal(get(q2_28230, NM(83), SITE(31595)), TX(369))) && !(equal(get(q2_28230, NM(83), SITE(31596)), TX(587)) && ({ Value t50110 = get(q2_28230, NM(522), SITE(31597)); less(t50110, add(z_28203, Value(20.0)), 1); }))));
}
// function 110922
Value w3307(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53587 = listOf(c[0]); Value x_29923 = element(t53587, 0.0); Value y_29924 = element(t53587, 1.0); Value i_29925 = c[1]; 
return ({ const Value t53588 = c2_29918; const Value t53589 = element(t53588, (truthy(i_29925) ? TX(257) : TX(258))); ({ const Value t53590[] = {({ const Value t53591 = P15_29910; ({ const Value t53592[] = {add(a2_29911, Value((num(x_29923) * num(h4_29912))))}; invoke(t53591, NM(481), SITE(33559), t53592, uint32_t(1)); }); }), ({ const Value t53593 = P15_29910; ({ const Value t53594[] = {Value((num(y_29924) * num(h4_29912)))}; invoke(t53593, NM(485), SITE(33560), t53594, uint32_t(1)); }); })}; call(t53589, t53588, t53590, uint32_t(2)); }); });
}
// state4 112175
Value f3349(double X_30264, Value sd_30253, Value n3_30235, Value F6_30252) { Globals& G = *now_; 
return ({ const Value t54330[] = {sd_30253, add(Value(1760.0), n3_30235), Value(std::floor((X_30264 / num(F6_30252))))}; call(G.hash_268, undefined, t54330, uint32_t(3)); });
}
// col 116991
Value f3422(Value q2_30900, Value K2_30885) { 
double n3_30901 = (0.5 * num(get(get(K2_30885, NM(207), SITE(34878)), NM(65), SITE(34879))));
return ({ const Value t55923 = K2_30885; ({ const Value t55924[] = {({ const Value t55925 = K2_30885; ({ const Value t55926[] = {({ const Value t55927 = get(K2_30885, NM(207), SITE(34880)); ({ const Value t55928[] = {q2_30900}; invoke(t55927, NM(193), SITE(34881), t55928, uint32_t(1)); }); }), ({ const Value t55929 = q2_30900; ({ const Value t55930[] = {Value(function(w3423, "", 1, {}, 2))}; invoke(t55929, NM(16), SITE(34882), t55930, uint32_t(1)); }); }), Value(n3_30901)}; invoke(t55925, NM(480), SITE(34883), t55926, uint32_t(3)); }); })}; invoke(t55923, NM(479), SITE(34884), t55924, uint32_t(1)); }); });
}
Value w3422(const Call& c) { (void)c; const Value K2_30885 = c.fn->held_()[0]; return Value(f3422(c[0], K2_30885)); }
// function 117609
Value w3484(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31309 = c.fn->held_()[0]; const Value own9_31351 = c.fn->held_()[1]; const double sd_31350 = num(c.fn->held_()[2]); const Value i_31346 = c.fn->held_()[3];  Value B14_31353 = c[0]; 
return ({ const Value t57019 = G.FRONT2_3685; const Value t57020 = element(t57019, get(Q6_31309, NM(1261), SITE(35604))); ({ const Value t57021[] = {B14_31353, Value(14.4), get(own9_31351, NM(140), SITE(35605)), Value(sd_31350), i_31346}; call(t57020, t57019, t57021, uint32_t(5)); }); });
}
// function 117669
Value w3488(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31387 = c.fn->held_()[0]; const Value d_31388 = c.fn->held_()[1]; const Value a2_31379 = c.fn->held_()[2]; const Value Q6_31309 = c.fn->held_()[3]; const double z_31378 = num(c.fn->held_()[4]); const Value K2_31308 = c.fn->held_()[5]; const Value j_31389 = c.fn->held_()[6]; const double zz_31390 = num(c.fn->held_()[7]); const Value L5_31312 = c.fn->held_()[8]; const double m3_31380 = num(c.fn->held_()[9]);   
{ Box* e_31391 = box(Value(0.0));
for (bool t57025 = false;; t57025 = true) { if (t57025) { e_31391 = box(e_31391->v); (e_31391->v = Value((num(e_31391->v) + 1.0)));
 } if (!less(e_31391->v, Value(3.0), 0)) break;
{
double C7_31392 = (num(X_31387) - ((num(d_31388) * num(e_31391->v)) * 9.7));
if (((C7_31392 < (num(a2_31379) - 2.0)) || less(Value(C7_31392), add(({ const Value t57026 = Q6_31309; ({ const Value t57027[] = {Value(z_31378)}; invoke(t57026, NM(129), SITE(35608), t57027, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t57028[] = {K2_31308, glue({TX(2316), Value((equal(e_31391->v, Value(0.0)) ? 1.0 : (equal(e_31391->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31389}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t57029 = K2_31308; ({ const Value t57030[] = {Value(C7_31392), Value(zz_31390)}; invoke(t57029, NM(523), SITE(35609), t57030, uint32_t(2)); }); }), ({ const Value t57031 = K2_31308; ({ const Value t57032[] = {add(({ const Value t57033 = Q6_31309; ({ const Value t57034[] = {Value(C7_31392)}; invoke(t57033, NM(611), SITE(35610), t57034, uint32_t(1)); }); }), Value(0.3)), Value(zz_31390)}; invoke(t57031, NM(524), SITE(35611), t57032, uint32_t(2)); }); }), Value(({ Value t57035 = get(K2_31308, NM(116), SITE(35612)); (num(t57035) / num(add(Value(zz_31390), get(K2_31308, NM(517), SITE(35613))))); })), Value(function(w3489, "", 1, {Value(reinterpret_cast<uint64_t>(e_31391), 0), j_31389}, 2)), get(L5_31312, NM(65), SITE(35614)), made(SHAPE(551), {Value(less(d_31388, Value(0.0), 0))})}; call(G.lay2_7829, undefined, t57028, uint32_t(11)); });
}
} }
(void)({ m3_31380; undefined; });
return undefined;
}
// edge6 118712
Value f3606(Value K2_32101, Value Q6_32102) { Globals& G = *now_; 
const Value t58828 = K2_32101; needObject(t58828); Value X0_32103 = get(t58828, NM(613), SITE(36677)); Value X1_32104 = get(t58828, NM(614), SITE(36678)); Value world_32105 = get(t58828, NM(515), SITE(36679)); double z_32106 = 22.6;
if ((less(get(K2_32101, NM(517), SITE(36680)), Value(1.0), 0) && less(add(Value(z_32106), get(K2_32101, NM(517), SITE(36681))), Value(10.0), 1))) {
{ Box* i_32107 = box(Value(std::floor((num(X0_32103) / 13.0))));
for (bool t58829 = false;; t58829 = true) { if (t58829) { i_32107 = box(i_32107->v); (i_32107->v = Value((num(i_32107->v) + 1.0)));
 } if (!({ Value t58830 = i_32107->v; less(t58830, Value(std::ceil((num(X1_32104) / 13.0))), 2); })) break;
{
double X_32108 = (num(add(i_32107->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58839 = ({ const bool t58836 = ((less(f3607(0.0, Q6_32102, i_32107), Value(0.5), 1) || less(Value(X_32108), add(({ const Value t58831 = Q6_32102; ({ const Value t58832[] = {Value(z_32106)}; invoke(t58831, NM(60), SITE(36682), t58832, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_32108 > (num(({ const Value t58833 = Q6_32102; ({ const Value t58834[] = {Value(z_32106)}; invoke(t58833, NM(129), SITE(36683), t58834, uint32_t(1)); }); })) - 14.0))); t58836 ? Value(t58836) : ({ const Value t58835[] = {world_32105, Value(X_32108)}; call(G.lockAt_3613, undefined, t58835, uint32_t(2)); }); }); truthy(t58839) ? t58839 : ({ const Value t58837 = get(K2_32101, NM(450), SITE(36684)); ({ const Value t58838[] = {Value(function(w3610, "", 1, {Value(X_32108)}, 2))}; invoke(t58837, NM(73), SITE(36685), t58838, uint32_t(1)); }); }); }))) {
continue;
}
Value o_32112 = get(get(K2_32101, NM(186), SITE(36686)), NM(30), SITE(36687));
(void)({ Value t58842 = get(K2_32101, NM(186), SITE(36689)); ({ const double t58841 = (num(o_32112) * (1.0 - (0.5 * num(({ const Value t58840[] = {Value((num(get(K2_32101, NM(618), SITE(36688))) / 1.6))}; call(G.clamp4_264, undefined, t58840, uint32_t(1)); }))))); set(t58842, NM(30), Value(t58841), SITE(36690)); t58841; }); });
if (equal(get(Q6_32102, NM(83), SITE(36691)), TX(2297))) {
(void)({ const Value t58843[] = {K2_32101, glue({TX(2348), Value(f3609(6.0, i_32107, Q6_32102))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58844 = K2_32101; ({ const Value t58845[] = {Value(X_32108), Value(z_32106)}; invoke(t58844, NM(523), SITE(36692), t58845, uint32_t(2)); }); }), ({ const Value t58846 = K2_32101; ({ const Value t58847[] = {({ const Value t58848 = world_32105; ({ const Value t58849[] = {Value(X_32108)}; invoke(t58848, NM(42), SITE(36693), t58849, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58846, NM(524), SITE(36694), t58847, uint32_t(2)); }); }), Value(({ Value t58850 = get(K2_32101, NM(116), SITE(36695)); (num(t58850) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36696))))); })), Value(function(w3611, "", 1, {Value(reinterpret_cast<uint64_t>(i_32107), 0), Q6_32102}, 2))}; call(G.lay2_7829, undefined, t58843, uint32_t(9)); });
} else {
if (equal(get(Q6_32102, NM(83), SITE(36697)), TX(1995))) {
(void)({ const Value t58851[] = {K2_32101, TX(2349), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58852 = K2_32101; ({ const Value t58853[] = {Value(X_32108), Value(z_32106)}; invoke(t58852, NM(523), SITE(36698), t58853, uint32_t(2)); }); }), ({ const Value t58854 = K2_32101; ({ const Value t58855[] = {({ const Value t58856 = world_32105; ({ const Value t58857[] = {Value(X_32108)}; invoke(t58856, NM(42), SITE(36699), t58857, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58854, NM(524), SITE(36700), t58855, uint32_t(2)); }); }), Value(({ Value t58858 = get(K2_32101, NM(116), SITE(36701)); (num(t58858) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36702))))); })), Value(function(w3612, "", 1, {}, 2))}; call(G.lay2_7829, undefined, t58851, uint32_t(9)); });
} else {
(void)({ const Value t58859[] = {K2_32101, glue({TX(2350), Value(f3609(8.0, i_32107, Q6_32102))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58860 = K2_32101; ({ const Value t58861[] = {Value(X_32108), Value(z_32106)}; invoke(t58860, NM(523), SITE(36703), t58861, uint32_t(2)); }); }), ({ const Value t58862 = K2_32101; ({ const Value t58863[] = {({ const Value t58864 = world_32105; ({ const Value t58865[] = {Value(X_32108)}; invoke(t58864, NM(42), SITE(36704), t58865, uint32_t(1)); }); }), Value(z_32106)}; invoke(t58862, NM(524), SITE(36705), t58863, uint32_t(2)); }); }), Value(({ Value t58866 = get(K2_32101, NM(116), SITE(36706)); (num(t58866) / num(add(Value(z_32106), get(K2_32101, NM(517), SITE(36707))))); })), Value(function(w3613, "", 1, {Value(reinterpret_cast<uint64_t>(i_32107), 0), Q6_32102}, 2))}; call(G.lay2_7829, undefined, t58859, uint32_t(9)); });
}
}
(void)({ const Value t58867 = o_32112; set(get(K2_32101, NM(186), SITE(36708)), NM(30), t58867, SITE(36709)); t58867; });
}
} }
}
return undefined;
}
// at19 118715
double f3609(double n3_32116, Box* i_32107, Value Q6_32102) { 
return Jmod(({ double t58871 = f3608(num(i_32107->v), n3_32116, Q6_32102); (t58871 + (({ double t58870 = f3608(num(i_32107->v), n3_32116, Q6_32102); (t58870 == f3608((num(i_32107->v) - 1.0), n3_32116, Q6_32102)); }) ? 1.0 : 0.0)); }), n3_32116);
}
// comet 118940
Value f3644(Value c2_32264, double w_32265) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32266 = ({ const Value t59130 = G.tails_3762; ({ const Value t59131[] = {TX(76)}; invoke(t59130, NM(75), SITE(36898), t59131, uint32_t(1)); }); });
if (!truthy(el2_32266)) {
{
(void)(el2_32266 = ({ const Value t59132 = global(NM(5), SITE(36899)); ({ const Value t59133[] = {TX(19)}; invoke(t59132, NM(41), SITE(36900), t59133, uint32_t(1)); }); }));
(void)({ const double t59134 = 300.0; set(el2_32266, NM(29), Value(t59134), SITE(36901)); t59134; });
(void)({ const double t59135 = 110.0; set(el2_32266, NM(42), Value(t59135), SITE(36902)); t59135; });
Value g_32268 = ({ const Value t59136 = el2_32266; ({ const Value t59137[] = {TX(20)}; invoke(t59136, NM(43), SITE(36903), t59137, uint32_t(1)); }); });
Value im_32269 = ({ Value t59139; t59139 = ({ const Value t59140 = g_32268; if (t59140.none()) goto L59138; const Value t59141 = get(t59140, NM(887), SITE(36904)); if (t59141.none()) goto L59138; ({ const Value t59142[] = {Value(300.0), Value(110.0)}; call(t59141, t59140, t59142, uint32_t(2)); }); }); L59138: t59139; });
if (!truthy(({ Value t59144; t59144 = ({ const Value t59145 = im_32269; if (t59145.none()) goto L59143; get(t59145, NM(235), SITE(36905)); }); L59143: t59144; }))) {
return undefined;
}
{ double j_32270 = 0.0;
for (; (j_32270 < 110.0); (j_32270 = (j_32270 + 1.0))) {
{ double i_32271 = 0.0;
for (; (i_32271 < 300.0); (i_32271 = (i_32271 + 1.0))) {
{
double u_32272 = ((i_32271 - 14.0) / 286.0); double v_32273 = (j_32270 - 55.0); double o_32274 = (({ double t59148 = (j_32270 * 300.0); (t59148 + i_32271); }) * 4.0);
Box* R6_32275 = box(Value(0.0)); Box* G23_32276 = box(Value(0.0)); Box* B14_32277 = box(Value(0.0));

if ((u_32272 > 0.0)) {
{
(void)f3645(((-6.0) * u_32272), (1.3 + (8.0 * u_32272)), (0.75 * Jpow((1.0 - u_32272), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32273, u_32272, R6_32275, G23_32276, B14_32277);
(void)f3645(((9.0 * u_32272) + ((24.0 * u_32272) * u_32272)), (1.8 + (21.0 * u_32272)), (0.62 * Jpow((1.0 - u_32272), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32273, u_32272, R6_32275, G23_32276, B14_32277);
}
}
double r4_32279 = Jhypot((i_32271 - 14.0), v_32273);
double h5_32280 = ((1.25 * std::exp((-Jpow((r4_32279 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32279) / 7.0))) * Jmax(0.0, (1.0 - (r4_32279 / 14.0)))));
(void)(R6_32275->v = add(R6_32275->v, Value((236.0 * h5_32280))));
(void)(G23_32276->v = add(G23_32276->v, Value((248.0 * h5_32280))));
(void)(B14_32277->v = add(B14_32277->v, Value((255.0 * h5_32280))));
double a2_32281 = Jmin(1.0, (({ Value t59149 = R6_32275->v; Value t59150 = G23_32276->v; Jmax(Jmax(num(t59149), num(t59150)), num(B14_32277->v)); }) / 255.0));
(void)({ Value t59152 = get(im_32269, NM(235), SITE(36906)); ({ const double t59151 = (truthy(a2_32281) ? (num(R6_32275->v) / a2_32281) : 0.0); put(t59152, Value(o_32274), Value(t59151)); t59151; }); });
(void)({ Value t59154 = get(im_32269, NM(235), SITE(36907)); ({ const double t59153 = (truthy(a2_32281) ? (num(G23_32276->v) / a2_32281) : 0.0); put(t59154, Value((o_32274 + 1.0)), Value(t59153)); t59153; }); });
(void)({ Value t59156 = get(im_32269, NM(235), SITE(36908)); ({ const double t59155 = (truthy(a2_32281) ? (num(B14_32277->v) / a2_32281) : 0.0); put(t59156, Value((o_32274 + 2.0)), Value(t59155)); t59155; }); });
(void)({ const double t59157 = (255.0 * a2_32281); put(get(im_32269, NM(235), SITE(36909)), Value((o_32274 + 3.0)), Value(t59157)); t59157; });
}
} }
} }
(void)({ const Value t59158 = g_32268; ({ const Value t59159[] = {im_32269, Value(0.0), Value(0.0)}; invoke(t59158, NM(243), SITE(36910), t59159, uint32_t(3)); }); });
(void)({ const Value t59160 = G.tails_3762; ({ const Value t59161[] = {TX(76), el2_32266}; invoke(t59160, NM(76), SITE(36911), t59161, uint32_t(2)); }); });
}
}
(void)({ const bool t59162 = true; set(c2_32264, NM(1263), Value(t59162), SITE(36912)); t59162; });
double h4_32267 = (w_32265 * 0.5);
(void)({ const Value t59163 = c2_32264; ({ const Value t59164[] = {el2_32266, Value((((-w_32265) * 14.0) / 300.0)), Value((((-h4_32267) * 55.0) / 110.0)), Value(w_32265), Value(((h4_32267 * 0.74) / 0.74))}; invoke(t59163, NM(47), SITE(36913), t59164, uint32_t(5)); }); });
return undefined;
}
// roof3 119601
Value f3664(Value K2_32551, Value q2_32552, double a2_32553, double b_32554) { Globals& G = *now_; 
const Value t59677 = K2_32551; needObject(t59677); Value c2_32555 = get(t59677, NM(186), SITE(37223)); Value f3_32556 = get(t59677, NM(116), SITE(37224)); Value dz_32557 = get(t59677, NM(517), SITE(37225)); Value PX_32558 = get(t59677, NM(523), SITE(37226)); Value PY_32559 = get(t59677, NM(524), SITE(37227)); double m3_32560 = (num(f3_32556) / num(add(G.Z0_3771, dz_32557)));
{ Box* i_32565 = box(Value(std::floor((a2_32553 / G.P12_3779))));
for (bool t59678 = false;; t59678 = true) { if (t59678) { i_32565 = box(i_32565->v); (i_32565->v = Value((num(i_32565->v) + 1.0)));
 } if (!({ Value t59679 = i_32565->v; less(t59679, Value(std::ceil((b_32554 / G.P12_3779))), 2); })) break;
{
double X2_32566 = ({ Value t59680 = add(i_32565->v, Value(0.5)); (num(t59680) * G.P12_3779); });
if ((((X2_32566 - 6.0) < (num(get(q2_32552, NM(60), SITE(37228))) - 1.0)) || less(Value((X2_32566 + 6.0)), add(get(q2_32552, NM(129), SITE(37229)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59681[] = {K2_32551, glue({TX(2378), Value(Jmod((Jmod(num(i_32565->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59682[] = {Value(X2_32566), G.Z0_3771}; call(PX_32558, undefined, t59682, uint32_t(2)); }), ({ const Value t59683[] = {Value((num(({ Value t59684 = f3665(Value(X2_32566), K2_32551); add(t59684, Value(G.H4_3773)); })) - 0.04)), G.Z0_3771}; call(PY_32559, undefined, t59683, uint32_t(2)); }), Value(m3_32560), Value(function(w3666, "", 1, {Value(reinterpret_cast<uint64_t>(i_32565), 0)}, 2))}; call(G.lay2_7829, undefined, t59681, uint32_t(9)); });
}
} }
Value X_32562 = ({ Value t59687 = add(get(q2_32552, NM(60), SITE(37230)), Value(52.0)); add(t59687, Value((30.0 * num(({ const Value t59685[] = {({ const Value t59686[] = {q2_32552}; call(G.sum2_3795, undefined, t59686, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59685, uint32_t(2)); }))))); }); Value x_32563 = ({ const Value t59688[] = {X_32562, G.Z0_3771}; call(PX_32558, undefined, t59688, uint32_t(2)); });
if (((less(({ const Value t59689[] = {({ const Value t59690[] = {q2_32552}; call(G.sum2_3795, undefined, t59690, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59689, uint32_t(2)); }), Value(0.7), 0) && less(x_32563, Value((num(get(get(K2_32551, NM(488), SITE(37231)), NM(7), SITE(37232))) - 30.0)), 1)) && less(x_32563, add(get(K2_32551, NM(526), SITE(37233)), Value(30.0)), 0))) {
{
(void)({ Value t59696 = ({ const Value t59691[] = {add(({ Value t59692 = f3665(X_32562, K2_32551); add(t59692, Value(G.H4_3773)); }), Value(1.48)), G.Z0_3771}; call(PY_32559, undefined, t59691, uint32_t(2)); }); f3713(K2_32551, x_32563, t59696, m3_32560, made(SHAPE(590), {({ const Value t59693 = K2_32551; ({ const Value t59694[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59693, NM(479), SITE(37234), t59694, uint32_t(2)); }); }), add(({ const Value t59695[] = {q2_32552}; call(G.sum2_3795, undefined, t59695, uint32_t(1)); }), Value(3.0)), TX(1239), Value(1.0)})); });
double t_32568 = Jmod((num(get(K2_32551, NM(507), SITE(37235))) * 1.7), 5.0);
if ((t_32568 < 1.6)) {
{
double s2_32569 = (0.4 + (0.6 * num(({ const Value t59697[] = {Value(std::floor((num(get(K2_32551, NM(507), SITE(37236))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59697, uint32_t(2)); }))));
(void)({ const Value t59698[] = {K2_32551, add(x_32563, Value((0.5 * m3_32560))), ({ const Value t59699[] = {add(({ Value t59700 = f3665(X_32562, K2_32551); add(t59700, Value(G.H4_3773)); }), Value(1.8)), G.Z0_3771}; call(PY_32559, undefined, t59699, uint32_t(2)); }), Value((1.6 * m3_32560)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32569))}; call(G.glow3_3199, undefined, t59698, uint32_t(6)); });
}
}
}
}
return undefined;
}
// tar3 121022
Value f3728(Value K2_33038) { Globals& G = *now_; 
for (Walk t60793(({ const Value t60794[] = {get(K2_33038, NM(515), SITE(37858)), Value((num(get(K2_33038, NM(613), SITE(37859))) - 60.0)), add(get(K2_33038, NM(614), SITE(37860)), Value(60.0))}; call(G.domesNear_3641, undefined, t60794, uint32_t(3)); })); t60793.next();) { Value d_33048 = t60793.now();
(void)f3590(K2_33038, made(SHAPE(600), {add(get(d_33048, NM(103), SITE(37861)), Value(2.0)), Value((num(get(d_33048, NM(101), SITE(37862))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_33038, NM(528), SITE(37863)))) {
return undefined;
}
const Value t60795 = K2_33038; needObject(t60795); Value c2_33039 = get(t60795, NM(186), SITE(37864)); Value L5_33040 = get(t60795, NM(207), SITE(37865)); Value PX_33041 = get(t60795, NM(523), SITE(37866)); Value PY_33042 = get(t60795, NM(524), SITE(37867)); Value css12_33043 = get(t60795, NM(479), SITE(37868)); Value mixc18_33044 = get(t60795, NM(480), SITE(37869)); Value world_33045 = get(t60795, NM(515), SITE(37870)); Value f3_33046 = get(t60795, NM(116), SITE(37871)); Value dz_33047 = get(t60795, NM(517), SITE(37872));
if (less(get(K2_33038, NM(618), SITE(37873)), Value(1.4), 0)) {
{
Value l_33049 = Value(array()); double q2_33050 = (1.0 - (num(get(K2_33038, NM(618), SITE(37874))) / 1.4));
{ Box* e_33051 = box(Value(0.0));
for (bool t60796 = false;; t60796 = true) { if (t60796) { e_33051 = box(e_33051->v); (e_33051->v = Value((num(e_33051->v) + 1.0)));
 } if (!less(e_33051->v, Value(3.0), 0)) break;
{
double z_33052 = ({ Value t60798 = ({ Value t60797 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60797, e_33051->v); }); (num(t60798) - num((less(get(K2_33038, NM(517), SITE(37876)), Value(0.0), 1) ? get(K2_33038, NM(517), SITE(37875)) : Value(0.0)))); }); double m3_33053 = (num(f3_33046) / num(add(Value(z_33052), dz_33047)));
if (less(add(Value(z_33052), dz_33047), Value(12.0), 0)) {
continue;
}
double G23_33054 = 5.2; double a2_33055 = (std::floor((({ Value t60801 = get(K2_33038, NM(103), SITE(37877)); (num(t60801) - (({ Value t60800 = ({ const Value t60799[] = {get(K2_33038, NM(103), SITE(37878)), Value(z_33052)}; call(PX_33041, undefined, t60799, uint32_t(2)); }); (num(t60800) - num(get(get(K2_33038, NM(488), SITE(37879)), NM(7), SITE(37880)))); }) / m3_33053)); }) / G23_33054)) - 1.0); double b_33056 = (std::ceil((num(({ Value t60804 = get(K2_33038, NM(103), SITE(37881)); add(t60804, Value((({ Value t60803 = get(K2_33038, NM(526), SITE(37882)); (num(t60803) - num(({ const Value t60802[] = {get(K2_33038, NM(103), SITE(37883)), Value(z_33052)}; call(PX_33041, undefined, t60802, uint32_t(2)); }))); }) / m3_33053))); })) / G23_33054)) + 1.0);
{ Box* i_33057 = box(Value(a2_33055));
for (bool t60805 = false;; t60805 = true) { if (t60805) { i_33057 = box(i_33057->v); (i_33057->v = Value((num(i_33057->v) + 1.0)));
 } if (!less(i_33057->v, Value(b_33056), 2)) break;
{
double X_33059 = (num(({ Value t60806 = i_33057->v; add(t60806, f3729(1.0, world_33045, e_33051, i_33057)); })) * G23_33054);
if (truthy(({ const Value t60817 = ({ const Value t60814 = ({ const bool t60811 = (less(f3729(0.0, world_33045, e_33051, i_33057), Value(0.5), 1) || !truthy(({ const Value t60807 = K2_33038; ({ const Value t60808[] = {Value(X_33059), Value(26.0)}; invoke(t60807, NM(530), SITE(37884), t60808, uint32_t(2)); }); }))); t60811 ? Value(t60811) : ({ const Value t60809 = get(K2_33038, NM(450), SITE(37885)); ({ const Value t60810[] = {Value(function(w3730, "", 1, {Value(X_33059)}, 2))}; invoke(t60809, NM(73), SITE(37886), t60810, uint32_t(1)); }); }); }); truthy(t60814) ? t60814 : Value(less(({ const Value t60812 = get(K2_33038, NM(104), SITE(37887)); ({ const Value t60813[] = {Value(X_33059), Value(30.0)}; invoke(t60812, NM(531), SITE(37888), t60813, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60817) ? t60817 : Value(less(({ const Value t60815 = world_33045; ({ const Value t60816[] = {Value(X_33059), Value(function(w3731, "", 1, {}, 2))}; invoke(t60815, NM(267), SITE(37889), t60816, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_33060 = (0.25 + (0.9 * Jpow(num(f3729(2.0, world_33045, e_33051, i_33057)), 2.0)));
(void)({ const Value t60818 = l_33049; ({ const Value t60819[] = {listed({({ const Value t60820[] = {Value(X_33059), Value(z_33052)}; call(PX_33041, undefined, t60820, uint32_t(2)); }), add(({ const Value t60821[] = {({ const Value t60822 = world_33045; ({ const Value t60823[] = {Value(X_33059)}; invoke(t60822, NM(42), SITE(37890), t60823, uint32_t(1)); }); }), Value(z_33052)}; call(PY_33042, undefined, t60821, uint32_t(2)); }), Value(2.0)), Value((R6_33060 * m3_33053)), Value(((R6_33060 * m3_33053) * 0.2))})}; invoke(t60818, NM(2), SITE(37891), t60819, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_33049, SITE(37892)))) {
{

(void)f3732(1.14, 0.0, 0.0, c2_33039, l_33049);
(void)({ const Value t60826 = ({ const Value t60824[] = {({ const Value t60825[] = {get(K2_33038, NM(611), SITE(37893)), G.WHITE24_3852, Value(0.14)}; call(mixc18_33044, undefined, t60825, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60824, uint32_t(2)); }); set(c2_33039, NM(27), t60826, SITE(37894)); t60826; });
(void)({ const Value t60827 = c2_33039; invoke(t60827, NM(204), SITE(37895), nullptr, uint32_t(0)); });
(void)f3732(1.0, 0.0, 0.0, c2_33039, l_33049);
(void)({ const Value t60830 = ({ const Value t60828[] = {({ const Value t60829[] = {get(K2_33038, NM(611), SITE(37896)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_33040, NM(502), SITE(37897))))))}; call(mixc18_33044, undefined, t60829, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60828, uint32_t(2)); }); set(c2_33039, NM(27), t60830, SITE(37898)); t60830; });
(void)({ const Value t60831 = c2_33039; invoke(t60831, NM(204), SITE(37899), nullptr, uint32_t(0)); });
(void)f3732(0.72, ((-num(get(L5_33040, NM(271), SITE(37900)))) * 0.2), 0.2, c2_33039, l_33049);
(void)({ const Value t60834 = ({ const Value t60832[] = {({ const Value t60833[] = {get(K2_33038, NM(611), SITE(37901)), G.BLACK20_3853, Value(0.14)}; call(mixc18_33044, undefined, t60833, uint32_t(3)); }), Value(q2_33050)}; call(css12_33043, undefined, t60832, uint32_t(2)); }); set(c2_33039, NM(27), t60834, SITE(37902)); t60834; });
(void)({ const Value t60835 = c2_33039; invoke(t60835, NM(204), SITE(37903), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0])); }
// house5 121734
Value f3757(Value K2_33236, Value P15_33237, Value r4_33238, Value mat5_33239, double i_33240, double G23_33241, Value name_33242) { Globals& G = *now_; 
const Value t61160 = K2_33236; needObject(t61160); Value L5_33243 = get(t61160, NM(207), SITE(38125)); Value c2_33244 = get(t61160, NM(186), SITE(38126)); Value kind3_33246 = (truthy(double(i32(i_33240) & i32(1.0))) ? ({ const Value t61163 = ({ const Value t61161 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61162[] = {Value(function(w3759, "", 1, {Value(i_33240), K2_33236}, 2))}; invoke(t61161, NM(16), SITE(38127), t61162, uint32_t(1)); }); }); ({ const Value t61164[] = {Value(function(w3760, "", 1, {Value(i_33240), K2_33236}, 2))}; invoke(t61163, NM(208), SITE(38128), t61164, uint32_t(1)); }); }) : Value(f3758(i_33240, K2_33236))); Value wall6_33247 = ({ const Value t61165[] = {({ Value t61167 = G.HULL4_3859; element(t61167, double(i32((num(({ const Value t61166[] = {Value(2.0)}; call(r4_33238, undefined, t61166, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33239, undefined, t61165, uint32_t(1)); }); Value dark5_33248 = ({ const Value t61168[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33239, undefined, t61168, uint32_t(1)); }); Value col_33249 = ({ Value t61170 = listed({G.CYAN2_3854, G.AMBER3_3856, G.ROSE3_3857, G.MINT2_3858, G.VIOLET2_3855}); element(t61170, double(i32((num(({ const Value t61169[] = {Value(3.0)}; call(r4_33238, undefined, t61169, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33250 = ({ const Value t61171 = K2_33236; ({ const Value t61172[] = {({ const Value t61173 = K2_33236; ({ const Value t61174[] = {({ const Value t61175 = mat5_33239; ({ const Value t61176[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t61175, NM(1757), SITE(38129), t61176, uint32_t(1)); }); }), G.WARM24_3851, Value((0.82 * num(({ const Value t61177 = L5_33243; ({ const Value t61178[] = {({ const Value t61179[] = {Value(4.0)}; call(r4_33238, undefined, t61179, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t61177, NM(220), SITE(38130), t61178, uint32_t(4)); }); }))))}; invoke(t61173, NM(480), SITE(38131), t61174, uint32_t(3)); }); })}; invoke(t61171, NM(479), SITE(38132), t61172, uint32_t(1)); }); });

if (equal(kind3_33246, Value(0.0))) {
{
(void)f3739(K2_33236, P15_33237, Value(9.0), Value(8.4), made(SHAPE(603), {mat5_33239, Value(i_33240), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, 8.6, 1.1, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(1.0))) {
{
for (Walk t61180(({ Arr* t61182 = array(3); t61182->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t61182->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t61182, (less(({ const Value t61183[] = {Value(6.0)}; call(r4_33238, undefined, t61183, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t61182}; })); t61180.next();) { const Value t61181 = listOf(t61180.now()); Value x_33263 = element(t61181, 0.0); Value y_33264 = element(t61181, 1.0); Value w_33265 = element(t61181, 2.0);
{
(void)({ const Value t61184 = P15_33237; ({ const Value t61185[] = {listed({listed({add(x_33263, Value(1.0)), y_33264}), listed({x_33263, add(y_33264, Value(0.4)), x_33263, add(y_33264, Value(2.2))}), listed({x_33263, add(y_33264, Value(4.2)), add(x_33263, Value(1.2)), add(y_33264, Value(4.4))}), listed({Value((num(add(x_33263, w_33265)) - 1.2)), add(y_33264, Value(4.4))}), listed({add(x_33263, w_33265), add(y_33264, Value(4.2)), add(x_33263, w_33265), add(y_33264, Value(2.2))}), listed({add(x_33263, w_33265), add(y_33264, Value(0.4)), Value((num(add(x_33263, w_33265)) - 1.0)), y_33264})}), wall6_33247}; invoke(t61184, NM(722), SITE(38133), t61185, uint32_t(2)); }); });
(void)({ const Value t61186 = P15_33237; ({ const Value t61187[] = {listed({listed({listed({add(x_33263, Value((num(w_33265) * 0.3))), add(y_33264, Value(0.1))}), listed({add(x_33263, Value((num(w_33265) * 0.3))), add(y_33264, Value(4.3))})}), listed({listed({add(x_33263, Value((num(w_33265) * 0.7))), add(y_33264, Value(0.1))}), listed({add(x_33263, Value((num(w_33265) * 0.7))), add(y_33264, Value(4.3))})})}), null, Value(0.7)}; invoke(t61186, NM(210), SITE(38134), t61187, uint32_t(3)); }); });
{ double e_33266 = 0.0;
for (; ({ double t61189 = e_33266; (t61189 < std::floor((num(w_33265) / 3.4))); }); (e_33266 = (e_33266 + 1.0))) {
if (truthy(({ const Value t61191 = y_33264; truthy(t61191) ? t61191 : Value((std::fabs((num(({ Value t61190 = add(x_33263, Value(2.0)); add(t61190, Value((e_33266 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t61192 = P15_33237; ({ const Value t61193[] = {({ Value t61194 = add(x_33263, Value(2.0)); add(t61194, Value((e_33266 * 3.4))); }), add(y_33264, Value(2.5)), Value(0.85), ({ const Value t61195[] = {K2_33236, ({ const Value t61196[] = {Value(i_33240), Value(e_33266), Value(double(i32(num(y_33264)) | i32(0.0)))}; call(G.hash_268, undefined, t61196, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61195, uint32_t(2)); }), Value(true)}; invoke(t61192, NM(349), SITE(38135), t61193, uint32_t(5)); }); });
}
} }
}
}
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, (less(({ const Value t61197[] = {Value(6.0)}; call(r4_33238, undefined, t61197, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(2.0))) {
{
(void)({ const Value t61198 = P15_33237; ({ const Value t61199[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33247}; invoke(t61198, NM(722), SITE(38136), t61199, uint32_t(2)); }); });
for (Walk t61200(listed({Value(0.82), Value(0.64)})); t61200.next();) { Value u_33267 = t61200.now();
(void)({ const Value t61201 = P15_33237; ({ const Value t61202[] = {listed({({ const Value t61203 = global(NM(122), SITE(38137)); ({ const Value t61204[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3764, "", 2, {u_33267}, 2))}; invoke(t61203, NM(123), SITE(38138), t61204, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t61201, NM(210), SITE(38139), t61202, uint32_t(3)); }); });
}
(void)({ const Value t61205 = P15_33237; ({ const Value t61206[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33250}; invoke(t61205, NM(722), SITE(38140), t61206, uint32_t(2)); }); });
(void)({ const Value t61207 = P15_33237; ({ const Value t61208[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61207, NM(210), SITE(38141), t61208, uint32_t(3)); }); });
if (less(({ const Value t61209[] = {Value(7.0)}; call(r4_33238, undefined, t61209, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61210 = P15_33237; ({ const Value t61211[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61212[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33239, undefined, t61212, uint32_t(1)); })}; invoke(t61210, NM(722), SITE(38142), t61211, uint32_t(2)); }); });
}
}
(void)f3761(9.0, 7.3, 1.05, 0.0, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
if (equal(kind3_33246, Value(3.0))) {
{
double h4_33271 = (8.0 + (5.0 * num(({ const Value t61213[] = {Value(8.0)}; call(r4_33238, undefined, t61213, uint32_t(1)); }))));
(void)({ const Value t61214 = P15_33237; ({ const Value t61215[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33271 * 0.6))}), listed({Value(1.6), Value(h4_33271), Value(5.0), Value(h4_33271)}), listed({Value(11.0), Value((h4_33271 * 1.04))}), listed({Value(16.6), Value(h4_33271), Value(16.8), Value((h4_33271 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33247}; invoke(t61214, NM(722), SITE(38143), t61215, uint32_t(2)); }); });
(void)({ const Value t61216 = c2_33244; const Value t61218 = get(t61216, NM(30), SITE(38144)); const double t61219 = (num(t61218) * 0.45); set(t61216, NM(30), Value(t61219), SITE(38145)); t61219; });
(void)({ const Value t61220 = P15_33237; ({ const Value t61221[] = {({ const Value t61222 = global(NM(122), SITE(38146)); ({ const Value t61223[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3765, "", 2, {Value(h4_33271)}, 2))}; invoke(t61222, NM(123), SITE(38147), t61223, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61220, NM(210), SITE(38148), t61221, uint32_t(3)); }); });
(void)({ const Value t61224 = c2_33244; const Value t61226 = get(t61224, NM(30), SITE(38149)); const double t61227 = (num(t61226) / 0.45); set(t61224, NM(30), Value(t61227), SITE(38150)); t61227; });
{ double y_33274 = 4.0;
for (; (y_33274 < (h4_33271 - 2.0)); (void)(y_33274 = (y_33274 + 3.4))) {
{ double e_33275 = 0.0;
for (; (e_33275 < 4.0); (e_33275 = (e_33275 + 1.0))) {
(void)({ const Value t61230 = P15_33237; ({ const Value t61231[] = {listed({listed({Value((3.4 + (e_33275 * 3.4))), Value(y_33274)}), listed({Value((3.4 + (e_33275 * 3.4))), Value((y_33274 + 1.7)), Value((4.2 + (e_33275 * 3.4))), Value((y_33274 + 1.7))}), listed({Value((5.0 + (e_33275 * 3.4))), Value((y_33274 + 1.7)), Value((5.0 + (e_33275 * 3.4))), Value(y_33274)})}), ({ const Value t61232[] = {K2_33236, ({ const Value t61233[] = {Value(i_33240), Value(e_33275), Value(double(i32(y_33274) | i32(0.0)))}; call(G.hash_268, undefined, t61233, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61232, uint32_t(2)); })}; invoke(t61230, NM(722), SITE(38151), t61231, uint32_t(2)); }); });
} }
} }
(void)f3763(9.0, MISSING, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3761(9.0, (h4_33271 + 0.8), MISSING, MISSING, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
}
} else {
{
double tall2_33276 = (2.0 + double(i32((num(({ const Value t61234[] = {Value(9.0)}; call(r4_33238, undefined, t61234, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3761(9.0, (1.55 + (tall2_33276 * 4.0)), 1.1, 0.7, P15_33237, name_33242, mat5_33239, K2_33236, col_33249, L5_33243, r4_33238);
{ double e_33277 = 0.0;
for (; (e_33277 < 3.0); (e_33277 = (e_33277 + 1.0))) {
{ double y_33278 = 0.0;
for (; (y_33278 < tall2_33276); (y_33278 = (y_33278 + 1.0))) {
{
(void)({ const Value t61237 = P15_33237; ({ const Value t61238[] = {Value((0.6 + (e_33277 * 5.8))), Value((1.2 + (y_33278 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61240 = double(i32(y_33278) & i32(1.0)); double(i32(t61240) ^ i32(double(i32(e_33277) & i32(1.0)))); })) ? wall6_33247 : ({ const Value t61239[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33239, undefined, t61239, uint32_t(1)); }))}; invoke(t61237, NM(488), SITE(38152), t61238, uint32_t(5)); }); });
if (truthy(({ const bool t61241 = !(e_33277 == 1.0); t61241 ? Value(t61241) : Value(y_33278); }))) {
(void)({ const Value t61242 = P15_33237; ({ const Value t61243[] = {Value((1.6 + (e_33277 * 5.8))), Value((2.2 + (y_33278 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61244[] = {K2_33236, ({ const Value t61245[] = {Value(i_33240), Value(e_33277), Value(y_33278)}; call(G.hash_268, undefined, t61245, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61244, uint32_t(2)); })}; invoke(t61242, NM(488), SITE(38153), t61243, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61246 = P15_33237; ({ const Value t61247[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61246, NM(210), SITE(38154), t61247, uint32_t(3)); }); });
(void)({ const Value t61248 = P15_33237; ({ const Value t61249[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61250[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33239, undefined, t61250, uint32_t(1)); })}; invoke(t61248, NM(487), SITE(38155), t61249, uint32_t(2)); }); });
(void)f3763(9.0, 1.25, P15_33237, dark5_33248, warm16_33250, L5_33243, K2_33236);
(void)f3743(K2_33236, P15_33237, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61251[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33239, undefined, t61251, uint32_t(1)); }), dark5_33248);
}
}
}
}
}
return undefined;
}
// yc 123352
Value f3836(double a2_33897, double T6_33891) { Globals& G = *now_; 
double q2_33898 = std::fabs(a2_33897);
return ((q2_33898 < T6_33891) ? Value((58.0 + (66.0 * Jpow((q2_33898 / T6_33891), 2.0)))) : ({ const Value t62572[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33898 - T6_33891) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62572, uint32_t(3)); }));
}
// function 123590
Value w3865(const Call& c) { (void)c;     Value v_34080 = c[0]; 
return Value((num(v_34080) * 0.9));
}
// has10 124175
Value w3927(const Call& c) { (void)c;   const Value l_34503 = c.fn->held_()[0];  Value q2_34506 = restArgs(c, 0); 
return ({ const Value t64152 = l_34503; ({ const Value t64153[] = {Value(function(w3928, "", 1, {q2_34506}, 2))}; invoke(t64152, NM(73), SITE(39680), t64153, uint32_t(1)); }); });
}
// box11 129787
Value f4105(double x02_35966, Value x12_35967, double y02_35968, double y12_35969, Value t_35970, Value col_35971, double k_35972, Value F6_35936, Value s2_35939, Value R6_35937, Value H7_35946, Value out10_35941, Value L5_35935) { Globals& G = *now_; if (missing(k_35972)) k_35972 = 1.0; 
Value a2_35973 = ({ const Value t67478[] = {Value((num(s2_35939) - (num(t_35970) / 2.0)))}; call(F6_35936, undefined, t67478, uint32_t(1)); }); Value c2_35974 = ({ const Value t67479[] = {add(s2_35939, Value((num(t_35970) / 2.0)))}; call(F6_35936, undefined, t67479, uint32_t(1)); }); Value a22_35975 = ({ const Value t67480[] = {Value((num(s2_35939) - ((num(t_35970) / 2.0) * k_35972)))}; call(F6_35936, undefined, t67480, uint32_t(1)); }); Value c22_35976 = ({ const Value t67481[] = {add(s2_35939, Value(((num(t_35970) / 2.0) * k_35972)))}; call(F6_35936, undefined, t67481, uint32_t(1)); }); double m3_35977 = (num(add(Value(x02_35966), x12_35967)) / 2.0); double u0_35978 = (m3_35977 + ((x02_35966 - m3_35977) * k_35972)); double u1_35979 = (m3_35977 + ((num(x12_35967) - m3_35977) * k_35972));
(void)({ Value t67483 = f4106(a22_35975, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67484 = f4106(a22_35975, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67485 = f4106(a2_35973, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); Value t67486 = f4106(a2_35973, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67483, t67484, t67485, t67486, ({ const Value t67482[] = {col_35971, Value(0.86)}; call(G.dim5_4208, undefined, t67482, uint32_t(2)); }), L5_35935); });
(void)({ Value t67488 = f4106(c22_35976, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67489 = f4106(c22_35976, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67490 = f4106(c2_35974, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); Value t67491 = f4106(c2_35974, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67488, t67489, t67490, t67491, ({ const Value t67487[] = {col_35971, Value(0.86)}; call(G.dim5_4208, undefined, t67487, uint32_t(2)); }), L5_35935); });
(void)({ Value t67493 = f4106(c22_35976, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67494 = f4106(a22_35975, Value(u0_35978), y02_35968, R6_35937, H7_35946, out10_35941); Value t67495 = f4106(a2_35973, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); Value t67496 = f4106(c2_35974, Value(x02_35966), y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67493, t67494, t67495, t67496, ({ const Value t67492[] = {col_35971, Value(0.98)}; call(G.dim5_4208, undefined, t67492, uint32_t(2)); }), L5_35935); });
(void)({ Value t67498 = f4106(a22_35975, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67499 = f4106(c22_35976, Value(u1_35979), y02_35968, R6_35937, H7_35946, out10_35941); Value t67500 = f4106(c2_35974, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); Value t67501 = f4106(a2_35973, x12_35967, y12_35969, R6_35937, H7_35946, out10_35941); f4104(t67498, t67499, t67500, t67501, ({ const Value t67497[] = {col_35971, Value(0.76)}; call(G.dim5_4208, undefined, t67497, uint32_t(2)); }), L5_35935); });
return undefined;
}
// function 130597
Value w4259(const Call& c) { (void)c;   const double X_36948 = num(c.fn->held_()[0]);  Value q2_36964 = c[0]; 
return Value((std::fabs((X_36948 - num(get(q2_36964, NM(103), SITE(42715))))) < 150.0));
}
// place9 130797
Value f4290(Value u_37210, Value o_37211, Value dir_37212, Value A3_37201, Value along4_37204, Value road7_37206, Value X_37194) { 
Value q2_37213 = Value(function(w4291, "q2", 1, {A3_37201, along4_37204, u_37210, road7_37206, o_37211, dir_37212}, 2));
(void)({ const Value t69616 = X_37194; set(q2_37213, NM(481), t69616, SITE(42975)); t69616; });
return q2_37213;
}
// craters 130970
Value f4326(Value sc_37422, Value L5_37423, Value out10_37424, double S03_37425, Value len3_37426, Value free4_37427, Value toFro4_37428) { Globals& G = *now_; 
Value w_37429 = get(sc_37422, NM(4), SITE(43278)); Value sd_37430 = get(w_37429, NM(516), SITE(43279)); Value M7_37431 = get(sc_37422, NM(548), SITE(43280));
for (Walk t69991(listed({Value((-1.0)), Value(1.0)})); t69991.next();) { Value side8_37432 = t69991.now();
{ Box* n3_37433 = box(Value(0.0));
for (bool t69992 = false;; t69992 = true) { if (t69992) { n3_37433 = box(n3_37433->v); (n3_37433->v = Value((num(n3_37433->v) + 1.0)));
 } if (!({ Value t69993 = n3_37433->v; less(t69993, lengthOf(G.KINDS10_4284, SITE(43281)), 0); })) break;
{
const Value t69995 = listOf(({ Value t69994 = G.KINDS10_4284; element(t69994, n3_37433->v); })); Value G23_37434 = element(t69995, 0.0); Value often3_37435 = element(t69995, 1.0); Value r0_37436 = element(t69995, 2.0); Value r12_37437 = element(t69995, 3.0); Value d0_37438 = element(t69995, 4.0); Value d1_37439 = element(t69995, 5.0);
{ Box* i_37440 = box(Value(std::ceil(((S03_37425 - (num(G23_37434) * 0.5)) / num(G23_37434)))));
for (bool t69996 = false;; t69996 = true) { if (t69996) { i_37440 = box(i_37440->v); (i_37440->v = Value((num(i_37440->v) + 1.0)));
 } if (!({ double t69997 = (num(add(i_37440->v, Value(0.5))) * num(G23_37434)); less(Value(t69997), add(Value(S03_37425), len3_37426), 0); })) break;
{
double X_37442 = (num(({ Value t69998 = add(i_37440->v, Value(0.2)); add(t69998, Value((0.6 * num(f4327(1.0, sd_37430, n3_37433, side8_37432, i_37440))))); })) * num(G23_37434));
if (((less(f4327(0.0, sd_37430, n3_37433, side8_37432, i_37440), often3_37435, 1) || (X_37442 < S03_37425)) || less(Value(X_37442), add(Value(S03_37425), len3_37426), 3))) {
continue;
}
Value R6_37443 = add(r0_37436, Value(({ double t69999 = (num(r12_37437) - num(r0_37436)); (t69999 * Jpow(num(f4327(2.0, sd_37430, n3_37433, side8_37432, i_37440)), 1.7)); }))); Value D11_37444 = ({ const Value t70000[] = {add(d0_37438, Value((2.1 * num(R6_37443)))), d1_37439, Value(Jpow(num(f4327(3.0, sd_37430, n3_37433, side8_37432, i_37440)), 1.6))}; call(G.mix3_265, undefined, t70000, uint32_t(3)); }); double wide4_37445 = (2.1 * num(R6_37443));
if (truthy(({ const Value t70010 = ({ const Value t70007 = ({ const bool t70005 = (((num(D11_37444) - wide4_37445) < 14.0) || !truthy(({ const Value t70001[] = {Value(X_37442), Value(wide4_37445)}; call(free4_37427, undefined, t70001, uint32_t(2)); }))); t70005 ? Value(t70005) : ({ const Value t70004 = M7_37431; !truthy(t70004) ? t70004 : lengthOf(({ const Value t70002 = M7_37431; ({ const Value t70003[] = {Value((X_37442 - wide4_37445)), Value((X_37442 + wide4_37445))}; invoke(t70002, NM(1818), SITE(43282), t70003, uint32_t(2)); }); }), SITE(43283)); }); }); truthy(t70007) ? t70007 : ({ const Value t70006[] = {w_37429, Value(X_37442)}; call(G.domeAt_3631, undefined, t70006, uint32_t(2)); }); }); truthy(t70010) ? t70010 : Value(less(({ const Value t70008 = w_37429; ({ const Value t70009[] = {Value(X_37442), Value(function(w4328, "", 1, {}, 2))}; invoke(t70008, NM(267), SITE(43284), t70009, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t70013 = ({ const Value t70011 = w_37429; ({ const Value t70012[] = {Value(((X_37442 - wide4_37445) - 20.0)), Value(((X_37442 + wide4_37445) + 20.0))}; invoke(t70011, NM(100), SITE(43285), t70012, uint32_t(2)); }); }); ({ const Value t70014[] = {Value(function(w4329, "", 1, {D11_37444, Value(wide4_37445), Value(X_37442)}, 2))}; invoke(t70013, NM(73), SITE(43286), t70014, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37446 = less(f4327(4.0, sd_37430, n3_37433, side8_37432, i_37440), Value(0.2), 0); double N8_37447 = (less(R6_37443, Value(9.0), 1) ? 16.0 : (less(R6_37443, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37448 = ({ double t70015 = ((fresh5_37446 ? 0.4 : (0.24 + (0.1 * num(f4327(5.0, sd_37430, n3_37433, side8_37432, i_37440))))) * num(R6_37443)); Jmin(t70015, (1.3 + (0.13 * num(R6_37443)))); }); double low__37449 = (0.05 * num(R6_37443)); double lift6_37450 = (0.05 + (0.006 * num(R6_37443))); Value rows6_37451 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37452 = Value(array());
Value p0_37453 = ({ const Value t70016 = sc_37422; ({ const Value t70017[] = {Value(X_37442), out10_37424}; invoke(t70016, NM(178), SITE(43287), t70017, uint32_t(2)); }); }); Value e0_37454 = (less(side8_37432, Value(0.0), 0) ? get(p0_37453, NM(768), SITE(43288)) : get(p0_37453, NM(774), SITE(43289))); Value H0_37455 = ({ const Value t70018 = sc_37422; ({ const Value t70019[] = {p0_37453, side8_37432, add(e0_37454, D11_37444), Value(X_37442)}; invoke(t70018, NM(775), SITE(43290), t70019, uint32_t(4)); }); }); Value K2_37456 = get(({ const Value t70020 = sc_37422; ({ const Value t70021[] = {Value(X_37442), add(Value(30.0), D11_37444), H0_37455, side8_37432}; invoke(t70020, NM(1792), SITE(43291), t70021, uint32_t(4)); }); }), NM(186), SITE(43292)); Value pale2_37457 = ({ const Value t70022 = K2_37456; ({ const Value t70023[] = {Value(function(w4330, "", 1, {Value(fresh5_37446)}, 2))}; invoke(t70022, NM(16), SITE(43293), t70023, uint32_t(1)); }); }); Value wall6_37458 = ({ const Value t70024 = K2_37456; ({ const Value t70025[] = {Value(function(w4331, "", 1, {Value(fresh5_37446)}, 2))}; invoke(t70024, NM(16), SITE(43294), t70025, uint32_t(1)); }); }); Value dim15_37459 = ({ const Value t70026 = K2_37456; ({ const Value t70027[] = {Value(function(w4332, "", 1, {}, 2))}; invoke(t70026, NM(16), SITE(43295), t70027, uint32_t(1)); }); }); Value tint4_37460 = listed({K2_37456, K2_37456, pale2_37457, wall6_37458, wall6_37458, dim15_37459}); Value tilt2_37461 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37462 = false;
{ double j_37469 = 0.0;
for (; (({ double t70029 = j_37469; less(Value(t70029), lengthOf(rows6_37451, SITE(43296)), 0); }) && !bad_37462); (j_37469 = (j_37469 + 1.0))) {
{
const Value t70030 = listOf(element(rows6_37451, j_37469)); Value q2_37470 = element(t70030, 0.0); Value u_37471 = element(t70030, 1.0); Value l_37472 = Value(array());
{ double e_37473 = 0.0;
for (; ({ double t70032 = e_37473; (t70032 < (truthy(q2_37470) ? N8_37447 : 1.0)); }); (e_37473 = (e_37473 + 1.0))) {
{
double a2_37474 = ({ double t70033 = (e_37473 / N8_37447); (t70033 * G.TAU55_4283); }); double k_37475 = ({ double t70036 = (num(R6_37443) * num(q2_37470)); (t70036 * (1.0 + (less(q2_37470, Value(0.3), 1) ? ({ double t70035 = (0.1 * (num(({ const Value t70034[] = {sd_37430, Value((1970.0 + e_37473)), i_37440->v, n3_37433->v}; call(G.hash_268, undefined, t70034, uint32_t(4)); })) - 0.5)); (t70035 + (0.07 * std::sin(((2.0 * a2_37474) + (6.0 * num(f4327(6.0, sd_37430, n3_37433, side8_37432, i_37440))))))); }) : 0.0))); }); Value high4_37476 = ({ const Value t70037[] = {Value(low__37449), Value(top3_37448), Value(Jpow((0.5 + (0.5 * std::cos((a2_37474 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t70037, uint32_t(3)); }); double x_37477 = (X_37442 + (k_37475 * std::cos(a2_37474))); Value d_37478 = add(D11_37444, Value((k_37475 * std::sin(a2_37474)))); Value p_37479 = ({ const Value t70038 = sc_37422; ({ const Value t70039[] = {Value(x_37477), out10_37424}; invoke(t70038, NM(178), SITE(43297), t70039, uint32_t(2)); }); }); Value o_37480 = add((less(side8_37432, Value(0.0), 0) ? get(p_37479, NM(768), SITE(43298)) : get(p_37479, NM(774), SITE(43299))), d_37478); Value h4_37481 = ({ const Value t70040 = sc_37422; ({ const Value t70041[] = {p_37479, side8_37432, o_37480, Value(x_37477)}; invoke(t70040, NM(775), SITE(43300), t70041, uint32_t(4)); }); }); Value v_37482 = ({ const Value t70042[] = {p_37479, Value((num(side8_37432) * num(o_37480)))}; call(G.lay3_4171, undefined, t70042, uint32_t(2)); });
if (({ double t70043 = std::fabs((num(h4_37481) - num(H0_37455))); (t70043 > ((1.1 * num(R6_37443)) + 1.0)); })) {
{
(void)(bad_37462 = true);
break;
}
}
Value y_37483 = ({ Value t70046 = add(h4_37481, Value(lift6_37450)); add(t70046, Value(({ double t70045 = (num(high4_37476) * num(u_37471)); (t70045 * (less(u_37471, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t70044[] = {sd_37430, Value((1990.0 + e_37473)), i_37440->v, n3_37433->v}; call(G.hash_268, undefined, t70044, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37484 = ({ const Value t70047[] = {side8_37432, Value((num(element(tilt2_37461, j_37469)) * std::sin(a2_37474))), Value((num(element(tilt2_37461, j_37469)) * std::cos(a2_37474)))}; call(G.light3_4217, undefined, t70047, uint32_t(3)); }); double f3_37485 = Jmax(0.55, (less(g_37484, Value(1.0), 1) ? (1.0 + ({ double t70048 = (((j_37469 > 2.0) && (j_37469 < 5.0)) ? 2.6 : 1.0); (t70048 * (num(g_37484) - 1.0)); })) : (1.0 + (1.5 * (num(g_37484) - 1.0)))));
(void)({ const Value t70049 = l_37472; ({ const Value t70050[] = {made(SHAPE(672), {({ const Value t70051 = element(tint4_37460, j_37469); ({ const Value t70052[] = {Value(function(w4333, "", 1, {Value(f3_37485)}, 2))}; invoke(t70051, NM(16), SITE(43301), t70052, uint32_t(1)); }); }), listed({({ Value t70053 = get(p_37479, NM(7), SITE(43302)); add(t70053, element(v_37482, 0.0)); }), Value((num(y_37483) - num(get(out10_37424, NM(8), SITE(43303))))), ({ Value t70054 = get(p_37479, NM(522), SITE(43304)); add(t70054, element(v_37482, 1.0)); })}), listed({({ Value t70056 = ({ const Value t70055[] = {Value(x_37477)}; call(toFro4_37428, undefined, t70055, uint32_t(1)); }); add(t70056, Value((0.6 * num(y_37483)))); }), Value(({ double t70057 = (num(side8_37432) * num(d_37478)); (t70057 + (0.8 * num(y_37483))); }))})})}; invoke(t70049, NM(2), SITE(43305), t70050, uint32_t(1)); }); });
}
} }
(void)({ const Value t70058 = net5_37452; ({ const Value t70059[] = {l_37472}; invoke(t70058, NM(2), SITE(43306), t70059, uint32_t(1)); }); });
}
} }
if (bad_37462) {
continue;
}
{ double j_37487 = 0.0;
for (; ({ double t70061 = (j_37487 + 1.0); less(Value(t70061), lengthOf(net5_37452, SITE(43307)), 0); }); (j_37487 = (j_37487 + 1.0))) {
{ double e_37488 = 0.0;
for (; (e_37488 < N8_37447); (e_37488 = (e_37488 + 1.0))) {
{
Value A3_37489 = ({ Value t70063 = element(net5_37452, j_37487); element(t70063, e_37488); }); Value B14_37490 = ({ Value t70064 = element(net5_37452, j_37487); element(t70064, Jmod((e_37488 + 1.0), N8_37447)); }); Value C7_37491 = ({ const Value t70066 = ({ Value t70065 = element(net5_37452, (j_37487 + 1.0)); element(t70065, Jmod((e_37488 + 1.0), N8_37447)); }); truthy(t70066) ? t70066 : element(element(net5_37452, (j_37487 + 1.0)), 0.0); }); Value E2_37492 = ({ const Value t70068 = ({ Value t70067 = element(net5_37452, (j_37487 + 1.0)); element(t70067, e_37488); }); truthy(t70068) ? t70068 : element(element(net5_37452, (j_37487 + 1.0)), 0.0); });
for (Walk t70069((less(lengthOf(element(net5_37452, (j_37487 + 1.0)), SITE(43308)), Value(1.0), 1) ? (less(side8_37432, Value(0.0), 0) ? listed({A3_37489, B14_37490, C7_37491, A3_37489, C7_37491, E2_37492}) : listed({B14_37490, A3_37489, E2_37492, B14_37490, E2_37492, C7_37491})) : (less(side8_37432, Value(0.0), 0) ? listed({A3_37489, B14_37490, E2_37492}) : listed({B14_37490, A3_37489, E2_37492})))); t70069.next();) { Value q2_37493 = t70069.now();
(void)({ const Value t70070 = L5_37423; ({ const Value t70071[] = {get(q2_37493, NM(124), SITE(43309)), get(q2_37493, NM(186), SITE(43310)), Value(0.0), element(get(q2_37493, NM(4), SITE(43311)), 0.0), element(get(q2_37493, NM(4), SITE(43312)), 1.0)}; invoke(t70070, NM(691), SITE(43313), t70071, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// p 131480
Value f4356(Value x_37670, double z_37671, Value T6_37655) { 
return ({ const Value t70337 = T6_37655; ({ const Value t70338[] = {x_37670, Value(z_37671), add(({ const Value t70339 = T6_37655; ({ const Value t70340[] = {x_37670, Value(z_37671)}; invoke(t70339, NM(145), SITE(43459), t70340, uint32_t(2)); }); }), Value(0.03))}; invoke(t70337, NM(60), SITE(43460), t70338, uint32_t(3)); }); });
}
// function 132272
Value w4388(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37980 = c.fn->held_()[0]; const double t2_37981 = num(c.fn->held_()[1]);  Value z2_37982 = c[0]; Value j2_37983 = c[1]; 
return ({ const Value t70889[] = {z2_37982, element(r5_37980, j2_37983), Value(t2_37981)}; call(G.mix3_265, undefined, t70889, uint32_t(3)); });
}
// tone3 132657
Value w4428(const Call& c) { (void)c;     Value q2_38353 = c[0]; 
return q2_38353;
}
// fields 134706
Value w4446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38497 = c[0]; Value X_38498 = c[1]; Value near14_38499 = c[2]; Value s2_38500 = c[3]; const Value t71614 = c[4]; needObject(t71614); Value t71615 = get(t71614, NM(1178), SITE(44115)); if (t71615.undef()) t71615 = Value(1.0); Value food_38501 = t71615; Value t71616 = get(t71614, NM(1808), SITE(44116)); if (t71616.undef()) t71616 = Value(0.0); Value alps2_38502 = t71616; 
(void)({ const Value t71617 = K2_38497; ({ const Value t71618[] = {add(X_38498, Value(12.0)), Value(1.0)}; invoke(t71617, NM(81), SITE(44117), t71618, uint32_t(2)); }); });
(void)({ const double t71619 = (0.25 + (0.75 * num(near14_38499))); set(K2_38497, NM(280), Value(t71619), SITE(44118)); t71619; });
if (less(near14_38499, Value(0.06), 1)) {
(void)({ const Value t71620 = K2_38497; ({ const Value t71621[] = {X_38498, add(X_38498, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near14_38499)))))}; invoke(t71620, NM(1838), SITE(44119), t71621, uint32_t(4)); }); });
}
(void)({ const double t71622 = 1.0; set(K2_38497, NM(280), Value(t71622), SITE(44120)); t71622; });
Value x_38503 = X_38498;
Value n3_38504 = get(K2_38497, NM(126), SITE(44121));
if ((equal(n3_38504, Value(0.0)) || (equal(n3_38504, Value(1.0)) && less(s2_38500, Value(0.0), 1)))) {
{
(void)({ const Value t71623 = K2_38497; ({ const Value t71624[] = {add(X_38498, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71623, NM(885), SITE(44122), t71624, uint32_t(4)); }); });
(void)(x_38503 = add(X_38498, Value(26.0)));
}
}
if (truthy(({ const Value t71625 = food_38501; !truthy(t71625) ? t71625 : Value(equal(n3_38504, Value((less(s2_38500, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71626 = K2_38497; ({ const Value t71627[] = {x_38503, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71626, NM(1839), SITE(44123), t71627, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(7.4)));
(void)({ const Value t71628 = K2_38497; ({ const Value t71629[] = {x_38503, Value(5.0), Value(3.2), get(G.C2_4392, NM(24), SITE(44124)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71628, NM(1840), SITE(44125), t71629, uint32_t(5)); }); });
(void)(x_38503 = add(x_38503, Value(4.4)));
(void)({ const Value t71630 = K2_38497; ({ const Value t71631[] = {add(x_38503, Value(1.5)), Value(6.0), get(G.C2_4392, NM(1841), SITE(44126))}; invoke(t71630, NM(1842), SITE(44127), t71631, uint32_t(3)); }); });
(void)({ const Value t71632 = K2_38497; ({ const Value t71633[] = {add(x_38503, Value(4.6)), Value(6.5), get(G.C2_4392, NM(1626), SITE(44128))}; invoke(t71632, NM(1842), SITE(44129), t71633, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(6.0)));
}
}
while (({ Value t71634 = x_38503; less(t71634, add(X_38498, Value(23.0)), 0); })) {
{
Value q2_38505 = ({ const Value t71635 = K2_38497; invoke(t71635, NM(61), SITE(44130), nullptr, uint32_t(0)); }); double d_38506 = (7.0 + (4.0 * num(({ const Value t71636 = K2_38497; invoke(t71636, NM(61), SITE(44131), nullptr, uint32_t(0)); }))));
if (({ Value t71638 = ({ const Value t71637 = K2_38497; invoke(t71637, NM(61), SITE(44132), nullptr, uint32_t(0)); }); less(t71638, Value((0.15 + (0.85 * num(near14_38499)))), 1); })) {
{
(void)(x_38503 = add(x_38503, Value(7.0)));
continue;
}
}
if (less(q2_38505, Value(0.26), 0)) {
{
(void)({ const Value t71639 = K2_38497; ({ const Value t71640[] = {x_38503, Value(d_38506), ({ const Value t71641 = K2_38497; ({ const Value t71642[] = {G.CARS3_4395}; invoke(t71641, NM(1137), SITE(44133), t71642, uint32_t(1)); }); })}; invoke(t71639, NM(1843), SITE(44134), t71640, uint32_t(3)); }); });
(void)(x_38503 = add(x_38503, Value(6.4)));
}
} else {
if (less(q2_38505, Value(0.44), 0)) {
{
(void)({ const Value t71643 = K2_38497; ({ const Value t71644[] = {x_38503, Value(d_38506), ({ const Value t71645 = K2_38497; ({ const Value t71646[] = {G.CARS3_4395}; invoke(t71645, NM(1137), SITE(44135), t71646, uint32_t(1)); }); }), Value(less(({ const Value t71647 = K2_38497; invoke(t71647, NM(61), SITE(44136), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71643, NM(1146), SITE(44137), t71644, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(5.2)));
}
} else {
if (less(q2_38505, Value(0.64), 0)) {
{
Value c2_38507 = ({ const Value t71648 = K2_38497; ({ const Value t71649[] = {G.TENTS_4393}; invoke(t71648, NM(1137), SITE(44138), t71649, uint32_t(1)); }); });
(void)({ const Value t71650 = K2_38497; ({ const Value t71651[] = {x_38503, Value((d_38506 - 1.0)), Value(3.6), c2_38507}; invoke(t71650, NM(1844), SITE(44139), t71651, uint32_t(4)); }); });
(void)({ const Value t71652 = K2_38497; ({ const Value t71653[] = {Value((num(x_38503) - 0.4)), Value((d_38506 - 0.6)), ({ const Value t71654 = K2_38497; ({ const Value t71655[] = {G.CARS3_4395}; invoke(t71654, NM(1137), SITE(44140), t71655, uint32_t(1)); }); })}; invoke(t71652, NM(1146), SITE(44141), t71653, uint32_t(3)); }); });
(void)({ const Value t71656 = K2_38497; ({ const Value t71657[] = {add(x_38503, Value(4.2)), Value((d_38506 - 1.2))}; invoke(t71656, NM(1845), SITE(44142), t71657, uint32_t(2)); }); });
(void)(x_38503 = add(x_38503, Value(6.0)));
}
} else {
if (less(q2_38505, Value(0.78), 0)) {
{
(void)({ const Value t71658 = K2_38497; ({ const Value t71659[] = {x_38503, Value((d_38506 + 1.0))}; invoke(t71658, NM(1846), SITE(44143), t71659, uint32_t(2)); }); });
(void)(x_38503 = add(x_38503, Value(7.6)));
}
} else {
if (truthy(alps2_38502)) {
{
(void)({ const Value t71660 = K2_38497; ({ const Value t71661[] = {x_38503, Value(d_38506)}; invoke(t71660, NM(81), SITE(44144), t71661, uint32_t(2)); }); });
(void)({ const Value t71662 = K2_38497; ({ const Value t71663[] = {x_38503, add(x_38503, Value(2.6)), Value(d_38506), Value((d_38506 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4392, NM(53), SITE(44145))}; invoke(t71662, NM(488), SITE(44146), t71663, uint32_t(7)); }); });
(void)({ const Value t71664 = K2_38497; ({ const Value t71665[] = {add(x_38503, Value(0.4)), Value((d_38506 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44147))}; invoke(t71664, NM(700), SITE(44148), t71665, uint32_t(6)); }); });
(void)({ const Value t71666 = K2_38497; ({ const Value t71667[] = {add(x_38503, Value(2.2)), Value((d_38506 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44149))}; invoke(t71666, NM(700), SITE(44150), t71667, uint32_t(6)); }); });
(void)({ const Value t71668 = K2_38497; ({ const Value t71669[] = {add(x_38503, Value(0.7)), Value((d_38506 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71668, NM(1785), SITE(44151), t71669, uint32_t(4)); }); });
(void)({ const Value t71670 = K2_38497; ({ const Value t71671[] = {add(x_38503, Value(1.8)), Value((d_38506 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71670, NM(1785), SITE(44152), t71671, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(4.0)));
}
} else {
{
(void)({ const Value t71672 = K2_38497; ({ const Value t71673[] = {x_38503, Value(d_38506), ({ const Value t71674 = K2_38497; ({ const Value t71675[] = {G.CARS3_4395}; invoke(t71674, NM(1137), SITE(44153), t71675, uint32_t(1)); }); }), Value(3.0)}; invoke(t71672, NM(1847), SITE(44154), t71673, uint32_t(4)); }); });
(void)(x_38503 = add(x_38503, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// function 135424
Value w4537(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39124 = num(c.fn->held_()[0]); const double size2_39117 = num(c.fn->held_()[1]); const double long4_39116 = num(c.fn->held_()[2]); const Value H7_39111 = c.fn->held_()[3]; const double h4_39123 = num(c.fn->held_()[4]); const double k_39109 = num(c.fn->held_()[5]); const double turn8_39118 = num(c.fn->held_()[6]); const Value at19_39097 = c.fn->held_()[7]; const Value p_39106 = c.fn->held_()[8]; const Value side8_39101 = c.fn->held_()[9]; const double o_39107 = num(c.fn->held_()[10]); const Value sc_39092 = c.fn->held_()[11]; const double n3_39103 = num(c.fn->held_()[12]); Box* j_39122 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39099 = c.fn->held_()[14];  Value __39125 = c[0]; Value c2_39126 = c[1]; 
double a2_39127 = ((num(c2_39126) / G.SIDES3_4440) * 6.2832); double u_39128 = ((out10_39124 * (0.78 + (0.44 * num(f4536((10.0 + Jmod(num(c2_39126), 3.0)), c2_39126, sd_39099, n3_39103))))) * size2_39117); double x_39129 = ((std::cos(a2_39127) * u_39128) * long4_39116); double z_39130 = (std::sin(a2_39127) * u_39128); Value y_39131 = add(H7_39111, Value(((h4_39123 - G.EYE4_4438) * k_39109))); double g_39132 = ((x_39129 * std::sin(turn8_39118)) + (z_39130 * std::cos(turn8_39118))); Value q2_39133 = ({ const Value t72556[] = {p_39106, Value((num(side8_39101) * o_39107)), y_39131}; call(at19_39097, undefined, t72556, uint32_t(3)); }); double t_39134 = ((x_39129 * std::cos(turn8_39118)) - (z_39130 * std::sin(turn8_39118)));
return made(SHAPE(692), {listed({({ Value t72558 = ({ Value t72557 = element(q2_39133, 0.0); add(t72557, Value((num(get(p_39106, NM(186), SITE(44482))) * t_39134))); }); add(t72558, Value((num(get(p_39106, NM(126), SITE(44483))) * g_39132))); }), Value((num(y_39131) - num(get(sc_39092, NM(1862), SITE(44484))))), Value(({ Value t72560 = ({ Value t72559 = element(q2_39133, 2.0); add(t72559, Value((num(get(p_39106, NM(126), SITE(44485))) * t_39134))); }); (num(t72560) - (num(get(p_39106, NM(186), SITE(44486))) * g_39132)); }))}), Value(h4_39123), Value(((a2_39127 * 90.0) + (Jmod(n3_39103, 97.0) * 40.0))), Value(t_39134), element(({ Value t72561 = G.BEDS_4442; element(t72561, j_39122->v); }), 2.0)});
}
// b1 138239
Value f4700(Value q2_40158) { 
return (truthy(get(q2_40158, NM(302), SITE(46157))) ? get(get(q2_40158, NM(302), SITE(46151)), NM(129), SITE(46152)) : ({ Value t74541 = get(get(q2_40158, NM(103), SITE(46153)), NM(129), SITE(46154)); add(t74541, get(get(q2_40158, NM(103), SITE(46155)), NM(1084), SITE(46156))); }));
}
// function 138342
Value w4714(const Call& c) { (void)c;   const Value card5_40215 = c.fn->held_()[0]; const double k_40221 = num(c.fn->held_()[1]); const double q2_40227 = num(c.fn->held_()[2]); const double ny_40229 = num(c.fn->held_()[3]); const double nx_40228 = num(c.fn->held_()[4]); const Value on14_40230 = c.fn->held_()[5]; const Value tr_40231 = c.fn->held_()[6];  const Value t74745 = listOf(c[0]); Value a2_40245 = element(t74745, 0.0); Value b_40246 = element(t74745, 1.0); Value u_40247 = element(t74745, 2.0); Value v_40248 = element(t74745, 3.0); Value i_40249 = c[1]; 
if (less(i_40249, Value(250.0), 1)) {
return undefined;
}

{ double y_40254 = Jmax(0.0, (f4716(v_40248, card5_40215, k_40221, q2_40227) - 1.0));
for (; ({ double t74747 = y_40254; (t74747 < Jmin(ny_40229, (f4716(u_40247, card5_40215, k_40221, q2_40227) + 1.0))); }); (y_40254 = (y_40254 + 1.0))) {
{ double x_40255 = Jmax(0.0, f4715(a2_40245, card5_40215, k_40221, q2_40227));
for (; ({ double t74749 = x_40255; (t74749 < Jmin(nx_40228, (f4715(b_40246, card5_40215, k_40221, q2_40227) + 1.0))); }); (x_40255 = (x_40255 + 1.0))) {
if (truthy(element(on14_40230, ({ double t74750 = (y_40254 * nx_40228); (t74750 + x_40255); })))) {
(void)({ double t74753 = ({ double t74751 = (y_40254 * nx_40228); (t74751 + x_40255); }); ({ const Value t74752 = add(i_40249, Value(1.0)); put(tr_40231, Value(t74753), t74752); t74752; }); });
}
} }
} }
return undefined;
}
// deep4 144430
double f5074(Value q2_42510, double k_42489) { 
return (({ Value t78273 = element(q2_42510, 1.0); (num(t78273) - num(element(q2_42510, 0.0))); }) / k_42489);
}
// function 144568
Value w5097(const Call& c) { (void)c;   const Value pipes_42578 = c.fn->held_()[0]; const Value t_42642 = c.fn->held_()[1];  Value x2_42643 = c[0]; Value y2_42644 = c[1]; Value r5_42645 = c[2]; Value t79292 = c[3]; if (t79292.undef()) t79292 = r5_42645; Value ry_42646 = t79292; Value t79293 = c[4]; if (t79293.undef()) t79293 = Value(true); Value both2_42647 = t79293; 
(void)({ const Value t79294 = pipes_42578; ({ const Value t79295[] = {listed({x2_42643, y2_42644, r5_42645, ry_42646, both2_42647})}; invoke(t79294, NM(2), SITE(49265), t79295, uint32_t(1)); }); });
(void)({ const Value t79296[] = {x2_42643, y2_42644, r5_42645, ry_42646, both2_42647}; call(t_42642, undefined, t79296, uint32_t(5)); });
return undefined;
}
// slim4 144785
Value f5128(double x_42862, Value y_42863, Value z_42864, Value E2_42547) { Globals& G = *now_; 
Value g_42865 = get(E2_42547, NM(1942), SITE(49307));
if ((!truthy(g_42865) || less(z_42864, element(({ const Value t79381 = get(g_42865, NM(81), SITE(49308)); ({ const Value t79382[] = {Value((-1.0))}; invoke(t79381, NM(81), SITE(49309), t79382, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42862);
}
double f3_42866 = ({ Value t79387 = ({ const Value t79383[] = {g_42865, y_42863}; call(G.round12_4761, undefined, t79383, uint32_t(2)); }); (num(t79387) * num(({ const Value t79384[] = {Value(((num(element(({ const Value t79385 = get(g_42865, NM(81), SITE(49310)); ({ const Value t79386[] = {Value((-1.0))}; invoke(t79385, NM(81), SITE(49311), t79386, uint32_t(1)); }); }), 0.0)) - num(z_42864)) / 14.0))}; call(G.clamp4_264, undefined, t79384, uint32_t(1)); }))); });
return (truthy(f3_42866) ? ({ const Value t79388[] = {Value(x_42862), Value(Jmin(x_42862, num(({ const Value t79389[] = {get(g_42865, NM(81), SITE(49312)), z_42864}; call(G.line6_4765, undefined, t79389, uint32_t(2)); })))), Value(f3_42866)}; call(G.mix3_265, undefined, t79388, uint32_t(3)); }) : Value(x_42862));
}
// plain_ 145061
Value f5202(Value q2_43189, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79789(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79789.next();) { Value e_43190 = t79789.now();
(void)({ Value t79790 = element(element(q2_43189, e_43190), 0.0); Value t79791 = listed({Value(0.0), Value(0.0)}); f5117(t79790, t79791, Value(1.0), Value(0.0), element(element(q2_43189, e_43190), 1.0), V5_42603, len3_42562); });
}
return undefined;
}
// function 145275
Value w5244(const Call& c) { (void)c;   const Value A3_43505 = c.fn->held_()[0];  Value v_43514 = c[0]; Value i_43515 = c[1]; 
return Value((num(v_43514) - num(element(element(A3_43505, 0.0), i_43515))));
}
// settle2 157112
Value f5448(Value l_44956, double n3_44957) { Globals& G = *now_; 
double m3_44958 = (-1.0);
{ double i_44959 = 0.0;
for (; (i_44959 < n3_44957); (i_44959 = (i_44959 + 1.0))) {
if (truthy(get(element(l_44956, i_44959), NM(1077), SITE(51439)))) {
(void)(m3_44958 = i_44959);
}
} }
if ((m3_44958 < 0.0)) {
(void)(m3_44958 = 0.0);
}
for (Walk t82680(listed({Value(1.0), Value((-1.0))})); t82680.next();) { Value d_44960 = t82680.now();
{
double c2_44961 = 0.0;
(void)({ Value t82683 = G.SEEN7_5228; double t82684 = ({ const double t82681 = c2_44961; c2_44961 = (t82681 + 1.0); t82681; }); ({ const Value t82682 = element(l_44956, m3_44958); put(t82683, Value(t82684), t82682); t82682; }); });
{ Value i_44962 = add(Value(m3_44958), d_44960);
for (; (less(i_44962, Value(0.0), 3) && less(i_44962, Value(n3_44957), 0)); (void)(i_44962 = add(i_44962, d_44960))) {
{
Value o_44963 = element(l_44956, i_44962);
{ double again4_44964 = 0.0;
for (; (again4_44964 < 6.0); (again4_44964 = (again4_44964 + 1.0))) {
{
bool moved2_44965 = false;
{ double q2_44966 = 0.0;
for (; ({ double t82688 = q2_44966; (t82688 < c2_44961); }); (q2_44966 = (q2_44966 + 1.0))) {
{
Value p_44967 = ({ Value t82689 = G.SEEN7_5228; element(t82689, q2_44966); }); double hs_44968 = (num(({ Value t82690 = get(p_44967, NM(85), SITE(51440)); add(t82690, get(o_44963, NM(85), SITE(51441))); })) / 2.0);
if (((((({ Value t82691 = get(o_44963, NM(103), SITE(51442)); (num(t82691) - num(get(p_44967, NM(103), SITE(51443)))); }) * num(d_44960)) < hs_44968) && (std::fabs(({ Value t82692 = get(o_44963, NM(103), SITE(51444)); (num(t82692) - num(get(p_44967, NM(103), SITE(51445)))); })) < hs_44968)) && ({ double t82697 = std::fabs(({ Value t82693 = get(o_44963, NM(8), SITE(51446)); (num(t82693) - num(get(p_44967, NM(8), SITE(51447)))); })); less(Value(t82697), ({ Value t82696 = ({ const Value t82694[] = {o_44963}; call(G.halfWide_5220, undefined, t82694, uint32_t(1)); }); add(t82696, ({ const Value t82695[] = {p_44967}; call(G.halfWide_5220, undefined, t82695, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82699 = ({ Value t82698 = get(p_44967, NM(103), SITE(51448)); add(t82698, Value((num(d_44960) * (hs_44968 + 0.003)))); }); set(o_44963, NM(103), t82699, SITE(51449)); t82699; });
(void)(moved2_44965 = true);
}
}
}
} }
if (!moved2_44965) {
break;
}
}
} }
(void)({ Value t82702 = G.SEEN7_5228; ({ const Value t82701 = o_44963; put(t82702, Value(({ const double t82700 = c2_44961; c2_44961 = (t82700 + 1.0); t82700; })), t82701); t82701; }); });
}
} }
}
}
return undefined;
}
// programme 162446
Value f5461(Value songs_45167, Value lines7_45168, Value rnd5_45169) { Globals& G = *now_; if (missing(rnd5_45169)) rnd5_45169 = get(global(NM(14), SITE(51755)), NM(1392), SITE(51756)); 

Value l_45171 = null;
{ double i_45186 = 0.0;
for (; ((i_45186 < 200.0) && !truthy(l_45171)); (i_45186 = (i_45186 + 1.0))) {
(void)(l_45171 = f5462(songs_45167, rnd5_45169));
} }
(void)({ Value t83091 = l_45171; if (t83091.none()) { t83091 = ({ const Value t83092[] = {songs_45167, rnd5_45169}; call(G.mix14_5422, undefined, t83092, uint32_t(2)); }); l_45171 = t83091; } t83091; });
if (!truthy(lengthOf(lines7_45168, SITE(51757)))) {
return l_45171;
}
Value blocks4_45172 = Value(array());
{ Box* n3_45187 = box(lengthOf(l_45171, SITE(51758)));
for (bool t83093 = false;; t83093 = true) { if (t83093) { n3_45187 = box(n3_45187->v);  } if (!less(n3_45187->v, Value(0.0), 1)) break;
{
Value g_45188 = ({ const Value t83094 = listed({Value(3.0), Value(4.0)}); ({ const Value t83095[] = {Value(function(w5466, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45187), 0)}, 2))}; invoke(t83094, NM(70), SITE(51759), t83095, uint32_t(1)); }); }); Value k_45189 = (truthy(lengthOf(g_45188, SITE(51761))) ? element(g_45188, double(i32(({ Value t83096 = call(rnd5_45169, undefined, nullptr, uint32_t(0)); (num(t83096) * num(lengthOf(g_45188, SITE(51760)))); })) | i32(0.0))) : n3_45187->v);
(void)({ const Value t83097 = blocks4_45172; ({ const Value t83098[] = {({ const Value t83099 = l_45171; ({ const Value t83100[] = {Value(0.0), k_45189}; invoke(t83099, NM(540), SITE(51762), t83100, uint32_t(2)); }); })}; invoke(t83097, NM(2), SITE(51763), t83098, uint32_t(1)); }); });
(void)(n3_45187->v = Value((num(n3_45187->v) - num(k_45189))));
}
} }
double far8_45173 = Jmin(3.0, (num(lengthOf(lines7_45168, SITE(51764))) - 1.0)); Value said2_45174 = Value(array());
{ double i_45191 = 0.0;
for (; ({ double t83102 = i_45191; less(Value(t83102), lengthOf(blocks4_45172, SITE(51765)), 0); }); (i_45191 = (i_45191 + 1.0))) {
{
Value near14_45192 = ({ Arr* t83103 = array(2); spread(t83103, ({ const Value t83104 = said2_45174; ({ const Value t83105[] = {Value((-far8_45173))}; invoke(t83104, NM(74), SITE(51766), t83105, uint32_t(1)); }); })); spread(t83103, (({ double t83109 = (i_45191 + far8_45173); less(Value(t83109), lengthOf(blocks4_45172, SITE(51769)), 3); }) ? ({ const Value t83106 = said2_45174; ({ const Value t83107[] = {Value(0.0), Value((({ double t83108 = (i_45191 + far8_45173); (t83108 - num(lengthOf(blocks4_45172, SITE(51767)))); }) + 1.0))}; invoke(t83106, NM(74), SITE(51768), t83107, uint32_t(2)); }); }) : Value(array()))); Value{t83103}; }); Value f3_45194 = ({ const Value t83113 = ({ const Value t83111 = ({ const Value t83110[] = {lines7_45168, rnd5_45169}; call(G.mix14_5422, undefined, t83110, uint32_t(2)); }); ({ const Value t83112[] = {Value(function(w5469, "", 1, {Value(far8_45173), near14_45192}, 2))}; invoke(t83111, NM(70), SITE(51770), t83112, uint32_t(1)); }); }); ({ const Value t83114[] = {Value(function(w5470, "", 2, {said2_45174}, 2))}; invoke(t83113, NM(78), SITE(51771), t83114, uint32_t(1)); }); });
(void)({ const Value t83115 = said2_45174; ({ const Value t83116[] = {({ const Value t83118 = element(f3_45194, 0.0); !t83118.none() ? t83118 : element(lines7_45168, ({ double t83117 = i_45191; Jmod(t83117, num(lengthOf(lines7_45168, SITE(51772)))); })); })}; invoke(t83115, NM(2), SITE(51773), t83116, uint32_t(1)); }); });
}
} }
return ({ const Value t83119 = blocks4_45172; ({ const Value t83120[] = {Value(function(w5471, "", 2, {said2_45174}, 2))}; invoke(t83119, NM(206), SITE(51774), t83120, uint32_t(1)); }); });
}
// turned2 169162
double f5533(Value beta_45556, Value gamma_45557, Value angle_45558) { Globals& G = *now_; 
double b_45559 = (num(beta_45556) * G.RAD11_5603); double g_45560 = (num(gamma_45557) * G.RAD11_5603); double x_45561 = (std::cos(b_45559) * std::sin(g_45560)); double y_45562 = (-std::sin(b_45559)); double a2_45563 = (num(angle_45558) * G.RAD11_5603);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45561 * std::cos(a2_45563)) - (y_45562 * std::sin(a2_45563)))))) / G.RAD11_5603);
}
// real2 170621
Value w5538(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45606 = restArgs(c, 0); 
if (G.REAL2_5650) {
{
for (Walk t83937(({ const Value t83938 = lists_45606; invoke(t83938, NM(212), SITE(52454), nullptr, uint32_t(0)); })); t83937.next();) { Value c2_45607 = t83937.now();
if (truthy(({ Value t83939 = G.NAMES12_5651; element(t83939, get(c2_45607, NM(532), SITE(52455))); }))) {
{
for (Walk t83940(listed({get(c2_45607, NM(710), SITE(52456)), get(c2_45607, NM(1274), SITE(52457))})); t83940.next();) { Value v_45608 = t83940.now();
if (truthy(v_45608)) {
(void)({ const Value t83942 = ({ Value t83941 = G.NAMES12_5651; element(t83941, get(c2_45607, NM(532), SITE(52458))); }); set(v_45608, NM(91), t83942, SITE(52459)); t83942; });
}
}
}
}
}
}
}
return undefined;
}
// rumour 171804
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; const Value evening3_45668 = c.fn->held_()[3]; Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45954 = c[0]; Value id_45955 = c[1]; 
(void)({ const Value t84676[] = {s2_45954}; call(free4_45698, undefined, t84676, uint32_t(1)); });
Value c2_45956 = ({ const Value t84677[] = {s2_45954, id_45955}; call(own9_45673->v, undefined, t84677, uint32_t(2)); }); Value k_45957 = ({ const Value t84682 = c2_45956; !truthy(t84682) ? t84682 : ({ const Value t84680 = ({ const Value t84678 = global(NM(50), SITE(53305)); ({ const Value t84679[] = {G.KITS_130}; invoke(t84678, NM(112), SITE(53306), t84679, uint32_t(1)); }); }); ({ const Value t84681[] = {Value(function(w5626, "", 1, {c2_45956, s2_45954}, 2))}; invoke(t84680, NM(208), SITE(53307), t84681, uint32_t(1)); }); }); });
(void)({ const Value t84683[] = {k_45957, TX(3186)}; call(need3_45669, undefined, t84683, uint32_t(2)); });
(void)({ const Value t84684[] = {s2_45954}; call(evening3_45668, undefined, t84684, uint32_t(1)); });
(void)f5601(s2_45954, k_45957, MISSING);
(void)({ const Value t84685[] = {s2_45954, glue({TX(3187), ({ const Value t84686[] = {get(c2_45956, NM(532), SITE(53308))}; call(the2_45684->v, undefined, t84686, uint32_t(1)); }), TX(3039), element(get(get(element(G.KITS_130, k_45957), NM(2131), SITE(53309)), NM(606), SITE(53310)), 1.0)})}; call(note2_45665->v, undefined, t84685, uint32_t(2)); });
return undefined;
}
// function 171806
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45956 = c.fn->held_()[0]; const Value s2_45954 = c.fn->held_()[1];  Value k2_45958 = c[0]; 
return Value(((({ Value t84687 = get(element(G.KITS_130, k2_45958), NM(6), SITE(53311)); equal(t84687, get(c2_45956, NM(532), SITE(53312))); }) && !truthy(element(f5605(s2_45954), k2_45958))) && f5606(s2_45954, k2_45958)));
}
// terms 173375
Value f5724(Value s2_46273, Value c2_46274, Value q2_46275, Value round53_46230, Value speedOf_46243, Value D11_46220, Value wrecks_46247, Value worth3_46231) { Globals& G = *now_; if (missing(q2_46275)) q2_46275 = get(get(s2_46273, NM(2090), SITE(53962)), NM(219), SITE(53963)); 
Value g_46276 = ({ Value t85364 = G.GRADES_5737; element(t85364, f5717(c2_46274, speedOf_46243, D11_46220)); }); Value purse_46277 = ({ const Value t85365 = get(g_46276, NM(2248), SITE(53964)); ({ const Value t85366[] = {Value(function(w5725, "", 1, {round53_46230, q2_46275}, 2))}; invoke(t85365, NM(16), SITE(53965), t85366, uint32_t(1)); }); }); Value share9_46278 = f5723(s2_46273, c2_46274, wrecks_46247, round53_46230, worth3_46231);
return made(SHAPE(888), {get(g_46276, NM(2249), SITE(53966)), (truthy(get(q2_46275, NM(2250), SITE(53967))) ? listed({({ const Value t85367[] = {Value((num(element(purse_46277, 0.0)) * 0.75))}; call(round53_46230, undefined, t85367, uint32_t(1)); }), ({ const Value t85368[] = {Value((num(element(purse_46277, 0.0)) * 0.15))}; call(round53_46230, undefined, t85368, uint32_t(1)); })}) : purse_46277), share9_46278, ({ Value t85369 = add(get(g_46276, NM(2249), SITE(53968)), share9_46278); add(t85369, Value(G.TOW2_5746)); })});
}
Value w5724(const Call& c) { (void)c; const Value round53_46230 = c.fn->held_()[0]; const Value speedOf_46243 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value wrecks_46247 = c.fn->held_()[3]; const Value worth3_46231 = c.fn->held_()[4]; return Value(f5724(c[0], c[1], c[2], round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231)); }
// week 173401
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46223 = c.fn->held_()[0]; const Value may_46246 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value ready7_46233 = c.fn->held_()[3];  Value s2_46296 = c[0]; 
Value now5_46297 = ({ const Value t85423[] = {s2_46296}; call(stamp3_46223, undefined, t85423, uint32_t(1)); }); Value W9_46298 = get(s2_46296, NM(2090), SITE(54009));
if (truthy(W9_46298)) {
(void)({ const Value t85424 = null; set(W9_46298, NM(219), t85424, SITE(54010)); t85424; });
}
if ((!truthy(({ const Value t85425 = get(s2_46296, NM(1516), SITE(54011)); ({ const Value t85426[] = {Value(function(w5733, "", 1, {may_46246, s2_46296, D11_46220, stamp3_46223, ready7_46233}, 2))}; invoke(t85425, NM(73), SITE(54012), t85426, uint32_t(1)); }); })) || (!truthy(W9_46298) && (less(now5_46297, Value(G.FIRST4_5739), 0) || less(get(get(s2_46296, NM(2104), SITE(54013)), NM(293), SITE(54014)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46299 = (truthy(W9_46298) ? (num(now5_46297) - num(get(W9_46298, NM(1294), SITE(54015)))) : 9.0);
if (!((gap3_46299 > 2.0) || less(f5714(s2_46296, 1.0, stamp3_46223), Value(((gap3_46299 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46300 = ({ const Value t85428 = ({ const Value t85427 = D11_46220; invoke(t85427, NM(1120), SITE(54016), nullptr, uint32_t(0)); }); ({ const Value t85429[] = {Value(function(w5734, "", 1, {}, 2))}; invoke(t85428, NM(70), SITE(54017), t85429, uint32_t(1)); }); }); Value home2_46301 = (truthy(({ const Value t85431 = all6_46300; ({ const Value t85432[] = {({ const Value t85433 = D11_46220; invoke(t85433, NM(504), SITE(54019), nullptr, uint32_t(0)); })}; invoke(t85431, NM(443), SITE(54020), t85432, uint32_t(1)); }); })) ? ({ const Value t85430 = D11_46220; invoke(t85430, NM(504), SITE(54018), nullptr, uint32_t(0)); }) : element(all6_46300, 0.0));
if (!truthy(home2_46301)) {
return undefined;
}
Value w_46302 = ({ const Value t85435 = s2_46296; Value t85434 = get(t85435, NM(2090), SITE(54021)); if (!truthy(t85434)) { t85434 = made(SHAPE(890), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85435, NM(2090), t85434, SITE(54022)); } t85434; });
Value rest5_46303 = ({ const Value t85436 = all6_46300; ({ const Value t85437[] = {Value(function(w5736, "", 1, {home2_46301}, 2))}; invoke(t85436, NM(70), SITE(54023), t85437, uint32_t(1)); }); }); Value land3_46304 = (((!truthy(get(w_46302, NM(81), SITE(54024))) || !truthy(lengthOf(rest5_46303, SITE(54025)))) || less(f5714(s2_46296, 2.0, stamp3_46223), Value(0.5), 0)) ? home2_46301 : f5715(s2_46296, 3.0, rest5_46303, stamp3_46223)); Value x_46305 = f5714(s2_46296, 4.0, stamp3_46223); Value l_46306 = ({ const Value t85438 = G.COURSES_5325; ({ const Value t85439[] = {Value(function(w5737, "", 1, {land3_46304}, 2))}; invoke(t85438, NM(70), SITE(54026), t85439, uint32_t(1)); }); });
double k_46307 = ((less(get(w_46302, NM(126), SITE(54027)), Value(3.0), 0) || less(x_46305, Value(0.45), 0)) ? 0.0 : (less(x_46305, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85440 = get(element(l_46306, k_46307), NM(80), SITE(54028)); equal(t85440, get(w_46302, NM(81), SITE(54029))); })) {
(void)(k_46307 = ({ double t85441 = (k_46307 + 1.0); Jmod(t85441, (less(get(w_46302, NM(126), SITE(54030)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85442 = made(SHAPE(891), {now5_46297, get(element(l_46306, k_46307), NM(80), SITE(54031)), land3_46304, Value(((less(get(w_46302, NM(126), SITE(54032)), Value(1.0), 1) && less(f5714(s2_46296, 5.0, stamp3_46223), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46302, NM(126), SITE(54033)), Value(0.0), 1) && less(f5714(s2_46296, 6.0, stamp3_46223), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46302, NM(219), t85442, SITE(54034)); t85442; });
(void)({ const Value t85443 = now5_46297; set(w_46302, NM(1294), t85443, SITE(54035)); t85443; });
(void)({ const Value t85444 = get(element(l_46306, k_46307), NM(80), SITE(54036)); set(w_46302, NM(81), t85444, SITE(54037)); t85444; });
return undefined;
}
// function 173540
Value w5752(const Call& c) { (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value s2_46376 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value stamp3_46223 = c.fn->held_()[3]; const Value ready7_46233 = c.fn->held_()[4];  Value c3_46386 = c[0]; 
return Value(!truthy(f5720(s2_46376, c3_46386, D11_46220, stamp3_46223, ready7_46233)));
}
// function 174322
Value w5823(const Call& c) { (void)c;     Value x_46635 = c[0]; 
return get(x_46635, NM(2322), SITE(55023));
}
// tell2 174482
Value f5854(Value t_46729, Value mood_46730, Value s2_46725) { Globals& G = *now_; 
(void)({ const Value t86855[] = {s2_46725, t_46729, mood_46730}; call(G.note_5833, undefined, t86855, uint32_t(3)); });
if (truthy(get(s2_46725, NM(2255), SITE(55273)))) {
(void)({ const Value t86858 = ({ const Value t86857 = get(s2_46725, NM(2255), SITE(55276)); Value t86856 = get(t86857, NM(1884), SITE(55274)); if (!truthy(t86856)) { t86856 = Value(array()); set(t86857, NM(1884), t86856, SITE(55275)); } t86856; }); ({ const Value t86859[] = {t_46729}; invoke(t86858, NM(2), SITE(55277), t86859, uint32_t(1)); }); });
} else {
(void)({ const Value t86861 = made(SHAPE(939), {({ const Value t86860[] = {s2_46725}; call(G.stamp2_5870, undefined, t86860, uint32_t(1)); }), t_46729}); set(s2_46725, NM(2053), t86861, SITE(55278)); t86861; });
}
return undefined;
}
// function 174571
Value w5860(const Call& c) { (void)c;   const Value what_46750 = c.fn->held_()[0];  Value x_46767 = c[0]; 
return Value(equal(get(x_46767, NM(116), SITE(55347)), what_46750));
}
// settle3 175852
Value f5917(Value s0_46948, Value result_46949) { 
Value s2_46950 = ({ const Value t87668[] = {s0_46948}; call(global(NM(2203), SITE(56109)), undefined, t87668, uint32_t(1)); });
(void)f5918(s2_46950, result_46949);
return s2_46950;
}
// function 176568
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47164 = c.fn->held_()[0];  Value d_47216 = c[0]; 
return glue({TX(3974), ({ const Value t88964[] = {({ const Value t88965 = global(NM(14), SITE(57425)); ({ Arr* t88966 = array(1); spread(t88966, ({ const Value t88967[] = {car3_47164, d_47216}; call(G.lastRuns_5863, undefined, t88967, uint32_t(2)); })); const Value t88966r = invoke(t88965, NM(134), SITE(57426), t88966->a, uint32_t(t88966->n)); keep(t88966); t88966r; }); })}; call(G.sec5_5758, undefined, t88964, uint32_t(1)); }), TX(3975), element(G.OVER6_5865, d_47216), TX(2884)});
}
// function 178263
Value w6106(const Call& c) { (void)c;   const Value s2_47615 = c.fn->held_()[0];  Value p2_47631 = c[0]; 
(void)({ const Value t89922 = p2_47631; ({ const Value t89923[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2781), Value(1.0), Value(0.02)}; invoke(t89922, NM(61), SITE(58087), t89923, uint32_t(7)); }); });
(void)({ const Value t89924 = p2_47631; ({ const Value t89925[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4219), Value(1.0), Value(0.02)}; invoke(t89924, NM(61), SITE(58088), t89925, uint32_t(7)); }); });
(void)({ const Value t89926 = p2_47631; ({ const Value t89927[] = {TX(4220), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89926, NM(174), SITE(58089), t89927, uint32_t(5)); }); });
(void)({ const Value t89928 = p2_47631; ({ const Value t89929[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2784), Value(1.0), Value(0.01)}; invoke(t89928, NM(61), SITE(58090), t89929, uint32_t(7)); }); });
(void)({ const Value t89930 = p2_47631; ({ const Value t89931[] = {Value(toStr(({ const Value t89932 = get(s2_47615, NM(1983), SITE(58091)); !t89932.none() ? t89932 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4221)}; invoke(t89930, NM(174), SITE(58092), t89931, uint32_t(5)); }); });
return undefined;
}
// still9 178886
Value f6155(Value x_47809, Value V5_47810, Value P15_47811, Value s2_47812) { Globals& G = *now_; 
const Value t90235 = V5_47810; needObject(t90235); Value k_47813 = get(t90235, NM(152), SITE(58263)); Value X_47814 = get(t90235, NM(481), SITE(58264)); Value g_47815 = get(t90235, NM(8), SITE(58265)); Value w_47816 = get(t90235, NM(4), SITE(58266)); Value h4_47817 = get(t90235, NM(140), SITE(58267)); Value B14_47818 = get(V5_47810, NM(456), SITE(58268)); Value p_47819 = ({ const Value t90236[] = {x_47809, k_47813}; construct(G.Pen2_2429, t90236, uint32_t(2)); }); Value R6_47820 = ({ const Value t90237[] = {Value(29.0)}; call(G.rng3_6115, undefined, t90237, uint32_t(1)); }); double top3_47821 = (num(B14_47818) - (G.HIGH8_6108 * num(k_47813))); double y02_47822 = Jmax(0.0, top3_47821);
Value G23_47823 = undefined;
{ double a2_47828 = ((-0.2) * num(k_47813));
for (; less(Value(a2_47828), w_47816, 0); ) {
{
double b_47829 = ((0.11 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47813)); Value u_47830 = call(R6_47820, undefined, nullptr, uint32_t(0));
(void)({ const Value t90239 = glue({TX(470), Value(double(i32((88.0 + (num(u_47830) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47830) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47830) * 13.0))) | i32(0.0))), TX(22)}); set(x_47809, NM(27), t90239, SITE(58269)); t90239; });
(void)({ const Value t90240 = x_47809; ({ const Value t90241[] = {Value(a2_47828), Value(y02_47822), Value(b_47829), Value((num(B14_47818) - y02_47822))}; invoke(t90240, NM(46), SITE(58270), t90241, uint32_t(4)); }); });
(void)({ const Value t90242 = TX(4264); set(x_47809, NM(27), t90242, SITE(58271)); t90242; });
(void)({ const Value t90243 = x_47809; ({ const Value t90244[] = {Value(({ double t90245 = (a2_47828 + b_47829); (t90245 - Jmax(1.0, (0.008 * num(k_47813)))); })), Value(y02_47822), Value(Jmax(1.0, (0.008 * num(k_47813)))), Value((num(B14_47818) - y02_47822))}; invoke(t90243, NM(46), SITE(58272), t90244, uint32_t(4)); }); });
{ double n3_47831 = 0.0;
for (; (n3_47831 < 3.0); (n3_47831 = (n3_47831 + 1.0))) {
{
double q3_47832 = (y02_47822 + ({ Value t90247 = call(R6_47820, undefined, nullptr, uint32_t(0)); (num(t90247) * (num(B14_47818) - y02_47822)); }));
(void)({ const Value t90248 = TX(4265); set(x_47809, NM(27), t90248, SITE(58273)); t90248; });
(void)({ const Value t90249 = x_47809; invoke(t90249, NM(119), SITE(58274), nullptr, uint32_t(0)); });
(void)({ const Value t90250 = x_47809; ({ const Value t90251[] = {Value(({ double t90252 = a2_47828; (t90252 + (b_47829 * (0.3 + (0.4 * num(call(R6_47820, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47832), Value((0.012 * num(k_47813))), Value((0.02 * num(k_47813))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90250, NM(324), SITE(58275), t90251, uint32_t(7)); }); });
(void)({ const Value t90253 = x_47809; invoke(t90253, NM(204), SITE(58276), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47828 = (a2_47828 + b_47829));
}
} }
(void)(G23_47823 = ({ const Value t90254 = x_47809; ({ const Value t90255[] = {Value(0.0), Value(y02_47822), Value(0.0), B14_47818}; invoke(t90254, NM(301), SITE(58277), t90255, uint32_t(4)); }); }));
(void)({ const Value t90256 = G23_47823; ({ const Value t90257[] = {Value(0.0), TX(4266)}; invoke(t90256, NM(45), SITE(58278), t90257, uint32_t(2)); }); });
(void)({ const Value t90258 = G23_47823; ({ const Value t90259[] = {Value(0.4), TX(4267)}; invoke(t90258, NM(45), SITE(58279), t90259, uint32_t(2)); }); });
(void)({ const Value t90260 = G23_47823; ({ const Value t90261[] = {Value(1.0), TX(4268)}; invoke(t90260, NM(45), SITE(58280), t90261, uint32_t(2)); }); });
(void)({ const Value t90262 = G23_47823; set(x_47809, NM(27), t90262, SITE(58281)); t90262; });
(void)({ const Value t90263 = x_47809; ({ const Value t90264[] = {Value(0.0), Value(y02_47822), w_47816, Value((num(B14_47818) - y02_47822))}; invoke(t90263, NM(46), SITE(58282), t90264, uint32_t(4)); }); });
(void)({ const Value t90265 = p_47819; ({ const Value t90266[] = {Value(0.0), B14_47818, Value(function(w6156, "", 1, {w_47816, k_47813}, 2))}; invoke(t90265, NM(81), SITE(58283), t90266, uint32_t(3)); }); });
if ((top3_47821 > 0.0)) {
{
(void)({ const Value t90267 = TX(4269); set(x_47809, NM(27), t90267, SITE(58284)); t90267; });
(void)({ const Value t90268 = x_47809; ({ const Value t90269[] = {Value(0.0), Value(0.0), w_47816, Value(top3_47821)}; invoke(t90268, NM(46), SITE(58285), t90269, uint32_t(4)); }); });
(void)({ const Value t90270 = p_47819; ({ const Value t90271[] = {Value(0.0), Value(top3_47821), Value(function(w6157, "", 1, {w_47816, k_47813, Value(top3_47821), X_47814, P15_47811}, 2))}; invoke(t90270, NM(81), SITE(58286), t90271, uint32_t(3)); }); });
if ((top3_47821 > (0.55 * num(k_47813)))) {
(void)({ const Value t90272 = p_47819; ({ const Value t90273[] = {({ const Value t90274[] = {Value((num(get(P15_47811, NM(186), SITE(58287))) - 1.9))}; call(X_47814, undefined, t90274, uint32_t(1)); }), Value((top3_47821 - (0.15 * num(k_47813)))), Value(function(w6158, "", 1, {}, 2))}; invoke(t90272, NM(81), SITE(58288), t90273, uint32_t(3)); }); });
}
}
}
(void)({ const Value t90275 = p_47819; ({ const Value t90276[] = {Value(0.0), Value(top3_47821), Value(function(w6159, "", 1, {w_47816, k_47813, X_47814, P15_47811}, 2))}; invoke(t90275, NM(81), SITE(58289), t90276, uint32_t(3)); }); });
(void)({ const Value t90277 = p_47819; ({ const Value t90278[] = {Value(0.0), Value((num(g_47815) - (G.BEAM2_6113 * num(k_47813)))), Value(function(w6160, "", 1, {w_47816, k_47813, X_47814, P15_47811}, 2))}; invoke(t90277, NM(81), SITE(58290), t90278, uint32_t(3)); }); });
(void)(G23_47823 = ({ const Value t90279 = x_47809; ({ const Value t90280[] = {Value(0.0), B14_47818, Value(0.0), g_47815}; invoke(t90279, NM(301), SITE(58291), t90280, uint32_t(4)); }); }));
(void)({ const Value t90281 = G23_47823; ({ const Value t90282[] = {Value(0.0), TX(4270)}; invoke(t90281, NM(45), SITE(58292), t90282, uint32_t(2)); }); });
(void)({ const Value t90283 = G23_47823; ({ const Value t90284[] = {Value(1.0), TX(4271)}; invoke(t90283, NM(45), SITE(58293), t90284, uint32_t(2)); }); });
(void)({ const Value t90285 = G23_47823; set(x_47809, NM(27), t90285, SITE(58294)); t90285; });
(void)({ const Value t90286 = x_47809; ({ const Value t90287[] = {Value(0.0), B14_47818, w_47816, Value((num(g_47815) - num(B14_47818)))}; invoke(t90286, NM(46), SITE(58295), t90287, uint32_t(4)); }); });
{ double r4_47845 = 0.0;
for (; (r4_47845 < 4.0); (r4_47845 = (r4_47845 + 1.0))) {
{ double a2_47846 = 0.0;
for (; less(Value(a2_47846), w_47816, 0); (void)(a2_47846 = ({ double t90289 = a2_47846; (t90289 + (0.16 * num(k_47813))); }))) {
{
(void)({ const Value t90291 = glue({TX(218), (less(call(R6_47820, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4272) : TX(4273)), TX(1), Value((0.08 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47809, NM(27), t90291, SITE(58296)); t90291; });
(void)({ const Value t90292 = x_47809; ({ const Value t90293[] = {Value((({ double t90294 = a2_47846; (t90294 + (truthy(double(i32(r4_47845) & i32(1.0))) ? (0.08 * num(k_47813)) : 0.0)); }) + 0.5)), add(add(B14_47818, Value((({ double t90295 = r4_47845; (t90295 * (num(g_47815) - num(B14_47818))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47813)) - 1.0)), Value((((num(g_47815) - num(B14_47818)) / 4.0) - 1.0))}; invoke(t90292, NM(46), SITE(58297), t90293, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t90296 = TX(4274); set(x_47809, NM(27), t90296, SITE(58298)); t90296; });
for (Walk t90297(listed({listed({add(get(P15_47811, NM(186), SITE(58299)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47811, NM(186), SITE(58300))) - 0.9)), Value(0.18)})})); t90297.next();) { const Value t90298 = listOf(t90297.now()); Value a2_47847 = element(t90298, 0.0); Value r4_47848 = element(t90298, 1.0);
{
(void)({ const Value t90299 = x_47809; invoke(t90299, NM(119), SITE(58301), nullptr, uint32_t(0)); });
(void)({ const Value t90300 = x_47809; ({ const Value t90301[] = {({ const Value t90302[] = {a2_47847}; call(X_47814, undefined, t90302, uint32_t(1)); }), Value((num(g_47815) - (0.17 * num(k_47813)))), Value((num(r4_47848) * num(k_47813))), Value((0.05 * num(k_47813))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90300, NM(324), SITE(58302), t90301, uint32_t(7)); }); });
(void)({ const Value t90303 = x_47809; invoke(t90303, NM(204), SITE(58303), nullptr, uint32_t(0)); });
}
}
(void)(G23_47823 = ({ const Value t90304 = x_47809; ({ const Value t90305[] = {Value(0.0), g_47815, Value(0.0), h4_47817}; invoke(t90304, NM(301), SITE(58304), t90305, uint32_t(4)); }); }));
(void)({ const Value t90306 = G23_47823; ({ const Value t90307[] = {Value(0.0), TX(4275)}; invoke(t90306, NM(45), SITE(58305), t90307, uint32_t(2)); }); });
(void)({ const Value t90308 = G23_47823; ({ const Value t90309[] = {Value(1.0), TX(4276)}; invoke(t90308, NM(45), SITE(58306), t90309, uint32_t(2)); }); });
(void)({ const Value t90310 = G23_47823; set(x_47809, NM(27), t90310, SITE(58307)); t90310; });
(void)({ const Value t90311 = x_47809; ({ const Value t90312[] = {Value(0.0), g_47815, w_47816, Value((num(h4_47817) - num(g_47815)))}; invoke(t90311, NM(46), SITE(58308), t90312, uint32_t(4)); }); });
{ double n3_47849 = double(i32(((num(w_47816) * (num(h4_47817) - num(g_47815))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t90314 = n3_47849; n3_47849 = (t90314 - 1.0); t90314; })); ) {
{
(void)({ const Value t90316 = ({ Value t90315 = listed({TX(4171), TX(4172), TX(4173)}); element(t90315, Jmod(n3_47849, 3.0)); }); set(x_47809, NM(27), t90316, SITE(58309)); t90316; });
double r4_47850 = (0.6 + (num(call(R6_47820, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t90317 = x_47809; ({ const Value t90318[] = {Value((num(call(R6_47820, undefined, nullptr, uint32_t(0))) * num(w_47816))), ({ Value t90320 = add(g_47815, Value((0.12 * num(k_47813)))); add(t90320, Value(({ Value t90319 = call(R6_47820, undefined, nullptr, uint32_t(0)); (num(t90319) * (num(h4_47817) - num(g_47815))); }))); }), Value((r4_47850 * 1.7)), Value(r4_47850)}; invoke(t90317, NM(46), SITE(58310), t90318, uint32_t(4)); }); });
}
} }
{ double a2_47851 = 0.0;
for (; less(Value(a2_47851), w_47816, 0); (void)(a2_47851 = ({ double t90321 = a2_47851; (t90321 + (0.085 * num(k_47813))); }))) {
{
Value u_47852 = call(R6_47820, undefined, nullptr, uint32_t(0));
(void)({ const Value t90323 = glue({TX(470), Value(double(i32((104.0 + (num(u_47852) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47852) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47852) * 14.0))) | i32(0.0))), TX(22)}); set(x_47809, NM(27), t90323, SITE(58311)); t90323; });
(void)({ const Value t90324 = x_47809; ({ const Value t90325[] = {Value((a2_47851 + 0.5)), g_47815, Value(((0.085 * num(k_47813)) - 1.0)), Value((0.11 * num(k_47813)))}; invoke(t90324, NM(46), SITE(58312), t90325, uint32_t(4)); }); });
}
} }
(void)({ const Value t90326 = TX(4277); set(x_47809, NM(27), t90326, SITE(58313)); t90326; });
(void)({ const Value t90327 = x_47809; ({ const Value t90328[] = {Value(0.0), g_47815, w_47816, Value(1.0)}; invoke(t90327, NM(46), SITE(58314), t90328, uint32_t(4)); }); });

(void)({ Value t90329 = add(get(P15_47811, NM(61), SITE(58315)), Value(1.0)); f6161(t90329, 0.36, Value(function(w6163, "", 1, {}, 2)), 0.2, MISSING, p_47819, X_47814, g_47815, k_47813); });
(void)({ double t90330 = (num(get(P15_47811, NM(117), SITE(58316))) - 1.1); f6161(Value(t90330), 0.4, Value(function(w6165, "", 1, {}, 2)), 0.2, 1.2, p_47819, X_47814, g_47815, k_47813); });
(void)({ const Value t90331[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.burrow_6138, undefined, t90331, uint32_t(4)); });

(void)f6167(TX(4252), Value(function(w6168, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4253), Value(function(w6169, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4254), Value(function(w6171, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4255), Value(function(w6172, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4256), Value(function(w6174, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(1075), Value(function(w6175, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4251), Value(function(w6177, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4261), Value(function(w6180, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
Value q2_47827 = f6166(TX(4257), P15_47811);
(void)({ const Value t90332 = p_47819; ({ const Value t90333[] = {({ const Value t90334[] = {add(get(q2_47827, NM(7), SITE(58317)), Value(0.21))}; call(X_47814, undefined, t90334, uint32_t(1)); }), B14_47818, Value(function(w6183, "", 1, {}, 2))}; invoke(t90332, NM(81), SITE(58318), t90333, uint32_t(3)); }); });
(void)f6167(TX(4259), Value(function(w6184, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4260), Value(function(w6185, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4263), Value(function(w6186, "", 1, {}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
(void)f6167(TX(4262), Value(function(w6187, "", 1, {s2_47812}, 2)), p_47819, X_47814, B14_47818, k_47813, P15_47811);
if (truthy(({ const Value t90335 = get(s2_47812, NM(294), SITE(58319)); !truthy(t90335) ? t90335 : f6166(TX(4259), P15_47811); }))) {
(void)({ const Value t90336 = p_47819; ({ const Value t90337[] = {({ const Value t90338[] = {add(get(f6166(TX(4259), P15_47811), NM(7), SITE(58320)), Value(1.06))}; call(X_47814, undefined, t90338, uint32_t(1)); }), Value((num(B14_47818) - (0.03 * num(k_47813)))), Value(function(w6188, "", 1, {}, 2))}; invoke(t90336, NM(81), SITE(58321), t90337, uint32_t(3)); }); });
}
if (!truthy(get(P15_47811, NM(898), SITE(58322)))) {
(void)({ const Value t90339[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.parked_6139, undefined, t90339, uint32_t(4)); });
}
(void)({ const Value t90340[] = {p_47819, V5_47810, P15_47811, s2_47812}; call(G.cups_6137, undefined, t90340, uint32_t(4)); });
return undefined;
}
Value w6155(const Call& c) { (void)c;  return Value(f6155(c[0], c[1], c[2], c[3])); }
// function 178979
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47859 = c[0]; 
for (Walk t90386(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90386.next();) { const Value t90387 = listOf(t90386.now()); Value a2_47860 = element(t90387, 0.0); Value b_47861 = element(t90387, 1.0); Value r4_47862 = element(t90387, 2.0); Value n3_47863 = element(t90387, 3.0);
{
{ double q3_47864 = 0.0;
for (; less(Value(q3_47864), n3_47863, 0); (q3_47864 = (q3_47864 + 1.0))) {
(void)({ const Value t90389 = p2_47859; ({ const Value t90390[] = {a2_47860, b_47861, Value(function(w6164, "", 1, {r4_47862}, 2)), Value((({ double t90391 = q3_47864; (t90391 * num(G.TAU73_6099)); }) / num(n3_47863)))}; invoke(t90389, NM(638), SITE(58345), t90390, uint32_t(4)); }); });
} }
(void)({ const Value t90392 = p2_47859; ({ const Value t90393[] = {a2_47860, b_47861, r4_47862, TX(4294), TX(4184), Value(0.006)}; invoke(t90392, NM(171), SITE(58346), t90393, uint32_t(6)); }); });
(void)({ const Value t90394 = p2_47859; ({ const Value t90395[] = {a2_47860, b_47861, Value((num(r4_47862) * 0.3)), TX(4295), Value(0.0)}; invoke(t90394, NM(171), SITE(58347), t90395, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179083
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47904 = c[0]; 
(void)({ const Value t90545 = p2_47904; ({ const Value t90546[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4340)}; invoke(t90545, NM(61), SITE(58420), t90546, uint32_t(5)); }); });
(void)({ const Value t90547 = G.HAM_6136; ({ const Value t90548[] = {Value(function(w6181, "", 2, {p2_47904}, 2))}; invoke(t90547, NM(21), SITE(58421), t90548, uint32_t(1)); }); });
return undefined;
}
// hang3 179856
Value f6239(Value id_48130, Value f3_48131, Value p_48095, Value X_48090, Value B14_48094, Value k_48089, Value P15_48087) { 
Value q2_48132 = f6238(id_48130, P15_48087);
if (truthy(q2_48132)) {
(void)({ const Value t91053 = p_48095; ({ const Value t91054[] = {({ const Value t91055[] = {get(q2_48132, NM(7), SITE(58705))}; call(X_48090, undefined, t91055, uint32_t(1)); }), Value((num(B14_48094) - (num(get(q2_48132, NM(8), SITE(58706))) * num(k_48089)))), f3_48131}; invoke(t91053, NM(81), SITE(58707), t91054, uint32_t(3)); }); });
}
return undefined;
}
// function 180039
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48200 = c[0]; 
for (Walk t91393(listed({Value(0.04), Value(2.12)})); t91393.next();) { Value a2_48201 = t91393.now();
(void)({ const Value t91394 = p2_48200; ({ const Value t91395[] = {a2_48201, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91396[] = {TX(1867)}; call(dim15_48099, undefined, t91396, uint32_t(1)); })}; invoke(t91394, NM(61), SITE(58851), t91395, uint32_t(5)); }); });
}
(void)({ const Value t91397 = p2_48200; ({ const Value t91398[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91399[] = {TX(4470)}; call(dim15_48099, undefined, t91399, uint32_t(1)); })}; invoke(t91397, NM(124), SITE(58852), t91398, uint32_t(2)); }); });
{ double a2_48202 = (-0.1);
for (; (a2_48202 < 2.2); (void)(a2_48202 = (a2_48202 + 0.3))) {
(void)({ const Value t91401 = p2_48200; ({ const Value t91402[] = {listed({listed({Value(a2_48202), Value(1.98)}), listed({Value((a2_48202 + 0.3)), Value(1.98)}), listed({Value((a2_48202 + 0.15)), Value(1.84)})}), ({ const Value t91403[] = {TX(4470)}; call(dim15_48099, undefined, t91403, uint32_t(1)); }), G.INK12_6171, Value(0.008)}; invoke(t91401, NM(124), SITE(58853), t91402, uint32_t(4)); }); });
} }
(void)({ const Value t91404 = p2_48200; ({ const Value t91405[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91406[] = {TX(4471)}; call(dim15_48099, undefined, t91406, uint32_t(1)); })}; invoke(t91404, NM(61), SITE(58854), t91405, uint32_t(5)); }); });
for (Walk t91407(listed({Value(0.45), Value(1.6)})); t91407.next();) { Value a2_48203 = t91407.now();
(void)({ const Value t91408 = p2_48200; ({ const Value t91409[] = {listed({listed({a2_48203, Value(0.0)}), listed({a2_48203, Value(0.72)})}), ({ const Value t91410[] = {TX(1843)}; call(dim15_48099, undefined, t91410, uint32_t(1)); }), Value(0.03)}; invoke(t91408, NM(117), SITE(58855), t91409, uint32_t(3)); }); });
}
(void)({ const Value t91411 = p2_48200; ({ const Value t91412[] = {Value(1.2), Value(0.77), Value(function(w6264, "", 1, {}, 2))}; invoke(t91411, NM(638), SITE(58856), t91412, uint32_t(3)); }); });
(void)({ const Value t91413 = p2_48200; ({ const Value t91414[] = {Value(0.8), Value(0.77), Value(function(w6265, "", 1, {}, 2))}; invoke(t91413, NM(638), SITE(58857), t91414, uint32_t(3)); }); });
(void)({ const Value t91415 = p2_48200; ({ const Value t91416[] = {Value(1.75), Value(0.31), Value(function(w6266, "", 1, {dim15_48099}, 2))}; invoke(t91415, NM(638), SITE(58858), t91416, uint32_t(3)); }); });
return undefined;
}
// function 180051
Value w6266(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48206 = c[0]; 
(void)({ const Value t91424 = p3_48206; ({ const Value t91425[] = {Value(0.0), Value(0.0), Value(0.31), TX(1916)}; invoke(t91424, NM(171), SITE(58862), t91425, uint32_t(4)); }); });
(void)({ const Value t91426 = p3_48206; ({ const Value t91427[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91428[] = {TX(1903)}; call(dim15_48099, undefined, t91428, uint32_t(1)); })}; invoke(t91426, NM(171), SITE(58863), t91427, uint32_t(4)); }); });
return undefined;
}
// sh4 180664
Value f6289(Value p2_48301) { 
(void)({ const Value t91776 = p2_48301; ({ const Value t91777[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4544)}; invoke(t91776, NM(61), SITE(59065), t91777, uint32_t(5)); }); });
for (Walk t91778(listed({Value(0.12), Value(1.52)})); t91778.next();) { Value a2_48302 = t91778.now();
{
(void)({ const Value t91779 = p2_48301; ({ const Value t91780[] = {listed({listed({a2_48302, Value(0.0)}), listed({a2_48302, Value((-0.14))})}), TX(1843), Value(0.016)}; invoke(t91779, NM(117), SITE(59066), t91780, uint32_t(3)); }); });
(void)({ const Value t91781 = p2_48301; ({ const Value t91782[] = {listed({listed({a2_48302, Value((-0.13))}), listed({add(a2_48302, Value(0.1)), Value(0.0)})}), TX(1843), Value(0.01)}; invoke(t91781, NM(117), SITE(59067), t91782, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6289(const Call& c) { (void)c;  return Value(f6289(c[0])); }
// function 180803
Value w6323(const Call& c) { (void)c;     Value p3_48354 = c[0]; 
(void)({ const Value t91984 = p3_48354; ({ const Value t91985[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4385), Value(0.005)}; invoke(t91984, NM(117), SITE(59168), t91985, uint32_t(3)); }); });
(void)({ const Value t91986 = p3_48354; ({ const Value t91987[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4308)}; invoke(t91986, NM(61), SITE(59169), t91987, uint32_t(5)); }); });
(void)({ const Value t91988 = p3_48354; ({ const Value t91989[] = {TX(4604), Value(0.005), Value(0.01), Value(0.035), TX(4605)}; invoke(t91988, NM(174), SITE(59170), t91989, uint32_t(5)); }); });
(void)({ const Value t91990 = p3_48354; ({ const Value t91991[] = {TX(4606), Value(0.005), Value((-0.032)), Value(0.035), TX(4378)}; invoke(t91990, NM(174), SITE(59171), t91991, uint32_t(5)); }); });
return undefined;
}
// shedBlown 181871
Value w6384(const Call& c) { Globals& G = *now_; (void)c;     const Value t92472 = c[0]; needObject(t92472); Value P15_48521 = get(t92472, NM(892), SITE(59407)); 
Value X_48522 = add(get(P15_48521, NM(186), SITE(59408)), Value(0.05)); Value r4_48523 = ({ const Value t92473[] = {TX(3052), add(X_48522, Value(1.15))}; construct(G.Way2_6083, t92473, uint32_t(2)); }); Value y_48524 = ({ const Value t92474[] = {TX(3155), Value((num(X_48522) - 2.3))}; construct(G.Way2_6083, t92474, uint32_t(2)); });
(void)({ const Value t92485 = ({ const Value t92483 = ({ const Value t92481 = ({ const Value t92479 = ({ const Value t92477 = ({ const Value t92475 = r4_48523; ({ const Value t92476[] = {Value((-1.0))}; invoke(t92475, NM(169), SITE(59409), t92476, uint32_t(1)); }); }); ({ const Value t92478[] = {TX(1213), Value(3.0)}; invoke(t92477, NM(1140), SITE(59410), t92478, uint32_t(2)); }); }); ({ const Value t92480[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92479, NM(1140), SITE(59411), t92480, uint32_t(3)); }); }); ({ const Value t92482[] = {TX(1379), Value(9.0)}; invoke(t92481, NM(1140), SITE(59412), t92482, uint32_t(2)); }); }); ({ const Value t92484[] = {TX(1241), Value(40.0)}; invoke(t92483, NM(1140), SITE(59413), t92484, uint32_t(2)); }); }); invoke(t92485, NM(101), SITE(59414), nullptr, uint32_t(0)); });
(void)({ const Value t92496 = ({ const Value t92494 = ({ const Value t92492 = ({ const Value t92490 = ({ const Value t92488 = ({ const Value t92486 = y_48524; ({ const Value t92487[] = {Value((num(X_48522) - 1.2)), Value(0.9)}; invoke(t92486, NM(1136), SITE(59415), t92487, uint32_t(2)); }); }); ({ const Value t92489[] = {Value(1.0)}; invoke(t92488, NM(169), SITE(59416), t92489, uint32_t(1)); }); }); ({ const Value t92491[] = {TX(509), Value(4.0)}; invoke(t92490, NM(1140), SITE(59417), t92491, uint32_t(2)); }); }); ({ const Value t92493[] = {TX(1238), Value(1.4)}; invoke(t92492, NM(1140), SITE(59418), t92493, uint32_t(2)); }); }); ({ const Value t92495[] = {TX(4670), Value(40.0)}; invoke(t92494, NM(1140), SITE(59419), t92495, uint32_t(2)); }); }); invoke(t92496, NM(101), SITE(59420), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6385, "view", 1, {X_48522}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4673)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6386, "at", 1, {r4_48523, y_48524, X_48522}, 0))});
}
// at 181950
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48565 = c.fn->held_()[0]; const Value t0_48568 = c.fn->held_()[1]; const Value w_48564 = c.fn->held_()[2]; const Value c3_48571 = c.fn->held_()[3]; const bool v_48566 = truthy(c.fn->held_()[4]); const Value d_48561 = c.fn->held_()[5]; const Value G23_48563 = c.fn->held_()[6]; const double hx7_48574 = num(c.fn->held_()[7]); const double hy2_48575 = num(c.fn->held_()[8]); const Value l_48573 = c.fn->held_()[9]; const Value c22_48570 = c.fn->held_()[10];  Value t_48577 = c[0]; 
Value m3_48578 = ({ const Value t92614 = y_48565; ({ const Value t92615[] = {t_48577}; invoke(t92614, NM(81), SITE(59507), t92615, uint32_t(1)); }); });
if ((({ Value t92616 = get(m3_48578, NM(784), SITE(59508)); equal(t92616, ({ 0.0; undefined; })); }) && less(t_48577, t0_48568, 1))) {
{
(void)({ const double t92617 = 0.0; set(m3_48578, NM(522), Value(t92617), SITE(59509)); t92617; });
if (less(t_48577, add(t0_48568, Value(0.9)), 0)) {
(void)({ Value t92618 = add(element(w_48564, 0.0), Value(0.04)); f6116(m3_48578, t92618, add(element(w_48564, 1.0), Value(0.04)), undefined); });
}
if (less(t_48577, c3_48571, 1)) {
{
(void)({ const Value t92619 = (v_48566 ? TX(1446) : TX(1386)); set(m3_48578, NM(361), t92619, SITE(59510)); t92619; });
}
}
}
}
return made(SHAPE(1051), {({ const Value t92620[] = {d_48561}; call(G.low7_6264, undefined, t92620, uint32_t(1)); }), listed({m3_48578}), listed({({ const Value t92621[] = {d_48561, G23_48563, get(({ const Value t92622[] = {d_48561}; call(G.low7_6264, undefined, t92622, uint32_t(1)); }), NM(380), SITE(59511))}; call(G.ghost_6267, undefined, t92621, uint32_t(3)); })}), listed({Value(function(w6403, "", 1, {t_48577, t0_48568, G23_48563, c3_48571, Value(hx7_48574), Value(hy2_48575), l_48573, c22_48570, d_48561}, 2))})});
}
// function 182190
Value w6469(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48777 = c.fn->held_()[0]; const double push_48789 = num(c.fn->held_()[1]); const Value t_48787 = c.fn->held_()[2];  Value p_48796 = c[0]; 
(void)({ const Value t92934[] = {p_48796, add(get(P15_48777, NM(568), SITE(59752)), Value(0.6)), Value(5.0), Value((push_48789 * 0.3)), Value(1.0)}; call(G.tyres_6253, undefined, t92934, uint32_t(5)); });
if (less(t_48787, Value(9.6), 0)) {
(void)({ const Value t92935 = p_48796; ({ const Value t92936[] = {add(get(P15_48777, NM(117), SITE(59753)), Value(0.72)), Value(0.02), Value(function(w6470, "", 1, {}, 2))}; invoke(t92935, NM(638), SITE(59754), t92936, uint32_t(3)); }); });
}
if (truthy(({ const Value t92937[] = {t_48787, Value(9.0), Value(10.2)}; call(G.on7_6243, undefined, t92937, uint32_t(3)); }))) {
(void)({ const Value t92938 = p_48796; ({ const Value t92939[] = {add(get(P15_48777, NM(117), SITE(59755)), Value(0.62)), Value((0.3 + (num(({ const Value t92940[] = {t_48787, Value(9.4), Value(10.2)}; call(G.S37_6242, undefined, t92940, uint32_t(3)); })) * 1.3))), Value(function(w6471, "", 1, {}, 2))}; invoke(t92938, NM(638), SITE(59756), t92939, uint32_t(3)); }); });
}
return undefined;
}
// view 182938
Value w6642(const Call& c) { (void)c;   const Value X_49442 = c.fn->held_()[0]; const double s2_49445 = num(c.fn->held_()[1]); const double up6_49440 = num(c.fn->held_()[2]); const Value G23_49438 = c.fn->held_()[3];  Value t_49449 = c[0]; 
return (less(t_49449, Value(8.7), 0) ? listed({add(X_49442, Value((s2_49445 * 0.35))), Value((truthy(up6_49440) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G23_49438, NM(186), SITE(60465)), Value(1.2), Value(1.08)}));
}
// function 185734
Value w6760(const Call& c) { (void)c;   const Value show4_49942 = c.fn->held_()[0];  Value c3_49948 = c[0]; 
return Value(({ Value t95005 = get(c3_49948, NM(80), SITE(61161)); equal(t95005, get(show4_49942, NM(80), SITE(61162))); }));
}
// filmsFor 185925
Value f6764(Value a2_49960, Value s2_49961, Value n3_49962, Value show4_49963) { 
Value l_49964 = Value(array());
for (Walk t95011(listed({Value(function(w6765, "", 0, {a2_49960, s2_49961, n3_49962, show4_49963}, 2)), Value(function(w6766, "", 0, {a2_49960, s2_49961, n3_49962}, 2)), Value(function(w6767, "", 0, {a2_49960, s2_49961, n3_49962}, 2))})); t95011.next();) { Value f3_49965 = t95011.now();
{ try {
Value q2_49966 = call(f3_49965, undefined, nullptr, uint32_t(0));
if (truthy(q2_49966)) {
(void)({ const Value t95013 = l_49964; ({ const Value t95014[] = {q2_49966}; invoke(t95013, NM(2), SITE(61168), t95014, uint32_t(1)); }); });
}
}
 catch (Thrown& t95012) { (void)t95012; Value e_49967 = t95012.v;
(void)({ const Value t95015 = global(NM(2510), SITE(61169)); ({ const Value t95016[] = {TX(4925), e_49967}; invoke(t95015, NM(32), SITE(61170), t95016, uint32_t(2)); }); });
} }
}
for (Walk t95017(l_49964); t95017.next();) { Value f3_49968 = t95017.now();
{
Value c2_49969 = (equal(get(f3_49968, NM(80), SITE(61181)), TX(4766)) ? ({ const Value t95018 = get(n3_49962, NM(1516), SITE(61171)); ({ const Value t95019[] = {Value((-1.0))}; invoke(t95018, NM(81), SITE(61172), t95019, uint32_t(1)); }); }) : (equal(get(f3_49968, NM(80), SITE(61180)), TX(4891)) ? ({ const Value t95020 = get(n3_49962, NM(1516), SITE(61173)); ({ const Value t95021[] = {Value((-1.0))}; invoke(t95020, NM(81), SITE(61174), t95021, uint32_t(1)); }); }) : (equal(get(f3_49968, NM(80), SITE(61179)), TX(3027)) ? ({ const Value t95022 = get(n3_49962, NM(1516), SITE(61175)); ({ const Value t95023[] = {Value(function(w6768, "", 1, {f3_49968}, 2))}; invoke(t95022, NM(208), SITE(61176), t95023, uint32_t(1)); }); }) : ({ const Value t95024 = get(s2_49961, NM(1516), SITE(61177)); ({ const Value t95025[] = {Value(function(w6769, "", 1, {f3_49968}, 2))}; invoke(t95024, NM(208), SITE(61178), t95025, uint32_t(1)); }); }))));
if (less(({ Value t95027; t95027 = ({ const Value t95028 = c2_49969; if (t95028.none()) goto L95026; get(t95028, NM(2001), SITE(61182)); }); L95026: t95027; }), Value(0.0), 1)) {
(void)({ const Value t95029 = f5907(n3_49962, c2_49969); set(f3_49968, NM(2511), t95029, SITE(61183)); t95029; });
}
}
}
return l_49964;
}
// function 196248
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value k_50356 = c[0]; 
return listed({k_50356, element(get(G.S43_6810, NM(2548), SITE(62378)), k_50356)});
}
// function 196720
Value w6871(const Call& c) { (void)c;   const Value k_50366 = c.fn->held_()[0];  Value q2_50373 = c[0]; 
return Value(equal(element(q2_50373, 0.0), k_50366));
}
// function 197080
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value b_50376 = c[0]; 
return ({ const bool t96504 = !equal(b_50376, G.body2_6784); !t96504 ? Value(t96504) : ({ const Value t96501 = get(b_50376, NM(18), SITE(62600)); ({ const Value t96502[] = {TX(2613), Value(({ Value t96503 = get(get(b_50376, NM(105), SITE(62601)), NM(2589), SITE(62602)); equal(t96503, get(G.S43_6810, NM(2589), SITE(62603))); }))}; invoke(t96501, NM(19), SITE(62604), t96502, uint32_t(2)); }); }); });
}
// function 197203
Value w6879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96572 = get(G.body2_6784, NM(18), SITE(62674)); ({ const Value t96573[] = {TX(3232)}; invoke(t96572, NM(2593), SITE(62675), t96573, uint32_t(1)); }); });
}
// placeOn 197231
Value f6881() { Globals& G = *now_; 
if (truthy(get(G.tour_7129, NM(2540), SITE(62686)))) {
return undefined;
}
if (truthy(({ const bool t96588 = equal(get(G.S43_6810, NM(545), SITE(62687)), TX(3063)); !t96588 ? Value(t96588) : get(G.tour_7129, NM(143), SITE(62688)); }))) {
{
(void)({ const Value t96589 = get(G.tour_7129, NM(1093), SITE(62689)); invoke(t96589, NM(690), SITE(62690), nullptr, uint32_t(0)); });
return ({ const Value t96590[] = {Value(10.0)}; call(G.buzz_6849, undefined, t96590, uint32_t(1)); });
}
}
if (truthy(({ const bool t96591 = equal(get(G.S43_6810, NM(545), SITE(62691)), TX(3063)); !t96591 ? Value(t96591) : get(G.tour_7129, NM(2598), SITE(62692)); }))) {
{
(void)({ const Value t96592[] = {G.holdOut_7132}; call(global(NM(1335), SITE(62693)), undefined, t96592, uint32_t(1)); });
(void)(G.holdOut_7132 = ({ const Value t96593[] = {Value(function(w6882, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62694)), undefined, t96593, uint32_t(2)); }));
return undefined;
}
}
(void)f6878();
return undefined;
}
// startHeat 197359
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     const Value t96608 = c[0]; needObject(t96608); Value course2_50396 = get(t96608, NM(1831), SITE(62703)); Value t96609 = get(t96608, NM(2181), SITE(62704)); if (t96609.undef()) t96609 = Value(3.0); Value rivals_50397 = t96609; Value t96610 = get(t96608, NM(677), SITE(62705)); if (t96610.undef()) t96610 = get(G.S43_6810, NM(677), SITE(62706)); Value level2_50398 = t96610; Value own9_50399 = get(t96608, NM(2085), SITE(62707)); Value two11_50400 = get(t96608, NM(736), SITE(62708)); 
Value c2_50401 = ({ const Value t96611 = G.COURSES_5325; ({ const Value t96612[] = {Value(function(w6887, "", 1, {course2_50396}, 2))}; invoke(t96611, NM(208), SITE(62709), t96612, uint32_t(1)); }); });
if (!truthy(c2_50401)) {
return Value(false);
}
(void)({ const Value t96613[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96613, uint32_t(1)); });
{
Value no_50404 = ({ const Value t96614[] = {({ const Value t96615[] = {get(G.S43_6810, NM(532), SITE(62710))}; call(G.bodyOf_127, undefined, t96615, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t96614, uint32_t(1)); });
if (truthy(no_50404)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
(void)({ const Value t96616[] = {no_50404, TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t96616, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6829();
(void)f6891();
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
(void)(G.starting_7151 = true);
(void)f6877(TX(3063), undefined);
(void)(G.starting_7151 = false);
if (!truthy(get(G.S43_6810, NM(2558), SITE(62711)))) {
(void)call(G.begin3_8561, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96617 = G.tour_7129; ({ const Value t96618[] = {made(SHAPE(1229), {({ const Value t96619 = G.LANDS2_4153; ({ const Value t96620[] = {Value(function(w6888, "", 1, {c2_50401}, 2))}; invoke(t96619, NM(686), SITE(62712), t96620, uint32_t(1)); }); }), get(c2_50401, NM(516), SITE(62713)), get(c2_50401, NM(516), SITE(62714)), ({ const Value t96622 = ({ Value t96621 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96621, get(c2_50401, NM(1468), SITE(62715))); }); !t96622.none() ? t96622 : ({ 0.0; undefined; }); }), get(c2_50401, NM(2475), SITE(62716)), Value(1.0), Value(1.0)})}; invoke(t96617, NM(2599), SITE(62717), t96618, uint32_t(1)); }); });
(void)({ const Value t96623 = global(NM(50), SITE(62718)); ({ const Value t96624[] = {get(G.tour_7129, NM(76), SITE(62719)), made(SHAPE(1230), {get(c2_50401, NM(633), SITE(62720)), Value(0.0), Value(0.0)})}; invoke(t96623, NM(55), SITE(62721), t96624, uint32_t(2)); }); });
(void)({ Value t96627 = G.tour_7129; ({ const Value t96626 = ({ const Value t96625 = G.tour_7129; invoke(t96625, NM(1148), SITE(62722), nullptr, uint32_t(0)); }); set(t96627, NM(633), t96626, SITE(62723)); t96626; }); });
(void)({ const Value t96628 = null; set(G.tour_7129, NM(1231), t96628, SITE(62724)); t96628; });
(void)({ const Value t96629[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96629, uint32_t(1)); });
(void)({ const Value t96630 = get(G.tour_7129, NM(2475), SITE(62725)); ({ const Value t96631[] = {Value(0.02), made(SHAPE(1231), {get(c2_50401, NM(103), SITE(62726)), Value(0.0), get(G.tour_7129, NM(633), SITE(62727)), Value(1.0), Value(0.0)})}; invoke(t96630, NM(655), SITE(62728), t96631, uint32_t(2)); }); });
Value h4_50402 = ({ const Value t96632[] = {({ Obj* t96633 = object(11); t96633->put(NM(1520), get(G.tour_7129, NM(2600), SITE(62729))); t96633->put(NM(2020), ({ const Value t96634[] = {get(get(G.tour_7129, NM(2475), SITE(62730)), NM(1294), SITE(62731))}; call(G.ground6_5272, undefined, t96634, uint32_t(1)); })); t96633->put(NM(1831), ({ const Value t96635[] = {get(c2_50401, NM(80), SITE(62732)), get(G.tour_7129, NM(515), SITE(62733))}; call(G.courseOf_5326, undefined, t96635, uint32_t(2)); })); t96633->put(NM(515), get(G.tour_7129, NM(515), SITE(62734))); t96633->put(NM(1146), made(SHAPE(1232), {({ const Value t96636[] = {get(G.S43_6810, NM(532), SITE(62735))}; call(G.bodyOf_127, undefined, t96636, uint32_t(1)); }), ({ const Value t96637[] = {get(G.S43_6810, NM(532), SITE(62736))}; call(G.worn_383, undefined, t96637, uint32_t(1)); }), get(get(({ Value t96638 = G.cars5_6788; element(t96638, get(G.S43_6810, NM(532), SITE(62737))); }), NM(1274), SITE(62738)), NM(2529), SITE(62739)), ({ const Value t96639[] = {({ Value t96640 = G.cars5_6788; element(t96640, get(G.S43_6810, NM(532), SITE(62740))); })}; call(G.called_5178, undefined, t96639, uint32_t(1)); }), get(get(get(G.S43_6810, NM(1146), SITE(62741)), NM(2359), SITE(62742)), NM(2070), SITE(62743))})); t96633->put(NM(1516), ({ const Value t96644 = ({ const Value t96642 = ({ const Value t96641[] = {G.cars5_6788}; call(G.inPlay_5152, undefined, t96641, uint32_t(1)); }); ({ const Value t96643[] = {Value(function(w6889, "", 1, {}, 2))}; invoke(t96642, NM(16), SITE(62744), t96643, uint32_t(1)); }); }); ({ const Value t96645[] = {G.hasPace_5285}; invoke(t96644, NM(70), SITE(62745), t96645, uint32_t(1)); }); })); t96633->put(NM(2181), rivals_50397); t96633->put(NM(677), level2_50398); t96633->put(NM(516), Value((1.0 + Jmod(num(({ Value t96647 = ({ const Value t96646 = global(NM(745), SITE(62746)); invoke(t96646, NM(219), SITE(62747), nullptr, uint32_t(0)); }); add(t96647, Value(((G.heats_7152 = (G.heats_7152 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96633, (truthy(own9_50399) ? made(SHAPE(1233), {get(own9_50399, NM(2601), SITE(62748)), get(own9_50399, NM(516), SITE(62749)), made(SHAPE(1232), {({ const Value t96648[] = {get(G.S43_6810, NM(532), SITE(62750))}; call(G.bodyOf_127, undefined, t96648, uint32_t(1)); }), ({ const Value t96649[] = {get(G.S43_6810, NM(532), SITE(62751))}; call(G.worn_383, undefined, t96649, uint32_t(1)); }), get(own9_50399, NM(2011), SITE(62752)), get(own9_50399, NM(91), SITE(62753)), get(own9_50399, NM(449), SITE(62754))})}) : Value(object()))); copyInto(t96633, ({ const Value t96650 = two11_50400; truthy(t96650) ? t96650 : Value(object()); })); Value{t96633}; })}; construct(G.Heat2_5697, t96632, uint32_t(1)); });
if (truthy(own9_50399)) {
{
(void)({ const Value t96651 = made(SHAPE(1234), {get(own9_50399, NM(183), SITE(62755))}); set(h4_50402, NM(2085), t96651, SITE(62756)); t96651; });
(void)({ const Value t96652 = get(own9_50399, NM(1000), SITE(62757)); ({ const Value t96653[] = {Value(function(w6890, "", 2, {h4_50402}, 2))}; invoke(t96652, NM(21), SITE(62758), t96653, uint32_t(1)); }); });
}
}
(void)({ const Value t96654 = global(NM(50), SITE(62759)); ({ const Value t96655[] = {h4_50402, made(SHAPE(1235), {made(SHAPE(1236), {course2_50396, (truthy(two11_50400) ? get(G.pick6_7139, NM(2181), SITE(62760)) : rivals_50397), (truthy(two11_50400) ? get(G.S43_6810, NM(677), SITE(62761)) : level2_50398)}), Value(0.0), get(get(h4_50402, NM(1145), SITE(62762)), NM(103), SITE(62763)), Value(false), Value(false)})}; invoke(t96654, NM(55), SITE(62764), t96655, uint32_t(2)); }); });
(void)({ const bool t96656 = true; set(get(h4_50402, NM(219), SITE(62765)), NM(1576), Value(t96656), SITE(62766)); t96656; });
(void)({ const Value t96657 = get(G.S43_6810, NM(532), SITE(62767)); set(h4_50402, NM(818), t96657, SITE(62768)); t96657; });
(void)({ Value t96659 = G.tour_7129; ({ const Value t96658 = get(get(h4_50402, NM(1145), SITE(62769)), NM(103), SITE(62770)); set(t96659, NM(1912), t96658, SITE(62771)); t96658; }); });
(void)({ const double t96660 = 0.0; set(G.tour_7129, NM(2603), Value(t96660), SITE(62772)); t96660; });
(void)({ const Value t96661 = h4_50402; set(G.tour_7129, NM(2540), t96661, SITE(62773)); t96661; });
(void)({ Value t96663 = G.news_7153; ({ const Value t96662 = construct(G.News_5495, nullptr, uint32_t(0)); set(t96663, NM(219), t96662, SITE(62774)); t96662; }); });
(void)({ const double t96664 = 0.0; set(G.trip3_7216, NM(13), Value(t96664), SITE(62775)); t96664; });
(void)({ const Value t96665 = get(G.body2_6784, NM(18), SITE(62776)); ({ const Value t96666[] = {TX(5201)}; invoke(t96665, NM(307), SITE(62777), t96666, uint32_t(1)); }); });
if (truthy(({ const Value t96671 = ({ const Value t96667 = get(G.tour_7129, NM(1771), SITE(62778)); truthy(t96667) ? t96667 : get(G.tour_7129, NM(2604), SITE(62779)); }); truthy(t96671) ? t96671 : ({ Value t96669; t96669 = ({ const Value t96670 = get(G.tour_7129, NM(1603), SITE(62780)); if (t96670.none()) goto L96668; get(t96670, NM(2373), SITE(62781)); }); L96668: t96669; }); }))) {
(void)({ const Value t96672 = G.tour_7129; invoke(t96672, NM(2605), SITE(62782), nullptr, uint32_t(0)); });
}
(void)({ const Value t96673 = G.wipers_6940; invoke(t96673, NM(478), SITE(62783), nullptr, uint32_t(0)); });
(void)({ const Value t96674 = G.host4_6791; ({ const Value t96675[] = {TX(5102)}; invoke(t96674, NM(2539), SITE(62784), t96675, uint32_t(1)); }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(62785)))) {
(void)({ const Value t96676 = G.host4_6791; ({ const Value t96677[] = {TX(3519)}; invoke(t96676, NM(2539), SITE(62786), t96677, uint32_t(1)); }); });
}
(void)({ const Value t96678 = G.host4_6791; ({ const Value t96679[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ const Value t96680[] = {c2_50401}; call(G.fuelTo_7150, undefined, t96680, uint32_t(1)); })})}; invoke(t96678, NM(2539), SITE(62787), t96679, uint32_t(2)); }); });
if (!less(get(get(G.host4_6791, NM(219), SITE(62788)), NM(2543), SITE(62789)), Value(0.0), 1)) {
(void)({ const Value t96681 = G.host4_6791; ({ const Value t96682[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96681, NM(2539), SITE(62790), t96682, uint32_t(2)); }); });
}
(void)({ const bool t96683 = true; set(G.host4_6791, NM(2606), Value(t96683), SITE(62791)); t96683; });
(void)({ const double t96684 = 0.0; set(G.tour_7129, NM(1823), Value(t96684), SITE(62792)); t96684; });
(void)f6873();
return Value(true);
}
// done 198799
Value w6928(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50575 = c.fn->held_()[0];  Value level2_50578 = c[0]; 
(void)(G.hello_7031 = null);
(void)({ const Value t97939[] = {Value(1.0)}; call(G.greeted_5171, undefined, t97939, uint32_t(1)); });
(void)({ const Value t97940[] = {Value(G.LATEST_5648)}; call(G.told2_5172, undefined, t97940, uint32_t(1)); });
(void)({ const Value t97941 = G.store4_5170; ({ const Value t97942[] = {TX(5362), Value(0.0)}; invoke(t97941, NM(76), SITE(64226), t97942, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6810, NM(2577), SITE(64227)), NM(1237), SITE(64228)))) {
(void)({ const Value t97943 = G.tilt_7032; ({ const Value t97944[] = {Value(false)}; invoke(t97943, NM(76), SITE(64229), t97944, uint32_t(1)); }); });
}
if (!equal(level2_50578, null)) {
{
(void)f6865(level2_50578, Value(true));
(void)f6873();
}
}
if (truthy(runs5_50575)) {
{
(void)({ const Value t97945 = G.host4_6791; ({ const Value t97946[] = {({ const Value t97947 = get(global(NM(5), SITE(64230)), NM(1167), SITE(64231)); truthy(t97947) ? t97947 : get(G.halt_7001, NM(220), SITE(64232)); })}; invoke(t97945, NM(1577), SITE(64233), t97946, uint32_t(1)); }); });
if (truthy(({ const bool t97948 = !truthy(get(global(NM(5), SITE(64234)), NM(1167), SITE(64235))); !t97948 ? Value(t97948) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97949[] = {(truthy(get(G.pad2_7200, NM(220), SITE(64236))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t97949, uint32_t(1)); });
return undefined;
}
// constructor 481
Value w6995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98407 = c[0]; if (t98407.undef()) t98407 = Value(0.7); Value hz_50708 = t98407; Value t98408 = c[1]; if (t98408.undef()) t98408 = Value(6.0); Value follow3_50709 = t98408; Value t98409 = c[2]; if (t98409.undef()) t98409 = Value(60.0); Value every2_50710 = t98409; 
(void)({ const Value t98410 = hz_50708; set(self, NM(2706), t98410, SITE(64710)); t98410; });
(void)({ const Value t98411 = follow3_50709; set(self, NM(2707), t98411, SITE(64711)); t98411; });
(void)({ const Value t98412 = every2_50710; set(self, NM(529), t98412, SITE(64712)); t98412; });
(void)({ const Value t98413 = Value(object()); set(self, NM(302), t98413, SITE(64713)); t98413; });
return self;
}
// function 840
Value w7056(const Call& c) { (void)c;   const Value had_50921 = c.fn->held_()[0];  Value c2_50922 = c[0]; 
return Value(!truthy(({ const Value t98858 = had_50921; ({ const Value t98859[] = {element(c2_50922, 0.0)}; invoke(t98858, NM(443), SITE(65104), t98859, uint32_t(1)); }); })));
}
// function 954
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51005 = c[0]; Value b_51006 = c[1]; 
return Value(({ Value t99071 = ({ const Value t99067 = G.GROUPED_118; ({ const Value t99068[] = {a2_51005}; invoke(t99067, NM(229), SITE(65256), t99068, uint32_t(1)); }); }); (num(t99071) - num(({ const Value t99069 = G.GROUPED_118; ({ const Value t99070[] = {b_51006}; invoke(t99069, NM(229), SITE(65257), t99070, uint32_t(1)); }); }))); }));
}
// function 1811
Value w7195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51617 = c.fn->held_()[0];  Value n3_51622 = c[0]; Value i_51623 = c[1]; 
return ({ const Value t100361 = p_51617; ({ Arr* t100362 = array(5); spread(t100362, element(get(self, NM(552), SITE(66320)), i_51623)); t100362->push(Value(18.6)); t100362->push(Value((-125.0))); t100362->push(Value(125.0)); t100362->push(made(SHAPE(1299), {Value(4.0), n3_51622, TX(1916), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51623, Value(0.0)) || equal(i_51623, Value(3.0))) ? TX(5646) : null)})); const Value t100362r = invoke(t100361, NM(589), SITE(66321), t100362->a, uint32_t(t100362->n)); keep(t100362); t100362r; }); });
}
// cell 4368
Value w7363(const Call& c) { (void)c;     Value p_52788 = c[0]; Value x_52789 = c[1]; Value y_52790 = c[2]; Value h4_52791 = c[3]; Value c2_52792 = c[4]; Value w_52793 = c[5]; 
double q2_52794 = (num(h4_52791) / 2.0);
(void)({ const Value t103282 = c2_52792; set(get(p_52788, NM(7), SITE(68018)), NM(289), t103282, SITE(68019)); t103282; });
(void)({ const Value t103283 = w_52793; set(get(p_52788, NM(7), SITE(68020)), NM(290), t103283, SITE(68021)); t103283; });
(void)({ const Value t103284 = get(p_52788, NM(7), SITE(68022)); ({ const Value t103285[] = {Value((num(x_52789) - (q2_52794 * 0.9))), Value((num(y_52790) - (q2_52794 * 0.4))), Value((q2_52794 * 1.8)), Value((q2_52794 * 1.1))}; invoke(t103284, NM(607), SITE(68023), t103285, uint32_t(4)); }); });
for (Walk t103286(listed({Value((-1.0)), Value(1.0)})); t103286.next();) { Value m3_52795 = t103286.now();
{
(void)({ const Value t103287 = p_52788; ({ const Value t103288[] = {c2_52792, w_52793, add(x_52789, Value(((num(m3_52795) * q2_52794) * 0.5))), Value((num(y_52790) - (q2_52794 * 0.4))), add(x_52789, Value(((num(m3_52795) * q2_52794) * 0.5))), Value((num(y_52790) - (q2_52794 * 0.7)))}; invoke(t103287, NM(49), SITE(68024), t103288, uint32_t(6)); }); });
(void)({ const Value t103289 = p_52788; ({ const Value t103290[] = {c2_52792, w_52793, Value((num(add(x_52789, Value(((num(m3_52795) * q2_52794) * 0.5)))) - (q2_52794 * 0.2))), add(y_52790, Value((q2_52794 * 0.15))), add(add(x_52789, Value(((num(m3_52795) * q2_52794) * 0.5))), Value((q2_52794 * 0.2))), add(y_52790, Value((q2_52794 * 0.15)))}; invoke(t103289, NM(49), SITE(68025), t103290, uint32_t(6)); }); });
}
}
(void)({ const Value t103291 = p_52788; ({ const Value t103292[] = {c2_52792, w_52793, add(x_52789, Value((q2_52794 * 0.5))), Value((num(y_52790) - (q2_52794 * 0.05))), add(x_52789, Value((q2_52794 * 0.5))), add(y_52790, Value((q2_52794 * 0.35)))}; invoke(t103291, NM(49), SITE(68026), t103292, uint32_t(6)); }); });
return undefined;
}
// A 4826
Value w7408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53109 = c[0]; Value v_53110 = c[1]; 
(void)(v_53110 = ({ const Value t103822[] = {v_53110, Value(((-num(get(S44_53109, NM(130), SITE(68383)))) * 0.012)), Value((num(get(S44_53109, NM(130), SITE(68384))) * 1.012))}; call(G.clamp2_136, undefined, t103822, uint32_t(3)); }));
if (truthy(get(S44_53109, NM(683), SITE(68385)))) {
{
Value b_53111 = get(S44_53109, NM(683), SITE(68386));
{ double i_53112 = 1.0;
for (; ({ double t103824 = i_53112; less(Value(t103824), lengthOf(b_53111, SITE(68387)), 0); }); (i_53112 = (i_53112 + 1.0))) {
if ((({ Value t103825 = v_53110; less(t103825, element(element(b_53111, i_53112), 0.0), 2); }) || ({ double t103826 = i_53112; (t103826 == (num(lengthOf(b_53111, SITE(68388))) - 1.0)); }))) {
return ({ const Value t103827[] = {({ Value t103833 = element(element(b_53111, (i_53112 - 1.0)), 1.0); add(t103833, Value(({ double t103832 = ({ double t103830 = ({ Value t103828 = element(element(b_53111, i_53112), 1.0); (num(t103828) - num(element(element(b_53111, (i_53112 - 1.0)), 1.0))); }); (t103830 * ({ Value t103829 = v_53110; (num(t103829) - num(element(element(b_53111, (i_53112 - 1.0)), 0.0))); })); }); (t103832 / ({ Value t103831 = element(element(b_53111, i_53112), 0.0); (num(t103831) - num(element(element(b_53111, (i_53112 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103827, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103834[] = {({ Value t103838 = get(S44_53109, NM(2745), SITE(68389)); add(t103838, Value(({ double t103837 = ({ double t103836 = ({ Value t103835 = get(S44_53109, NM(2746), SITE(68390)); (num(t103835) - num(get(S44_53109, NM(2745), SITE(68391)))); }); (t103836 * num(v_53110)); }); (t103837 / num(get(S44_53109, NM(130), SITE(68392)))); }))); })}; call(G.clk_137, undefined, t103834, uint32_t(1)); });
}
// labels 4860
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53145 = c[0]; Value r4_53146 = c[1]; Value h4_53147 = c[2]; Value c2_53148 = c[3]; Value t103883 = c[4]; if (t103883.undef()) t103883 = Value(object()); const Value t103884 = t103883; needObject(t103884); Value t103885 = get(t103884, NM(268), SITE(68432)); if (t103885.undef()) t103885 = Value(object()); Value st6_53149 = t103885; Value red_53150 = get(t103884, NM(24), SITE(68433)); Value follow3_53151 = get(t103884, NM(2707), SITE(68434)); Value f3_53152 = get(t103884, NM(116), SITE(68435)); Value t103886 = get(t103884, NM(26), SITE(68436)); if (t103886.undef()) t103886 = Value(object()); Value font_53153 = t103886; Value t103887 = get(t103884, NM(123), SITE(68437)); if (t103887.undef()) t103887 = Value(0.0); Value from4_53154 = t103887; Value t103888 = get(t103884, NM(529), SITE(68438)); if (t103888.undef()) t103888 = Value(1.0); Value every2_53155 = t103888; Value t103889 = get(t103884, NM(428), SITE(68439)); if (t103889.undef()) t103889 = Value(INFINITY); Value to2_53156 = t103889; 
double n3_53157 = ({ double t103891 = ({ Value t103890 = get(S44_53145, NM(130), SITE(68440)); (num(t103890) / num(get(S44_53145, NM(2770), SITE(68441)))); }); (t103891 / num(every2_53155)); });
Value far8_53158 = lengthOf(Value(toStr(Value(Jround(({ Value t103892 = get(S44_53145, NM(130), SITE(68442)); (num(t103892) / num(get(S44_53145, NM(2750), SITE(68443)))); }))))), SITE(68444)); double room9_53159 = (std::fabs(({ Value t103899 = ({ const Value t103893 = self; ({ const Value t103894[] = {S44_53145, get(S44_53145, NM(130), SITE(68445))}; invoke(t103893, NM(1510), SITE(68446), t103894, uint32_t(2)); }); }); (num(t103899) - num(({ const Value t103895 = self; ({ const Value t103896[] = {S44_53145, Value(({ Value t103898 = get(S44_53145, NM(130), SITE(68447)); (num(t103898) - ({ Value t103897 = get(S44_53145, NM(2770), SITE(68448)); (num(t103897) * num(every2_53155)); })); }))}; invoke(t103895, NM(1510), SITE(68449), t103896, uint32_t(2)); }); }))); })) * num(r4_53146)); Value wide4_53160 = (truthy(f3_53152) ? Value(0.56) : ({ Value t103902 = ({ const Value t103900 = get(st6_53149, NM(4), SITE(68450)); truthy(t103900) ? t103900 : Value(0.6); }); add(t103902, ({ const Value t103901 = get(st6_53149, NM(359), SITE(68451)); !t103901.none() ? t103901 : Value(0.24); })); }));
(void)(h4_53147 = Value(({ Value t103903 = h4_53147; Jmin(num(t103903), ((room9_53159 * 0.86) / (num(far8_53158) * num(wide4_53160)))); })));
if ((({ Value t103904 = h4_53147; (num(t103904) * num(get(self, NM(152), SITE(68452)))); }) < 7.0)) {
(void)(every2_53155 = Value(({ Value t103907 = every2_53155; (num(t103907) * num(({ const Value t103905 = self; ({ const Value t103906[] = {S44_53145, Value(room9_53159), Value((7.0 / num(get(self, NM(152), SITE(68453))))), Value((num(wide4_53160) * 0.92))}; invoke(t103905, NM(529), SITE(68454), t103906, uint32_t(4)); }); }))); })));
}
(void)(n3_53157 = ({ double t103909 = ({ Value t103908 = get(S44_53145, NM(130), SITE(68455)); (num(t103908) / num(get(S44_53145, NM(2770), SITE(68456)))); }); (t103909 / num(every2_53155)); }));
{ double i_53161 = 0.0;
for (; ({ double t103911 = i_53161; (t103911 <= (n3_53157 + 0.01)); }); (i_53161 = (i_53161 + 1.0))) {
{
double v_53162 = ({ double t103913 = ({ double t103912 = i_53161; (t103912 * num(get(S44_53145, NM(2770), SITE(68457)))); }); (t103913 * num(every2_53155)); });
if ((less(Value(v_53162), from4_53154, 0) || less(Value(v_53162), to2_53156, 1))) {
continue;
}
Value a2_53163 = ({ const Value t103914 = self; ({ const Value t103915[] = {S44_53145, Value(v_53162)}; invoke(t103914, NM(1510), SITE(68458), t103915, uint32_t(2)); }); }); Value X_53164 = ({ Value t103916 = get(S44_53145, NM(7), SITE(68459)); add(t103916, Value((std::cos(num(a2_53163)) * num(r4_53146)))); }); Value Y_53165 = ({ Value t103917 = get(S44_53145, NM(8), SITE(68460)); add(t103917, Value((std::sin(num(a2_53163)) * num(r4_53146)))); }); Value s2_53166 = Value(toStr(Value((v_53162 / num(get(S44_53145, NM(2750), SITE(68461))))))); Value col_53167 = (truthy(({ const Value t103918 = red_53150; !truthy(t103918) ? t103918 : Value((v_53162 >= (num(get(S44_53145, NM(24), SITE(68462))) - 1.0))); })) ? red_53150 : c2_53148); Value rot_53168 = (truthy(follow3_53151) ? add(a2_53163, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_53152)) {
(void)({ const Value t103919 = self; ({ const Value t103920[] = {s2_53166, X_53164, Y_53165, Value((num(h4_53147) * 1.36)), col_53167, ({ Obj* t103921 = object(3); t103921->put(NM(116), f3_53152); copyInto(t103921, font_53153); t103921->put(NM(894), rot_53168); Value{t103921}; })}; invoke(t103919, NM(39), SITE(68463), t103920, uint32_t(6)); }); });
} else {
(void)({ const Value t103922 = self; ({ const Value t103923[] = {s2_53166, X_53164, Y_53165, (truthy(({ const Value t103930 = get(S44_53145, NM(683), SITE(68466)); !truthy(t103930) ? t103930 : Value(({ double t103929 = i_53161; (t103929 < n3_53157); })); })) ? Value(({ Value t103928 = h4_53147; Jmin(num(t103928), ({ double t103927 = (0.74 * num(r4_53146)); (t103927 * std::fabs((num(({ const Value t103924 = self; ({ const Value t103925[] = {S44_53145, Value((v_53162 + ({ Value t103926 = get(S44_53145, NM(2770), SITE(68464)); (num(t103926) * num(every2_53155)); })))}; invoke(t103924, NM(1510), SITE(68465), t103925, uint32_t(2)); }); })) - num(a2_53163)))); })); })) : h4_53147), col_53167, st6_53149, rot_53168}; invoke(t103922, NM(2747), SITE(68467), t103923, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// press 5008
Value w7448(const Call& c) { (void)c;     Value t_53297 = c[0]; Value D11_53298 = c[1]; 
return Value((equal(get(get(D11_53298, NM(1146), SITE(68607)), NM(2073), SITE(68608)), TX(1330)) ? (num(({ const Value t104140 = get(t_53297, NM(16), SITE(68603)); truthy(t104140) ? t104140 : Value(0.0); })) / 1.1) : ({ Value t104142 = add(({ const Value t104141 = get(t_53297, NM(2070), SITE(68604)); truthy(t104141) ? t104141 : Value(0.0); }), Value(0.4)); (num(t104142) / ((num(get(get(D11_53298, NM(1146), SITE(68605)), NM(2070), SITE(68606))) * 1.6) + 0.4)); })));
}
// block 5177
Value w7465(const Call& c) { (void)c;     Value p_53358 = c[0]; Value S44_53359 = c[1]; Value col_53360 = c[2]; 
{ double i_53361 = 0.0;
for (; (i_53361 < 22.0); (i_53361 = (i_53361 + 1.0))) {
{
Value a2_53362 = add(({ const Value t104387 = p_53358; ({ const Value t104388[] = {S44_53359, Value((({ Value t104389 = get(S44_53359, NM(130), SITE(68758)); (num(t104389) * i_53361); }) / 22.0))}; invoke(t104387, NM(1510), SITE(68759), t104388, uint32_t(2)); }); }), Value(0.012)); double b_53363 = (num(({ const Value t104390 = p_53358; ({ const Value t104391[] = {S44_53359, Value((({ Value t104392 = get(S44_53359, NM(130), SITE(68760)); (num(t104392) * (i_53361 + 1.0)); }) / 22.0))}; invoke(t104390, NM(1510), SITE(68761), t104391, uint32_t(2)); }); })) - 0.012); Value c2_53364 = ({ const Value t104393[] = {Value(i_53361), Value((({ Value t104394 = get(S44_53359, NM(130), SITE(68762)); (num(t104394) * (i_53361 + 0.5)); }) / 22.0))}; call(col_53360, undefined, t104393, uint32_t(2)); });
if (!truthy(c2_53364)) {
continue;
}
Value q2_53365 = listed({Value(std::cos(num(a2_53362))), Value(std::sin(num(a2_53362))), Value(std::cos(b_53363)), Value(std::sin(b_53363))});
(void)({ const Value t104395 = p_53358; ({ const Value t104396[] = {listed({Value((num(element(q2_53365, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53365, 1.0)) * 104.0))), Value((num(element(q2_53365, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53365, 1.0)) * 128.0))), Value((num(element(q2_53365, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53365, 3.0)) * 128.0))), Value((num(element(q2_53365, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53365, 3.0)) * 104.0)))})}; invoke(t104395, NM(314), SITE(68763), t104396, uint32_t(1)); }); });
(void)({ const Value t104397 = c2_53364; set(get(p_53358, NM(7), SITE(68764)), NM(27), t104397, SITE(68765)); t104397; });
(void)({ const Value t104398 = get(p_53358, NM(7), SITE(68766)); invoke(t104398, NM(204), SITE(68767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 5952
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_53667 = c[0]; Value S44_53668 = c[1]; 
(void)({ const Value t105560 = p_53667; ({ const Value t105561[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105560, NM(509), SITE(69499), t105561, uint32_t(5)); }); });
(void)({ const Value t105562 = p_53667; ({ const Value t105563[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105562, NM(509), SITE(69500), t105563, uint32_t(3)); }); });
(void)({ const Value t105564 = p_53667; ({ const Value t105565[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105564, NM(349), SITE(69501), t105565, uint32_t(4)); }); });
(void)({ const Value t105566 = p_53667; ({ const Value t105567[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105566, NM(930), SITE(69502), t105567, uint32_t(5)); }); });
(void)({ const Value t105568 = p_53667; ({ const Value t105569[] = {S44_53668, Value(85.0), made(SHAPE(1343), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105568, NM(2748), SITE(69503), t105569, uint32_t(3)); }); });
(void)({ const Value t105570 = p_53667; ({ const Value t105571[] = {S44_53668, get(S44_53668, NM(24), SITE(69504)), get(S44_53668, NM(130), SITE(69505)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105570, NM(1121), SITE(69506), t105571, uint32_t(6)); }); });
(void)({ const Value t105572 = p_53667; ({ const Value t105573[] = {S44_53668, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1298), {({ Obj* t105574 = object(2); copyInto(t105574, G.SANS_166); t105574->put(NM(174), Value(0.14)); Value{t105574}; }), TX(6450)})}; invoke(t105572, NM(2749), SITE(69507), t105573, uint32_t(5)); }); });
(void)({ const Value t105575 = p_53667; ({ const Value t105576[] = {add(TX(5584), get(S44_53668, NM(2750), SITE(69508))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105575, NM(440), SITE(69509), t105576, uint32_t(5)); }); });
for (Walk t105577(listed({listed({Value(55.0), TX(1391)}), listed({Value(105.0), TX(1830)})})); t105577.next();) { const Value t105578 = listOf(t105577.now()); Value px3_53669 = element(t105578, 0.0); Value a2_53670 = element(t105578, 1.0);
{
double y_53671 = (equal(px3_53669, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53672 = 24.0;
(void)({ const Value t105579 = p_53667; ({ const Value t105580[] = {px3_53669, Value(y_53671), Value(r4_53672), TX(6444)}; invoke(t105579, NM(349), SITE(69510), t105580, uint32_t(4)); }); });
(void)({ const Value t105581 = p_53667; ({ const Value t105582[] = {px3_53669, Value(y_53671), Value((r4_53672 - 1.2)), TX(6445), TX(6446)}; invoke(t105581, NM(930), SITE(69511), t105582, uint32_t(5)); }); });
{ double i_53673 = 0.0;
for (; (i_53673 <= 4.0); (i_53673 = (i_53673 + 1.0))) {
{
Value q2_53674 = ({ const Value t105584[] = {Value(((-70.0) + (i_53673 * 35.0)))}; call(G.clk_137, undefined, t105584, uint32_t(1)); }); double c2_53675 = std::cos(num(q2_53674)); double s2_53676 = std::sin(num(q2_53674));
(void)({ const Value t105585 = p_53667; ({ const Value t105586[] = {(equal(px3_53669, Value(55.0)) ? ((i_53673 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53673) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53673, 2.0)) ? 1.2 : 2.2)), add(px3_53669, Value((c2_53675 * 20.6))), Value(((y_53671 + 5.0) + (s2_53676 * 20.6))), add(px3_53669, Value((c2_53675 * 15.0))), Value(((y_53671 + 5.0) + (s2_53676 * 15.0)))}; invoke(t105585, NM(49), SITE(69512), t105586, uint32_t(6)); }); });
}
} }
(void)({ const Value t105587 = p_53667; ({ const Value t105588[] = {(equal(px3_53669, Value(55.0)) ? TX(5494) : TX(5491)), px3_53669, Value((y_53671 + 15.0)), Value(7.6), TX(6447), made(SHAPE(186), {Value(6.4)})}; invoke(t105587, NM(440), SITE(69513), t105588, uint32_t(6)); }); });
}
}
(void)({ const Value t105589 = p_53667; ({ const Value t105590[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105589, NM(488), SITE(69514), t105590, uint32_t(8)); }); });
(void)({ const Value t105591 = p_53667; ({ const Value t105592[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105591, NM(49), SITE(69515), t105592, uint32_t(6)); }); });
return undefined;
}
// Y 6231
Value w7542(const Call& c) { (void)c;     Value f3_53808 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53808))));
}
// function 6492
Value w7575(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53937 = c.fn->held_()[0]; const Value S44_53935 = c.fn->held_()[1]; const Value p_53934 = c.fn->held_()[2];  Value i_53945 = c[0]; Value f3_53946 = c[1]; 
if (truthy(({ const Value t106377 = v_53937; ({ const Value t106378[] = {Value((num(f3_53946) * num(get(S44_53935, NM(130), SITE(70026)))))}; invoke(t106377, NM(66), SITE(70027), t106378, uint32_t(1)); }); }))) {
(void)({ const Value t106379 = self; ({ const Value t106380[] = {p_53934, Value((-1.0)), f3_53946, (({ double t106381 = (num(f3_53946) * num(get(S44_53935, NM(130), SITE(70028)))); less(Value(t106381), get(S44_53935, NM(24), SITE(70029)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106379, NM(1734), SITE(70030), t106380, uint32_t(4)); }); });
}
return undefined;
}
// back 6563
Value w7585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53972 = c[0]; Value S44_53973 = c[1]; 
(void)({ const Value t106443 = p_53972; ({ const Value t106444[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106443, NM(509), SITE(70076), t106444, uint32_t(5)); }); });
(void)({ const Value t106445 = p_53972; ({ const Value t106446[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106445, NM(488), SITE(70077), t106446, uint32_t(7)); }); });
(void)({ const Value t106447 = p_53972; ({ const Value t106448[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106447, NM(488), SITE(70078), t106448, uint32_t(7)); }); });
{ double i_53977 = 0.0;
for (; (i_53977 < 5.0); (i_53977 = (i_53977 + 1.0))) {
(void)({ const Value t106450 = p_53972; ({ const Value t106451[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53977 * 24.0))), Value(22.0), Value((34.0 - (i_53977 * 24.0)))}; invoke(t106450, NM(49), SITE(70079), t106451, uint32_t(6)); }); });
} }
(void)({ const Value t106452[] = {Value(36.0), Value(function(w7586, "", 2, {p_53972, S44_53973, self}, 2))}; call(G.rowOf_175, undefined, t106452, uint32_t(2)); });
double n3_53974 = ({ Value t106453 = get(S44_53973, NM(130), SITE(70080)); (num(t106453) / num(get(S44_53973, NM(2770), SITE(70081)))); }); Value e_53975 = ({ const Value t106454 = p_53972; ({ const Value t106455[] = {S44_53973, Value((152.0 / n3_53974)), Value(9.6)}; invoke(t106454, NM(529), SITE(70082), t106455, uint32_t(3)); }); });
{ Value i_53980 = Value(0.0);
for (; less(i_53980, Value(n3_53974), 2); (void)(i_53980 = add(i_53980, e_53975))) {
(void)({ const Value t106457 = p_53972; ({ const Value t106458[] = {Value(({ double t106460 = ({ Value t106459 = i_53980; (num(t106459) * num(get(S44_53973, NM(2770), SITE(70083)))); }); (t106460 / num(get(S44_53973, NM(2750), SITE(70084)))); })), ({ const Value t106461[] = {({ const Value t106462 = self; ({ const Value t106463[] = {Value((num(i_53980) / n3_53974))}; invoke(t106462, NM(481), SITE(70085), t106463, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106461, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106465 = ({ Value t106464 = i_53980; (num(t106464) * num(get(S44_53973, NM(2770), SITE(70086)))); }); less(Value(t106465), get(S44_53973, NM(24), SITE(70087)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106466 = object(2); copyInto(t106466, G.SQUARE_169); t106466->put(NM(174), Value(0.13)); Value{t106466}; })}; invoke(t106457, NM(2747), SITE(70088), t106458, uint32_t(6)); }); });
} }
Value x_53976 = get(p_53972, NM(7), SITE(70089));
(void)({ const Value t106467 = TX(6612); set(x_53976, NM(289), t106467, SITE(70090)); t106467; });
(void)({ const double t106468 = 1.4; set(x_53976, NM(290), Value(t106468), SITE(70091)); t106468; });
(void)({ const Value t106469 = x_53976; invoke(t106469, NM(119), SITE(70092), nullptr, uint32_t(0)); });
{ double i_53981 = 0.0;
for (; (i_53981 <= 40.0); (i_53981 = (i_53981 + 1.0))) {
(void)({ const Value t106471 = x_53976; ({ const Value t106472[] = {({ const Value t106473 = self; ({ const Value t106474[] = {Value((i_53981 / 40.0))}; invoke(t106473, NM(481), SITE(70093), t106474, uint32_t(1)); }); }), Value((num(({ const Value t106475 = self; ({ const Value t106476[] = {Value((i_53981 / 40.0))}; invoke(t106475, NM(807), SITE(70094), t106476, uint32_t(1)); }); })) - 3.0))}; invoke(t106471, NM(276), SITE(70095), t106472, uint32_t(2)); }); });
} }
(void)({ const Value t106477 = x_53976; invoke(t106477, NM(291), SITE(70096), nullptr, uint32_t(0)); });
(void)({ const Value t106478 = p_53972; ({ const Value t106479[] = {add(TX(5781), get(S44_53973, NM(2750), SITE(70097))), Value((-56.0)), Value(64.0), Value(7.8), TX(4471)}; invoke(t106478, NM(440), SITE(70098), t106479, uint32_t(5)); }); });
(void)({ const Value t106480 = p_53972; ({ const Value t106481[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4471)}; invoke(t106480, NM(440), SITE(70099), t106481, uint32_t(5)); }); });
(void)({ const Value t106482 = p_53972; ({ const Value t106483[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106482, NM(49), SITE(70100), t106483, uint32_t(6)); }); });
return undefined;
}
// cell 6586
Value w7589(const Call& c) { (void)c; Value self = c.self;    Value p_53985 = c[0]; Value f3_53986 = c[1]; Value c2_53987 = c[2]; 
(void)({ const Value t106487 = p_53985; ({ const Value t106488[] = {Value((num(({ const Value t106489 = self; ({ const Value t106490[] = {f3_53986}; invoke(t106489, NM(481), SITE(70104), t106490, uint32_t(1)); }); })) - 1.8)), ({ const Value t106491 = self; ({ const Value t106492[] = {f3_53986}; invoke(t106491, NM(807), SITE(70105), t106492, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106493 = self; ({ const Value t106494[] = {f3_53986}; invoke(t106493, NM(807), SITE(70106), t106494, uint32_t(1)); }); })))), c2_53987}; invoke(t106487, NM(120), SITE(70107), t106488, uint32_t(5)); }); });
return undefined;
}
// function 7034
Value w7636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54216 = c.fn->held_()[0]; const Value f3_54218 = c.fn->held_()[1];  Value q2_54219 = c[0]; Value i_54220 = c[1]; 
(void)({ const Value t107115 = (truthy(get(q2_54219, NM(61), SITE(70594))) ? listed({Value(({ double t107107 = ({ Value t107106 = get(q2_54219, NM(302), SITE(70577)); (num(t107106) - num(get(q2_54219, NM(7), SITE(70578)))); }); (t107107 / num(get(q2_54219, NM(152), SITE(70579)))); })), Value(({ double t107109 = ({ Value t107108 = get(q2_54219, NM(186), SITE(70580)); (num(t107108) - num(get(q2_54219, NM(8), SITE(70581)))); }); (t107109 / num(get(q2_54219, NM(152), SITE(70582)))); })), Value(({ Value t107110 = get(q2_54219, NM(61), SITE(70583)); (num(t107110) / num(get(q2_54219, NM(152), SITE(70584)))); }))}) : (truthy(get(self, NM(15), SITE(70593))) ? listed({get(get(self, NM(863), SITE(70585)), NM(7), SITE(70586)), get(get(self, NM(863), SITE(70587)), NM(8), SITE(70588)), Value(({ double t107114 = (num(get(get(self, NM(863), SITE(70589)), NM(61), SITE(70590))) * 1.17); (t107114 * num(({ const Value t107113 = ({ Value t107112 = G.CLEAN_180; element(t107112, ({ const Value t107111[] = {get(get(self, NM(1146), SITE(70591)), NM(532), SITE(70592))}; call(G.bodyOf_127, undefined, t107111, uint32_t(1)); })); }); truthy(t107113) ? t107113 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t107115, SITE(70595)); t107115; });
(void)({ const Value t107116 = x_54216; invoke(t107116, NM(35), SITE(70596), nullptr, uint32_t(0)); });
if (truthy(get(q2_54219, NM(61), SITE(70597)))) {
{
(void)({ const Value t107117 = x_54216; invoke(t107117, NM(119), SITE(70598), nullptr, uint32_t(0)); });
(void)({ const Value t107118 = x_54216; ({ const Value t107119[] = {get(q2_54219, NM(302), SITE(70599)), get(q2_54219, NM(186), SITE(70600)), get(q2_54219, NM(61), SITE(70601)), Value(0.0), Value(G.TAU2_135)}; invoke(t107118, NM(275), SITE(70602), t107119, uint32_t(5)); }); });
(void)({ const Value t107120 = x_54216; invoke(t107120, NM(121), SITE(70603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107121 = x_54216; ({ const Value t107122[] = {get(q2_54219, NM(7), SITE(70604)), get(q2_54219, NM(8), SITE(70605))}; invoke(t107121, NM(187), SITE(70606), t107122, uint32_t(2)); }); });
(void)({ const Value t107123 = x_54216; ({ const Value t107124[] = {get(q2_54219, NM(152), SITE(70607)), get(q2_54219, NM(152), SITE(70608))}; invoke(t107123, NM(188), SITE(70609), t107124, uint32_t(2)); }); });
(void)({ const Value t107125[] = {get(q2_54219, NM(152), SITE(70610)), i_54220}; call(f3_54218, undefined, t107125, uint32_t(2)); });
(void)({ const Value t107126 = x_54216; invoke(t107126, NM(40), SITE(70611), nullptr, uint32_t(0)); });
return undefined;
}
// function 7472
Value w7671(const Call& c) { (void)c;   const Value c2_54454 = c.fn->held_()[0];  Value i_54456 = c[0]; 
return ({ const Value t107729[] = {({ const Value t107730 = c2_54454; ({ const Value t107731[] = {i_54456, add(i_54456, Value(2.0))}; invoke(t107730, NM(74), SITE(71301), t107731, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71300)), undefined, t107729, uint32_t(2)); });
}
// shell 8612
Value w7810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109090; t109090 = ({ const Value t109092 = ({ const Value t109091 = get(global(NM(421), SITE(72582)), NM(2812), SITE(72583)); if (t109091.none()) goto L109089; get(t109091, NM(2813), SITE(72584)); }); if (t109092.none()) goto L109089; get(t109092, NM(2104), SITE(72585)); }); L109089: t109090; });
}
// hauls 10652
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value id_55984 = c[0]; 
Value l_55985 = ({ const Value t111019[] = {id_55984}; call(G.loadOf_391, undefined, t111019, uint32_t(1)); });
return (equal(l_55985, TX(93)) ? (less(({ const Value t111020[] = {id_55984, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t111020, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55985);
}
// back 11566
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56406 = c[0]; 
(void)({ const Value t111750 = P15_56406; ({ const Value t111751[] = {({ const Value t111752[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111752, uint32_t(4)); }), TX(119)}; invoke(t111750, NM(116), SITE(74252), t111751, uint32_t(2)); }); });
(void)({ const Value t111753[] = {P15_56406, TX(6933), TX(6934)}; call(G.line_468, undefined, t111753, uint32_t(3)); });
(void)({ const Value t111754 = P15_56406; ({ const Value t111755[] = {({ const Value t111756[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111756, uint32_t(4)); }), TX(119)}; invoke(t111754, NM(129), SITE(74253), t111755, uint32_t(2)); }); });
(void)({ const Value t111757[] = {P15_56406, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7283, undefined, t111757, uint32_t(5)); });
(void)({ const Value t111758 = P15_56406; ({ const Value t111759[] = {({ const Value t111760[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111760, uint32_t(5)); }), TX(116)}; invoke(t111758, NM(116), SITE(74254), t111759, uint32_t(2)); }); });
return undefined;
}
// lamps 14123
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56838 = c[0]; 
(void)({ Value t114381 = ({ const Value t114380[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114380, uint32_t(4)); }); f97(P16_56838, t114381, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114382 = P16_56838; ({ const Value t114383[] = {TX(143), ({ const Value t114384[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114384, uint32_t(4)); })}; invoke(t114382, NM(133), SITE(75014), t114383, uint32_t(2)); }); });
return undefined;
}
// back 14391
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56892 = c[0]; 
(void)({ const Value t114608 = P15_56892; ({ const Value t114609[] = {({ const Value t114610[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114610, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114608, NM(117), SITE(75091), t114609, uint32_t(4)); }); });
(void)({ const Value t114611[] = {P15_56892, ({ const Value t114612[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114612, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114611, uint32_t(5)); });
for (Walk t114613(listed({Value(60.0)})); t114613.next();) { Value x_56893 = t114613.now();
(void)({ const Value t114614 = P15_56892; ({ const Value t114615[] = {glue({TX(89), x_56893, TX(7085), x_56893, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114614, NM(128), SITE(75092), t114615, uint32_t(4)); }); });
}
(void)({ const Value t114616[] = {P15_56892}; call(G.bare_537, undefined, t114616, uint32_t(1)); });
(void)({ const Value t114617[] = {P15_56892, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114617, uint32_t(3)); });
(void)({ const Value t114618 = P15_56892; ({ const Value t114619[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114618, NM(117), SITE(75093), t114619, uint32_t(4)); }); });
return undefined;
}
// face 14444
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; 
(void)({ const Value t114686 = P15_56905; ({ const Value t114687[] = {({ const Value t114688[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114688, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114686, NM(116), SITE(75113), t114687, uint32_t(3)); }); });
return undefined;
}
// ring 16262
Value w8468(const Call& c) { (void)c;     Value x_57279 = c[0]; Value y_57280 = c[1]; Value r4_57281 = c[2]; Value t116809 = c[3]; if (t116809.undef()) t116809 = r4_57281; Value q2_57282 = t116809; 
return glue({TX(89), Value((num(x_57279) - num(r4_57281))), TX(1), y_57280, TX(6931), r4_57281, TX(1), q2_57282, TX(2758), Value((2.0 * num(r4_57281))), TX(6932), r4_57281, TX(1), q2_57282, TX(2758), Value(((-2.0) * num(r4_57281))), TX(6905)});
}
// dash 16936
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57425 = c[0]; 
(void)({ const Value t118218 = P15_57425; ({ const Value t118219[] = {({ const Value t118220[] = {TX(7591)}; call(G.s_576, undefined, t118220, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t118218, NM(116), SITE(76326), t118219, uint32_t(2)); }); });
(void)({ const Value t118221 = P15_57425; ({ const Value t118222[] = {({ const Value t118223[] = {TX(7592)}; call(G.s_576, undefined, t118223, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t118221, NM(127), SITE(76327), t118222, uint32_t(4)); }); });
(void)({ const Value t118224 = P15_57425; ({ const Value t118225[] = {({ const Value t118226[] = {TX(7593)}; call(G.s_576, undefined, t118226, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118224, NM(117), SITE(76328), t118225, uint32_t(4)); }); });
(void)({ const Value t118227 = P15_57425; ({ const Value t118228[] = {({ const Value t118229[] = {TX(7594)}; call(G.s_576, undefined, t118229, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118227, NM(117), SITE(76329), t118228, uint32_t(4)); }); });
(void)({ const Value t118230 = P15_57425; ({ const Value t118231[] = {({ const Value t118232[] = {TX(7595)}; call(G.s_576, undefined, t118232, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118230, NM(117), SITE(76330), t118231, uint32_t(4)); }); });
(void)({ const Value t118233 = P15_57425; ({ const Value t118234[] = {({ const Value t118235[] = {TX(7596)}; call(G.s_576, undefined, t118235, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118233, NM(117), SITE(76331), t118234, uint32_t(4)); }); });
(void)({ const Value t118236 = P15_57425; ({ const Value t118237[] = {({ const Value t118238[] = {TX(7597)}; call(G.s_576, undefined, t118238, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118236, NM(116), SITE(76332), t118237, uint32_t(2)); }); });
for (Walk t118239(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t118239.next();) { const Value t118240 = listOf(t118239.now()); Value x_57427 = element(t118240, 0.0); Value y_57428 = element(t118240, 1.0); Value t118241 = element(t118240, 2.0); if (t118241.undef()) t118241 = Value(1.0); Value z_57429 = t118241;
{

Value A3_57431 = f8491(TX(7598), x_57427, z_57429, y_57428);
(void)({ const Value t118242 = P15_57425; ({ const Value t118243[] = {A3_57431, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118242, NM(116), SITE(76333), t118243, uint32_t(2)); }); });
(void)({ const Value t118244 = P15_57425; ({ const Value t118245[] = {A3_57431, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t118244, NM(127), SITE(76334), t118245, uint32_t(4)); }); });
Value C7_57432 = f8491(TX(7599), x_57427, z_57429, y_57428);
(void)({ const Value t118246 = P15_57425; ({ const Value t118247[] = {C7_57432, TX(70)}; invoke(t118246, NM(116), SITE(76335), t118247, uint32_t(2)); }); });
(void)({ const Value t118248 = P15_57425; ({ const Value t118249[] = {C7_57432, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t118248, NM(117), SITE(76336), t118249, uint32_t(4)); }); });
{ double i_57438 = 0.0;
for (; (i_57438 < 4.0); (i_57438 = (i_57438 + 1.0))) {
(void)({ const Value t118251 = P15_57425; ({ const Value t118252[] = {glue({TX(89), Value((num(x_57427) - (((i_57438 > 2.0) ? 8.2 : 9.0) * num(z_57429)))), TX(1), Value((num(y_57428) - ((28.0 + (i_57438 * 1.9)) * num(z_57429)))), TX(7341), add(x_57427, Value((((i_57438 > 2.0) ? 8.2 : 9.0) * num(z_57429))))}), Value((0.5 * num(z_57429))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t118251, NM(117), SITE(76337), t118252, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t118253 = P15_57425; ({ const Value t118254[] = {({ const Value t118255[] = {TX(7600)}; call(G.s_576, undefined, t118255, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118253, NM(116), SITE(76338), t118254, uint32_t(2)); }); });
(void)({ const Value t118256 = P15_57425; ({ const Value t118257[] = {({ const Value t118258[] = {TX(7601)}; call(G.s_576, undefined, t118258, uint32_t(1)); }), TX(70)}; invoke(t118256, NM(116), SITE(76339), t118257, uint32_t(2)); }); });
for (Walk t118259(listed({Value(60.4), Value(68.0), Value(75.6)})); t118259.next();) { Value x_57439 = t118259.now();
(void)({ const Value t118260 = P15_57425; ({ const Value t118261[] = {glue({TX(89), Value((num(x_57439) - 2.4)), TX(7602), add(x_57439, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t118260, NM(117), SITE(76340), t118261, uint32_t(4)); }); });
}
(void)({ const Value t118262 = P15_57425; ({ const Value t118263[] = {({ const Value t118264[] = {TX(7604)}; call(G.s_576, undefined, t118264, uint32_t(1)); }), TX(70)}; invoke(t118262, NM(116), SITE(76341), t118263, uint32_t(2)); }); });
{ double i_57440 = 0.0;
for (; (i_57440 < 7.0); (i_57440 = (i_57440 + 1.0))) {
{
(void)({ const Value t118266 = P15_57425; ({ const Value t118267[] = {({ const Value t118268[] = {Value((53.4 + (i_57440 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t118268, uint32_t(5)); }), ((i_57440 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t118266, NM(116), SITE(76342), t118267, uint32_t(2)); }); });
(void)({ const Value t118269 = P15_57425; ({ const Value t118270[] = {({ const Value t118271[] = {Value((53.4 + (i_57440 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t118271, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t118269, NM(116), SITE(76343), t118270, uint32_t(3)); }); });
}
} }
{ double i_57441 = 0.0;
for (; (i_57441 < 5.0); (i_57441 = (i_57441 + 1.0))) {
{
(void)({ const Value t118273 = P15_57425; ({ const Value t118274[] = {({ const Value t118275[] = {Value(((-62.0) + (i_57441 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118275, uint32_t(5)); }), TX(70)}; invoke(t118273, NM(116), SITE(76344), t118274, uint32_t(2)); }); });
(void)({ const Value t118276 = P15_57425; ({ const Value t118277[] = {({ const Value t118278[] = {Value(((-62.0) + (i_57441 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118278, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t118276, NM(117), SITE(76345), t118277, uint32_t(4)); }); });
}
} }
Value H7_57426 = ({ const Value t118279[] = {TX(7605)}; call(G.m_577, undefined, t118279, uint32_t(1)); });
(void)({ const Value t118280 = P15_57425; ({ const Value t118281[] = {H7_57426, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118280, NM(116), SITE(76346), t118281, uint32_t(2)); }); });
(void)({ const Value t118282 = P15_57425; ({ const Value t118283[] = {H7_57426, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t118282, NM(127), SITE(76347), t118283, uint32_t(4)); }); });
(void)({ const Value t118284 = P15_57425; ({ const Value t118285[] = {H7_57426, Value(0.35), TX(70), Value(0.7)}; invoke(t118284, NM(117), SITE(76348), t118285, uint32_t(4)); }); });
(void)({ const Value t118286 = P15_57425; ({ const Value t118287[] = {({ const Value t118288[] = {TX(7606)}; call(G.m_577, undefined, t118288, uint32_t(1)); }), TX(70)}; invoke(t118286, NM(116), SITE(76349), t118287, uint32_t(2)); }); });
(void)({ const Value t118289 = P15_57425; ({ const Value t118290[] = {({ const Value t118291[] = {TX(7607)}; call(G.s_576, undefined, t118291, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118289, NM(128), SITE(76350), t118290, uint32_t(4)); }); });
(void)({ const Value t118292 = P15_57425; ({ const Value t118293[] = {({ const Value t118294[] = {TX(7608)}; call(G.m_577, undefined, t118294, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t118292, NM(116), SITE(76351), t118293, uint32_t(2)); }); });
(void)({ const Value t118295 = P15_57425; ({ const Value t118296[] = {({ const Value t118297[] = {TX(7515)}; call(G.s_576, undefined, t118297, uint32_t(1)); }), TX(70)}; invoke(t118295, NM(116), SITE(76352), t118296, uint32_t(2)); }); });
(void)({ const Value t118298 = P15_57425; ({ const Value t118299[] = {({ const Value t118300[] = {TX(7609)}; call(G.s_576, undefined, t118300, uint32_t(1)); }), TX(70)}; invoke(t118298, NM(116), SITE(76353), t118299, uint32_t(2)); }); });
(void)({ const Value t118301 = P15_57425; ({ const Value t118302[] = {({ const Value t118303[] = {TX(7610)}; call(G.s_576, undefined, t118303, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118301, NM(116), SITE(76354), t118302, uint32_t(2)); }); });
return undefined;
}
// TORSO 19724
Value w8573(const Call& c) { (void)c;     Value J4_57952 = c[0]; 
Value n3_57953 = listed({Value((-num(element(get(J4_57952, NM(145), SITE(77509)), 1.0)))), element(get(J4_57952, NM(145), SITE(77510)), 0.0), Value(0.0)}); Value c2_57955 = get(J4_57952, NM(15), SITE(77511));
return listed({listed({f8574((-0.12), Value(1.5), 8.6, 13.5, J4_57952, n3_57953), f8574(0.02, Value(1.0), 10.6, 16.0, J4_57952, n3_57953), f8574(0.2, Value(0.8), 10.6, 15.4, J4_57952, n3_57953)}), listed({f8574(0.1, Value(0.8), 11.6, 16.6, J4_57952, n3_57953), f8574(0.35, Value((num(c2_57955) * 0.7)), 10.6, 14.8, J4_57952, n3_57953), f8574(0.62, c2_57955, 11.8, 16.6, J4_57952, n3_57953), f8574(0.84, Value((num(c2_57955) * 0.8)), 11.4, 18.2, J4_57952, n3_57953), f8574(1.0, Value(0.8), 8.4, 15.0, J4_57952, n3_57953), f8574(1.08, Value(0.0), 5.8, 7.0, J4_57952, n3_57953)})});
}
// function 23971
Value w8661(const Call& c) { (void)c;   const Value d_58213 = c.fn->held_()[0];  Value m3_58222 = c[0]; 
return Value(({ double t122009 = ({ Value t122006 = element(m3_58222, 1.0); (num(t122006) * std::cos(num(get(d_58213, NM(244), SITE(77835))))); }); (t122009 - ({ double t122008 = ({ Value t122007 = element(m3_58222, 2.0); (num(t122007) - num(element(element(get(d_58213, NM(236), SITE(77836)), 0.0), 1.0))); }); (t122008 * std::sin(num(get(d_58213, NM(244), SITE(77837))))); })); }));
}
// mix4 23999
Value w8670(const Call& c) { (void)c;     Value a2_58235 = c[0]; Value b_58236 = c[1]; Value t_58237 = c[2]; 
Value x_58239 = f8671(a2_58235); Value y_58240 = f8671(b_58236);
return add(TX(1791), ({ const Value t122050 = ({ const Value t122048 = x_58239; ({ const Value t122049[] = {Value(function(w8673, "", 2, {y_58240, t_58237}, 2))}; invoke(t122048, NM(16), SITE(77867), t122049, uint32_t(1)); }); }); ({ const Value t122051[] = {TX(2)}; invoke(t122050, NM(17), SITE(77868), t122051, uint32_t(1)); }); }));
}
// f3 24000
Value f8671(Value c2_58241) { 
return (equal(element(c2_58241, 0.0), TX(1791)) ? ({ const Value t122052 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122053[] = {Value(function(w8672, "", 1, {c2_58241}, 2))}; invoke(t122052, NM(16), SITE(77869), t122053, uint32_t(1)); }); }) : ({ const Value t122058 = ({ const Value t122056 = ({ const Value t122054 = c2_58241; ({ const Value t122055[] = {regex(TX(8173), "g")}; invoke(t122054, NM(309), SITE(77870), t122055, uint32_t(1)); }); }); ({ const Value t122057[] = {Value(0.0), Value(3.0)}; invoke(t122056, NM(74), SITE(77871), t122057, uint32_t(2)); }); }); ({ const Value t122059[] = {global(NM(305), SITE(77872))}; invoke(t122058, NM(16), SITE(77873), t122059, uint32_t(1)); }); }));
}
// cut 28206
Value w8850(const Call& c) { (void)c;     Value d_58952 = c[0]; 
Value t_58953 = ({ const Value t126916 = d_58952; ({ const Value t126917[] = {regex(TX(8984), "g")}; invoke(t126916, NM(309), SITE(79536), t126917, uint32_t(1)); }); }); Value out10_58954 = Value(array());
Value c2_58955 = TX(89); Value p_58956 = Value(array());
for (Walk t126918(t_58953); t126918.next();) { Value q2_58957 = t126918.now();
{
if (truthy(({ const Value t126919 = regex(TX(8985), ""); ({ const Value t126920[] = {q2_58957}; invoke(t126919, NM(72), SITE(79537), t126920, uint32_t(1)); }); }))) {
{
(void)(c2_58955 = q2_58957);
continue;
}
}
(void)({ const Value t126921 = p_58956; ({ const Value t126922[] = {Value(num(q2_58957))}; invoke(t126921, NM(2), SITE(79538), t126922, uint32_t(1)); }); });
if (({ Value t126924 = lengthOf(p_58956, SITE(79539)); equal(t126924, ({ Value t126923 = made(SHAPE(1470), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126923, c2_58955); })); })) {
{
(void)({ const Value t126925 = out10_58954; ({ const Value t126926[] = {listed({c2_58955, p_58956})}; invoke(t126925, NM(2), SITE(79540), t126926, uint32_t(1)); }); });
(void)(p_58956 = Value(array()));
if (equal(c2_58955, TX(89))) {
(void)(c2_58955 = TX(473));
}
}
}
}
}
return out10_58954;
}
// dash 33313
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60341 = c[0]; 
(void)({ const Value t135560 = P15_60341; ({ const Value t135561[] = {({ const Value t135562[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135562, uint32_t(5)); }), TX(70)}; invoke(t135560, NM(116), SITE(82934), t135561, uint32_t(2)); }); });
(void)({ const Value t135563 = P15_60341; ({ const Value t135564[] = {({ const Value t135565[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135565, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135563, NM(127), SITE(82935), t135564, uint32_t(4)); }); });
(void)({ const Value t135566 = P15_60341; ({ const Value t135567[] = {({ const Value t135568[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135568, uint32_t(4)); }), TX(70)}; invoke(t135566, NM(116), SITE(82936), t135567, uint32_t(2)); }); });
Value d_60342 = ({ const Value t135569[] = {TX(10728)}; call(G.shut_739, undefined, t135569, uint32_t(1)); });
(void)({ const Value t135570 = P15_60341; ({ const Value t135571[] = {d_60342, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135570, NM(116), SITE(82937), t135571, uint32_t(2)); }); });
(void)({ const Value t135572 = P15_60341; ({ const Value t135573[] = {d_60342, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135572, NM(127), SITE(82938), t135573, uint32_t(4)); }); });
for (Walk t135574(listed({Value(46.0), Value(86.0)})); t135574.next();) { Value x_60344 = t135574.now();
{
(void)({ const Value t135575 = P15_60341; ({ const Value t135576[] = {({ const Value t135577[] = {x_60344, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135577, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135575, NM(117), SITE(82939), t135576, uint32_t(4)); }); });
(void)({ const Value t135578 = P15_60341; ({ const Value t135579[] = {({ const Value t135580[] = {x_60344, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135580, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135578, NM(116), SITE(82940), t135579, uint32_t(3)); }); });
}
}
(void)({ const Value t135581 = P15_60341; ({ const Value t135582[] = {({ const Value t135583[] = {TX(10729)}; call(G.shut_739, undefined, t135583, uint32_t(1)); }), TX(70)}; invoke(t135581, NM(116), SITE(82941), t135582, uint32_t(2)); }); });
(void)({ const Value t135584 = P15_60341; ({ const Value t135585[] = {({ const Value t135586[] = {TX(10730)}; call(G.shut_739, undefined, t135586, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135584, NM(127), SITE(82942), t135585, uint32_t(4)); }); });
(void)({ const Value t135587 = P15_60341; ({ const Value t135588[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135587, NM(117), SITE(82943), t135588, uint32_t(4)); }); });
(void)({ const Value t135589 = P15_60341; ({ const Value t135590[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135589, NM(117), SITE(82944), t135590, uint32_t(4)); }); });
(void)({ const Value t135591 = P15_60341; ({ const Value t135592[] = {({ const Value t135593[] = {TX(10733)}; call(G.shut_739, undefined, t135593, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135591, NM(127), SITE(82945), t135592, uint32_t(4)); }); });
(void)({ const Value t135594 = P15_60341; ({ const Value t135595[] = {({ const Value t135596[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135596, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135594, NM(116), SITE(82946), t135595, uint32_t(2)); }); });
(void)({ const Value t135597 = P15_60341; ({ const Value t135598[] = {({ const Value t135599[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135599, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135597, NM(117), SITE(82947), t135598, uint32_t(4)); }); });
(void)({ const Value t135600 = P15_60341; ({ const Value t135601[] = {({ const Value t135602[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135602, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135600, NM(116), SITE(82948), t135601, uint32_t(2)); }); });
for (Walk t135603(listed({Value(40.4), Value(54.8)})); t135603.next();) { Value x_60345 = t135603.now();
(void)({ const Value t135604 = P15_60341; ({ const Value t135605[] = {({ const Value t135606[] = {x_60345, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135606, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135604, NM(116), SITE(82949), t135605, uint32_t(2)); }); });
}
(void)({ const Value t135607 = P15_60341; ({ const Value t135608[] = {({ const Value t135609[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135609, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135607, NM(116), SITE(82950), t135608, uint32_t(2)); }); });
for (Walk t135610(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135610.next();) { const Value t135611 = listOf(t135610.now()); Value y_60346 = element(t135611, 0.0); Value x_60347 = element(t135611, 1.0);
{
(void)({ const Value t135612 = P15_60341; ({ const Value t135613[] = {glue({TX(10734), y_60346, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135612, NM(117), SITE(82951), t135613, uint32_t(3)); }); });
(void)({ const Value t135614 = P15_60341; ({ const Value t135615[] = {({ const Value t135616[] = {x_60347, Value((num(y_60346) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135616, uint32_t(5)); }), TX(152)}; invoke(t135614, NM(116), SITE(82952), t135615, uint32_t(2)); }); });
}
}
for (Walk t135617(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135617.next();) { Value x_60348 = t135617.now();
{
(void)({ const Value t135618 = P15_60341; ({ const Value t135619[] = {({ const Value t135620[] = {x_60348, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135620, uint32_t(3)); }), TX(70)}; invoke(t135618, NM(116), SITE(82953), t135619, uint32_t(2)); }); });
(void)({ const Value t135621 = P15_60341; ({ const Value t135622[] = {({ const Value t135623[] = {x_60348, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135623, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135621, NM(117), SITE(82954), t135622, uint32_t(3)); }); });
(void)({ const Value t135624 = P15_60341; ({ const Value t135625[] = {({ const Value t135626[] = {x_60348, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135626, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135624, NM(116), SITE(82955), t135625, uint32_t(3)); }); });
}
}
(void)({ const Value t135627[] = {P15_60341, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135627, uint32_t(7)); });
(void)({ const Value t135628[] = {P15_60341, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135628, uint32_t(7)); });
Value h4_60343 = ({ const Value t135629[] = {TX(10736)}; call(G.shut_739, undefined, t135629, uint32_t(1)); });
(void)({ const Value t135630 = P15_60341; ({ const Value t135631[] = {h4_60343, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135630, NM(116), SITE(82956), t135631, uint32_t(2)); }); });
(void)({ const Value t135632 = P15_60341; ({ const Value t135633[] = {h4_60343, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135632, NM(127), SITE(82957), t135633, uint32_t(4)); }); });
(void)({ const Value t135634 = P15_60341; ({ const Value t135635[] = {({ const Value t135636[] = {TX(10737)}; call(G.shut_739, undefined, t135636, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135634, NM(127), SITE(82958), t135635, uint32_t(4)); }); });
(void)({ const Value t135637 = P15_60341; ({ const Value t135638[] = {({ const Value t135639[] = {TX(10738)}; call(G.run2_740, undefined, t135639, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135637, NM(117), SITE(82959), t135638, uint32_t(4)); }); });
(void)({ const Value t135640 = P15_60341; ({ const Value t135641[] = {({ const Value t135642[] = {TX(10739)}; call(G.shut_739, undefined, t135642, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135640, NM(127), SITE(82960), t135641, uint32_t(4)); }); });
(void)({ const Value t135643 = P15_60341; ({ const Value t135644[] = {({ const Value t135645[] = {TX(10740)}; call(G.run2_740, undefined, t135645, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135643, NM(117), SITE(82961), t135644, uint32_t(4)); }); });
(void)({ const Value t135646 = P15_60341; ({ const Value t135647[] = {({ const Value t135648[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135648, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135646, NM(127), SITE(82962), t135647, uint32_t(4)); }); });
(void)({ const Value t135649 = P15_60341; ({ const Value t135650[] = {({ const Value t135651[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135651, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135649, NM(116), SITE(82963), t135650, uint32_t(3)); }); });
return undefined;
}
// dash 34770
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60662 = c[0]; 
Value tube8_60663 = TX(11250);
(void)({ const Value t138409 = P15_60662; ({ const Value t138410[] = {tube8_60663, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138409, NM(117), SITE(83923), t138410, uint32_t(4)); }); });
(void)({ const Value t138411 = P15_60662; ({ const Value t138412[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138411, NM(117), SITE(83924), t138412, uint32_t(4)); }); });
(void)({ const Value t138413 = P15_60662; ({ const Value t138414[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138413, NM(117), SITE(83925), t138414, uint32_t(4)); }); });
(void)({ const Value t138415 = P15_60662; ({ const Value t138416[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138415, NM(116), SITE(83926), t138416, uint32_t(2)); }); });
(void)({ const Value t138417 = P15_60662; ({ const Value t138418[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138417, NM(116), SITE(83927), t138418, uint32_t(2)); }); });
Value A3_60664 = ({ const Value t138419[] = {TX(11255)}; call(G.shut_739, undefined, t138419, uint32_t(1)); });
(void)({ const Value t138420 = P15_60662; ({ const Value t138421[] = {A3_60664, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138420, NM(116), SITE(83928), t138421, uint32_t(2)); }); });
(void)({ const Value t138422 = P15_60662; ({ const Value t138423[] = {A3_60664, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138422, NM(127), SITE(83929), t138423, uint32_t(4)); }); });
(void)({ const Value t138424 = P15_60662; ({ const Value t138425[] = {({ const Value t138426[] = {TX(11256)}; call(G.run2_740, undefined, t138426, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138424, NM(117), SITE(83930), t138425, uint32_t(4)); }); });
{ double x_60669 = (-70.0);
for (; (x_60669 < 27.0); (void)(x_60669 = (x_60669 + 5.6))) {
{
(void)({ const Value t138428 = P15_60662; ({ const Value t138429[] = {({ const Value t138430[] = {Value(x_60669), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138430, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138428, NM(116), SITE(83931), t138429, uint32_t(2)); }); });
(void)({ const Value t138431 = P15_60662; ({ const Value t138432[] = {({ const Value t138433[] = {Value((x_60669 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138433, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138431, NM(116), SITE(83932), t138432, uint32_t(2)); }); });
}
} }
for (Walk t138434(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138434.next();) { const Value t138435 = listOf(t138434.now()); Value x_60670 = element(t138435, 0.0); Value y_60671 = element(t138435, 1.0);
(void)({ const Value t138436 = P15_60662; ({ const Value t138437[] = {({ const Value t138438[] = {x_60670, y_60671, Value(0.5)}; call(G.ov4_741, undefined, t138438, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138436, NM(116), SITE(83933), t138437, uint32_t(2)); }); });
}
(void)({ const Value t138439 = P15_60662; ({ const Value t138440[] = {({ const Value t138441[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138441, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138439, NM(116), SITE(83934), t138440, uint32_t(2)); }); });
(void)({ const Value t138442 = P15_60662; ({ const Value t138443[] = {({ const Value t138444[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138444, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138442, NM(127), SITE(83935), t138443, uint32_t(4)); }); });
{ double i_60672 = 0.0;
for (; (i_60672 < 6.0); (i_60672 = (i_60672 + 1.0))) {
{
double t_60673 = ((i_60672 * M_PI) / 3.0);
(void)({ const Value t138446 = P15_60662; ({ const Value t138447[] = {({ const Value t138448[] = {Value((30.6 + (std::cos(t_60673) * 2.7))), Value(((-42.8) + (std::sin(t_60673) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138448, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138446, NM(116), SITE(83936), t138447, uint32_t(2)); }); });
}
} }
(void)({ const Value t138449 = P15_60662; ({ const Value t138450[] = {({ const Value t138451[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138451, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138449, NM(116), SITE(83937), t138450, uint32_t(2)); }); });
Value H7_60665 = ({ const Value t138452[] = {TX(11257)}; call(G.shut_739, undefined, t138452, uint32_t(1)); });
(void)({ const Value t138453 = P15_60662; ({ const Value t138454[] = {H7_60665, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138453, NM(116), SITE(83938), t138454, uint32_t(2)); }); });
(void)({ const Value t138455 = P15_60662; ({ const Value t138456[] = {H7_60665, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138455, NM(127), SITE(83939), t138456, uint32_t(4)); }); });
(void)({ const Value t138457 = P15_60662; ({ const Value t138458[] = {({ const Value t138459[] = {TX(11258)}; call(G.run2_740, undefined, t138459, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138457, NM(117), SITE(83940), t138458, uint32_t(4)); }); });
Value X_60666 = ({ const Value t138460[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138460, uint32_t(5)); });
(void)({ const Value t138461 = P15_60662; ({ const Value t138462[] = {X_60666, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138461, NM(116), SITE(83941), t138462, uint32_t(2)); }); });
(void)({ const Value t138463 = P15_60662; ({ const Value t138464[] = {X_60666, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138463, NM(117), SITE(83942), t138464, uint32_t(4)); }); });
(void)({ const Value t138465 = P15_60662; ({ const Value t138466[] = {({ const Value t138467[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138467, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138465, NM(116), SITE(83943), t138466, uint32_t(2)); }); });
(void)({ const Value t138468 = P15_60662; ({ const Value t138469[] = {({ const Value t138470[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138470, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138468, NM(116), SITE(83944), t138469, uint32_t(2)); }); });
Value R6_60667 = ({ const Value t138471[] = {TX(11259)}; call(G.shut_739, undefined, t138471, uint32_t(1)); });
(void)({ const Value t138472 = P15_60662; ({ const Value t138473[] = {R6_60667, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138472, NM(116), SITE(83945), t138473, uint32_t(2)); }); });
(void)({ const Value t138474 = P15_60662; ({ const Value t138475[] = {R6_60667, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138474, NM(127), SITE(83946), t138475, uint32_t(4)); }); });
(void)({ const Value t138476[] = {P15_60662, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138476, uint32_t(5)); });
(void)({ const Value t138477[] = {P15_60662, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138477, uint32_t(5)); });
(void)({ const Value t138478[] = {P15_60662, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138478, uint32_t(5)); });
(void)({ const Value t138479[] = {P15_60662, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138479, uint32_t(5)); });
(void)({ const Value t138480[] = {P15_60662, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138480, uint32_t(5)); });
for (Walk t138481(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138481.next();) { Value x_60674 = t138481.now();
(void)({ const Value t138482[] = {P15_60662, x_60674, Value((-33.4))}; call(G.flick_912, undefined, t138482, uint32_t(3)); });
}
for (Walk t138483(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138483.next();) { const Value t138484 = listOf(t138483.now()); Value x_60675 = element(t138484, 0.0); Value y_60676 = element(t138484, 1.0); Value w_60677 = element(t138484, 2.0);
{
(void)({ const Value t138485 = P15_60662; ({ const Value t138486[] = {({ const Value t138487[] = {Value((num(x_60675) - (num(w_60677) / 2.0))), Value((num(y_60676) - 0.55)), w_60677, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138487, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138485, NM(116), SITE(83947), t138486, uint32_t(3)); }); });
(void)({ const Value t138488 = P15_60662; ({ const Value t138489[] = {glue({TX(89), Value(((num(x_60675) - (num(w_60677) / 2.0)) + 0.7)), TX(1), y_60676, TX(7341), Value((num(add(x_60675, Value((num(w_60677) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138488, NM(117), SITE(83948), t138489, uint32_t(4)); }); });
}
}
(void)({ const Value t138490[] = {P15_60662, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138490, uint32_t(2)); });
(void)({ const Value t138491 = P15_60662; ({ const Value t138492[] = {({ const Value t138493[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138493, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138491, NM(116), SITE(83949), t138492, uint32_t(2)); }); });
(void)({ const Value t138494 = P15_60662; ({ const Value t138495[] = {({ const Value t138496[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138496, uint32_t(3)); }), TX(70)}; invoke(t138494, NM(116), SITE(83950), t138495, uint32_t(2)); }); });
(void)({ const Value t138497 = P15_60662; ({ const Value t138498[] = {({ const Value t138499[] = {TX(11260)}; call(G.shut_739, undefined, t138499, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138497, NM(116), SITE(83951), t138498, uint32_t(2)); }); });
(void)({ const Value t138500 = P15_60662; ({ const Value t138501[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138500, NM(117), SITE(83952), t138501, uint32_t(4)); }); });
(void)({ const Value t138502 = P15_60662; ({ const Value t138503[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138502, NM(117), SITE(83953), t138503, uint32_t(4)); }); });
Value K2_60668 = ({ const Value t138504[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138504, uint32_t(5)); });
(void)({ const Value t138505 = P15_60662; ({ const Value t138506[] = {K2_60668, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138505, NM(116), SITE(83954), t138506, uint32_t(2)); }); });
(void)({ const Value t138507 = P15_60662; ({ const Value t138508[] = {K2_60668, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138507, NM(127), SITE(83955), t138508, uint32_t(4)); }); });
return undefined;
}
// draw 35364
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61007 = c[0]; Value L5_61008 = c[1]; Value X_61009 = c[2]; 
const Value t139467 = listOf(({ const Value t139466[] = {P15_61007, L5_61008, X_61009, made(SHAPE(1479), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139466, uint32_t(4)); })); Value x_61010 = element(t139467, 0.0); Value y_61011 = element(t139467, 1.0);
(void)({ const Value t139468[] = {P15_61007, ({ const Value t139469[] = {Value((num(x_61010) * 0.44)), Value((num(L5_61008) * 0.2)), Value((num(x_61010) * 0.52)), Value((num(y_61011) - 4.0))}; call(G.two3_935, undefined, t139469, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139468, uint32_t(4)); });
(void)({ const Value t139470[] = {P15_61007, ({ const Value t139471[] = {Value((num(x_61010) * 0.47)), Value((num(L5_61008) * 0.2)), Value((num(x_61010) * 0.55)), Value((num(y_61011) - 4.0))}; call(G.two3_935, undefined, t139471, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139470, uint32_t(4)); });
Value q2_61012 = listed({Value((num(x_61010) * 0.22)), Value((num(L5_61008) * 0.16)), Value((num(x_61010) * 0.6)), Value((num(L5_61008) * 0.34))});
(void)({ const Value t139472[] = {P15_61007, Value((num(x_61010) * 0.6)), Value((num(x_61010) * 0.6)), Value((num(L5_61008) * 0.16)), Value((num(L5_61008) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139472, uint32_t(8)); });
(void)({ const Value t139473[] = {P15_61007, Value((num(x_61010) * 0.22)), Value((num(x_61010) * 0.22)), Value((num(L5_61008) * 0.16)), Value((num(L5_61008) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139473, uint32_t(8)); });
(void)({ const Value t139474[] = {P15_61007, Value((num(x_61010) * 0.48)), Value((num(x_61010) * 0.56)), Value((num(L5_61008) * 0.2)), Value((num(y_61011) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1483), {Value(30.0)})}; call(G.swell_923, undefined, t139474, uint32_t(8)); });
if (!truthy(get(get(P15_61007, NM(171), SITE(84214)), NM(628), SITE(84215)))) {
(void)({ const Value t139475 = P15_61007; ({ const Value t139476[] = {({ Arr* t139477 = array(2); spread(t139477, q2_61012); t139477->push(Value(3.0)); const Value t139477r = call(G.box6_932, undefined, t139477->a, uint32_t(t139477->n)); keep(t139477); t139477r; }), TX(70), Value(0.3)}; invoke(t139475, NM(129), SITE(84216), t139476, uint32_t(3)); }); });
}
(void)({ const Value t139478 = P15_61007; ({ const Value t139479[] = {({ Arr* t139480 = array(2); spread(t139480, q2_61012); t139480->push(Value(3.0)); const Value t139480r = call(G.box6_932, undefined, t139480->a, uint32_t(t139480->n)); keep(t139480); t139480r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139478, NM(128), SITE(84217), t139479, uint32_t(4)); }); });
(void)({ const Value t139481[] = {P15_61007, Value((num(x_61010) * 0.41)), Value((num(L5_61008) * 0.2)), Value((num(L5_61008) * 0.3)), Value((num(x_61010) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139481, uint32_t(6)); });
return undefined;
}
// function 35710
Value w9243(const Call& c) { (void)c;   const Value uf_61304 = c.fn->held_()[0];  const Value t140060 = listOf(c[0]); Value u_61312 = element(t140060, 0.0); 
return Value(less(u_61312, uf_61304, 1));
}
// door 36303
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61527 = c[0]; 
(void)({ const Value t140886 = D11_61527; ({ const Value t140887[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140886, NM(117), SITE(84786), t140887, uint32_t(4)); }); });
(void)({ const Value t140888 = D11_61527; ({ const Value t140889[] = {({ const Value t140890 = D11_61527; ({ const Value t140891[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140890, NM(15), SITE(84787), t140891, uint32_t(3)); }); }), TX(70)}; invoke(t140888, NM(116), SITE(84788), t140889, uint32_t(2)); }); });
(void)({ const Value t140892 = D11_61527; ({ const Value t140893[] = {({ const Value t140894 = D11_61527; ({ const Value t140895[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140894, NM(15), SITE(84789), t140895, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140892, NM(48), SITE(84790), t140893, uint32_t(4)); }); });
(void)({ const Value t140896[] = {D11_61527, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140896, uint32_t(4)); });
Value I2_61528 = TX(11419);
(void)({ const Value t140897 = D11_61527; ({ const Value t140898[] = {I2_61528, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140897, NM(116), SITE(84791), t140898, uint32_t(2)); }); });
(void)({ const Value t140899 = D11_61527; ({ const Value t140900[] = {I2_61528, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140899, NM(127), SITE(84792), t140900, uint32_t(2)); }); });
(void)({ const Value t140901 = D11_61527; ({ const Value t140902[] = {I2_61528, Value(0.4), TX(70), Value(0.7)}; invoke(t140901, NM(48), SITE(84793), t140902, uint32_t(4)); }); });
(void)({ const Value t140903 = D11_61527; ({ const Value t140904[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140903, NM(116), SITE(84794), t140904, uint32_t(4)); }); });
(void)({ const Value t140905 = D11_61527; ({ const Value t140906[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140905, NM(117), SITE(84795), t140906, uint32_t(5)); }); });
(void)({ const Value t140907 = D11_61527; ({ const Value t140908[] = {({ const Value t140909 = D11_61527; ({ const Value t140910[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140909, NM(488), SITE(84796), t140910, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140907, NM(116), SITE(84797), t140908, uint32_t(4)); }); });
(void)({ const Value t140911[] = {D11_61527, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140911, uint32_t(5)); });
return undefined;
}
// function 36542
Value w9310(const Call& c) { (void)c;   const Value x_61576 = c.fn->held_()[0]; const double m3_61570 = num(c.fn->held_()[1]); const Value y_61577 = c.fn->held_()[2];  const Value t141215 = listOf(c[0]); Value a2_61578 = element(t141215, 0.0); Value b_61579 = element(t141215, 1.0); 
return listed({add(add(add(x_61576, Value(1.2)), Value(m3_61570)), a2_61578), add(y_61577, b_61579)});
}
// function 36747
Value w9327(const Call& c) { (void)c;     const Value t141496 = listOf(c[0]); Value u_61635 = element(t141496, 0.0); Value v_61636 = element(t141496, 1.0); 
return listed({u_61635, Value((num(v_61636) - 0.9))});
}
// grown2 37753
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61888 = c[0]; Value x_61889 = c[1]; Value y_61890 = c[2]; Value T6_61891 = c[3]; Value l_61892 = c[4]; 
if (!truthy(G.plant_1011)) {
return undefined;
}
double w_61893 = 0.12;
for (Walk t142454(l_61892); t142454.next();) { Value p_61894 = t142454.now();
{
double e_61895 = std::fabs(num(element(p_61894, 0.0)));
if ((e_61895 > w_61893)) {
(void)(w_61893 = e_61895);
}
}
}
(void)({ const Value t142455[] = {c2_61888, Value((num(x_61889) - (w_61893 * num(T6_61891)))), Value((num(y_61890) - num(T6_61891))), add(x_61889, Value((w_61893 * num(T6_61891)))), add(y_61890, Value((0.02 * num(T6_61891))))}; call(G.plant_1011, undefined, t142455, uint32_t(5)); });
return undefined;
}
// rect 38663
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62031 = c[0]; Value y_62032 = c[1]; Value w_62033 = c[2]; Value h4_62034 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142641[] = {x_62031, y_62032}; call(G.see_1056, undefined, t142641, uint32_t(2)); });
(void)({ const Value t142642[] = {add(x_62031, w_62033), add(y_62032, h4_62034)}; call(G.see_1056, undefined, t142642, uint32_t(2)); });
(void)({ const Value t142643 = get(G.P2_1043, NM(120), SITE(85747)); ({ const Value t142644[] = {self, x_62031, y_62032, w_62033, h4_62034}; invoke(t142643, NM(467), SITE(85748), t142644, uint32_t(5)); }); });
return undefined;
}
// dykesheep 39917
Value w9525(const Call& c) { (void)c;     Value K2_62592 = c[0]; Value q2_62593 = c[1]; Value T6_62594 = c[2]; 
(void)({ const Value t143928 = K2_62592; ({ const Value t143929[] = {q2_62593, TX(1688), made(SHAPE(1516), {Value((9.0 + double(i32((num(({ const Value t143930 = T6_62594; ({ const Value t143931[] = {Value(1.0)}; invoke(t143930, NM(61), SITE(86717), t143931, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11603), TX(11603)}), listed({TX(11604), TX(11604)}), listed({TX(11604), TX(11605)})})})}; invoke(t143928, NM(1579), SITE(86718), t143929, uint32_t(3)); }); });
return undefined;
}
// paintChurch 40178
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62709 = c[0]; Value kind3_62710 = c[1]; Value G23_62711 = c[2]; Value r4_62712 = c[3]; Value seed2_62713 = c[4]; 
return ({ const Value t144308 = P15_62709; ({ const Value t144309[] = {Value(Jmax(0.0, ((num(G23_62711) - num(get(element(G.CHURCH_1135, kind3_62710), NM(4), SITE(86874)))) / 2.0))), Value(function(w9549, "", 0, {kind3_62710, P15_62709, r4_62712, seed2_62713}, 2))}; invoke(t144308, NM(224), SITE(86875), t144309, uint32_t(2)); }); });
}
// slabTop 40917
Value w9614(const Call& c) { (void)c;     Value S44_63096 = c[0]; Value o_63097 = c[1]; 
double m3_63098 = (num(({ Value t145259 = get(S44_63096, NM(1095), SITE(87494)); add(t145259, get(S44_63096, NM(1096), SITE(87495))); })) / 2.0);
return ({ Value t145265 = ({ Value t145262 = ({ const Value t145260 = S44_63096; ({ const Value t145261[] = {o_63097}; invoke(t145260, NM(140), SITE(87496), t145261, uint32_t(1)); }); }); add(t145262, get(S44_63096, NM(174), SITE(87497))); }); add(t145265, Value((truthy(get(S44_63096, NM(627), SITE(87500))) ? ({ Value t145264 = get(S44_63096, NM(627), SITE(87498)); (num(t145264) * Jmax(0.0, (1.0 - ({ double t145263 = std::fabs((num(o_63097) - m3_63098)); (t145263 / (m3_63098 - num(get(S44_63096, NM(1095), SITE(87499))))); })))); }) : 0.0))); });
}
// face7 41362
Value f9711(double q2_63373, Value fill_63374, Value c2_63363, Value l_63361) { 
(void)({ const Value t145881 = c2_63363; invoke(t145881, NM(119), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const Value t145882 = l_63361; ({ const Value t145883[] = {Value(function(w9712, "", 2, {c2_63363, Value(q2_63373)}, 2))}; invoke(t145882, NM(21), SITE(87903), t145883, uint32_t(1)); }); });
(void)({ const Value t145884 = c2_63363; invoke(t145884, NM(277), SITE(87904), nullptr, uint32_t(0)); });
(void)({ const Value t145885 = fill_63374; set(c2_63363, NM(27), t145885, SITE(87905)); t145885; });
(void)({ const Value t145886 = c2_63363; invoke(t145886, NM(204), SITE(87906), nullptr, uint32_t(0)); });
return undefined;
}
// gondola 42213
Value w9802(const Call& c) { (void)c;     Value K2_63806 = c[0]; Value i_63807 = c[1]; Value T6_63808 = c[2]; 
(void)f547(K2_63806, i_63807, T6_63808, 0.0);
return undefined;
}
// function 42296
Value w9819(const Call& c) { (void)c;   const Value foot8_63870 = c.fn->held_()[0]; const double h4_63866 = num(c.fn->held_()[1]); const Value i_63857 = c.fn->held_()[2]; const Value K2_63856 = c.fn->held_()[3]; const double w_63867 = num(c.fn->held_()[4]);  Value a2_63890 = c[0]; 
return Value(({ double t147295 = f9813(a2_63890, h4_63866, i_63857); Jmax(t147295, f9815(a2_63890, i_63857, K2_63856, w_63867)); }));
}
// alphorn 42963
Value w9849(const Call& c) { (void)c;     Value K2_64138 = c[0]; Value q2_64139 = c[1]; Value T6_64140 = c[2]; 
const Value t148056 = K2_64138; needObject(t148056); Value c2_64141 = get(t148056, NM(186), SITE(89394)); const Value t148057 = T6_64140; needObject(t148057); Value m3_64142 = get(t148057, NM(302), SITE(89395));
{ double j_64143 = 0.0;
for (; (j_64143 < 3.0); (j_64143 = (j_64143 + 1.0))) {
{
double X_64144 = (num(({ Value t148059 = get(q2_64139, NM(103), SITE(89396)); add(t148059, Value((j_64143 * 4.6))); })) - 4.0); const Value t148062 = listOf(({ const Value t148060 = T6_64140; ({ const Value t148061[] = {Value(X_64144)}; invoke(t148060, NM(81), SITE(89397), t148061, uint32_t(1)); }); })); Value x_64145 = element(t148062, 0.0); Value y_64146 = element(t148062, 1.0);
(void)({ const Value t148063 = K2_64138; ({ const Value t148064[] = {Value(X_64144), get(q2_64139, NM(522), SITE(89398)), made(SHAPE(1544), {TX(11697), TX(1429), Value(2.0), TX(1429), TX(1078), Value(1.0)})}; invoke(t148063, NM(579), SITE(89399), t148064, uint32_t(3)); }); });
(void)({ const Value t148067 = ({ const Value t148065 = T6_64140; ({ const Value t148066[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148065, NM(204), SITE(89400), t148066, uint32_t(1)); }); }); set(c2_64141, NM(289), t148067, SITE(89401)); t148067; });
(void)({ const Value t148068 = TX(225); set(c2_64141, NM(325), t148068, SITE(89402)); t148068; });
(void)({ const double t148069 = Jmax(1.2, (0.09 * num(m3_64142))); set(c2_64141, NM(290), Value(t148069), SITE(89403)); t148069; });
(void)({ const Value t148070 = c2_64141; invoke(t148070, NM(119), SITE(89404), nullptr, uint32_t(0)); });
(void)({ const Value t148071 = c2_64141; ({ const Value t148072[] = {add(x_64145, Value((0.2 * num(m3_64142)))), Value((num(y_64146) - (1.48 * num(m3_64142))))}; invoke(t148071, NM(326), SITE(89405), t148072, uint32_t(2)); }); });
(void)({ const Value t148073 = c2_64141; ({ const Value t148074[] = {add(x_64145, Value((2.9 * num(m3_64142)))), Value((num(y_64146) - (0.2 * num(m3_64142))))}; invoke(t148073, NM(276), SITE(89406), t148074, uint32_t(2)); }); });
(void)({ const Value t148075 = c2_64141; invoke(t148075, NM(291), SITE(89407), nullptr, uint32_t(0)); });
(void)({ const double t148076 = Jmax(1.8, (0.2 * num(m3_64142))); set(c2_64141, NM(290), Value(t148076), SITE(89408)); t148076; });
(void)({ const Value t148077 = c2_64141; invoke(t148077, NM(119), SITE(89409), nullptr, uint32_t(0)); });
(void)({ const Value t148078 = c2_64141; ({ const Value t148079[] = {add(x_64145, Value((2.5 * num(m3_64142)))), Value((num(y_64146) - (0.32 * num(m3_64142))))}; invoke(t148078, NM(326), SITE(89410), t148079, uint32_t(2)); }); });
(void)({ const Value t148080 = c2_64141; ({ const Value t148081[] = {add(x_64145, Value((3.1 * num(m3_64142)))), y_64146, add(x_64145, Value((3.4 * num(m3_64142)))), Value((num(y_64146) - (0.42 * num(m3_64142))))}; invoke(t148080, NM(327), SITE(89411), t148081, uint32_t(4)); }); });
(void)({ const Value t148082 = c2_64141; invoke(t148082, NM(291), SITE(89412), nullptr, uint32_t(0)); });
(void)({ const Value t148083 = TX(241); set(c2_64141, NM(325), t148083, SITE(89413)); t148083; });
}
} }
(void)({ double t148085 = ({ Value t148084 = get(T6_64140, NM(7), SITE(89414)); (num(t148084) - (7.0 * num(m3_64142))); }); Value t148086 = get(T6_64140, NM(8), SITE(89415)); f535(K2_64138, Value(t148085), t148086, m3_64142, 5.0, get(q2_64139, NM(532), SITE(89416))); });
return undefined;
}
// function 44412
Value w9929(const Call& c) { (void)c;   const double a2_64831 = num(c.fn->held_()[0]); const double w_64833 = num(c.fn->held_()[1]); const double h4_64832 = num(c.fn->held_()[2]);  Value q2_64837 = c[0]; 
return listed({listed({Value((a2_64831 - (w_64833 * 0.42))), Value(((h4_64832 * num(q2_64837)) / 6.0))}), listed({Value((a2_64831 + (w_64833 * 0.36))), Value((((h4_64832 * num(q2_64837)) / 6.0) + 1.0))})});
}
// port 44940
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65122 = c[0]; Value X_65123 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151270[] = {sd_65122, Value(1421.0), Value((num(X_65123) / 2200.0))}; call(G.noise_269, undefined, t151270, uint32_t(3)); })))));
}
// function 45614
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value __65508 = c[0]; Value e_65509 = c[1]; 
return ({ Value t151983 = G.TRADES_1360; element(t151983, Jmod((num(e_65509) * 7.0), 15.0)); });
}
// cafe 46759
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65913 = c[0]; Value q2_65914 = c[1]; Value T6_65915 = c[2]; 
Value P15_65916 = f419(K2_65913, T6_65915, undefined);
if ((!truthy(({ const Value t152954[] = {K2_65913}; call(G.warm3_1387, undefined, t152954, uint32_t(1)); })) || less(get(get(K2_65913, NM(504), SITE(92516)), NM(542), SITE(92517)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_65913, NM(207), SITE(92518)), NM(577), SITE(92519)), Value((-11.0)), 1)) {
{
Value g_65917 = ({ const Value t152955[] = {K2_65913, Value(4.0), Value(0.8), ({ const Value t152956 = T6_65915; ({ const Value t152957[] = {Value(9.0)}; invoke(t152956, NM(61), SITE(92520), t152957, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152955, uint32_t(4)); });
(void)({ const Value t152958 = K2_65913; ({ const Value t152959[] = {({ Value t152960 = get(q2_65914, NM(103), SITE(92521)); add(t152960, get(g_65917, NM(7), SITE(92522))); }), add(get(q2_65914, NM(522), SITE(92523)), Value(0.6)), made(SHAPE(1582), {TX(11767), TX(11768), TX(653), TX(1078), Value((num(get(g_65917, NM(762), SITE(92524))) * 4.4)), get(g_65917, NM(370), SITE(92525))})}; invoke(t152958, NM(579), SITE(92526), t152959, uint32_t(3)); }); });
}
}
{ double e_65918 = 0.0;
for (; (e_65918 < 3.0); (e_65918 = (e_65918 + 1.0))) {
{
double a2_65919 = ((e_65918 - 1.0) * 3.6);
(void)({ const Value t152962[] = {P15_65916, Value(a2_65919), Value(2.5), Value(1.35), ({ Value t152964 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t152964, Jmod(double(i32(num(({ double t152963 = e_65918; add(Value(t152963), get(q2_65914, NM(532), SITE(92527))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1391, undefined, t152962, uint32_t(5)); });
(void)({ const Value t152965 = P15_65916; ({ const Value t152966[] = {Value(a2_65919), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152965, NM(490), SITE(92528), t152966, uint32_t(5)); }); });
(void)({ const Value t152967 = P15_65916; ({ const Value t152968[] = {listed({listed({listed({Value(a2_65919), Value(0.0)}), listed({Value(a2_65919), Value(0.74)})})}), get(P15_65916, NM(190), SITE(92529)), Value(1.0)}; invoke(t152967, NM(210), SITE(92530), t152968, uint32_t(3)); }); });
if (less(get(get(K2_65913, NM(207), SITE(92531)), NM(577), SITE(92532)), Value((-11.0)), 1)) {
{
(void)({ const Value t152969[] = {K2_65913, q2_65914, Value((a2_65919 - 0.85)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), (truthy(double(i32(e_65918) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_65918 * 2.0))}; call(G.one4_1388, undefined, t152969, uint32_t(5)); });
if (less(({ const Value t152970 = T6_65915; ({ const Value t152971[] = {Value(e_65918)}; invoke(t152970, NM(61), SITE(92533), t152971, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t152972[] = {K2_65913, q2_65914, Value((a2_65919 + 0.85)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(((e_65918 * 2.0) + 1.0))}; call(G.one4_1388, undefined, t152972, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// shut 48792
Value w10219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66301 = c[0]; Value side8_66302 = c[1]; Value t153813 = c[2]; if (t153813.undef()) t153813 = Value(0.0); Value r4_66303 = t153813; 
Value w_66304 = get(self, NM(4), SITE(93074)); Value l_66305 = ({ const Value t153814 = w_66304; ({ const Value t153815[] = {Value((({ double t153816 = (num(X_66301) - num(r4_66303)); (t153816 - num(get(G.STOP_1423, NM(123), SITE(93075)))); }) - 60.0)), add(({ Value t153817 = add(X_66301, r4_66303); add(t153817, get(G.STOP_1423, NM(123), SITE(93076))); }), Value(60.0))}; invoke(t153814, NM(100), SITE(93077), t153815, uint32_t(2)); }); });
for (Walk t153818(l_66305); t153818.next();) { Value i_66307 = t153818.now();
{
Value k_66308 = get(i_66307, NM(83), SITE(93078));
if (((((equal(k_66308, TX(592)) || equal(k_66308, TX(61))) || equal(k_66308, TX(62))) || equal(k_66308, TX(779))) || equal(k_66308, TX(1105)))) {
{
if ((({ Value t153819 = add(X_66301, r4_66303); less(t153819, get(i_66307, NM(103), SITE(93079)), 1); }) && ({ double t153820 = (num(X_66301) - num(r4_66303)); less(Value(t153820), get(i_66307, NM(101), SITE(93080)), 0); }))) {
return k_66308;
}
}
} else {
if (equal(k_66308, TX(486))) {
{
if ((({ Value t153821 = add(X_66301, r4_66303); less(t153821, get(i_66307, NM(103), SITE(93081)), 1); }) && ({ double t153823 = (num(X_66301) - num(r4_66303)); less(Value(t153823), ({ const Value t153822 = get(i_66307, NM(101), SITE(93082)); !t153822.none() ? t153822 : get(i_66307, NM(103), SITE(93083)); }), 0); }))) {
return k_66308;
}
}
} else {
if ((equal(k_66308, TX(54)) || equal(k_66308, TX(55)))) {
{
if (truthy((less(side8_66302, Value(0.0), 1) ? Value(({ double t153824 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93084))))); less(Value(t153824), add(add(get(G.STOP_1423, NM(123), SITE(93085)), Value(45.0)), r4_66303), 0); })) : ({ const Value t153826 = get(i_66307, NM(159), SITE(93086)); !truthy(t153826) ? t153826 : Value(({ double t153825 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93087))))); less(Value(t153825), add(Value(60.0), r4_66303), 0); })); })))) {
return k_66308;
}
}
} else {
if (equal(k_66308, TX(616))) {
{
if (({ double t153827 = std::fabs((num(X_66301) - num(get(i_66307, NM(103), SITE(93088))))); less(Value(t153827), add(Value(30.0), r4_66303), 0); })) {
return k_66308;
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(548), SITE(93089)))) {
{
Value c2_66309 = ({ const Value t153828 = w_66304; ({ const Value t153829[] = {X_66301}; invoke(t153828, NM(455), SITE(93090), t153829, uint32_t(1)); }); });
for (Walk t153830(({ const Value t153838 = ({ const Value t153837 = ({ Value t153832; t153832 = ({ const Value t153833 = get(c2_66309, NM(1075), SITE(93091)); if (t153833.none()) goto L153831; get(t153833, NM(2939), SITE(93092)); }); L153831: t153832; }); truthy(t153837) ? t153837 : ({ Value t153835; t153835 = ({ const Value t153836 = get(c2_66309, NM(176), SITE(93093)); if (t153836.none()) goto L153834; get(t153836, NM(2939), SITE(93094)); }); L153834: t153835; }); }); truthy(t153838) ? t153838 : Value(array()); })); t153830.next();) { Value q2_66310 = t153830.now();
if ((({ Value t153839 = add(X_66301, r4_66303); less(t153839, Value((num(get(q2_66310, NM(60), SITE(93095))) - 3.0)), 1); }) && ({ double t153840 = (num(X_66301) - num(r4_66303)); less(Value(t153840), add(get(q2_66310, NM(129), SITE(93096)), Value(3.0)), 0); }))) {
return TX(1105);
}
}
}
}
Value C7_66306 = get(w_66304, NM(1515), SITE(93097));
if (truthy(({ Value t153842; t153842 = ({ const Value t153843 = C7_66306; if (t153843.none()) goto L153841; get(t153843, NM(1059), SITE(93098)); }); L153841: t153842; }))) {
{
double n3_66311 = std::floor((num(X_66301) / 6000.0));
{ double j_66312 = (n3_66311 - 1.0);
for (; (j_66312 <= (n3_66311 + 1.0)); (j_66312 = (j_66312 + 1.0))) {
{
Value q2_66313 = ({ const Value t153845 = C7_66306; ({ const Value t153846[] = {Value(j_66312)}; invoke(t153845, NM(1059), SITE(93099), t153846, uint32_t(1)); }); });
if (truthy(({ const Value t153848 = q2_66313; !truthy(t153848) ? t153848 : Value(({ double t153847 = std::fabs((num(get(q2_66313, NM(103), SITE(93100))) - num(X_66301))); less(Value(t153847), add(Value(34.0), r4_66303), 0); })); }))) {
return TX(11794);
}
}
} }
}
}
if (truthy(({ const Value t153849 = lengthOf(l_66305, SITE(93101)); !truthy(t153849) ? t153849 : Value(equal(r4_66303, Value(0.0))); }))) {
{
for (Walk t153850(l_66305); t153850.next();) { Value i_66314 = t153850.now();
if ((((equal(get(i_66314, NM(83), SITE(93102)), TX(587)) && less(side8_66302, Value(0.0), 0)) && less(get(i_66314, NM(522), SITE(93103)), Value(130.0), 0)) && (std::fabs((num(get(i_66314, NM(103), SITE(93104))) - num(X_66301))) < 26.0))) {
{
if (truthy(({ const Value t153851[] = {w_66304, X_66301, null, side8_66302}; call(G.deckOn_1470, undefined, t153851, uint32_t(4)); }))) {
return TX(1806);
}
return TX(587);
}
}
}
}
}
return (truthy(({ const Value t153852[] = {w_66304, X_66301, null, side8_66302}; call(G.deckOn_1470, undefined, t153852, uint32_t(4)); })) ? TX(1806) : TX(2));
}
// function 50215
Value w10368(const Call& c) { Globals& G = *now_; (void)c;   const double sun_67091 = num(c.fn->held_()[0]); const Value a2_67087 = c.fn->held_()[1]; const Value b_67088 = c.fn->held_()[2]; const double t_67089 = num(c.fn->held_()[3]); const double grey2_67092 = num(c.fn->held_()[4]); const Value wet7_67090 = c.fn->held_()[5];  Value k_67093 = c[0]; 
return Value(({ double t155268 = (sun_67091 * num(({ const Value t155264[] = {element(a2_67087, k_67093), element(b_67088, k_67093), Value(t_67089)}; call(G.mix3_265, undefined, t155264, uint32_t(3)); }))); (t155268 + (grey2_67092 * num(({ const Value t155265[] = {({ Value t155266 = G.CLOUDY_1595; element(t155266, (num(k_67093) - 1.0)); }), ({ Value t155267 = G.RAIN_1596; element(t155267, (num(k_67093) - 1.0)); }), wet7_67090}; call(G.mix3_265, undefined, t155265, uint32_t(3)); })))); }));
}
// bodyOf2 52420
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value o_67704 = c[0]; Value mid6_67705 = c[1]; 
return ({ const Value t156730[] = {get(o_67704, NM(103), SITE(95329)), ({ const Value t156731[] = {Value((num(get(o_67704, NM(103), SITE(95330))) - num(mid6_67705))), ({ const Value t156732 = get(o_67704, NM(442), SITE(95331)); !t156732.none() ? t156732 : get(o_67704, NM(125), SITE(95332)); })}; call(G.lat_1751, undefined, t156731, uint32_t(2)); }), get(o_67704, NM(85), SITE(95333)), ({ const Value t156733[] = {o_67704}; call(G.width_1758, undefined, t156733, uint32_t(1)); }), ({ Value t156737 = ({ const Value t156734 = get(o_67704, NM(857), SITE(95334)); truthy(t156734) ? t156734 : Value(0.0); }); add(t156737, ({ const Value t156735[] = {Value((num(get(o_67704, NM(103), SITE(95335))) - num(mid6_67705))), ({ const Value t156736 = get(o_67704, NM(442), SITE(95336)); !t156736.none() ? t156736 : get(o_67704, NM(125), SITE(95337)); })}; call(G.slope_1756, undefined, t156735, uint32_t(2)); })); })}; call(G.box8_1759, undefined, t156730, uint32_t(5)); });
}
// secs 53309
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68119 = c[0]; Value dz_68120 = c[1]; 
return ({ Value t157804 = ({ const Value t157801 = self; ({ const Value t157802[] = {o_68119, dz_68120}; invoke(t157801, NM(166), SITE(96514), t157802, uint32_t(2)); }); }); add(t157804, ({ const Value t157803[] = {o_68119}; call(G.tailOf_1792, undefined, t157803, uint32_t(1)); })); });
}
// function 56328
Value w10853(const Call& c) { (void)c;   const Value o_69496 = c.fn->held_()[0]; const Value s2_69498 = c.fn->held_()[1]; const Value me_69509 = c.fn->held_()[2];  Value x_69529 = c[0]; 
return Value(((((!equal(x_69529, o_69496) && less(get(x_69529, NM(370), SITE(101434)), Value(0.0), 1)) && !truthy(get(x_69529, NM(757), SITE(101435)))) && ({ Value t162232 = get(x_69529, NM(103), SITE(101436)); less(t162232, get(o_69496, NM(103), SITE(101437)), 1); })) && ({ double t162234 = ({ Value t162233 = get(x_69529, NM(103), SITE(101438)); (num(t162233) - (num(get(x_69529, NM(85), SITE(101439))) / 2.0)); }); less(Value(t162234), add(s2_69498, me_69509), 0); })));
}
// function 57294
Value w10955(const Call& c) { Globals& G = *now_; (void)c;   const Value X_70027 = c.fn->held_()[0]; const Value l_70028 = c.fn->held_()[1];  Value i_70040 = c[0]; 
return Value((({ Value t163208 = add(X_70027, l_70028); less(t163208, Value((({ Value t163207 = get(i_70040, NM(103), SITE(101978)); (num(t163207) - num(get(G.STOP_1423, NM(123), SITE(101979)))); }) - 28.0)), 1); }) && less(X_70027, add(({ Value t163209 = get(i_70040, NM(103), SITE(101980)); add(t163209, get(G.STOP_1423, NM(123), SITE(101981))); }), Value(28.0)), 0)));
}
// cuffed 57561
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value t_70266 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t163616[] = {t_70266}; call(G.sin4_1932, undefined, t163616, uint32_t(1)); })))))});
}
// hug 57584
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value t_70282 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t163637[] = {Value((num(t_70282) * 5.0))}; call(G.sin4_1932, undefined, t163637, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// slap 57614
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value t_70304 = c[0]; 
Value u_70305 = ({ const Value t163671[] = {t_70304, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1943, undefined, t163671, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t163672[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_70305}; call(G.mid2_1944, undefined, t163672, uint32_t(3)); }), ({ const Value t163673[] = {G.E_1946, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_70305)))}; call(G.mid2_1944, undefined, t163673, uint32_t(3)); }), Value((0.1 * num(u_70305)))});
}
// blend3 58583
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70349 = c[0]; Value b_70350 = c[1]; Value k_70351 = c[2]; 
Value l_70352 = ({ const Value t163758 = G.MIX_1967; ({ const Value t163759[] = {a2_70349}; invoke(t163758, NM(75), SITE(102097), t163759, uint32_t(1)); }); });
if (!truthy(l_70352)) {
{
if (less(get(G.MIX_1967, NM(111), SITE(102098)), Value(500.0), 1)) {
(void)({ const Value t163760 = G.MIX_1967; invoke(t163760, NM(478), SITE(102099), nullptr, uint32_t(0)); });
}
(void)({ const Value t163761 = G.MIX_1967; ({ const Value t163762[] = {a2_70349, (l_70352 = construct(global(NM(653), SITE(102100)), nullptr, uint32_t(0)))}; invoke(t163761, NM(76), SITE(102101), t163762, uint32_t(2)); }); });
}
}
Value e_70353 = add(b_70350, Value(double(i32((num(k_70351) * 1000.0)) | i32(0.0)))); Value r4_70354 = ({ const Value t163763 = l_70352; ({ const Value t163764[] = {e_70353}; invoke(t163763, NM(75), SITE(102102), t163764, uint32_t(1)); }); });
if (truthy(r4_70354)) {
return r4_70354;
}
Value p_70355 = ({ const Value t163765[] = {a2_70349}; call(G.rgb6_1966, undefined, t163765, uint32_t(1)); }); Value q2_70356 = ({ const Value t163766[] = {b_70350}; call(G.rgb6_1966, undefined, t163766, uint32_t(1)); }); Value s2_70357 = glue({TX(470), ({ const Value t163769 = ({ const Value t163767 = p_70355; ({ const Value t163768[] = {Value(function(w11121, "", 2, {q2_70356, k_70351}, 2))}; invoke(t163767, NM(16), SITE(102103), t163768, uint32_t(1)); }); }); invoke(t163769, NM(17), SITE(102104), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_70352, NM(111), SITE(102105)), Value(90.0), 1)) {
(void)({ const Value t163770 = l_70352; invoke(t163770, NM(478), SITE(102106), nullptr, uint32_t(0)); });
}
(void)({ const Value t163771 = l_70352; ({ const Value t163772[] = {e_70353, s2_70357}; invoke(t163771, NM(76), SITE(102107), t163772, uint32_t(2)); }); });
return s2_70357;
}
// ridge 61314
Value w11170(const Call& c) { (void)c;     Value s2_70587 = c[0]; Value high4_70588 = c[1]; 
Value n3_70589 = ({ const Value t164143 = ({ const Value t164142 = ({ const Value t164140 = s2_70587; ({ const Value t164141[] = {regex(TX(7215), "g")}; invoke(t164140, NM(309), SITE(102286), t164141, uint32_t(1)); }); }); truthy(t164142) ? t164142 : Value(array()); }); ({ const Value t164144[] = {global(NM(305), SITE(102287))}; invoke(t164143, NM(16), SITE(102288), t164144, uint32_t(1)); }); });
double y_70590 = 0.0;
{ double i_70591 = 0.0;
for (; ({ double t164146 = (i_70591 + 1.0); less(Value(t164146), lengthOf(n3_70589, SITE(102289)), 0); }); (void)(i_70591 = (i_70591 + 2.0))) {
if ((({ Value t164147 = element(n3_70589, i_70591); less(t164147, Value(((-0.5) * num(high4_70588))), 1); }) && ({ Value t164148 = element(n3_70589, i_70591); less(t164148, Value((0.12 * num(high4_70588))), 0); }))) {
(void)(y_70590 = ({ double t164149 = y_70590; Jmax(t164149, num(element(n3_70589, (i_70591 + 1.0)))); }));
}
} }
return Value(y_70590);
}
// function 61765
Value w11199(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70660 = c.fn->held_()[0];  Value a2_70663 = c[0]; 
return Value(((((((!truthy(get(a2_70663, NM(1144), SITE(102403))) && !truthy(get(a2_70663, NM(1167), SITE(102404)))) && !truthy(get(a2_70663, NM(1152), SITE(102405)))) && less(({ const Value t164297[] = {Value((num(get(a2_70663, NM(7), SITE(102406))) - num(D11_70660)))}; call(G.abs6_2073, undefined, t164297, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70663, NM(522), SITE(102407)), Value(23.5), 1)) && less(get(a2_70663, NM(522), SITE(102408)), Value(26.3), 0)) && (({ Value t164298 = get(a2_70663, NM(784), SITE(102409)); !equal(t164298, ({ 0.0; undefined; })); }) || (less(get(a2_70663, NM(522), SITE(102410)), Value(24.6), 1) && less(get(a2_70663, NM(522), SITE(102411)), Value(25.5), 0)))));
}
// rice 62635
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70975 = c[0]; Value i_70976 = c[1]; Value B14_70977 = c[2]; Value T6_70978 = c[3]; 
Value P15_70979 = get(T6_70978, NM(892), SITE(103074)); Value tile2_70980 = ({ const Value t165434[] = {K2_70975, T6_70978, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2093, undefined, t165434, uint32_t(3)); }); Value white2_70981 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70982 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t165435 = B14_70977; ({ const Value t165436[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t165437[] = {white2_70981}; call(P15_70979, undefined, t165437, uint32_t(1)); })}; invoke(t165435, NM(120), SITE(103075), t165436, uint32_t(5)); }); });
(void)({ const Value t165438 = B14_70977; ({ const Value t165439[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t165440[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70979, undefined, t165440, uint32_t(1)); }), Value(false)}; invoke(t165438, NM(120), SITE(103076), t165439, uint32_t(6)); }); });
if (less(get(B14_70977, NM(302), SITE(103077)), Value(6.0), 1)) {
(void)({ const Value t165441 = B14_70977; ({ const Value t165442[] = {({ Arr* t165443 = array(2); spread(t165443, ({ const Value t165444 = global(NM(122), SITE(103078)); ({ const Value t165445[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11258, "", 2, {}, 2))}; invoke(t165444, NM(123), SITE(103079), t165445, uint32_t(2)); }); })); spread(t165443, ({ const Value t165446 = global(NM(122), SITE(103080)); ({ const Value t165447[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11259, "", 2, {}, 2))}; invoke(t165446, NM(123), SITE(103081), t165447, uint32_t(2)); }); })); Value{t165443}; }), Value(0.8), Value(0.8), white2_70981}; invoke(t165441, NM(210), SITE(103082), t165442, uint32_t(4)); }); });
}
(void)({ const Value t165448 = B14_70977; ({ const Value t165449[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70980}; invoke(t165448, NM(509), SITE(103083), t165449, uint32_t(2)); }); });
if (!truthy(get(T6_70978, NM(656), SITE(103084)))) {
(void)({ const Value t165450 = B14_70977; ({ const Value t165451[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70980}; invoke(t165450, NM(120), SITE(103085), t165451, uint32_t(5)); }); });
}
if (less(get(B14_70977, NM(302), SITE(103086)), Value(5.0), 1)) {
(void)({ const Value t165452 = B14_70977; ({ const Value t165453[] = {({ const Value t165454[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2092, undefined, t165454, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t165452, NM(210), SITE(103087), t165453, uint32_t(3)); }); });
}
(void)({ const Value t165455[] = {B14_70977, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t165456[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70979, undefined, t165456, uint32_t(1)); })}; call(G.lone2_2097, undefined, t165455, uint32_t(6)); });
(void)({ const Value t165457[] = {B14_70977, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t165458[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70979, undefined, t165458, uint32_t(1)); }), Value(false)}; call(G.lone2_2097, undefined, t165457, uint32_t(7)); });
(void)({ const Value t165459 = B14_70977; ({ const Value t165460[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t165461[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70979, undefined, t165461, uint32_t(1)); })}; invoke(t165459, NM(120), SITE(103088), t165460, uint32_t(5)); }); });
if (less(get(B14_70977, NM(302), SITE(103089)), Value(6.0), 1)) {
(void)({ const Value t165462 = B14_70977; ({ const Value t165463[] = {({ const Value t165464[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2092, undefined, t165464, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t165462, NM(210), SITE(103090), t165463, uint32_t(3)); }); });
}
(void)({ const Value t165465 = B14_70977; ({ const Value t165466[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t165467[] = {K2_70975, T6_70978, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2093, undefined, t165467, uint32_t(3)); })}; invoke(t165465, NM(509), SITE(103091), t165466, uint32_t(2)); }); });
(void)({ const Value t165468 = T6_70978; ({ const Value t165469[] = {B14_70977}; invoke(t165468, NM(647), SITE(103092), t165469, uint32_t(1)); }); });
(void)({ const Value t165470 = B14_70977; ({ const Value t165471[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t165472[] = {band7_70982}; call(P15_70979, undefined, t165472, uint32_t(1)); })}; invoke(t165470, NM(120), SITE(103093), t165471, uint32_t(5)); }); });
(void)({ const Value t165473 = B14_70977; ({ const Value t165474[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t165475[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70979, undefined, t165475, uint32_t(1)); }), Value(false)}; invoke(t165473, NM(120), SITE(103094), t165474, uint32_t(6)); }); });
(void)({ const Value t165476[] = {K2_70975, B14_70977, T6_70978, TX(11907), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2090, undefined, t165476, uint32_t(8)); });
(void)({ const Value t165477 = B14_70977; ({ const Value t165478[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165479[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70979, undefined, t165479, uint32_t(1)); })}; invoke(t165477, NM(120), SITE(103095), t165478, uint32_t(5)); }); });
(void)({ const Value t165480 = B14_70977; ({ const Value t165481[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165482[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70979, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(120), SITE(103096), t165481, uint32_t(5)); }); });
if (!truthy(get(T6_70978, NM(656), SITE(103097)))) {
{ double e_70987 = 0.0;
for (; (e_70987 < 3.0); (e_70987 = (e_70987 + 1.0))) {
{
double x_70988 = ((-21.0) + (e_70987 * 3.7)); Value q2_70989 = ({ const Value t165484[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70979, undefined, t165484, uint32_t(1)); });
(void)({ const Value t165485 = B14_70977; ({ const Value t165486[] = {listed({listed({Value(x_70988), Value(0.4)}), listed({Value(x_70988), Value(1.02)}), listed({Value((x_70988 + 1.9)), Value(1.02)}), listed({Value((x_70988 + 1.9)), Value(1.75)}), listed({Value((x_70988 + 2.7)), Value(1.75)}), listed({Value((x_70988 + 3.15)), Value(1.1)}), listed({Value((x_70988 + 3.15)), Value(0.4)})}), q2_70989}; invoke(t165485, NM(509), SITE(103098), t165486, uint32_t(2)); }); });
(void)({ const Value t165487 = B14_70977; ({ const Value t165488[] = {listed({listed({Value((x_70988 + 2.0)), Value(1.1)}), listed({Value((x_70988 + 2.0)), Value(1.62)}), listed({Value((x_70988 + 2.62)), Value(1.62)}), listed({Value((x_70988 + 2.95)), Value(1.1)})}), ({ const Value t165489[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70979, undefined, t165489, uint32_t(1)); })}; invoke(t165487, NM(509), SITE(103099), t165488, uint32_t(2)); }); });
for (Walk t165490(listed({Value(0.55), Value(2.6)})); t165490.next();) { Value u_70990 = t165490.now();
(void)({ const Value t165491 = B14_70977; ({ const Value t165492[] = {add(Value(x_70988), u_70990), Value(0.3), Value(0.3), ({ const Value t165493[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70979, undefined, t165493, uint32_t(1)); })}; invoke(t165491, NM(349), SITE(103100), t165492, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// merge 63519
Value w11329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71291 = c[0]; Value i_71292 = c[1]; Value dt_71293 = c[2]; 
if (truthy(({ const Value t166524 = get(g_71291, NM(478), SITE(104061)); truthy(t166524) ? t166524 : Value(!truthy(({ Value t166522; t166522 = ({ const Value t166523 = get(self, NM(670), SITE(104062)); if (t166523.none()) goto L166521; get(t166523, NM(117), SITE(104063)); }); L166521: t166522; }))); }))) {
return Value(true);
}
(void)({ const Value t166527 = ({ Value t166526 = ({ const Value t166525 = get(g_71291, NM(1576), SITE(104064)); truthy(t166525) ? t166525 : Value(0.0); }); add(t166526, (less(get(g_71291, NM(296), SITE(104065)), Value(0.5), 0) ? dt_71293 : Value(0.0))); }); set(g_71291, NM(1576), t166527, SITE(104066)); t166527; });
if (less(get(g_71291, NM(1576), SITE(104067)), Value(25.0), 1)) {
return Value(({ const bool t166528 = true; set(g_71291, NM(478), Value(t166528), SITE(104068)); t166528; }));
}
for (Walk t166529(get(get(self, NM(670), SITE(104069)), NM(117), SITE(104070))); t166529.next();) { Value o_71294 = t166529.now();
if (((less(get(o_71294, NM(370), SITE(104071)), Value(0.0), 1) && less(({ const Value t166530 = get(o_71294, NM(81), SITE(104072)); !t166530.none() ? t166530 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_71294, NM(757), SITE(104073))))) {
{
Value m3_71295 = add(({ Value t166531 = get(i_71292, NM(103), SITE(104074)); add(t166531, get(G.STOP_1423, NM(123), SITE(104075))); }), Value(90.0)); double his2_71296 = ({ double t166532 = (num(m3_71295) - num(get(o_71294, NM(103), SITE(104076)))); (t166532 / Jmax(4.0, num(get(o_71294, NM(296), SITE(104077))))); }); double mine7_71297 = ({ double t166533 = (num(m3_71295) - num(get(g_71291, NM(103), SITE(104078)))); (t166533 / Jmax(9.0, num(add(get(g_71291, NM(296), SITE(104079)), Value(5.0))))); });
if (((less(get(o_71294, NM(103), SITE(104080)), m3_71295, 0) && (his2_71296 < (mine7_71297 + 1.5))) && ({ Value t166534 = get(o_71294, NM(103), SITE(104081)); less(t166534, Value((num(get(g_71291, NM(103), SITE(104082))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t166536 = get(g_71291, NM(103), SITE(104084)); less(t166536, add(get(i_71292, NM(103), SITE(104085)), Value(140.0)), 1); }) ? ({ const bool t166535 = true; set(g_71291, NM(478), Value(t166535), SITE(104083)); t166535; }) : true));
}
// function 64005
static Sleeper g11358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71386 = c.fn->held_()[0]; const Value eat_71387 = c.fn->held_()[1]; Value S44_71388 = c[0]; 
Value c2_71389 = ({ const Value t166836 = S44_71388; ({ const Value t166837[] = {TX(1617), get(S44_71388, NM(7), SITE(104309)), get(S44_71388, NM(522), SITE(104310)), ({ Obj* t166838 = object(3); t166838->put(NM(62), Value(1.6)); copyInto(t166838, get(o_71386, NM(1127), SITE(104311))); t166838->put(NM(39), ({ const Value t166847 = (({ Value t166843 = get(get(S44_71388, NM(1093), SITE(104318)), NM(81), SITE(104319)); equal(t166843, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166839[] = {get(get(S44_71388, NM(1093), SITE(104312)), NM(4), SITE(104313)), get(get(S44_71388, NM(1093), SITE(104314)), NM(81), SITE(104315)), ({ Value t166841; t166841 = ({ const Value t166842 = get(o_71386, NM(1127), SITE(104316)); if (t166842.none()) goto L166840; get(t166842, NM(39), SITE(104317)); }); L166840: t166841; })}; call(G.wordAt_1196, undefined, t166839, uint32_t(3)); })); !t166847.none() ? t166847 : ({ Value t166845; t166845 = ({ const Value t166846 = get(o_71386, NM(1127), SITE(104320)); if (t166846.none()) goto L166844; get(t166846, NM(39), SITE(104321)); }); L166844: t166845; }); })); Value{t166838}; })}; invoke(t166836, NM(411), SITE(104322), t166837, uint32_t(4)); }); }); Value a2_71390 = ({ const Value t166848 = S44_71388; ({ const Value t166849[] = {({ const Value t166850 = get(o_71386, NM(425), SITE(104323)); truthy(t166850) ? t166850 : TX(1165); }), TX(13), add(get(S44_71388, NM(522), SITE(104324)), Value(0.12))}; invoke(t166848, NM(1138), SITE(104325), t166849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166851 = a2_71390; ({ const Value t166852[] = {Value((num(get(S44_71388, NM(7), SITE(104326))) - 0.3)), add(get(S44_71388, NM(522), SITE(104327)), Value(0.12))}; invoke(t166851, NM(1136), SITE(104328), t166852, uint32_t(2)); }); })});
(void)({ const double t166853 = 1.0; set(a2_71390, NM(370), Value(t166853), SITE(104329)); t166853; });
{ double i_71391 = 0.0;
for (; ({ double t166857 = i_71391; less(Value(t166857), ({ const Value t166855 = S44_71388; ({ const Value t166856[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166855, NM(1137), SITE(104330), t166856, uint32_t(3)); }); }), 0); }); (i_71391 = (i_71391 + 1.0))) {
{
Value b_71392 = ({ const Value t166858 = S44_71388; ({ const Value t166859[] = {({ const Value t166860 = get(o_71386, NM(1128), SITE(104331)); truthy(t166860) ? t166860 : TX(1135); }), TX(9)}; invoke(t166858, NM(1138), SITE(104332), t166859, uint32_t(2)); }); });
if (truthy(get(o_71386, NM(1122), SITE(104333)))) {
(void)({ const Value t166861 = S44_71388; ({ const Value t166862[] = {get(o_71386, NM(1122), SITE(104334)), ({ const Value t166863 = get(o_71386, NM(1123), SITE(104335)); truthy(t166863) ? t166863 : Value((-24.0)); }), c2_71389}; invoke(t166861, NM(1122), SITE(104336), t166862, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166864 = S44_71388; ({ const Value t166865[] = {({ const Value t166866 = b_71392; ({ const Value t166867[] = {add(get(S44_71388, NM(7), SITE(104337)), Value(1.5)), get(S44_71388, NM(522), SITE(104338))}; invoke(t166866, NM(1136), SITE(104339), t166867, uint32_t(2)); }); }), ({ const Value t166868 = a2_71390; ({ const Value t166869[] = {({ const Value t166870 = S44_71388; ({ const Value t166871[] = {TX(117), TX(1142), TX(1213), TX(1246)}; invoke(t166870, NM(1137), SITE(104340), t166871, uint32_t(4)); }); }), ({ const Value t166872 = S44_71388; ({ const Value t166873[] = {Value(4.0), Value(8.0)}; invoke(t166872, NM(126), SITE(104341), t166873, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t166868, NM(1140), SITE(104342), t166869, uint32_t(3)); }); })}; invoke(t166864, NM(292), SITE(104343), t166865, uint32_t(2)); }); })});
(void)({ const double t166874 = (-1.0); set(b_71392, NM(370), Value(t166874), SITE(104344)); t166874; });
(void)(co_await Each{({ const Value t166875 = b_71392; ({ const Value t166876[] = {TX(929), Value(1.4)}; invoke(t166875, NM(1140), SITE(104345), t166876, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166877 = S44_71388; ({ const Value t166878[] = {({ const Value t166879 = a2_71390; ({ const Value t166880[] = {({ const Value t166881 = get(o_71386, NM(1296), SITE(104346)); truthy(t166881) ? t166881 : TX(117); }), ({ const Value t166882 = S44_71388; ({ const Value t166883[] = {Value(3.0), Value(6.0)}; invoke(t166882, NM(126), SITE(104347), t166883, uint32_t(2)); }); })}; invoke(t166879, NM(1140), SITE(104348), t166880, uint32_t(2)); }); }), ({ const Value t166884 = b_71392; ({ const Value t166885[] = {TX(637), ({ const Value t166886 = S44_71388; ({ const Value t166887[] = {Value(3.0), Value(5.0)}; invoke(t166886, NM(126), SITE(104349), t166887, uint32_t(2)); }); })}; invoke(t166884, NM(1140), SITE(104350), t166885, uint32_t(2)); }); })}; invoke(t166877, NM(292), SITE(104351), t166878, uint32_t(2)); }); })});
(void)({ const Value t166889 = ({ const Value t166888 = get(o_71386, NM(84), SITE(104352)); truthy(t166888) ? t166888 : TX(1283); }); set(b_71392, NM(84), t166889, SITE(104353)); t166889; });
if (truthy(get(o_71386, NM(792), SITE(104354)))) {
(void)({ const Value t166892 = ({ const Value t166890 = S44_71388; ({ const Value t166891[] = {get(o_71386, NM(792), SITE(104355))}; invoke(t166890, NM(1137), SITE(104356), t166891, uint32_t(1)); }); }); set(b_71392, NM(792), t166892, SITE(104357)); t166892; });
}
(void)(co_await Each{({ const Value t166893 = b_71392; ({ const Value t166894[] = {({ Value t166897 = get(S44_71388, NM(7), SITE(104358)); add(t166897, ({ const Value t166895 = S44_71388; ({ const Value t166896[] = {Value(2.0), Value(3.0)}; invoke(t166895, NM(126), SITE(104359), t166896, uint32_t(2)); }); })); }), get(S44_71388, NM(522), SITE(104360))}; invoke(t166893, NM(1136), SITE(104361), t166894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166898 = b_71392; ({ const Value t166899[] = {eat_71387, ({ const Value t166900 = S44_71388; ({ const Value t166901[] = {Value(6.0), Value(14.0)}; invoke(t166900, NM(126), SITE(104362), t166901, uint32_t(2)); }); })}; invoke(t166898, NM(1140), SITE(104363), t166899, uint32_t(2)); }); })});
if (truthy(({ const Value t166902 = S44_71388; ({ const Value t166903[] = {Value(0.35)}; invoke(t166902, NM(124), SITE(104364), t166903, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166904 = b_71392; ({ const Value t166905[] = {TX(1265), Value(1.6)}; invoke(t166904, NM(1140), SITE(104365), t166905, uint32_t(2)); }); })});
}
(void)({ const Value t166906 = ({ 0.0; undefined; }); set(b_71392, NM(84), t166906, SITE(104366)); t166906; });
(void)({ const Value t166907 = S44_71388; ({ const Value t166908[] = {({ const Value t166909 = b_71392; ({ const Value t166910[] = {Value(1.0)}; invoke(t166909, NM(143), SITE(104367), t166910, uint32_t(1)); }); })}; invoke(t166907, NM(453), SITE(104368), t166908, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166911 = a2_71390; ({ const Value t166912[] = {TX(1213), Value(3.0)}; invoke(t166911, NM(1140), SITE(104369), t166912, uint32_t(2)); }); })});
(void)({ const bool t166913 = true; set(c2_71389, NM(1144), Value(t166913), SITE(104370)); t166913; });
(void)(co_await Each{({ const Value t166914 = a2_71390; ({ const Value t166915[] = {Value((-1.0))}; invoke(t166914, NM(143), SITE(104371), t166915, uint32_t(1)); }); })});
co_return undefined;
}
Value w11358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68304
Value w11426(const Call& c) { (void)c;   const Value buy2_71578 = c.fn->held_()[0];   
return get(buy2_71578, NM(862), SITE(105065));
}
// indoors 70790
Value w11656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72332 = get(self, NM(1145), SITE(107677));
return (!truthy(P15_72332) ? Value(array()) : ({ const Value t171083 = ({ const Value t171081 = ({ const Value t171080 = self; invoke(t171080, NM(292), SITE(107678), nullptr, uint32_t(0)); }); ({ const Value t171082[] = {Value(function(w11657, "", 1, {}, 2))}; invoke(t171081, NM(70), SITE(107679), t171082, uint32_t(1)); }); }); ({ const Value t171084[] = {Value(function(w11658, "", 1, {self}, 2))}; invoke(t171083, NM(16), SITE(107680), t171084, uint32_t(1)); }); }));
}
// function 72528
Value w11784(const Call& c) { Globals& G = *now_; (void)c;   const double s2_73099 = num(c.fn->held_()[0]);  Value q3_73104 = c[0]; 
return Value((((!equal(get(q3_73104, NM(83), SITE(108732)), TX(587)) && !equal(get(q3_73104, NM(83), SITE(108733)), TX(614))) && !equal(get(q3_73104, NM(83), SITE(108734)), TX(595))) || (equal(get(q3_73104, NM(83), SITE(108735)), TX(614)) && (std::fabs(({ double t172677 = (num(get(q3_73104, NM(103), SITE(108736))) - s2_73099); (t172677 + G.SIGN2_2264); })) < 40.0))));
}
// cost 72626
double f11795(Value z_73190, Value q2_73177, Value a2_73182, Value b_73183, Value K2_73161, double T6_73188) { Globals& G = *now_; 
return ({ double t172885 = ({ double t172883 = ({ double t172880 = ({ double t172877 = std::fabs((num(z_73190) - num(get(q2_73177, NM(522), SITE(108943))))); (t172877 + (equal(z_73190, Value(G.MID2_2266)) ? 1.2 : 0.0)); }); (t172880 + ((less(a2_73182, Value(2.4), 0) && (({ double t172879 = (num(z_73190) - G.OURS3_2262); (t172879 * ({ Value t172878 = get(q2_73177, NM(522), SITE(108944)); (num(t172878) - G.OURS3_2262); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172883 + ((less(b_73183, Value(2.4), 0) && (({ double t172882 = (num(z_73190) - G.THEIRS2_2263); (t172882 * ({ Value t172881 = get(q2_73177, NM(522), SITE(108945)); (num(t172881) - G.THEIRS2_2263); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172885 + (({ double t172884 = std::fabs((num(z_73190) - num(get(q2_73177, NM(522), SITE(108946))))); (t172884 > (num(get(K2_73161, NM(563), SITE(108947))) * (T6_73188 - 0.15))); }) ? 9.0 : 0.0)); });
}
// compressor 72935
Value w11839(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2458;
}
// S11 72982
Value w11880(const Call& c) { (void)c;     Value t_73227 = c[0]; 
return Value(({ double t172936 = (num(t_73227) * num(t_73227)); (t172936 * (3.0 - (2.0 * num(t_73227)))); }));
}
// then 75227
Value w12000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74129 = c[0]; Value t_74130 = c[1]; 
Value u_74131 = get(self, NM(125), SITE(109960)); Value k_74132 = get(self, NM(1316), SITE(109961));
(void)({ const double t174622 = 1.0; set(self, NM(125), Value(t174622), SITE(109962)); t174622; });
(void)({ const double t174623 = (truthy(get(self, NM(1576), SITE(109963))) ? 1.0 : 0.0); set(self, NM(1316), Value(t174623), SITE(109964)); t174623; });
Value o_74133 = ({ const Value t174624 = get(self, NM(515), SITE(109965)); ({ const Value t174625[] = {s2_74129, t_74130}; invoke(t174624, NM(81), SITE(109966), t174625, uint32_t(2)); }); });
(void)({ const Value t174626 = u_74131; set(self, NM(125), t174626, SITE(109967)); t174626; });
(void)({ const Value t174627 = k_74132; set(self, NM(1316), t174627, SITE(109968)); t174627; });
return o_74133;
}
// function 75738
Value w12039(const Call& c) { (void)c;   const Value p_74359 = c.fn->held_()[0]; const Value side8_74353 = c.fn->held_()[1]; const Value e_74361 = c.fn->held_()[2]; const Value s2_74352 = c.fn->held_()[3]; const Value y_74360 = c.fn->held_()[4];  Value o2_74362 = c[0]; 
return Value(({ double t175509 = ({ Value t175507 = add(add(side8_74353, e_74361), o2_74362); (num(t175507) - num(get(p_74359, NM(7), SITE(110746)))); }); f956(p_74359, t175509, ({ Value t175508 = add(s2_74352, y_74360); (num(t175508) - num(get(p_74359, NM(103), SITE(110747)))); }), undefined); }));
}
// when 75928
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74393 = c[0]; 
return ({ const Value t175597[] = {get(q2_74393, NM(268), SITE(110816)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t175597, uint32_t(3)); });
}
// state 75962
Value w12061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74406 = c[0]; 
const Value t175630 = o_74406; needObject(t175630); Value t175631 = get(t175630, NM(1286), SITE(110846)); if (t175631.undef()) t175631 = Value(0.0); Value storm_74407 = t175631; Value t175632 = get(t175630, NM(1466), SITE(110847)); if (t175632.undef()) t175632 = Value(0.0); Value twister_74408 = t175632; Value t175633 = get(t175630, NM(542), SITE(110848)); if (t175633.undef()) t175633 = Value(0.0); Value rain2_74409 = t175633; Value t175634 = get(t175630, NM(1111), SITE(110849)); if (t175634.undef()) t175634 = Value(0.0); Value snowy7_74410 = t175634;
return made(SHAPE(1859), {({ const Value t175635[] = {Value(Jmax(num(storm_74407), (0.95 * num(({ const Value t175636[] = {twister_74408, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175636, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t175635, uint32_t(1)); }), Value((num(rain2_74409) * (1.0 - num(snowy7_74410)))), Value((num(rain2_74409) * num(snowy7_74410))), Value(less(get(o_74406, NM(608), SITE(110850)), Value(3.0), 0))});
}
// dwarf 76267
Value w12083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74547 = c[0]; Value P15_74548 = c[1]; Value y_74549 = c[2]; Value t176104 = c[3]; if (t176104.undef()) t176104 = Value(1.0); Value k_74550 = t176104; 
(void)({ const Value t176105 = c2_74547; invoke(t176105, NM(35), SITE(111203), nullptr, uint32_t(0)); });
(void)({ const Value t176106 = c2_74547; ({ const Value t176107[] = {Value(0.0), y_74549}; invoke(t176106, NM(187), SITE(111204), t176107, uint32_t(2)); }); });
(void)({ const Value t176108 = c2_74547; ({ const Value t176109[] = {k_74550, k_74550}; invoke(t176108, NM(188), SITE(111205), t176109, uint32_t(2)); }); });
(void)({ const Value t176111 = ({ const Value t176110[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74548, undefined, t176110, uint32_t(1)); }); set(c2_74547, NM(27), t176111, SITE(111206)); t176111; });
(void)({ const Value t176112 = c2_74547; invoke(t176112, NM(119), SITE(111207), nullptr, uint32_t(0)); });
(void)({ const Value t176113 = c2_74547; ({ const Value t176114[] = {Value((-0.17)), Value(0.0)}; invoke(t176113, NM(326), SITE(111208), t176114, uint32_t(2)); }); });
(void)({ const Value t176115 = c2_74547; ({ const Value t176116[] = {Value((-0.14)), Value(0.32)}; invoke(t176115, NM(276), SITE(111209), t176116, uint32_t(2)); }); });
(void)({ const Value t176117 = c2_74547; ({ const Value t176118[] = {Value(0.12), Value(0.32)}; invoke(t176117, NM(276), SITE(111210), t176118, uint32_t(2)); }); });
(void)({ const Value t176119 = c2_74547; ({ const Value t176120[] = {Value(0.16), Value(0.0)}; invoke(t176119, NM(276), SITE(111211), t176120, uint32_t(2)); }); });
(void)({ const Value t176121 = c2_74547; invoke(t176121, NM(277), SITE(111212), nullptr, uint32_t(0)); });
(void)({ const Value t176122 = c2_74547; invoke(t176122, NM(204), SITE(111213), nullptr, uint32_t(0)); });
(void)({ const Value t176123 = c2_74547; invoke(t176123, NM(291), SITE(111214), nullptr, uint32_t(0)); });
(void)({ const Value t176125 = ({ const Value t176124[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74548, undefined, t176124, uint32_t(1)); }); set(c2_74547, NM(27), t176125, SITE(111215)); t176125; });
(void)({ const Value t176126 = c2_74547; invoke(t176126, NM(119), SITE(111216), nullptr, uint32_t(0)); });
(void)({ const Value t176127 = c2_74547; ({ const Value t176128[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2404)}; invoke(t176127, NM(275), SITE(111217), t176128, uint32_t(5)); }); });
(void)({ const Value t176129 = c2_74547; invoke(t176129, NM(204), SITE(111218), nullptr, uint32_t(0)); });
(void)({ const Value t176131 = ({ const Value t176130[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74548, undefined, t176130, uint32_t(1)); }); set(c2_74547, NM(27), t176131, SITE(111219)); t176131; });
(void)({ const Value t176132 = c2_74547; invoke(t176132, NM(119), SITE(111220), nullptr, uint32_t(0)); });
(void)({ const Value t176133 = c2_74547; ({ const Value t176134[] = {Value((-0.06)), Value(0.38)}; invoke(t176133, NM(326), SITE(111221), t176134, uint32_t(2)); }); });
(void)({ const Value t176135 = c2_74547; ({ const Value t176136[] = {Value(0.12), Value(0.4)}; invoke(t176135, NM(276), SITE(111222), t176136, uint32_t(2)); }); });
(void)({ const Value t176137 = c2_74547; ({ const Value t176138[] = {Value(0.07), Value(0.2)}; invoke(t176137, NM(276), SITE(111223), t176138, uint32_t(2)); }); });
(void)({ const Value t176139 = c2_74547; invoke(t176139, NM(277), SITE(111224), nullptr, uint32_t(0)); });
(void)({ const Value t176140 = c2_74547; invoke(t176140, NM(204), SITE(111225), nullptr, uint32_t(0)); });
(void)({ const Value t176142 = ({ const Value t176141[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74548, undefined, t176141, uint32_t(1)); }); set(c2_74547, NM(27), t176142, SITE(111226)); t176142; });
(void)({ const Value t176143 = c2_74547; invoke(t176143, NM(119), SITE(111227), nullptr, uint32_t(0)); });
(void)({ const Value t176144 = c2_74547; ({ const Value t176145[] = {Value((-0.12)), Value(0.44)}; invoke(t176144, NM(326), SITE(111228), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = c2_74547; ({ const Value t176147[] = {Value(0.13), Value(0.44)}; invoke(t176146, NM(276), SITE(111229), t176147, uint32_t(2)); }); });
(void)({ const Value t176148 = c2_74547; ({ const Value t176149[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t176148, NM(327), SITE(111230), t176149, uint32_t(4)); }); });
(void)({ const Value t176150 = c2_74547; invoke(t176150, NM(277), SITE(111231), nullptr, uint32_t(0)); });
(void)({ const Value t176151 = c2_74547; invoke(t176151, NM(204), SITE(111232), nullptr, uint32_t(0)); });
(void)({ const Value t176152 = c2_74547; invoke(t176152, NM(291), SITE(111233), nullptr, uint32_t(0)); });
(void)({ const Value t176153 = c2_74547; invoke(t176153, NM(119), SITE(111234), nullptr, uint32_t(0)); });
(void)({ const Value t176154 = c2_74547; ({ const Value t176155[] = {Value(0.1), Value(0.24)}; invoke(t176154, NM(326), SITE(111235), t176155, uint32_t(2)); }); });
(void)({ const Value t176156 = c2_74547; ({ const Value t176157[] = {Value(0.62), Value(0.56)}; invoke(t176156, NM(276), SITE(111236), t176157, uint32_t(2)); }); });
(void)({ const Value t176158 = c2_74547; ({ const Value t176159[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t176158, NM(327), SITE(111237), t176159, uint32_t(4)); }); });
(void)({ const Value t176160 = c2_74547; invoke(t176160, NM(291), SITE(111238), nullptr, uint32_t(0)); });
(void)({ const Value t176161 = c2_74547; invoke(t176161, NM(40), SITE(111239), nullptr, uint32_t(0)); });
return undefined;
}
// things 76317
Value w12086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74562 = c[0]; 
Value out10_74563 = Value(array()); double G23_74564 = 620.0;
if (truthy(get(get(K2_74562, NM(504), SITE(111266)), NM(695), SITE(111267)))) {
return out10_74563;
}
for (Walk t176185(get(self, NM(117), SITE(111268))); t176185.next();) { Value e_74565 = t176185.now();
if (less(get(e_74565, NM(522), SITE(111269)), Value(45.0), 3)) {
(void)({ const Value t176186 = out10_74563; ({ const Value t176187[] = {made(SHAPE(437), {get(e_74565, NM(522), SITE(111270)), Value(function(w12087, "draw", 0, {K2_74562, e_74565, self}, 2))})}; invoke(t176186, NM(2), SITE(111271), t176187, uint32_t(1)); }); });
}
}
{ double i_74566 = std::floor(((num(get(K2_74562, NM(613), SITE(111272))) - 90.0) / G23_74564));
for (; ({ double t176189 = i_74566; (t176189 <= std::ceil((num(add(get(K2_74562, NM(614), SITE(111273)), Value(90.0))) / G23_74564))); }); (i_74566 = (i_74566 + 1.0))) {
{
Value y_74567 = ({ const Value t176190 = self; ({ const Value t176191[] = {K2_74562, Value(i_74566)}; invoke(t176190, NM(1533), SITE(111274), t176191, uint32_t(2)); }); });
if (!truthy(y_74567)) {
continue;
}
Value x_74568 = ({ const Value t176192 = K2_74562; ({ const Value t176193[] = {get(y_74567, NM(481), SITE(111275)), get(y_74567, NM(522), SITE(111276))}; invoke(t176192, NM(523), SITE(111277), t176193, uint32_t(2)); }); }); double m3_74569 = ({ Value t176195 = get(K2_74562, NM(116), SITE(111278)); (num(t176195) / num(({ Value t176194 = get(y_74567, NM(522), SITE(111279)); add(t176194, get(K2_74562, NM(517), SITE(111280))); }))); });
if ((((less(x_74568, Value((num(get(get(K2_74562, NM(488), SITE(111281)), NM(7), SITE(111282))) - (14.0 * m3_74569))), 0) || less(x_74568, add(get(K2_74562, NM(526), SITE(111283)), Value((14.0 * m3_74569))), 1)) || less(({ const Value t176196 = get(K2_74562, NM(104), SITE(111284)); ({ const Value t176197[] = {get(y_74567, NM(481), SITE(111285)), get(y_74567, NM(522), SITE(111286))}; invoke(t176196, NM(531), SITE(111287), t176197, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74567, NM(522), SITE(111288)), Value(52.0), 1) && (std::fabs(({ Value t176202 = ({ const Value t176198 = get(K2_74562, NM(104), SITE(111289)); ({ const Value t176199[] = {Value((num(get(y_74567, NM(481), SITE(111290))) - 8.0)), get(y_74567, NM(522), SITE(111291))}; invoke(t176198, NM(81), SITE(111292), t176199, uint32_t(2)); }); }); (num(t176202) - num(({ const Value t176200 = get(K2_74562, NM(104), SITE(111293)); ({ const Value t176201[] = {add(get(y_74567, NM(481), SITE(111294)), Value(8.0)), get(y_74567, NM(522), SITE(111295))}; invoke(t176200, NM(81), SITE(111296), t176201, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t176203 = out10_74563; ({ const Value t176204[] = {made(SHAPE(437), {get(y_74567, NM(522), SITE(111297)), Value(function(w12088, "draw", 0, {K2_74562, y_74567, x_74568, Value(m3_74569), self}, 2))})}; invoke(t176203, NM(2), SITE(111298), t176204, uint32_t(1)); }); });
}
} }
return out10_74563;
}
// mouse 78624
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value p_76073 = c[0]; Value t179555 = c[1]; if (t179555.undef()) t179555 = Value(object()); Value s2_76074 = t179555; 
double h4_76075 = ({ double t179557 = (std::sin((num(({ const Value t179556 = get(s2_76074, NM(174), SITE(113850)); truthy(t179556) ? t179556 : Value(0.0); })) * 30.0)) * 0.003); (t179557 * (truthy(get(s2_76074, NM(563), SITE(113851))) ? 1.0 : 0.0)); });
(void)({ const Value t179558 = p_76073; ({ const Value t179559[] = {TX(12215), Value(0.0), TX(12216), Value(0.006)}; invoke(t179558, NM(473), SITE(113852), t179559, uint32_t(4)); }); });
(void)({ const Value t179560 = p_76073; ({ const Value t179561[] = {glue({TX(12217), Value((0.036 + h4_76075)), TX(12218)}), TX(12219)}; invoke(t179560, NM(473), SITE(113853), t179561, uint32_t(2)); }); });
(void)({ const Value t179562 = p_76073; ({ const Value t179563[] = {Value(0.012), Value(0.036), Value(0.011), TX(12220)}; invoke(t179562, NM(171), SITE(113854), t179563, uint32_t(4)); }); });
(void)({ const Value t179564 = p_76073; ({ const Value t179565[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2435, Value(0.0)}; invoke(t179564, NM(171), SITE(113855), t179565, uint32_t(5)); }); });
if (truthy(get(s2_76074, NM(3256), SITE(113856)))) {
(void)({ const Value t179566 = p_76073; ({ const Value t179567[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t179566, NM(61), SITE(113857), t179567, uint32_t(7)); }); });
}
return undefined;
}
// spud 78718
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value p_76118 = c[0]; Value t179688 = c[1]; if (t179688.undef()) t179688 = Value(0.05); Value r4_76119 = t179688; Value done2_76120 = c[2]; 
(void)({ const Value t179689 = p_76118; ({ const Value t179690[] = {Value(0.0), Value(0.0), Value((num(r4_76119) * 1.25)), r4_76119, (truthy(done2_76120) ? TX(12237) : G.SPUD_2499), G.INK5_2494, Value(0.004)}; invoke(t179689, NM(472), SITE(113918), t179690, uint32_t(7)); }); });
for (Walk t179691(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t179691.next();) { const Value t179692 = listOf(t179691.now()); Value a2_76121 = element(t179692, 0.0); Value b_76122 = element(t179692, 1.0);
(void)({ const Value t179693 = p_76118; ({ const Value t179694[] = {Value((num(a2_76121) * num(r4_76119))), Value((num(b_76122) * num(r4_76119))), Value((num(r4_76119) * 0.1)), (truthy(done2_76120) ? TX(6653) : TX(12238)), Value(0.0)}; invoke(t179693, NM(171), SITE(113919), t179694, uint32_t(5)); }); });
}
return undefined;
}
// mixc2 79133
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76275 = c[0]; Value b_76276 = c[1]; Value t_76277 = c[2]; 
return listed({({ const Value t180015[] = {element(a2_76275, 0.0), element(b_76276, 0.0), t_76277}; call(G.mix3_265, undefined, t180015, uint32_t(3)); }), ({ const Value t180016[] = {element(a2_76275, 1.0), element(b_76276, 1.0), t_76277}; call(G.mix3_265, undefined, t180016, uint32_t(3)); }), ({ const Value t180017[] = {element(a2_76275, 2.0), element(b_76276, 2.0), t_76277}; call(G.mix3_265, undefined, t180017, uint32_t(3)); })});
}
// liveOf 82189
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value w_77366 = c[0]; 
return ({ const Value t182124[] = {w_77366}; call(G.landOf_2691, undefined, t182124, uint32_t(1)); });
}
// skijump 87811
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77865 = c[0]; Value i_77866 = c[1]; Value T6_77867 = c[2]; 
Value g_77868 = ({ const Value t183446 = K2_77865; ({ const Value t183447[] = {Value(0.5), get(T6_77867, NM(302), SITE(116160))}; invoke(t183446, NM(34), SITE(116161), t183447, uint32_t(2)); }); }); Value P15_77869 = f419(K2_77865, T6_77867, made(SHAPE(1560), {g_77868, Value((less(({ const Value t183448 = T6_77867; ({ const Value t183449[] = {Value(1.0)}; invoke(t183448, NM(61), SITE(116162), t183449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77870 = ({ const Value t183450 = K2_77865; ({ const Value t183451[] = {(less(get(K2_77865, NM(559), SITE(116170)), Value(0.3), 1) ? ({ const Value t183452 = K2_77865; ({ const Value t183453[] = {get(get(K2_77865, NM(207), SITE(116163)), NM(104), SITE(116164)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77865, NM(207), SITE(116165)), NM(502), SITE(116166))))))}; invoke(t183452, NM(480), SITE(116167), t183453, uint32_t(3)); }); }) : ({ const Value t183454 = get(K2_77865, NM(207), SITE(116168)); ({ const Value t183455[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t183454, NM(193), SITE(116169), t183455, uint32_t(1)); }); }))}; invoke(t183450, NM(479), SITE(116171), t183451, uint32_t(1)); }); });
(void)({ const Value t183456 = P15_77869; ({ const Value t183457[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t183458[] = {K2_77865, get(i_77866, NM(522), SITE(116172)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1295, undefined, t183458, uint32_t(3)); })}; invoke(t183456, NM(487), SITE(116173), t183457, uint32_t(2)); }); });
(void)({ const Value t183459 = P15_77869; ({ const Value t183460[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t183459, NM(487), SITE(116174), t183460, uint32_t(2)); }); });
(void)({ const Value t183461 = P15_77869; ({ const Value t183462[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77870}; invoke(t183461, NM(487), SITE(116175), t183462, uint32_t(2)); }); });
(void)({ const Value t183463 = P15_77869; ({ const Value t183464[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t183463, NM(488), SITE(116176), t183464, uint32_t(5)); }); });
(void)({ const Value t183465 = P15_77869; ({ const Value t183466[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183465, NM(487), SITE(116177), t183466, uint32_t(2)); }); });
(void)({ const Value t183467 = P15_77869; ({ const Value t183468[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77866, NM(516), SITE(116178)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183467, NM(495), SITE(116179), t183468, uint32_t(10)); }); });
(void)({ const Value t183469 = P15_77869; ({ const Value t183470[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t183469, NM(487), SITE(116180), t183470, uint32_t(2)); }); });
(void)({ const Value t183471 = P15_77869; ({ const Value t183472[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77869, NM(302), SITE(116181))))))}; invoke(t183471, NM(210), SITE(116182), t183472, uint32_t(3)); }); });
(void)({ const Value t183473 = P15_77869; ({ const Value t183474[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t183473, NM(133), SITE(116183), t183474, uint32_t(4)); }); });
(void)({ const Value t183475 = P15_77869; ({ const Value t183476[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_1031, Value(0.3)}; invoke(t183475, NM(498), SITE(116184), t183476, uint32_t(5)); }); });
if ((less(get(K2_77865, NM(559), SITE(116185)), Value(0.4), 1) && less(get(get(K2_77865, NM(207), SITE(116186)), NM(577), SITE(116187)), Value((-6.0)), 1))) {
{
double u_77871 = Jmod(num(({ double t183479 = (num(get(K2_77865, NM(507), SITE(116188))) / 9.0); add(Value(t183479), ({ const Value t183477 = T6_77867; ({ const Value t183478[] = {Value(6.0)}; invoke(t183477, NM(61), SITE(116189), t183478, uint32_t(1)); }); })); })), 1.0); Value v_77872 = ({ const Value t183480[] = {Value((u_77871 / 0.5))}; call(G.clamp4_264, undefined, t183480, uint32_t(1)); });
if ((u_77871 < 0.5)) {
{
Value a2_77873 = ({ const Value t183481[] = {Value(118.0), Value(20.0), v_77872}; call(G.mix3_265, undefined, t183481, uint32_t(3)); }); Value b_77874 = (less(v_77872, Value(0.45), 0) ? ({ const Value t183482[] = {Value(112.0), Value(60.0), Value((num(v_77872) / 0.45))}; call(G.mix3_265, undefined, t183482, uint32_t(3)); }) : ({ const Value t183483[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77872) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t183483, uint32_t(3)); }));
(void)({ const Value t183484 = P15_77869; ({ const Value t183485[] = {a2_77873, b_77874, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t183484, NM(488), SITE(116190), t183485, uint32_t(6)); }); });
(void)({ const Value t183486 = P15_77869; ({ const Value t183487[] = {listed({listed({listed({Value((num(a2_77873) - 2.6)), Value((num(b_77874) - 0.2))}), listed({add(a2_77873, Value(2.0)), add(b_77874, Value(0.7))})})}), get(P15_77869, NM(190), SITE(116191)), Value(1.0)}; invoke(t183486, NM(210), SITE(116192), t183487, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// summer 88787
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value e_78463 = c[0]; 
return ({ const bool t184856 = (less(get(e_78463, NM(560), SITE(117082)), Value(135.0), 1) && less(get(e_78463, NM(560), SITE(117083)), Value(265.0), 0)); !t184856 ? Value(t184856) : ({ const Value t184855[] = {e_78463}; call(G.day2_2798, undefined, t184855, uint32_t(1)); }); });
}
// between3 88791
Value w12747(const Call& c) { (void)c;     Value a2_78467 = c[0]; Value b_78468 = c[1]; Value u_78469 = c[2]; 
return ({ const Value t184861 = a2_78467; ({ const Value t184862[] = {Value(function(w12748, "", 2, {b_78468, u_78469}, 2))}; invoke(t184861, NM(16), SITE(117090), t184862, uint32_t(1)); }); });
}
// rock 89570
Value w12829(const Call& c) { (void)c;     Value r4_78825 = c[0]; 
return (less(r4_78825, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78825, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// species 89641
Value w12831(const Call& c) { (void)c;     Value r4_78829 = c[0]; 
return (less(r4_78829, Value(0.4), 0) ? listed({TX(499), Value(10.0), Value(20.0)}) : (less(r4_78829, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// lines 89991
Value w12863(const Call& c) { (void)c;   const Value c2_78911 = c.fn->held_()[0]; const Value X_78912 = c.fn->held_()[1]; const Value Y_78913 = c.fn->held_()[2]; const Value ink2_78909 = c.fn->held_()[3]; const Value x_78906 = c.fn->held_()[4]; const Value m3_78908 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value l_78920 = c[0]; Value col_78921 = c[1]; Value w_78922 = c[2]; 
(void)({ const Value t185811 = c2_78911; invoke(t185811, NM(119), SITE(117686), nullptr, uint32_t(0)); });
for (Walk t185812(l_78920); t185812.next();) { Value q2_78924 = t185812.now();
{ double i_78925 = 0.0;
for (; ({ double t185814 = i_78925; less(Value(t185814), lengthOf(q2_78924, SITE(117687)), 0); }); (i_78925 = (i_78925 + 1.0))) {
(void)({ const Value t185815 = c2_78911; const Value t185816 = element(t185815, (truthy(i_78925) ? TX(257) : TX(258))); ({ const Value t185817[] = {f12860(element(element(q2_78924, i_78925), 0.0), x_78906, m3_78908, dir_78910), Value(f12861(element(element(q2_78924, i_78925), 1.0), y_78907, m3_78908))}; call(t185816, t185815, t185817, uint32_t(2)); }); });
} }
}
(void)({ const Value t185819 = ({ const Value t185818 = col_78921; truthy(t185818) ? t185818 : ink2_78909; }); set(c2_78911, NM(289), t185819, SITE(117688)); t185819; });
Value o_78923 = get(c2_78911, NM(290), SITE(117689));
(void)({ const Value t185821 = ({ const Value t185820 = w_78922; truthy(t185820) ? t185820 : o_78923; }); set(c2_78911, NM(290), t185821, SITE(117690)); t185821; });
(void)({ const Value t185822 = c2_78911; invoke(t185822, NM(291), SITE(117691), nullptr, uint32_t(0)); });
(void)({ const Value t185823 = o_78923; set(c2_78911, NM(290), t185823, SITE(117692)); t185823; });
return undefined;
}
// neonText 90040
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78963 = c[0]; Value P15_78964 = c[1]; Value t_78965 = c[2]; Value a2_78966 = c[3]; Value b_78967 = c[4]; Value h4_78968 = c[5]; Value col_78969 = c[6]; Value t185889 = c[7]; if (t185889.undef()) t185889 = Value(1.0); Value on14_78970 = t185889; Value t185890 = c[8]; if (t185890.undef()) t185890 = TX(11); Value al_78971 = t185890; 
double n3_78972 = (num(get(get(K2_78963, NM(207), SITE(117733)), NM(65), SITE(117734))) * num(on14_78970)); const Value t185891 = K2_78963; needObject(t185891); Value c2_78973 = get(t185891, NM(186), SITE(117735));
if (((num(h4_78968) * num(get(P15_78964, NM(302), SITE(117736)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185894 = ({ const Value t185892 = K2_78963; ({ const Value t185893[] = {Value((num(h4_78968) * num(get(P15_78964, NM(302), SITE(117737))))), Value(700.0)}; invoke(t185892, NM(514), SITE(117738), t185893, uint32_t(2)); }); }); set(c2_78973, NM(26), t185894, SITE(117739)); t185894; });
(void)({ const Value t185895 = al_78971; set(c2_78973, NM(31), t185895, SITE(117740)); t185895; });
Value q2_78974 = ({ const Value t185896[] = {Value(n3_78972), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185896, uint32_t(3)); });
if ((n3_78972 > 0.02)) {
{
(void)({ const Value t185899 = ({ const Value t185897 = K2_78963; ({ const Value t185898[] = {col_78969, Value((0.3 * n3_78972))}; invoke(t185897, NM(479), SITE(117741), t185898, uint32_t(2)); }); }); set(c2_78973, NM(289), t185899, SITE(117742)); t185899; });
(void)({ const double t185900 = 3.0; set(c2_78973, NM(290), Value(t185900), SITE(117743)); t185900; });
(void)({ const Value t185901 = c2_78973; ({ const Value t185902[] = {t_78965, ({ const Value t185903 = P15_78964; ({ const Value t185904[] = {a2_78966}; invoke(t185903, NM(481), SITE(117744), t185904, uint32_t(1)); }); }), ({ const Value t185905 = P15_78964; ({ const Value t185906[] = {b_78967}; invoke(t185905, NM(485), SITE(117745), t185906, uint32_t(1)); }); })}; invoke(t185901, NM(1896), SITE(117746), t185902, uint32_t(3)); }); });
}
}
(void)({ const Value t185919 = ({ const Value t185907 = K2_78963; ({ const Value t185908[] = {({ const Value t185909 = K2_78963; ({ const Value t185910[] = {({ const Value t185911 = K2_78963; ({ const Value t185912[] = {({ const Value t185913 = get(K2_78963, NM(207), SITE(117747)); ({ const Value t185914[] = {({ const Value t185915 = K2_78963; ({ const Value t185916[] = {col_78969, G.WHITE11_2842, Value(0.3)}; invoke(t185915, NM(480), SITE(117748), t185916, uint32_t(3)); }); })}; invoke(t185913, NM(193), SITE(117749), t185914, uint32_t(1)); }); }), get(get(K2_78963, NM(207), SITE(117750)), NM(104), SITE(117751)), Value(0.15)}; invoke(t185911, NM(480), SITE(117752), t185912, uint32_t(3)); }); }), ({ const Value t185917 = K2_78963; ({ const Value t185918[] = {col_78969, G.WHITE11_2842, Value(0.45)}; invoke(t185917, NM(480), SITE(117753), t185918, uint32_t(3)); }); }), q2_78974}; invoke(t185909, NM(480), SITE(117754), t185910, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78974) * 0.7) * (1.0 - n3_78972))))}; invoke(t185907, NM(479), SITE(117755), t185908, uint32_t(2)); }); }); set(c2_78973, NM(27), t185919, SITE(117756)); t185919; });
(void)({ const Value t185920 = c2_78973; ({ const Value t185921[] = {t_78965, ({ const Value t185922 = P15_78964; ({ const Value t185923[] = {a2_78966}; invoke(t185922, NM(481), SITE(117757), t185923, uint32_t(1)); }); }), ({ const Value t185924 = P15_78964; ({ const Value t185925[] = {b_78967}; invoke(t185924, NM(485), SITE(117758), t185925, uint32_t(1)); }); })}; invoke(t185920, NM(33), SITE(117759), t185921, uint32_t(3)); }); });
(void)({ const Value t185926 = TX(13); set(c2_78973, NM(31), t185926, SITE(117760)); t185926; });
(void)({ const double t185927 = 1.0; set(c2_78973, NM(290), Value(t185927), SITE(117761)); t185927; });
return undefined;
}
// function 90215
Value w12903(const Call& c) { (void)c;   const Value a2_79116 = c.fn->held_()[0]; const Value b_79117 = c.fn->held_()[1]; const Value n3_79118 = c.fn->held_()[2]; const Value y02_79119 = c.fn->held_()[3]; const Value y12_79120 = c.fn->held_()[4];  Value __79121 = c[0]; Value i_79122 = c[1]; 
return glue({TX(89), ({ const Value t186102 = add(a2_79116, Value(({ double t186101 = ({ double t186100 = (num(b_79117) - num(a2_79116)); (t186100 * num(add(i_79122, Value(1.0)))); }); (t186101 / num(add(n3_79118, Value(1.0)))); }))); ({ const Value t186103[] = {Value(2.0)}; invoke(t186102, NM(437), SITE(117800), t186103, uint32_t(1)); }); }), TX(67), y02_79119, TX(1829), y12_79120});
}
// devil 91444
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79700 = c[0]; Value q2_79701 = c[1]; Value T6_79702 = c[2]; 
const Value t188062 = K2_79700; needObject(t188062); Value c2_79703 = get(t188062, NM(186), SITE(119077)); double u_79704 = Jmod(num(({ double t188065 = (num(get(K2_79700, NM(507), SITE(119078))) * 0.035); add(Value(t188065), ({ const Value t188063 = T6_79702; ({ const Value t188064[] = {Value(1.0)}; invoke(t188063, NM(61), SITE(119079), t188064, uint32_t(1)); }); })); })), 1.0); Value X_79705 = add(get(q2_79701, NM(103), SITE(119080)), Value(((u_79704 - 0.5) * 260.0))); const Value t188068 = listOf(({ const Value t188066 = T6_79702; ({ const Value t188067[] = {X_79705}; invoke(t188066, NM(81), SITE(119081), t188067, uint32_t(1)); }); })); Value x_79706 = element(t188068, 0.0); Value y_79707 = element(t188068, 1.0); double life_79708 = ({ Value t188071 = ({ const Value t188069[] = {Value(u_79704), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t188069, uint32_t(3)); }); (num(t188071) * (1.0 - num(({ const Value t188070[] = {Value(u_79704), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188070, uint32_t(3)); })))); }); double H7_79709 = ({ double t188074 = (26.0 + (40.0 * num(({ const Value t188072 = T6_79702; ({ const Value t188073[] = {Value(2.0)}; invoke(t188072, NM(61), SITE(119082), t188073, uint32_t(1)); }); })))); (t188074 * num(get(T6_79702, NM(302), SITE(119083)))); }); Value dust2_79710 = ({ const Value t188075 = K2_79700; ({ const Value t188076[] = {({ const Value t188077 = K2_79700; ({ const Value t188078[] = {get(q2_79701, NM(522), SITE(119084)), ({ const Value t188079 = get(K2_79700, NM(207), SITE(119085)); ({ const Value t188080[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t188079, NM(193), SITE(119086), t188080, uint32_t(1)); }); })}; invoke(t188077, NM(372), SITE(119087), t188078, uint32_t(2)); }); }), get(get(K2_79700, NM(207), SITE(119088)), NM(506), SITE(119089)), Value(0.22)}; invoke(t188075, NM(480), SITE(119090), t188076, uint32_t(3)); }); }); double n3_79711 = 26.0;
{ double j_79712 = 0.0;
for (; (j_79712 < n3_79711); (j_79712 = (j_79712 + 1.0))) {
{
double v_79713 = (j_79712 / n3_79711); double w_79714 = ({ double t188083 = ((1.6 + ((9.0 * v_79713) * v_79713)) + (1.2 * std::sin(({ double t188082 = (j_79712 * 1.7); (t188082 + (num(get(K2_79700, NM(507), SITE(119091))) * 3.0)); })))); (t188083 * num(get(T6_79702, NM(302), SITE(119092)))); }); double sway2_79715 = ({ double t188085 = (({ double t188084 = (std::sin(((num(get(K2_79700, NM(507), SITE(119093))) * 0.7) + (v_79713 * 3.2))) * 5.0); (t188084 * num(get(T6_79702, NM(302), SITE(119094)))); }) * v_79713); (t188085 + (((v_79713 * v_79713) * 9.0) * num(get(T6_79702, NM(302), SITE(119095))))); }); double a2_79716 = ({ double t188086 = (num(get(K2_79700, NM(507), SITE(119096))) * 6.0); (t188086 - (j_79712 * 0.8)); });
(void)({ const Value t188089 = ({ const Value t188087 = K2_79700; ({ const Value t188088[] = {dust2_79710, Value(((0.3 * life_79708) * (1.0 - (v_79713 * 0.72))))}; invoke(t188087, NM(479), SITE(119097), t188088, uint32_t(2)); }); }); set(c2_79703, NM(27), t188089, SITE(119098)); t188089; });
(void)({ const Value t188090 = c2_79703; invoke(t188090, NM(119), SITE(119099), nullptr, uint32_t(0)); });
(void)({ const Value t188091 = c2_79703; ({ const Value t188092[] = {add(add(x_79706, Value(sway2_79715)), Value(((std::cos(a2_79716) * w_79714) * 0.28))), Value((num(y_79707) - (v_79713 * H7_79709))), Value(w_79714), Value(Jmax(1.4, ((H7_79709 / n3_79711) * 1.2))), Value((0.1 * std::sin(a2_79716))), Value(0.0), Value(G.TAU36_2841)}; invoke(t188091, NM(324), SITE(119100), t188092, uint32_t(7)); }); });
(void)({ const Value t188093 = c2_79703; invoke(t188093, NM(204), SITE(119101), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188096 = ({ const Value t188094 = K2_79700; ({ const Value t188095[] = {dust2_79710, Value((0.3 * life_79708))}; invoke(t188094, NM(479), SITE(119102), t188095, uint32_t(2)); }); }); set(c2_79703, NM(27), t188096, SITE(119103)); t188096; });
(void)({ const Value t188097 = c2_79703; invoke(t188097, NM(119), SITE(119104), nullptr, uint32_t(0)); });
(void)({ const Value t188098 = c2_79703; ({ const Value t188099[] = {x_79706, y_79707, Value((7.0 * num(get(T6_79702, NM(302), SITE(119105))))), Value((1.7 * num(get(T6_79702, NM(302), SITE(119106))))), Value(0.0), Value(0.0), Value(G.TAU36_2841)}; invoke(t188098, NM(324), SITE(119107), t188099, uint32_t(7)); }); });
(void)({ const Value t188100 = c2_79703; invoke(t188100, NM(204), SITE(119108), nullptr, uint32_t(0)); });
return undefined;
}
// set5 91870
Value w13044(const Call& c) { (void)c;     Value n3_79945 = c[0]; Value f3_79946 = c[1]; 
return ({ const Value t188588 = global(NM(122), SITE(119380)); ({ const Value t188589[] = {made(SHAPE(6), {n3_79945}), Value(function(w13045, "", 2, {f3_79946}, 2))}; invoke(t188588, NM(123), SITE(119381), t188589, uint32_t(2)); }); });
}
// greats 92388
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80072 = c[0]; Value t_80073 = c[1]; 
if (truthy(get(t_80073, NM(3302), SITE(119454)))) {
return get(t_80073, NM(3302), SITE(119455));
}
if (!equal(({ const Value t188787[] = {K2_80072, t_80073}; call(G.typeOf_2946, undefined, t188787, uint32_t(2)); }), TX(52))) {
return ({ const Value t188788 = Value(array()); set(t_80073, NM(3302), t188788, SITE(119456)); t188788; });
}
Value l_80074 = ({ const Value t188791 = ({ const Value t188789 = G.GREAT_2942; ({ const Value t188790[] = {Value(function(w13074, "", 2, {K2_80072, t_80073}, 2))}; invoke(t188789, NM(16), SITE(119457), t188790, uint32_t(1)); }); }); ({ const Value t188792[] = {Value(function(w13075, "", 2, {}, 2))}; invoke(t188791, NM(78), SITE(119458), t188792, uint32_t(1)); }); }); double room9_80075 = ({ double t188794 = (({ Value t188793 = get(t_80073, NM(101), SITE(119459)); (num(t188793) - num(get(t_80073, NM(103), SITE(119460)))); }) - 700.0); (t188794 / num(lengthOf(l_80074, SITE(119461)))); }); Value busy3_80076 = ({ const Value t188795 = get(K2_80072, NM(515), SITE(119462)); ({ const Value t188796[] = {get(t_80073, NM(103), SITE(119463)), get(t_80073, NM(101), SITE(119464)), TX(587)}; invoke(t188795, NM(100), SITE(119465), t188796, uint32_t(3)); }); });
return ({ const Value t188801 = ({ const Value t188799 = ({ const Value t188797 = l_80074; ({ const Value t188798[] = {Value(function(w13076, "", 2, {t_80073, Value(room9_80075), busy3_80076}, 2))}; invoke(t188797, NM(16), SITE(119466), t188798, uint32_t(1)); }); }); ({ const Value t188800[] = {Value(function(w13077, "", 3, {busy3_80076}, 2))}; invoke(t188799, NM(70), SITE(119467), t188800, uint32_t(1)); }); }); set(t_80073, NM(3302), t188801, SITE(119468)); t188801; });
}
// regions5 92701
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value old3_80151 = c[0]; Value plain12_80152 = c[1]; 
const Value t188918 = old3_80151; needObject(t188918); Value basin2_80153 = get(t188918, NM(3303), SITE(119580)); Value mojave_80154 = get(t188918, NM(1811), SITE(119581)); Value buttes2_80155 = get(t188918, NM(1640), SITE(119582)); Value town2_80156 = get(t188918, NM(462), SITE(119583)); Value wild3_80157 = get(mojave_80154, NM(589), SITE(119584)); Value water5_80158 = made(SHAPE(1944), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_80159 = Value(function(w13106, "only2", 1, {}, 2));
return made(SHAPE(1945), {({ Obj* t188919 = object(36); copyInto(t188919, basin2_80153); t188919->put(NM(91), TX(12611)); t188919->put(NM(677), Value(1284.0)); t188919->put(NM(96), Value(14000.0)); t188919->put(NM(714), Value(1.4)); t188919->put(NM(655), listed({Value(1300.0), Value(2100.0)})); t188919->put(NM(715), Value(0.3)); t188919->put(NM(130), Value(3.0)); t188919->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188919->put(NM(682), Value(0.92)); t188919->put(NM(685), Value(30.0)); t188919->put(NM(505), Value(5.6)); t188919->put(NM(3256), Value(true)); t188919->put(NM(1395), Value(true)); t188919->put(NM(565), Value(false)); t188919->put(NM(1597), Value(0.0)); t188919->put(NM(192), get(G.SHAPE3_2915, NM(3304), SITE(119585))); t188919->put(NM(359), Value(2300.0)); t188919->put(NM(697), Value(3400.0)); t188919->put(NM(1469), listed({Value(124.0), Value(112.0), Value(112.0)})); t188919->put(NM(692), Value(array())); t188919->put(NM(611), listed({Value(244.0), Value(242.0), Value(236.0)})); t188919->put(NM(1081), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188919->put(NM(1539), Value(0.1)); t188919->put(NM(566), listed({Value(198.0), Value(190.0), Value(180.0)})); t188919->put(NM(450), Value(array())); t188919->put(NM(475), Value(0.02)); t188919->put(NM(454), Value(0.0)); t188919->put(NM(1480), Value(0.0)); t188919->put(NM(1537), listed({Value(190.0), Value(178.0), Value(136.0)})); t188919->put(NM(1114), Value(function(w13108, "species", 1, {}, 2))); t188919->put(NM(696), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1990), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188919->put(NM(342), Value(true)); t188919->put(NM(732), listed({listed({TX(11631), Value(1.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12010), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12368), Value(0.6)})})); t188919->put(NM(589), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2963}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13109, "", 1, {}, 2))}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188919->put(NM(1563), listed({listed({TX(616), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2960})})); Value{t188919}; }), ({ Obj* t188920 = object(29); copyInto(t188920, mojave_80154); t188920->put(NM(91), TX(12631)); t188920->put(NM(677), Value(1180.0)); t188920->put(NM(96), Value(7000.0)); t188920->put(NM(714), Value(44.0)); t188920->put(NM(655), listed({Value(600.0), Value(980.0)})); t188920->put(NM(715), Value(6.0)); t188920->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188920->put(NM(682), Value(0.52)); t188920->put(NM(685), Value(24.0)); t188920->put(NM(505), Value(4.0)); t188920->put(NM(342), Value(false)); t188920->put(NM(565), Value(false)); t188920->put(NM(3312), Value(true)); t188920->put(NM(192), ({ const Value t188921[] = {made(SHAPE(1946), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_80152, undefined, t188921, uint32_t(1)); })); t188920->put(NM(359), Value(1700.0)); t188920->put(NM(697), Value(2600.0)); t188920->put(NM(1469), listed({Value(150.0), Value(120.0), Value(98.0)})); t188920->put(NM(611), listed({Value(180.0), Value(152.0), Value(114.0)})); t188920->put(NM(1081), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188920->put(NM(566), listed({Value(186.0), Value(154.0), Value(124.0)})); t188920->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188920->put(NM(475), Value(1.5)); t188920->put(NM(1480), Value(0.12)); t188920->put(NM(87), Value(0.5)); t188920->put(NM(1114), Value(function(w13110, "species", 1, {}, 2))); t188920->put(NM(696), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188920->put(NM(589), ({ Arr* t188922 = array(10); t188922->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188922->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})); t188922->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2963})); t188922->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962})); t188922->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961})); t188922->push(listed({TX(1478), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); t188922->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2960})); t188922->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2960})); spread(t188922, ({ const Value t188923[] = {wild3_80157, TX(1227), TX(1228), TX(11922), TX(12647), TX(1075), TX(2016), TX(12353), TX(12648), TX(1400), TX(2019)}; call(only2_80159, undefined, t188923, uint32_t(11)); })); t188922->push(listed({TX(1748), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); Value{t188922}; })); t188920->put(NM(1563), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(616), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(1204), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963})})); Value{t188920}; }), ({ Obj* t188924 = object(35); copyInto(t188924, buttes2_80155); t188924->put(NM(91), TX(12650)); t188924->put(NM(737), Value(0.06)); t188924->put(NM(677), Value(1480.0)); t188924->put(NM(96), Value(5200.0)); t188924->put(NM(714), Value(60.0)); t188924->put(NM(655), listed({Value(420.0), Value(700.0)})); t188924->put(NM(715), Value(7.0)); t188924->put(NM(130), Value(7.6)); t188924->put(NM(672), Value(44.0)); t188924->put(NM(673), Value(24.0)); t188924->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188924->put(NM(682), Value(0.34)); t188924->put(NM(685), Value(24.0)); t188924->put(NM(505), Value(3.2)); t188924->put(NM(1640), Value(0.0)); t188924->put(NM(1986), Value(true)); t188924->put(NM(708), Value(90.0)); t188924->put(NM(192), get(G.SHAPE3_2915, NM(3306), SITE(119586))); t188924->put(NM(359), Value(1500.0)); t188924->put(NM(697), Value(2400.0)); t188924->put(NM(1469), listed({Value(172.0), Value(104.0), Value(78.0)})); t188924->put(NM(1555), Value(true)); t188924->put(NM(1597), Value(0.1)); t188924->put(NM(611), listed({Value(184.0), Value(116.0), Value(80.0)})); t188924->put(NM(1081), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188924->put(NM(566), listed({Value(190.0), Value(104.0), Value(70.0)})); t188924->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188924->put(NM(475), Value(0.72)); t188924->put(NM(1480), Value(0.5)); t188924->put(NM(1114), Value(function(w13111, "species", 1, {}, 2))); t188924->put(NM(692), listed({listed({TX(592), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188924->put(NM(696), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188924->put(NM(589), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2963}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2963}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2960}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(1210), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2963}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188924->put(NM(1563), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2963}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188924}; }), ({ Obj* t188925 = object(28); copyInto(t188925, town2_80156); t188925->put(NM(91), TX(12668)); t188925->put(NM(689), TX(52)); t188925->put(NM(342), Value(false)); t188925->put(NM(837), Value(true)); t188925->put(NM(677), Value(620.0)); t188925->put(NM(682), Value(0.84)); t188925->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188925->put(NM(685), Value(5.0)); t188925->put(NM(505), Value(2.2)); t188925->put(NM(701), Value(false)); t188925->put(NM(1098), TX(305)); t188925->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119587))); t188925->put(NM(177), listed({Value(500.0), Value(900.0)})); t188925->put(NM(611), listed({Value(150.0), Value(136.0), Value(118.0)})); t188925->put(NM(1081), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188925->put(NM(1539), Value(0.0)); t188925->put(NM(475), Value(0.02)); t188925->put(NM(454), Value(0.0)); t188925->put(NM(450), Value(array())); t188925->put(NM(87), Value(1.6)); t188925->put(NM(845), TX(52)); t188925->put(NM(721), Value(13.0)); t188925->put(NM(696), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188925->put(NM(1114), Value(function(w13112, "species", 1, {}, 2))); t188925->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12010), Value(1.0)}), listed({TX(11634), Value(0.6)})})); t188925->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)})})); t188925->put(NM(1563), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188925}; }), ({ Obj* t188926 = object(30); copyInto(t188926, town2_80156); t188926->put(NM(91), TX(12681)); t188926->put(NM(689), TX(2106)); t188926->put(NM(342), Value(false)); t188926->put(NM(2403), Value(true)); t188926->put(NM(1665), Value(1800.0)); t188926->put(NM(677), Value(690.0)); t188926->put(NM(655), listed({Value(460.0), Value(620.0)})); t188926->put(NM(682), Value(0.5)); t188926->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188926->put(NM(685), Value(5.0)); t188926->put(NM(505), Value(2.6)); t188926->put(NM(701), Value(false)); t188926->put(NM(1098), TX(305)); t188926->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119588))); t188926->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188926->put(NM(611), listed({Value(166.0), Value(142.0), Value(112.0)})); t188926->put(NM(1081), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188926->put(NM(1539), Value(0.22)); t188926->put(NM(475), Value(0.3)); t188926->put(NM(454), Value(0.62)); t188926->put(NM(450), Value(array())); t188926->put(NM(87), Value(1.2)); t188926->put(NM(845), TX(486)); t188926->put(NM(721), Value(15.0)); t188926->put(NM(696), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(769), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188926->put(NM(1114), Value(function(w13113, "species", 1, {}, 2))); t188926->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12011), Value(0.6)}), listed({TX(12010), Value(0.8)})})); t188926->put(NM(589), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960})})); t188926->put(NM(1563), listed({listed({TX(1227), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188926}; }), ({ Obj* t188927 = object(38); copyInto(t188927, mojave_80154); copyInto(t188927, water5_80158); t188927->put(NM(91), TX(12697)); t188927->put(NM(677), add(get(G.LEVEL5_2906, NM(1650), SITE(119589)), Value(10.0))); t188927->put(NM(96), Value(2600.0)); t188927->put(NM(714), Value(5.0)); t188927->put(NM(655), listed({Value(340.0), Value(480.0)})); t188927->put(NM(715), Value(2.6)); t188927->put(NM(130), Value(7.0)); t188927->put(NM(672), Value(55.0)); t188927->put(NM(673), Value(26.0)); t188927->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188927->put(NM(682), Value(0.24)); t188927->put(NM(685), Value(13.0)); t188927->put(NM(505), Value(4.0)); t188927->put(NM(175), add(get(G.LEVEL5_2906, NM(1650), SITE(119590)), Value(6.0))); t188927->put(NM(575), Value((-0.5))); t188927->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1650), SITE(119591)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188927->put(NM(567), get(G.BANK3_2907, NM(1650), SITE(119592))); t188927->put(NM(48), Value(true)); t188927->put(NM(192), get(G.SHAPE3_2915, NM(1650), SITE(119593))); t188927->put(NM(1469), listed({Value(146.0), Value(98.0), Value(78.0)})); t188927->put(NM(359), Value(900.0)); t188927->put(NM(697), Value(1700.0)); t188927->put(NM(1597), Value(0.0)); t188927->put(NM(708), Value(90.0)); t188927->put(NM(611), listed({Value(172.0), Value(128.0), Value(96.0)})); t188927->put(NM(1081), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188927->put(NM(1539), Value(0.2)); t188927->put(NM(566), listed({Value(152.0), Value(98.0), Value(76.0)})); t188927->put(NM(475), Value(0.34)); t188927->put(NM(454), Value(0.0)); t188927->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188927->put(NM(1114), Value(function(w13114, "species", 1, {}, 2))); t188927->put(NM(696), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188927->put(NM(732), listed({listed({TX(11631), Value(2.4)}), listed({TX(12368), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(0.6)})})); t188927->put(NM(589), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2283), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1221), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13115, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188927->put(NM(1563), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(616), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2961})})); Value{t188927}; }), ({ Obj* t188928 = object(46); copyInto(t188928, basin2_80153); t188928->put(NM(91), TX(12709)); t188928->put(NM(737), Value(0.15)); t188928->put(NM(719), Value(false)); t188928->put(NM(704), Value(true)); t188928->put(NM(677), Value(2360.0)); t188928->put(NM(96), Value(4200.0)); t188928->put(NM(714), Value(46.0)); t188928->put(NM(655), listed({Value(360.0), Value(540.0)})); t188928->put(NM(715), Value(7.0)); t188928->put(NM(130), Value(7.4)); t188928->put(NM(672), Value(44.0)); t188928->put(NM(673), Value(24.0)); t188928->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188928->put(NM(682), Value(0.3)); t188928->put(NM(685), Value(22.0)); t188928->put(NM(505), Value(4.0)); t188928->put(NM(575), Value(0.1)); t188928->put(NM(708), Value(90.0)); t188928->put(NM(192), get(G.SHAPE3_2915, NM(3313), SITE(119594))); t188928->put(NM(359), Value(1500.0)); t188928->put(NM(697), Value(2400.0)); t188928->put(NM(1469), listed({Value(112.0), Value(118.0), Value(92.0)})); t188928->put(NM(1597), Value(0.4)); t188928->put(NM(1555), Value(true)); t188928->put(NM(175), Value(1200.0)); t188928->put(NM(845), TX(12609)); t188928->put(NM(1098), TX(623)); t188928->put(NM(1538), Value(false)); t188928->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188929[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2908, undefined, t188929, uint32_t(2)); })})); t188928->put(NM(611), ({ const Value t188930[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2908, undefined, t188930, uint32_t(2)); })); t188928->put(NM(1081), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188928->put(NM(1539), Value(0.2)); t188928->put(NM(566), listed({Value(150.0), Value(132.0), Value(116.0)})); t188928->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188928->put(NM(475), Value(0.74)); t188928->put(NM(454), Value(0.01)); t188928->put(NM(1480), Value(0.24)); t188928->put(NM(1537), listed({Value(156.0), Value(158.0), Value(92.0)})); t188928->put(NM(1554), Value(3000.0)); t188928->put(NM(1114), Value(function(w13116, "species", 3, {}, 2))); t188928->put(NM(696), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188928->put(NM(732), listed({listed({TX(12717), Value(2.4)}), listed({TX(12368), Value(1.8)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188928->put(NM(692), listed({listed({TX(592), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188928->put(NM(589), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2964}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2966}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2965}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2965}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2967}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(1210), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188928->put(NM(1563), listed({listed({TX(1204), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188928}; }), ({ Obj* t188931 = object(47); copyInto(t188931, basin2_80153); copyInto(t188931, water5_80158); t188931->put(NM(91), TX(12730)); t188931->put(NM(737), Value(1.01)); t188931->put(NM(719), Value(false)); t188931->put(NM(704), Value(false)); t188931->put(NM(677), add(get(G.LEVEL5_2906, NM(1656), SITE(119595)), Value(9.0))); t188931->put(NM(96), Value(2600.0)); t188931->put(NM(714), Value(5.0)); t188931->put(NM(655), listed({Value(340.0), Value(470.0)})); t188931->put(NM(715), Value(2.6)); t188931->put(NM(130), Value(6.0)); t188931->put(NM(672), Value(55.0)); t188931->put(NM(673), Value(26.0)); t188931->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188931->put(NM(682), Value(0.24)); t188931->put(NM(685), Value(14.0)); t188931->put(NM(505), Value(3.0)); t188931->put(NM(175), add(get(G.LEVEL5_2906, NM(1656), SITE(119596)), Value(5.0))); t188931->put(NM(575), Value(0.1)); t188931->put(NM(708), Value(80.0)); t188931->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1656), SITE(119597)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188931->put(NM(567), get(G.BANK3_2907, NM(1656), SITE(119598))); t188931->put(NM(3314), Value(true)); t188931->put(NM(192), get(G.SHAPE3_2915, NM(1656), SITE(119599))); t188931->put(NM(1469), listed({Value(122.0), Value(122.0), Value(116.0)})); t188931->put(NM(359), Value(900.0)); t188931->put(NM(697), Value(1700.0)); t188931->put(NM(1597), Value(0.1)); t188931->put(NM(845), TX(12609)); t188931->put(NM(1538), Value(false)); t188931->put(NM(1098), TX(623)); t188931->put(NM(611), listed({Value(128.0), Value(118.0), Value(86.0)})); t188931->put(NM(1081), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188931->put(NM(1539), Value(0.16)); t188931->put(NM(566), listed({Value(168.0), Value(162.0), Value(152.0)})); t188931->put(NM(138), listed({add(get(G.LEVEL5_2906, NM(1656), SITE(119600)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188931->put(NM(475), Value(0.52)); t188931->put(NM(454), Value(0.05)); t188931->put(NM(450), Value(array())); t188931->put(NM(1537), listed({Value(150.0), Value(148.0), Value(92.0)})); t188931->put(NM(1554), Value(2700.0)); t188931->put(NM(1114), Value(function(w13117, "species", 1, {}, 2))); t188931->put(NM(696), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188931->put(NM(732), listed({listed({TX(11631), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12368), Value(1.2)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188931->put(NM(589), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(1559), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13118, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962})})); t188931->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(1204), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188931}; }), ({ Obj* t188932 = object(32); copyInto(t188932, mojave_80154); t188932->put(NM(91), TX(12742)); t188932->put(NM(677), Value(700.0)); t188932->put(NM(96), Value(12000.0)); t188932->put(NM(714), Value(8.0)); t188932->put(NM(655), listed({Value(900.0), Value(1500.0)})); t188932->put(NM(715), Value(1.4)); t188932->put(NM(130), Value(3.4)); t188932->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188932->put(NM(682), Value(0.8)); t188932->put(NM(685), Value(24.0)); t188932->put(NM(505), Value(5.0)); t188932->put(NM(342), Value(false)); t188932->put(NM(565), Value(true)); t188932->put(NM(1597), Value(1.0)); t188932->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119601))); t188932->put(NM(359), Value(1500.0)); t188932->put(NM(697), Value(2300.0)); t188932->put(NM(1098), TX(623)); t188932->put(NM(1469), listed({Value(142.0), Value(112.0), Value(94.0)})); t188932->put(NM(692), Value(array())); t188932->put(NM(611), listed({Value(192.0), Value(168.0), Value(132.0)})); t188932->put(NM(1081), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188932->put(NM(475), Value(0.26)); t188932->put(NM(454), Value(0.0)); t188932->put(NM(1480), Value(0.0)); t188932->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188932->put(NM(1114), Value(function(w13119, "species", 1, {}, 2))); t188932->put(NM(696), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188932->put(NM(732), listed({listed({TX(12010), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12368), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(1.0)})})); t188932->put(NM(589), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2960}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(1425), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(1227), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13120, "", 1, {}, 2))}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188932->put(NM(1563), listed({listed({TX(616), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2960}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2963})})); Value{t188932}; }), ({ Obj* t188933 = object(35); copyInto(t188933, get(old3_80151, NM(3316), SITE(119602))); t188933->put(NM(91), TX(12756)); t188933->put(NM(737), Value(0.15)); t188933->put(NM(677), Value(1420.0)); t188933->put(NM(96), Value(5000.0)); t188933->put(NM(714), Value(60.0)); t188933->put(NM(655), listed({Value(420.0), Value(680.0)})); t188933->put(NM(715), Value(7.0)); t188933->put(NM(130), Value(7.4)); t188933->put(NM(672), Value(44.0)); t188933->put(NM(673), Value(24.0)); t188933->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188933->put(NM(682), Value(0.36)); t188933->put(NM(685), Value(20.0)); t188933->put(NM(505), Value(4.0)); t188933->put(NM(3317), Value(true)); t188933->put(NM(708), Value(90.0)); t188933->put(NM(192), ({ const Value t188934[] = {made(SHAPE(1946), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_80152, undefined, t188934, uint32_t(1)); })); t188933->put(NM(359), Value(1300.0)); t188933->put(NM(697), Value(2100.0)); t188933->put(NM(1469), listed({Value(148.0), Value(104.0), Value(84.0)})); t188933->put(NM(1555), Value(true)); t188933->put(NM(1098), TX(623)); t188933->put(NM(575), Value((-0.44))); t188933->put(NM(611), listed({Value(162.0), Value(120.0), Value(90.0)})); t188933->put(NM(1081), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188933->put(NM(566), listed({Value(166.0), Value(104.0), Value(78.0)})); t188933->put(NM(475), Value(0.6)); t188933->put(NM(454), Value(0.03)); t188933->put(NM(1480), Value(0.42)); t188933->put(NM(1114), Value(function(w13121, "species", 1, {}, 2))); t188933->put(NM(696), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188933->put(NM(692), listed({listed({TX(592), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188933->put(NM(589), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2960}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1221), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1400), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2014), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(1075), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188933->put(NM(1563), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2963}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188933}; }), ({ Obj* t188935 = object(32); copyInto(t188935, buttes2_80155); t188935->put(NM(91), TX(12774)); t188935->put(NM(677), Value(1660.0)); t188935->put(NM(96), Value(6000.0)); t188935->put(NM(714), Value(36.0)); t188935->put(NM(655), listed({Value(480.0), Value(800.0)})); t188935->put(NM(715), Value(5.0)); t188935->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188935->put(NM(682), Value(0.46)); t188935->put(NM(685), Value(25.0)); t188935->put(NM(505), Value(5.0)); t188935->put(NM(1640), Value(0.0)); t188935->put(NM(184), Value(true)); t188935->put(NM(192), get(G.SHAPE3_2915, NM(3310), SITE(119603))); t188935->put(NM(359), Value(1700.0)); t188935->put(NM(697), Value(2700.0)); t188935->put(NM(1469), listed({Value(156.0), Value(108.0), Value(100.0)})); t188935->put(NM(1597), Value(0.1)); t188935->put(NM(611), listed({Value(186.0), Value(162.0), Value(140.0)})); t188935->put(NM(1081), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188935->put(NM(566), listed({Value(172.0), Value(128.0), Value(116.0)})); t188935->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188935->put(NM(475), Value(0.16)); t188935->put(NM(1480), Value(0.0)); t188935->put(NM(454), Value(0.0)); t188935->put(NM(1537), listed({Value(176.0), Value(156.0), Value(104.0)})); t188935->put(NM(1114), Value(function(w13122, "species", 1, {}, 2))); t188935->put(NM(692), listed({listed({TX(592), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188935->put(NM(696), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188935->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11634), Value(1.6)})})); t188935->put(NM(589), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2963}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2964}), listed({TX(935), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(1425), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960})})); t188935->put(NM(1563), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188935}; }), ({ Obj* t188936 = object(38); copyInto(t188936, basin2_80153); t188936->put(NM(91), TX(12785)); t188936->put(NM(719), Value(false)); t188936->put(NM(575), Value(0.1)); t188936->put(NM(677), Value(1500.0)); t188936->put(NM(96), Value(9000.0)); t188936->put(NM(714), Value(10.0)); t188936->put(NM(655), listed({Value(760.0), Value(1200.0)})); t188936->put(NM(715), Value(1.6)); t188936->put(NM(130), Value(4.0)); t188936->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188936->put(NM(682), Value(0.74)); t188936->put(NM(685), Value(18.0)); t188936->put(NM(505), Value(3.4)); t188936->put(NM(87), Value(0.6)); t188936->put(NM(1597), Value(0.8)); t188936->put(NM(3318), Value(true)); t188936->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119604))); t188936->put(NM(359), Value(1200.0)); t188936->put(NM(697), Value(2000.0)); t188936->put(NM(1098), TX(623)); t188936->put(NM(1538), Value(false)); t188936->put(NM(1469), listed({Value(128.0), Value(108.0), Value(94.0)})); t188936->put(NM(845), TX(179)); t188936->put(NM(708), Value(100.0)); t188936->put(NM(611), listed({Value(146.0), Value(138.0), Value(96.0)})); t188936->put(NM(1081), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188936->put(NM(1539), Value(0.72)); t188936->put(NM(475), Value(0.22)); t188936->put(NM(454), Value(0.1)); t188936->put(NM(1480), Value(0.0)); t188936->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188936->put(NM(1537), listed({Value(146.0), Value(156.0), Value(84.0)})); t188936->put(NM(1114), Value(function(w13123, "species", 1, {}, 2))); t188936->put(NM(696), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188936->put(NM(732), listed({listed({TX(11634), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188936->put(NM(589), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2963}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2967}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2967}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2012), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2964})})); t188936->put(NM(1563), listed({listed({TX(2003), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2963}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188936}; })});
}
// function 92702
Value w13107(const Call& c) { (void)c;   const Value k_80161 = c.fn->held_()[0];  Value q2_80162 = c[0]; 
return ({ const Value t188939 = k_80161; ({ const Value t188940[] = {element(q2_80162, 0.0)}; invoke(t188939, NM(443), SITE(119606), t188940, uint32_t(1)); }); });
}
// function 93014
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value e_80175 = c[0]; 
return ({ const Value t188946 = ({ const Value t188945[] = {e_80175}; call(G.warm8_2964, undefined, t188945, uint32_t(1)); }); !truthy(t188946) ? t188946 : Value(less(get(get(e_80175, NM(504), SITE(119611)), NM(608), SITE(119612)), Value(19.0), 1)); });
}
// lap 93713
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value t_80247 = c[0]; Value v_80248 = c[1]; Value half6_80249 = c[2]; Value R6_80250 = c[3]; 
Value d_80251 = ({ const Value t189031[] = {Value((num(t_80247) * num(v_80248))), Value(({ double t189032 = (4.0 * num(half6_80249)); (t189032 + (G.TAU37_2994 * num(R6_80250))); }))}; call(G.mod_2995, undefined, t189031, uint32_t(2)); });
if (({ Value t189033 = d_80251; less(t189033, Value((2.0 * num(half6_80249))), 0); })) {
return listed({Value((num(d_80251) - num(half6_80249))), Value(0.0), Value(1.0)});
}
(void)(d_80251 = Value(({ Value t189034 = d_80251; (num(t189034) - (2.0 * num(half6_80249))); })));
if (({ Value t189035 = d_80251; less(t189035, Value((M_PI * num(R6_80250))), 0); })) {
{
double a3_80253 = (num(d_80251) / num(R6_80250));
return listed({add(half6_80249, Value((num(R6_80250) * std::sin(a3_80253)))), Value((num(R6_80250) * (1.0 - std::cos(a3_80253)))), Value(std::cos(a3_80253))});
}
}
(void)(d_80251 = Value(({ Value t189036 = d_80251; (num(t189036) - (M_PI * num(R6_80250))); })));
if (({ Value t189037 = d_80251; less(t189037, Value((2.0 * num(half6_80249))), 0); })) {
return listed({Value((num(half6_80249) - num(d_80251))), Value((2.0 * num(R6_80250))), Value((-1.0))});
}
double a2_80252 = (({ Value t189038 = d_80251; (num(t189038) - (2.0 * num(half6_80249))); }) / num(R6_80250));
return listed({Value(({ double t189039 = (-num(half6_80249)); (t189039 - (num(R6_80250) * std::sin(a2_80252))); })), Value((num(R6_80250) * (1.0 + std::cos(a2_80252)))), Value((-std::cos(a2_80252)))});
}
// cottontail 95490
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81435 = c[0]; Value q2_81436 = c[1]; 
(void)({ const Value t192169[] = {K2_81435, q2_81436, TX(1171), Value(2.0), Value(2.4), made(SHAPE(1967), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3038, undefined, t192169, uint32_t(6)); });
return undefined;
}
// bulbs 96519
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82080 = c[0]; Value P15_82081 = c[1]; Value a2_82082 = c[2]; Value b_82083 = c[3]; Value d_82084 = c[4]; Value e_82085 = c[5]; Value n3_82086 = c[6]; Value t193745 = c[7]; if (t193745.undef()) t193745 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_82087 = t193745; Value t193746 = c[8]; if (t193746.undef()) t193746 = Value(1.6); Value r4_82088 = t193746; Value t193747 = c[9]; if (t193747.undef()) t193747 = Value(2.4); Value v_82089 = t193747; 
if (less(get(get(K2_82080, NM(207), SITE(122541)), NM(65), SITE(122542)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t193748[] = {K2_82080, P15_82081, Value(function(w13460, "", 2, {n3_82086, a2_82082, d_82084, b_82083, e_82085, v_82089, r4_82088, q2_82087}, 2))}; call(G.alive_2632, undefined, t193748, uint32_t(3)); });
return undefined;
}
// gum 97901
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82665 = c[0]; 
Value L5_82667 = Value(array()); Value W9_82668 = listed({({ const Value t195095[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3079, undefined, t195095, uint32_t(6)); }), ({ const Value t195096[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3079, undefined, t195096, uint32_t(6)); })});
{ double i_82670 = 0.0;
for (; (i_82670 < 7.0); (i_82670 = (i_82670 + 1.0))) {
{
double y_82671 = (0.42 + (i_82670 * 0.08)); double d_82672 = (truthy(double(i32(i_82670) & i32(1.0))) ? 1.0 : (-1.0)); double x_82673 = ({ double t195098 = (d_82672 * (0.1 + (0.1 * num(f13555(i_82670, s2_82665))))); (t195098 * (1.0 - (i_82670 * 0.06))); });
(void)({ const Value t195099 = W9_82668; ({ const Value t195100[] = {({ const Value t195101[] = {Value(0.02), Value((y_82671 - 0.08)), Value(x_82673), Value(y_82671), Value(0.009), Value(0.004)}; call(G.stick2_3079, undefined, t195101, uint32_t(6)); })}; invoke(t195099, NM(2), SITE(123297), t195100, uint32_t(1)); }); });
(void)({ const Value t195102 = L5_82667; ({ const Value t195103[] = {({ const Value t195104[] = {Value(({ double t195105 = (num(s2_82665) * 5.0); (t195105 + i_82670); })), Value(x_82673), Value((y_82671 + 0.03)), Value((0.11 + (0.05 * num(f13555((20.0 + i_82670), s2_82665))))), Value((0.07 + (0.03 * num(f13555((30.0 + i_82670), s2_82665))))), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195104, uint32_t(7)); })}; invoke(t195102, NM(2), SITE(123298), t195103, uint32_t(1)); }); });
}
} }
(void)({ const Value t195106 = L5_82667; ({ const Value t195107[] = {({ const Value t195108[] = {Value(((num(s2_82665) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195108, uint32_t(7)); })}; invoke(t195106, NM(2), SITE(123299), t195107, uint32_t(1)); }); });
return ({ const Value t195109[] = {({ const Value t195110[] = {L5_82667, W9_82668}; call(G.many2_3078, undefined, t195110, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195109, uint32_t(2)); });
}
// jacaranda 98028
Value w13585(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195247[] = {Value(5.0), Value(function(w13586, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195247, uint32_t(2)); });
}
// all2 98070
Value w13605(const Call& c) { (void)c;     Value P15_82838 = c[0]; 
return Value(less(get(P15_82838, NM(302), SITE(123346)), Value(4.2), 1));
}
// parasol 98357
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82937 = c[0]; Value P15_82938 = c[1]; Value x_82939 = c[2]; Value col_82940 = c[3]; 
(void)({ const Value t195440 = P15_82938; ({ const Value t195441[] = {listed({listed({listed({x_82939, Value(0.0)}), listed({x_82939, Value(2.2)})})}), get(K2_82937, NM(190), SITE(123417)), Value(1.2)}; invoke(t195440, NM(210), SITE(123418), t195441, uint32_t(3)); }); });
(void)({ const Value t195442 = P15_82938; ({ const Value t195443[] = {listed({listed({Value((num(x_82939) - 1.2)), Value(1.9)}), listed({Value((num(x_82939) - 0.7)), Value(2.3)}), listed({x_82939, Value(2.45)}), listed({add(x_82939, Value(0.7)), Value(2.3)}), listed({add(x_82939, Value(1.2)), Value(1.9)})}), col_82940}; invoke(t195442, NM(487), SITE(123419), t195443, uint32_t(2)); }); });
(void)({ const Value t195444 = P15_82938; ({ const Value t195445[] = {listed({listed({Value((num(x_82939) - 0.4)), Value(1.92)}), listed({Value((num(x_82939) - 0.25)), Value(2.38)}), listed({x_82939, Value(2.45)}), listed({add(x_82939, Value(0.25)), Value(2.38)}), listed({add(x_82939, Value(0.4)), Value(1.92)})}), ({ const Value t195446 = K2_82937; ({ const Value t195447[] = {G.WHITE12_3109, Value(0.55)}; invoke(t195446, NM(479), SITE(123420), t195447, uint32_t(2)); }); }), Value(false)}; invoke(t195444, NM(487), SITE(123421), t195445, uint32_t(3)); }); });
return undefined;
}
// function 98381
Value w13630(const Call& c) { (void)c;     Value __82968 = c[0]; Value j_82969 = c[1]; 
return ((equal(j_82969, Value(1.0)) || equal(j_82969, Value(4.0))) ? TX(1609) : TX(1608));
}
// whalebones 98831
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83334 = c[0]; Value q2_83335 = c[1]; Value T6_83336 = c[2]; 
Value P15_83337 = ({ const Value t196539[] = {K2_83334, q2_83335, T6_83336}; call(G.straight3_3121, undefined, t196539, uint32_t(3)); }); Value bone2_83338 = ({ const Value t196540 = T6_83336; ({ const Value t196541[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t196540, NM(204), SITE(124099), t196541, uint32_t(1)); }); }); Value dark5_83339 = ({ const Value t196542 = T6_83336; ({ const Value t196543[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t196542, NM(204), SITE(124100), t196543, uint32_t(1)); }); });
{ double e_83352 = 0.0;
for (; (e_83352 < 5.0); (e_83352 = (e_83352 + 1.0))) {
(void)({ const Value t196545 = P15_83337; ({ const Value t196546[] = {f13712(listed({listed({Value(((-3.0) - (e_83352 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352))), Value(((-2.82) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352)))}), listed({Value(((-2.64) - (e_83352 * 0.4))), Value((0.32 - (0.03 * e_83352))), Value(((-2.64) - (e_83352 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_83352) & i32(1.0))) ? dark5_83339 : bone2_83338)}; invoke(t196545, NM(487), SITE(124101), t196546, uint32_t(2)); }); });
} }
{ double e_83353 = 0.0;
for (; (e_83353 < 6.0); (e_83353 = (e_83353 + 1.0))) {
{
double a2_83354 = ((-2.3) + (e_83353 * 0.52)); double h4_83355 = ({ double t196548 = (2.2 - (0.17 * std::fabs((e_83353 - 2.0)))); (t196548 + (0.1 * std::sin((e_83353 * 5.0)))); });
(void)({ const Value t196549 = P15_83337; ({ const Value t196550[] = {f13712(listed({listed({Value(a2_83354), Value(0.0)}), listed({Value((a2_83354 - 0.12)), Value((h4_83355 * 0.72)), Value((a2_83354 + 0.42)), Value((h4_83355 * 0.95))}), listed({Value((a2_83354 + 0.62)), Value((h4_83355 * 1.03)), Value((a2_83354 + 1.0)), Value((h4_83355 * 1.02))}), listed({Value((a2_83354 + 0.66)), Value((h4_83355 * 0.96)), Value((a2_83354 + 0.5)), Value((h4_83355 * 0.86))}), listed({Value((a2_83354 + 0.12)), Value((h4_83355 * 0.62)), Value((a2_83354 + 0.17)), Value(0.0)})})), bone2_83338}; invoke(t196549, NM(487), SITE(124102), t196550, uint32_t(2)); }); });
}
} }
(void)({ const Value t196551 = P15_83337; ({ const Value t196552[] = {f13712(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_83338}; invoke(t196551, NM(487), SITE(124103), t196552, uint32_t(2)); }); });
(void)({ const Value t196553 = P15_83337; ({ const Value t196554[] = {f13712(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_83339}; invoke(t196553, NM(487), SITE(124104), t196554, uint32_t(2)); }); });
return undefined;
}
// ferry 99324
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83660 = c[0]; Value i_83661 = c[1]; Value T6_83662 = c[2]; 
if (!truthy(({ const Value t197495[] = {K2_83660, i_83661, Value((-230.0)), Value(230.0)}; call(G.wide2_3142, undefined, t197495, uint32_t(4)); }))) {
return undefined;
}
double t_83663 = Jmod(num(({ double t197498 = (num(get(K2_83660, NM(507), SITE(124770))) / 130.0); add(Value(t197498), ({ const Value t197496 = T6_83662; ({ const Value t197497[] = {Value(1.0)}; invoke(t197496, NM(61), SITE(124771), t197497, uint32_t(1)); }); })); })), 2.0); Value u_83664 = ({ const Value t197499[] = {Value(((t_83663 < 1.0) ? t_83663 : (2.0 - t_83663))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t197499, uint32_t(3)); }); double a2_83665 = ((num(u_83664) - 0.5) * 380.0); Value y_83666 = ({ const Value t197500 = K2_83660; ({ const Value t197501[] = {Value(G.RIVER2_3150), get(i_83661, NM(522), SITE(124772))}; invoke(t197500, NM(524), SITE(124773), t197501, uint32_t(2)); }); }); Value P15_83667 = ({ const Value t197502[] = {K2_83660, ({ const Value t197503 = K2_83660; ({ const Value t197504[] = {add(get(i_83661, NM(103), SITE(124774)), Value(a2_83665)), get(i_83661, NM(522), SITE(124775))}; invoke(t197503, NM(523), SITE(124776), t197504, uint32_t(2)); }); }), y_83666, get(T6_83662, NM(302), SITE(124777)), get(T6_83662, NM(49), SITE(124778))}; call(G.pen4_2849, undefined, t197502, uint32_t(5)); });
(void)({ const Value t197505[] = {K2_83660, ({ const Value t197506 = P15_83667; ({ const Value t197507[] = {Value(0.0)}; invoke(t197506, NM(481), SITE(124779), t197507, uint32_t(1)); }); }), add(y_83666, Value(2.0)), Value((10.0 * num(get(T6_83662, NM(302), SITE(124780))))), Value(3.0)}; call(G.ripple_3148, undefined, t197505, uint32_t(5)); });
(void)({ const Value t197508 = P15_83667; ({ const Value t197509[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t197510 = T6_83662; ({ const Value t197511[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t197510, NM(484), SITE(124781), t197511, uint32_t(1)); }); })}; invoke(t197508, NM(487), SITE(124782), t197509, uint32_t(2)); }); });
for (Walk t197512(listed({listed({TX(1508), Value((-4.6)), TX(12836)}), listed({TX(1740), Value(2.2), TX(13062)})})); t197512.next();) { const Value t197513 = listOf(t197512.now()); Value k_83668 = element(t197513, 0.0); Value x_83669 = element(t197513, 1.0); Value c2_83670 = element(t197513, 2.0);
(void)({ const Value t197514 = K2_83660; ({ const Value t197515[] = {made(SHAPE(2057), {k_83668, add(add(get(i_83661, NM(103), SITE(124783)), Value(a2_83665)), x_83669), Value(1.0), Value(0.0), Value(5.0), c2_83670, Value(0.0), Value(1.0), Value(true), (equal(k_83668, TX(1508)) ? TX(13066) : TX(13063))}), get(i_83661, NM(522), SITE(124784)), Value(function(w13770, "", 0, {}, 2))}; invoke(t197514, NM(1604), SITE(124785), t197515, uint32_t(3)); }); });
}
(void)({ const Value t197516 = P15_83667; ({ const Value t197517[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t197518 = T6_83662; ({ const Value t197519[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t197518, NM(484), SITE(124786), t197519, uint32_t(1)); }); })}; invoke(t197516, NM(488), SITE(124787), t197517, uint32_t(5)); }); });
(void)({ const Value t197520 = P15_83667; ({ const Value t197521[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197522 = T6_83662; ({ const Value t197523[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t197522, NM(484), SITE(124788), t197523, uint32_t(1)); }); })}; invoke(t197520, NM(488), SITE(124789), t197521, uint32_t(5)); }); });
(void)({ const Value t197524 = P15_83667; ({ const Value t197525[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197526 = K2_83660; ({ const Value t197527[] = {G.WARM13_3110, Value((0.85 * num(({ const Value t197528[] = {K2_83660, get(i_83661, NM(516), SITE(124790))}; call(G.lamp4_3105, undefined, t197528, uint32_t(2)); }))))}; invoke(t197526, NM(479), SITE(124791), t197527, uint32_t(2)); }); }), Value(false)}; invoke(t197524, NM(488), SITE(124792), t197525, uint32_t(6)); }); });
(void)({ const Value t197529 = P15_83667; ({ const Value t197530[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83662, NM(49), SITE(124793)), Value(0.9)}; invoke(t197529, NM(210), SITE(124794), t197530, uint32_t(3)); }); });
return undefined;
}
// function 104406
Value w14147(const Call& c) { (void)c;   const double cy_85893 = num(c.fn->held_()[0]);  Value __85910 = c[0]; Value e_85911 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85911) * 1.24))), Value((cy_85893 - (num(e_85911) * 0.84)))}), listed({Value(((-4.6) - (num(e_85911) * 1.24))), Value(((cy_85893 + 1.0) - (num(e_85911) * 0.84)))})});
}
// function 105185
Value w14214(const Call& c) { (void)c;   const double u_86474 = num(c.fn->held_()[0]); const double R6_86484 = num(c.fn->held_()[1]);  Value __86487 = c[0]; Value e_86488 = c[1]; 
double g_86489 = (((num(e_86488) * M_PI) / 6.0) + (u_86474 / R6_86484));
return listed({listed({Value(((-0.5) - (std::cos(g_86489) * R6_86484))), Value((R6_86484 - (std::sin(g_86489) * R6_86484)))}), listed({Value(((-0.5) + (std::cos(g_86489) * R6_86484))), Value((R6_86484 + (std::sin(g_86489) * R6_86484)))})});
}
// tasting 105923
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86765 = c[0]; Value i_86766 = c[1]; Value T6_86767 = c[2]; 
const Value t206035 = T6_86767; needObject(t206035); Value r4_86768 = get(t206035, NM(61), SITE(130057)); Value P15_86769 = ({ const Value t206036[] = {K2_86765, T6_86767, ({ const Value t206037[] = {T6_86767}; call(G.flip2_3317, undefined, t206037, uint32_t(1)); })}; call(G.P02_3314, undefined, t206036, uint32_t(3)); }); Value st6_86770 = ({ const Value t206038 = T6_86767; ({ const Value t206039[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t206038, NM(484), SITE(130058), t206039, uint32_t(1)); }); });
(void)({ const Value t206040 = P15_86769; ({ const Value t206041[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86770}; invoke(t206040, NM(488), SITE(130059), t206041, uint32_t(5)); }); });
(void)({ const Value t206042 = P15_86769; ({ const Value t206043[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t206044 = T6_86767; ({ const Value t206045[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t206044, NM(484), SITE(130060), t206045, uint32_t(1)); }); })}; invoke(t206042, NM(488), SITE(130061), t206043, uint32_t(5)); }); });
{ double e_86771 = 0.0;
for (; (e_86771 < 7.0); (e_86771 = (e_86771 + 1.0))) {
(void)({ const Value t206047 = P15_86769; ({ const Value t206048[] = {Value(((-2.4) + (e_86771 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t206049[] = {K2_86765, Value((0.2 + (0.1 * e_86771)))}; call(G.pane7_3197, undefined, t206049, uint32_t(2)); })}; invoke(t206047, NM(488), SITE(130062), t206048, uint32_t(5)); }); });
} }
(void)({ const Value t206050 = P15_86769; ({ const Value t206051[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t206052 = T6_86767; ({ const Value t206053[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t206052, NM(484), SITE(130063), t206053, uint32_t(1)); }); })}; invoke(t206050, NM(488), SITE(130064), t206051, uint32_t(5)); }); });
{ double e_86772 = 0.0;
for (; (e_86772 < 6.0); (e_86772 = (e_86772 + 1.0))) {
{
(void)({ const Value t206055 = P15_86769; ({ const Value t206056[] = {Value(((-15.6) + (e_86772 * 1.3))), Value(0.6), Value(0.6), ({ const Value t206057 = T6_86767; ({ const Value t206058[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t206057, NM(484), SITE(130065), t206058, uint32_t(1)); }); })}; invoke(t206055, NM(349), SITE(130066), t206056, uint32_t(4)); }); });
if ((e_86772 < 5.0)) {
(void)({ const Value t206059 = P15_86769; ({ const Value t206060[] = {Value(((-14.95) + (e_86772 * 1.3))), Value(1.66), Value(0.6), ({ const Value t206061 = T6_86767; ({ const Value t206062[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t206061, NM(484), SITE(130067), t206062, uint32_t(1)); }); })}; invoke(t206059, NM(349), SITE(130068), t206060, uint32_t(4)); }); });
}
}
} }
{ double e_86773 = 0.0;
for (; (e_86773 < 3.0); (e_86773 = (e_86773 + 1.0))) {
{
double a2_86774 = (20.0 + (e_86773 * 4.0));
(void)({ const Value t206064 = P15_86769; ({ const Value t206065[] = {listed({listed({listed({Value(a2_86774), Value(0.0)}), listed({Value(a2_86774), Value(2.4)})})}), ({ const Value t206066 = T6_86767; ({ const Value t206067[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t206066, NM(484), SITE(130069), t206067, uint32_t(1)); }); }), Value(1.1)}; invoke(t206064, NM(210), SITE(130070), t206065, uint32_t(3)); }); });
(void)({ const Value t206068 = P15_86769; ({ const Value t206069[] = {listed({listed({Value((a2_86774 - 1.5)), Value(2.1)}), listed({Value(a2_86774), Value(2.8)}), listed({Value((a2_86774 + 1.5)), Value(2.1)})}), ({ const Value t206070 = T6_86767; ({ const Value t206071[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t206070, NM(484), SITE(130071), t206071, uint32_t(1)); }); })}; invoke(t206068, NM(487), SITE(130072), t206069, uint32_t(2)); }); });
if (less(({ const Value t206072[] = {K2_86765, ({ Value t206073 = get(i_86766, NM(516), SITE(130073)); add(t206073, Value(e_86773)); })}; call(G.day10_3104, undefined, t206072, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206074 = K2_86765; ({ const Value t206075[] = {({ Value t206076 = get(i_86766, NM(103), SITE(130074)); add(t206076, Value((num(get(P15_86769, NM(370), SITE(130075))) * (a2_86774 - 0.8)))); }), Value((num(get(i_86766, NM(522), SITE(130076))) - 0.5)), ({ Obj* t206077 = object(5); copyInto(t206077, ({ const Value t206078 = K2_86765; ({ const Value t206079[] = {({ Value t206080 = get(i_86766, NM(516), SITE(130077)); add(t206080, Value(e_86773)); })}; invoke(t206078, NM(578), SITE(130078), t206079, uint32_t(1)); }); })); t206077->put(NM(361), TX(1324)); t206077->put(NM(818), TX(1501)); t206077->put(NM(370), get(P15_86769, NM(370), SITE(130079))); t206077->put(NM(84), TX(1078)); Value{t206077}; })}; invoke(t206074, NM(579), SITE(130080), t206075, uint32_t(3)); }); });
if (less(({ const Value t206081[] = {Value((e_86773 + 5.0))}; call(r4_86768, undefined, t206081, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t206082 = K2_86765; ({ const Value t206083[] = {({ Value t206084 = get(i_86766, NM(103), SITE(130081)); add(t206084, Value((num(get(P15_86769, NM(370), SITE(130082))) * (a2_86774 + 0.9)))); }), Value((num(get(i_86766, NM(522), SITE(130083))) - 0.5)), ({ Obj* t206085 = object(4); copyInto(t206085, ({ const Value t206086 = K2_86765; ({ const Value t206087[] = {add(({ Value t206088 = get(i_86766, NM(516), SITE(130084)); add(t206088, Value(e_86773)); }), Value(4.0))}; invoke(t206086, NM(578), SITE(130085), t206087, uint32_t(1)); }); })); t206085->put(NM(361), TX(1324)); t206085->put(NM(818), TX(1501)); t206085->put(NM(370), Value((-num(get(P15_86769, NM(370), SITE(130086)))))); Value{t206085}; })}; invoke(t206082, NM(579), SITE(130087), t206083, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// faded 106620
Value w14330(const Call& c) { (void)c;     Value K2_87262 = c[0]; Value a2_87263 = c[1]; Value f3_87264 = c[2]; 
Value g_87265 = get(get(K2_87262, NM(186), SITE(131027)), NM(30), SITE(131028));
(void)({ Value t207704 = get(K2_87262, NM(186), SITE(131029)); ({ const double t207703 = (num(g_87265) * num(a2_87263)); set(t207704, NM(30), Value(t207703), SITE(131030)); t207703; }); });
(void)call(f3_87264, undefined, nullptr, uint32_t(0));
(void)({ const Value t207705 = g_87265; set(get(K2_87262, NM(186), SITE(131031)), NM(30), t207705, SITE(131032)); t207705; });
return undefined;
}
// function 108193
Value w14430(const Call& c) { (void)c;   const Value l_87639 = c.fn->held_()[0]; const Value S44_87638 = c.fn->held_()[1];   
return ({ const Value t208389 = l_87639; ({ const Value t208390[] = {Value(function(w14431, "", 2, {S44_87638}, 2))}; invoke(t208389, NM(21), SITE(131440), t208390, uint32_t(1)); }); });
}
// function 108310
Value w14447(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87685 = c.fn->held_()[0];  Value __87691 = c[0]; Value e_87692 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87692) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87692) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t208596[] = {get(S44_87685, NM(532), SITE(131555)), e_87692}; call(G.hash_268, undefined, t208596, uint32_t(2)); })))))})});
}
// ground 108787
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value d_87974 = c[0]; 
return ({ const Value t209233[] = {d_87974}; call(G.rice_3204, undefined, t209233, uint32_t(1)); });
}
// function 110369
Value w14615(const Call& c) { (void)c;     Value a2_88403 = c[0]; Value b_88404 = c[1]; 
return Value(({ Value t210207 = element(b_88404, 3.0); (num(t210207) - num(element(a2_88403, 3.0))); }));
}
// function 111764
Value w14735(const Call& c) { (void)c;     const Value t213046 = listOf(c[0]); Value k_89278 = element(t213046, 0.0); Value g_89279 = element(t213046, 1.0); 
return listed({k_89278, Value(function(w14736, "", 0, {g_89279}, 2))});
}
// function 112613
Value w14780(const Call& c) { (void)c;     Value x_89498 = c[0]; 
return listed({x_89498, Value(3.0)});
}
// brickfort 113010
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89761 = c[0]; Value i_89762 = c[1]; Value T6_89763 = c[2]; 
Value P15_89764 = ({ const Value t214398[] = {K2_89761, T6_89763}; call(G.P04_3508, undefined, t214398, uint32_t(2)); }); const Value t214399 = T6_89763; needObject(t214399); Value mat5_89765 = get(t214399, NM(484), SITE(134981)); Value br_89766 = ({ const Value t214400[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89765, undefined, t214400, uint32_t(1)); }); Value dk_89767 = ({ const Value t214401[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89765, undefined, t214401, uint32_t(1)); }); Value g_89768 = ({ const Value t214402[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89765, undefined, t214402, uint32_t(1)); });
(void)({ const Value t214403 = P15_89764; ({ const Value t214404[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89766}; invoke(t214403, NM(487), SITE(134982), t214404, uint32_t(2)); }); });
(void)({ const Value t214405 = P15_89764; ({ const Value t214406[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89768}; invoke(t214405, NM(487), SITE(134983), t214406, uint32_t(2)); }); });
{ double e_89770 = 0.0;
for (; (e_89770 < 13.0); (e_89770 = (e_89770 + 1.0))) {
{
double x_89771 = ((-39.0) + (e_89770 * 6.5));
if ((e_89770 == 6.0)) {
continue;
}
(void)({ const Value t214408 = P15_89764; ({ const Value t214409[] = {listed({listed({Value((x_89771 - 1.9)), Value(0.4)}), listed({Value((x_89771 - 1.9)), Value(3.0)}), listed({Value(x_89771), Value(5.4), Value((x_89771 + 1.9)), Value(3.0)}), listed({Value((x_89771 + 1.9)), Value(0.4)})}), dk_89767}; invoke(t214408, NM(722), SITE(134984), t214409, uint32_t(2)); }); });
}
} }
(void)({ const Value t214410 = P15_89764; ({ const Value t214411[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t214412[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89765, undefined, t214412, uint32_t(1)); })}; invoke(t214410, NM(488), SITE(134985), t214411, uint32_t(5)); }); });
(void)({ const Value t214413 = P15_89764; ({ const Value t214414[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89767}; invoke(t214413, NM(722), SITE(134986), t214414, uint32_t(2)); }); });
(void)({ const Value t214415 = P15_89764; ({ const Value t214416[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t214417[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89765, undefined, t214417, uint32_t(1)); }), Value(false)}; invoke(t214415, NM(488), SITE(134987), t214416, uint32_t(6)); }); });
(void)({ const Value t214418 = P15_89764; ({ const Value t214419[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t214420[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89765, undefined, t214420, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89764, NM(302), SITE(134988))))))}; invoke(t214418, NM(210), SITE(134989), t214419, uint32_t(3)); }); });
(void)({ const Value t214421 = P15_89764; ({ const Value t214422[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214423[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89765, undefined, t214423, uint32_t(1)); })}; invoke(t214421, NM(488), SITE(134990), t214422, uint32_t(5)); }); });
(void)({ const Value t214424 = P15_89764; ({ const Value t214425[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t214426[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89765, undefined, t214426, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89764, NM(302), SITE(134991))))))}; invoke(t214424, NM(210), SITE(134992), t214425, uint32_t(3)); }); });
(void)({ const Value t214427 = P15_89764; ({ const Value t214428[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214429[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89765, undefined, t214429, uint32_t(1)); })}; invoke(t214427, NM(488), SITE(134993), t214428, uint32_t(5)); }); });
(void)({ const Value t214430 = P15_89764; ({ const Value t214431[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t214432[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89765, undefined, t214432, uint32_t(1)); }), Value(1.4)}; invoke(t214430, NM(210), SITE(134994), t214431, uint32_t(3)); }); });
double s2_89769 = (0.3 * std::sin((num(get(K2_89761, NM(507), SITE(134995))) * 2.0)));
{ double e_89772 = 0.0;
for (; (e_89772 < 5.0); (e_89772 = (e_89772 + 1.0))) {
(void)({ const Value t214434 = P15_89764; ({ const Value t214435[] = {listed({listed({Value(0.0), Value((18.8 - (e_89772 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89772 * 0.7)) + s2_89769))}), listed({Value(5.6), Value(((18.8 - (e_89772 * 0.7)) - (s2_89769 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89772 * 0.7)) - (s2_89769 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89772 * 0.7)) + s2_89769))}), listed({Value(0.0), Value((18.1 - (e_89772 * 0.7)))})}), ({ const Value t214436[] = {(truthy(double(i32(e_89772) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89765, undefined, t214436, uint32_t(1)); }), Value(false)}; invoke(t214434, NM(487), SITE(134996), t214435, uint32_t(3)); }); });
} }
(void)({ const Value t214437 = P15_89764; ({ const Value t214438[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t214439[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89765, undefined, t214439, uint32_t(1)); }), Value(false)}; invoke(t214437, NM(488), SITE(134997), t214438, uint32_t(6)); }); });
return undefined;
}
// yellowbridge 113258
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89951 = c[0]; Value i_89952 = c[1]; Value T6_89953 = c[2]; 
Value z_89954 = get(i_89952, NM(522), SITE(135295)); double m3_89955 = ({ Value t214986 = get(K2_89951, NM(116), SITE(135296)); (num(t214986) / num(add(z_89954, get(K2_89951, NM(517), SITE(135297))))); }); Value P15_89956 = ({ const Value t214987[] = {K2_89951, ({ const Value t214988 = K2_89951; ({ const Value t214989[] = {get(i_89952, NM(103), SITE(135298)), z_89954}; invoke(t214988, NM(523), SITE(135299), t214989, uint32_t(2)); }); }), ({ const Value t214990 = K2_89951; ({ const Value t214991[] = {Value(0.0), z_89954}; invoke(t214990, NM(524), SITE(135300), t214991, uint32_t(2)); }); }), Value(m3_89955), get(T6_89953, NM(49), SITE(135301))}; call(G.pen5_3198, undefined, t214987, uint32_t(5)); }); const Value t214992 = T6_89953; needObject(t214992); Value mat5_89957 = get(t214992, NM(484), SITE(135302)); Value con_89958 = ({ const Value t214993[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89957, undefined, t214993, uint32_t(1)); }); double E2_89960 = 3400.0; double x02_89961 = Jmax((-E2_89960), ((({ Value t214996 = get(get(K2_89951, NM(488), SITE(135303)), NM(7), SITE(135304)); (num(t214996) - num(({ const Value t214994 = P15_89956; ({ const Value t214995[] = {Value(0.0)}; invoke(t214994, NM(481), SITE(135305), t214995, uint32_t(1)); }); }))); }) / m3_89955) - 60.0)); double x12_89962 = Jmin(E2_89960, ((({ Value t214999 = get(K2_89951, NM(526), SITE(135306)); (num(t214999) - num(({ const Value t214997 = P15_89956; ({ const Value t214998[] = {Value(0.0)}; invoke(t214997, NM(481), SITE(135307), t214998, uint32_t(1)); }); }))); }) / m3_89955) + 60.0));
if ((x12_89962 <= x02_89961)) {
return undefined;
}
(void)({ const double t215000 = 0.7; set(get(K2_89951, NM(186), SITE(135308)), NM(290), Value(t215000), SITE(135309)); t215000; });
Value l_89963 = Value(array());
{ double e_89966 = 0.0;
for (; (e_89966 <= 60.0); (e_89966 = (e_89966 + 1.0))) {
{
Value x_89967 = ({ const Value t215002[] = {Value(x02_89961), Value(x12_89962), Value((e_89966 / 60.0))}; call(G.mix3_265, undefined, t215002, uint32_t(3)); });
(void)({ const Value t215003 = l_89963; ({ const Value t215004[] = {listed({x_89967, Value(f14840(x_89967))})}; invoke(t215003, NM(2), SITE(135310), t215004, uint32_t(1)); }); });
}
} }
(void)({ const Value t215005 = P15_89956; ({ const Value t215006[] = {({ const Value t215011 = ({ const Value t215009 = ({ const Value t215007 = global(NM(122), SITE(135311)); ({ const Value t215008[] = {made(SHAPE(6), {Value((std::floor(((x12_89962 - x02_89961) / 42.0)) + 1.0))}), Value(function(w14841, "", 2, {Value(x02_89961)}, 2))}; invoke(t215007, NM(123), SITE(135312), t215008, uint32_t(2)); }); }); ({ const Value t215010[] = {Value(function(w14842, "", 1, {Value(x12_89962)}, 2))}; invoke(t215009, NM(70), SITE(135313), t215010, uint32_t(1)); }); }); ({ const Value t215012[] = {Value(function(w14843, "", 1, {}, 2))}; invoke(t215011, NM(16), SITE(135314), t215012, uint32_t(1)); }); }), con_89958, Value(Jmax(1.0, (4.0 * m3_89955)))}; invoke(t215005, NM(210), SITE(135315), t215006, uint32_t(3)); }); });
(void)({ const Value t215013 = P15_89956; ({ const Value t215014[] = {({ Arr* t215015 = array(2); spread(t215015, ({ const Value t215016 = l_89963; ({ const Value t215017[] = {Value(function(w14844, "", 1, {}, 2))}; invoke(t215016, NM(16), SITE(135316), t215017, uint32_t(1)); }); })); spread(t215015, ({ const Value t215020 = ({ const Value t215019 = ({ const Value t215018 = l_89963; invoke(t215018, NM(74), SITE(135317), nullptr, uint32_t(0)); }); invoke(t215019, NM(59), SITE(135318), nullptr, uint32_t(0)); }); ({ const Value t215021[] = {Value(function(w14845, "", 1, {}, 2))}; invoke(t215020, NM(16), SITE(135319), t215021, uint32_t(1)); }); })); Value{t215015}; }), con_89958, Value(false)}; invoke(t215013, NM(487), SITE(135320), t215014, uint32_t(3)); }); });
(void)({ const Value t215022 = P15_89956; ({ const Value t215023[] = {listed({({ const Value t215024 = l_89963; ({ const Value t215025[] = {Value(function(w14846, "", 1, {}, 2))}; invoke(t215024, NM(16), SITE(135321), t215025, uint32_t(1)); }); })}), ({ const Value t215026[] = {K2_89951, Value(0.25)}; call(G.dark3_3510, undefined, t215026, uint32_t(2)); }), Value(1.0)}; invoke(t215022, NM(210), SITE(135322), t215023, uint32_t(3)); }); });
for (Walk t215027(listed({Value((-1.0)), Value(1.0)})); t215027.next();) { Value d_89978 = t215027.now();
{
double x_89979 = (num(d_89978) * 183.0);
(void)({ const Value t215028 = P15_89956; ({ const Value t215029[] = {Value((x_89979 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89958, Value(false)}; invoke(t215028, NM(488), SITE(135323), t215029, uint32_t(6)); }); });
(void)({ const Value t215030 = P15_89956; ({ const Value t215031[] = {listed({listed({Value((x_89979 - 3.6)), Value(0.0)}), listed({Value((x_89979 - 2.0)), Value(131.0)}), listed({Value((x_89979 + 2.0)), Value(131.0)}), listed({Value((x_89979 + 3.6)), Value(0.0)})}), con_89958, Value((m3_89955 > 0.5))}; invoke(t215030, NM(487), SITE(135324), t215031, uint32_t(3)); }); });
Value f3_89980 = Value(array());
{ double e_89981 = 1.0;
for (; (e_89981 <= 21.0); (e_89981 = (e_89981 + 1.0))) {
(void)({ const Value t215033 = f3_89980; ({ const Value t215034[] = {listed({listed({Value(x_89979), Value((76.0 + (e_89981 * 2.3)))}), listed({Value((x_89979 - (e_89981 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89979), Value((76.0 + (e_89981 * 2.3)))}), listed({Value((x_89979 + (e_89981 * 8.2))), Value(59.0)})})}; invoke(t215033, NM(2), SITE(135325), t215034, uint32_t(2)); }); });
} }
(void)({ const Value t215035 = P15_89956; ({ const Value t215036[] = {f3_89980, ({ const Value t215037 = K2_89951; ({ const Value t215038[] = {({ const Value t215039 = K2_89951; ({ const Value t215040[] = {({ const Value t215041 = K2_89951; ({ const Value t215042[] = {({ const Value t215043 = K2_89951; ({ const Value t215044[] = {z_89954, ({ const Value t215045 = get(K2_89951, NM(207), SITE(135326)); ({ const Value t215046[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t215045, NM(193), SITE(135327), t215046, uint32_t(1)); }); })}; invoke(t215043, NM(372), SITE(135328), t215044, uint32_t(2)); }); }), get(get(K2_89951, NM(207), SITE(135329)), NM(104), SITE(135330)), Value((0.4 * (1.0 - num(get(get(K2_89951, NM(207), SITE(135331)), NM(502), SITE(135332))))))}; invoke(t215041, NM(480), SITE(135333), t215042, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89951, NM(207), SITE(135334)), NM(65), SITE(135335)))))}; invoke(t215039, NM(480), SITE(135336), t215040, uint32_t(3)); }); })}; invoke(t215037, NM(479), SITE(135337), t215038, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89955)))}; invoke(t215035, NM(210), SITE(135338), t215036, uint32_t(3)); }); });
if (less(get(get(K2_89951, NM(207), SITE(135339)), NM(65), SITE(135340)), Value(0.01), 1)) {
(void)({ const Value t215047[] = {K2_89951, ({ const Value t215048 = P15_89956; ({ const Value t215049[] = {Value(x_89979)}; invoke(t215048, NM(481), SITE(135341), t215049, uint32_t(1)); }); }), ({ const Value t215050 = P15_89956; ({ const Value t215051[] = {Value(96.0)}; invoke(t215050, NM(485), SITE(135342), t215051, uint32_t(1)); }); }), Value((60.0 * m3_89955)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89951, NM(207), SITE(135343)), NM(65), SITE(135344)))))}; call(G.glow3_3199, undefined, t215047, uint32_t(6)); });
}
for (Walk t215052(listed({Value((-34.0)), Value(34.0)})); t215052.next();) { Value e_89982 = t215052.now();
(void)({ const Value t215053 = P15_89956; ({ const Value t215054[] = {Value((num(add(Value(x_89979), e_89982)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89958, Value(false)}; invoke(t215053, NM(488), SITE(135345), t215054, uint32_t(6)); }); });
}
}
}
(void)({ const Value t215055[] = {K2_89951, P15_89956, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215055, uint32_t(4)); });
(void)({ const Value t215056[] = {K2_89951, P15_89956, ({ const Value t215059 = ({ const Value t215057 = global(NM(122), SITE(135346)); ({ const Value t215058[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89962 - x02_89961) / 45.0))))}), Value(function(w14847, "", 2, {Value(x02_89961)}, 2))}; invoke(t215057, NM(123), SITE(135347), t215058, uint32_t(2)); }); }); ({ const Value t215060[] = {Value(function(w14848, "", 1, {}, 2))}; invoke(t215059, NM(16), SITE(135348), t215060, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3258, undefined, t215056, uint32_t(6)); });
{ double e_89986 = 0.0;
for (; (e_89986 < 7.0); (e_89986 = (e_89986 + 1.0))) {
{
double u_89987 = (Jmod((Jmod(({ double t215063 = ({ Value t215062 = get(K2_89951, NM(507), SITE(135349)); (num(t215062) * (truthy(double(i32(e_89986) & i32(1.0))) ? 26.0 : (-26.0))); }); (t215063 + (e_89986 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89987 > x02_89961) && (u_89987 < x12_89962))) {
{
(void)({ Value t215069 = get(K2_89951, NM(186), SITE(135353)); ({ const Value t215068 = (less(get(get(K2_89951, NM(207), SITE(135351)), NM(65), SITE(135352)), Value(0.4), 1) ? ({ const Value t215064 = K2_89951; ({ const Value t215065[] = {(truthy(double(i32(e_89986) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t215064, NM(479), SITE(135350), t215065, uint32_t(2)); }); }) : ({ const Value t215066[] = {({ Value t215067 = G.SHADE_3441; element(t215067, Jmod(e_89986, 6.0)); })}; call(mat5_89957, undefined, t215066, uint32_t(1)); })); set(t215069, NM(27), t215068, SITE(135354)); t215068; }); });
(void)({ const Value t215070 = get(K2_89951, NM(186), SITE(135355)); ({ const Value t215071[] = {({ const Value t215072 = P15_89956; ({ const Value t215073[] = {Value(u_89987)}; invoke(t215072, NM(481), SITE(135356), t215073, uint32_t(1)); }); }), ({ const Value t215074 = P15_89956; ({ const Value t215075[] = {Value((f14840(Value(u_89987)) + 4.6))}; invoke(t215074, NM(485), SITE(135357), t215075, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89955))), Value(Jmax(1.2, (2.4 * m3_89955)))}; invoke(t215070, NM(46), SITE(135358), t215071, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// yachtrow 114323
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90626 = c[0]; Value i_90627 = c[1]; Value T6_90628 = c[2]; 
Value mat5_90629 = ({ const Value t217048[] = {K2_90626}; call(G.near6_3195, undefined, t217048, uint32_t(1)); }); Value z_90630 = get(i_90627, NM(522), SITE(136425)); double m3_90631 = ({ Value t217049 = get(K2_90626, NM(116), SITE(136426)); (num(t217049) / num(add(z_90630, get(K2_90626, NM(517), SITE(136427))))); }); const Value t217050 = K2_90626; needObject(t217050); Value L5_90632 = get(t217050, NM(207), SITE(136428)); Value night11_90633 = ({ const Value t217051 = L5_90632; ({ const Value t217052[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217051, NM(220), SITE(136429), t217052, uint32_t(4)); }); });
{ Box* e_90634 = box(Value(3.0));
for (bool t217053 = false;; t217053 = true) { if (t217053) { e_90634 = box(e_90634->v); (e_90634->v = Value((num(e_90634->v) - 1.0)));
 } if (!less(e_90634->v, Value(0.0), 3)) break;
{
double len3_90636 = (30.0 + (26.0 * num(f14954(1.0, i_90627, e_90634)))); double a2_90637 = ((-96.0) + (num(e_90634->v) * 58.0)); double h4_90638 = (len3_90636 / 34.0); Value P15_90639 = ({ const Value t217054[] = {K2_90626, ({ const Value t217055 = K2_90626; ({ const Value t217056[] = {add(get(i_90627, NM(103), SITE(136430)), Value(a2_90637)), z_90630}; invoke(t217055, NM(523), SITE(136431), t217056, uint32_t(2)); }); }), ({ const Value t217057 = K2_90626; ({ const Value t217058[] = {Value((0.08 * std::sin(num(({ double t217059 = (num(get(K2_90626, NM(507), SITE(136432))) * 0.7); add(Value(t217059), e_90634->v); }))))), z_90630}; invoke(t217057, NM(524), SITE(136433), t217058, uint32_t(2)); }); }), Value(m3_90631), get(T6_90628, NM(49), SITE(136434)), Value((truthy(double(i32(num(e_90634->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t217054, uint32_t(6)); }); Value hull6_90640 = ({ const Value t217060[] = {(less(f14954(2.0, i_90627, e_90634), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14954(2.0, i_90627, e_90634), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90629, undefined, t217060, uint32_t(1)); }); Value white2_90641 = ({ const Value t217061[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90629, undefined, t217061, uint32_t(1)); }); Value win3_90642 = ({ const Value t217062 = K2_90626; ({ const Value t217063[] = {({ const Value t217064 = K2_90626; ({ const Value t217065[] = {({ const Value t217066 = L5_90632; ({ const Value t217067[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t217066, NM(193), SITE(136435), t217067, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90633)))}; invoke(t217064, NM(480), SITE(136436), t217065, uint32_t(3)); }); })}; invoke(t217062, NM(479), SITE(136437), t217063, uint32_t(1)); }); });
(void)({ const double t217068 = 0.9; set(get(K2_90626, NM(186), SITE(136438)), NM(290), Value(t217068), SITE(136439)); t217068; });
if ((({ Value t217071 = ({ const Value t217069 = P15_90639; ({ const Value t217070[] = {Value((-60.0))}; invoke(t217069, NM(481), SITE(136440), t217070, uint32_t(1)); }); }); less(t217071, add(get(K2_90626, NM(526), SITE(136441)), Value(300.0)), 1); }) || ({ Value t217074 = ({ const Value t217072 = P15_90639; ({ const Value t217073[] = {Value(60.0)}; invoke(t217072, NM(481), SITE(136442), t217073, uint32_t(1)); }); }); less(t217074, Value((num(get(get(K2_90626, NM(488), SITE(136443)), NM(7), SITE(136444))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t217075 = P15_90639; ({ const Value t217076[] = {listed({listed({Value(((-len3_90636) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90636) / 2.0) - 0.4)), Value((2.4 * h4_90638))}), listed({Value((len3_90636 * 0.28)), Value((2.8 * h4_90638))}), listed({Value((len3_90636 / 2.0)), Value((4.0 * h4_90638))}), listed({Value((len3_90636 * 0.4)), Value(0.4)}), listed({Value((len3_90636 * 0.36)), Value((-0.4))})}), hull6_90640}; invoke(t217075, NM(487), SITE(136445), t217076, uint32_t(2)); }); });
(void)({ const Value t217077 = P15_90639; ({ const Value t217078[] = {listed({listed({listed({Value(((-len3_90636) / 2.0)), Value(0.5)}), listed({Value((len3_90636 * 0.39)), Value(0.7)})})}), ({ const Value t217079[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90629, undefined, t217079, uint32_t(1)); }), Value(1.0)}; invoke(t217077, NM(210), SITE(136446), t217078, uint32_t(3)); }); });
(void)({ const Value t217080 = P15_90639; ({ const Value t217081[] = {listed({listed({listed({Value(((-len3_90636) * 0.4)), Value((1.6 * h4_90638))}), listed({Value((len3_90636 * 0.26)), Value((1.9 * h4_90638))})})}), win3_90642, Value(Jmax(1.2, (0.5 * m3_90631)))}; invoke(t217080, NM(210), SITE(136447), t217081, uint32_t(3)); }); });
(void)({ const Value t217082 = P15_90639; ({ const Value t217083[] = {listed({listed({Value(((-len3_90636) * 0.42)), Value((2.5 * h4_90638))}), listed({Value(((-len3_90636) * 0.4)), Value((4.7 * h4_90638))}), listed({Value((len3_90636 * 0.16)), Value((4.7 * h4_90638))}), listed({Value((len3_90636 * 0.27)), Value((2.8 * h4_90638))})}), white2_90641}; invoke(t217082, NM(487), SITE(136448), t217083, uint32_t(2)); }); });
(void)({ const Value t217084 = P15_90639; ({ const Value t217085[] = {listed({listed({Value(((-len3_90636) * 0.36)), Value((3.0 * h4_90638))}), listed({Value(((-len3_90636) * 0.36)), Value((4.2 * h4_90638))}), listed({Value((len3_90636 * 0.14)), Value((4.2 * h4_90638))}), listed({Value((len3_90636 * 0.22)), Value((3.1 * h4_90638))})}), win3_90642}; invoke(t217084, NM(487), SITE(136449), t217085, uint32_t(2)); }); });
(void)({ const Value t217086 = P15_90639; ({ const Value t217087[] = {listed({listed({Value(((-len3_90636) * 0.3)), Value((4.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.28)), Value((6.7 * h4_90638))}), listed({Value((len3_90636 * 0.04)), Value((6.7 * h4_90638))}), listed({Value((len3_90636 * 0.13)), Value((4.7 * h4_90638))})}), white2_90641}; invoke(t217086, NM(487), SITE(136450), t217087, uint32_t(2)); }); });
(void)({ const Value t217088 = P15_90639; ({ const Value t217089[] = {listed({listed({Value(((-len3_90636) * 0.22)), Value((5.1 * h4_90638))}), listed({Value(((-len3_90636) * 0.22)), Value((6.2 * h4_90638))}), listed({Value((len3_90636 * 0.02)), Value((6.2 * h4_90638))}), listed({Value((len3_90636 * 0.09)), Value((5.1 * h4_90638))})}), win3_90642}; invoke(t217088, NM(487), SITE(136451), t217089, uint32_t(2)); }); });
if ((len3_90636 > 42.0)) {
{
(void)({ const Value t217090 = P15_90639; ({ const Value t217091[] = {listed({listed({Value(((-len3_90636) * 0.2)), Value((6.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.18)), Value((8.2 * h4_90638))}), listed({Value(((-len3_90636) * 0.02)), Value((8.2 * h4_90638))}), listed({Value((len3_90636 * 0.02)), Value((6.7 * h4_90638))})}), white2_90641}; invoke(t217090, NM(487), SITE(136452), t217091, uint32_t(2)); }); });
}
}
(void)({ const Value t217092 = P15_90639; ({ const Value t217093[] = {listed({listed({listed({Value(((-len3_90636) * 0.1)), Value((6.7 * h4_90638))}), listed({Value(((-len3_90636) * 0.13)), Value((11.0 * h4_90638))})}), listed({listed({Value(((-len3_90636) * 0.16)), Value((9.4 * h4_90638))}), listed({Value(((-len3_90636) * 0.08)), Value((9.4 * h4_90638))})})}), white2_90641, Value(1.4)}; invoke(t217092, NM(210), SITE(136453), t217093, uint32_t(3)); }); });
(void)({ const Value t217094 = P15_90639; ({ const Value t217095[] = {Value(((-len3_90636) * 0.13)), Value((11.0 * h4_90638)), Value(0.2), ({ const Value t217096 = K2_90626; ({ const Value t217097[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90632, NM(65), SITE(136454))}; invoke(t217096, NM(479), SITE(136455), t217097, uint32_t(2)); }); }), Value(false)}; invoke(t217094, NM(349), SITE(136456), t217095, uint32_t(5)); }); });
if (less(night11_90633, Value(0.02), 1)) {
{
(void)({ const Value t217098 = P15_90639; ({ const Value t217099[] = {Value(((-len3_90636) * 0.45)), Value((-0.5)), Value((len3_90636 * 0.8)), Value(0.5), ({ const Value t217100 = K2_90626; ({ const Value t217101[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90633)))}; invoke(t217100, NM(479), SITE(136457), t217101, uint32_t(2)); }); }), Value(false)}; invoke(t217098, NM(488), SITE(136458), t217099, uint32_t(6)); }); });
(void)({ const Value t217102[] = {K2_90626, ({ const Value t217103 = P15_90639; ({ const Value t217104[] = {Value(0.0)}; invoke(t217103, NM(481), SITE(136459), t217104, uint32_t(1)); }); }), ({ const Value t217105 = P15_90639; ({ const Value t217106[] = {Value((-0.4))}; invoke(t217105, NM(485), SITE(136460), t217106, uint32_t(1)); }); }), Value(((len3_90636 * 0.4) * m3_90631)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90633)))}; call(G.glow3_3199, undefined, t217102, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// species 114753
Value w14989(const Call& c) { (void)c;     Value r4_90729 = c[0]; 
return (less(r4_90729, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90729, Value(0.8), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90729, Value(0.92), 0) ? listed({TX(2243), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// door2 116274
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91279 = c[0]; Value x_91280 = c[1]; Value w_91281 = c[2]; Value h4_91282 = c[3]; Value q2_91283 = c[4]; 
(void)({ const Value t218149 = B14_91279; ({ const Value t218150[] = {Value((num(x_91280) - 0.1)), Value(0.0), add(w_91281, Value(0.2)), add(h4_91282, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218149, NM(488), SITE(137080), t218150, uint32_t(6)); }); });
(void)({ const Value t218151 = B14_91279; ({ const Value t218152[] = {x_91280, Value(0.0), w_91281, h4_91282, q2_91283, Value(0.5)}; invoke(t218151, NM(488), SITE(137081), t218152, uint32_t(6)); }); });
(void)({ const Value t218153 = B14_91279; ({ const Value t218154[] = {add(x_91280, Value((num(w_91281) * 0.2))), Value((num(h4_91282) * 0.55)), Value((num(w_91281) * 0.6)), Value((num(h4_91282) * 0.32)), ({ const Value t218155 = B14_91279; ({ const Value t218156[] = {G.WARM21_3648, Value(0.9), Value(0.4)}; invoke(t218155, NM(220), SITE(137082), t218156, uint32_t(3)); }); }), Value(0.4)}; invoke(t218153, NM(488), SITE(137083), t218154, uint32_t(6)); }); });
(void)({ const Value t218157 = B14_91279; ({ const Value t218158[] = {add(x_91280, Value((num(w_91281) * 0.85))), Value((num(h4_91282) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t218157, NM(349), SITE(137084), t218158, uint32_t(4)); }); });
return undefined;
}
// clock 116740
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91564 = c[0]; 
(void)({ const Value t218843 = E2_91564; ({ const Value t218844[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218843, NM(691), SITE(137395), t218844, uint32_t(5)); }); });
Value h4_91565 = get(get(E2_91564, NM(1204), SITE(137396)), NM(633), SITE(137397)); double y_91566 = 13.2; double a2_91567 = ((M_PI / 2.0) - ({ double t218845 = (num(h4_91565) / 12.0); (t218845 * G.TAU48_3666); })); double b_91568 = ((M_PI / 2.0) - ({ double t218846 = Jmod(num(h4_91565), 1.0); (t218846 * G.TAU48_3666); })); double m3_91569 = ({ Value t218848 = get(get(E2_91564, NM(1204), SITE(137398)), NM(116), SITE(137399)); (num(t218848) / num(({ Value t218847 = add(get(E2_91564, NM(522), SITE(137400)), Value(1.6)); add(t218847, get(get(E2_91564, NM(1204), SITE(137401)), NM(517), SITE(137402))); }))); }); Value P15_91570 = ({ const Value t218849[] = {get(E2_91564, NM(1204), SITE(137403)), ({ const Value t218850 = get(E2_91564, NM(1204), SITE(137404)); ({ const Value t218851[] = {get(E2_91564, NM(481), SITE(137405)), add(get(E2_91564, NM(522), SITE(137406)), Value(1.6))}; invoke(t218850, NM(523), SITE(137407), t218851, uint32_t(2)); }); }), ({ const Value t218852 = get(E2_91564, NM(1204), SITE(137408)); ({ const Value t218853[] = {add(({ const Value t218854 = get(E2_91564, NM(1262), SITE(137409)); ({ const Value t218855[] = {get(E2_91564, NM(481), SITE(137410))}; invoke(t218854, NM(611), SITE(137411), t218855, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91564, NM(522), SITE(137412)), Value(1.6))}; invoke(t218852, NM(524), SITE(137413), t218853, uint32_t(2)); }); }), Value(m3_91569), TX(713)}; call(G.pen5_3198, undefined, t218849, uint32_t(5)); });
(void)({ const Value t218856 = P15_91570; ({ const Value t218857[] = {listed({listed({listed({Value(0.0), Value(y_91566)}), listed({Value((std::cos(a2_91567) * 0.55)), Value((y_91566 + (std::sin(a2_91567) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91569)))}; invoke(t218856, NM(210), SITE(137414), t218857, uint32_t(3)); }); });
(void)({ const Value t218858 = P15_91570; ({ const Value t218859[] = {listed({listed({listed({Value(0.0), Value(y_91566)}), listed({Value((std::cos(b_91568) * 0.84)), Value((y_91566 + (std::sin(b_91568) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91569)))}; invoke(t218858, NM(210), SITE(137415), t218859, uint32_t(3)); }); });
if (less(get(E2_91564, NM(1141), SITE(137416)), Value(0.5), 1)) {
{
(void)({ const Value t218860 = E2_91564; ({ const Value t218861[] = {Value(1.0), Value(2.6), made(SHAPE(124), {TX(1075), Value((-1.0))})}; invoke(t218860, NM(425), SITE(137417), t218861, uint32_t(3)); }); });
(void)({ const Value t218862 = E2_91564; ({ const Value t218863[] = {Value(2.0), Value(3.3), made(SHAPE(124), {TX(929), Value((-1.0))})}; invoke(t218862, NM(425), SITE(137418), t218863, uint32_t(3)); }); });
}
}
return undefined;
}
// tubesAt 117105
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91704 = c[0]; Value z_91705 = c[1]; Value time_91706 = c[2]; Value t219190 = c[3]; if (t219190.undef()) t219190 = Value(2.0); Value many4_91707 = t219190; 
Value a2_91708 = ({ const Value t219191 = Q6_91704; ({ const Value t219192[] = {z_91705}; invoke(t219191, NM(60), SITE(137653), t219192, uint32_t(1)); }); }); Value b_91709 = ({ const Value t219193 = Q6_91704; ({ const Value t219194[] = {z_91705}; invoke(t219193, NM(129), SITE(137654), t219194, uint32_t(1)); }); }); double T6_91710 = (num(add(Value(700.0), b_91709)) - num(a2_91708)); double n3_91711 = Jmax(1.0, Jround((T6_91710 / 1600.0))); Value l_91712 = Value(array());
{ double j_91713 = 0.0;
for (; less(Value(j_91713), many4_91707, 0); (j_91713 = (j_91713 + 1.0))) {
{ double i_91714 = 0.0;
for (; (i_91714 < n3_91711); (i_91714 = (i_91714 + 1.0))) {
{
double u_91715 = (num(({ const Value t219197[] = {({ Value t219199 = ({ Value t219198 = add(time_91706, Value((j_91713 * 23.0))); add(t219198, Value(Jmod(num(get(Q6_91704, NM(516), SITE(137655))), 40.0))); }); add(t219199, Value((((i_91714 * T6_91710) / n3_91711) / 34.0))); }), Value(34.0), Value(T6_91710)}; call(G.flow_3707, undefined, t219197, uint32_t(3)); })) - 300.0);
(void)({ const Value t219200 = l_91712; ({ const Value t219201[] = {made(SHAPE(2173), {(truthy(double(i32(j_91713) & i32(1.0))) ? Value((num(b_91709) - u_91715)) : add(a2_91708, Value(u_91715))), Value((truthy(double(i32(j_91713) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91713)})}; invoke(t219200, NM(2), SITE(137656), t219201, uint32_t(1)); }); });
}
} }
} }
return l_91712;
}
// more 117804
Value w15256(const Call& c) { (void)c;     Value K2_91794 = c[0]; Value Q6_91795 = c[1]; Value U2_91796 = c[2]; 
return f3520(K2_91794, Q6_91795, 57.4, U2_91796);
}
// open5 118467
Value w15275(const Call& c) { (void)c;     Value K2_91843 = c[0]; Value t_91844 = c[1]; 
return ({ const bool t219427 = !!truthy(get(t_91844, NM(102), SITE(137832))); !t219427 ? Value(t219427) : ({ const Value t219425 = get(t_91844, NM(102), SITE(137833)); ({ const Value t219426[] = {Value(function(w15276, "", 1, {K2_91843}, 2))}; invoke(t219425, NM(73), SITE(137834), t219426, uint32_t(1)); }); }); });
}
// mat5 120666
Value f15403(Value q2_92492, Value K2_92485, Value T6_92488) { 
return ({ const Value t221267 = K2_92485; ({ const Value t221268[] = {({ const Value t221269 = T6_92488; ({ const Value t221270[] = {q2_92492}; invoke(t221269, NM(892), SITE(138863), t221270, uint32_t(1)); }); })}; invoke(t221267, NM(479), SITE(138864), t221268, uint32_t(1)); }); });
}
Value w15403(const Call& c) { (void)c; const Value K2_92485 = c.fn->held_()[0]; const Value T6_92488 = c.fn->held_()[1]; return Value(f15403(c[0], K2_92485, T6_92488)); }
// nightly 123137
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93614 = c[0]; Value x_93615 = c[1]; Value y_93616 = c[2]; Value w_93617 = c[3]; Value h4_93618 = c[4]; Value cw_93619 = c[5]; Value ch2_93620 = c[6]; Value seed2_93621 = c[7]; Value t223517 = c[8]; if (t223517.undef()) t223517 = Value(1.0); Value al_93622 = t223517; 
double n3_93623 = (num(({ const Value t223518[] = {K2_93614}; call(G.eve3_3928, undefined, t223518, uint32_t(1)); })) * num(al_93622));
if ((((n3_93623 < 0.03) || less(w_93617, Value(1.0), 0)) || less(h4_93618, Value(1.0), 0))) {
return undefined;
}
double u_93624 = ((double(i32((num(({ const Value t223519[] = {seed2_93621, Value(71.0)}; call(G.hash_268, undefined, t223519, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93625 = ((double(i32((num(({ const Value t223520[] = {seed2_93621, Value(72.0)}; call(G.hash_268, undefined, t223520, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93628 = (num(cw_93619) * 2.2); double px3_93629 = ((want_93628 > 10.0) ? 14.0 : ((want_93628 > 5.0) ? 7.0 : 4.0)); Value t_93630 = ({ const Value t223521[] = {K2_93614, Value(px3_93629), Value(f15615(({ double t223523 = (0.45 * num(({ const Value t223522[] = {K2_93614}; call(G.eve3_3928, undefined, t223522, uint32_t(1)); }))); Jmax(t223523, num(f15614(u_93624, 0.75, K2_93614))); }))), Value(f15615((num(f15614(v_93625, 0.35, K2_93614)) * 0.95))), Value(((u_93624 < 0.5) ? f15615((num(f15614(v_93625, 0.55, K2_93614)) * 0.8)) : 0.0))}; call(G.nightTex_3996, undefined, t223521, uint32_t(5)); });
if (!truthy(t_93630)) {
return undefined;
}
const Value t223524 = K2_93614; needObject(t223524); Value c2_93631 = get(t223524, NM(186), SITE(140100)); double sx_93632 = (num(cw_93619) / px3_93629); double sy_93633 = (num(ch2_93620) / px3_93629); double ox_93634 = (num(({ const Value t223525[] = {Value((num(seed2_93621) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223525, uint32_t(2)); })) * px3_93629); double oy_93635 = (num(({ const Value t223526[] = {Value((num(seed2_93621) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223526, uint32_t(2)); })) * px3_93629);
(void)({ const Value t223527 = c2_93631; invoke(t223527, NM(35), SITE(140101), nullptr, uint32_t(0)); });
(void)({ const Value t223528 = c2_93631; const Value t223530 = get(t223528, NM(30), SITE(140102)); const double t223531 = (num(t223530) * n3_93623); set(t223528, NM(30), Value(t223531), SITE(140103)); t223531; });
(void)({ const Value t223532 = c2_93631; ({ const Value t223533[] = {x_93615, y_93616}; invoke(t223532, NM(187), SITE(140104), t223533, uint32_t(2)); }); });
(void)({ const Value t223534 = c2_93631; ({ const Value t223535[] = {Value(sx_93632), Value(sy_93633)}; invoke(t223534, NM(188), SITE(140105), t223535, uint32_t(2)); }); });
(void)({ const Value t223536 = c2_93631; ({ const Value t223537[] = {Value((-ox_93634)), Value((-oy_93635))}; invoke(t223536, NM(187), SITE(140106), t223537, uint32_t(2)); }); });
(void)({ const Value t223538 = t_93630; set(c2_93631, NM(27), t223538, SITE(140107)); t223538; });
(void)({ const Value t223539 = c2_93631; ({ const Value t223540[] = {Value(ox_93634), Value(oy_93635), Value((num(w_93617) / sx_93632)), Value((num(h4_93618) / sy_93633))}; invoke(t223539, NM(46), SITE(140108), t223540, uint32_t(4)); }); });
(void)({ const Value t223541 = c2_93631; invoke(t223541, NM(40), SITE(140109), nullptr, uint32_t(0)); });
return undefined;
}
// mirror8 123393
Value w15617(const Call& c) { (void)c;     Value K2_93641 = c[0]; Value x_93642 = c[1]; Value y_93643 = c[2]; Value w_93644 = c[3]; Value h4_93645 = c[4]; Value q2_93646 = c[5]; Value a2_93647 = c[6]; 
if (less(a2_93647, Value(0.02), 0)) {
return undefined;
}
const Value t223545 = K2_93641; needObject(t223545); Value c2_93648 = get(t223545, NM(186), SITE(140116)); Value g_93649 = ({ const Value t223546 = c2_93648; ({ const Value t223547[] = {Value(0.0), y_93643, Value(0.0), add(y_93643, h4_93645)}; invoke(t223546, NM(301), SITE(140117), t223547, uint32_t(4)); }); });
(void)({ const Value t223548 = g_93649; ({ const Value t223549[] = {Value(0.0), ({ const Value t223550 = K2_93641; ({ const Value t223551[] = {q2_93646, a2_93647}; invoke(t223550, NM(479), SITE(140118), t223551, uint32_t(2)); }); })}; invoke(t223548, NM(45), SITE(140119), t223549, uint32_t(2)); }); });
(void)({ const Value t223552 = g_93649; ({ const Value t223553[] = {Value(1.0), ({ const Value t223554 = K2_93641; ({ const Value t223555[] = {q2_93646, Value(0.0)}; invoke(t223554, NM(479), SITE(140120), t223555, uint32_t(2)); }); })}; invoke(t223552, NM(45), SITE(140121), t223553, uint32_t(2)); }); });
(void)({ const Value t223556 = g_93649; set(c2_93648, NM(27), t223556, SITE(140122)); t223556; });
(void)({ const Value t223557 = c2_93648; ({ const Value t223558[] = {Value((num(x_93642) - (num(w_93644) / 2.0))), y_93643, w_93644, h4_93645}; invoke(t223557, NM(46), SITE(140123), t223558, uint32_t(4)); }); });
return undefined;
}
// fl 123685
Value f15624(double q2_93668, double n3_93666) { Globals& G = *now_; 
return made(SHAPE(2208), {Value((5.0 + double(i32((num(({ const Value t223571[] = {Value(n3_93666), Value(q2_93668)}; call(G.hash_268, undefined, t223571, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// atanh 128950
Value w16010(const Call& c) { (void)c;     Value x_95925 = c[0]; 
return Value((0.5 * std::log(({ Value t229371 = add(Value(1.0), x_95925); (num(t229371) / (1.0 - num(x_95925))); }))));
}
// function 131188
Value w16143(const Call& c) { (void)c;   const Value W9_96515 = c.fn->held_()[0];  Value x_96531 = c[0]; Value o_96532 = c[1]; 
return ({ const Value t230258 = W9_96515; ({ const Value t230259[] = {o_96532}; invoke(t230258, NM(140), SITE(143896), t230259, uint32_t(1)); }); });
}
// e 131209
Value f16148(Value v_96554) { 
return listed({Value((num(element(v_96554, 0.0)) * 1.004)), Value((num(element(v_96554, 1.0)) - 0.02))});
}
// man 133001
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97285 = c[0]; Value d_97286 = c[1]; Value t231259 = c[2]; if (t231259.undef()) t231259 = Value(0.38); Value y_97287 = t231259; Value t231260 = c[3]; if (t231260.undef()) t231260 = Value(0.0); Value sit2_97288 = t231260; Value t231261 = c[4]; if (t231261.undef()) t231261 = Value((-1.0)); Value who3_97289 = t231261; 
double n3_97290 = double(i32(({ Value t231263 = ({ const Value t231262 = self; invoke(t231262, NM(61), SITE(144510), nullptr, uint32_t(0)); }); (num(t231263) * G.FANS_4370); })) | i32(0.0));
(void)({ const Value t231264 = get(self, NM(579), SITE(144511)); ({ const Value t231265[] = {listed({X_97285, d_97286, y_97287, (less(who3_97289, Value(0.0), 0) ? Value(n3_97290) : who3_97289), ({ const Value t231266 = self; invoke(t231266, NM(61), SITE(144512), nullptr, uint32_t(0)); }), ({ const Value t231267 = self; invoke(t231267, NM(61), SITE(144513), nullptr, uint32_t(0)); }), sit2_97288})}; invoke(t231264, NM(2), SITE(144514), t231265, uint32_t(1)); }); });
return undefined;
}
// lamp 133012
Value w16275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97297 = c[0]; Value d_97298 = c[1]; Value y_97299 = c[2]; Value t231283 = c[3]; if (t231283.undef()) t231283 = Value(object()); Value o_97300 = t231283; 
(void)({ const Value t231284 = get(self, NM(197), SITE(144523)); ({ const Value t231285[] = {({ Obj* t231286 = object(8); t231286->put(NM(481), X_97297); t231286->put(NM(473), d_97298); t231286->put(NM(8), y_97299); t231286->put(NM(61), Value(4.6)); t231286->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t231286->put(NM(60), Value(0.85)); t231286->put(NM(769), Value(4.4)); copyInto(t231286, o_97300); Value{t231286}; })}; invoke(t231284, NM(2), SITE(144524), t231285, uint32_t(1)); }); });
return undefined;
}
// P15 133279
Value f16306(Value i_97518, Value y_97519, Value X_97509, Value r4_97513, Value d_97510) { 
return listed({add(X_97509, Value((std::cos((((num(i_97518) * M_PI) / 4.0) + 0.39)) * num(r4_97513)))), y_97519, add(d_97510, Value((std::sin((((num(i_97518) * M_PI) / 4.0) + 0.39)) * num(r4_97513))))});
}
// tree 133298
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97540 = c[0]; Value d_97541 = c[1]; Value h4_97542 = c[2]; Value t231744 = c[3]; if (t231744.undef()) t231744 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97543 = t231744; 
(void)({ const Value t231745 = self; ({ const Value t231746[] = {X_97540, d_97541}; invoke(t231745, NM(81), SITE(144760), t231746, uint32_t(2)); }); });
(void)({ const Value t231747 = self; ({ const Value t231748[] = {Value((num(X_97540) - 0.22)), add(X_97540, Value(0.22)), Value((num(d_97541) - 0.2)), add(d_97541, Value(0.2)), Value(0.0), Value((num(h4_97542) * 0.5)), get(G.C2_4392, NM(52), SITE(144761))}; invoke(t231747, NM(488), SITE(144762), t231748, uint32_t(7)); }); });
{ double i_97544 = 0.0;
for (; (i_97544 < 6.0); (i_97544 = (i_97544 + 1.0))) {
{
Value a2_97545 = ({ double t231751 = (((i_97544 / 6.0) * M_PI) * 2.0); add(Value(t231751), ({ const Value t231750 = self; invoke(t231750, NM(61), SITE(144763), nullptr, uint32_t(0)); })); }); double q2_97546 = ((i_97544 == 5.0) ? 0.0 : (0.22 * num(h4_97542))); Value x_97547 = add(X_97540, Value((std::cos(num(a2_97545)) * q2_97546))); double r4_97548 = (num(h4_97542) * (0.21 + (0.07 * num(({ const Value t231752 = self; invoke(t231752, NM(61), SITE(144764), nullptr, uint32_t(0)); })))));
(void)({ const Value t231753 = self; ({ const Value t231754[] = {x_97547, Value(({ double t231756 = (num(h4_97542) * (0.62 + (0.16 * num(({ const Value t231755 = self; invoke(t231755, NM(61), SITE(144765), nullptr, uint32_t(0)); }))))); (t231756 + ((i_97544 == 5.0) ? (num(h4_97542) * 0.1) : 0.0)); })), add(d_97541, Value(((std::sin(num(a2_97545)) * q2_97546) * 0.7))), Value(r4_97548), ({ const Value t231757[] = {c2_97543, Value((0.78 + (0.3 * num(({ const Value t231758 = self; invoke(t231758, NM(61), SITE(144766), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t231757, uint32_t(2)); })}; invoke(t231753, NM(261), SITE(144767), t231754, uint32_t(5)); }); });
}
} }
return undefined;
}
// rope 133802
Value w16360(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value lime_97845 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5]; const Value bam_97846 = c.fn->held_()[6];  Value A3_97932 = c[0]; Value B14_97933 = c[1]; 
return f16345(A3_97932, B14_97933, 4.2, Value(function(w16361, "", 3, {K2_97841, lime_97845, bam_97846}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// function 135910
Value w16470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98451 = c.fn->held_()[0];  Value c2_98453 = c[0]; Value p_98454 = c[1]; 
Value n3_98455 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98451); Value g_98456 = ({ const Value t234179 = self; ({ const Value t234180[] = {c2_98453}; invoke(t234179, NM(239), SITE(146006), t234180, uint32_t(1)); }); });
{ double i_98457 = 0.0;
for (; less(Value(i_98457), n3_98455, 0); (i_98457 = (i_98457 + 1.0))) {
{
double u_98458 = (num(({ const Value t234182[] = {p_98454, Value(i_98457), add(Value(3.0), kind3_98451)}; call(G.hash_268, undefined, t234182, uint32_t(3)); })) - 0.5); double x_98459 = (u_98458 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98451))); double h4_98460 = ((0.45 + (0.55 * num(({ const Value t234183[] = {p_98454, Value(i_98457), Value(5.0)}; call(G.hash_268, undefined, t234183, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98458)))); double lean6_98461 = ({ double t234186 = (u_98458 * (0.5 + (0.5 * num(({ const Value t234184[] = {p_98454, Value(i_98457), Value(7.0)}; call(G.hash_268, undefined, t234184, uint32_t(3)); }))))); (t234186 + ((num(({ const Value t234185[] = {p_98454, Value(i_98457), Value(8.0)}; call(G.hash_268, undefined, t234185, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98462 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98451); double y02_98463 = ((0.15 * num(({ const Value t234187[] = {p_98454, Value(i_98457), Value(9.0)}; call(G.hash_268, undefined, t234187, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98458))));
(void)({ const Value t234188 = c2_98453; invoke(t234188, NM(119), SITE(146007), nullptr, uint32_t(0)); });
(void)({ const Value t234189 = c2_98453; ({ const Value t234190[] = {Value((x_98459 - (num(w_98462) * 0.6))), Value(y02_98463)}; invoke(t234189, NM(326), SITE(146008), t234190, uint32_t(2)); }); });
(void)({ const Value t234191 = c2_98453; ({ const Value t234192[] = {Value(((x_98459 - (num(w_98462) * 0.8)) + (lean6_98461 * 0.2))), Value((h4_98460 * 0.6)), Value((x_98459 + lean6_98461)), Value(h4_98460)}; invoke(t234191, NM(327), SITE(146009), t234192, uint32_t(4)); }); });
(void)({ const Value t234193 = c2_98453; ({ const Value t234194[] = {Value(((x_98459 + (num(w_98462) * 0.8)) + (lean6_98461 * 0.3))), Value((h4_98460 * 0.55)), Value((x_98459 + (num(w_98462) * 0.6))), Value(y02_98463)}; invoke(t234193, NM(327), SITE(146010), t234194, uint32_t(4)); }); });
(void)({ const Value t234195 = c2_98453; invoke(t234195, NM(277), SITE(146011), nullptr, uint32_t(0)); });
(void)({ const Value t234196 = (truthy(Jmod(i_98457, 3.0)) ? g_98456 : TX(13872)); set(c2_98453, NM(27), t234196, SITE(146012)); t234196; });
(void)({ const Value t234197 = c2_98453; invoke(t234197, NM(204), SITE(146013), nullptr, uint32_t(0)); });
if ((equal(kind3_98451, Value(1.0)) && (Jmod(i_98457, 3.0) == 0.0))) {
{
(void)({ const Value t234198 = c2_98453; invoke(t234198, NM(119), SITE(146014), nullptr, uint32_t(0)); });
(void)({ const Value t234199 = c2_98453; ({ const Value t234200[] = {Value((x_98459 + lean6_98461)), Value((h4_98460 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98461)), Value(0.0), Value(7.0)}; invoke(t234199, NM(324), SITE(146015), t234200, uint32_t(7)); }); });
(void)({ const Value t234201 = TX(200); set(c2_98453, NM(27), t234201, SITE(146016)); t234201; });
(void)({ const Value t234202 = c2_98453; invoke(t234202, NM(204), SITE(146017), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at19 136053
Value f16491(Value d_98579, double f3_98580, Value bay4_98571, Value cut3_98570, Value side8_98553, Value sc_98528, Value s2_98555, Value out10_98529, Box* p_98569) { Globals& G = *now_; 
if ((less(bay4_98571, Value(0.0), 1) && less(d_98579, add(bay4_98571, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98570, null) && less(d_98579, Value(0.9), 1)) && less(d_98579, add(({ const Value t234535[] = {cut3_98570}; call(G.wing3_4356, undefined, t234535, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98553, Value(0.0), 0) && less(d_98579, Value(1.4), 1)) && less(d_98579, Value(4.5), 0)) && less(({ const Value t234536 = sc_98528; ({ const Value t234537[] = {s2_98555}; invoke(t234536, NM(568), SITE(146242), t234537, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t234538 = p_98569->v; if (!truthy(t234538)) { t234538 = ({ const Value t234539 = sc_98528; ({ const Value t234540[] = {s2_98555, out10_98529}; invoke(t234539, NM(178), SITE(146243), t234540, uint32_t(2)); }); }); p_98569->v = t234538; } t234538; });
if ((less(side8_98553, Value(0.0), 1) && less(get(p_98569->v, NM(774), SITE(146244)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98581 = add(s2_98555, Value(f3_98580)); Value h4_98582 = f16489(p_98569->v, side8_98553, d_98579, sc_98528);
if ((less(side8_98553, Value(0.0), 0) && !equal(({ const Value t234541 = sc_98528; ({ const Value t234542[] = {X_98581, add(add(Value(30.0), get(p_98569->v, NM(768), SITE(146245))), d_98579), h4_98582}; invoke(t234541, NM(777), SITE(146246), t234542, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98583 = ({ const Value t234543[] = {p_98569->v, Value((num(side8_98553) * num(add((less(side8_98553, Value(0.0), 0) ? get(p_98569->v, NM(768), SITE(146247)) : get(p_98569->v, NM(774), SITE(146248))), d_98579))))}; call(G.lay3_4171, undefined, t234543, uint32_t(2)); });
return listed({({ Value t234545 = ({ Value t234544 = get(p_98569->v, NM(7), SITE(146249)); add(t234544, element(o_98583, 0.0)); }); add(t234545, Value((num(get(p_98569->v, NM(126), SITE(146250))) * f3_98580))); }), Value(((num(h4_98582) - num(get(out10_98529, NM(8), SITE(146251)))) - 0.03)), Value(({ Value t234547 = ({ Value t234546 = get(p_98569->v, NM(522), SITE(146252)); add(t234546, element(o_98583, 1.0)); }); (num(t234547) - (num(get(p_98569->v, NM(186), SITE(146253))) * f3_98580)); })), d_98579});
}
// add11 136064
Value f16492(Value d_98584, double i_98585, Value q2_98586, Value h4_98587, Value col_98588, double sway2_98589, Value w_98534, Value s2_98555, Value side8_98553, Value all6_98544, Value bay4_98571, Value cut3_98570, Value sc_98528, Value out10_98529, Box* p_98569) { Globals& G = *now_; if (missing(sway2_98589)) sway2_98589 = 1.0; 
if (!truthy(q2_98586)) {
return undefined;
}
Value e_98590 = f16491(d_98584, (num(({ const Value t234548[] = {get(w_98534, NM(516), SITE(146254)), Value((6100.0 + i_98585)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234548, uint32_t(4)); })) - 0.5), bay4_98571, cut3_98570, side8_98553, sc_98528, s2_98555, out10_98529, p_98569);
if (truthy(e_98590)) {
(void)({ const Value t234549 = all6_98544; ({ const Value t234550[] = {listed({s2_98555, d_98584, e_98590, q2_98586, h4_98587, col_98588, Value(sway2_98589), Value(less(({ const Value t234551[] = {get(w_98534, NM(516), SITE(146255)), Value((6120.0 + i_98585)), s2_98555}; call(G.hash_268, undefined, t234551, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t234549, NM(2), SITE(146256), t234550, uint32_t(1)); }); });
}
return undefined;
}
// zed 136256
Value w16519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98717 = c[0]; Value f3_98718 = c[1]; Value lat2_98719 = c[2]; 
return Value((less(side8_98717, Value(0.0), 0) ? (30.0 - num(lat2_98719)) : ((num(lat2_98719) - num(get(f3_98718, NM(770), SITE(146407)))) + 35.6)));
}
// function 136404
Value w16559(const Call& c) { (void)c;     Value f3_98901 = c[0]; 
return add(get(f3_98901, NM(770), SITE(146594)), Value(0.8));
}
// function 136673
Value w16613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99264 = c.fn->held_()[0];  Value i_99265 = c[0]; 
return Value(({ double t235575 = std::fabs((num(get(i_99265, NM(103), SITE(146831))) - num(s2_99264))); less(Value(t235575), add(get(G.STOP_1423, NM(123), SITE(146832)), Value(30.0)), 0); }));
}
// function 136817
Value w16654(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0]; const Value e_99462 = c.fn->held_()[1];  Value f3_99467 = c[0]; 
return add(({ const Value t235807[] = {f3_99467}; call(o_99453, undefined, t235807, uint32_t(1)); }), e_99462);
}
// P15 136936
Value f16708(double e_99687, double r4_99688, Value pt_99683, Value f3_99684, Value o_99685, Value wd_99677) { 
Value p_99689 = ({ const Value t236029[] = {f3_99684, add(o_99685, Value(((std::sin(e_99687) * r4_99688) * 34.0))), Value((-0.18))}; call(pt_99683, undefined, t236029, uint32_t(3)); }); double d_99690 = (((std::cos(e_99687) * r4_99688) * num(wd_99677)) * 0.8);
return listed({({ Value t236030 = element(p_99689, 0.0); add(t236030, Value((num(get(f3_99684, NM(126), SITE(147150))) * d_99690))); }), element(p_99689, 1.0), Value(({ Value t236031 = element(p_99689, 2.0); (num(t236031) - (num(get(f3_99684, NM(186), SITE(147151))) * d_99690)); }))});
}
// left 136983
bool f16720(Value t0_99762, Value budget_99761) { 
return less(Value((num(({ const Value t236139 = global(NM(218), SITE(147244)); invoke(t236139, NM(219), SITE(147245), nullptr, uint32_t(0)); })) - num(t0_99762))), budget_99761, 0);
}
// function 137940
Value w16809(const Call& c) { (void)c;   const Value k_100181 = c.fn->held_()[0];  Value v_100182 = c[0]; 
return Value((num(v_100182) * num(k_100181)));
}
// mix9 138820
Value w16847(const Call& c) { (void)c;     Value a2_100227 = c[0]; Value b_100228 = c[1]; Value t_100229 = c[2]; 
return add(a2_100227, Value(((num(b_100228) - num(a2_100227)) * num(t_100229))));
}
// drop 141188
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t237782(listed({get(self, NM(450), SITE(148579)), get(self, NM(62), SITE(148580)), get(self, NM(53), SITE(148581))})); t237782.next();) { Value m3_100572 = t237782.now();
{
for (Walk t237783(({ const Value t237784 = m3_100572; invoke(t237784, NM(1419), SITE(148582), nullptr, uint32_t(0)); })); t237783.next();) { Value q2_100573 = t237783.now();
(void)({ const Value t237785 = self; ({ const Value t237786[] = {q2_100573}; invoke(t237785, NM(710), SITE(148583), t237786, uint32_t(1)); }); });
}
(void)({ const Value t237787 = m3_100572; invoke(t237787, NM(478), SITE(148584), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1576), SITE(148585)))) {
{
(void)({ const Value t237788 = self; ({ const Value t237789[] = {get(get(self, NM(1576), SITE(148586)), NM(779), SITE(148587))}; invoke(t237788, NM(710), SITE(148588), t237789, uint32_t(1)); }); });
(void)({ const Value t237790 = null; set(self, NM(1576), t237790, SITE(148589)); t237790; });
}
}
for (Walk t237791(({ const Value t237792 = get(self, NM(696), SITE(148590)); invoke(t237792, NM(1419), SITE(148591), nullptr, uint32_t(0)); })); t237791.next();) { Value q2_100574 = t237791.now();
{
(void)({ Value t237794; t237794 = ({ const Value t237795 = get(q2_100574, NM(778), SITE(148592)); if (t237795.none()) goto L237793; invoke(t237795, NM(710), SITE(148593), nullptr, uint32_t(0)); }); L237793: t237794; });
(void)({ const Value t237796 = get(self, NM(537), SITE(148594)); ({ const Value t237797[] = {get(q2_100574, NM(688), SITE(148595))}; invoke(t237796, NM(710), SITE(148596), t237797, uint32_t(1)); }); });
(void)({ const Value t237798 = get(self, NM(537), SITE(148597)); ({ const Value t237799[] = {get(q2_100574, NM(302), SITE(148598))}; invoke(t237798, NM(710), SITE(148599), t237799, uint32_t(1)); }); });
}
}
(void)({ const Value t237800 = get(self, NM(696), SITE(148600)); invoke(t237800, NM(478), SITE(148601), nullptr, uint32_t(0)); });
return undefined;
}
// now 141222
Value w16946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100577 = c[0]; 
return (equal(Value(kindOf(q2_100577)), TX(505)) ? ({ const Value t237832[] = {get(self, NM(560), SITE(148642))}; call(q2_100577, undefined, t237832, uint32_t(1)); }) : q2_100577);
}
// function 142097
Value w17078(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101371 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101371, NM(103), SITE(150021))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101371, NM(101), SITE(150022)), r4_101369), 0)));
}
// function 142118
Value w17082(const Call& c) { (void)c;   const Value tun_101121 = c.fn->held_()[0]; const Value bri_101122 = c.fn->held_()[1]; const Value town2_101123 = c.fn->held_()[2]; const Value stops2_101124 = c.fn->held_()[3];  Value X2_101379 = c[0]; Value r4_101380 = c[1]; 
return Value((((!truthy(({ const Value t239491 = tun_101121; ({ const Value t239492[] = {Value(function(w17083, "", 1, {X2_101379, r4_101380}, 2))}; invoke(t239491, NM(73), SITE(150028), t239492, uint32_t(1)); }); })) && !truthy(({ const Value t239493 = bri_101122; ({ const Value t239494[] = {Value(function(w17084, "", 1, {X2_101379, r4_101380}, 2))}; invoke(t239493, NM(73), SITE(150029), t239494, uint32_t(1)); }); }))) && !truthy(({ const Value t239495 = town2_101123; ({ const Value t239496[] = {Value(function(w17085, "", 1, {X2_101379, r4_101380}, 2))}; invoke(t239495, NM(73), SITE(150030), t239496, uint32_t(1)); }); }))) && !truthy(({ const Value t239497 = stops2_101124; ({ const Value t239498[] = {Value(function(w17086, "", 1, {X2_101379, r4_101380}, 2))}; invoke(t239497, NM(73), SITE(150031), t239498, uint32_t(1)); }); }))));
}
// put7 142157
Value f17098(Value p_101418, Value u_101419, Value lights4_101139, Value V5_101138, Value at19_101132, Value race2_101410, double lap2_101412, Value off3_101136, Value w_101105, Value P15_101117, Box* i_101408, Value M7_101118, Value C7_101414, Value oy_101110) { Globals& G = *now_; 
double o_101420 = (less(u_101419, Value(0.0), 0) ? ({ double t239518 = (-num(get(p_101418, NM(768), SITE(150063)))); (t239518 * (-num(u_101419))); }) : (num(get(p_101418, NM(774), SITE(150064))) * num(u_101419))); double base11_101421 = (30.0 - num(({ const Value t239519[] = {get(p_101418, NM(779), SITE(150065))}; call(G.nearOf_298, undefined, t239519, uint32_t(1)); }))); Value li_101422 = ({ const Value t239520 = lights4_101139; ({ const Value t239521[] = {Value(function(w17099, "", 1, {p_101418}, 2))}; invoke(t239520, NM(208), SITE(150066), t239521, uint32_t(1)); }); });
(void)({ const Value t239522 = V5_101138; ({ Arr* t239523 = array(18); spread(t239523, f17036(p_101418, Value(o_101420), get(p_101418, NM(552), SITE(150067)), oy_101110)); t239523->push(Value(o_101420)); t239523->push(Value((truthy(race2_101410) ? ({ Value t239524 = get(p_101418, NM(103), SITE(150068)); (num(t239524) - num(get(race2_101410, NM(103), SITE(150069)))); }) : (num(get(p_101418, NM(103), SITE(150070))) - lap2_101412)))); t239523->push(get(get(p_101418, NM(779), SITE(150071)), NM(126), SITE(150072))); t239523->push(get(get(p_101418, NM(779), SITE(150073)), NM(302), SITE(150074))); t239523->push(get(get(p_101418, NM(779), SITE(150075)), NM(1430), SITE(150076))); t239523->push(get(get(p_101418, NM(779), SITE(150077)), NM(740), SITE(150078))); t239523->push(get(get(p_101418, NM(779), SITE(150079)), NM(203), SITE(150080))); t239523->push(get(get(p_101418, NM(779), SITE(150081)), NM(57), SITE(150082))); t239523->push(get(get(p_101418, NM(779), SITE(150083)), NM(58), SITE(150084))); t239523->push((truthy(({ const Value t239525 = lengthOf(off3_101136, SITE(150087)); !truthy(t239525) ? t239525 : f17094(p_101418, off3_101136); })) ? Value(3.0) : get(get(p_101418, NM(779), SITE(150085)), NM(452), SITE(150086)))); t239523->push((truthy(race2_101410) ? get(race2_101410, NM(1853), SITE(150088)) : Value((truthy(({ const Value t239526 = w_101105; ({ const Value t239527[] = {get(p_101418, NM(103), SITE(150089))}; invoke(t239526, NM(662), SITE(150090), t239527, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t239523->push((truthy(race2_101410) ? ({ const Value t239528 = get(get(w_101105, NM(1903), SITE(150091)), NM(93), SITE(150092)); !t239528.none() ? t239528 : Value(3.0); }) : Value(f17097((num(({ Value t239529 = get(element(P15_101117, i_101408->v), NM(103), SITE(150093)); add(t239529, get(element(P15_101117, add(i_101408->v, Value(1.0))), NM(103), SITE(150094))); })) / 2.0), w_101105)))); t239523->push(Value((truthy(li_101422) ? ({ Value t239530 = add(Value(50.0), get(p_101418, NM(103), SITE(150095))); (num(t239530) - num(get(li_101422, NM(103), SITE(150096)))); }) : 0.0))); t239523->push((truthy(get(p_101418, NM(1797), SITE(150104))) ? (truthy(({ Value t239533; t239533 = ({ const Value t239534 = M7_101118; if (t239534.none()) goto L239532; get(t239534, NM(174), SITE(150099)); }); L239532: t239533; })) ? ({ const Value t239531[] = {get(M7_101118, NM(174), SITE(150097)), get(p_101418, NM(103), SITE(150098))}; call(G.share7_4505, undefined, t239531, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t239538; t239538 = ({ const Value t239540 = ({ const Value t239539 = M7_101118; if (t239539.none()) goto L239537; get(t239539, NM(2939), SITE(150102)); }); ({ const Value t239541[] = {Value(function(w17100, "", 1, {p_101418}, 2))}; invoke(t239540, NM(73), SITE(150103), t239541, uint32_t(1)); }); }); L239537: t239538; })) ? 0.5 : (truthy(({ const bool t239536 = !truthy(get(p_101418, NM(1797), SITE(150100))); !t239536 ? Value(t239536) : ({ const Value t239535[] = {w_101105, get(p_101418, NM(103), SITE(150101))}; call(G.roofed_1484, undefined, t239535, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t239523->push(element(C7_101414, 0.0)); t239523->push(element(C7_101414, 1.0)); t239523->push(element(C7_101414, 2.0)); const Value t239523r = invoke(t239522, NM(2), SITE(150105), t239523->a, uint32_t(t239523->n)); keep(t239523); t239523r; }); });
(void)({ base11_101421; undefined; });
return undefined;
}
// grown 142246
Value w17112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101470 = c[0]; 
Value q2_101471 = get(self, NM(1576), SITE(150210));
if (truthy(({ const Value t239665 = q2_101471; !truthy(t239665) ? t239665 : Value(!equal(get(q2_101471, NM(152), SITE(150211)), k_101470)); }))) {
{
(void)({ const Value t239666 = self; ({ const Value t239667[] = {get(q2_101471, NM(779), SITE(150212))}; invoke(t239666, NM(710), SITE(150213), t239667, uint32_t(1)); }); });
(void)(q2_101471 = null);
}
}
(void)({ const Value t239668 = null; set(self, NM(1576), t239668, SITE(150214)); t239668; });
if (!truthy(q2_101471)) {
{
Value e_101472 = ({ const Value t239669 = self; ({ const Value t239670[] = {k_101470}; invoke(t239669, NM(3512), SITE(150215), t239670, uint32_t(1)); }); });
if ((!truthy(e_101472) || !truthy(lengthOf(get(get(self, NM(268), SITE(150216)), NM(3394), SITE(150217)), SITE(150218))))) {
return e_101472;
}
(void)(q2_101471 = made(SHAPE(2324), {k_101470, e_101472}));
}
}
(void)({ const Value t239671 = get(self, NM(268), SITE(150219)); ({ const Value t239672[] = {Value(4.0)}; invoke(t239671, NM(1552), SITE(150220), t239672, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(150221)), NM(3394), SITE(150222)), SITE(150223)))) {
return get(q2_101471, NM(779), SITE(150224));
}
(void)({ const Value t239673 = q2_101471; set(self, NM(1576), t239673, SITE(150225)); t239673; });
return null;
}
// growing 142263
Value w17113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101473 = c[0]; 
if ((!truthy(({ const Value t239674 = self; ({ const Value t239675[] = {Value((2.0 * num(k_101473)))}; invoke(t239674, NM(1796), SITE(150226), t239675, uint32_t(1)); }); })) && !truthy(({ const Value t239676 = self; ({ const Value t239677[] = {Value(((2.0 * num(k_101473)) + 1.0))}; invoke(t239676, NM(1796), SITE(150227), t239677, uint32_t(1)); }); })))) {
return ({ const Value t239678 = self; ({ const Value t239679[] = {k_101473}; invoke(t239678, NM(3513), SITE(150228), t239679, uint32_t(1)); }); });
}
Value g_101474 = get(self, NM(3514), SITE(150229));
if ((!truthy(g_101474) || !equal(get(g_101474, NM(152), SITE(150230)), k_101473))) {
{
Value out10_101475 = ({ const Value t239680 = self; ({ const Value t239681[] = {k_101473}; invoke(t239680, NM(1567), SITE(150231), t239681, uint32_t(1)); }); });
(void)({ const Value t239682 = self; ({ const Value t239683[] = {out10_101475, Value((num(k_101473) * G.WOOD7_4696))}; invoke(t239682, NM(3510), SITE(150232), t239683, uint32_t(2)); }); });
(void)({ const Value t239684 = made(SHAPE(2325), {k_101473, out10_101475}); set(self, NM(3514), t239684, SITE(150233)); t239684; });
return null;
}
}
(void)({ const Value t239685 = null; set(self, NM(3514), t239685, SITE(150234)); t239685; });
(void)({ const Value t239686 = self; ({ const Value t239687[] = {get(g_101474, NM(143), SITE(150235)), Value(((num(k_101473) * G.WOOD7_4696) + 100.0))}; invoke(t239686, NM(3510), SITE(150236), t239687, uint32_t(2)); }); });
return ({ const Value t239688 = self; ({ const Value t239689[] = {get(g_101474, NM(143), SITE(150237))}; invoke(t239688, NM(3511), SITE(150238), t239689, uint32_t(1)); }); });
}
// function 142462
Value w17152(const Call& c) { (void)c;   const Value d_101695 = c.fn->held_()[0]; const Value s2_101694 = c.fn->held_()[1];  Value g_101697 = c[0]; 
return Value((less(d_101695, Value(0.0), 0) ? (({ Value t240195 = get(g_101697, NM(129), SITE(150600)); less(t240195, Value((num(s2_101694) - 32.0)), 1); }) && less(get(g_101697, NM(60), SITE(150601)), s2_101694, 0)) : (({ Value t240196 = get(g_101697, NM(60), SITE(150602)); less(t240196, add(s2_101694, Value(32.0)), 0); }) && less(get(g_101697, NM(129), SITE(150603)), s2_101694, 1))));
}
// size2 142839
double f17217(Value q2_102129, Value f3_102114) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_102129) * num(f3_102114))));
}
// hi 143863
double f17314(Value e_102820) { 
return ({ Value t242711 = get(e_102820, NM(872), SITE(153353)); (num(t242711) / num(get(e_102820, NM(552), SITE(153354)))); });
}
// function 145375
Value w17372(const Call& c) { (void)c;   const double cr_103036 = num(c.fn->held_()[0]); const Value y02_103040 = c.fn->held_()[1]; const double sr_103037 = num(c.fn->held_()[2]);  Value v_103043 = c[0]; Value i_103044 = c[1]; 
return Value(({ double t243081 = (num(v_103043) * cr_103036); (t243081 + (num(element(y02_103040, i_103044)) * sr_103037)); }));
}
// constructor 145669
Value w17440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_103297 = c[0]; 
(void)({ const Value t243465 = say6_103297; set(self, NM(1182), t243465, SITE(153812)); t243465; });
(void)({ const Value t243466 = null; set(self, NM(127), t243466, SITE(153813)); t243466; });
(void)({ const Value t243467 = Value(array()); set(self, NM(3569), t243467, SITE(153814)); t243467; });
return self;
}
// warm13 145905
Value w17467(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4792) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
(void)(G.spare2_4792 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t243746 = G.spare2_4792; !truthy(t243746) ? t243746 : Value(!truthy(G.spare22_4793)); }))) {
(void)(G.spare22_4793 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t243745) { (void)t243745; 
(void)(G.spare22_4793 = null);
} }
return undefined;
}
// function 146304
Value w17514(const Call& c) { (void)c;   const Value s2_103496 = c.fn->held_()[0];  Value p_103505 = c[0]; Value q2_103506 = c[1]; 
return Value(({ double t244185 = std::fabs((num(get(p_103505, NM(481), SITE(154604))) - num(s2_103496))); (t244185 - std::fabs((num(get(q2_103506, NM(481), SITE(154605))) - num(s2_103496)))); }));
}
// constructor 146637
Value w17553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103760 = c[0]; 
(void)({ const Value t244678 = A3_103760; set(self, NM(1510), t244678, SITE(155029)); t244678; });
(void)({ const Value t244679 = get(A3_103760, NM(537), SITE(155030)); set(self, NM(537), t244679, SITE(155031)); t244679; });
(void)({ const Value t244680 = get(A3_103760, NM(4), SITE(155032)); set(self, NM(4), t244680, SITE(155033)); t244680; });
(void)({ const Value t244681 = TX(2); set(self, NM(221), t244681, SITE(155034)); t244681; });
(void)({ const Value t244682 = null; set(self, NM(1424), t244682, SITE(155035)); t244682; });
(void)({ const Value t244684 = ({ const Value t244683[] = {Value(24000.0)}; construct(global(NM(205), SITE(155036)), t244683, uint32_t(1)); }); set(self, NM(1199), t244684, SITE(155037)); t244684; });
(void)({ const Value t244685 = construct(global(NM(653), SITE(155038)), nullptr, uint32_t(0)); set(self, NM(477), t244685, SITE(155039)); t244685; });
(void)({ const Value t244686 = Value(array()); set(self, NM(100), t244686, SITE(155040)); t244686; });
return self;
}
// function 146659
Value w17557(const Call& c) { (void)c;   Box* L5_103766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103767 = c.fn->held_()[1]; const Value m3_103768 = c.fn->held_()[2];  Value e_103771 = c[0]; Value i_103772 = c[1]; 
Value q2_103773 = ({ const Value t244707 = L5_103766->v; ({ const Value t244708[] = {e_103771}; invoke(t244707, NM(193), SITE(155062), t244708, uint32_t(1)); }); });
{ double k_103774 = 0.0;
for (; (k_103774 < 3.0); (k_103774 = (k_103774 + 1.0))) {
(void)({ double t244713 = ({ double t244711 = (num(i_103772) * 4.0); (t244711 + k_103774); }); ({ const double t244712 = (({ Value t244710 = element(q2_103773, k_103774); (num(t244710) - num(element(z_103767, k_103774))); }) / 255.0); put(m3_103768, Value(t244713), Value(t244712)); t244712; }); });
} }
return undefined;
}
// draw 148394
Value w17673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104569 = c[0]; Value K2_104570 = c[1]; Value L5_104571 = c[2]; const Value t246870 = c[3]; needObject(t246870); Value E2_104572 = get(t246870, NM(679), SITE(156949)); Value V5_104573 = get(t246870, NM(806), SITE(156950)); Value wind_104574 = get(t246870, NM(505), SITE(156951)); Value dt_104575 = get(t246870, NM(2649), SITE(156952)); Value px3_104576 = get(t246870, NM(185), SITE(156953)); Value fw_104577 = get(t246870, NM(1823), SITE(156954)); Value y02_104578 = get(t246870, NM(368), SITE(156955)); Value grade_104579 = get(t246870, NM(648), SITE(156956)); Value eaves_104580 = get(t246870, NM(3636), SITE(156957)); Value glass3_104581 = get(t246870, NM(228), SITE(156958)); 
Value h4_104582 = get(K2_104570, NM(504), SITE(156959)); Value gl_104583 = get(self, NM(537), SITE(156960)); Value l_104584 = Value(array()); double r4_104585 = ({ Value t246871 = get(h4_104582, NM(542), SITE(156961)); (num(t246871) * (1.0 - num(get(h4_104582, NM(1111), SITE(156962))))); }); double q2_104586 = ({ Value t246872 = get(h4_104582, NM(542), SITE(156963)); (num(t246872) * num(get(h4_104582, NM(1111), SITE(156964)))); }); Value WHITE36_104587 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104588 = ({ const Value t246873 = K2_104570; ({ const Value t246874[] = {get(L5_104571, NM(506), SITE(156965)), WHITE36_104587, Value((0.08 + (0.27 * num(get(L5_104571, NM(502), SITE(156966))))))}; invoke(t246873, NM(480), SITE(156967), t246874, uint32_t(3)); }); }); double day17_104589 = (0.35 + (0.65 * num(get(L5_104571, NM(502), SITE(156968)))));
if (truthy(({ const Value t246875 = get(K2_104570, NM(528), SITE(156969)); truthy(t246875) ? t246875 : get(h4_104582, NM(491), SITE(156970)); }))) {
return Value(0.0);
}
(void)({ const Value t246878 = ({ const Value t246876[] = {({ Value t246877 = get(self, NM(819), SITE(156971)); add(t246877, Value(((less(dt_104575, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104575)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t246876, uint32_t(3)); }); set(self, NM(819), t246878, SITE(156972)); t246878; });
if ((r4_104585 > 0.015)) {
{
Value c2_104593 = ({ const Value t246879 = K2_104570; ({ const Value t246880[] = {sky3_104588, WHITE36_104587, Value((0.05 + (0.25 * num(get(L5_104571, NM(502), SITE(156973))))))}; invoke(t246879, NM(480), SITE(156974), t246880, uint32_t(3)); }); }); double g2_104594 = (truthy(glass3_104581) ? 0.5 : 1.0);
(void)({ const Value t246881 = l_104584; ({ const Value t246882[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104585))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104593, Value(((0.62 * g2_104594) * g2_104594))}), listed({TX(2565), Value((0.15 + (0.85 * r4_104585))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104593, Value((0.5 * g2_104594))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104585))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104593, Value((0.34 * (0.5 + (0.5 * g2_104594))))})}; invoke(t246881, NM(2), SITE(156975), t246882, uint32_t(3)); }); });
}
}
if ((q2_104586 > 0.02)) {
{
Value c2_104595 = ({ const Value t246887 = ({ const Value t246883 = K2_104570; ({ const Value t246884[] = {({ const Value t246885 = K2_104570; ({ const Value t246886[] = {get(L5_104571, NM(506), SITE(156976)), WHITE36_104587, Value((0.12 + (0.43 * num(get(L5_104571, NM(502), SITE(156977))))))}; invoke(t246885, NM(480), SITE(156978), t246886, uint32_t(3)); }); }), WHITE36_104587, Value((0.08 + (0.67 * num(get(L5_104571, NM(502), SITE(156979))))))}; invoke(t246883, NM(480), SITE(156980), t246884, uint32_t(3)); }); }); ({ const Value t246888[] = {Value(function(w17674, "", 1, {Value(day17_104589)}, 2))}; invoke(t246887, NM(16), SITE(156981), t246888, uint32_t(1)); }); }); Value st6_104596 = ({ const Value t246889 = get(h4_104582, NM(1286), SITE(156982)); truthy(t246889) ? t246889 : Value(0.0); }); double f3_104597 = (1.15 + (1.1 * num(st6_104596)));
(void)({ const Value t246890 = l_104584; ({ const Value t246891[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104586))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104597), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104595, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104586))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104597 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104595, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104586))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104597 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104595, Value(0.75), Value(0.3)})}; invoke(t246890, NM(2), SITE(156983), t246891, uint32_t(3)); }); });
}
}
if (less(get(h4_104582, NM(1376), SITE(156984)), Value(0.03), 1)) {
{
Value c2_104599 = ({ const Value t246894 = ({ const Value t246892 = K2_104570; ({ const Value t246893[] = {get(L5_104571, NM(49), SITE(156985)), WHITE36_104587, Value(0.75)}; invoke(t246892, NM(480), SITE(156986), t246893, uint32_t(3)); }); }); ({ const Value t246895[] = {Value(function(w17675, "", 1, {Value(day17_104589)}, 2))}; invoke(t246894, NM(16), SITE(156987), t246895, uint32_t(1)); }); });
(void)({ const Value t246896 = l_104584; ({ const Value t246897[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104582, NM(1376), SITE(156988)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104599, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104582, NM(1376), SITE(156989)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104599, Value(0.85)})}; invoke(t246896, NM(2), SITE(156990), t246897, uint32_t(2)); }); });
}
}
if (less(get(h4_104582, NM(564), SITE(156991)), Value(0.06), 1)) {
{
Value c2_104601 = ({ const Value t246898 = L5_104571; ({ const Value t246899[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t246898, NM(193), SITE(156992), t246899, uint32_t(1)); }); });
Value own9_104602 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t246900 = l_104584; ({ const Value t246901[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104582, NM(564), SITE(156993)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104601, Value(0.55), Value(0.5), Value(0.0), null, own9_104602}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104582, NM(564), SITE(156994)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104601, Value(0.4), Value(0.6), Value(0.0), null, own9_104602})}; invoke(t246900, NM(2), SITE(156995), t246901, uint32_t(2)); }); });
}
}
for (Walk t246902(({ Value t246903 = get(get(K2_104570, NM(515), SITE(156996)), NM(668), SITE(156997)); f2043(K2_104570, t246903, get(K2_104570, NM(103), SITE(156998))); })); t246902.next();) { Value q3_104603 = t246902.now();
(void)({ const Value t246904 = get(q3_104603, NM(1396), SITE(156999)); ({ const Value t246905[] = {Value(function(w17676, "", 2, {l_104584, q3_104603, L5_104571}, 2))}; invoke(t246904, NM(21), SITE(157000), t246905, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104584, SITE(157001)))) {
return Value(0.0);
}
Value g_104590 = get(gl_104583, NM(127), SITE(157002));
double n3_104591 = 0.0;
(void)({ const Value t246906 = gl_104583; ({ const Value t246907[] = {TX(13944), made(SHAPE(2412), {px3_104576, Value((1.0 - num(({ const Value t246908[] = {get(L5_104571, NM(65), SITE(157003)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t246908, uint32_t(3)); })))), element(eaves_104580, 0.0), element(eaves_104580, 1.0)})}; invoke(t246906, NM(855), SITE(157004), t246907, uint32_t(2)); }); });
(void)({ const Value t246909 = g_104590; ({ const Value t246910[] = {Value(false)}; invoke(t246909, NM(1828), SITE(157005), t246910, uint32_t(1)); }); });
for (Walk t246911(l_104584); t246911.next();) { const Value t246912 = listOf(t246911.now()); Value id_104607 = element(t246912, 0.0); Value share9_104608 = element(t246912, 1.0); Value box11_104609 = element(t246912, 2.0); Value fall3_104610 = element(t246912, 3.0); Value take3_104611 = element(t246912, 4.0); Value size2_104612 = element(t246912, 5.0); Value expo_104613 = element(t246912, 6.0); Value col_104614 = element(t246912, 7.0); Value a2_104615 = element(t246912, 8.0); Value t246913 = element(t246912, 9.0); if (t246913.undef()) t246913 = Value(0.0); Value wander2_104616 = t246913; Value t246914 = element(t246912, 10.0); if (t246914.undef()) t246914 = Value(0.0); Value leaf4_104617 = t246914; Value t246915 = element(t246912, 11.0); if (t246915.undef()) t246915 = null; Value puff3_104618 = t246915; Value t246916 = element(t246912, 12.0); if (t246916.undef()) t246916 = null; Value own9_104619 = t246916;
{
Value w_104620 = ({ const Value t246918 = get(self, NM(762), SITE(157006)); const Value t246919 = id_104607; Value t246917 = element(t246918, t246919); if (!truthy(t246917)) { t246917 = made(SHAPE(2413), {Value(0.0), Value(0.0), Value(0.0)}); put(t246918, t246919, t246917); } t246917; }); Value v_104621 = listed({Value((num(element(wind_104574, 0.0)) * num(take3_104611))), Value((-num(fall3_104610))), Value((num(element(wind_104574, 2.0)) * num(take3_104611)))});
(void)({ const Value t246922 = ({ const Value t246920[] = {({ Value t246921 = get(w_104620, NM(7), SITE(157007)); add(t246921, Value((num(element(v_104621, 0.0)) * num(dt_104575)))); }), element(box11_104609, 0.0)}; call(G.mod3_4931, undefined, t246920, uint32_t(2)); }); set(w_104620, NM(7), t246922, SITE(157008)); t246922; });
(void)({ const Value t246925 = ({ const Value t246923[] = {({ Value t246924 = get(w_104620, NM(8), SITE(157009)); add(t246924, Value((num(element(v_104621, 1.0)) * num(dt_104575)))); }), element(box11_104609, 1.0)}; call(G.mod3_4931, undefined, t246923, uint32_t(2)); }); set(w_104620, NM(8), t246925, SITE(157010)); t246925; });
(void)({ const Value t246928 = ({ const Value t246926[] = {({ Value t246927 = get(w_104620, NM(522), SITE(157011)); add(t246927, Value((num(element(v_104621, 2.0)) * num(dt_104575)))); }), element(box11_104609, 2.0)}; call(G.mod3_4931, undefined, t246926, uint32_t(2)); }); set(w_104620, NM(522), t246928, SITE(157012)); t246928; });
double m3_104622 = (truthy(puff3_104618) ? Jmax(1.0, Jround(({ double t246929 = (num(share9_104608) * G.MOST18_4932); (t246929 * num(get(self, NM(819), SITE(157013)))); }))) : Jround(({ double t246932 = ({ Value t246931 = ({ const Value t246930[] = {share9_104608}; call(G.clamp4_264, undefined, t246930, uint32_t(1)); }); (num(t246931) * G.MOST18_4932); }); (t246932 * num(get(self, NM(819), SITE(157014)))); })));
if (((m3_104622 < 4.0) && !truthy(puff3_104618))) {
continue;
}
(void)(n3_104591 = (n3_104591 + m3_104622));
double ahead3_104623 = 0.36; Value C7_104624 = listed({Value((({ Value t246933 = element(fw_104577, 0.0); (num(t246933) * num(element(box11_104609, 0.0))); }) * ahead3_104623)), Value((num(element(box11_104609, 1.0)) * 0.22)), Value((({ Value t246934 = element(fw_104577, 2.0); (num(t246934) * num(element(box11_104609, 2.0))); }) * ahead3_104623))});
(void)({ const Value t246935 = gl_104583; ({ const Value t246936[] = {TX(178), box11_104609}; invoke(t246935, NM(76), SITE(157015), t246936, uint32_t(2)); }); });
(void)({ const Value t246937 = gl_104583; ({ const Value t246938[] = {TX(5200), listed({({ const Value t246939[] = {Value(({ Value t246940 = get(w_104620, NM(7), SITE(157016)); (num(t246940) - num(element(E2_104572, 0.0))); })), element(box11_104609, 0.0)}; call(G.mod3_4931, undefined, t246939, uint32_t(2)); }), ({ const Value t246941[] = {Value(({ Value t246942 = get(w_104620, NM(8), SITE(157017)); (num(t246942) - num(element(E2_104572, 1.0))); })), element(box11_104609, 1.0)}; call(G.mod3_4931, undefined, t246941, uint32_t(2)); }), ({ const Value t246943[] = {Value(({ Value t246944 = get(w_104620, NM(522), SITE(157018)); (num(t246944) - num(element(E2_104572, 2.0))); })), element(box11_104609, 2.0)}; call(G.mod3_4931, undefined, t246943, uint32_t(2)); })})}; invoke(t246937, NM(76), SITE(157019), t246938, uint32_t(2)); }); });
(void)({ const Value t246945 = gl_104583; ({ const Value t246946[] = {TX(287), C7_104624}; invoke(t246945, NM(76), SITE(157020), t246946, uint32_t(2)); }); });
(void)({ const Value t246947 = gl_104583; ({ const Value t246948[] = {TX(13989), listed({Value((({ Value t246949 = element(v_104621, 0.0); (num(t246949) - num(element(V5_104573, 0.0))); }) * num(expo_104613))), Value((({ Value t246950 = element(v_104621, 1.0); (num(t246950) - num(element(V5_104573, 1.0))); }) * num(expo_104613))), Value((({ Value t246951 = element(v_104621, 2.0); (num(t246951) - num(element(V5_104573, 2.0))); }) * num(expo_104613)))})}; invoke(t246947, NM(76), SITE(157021), t246948, uint32_t(2)); }); });
(void)({ const Value t246952 = gl_104583; ({ const Value t246953[] = {TX(13990), listed({Value((num(element(col_104614, 0.0)) / 255.0)), Value((num(element(col_104614, 1.0)) / 255.0)), Value((num(element(col_104614, 2.0)) / 255.0)), a2_104615})}; invoke(t246952, NM(76), SITE(157022), t246953, uint32_t(2)); }); });
(void)({ const Value t246954 = gl_104583; ({ const Value t246955[] = {TX(13991), ({ const Value t246956 = own9_104619; truthy(t246956) ? t246956 : G.PALE4_4933; })}; invoke(t246954, NM(76), SITE(157023), t246955, uint32_t(2)); }); });
(void)({ const Value t246957 = gl_104583; ({ const Value t246958[] = {TX(13956), listed({size2_104612, wander2_104616, (truthy(puff3_104618) ? add(leaf4_104617, Value(4.0)) : leaf4_104617), Value((truthy(({ const bool t246959 = equal(element(id_104607, 0.0), TX(75)); t246959 ? Value(t246959) : leaf4_104617; })) ? 0.0 : 1.0))})}; invoke(t246957, NM(76), SITE(157024), t246958, uint32_t(2)); }); });
if (truthy(puff3_104618)) {
{
(void)({ const Value t246960 = gl_104583; ({ const Value t246961[] = {TX(1971), listed({Value((num(element(fw_104577, 0.0)) * num(grade_104579))), y02_104578, Value((num(element(fw_104577, 2.0)) * num(grade_104579)))})}; invoke(t246960, NM(76), SITE(157025), t246961, uint32_t(2)); }); });
(void)({ const Value t246962 = gl_104583; ({ const Value t246963[] = {TX(928), (truthy(get(puff3_104618, NM(757), SITE(157029))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104618, NM(87), SITE(157026))}) : listed({get(puff3_104618, NM(319), SITE(157027)), get(puff3_104618, NM(320), SITE(157028)), Value(0.0), Value(1.0)}))}; invoke(t246962, NM(76), SITE(157030), t246963, uint32_t(2)); }); });
}
}
(void)({ const Value t246964 = gl_104583; ({ const Value t246965[] = {get(self, NM(1890), SITE(157031)), Value(0.0), Value((m3_104622 * 6.0))}; invoke(t246964, NM(451), SITE(157032), t246965, uint32_t(3)); }); });
}
}
Value hit3_104592 = ((r4_104585 > 0.05) ? ({ const Value t246966[] = {Value((r4_104585 * 1.1))}; call(G.clamp4_264, undefined, t246966, uint32_t(1)); }) : (less(get(h4_104582, NM(1376), SITE(157034)), Value(0.05), 1) ? get(h4_104582, NM(1376), SITE(157033)) : Value(0.0)));
if (truthy(hit3_104592)) {
{
bool hail_104625 = (r4_104585 <= 0.05); Value box11_104626 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104627 = Jround(({ double t246967 = (num(hit3_104592) * 1500.0); (t246967 * num(get(self, NM(819), SITE(157035)))); })); Value c2_104628 = ({ const Value t246968 = K2_104570; ({ const Value t246969[] = {sky3_104588, WHITE36_104587, Value((0.03 + (0.45 * num(get(L5_104571, NM(502), SITE(157036))))))}; invoke(t246968, NM(480), SITE(157037), t246969, uint32_t(3)); }); });
(void)({ const Value t246970 = gl_104583; ({ const Value t246971[] = {TX(178), box11_104626}; invoke(t246970, NM(76), SITE(157038), t246971, uint32_t(2)); }); });
(void)({ const Value t246972 = gl_104583; ({ const Value t246973[] = {TX(5200), listed({({ const Value t246974[] = {Value((-num(element(E2_104572, 0.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246974, uint32_t(2)); }), Value(0.0), ({ const Value t246975[] = {Value((-num(element(E2_104572, 2.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246975, uint32_t(2)); })})}; invoke(t246972, NM(76), SITE(157039), t246973, uint32_t(2)); }); });
(void)({ const Value t246976 = gl_104583; ({ const Value t246977[] = {TX(287), listed({Value((num(element(fw_104577, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104577, 2.0)) * 11.0))})}; invoke(t246976, NM(76), SITE(157040), t246977, uint32_t(2)); }); });
(void)({ const Value t246978 = gl_104583; ({ const Value t246979[] = {TX(13989), listed({Value((num(element(fw_104577, 0.0)) * num(grade_104579))), y02_104578, Value((num(element(fw_104577, 2.0)) * num(grade_104579)))})}; invoke(t246978, NM(76), SITE(157041), t246979, uint32_t(2)); }); });
(void)({ const Value t246980 = gl_104583; ({ const Value t246981[] = {TX(13990), listed({Value((num(element(c2_104628, 0.0)) / 255.0)), Value((num(element(c2_104628, 1.0)) / 255.0)), Value((num(element(c2_104628, 2.0)) / 255.0)), Value((hail_104625 ? 0.9 : 0.5))})}; invoke(t246980, NM(76), SITE(157042), t246981, uint32_t(2)); }); });
(void)({ const Value t246982 = gl_104583; ({ const Value t246983[] = {TX(13991), G.PALE4_4933}; invoke(t246982, NM(76), SITE(157043), t246983, uint32_t(2)); }); });
(void)({ const Value t246984 = gl_104583; ({ const Value t246985[] = {TX(13956), listed({Value((hail_104625 ? 0.012 : 0.03)), Value(0.0), Value((hail_104625 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246984, NM(76), SITE(157044), t246985, uint32_t(2)); }); });
(void)({ const Value t246986 = gl_104583; ({ const Value t246987[] = {get(self, NM(1890), SITE(157045)), Value(0.0), Value((m3_104627 * 6.0))}; invoke(t246986, NM(451), SITE(157046), t246987, uint32_t(3)); }); });
}
}
(void)({ const Value t246988 = g_104590; ({ const Value t246989[] = {Value(true)}; invoke(t246988, NM(1828), SITE(157047), t246989, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104591);
}
// beside6 148550
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value w_104681 = c[0]; Value s2_104682 = c[1]; Value A3_104683 = c[2]; 
double k_104684 = std::floor((num(s2_104682) / G.LOT2_4953)); Value S44_104685 = get(A3_104683, NM(1298), SITE(157120));
if ((equal(({ Value t247095; t247095 = ({ const Value t247096 = S44_104685; if (t247096.none()) goto L247094; get(t247096, NM(152), SITE(157121)); }); L247094: t247095; }), Value(k_104684)) && equal(get(S44_104685, NM(4), SITE(157122)), w_104681))) {
return S44_104685;
}
Value n3_104686 = ({ const Value t247097 = made(SHAPE(2414), {Value(k_104684), w_104681, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104683, NM(1298), t247097, SITE(157123)); t247097; }); Value id_104687 = get(get(w_104681, NM(104), SITE(157124)), NM(80), SITE(157125)); double a2_104688 = ((num(s2_104682) - G.BACK5_4952) - 6.0); Value b_104689 = add(s2_104682, Value(G.LOT2_4953)); Value G23_104690 = element(G.GROWS_4951, id_104687);
if ((!truthy(G23_104690) || !truthy(element(G.TOWN3_4949, id_104687)))) {
return n3_104686;
}
Value shut3_104691 = ({ Arr* t247098 = array(2); spread(t247098, ({ const Value t247099 = w_104681; ({ const Value t247100[] = {Value(a2_104688), b_104689, TX(61)}; invoke(t247099, NM(100), SITE(157126), t247100, uint32_t(3)); }); })); spread(t247098, ({ const Value t247101 = w_104681; ({ const Value t247102[] = {Value(a2_104688), b_104689, TX(592)}; invoke(t247101, NM(100), SITE(157127), t247102, uint32_t(3)); }); })); Value{t247098}; });
(void)({ const Value t247103 = element(G23_104690, 2.0); set(n3_104686, NM(97), t247103, SITE(157128)); t247103; });
(void)({ const Value t247104 = element(G23_104690, 3.0); set(n3_104686, NM(3639), t247104, SITE(157129)); t247104; });
Value rows6_104693 = f378(w_104681, Value(a2_104688), b_104689);
for (Walk t247105(rows6_104693); t247105.next();) { Value t_104701 = t247105.now();
{
Value type_104702 = ({ const Value t247110 = ({ const Value t247109 = get(t_104701, NM(256), SITE(157130)); truthy(t247109) ? t247109 : get(({ const Value t247106 = w_104681; ({ const Value t247107[] = {Value((({ double t247108 = Jmax(num(get(t_104701, NM(60), SITE(157131))), a2_104688); (t247108 + Jmin(num(get(t_104701, NM(129), SITE(157132))), num(b_104689))); }) / 2.0))}; invoke(t247106, NM(455), SITE(157133), t247107, uint32_t(1)); }); }), NM(199), SITE(157134)); }); truthy(t247110) ? t247110 : TX(2); }); Value H7_104703 = (truthy(({ const Value t247111 = G.HIGH5_4950; ({ const Value t247112[] = {type_104702}; invoke(t247111, NM(72), SITE(157135), t247112, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4947}) : element(G.TOWN3_4949, id_104687)); Value g_104704 = ({ const Value t247113[] = {get(t_104701, NM(256), SITE(157136))}; call(G.lotOf_994, undefined, t247113, uint32_t(1)); });
(void)({ const Value t247114 = element(H7_104703, 2.0); set(n3_104686, NM(1206), t247114, SITE(157137)); t247114; });
{ double i_104705 = std::floor((Jmax(num(get(t_104701, NM(60), SITE(157138))), a2_104688) / num(g_104704)));
for (; ({ double t247116 = (i_104705 * num(g_104704)); (t247116 < Jmin(num(get(t_104701, NM(129), SITE(157139))), num(b_104689))); }); (i_104705 = (i_104705 + 1.0))) {
for (Walk t247117(listed({Value((-1.0)), Value(1.0)})); t247117.next();) { Value side8_104706 = t247117.now();
{
double p_104707 = ({ Value t247118 = get(t_104701, NM(60), SITE(157140)); Jmax(num(t247118), (i_104705 * num(g_104704))); }); double q2_104708 = ({ Value t247119 = get(t_104701, NM(129), SITE(157141)); Jmin(num(t247119), num(add(Value((i_104705 * num(g_104704))), g_104704))); });
if (truthy(({ const Value t247122 = ({ const bool t247120 = ((q2_104708 - p_104707) < 3.0); t247120 ? Value(t247120) : f17689(((p_104707 + q2_104708) / 2.0), shut3_104691); }); truthy(t247122) ? t247122 : Value(less(({ const Value t247121[] = {get(w_104681, NM(516), SITE(157142)), Value(881.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247121, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t247123 = get(n3_104686, NM(454), SITE(157143)); ({ const Value t247124[] = {listed({Value(p_104707), Value(q2_104708), side8_104706, ({ const Value t247125[] = {element(H7_104703, 0.0), element(H7_104703, 1.0), ({ const Value t247126[] = {get(w_104681, NM(516), SITE(157144)), Value(882.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247126, uint32_t(4)); })}; call(G.mix3_265, undefined, t247125, uint32_t(3)); }), Value(double(i32((num(({ const Value t247127[] = {get(w_104681, NM(516), SITE(157145)), Value(883.0), Value(i_104705), side8_104706}; call(G.hash_268, undefined, t247127, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t247123, NM(2), SITE(157146), t247124, uint32_t(1)); }); });
}
}
} }
{ double X_104709 = (std::ceil((Jmax(num(get(t_104701, NM(60), SITE(157147))), a2_104688) / 35.0)) * 35.0);
for (; ({ double t247129 = X_104709; (t247129 < Jmin(num(get(t_104701, NM(129), SITE(157148))), num(b_104689))); }); (void)(X_104709 = (X_104709 + 35.0))) {
(void)({ const Value t247130 = get(n3_104686, NM(197), SITE(157149)); ({ const Value t247131[] = {Value(X_104709)}; invoke(t247130, NM(2), SITE(157150), t247131, uint32_t(1)); }); });
} }
}
}
const Value t247134 = listOf(({ const Value t247132 = w_104681; ({ const Value t247133[] = {Value((num(s2_104682) - 40.0))}; invoke(t247132, NM(658), SITE(157151), t247133, uint32_t(1)); }); })); Value ra_104694 = element(t247134, 0.0); Value rb_104695 = element(t247134, 1.0); Value u_104696 = element(t247134, 2.0); Value R6_104697 = get(get(w_104681, NM(104), SITE(157152)), NM(649), SITE(157153)); double thick_104698 = Jmin(1.0, num(({ const Value t247135[] = {({ const Value t247139 = ({ Value t247137; t247137 = ({ const Value t247138 = element(R6_104697, ra_104694); if (t247138.none()) goto L247136; get(t247138, NM(475), SITE(157154)); }); L247136: t247137; }); truthy(t247139) ? t247139 : Value(0.0); }), ({ const Value t247143 = ({ Value t247141; t247141 = ({ const Value t247142 = element(R6_104697, rb_104695); if (t247142.none()) goto L247140; get(t247142, NM(475), SITE(157155)); }); L247140: t247141; }); truthy(t247143) ? t247143 : Value(0.0); }), u_104696}; call(G.mix3_265, undefined, t247135, uint32_t(3)); })));
{ double i_104710 = std::floor((a2_104688 / 8.0));
for (; less(Value((i_104710 * 8.0)), b_104689, 0); (i_104710 = (i_104710 + 1.0))) {
for (Walk t247145(listed({Value((-1.0)), Value(1.0)})); t247145.next();) { Value side8_104711 = t247145.now();
{ double r4_104712 = 0.0;
for (; (r4_104712 < 2.0); (r4_104712 = (r4_104712 + 1.0))) {
{
double X_104713 = (num(({ double t247148 = i_104710; add(Value(t247148), ({ const Value t247147[] = {get(w_104681, NM(516), SITE(157156)), Value((884.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247147, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t247153 = ({ const bool t247150 = less(({ const Value t247149[] = {get(w_104681, NM(516), SITE(157157)), Value((886.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247149, uint32_t(4)); }), Value((thick_104698 * 0.92)), 1); t247150 ? Value(t247150) : f17689(X_104713, shut3_104691); }); truthy(t247153) ? t247153 : ({ const Value t247151 = rows6_104693; ({ const Value t247152[] = {Value(function(w17691, "", 1, {Value(X_104713)}, 2))}; invoke(t247151, NM(73), SITE(157158), t247152, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t247154 = get(n3_104686, NM(475), SITE(157159)); ({ const Value t247155[] = {listed({Value(X_104713), side8_104711, Value(({ double t247157 = (7.0 + (13.0 * r4_104712)); (t247157 + (8.0 * num(({ const Value t247156[] = {get(w_104681, NM(516), SITE(157160)), Value((888.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247156, uint32_t(4)); })))); })), ({ const Value t247158[] = {element(G23_104690, 0.0), element(G23_104690, 1.0), ({ const Value t247159[] = {get(w_104681, NM(516), SITE(157161)), Value((890.0 + r4_104712)), Value(i_104710), side8_104711}; call(G.hash_268, undefined, t247159, uint32_t(4)); })}; call(G.mix3_265, undefined, t247158, uint32_t(3)); })})}; invoke(t247154, NM(2), SITE(157162), t247155, uint32_t(1)); }); });
}
} }
}
} }
return n3_104686;
}
// eaves_ 149878
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105307 = c[0]; 
Value l_105308 = ({ const Value t249066 = self; Value t249065 = get(t249066, NM(2100), SITE(158891)); if (!truthy(t249065)) { t249065 = listed({({ const Value t249067[] = {Value(12.0)}; construct(global(NM(205), SITE(158893)), t249067, uint32_t(1)); }), ({ const Value t249068[] = {Value(12.0)}; construct(global(NM(205), SITE(158894)), t249068, uint32_t(1)); })}); set(t249066, NM(2100), t249065, SITE(158892)); } t249065; });
for (Walk t249069(l_105308); t249069.next();) { Value q2_105317 = t249069.now();
{ double n3_105318 = 0.0;
for (; (n3_105318 < 3.0); (n3_105318 = (n3_105318 + 1.0))) {
{
(void)({ double t249073 = (n3_105318 * 4.0); ({ const double t249072 = ({ const double t249071 = 0.0; put(q2_105317, Value(((n3_105318 * 4.0) + 1.0)), Value(t249071)); t249071; }); put(q2_105317, Value(t249073), Value(t249072)); t249072; }); });
(void)({ const double t249074 = (-1000000.0); put(q2_105317, Value(((n3_105318 * 4.0) + 2.0)), Value(t249074)); t249074; });
(void)({ const double t249075 = (-1000000.0); put(q2_105317, Value(((n3_105318 * 4.0) + 3.0)), Value(t249075)); t249075; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158895)), NM(457), SITE(158896)))) {
return l_105308;
}
Box* i_105309 = box(null);
for (Walk t249076(({ const Value t249077 = get(self, NM(4), SITE(158897)); ({ const Value t249078[] = {Value((num(s2_105307) - 80.0)), add(s2_105307, Value(260.0)), TX(54)}; invoke(t249077, NM(100), SITE(158898), t249078, uint32_t(3)); }); })); t249076.next();) { Value q2_105319 = t249076.now();
if ((!truthy(i_105309->v) || ({ double t249079 = std::fabs((num(get(q2_105319, NM(103), SITE(158899))) - num(s2_105307))); (t249079 < std::fabs((num(get(i_105309->v, NM(103), SITE(158900))) - num(s2_105307)))); }))) {
(void)(i_105309->v = q2_105319);
}
}
if ((!truthy(i_105309->v) || (std::fabs((num(get(i_105309->v, NM(103), SITE(158901))) - num(s2_105307))) > 260.0))) {
return l_105308;
}
Value R6_105310 = ({ const Value t249080[] = {get(self, NM(4), SITE(158902)), i_105309->v}; call(G.over20_4470, undefined, t249080, uint32_t(2)); }); Value e_105311 = get(self, NM(287), SITE(158903)); Value P15_105312 = ({ const Value t249081 = get(R6_105310, NM(124), SITE(158904)); ({ const Value t249082[] = {Value(function(w17803, "", 1, {Value(reinterpret_cast<uint64_t>(i_105309), 0), self}, 2))}; invoke(t249081, NM(16), SITE(158905), t249082, uint32_t(1)); }); }); Value N8_105313 = lengthOf(P15_105312, SITE(158906)); double y_105314 = ({ Value t249086 = ({ Value t249085 = ({ const Value t249083 = get(self, NM(4), SITE(158907)); ({ const Value t249084[] = {get(i_105309->v, NM(103), SITE(158908))}; invoke(t249083, NM(42), SITE(158909), t249084, uint32_t(1)); }); }); add(t249085, get(R6_105310, NM(8), SITE(158910))); }); (num(t249086) - num(element(e_105311, 1.0))); });
double mx_105315 = 0.0; double mz_105316 = 0.0;
for (Walk t249087(P15_105312); t249087.next();) { Value p_105322 = t249087.now();
{
(void)(mx_105315 = ({ double t249088 = mx_105315; (t249088 + (num(element(p_105322, 0.0)) / num(N8_105313))); }));
(void)(mz_105316 = ({ double t249089 = mz_105316; (t249089 + (num(element(p_105322, 2.0)) / num(N8_105313))); }));
}
}
{ double n3_105323 = 0.0;
for (; (n3_105323 < 6.0); (n3_105323 = (n3_105323 + 1.0))) {
{
Value p_105324 = element(P15_105312, Jmod(n3_105323, num(N8_105313))); Value q2_105325 = element(P15_105312, Jmod((n3_105323 + 1.0), num(N8_105313))); double d_105326 = ({ const double t249094 = ({ double t249093 = ({ Value t249091 = element(q2_105325, 0.0); (num(t249091) - num(element(p_105324, 0.0))); }); Jhypot(t249093, ({ Value t249092 = element(q2_105325, 2.0); (num(t249092) - num(element(p_105324, 2.0))); })); }); truthy(t249094) ? t249094 : 1.0; });
double x_105327 = (({ Value t249095 = element(q2_105325, 2.0); (num(t249095) - num(element(p_105324, 2.0))); }) / d_105326); double z_105328 = (({ Value t249096 = element(p_105324, 0.0); (num(t249096) - num(element(q2_105325, 0.0))); }) / d_105326);
if ((({ double t249101 = ({ double t249098 = x_105327; (t249098 * ({ double t249097 = mx_105315; (t249097 - num(element(p_105324, 0.0))); })); }); (t249101 + ({ double t249100 = z_105328; (t249100 * ({ double t249099 = mz_105316; (t249099 - num(element(p_105324, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_105327 = (-x_105327));
(void)(z_105328 = (-z_105328));
}
}
Value t_105329 = element(l_105308, ((n3_105323 < 3.0) ? 0.0 : 1.0)); double j_105330 = (Jmod(n3_105323, 3.0) * 4.0);
(void)({ const double t249102 = x_105327; put(t_105329, Value(j_105330), Value(t249102)); t249102; });
(void)({ const double t249103 = z_105328; put(t_105329, Value((j_105330 + 1.0)), Value(t249103)); t249103; });
(void)({ const double t249109 = ({ double t249108 = ({ double t249105 = x_105327; (t249105 * ({ Value t249104 = element(e_105311, 0.0); (num(t249104) - num(element(p_105324, 0.0))); })); }); (t249108 + ({ double t249107 = z_105328; (t249107 * ({ Value t249106 = element(e_105311, 2.0); (num(t249106) - num(element(p_105324, 2.0))); })); })); }); put(t_105329, Value((j_105330 + 2.0)), Value(t249109)); t249109; });
(void)({ const double t249110 = y_105314; put(t_105329, Value((j_105330 + 3.0)), Value(t249110)); t249110; });
}
} }
return l_105308;
}
// reds_ 150067
Value w17822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105475 = c[0]; 
Value at19_105476 = ({ const Value t249432 = self; Value t249431 = get(t249432, NM(3715), SITE(159192)); if (!truthy(t249431)) { t249431 = ({ const Value t249433[] = {Value(12.0)}; construct(global(NM(205), SITE(159194)), t249433, uint32_t(1)); }); set(t249432, NM(3715), t249431, SITE(159193)); } t249431; }); double on14_105477 = (0.55 * num(({ const Value t249434[] = {get(L5_105475, NM(65), SITE(159195)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t249434, uint32_t(3)); }))); Value O2_105478 = get(self, NM(1195), SITE(159196));
(void)({ const Value t249435 = at19_105476; ({ const Value t249436[] = {Value(0.0)}; invoke(t249435, NM(204), SITE(159197), t249436, uint32_t(1)); }); });
if ((on14_105477 < 0.01)) {
return at19_105476;
}
double n3_105479 = 0.0;
for (Walk t249437(({ Arr* t249438 = array(2); t249438->push(({ const bool t249439 = !truthy(get(self, NM(3633), SITE(159198))); !t249439 ? Value(t249439) : get(O2_105478, NM(1077), SITE(159199)); })); spread(t249438, get(O2_105478, NM(117), SITE(159200))); Value{t249438}; })); t249437.next();) { Value q2_105480 = t249437.now();
{
if ((n3_105479 > 2.0)) {
break;
}
if (truthy(({ const Value t249443 = ({ const Value t249442 = ({ const Value t249441 = ({ const bool t249440 = !truthy(q2_105480); t249440 ? Value(t249440) : get(q2_105480, NM(126), SITE(159201)); }); truthy(t249441) ? t249441 : Value(!(truthy(get(q2_105480, NM(171), SITE(159205))) ? less(get(get(q2_105480, NM(171), SITE(159202)), NM(392), SITE(159203)), Value(0.3), 1) : less(get(q2_105480, NM(392), SITE(159204)), Value(0.05), 1))); }); truthy(t249442) ? t249442 : Value(less(get(q2_105480, NM(473), SITE(159206)), Value(60.0), 1)); }); truthy(t249443) ? t249443 : Value(less(get(q2_105480, NM(473), SITE(159207)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105481 = ((num(get(get(q2_105480, NM(124), SITE(159208)), NM(85), SITE(159209))) / 2.0) + 0.2);
(void)({ const Value t249444 = at19_105476; ({ const Value t249445[] = {listed({Value(({ double t249447 = ({ Value t249446 = get(q2_105480, NM(7), SITE(159210)); (num(t249446) - (std::sin(num(get(q2_105480, NM(60), SITE(159211)))) * z_105481)); }); (t249447 - num(element(get(self, NM(287), SITE(159212)), 0.0))); })), Value(({ Value t249448 = add(get(q2_105480, NM(8), SITE(159213)), Value(0.75)); (num(t249448) - num(element(get(self, NM(287), SITE(159214)), 1.0))); })), Value(({ Value t249450 = ({ Value t249449 = get(q2_105480, NM(522), SITE(159215)); add(t249449, Value((std::cos(num(get(q2_105480, NM(60), SITE(159216)))) * z_105481))); }); (num(t249450) - num(element(get(self, NM(287), SITE(159217)), 2.0))); })), Value(on14_105477)}), Value((({ const double t249451 = n3_105479; n3_105479 = (t249451 + 1.0); t249451; }) * 4.0))}; invoke(t249444, NM(76), SITE(159218), t249445, uint32_t(2)); }); });
}
}
return at19_105476;
}
// c2 151042
double f17905(Box* seed2_106075) { 
return (num((seed2_106075->v = Value(Jmod((num(seed2_106075->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// P14 151588
Value w17944(const Call& c) { (void)c;     Value kind3_106321 = c[0]; Value out10_106322 = c[1]; Value sill3_106323 = c[2]; Value top3_106324 = c[3]; Value eng_106325 = c[4]; Value deg_106326 = c[5]; Value hz_106327 = c[6]; Value shake_106328 = c[7]; Value order3_106329 = c[8]; Value more8_106330 = c[9]; 
return ({ Obj* t251257 = object(10); t251257->put(NM(83), kind3_106321); t251257->put(NM(143), out10_106322); t251257->put(NM(813), sill3_106323); t251257->put(NM(13), top3_106324); t251257->put(NM(2149), eng_106325); t251257->put(NM(2076), deg_106326); t251257->put(NM(2706), hz_106327); t251257->put(NM(2450), shake_106328); t251257->put(NM(3754), order3_106329); copyInto(t251257, more8_106330); Value{t251257}; });
}
// hit 152665
Value w18024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106620 = c[0]; 
if (truthy(({ const Value t252108 = get(self, NM(101), SITE(161391)); !truthy(t252108) ? t252108 : Value((std::fabs(({ Value t252107 = get(self, NM(101), SITE(161392)); (num(t252107) - num(get(self, NM(166), SITE(161393)))); })) < 6.0)); }))) {
(void)({ const Value t252109 = get(self, NM(101), SITE(161394)); set(self, NM(166), t252109, SITE(161395)); t252109; });
}
bool bike3_106621 = equal(get(self, NM(83), SITE(161396)), TX(776));
(void)({ const Value t252112 = ({ Obj* t252110 = object(7); copyInto(t252110, ({ const Value t252111[] = {kmh_106620, get(self, NM(83), SITE(161397))}; call(G.blow_4590, undefined, t252111, uint32_t(2)); })); t252110->put(NM(2954), Value(0.0)); t252110->put(NM(516), listed({call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0))})); t252110->put(NM(3259), Value(false)); t252110->put(NM(1009), Value(false)); t252110->put(NM(440), Value((-1.0))); t252110->put(NM(211), Value((bike3_106621 || equal(get(self, NM(83), SITE(161398)), TX(4198))))); Value{t252110}; }); set(self, NM(2210), t252112, SITE(161399)); t252112; });
if (truthy(({ const bool t252113 = bike3_106621; !t252113 ? Value(t252113) : get(get(self, NM(2210), SITE(161400)), NM(2178), SITE(161401)); }))) {
(void)({ const Value t252114 = self; invoke(t252114, NM(3793), SITE(161402), nullptr, uint32_t(0)); });
}
return undefined;
}
// camera 153242
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106923 = c[0]; Value dt_106924 = c[1]; 
Value c2_106925 = get(self, NM(1464), SITE(162368)); Value g_106926 = get(self, NM(3464), SITE(162369)); Value k_106927 = get(self, NM(83), SITE(162370)); bool big4_106928 = (equal(k_106927, TX(770)) || equal(k_106927, TX(529))); bool small11_106929 = (equal(k_106927, TX(776)) || equal(k_106927, TX(4198))); Value d_106930 = get(self, NM(482), SITE(162371)); Value v_106931 = get(self, NM(296), SITE(162372)); Value ph_106932 = ({ const Value t253395 = get(t_106923, NM(1913), SITE(162373)); truthy(t253395) ? t253395 : Value(0.0); }); double m3_106933 = (truthy(({ const Value t253397 = get(self, NM(1785), SITE(162377)); !truthy(t253397) ? t253397 : Value(!truthy(get(get(self, NM(1785), SITE(162378)), NM(862), SITE(162379)))); })) ? ({ Value t253396 = get(get(self, NM(1785), SITE(162374)), NM(7), SITE(162375)); (num(t253396) - num(get(self, NM(166), SITE(162376)))); }) : 0.0);
Value zoom_106934 = Value(1.0); Value off3_106935 = Value(0.0); Value at19_106936 = Value(0.36); double fast_106937 = 2.6;
if (less(get(self, NM(677), SITE(162380)), Value(1.0), 1)) {
{
if (truthy(({ const Value t253399 = ({ const Value t253398 = get(self, NM(101), SITE(162381)); !truthy(t253398) ? t253398 : Value(less(ph_106932, Value(2.0), 0)); }); !truthy(t253399) ? t253399 : Value(less(get(self, NM(166), SITE(162382)), Value(3.0), 0)); }))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.0 : (small11_106929 ? 1.8 : 1.35))));
(void)(at19_106936 = Value(0.6));
}
} else {
if ((equal(ph_106932, Value(2.0)) && less(get(self, NM(166), SITE(162383)), Value(14.0), 0))) {
{
Value f4_106939 = ({ const Value t253400[] = {Value((num(get(self, NM(166), SITE(162384))) / 14.0))}; call(G.clamp21_5037, undefined, t253400, uint32_t(1)); });
(void)(zoom_106934 = ({ const Value t253401[] = {Value((small11_106929 ? 1.8 : 1.35)), Value(1.0), f4_106939}; call(G.mix12_5038, undefined, t253401, uint32_t(3)); }));
(void)(at19_106936 = ({ const Value t253402[] = {Value(0.5), Value(0.36), f4_106939}; call(G.mix12_5038, undefined, t253402, uint32_t(3)); }));
(void)(fast_106937 = 4.0);
}
} else {
if (truthy(({ const Value t253404 = ({ const Value t253403 = get(self, NM(1930), SITE(162385)); !truthy(t253403) ? t253403 : Value(!truthy(get(get(self, NM(1930), SITE(162386)), NM(2053), SITE(162387)))); }); !truthy(t253404) ? t253404 : Value(less(v_106931, Value(3.0), 1)); }))) {
(void)(at19_106936 = Value(0.52));
} else {
if (truthy(({ const Value t253406 = get(self, NM(2210), SITE(162388)); !truthy(t253406) ? t253406 : ({ const double t253405 = m3_106933; truthy(t253405) ? Value(t253405) : Value(less(get(get(self, NM(2210), SITE(162389)), NM(174), SITE(162390)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.4 : 1.75)));
(void)(at19_106936 = Value(0.56));
(void)(off3_106935 = (truthy(m3_106933) ? ({ const Value t253407[] = {({ const Value t253408[] = {Value((num(d_106930) - 1.2)), Value(m3_106933), Value(0.55)}; call(G.mix12_5038, undefined, t253408, uint32_t(3)); }), Value((num(d_106930) - 14.0)), d_106930}; call(G.clamp21_5037, undefined, t253407, uint32_t(3)); }) : Value((num(d_106930) - 0.6))));
(void)(fast_106937 = (less(get(get(self, NM(2210), SITE(162391)), NM(174), SITE(162392)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106933 < (num(d_106930) - 14.0))) {
(void)(zoom_106934 = Value(1.0));
}
if ((equal(k_106927, TX(776)) && less(get(get(self, NM(2210), SITE(162393)), NM(174), SITE(162394)), Value(4.0), 0))) {
(void)(off3_106935 = Value((num(d_106930) - 0.3)));
}
}
} else {
if (truthy(m3_106933)) {
{
(void)(zoom_106934 = Value(((m3_106933 < (-14.0)) ? 1.0 : (big4_106928 ? 1.4 : 1.75))));
(void)(off3_106935 = ({ const Value t253409[] = {({ const Value t253410[] = {Value((({ Value t253411 = get(g_106926, NM(394), SITE(162395)); (num(t253411) - num(get(g_106926, NM(166), SITE(162396)))); }) / 2.0)), Value(m3_106933), Value(0.55)}; call(G.mix12_5038, undefined, t253410, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp21_5037, undefined, t253409, uint32_t(3)); }));
(void)(at19_106936 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(162397)))) {
{
(void)(zoom_106934 = Value((big4_106928 ? 1.4 : 1.7)));
(void)(off3_106935 = Value((({ Value t253412 = get(g_106926, NM(394), SITE(162398)); (num(t253412) - num(get(g_106926, NM(166), SITE(162399)))); }) / 2.0)));
(void)(at19_106936 = Value(0.5));
}
} else {
if (truthy(({ const Value t253413 = get(self, NM(2270), SITE(162400)); !truthy(t253413) ? t253413 : Value(less(get(get(self, NM(2270), SITE(162401)), NM(174), SITE(162402)), Value(40.0), 0)); }))) {
{
(void)(zoom_106934 = Value(1.0));
(void)(off3_106935 = ({ double t253415 = ({ Value t253414 = get(g_106926, NM(394), SITE(162403)); (num(t253414) - num(get(g_106926, NM(166), SITE(162404)))); }); add(Value(t253415), get(get(self, NM(2270), SITE(162405)), NM(1580), SITE(162406))); }));
(void)(at19_106936 = Value(0.5));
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
double f3_106938 = (1.0 - std::exp(({ double t253416 = (-num(dt_106924)); (t253416 * fast_106937); })));
(void)({ const Value t253418 = ({ const Value t253417[] = {get(c2_106925, NM(1461), SITE(162407)), zoom_106934, Value(f3_106938)}; call(G.mix12_5038, undefined, t253417, uint32_t(3)); }); set(c2_106925, NM(1461), t253418, SITE(162408)); t253418; });
(void)({ const Value t253420 = ({ const Value t253419[] = {get(c2_106925, NM(81), SITE(162409)), at19_106936, Value(f3_106938)}; call(G.mix12_5038, undefined, t253419, uint32_t(3)); }); set(c2_106925, NM(81), t253420, SITE(162410)); t253420; });
(void)({ const Value t253422 = ({ const Value t253421[] = {get(c2_106925, NM(442), SITE(162411)), off3_106935, Value(f3_106938)}; call(G.mix12_5038, undefined, t253421, uint32_t(3)); }); set(c2_106925, NM(442), t253422, SITE(162412)); t253422; });
(void)({ const Value t253424 = ({ Value t253423 = get(self, NM(166), SITE(162413)); add(t253423, get(c2_106925, NM(442), SITE(162414))); }); set(c2_106925, NM(3758), t253424, SITE(162415)); t253424; });
(void)({ const double t253425 = Jmax(num(add(get(g_106926, NM(227), SITE(162416)), Value(0.5))), 2.2); set(c2_106925, NM(226), Value(t253425), SITE(162417)); t253425; });
return undefined;
}
// wall 153358
Value w18071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106976 = c[0]; Value v_106977 = c[1]; Value p_106978 = c[2]; 
Value k_106979 = get(v_106977, NM(152), SITE(162489)); Value y_106980 = get(v_106977, NM(8), SITE(162490)); Value c2_106981 = get(self, NM(2210), SITE(162491)); bool soft9_106982 = (equal(get(self, NM(83), SITE(162492)), TX(776)) || equal(get(self, NM(83), SITE(162493)), TX(4198))); Value push_106983 = (truthy(c2_106981) ? get(c2_106981, NM(127), SITE(162494)) : Value(0.0)); double deep4_106984 = (soft9_106982 ? 2.6 : 3.7); double most2_106985 = (soft9_106982 ? 0.9 : 0.55); double squeeze2_106986 = Jmin(num(push_106983), (deep4_106984 * most2_106985)); double slide4_106987 = (num(push_106983) - squeeze2_106986); Value X0_106988 = add(p_106978, Value((num(push_106983) * num(k_106979)))); Value X1_106989 = add(p_106978, Value(((deep4_106984 + slide4_106987) * num(k_106979)))); Value Tn_106990 = ({ const Value t253505 = get(self, NM(372), SITE(162495)); truthy(t253505) ? t253505 : Value(function(w18072, "", 1, {}, 2)); });
(void)({ const double t253506 = 1.0; set(x_106976, NM(290), Value(t253506), SITE(162496)); t253506; });
(void)({ const Value t253507 = x_106976; invoke(t253507, NM(35), SITE(162497), nullptr, uint32_t(0)); });
if (soft9_106982) {
{
double h4_106992 = (1.25 * num(k_106979)); double after_106993 = (truthy(c2_106981) ? ({ Value t253508 = get(c2_106981, NM(174), SITE(162498)); (num(t253508) - num(get(c2_106981, NM(807), SITE(162499)))); }) : 0.0); double dent_106994 = (truthy(c2_106981) ? ((num(add(push_106983, Value((0.25 * num(({ const Value t253509[] = {Value((num(get(c2_106981, NM(296), SITE(162500))) / 15.0))}; call(G.clamp21_5037, undefined, t253509, uint32_t(1)); })))))) * num(k_106979)) * ((after_106993 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106993) * 2.2))))) : 0.0); double wob_106995 = (truthy(c2_106981) ? ((({ double t253510 = std::sin((num(get(c2_106981, NM(174), SITE(162501))) * 21.0)); (t253510 * std::exp(((-num(get(c2_106981, NM(174), SITE(162502)))) * 2.4))); }) * 0.07) * num(k_106979)) : 0.0);
(void)({ const Value t253512 = ({ const Value t253511[] = {TX(4219)}; call(Tn_106990, undefined, t253511, uint32_t(1)); }); set(x_106976, NM(27), t253512, SITE(162503)); t253512; });
(void)({ const Value t253514 = ({ const Value t253513 = get(self, NM(2783), SITE(162504)); truthy(t253513) ? t253513 : G.EDGE6_5075; }); set(x_106976, NM(289), t253514, SITE(162505)); t253514; });
(void)({ const double t253515 = 1.2; set(x_106976, NM(290), Value(t253515), SITE(162506)); t253515; });
(void)({ const Value t253516 = x_106976; invoke(t253516, NM(119), SITE(162507), nullptr, uint32_t(0)); });
(void)({ const Value t253517 = x_106976; ({ const Value t253518[] = {p_106978, y_106980}; invoke(t253517, NM(326), SITE(162508), t253518, uint32_t(2)); }); });
(void)({ const Value t253519 = x_106976; ({ const Value t253520[] = {Value(({ Value t253521 = add(p_106978, Value((dent_106994 * 0.7))); (num(t253521) - (0.1 * num(k_106979))); })), Value((num(y_106980) - (h4_106992 * 0.25))), add(p_106978, Value(dent_106994)), Value((num(y_106980) - (h4_106992 * 0.4))), add(p_106978, Value((dent_106994 * 0.85))), Value((num(y_106980) - (h4_106992 * 0.62)))}; invoke(t253519, NM(338), SITE(162509), t253520, uint32_t(6)); }); });
(void)({ const Value t253522 = x_106976; ({ const Value t253523[] = {add(p_106978, Value((dent_106994 * 0.2))), Value(((num(y_106980) - (h4_106992 * 1.04)) - wob_106995)), add(add(p_106978, Value((0.3 * num(k_106979)))), Value((dent_106994 * 0.1))), Value(((num(y_106980) - h4_106992) - wob_106995))}; invoke(t253522, NM(327), SITE(162510), t253523, uint32_t(4)); }); });
(void)({ const Value t253524 = x_106976; ({ const Value t253525[] = {add(p_106978, Value((deep4_106984 * num(k_106979)))), Value(((num(y_106980) - h4_106992) + wob_106995))}; invoke(t253524, NM(276), SITE(162511), t253525, uint32_t(2)); }); });
(void)({ const Value t253526 = x_106976; ({ const Value t253527[] = {add(p_106978, Value((deep4_106984 * num(k_106979)))), y_106980}; invoke(t253526, NM(276), SITE(162512), t253527, uint32_t(2)); }); });
(void)({ const Value t253528 = x_106976; invoke(t253528, NM(277), SITE(162513), nullptr, uint32_t(0)); });
(void)({ const Value t253529 = x_106976; invoke(t253529, NM(204), SITE(162514), nullptr, uint32_t(0)); });
(void)({ const Value t253530 = x_106976; invoke(t253530, NM(291), SITE(162515), nullptr, uint32_t(0)); });
(void)({ const double t253531 = 0.45; set(x_106976, NM(30), Value(t253531), SITE(162516)); t253531; });
(void)({ const Value t253532 = x_106976; invoke(t253532, NM(119), SITE(162517), nullptr, uint32_t(0)); });
{ double n3_106996 = 1.0;
for (; (n3_106996 < 4.0); (n3_106996 = (n3_106996 + 1.0))) {
{
Value q2_106997 = ({ Value t253535 = add(p_106978, Value((({ double t253534 = (deep4_106984 * num(k_106979)); (t253534 * n3_106996); }) / 4.0))); add(t253535, Value((dent_106994 * (1.0 - (n3_106996 / 4.0))))); });
(void)({ const Value t253536 = x_106976; ({ const Value t253537[] = {q2_106997, y_106980}; invoke(t253536, NM(326), SITE(162518), t253537, uint32_t(2)); }); });
(void)({ const Value t253538 = x_106976; ({ const Value t253539[] = {add(add(q2_106997, Value((0.05 * num(k_106979)))), Value(wob_106995)), Value((num(y_106980) - (h4_106992 * 0.5))), q2_106997, Value(((num(y_106980) - h4_106992) + (wob_106995 * 0.5)))}; invoke(t253538, NM(327), SITE(162519), t253539, uint32_t(4)); }); });
}
} }
(void)({ const Value t253540 = x_106976; invoke(t253540, NM(291), SITE(162520), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106998 = 6.0; double cw_106999 = ((num(X1_106989) - num(X0_106988)) / rows6_106998); double th2_107000 = (0.205 * num(k_106979)); double bulge_107001 = (1.0 + ((0.25 * squeeze2_106986) / (deep4_106984 * most2_106985))); Value ink2_107002 = ({ const Value t253541 = get(self, NM(2783), SITE(162521)); truthy(t253541) ? t253541 : G.EDGE6_5075; }); Value PAINT5_107003 = listed({({ const Value t253542[] = {TX(14049)}; call(Tn_106990, undefined, t253542, uint32_t(1)); }), ({ const Value t253543[] = {TX(4219)}; call(Tn_106990, undefined, t253543, uint32_t(1)); })}); Value BLACK23_107004 = listed({({ const Value t253544[] = {TX(395)}; call(Tn_106990, undefined, t253544, uint32_t(1)); }), ({ const Value t253545[] = {TX(2778)}; call(Tn_106990, undefined, t253545, uint32_t(1)); }), ({ const Value t253546[] = {TX(6360)}; call(Tn_106990, undefined, t253546, uint32_t(1)); })});

(void)({ const Value t253547 = ink2_107002; set(x_106976, NM(289), t253547, SITE(162522)); t253547; });
(void)({ const double t253548 = (less(k_106979, Value(17.0), 1) ? 0.9 : 0.6); set(x_106976, NM(290), Value(t253548), SITE(162523)); t253548; });
{ double r4_107010 = 0.0;
for (; (r4_107010 < rows6_106998); (r4_107010 = (r4_107010 + 1.0))) {
{ double n3_107011 = 0.0;
for (; (n3_107011 < 5.0); (n3_107011 = (n3_107011 + 1.0))) {
{
if (truthy(({ double t253551 = r4_107010; f18073(t253551, n3_107011, c2_106981); }))) {
continue;
}
double s2_107012 = (truthy(c2_106981) ? (((std::sin(({ double t253552 = (r4_107010 * 2.1); (t253552 + (n3_107011 * 1.7)); })) * 0.05) * squeeze2_106986) * num(k_106979)) : 0.0); Value a2_107013 = add(add(add(X0_106988, Value((r4_107010 * cw_106999))), Value(s2_107012)), Value(0.5)); double b_107014 = (num(y_106980) - (((n3_107011 + 1.0) * th2_107000) * bulge_107001)); double w_107015 = Jmax(2.0, (cw_106999 - 1.0)); double h4_107016 = Jmax(1.0, (th2_107000 * bulge_107001));
if ((less(a2_107013, get(v_106977, NM(4), SITE(162524)), 1) || less(add(a2_107013, Value(w_107015)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t253554 = (truthy(r4_107010) ? element(BLACK23_107004, Jmod(({ double t253553 = (r4_107010 * 5.0); (t253553 + (n3_107011 * 7.0)); }), 3.0)) : element(PAINT5_107003, double(i32(n3_107011) & i32(1.0)))); set(x_106976, NM(27), t253554, SITE(162525)); t253554; });
(void)({ const Value t253555 = x_106976; invoke(t253555, NM(119), SITE(162526), nullptr, uint32_t(0)); });
if (less(k_106979, Value(12.0), 1)) {
(void)({ const Value t253556 = x_106976; ({ const Value t253557[] = {a2_107013, Value((b_107014 + 0.4)), Value(w_107015), Value((h4_107016 - 0.6)), Value((h4_107016 * 0.42))}; invoke(t253556, NM(1634), SITE(162527), t253557, uint32_t(5)); }); });
} else {
(void)({ const Value t253558 = x_106976; ({ const Value t253559[] = {a2_107013, Value(b_107014), Value(w_107015), Value((h4_107016 - 0.5))}; invoke(t253558, NM(120), SITE(162528), t253559, uint32_t(4)); }); });
}
(void)({ const Value t253560 = x_106976; invoke(t253560, NM(204), SITE(162529), nullptr, uint32_t(0)); });
(void)({ const Value t253561 = x_106976; invoke(t253561, NM(291), SITE(162530), nullptr, uint32_t(0)); });
if (less(k_106979, Value(17.0), 1)) {
{
(void)({ const Value t253562 = (truthy(r4_107010) ? TX(14050) : TX(14051)); set(x_106976, NM(27), t253562, SITE(162531)); t253562; });
(void)({ const Value t253563 = x_106976; ({ const Value t253564[] = {add(a2_107013, Value((h4_107016 * 0.4))), Value((b_107014 + (h4_107016 * 0.18))), Value((w_107015 - (h4_107016 * 0.8))), Value(Jmax(0.7, (h4_107016 * 0.12)))}; invoke(t253563, NM(46), SITE(162532), t253564, uint32_t(4)); }); });
(void)({ const Value t253565 = (truthy(r4_107010) ? TX(12073) : TX(4440)); set(x_106976, NM(289), t253565, SITE(162533)); t253565; });
(void)({ const Value t253566 = x_106976; invoke(t253566, NM(119), SITE(162534), nullptr, uint32_t(0)); });
{ double q2_107017 = 1.0;
for (; (q2_107017 < 7.0); (q2_107017 = (q2_107017 + 1.0))) {
{
Value u_107018 = add(a2_107013, Value(((w_107015 * q2_107017) / 7.0)));
(void)({ const Value t253568 = x_106976; ({ const Value t253569[] = {u_107018, Value((b_107014 + (h4_107016 * 0.3)))}; invoke(t253568, NM(326), SITE(162535), t253569, uint32_t(2)); }); });
(void)({ const Value t253570 = x_106976; ({ const Value t253571[] = {add(u_107018, Value((((truthy(double(i32(q2_107017) & i32(1.0))) ? 1.0 : (-1.0)) * h4_107016) * 0.12))), Value((b_107014 + (h4_107016 * 0.72)))}; invoke(t253570, NM(276), SITE(162536), t253571, uint32_t(2)); }); });
}
} }
(void)({ const Value t253572 = x_106976; invoke(t253572, NM(291), SITE(162537), nullptr, uint32_t(0)); });
(void)({ const Value t253573 = ink2_107002; set(x_106976, NM(289), t253573, SITE(162538)); t253573; });
}
}
}
} }
} }
double bend4_107006 = (truthy(c2_106981) ? (num(({ const Value t253574[] = {({ Value t253575 = get(c2_106981, NM(1991), SITE(162539)); add(t253575, Value((num(push_106983) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp21_5037, undefined, t253574, uint32_t(3)); })) * num(k_106979)) : 0.0);
(void)({ const Value t253577 = ({ const Value t253576 = TX(225); set(x_106976, NM(325), t253576, SITE(162540)); t253576; }); set(x_106976, NM(303), t253577, SITE(162541)); t253577; });
for (Walk t253578(listed({listed({ink2_107002, Value(Jmax(3.0, (0.085 * num(k_106979))))}), listed({({ const Value t253580[] = {TX(4203)}; call(Tn_106990, undefined, t253580, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106979))))})})); t253578.next();) { const Value t253579 = listOf(t253578.now()); Value col_107020 = element(t253579, 0.0); Value lw_107021 = element(t253579, 1.0);
{
(void)({ const Value t253581 = col_107020; set(x_106976, NM(289), t253581, SITE(162542)); t253581; });
(void)({ const Value t253582 = lw_107021; set(x_106976, NM(290), t253582, SITE(162543)); t253582; });
(void)({ const Value t253583 = x_106976; invoke(t253583, NM(119), SITE(162544), nullptr, uint32_t(0)); });
(void)({ const Value t253584 = x_106976; ({ const Value t253585[] = {Value((num(X0_106988) - (0.01 * num(k_106979)))), y_106980}; invoke(t253584, NM(326), SITE(162545), t253585, uint32_t(2)); }); });
(void)({ const Value t253586 = x_106976; ({ const Value t253587[] = {Value(f18074(4.0, X0_106988, k_106979, bend4_107006)), Value((num(y_106980) - (1.12 * num(k_106979))))}; invoke(t253586, NM(276), SITE(162546), t253587, uint32_t(2)); }); });
(void)({ const Value t253588 = x_106976; invoke(t253588, NM(291), SITE(162547), nullptr, uint32_t(0)); });
}
}
for (Walk t253589(listed({listed({ink2_107002, Value(Jmax(3.0, (0.075 * num(k_106979))))}), listed({({ const Value t253591[] = {TX(14052)}; call(Tn_106990, undefined, t253591, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106979))))})})); t253589.next();) { const Value t253590 = listOf(t253589.now()); Value col_107022 = element(t253590, 0.0); Value lw_107023 = element(t253590, 1.0);
{
(void)({ const Value t253592 = col_107022; set(x_106976, NM(289), t253592, SITE(162548)); t253592; });
(void)({ const Value t253593 = lw_107023; set(x_106976, NM(290), t253593, SITE(162549)); t253593; });
(void)({ const Value t253594 = x_106976; invoke(t253594, NM(119), SITE(162550), nullptr, uint32_t(0)); });
{ double i_107024 = 0.0;
for (; (i_107024 < 6.0); (void)(i_107024 = (i_107024 + 2.0))) {
{
double q2_107025 = ({ double t253596 = f18074(i_107024, X0_106988, k_106979, bend4_107006); (t253596 - (0.04 * num(k_106979))); }); double b_107026 = (num(y_106980) - (num(({ Value t253597 = G.RAILS_5102; element(t253597, i_107024); })) * num(k_106979))); double s2_107027 = (0.145 * num(k_106979));
(void)({ const Value t253598 = x_106976; ({ const Value t253599[] = {Value(q2_107025), Value((b_107026 + s2_107027))}; invoke(t253598, NM(326), SITE(162551), t253599, uint32_t(2)); }); });
(void)({ const Value t253600 = x_106976; ({ const Value t253601[] = {Value((q2_107025 - (0.075 * num(k_106979)))), Value((b_107026 + (s2_107027 * 0.55)))}; invoke(t253600, NM(276), SITE(162552), t253601, uint32_t(2)); }); });
(void)({ const Value t253602 = x_106976; ({ const Value t253603[] = {Value(q2_107025), Value(b_107026)}; invoke(t253602, NM(276), SITE(162553), t253603, uint32_t(2)); }); });
(void)({ const Value t253604 = x_106976; ({ const Value t253605[] = {Value((q2_107025 - (0.075 * num(k_106979)))), Value((b_107026 - (s2_107027 * 0.55)))}; invoke(t253604, NM(276), SITE(162554), t253605, uint32_t(2)); }); });
(void)({ const Value t253606 = x_106976; ({ const Value t253607[] = {Value(q2_107025), Value((b_107026 - s2_107027))}; invoke(t253606, NM(276), SITE(162555), t253607, uint32_t(2)); }); });
}
} }
(void)({ const Value t253608 = x_106976; invoke(t253608, NM(291), SITE(162556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253609 = TX(241); set(x_106976, NM(325), t253609, SITE(162557)); t253609; });
(void)({ const Value t253610 = ink2_107002; set(x_106976, NM(289), t253610, SITE(162558)); t253610; });
(void)({ const double t253611 = 1.1; set(x_106976, NM(290), Value(t253611), SITE(162559)); t253611; });
(void)({ const Value t253613 = ({ const Value t253612[] = {TX(435)}; call(Tn_106990, undefined, t253612, uint32_t(1)); }); set(x_106976, NM(27), t253613, SITE(162560)); t253613; });
(void)({ const Value t253614 = x_106976; invoke(t253614, NM(119), SITE(162561), nullptr, uint32_t(0)); });
(void)({ const Value t253615 = x_106976; ({ const Value t253616[] = {X1_106989, y_106980}; invoke(t253615, NM(326), SITE(162562), t253616, uint32_t(2)); }); });
(void)({ const Value t253617 = x_106976; ({ const Value t253618[] = {add(X1_106989, Value((0.08 * num(k_106979)))), Value((num(y_106980) - (1.05 * num(k_106979))))}; invoke(t253617, NM(276), SITE(162563), t253618, uint32_t(2)); }); });
(void)({ const Value t253619 = x_106976; ({ const Value t253620[] = {add(X1_106989, Value((0.52 * num(k_106979)))), Value((num(y_106980) - (1.05 * num(k_106979))))}; invoke(t253619, NM(276), SITE(162564), t253620, uint32_t(2)); }); });
(void)({ const Value t253621 = x_106976; ({ const Value t253622[] = {add(X1_106989, Value((0.6 * num(k_106979)))), y_106980}; invoke(t253621, NM(276), SITE(162565), t253622, uint32_t(2)); }); });
(void)({ const Value t253623 = x_106976; invoke(t253623, NM(277), SITE(162566), nullptr, uint32_t(0)); });
(void)({ const Value t253624 = x_106976; invoke(t253624, NM(204), SITE(162567), nullptr, uint32_t(0)); });
(void)({ const Value t253625 = x_106976; invoke(t253625, NM(291), SITE(162568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253626 = x_106976; invoke(t253626, NM(40), SITE(162569), nullptr, uint32_t(0)); });
return undefined;
}
// waits 155024
Value w18175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2373), SITE(164572)))) {
return made(SHAPE(2489), {get(self, NM(2373), SITE(164573))});
}
if ((!truthy(({ const Value t255802 = self; invoke(t255802, NM(1530), SITE(164574), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(164575)), Value(0.0), 2))) {
return null;
}
Value A3_107881 = get(self, NM(1510), SITE(164576));
if (truthy(get(self, NM(2325), SITE(164577)))) {
return made(SHAPE(613), {Value(1.0)});
}
if (!truthy(({ const Value t255803 = self; invoke(t255803, NM(1530), SITE(164578), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2384), {({ const Value t255804[] = {A3_107881, ({ const Value t255805 = get(self, NM(3854), SITE(164579)); truthy(t255805) ? t255805 : Value(0.0); }), get(self, NM(221), SITE(164580))}; call(G.parts2_258, undefined, t255804, uint32_t(3)); })});
}
// shape11 155294
Value w18211(const Call& c) { (void)c;     Value i_108045 = c[0]; 
return i_108045;
}
// has7 156090
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value i_108388 = c[0]; 
return Value(!!truthy(element(G.BOOK_5143, i_108388)));
}
// paved2 156662
Value w18365(const Call& c) { (void)c;     Value t258353 = c[0]; if (t258353.undef()) t258353 = Value(object()); Value o_108607 = t258353; 
return ({ Obj* t258354 = object(9); t258354->put(NM(176), Value(0.0)); t258354->put(NM(520), Value(0.0)); t258354->put(NM(3920), Value((-1.0))); t258354->put(NM(2021), Value(1000000000.0)); t258354->put(NM(183), Value(1.0)); t258354->put(NM(2020), Value(0.0)); t258354->put(NM(647), Value(1.0)); t258354->put(NM(221), TX(2)); copyInto(t258354, o_108607); Value{t258354}; });
}
// reset 157928
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t259346 = 0.0; set(self, NM(296), Value(t259346), SITE(168029)); t259346; });
(void)({ const double t259347 = 1.0; set(self, NM(38), Value(t259347), SITE(168030)); t259347; });
(void)({ const Value t259348 = get(get(self, NM(779), SITE(168031)), NM(2025), SITE(168032)); set(self, NM(0), t259348, SITE(168033)); t259348; });
(void)({ const Value t259349 = get(get(self, NM(779), SITE(168034)), NM(1771), SITE(168035)); set(self, NM(859), t259349, SITE(168036)); t259349; });
(void)({ const double t259350 = 0.0; set(self, NM(3133), Value(t259350), SITE(168037)); t259350; });
(void)({ const double t259351 = 0.0; set(self, NM(1997), Value(t259351), SITE(168038)); t259351; });
(void)({ const double t259352 = 0.4; set(self, NM(2065), Value(t259352), SITE(168039)); t259352; });
(void)({ const double t259353 = 0.0; set(self, NM(2027), Value(t259353), SITE(168040)); t259353; });
(void)({ const double t259354 = 0.0; set(self, NM(60), Value(t259354), SITE(168041)); t259354; });
(void)({ const double t259355 = 0.0; set(self, NM(1163), Value(t259355), SITE(168042)); t259355; });
return undefined;
}
// function 158641
Value w18511(const Call& c) { (void)c;   const Value w_109291 = c.fn->held_()[0];  Value q2_109299 = c[0]; 
return Value(({ Value t260156 = get(q2_109299, NM(80), SITE(168843)); equal(t260156, get(w_109291, NM(1831), SITE(168844))); }));
}
// count 158733
Value w18518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109323 = get(self, NM(2609), SITE(168991)); Value r4_109324 = ({ Value t260288; t260288 = get(({ const Value t260290 = ({ const Value t260289 = get(self, NM(60), SITE(168992)); invoke(t260289, NM(2540), SITE(168993), nullptr, uint32_t(0)); }); if (t260290.none()) goto L260287; get(t260290, NM(219), SITE(168994)); }), NM(2087), SITE(168995)); L260287: t260288; });
if (truthy(({ const Value t260296 = ({ const Value t260295 = ({ const bool t260291 = !truthy(r4_109324); t260291 ? Value(t260291) : get(self, NM(3957), SITE(168996)); }); truthy(t260295) ? t260295 : Value(!truthy(({ Value t260293; t260293 = ({ const Value t260294 = L5_109323; if (t260294.none()) goto L260292; get(t260294, NM(1758), SITE(168997)); }); L260292: t260293; }))); }); truthy(t260296) ? t260296 : get(L5_109323, NM(441), SITE(168998)); }))) {
return undefined;
}
Value me_109325 = ({ const Value t260297 = get(r4_109324, NM(871), SITE(168999)); ({ const Value t260298[] = {Value(function(w18519, "", 1, {}, 2))}; invoke(t260297, NM(208), SITE(169000), t260298, uint32_t(1)); }); }); Value he2_109326 = ({ const Value t260299 = get(r4_109324, NM(871), SITE(169001)); ({ const Value t260300[] = {Value(function(w18520, "", 1, {L5_109323}, 2))}; invoke(t260299, NM(208), SITE(169002), t260300, uint32_t(1)); }); });
if (truthy(({ const Value t260302 = ({ const Value t260301 = me_109325; !truthy(t260301) ? t260301 : he2_109326; }); !truthy(t260302) ? t260302 : Value(!truthy(get(he2_109326, NM(2089), SITE(169003)))); }))) {
{
(void)({ const bool t260303 = true; set(self, NM(3957), Value(t260303), SITE(169004)); t260303; });
({ const Value t260304 = get(self, NM(2438), SITE(169005)); const Value t260305 = Value((({ Value t260308 = get(me_109325, NM(1145), SITE(169006)); less(t260308, get(he2_109326, NM(1145), SITE(169007)), 0); }) ? 0.0 : 1.0)); const Value t260306 = element(t260304, t260305); const double t260307 = (num(t260306) + 1.0); put(t260304, t260305, Value(t260307)); t260307; });
}
}
return undefined;
}
// stir 159776
Value w18609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109595 = c[0]; 
(void)({ const Value t261538 = ({ const Value t261537[] = {add(get(self, NM(4006), SITE(170371)), x_109595)}; call(G.lim2_5359, undefined, t261537, uint32_t(1)); }); set(self, NM(4006), t261538, SITE(170372)); t261538; });
return undefined;
}
// function 160042
Value w18659(const Call& c) { (void)c;      
return null;
}
// function 160393
Value w18844(const Call& c) { Globals& G = *now_; (void)c;     Value e_109985 = c[0]; 
return Value(({ double t263571 = ({ double t263568 = ({ double t263567 = ({ Value t263565 = (equal(get(e_109985, NM(104), SITE(171712)), TX(56)) ? Value(1.0) : ({ const Value t263562[] = {e_109985, TX(11659), TX(1950), TX(594), TX(11726)}; call(G.at16_5367, undefined, t263562, uint32_t(5)); })); (num(t263565) * num(({ const Value t263563 = e_109985; ({ const Value t263564[] = {Value(2000.0)}; invoke(t263563, NM(450), SITE(171713), t263564, uint32_t(1)); }); }))); }); (t263567 * num(({ const Value t263566[] = {e_109985, Value(19.4), Value(21.6)}; call(G.hours_5368, undefined, t263566, uint32_t(3)); }))); }); (t263568 * (((equal(get(e_109985, NM(2136), SITE(171714)), Value(2.0)) || equal(get(e_109985, NM(2136), SITE(171715)), Value(5.0))) || equal(get(e_109985, NM(2136), SITE(171716)), Value(6.0))) ? 1.0 : 0.0)); }); (t263571 * num(({ const Value t263569 = e_109985; ({ const Value t263570[] = {Value(60.0), Value(330.0)}; invoke(t263569, NM(652), SITE(171717), t263570, uint32_t(2)); }); }))); }));
}
// function 160586
Value w18975(const Call& c) { (void)c;     Value e_110124 = c[0]; 
return Value(({ double t264304 = ({ Value t264301 = add(({ const Value t264298 = e_110124; ({ const Value t264299[] = {Value(2000.0)}; invoke(t264298, NM(450), SITE(172097), t264299, uint32_t(1)); }); }), Value(0.06)); (num(t264301) * ({ double t264300 = (0.5 + (0.6 * num(get(e_110124, NM(426), SITE(172098))))); (t264300 + (0.7 * num(get(e_110124, NM(549), SITE(172099))))); })); }); (t264304 * (truthy(({ const Value t264302 = e_110124; ({ const Value t264303[] = {TX(1952)}; invoke(t264302, NM(81), SITE(172100), t264303, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// drone 161168
Value w19113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110454 = c[0]; Value k_110455 = c[1]; Value x_110456 = c[2]; Value z_110457 = c[3]; Value L5_110458 = c[4]; Value t265759 = c[5]; if (t265759.undef()) t265759 = Value(1.0); Value on14_110459 = t265759; Value t265760 = c[6]; if (t265760.undef()) t265760 = Value(object()); Value more8_110460 = t265760; 
Value T6_110461 = (equal(k_110455, TX(4092)) ? listed({TX(4092)}) : ({ const Value t265761 = self; ({ const Value t265762[] = {k_110455}; invoke(t265761, NM(4111), SITE(173263), t265762, uint32_t(1)); }); }));
if ((less(on14_110459, Value(0.02), 2) || !truthy(lengthOf(T6_110461, SITE(173264))))) {
return ({ ({ const Value t265763 = get(self, NM(4089), SITE(173265)); ({ const Value t265764[] = {id_110454}; invoke(t265763, NM(115), SITE(173266), t265764, uint32_t(1)); }); }); undefined; });
}
double spl_110462 = ({ Value t265769 = ({ const Value t265765 = get(more8_110460, NM(13), SITE(173267)); !t265765.none() ? t265765 : Value(99.0); }); Jmin(num(t265769), num(add(({ const Value t265766 = self; ({ const Value t265767[] = {L5_110458, x_110456, z_110457, ({ const Value t265768 = get(more8_110460, NM(140), SITE(173268)); truthy(t265768) ? t265768 : Value(6.0); })}; invoke(t265766, NM(4110), SITE(173269), t265767, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_110459))))))); });
if ((spl_110462 < 17.0)) {
return ({ ({ const Value t265770 = get(self, NM(4089), SITE(173270)); ({ const Value t265771[] = {id_110454}; invoke(t265770, NM(115), SITE(173271), t265771, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t265772 = get(self, NM(446), SITE(173272)); ({ const Value t265773[] = {id_110454}; invoke(t265772, NM(307), SITE(173273), t265773, uint32_t(1)); }); });
Value d_110463 = ({ const Value t265774 = get(self, NM(4089), SITE(173274)); ({ const Value t265775[] = {id_110454}; invoke(t265774, NM(75), SITE(173275), t265775, uint32_t(1)); }); });
if (truthy(d_110463)) {
(void)({ const Value t265776 = global(NM(50), SITE(173276)); ({ const Value t265777[] = {d_110463, made(SHAPE(2607), {x_110456, z_110457, Value(spl_110462), ({ const Value t265778 = get(more8_110460, NM(2877), SITE(173277)); truthy(t265778) ? t265778 : Value(0.0); }), ({ const Value t265779 = get(more8_110460, NM(62), SITE(173278)); truthy(t265779) ? t265779 : Value(0.0); })})}; invoke(t265776, NM(55), SITE(173279), t265777, uint32_t(2)); }); });
} else {
(void)({ const Value t265780 = get(self, NM(4089), SITE(173280)); ({ const Value t265781[] = {id_110454, made(SHAPE(2608), {id_110454, element(T6_110461, ({ double t265784 = double(i32(({ Value t265783 = ({ const Value t265782[] = {Value(double(i32(Jround(num(x_110456))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t265782, uint32_t(2)); }); (num(t265783) * num(lengthOf(T6_110461, SITE(173281)))); })) | i32(0.0)); Jmod(t265784, num(lengthOf(T6_110461, SITE(173282)))); })), x_110456, z_110457, ({ const Value t265785 = get(more8_110460, NM(140), SITE(173283)); truthy(t265785) ? t265785 : Value(6.0); }), Value(spl_110462), ({ const Value t265786 = get(more8_110460, NM(2877), SITE(173284)); truthy(t265786) ? t265786 : Value(0.0); }), ({ const Value t265787 = get(more8_110460, NM(62), SITE(173285)); truthy(t265787) ? t265787 : Value(0.0); }), ({ const Value t265788 = get(more8_110460, NM(1723), SITE(173286)); truthy(t265788) ? t265788 : Value(1.0); }), ({ const Value t265789 = get(more8_110460, NM(372), SITE(173287)); truthy(t265789) ? t265789 : Value(0.0); })})}; invoke(t265780, NM(76), SITE(173288), t265781, uint32_t(2)); }); });
}
return undefined;
}
// C7 161693
Value w19165(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110658 = num(c.fn->held_()[0]);  Value k_110668 = c[0]; Value w_110669 = c[1]; Value d_110670 = c[2]; 
return ({ const Value t266618 = self; ({ const Value t266619[] = {k_110668, w_110669, Value((num(d_110670) - 3.0)), made(SHAPE(2633), {Value(side8_110658), Value(0.3), TX(3637)})}; invoke(t266618, NM(4045), SITE(174079), t266619, uint32_t(4)); }); });
}
// function 162943
Value w19338(const Call& c) { (void)c;   const Value N8_111276 = c.fn->held_()[0]; Box* who3_111274 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_111287 = c[0]; 
return Value(!truthy(element(element(N8_111276, who3_111274->v), c2_111287)));
}
// go4 163244
Value f19391(Value to2_111433, double v_111434) { if (missing(v_111434)) v_111434 = 1.25; 
return made(SHAPE(2662), {to2_111433, Value(v_111434)});
}
// sweeps 163355
Value w19397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111465 = c[0]; 
Value B14_111466 = get(get(self, NM(2217), SITE(176431)), NM(365), SITE(176432));
{ double i_111467 = 0.0;
for (; ({ double t269135 = i_111467; less(Value(t269135), lengthOf(B14_111466, SITE(176433)), 0); }); (void)(i_111467 = (i_111467 + 11.0))) {
if (((less(element(B14_111466, (i_111467 + 9.0)), Value(0.0), 1) && less(element(B14_111466, (i_111467 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t269136 = element(B14_111466, i_111467); (num(t269136) - num(get(m3_111465, NM(7), SITE(176434)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t269139 = i_111467; ({ const double t269138 = ({ double t269137 = (num(get(m3_111465, NM(7), SITE(176435))) - 0.5); (t269137 - (chance() * 0.16)); }); put(B14_111466, Value(t269139), Value(t269138)); t269138; }); });
(void)({ double t269141 = (i_111467 + 1.0); ({ const double t269140 = (0.02 + (chance() * 0.1)); put(B14_111466, Value(t269141), Value(t269140)); t269140; }); });
(void)({ const double t269142 = 3.0; put(B14_111466, Value((i_111467 + 9.0)), Value(t269142)); t269142; });
}
}
} }
return undefined;
}
// say 166859
Value w19708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113142 = c[0]; Value v_113143 = c[1]; Value t273672 = c[2]; if (t273672.undef()) t273672 = Value(0.0); Value near14_113144 = t273672; 
Value w_113145 = element(get(self, NM(2253), SITE(180460)), k_113142);
if ((equal(w_113145, ({ 0.0; undefined; })) ? !equal(v_113143, Value(0.0)) : (less(Value(std::fabs((num(w_113145) - num(v_113143)))), near14_113144, 1) || (equal(v_113143, Value(0.0)) && !equal(w_113145, Value(0.0)))))) {
{
(void)({ const Value t273673 = v_113143; put(get(self, NM(2253), SITE(180461)), k_113142, t273673); t273673; });
(void)({ const Value t273674 = get(get(self, NM(3870), SITE(180462)), NM(3876), SITE(180463)); ({ const Value t273675[] = {TX(3010), made(SHAPE(1211), {k_113142, v_113143})}; invoke(t273674, NM(2539), SITE(180464), t273675, uint32_t(2)); }); });
}
}
return undefined;
}
// halt 167097
Value w19723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113255 = c[0]; Value v_113256 = c[1]; 
Value T6_113257 = get(self, NM(807), SITE(180717)); Value t_113258 = get(self, NM(3870), SITE(180718)); Value mir2_113259 = ({ Value t273948; t273948 = ({ const Value t273950 = ({ const Value t273949 = get(t_113258, NM(1603), SITE(180719)); if (t273949.none()) goto L273947; get(t273949, NM(1510), SITE(180720)); }); if (t273950.none()) goto L273947; get(t273950, NM(173), SITE(180721)); }); L273947: t273948; }); Value O2_113260 = get(self, NM(104), SITE(180722));
if (truthy(({ const bool t273954 = ((((!truthy(ds_113255) || !truthy(get(self, NM(710), SITE(180723)))) || !truthy(O2_113260)) || !truthy(mir2_113259)) || !truthy(({ Value t273952; t273952 = ({ const Value t273953 = T6_113257; if (t273953.none()) goto L273951; get(t273953, NM(518), SITE(180724)); }); L273951: t273952; }))); t273954 ? Value(t273954) : get(get(t_113258, NM(515), SITE(180725)), NM(457), SITE(180726)); }))) {
return ds_113255;
}
Value s2_113261 = get(t_113258, NM(1912), SITE(180727)); double L5_113262 = (num(get(get(self, NM(1077), SITE(180728)), NM(85), SITE(180729))) / 2.0); double h4_113263 = (num(get(get(self, NM(1077), SITE(180730)), NM(4), SITE(180731))) / 2.0); Value y_113264 = get(get(self, NM(150), SITE(180732)), NM(8), SITE(180733)); double d_113265 = Jsign(num(ds_113255));
double r4_113266 = std::fabs(num(ds_113255)); Value at19_113267 = null;
for (Walk t273955(({ const Value t273956 = self; ({ const Value t273957[] = {O2_113260, T6_113257, mir2_113259, Value(({ double t273958 = ((num(s2_113261) - L5_113262) - 1.0); (t273958 - r4_113266); })), ({ Value t273959 = add(add(s2_113261, Value(L5_113262)), Value(1.0)); add(t273959, Value(r4_113266)); })}; invoke(t273956, NM(1851), SITE(180734), t273957, uint32_t(5)); }); })); t273955.next();) { Value b_113270 = t273955.now();
{
if (truthy(element(b_113270, 4.0))) {
continue;
}
if (({ double t273961 = ({ double t273960 = (num(add(element(b_113270, 3.0), Value(h4_113263))) - num(y_113264)); Jmin(t273960, ((num(y_113264) - num(element(b_113270, 2.0))) + h4_113263)); }); (t273961 <= G.GLANCE_5552); })) {
continue;
}
double gap3_113271 = ((d_113265 > 0.0) ? ((num(element(b_113270, 0.0)) - num(s2_113261)) - L5_113262) : ({ double t273962 = (num(s2_113261) - L5_113262); (t273962 - num(element(b_113270, 1.0))); }));
if (((gap3_113271 < (-0.7)) || (gap3_113271 >= r4_113266))) {
continue;
}
(void)(r4_113266 = Jmax(0.0, gap3_113271));
(void)(at19_113267 = b_113270);
}
}
if (!truthy(at19_113267)) {
return ds_113255;
}
double a2_113268 = std::fabs(num(v_113256)); double w_113269 = (num(({ const Value t273963 = global(NM(218), SITE(180735)); invoke(t273963, NM(219), SITE(180736), nullptr, uint32_t(0)); })) / 1000.0);
if (((a2_113268 > 0.6) && !((w_113269 - num(({ const Value t273964 = get(self, NM(4200), SITE(180737)); truthy(t273964) ? t273964 : Value((-9.0)); }))) < 0.5))) {
{
(void)({ const double t273965 = w_113269; set(self, NM(4200), Value(t273965), SITE(180738)); t273965; });
(void)({ const Value t273966 = get(t_113258, NM(3876), SITE(180739)); ({ const Value t273967[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value((a2_113268 * 3.6))})}; invoke(t273966, NM(2539), SITE(180740), t273967, uint32_t(2)); }); });
(void)({ const Value t273968 = self; ({ const Value t273969[] = {({ const Value t273970[] = {Value((a2_113268 / 12.0))}; call(G.clamp34_5549, undefined, t273970, uint32_t(1)); }), Value(0.0)}; invoke(t273968, NM(1852), SITE(180741), t273969, uint32_t(2)); }); });
(void)({ const Value t273971 = get(t_113258, NM(1460), SITE(180742)); ({ const Value t273972[] = {Value((1.2 + Jmin(2.0, (a2_113268 / 7.0))))}; invoke(t273971, NM(860), SITE(180743), t273972, uint32_t(1)); }); });
if (truthy(get(t_113258, NM(2201), SITE(180744)))) {
(void)({ const double t273973 = 1.0; set(get(t_113258, NM(2201), SITE(180745)), NM(1852), Value(t273973), SITE(180746)); t273973; });
}
(void)({ Value t273975; t273975 = ({ const Value t273976 = get(t_113258, NM(2540), SITE(180747)); if (t273976.none()) goto L273974; const Value t273977 = get(t273976, NM(196), SITE(180748)); if (t273977.none()) goto L273974; ({ const Value t273978[] = {Value(Jmin(14.0, (a2_113268 * 0.55)))}; call(t273977, t273976, t273978, uint32_t(1)); }); }); L273974: t273975; });
(void)({ const double t273979 = d_113265; set(self, NM(1877), Value(t273979), SITE(180749)); t273979; });
(void)({ const double t273980 = w_113269; set(self, NM(4221), Value(t273980), SITE(180750)); t273980; });
}
} else {
(void)({ const Value t273981 = get(t_113258, NM(3876), SITE(180751)); ({ const Value t273982[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t273981, NM(2539), SITE(180752), t273982, uint32_t(2)); }); });
}
(void)({ const double t273983 = 0.0; set(get(self, NM(150), SITE(180753)), NM(866), Value(t273983), SITE(180754)); t273983; });
return Value((d_113265 * r4_113266));
}
// step 167483
Value w19745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_113425 = c[0]; Value dt_113426 = c[1]; 
Value e_113427 = ({ const Value t274663[] = {Value((((-G.Z6_5574) * num(w_113425)) * num(dt_113426)))}; call(G.exp_5565, undefined, t274663, uint32_t(1)); }); Value c2_113428 = ({ const Value t274664[] = {Value(((num(G.ROOT_5575) * num(w_113425)) * num(dt_113426)))}; call(G.cos8_5566, undefined, t274664, uint32_t(1)); }); Value s2_113429 = ({ const Value t274665[] = {Value(((num(G.ROOT_5575) * num(w_113425)) * num(dt_113426)))}; call(G.sin9_5567, undefined, t274665, uint32_t(1)); }); Value z_113430 = get(self, NM(522), SITE(181347));
(void)({ const double t274667 = (num(e_113427) * ({ double t274666 = (num(z_113430) * num(c2_113428)); (t274666 + (num(get(self, NM(129), SITE(181348))) * num(s2_113429))); })); set(self, NM(522), Value(t274667), SITE(181349)); t274667; });
(void)({ const double t274669 = (num(e_113427) * ({ double t274668 = (num(get(self, NM(129), SITE(181350))) * num(c2_113428)); (t274668 - (num(z_113430) * num(s2_113429))); })); set(self, NM(129), Value(t274669), SITE(181351)); t274669; });
if (less(({ const Value t274670[] = {get(self, NM(522), SITE(181352)), get(self, NM(129), SITE(181353))}; call(G.hypot7_5570, undefined, t274670, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t274672 = ({ const double t274671 = 0.0; set(self, NM(129), Value(t274671), SITE(181354)); t274671; }); set(self, NM(522), Value(t274672), SITE(181355)); t274672; });
}
return undefined;
}
// wide_ 168823
Value f19871(Value q2_114009, Value x_113866) { 
return ({ double t277220 = (truthy(element(q2_114009, 3.0)) ? 16.0 : 0.0); add(Value(t277220), get(({ const Value t277218 = x_113866; ({ const Value t277219[] = {element(q2_114009, 1.0)}; invoke(t277218, NM(28), SITE(184476), t277219, uint32_t(1)); }); }), NM(29), SITE(184477))); });
}
// function 169060
Value w19907(const Call& c) { (void)c;   const double y_113888 = num(c.fn->held_()[0]); const bool tiny_114123 = truthy(c.fn->held_()[1]); const double e_113893 = num(c.fn->held_()[2]); const double a2_114122 = num(c.fn->held_()[3]); const Value L0_113921 = c.fn->held_()[4]; const Value x_113866 = c.fn->held_()[5]; const Value at19_114097 = c.fn->held_()[6]; const Value soft9_113891 = c.fn->held_()[7]; const Value range3_113927 = c.fn->held_()[8]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_114127 = c[0]; Value i2_114128 = c[1]; 
return ({ double t277392 = ((y_113888 - 46.0) + (num(i2_114128) * 16.0)); f19900(t277392, L5_114127, Value(((tiny_114123 && less(i2_114128, Value(3.0), 0)) ? (e_113893 - 96.0) : a2_114122)), L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911); });
}
// bars5 169514
Value w19940(const Call& c) { (void)c;     Value n3_114307 = c[0]; 
return glue({TX(14790), ({ const Value t277723 = ({ const Value t277721 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t277722[] = {Value(function(w19941, "", 1, {n3_114307}, 2))}; invoke(t277721, NM(16), SITE(184861), t277722, uint32_t(1)); }); }); ({ const Value t277724[] = {TX(2)}; invoke(t277723, NM(17), SITE(184862), t277724, uint32_t(1)); }); }), TX(5180)});
}
// fill 169745
Value w19985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114390 = c[0]; Value j_114391 = c[1]; 
Value w_114392 = get(f3_114390, NM(3865), SITE(185194)); Value h4_114393 = get(f3_114390, NM(3907), SITE(185195)); Value c2_114394 = ({ const Value t278050 = f3_114390; ({ const Value t278051[] = {TX(19)}; invoke(t278050, NM(2586), SITE(185196), t278051, uint32_t(1)); }); });
if ((!truthy(w_114392) || !truthy(h4_114393))) {
return undefined;
}
double k_114395 = ({ double t278052 = (num(w_114392) / num(get(j_114391, NM(4), SITE(185197)))); Jmax(t278052, (num(h4_114393) / num(get(j_114391, NM(140), SITE(185198))))); }); double W9_114396 = (num(get(j_114391, NM(4), SITE(185199))) * k_114395); double H7_114397 = (num(get(j_114391, NM(140), SITE(185200))) * k_114395);
(void)({ Value t278056 = get(c2_114394, NM(22), SITE(185202)); ({ const Value t278055 = add(({ const Value t278053 = Value(W9_114396); ({ const Value t278054[] = {Value(1.0)}; invoke(t278053, NM(437), SITE(185201), t278054, uint32_t(1)); }); }), TX(8)); set(t278056, NM(29), t278055, SITE(185203)); t278055; }); });
(void)({ Value t278060 = get(c2_114394, NM(22), SITE(185205)); ({ const Value t278059 = add(({ const Value t278057 = Value(H7_114397); ({ const Value t278058[] = {Value(1.0)}; invoke(t278057, NM(437), SITE(185204), t278058, uint32_t(1)); }); }), TX(8)); set(t278060, NM(42), t278059, SITE(185206)); t278059; }); });
(void)({ Value t278064 = get(c2_114394, NM(22), SITE(185208)); ({ const Value t278063 = add(({ const Value t278061 = Value(((num(w_114392) - W9_114396) / 2.0)); ({ const Value t278062[] = {Value(1.0)}; invoke(t278061, NM(437), SITE(185207), t278062, uint32_t(1)); }); }), TX(8)); set(t278064, NM(12), t278063, SITE(185209)); t278063; }); });
(void)({ Value t278068 = get(c2_114394, NM(22), SITE(185211)); ({ const Value t278067 = add(({ const Value t278065 = Value(((num(h4_114393) - H7_114397) / 2.0)); ({ const Value t278066[] = {Value(1.0)}; invoke(t278065, NM(437), SITE(185210), t278066, uint32_t(1)); }); }), TX(8)); set(t278068, NM(13), t278067, SITE(185212)); t278067; }); });
(void)({ Value t278070 = get(f3_114390, NM(105), SITE(185213)); ({ const Value t278069 = add(add(w_114392, TX(2687)), h4_114393); set(t278070, NM(81), t278069, SITE(185214)); t278069; }); });
return undefined;
}
// app 170380
Value w20046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t278826; t278826 = ({ const Value t278828 = ({ const Value t278827 = get(global(NM(421), SITE(185877)), NM(2812), SITE(185878)); if (t278827.none()) goto L278825; get(t278827, NM(2813), SITE(185879)); }); if (t278828.none()) goto L278825; get(t278828, NM(4322), SITE(185880)); }); L278825: t278826; });
}
// function 170481
Value w20055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_114705 = c[0]; 
return Value(({ Value t278952 = get(h4_114705, NM(129), SITE(185989)); less(t278952, get(self, NM(807), SITE(185990)), 1); }));
}
// function 171716
Value w20141(const Call& c) { (void)c;     Value n3_115112 = c[0]; Value x_115113 = c[1]; 
return add(n3_115112, get(x_115113, NM(2188), SITE(187548)));
}
// none 172355
Value w20190(const Call& c) { (void)c;      
return TX(15112);
}
// tease 172599
Value w20266(const Call& c) { (void)c;      
return TX(15420);
}
// lines 173002
Value w20381(const Call& c) { (void)c;      
return listed({listed({TX(3161), TX(15876), TX(14978)}), listed({TX(2), TX(15877), TX(15878)}), listed({TX(3161), TX(15879), TX(14978)}), listed({TX(248), TX(15880)}), listed({TX(3052), TX(15881), TX(15180)}), listed({TX(3161), TX(15882), TX(14978)}), listed({TX(2), TX(15883)}), listed({TX(3052), TX(15884), TX(15885)}), listed({TX(3161), TX(15886), TX(14978)})});
}
// function 173070
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value x_115356 = c[0]; 
return ({ const Value t280492[] = {x_115356}; call(G.know_5716, undefined, t280492, uint32_t(1)); });
}
// function 173096
Value w20417(const Call& c) { (void)c;     Value x_115374 = c[0]; 
return Value(less(get(x_115374, NM(2226), SITE(187918)), Value(3.0), 1));
}
// spell3 174102
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115650 = c[0]; Value car3_115651 = c[1]; Value x_115652 = c[2]; Value t280949 = c[3]; if (t280949.undef()) t280949 = Value(true); Value sum5_115653 = t280949; 
Value w_115654 = ({ const Value t280950[] = {get(x_115652, NM(116), SITE(188211)), get(car3_115651, NM(532), SITE(188212))}; call(G.faultOf_5799, undefined, t280950, uint32_t(2)); });
if (!truthy(get(x_115652, NM(833), SITE(188213)))) {
return (truthy(get(x_115652, NM(2131), SITE(188216))) ? get(w_115654, NM(186), SITE(188214)) : get(w_115654, NM(2324), SITE(188215)));
}
Value p_115655 = ({ const Value t280959 = sum5_115653; !truthy(t280959) ? t280959 : ({ const Value t280951 = global(NM(14), SITE(188217)); ({ Arr* t280952 = array(1); spread(t280952, ({ const Value t280957 = ({ const Value t280955 = ({ const Value t280953 = listed({TX(3160), TX(3161)}); ({ const Value t280954[] = {Value(function(w20570, "", 1, {s2_115650, car3_115651, x_115652}, 2))}; invoke(t280953, NM(16), SITE(188218), t280954, uint32_t(1)); }); }); ({ const Value t280956[] = {Value(function(w20571, "", 1, {}, 2))}; invoke(t280955, NM(70), SITE(188219), t280956, uint32_t(1)); }); }); ({ const Value t280958[] = {Value(function(w20572, "", 1, {}, 2))}; invoke(t280957, NM(16), SITE(188220), t280958, uint32_t(1)); }); })); const Value t280952r = invoke(t280951, NM(134), SITE(188221), t280952->a, uint32_t(t280952->n)); keep(t280952); t280952r; }); }); });
return add(({ Value t280961 = get(w_115654, NM(91), SITE(188222)); add(t280961, (truthy(p_115655) ? glue({TX(2976), ({ const Value t280960[] = {p_115655}; call(G.money_5756, undefined, t280960, uint32_t(1)); })}) : TX(2))); }), TX(2884));
}
// function 174540
Value w20683(const Call& c) { (void)c;     Value x_115769 = c[0]; 
return Value(!truthy(get(x_115769, NM(833), SITE(188401))));
}
// function 174688
Value w20711(const Call& c) { (void)c;   const Value id_115805 = c.fn->held_()[0];  Value x_115807 = c[0]; 
return Value(({ Value t281262 = get(x_115807, NM(80), SITE(188463)); equal(t281262, Value(num(id_115805))); }));
}
// buy 174731
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115832 = c[0]; Value id_115833 = c[1]; 
(void)({ const Value t281336[] = {s2_115832}; call(G.free2_5944, undefined, t281336, uint32_t(1)); });
Value l_115834 = ({ const Value t281337 = get(s2_115832, NM(1318), SITE(188522)); ({ const Value t281338[] = {Value(function(w20722, "", 1, {id_115833}, 2))}; invoke(t281337, NM(208), SITE(188523), t281338, uint32_t(1)); }); });
(void)({ const Value t281339[] = {l_115834, TX(16025)}; call(G.need2_5943, undefined, t281339, uint32_t(2)); });
(void)({ const Value t281340[] = {Value(less(lengthOf(get(s2_115832, NM(1516), SITE(188524)), SITE(188525)), Value(4.0), 0)), TX(16033)}; call(G.need2_5943, undefined, t281340, uint32_t(2)); });
(void)({ const Value t281341[] = {s2_115832, get(l_115834, NM(751), SITE(188526))}; call(G.cash_5946, undefined, t281341, uint32_t(2)); });
(void)f5774(s2_115832, Value((-num(get(l_115834, NM(751), SITE(188527))))), TX(3573));
Value car3_115835 = get(l_115834, NM(1146), SITE(188528));
for (Walk t281342(get(l_115834, NM(2131), SITE(188529))); t281342.next();) { Value f3_115837 = t281342.now();
{
Value x_115838 = ({ const Value t281343 = get(car3_115835, NM(2147), SITE(188530)); ({ const Value t281344[] = {Value(function(w20723, "", 1, {f3_115837}, 2))}; invoke(t281343, NM(208), SITE(188531), t281344, uint32_t(1)); }); });
if (truthy(x_115838)) {
(void)({ const bool t281345 = true; set(x_115838, NM(2131), Value(t281345), SITE(188532)); t281345; });
}
}
}
(void)({ const Value t281346 = get(l_115834, NM(751), SITE(188533)); set(car3_115835, NM(2165), t281346, SITE(188534)); t281346; });
(void)({ const Value t281347 = get(s2_115832, NM(1516), SITE(188535)); ({ const Value t281348[] = {car3_115835}; invoke(t281347, NM(2), SITE(188536), t281348, uint32_t(1)); }); });
(void)({ const Value t281351 = ({ const Value t281349 = get(s2_115832, NM(1318), SITE(188537)); ({ const Value t281350[] = {Value(function(w20724, "", 1, {l_115834}, 2))}; invoke(t281349, NM(70), SITE(188538), t281350, uint32_t(1)); }); }); set(s2_115832, NM(1318), t281351, SITE(188539)); t281351; });
(void)({ Value t281354 = get(s2_115832, NM(2158), SITE(188542)); ({ const Value t281353 = add(({ const Value t281352 = get(get(s2_115832, NM(2158), SITE(188540)), NM(2362), SITE(188541)); truthy(t281352) ? t281352 : Value(0.0); }), Value(1.0)); set(t281354, NM(2362), t281353, SITE(188543)); t281353; }); });
(void)({ const Value t281355[] = {s2_115832, ({ const Value t281356[] = {s2_115832, TX(4891), listed({glue({TX(16034), ({ const Value t281357[] = {get(car3_115835, NM(532), SITE(188544))}; call(G.a_5785, undefined, t281357, uint32_t(1)); }), TX(3449), ({ const Value t281358[] = {get(l_115834, NM(751), SITE(188545))}; call(G.money_5756, undefined, t281358, uint32_t(1)); }), TX(3039), (truthy(({ const Value t281360 = get(l_115834, NM(2131), SITE(188547)); ({ const Value t281361[] = {Value(function(w20725, "", 1, {}, 2))}; invoke(t281360, NM(73), SITE(188548), t281361, uint32_t(1)); }); })) ? TX(16035) : ({ const Value t281359[] = {get(car3_115835, NM(532), SITE(188546)), TX(16036), TX(16037)}; call(G.by2_5784, undefined, t281359, uint32_t(3)); }))}), glue({({ const Value t281362[] = {get(l_115834, NM(751), SITE(188549))}; call(G.money_5756, undefined, t281362, uint32_t(1)); }), TX(16038), ({ const Value t281363[] = {get(car3_115835, NM(532), SITE(188550))}; call(G.a_5785, undefined, t281363, uint32_t(1)); }), TX(2884)}), glue({({ const Value t281364[] = {({ const Value t281365[] = {get(car3_115835, NM(532), SITE(188551))}; call(G.a_5785, undefined, t281365, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281364, uint32_t(1)); }), TX(16039), ({ const Value t281366[] = {get(l_115834, NM(751), SITE(188552))}; call(G.money_5756, undefined, t281366, uint32_t(1)); }), TX(16040), (truthy(get(l_115834, NM(2331), SITE(188553))) ? TX(16041) : TX(16042))})})}; call(G.say3_5765, undefined, t281356, uint32_t(3)); })}; call(G.note_5833, undefined, t281355, uint32_t(2)); });
return undefined;
}
// function 174883
Value w20738(const Call& c) { (void)c;     Value x_115890 = c[0]; 
return get(x_115890, NM(2131), SITE(188714));
}
// function 175079
Value w20760(const Call& c) { (void)c;   const Value keep4_115969 = c.fn->held_()[0];  Value c2_115973 = c[0]; 
return ({ const Value t281921 = get(c2_115973, NM(2337), SITE(188913)); truthy(t281921) ? t281921 : Value((equal(c2_115973, keep4_115969) && (f5778(keep4_115969) < 1500.0))); });
}
// cond 176602
Value w20875(const Call& c) { (void)c;     Value v_116226 = c[0]; 
return (less(v_116226, Value(0.0), 2) ? TX(5261) : (less(v_116226, Value(15.0), 0) ? TX(16298) : (less(v_116226, Value(38.0), 0) ? TX(16299) : (less(v_116226, Value(60.0), 0) ? TX(15539) : (less(v_116226, Value(82.0), 0) ? TX(3062) : TX(5259))))));
}
// way 176626
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116244 = c[0]; Value ref_116245 = c[1]; 
return ({ const Value t282737 = ({ const Value t282733 = G.WAY6_6023; ({ const Value t282734[] = {s2_116244, ref_116245}; invoke(t282733, NM(2140), SITE(189650), t282734, uint32_t(2)); }); }); truthy(t282737) ? t282737 : ({ const Value t282735 = G.V4_6021; ({ const Value t282736[] = {s2_116244}; invoke(t282735, NM(2136), SITE(189651), t282736, uint32_t(1)); }); }); });
}
// function 176726
Value w20936(const Call& c) { (void)c;     Value x_116364 = c[0]; 
return element(x_116364, 1.0);
}
// function 176758
Value w20966(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116418 = c[0]; 
return ({ const Value t283752 = element(G.PARTS2_5948, p_116418); ({ const Value t283753[] = {get(c2_116380, NM(532), SITE(190678))}; invoke(t283752, NM(2941), SITE(190679), t283753, uint32_t(1)); }); });
}
// function 176822
Value w21019(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value v_116505 = c[0]; 
return ({ const Value t284075[] = {glue({TX(16721), ({ const Value t284076[] = {v_116505}; call(G.money_5756, undefined, t284076, uint32_t(1)); })}), listed({TX(3345), v_116505}), made(SHAPE(2853), {v_116505, glue({TX(16722), ({ const Value t284077[] = {Value((num(v_116505) * 1.12))}; call(G.money_5756, undefined, t284077, uint32_t(1)); }), TX(2884)}), (({ Value t284079 = get(get(s2_116497, NM(2158), SITE(191028)), NM(4365), SITE(191029)); less(t284079, ({ const Value t284078[] = {s2_116497}; call(G.stamp2_5870, undefined, t284078, uint32_t(1)); }), 1); }) ? TX(16117) : TX(2))})}; call(G.ch_6013, undefined, t284075, uint32_t(3)); });
}
// wayTick 176949
Value w21064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116592 = c[0]; Value t_116593 = c[1]; 
Value N8_116594 = ({ Value t284232; t284232 = ({ const Value t284234 = get(({ const Value t284233 = get(self, NM(3876), SITE(191239)); invoke(t284233, NM(3870), SITE(191240), nullptr, uint32_t(0)); }), NM(2540), SITE(191241)); if (t284234.none()) goto L284231; get(t284234, NM(219), SITE(191242)); }); L284231: t284232; });
if (truthy(({ const bool t284235 = !truthy(N8_116594); t284235 ? Value(t284235) : get(r4_116592, NM(2251), SITE(191243)); }))) {
return undefined;
}
if ((equal(get(N8_116594, NM(1913), SITE(191244)), TX(2897)) || equal(get(N8_116594, NM(1913), SITE(191245)), TX(2896)))) {
{
if (!truthy(get(r4_116592, NM(3200), SITE(191246)))) {
{
(void)({ const bool t284236 = true; set(r4_116592, NM(3200), Value(t284236), SITE(191247)); t284236; });
(void)({ Value t284238; t284238 = ({ const Value t284239 = r4_116592; const Value t284240 = get(t284239, NM(3077), SITE(191248)); if (t284240.none()) goto L284237; call(t284240, t284239, nullptr, uint32_t(0)); }); L284237: t284238; });
}
}
if (equal(get(N8_116594, NM(1913), SITE(191249)), TX(2897))) {
(void)({ const double t284243 = ({ Value t284242 = get(r4_116592, NM(488), SITE(191250)); Jmin(num(t284242), num(({ const Value t284241 = get(self, NM(3876), SITE(191251)); invoke(t284241, NM(4373), SITE(191252), nullptr, uint32_t(0)); }))); }); set(r4_116592, NM(488), Value(t284243), SITE(191253)); t284243; });
}
}
}
if (truthy(({ const Value t284246 = get(N8_116594, NM(2087), SITE(191254)); !truthy(t284246) ? t284246 : ({ const bool t284245 = !truthy(get(r4_116592, NM(1316), SITE(191255))); t284245 ? Value(t284245) : ({ const Value t284244 = get(get(N8_116594, NM(2087), SITE(191256)), NM(2378), SITE(191257)); !truthy(t284244) ? t284244 : Value(!truthy(get(r4_116592, NM(2378), SITE(191258)))); }); }); }))) {
{
(void)({ const bool t284247 = true; set(r4_116592, NM(1316), Value(t284247), SITE(191259)); t284247; });
(void)({ const bool t284248 = !!truthy(get(get(N8_116594, NM(2087), SITE(191260)), NM(2378), SITE(191261))); set(r4_116592, NM(2378), Value(t284248), SITE(191262)); t284248; });
(void)({ Value t284250; t284250 = ({ const Value t284251 = r4_116592; const Value t284252 = get(t284251, NM(1576), SITE(191263)); if (t284252.none()) goto L284249; ({ const Value t284253[] = {({ const Value t284254 = self; ({ const Value t284255[] = {r4_116592, t_116593}; invoke(t284254, NM(4374), SITE(191264), t284255, uint32_t(2)); }); })}; call(t284252, t284251, t284253, uint32_t(1)); }); }); L284249: t284250; });
}
}
return undefined;
}
// hit3 177100
Value w21083(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_116643 = c.fn->held_()[0];  Value k_116658 = c[0]; 
if (truthy(({ const Value t284531 = get(r4_116643, NM(2138), SITE(191588)); ({ const Value t284532[] = {k_116658}; invoke(t284531, NM(84), SITE(191589), t284532, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t284533 = get(r4_116643, NM(2138), SITE(191590)); ({ const Value t284534[] = {k_116658}; invoke(t284533, NM(307), SITE(191591), t284534, uint32_t(1)); }); });
Value x_116659 = ({ Value t284536; t284536 = ({ const Value t284537 = get(get(r4_116643, NM(147), SITE(191592)), NM(2171), SITE(191593)); if (t284537.none()) goto L284535; ({ const Value t284538[] = {Value(function(w21084, "", 1, {k_116658}, 2))}; invoke(t284537, NM(208), SITE(191594), t284538, uint32_t(1)); }); }); L284535: t284536; });
if (truthy(x_116659)) {
{
(void)({ const bool t284539 = true; set(x_116659, NM(2251), Value(t284539), SITE(191595)); t284539; });
(void)({ const Value t284540 = get(self, NM(3876), SITE(191596)); ({ const Value t284541[] = {get(x_116659, NM(174), SITE(191597)), TX(5299), Value(6000.0)}; invoke(t284540, NM(1182), SITE(191598), t284541, uint32_t(3)); }); });
}
}
return undefined;
}
// act 178516
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8401;
}
// still 178533
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8394;
}
// rest3 178704
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117110 = c[0]; 
return Value((truthy(({ const Value t285580[] = {G23_117110}; call(G.fits_6121, undefined, t285580, uint32_t(1)); })) ? G.DECK3_6112 : 0.0));
}
// kettle 178790
Value w21299(const Call& c) { (void)c;     Value p_117130 = c[0]; Value t_117131 = c[1]; Value boil_117132 = c[2]; 
double j_117133 = (truthy(boil_117132) ? (std::sin((num(t_117131) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285699 = p_117130; ({ const Value t285700[] = {Value(j_117133), Value(0.0), Value(function(w21300, "", 1, {}, 2))}; invoke(t285699, NM(638), SITE(192806), t285700, uint32_t(3)); }); });
{ double n3_117135 = 0.0;
for (; ({ double t285702 = n3_117135; (t285702 < (truthy(boil_117132) ? 5.0 : 2.0)); }); (n3_117135 = (n3_117135 + 1.0))) {
{
Value u_117136 = ({ double t285703 = (truthy(boil_117132) ? 0.9 : 0.28); double t285704 = n3_117135; f379(t_117131, t285703, t285704, Value((truthy(boil_117132) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t285705 = p_117130; ({ const Value t285706[] = {Value(({ double t285708 = (0.3 + (num(u_117136) * (truthy(boil_117132) ? 0.3 : 0.06))); (t285708 + (0.02 * std::sin(({ double t285707 = (num(t_117131) * 2.0); (t285707 + n3_117135); })))); })), Value((0.16 + (num(u_117136) * 0.42))), Value((0.025 + (num(u_117136) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t285709 = (truthy(boil_117132) ? 0.5 : 0.22); (t285709 * std::sin((num(u_117136) * M_PI))); }))}; invoke(t285705, NM(470), SITE(192807), t285706, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179281
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117263 = c[0]; 
(void)({ const Value t286078 = p2_117263; ({ const Value t286079[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6116, Value(0.008)}; invoke(t286078, NM(117), SITE(193023), t286079, uint32_t(3)); }); });
(void)({ const Value t286080 = p2_117263; ({ const Value t286081[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6116}; invoke(t286080, NM(171), SITE(193024), t286081, uint32_t(4)); }); });
return undefined;
}
// function 179660
Value w21419(const Call& c) { (void)c;   const Value m3_117473 = c.fn->held_()[0]; const Value t_117472 = c.fn->held_()[1]; const Value t0_117466 = c.fn->held_()[2]; const Value t1_117469 = c.fn->held_()[3];  Value p_117474 = c[0]; 
return ({ const Value t286558 = p_117474; ({ const Value t286559[] = {add(get(m3_117473, NM(7), SITE(193417)), Value(0.14)), add(({ Value t286560 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t286560, (less(t_117472, add(t0_117466, Value(1.6)), 0) ? 0.0 : (less(t_117472, Value((num(t1_117469) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21420, "", 1, {}, 2))}; invoke(t286558, NM(638), SITE(193418), t286559, uint32_t(3)); }); });
}
// function 179717
Value w21441(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180242
Value w21516(const Call& c) { (void)c;   const Value u_117601 = c.fn->held_()[0]; const Value c2_117599 = c.fn->held_()[1]; Box* n3_117600 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117602 = c[0]; 
return ({ const Value t286917 = p_117602; ({ const Value t286918[] = {Value(({ double t286920 = (num(u_117601) * 0.5); (t286920 + (0.05 * std::sin(num(({ Value t286919 = get(c2_117599, NM(174), SITE(193734)); add(t286919, Value((num(n3_117600->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_117601) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_117601))))}; invoke(t286917, NM(470), SITE(193735), t286918, uint32_t(5)); }); });
}
// function 180249
Value w21519(const Call& c) { (void)c;   const Value r4_117609 = c.fn->held_()[0];  Value p2_117613 = c[0]; 
return ({ const Value t286940 = p2_117613; ({ const Value t286941[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t286943 = listed({TX(16997), TX(16998), TX(16994)}); element(t286943, double(i32((num(({ const Value t286942[] = {Value(2.0)}; call(r4_117609, undefined, t286942, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t286940, NM(472), SITE(193751), t286941, uint32_t(6)); }); });
}
// state3 180991
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117822 = c[0]; Value s2_117823 = c[1]; Value r4_117824 = c[2]; Value touch3_117825 = c[3]; Value n3_117826 = c[4]; 
Value H7_117827 = ({ const Value t287576 = get(get(shop2_117822, NM(779), SITE(194192)), NM(690), SITE(194193)); truthy(t287576) ? t287576 : G.NONE11_6204; });
if (truthy(({ Value t287578; t287578 = ({ const Value t287579 = get(shop2_117822, NM(142), SITE(194194)); if (t287579.none()) goto L287577; get(t287579, NM(143), SITE(194195)); }); L287577: t287578; }))) {
return ({ Obj* t287580 = object(2); copyInto(t287580, ({ const Value t287581[] = {shop2_117822, s2_117823}; call(G.state2_6187, undefined, t287581, uint32_t(2)); })); t287580->put(NM(4412), ({ const Value t287582[] = {({ Obj* t287583 = object(2); copyInto(t287583, s2_117823); t287583->put(NM(98), Value(1.0)); Value{t287583}; })}; call(G.key5_6181, undefined, t287582, uint32_t(1)); })); Value{t287580}; });
}
return made(SHAPE(2960), {Value((truthy(({ const bool t287586 = less(({ const Value t287584[] = {TX(4492)}; call(touch3_117825, undefined, t287584, uint32_t(1)); }), Value(8.0), 0); t287586 ? Value(t287586) : ({ const Value t287585 = get(s2_117823, NM(4419), SITE(194196)); !truthy(t287585) ? t287585 : Value((Jmod(std::floor((num(get(shop2_117822, NM(174), SITE(194197))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t287587[] = {TX(77)}; call(touch3_117825, undefined, t287587, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t287588[] = {TX(4092)}; call(n3_117826, undefined, t287588, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117824, TX(17106))), (truthy(lengthOf(get(H7_117827, NM(2199), SITE(194202)), SITE(194203))) ? ({ const Value t287596 = ({ Value t287590; t287590 = ({ const Value t287591 = get(shop2_117822, NM(2428), SITE(194198)); const Value t287592 = get(t287591, NM(2146), SITE(194199)); if (t287592.none()) goto L287589; ({ const Value t287593[] = {({ const Value t287594 = get(H7_117827, NM(2199), SITE(194200)); ({ const Value t287595[] = {Value((-1.0))}; invoke(t287594, NM(81), SITE(194201), t287595, uint32_t(1)); }); })}; call(t287592, t287591, t287593, uint32_t(1)); }); }); L287589: t287590; }); !t287596.none() ? t287596 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t287601 = listed({Value(double(i32((num(get(H7_117827, NM(260), SITE(194204))) / 5.0)) | i32(0.0))), get(H7_117827, NM(2294), SITE(194205)), get(H7_117827, NM(1224), SITE(194206)), lengthOf(get(H7_117827, NM(2199), SITE(194207)), SITE(194208)), lengthOf(get(H7_117827, NM(1485), SITE(194209)), SITE(194210)), get(H7_117827, NM(1516), SITE(194211)), ({ const Value t287599 = ({ const Value t287597 = global(NM(50), SITE(194212)); ({ const Value t287598[] = {get(H7_117827, NM(38), SITE(194213))}; invoke(t287597, NM(112), SITE(194214), t287598, uint32_t(1)); }); }); ({ const Value t287600[] = {TX(2)}; invoke(t287599, NM(17), SITE(194215), t287600, uint32_t(1)); }); })}); ({ const Value t287602[] = {TX(2884)}; invoke(t287601, NM(17), SITE(194216), t287602, uint32_t(1)); }); }), Value(less(({ const Value t287603[] = {TX(1784)}; call(touch3_117825, undefined, t287603, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t287606 = double(i32(num(({ const Value t287604[] = {TX(1784)}; call(n3_117826, undefined, t287604, uint32_t(1)); }))) & i32(1.0)); !truthy(t287606) ? Value(t287606) : Value(less(({ const Value t287605[] = {TX(1784)}; call(touch3_117825, undefined, t287605, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t287607[] = {TX(1784)}; call(touch3_117825, undefined, t287607, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t287608[] = {TX(4096)}; call(touch3_117825, undefined, t287608, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117824, TX(17107))), Value(equal(r4_117824, TX(17108))), Value(equal(r4_117824, TX(1478))), Value(equal(r4_117824, TX(2618))), Value(equal(r4_117824, TX(17109))), Value(equal(r4_117824, TX(17110))), Value(equal(r4_117824, TX(17111))), Value(equal(r4_117824, TX(63))), Value(equal(r4_117824, TX(17112)))});
}
// paint 182960
Value w21825(const Call& c) { (void)c;     Value c2_118417 = c[0]; 
return f6532(c2_118417);
}
// function 183546
Value w21913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118651 = c[0]; 
const Value t289610 = c2_118651; needObject(t289610); Value P15_118652 = get(t289610, NM(892), SITE(195546)); Value x_118653 = add(get(get(get(P15_118652, NM(81), SITE(195547)), NM(4426), SITE(195548)), NM(7), SITE(195549)), Value(0.2)); Value w_118654 = ({ const Value t289611[] = {TX(3161), get(P15_118652, NM(690), SITE(195550)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289611, uint32_t(3)); });
(void)({ const Value t289624 = ({ const Value t289622 = ({ const Value t289620 = ({ const Value t289618 = ({ const Value t289616 = ({ const Value t289614 = ({ const Value t289612 = w_118654; ({ const Value t289613[] = {x_118653, Value(1.0)}; invoke(t289612, NM(1136), SITE(195551), t289613, uint32_t(2)); }); }); ({ const Value t289615[] = {Value((-1.0))}; invoke(t289614, NM(169), SITE(195552), t289615, uint32_t(1)); }); }); ({ const Value t289617[] = {TX(1213), Value(1.2), made(SHAPE(1028), {Value(1.0)})}; invoke(t289616, NM(1140), SITE(195553), t289617, uint32_t(3)); }); }); ({ const Value t289619[] = {TX(286), Value(1.8), made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t289618, NM(1140), SITE(195554), t289619, uint32_t(3)); }); }); ({ const Value t289621[] = {TX(1213), Value(1.6)}; invoke(t289620, NM(1140), SITE(195555), t289621, uint32_t(2)); }); }); ({ const Value t289623[] = {get(P15_118652, NM(690), SITE(195556)), Value(1.0)}; invoke(t289622, NM(1136), SITE(195557), t289623, uint32_t(2)); }); }); invoke(t289624, NM(101), SITE(195558), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118654, NM(174), SITE(195559)), listed({listed({Value(3.2), TX(3161), TX(17285)})}), Value(array()), Value(function(w21914, "at", 1, {w_118654}, 2))});
}
// function 184840
Value w22112(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119196 = c[0]; 
return ({ const Value t291608 = p2_119196; ({ const Value t291609[] = {get(G23_119141, NM(2149), SITE(197443)), Value(0.0), Value(function(w22113, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291608, NM(638), SITE(197444), t291609, uint32_t(3)); }); });
}
// extras 184972
Value w22131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119279 = c[0]; Value where_119280 = c[1]; 
const Value t291755 = c2_119279; needObject(t291755); Value p_119281 = get(t291755, NM(124), SITE(197627)); Value P15_119282 = get(t291755, NM(892), SITE(197628)); Value V5_119283 = get(t291755, NM(806), SITE(197629)); Value X_119284 = get(t291755, NM(481), SITE(197630)); Value s2_119285 = get(t291755, NM(103), SITE(197631)); Value t_119286 = get(t291755, NM(174), SITE(197632)); Value B14_119287 = get(V5_119283, NM(456), SITE(197633)); Value k_119288 = get(V5_119283, NM(152), SITE(197634)); Value at19_119289 = Value(function(w22132, "at19", 3, {p_119281, X_119284, B14_119287, k_119288}, 2));
if (truthy(({ Value t291756 = G.PLACE5_6283; element(t291756, get(self, NM(647), SITE(197635))); }))) {
(void)({ Value t291758; t291758 = ({ const Value t291760 = ({ Value t291759 = G.PLACE5_6283; element(t291759, get(self, NM(647), SITE(197636))); }); const Value t291761 = get(t291760, NM(3830), SITE(197637)); if (t291761.none()) goto L291757; ({ const Value t291762[] = {c2_119279, where_119280, at19_119289}; call(t291761, t291760, t291762, uint32_t(3)); }); }); L291757: t291758; });
} else {
if (equal(get(self, NM(647), SITE(197638)), TX(3159))) {
{
if (equal(where_119280, TX(1535))) {
{
if (truthy(get(s2_119285, NM(1116), SITE(197639)))) {
(void)({ Value t291763 = add(get(get(get(P15_119282, NM(81), SITE(197640)), NM(1574), SITE(197641)), NM(7), SITE(197642)), Value(0.16)); f22132(t291763, Value(0.0), Value(function(w22133, "", 1, {t_119286}, 2)), p_119281, X_119284, B14_119287, k_119288); });
} else {
(void)({ Value t291764 = add(get(get(get(P15_119282, NM(81), SITE(197643)), NM(1574), SITE(197644)), NM(7), SITE(197645)), Value(0.16)); f22132(t291764, Value(0.0), Value(function(w22135, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
}
}
if (truthy(({ const bool t291765 = equal(where_119280, TX(132)); !t291765 ? Value(t291765) : get(s2_119285, NM(4448), SITE(197646)); }))) {
{
double u_119298 = Jmod((num(t_119286) * 0.05), 1.0); Value a2_119299 = ({ const Value t291766[] = {add(element(get(P15_119282, NM(621), SITE(197647)), 1.0), Value(0.5)), add(get(P15_119282, NM(526), SITE(197648)), Value(0.3)), Value(u_119298)}; call(G.mix28_6366, undefined, t291766, uint32_t(3)); }); double y_119300 = (0.62 + (0.1 * std::sin((u_119298 * 9.0))));
(void)({ const Value t291767 = p_119281; ({ const Value t291768[] = {({ const Value t291769[] = {a2_119299}; call(X_119284, undefined, t291769, uint32_t(1)); }), ({ Value t291770 = get(V5_119283, NM(8), SITE(197649)); add(t291770, Value((y_119300 * num(k_119288)))); }), Value(function(w22137, "", 1, {t_119286}, 2))}; invoke(t291767, NM(81), SITE(197650), t291768, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t291771 = equal(where_119280, TX(132)); !t291771 ? Value(t291771) : get(s2_119285, NM(549), SITE(197651)); }))) {
(void)({ const Value t291772 = p_119281; ({ const Value t291773[] = {({ const Value t291774[] = {add(get(P15_119282, NM(690), SITE(197652)), Value(0.7))}; call(X_119284, undefined, t291774, uint32_t(1)); }), get(V5_119283, NM(8), SITE(197653)), Value(function(w22138, "", 1, {t_119286}, 2))}; invoke(t291772, NM(81), SITE(197654), t291773, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_119280, TX(1535))) {
(void)({ Value t291775 = get(get(get(P15_119282, NM(81), SITE(197655)), NM(4426), SITE(197656)), NM(7), SITE(197657)); Value t291776 = get(get(get(P15_119282, NM(81), SITE(197658)), NM(4426), SITE(197659)), NM(8), SITE(197660)); f22132(t291775, t291776, Value(function(w22140, "", 1, {s2_119285}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const bool t291777 = equal(where_119280, TX(1535)); !t291777 ? Value(t291777) : get(s2_119285, NM(4451), SITE(197661)); }))) {
(void)({ Value t291778 = add(get(P15_119282, NM(254), SITE(197662)), Value(0.6)); f22132(t291778, Value(1.6), Value(function(w22141, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
Value w_119305 = get(get(P15_119282, NM(81), SITE(197663)), NM(2420), SITE(197664));
if (truthy(({ const bool t291779 = equal(where_119280, TX(1535)); !t291779 ? Value(t291779) : get(s2_119285, NM(4452), SITE(197665)); }))) {
(void)({ Value t291781 = ({ Value t291780 = get(w_119305, NM(7), SITE(197666)); add(t291780, Value((num(get(w_119305, NM(4), SITE(197667))) * 0.62))); }); Value t291782 = add(get(w_119305, NM(8), SITE(197668)), Value(0.3)); f22132(t291781, t291782, Value(function(w22142, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const bool t291783 = equal(where_119280, TX(1535)); !t291783 ? Value(t291783) : get(s2_119285, NM(2930), SITE(197669)); }))) {
(void)({ Value t291785 = ({ Value t291784 = get(w_119305, NM(7), SITE(197670)); add(t291784, Value((num(get(w_119305, NM(4), SITE(197671))) * 0.3))); }); Value t291786 = add(get(w_119305, NM(8), SITE(197672)), Value(0.5)); f22132(t291785, t291786, Value(function(w22143, "", 1, {}, 2)), p_119281, X_119284, B14_119287, k_119288); });
}
if (truthy(({ const Value t291788 = ({ const bool t291787 = equal(where_119280, TX(132)); !t291787 ? Value(t291787) : get(s2_119285, NM(4454), SITE(197673)); }); !truthy(t291788) ? t291788 : Value(!truthy(get(self, NM(563), SITE(197674)))); }))) {
{
double L5_119311 = (({ Value t291789 = get(P15_119282, NM(526), SITE(197675)); (num(t291789) - num(get(P15_119282, NM(12), SITE(197676)))); }) + 1.0); double a2_119312 = ({ double t291790 = (num(get(P15_119282, NM(12), SITE(197677))) - 0.4); (t291790 + Jmod((num(t_119286) * 0.16), L5_119311)); });
(void)({ const Value t291791 = p_119281; ({ const Value t291792[] = {({ const Value t291793[] = {Value(a2_119312)}; call(X_119284, undefined, t291793, uint32_t(1)); }), get(V5_119283, NM(8), SITE(197678)), Value(function(w22144, "", 1, {t_119286}, 2))}; invoke(t291791, NM(81), SITE(197679), t291792, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// into 185098
Value w22165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_119342 = c[0]; 
(void)({ const Value t291979 = room9_119342; set(get(get(self, NM(606), SITE(197833)), NM(2855), SITE(197834)), NM(647), t291979, SITE(197835)); t291979; });
(void)({ const Value t291980 = get(self, NM(606), SITE(197836)); invoke(t291980, NM(35), SITE(197837), nullptr, uint32_t(0)); });
(void)({ Value t291982; t291982 = ({ const Value t291986 = ({ const Value t291983 = get(get(self, NM(488), SITE(197838)), NM(4460), SITE(197839)); if (t291983.none()) goto L291981; const Value t291984 = get(t291983, NM(2590), SITE(197840)); if (t291984.none()) goto L291981; ({ const Value t291985[] = {TX(17346)}; call(t291984, t291983, t291985, uint32_t(1)); }); }); ({ const Value t291987[] = {Value(function(w22166, "", 1, {room9_119342}, 2))}; invoke(t291986, NM(21), SITE(197841), t291987, uint32_t(1)); }); }); L291981: t291982; });
return undefined;
}
// function 185127
Value w22177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_119367 = c.fn->held_()[0]; const Value next3_119365 = c.fn->held_()[1]; const Value id_119366 = c.fn->held_()[2]; const Value act5_119368 = c.fn->held_()[3]; const Value o_119369 = c.fn->held_()[4];   
(void)({ const Value t292046 = self; ({ const Value t292047[] = {room9_119367}; invoke(t292046, NM(1147), SITE(197901), t292047, uint32_t(1)); }); });
(void)({ Value t292050 = get(self, NM(606), SITE(197908)); ({ const Value t292049 = (truthy(({ const Value t292048 = get(get(self, NM(606), SITE(197904)), NM(221), SITE(197905)); !truthy(t292048) ? t292048 : Value(equal(get(get(self, NM(606), SITE(197906)), NM(647), SITE(197907)), room9_119367)); })) ? get(get(self, NM(606), SITE(197902)), NM(221), SITE(197903)) : null); set(t292050, NM(221), t292049, SITE(197909)); t292049; }); });
if (!truthy(({ const Value t292051 = self; ({ const Value t292052[] = {next3_119365, id_119366, Value(true)}; invoke(t292051, NM(691), SITE(197910), t292052, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t292053 = get(self, NM(606), SITE(197911)); invoke(t292053, NM(451), SITE(197912), nullptr, uint32_t(0)); });
Value c2_119370 = ({ const Value t292054 = get(next3_119365, NM(1516), SITE(197913)); ({ const Value t292055[] = {Value(function(w22178, "", 1, {id_119366}, 2))}; invoke(t292054, NM(208), SITE(197914), t292055, uint32_t(1)); }); }); bool stays2_119371 = (!!truthy(c2_119370) && ({ Value t292058 = get(c2_119370, NM(143), SITE(197915)); less(t292058, ({ double t292057 = ({ double t292056 = (num(get(next3_119365, NM(652), SITE(197916))) - 1.0); (t292056 * G.WEEKS_5750); }); add(Value(t292057), get(next3_119365, NM(2136), SITE(197917))); }), 1); }));
(void)({ const Value t292059 = get(self, NM(606), SITE(197918)); ({ const Value t292060[] = {act5_119368, ({ Obj* t292061 = object(3); copyInto(t292061, o_119369); t292061->put(NM(3113), Value(stays2_119371)); t292061->put(NM(862), Value(function(w22179, "done", 0, {self}, 2))); Value{t292061}; })}; invoke(t292059, NM(2205), SITE(197919), t292060, uint32_t(2)); }); });
(void)({ const Value t292062 = self; invoke(t292062, NM(2184), SITE(197920), nullptr, uint32_t(0)); });
return undefined;
}
// function 185508
Value w22239(const Call& c) { (void)c;   const Value d_119531 = c.fn->held_()[0];  Value c2_119532 = c[0]; 
return f6689(c2_119532, d_119531);
}
// hourOf2 185720
Value w22266(const Call& c) { (void)c;     Value e_119609 = c[0]; 
Value k_119610 = get(e_119609, NM(544), SITE(198291));
return (truthy(k_119610) ? Value(Jmod(num(({ Value t292526 = get(k_119610, NM(140), SITE(198292)); add(t292526, Value(({ Value t292525 = get(k_119610, NM(655), SITE(198293)); (num(t292525) * (truthy(get(e_119609, NM(1177), SITE(198297))) ? (Jmax(0.0, (num(get(e_119609, NM(15), SITE(198294))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_119609, NM(2104), SITE(198295)), SITE(198296))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// function 186268
Value w22347(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119894 = c.fn->held_()[0]; const double jolt_119901 = num(c.fn->held_()[1]); const Value car3_119897 = c.fn->held_()[2]; const Value c2_119893 = c.fn->held_()[3]; const double u_119898 = num(c.fn->held_()[4]); const Value T6_119895 = c.fn->held_()[5]; const Value L5_119896 = c.fn->held_()[6];  Value p2_119902 = c[0]; 
(void)({ const Value t293276 = p2_119902; ({ const Value t293277[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t293276, NM(239), SITE(198761), t293277, uint32_t(4)); }); });
double door5_119903 = ({ Value t293280 = ({ const Value t293278[] = {t_119894, Value(3.35), Value(3.75)}; call(G.st3_6442, undefined, t293278, uint32_t(3)); }); (num(t293280) - num(({ const Value t293279[] = {t_119894, Value((G.SIT2_6464 + 0.1)), Value((G.SIT2_6464 + 0.35))}; call(G.st3_6442, undefined, t293279, uint32_t(3)); }))); }); bool sat_119904 = less(t_119894, Value(G.SIT2_6464), 1);
(void)({ const Value t293281[] = {p2_119902, Value(0.0), Value(0.0), Value(function(w22348, "", 2, {Value(jolt_119901), car3_119897, Value(door5_119903), Value(sat_119904), c2_119893}, 2))}; call(G.px2_6449, undefined, t293281, uint32_t(4)); });
if (((u_119898 < 1.0) || less(t_119894, Value(G.PULL_6463), 1))) {
(void)({ const Value t293282[] = {p2_119902, Value((less(t_119894, Value(0.0), 2) ? 0.0 : u_119898)), T6_119895}; call(G.cloth3_6471, undefined, t293282, uint32_t(3)); });
}
(void)({ const Value t293283[] = {p2_119902, c2_119893, Value(false)}; call(G.hens_6474, undefined, t293283, uint32_t(3)); });
if ((less(t_119894, Value(G.SIT2_6464), 0) && less(L5_119896, Value(0.01), 1))) {
{
Value m3_119910 = undefined;
if (less(t_119894, Value(2.75), 0)) {
{
double x_119911 = ((-1.36) - (0.28 * u_119898));
(void)(m3_119910 = made(SHAPE(3062), {Value(x_119911), Value(1.0), (less(t_119894, Value(G.PULL_6463), 0) ? TX(509) : TX(1387)), t_119894, Value((-0.04))}));
if ((u_119898 < 0.97)) {
(void)({ Value t293284 = m3_119910; f6116(t293284, Value(((-1.1) - (0.3 * u_119898))), Value(1.04), made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ const Value t293285 = TX(1213); set(m3_119910, NM(361), t293285, SITE(198762)); t293285; });
}
}
} else {
(void)(m3_119910 = ({ Value t293286 = listed({listed({Value(2.75), Value((-1.64)), TX(509)}), listed({Value(3.95), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})})}); f6115(t_119894, TX(3346), t293286, made(SHAPE(3063), {Value((-0.06))})); }));
}
if (less(t_119894, Value(3.95), 1)) {
{
Value q2_119912 = ({ const Value t293287[] = {t_119894, Value(3.95), Value(G.SIT2_6464)}; call(G.st3_6442, undefined, t293287, uint32_t(3)); });
(void)(m3_119910 = made(SHAPE(3064), {Value((1.05 + (0.2 * num(q2_119912)))), Value(((-0.06) + (0.1 * num(q2_119912)))), Value(1.0), TX(509), made(SHAPE(3065), {({ const Value t293288[] = {Value(0.9), Value(0.62), q2_119912}; call(G.mix31_6440, undefined, t293288, uint32_t(3)); }), Value((0.45 * num(q2_119912))), listed({listed({Value((0.1 + (0.2 * num(q2_119912)))), Value((0.12 * num(q2_119912)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t293289[] = {p2_119902, m3_119910, G.UNCLE_6462, T6_119895}; call(G.who2_6451, undefined, t293289, uint32_t(4)); });
}
}
if (less(L5_119896, Value(1.0), 0)) {
{
(void)({ Value t293291 = get(p2_119902, NM(7), SITE(198763)); ({ const Value t293290 = glue({TX(17512), Value((0.93 * (1.0 - num(L5_119896)))), TX(22)}); set(t293291, NM(27), t293290, SITE(198764)); t293290; }); });
(void)({ const Value t293292 = get(p2_119902, NM(7), SITE(198765)); ({ const Value t293293[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293294 = G.D1_6468; (t293294 - G.D0_6467); })), Value(({ double t293295 = G.DH2_6469; (t293295 - G.FLOOR4_6470); }))}; invoke(t293292, NM(46), SITE(198766), t293293, uint32_t(4)); }); });
}
}
return undefined;
}
// over 186304
Value w22351(const Call& c) { Globals& G = *now_; (void)c;     Value p_119916 = c[0]; Value c2_119917 = c[1]; 
Value L5_119918 = ({ const Value t293305 = G.barn_6475; ({ const Value t293306[] = {c2_119917}; invoke(t293305, NM(189), SITE(198773), t293306, uint32_t(1)); }); }); const Value t293307 = c2_119917; needObject(t293307); Value t_119919 = get(t293307, NM(174), SITE(198774)); Value T6_119920 = get(t293307, NM(807), SITE(198775));
(void)({ const Value t293308 = p_119916; ({ const Value t293309[] = {listed({listed({Value(0.7), Value(G.DH2_6469)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t293308, NM(496), SITE(198776), t293309, uint32_t(3)); }); });
(void)({ const Value t293310 = p_119916; ({ const Value t293311[] = {TX(17513), TX(17514)}; invoke(t293310, NM(473), SITE(198777), t293311, uint32_t(2)); }); });
(void)({ const Value t293312 = p_119916; ({ const Value t293313[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119918, Value(0.5), 1) ? TX(17515) : TX(17516)), Value(0.0)}; invoke(t293312, NM(171), SITE(198778), t293313, uint32_t(5)); }); });
if (less(L5_119918, Value(0.02), 1)) {
{
(void)({ const Value t293314 = p_119916; ({ const Value t293315[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6447, Value((0.6 * num(L5_119918)))}; invoke(t293314, NM(470), SITE(198779), t293315, uint32_t(5)); }); });
(void)({ const Value t293316 = p_119916; ({ const Value t293317[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6447, Value((0.12 * num(L5_119918)))}; invoke(t293316, NM(470), SITE(198780), t293317, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119917, NM(220), SITE(198781)))) {
{
(void)({ const Value t293318 = p_119916; ({ const Value t293319[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6448, Value(0.75)}; invoke(t293318, NM(470), SITE(198782), t293319, uint32_t(5)); }); });
(void)({ const Value t293320 = p_119916; ({ const Value t293321[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6448, Value(0.22), Value(0.5)}; invoke(t293320, NM(470), SITE(198783), t293321, uint32_t(6)); }); });
(void)({ const Value t293322 = p_119916; ({ const Value t293323[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t293322, NM(470), SITE(198784), t293323, uint32_t(5)); }); });
}
}
double dust2_119922 = ((num(t_119919) - G.PULL_6463) - 0.2);
if (((dust2_119922 > 0.0) && (dust2_119922 < 4.0))) {
{ double n3_119929 = 0.0;
for (; (n3_119929 < 16.0); (n3_119929 = (n3_119929 + 1.0))) {
{
double b_119930 = (n3_119929 * 0.07); double a2_119931 = (dust2_119922 - b_119930); double l_119932 = (1.6 + (num(({ const Value t293325[] = {Value(5.0), Value(n3_119929)}; call(G.hash_268, undefined, t293325, uint32_t(2)); })) * 1.2));
if (((a2_119931 <= 0.0) || (a2_119931 > l_119932))) {
continue;
}
double q2_119933 = (a2_119931 / l_119932); double X_119934 = ((2.9 - (n3_119929 * 0.24)) - (a2_119931 * 0.22)); double Y_119935 = ((1.25 - (0.4 * num(({ const Value t293326[] = {Value(6.0), Value(n3_119929)}; call(G.hash_268, undefined, t293326, uint32_t(2)); })))) + (0.22 * a2_119931));
(void)({ const Value t293327[] = {p_119916, Value(X_119934), Value(Y_119935), Value((0.12 + (0.3 * std::sqrt(q2_119933)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119933)) * Jmin(1.0, (a2_119931 * 6.0)))), Value(n3_119929)}; call(G.smoke4_6452, undefined, t293327, uint32_t(7)); });
}
} }
}
Value ex_119923 = ({ const Value t293329 = element(get(({ Value t293328 = G.ART2_708; element(t293328, get(get(get(c2_119917, NM(473), SITE(198785)), NM(2282), SITE(198786)), NM(532), SITE(198787))); }), NM(313), SITE(198788)), 0.0); truthy(t293329) ? t293329 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t293330 = G.TRY2_6465; ({ const Value t293331[] = {Value(function(w22355, "", 2, {t_119919, ex_119923, p_119916}, 2))}; invoke(t293330, NM(21), SITE(198789), t293331, uint32_t(1)); }); });
Value r4_119925 = get(c2_119917, NM(4463), SITE(198790));
if (!looseEqual(r4_119925, null)) {
{
{ double n3_119953 = 0.0;
for (; (n3_119953 < 26.0); (n3_119953 = (n3_119953 + 1.0))) {
(void)({ Value t293334 = add(r4_119925, Value((n3_119953 * 0.028))); double t293335 = (n3_119953 + 40.0); Value t293336 = (truthy(Jmod(n3_119953, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22353(t293334, t293335, 1.25, t293336, 0.8, add(Value(3.6), ({ const Value t293333[] = {Value(3.0), Value(n3_119953)}; call(G.hash_268, undefined, t293333, uint32_t(2)); })), t_119919, ex_119923, p_119916); });
} }
{ double n3_119954 = 0.0;
for (; (n3_119954 < 30.0); (n3_119954 = (n3_119954 + 1.0))) {
(void)({ Value t293340 = ({ Value t293338 = add(r4_119925, Value(0.35)); add(t293338, Value((n3_119954 * 0.085))); }); double t293341 = (n3_119954 + 80.0); Value t293342 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22353(t293340, t293341, 1.5, t293342, 0.5, Value((4.2 + (1.4 * num(({ const Value t293339[] = {Value(4.0), Value(n3_119954)}; call(G.hash_268, undefined, t293339, uint32_t(2)); }))))), t_119919, ex_119923, p_119916); });
} }
}
}
if (truthy(({ const Value t293344 = get(c2_119917, NM(563), SITE(198791)); !truthy(t293344) ? t293344 : Value(less(({ const Value t293343 = get(c2_119917, NM(2377), SITE(198792)); truthy(t293343) ? t293343 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119955 = 0.0;
for (; (n3_119955 < 9.0); (n3_119955 = (n3_119955 + 1.0))) {
{
const Value t293346 = listOf(f380(T6_119920, Value(0.42), Value(n3_119955), Value(3.0))); Value q2_119956 = element(t293346, 0.0); Value f3_119957 = element(t293346, 1.0); double X_119958 = ({ double t293347 = (num(get(ex_119923, NM(7), SITE(198793))) - 0.05); (t293347 - (1.1 * Jpow(num(q2_119956), 0.7))); }); Value Y_119959 = ({ Value t293350 = ({ Value t293348 = get(ex_119923, NM(8), SITE(198794)); add(t293348, Value((0.35 * num(q2_119956)))); }); add(t293350, Value((0.06 * (num(({ const Value t293349[] = {Value(1.0)}; call(f3_119957, undefined, t293349, uint32_t(1)); })) - 0.5)))); }); double g_119960 = f22352(X_119958, Y_119959);
(void)({ const Value t293351[] = {p_119916, Value(X_119958), Y_119959, Value((0.04 + (0.2 * num(q2_119956)))), ({ const Value t293352 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t293353[] = {Value(function(w22356, "", 1, {Value(g_119960)}, 2))}; invoke(t293352, NM(16), SITE(198795), t293353, uint32_t(1)); }); }), Value(({ double t293356 = ({ double t293355 = (0.2 * (1.0 - num(q2_119956))); (t293355 * Jmin(1.0, ((num(({ const Value t293354 = get(c2_119917, NM(2377), SITE(198796)); truthy(t293354) ? t293354 : Value(0.0); })) - 2.0) / 2.0))); }); (t293356 * Jmin(1.0, (num(q2_119956) * 8.0))); })), Value(n3_119955)}; call(G.smoke4_6452, undefined, t293351, uint32_t(7)); });
}
} }
}
double say6_119926 = ((num(t_119919) - G.START5_6466) - 3.2);
if (((say6_119926 > 0.0) && (say6_119926 < 4.4))) {
(void)({ const Value t293357[] = {p_119916, Value(1.36), Value(1.62), Value(function(w22357, "", 1, {Value(say6_119926), c2_119917}, 2))}; call(G.px2_6449, undefined, t293357, uint32_t(4)); });
}
return undefined;
}
// shadow 187458
Value w22482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120544 = c[0]; Value a2_120545 = c[1]; Value b_120546 = c[2]; Value w_120547 = c[3]; Value d_120548 = c[4]; Value t295088 = c[5]; if (t295088.undef()) t295088 = Value(0.5); Value al_120549 = t295088; 
const Value t295091 = listOf(({ const Value t295089 = self; ({ const Value t295090[] = {n3_120544, a2_120545, b_120546, Value(0.0)}; invoke(t295089, NM(1059), SITE(200263), t295090, uint32_t(4)); }); })); Value X_120550 = element(t295091, 0.0); Value Y_120551 = element(t295091, 1.0); Value k_120552 = get(get(self, NM(207), SITE(200264)), NM(152), SITE(200265));
(void)({ Value t295094 = get(self, NM(7), SITE(200266)); Value t295095 = add(X_120550, Value((({ Value t295092 = element(get(get(self, NM(207), SITE(200267)), NM(331), SITE(200268)), n3_120544); (num(t295092) - (num(get(self, NM(4), SITE(200269))) / 2.0)); }) * 0.012))); Value t295096 = add(Y_120551, Value(3.0)); double t295097 = (num(w_120547) * num(k_120552)); double t295098 = ({ double t295093 = (num(d_120548) * num(k_120552)); (t295093 * G.F5_6499); }); f2046(t295094, t295095, t295096, Value(t295097), Value(t295098), listed({Value(18.0), Value(9.0), Value(4.0)}), al_120549); });
return undefined;
}
// bar4 187594
Value f22522(double v0_120686, double v1_120687, double W9_120688, Value col_120689, Value x_120660, Value k_120641, Value x02_120661, Value x12_120663, Value y02_120662, Value y12_120664) { 
(void)({ const Value t295345 = col_120689; set(x_120660, NM(289), t295345, SITE(200386)); t295345; });
(void)({ const double t295346 = (W9_120688 * num(k_120641)); set(x_120660, NM(290), Value(t295346), SITE(200387)); t295346; });
(void)({ const Value t295347 = x_120660; invoke(t295347, NM(119), SITE(200388), nullptr, uint32_t(0)); });
(void)({ const Value t295348 = x_120660; ({ Arr* t295349 = array(1); spread(t295349, f22521(v0_120686, x02_120661, x12_120663, y02_120662, y12_120664)); const Value t295349r = invoke(t295348, NM(326), SITE(200389), t295349->a, uint32_t(t295349->n)); keep(t295349); t295349r; }); });
(void)({ const Value t295350 = x_120660; ({ Arr* t295351 = array(1); spread(t295351, f22521(v1_120687, x02_120661, x12_120663, y02_120662, y12_120664)); const Value t295351r = invoke(t295350, NM(276), SITE(200390), t295351->a, uint32_t(t295351->n)); keep(t295351); t295351r; }); });
(void)({ const Value t295352 = x_120660; invoke(t295352, NM(291), SITE(200391), nullptr, uint32_t(0)); });
return undefined;
}
// draw 187969
Value w22566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(200712)))) {
(void)({ const Value t295738 = self; invoke(t295738, NM(4471), SITE(200713), nullptr, uint32_t(0)); });
}
const Value t295739 = self; needObject(t295739); Value x_120810 = get(t295739, NM(7), SITE(200714)); Value k_120811 = get(t295739, NM(152), SITE(200715)); Value P15_120812 = get(t295739, NM(892), SITE(200716)); Value t_120813 = get(t295739, NM(174), SITE(200717)); Value p_120814 = ({ const Value t295740[] = {x_120810, k_120811}; construct(G.Pen6_6518, t295740, uint32_t(2)); });
(void)({ const bool t295741 = true; set(p_120814, NM(285), Value(t295741), SITE(200718)); t295741; });
(void)({ const Value t295742 = x_120810; ({ const Value t295743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295742, NM(118), SITE(200719), t295743, uint32_t(6)); }); });
(void)({ const Value t295744 = TX(493); set(x_120810, NM(468), t295744, SITE(200720)); t295744; });
(void)({ const Value t295745 = x_120810; ({ const Value t295746[] = {get(self, NM(456), SITE(200721)), Value(0.0), Value(0.0)}; invoke(t295745, NM(47), SITE(200722), t295746, uint32_t(3)); }); });
(void)({ const Value t295747 = p_120814; ({ const Value t295748[] = {Value(0.0), get(self, NM(368), SITE(200723)), Value(function(w22567, "", 1, {P15_120812, t_120813, self}, 2))}; invoke(t295747, NM(81), SITE(200724), t295748, uint32_t(3)); }); });
(void)({ const Value t295749 = TX(2070); set(x_120810, NM(468), t295749, SITE(200725)); t295749; });
(void)({ const Value t295750 = x_120810; ({ const Value t295751[] = {get(self, NM(189), SITE(200726)), Value(0.0), Value(0.0)}; invoke(t295750, NM(47), SITE(200727), t295751, uint32_t(3)); }); });
(void)({ const Value t295752 = TX(493); set(x_120810, NM(468), t295752, SITE(200728)); t295752; });
return undefined;
}
// function 188022
Value w22577(const Call& c) { (void)c;     Value p2_120857 = c[0]; 
return ({ const Value t295848 = p2_120857; ({ const Value t295849[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295848, NM(239), SITE(200784), t295849, uint32_t(4)); }); });
}
// back 188923
Value w22698(const Call& c) { Globals& G = *now_; (void)c;     Value p_121374 = c[0]; Value w_121375 = c[1]; Value h4_121376 = c[2]; 
(void)({ const Value t297083 = p_121374; ({ const Value t297084[] = {Value((-0.1)), Value(0.0), add(w_121375, Value(0.2)), add(h4_121376, Value(0.1)), TX(17939), Value(0.0)}; invoke(t297083, NM(61), SITE(201435), t297084, uint32_t(6)); }); });
(void)({ const Value t297085 = p_121374; ({ const Value t297086[] = {Value((-0.1)), Value(0.0), add(w_121375, Value(0.2)), Value(0.8), TX(17940), Value(0.0)}; invoke(t297085, NM(61), SITE(201436), t297086, uint32_t(6)); }); });
(void)({ const Value t297087 = p_121374; ({ const Value t297088[] = {Value((-0.1)), Value(0.8), add(w_121375, Value(0.2)), Value(0.03), TX(17941), Value(0.0)}; invoke(t297087, NM(61), SITE(201437), t297088, uint32_t(6)); }); });
{ double a2_121377 = 0.4;
for (; less(Value(a2_121377), w_121375, 0); (void)(a2_121377 = (a2_121377 + 1.2))) {
(void)({ const Value t297090 = p_121374; ({ const Value t297091[] = {listed({listed({Value(a2_121377), Value(0.83)}), listed({Value(a2_121377), h4_121376})}), TX(17942), Value(0.01)}; invoke(t297090, NM(117), SITE(201438), t297091, uint32_t(3)); }); });
} }
(void)({ const Value t297092 = p_121374; ({ const Value t297093[] = {Value(0.5), Value(1.05), Value(function(w22699, "", 1, {}, 2))}; invoke(t297092, NM(638), SITE(201439), t297093, uint32_t(3)); }); });
(void)({ const Value t297094 = p_121374; ({ const Value t297095[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17943), G.INK21_6567, Value(0.01)}; invoke(t297094, NM(61), SITE(201440), t297095, uint32_t(7)); }); });
(void)({ const Value t297096 = p_121374; ({ const Value t297097[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17850), Value(0.014)}; invoke(t297096, NM(117), SITE(201441), t297097, uint32_t(3)); }); });
(void)({ const Value t297098 = p_121374; ({ const Value t297099[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12076), Value(0.008)}; invoke(t297098, NM(117), SITE(201442), t297099, uint32_t(3)); }); });
(void)({ const Value t297100 = p_121374; ({ const Value t297101[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12076), Value(0.008)}; invoke(t297100, NM(117), SITE(201443), t297101, uint32_t(3)); }); });
(void)({ const Value t297102[] = {p_121374, w_121375, TX(17944), Value(0.06)}; call(G.tarmac2_6588, undefined, t297102, uint32_t(4)); });
return undefined;
}
// back 189020
Value w22719(const Call& c) { Globals& G = *now_; (void)c;   const Value la_121420 = c.fn->held_()[0]; const Value lb_121421 = c.fn->held_()[1];  Value p_121427 = c[0]; Value w2_121428 = c[1]; Value h4_121429 = c[2]; 
return ({ const Value t297184[] = {p_121427, w2_121428, h4_121429, made(SHAPE(3108), {Value((num(w2_121428) * 0.62)), listed({listed({Value(1.0), Value((num(la_121420) * 0.45))}), listed({Value(2.0), add(add(la_121420, Value(3.6)), Value((Jmin(num(lb_121421), 4.0) * 0.5)))})}), listed({add(la_121420, Value(1.05))})})}; call(G.fore_6593, undefined, t297184, uint32_t(4)); });
}
// live 189169
Value w22739(const Call& c) { Globals& G = *now_; (void)c;     Value p_121488 = c[0]; Value t_121489 = c[1]; 
(void)({ const Value t297353[] = {p_121488, Value(1.9), TX(1172), ({ Obj* t297354 = object(3); t297354->put(NM(174), t_121489); t297354->put(NM(370), Value(1.0)); copyInto(t297354, (less(t_121489, Value(1.8), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t297355[] = {Value((num(t_121489) * 11.0))}; call(G.sin10_6572, undefined, t297355, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_121489, Value(5.4), 0) ? made(SHAPE(636), {TX(1183)}) : made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.34), Value((0.02 + ({ double t297357 = (0.05 * Jmax(0.0, num(({ const Value t297356[] = {Value(((num(t_121489) - 5.4) * 6.0))}; call(G.sin10_6572, undefined, t297356, uint32_t(1)); })))); (t297357 * (less(t_121489, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t297354}; })}; call(G.man2_6577, undefined, t297353, uint32_t(4)); });
(void)({ const Value t297358[] = {p_121488, Value(5.0), Value(0.6)}; call(G.bar3_6596, undefined, t297358, uint32_t(3)); });
(void)({ const Value t297359[] = {p_121488, Value(2.55)}; call(G.till_6597, undefined, t297359, uint32_t(2)); });
(void)({ const Value t297360 = p_121488; ({ const Value t297361[] = {Value(4.1), Value(0.99), Value(function(w22740, "", 1, {}, 2))}; invoke(t297360, NM(638), SITE(201567), t297361, uint32_t(3)); }); });
return undefined;
}
// live 189192
Value w22744(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121497 = c.fn->held_()[0];  Value p_121498 = c[0]; Value t_121499 = c[1]; 
(void)({ const Value t297373[] = {p_121498, get(q2_121497, NM(1077), SITE(201571)), Value(6.4)}; call(G.auto_6581, undefined, t297373, uint32_t(3)); });
Value x_121500 = ({ const Value t297374[] = {Value((-0.9)), Value(2.35), ({ const Value t297375[] = {Value((num(t_121499) / 3.0))}; call(G.clamp64_6568, undefined, t297375, uint32_t(1)); })}; call(G.mix37_6569, undefined, t297374, uint32_t(3)); }); double r4_121501 = 0.31; double flat12_121502 = (0.02 * Jmax(0.0, num(({ const Value t297376[] = {Value((num(x_121500) / r4_121501))}; call(G.sin10_6572, undefined, t297376, uint32_t(1)); }))));
(void)({ const Value t297377[] = {p_121498, Value((num(x_121500) - 0.62)), get(q2_121497, NM(80), SITE(201572)), ({ Obj* t297378 = object(3); t297378->put(NM(174), t_121499); t297378->put(NM(370), Value(1.0)); copyInto(t297378, (less(t_121499, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121500) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_121499, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(1732), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297379[] = {Value(0.4), Value(0.55), ({ const Value t297380[] = {t_121499, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297380, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297379, uint32_t(3)); }), ({ const Value t297381[] = {Value((-0.5)), Value(0.02), ({ const Value t297382[] = {t_121499, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297382, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297381, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t297378}; })}; call(G.man2_6577, undefined, t297377, uint32_t(4)); });
(void)({ const Value t297383 = p_121498; ({ const Value t297384[] = {x_121500, Value(0.3), Value(0.5), Value(0.04)}; invoke(t297383, NM(239), SITE(201573), t297384, uint32_t(4)); }); });
(void)({ const Value t297385 = p_121498; ({ const Value t297386[] = {x_121500, Value((r4_121501 - flat12_121502)), Value(function(w22745, "", 1, {x_121500, Value(r4_121501), t_121499}, 2))}; invoke(t297385, NM(638), SITE(201574), t297386, uint32_t(3)); }); });
return undefined;
}
// back 189479
Value w22794(const Call& c) { Globals& G = *now_; (void)c;     Value p_121614 = c[0]; Value w_121615 = c[1]; Value h4_121616 = c[2]; 
(void)({ const Value t297763[] = {p_121614, Value((-0.1)), add(w_121615, Value(0.2)), h4_121616, TX(18016), TX(18017), Value(0.11), Value(0.34)}; call(G.block7_6589, undefined, t297763, uint32_t(8)); });
(void)({ const Value t297764 = p_121614; ({ const Value t297765[] = {Value((-0.1)), Value(0.0), add(w_121615, Value(0.2)), Value(0.42), TX(17199), Value(0.0)}; invoke(t297764, NM(61), SITE(201703), t297765, uint32_t(6)); }); });
for (Walk t297766(listed({Value(2.3), Value(4.6), Value(6.9)})); t297766.next();) { Value a2_121617 = t297766.now();
{
(void)({ const Value t297767 = p_121614; ({ const Value t297768[] = {Value((num(a2_121617) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4426)}; invoke(t297767, NM(61), SITE(201704), t297768, uint32_t(5)); }); });
{ double i_121618 = 0.0;
for (; (i_121618 < 3.0); (i_121618 = (i_121618 + 1.0))) {
(void)({ const Value t297770 = p_121614; ({ const Value t297771[] = {add(a2_121617, Value((i_121618 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t297772 = p_121614; ({ const Value t297773[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(1930)})}; invoke(t297772, NM(127), SITE(201705), t297773, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297770, NM(61), SITE(201706), t297771, uint32_t(6)); }); });
} }
{ Box* i_121619 = box(Value(0.0));
for (bool t297774 = false;; t297774 = true) { if (t297774) { i_121619 = box(i_121619->v); (i_121619->v = Value((num(i_121619->v) + 1.0)));
 } if (!less(i_121619->v, Value(4.0), 0)) break;
(void)({ const Value t297775 = p_121614; ({ const Value t297776[] = {({ Value t297777 = add(a2_121617, Value(0.14)); add(t297777, Value((num(i_121619->v) * 0.42))); }), Value(1.36), Value(function(w22795, "", 1, {Value(reinterpret_cast<uint64_t>(i_121619), 0), a2_121617}, 2))}; invoke(t297775, NM(638), SITE(201707), t297776, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297778 = p_121614; ({ const Value t297779[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(18019), G.INK21_6567}; invoke(t297778, NM(61), SITE(201708), t297779, uint32_t(6)); }); });
(void)({ const Value t297780 = p_121614; ({ const Value t297781[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18020), G.INK21_6567}; invoke(t297780, NM(61), SITE(201709), t297781, uint32_t(6)); }); });
(void)({ const Value t297782 = p_121614; ({ const Value t297783[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18020), G.INK21_6567}; invoke(t297782, NM(61), SITE(201710), t297783, uint32_t(6)); }); });
(void)({ const Value t297784 = p_121614; ({ const Value t297785[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6567, Value(0.02)}; invoke(t297784, NM(117), SITE(201711), t297785, uint32_t(3)); }); });
(void)({ const Value t297786[] = {p_121614, w_121615, TX(18021), Value(0.3)}; call(G.tarmac2_6588, undefined, t297786, uint32_t(4)); });
(void)({ const Value t297787 = p_121614; ({ const Value t297788[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18022), Value(0.04)}; invoke(t297787, NM(275), SITE(201712), t297788, uint32_t(7)); }); });
return undefined;
}
// live 189609
Value w22817(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121671 = c.fn->held_()[0];  Value p_121678 = c[0]; Value t_121679 = c[1]; 
Value u_121680 = ({ const Value t297962[] = {t_121679, Value(0.3), Value(1.2)}; call(G.st5_6524, undefined, t297962, uint32_t(3)); });
(void)({ const Value t297963[] = {p_121678, get(q2_121671, NM(1077), SITE(201767)), Value((6.6 + (num(({ const Value t297964[] = {get(q2_121671, NM(1077), SITE(201768))}; call(G.long3_6579, undefined, t297964, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t297963, uint32_t(4)); });
if (equal(get(q2_121671, NM(1633), SITE(201769)), TX(3052))) {
(void)({ const Value t297965[] = {p_121678, t_121679, TX(3052), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t297966 = object(2); t297966->put(NM(361), TX(1400)); copyInto(t297966, (less(t_121679, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297967[] = {Value(0.2), Value(0.4), ({ const Value t297968[] = {t_121679, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t297968, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297967, uint32_t(3)); }), ({ const Value t297969[] = {Value((-0.22)), Value((-0.14)), ({ const Value t297970[] = {t_121679, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t297970, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297969, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t297971[] = {Value((num(t_121679) * 3.0))}; call(G.sin10_6572, undefined, t297971, uint32_t(1)); }))))})}) : Value(0.0))); Value{t297966}; })}; call(G.walk4_6578, undefined, t297965, uint32_t(5)); });
} else {
(void)({ const Value t297972[] = {p_121678, t_121679, TX(3071), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(636), {TX(635)})}; call(G.walk4_6578, undefined, t297972, uint32_t(5)); });
}
(void)({ const Value t297973[] = {p_121678, Value(4.45), TX(3155), made(SHAPE(3091), {add(t_121679, Value(2.0)), Value((-1.0)), (less(t_121679, Value(4.0), 0) ? TX(509) : TX(1400)), (less(t_121679, Value(4.0), 0) ? TX(1231) : Value(0.0))})}; call(G.man2_6577, undefined, t297973, uint32_t(4)); });
return undefined;
}
// hand7 190247
Value f22888(double q2_121939, double l_121940, double w_121941, Value c2_121942, Value p_121928, Value a2_121929, Value r4_121931, Value b_121930) { Globals& G = *now_; if (missing(c2_121942)) c2_121942 = TX(17917); 
return ({ const Value t298515 = p_121928; ({ const Value t298516[] = {listed({listed({Value((num(a2_121929) - ((num(({ const Value t298517[] = {Value(q2_121939)}; call(G.sin12_6625, undefined, t298517, uint32_t(1)); })) * num(r4_121931)) * 0.1))), Value((num(b_121930) - ((num(({ const Value t298518[] = {Value(q2_121939)}; call(G.cos11_6626, undefined, t298518, uint32_t(1)); })) * num(r4_121931)) * 0.1)))}), listed({add(a2_121929, Value(((num(({ const Value t298519[] = {Value(q2_121939)}; call(G.sin12_6625, undefined, t298519, uint32_t(1)); })) * num(r4_121931)) * l_121940))), add(b_121930, Value(((num(({ const Value t298520[] = {Value(q2_121939)}; call(G.cos11_6626, undefined, t298520, uint32_t(1)); })) * num(r4_121931)) * l_121940)))})}), c2_121942, Value(w_121941)}; invoke(t298515, NM(117), SITE(202091), t298516, uint32_t(3)); }); });
}
// over 190545
Value w22937(const Call& c) { (void)c;     Value p_122107 = c[0]; 
(void)({ const Value t298952 = p_122107; ({ const Value t298953[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4786), Value(0.02)}; invoke(t298952, NM(117), SITE(202316), t298953, uint32_t(3)); }); });
(void)({ const Value t298954 = p_122107; ({ const Value t298955[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17848)}; invoke(t298954, NM(124), SITE(202317), t298955, uint32_t(2)); }); });
(void)({ const Value t298956 = p_122107; ({ const Value t298957[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298956, NM(470), SITE(202318), t298957, uint32_t(5)); }); });
return undefined;
}
// live 190760
Value w22980(const Call& c) { (void)c;     Value p_122204 = c[0]; Value t_122205 = c[1]; Value q2_122206 = c[2]; 
(void)({ const Value t299281 = p_122204; ({ const Value t299282[] = {Value(3.5), Value(0.0), Value(function(w22981, "", 1, {q2_122206}, 2))}; invoke(t299281, NM(638), SITE(202458), t299282, uint32_t(3)); }); });
(void)({ const Value t299283 = q2_122206; ({ const Value t299284[] = {p_122204, t_122205, TX(2652), Value(4.95), made(SHAPE(3148), {Value(1.0), TX(1324), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t299283, NM(2205), SITE(202459), t299284, uint32_t(6)); }); });
return undefined;
}
// railheld 191007
Value w23024(const Call& c) { (void)c;      
return f6791(1.0);
}
// live 191112
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value p_122345 = c[0]; Value t_122346 = c[1]; Value q3_122347 = c[2]; 
(void)({ const Value t299752[] = {p_122345, Value(4.42), Value(0.1)}; call(G.eye4_6636, undefined, t299752, uint32_t(3)); });
for (Walk t299753(listed({Value(4.32), Value(4.54)})); t299753.next();) { Value a2_122348 = t299753.now();
(void)({ const Value t299754[] = {p_122345, a2_122348, Value(0.1), Value(1.0)}; call(G.hole4_6645, undefined, t299754, uint32_t(4)); });
}
(void)({ const Value t299755 = q3_122347; ({ const Value t299756[] = {p_122345, t_122346, TX(2650), Value(5.05), made(SHAPE(1206), {Value((-1.0)), TX(1239), Value(1.0)})}; invoke(t299755, NM(2205), SITE(202644), t299756, uint32_t(5)); }); });
(void)({ const Value t299757 = q3_122347; ({ const Value t299758[] = {p_122345, t_122346, TX(3160), Value(2.35), made(SHAPE(1928), {TX(1125), TX(1078)})}; invoke(t299757, NM(2205), SITE(202645), t299758, uint32_t(5)); }); });
(void)({ const Value t299759 = q3_122347; ({ const Value t299760[] = {p_122345, t_122346, TX(15136), Value(1.35), made(SHAPE(1928), {TX(1385), TX(1143)})}; invoke(t299759, NM(2205), SITE(202646), t299760, uint32_t(5)); }); });
(void)({ const Value t299761 = q3_122347; ({ const Value t299762[] = {p_122345, t_122346, TX(3052), Value(3.6), made(SHAPE(3170), {Value((-1.0)), TX(1239)})}; invoke(t299761, NM(2205), SITE(202647), t299762, uint32_t(5)); }); });
(void)({ const Value t299763 = q3_122347; ({ const Value t299764[] = {p_122345, t_122346, TX(3235), Value(5.95), made(SHAPE(3171), {Value((-1.0)), TX(11936), TX(11936), Value(8.0)})}; invoke(t299763, NM(2205), SITE(202648), t299764, uint32_t(5)); }); });
(void)({ const Value t299765[] = {p_122345, t_122346, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6644, undefined, t299765, uint32_t(5)); });
return undefined;
}
// live 191146
Value w23048(const Call& c) { Globals& G = *now_; (void)c;     Value p_122358 = c[0]; Value t_122359 = c[1]; Value q2_122360 = c[2]; 
(void)({ const Value t299788 = p_122358; ({ const Value t299789[] = {Value(4.1), Value((-0.05)), Value(function(w23049, "", 1, {}, 2))}; invoke(t299788, NM(638), SITE(202657), t299789, uint32_t(3)); }); });
(void)({ const Value t299790 = q2_122360; ({ const Value t299791[] = {p_122358, t_122359, TX(2650), Value(4.1), made(SHAPE(3173), {TX(1385), TX(1143), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t299790, NM(2205), SITE(202658), t299791, uint32_t(6)); }); });
(void)({ const Value t299792 = q2_122360; ({ const Value t299793[] = {p_122358, t_122359, TX(14972), Value(2.0), made(SHAPE(3174), {TX(1400), Value((truthy(get(q2_122360, NM(1137), SITE(202659))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t299792, NM(2205), SITE(202660), t299793, uint32_t(6)); }); });
(void)({ const Value t299794 = q2_122360; ({ const Value t299795[] = {p_122358, t_122359, TX(15627), Value(0.65), made(SHAPE(636), {TX(1213)}), Value((-0.1))}; invoke(t299794, NM(2205), SITE(202661), t299795, uint32_t(6)); }); });
(void)({ const Value t299796 = q2_122360; ({ const Value t299797[] = {p_122358, t_122359, TX(3643), Value(1.3), made(SHAPE(636), {TX(1400)}), Value((-0.14))}; invoke(t299796, NM(2205), SITE(202662), t299797, uint32_t(6)); }); });
(void)({ const Value t299798 = q2_122360; ({ const Value t299799[] = {p_122358, t_122359, TX(15136), Value(2.8), made(SHAPE(1196), {TX(1400), Value(1.0)}), Value((-0.08))}; invoke(t299798, NM(2205), SITE(202663), t299799, uint32_t(6)); }); });
(void)({ const Value t299800 = q2_122360; ({ const Value t299801[] = {p_122358, t_122359, TX(15140), Value(3.35), (truthy(({ const Value t299802 = get(q2_122360, NM(504), SITE(202664)); ({ const Value t299803[] = {TX(3250)}; invoke(t299802, NM(84), SITE(202665), t299803, uint32_t(1)); }); })) ? made(SHAPE(1914), {Value((-1.0)), TX(1385), TX(1143)}) : made(SHAPE(1574), {Value(1.0), TX(637)})), Value((-0.14))}; invoke(t299800, NM(2205), SITE(202666), t299801, uint32_t(6)); }); });
Value held6_122361 = ({ const Value t299804 = get(q2_122360, NM(504), SITE(202667)); ({ const Value t299805[] = {TX(15185)}; invoke(t299804, NM(84), SITE(202668), t299805, uint32_t(1)); }); });
(void)({ const Value t299806 = q2_122360; ({ const Value t299807[] = {p_122358, t_122359, TX(2652), Value(6.25), made(SHAPE(1206), {Value((truthy(({ const bool t299812 = ({ Value t299811 = ({ Value t299809; t299809 = ({ const Value t299810 = get(q2_122360, NM(177), SITE(202669)); if (t299810.none()) goto L299808; get(t299810, NM(2214), SITE(202670)); }); L299808: t299809; }); !equal(t299811, ({ 0.0; undefined; })); }); t299812 ? Value(t299812) : held6_122361; })) ? 1.0 : (-1.0))), (truthy(held6_122361) ? TX(1379) : TX(1400)), Value(1.0)}), Value((-0.1))}; invoke(t299806, NM(2205), SITE(202671), t299807, uint32_t(6)); }); });
(void)({ const Value t299813 = q2_122360; ({ const Value t299814[] = {p_122358, t_122359, TX(2651), Value((truthy(held6_122361) ? 7.15 : 7.35)), made(SHAPE(3175), {Value((-1.0)), (truthy(held6_122361) ? TX(1379) : TX(637)), Value(9.2)}), Value((-0.12))}; invoke(t299813, NM(2205), SITE(202672), t299814, uint32_t(6)); }); });
if (truthy(held6_122361)) {
{
(void)({ const Value t299815 = p_122358; ({ const Value t299816[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299815, NM(61), SITE(202673), t299816, uint32_t(7)); }); });
(void)({ const Value t299817 = p_122358; ({ const Value t299818[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299817, NM(61), SITE(202674), t299818, uint32_t(7)); }); });
}
}
return undefined;
}
// over 191711
Value w23147(const Call& c) { (void)c;     Value p_122663 = c[0]; 
return ({ const Value t300589 = p_122663; ({ const Value t300590[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t300589, NM(470), SITE(203031), t300590, uint32_t(5)); }); });
}
// bracket 191761
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122693 = c[0]; 
return ({ const Value t300682[] = {Value(0.74), Value(0.0), Value(function(w23158, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2111), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4247), Value((-16.0)), Value(0.5)})}), Value(function(w23159, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300682, uint32_t(4)); });
}
// function 191789
Value w23163(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122713 = c.fn->held_()[0];  Value p2_122717 = c[0]; Value h4_122718 = c[1]; 
return ({ const Value t300736[] = {p2_122717, add(element(h4_122718, 0.0), Value(0.1)), element(h4_122718, 1.0), Value(0.95), t_122713, Value(1.0)}; call(G.helmet2_6681, undefined, t300736, uint32_t(6)); });
}
// function 192190
Value w23251(const Call& c) { Globals& G = *now_; (void)c;     Value p_122980 = c[0]; Value w_122981 = c[1]; Value h4_122982 = c[2]; 
(void)({ const Value t301345[] = {p_122980, w_122981, h4_122982, TX(18623)}; call(G.speck2_6677, undefined, t301345, uint32_t(4)); });
return undefined;
}
// live 192192
Value w23252(const Call& c) { Globals& G = *now_; (void)c;     Value p_122983 = c[0]; Value t_122984 = c[1]; Value q3_122985 = c[2]; 
Value s2_122986 = ({ const Value t301350 = ({ Value t301347; t301347 = ({ const Value t301349 = ({ const Value t301348 = get(q3_122985, NM(267), SITE(203387)); if (t301348.none()) goto L301346; get(t301348, NM(103), SITE(203388)); }); if (t301349.none()) goto L301346; get(t301349, NM(2212), SITE(203389)); }); L301346: t301347; }); truthy(t301350) ? t301350 : Value(object()); }); double all6_122987 = (truthy(({ const Value t301351 = get(s2_122986, NM(101), SITE(203390)); !truthy(t301351) ? t301351 : Value(!equal(get(s2_122986, NM(101), SITE(203391)), TX(3240))); })) ? 402.34 : 400.0); Value u_122988 = ({ const Value t301352[] = {q3_122985, t_122984, Value(0.1), Value(3.6)}; call(G.since2_6671, undefined, t301352, uint32_t(4)); }); double v_122989 = (all6_122987 - ((1.0 - num(u_122988)) * 9.6)); double y_122990 = (num(get(q3_122985, NM(552), SITE(203392))) / 2.0);
(void)({ const Value t301353 = p_122983; ({ const Value t301354[] = {Value(0.36), Value((y_122990 - 0.3)), Value(0.24), Value(0.0), TX(18381), Value(0.028)}; invoke(t301353, NM(171), SITE(203393), t301354, uint32_t(6)); }); });
(void)({ const Value t301355 = p_122983; ({ const Value t301356[] = {Value(0.36), Value((y_122990 - 0.3)), Value(0.24), Value(0.0), TX(18624), Value(0.003)}; invoke(t301355, NM(171), SITE(203394), t301356, uint32_t(6)); }); });
{ double i_122993 = 0.0;
for (; (i_122993 < 6.0); (i_122993 = (i_122993 + 1.0))) {
{
double a3_122994 = (((-v_122989) * 4.0) + ((i_122993 * M_PI) / 3.0));
(void)({ const Value t301358 = p_122983; ({ const Value t301359[] = {listed({listed({Value(0.36), Value((y_122990 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t301360[] = {Value(a3_122994)}; call(G.cos11_6626, undefined, t301360, uint32_t(1)); }))))), Value(((y_122990 - 0.3) + (0.225 * num(({ const Value t301361[] = {Value(a3_122994)}; call(G.sin12_6625, undefined, t301361, uint32_t(1)); })))))})}), TX(4471), Value(0.008)}; invoke(t301358, NM(117), SITE(203395), t301359, uint32_t(3)); }); });
}
} }
(void)({ const Value t301362 = p_122983; ({ const Value t301363[] = {listed({listed({Value(0.36), Value((y_122990 - 0.3))}), listed({Value(0.4), Value((y_122990 + 0.5))})}), TX(1843), Value(0.03)}; invoke(t301362, NM(496), SITE(203396), t301363, uint32_t(3)); }); });
(void)({ const Value t301364 = p_122983; ({ const Value t301365[] = {Value(0.2), Value((y_122990 - 0.035)), Value(0.34), Value(0.13), TX(4786), G.INK22_6622, Value(0.016), Value(0.003)}; invoke(t301364, NM(61), SITE(203397), t301365, uint32_t(8)); }); });
Value T6_122991 = ({ const Value t301368 = ({ const Value t301366 = Value(v_122989); ({ const Value t301367[] = {Value(2.0)}; invoke(t301366, NM(437), SITE(203398), t301367, uint32_t(1)); }); }); ({ const Value t301369[] = {Value(6.0), TX(10)}; invoke(t301368, NM(1203), SITE(203399), t301369, uint32_t(2)); }); });
double a2_122992 = 0.222;
for (Walk t301370(T6_122991); t301370.next();) { Value c2_122995 = t301370.now();
{
if (equal(c2_122995, TX(2884))) {
{
(void)({ const Value t301371 = p_122983; ({ const Value t301372[] = {Value((a2_122992 + 0.004)), Value((y_122990 - 0.004)), Value(0.005), TX(18166), Value(0.0)}; invoke(t301371, NM(171), SITE(203400), t301372, uint32_t(5)); }); });
(void)(a2_122992 = (a2_122992 + 0.014));
continue;
}
}
(void)({ const Value t301373 = p_122983; ({ const Value t301374[] = {Value(a2_122992), Value((y_122990 - 0.015)), Value(0.05), Value(0.09), ({ const Value t301375 = p_122983; ({ const Value t301376[] = {Value(0.0), Value((y_122990 - 0.015)), Value(0.0), Value((y_122990 + 0.075)), listed({Value(0.0), TX(16781)}), listed({Value(0.5), TX(16896)}), listed({Value(1.0), TX(16781)})}; invoke(t301375, NM(127), SITE(203401), t301376, uint32_t(7)); }); }), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301373, NM(61), SITE(203402), t301374, uint32_t(8)); }); });
(void)({ const Value t301377 = p_122983; ({ const Value t301378[] = {c2_122995, Value((a2_122992 + 0.025)), Value((y_122990 + 0.004)), Value(0.076), ((a2_122992 > 0.4) ? TX(18226) : TX(5700))}; invoke(t301377, NM(174), SITE(203403), t301378, uint32_t(5)); }); });
(void)(a2_122992 = (a2_122992 + 0.055));
}
}
(void)f6786(p_122983, TX(4985), Value(0.64), Value((y_122990 + 0.19)), Value(0.3), 0.95, ({ Obj* t301379 = object(2); copyInto(t301379, get(G.CUFF_6675, NM(4483), SITE(203404))); t301379->put(NM(370), Value((-1.0))); Value{t301379}; }));
return undefined;
}
// function 192277
Value w23273(const Call& c) { Globals& G = *now_; (void)c;     Value p_123048 = c[0]; Value w_123049 = c[1]; Value h4_123050 = c[2]; Value q3_123051 = c[3]; 
if (truthy(({ const Value t301474 = q3_123051; ({ const Value t301475[] = {TX(15880), TX(18629)}; invoke(t301474, NM(4479), SITE(203454), t301475, uint32_t(2)); }); }))) {
{
(void)({ const Value t301476 = p_123048; ({ const Value t301477[] = {Value((-0.1)), Value((-0.1)), add(w_123049, Value(0.2)), add(h4_123050, Value(0.2)), TX(18630), Value(0.0)}; invoke(t301476, NM(61), SITE(203455), t301477, uint32_t(6)); }); });
{ double y_123052 = ((num(h4_123050) * 0.45) - 0.1);
for (; (y_123052 > (-0.1)); (void)(y_123052 = (y_123052 - 0.1))) {
(void)({ const Value t301479 = p_123048; ({ const Value t301480[] = {listed({listed({Value((-0.1)), Value(y_123052)}), listed({add(w_123049, Value(0.1)), Value(y_123052)})}), TX(18631), Value(0.005)}; invoke(t301479, NM(117), SITE(203456), t301480, uint32_t(3)); }); });
} }
{ double x_123053 = 0.0;
for (; less(Value(x_123053), w_123049, 0); (void)(x_123053 = (x_123053 + 0.2))) {
(void)({ const Value t301482 = p_123048; ({ const Value t301483[] = {listed({listed({Value(x_123053), Value((-0.1))}), listed({Value(x_123053), Value((num(h4_123050) * 0.45))})}), TX(18632), Value(0.005)}; invoke(t301482, NM(117), SITE(203457), t301483, uint32_t(3)); }); });
} }
(void)({ const Value t301484 = p_123048; ({ const Value t301485[] = {Value((-0.1)), Value((num(h4_123050) * 0.45)), add(w_123049, Value(0.2)), Value(0.035), TX(18285), Value(0.0)}; invoke(t301484, NM(61), SITE(203458), t301485, uint32_t(6)); }); });
}
} else {
(void)({ const Value t301486[] = {p_123048, Value((-0.1)), add(w_123049, Value(0.2)), add(h4_123050, Value(0.2)), TX(18633), Value(0.16)}; call(G.planks3_6598, undefined, t301486, uint32_t(6)); });
}
(void)({ const Value t301487 = p_123048; ({ const Value t301488[] = {listed({listed({Value(0.9), add(h4_123050, Value(0.1))}), listed({Value(1.6), add(h4_123050, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18634), Value(0.0)}; invoke(t301487, NM(124), SITE(203459), t301488, uint32_t(3)); }); });
return undefined;
}
// put 192535
Value w23304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_123154 = c[0]; Value S44_123155 = c[1]; 
Value x_123156 = ({ const Value t301840 = get(self, NM(3876), SITE(203785)); invoke(t301840, NM(2220), SITE(203786), nullptr, uint32_t(0)); });
(void)({ const Value t301841 = art2_123154; ({ const Value t301842[] = {made(SHAPE(3226), {({ const Value t301843 = listed({get(S44_123155, NM(80), SITE(203787)), get(S44_123155, NM(76), SITE(203788)), get(get(x_123156, NM(103), SITE(203789)), NM(516), SITE(203790)), get(x_123156, NM(126), SITE(203791)), get(get(get(x_123156, NM(103), SITE(203792)), NM(2212), SITE(203793)), NM(101), SITE(203794))}); invoke(t301843, NM(17), SITE(203795), nullptr, uint32_t(0)); }), get(S44_123155, NM(76), SITE(203796)), get(S44_123155, NM(80), SITE(203797)), get(x_123156, NM(126), SITE(203798)), ({ const Value t301844 = self; ({ const Value t301845[] = {S44_123155}; invoke(t301844, NM(425), SITE(203799), t301845, uint32_t(1)); }); }), x_123156, ({ const Value t301846 = get(self, NM(3876), SITE(203800)); invoke(t301846, NM(1077), SITE(203801), nullptr, uint32_t(0)); }), get(S44_123155, NM(107), SITE(203802))})}; invoke(t301841, NM(691), SITE(203803), t301842, uint32_t(1)); }); });
return undefined;
}
// over 193373
Value w23463(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123650 = c.fn->held_()[0]; const double X_123652 = num(c.fn->held_()[1]);  Value p_123674 = c[0]; Value t_123675 = c[1]; 
bool on14_123676 = (equal(pull2_123650, TX(770)) && less(({ const Value t303154[] = {Value((num(t_123675) * 8.0))}; call(G.sin13_6708, undefined, t303154, uint32_t(1)); }), Value(0.0), 1));
if (on14_123676) {
(void)({ const Value t303155 = p_123674; ({ const Value t303156[] = {Value(((X_123652 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t303155, NM(470), SITE(204732), t303156, uint32_t(5)); }); });
}
(void)({ const Value t303157 = p_123674; ({ const Value t303158[] = {Value(((X_123652 + 0.45) + 3.6)), Value((equal(pull2_123650, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t303157, NM(470), SITE(204733), t303158, uint32_t(5)); }); });
return undefined;
}
// function 194035
Value w23569(const Call& c) { (void)c;   const Value s2_123872 = c.fn->held_()[0];  Value __123873 = c[0]; Value k_123874 = c[1]; 
return glue({TX(18938), (less(k_123874, get(s2_123872, NM(2188), SITE(205616)), 0) ? TX(2613) : TX(2)), TX(14145)});
}
// road_ 194047
Value w23579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123895 = c[0]; Value v_123896 = c[1]; Value t304083 = c[2]; if (t304083.undef()) t304083 = Value(object()); Value more8_123897 = t304083; 
Value s2_123898 = get(self, NM(103), SITE(205698)); Value e_123899 = get(s2_123898, NM(2255), SITE(205699)); Value q2_123900 = get(v_123896, NM(1831), SITE(205700)); Value c2_123901 = (!looseEqual(get(v_123896, NM(532), SITE(205706)), null) ? made(SHAPE(1201), {get(v_123896, NM(532), SITE(205701)), get(v_123896, NM(1232), SITE(205702))}) : ({ const Value t304088 = ({ const Value t304087 = get(self, NM(2506), SITE(205703)); truthy(t304087) ? t304087 : ({ const Value t304084 = Value(function(w23580, "", 1, {}, 2)); ({ const Value t304085[] = {({ const Value t304086 = get(f5970(s2_123898), NM(1146), SITE(205704)); truthy(t304086) ? t304086 : element(get(s2_123898, NM(1516), SITE(205705)), 0.0); })}; call(t304084, undefined, t304085, uint32_t(1)); }); }); }); truthy(t304088) ? t304088 : made(SHAPE(1201), {Value(9.0), Value(0.0)}); })); Value pts3_123902 = ({ const Value t304091 = q2_123900; !truthy(t304091) ? t304091 : get(({ const Value t304089 = get(self, NM(670), SITE(205707)); ({ const Value t304090[] = {get(q2_123900, NM(80), SITE(205708))}; invoke(t304089, NM(1831), SITE(205709), t304090, uint32_t(1)); }); }), NM(562), SITE(205710)); }); Value span7_123904 = ({ const Value t304096 = pts3_123902; !truthy(t304096) ? t304096 : ({ const Value t304092 = global(NM(14), SITE(205711)); ({ Arr* t304093 = array(2); spread(t304093, ({ const Value t304094 = listed({Value(0.0), Value(1.0)}); ({ const Value t304095[] = {Value(function(w23583, "", 1, {pts3_123902}, 2))}; invoke(t304094, NM(16), SITE(205712), t304095, uint32_t(1)); }); })); t304093->push(Value(0.000001)); const Value t304093r = invoke(t304092, NM(130), SITE(205713), t304093->a, uint32_t(t304093->n)); keep(t304093); t304093r; }); }); }); Value them_123905 = ({ const Value t304107 = get(more8_123897, NM(2211), SITE(205714)); truthy(t304107) ? t304107 : (truthy(({ const bool t304106 = equal(({ Value t304104; t304104 = ({ const Value t304105 = e_123899; if (t304105.none()) goto L304103; get(t304105, NM(83), SITE(205719)); }); L304103: t304104; }), TX(3298)); !t304106 ? Value(t304106) : get(e_123899, NM(1320), SITE(205720)); })) ? ({ const Value t304102 = ({ Value t304098; t304098 = ({ const Value t304100 = ({ const Value t304099 = get(get(self, NM(670), SITE(205715)), NM(219), SITE(205716)); if (t304099.none()) goto L304097; get(t304099, NM(2601), SITE(205717)); }); ({ const Value t304101[] = {Value(function(w23585, "", 2, {self}, 2))}; invoke(t304100, NM(16), SITE(205718), t304101, uint32_t(1)); }); }); L304097: t304098; }); truthy(t304102) ? t304102 : Value(array()); }) : Value(array())); });
(void)({ const Value t304108 = get(self, NM(778), SITE(205721)); ({ const Value t304109[] = {made(SHAPE(3266), {({ const Value t304117 = listed({k_123895, get(s2_123898, NM(516), SITE(205722)), get(s2_123898, NM(652), SITE(205723)), get(s2_123898, NM(2136), SITE(205724)), ({ Value t304111; t304111 = ({ const Value t304112 = e_123899; if (t304112.none()) goto L304110; get(t304112, NM(80), SITE(205725)); }); L304110: t304111; }), ({ Value t304114; t304114 = ({ const Value t304116 = ({ const Value t304115 = e_123899; if (t304115.none()) goto L304113; get(t304115, NM(2104), SITE(205726)); }); if (t304116.none()) goto L304113; lengthOf(t304116, SITE(205727)); }); L304113: t304114; }), lengthOf(get(s2_123898, NM(2293), SITE(205728)), SITE(205729)), get(c2_123901, NM(532), SITE(205730)), get(c2_123901, NM(1232), SITE(205731))}); invoke(t304117, NM(17), SITE(205732), nullptr, uint32_t(0)); }), k_123895, ({ const Value t304118 = get(v_123896, NM(104), SITE(205733)); truthy(t304118) ? t304118 : TX(49); }), ({ const Value t304122 = ({ Value t304120; t304120 = ({ const Value t304121 = q2_123900; if (t304121.none()) goto L304119; get(t304121, NM(633), SITE(205734)); }); L304119: t304120; }); truthy(t304122) ? t304122 : Value(2.0); }), ({ const Value t304126 = ({ Value t304124; t304124 = ({ const Value t304125 = q2_123900; if (t304125.none()) goto L304123; get(t304125, NM(1468), SITE(205735)); }); L304123: t304124; }); truthy(t304126) ? t304126 : Value(2.0); }), c2_123901, them_123905, ({ Value t304128; t304128 = ({ const Value t304131 = ({ const Value t304129 = pts3_123902; if (t304129.none()) goto L304127; ({ const Value t304130[] = {Value(function(w23586, "", 2, {pts3_123902}, 2))}; invoke(t304129, NM(70), SITE(205736), t304130, uint32_t(1)); }); }); ({ const Value t304132[] = {Value(function(w23587, "", 1, {span7_123904, pts3_123902}, 2))}; invoke(t304131, NM(16), SITE(205737), t304132, uint32_t(1)); }); }); L304127: t304128; }), ({ const Value t304133 = get(more8_123897, NM(425), SITE(205738)); truthy(t304133) ? t304133 : TX(2); }), Value(!!truthy(get(more8_123897, NM(2234), SITE(205739)))), (truthy(get(more8_123897, NM(2234), SITE(205740))) ? TX(772) : TX(2)), Value(!!truthy(get(more8_123897, NM(2161), SITE(205741)))), element(G.TOLD__6776, k_123895)})}; invoke(t304108, NM(691), SITE(205742), t304109, uint32_t(1)); }); });
return TX(18944);
}
// bark 194061
Value w23594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123931 = c[0]; Value t_123932 = c[1]; 
return glue({TX(18946), ({ const Value t304182[] = {({ const Value t304186 = ({ Value t304184; t304184 = ({ const Value t304185 = element(G.RIVALS_5820, id_123931); if (t304185.none()) goto L304183; get(t304185, NM(126), SITE(205784)); }); L304183: t304184; }); truthy(t304186) ? t304186 : TX(2); })}; call(G.h3_6769, undefined, t304182, uint32_t(1)); }), TX(18947), ({ const Value t304187[] = {t_123932}; call(G.h3_6769, undefined, t304187, uint32_t(1)); }), TX(2804)});
}
// function 194258
Value w23691(const Call& c) { Globals& G = *now_; (void)c;     Value x_124150 = c[0]; 
return glue({TX(2862), ({ const Value t304863[] = {x_124150}; call(G.h3_6769, undefined, t304863, uint32_t(1)); }), TX(2804)});
}
// function 194294
Value w23712(const Call& c) { (void)c;     Value f3_124191 = c[0]; 
return Value(!equal(element(f3_124191, 0.0), TX(3965)));
}
// bestKey 194520
Value w23747(const Call& c) { Globals& G = *now_; (void)c;     Value i_124255 = c[0]; Value t305254 = c[1]; if (t305254.undef()) t305254 = element(({ const Value t305255[] = {i_124255}; call(G.listsOf_5702, undefined, t305255, uint32_t(1)); }), 0.0); Value list5_124256 = t305254; 
Value m3_124257 = lengthOf(({ const Value t305256[] = {get(G.S43_6810, NM(677), SITE(206836)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t305256, uint32_t(2)); }), SITE(206837));
return ({ Value t305260 = ({ Value t305259 = ({ Value t305257 = add(list5_124256, i_124255); add(t305257, (equal(get(G.S43_6810, NM(1458), SITE(206839)), Value(2.0)) ? TX(2) : add(TX(2884), get(G.S43_6810, NM(1458), SITE(206838))))); }); add(t305259, ((equal(get(G.S43_6810, NM(677), SITE(206841)), Value(2.0)) && !truthy(m3_124257)) ? TX(2) : ({ Value t305258 = add(TX(19176), get(G.S43_6810, NM(677), SITE(206840))); add(t305258, (truthy(m3_124257) ? TX(249) : TX(2))); }))); }); add(t305260, call(G.under12_6814, undefined, nullptr, uint32_t(0))); });
}
// setHand 195564
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6912 = equal(get(G.S43_6810, NM(1230), SITE(207561)), TX(3063)));
(void)(G.heldIn_6929 = get(get(G.host4_6791, NM(219), SITE(207562)), NM(38), SITE(207563)));
(void)({ const Value t305984[] = {Value(true)}; call(G.hand6_6913, undefined, t305984, uint32_t(1)); });
(void)({ const Value t305985[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19258)}), (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(19259) : (G.handSelf_6912 ? TX(19260) : TX(19261))), Value(1800.0)}; call(G.say4_8514, undefined, t305985, uint32_t(3)); });
return undefined;
}
// function 195994
Value w23928(const Call& c) { (void)c;   const Value e_124455 = c.fn->held_()[0];   
return ({ const Value t306391 = get(e_124455, NM(18), SITE(207916)); ({ const Value t306392[] = {TX(771)}; invoke(t306391, NM(2593), SITE(207917), t306392, uint32_t(1)); }); });
}
// togTc 196186
Value w23939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306515[] = {TX(5168)}; call(G.flip3_7014, undefined, t306515, uint32_t(1)); });
}
// function 196357
Value w23959(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306588 = ({ const Value t306587 = ({ const Value t306586 = ({ const bool t306585 = !truthy(G.hello_7031); !t306585 ? Value(t306585) : get(get(G.S43_6810, NM(2577), SITE(208126)), NM(1237), SITE(208127)); }); !truthy(t306586) ? t306586 : Value(!truthy(get(G.tilt_7032, NM(220), SITE(208128)))); }); !truthy(t306587) ? t306587 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208129)), TX(3059))); }); !truthy(t306588) ? t306588 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208130)), TX(305))); }))) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 198598
Value w24335(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124973 = c.fn->held_()[0];   
(void)({ const Value t308711 = k_124973; set(G.WARM_37, NM(152), t308711, SITE(209896)); t308711; });
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w22, "leafwork.js:28 function"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f421, "germanykit.js:7 Y"}, {(const void*)w421, "germanykit.js:7 Y"},
{(const void*)w462, "form.js:50 function"},
{(const void*)f468, "waterface.js:10 driftOf"},
{(const void*)w681, "road.js:165 function"},
{(const void*)f733, "road.js:52 owns"},
{(const void*)f794, "roadkit.js:86 stonesIn"},
{(const void*)w1001, "figure.js:206 can"},
{(const void*)w1040, "figure.js:211 club"},
{(const void*)w1333, "restplace.js:82 function"},
{(const void*)w1362, "stationlocal.js:61 function"},
{(const void*)w1484, "stationlocal.js:134 function"},
{(const void*)w1504, "stationlocal.js:149 function"},
{(const void*)g1569, "stationwild.js:22 function"}, {(const void*)w1569, "stationwild.js:22 function"},
{(const void*)g1625, "stationwild.js:50 function"}, {(const void*)w1625, "stationwild.js:50 function"},
{(const void*)w1629, "stationwild.js:53 function"},
{(const void*)w1660, "stationwild.js:60 function"},
{(const void*)w1726, "stationrest.js:58 function"},
{(const void*)w1860, "stationmoon.js:20 function"},
{(const void*)w1869, "stationmoon.js:25 function"},
{(const void*)w1922, "stationway.js:37 touch"},
{(const void*)w1937, "stationlife.js:238 tone"},
{(const void*)f2133, "roadpaint.js:16 col"},
{(const void*)w2192, "roadpaint.js:73 function"},
{(const void*)f2209, "roadpaint.js:86 in1"},
{(const void*)w2226, "roadpaint.js:95 function"},
{(const void*)f2240, "light.js:60 die2"},
{(const void*)w2254, "light.js:127 function"},
{(const void*)f2343, "roadview.js:422 lo"},
{(const void*)f2386, "roadview.js:507 fronts14"}, {(const void*)w2386, "roadview.js:507 fronts14"},
{(const void*)f2413, "roadview.js:566 inner"},
{(const void*)w2488, "roadview.js:725 function"},
{(const void*)w2519, "roadview.js:759 function"},
{(const void*)f2534, "roadview.js:791 lum2"},
{(const void*)f2608, "roadview.js:206 dry6"}, {(const void*)w2608, "roadview.js:206 dry6"},
{(const void*)f2660, "roadview.js:325 rimFrom"},
{(const void*)w2727, "roadview.js:947 function"},
{(const void*)w2858, "nevadaland.js:54 function"},
{(const void*)f2881, "nevadaland.js:107 r4"},
{(const void*)f3072, "stalls.js:48 stallRow"},
{(const void*)f3077, "africamarket.js:63 dark5"},
{(const void*)w3129, "asiaview.js:169 function"},
{(const void*)w3307, "floridaview.js:216 function"},
{(const void*)f3349, "floridaplaces.js:70 state4"},
{(const void*)f3422, "moontown.js:139 col"}, {(const void*)w3422, "moontown.js:139 col"},
{(const void*)w3484, "mooncity.js:97 function"},
{(const void*)w3488, "mooncity.js:106 function"},
{(const void*)f3606, "mooncity.js:231 edge6"},
{(const void*)f3609, "mooncity.js:231 at19"},
{(const void*)f3644, "moonsky.js:47 comet"},
{(const void*)f3664, "moonlockview.js:66 roof3"},
{(const void*)f3728, "dreamview.js:47 tar3"}, {(const void*)w3728, "dreamview.js:47 tar3"},
{(const void*)f3757, "dreamview.js:173 house5"},
{(const void*)f3836, "japantokyo.js:82 yc"},
{(const void*)w3865, "japantokyo.js:139 function"},
{(const void*)w3927, "japantokyo.js:233 has10"},
{(const void*)f4105, "bridges.js:31 box11"},
{(const void*)w4259, "gorge.js:82 function"},
{(const void*)f4290, "sown.js:31 place9"},
{(const void*)f4326, "craters.js:5 craters"},
{(const void*)f4356, "roofs.js:130 p"},
{(const void*)w4388, "portal.js:54 function"},
{(const void*)w4428, "fans.js:29 tone3"},
{(const void*)w4446, "sites.js:287 fields"},
{(const void*)w4537, "canyon.js:42 function"},
{(const void*)f4700, "form3.js:174 b1"},
{(const void*)w4714, "form3.js:199 function"},
{(const void*)f5074, "solid.js:20 deep4"},
{(const void*)w5097, "solid.js:39 function"},
{(const void*)f5128, "solid.js:66 slim4"},
{(const void*)f5202, "solid.js:102 plain_"},
{(const void*)w5244, "solid.js:145 function"},
{(const void*)f5448, "body.js:60 settle2"},
{(const void*)f5461, "radio.js:21 programme"},
{(const void*)f5533, "tilt.js:8 turned2"},
{(const void*)w5538, "realnames.js:20 real2"},
{(const void*)w5625, "builder.js:38 rumour"},
{(const void*)w5626, "builder.js:38 function"},
{(const void*)f5724, "careerroad.js:22 terms"}, {(const void*)w5724, "careerroad.js:22 terms"},
{(const void*)w5732, "careerroad.js:30 week"},
{(const void*)w5752, "careerroad.js:66 function"},
{(const void*)w5823, "career.js:392 function"},
{(const void*)f5854, "career.js:473 tell2"},
{(const void*)w5860, "career.js:522 function"},
{(const void*)f5917, "career.js:772 settle3"},
{(const void*)w5997, "career.js:937 function"},
{(const void*)w6106, "shopmarta.js:20 function"},
{(const void*)f6155, "shopollie.js:49 still9"}, {(const void*)w6155, "shopollie.js:49 still9"},
{(const void*)w6163, "shopollie.js:62 function"},
{(const void*)w6180, "shopollie.js:70 function"},
{(const void*)f6239, "shopdrive.js:34 hang3"},
{(const void*)w6263, "shopdrive.js:48 function"},
{(const void*)w6266, "shopdrive.js:48 function"},
{(const void*)f6289, "shophome.js:53 sh4"}, {(const void*)w6289, "shophome.js:53 sh4"},
{(const void*)w6323, "shophome.js:67 function"},
{(const void*)w6384, "shopshed.js:141 shedBlown"},
{(const void*)w6402, "shopshed.js:171 at"},
{(const void*)w6469, "shopshed.js:254 function"},
{(const void*)w6642, "shopacts.js:158 view"},
{(const void*)w6760, "shopbig.js:72 function"},
{(const void*)f6764, "shopfilm.js:50 filmsFor"},
{(const void*)w6863, "main.js:355 function"},
{(const void*)w6871, "main.js:488 function"},
{(const void*)w6875, "main.js:526 function"},
{(const void*)w6879, "main.js:540 function"},
{(const void*)f6881, "main.js:543 placeOn"},
{(const void*)w6886, "main.js:563 startHeat"},
{(const void*)w6928, "main.js:816 done"},
{(const void*)w6995, "draw.js:94 constructor"},
{(const void*)w7056, "draw.js:225 function"},
{(const void*)w7078, "draw.js:255 function"},
{(const void*)w7195, "dials2.js:71 function"},
{(const void*)w7363, "dials.js:27 cell"},
{(const void*)w7408, "dials.js:110 A"},
{(const void*)w7413, "dials.js:118 labels"},
{(const void*)w7448, "dials.js:151 press"},
{(const void*)w7465, "dials.js:192 block"},
{(const void*)w7518, "dials.js:327 back"},
{(const void*)w7542, "dials.js:381 Y"},
{(const void*)w7575, "dials.js:416 function"},
{(const void*)w7585, "dials.js:424 back"},
{(const void*)w7589, "dials.js:427 cell"},
{(const void*)w7636, "dials.js:526 function"},
{(const void*)w7671, "clocks.js:7 function"},
{(const void*)w7810, "report.js:12 shell"},
{(const void*)w7998, "loads.js:15 hauls"},
{(const void*)w8104, "traffic.js:74 back"},
{(const void*)w8292, "traffic.js:426 lamps"},
{(const void*)w8308, "traffic.js:464 back"},
{(const void*)w8317, "traffic.js:469 face"},
{(const void*)w8468, "eight.js:16 ring"},
{(const void*)w8490, "eight.js:272 dash"},
{(const void*)w8573, "bones.js:23 TORSO"},
{(const void*)w8661, "carart.js:1474 function"},
{(const void*)w8670, "carart.js:1486 mix4"},
{(const void*)f8671, "carart.js:1486 f3"},
{(const void*)w8850, "street.js:3 cut"},
{(const void*)w9067, "cars2.js:60 dash"},
{(const void*)w9126, "groupc.js:122 dash"},
{(const void*)w9182, "hoods.js:77 draw"},
{(const void*)w9243, "room.js:36 function"},
{(const void*)w9293, "street.js:53 door"},
{(const void*)w9310, "eight.js:75 function"},
{(const void*)w9327, "icons.js:40 function"},
{(const void*)w9396, "mould.js:15 grown2"},
{(const void*)w9424, "form.js:40 rect"},
{(const void*)w9525, "germanyview.js:131 dykesheep"},
{(const void*)w9548, "germanchurches.js:54 paintChurch"},
{(const void*)w9614, "slabs.js:32 slabTop"},
{(const void*)f9711, "germanystation.js:38 face7"},
{(const void*)w9802, "alpsview.js:77 gondola"},
{(const void*)w9819, "alpsview.js:86 function"},
{(const void*)w9849, "alpsview.js:147 alphorn"},
{(const void*)w9929, "germanysights.js:104 function"},
{(const void*)w9965, "germanyland.js:6 port"},
{(const void*)w10028, "germanyland.js:135 function"},
{(const void*)w10120, "germanylittles.js:82 cafe"},
{(const void*)w10219, "roadside.js:38 shut"},
{(const void*)w10368, "meadow.js:10 function"},
{(const void*)w10552, "roadyard.js:64 bodyOf2"},
{(const void*)w10634, "roadroom.js:18 secs"},
{(const void*)w10853, "traffic.js:255 function"},
{(const void*)w10955, "roadage.js:148 function"},
{(const void*)w11053, "figure.js:76 cuffed"},
{(const void*)w11073, "figure.js:96 hug"},
{(const void*)w11091, "figure.js:114 slap"},
{(const void*)w11120, "fauna.js:11 blend3"},
{(const void*)w11170, "roadbeasts.js:34 ridge"},
{(const void*)w11199, "stationroom.js:24 function"},
{(const void*)w11257, "stationkinds.js:127 rice"},
{(const void*)w11329, "roadstop.js:188 merge"},
{(const void*)g11358, "stationlocal.js:20 function"}, {(const void*)w11358, "stationlocal.js:20 function"},
{(const void*)w11426, "stationplays.js:87 function"},
{(const void*)w11656, "stationlife.js:217 indoors"},
{(const void*)w11784, "roadherd.js:17 function"},
{(const void*)f11795, "roadherd.js:47 cost"},
{(const void*)w11839, "shopthings.js:1 compressor"},
{(const void*)w11880, "cloudpaint.js:6 S11"},
{(const void*)w12000, "weather.js:73 then"},
{(const void*)w12039, "weather.js:214 function"},
{(const void*)w12052, "wild.js:15 when"},
{(const void*)w12061, "wild.js:29 state"},
{(const void*)w12083, "wild.js:74 dwarf"},
{(const void*)w12086, "wild.js:78 things"},
{(const void*)w12290, "shopthings.js:131 mouse"},
{(const void*)w12315, "shopwrecks.js:9 spud"},
{(const void*)w12367, "crops.js:15 mixc2"},
{(const void*)w12557, "roadview.js:175 liveOf"},
{(const void*)w12618, "alpssights.js:87 skijump"},
{(const void*)w12743, "alpsregions.js:5 summer"},
{(const void*)w12747, "alpsregions.js:7 between3"},
{(const void*)w12829, "alps.js:23 rock"},
{(const void*)w12831, "alps.js:35 species"},
{(const void*)w12863, "nevadaview.js:14 lines"},
{(const void*)w12870, "nevadaview.js:21 neonText"},
{(const void*)w12903, "nevadaview.js:64 function"},
{(const void*)w12998, "nevadaview.js:295 devil"},
{(const void*)w13044, "nevadaland.js:26 set5"},
{(const void*)w13073, "nevadaland.js:124 greats"},
{(const void*)w13105, "nevadaregions.js:7 regions5"},
{(const void*)w13107, "nevadaregions.js:8 function"},
{(const void*)w13118, "nevadaregions.js:47 function"},
{(const void*)w13144, "lap.js:4 lap"},
{(const void*)w13338, "nevadalittles.js:52 cottontail"},
{(const void*)w13459, "nevadacity.js:11 bulbs"},
{(const void*)w13554, "africaplants.js:19 gum"},
{(const void*)w13585, "africaplants.js:35 jacaranda"},
{(const void*)w13605, "africahouses.js:12 all2"},
{(const void*)w13624, "africalittles.js:24 parasol"},
{(const void*)w13630, "africalittles.js:33 function"},
{(const void*)w13711, "africalittles.js:94 whalebones"},
{(const void*)w13769, "africaview.js:54 ferry"},
{(const void*)w14147, "asiaplaces.js:159 function"},
{(const void*)w14214, "asiaplaces.js:233 function"},
{(const void*)w14262, "africaplaces.js:122 tasting"},
{(const void*)w14330, "africaplaces.js:200 faded"},
{(const void*)w14430, "asiabazaar.js:9 function"},
{(const void*)w14447, "asiabazaar.js:23 function"},
{(const void*)w14526, "asia.js:43 ground"},
{(const void*)w14615, "floridaview.js:165 function"},
{(const void*)w14735, "floridaview.js:349 function"},
{(const void*)w14780, "floridaplaces.js:145 function"},
{(const void*)w14816, "floridaplaces.js:183 brickfort"},
{(const void*)w14839, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14953, "floridacity.js:48 yachtrow"},
{(const void*)w14989, "florida.js:58 species"},
{(const void*)w15129, "moontown.js:15 door2"},
{(const void*)w15186, "moontown.js:89 clock"},
{(const void*)w15224, "mooncity.js:11 tubesAt"},
{(const void*)w15256, "mooncity.js:123 more"},
{(const void*)w15275, "mooncity.js:196 open5"},
{(const void*)f15403, "moonstation.js:72 mat5"}, {(const void*)w15403, "moonstation.js:72 mat5"},
{(const void*)w15613, "japantokyo.js:35 nightly"},
{(const void*)w15617, "japantokyo.js:87 mirror8"},
{(const void*)f15624, "japantokyo.js:153 fl"},
{(const void*)w16010, "track.js:72 atanh"},
{(const void*)w16143, "roofs.js:44 function"},
{(const void*)f16148, "roofs.js:47 e"},
{(const void*)w16273, "sites.js:35 man"},
{(const void*)w16275, "sites.js:37 lamp"},
{(const void*)f16306, "sites.js:76 P15"},
{(const void*)w16309, "sites.js:79 tree"},
{(const void*)w16360, "sites.js:145 rope"},
{(const void*)w16470, "close.js:14 function"},
{(const void*)f16491, "close.js:27 at19"},
{(const void*)f16492, "close.js:28 add11"},
{(const void*)w16519, "moon.js:36 zed"},
{(const void*)w16559, "moon.js:74 function"},
{(const void*)w16613, "moon.js:126 function"},
{(const void*)w16654, "moon.js:152 function"},
{(const void*)f16708, "moon.js:166 P15"},
{(const void*)f16720, "moon.js:173 left"},
{(const void*)w16809, "form3.js:106 function"},
{(const void*)w16847, "lineup.js:5 mix9"},
{(const void*)w16944, "scene.js:46 drop"},
{(const void*)w16946, "scene.js:48 now"},
{(const void*)w17078, "scene.js:224 function"},
{(const void*)w17082, "scene.js:231 function"},
{(const void*)f17098, "scene.js:237 put7"},
{(const void*)w17112, "scene.js:252 grown"},
{(const void*)w17113, "scene.js:256 growing"},
{(const void*)w17152, "scene.js:294 function"},
{(const void*)f17217, "scene.js:374 size2"},
{(const void*)f17314, "sky.js:69 hi"},
{(const void*)w17372, "solid.js:168 function"},
{(const void*)w17440, "maker.js:5 constructor"},
{(const void*)w17467, "mirror.js:7 warm13"},
{(const void*)w17514, "fallen.js:15 function"},
{(const void*)w17553, "moonview.js:44 constructor"},
{(const void*)w17557, "moonview.js:48 function"},
{(const void*)w17673, "fall.js:10 draw"},
{(const void*)w17688, "rear.js:12 beside6"},
{(const void*)w17802, "view.js:144 eaves_"},
{(const void*)w17822, "view.js:190 reds_"},
{(const void*)f17905, "glass.js:84 c2"},
{(const void*)w17944, "scene.js:21 P14"},
{(const void*)w18024, "scene.js:327 hit"},
{(const void*)w18066, "scene.js:504 camera"},
{(const void*)w18071, "scene.js:533 wall"},
{(const void*)w18175, "ride.js:20 waits"},
{(const void*)w18211, "strip.js:6 shape11"},
{(const void*)w18261, "carbook.js:15 has7"},
{(const void*)w18365, "ground.js:6 paved2"},
{(const void*)w18456, "pace.js:26 reset"},
{(const void*)w18511, "eveningroad.js:19 function"},
{(const void*)w18518, "eveningroad.js:41 count"},
{(const void*)w18609, "crowd.js:207 stir"},
{(const void*)w18659, "crowd.js:278 function"},
{(const void*)w18844, "surroundlife.js:184 function"},
{(const void*)w18975, "surround.js:110 function"},
{(const void*)w19113, "surround.js:278 drone"},
{(const void*)w19165, "station.js:112 C7"},
{(const void*)w19338, "announcer.js:95 function"},
{(const void*)f19391, "stage.js:45 go4"},
{(const void*)w19397, "stage.js:67 sweeps"},
{(const void*)w19708, "reins.js:44 say"},
{(const void*)w19723, "reins.js:81 halt"},
{(const void*)w19745, "jolt.js:14 step"},
{(const void*)f19871, "tour.js:263 wide_"},
{(const void*)w19907, "tour.js:315 function"},
{(const void*)w19940, "hello.js:20 bars5"},
{(const void*)w19985, "hello.js:58 fill"},
{(const void*)w20046, "rumble.js:8 app"},
{(const void*)w20055, "rumble.js:35 function"},
{(const void*)w20141, "builder.js:10 function"},
{(const void*)w20190, "story.js:110 none"},
{(const void*)w20266, "story.js:252 tease"},
{(const void*)w20381, "story.js:436 lines"},
{(const void*)w20400, "story.js:483 function"},
{(const void*)w20417, "story.js:510 function"},
{(const void*)w20569, "career.js:322 spell3"},
{(const void*)w20683, "career.js:503 function"},
{(const void*)w20711, "career.js:555 function"},
{(const void*)w20721, "career.js:558 buy"},
{(const void*)w20738, "career.js:571 function"},
{(const void*)w20760, "career.js:593 function"},
{(const void*)w20875, "career.js:956 cond"},
{(const void*)w20884, "career.js:968 way"},
{(const void*)w20936, "career.js:1015 function"},
{(const void*)w20966, "career.js:1028 function"},
{(const void*)w21019, "career.js:1056 function"},
{(const void*)w21064, "careerrun.js:40 wayTick"},
{(const void*)w21083, "careerrun.js:76 hit3"},
{(const void*)w21255, "shopollie.js:1 act"},
{(const void*)w21272, "shopollie.js:1 still"},
{(const void*)w21295, "shopollie.js:13 rest3"},
{(const void*)w21299, "shopollie.js:31 kettle"},
{(const void*)w21339, "shopollie.js:102 function"},
{(const void*)w21419, "shopollie.js:183 function"},
{(const void*)w21441, "shopollie.js:192 function"},
{(const void*)w21516, "shopdrive.js:66 function"},
{(const void*)w21519, "shopdrive.js:67 function"},
{(const void*)w21604, "shophome.js:103 state3"},
{(const void*)w21825, "shopacts.js:170 paint"},
{(const void*)w21913, "shoplife.js:41 function"},
{(const void*)w22112, "shop.js:92 function"},
{(const void*)w22131, "shop.js:110 extras"},
{(const void*)w22165, "shopview.js:30 into"},
{(const void*)w22177, "shopview.js:40 function"},
{(const void*)w22239, "shopdeal.js:105 function"},
{(const void*)w22266, "shopbig.js:61 hourOf2"},
{(const void*)w22347, "firstplaces.js:79 function"},
{(const void*)w22351, "firstplaces.js:87 over"},
{(const void*)w22482, "firstevening.js:164 shadow"},
{(const void*)f22522, "firstevening.js:190 bar4"},
{(const void*)w22566, "tin.js:90 draw"},
{(const void*)w22577, "tin.js:104 function"},
{(const void*)w22698, "weekcard.js:101 back"},
{(const void*)w22719, "weekcard.js:113 back"},
{(const void*)w22739, "weekcard.js:127 live"},
{(const void*)w22744, "weekcard.js:131 live"},
{(const void*)w22794, "weekcard.js:164 back"},
{(const void*)w22817, "weekcard.js:179 live"},
{(const void*)f22888, "storyart.js:34 hand7"},
{(const void*)w22937, "storyart.js:79 over"},
{(const void*)w22980, "storyart.js:102 live"},
{(const void*)w23024, "storyart.js:125 railheld"},
{(const void*)w23044, "storyart.js:134 live"},
{(const void*)w23048, "storyart.js:136 live"},
{(const void*)w23147, "storyart.js:189 over"},
{(const void*)w23157, "storyart.js:193 bracket"},
{(const void*)w23163, "storyart.js:195 function"},
{(const void*)w23251, "storyart.js:226 function"},
{(const void*)w23252, "storyart.js:226 live"},
{(const void*)w23273, "storyart.js:232 function"},
{(const void*)w23304, "storyview.js:33 put"},
{(const void*)w23463, "roadcards.js:96 over"},
{(const void*)w23569, "careerview.js:143 function"},
{(const void*)w23579, "careerview.js:151 road_"},
{(const void*)w23594, "careerview.js:160 bark"},
{(const void*)w23691, "careerview.js:264 function"},
{(const void*)w23712, "careerview.js:277 function"},
{(const void*)w23747, "main.js:42 bestKey"},
{(const void*)w23842, "main.js:273 setHand"},
{(const void*)w23928, "main.js:320 function"},
{(const void*)w23939, "main.js:348 togTc"},
{(const void*)w23959, "main.js:374 function"},
{(const void*)w24335, "main.js:781 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
