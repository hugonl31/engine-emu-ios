#include "game.hpp"
// churchAt 10220
Value f174(Value world_7640, Value type_7641, Value rows2_7642, Value every_7643, Value z_7644, Value g_7645, Value G14_7646) { Globals& G = *now_; 
double X_7647 = (num(add(g_7645, Value(0.5))) * num(G14_7646)); Value c2_7648 = ({ const Value t2322 = world_7640; ({ const Value t2323[] = {Value(X_7647)}; invoke(t2322, NM(64), SITE(1518), t2323, uint32_t(1)); }); });
if (!equal(get(c2_7648, NM(67), SITE(1519)), type_7641)) {
return null;
}
Value id_7649 = glue({get(world_7640, NM(72), SITE(1520)), TX(102), Value(double(i32(num(get(c2_7648, NM(324), SITE(1521)))) | i32(0.0))), TX(102), type_7641});
Value l_7650 = ({ const Value t2324 = G.made_369; ({ const Value t2325[] = {id_7649}; invoke(t2324, NM(147), SITE(1522), t2325, uint32_t(1)); }); });
if (!truthy(l_7650)) {
{
Value dom_7651 = ({ const Value t2326 = type_7641; ({ const Value t2327[] = {TX(103)}; invoke(t2326, NM(325), SITE(1523), t2327, uint32_t(1)); }); }); Value all6_7652 = ({ const Value t2328 = G.NAMES2_367; ({ const Value t2329[] = {Value(function(w175, "", 1, {type_7641}, 2))}; invoke(t2328, NM(4), SITE(1524), t2329, uint32_t(1)); }); }); double L2_7653 = ({ Value t2330 = get(c2_7648, NM(82), SITE(1525)); (num(t2330) - num(get(c2_7648, NM(324), SITE(1526)))); }); Value n3_7654 = ({ const Value t2331[] = {Value(Jround((L2_7653 / num(every_7643)))), Value(1.0), (truthy(dom_7651) ? Value(5.0) : lengthOf(all6_7652, SITE(1527)))}; call(G.clamp_25, undefined, t2331, uint32_t(3)); }); Value R3_7657 = f177(({ Arr* t2332 = array(1); spread(t2332, G.RHINE_368); Value{t2332}; }), world_7640, dom_7651, c2_7648); Value o_7658 = f177(({ const Value t2333 = all6_7652; ({ const Value t2334[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2333, NM(4), SITE(1528), t2334, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); Value order3_7659 = (!truthy(dom_7651) ? f177(all6_7652, world_7640, dom_7651, c2_7648) : (equal(type_7641, TX(104)) ? listed({element(R3_7657, 0.0), element(o_7658, 0.0), element(R3_7657, 1.0), element(o_7658, 1.0), element(o_7658, 2.0)}) : listed({element(R3_7657, 2.0), element(o_7658, 3.0), element(o_7658, 4.0), element(o_7658, 5.0), element(o_7658, 6.0)})));
(void)(l_7650 = Value(array()));
{ double k_7667 = 0.0;
for (; less(Value(k_7667), n3_7654, 0); (k_7667 = (k_7667 + 1.0))) {
(void)({ const Value t2336 = l_7650; ({ const Value t2337[] = {made(SHAPE(24), {({ Value t2340 = get(c2_7648, NM(324), SITE(1529)); add(t2340, Value(((({ double t2339 = (k_7667 + 0.5); (t2339 + (0.56 * (num(({ double t2338 = (2.0 + (equal(type_7641, TX(105)) ? 4.0 : 0.0)); f176(t2338, Value(k_7667), world_7640, dom_7651, c2_7648); })) - 0.5))); }) * L2_7653) / num(n3_7654)))); }), element(rows2_7642, double(i32(({ Value t2341 = f176(3.0, Value(k_7667), world_7640, dom_7651, c2_7648); (num(t2341) * num(lengthOf(rows2_7642, SITE(1530)))); })) | i32(0.0))), element(order3_7659, k_7667)})}; invoke(t2336, NM(5), SITE(1531), t2337, uint32_t(1)); }); });
} }
if (less(get(G.made_369, NM(148), SITE(1532)), Value(40.0), 1)) {
(void)({ const Value t2342 = G.made_369; invoke(t2342, NM(149), SITE(1533), nullptr, uint32_t(0)); });
}
(void)({ const Value t2343 = G.made_369; ({ const Value t2344[] = {id_7649, l_7650}; invoke(t2343, NM(150), SITE(1534), t2344, uint32_t(2)); }); });
}
}
return ({ const Value t2350 = ({ Value t2346; t2346 = ({ const Value t2349 = ({ const Value t2347 = l_7650; ({ const Value t2348[] = {Value(function(w180, "", 1, {z_7644, G14_7646, g_7645}, 2))}; invoke(t2347, NM(326), SITE(1535), t2348, uint32_t(1)); }); }); if (t2349.none()) goto L2345; get(t2349, NM(9), SITE(1536)); }); L2345: t2346; }); truthy(t2350) ? t2350 : null; });
}
// vary 16659
Value f259(Value x2_8399, Box* seed2_8250, Value id_8317) { Globals& G = *now_; 
return ({ const Value t4236[] = {Value(0.35), Value(1.55), ({ const Value t4237[] = {({ const Value t4238[] = {seed2_8250->v, add(Value(51.0), id_8317), Value((num(x2_8399) / 6500.0))}; call(G.noise_30, undefined, t4238, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4237, uint32_t(3)); })}; call(G.mix_26, undefined, t4236, uint32_t(3)); });
}
// blend3 17007
Value f356(Value s2_8735, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value c2_8736 = f353(s2_8735, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double a2_8737 = (num(s2_8735) - num(get(c2_8736, NM(324), SITE(2985)))); double b_8738 = (num(get(c2_8736, NM(82), SITE(2986))) - num(s2_8735));
if (less(Value(a2_8737), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2987)), get(f324(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2988)), Value((0.5 - (0.5 * num(({ const Value t4618[] = {Value((a2_8737 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4618, uint32_t(1)); })))))});
}
if (less(Value(b_8738), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2989)), get(f323(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2990)), Value((0.5 - (0.5 * num(({ const Value t4619[] = {Value((b_8738 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4619, uint32_t(1)); })))))});
}
return listed({get(c2_8736, NM(67), SITE(2991)), get(c2_8736, NM(67), SITE(2992)), Value(0.0)});
}
Value w356(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f356(c[0], find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// tops2 17041
Value f360(Value a2_8756, Value b_8757, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8758 = Value(array());
Value c2_8759 = f353(a2_8756, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
{ double n3_8760 = 0.0;
for (; truthy(({ const bool t4655 = (n3_8760 < 9.0); !t4655 ? Value(t4655) : c2_8759; })); (n3_8760 = (n3_8760 + 1.0))) {
{
Value l_8761 = get(c2_8759, NM(438), SITE(3032));
{ double i_8762 = 0.0;
for (; ({ double t4657 = i_8762; less(Value(t4657), lengthOf(l_8761, SITE(3033)), 0); }); (i_8762 = (i_8762 + 1.0))) {
{
Value x02_8763 = ({ Value t4658 = get(c2_8759, NM(324), SITE(3034)); add(t4658, get(element(l_8761, i_8762), NM(0), SITE(3035))); }); Value x12_8764 = (({ double t4660 = (i_8762 + 1.0); less(Value(t4660), lengthOf(l_8761, SITE(3039)), 0); }) ? ({ Value t4659 = get(c2_8759, NM(324), SITE(3036)); add(t4659, get(element(l_8761, (i_8762 + 1.0)), NM(0), SITE(3037))); }) : get(c2_8759, NM(82), SITE(3038)));
if ((less(x12_8764, a2_8756, 2) || less(x02_8763, b_8757, 3))) {
continue;
}
Value made5_8765 = ({ const Value t4661 = get(element(l_8761, i_8762), NM(20), SITE(3040)); truthy(t4661) ? t4661 : (equal(get(element(l_8761, i_8762), NM(18), SITE(3041)), TX(180)) ? TX(180) : TX(6)); }); Value q2_8766 = ({ const Value t4662 = out7_8758; ({ const Value t4663[] = {Value((-1.0))}; invoke(t4662, NM(6), SITE(3042), t4663, uint32_t(1)); }); });
if (truthy(({ const Value t4665 = ({ const Value t4664 = q2_8766; !truthy(t4664) ? t4664 : Value(equal(get(q2_8766, NM(20), SITE(3043)), made5_8765)); }); !truthy(t4665) ? t4665 : Value(!equal(made5_8765, TX(9))); }))) {
(void)({ const Value t4666 = x12_8764; set(q2_8766, NM(169), t4666, SITE(3044)); t4666; });
} else {
(void)({ const Value t4667 = out7_8758; ({ const Value t4668[] = {made(SHAPE(59), {x02_8763, x12_8764, made5_8765, get(element(l_8761, i_8762), NM(18), SITE(3045)), get(element(l_8761, i_8762), NM(19), SITE(3046))})}; invoke(t4667, NM(5), SITE(3047), t4668, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_8759, NM(82), SITE(3048)), b_8757, 3)) {
break;
}
(void)(c2_8759 = f353(add(get(c2_8759, NM(82), SITE(3049)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8758;
}
Value w360(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f360(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// profile2 17185
Value f388(Value a2_8854, Value b_8855, Value n3_8856, Value height_8292, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value l_8857 = ({ const Value t4774[] = {add(n3_8856, Value(1.0))}; construct(global(NM(485), SITE(3136)), t4774, uint32_t(1)); });
{ double i_8858 = 0.0;
for (; less(Value(i_8858), n3_8856, 2); (i_8858 = (i_8858 + 1.0))) {
(void)({ double t4778 = i_8858; ({ const Value t4777 = f355(add(a2_8854, Value((({ double t4776 = (num(b_8855) - num(a2_8854)); (t4776 * i_8858); }) / num(n3_8856)))), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); put(l_8857, Value(t4778), t4777); t4777; }); });
} }
return l_8857;
}
Value w388(const Call& c) { (void)c; const Value height_8292 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f388(c[0], c[1], c[2], height_8292, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// disc 17312
Value f405(Value R3_8983, Value col_8984, Value c2_8966, Value x_8969, Value r_8970) { Globals& G = *now_; 
(void)({ const Value t4963 = col_8984; set(c2_8966, NM(49), t4963, SITE(3248)); t4963; });
(void)({ const Value t4964 = c2_8966; invoke(t4964, NM(132), SITE(3249), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = c2_8966; ({ const Value t4966[] = {x_8969, r_8970, R3_8983, Value(0.0), Value(G.TAU11_534)}; invoke(t4965, NM(146), SITE(3250), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = c2_8966; invoke(t4967, NM(134), SITE(3251), nullptr, uint32_t(0)); });
return undefined;
}
// massif 21362
Value f453(Value K_9390, double n3_9391, Value z_9392, Value row7_9393, double i0_9394, double N8_9395, Value x02_9396, double SP_9397, Value Y_9398, Value bot_9399) { Globals& G = *now_; 
const Value t5993 = K_9390; needObject(t5993); Value c2_9400 = get(t5993, NM(99), SITE(4107)); Value css11_9401 = get(t5993, NM(188), SITE(4108)); Value mixc12_9402 = get(t5993, NM(189), SITE(4109)); Value L2_9403 = get(t5993, NM(190), SITE(4110)); Value world_9404 = get(t5993, NM(90), SITE(4111)); Value M6_9405 = get(get(world_9404, NM(62), SITE(4112)), NM(572), SITE(4113)); Value R3_9406 = get(row7_9393, NM(65), SITE(4114)); double g_9407 = ({ double t5995 = ({ Value t5994 = get(R3_9406, NM(192), SITE(4115)); (num(t5994) * num(get(K_9390, NM(154), SITE(4116)))); }); (t5995 / num(add(z_9392, get(K_9390, NM(249), SITE(4117))))); }); Value sd_9408 = get(world_9404, NM(72), SITE(4118)); Value air_9411 = ({ const Value t5996[] = {Value(({ double t6004 = (num(({ const Value t5997 = K_9390; ({ const Value t5998[] = {Value(({ double t6001 = (num(z_9392) * num(({ const Value t5999 = get(M6_9405, NM(149), SITE(4119)); truthy(t5999) ? t5999 : Value(0.5); }))); (t6001 * (1.0 - (0.55 * num(({ const Value t6000[] = {get(get(K_9390, NM(91), SITE(4120)), NM(338), SITE(4121)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6000, uint32_t(3)); }))))); }))}; invoke(t5997, NM(256), SITE(4122), t5998, uint32_t(1)); }); })) * 0.9); (t6004 + ({ double t6003 = (0.08 + (0.1 * num(get(L2_9403, NM(223), SITE(4123))))); (t6003 * num(({ const Value t6002[] = {z_9392, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6002, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t5996, uint32_t(1)); });
Value snow2_9414 = get(K_9390, NM(201), SITE(4124)); double cap3_9415 = Jmin(num(snow2_9414), num(({ const Value t6005 = get(get(world_9404, NM(62), SITE(4125)), NM(576), SITE(4126)); truthy(t6005) ? t6005 : Value(9000000000.0); }))); Value rockc_9416 = (truthy(get(M6_9405, NM(308), SITE(4129))) ? ({ const Value t6006 = M6_9405; ({ const Value t6007[] = {({ const Value t6008[] = {sd_9408, Value(1300.0), Value(std::floor((num(get(K_9390, NM(81), SITE(4127))) / 30000.0)))}; call(G.hash_29, undefined, t6008, uint32_t(3)); })}; invoke(t6006, NM(308), SITE(4128), t6007, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9417 = ({ const Value t6009[] = {({ const Value t6010[] = {get(L2_9403, NM(62), SITE(4130)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6011 = (0.22 + (0.16 * num(get(L2_9403, NM(291), SITE(4131))))); (t6011 + (0.62 * num(get(L2_9403, NM(223), SITE(4132))))); }))}; call(mixc12_9402, undefined, t6010, uint32_t(3)); }), get(L2_9403, NM(305), SITE(4133)), Value((num(air_9411) * 0.8))}; call(mixc12_9402, undefined, t6009, uint32_t(3)); }); double low9_9418 = (num(get(get(get(K_9390, NM(287), SITE(4134)), NM(222), SITE(4135)), NM(290), SITE(4136))) / 0.01745); double glow3_9419 = ({ Value t6021 = get(L2_9403, NM(577), SITE(4137)); (num(t6021) * num(({ const Value t6012[] = {Value(0.64), Value(1.0), ({ const Value t6013[] = {Value(std::fabs(({ double t6020 = std::sin((({ Value t6016 = get(get(get(K_9390, NM(287), SITE(4138)), NM(222), SITE(4139)), NM(293), SITE(4140)); (num(t6016) - num(({ const Value t6014 = world_9404; ({ const Value t6015[] = {get(K_9390, NM(81), SITE(4141))}; invoke(t6014, NM(384), SITE(4142), t6015, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6020, std::cos((({ Value t6019 = get(get(get(K_9390, NM(287), SITE(4143)), NM(222), SITE(4144)), NM(293), SITE(4145)); (num(t6019) - num(({ const Value t6017 = world_9404; ({ const Value t6018[] = {get(K_9390, NM(81), SITE(4146))}; invoke(t6017, NM(384), SITE(4147), t6018, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6013, uint32_t(3)); })}; call(G.mix_26, undefined, t6012, uint32_t(3)); }))); }); double rimG_9420 = (num(get(L2_9403, NM(577), SITE(4148))) - glow3_9419); Value fire4_9421 = get(L2_9403, NM(578), SITE(4149)); Value line8_9422 = ({ const Value t6022[] = {Value((num(get(M6_9405, NM(221), SITE(4150))) - 900.0)), add(get(R3_9406, NM(401), SITE(4151)), Value(250.0)), ({ const Value t6023[] = {Value((-low9_9418)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6023, uint32_t(3)); })}; call(G.mix_26, undefined, t6022, uint32_t(3)); });
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6025 = ({ const Value t6024[] = {f456(rockc_9416, mixc12_9402, L2_9403, air_9411)}; call(css11_9401, undefined, t6024, uint32_t(1)); }); set(c2_9400, NM(49), t6025, SITE(4152)); t6025; });
(void)({ const Value t6026 = c2_9400; invoke(t6026, NM(134), SITE(4153), nullptr, uint32_t(0)); });

if (less(snow2_9414, Value(900.0), 1)) {
{
if (!equal(get(M6_9405, NM(579), SITE(4154)), Value(false))) {
(void)({ Value t6027 = add(get(M6_9405, NM(221), SITE(4155)), Value(420.0)); f459(t6027, 190.0, 1320.0, f456(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc12_9402, L2_9403, air_9411), MISSING, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
(void)({ Value t6029 = add(get(M6_9405, NM(221), SITE(4156)), Value(190.0)); f459(t6029, 170.0, 1350.0, f456(({ const Value t6028 = get(M6_9405, NM(580), SITE(4157)); truthy(t6028) ? t6028 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc12_9402, L2_9403, air_9411), MISSING, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
}
if (less(get(R3_9406, NM(401), SITE(4158)), Value((cap3_9415 - 200.0)), 1)) {
{
(void)({ const Value t6030 = c2_9400; invoke(t6030, NM(132), SITE(4159), nullptr, uint32_t(0)); });
(void)({ const Value t6031 = c2_9400; ({ const Value t6032[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6031, NM(139), SITE(4160), t6032, uint32_t(2)); }); });
{ double i_9460 = 1.0;
for (; (i_9460 < N8_9395); (i_9460 = (i_9460 + 1.0))) {
(void)({ const Value t6034 = c2_9400; ({ const Value t6035[] = {f455(i_9460, x02_9396, SP_9397), element(Y_9398, i_9460)}; invoke(t6034, NM(138), SITE(4161), t6035, uint32_t(2)); }); });
} }
bool deep4_9459 = less(snow2_9414, Value(1700.0), 0);
{ double i_9461 = (N8_9395 - 1.0);
for (; (i_9461 >= 0.0); (i_9461 = (i_9461 - 1.0))) {
{
double j_9462 = (i0_9394 + i_9461); double l_9463 = f454(Value(({ double t6039 = (cap3_9415 + (170.0 * num(({ const Value t6037[] = {sd_9408, Value((1380.0 + n3_9391)), Value((j_9462 / 5.1))}; call(G.noise_30, undefined, t6037, uint32_t(3)); })))); (t6039 + ((num(({ const Value t6038[] = {sd_9408, Value((1400.0 + n3_9391)), Value(j_9462)}; call(G.hash_29, undefined, t6038, uint32_t(3)); })) - 0.55) * (deep4_9459 ? 160.0 : 420.0))); })), K_9390, g_9407);
(void)({ const Value t6040 = c2_9400; ({ const Value t6041[] = {f455(i_9461, x02_9396, SP_9397), Value(({ Value t6042 = element(Y_9398, i_9461); Jmax(num(t6042), (deep4_9459 ? l_9463 : Jmin(l_9463, num(add(element(Y_9398, i_9461), Value(30.0)))))); }))}; invoke(t6040, NM(138), SITE(4162), t6041, uint32_t(2)); }); });
}
} }
(void)({ const Value t6043 = c2_9400; invoke(t6043, NM(137), SITE(4163), nullptr, uint32_t(0)); });
(void)({ const Value t6050 = ({ const Value t6044[] = {({ const Value t6045[] = {({ const Value t6046[] = {white2_9417, ({ const Value t6047[] = {({ const Value t6048 = L2_9403; ({ const Value t6049[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6048, NM(281), SITE(4164), t6049, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4165)), air_9411}; call(mixc12_9402, undefined, t6047, uint32_t(3)); }), Value((0.5 * num(get(L2_9403, NM(581), SITE(4166)))))}; call(mixc12_9402, undefined, t6046, uint32_t(3)); }), get(L2_9403, NM(238), SITE(4167)), Value((0.2 * num(get(L2_9403, NM(581), SITE(4168)))))}; call(mixc12_9402, undefined, t6045, uint32_t(3)); }), Value(0.96)}; call(css11_9401, undefined, t6044, uint32_t(2)); }); set(c2_9400, NM(49), t6050, SITE(4169)); t6050; });
(void)({ const Value t6051 = c2_9400; invoke(t6051, NM(134), SITE(4170), nullptr, uint32_t(0)); });
if ((glow3_9419 > 0.002)) {
{
(void)({ const Value t6052 = f458(((0.8 * glow3_9419) * (1.0 - (0.45 * num(air_9411)))), undefined, fire4_9421, line8_9422, c2_9400, css11_9401, K_9390, g_9407); set(c2_9400, NM(49), t6052, SITE(4171)); t6052; });
(void)({ const Value t6053 = c2_9400; invoke(t6053, NM(134), SITE(4172), nullptr, uint32_t(0)); });
}
}
if ((rimG_9420 > 0.01)) {
{
Value q2_9464 = ({ const Value t6054 = c2_9400; ({ const Value t6055[] = {get(get(K_9390, NM(204), SITE(4173)), NM(0), SITE(4174)), Value(0.0), get(K_9390, NM(264), SITE(4175)), Value(0.0)}; invoke(t6054, NM(225), SITE(4176), t6055, uint32_t(4)); }); }); Value col_9465 = ({ const Value t6056[] = {({ const Value t6057 = L2_9403; ({ const Value t6058[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6057, NM(281), SITE(4177), t6058, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4178)), Value((0.25 + (0.5 * num(air_9411))))}; call(mixc12_9402, undefined, t6056, uint32_t(3)); });
{ double i_9466 = 0.0;
for (; (i_9466 <= 8.0); (i_9466 = (i_9466 + 1.0))) {
{
double d2_9467 = (({ double t6063 = ({ Value t6061 = ({ const Value t6060[] = {get(get(K_9390, NM(204), SITE(4179)), NM(0), SITE(4180)), get(K_9390, NM(264), SITE(4181)), Value((i_9466 / 8.0))}; call(G.mix_26, undefined, t6060, uint32_t(3)); }); (num(t6061) - num(get(K_9390, NM(582), SITE(4182)))); }); (t6063 / ({ Value t6062 = get(K_9390, NM(264), SITE(4183)); (num(t6062) - num(get(get(K_9390, NM(204), SITE(4184)), NM(0), SITE(4185)))); })); }) / 0.26);
(void)({ const Value t6064 = q2_9464; ({ const Value t6065[] = {Value((i_9466 / 8.0)), ({ const Value t6066[] = {col_9465, Value((Jmin(0.62, (1.9 * rimG_9420)) * std::exp(((-d2_9467) * d2_9467))))}; call(css11_9401, undefined, t6066, uint32_t(2)); })}; invoke(t6064, NM(226), SITE(4186), t6065, uint32_t(2)); }); });
}
} }
(void)({ const Value t6067 = q2_9464; set(c2_9400, NM(49), t6067, SITE(4187)); t6067; });
(void)({ const Value t6068 = c2_9400; invoke(t6068, NM(134), SITE(4188), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9419 > 0.002)) {
{
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6069 = f458(((glow3_9419 * 0.27) * (1.0 - (0.5 * num(air_9411)))), undefined, fire4_9421, line8_9422, c2_9400, css11_9401, K_9390, g_9407); set(c2_9400, NM(49), t6069, SITE(4189)); t6069; });
(void)({ const Value t6070 = c2_9400; invoke(t6070, NM(134), SITE(4190), nullptr, uint32_t(0)); });
}
}
double d_9425 = ({ Value t6073 = get(get(get(K_9390, NM(287), SITE(4191)), NM(222), SITE(4192)), NM(293), SITE(4193)); (num(t6073) - (num(({ const Value t6071 = world_9404; ({ const Value t6072[] = {get(K_9390, NM(81), SITE(4194))}; invoke(t6071, NM(384), SITE(4195), t6072, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9426 = ((std::sin(d_9425) >= 0.0) ? (-1.0) : 1.0); double hard_9427 = ({ double t6075 = ({ double t6074 = (0.22 + ((0.78 * num(get(L2_9403, NM(222), SITE(4196)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9425)))))); (t6074 * (0.25 + (0.75 * num(get(L2_9403, NM(223), SITE(4197)))))); }); Jmax(t6075, (0.95 * num(get(L2_9403, NM(577), SITE(4198))))); }); Value dark4_9428 = ({ const Value t6076[] = {({ const Value t6077[] = {get(L2_9403, NM(62), SITE(4199)), get(L2_9403, NM(38), SITE(4200)), Value(0.35)}; call(mixc12_9402, undefined, t6077, uint32_t(3)); }), get(L2_9403, NM(305), SITE(4201)), air_9411}; call(mixc12_9402, undefined, t6076, uint32_t(3)); }); Value S110_9429 = Value(array()); Value G14_9430 = get(R3_9406, NM(267), SITE(4202)); double a2_9431 = (std::floor(((i0_9394 * num(get(row7_9393, NM(193), SITE(4203)))) / num(G14_9430))) - 1.0); double b_9432 = (std::ceil((((i0_9394 + N8_9395) * num(get(row7_9393, NM(193), SITE(4204)))) / num(G14_9430))) + 1.0);
(void)({ const Value t6078 = c2_9400; invoke(t6078, NM(132), SITE(4205), nullptr, uint32_t(0)); });
{ double e_9468 = a2_9431;
for (; (e_9468 <= b_9432); (e_9468 = (e_9468 + 1.0))) {
{
Value p_9469 = ({ const Value t6080 = row7_9393; ({ const Value t6081[] = {Value(e_9468)}; invoke(t6080, NM(393), SITE(4206), t6081, uint32_t(1)); }); }); double j_9470 = (Jround(({ Value t6082 = get(p_9469, NM(76), SITE(4207)); (num(t6082) / num(get(row7_9393, NM(193), SITE(4208)))); })) - i0_9394);
if (((j_9470 < 1.0) || (j_9470 > (N8_9395 - 2.0)))) {
{
if (((j_9470 < (-14.0)) || (j_9470 > (N8_9395 + 14.0)))) {
continue;
}
}
}
Value px3_9471 = f455(j_9470, x02_9396, SP_9397); double py2_9472 = ({ Value t6086 = get(K_9390, NM(574), SITE(4209)); (num(t6086) - (({ Value t6085 = ({ const Value t6083 = row7_9393; ({ const Value t6084[] = {Value((i0_9394 + j_9470))}; invoke(t6083, NM(6), SITE(4210), t6084, uint32_t(1)); }); }); (num(t6085) - num(get(K_9390, NM(575), SITE(4211)))); }) * g_9407)); }); double len_9473 = Jmax(9.0, ({ double t6088 = ((({ Value t6087 = get(p_9469, NM(155), SITE(4212)); (num(t6087) - num(get(R3_9406, NM(161), SITE(4213)))); }) * g_9407) * 0.8); Jmin(t6088, (num(bot_9399) - py2_9472)); })); double w_9474 = (({ Value t6089 = ((side7_9426 < 0.0) ? get(p_9469, NM(156), SITE(4214)) : get(p_9469, NM(97), SITE(4215))); (num(t6089) / num(get(row7_9393, NM(193), SITE(4216)))); }) * SP_9397);
double end_9475 = 1.0;
double reach5_9476 = Jmax(2.0, Jround(((w_9474 * 0.62) / SP_9397)));
(void)({ const Value t6090 = c2_9400; ({ const Value t6091[] = {px3_9471, Value(py2_9472)}; invoke(t6090, NM(139), SITE(4217), t6091, uint32_t(2)); }); });
while (((end_9475 < reach5_9476) && ({ double t6092 = f460((end_9475 + 1.0), K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407); (t6092 >= (f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407) - 1.2)); }))) {
{
(void)({ const Value t6093 = c2_9400; ({ const Value t6094[] = {add(px3_9471, Value(((side7_9426 * end_9475) * SP_9397))), Value(f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6093, NM(138), SITE(4218), t6094, uint32_t(2)); }); });
(end_9475 = (end_9475 + 1.0));
}
}
(void)({ const Value t6095 = c2_9400; ({ const Value t6096[] = {add(px3_9471, Value(((side7_9426 * end_9475) * SP_9397))), Value(f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6095, NM(138), SITE(4219), t6096, uint32_t(2)); }); });
(void)({ const Value t6097 = c2_9400; ({ const Value t6098[] = {add(px3_9471, Value((((side7_9426 * end_9475) * SP_9397) * 0.86))), Value((f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407) + (len_9473 * 0.34)))}; invoke(t6097, NM(138), SITE(4220), t6098, uint32_t(2)); }); });
double lean5_9478 = (((num(({ const Value t6099[] = {sd_9408, Value((1420.0 + n3_9391)), Value(e_9468)}; call(G.hash_29, undefined, t6099, uint32_t(3)); })) - 0.5) * w_9474) * 0.34);
{ double q2_9480 = 5.0;
for (; (q2_9480 >= 1.0); (q2_9480 = (q2_9480 - 1.0))) {
{
double u_9481 = (q2_9480 / 5.0);
(void)({ const Value t6101 = c2_9400; ({ const Value t6102[] = {add(({ Value t6103 = add(px3_9471, Value((lean5_9478 * u_9481))); add(t6103, Value((((side7_9426 * (truthy(double(i32(q2_9480) & i32(1.0))) ? 0.05 : (-0.03))) * w_9474) * (1.2 - u_9481)))); }), Value((((side7_9426 * w_9474) * 0.1) * u_9481))), Value((py2_9472 + ((len_9473 * u_9481) * (0.93 + (0.1 * num(({ const Value t6104[] = {sd_9408, Value((1430.0 + q2_9480)), Value(e_9468)}; call(G.hash_29, undefined, t6104, uint32_t(3)); })))))))}; invoke(t6101, NM(138), SITE(4221), t6102, uint32_t(2)); }); });
}
} }
(void)({ const Value t6105 = c2_9400; invoke(t6105, NM(137), SITE(4222), nullptr, uint32_t(0)); });
(void)({ const Value t6106 = S110_9429; ({ const Value t6107[] = {px3_9471, Value(py2_9472), Value(len_9473), Value(w_9474), Value(lean5_9478), Value(e_9468), Value(f460(2.0, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6106, NM(5), SITE(4223), t6107, uint32_t(7)); }); });
}
} }
(void)({ const Value t6109 = ({ const Value t6108[] = {dark4_9428, Value((0.62 * hard_9427))}; call(css11_9401, undefined, t6108, uint32_t(2)); }); set(c2_9400, NM(49), t6109, SITE(4224)); t6109; });
(void)({ const Value t6110 = c2_9400; invoke(t6110, NM(134), SITE(4225), nullptr, uint32_t(0)); });
if (less(z_9392, Value(20000.0), 0)) {
{
(void)({ const Value t6111 = c2_9400; invoke(t6111, NM(132), SITE(4226), nullptr, uint32_t(0)); });
{ double i_9482 = 0.0;
for (; ({ double t6113 = i_9482; less(Value(t6113), lengthOf(S110_9429, SITE(4227)), 0); }); (void)(i_9482 = (i_9482 + 7.0))) {
{
const Value t6116 = listOf(({ const Value t6114 = S110_9429; ({ const Value t6115[] = {Value(i_9482), Value((i_9482 + 7.0))}; invoke(t6114, NM(187), SITE(4228), t6115, uint32_t(2)); }); })); Value px3_9483 = element(t6116, 0.0); Value py2_9484 = element(t6116, 1.0); Value len_9485 = element(t6116, 2.0); Value w_9486 = element(t6116, 3.0); Value lean5_9487 = element(t6116, 4.0); Value e_9488 = element(t6116, 5.0);
{ double q2_9489 = 0.0;
for (; (q2_9489 < 5.0); (q2_9489 = (q2_9489 + 1.0))) {
{
Value r_9490 = ({ const Value t6118[] = {sd_9408, Value((1440.0 + q2_9489)), e_9488, Value(n3_9391)}; call(G.hash_29, undefined, t6118, uint32_t(4)); }); double o_9491 = ({ double t6119 = (((q2_9489 - 2.0) * num(w_9486)) * 0.17); (t6119 + (((num(r_9490) - 0.5) * num(w_9486)) * 0.08)); }); double k_9492 = Jround(((num(add(px3_9483, Value(o_9491))) - num(x02_9396)) / SP_9397));
if ((((k_9492 < 1.0) || (k_9492 > (N8_9395 - 2.0))) || !truthy(q2_9489))) {
continue;
}
double Y02_9493 = ({ double t6120 = (Jmax(num(element(Y_9398, k_9492)), num(py2_9484)) + 1.0); (t6120 + (3.0 * num(r_9490))); }); double l_9494 = (num(len_9485) * (0.22 + (0.3 * num(r_9490)))); double s1_9495 = ((Jsign((o_9491 + 0.01)) * 0.16) * l_9494);
(void)({ const Value t6121 = c2_9400; ({ const Value t6122[] = {add(px3_9483, Value(o_9491)), Value(Y02_9493)}; invoke(t6121, NM(139), SITE(4229), t6122, uint32_t(2)); }); });
(void)({ const Value t6123 = c2_9400; ({ const Value t6124[] = {add(add(add(px3_9483, Value(o_9491)), Value(s1_9495)), Value(((l_9494 * 0.1) * side7_9426))), Value((Y02_9493 + (l_9494 * 0.55)))}; invoke(t6123, NM(138), SITE(4230), t6124, uint32_t(2)); }); });
(void)({ const Value t6125 = c2_9400; ({ const Value t6126[] = {add(add(px3_9483, Value(o_9491)), Value((s1_9495 * 1.6))), Value((Y02_9493 + l_9494))}; invoke(t6125, NM(138), SITE(4231), t6126, uint32_t(2)); }); });
(void)({ const Value t6127 = c2_9400; ({ const Value t6128[] = {add(add(add(px3_9483, Value(o_9491)), Value((s1_9495 * 1.1))), Value(((side7_9426 * l_9494) * 0.3))), Value((Y02_9493 + (l_9494 * 0.62)))}; invoke(t6127, NM(138), SITE(4232), t6128, uint32_t(2)); }); });
(void)({ const Value t6129 = c2_9400; invoke(t6129, NM(137), SITE(4233), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6131 = ({ const Value t6130[] = {dark4_9428, Value((0.42 * hard_9427))}; call(css11_9401, undefined, t6130, uint32_t(2)); }); set(c2_9400, NM(49), t6131, SITE(4234)); t6131; });
(void)({ const Value t6132 = c2_9400; invoke(t6132, NM(134), SITE(4235), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9414, Value(2400.0), 0) && less(z_9392, Value(20000.0), 0))) {
{
(void)({ const Value t6133 = c2_9400; invoke(t6133, NM(132), SITE(4236), nullptr, uint32_t(0)); });
{ double i_9496 = 0.0;
for (; ({ double t6135 = i_9496; less(Value(t6135), lengthOf(S110_9429, SITE(4237)), 0); }); (void)(i_9496 = (i_9496 + 7.0))) {
{
const Value t6138 = listOf(({ const Value t6136 = S110_9429; ({ const Value t6137[] = {Value(i_9496), Value((i_9496 + 7.0))}; invoke(t6136, NM(187), SITE(4238), t6137, uint32_t(2)); }); })); Value px3_9497 = element(t6138, 0.0); Value py2_9498 = element(t6138, 1.0); Value len_9499 = element(t6138, 2.0); Value w_9500 = element(t6138, 3.0); Value e_9501 = element(t6138, 5.0);
{ double q2_9502 = 0.0;
for (; (q2_9502 < 7.0); (q2_9502 = (q2_9502 + 1.0))) {
{
Value r_9503 = ({ const Value t6140[] = {sd_9408, Value((1460.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6140, uint32_t(4)); }); double o_9504 = ({ double t6141 = ((((num(r_9503) - 0.42) * num(w_9500)) * 0.5) * side7_9426); (t6141 + (((q2_9502 - 3.0) * num(w_9500)) * 0.1)); }); double k_9505 = Jround(((num(add(px3_9497, Value(o_9504))) - num(x02_9396)) / SP_9397));
if (((k_9505 < 1.0) || (k_9505 > (N8_9395 - 2.0)))) {
continue;
}
Value h22_9506 = ({ const Value t6142[] = {sd_9408, Value((1470.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6142, uint32_t(4)); }); double Y02_9507 = ({ double t6143 = Jmax(num(element(Y_9398, k_9505)), num(py2_9498)); (t6143 + (num(len_9499) * (0.05 + (0.3 * num(h22_9506))))); }); double l_9508 = (num(len_9499) * (0.16 + (0.26 * num(r_9503)))); double a3_9509 = (Jsign((o_9504 + 0.01)) * (0.25 + (0.5 * num(h22_9506)))); double b2_9510 = (0.8 + (1.5 * num(({ const Value t6144[] = {sd_9408, Value((1475.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6144, uint32_t(4)); })))); Value x_9511 = add(px3_9497, Value(o_9504));
(void)({ const Value t6145 = c2_9400; ({ const Value t6146[] = {x_9511, Value(Y02_9507)}; invoke(t6145, NM(139), SITE(4239), t6146, uint32_t(2)); }); });
(void)({ const Value t6147 = c2_9400; ({ const Value t6148[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.45))), Value(b2_9510)), Value((Y02_9507 + (l_9508 * 0.4)))}; invoke(t6147, NM(138), SITE(4240), t6148, uint32_t(2)); }); });
(void)({ const Value t6149 = c2_9400; ({ const Value t6150[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.5))), Value((b2_9510 * 0.3))), Value((Y02_9507 + (l_9508 * 0.62)))}; invoke(t6149, NM(138), SITE(4241), t6150, uint32_t(2)); }); });
(void)({ const Value t6151 = c2_9400; ({ const Value t6152[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.95))), Value((b2_9510 * 0.6))), Value((Y02_9507 + l_9508))}; invoke(t6151, NM(138), SITE(4242), t6152, uint32_t(2)); }); });
(void)({ const Value t6153 = c2_9400; ({ const Value t6154[] = {Value((num(add(x_9511, Value(((a3_9509 * l_9508) * 0.42)))) - (b2_9510 * 0.5))), Value((Y02_9507 + (l_9508 * 0.72)))}; invoke(t6153, NM(138), SITE(4243), t6154, uint32_t(2)); }); });
(void)({ const Value t6155 = c2_9400; ({ const Value t6156[] = {Value((num(add(x_9511, Value(((a3_9509 * l_9508) * 0.2)))) - (b2_9510 * 0.4))), Value((Y02_9507 + (l_9508 * 0.35)))}; invoke(t6155, NM(138), SITE(4244), t6156, uint32_t(2)); }); });
(void)({ const Value t6157 = c2_9400; invoke(t6157, NM(137), SITE(4245), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6159 = ({ const Value t6158[] = {f456(rockc_9416, mixc12_9402, L2_9403, air_9411), Value(0.8)}; call(css11_9401, undefined, t6158, uint32_t(2)); }); set(c2_9400, NM(49), t6159, SITE(4246)); t6159; });
(void)({ const Value t6160 = c2_9400; invoke(t6160, NM(134), SITE(4247), nullptr, uint32_t(0)); });
}
}
if (less(z_9392, Value(12000.0), 0)) {
{
Value w_9512 = ({ const Value t6161 = get(M6_9405, NM(583), SITE(4248)); truthy(t6161) ? t6161 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6163 = get(M6_9405, NM(221), SITE(4249)); f459(t6163, 150.0, 1500.0, f456((less(snow2_9414, Value(1500.0), 0) ? ({ const Value t6162[] = {w_9512, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc12_9402, undefined, t6162, uint32_t(3)); }) : w_9512), mixc12_9402, L2_9403, air_9411), 0.42, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
}
(void)({ const Value t6164 = c2_9400; invoke(t6164, NM(132), SITE(4250), nullptr, uint32_t(0)); });
(void)({ const Value t6165 = c2_9400; ({ const Value t6166[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6165, NM(139), SITE(4251), t6166, uint32_t(2)); }); });
{ double i_9513 = 1.0;
for (; (i_9513 < N8_9395); (i_9513 = (i_9513 + 1.0))) {
(void)({ const Value t6168 = c2_9400; ({ const Value t6169[] = {f455(i_9513, x02_9396, SP_9397), element(Y_9398, i_9513)}; invoke(t6168, NM(138), SITE(4252), t6169, uint32_t(2)); }); });
} }
(void)({ const Value t6172 = ({ const Value t6170[] = {({ const Value t6171[] = {get(K_9390, NM(195), SITE(4253)), get(L2_9403, NM(305), SITE(4254)), Value(Jmin(0.9, num(add(air_9411, Value(0.08)))))}; call(mixc12_9402, undefined, t6171, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9403, NM(179), SITE(4255))))))}; call(css11_9401, undefined, t6170, uint32_t(2)); }); set(c2_9400, NM(131), t6172, SITE(4256)); t6172; });
(void)({ const double t6173 = 0.8; set(c2_9400, NM(135), Value(t6173), SITE(4257)); t6173; });
(void)({ const Value t6174 = c2_9400; invoke(t6174, NM(136), SITE(4258), nullptr, uint32_t(0)); });
if (((rimG_9420 > 0.01) && less(get(R3_9406, NM(401), SITE(4259)), Value((cap3_9415 - 200.0)), 1))) {
{
Value q2_9514 = ({ const Value t6175 = c2_9400; ({ const Value t6176[] = {get(get(K_9390, NM(204), SITE(4260)), NM(0), SITE(4261)), Value(0.0), get(K_9390, NM(264), SITE(4262)), Value(0.0)}; invoke(t6175, NM(225), SITE(4263), t6176, uint32_t(4)); }); });
{ double i_9515 = 0.0;
for (; (i_9515 <= 6.0); (i_9515 = (i_9515 + 1.0))) {
{
double d2_9516 = (({ double t6181 = ({ Value t6179 = ({ const Value t6178[] = {get(get(K_9390, NM(204), SITE(4264)), NM(0), SITE(4265)), get(K_9390, NM(264), SITE(4266)), Value((i_9515 / 6.0))}; call(G.mix_26, undefined, t6178, uint32_t(3)); }); (num(t6179) - num(get(K_9390, NM(582), SITE(4267)))); }); (t6181 / ({ Value t6180 = get(K_9390, NM(264), SITE(4268)); (num(t6180) - num(get(get(K_9390, NM(204), SITE(4269)), NM(0), SITE(4270)))); })); }) / 0.38);
(void)({ const Value t6182 = q2_9514; ({ const Value t6183[] = {Value((i_9515 / 6.0)), ({ const Value t6184[] = {({ const Value t6185[] = {fire4_9421, get(L2_9403, NM(207), SITE(4271)), Value(0.6)}; call(mixc12_9402, undefined, t6185, uint32_t(3)); }), Value((((2.0 * rimG_9420) * (1.0 - (0.4 * num(air_9411)))) * (0.12 + (0.88 * std::exp(((-d2_9516) * d2_9516))))))}; call(css11_9401, undefined, t6184, uint32_t(2)); })}; invoke(t6182, NM(226), SITE(4272), t6183, uint32_t(2)); }); });
}
} }
(void)({ const Value t6186 = q2_9514; set(c2_9400, NM(131), t6186, SITE(4273)); t6186; });
(void)({ const double t6187 = 1.2; set(c2_9400, NM(135), Value(t6187), SITE(4274)); t6187; });
(void)({ const Value t6188 = c2_9400; invoke(t6188, NM(136), SITE(4275), nullptr, uint32_t(0)); });
}
}
{
double y02_9517 = Jmin(num(bot_9399), ({ double t6189 = f454(Value((num(get(M6_9405, NM(221), SITE(4276))) - 300.0)), K_9390, g_9407); Jmax(t6189, (num(get(K_9390, NM(574), SITE(4277))) - 14.0)); })); double y12_9518 = Jmax((y02_9517 + 10.0), num(add(get(K_9390, NM(574), SITE(4278)), Value(6.0)))); Value q2_9519 = ({ const Value t6190 = c2_9400; ({ const Value t6191[] = {Value(0.0), Value(y02_9517), Value(0.0), Value(y12_9518)}; invoke(t6190, NM(225), SITE(4279), t6191, uint32_t(4)); }); }); double a3_9520 = ({ Value t6194 = ({ const Value t6192[] = {Value(({ double t6193 = (0.1 + (0.5 * num(air_9411))); (t6193 + (0.4 * num(get(get(K_9390, NM(91), SITE(4280)), NM(337), SITE(4281))))); }))}; call(G.clamp_25, undefined, t6192, uint32_t(1)); }); (num(t6194) * (less(z_9392, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6195 = q2_9519; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {get(L2_9403, NM(305), SITE(4282)), Value(0.0)}; call(css11_9401, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(226), SITE(4283), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = q2_9519; ({ const Value t6199[] = {Value(1.0), ({ const Value t6200[] = {get(L2_9403, NM(305), SITE(4284)), Value(a3_9520)}; call(css11_9401, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(226), SITE(4285), t6199, uint32_t(2)); }); });
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6201 = q2_9519; set(c2_9400, NM(49), t6201, SITE(4286)); t6201; });
(void)({ const Value t6202 = c2_9400; invoke(t6202, NM(134), SITE(4287), nullptr, uint32_t(0)); });
}
double day17_9433 = std::floor(num(({ Value t6203 = get(world_9404, NM(320), SITE(4288)); add(t6203, Value((num(get(get(K_9390, NM(92), SITE(4289)), NM(93), SITE(4290))) / 24.0))); }))); bool calm2_9434 = (({ Value t6205 = ({ const Value t6204[] = {sd_9408, Value(1520.0), Value(day17_9433)}; call(G.hash_29, undefined, t6204, uint32_t(3)); }); less(t6205, Value((less(snow2_9414, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9390, NM(91), SITE(4291)), NM(159), SITE(4292)), Value(0.55), 0));
if (((calm2_9434 && less(get(get(K_9390, NM(91), SITE(4293)), NM(338), SITE(4294)), Value(1500.0), 1)) && less(z_9392, Value(20000.0), 0))) {
{
double l_9521 = f454(Value(1180.0), K_9390, g_9407); Value f3_9522 = ({ const Value t6206[] = {get(get(K_9390, NM(91), SITE(4295)), NM(338), SITE(4296)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6206, uint32_t(3)); });
if (less(Value(l_9521), bot_9399, 0)) {
{
(void)({ const Value t6207 = c2_9400; invoke(t6207, NM(132), SITE(4297), nullptr, uint32_t(0)); });
(void)({ const Value t6208 = c2_9400; ({ const Value t6209[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6208, NM(139), SITE(4298), t6209, uint32_t(2)); }); });
{ double i_9523 = 0.0;
for (; (i_9523 < N8_9395); (i_9523 = (i_9523 + 1.0))) {
{
double j_9524 = (i0_9394 + i_9523);
(void)({ const Value t6211 = c2_9400; ({ const Value t6212[] = {f455(i_9523, x02_9396, SP_9397), Value(({ double t6215 = (l_9521 - (1.6 * num(({ const Value t6213[] = {sd_9408, Value((1530.0 + n3_9391)), Value((j_9524 / 3.7))}; call(G.noise_30, undefined, t6213, uint32_t(3)); })))); (t6215 - (2.4 * num(({ const Value t6214[] = {sd_9408, Value((1534.0 + n3_9391)), Value((j_9524 / 13.0))}; call(G.noise_30, undefined, t6214, uint32_t(3)); })))); }))}; invoke(t6211, NM(138), SITE(4299), t6212, uint32_t(2)); }); });
}
} }
(void)({ const Value t6216 = c2_9400; ({ const Value t6217[] = {f455((N8_9395 - 1.0), x02_9396, SP_9397), bot_9399}; invoke(t6216, NM(138), SITE(4300), t6217, uint32_t(2)); }); });
(void)({ const Value t6218 = c2_9400; invoke(t6218, NM(137), SITE(4301), nullptr, uint32_t(0)); });
(void)({ const Value t6222 = ({ const Value t6219[] = {({ const Value t6220[] = {get(L2_9403, NM(305), SITE(4302)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6221 = (0.18 + (0.5 * num(get(L2_9403, NM(223), SITE(4303))))); (t6221 + (0.1 * num(get(L2_9403, NM(291), SITE(4304))))); }))}; call(mixc12_9402, undefined, t6220, uint32_t(3)); }), Value((0.8 * num(f3_9522)))}; call(css11_9401, undefined, t6219, uint32_t(2)); }); set(c2_9400, NM(49), t6222, SITE(4305)); t6222; });
(void)({ const Value t6223 = c2_9400; invoke(t6223, NM(134), SITE(4306), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9403, NM(321), SITE(4307)), Value(1.0), 0) && less(z_9392, Value(12000.0), 0))) {
{
{ double e_9525 = a2_9431;
for (; (e_9525 <= b_9432); (e_9525 = (e_9525 + 1.0))) {
if (less(({ const Value t6225[] = {sd_9408, Value((1540.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6225, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9526 = (std::floor(({ double t6229 = ({ double t6227 = (num(({ const Value t6226[] = {sd_9408, Value((1541.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6226, uint32_t(3)); })) * num(G14_9430)); (t6227 / num(get(row7_9393, NM(193), SITE(4308)))); }); (t6229 + ({ double t6228 = (e_9525 * num(G14_9430)); (t6228 / num(get(row7_9393, NM(193), SITE(4309)))); })); })) - i0_9394);
if (((j_9526 < 1.0) || (j_9526 > (N8_9395 - 2.0)))) {
continue;
}
Value q2_9527 = ({ Value t6231 = add(element(Y_9398, j_9526), Value(4.0)); add(t6231, Value((9.0 * num(({ const Value t6230[] = {sd_9408, Value((1542.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6230, uint32_t(3)); }))))); });
if (less(q2_9527, add(get(K_9390, NM(574), SITE(4310)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6236 = ({ const Value t6232[] = {get(K_9390, NM(584), SITE(4311)), Value((0.8 * num(({ const Value t6233 = L2_9403; ({ const Value t6234[] = {({ const Value t6235[] = {sd_9408, Value((1545.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6235, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6233, NM(171), SITE(4312), t6234, uint32_t(4)); }); }))))}; call(css11_9401, undefined, t6232, uint32_t(2)); }); set(c2_9400, NM(49), t6236, SITE(4313)); t6236; });
(void)({ const Value t6237 = c2_9400; ({ const Value t6238[] = {f455(j_9526, x02_9396, SP_9397), q2_9527, Value(1.3), Value(1.3)}; invoke(t6237, NM(235), SITE(4314), t6238, uint32_t(4)); }); });
if ((less(snow2_9414, Value(1500.0), 0) && less(({ const Value t6239[] = {sd_9408, Value(1543.0), Value(e_9525), Value(n3_9391)}; call(G.hash_29, undefined, t6239, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9528 = Jmod(num(({ double t6241 = (num(get(K_9390, NM(94), SITE(4315))) * 0.012); add(Value(t6241), ({ const Value t6240[] = {sd_9408, Value(1544.0), Value(e_9525)}; call(G.hash_29, undefined, t6240, uint32_t(3)); })); })), 1.0); double v_9529 = ((u_9528 < 0.5) ? (u_9528 * 2.0) : (2.0 - (u_9528 * 2.0)));
(void)({ const Value t6243 = ({ const Value t6242[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9403, NM(292), SITE(4316)))))}; call(css11_9401, undefined, t6242, uint32_t(2)); }); set(c2_9400, NM(49), t6243, SITE(4317)); t6243; });
(void)({ const Value t6244 = c2_9400; ({ const Value t6245[] = {add(add(f455(j_9526, x02_9396, SP_9397), Value(12.0)), Value((16.0 * v_9529))), Value((num(add(q2_9527, Value(8.0))) - (9.0 * v_9529))), Value(1.8), Value(1.3)}; invoke(t6244, NM(235), SITE(4318), t6245, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 23827
Value w627(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_9850 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2]; const bool fine_9839 = truthy(c.fn->held_()[3]); const Value white2_10140 = c.fn->held_()[4]; const Value o_9829 = c.fn->held_()[5]; const Value pat_9848 = c.fn->held_()[6]; const Value other2_9849 = c.fn->held_()[7]; const Value pale2_9852 = c.fn->held_()[8]; const Value base9_9847 = c.fn->held_()[9]; const bool near11_9840 = truthy(c.fn->held_()[10]); const Value suit2_9844 = c.fn->held_()[11];   
(void)({ const Value t8798 = hcol_9850; set(c2_9824->v, NM(49), t8798, SITE(5765)); t8798; });
(void)({ const Value t8799 = c2_9824->v; ({ const Value t8800[] = {get(q2_9830, NM(176), SITE(5766))}; invoke(t8799, NM(134), SITE(5767), t8800, uint32_t(1)); }); });
if (fine_9839) {
{
(void)({ const Value t8801 = c2_9824->v; invoke(t8801, NM(54), SITE(5768), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = c2_9824->v; ({ const Value t8803[] = {get(q2_9830, NM(176), SITE(5769))}; invoke(t8802, NM(254), SITE(5770), t8803, uint32_t(1)); }); });
Value dk_10164 = ({ const Value t8804[] = {hcol_9850, TX(427), Value(0.72)}; call(G.blend2_702, undefined, t8804, uint32_t(3)); });
if (truthy(white2_10140)) {
{
(void)({ Value t8808 = c2_9824->v; ({ const Value t8807 = (truthy(get(o_9829, NM(255), SITE(5772))) ? ({ const Value t8805 = o_9829; ({ const Value t8806[] = {white2_10140}; invoke(t8805, NM(255), SITE(5771), t8806, uint32_t(1)); }); }) : white2_10140); set(t8808, NM(49), t8807, SITE(5773)); t8807; }); });
(void)({ const Value t8809 = c2_9824->v; invoke(t8809, NM(132), SITE(5774), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = c2_9824->v; ({ const Value t8811[] = {Value(0.06), Value(0.14)}; invoke(t8810, NM(139), SITE(5775), t8811, uint32_t(2)); }); });
(void)({ const Value t8812 = c2_9824->v; ({ const Value t8813[] = {Value(0.36), Value(0.06)}; invoke(t8812, NM(138), SITE(5776), t8813, uint32_t(2)); }); });
(void)({ const Value t8814 = c2_9824->v; ({ const Value t8815[] = {Value(0.34), Value((-0.02))}; invoke(t8814, NM(138), SITE(5777), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_9824->v; ({ const Value t8817[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t8816, NM(322), SITE(5778), t8817, uint32_t(4)); }); });
(void)({ const Value t8818 = c2_9824->v; invoke(t8818, NM(137), SITE(5779), nullptr, uint32_t(0)); });
(void)({ const Value t8819 = c2_9824->v; invoke(t8819, NM(134), SITE(5780), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9848, TX(433)) && less(element(({ const Value t8820[] = {hcol_9850}; call(G.rgb_700, undefined, t8820, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t8821 = other2_9849; set(c2_9824->v, NM(49), t8821, SITE(5781)); t8821; });
(void)({ const Value t8822 = c2_9824->v; invoke(t8822, NM(132), SITE(5782), nullptr, uint32_t(0)); });
(void)({ const Value t8823 = c2_9824->v; ({ const Value t8824[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8823, NM(133), SITE(5783), t8824, uint32_t(7)); }); });
(void)({ const Value t8825 = c2_9824->v; invoke(t8825, NM(134), SITE(5784), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8826 = get(q2_9830, NM(754), SITE(5785)); truthy(t8826) ? t8826 : get(q2_9830, NM(162), SITE(5786)); }))) {
{
(void)({ Value t8829 = c2_9824->v; ({ const Value t8828 = (truthy(get(q2_9830, NM(162), SITE(5787))) ? pale2_9852 : ((equal(pat_9848, TX(433)) || equal(pat_9848, TX(440))) ? ({ const Value t8827[] = {pale2_9852, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t8827, uint32_t(3)); }) : dk_10164)); set(t8829, NM(49), t8828, SITE(5788)); t8828; }); });
(void)({ const Value t8830 = c2_9824->v; invoke(t8830, NM(132), SITE(5789), nullptr, uint32_t(0)); });
(void)({ const Value t8831 = c2_9824->v; ({ const Value t8832[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8831, NM(133), SITE(5790), t8832, uint32_t(7)); }); });
(void)({ const Value t8833 = c2_9824->v; invoke(t8833, NM(134), SITE(5791), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(162), SITE(5792)))) {
{
(void)({ const Value t8834 = c2_9824->v; invoke(t8834, NM(132), SITE(5793), nullptr, uint32_t(0)); });
(void)({ const Value t8835 = c2_9824->v; ({ const Value t8836[] = {element(get(q2_9830, NM(772), SITE(5794)), 0.0), element(get(q2_9830, NM(772), SITE(5795)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_687)}; invoke(t8835, NM(146), SITE(5796), t8836, uint32_t(5)); }); });
(void)({ const Value t8837 = c2_9824->v; invoke(t8837, NM(134), SITE(5797), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8838 = equal(pat_9848, TX(494)); t8838 ? Value(t8838) : get(q2_9830, NM(636), SITE(5798)); }))) {
{
(void)({ const Value t8839 = dk_10164; set(c2_9824->v, NM(49), t8839, SITE(5799)); t8839; });
(void)({ const Value t8840 = c2_9824->v; invoke(t8840, NM(132), SITE(5800), nullptr, uint32_t(0)); });
(void)({ const Value t8841 = c2_9824->v; ({ const Value t8842[] = {Value((-0.04)), Value(0.02)}; invoke(t8841, NM(139), SITE(5801), t8842, uint32_t(2)); }); });
(void)({ const Value t8843 = c2_9824->v; ({ const Value t8844[] = {Value(0.09), Value(0.075)}; invoke(t8843, NM(138), SITE(5802), t8844, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_9824->v; ({ const Value t8846[] = {Value(0.3), Value((-0.03))}; invoke(t8845, NM(138), SITE(5803), t8846, uint32_t(2)); }); });
(void)({ const Value t8847 = c2_9824->v; ({ const Value t8848[] = {Value(0.24), Value((-0.06))}; invoke(t8847, NM(138), SITE(5804), t8848, uint32_t(2)); }); });
(void)({ const Value t8849 = c2_9824->v; ({ const Value t8850[] = {Value(0.08), Value(0.0)}; invoke(t8849, NM(138), SITE(5805), t8850, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_9824->v; invoke(t8851, NM(137), SITE(5806), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = c2_9824->v; invoke(t8852, NM(134), SITE(5807), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(636), SITE(5808)))) {
{
(void)({ const Value t8853 = pale2_9852; set(c2_9824->v, NM(49), t8853, SITE(5809)); t8853; });
(void)({ const Value t8854 = c2_9824->v; invoke(t8854, NM(132), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8855 = c2_9824->v; ({ const Value t8856[] = {Value(0.0), Value((-0.14))}; invoke(t8855, NM(139), SITE(5811), t8856, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_9824->v; ({ const Value t8858[] = {Value(0.3), Value((-0.12))}; invoke(t8857, NM(138), SITE(5812), t8858, uint32_t(2)); }); });
(void)({ const Value t8859 = c2_9824->v; ({ const Value t8860[] = {Value(0.28), Value((-0.05))}; invoke(t8859, NM(138), SITE(5813), t8860, uint32_t(2)); }); });
(void)({ const Value t8861 = c2_9824->v; ({ const Value t8862[] = {Value(0.06), Value((-0.05))}; invoke(t8861, NM(138), SITE(5814), t8862, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_9824->v; invoke(t8863, NM(137), SITE(5815), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_9824->v; invoke(t8864, NM(134), SITE(5816), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(511))) {
{
(void)({ const Value t8865 = dk_10164; set(c2_9824->v, NM(49), t8865, SITE(5817)); t8865; });
(void)({ const Value t8866 = c2_9824->v; invoke(t8866, NM(132), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8867 = c2_9824->v; ({ const Value t8868[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8867, NM(133), SITE(5819), t8868, uint32_t(7)); }); });
(void)({ const Value t8869 = c2_9824->v; invoke(t8869, NM(134), SITE(5820), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8873 = ({ const Value t8872 = ({ const bool t8871 = (((equal(pat_9848, TX(441)) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(495))) || equal(pat_9848, TX(496))); t8871 ? Value(t8871) : ({ const bool t8870 = equal(pat_9848, TX(477)); !t8870 ? Value(t8870) : get(q2_9830, NM(732), SITE(5821)); }); }); truthy(t8872) ? t8872 : Value(equal(pat_9848, TX(443))); }); truthy(t8873) ? t8873 : Value(equal(pat_9848, TX(435))); }))) {
{
(void)({ const Value t8874 = other2_9849; set(c2_9824->v, NM(49), t8874, SITE(5822)); t8874; });
(void)({ const Value t8875 = c2_9824->v; invoke(t8875, NM(132), SITE(5823), nullptr, uint32_t(0)); });
(void)({ const Value t8876 = c2_9824->v; ({ const Value t8877[] = {Value((-0.1)), Value((-0.16))}; invoke(t8876, NM(139), SITE(5824), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_9824->v; ({ const Value t8879[] = {Value(0.45), Value((-0.1))}; invoke(t8878, NM(138), SITE(5825), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_9824->v; ({ const Value t8881[] = {Value(0.42), Value(0.02)}; invoke(t8880, NM(138), SITE(5826), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_9824->v; ({ const Value t8883[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t8882, NM(322), SITE(5827), t8883, uint32_t(4)); }); });
(void)({ const Value t8884 = c2_9824->v; invoke(t8884, NM(137), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_9824->v; invoke(t8885, NM(134), SITE(5829), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9848, TX(443)) || equal(pat_9848, TX(497)))) {
{
(void)({ Value t8888 = c2_9824->v; ({ const Value t8887 = ({ const Value t8886[] = {base9_9847, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t8886, uint32_t(3)); }); set(t8888, NM(49), t8887, SITE(5830)); t8887; }); });
(void)({ const Value t8889 = c2_9824->v; invoke(t8889, NM(132), SITE(5831), nullptr, uint32_t(0)); });
(void)({ const Value t8890 = c2_9824->v; ({ const Value t8891[] = {Value(0.12), Value((equal(pat_9848, TX(497)) ? 0.02 : 0.06)), Value((equal(pat_9848, TX(497)) ? 0.12 : 0.1)), Value((equal(pat_9848, TX(497)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_687)}; invoke(t8890, NM(133), SITE(5832), t8891, uint32_t(7)); }); });
(void)({ const Value t8892 = c2_9824->v; invoke(t8892, NM(134), SITE(5833), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8893 = equal(pat_9848, TX(509)); t8893 ? Value(t8893) : get(q2_9830, NM(774), SITE(5834)); }))) {
{
(void)({ Value t8896 = c2_9824->v; ({ const Value t8895 = ({ const Value t8894[] = {base9_9847, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t8894, uint32_t(3)); }); set(t8896, NM(49), t8895, SITE(5835)); t8895; }); });
(void)({ const Value t8897 = c2_9824->v; invoke(t8897, NM(132), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_9824->v; ({ const Value t8899[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8898, NM(133), SITE(5837), t8899, uint32_t(7)); }); });
(void)({ const Value t8900 = c2_9824->v; invoke(t8900, NM(134), SITE(5838), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(512))) {
{
(void)({ const Value t8901 = other2_9849; set(c2_9824->v, NM(131), t8901, SITE(5839)); t8901; });
(void)({ const double t8902 = 0.018; set(c2_9824->v, NM(135), Value(t8902), SITE(5840)); t8902; });
(void)({ const Value t8903 = c2_9824->v; invoke(t8903, NM(132), SITE(5841), nullptr, uint32_t(0)); });
for (Walk t8904(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t8904.next();) { Value e_10166 = t8904.now();
{
(void)({ const Value t8905 = c2_9824->v; ({ const Value t8906[] = {e_10166, Value(0.26)}; invoke(t8905, NM(139), SITE(5842), t8906, uint32_t(2)); }); });
(void)({ const Value t8907 = c2_9824->v; ({ const Value t8908[] = {add(e_10166, Value(0.02)), Value(0.16)}; invoke(t8907, NM(138), SITE(5843), t8908, uint32_t(2)); }); });
}
}
(void)({ const Value t8909 = c2_9824->v; ({ const Value t8910[] = {Value(0.02), Value(0.03)}; invoke(t8909, NM(139), SITE(5844), t8910, uint32_t(2)); }); });
(void)({ const Value t8911 = c2_9824->v; ({ const Value t8912[] = {Value((-0.12)), Value(0.0)}; invoke(t8911, NM(138), SITE(5845), t8912, uint32_t(2)); }); });
(void)({ const Value t8913 = c2_9824->v; invoke(t8913, NM(136), SITE(5846), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(492))) {
{
(void)({ const Value t8914 = other2_9849; set(c2_9824->v, NM(49), t8914, SITE(5847)); t8914; });
(void)({ const Value t8915 = c2_9824->v; invoke(t8915, NM(132), SITE(5848), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = c2_9824->v; ({ const Value t8917[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8916, NM(133), SITE(5849), t8917, uint32_t(7)); }); });
(void)({ const Value t8918 = c2_9824->v; invoke(t8918, NM(134), SITE(5850), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8919 = get(q2_9830, NM(744), SITE(5851)); !truthy(t8919) ? t8919 : Value(!equal(pat_9848, TX(425))); }))) {
{
(void)({ Value t8922 = c2_9824->v; ({ const Value t8921 = ({ const Value t8920[] = {hcol_9850, TX(513), Value(0.25)}; call(G.blend2_702, undefined, t8920, uint32_t(3)); }); set(t8922, NM(49), t8921, SITE(5852)); t8921; }); });
(void)({ const Value t8923 = c2_9824->v; ({ const Value t8924[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t8923, NM(235), SITE(5853), t8924, uint32_t(4)); }); });
}
}
Value G14_10165 = ({ const Value t8925 = c2_9824->v; ({ const Value t8926[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t8925, NM(225), SITE(5854), t8926, uint32_t(4)); }); });
(void)({ const Value t8927 = G14_10165; ({ const Value t8928[] = {Value(0.0), TX(514)}; invoke(t8927, NM(226), SITE(5855), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = G14_10165; ({ const Value t8930[] = {Value(0.5), TX(444)}; invoke(t8929, NM(226), SITE(5856), t8930, uint32_t(2)); }); });
(void)({ const Value t8931 = G14_10165; ({ const Value t8932[] = {Value(1.0), TX(515)}; invoke(t8931, NM(226), SITE(5857), t8932, uint32_t(2)); }); });
(void)({ const Value t8933 = G14_10165; set(c2_9824->v, NM(49), t8933, SITE(5858)); t8933; });
(void)({ const Value t8934 = c2_9824->v; ({ const Value t8935[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t8934, NM(235), SITE(5859), t8935, uint32_t(4)); }); });
(void)({ const Value t8936 = c2_9824->v; invoke(t8936, NM(61), SITE(5860), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8937 = get(q2_9830, NM(724), SITE(5861)); !truthy(t8937) ? t8937 : Value(fine_9839); }))) {
{
(void)({ const Value t8938 = c2_9824->v; invoke(t8938, NM(132), SITE(5862), nullptr, uint32_t(0)); });
(void)f607(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_9824);
(void)({ Value t8941 = c2_9824->v; ({ const Value t8940 = ({ const Value t8939[] = {hcol_9850, TX(479), Value(0.13)}; call(G.blend2_702, undefined, t8939, uint32_t(3)); }); set(t8941, NM(49), t8940, SITE(5863)); t8940; }); });
(void)({ const Value t8942 = c2_9824->v; invoke(t8942, NM(134), SITE(5864), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8943 = c2_9824->v; invoke(t8943, NM(132), SITE(5865), nullptr, uint32_t(0)); });
{ double i_10167 = 0.0;
for (; (i_10167 < 12.0); (i_10167 = (i_10167 + 1.0))) {
{
double X_10168 = ((-0.14) + (0.24 * num(({ const Value t8945[] = {Value(i_10167), Value(93.0)}; call(G.hash_29, undefined, t8945, uint32_t(2)); })))); double Y_10169 = (0.06 + (0.13 * num(({ const Value t8946[] = {Value(i_10167), Value(94.0)}; call(G.hash_29, undefined, t8946, uint32_t(2)); }))));
(void)({ const Value t8947 = c2_9824->v; ({ const Value t8948[] = {Value(X_10168), Value(Y_10169)}; invoke(t8947, NM(139), SITE(5866), t8948, uint32_t(2)); }); });
(void)({ const Value t8949 = c2_9824->v; ({ const Value t8950[] = {Value((X_10168 + 0.03)), Value((Y_10169 + 0.01)), Value((X_10168 + 0.045)), Value((Y_10169 - 0.015))}; invoke(t8949, NM(322), SITE(5867), t8950, uint32_t(4)); }); });
}
} }
(void)({ const Value t8951 = TX(516); set(c2_9824->v, NM(131), t8951, SITE(5868)); t8951; });
(void)({ const double t8952 = 0.012; set(c2_9824->v, NM(135), Value(t8952), SITE(5869)); t8952; });
(void)({ const Value t8953 = c2_9824->v; invoke(t8953, NM(136), SITE(5870), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8954 = get(q2_9830, NM(744), SITE(5871)); !truthy(t8954) ? t8954 : Value(fine_9839); }))) {
{
(void)({ const Value t8955 = base9_9847; set(c2_9824->v, NM(49), t8955, SITE(5872)); t8955; });
(void)({ const Value t8956 = c2_9824->v; invoke(t8956, NM(132), SITE(5873), nullptr, uint32_t(0)); });
for (Walk t8957(({ Arr* t8959 = array(4); t8959->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t8959->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t8959->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t8959, (truthy(get(q2_9830, NM(778), SITE(5874))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t8959}; })); t8957.next();) { const Value t8958 = listOf(t8957.now()); Value X_10170 = element(t8958, 0.0); Value Y_10171 = element(t8958, 1.0); Value r_10172 = element(t8958, 2.0);
{
(void)({ const Value t8960 = c2_9824->v; ({ const Value t8961[] = {add(X_10170, r_10172), Y_10171}; invoke(t8960, NM(139), SITE(5875), t8961, uint32_t(2)); }); });
(void)({ const Value t8962 = c2_9824->v; ({ const Value t8963[] = {X_10170, Y_10171, r_10172, Value(0.0), Value(G.TAU15_687)}; invoke(t8962, NM(146), SITE(5876), t8963, uint32_t(5)); }); });
}
}
(void)({ const Value t8964 = c2_9824->v; invoke(t8964, NM(134), SITE(5877), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8965 = get(q2_9830, NM(749), SITE(5878)); !truthy(t8965) ? t8965 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t8966 = base9_9847; set(c2_9824->v, NM(49), t8966, SITE(5879)); t8966; });
(void)({ const Value t8967 = c2_9824->v; invoke(t8967, NM(132), SITE(5880), nullptr, uint32_t(0)); });
for (Walk t8968(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t8968.next();) { const Value t8969 = listOf(t8968.now()); Value X_10173 = element(t8969, 0.0); Value Y_10174 = element(t8969, 1.0); Value r_10175 = element(t8969, 2.0);
{
(void)({ const Value t8970 = c2_9824->v; ({ const Value t8971[] = {add(X_10173, r_10175), Y_10174}; invoke(t8970, NM(139), SITE(5881), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_9824->v; ({ const Value t8973[] = {X_10173, Y_10174, r_10175, Value(0.0), Value(G.TAU15_687)}; invoke(t8972, NM(146), SITE(5882), t8973, uint32_t(5)); }); });
}
}
(void)({ const Value t8974 = c2_9824->v; invoke(t8974, NM(134), SITE(5883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wing2 24161
Value f636(bool far6_10292, double L2_10249, double rise_10252, Value S110_10255, Value a2_10218, Value flare_10222, Value ph1_10253, Value ph2_10254, Value w_10202, Value b_10219, Value F6_10257, Value q2_10190, Value S210_10256, Value c2_10184, bool near11_10198, Value back4_10211, bool fine_10197, Value tipc_10212, double lw_10200, Value al_10240, Value line8_10201, Value o_10189) { Globals& G = *now_; 
double e_10293 = (far6_10292 ? (-0.46) : 0.36); double l1_10294 = (L2_10249 * 0.45); double l2_10295 = ((L2_10249 * 0.55) * rise_10252); Value W6_10296 = listed({Value(({ Value t9469 = ({ Value t9468 = element(S110_10255, 0.0); add(t9468, Value((num(({ const Value t9467[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9467, uint32_t(3)); })) * num(a2_10218)))); }); (num(t9469) - ((num(flare_10222) * 0.1) * L2_10249)); })), ({ Value t9473 = element(S110_10255, 1.0); add(t9473, Value((l1_10294 * num(({ Value t9472 = ({ const Value t9470[] = {ph1_10253}; call(G.sin3_688, undefined, t9470, uint32_t(1)); }); add(t9472, Value((num(({ const Value t9471[] = {ph1_10253}; call(G.cos3_689, undefined, t9471, uint32_t(1)); })) * e_10293))); }))))); })}); Value P1_10297 = listed({Value(({ Value t9474 = element(W6_10296, 0.0); (num(t9474) - (l2_10295 * ((0.42 + (0.3 * (1.0 - rise_10252))) - (num(flare_10222) * 0.1)))); })), ({ Value t9478 = element(W6_10296, 1.0); add(t9478, Value((l2_10295 * num(({ Value t9477 = ({ const Value t9475[] = {ph2_10254}; call(G.sin3_688, undefined, t9475, uint32_t(1)); }); add(t9477, Value((num(({ const Value t9476[] = {ph2_10254}; call(G.cos3_689, undefined, t9476, uint32_t(1)); })) * e_10293))); }))))); })});
Value G14_10298 = listed({({ const Value t9479[] = {element(S110_10255, 0.0), element(W6_10296, 0.0), w_10202}; call(G.mix_26, undefined, t9479, uint32_t(3)); }), ({ const Value t9480[] = {Value(({ Value t9481 = element(S110_10255, 1.0); (num(t9481) - (num(b_10219) * 0.2)); })), element(W6_10296, 1.0), w_10202}; call(G.mix_26, undefined, t9480, uint32_t(3)); })}); Value E2_10299 = listed({({ const Value t9482[] = {element(F6_10257, 0.0), element(P1_10297, 0.0), w_10202}; call(G.mix_26, undefined, t9482, uint32_t(3)); }), ({ const Value t9483[] = {element(F6_10257, 1.0), element(P1_10297, 1.0), w_10202}; call(G.mix_26, undefined, t9483, uint32_t(3)); })}); Value ch2_10300 = get(q2_10190, NM(795), SITE(6180)); Value t1_10301 = listed({({ const Value t9484[] = {element(S210_10256, 0.0), Value(({ Value t9485 = element(W6_10296, 0.0); (num(t9485) - (num(ch2_10300) * 0.95)); })), w_10202}; call(G.mix_26, undefined, t9484, uint32_t(3)); }), ({ const Value t9486[] = {element(S210_10256, 1.0), Value(({ Value t9487 = element(W6_10296, 1.0); (num(t9487) - ((l1_10294 * 0.02) * num(w_10202))); })), w_10202}; call(G.mix_26, undefined, t9486, uint32_t(3)); })}); Value t2_10302 = listed({({ const Value t9488[] = {element(F6_10257, 0.0), ({ const Value t9489[] = {Value(({ Value t9490 = element(W6_10296, 0.0); (num(t9490) - (num(ch2_10300) * 0.75)); })), Value(({ Value t9491 = element(P1_10297, 0.0); (num(t9491) - (num(ch2_10300) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9489, uint32_t(3)); }), w_10202}; call(G.mix_26, undefined, t9488, uint32_t(3)); }), ({ const Value t9492[] = {add(element(F6_10257, 1.0), Value(0.01)), ({ const Value t9493[] = {element(W6_10296, 1.0), element(P1_10297, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9493, uint32_t(3)); }), w_10202}; call(G.mix_26, undefined, t9492, uint32_t(3)); })}); Value root_10303 = listed({Value(({ Value t9494 = element(S210_10256, 0.0); (num(t9494) - ((num(ch2_10300) * 0.15) * num(w_10202))); })), element(S210_10256, 1.0)});
(void)({ const Value t9495 = c2_10184; invoke(t9495, NM(132), SITE(6181), nullptr, uint32_t(0)); });
(void)({ const Value t9496 = c2_10184; ({ Arr* t9497 = array(1); spread(t9497, S110_10255); const Value t9497r = invoke(t9496, NM(139), SITE(6182), t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; }); });
(void)({ const Value t9498[] = {c2_10184, ({ Value t9500 = ({ const Value t9499[] = {element(S110_10255, 0.0), element(G14_10298, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9499, uint32_t(3)); }); add(t9500, Value((0.06 * num(a2_10218)))); }), ({ const Value t9501[] = {element(S110_10255, 1.0), element(G14_10298, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9501, uint32_t(3)); }), G14_10298}; call(G.curveTo_738, undefined, t9498, uint32_t(4)); });
(void)({ const Value t9502[] = {c2_10184, ({ Value t9504 = ({ const Value t9503[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9503, uint32_t(3)); }); add(t9504, Value(((num(ch2_10300) * 0.14) * num(w_10202)))); }), ({ const Value t9505[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9505, uint32_t(3)); }), E2_10299}; call(G.curveTo_738, undefined, t9502, uint32_t(4)); });
if (truthy(({ const Value t9506 = get(q2_10190, NM(796), SITE(6183)); !truthy(t9506) ? t9506 : Value(near11_10198); }))) {
{
Value d_10305 = listed({Value(({ Value t9507 = element(E2_10299, 0.0); (num(t9507) - num(element(G14_10298, 0.0))); })), Value(({ Value t9508 = element(E2_10299, 1.0); (num(t9508) - num(element(G14_10298, 1.0))); }))});
{ double i_10306 = 1.0;
for (; (i_10306 <= 4.0); (i_10306 = (i_10306 + 1.0))) {
{
double s2_10307 = (1.0 - (i_10306 * 0.16));
(void)({ const Value t9510 = c2_10184; ({ const Value t9511[] = {Value(({ double t9515 = ({ Value t9513 = element(E2_10299, 0.0); (num(t9513) - (({ double t9512 = (num(element(d_10305, 0.0)) * 0.2); (t9512 * i_10306); }) * 0.55)); }); (t9515 - ({ double t9514 = (num(ch2_10300) * 0.1); (t9514 * i_10306); })); })), Value(({ Value t9517 = element(E2_10299, 1.0); (num(t9517) - (({ double t9516 = (num(element(d_10305, 1.0)) * 0.2); (t9516 * i_10306); }) * 0.6)); }))}; invoke(t9510, NM(138), SITE(6184), t9511, uint32_t(2)); }); });
(void)({ const Value t9518 = c2_10184; ({ const Value t9519[] = {Value(({ Value t9522 = ({ Value t9520 = element(G14_10298, 0.0); add(t9520, Value((num(element(d_10305, 0.0)) * (s2_10307 + 0.1)))); }); (num(t9522) - ({ double t9521 = (num(ch2_10300) * 0.2); (t9521 * (i_10306 + 0.3)); })); })), ({ Value t9523 = element(G14_10298, 1.0); add(t9523, Value((num(element(d_10305, 1.0)) * (s2_10307 + 0.06)))); })}; invoke(t9518, NM(138), SITE(6185), t9519, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9524[] = {c2_10184, Value(({ Value t9526 = ({ const Value t9525[] = {element(E2_10299, 0.0), element(t2_10302, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9525, uint32_t(3)); }); (num(t9526) - (num(ch2_10300) * 0.1)); })), ({ const Value t9527[] = {element(E2_10299, 1.0), element(t2_10302, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9527, uint32_t(3)); }), t2_10302}; call(G.curveTo_738, undefined, t9524, uint32_t(4)); });
(void)({ const Value t9528[] = {c2_10184, Value(({ Value t9530 = ({ const Value t9529[] = {element(t2_10302, 0.0), element(t1_10301, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9529, uint32_t(3)); }); (num(t9530) - (num(ch2_10300) * 0.12)); })), ({ const Value t9531[] = {element(t2_10302, 1.0), element(t1_10301, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9531, uint32_t(3)); }), t1_10301}; call(G.curveTo_738, undefined, t9528, uint32_t(4)); });
(void)({ const Value t9532[] = {c2_10184, Value(({ Value t9534 = ({ const Value t9533[] = {element(t1_10301, 0.0), element(root_10303, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9533, uint32_t(3)); }); (num(t9534) - (num(ch2_10300) * 0.06)); })), ({ const Value t9535[] = {element(t1_10301, 1.0), element(root_10303, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9535, uint32_t(3)); }), root_10303}; call(G.curveTo_738, undefined, t9532, uint32_t(4)); });
(void)({ const Value t9536 = c2_10184; invoke(t9536, NM(137), SITE(6186), nullptr, uint32_t(0)); });
Value col_10304 = (far6_10292 ? ({ const Value t9537[] = {back4_10211, TX(543), Value(0.28)}; call(G.blend2_702, undefined, t9537, uint32_t(3)); }) : back4_10211);
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9538 = col_10304; set(c2_10184, NM(49), t9538, SITE(6187)); t9538; });
(void)({ const Value t9539 = c2_10184; invoke(t9539, NM(134), SITE(6188), nullptr, uint32_t(0)); });
if (fine_10197) {
{
(void)({ const Value t9540 = c2_10184; invoke(t9540, NM(54), SITE(6189), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_10184; invoke(t9541, NM(254), SITE(6190), nullptr, uint32_t(0)); });
Value g_10308 = ({ const Value t9542 = c2_10184; ({ const Value t9543[] = {element(G14_10298, 0.0), element(G14_10298, 1.0), element(E2_10299, 0.0), element(E2_10299, 1.0)}; invoke(t9542, NM(225), SITE(6191), t9543, uint32_t(4)); }); });
(void)({ const Value t9544 = g_10308; ({ const Value t9545[] = {Value(0.0), ({ const Value t9546[] = {tipc_10212, col_10304, Value(1.0)}; call(G.blend2_702, undefined, t9546, uint32_t(3)); })}; invoke(t9544, NM(226), SITE(6192), t9545, uint32_t(2)); }); });
(void)({ const Value t9547 = g_10308; ({ const Value t9548[] = {Value(0.35), col_10304}; invoke(t9547, NM(226), SITE(6193), t9548, uint32_t(2)); }); });
(void)({ const Value t9549 = g_10308; ({ const Value t9550[] = {Value(0.62), (far6_10292 ? ({ const Value t9551[] = {tipc_10212, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9551, uint32_t(3)); }) : tipc_10212)}; invoke(t9549, NM(226), SITE(6194), t9550, uint32_t(2)); }); });
(void)({ const Value t9552 = g_10308; ({ const Value t9553[] = {Value(1.0), (far6_10292 ? ({ const Value t9554[] = {tipc_10212, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9554, uint32_t(3)); }) : tipc_10212)}; invoke(t9552, NM(226), SITE(6195), t9553, uint32_t(2)); }); });
if (less(w_10202, Value(0.3), 1)) {
{
(void)({ const Value t9555 = c2_10184; invoke(t9555, NM(132), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9556 = c2_10184; ({ Arr* t9557 = array(1); spread(t9557, G14_10298); const Value t9557r = invoke(t9556, NM(139), SITE(6197), t9557->a, uint32_t(t9557->n)); keep(t9557); t9557r; }); });
(void)({ const Value t9558 = c2_10184; ({ const Value t9559[] = {add(({ Value t9561 = element(E2_10299, 0.0); add(t9561, Value((({ Value t9560 = element(E2_10299, 0.0); (num(t9560) - num(element(G14_10298, 0.0))); }) * 0.3))); }), ch2_10300), ({ Value t9563 = element(E2_10299, 1.0); add(t9563, Value((({ Value t9562 = element(E2_10299, 1.0); (num(t9562) - num(element(G14_10298, 1.0))); }) * 0.3))); })}; invoke(t9558, NM(138), SITE(6198), t9559, uint32_t(2)); }); });
(void)({ const Value t9564 = c2_10184; ({ const Value t9565[] = {Value(({ Value t9566 = element(E2_10299, 0.0); (num(t9566) - (num(ch2_10300) * 1.5)); })), element(E2_10299, 1.0)}; invoke(t9564, NM(138), SITE(6199), t9565, uint32_t(2)); }); });
(void)({ const Value t9567 = c2_10184; ({ const Value t9568[] = {Value(({ Value t9569 = element(G14_10298, 0.0); (num(t9569) - (num(ch2_10300) * 1.6)); })), element(G14_10298, 1.0)}; invoke(t9567, NM(138), SITE(6200), t9568, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_10184; invoke(t9570, NM(137), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9571 = g_10308; set(c2_10184, NM(49), t9571, SITE(6202)); t9571; });
(void)({ const Value t9572 = c2_10184; invoke(t9572, NM(134), SITE(6203), nullptr, uint32_t(0)); });
}
}
if ((near11_10198 && less(w_10202, Value(0.5), 1))) {
{
(void)({ const Value t9573 = TX(544); set(c2_10184, NM(131), t9573, SITE(6204)); t9573; });
(void)({ const double t9574 = (lw_10200 * 0.9); set(c2_10184, NM(135), Value(t9574), SITE(6205)); t9574; });
(void)({ const Value t9575 = c2_10184; invoke(t9575, NM(132), SITE(6206), nullptr, uint32_t(0)); });
{ double i_10309 = 1.0;
for (; (i_10309 < 6.0); (i_10309 = (i_10309 + 1.0))) {
{
double s2_10310 = (i_10309 / 6.0);
(void)({ const Value t9577 = c2_10184; ({ const Value t9578[] = {Value(({ Value t9580 = ({ const Value t9579[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9579, uint32_t(3)); }); (num(t9580) - (num(ch2_10300) * 0.2)); })), ({ const Value t9581[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9581, uint32_t(3)); })}; invoke(t9577, NM(139), SITE(6207), t9578, uint32_t(2)); }); });
(void)({ const Value t9582 = c2_10184; ({ const Value t9583[] = {Value(({ Value t9585 = ({ const Value t9584[] = {element(t1_10301, 0.0), element(E2_10299, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9584, uint32_t(3)); }); (num(t9585) - (num(ch2_10300) * 0.2)); })), ({ const Value t9586[] = {element(t1_10301, 1.0), element(E2_10299, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9586, uint32_t(3)); })}; invoke(t9582, NM(138), SITE(6208), t9583, uint32_t(2)); }); });
Value X_10311 = ({ const Value t9587[] = {element(S110_10255, 0.0), element(G14_10298, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9587, uint32_t(3)); }); Value Y_10312 = ({ const Value t9588[] = {element(S110_10255, 1.0), element(G14_10298, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9588, uint32_t(3)); });
(void)({ const Value t9589 = c2_10184; ({ const Value t9590[] = {Value((num(X_10311) - (num(ch2_10300) * 0.4))), Y_10312}; invoke(t9589, NM(139), SITE(6209), t9590, uint32_t(2)); }); });
(void)({ const Value t9591 = c2_10184; ({ const Value t9592[] = {Value((num(X_10311) - (num(ch2_10300) * 1.1))), Y_10312}; invoke(t9591, NM(138), SITE(6210), t9592, uint32_t(2)); }); });
}
} }
(void)({ const Value t9593 = c2_10184; invoke(t9593, NM(136), SITE(6211), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9595 = ({ const Value t9594 = get(q2_10190, NM(794), SITE(6212)); !truthy(t9594) ? t9594 : Value(near11_10198); }); !truthy(t9595) ? t9595 : Value(less(w_10202, Value(0.5), 1)); }))) {
{
(void)({ const Value t9596 = c2_10184; invoke(t9596, NM(132), SITE(6213), nullptr, uint32_t(0)); });
(void)({ const Value t9597 = c2_10184; ({ const Value t9598[] = {({ const Value t9599[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9599, uint32_t(3)); }), ({ const Value t9600[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9600, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_687)}; invoke(t9597, NM(146), SITE(6214), t9598, uint32_t(5)); }); });
(void)({ const Value t9601 = f631(TX(545), o_10189); set(c2_10184, NM(49), t9601, SITE(6215)); t9601; });
(void)({ const Value t9602 = c2_10184; invoke(t9602, NM(134), SITE(6216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9603 = c2_10184; invoke(t9603, NM(61), SITE(6217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restFront 27529
Value f776(Value K_11332, Value i_11333) { Globals& G = *now_; 
const Value t12374 = K_11332; needObject(t12374); Value c2_11334 = get(t12374, NM(99), SITE(7976)); Value world_11335 = get(t12374, NM(90), SITE(7977)); Value css11_11336 = get(t12374, NM(188), SITE(7978)); Value mixc12_11337 = get(t12374, NM(189), SITE(7979)); Value L2_11338 = get(t12374, NM(190), SITE(7980)); Value dz_11339 = get(t12374, NM(249), SITE(7981)); Value line8_11340 = get(t12374, NM(195), SITE(7982)); Value ink_11341 = ({ const Value t12375[] = {({ const Value t12376[] = {line8_11340, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11337, undefined, t12376, uint32_t(3)); }), Value(0.9)}; call(css11_11336, undefined, t12375, uint32_t(2)); }); Value box10_11342 = f735(K_11332, i_11333, ink_11341); Value out7_11343 = Value(array()); Value look7_11344 = ({ Obj* t12377 = object(3); copyInto(t12377, ({ const Value t12378[] = {world_11335, i_11333}; call(G.lookOf2_904, undefined, t12378, uint32_t(2)); })); t12377->put(NM(201), get(K_11332, NM(300), SITE(7983))); t12377->put(NM(856), ({ const Value t12379[] = {get(L2_11338, NM(62), SITE(7984)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12380 = (0.2 + (0.16 * num(get(L2_11338, NM(291), SITE(7985))))); (t12380 + (0.64 * num(get(L2_11338, NM(223), SITE(7986))))); }))}; call(mixc12_11337, undefined, t12379, uint32_t(3)); })); Value{t12377}; }); Value P14_11345 = ({ const Value t12381[] = {K_11332}; call(G.paintOf_907, undefined, t12381, uint32_t(1)); }); Value r_11346 = Value(function(w777, "r", 1, {i_11333}, 2)); Value n3_11347 = get(L2_11338, NM(179), SITE(7987));
Value warm14_11350 = Value(function(w784, "warm14", 0, {css11_11336, n3_11347}, 2));
(void)({ Value t12382 = get(G.WC_898, NM(74), SITE(7988)); double t12383 = (num(get(G.WC_898, NM(100), SITE(7989))) - 1.0); Value t12384 = add(get(G.WC_898, NM(169), SITE(7990)), Value(1.0)); f780(TX(641), t12382, t12383, t12384, 8.0, Value(function(w785, "", 2, {look7_11344, P14_11345, warm14_11350, i_11333}, 2)), 3.2, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
(void)({ const Value t12385 = G.TABLES_895; ({ const Value t12386[] = {Value(function(w786, "", 2, {look7_11344, P14_11345, r_11346, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341}, 2))}; invoke(t12385, NM(12), SITE(7991), t12386, uint32_t(1)); }); });
(void)({ const Value t12387 = G.LAMPS_899; ({ const Value t12388[] = {Value(function(w790, "", 2, {P14_11345, css11_11336, mixc12_11337, n3_11347, c2_11334, look7_11344, K_11332, box10_11342, out7_11343}, 2))}; invoke(t12387, NM(12), SITE(7992), t12388, uint32_t(1)); }); });
(void)({ double t12389 = (G.BIN_900 - 0.4); double t12390 = (G.BIN_900 + 1.2); f778(24.5, t12389, Value(t12390), Value(function(w792, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334); });
(void)({ double t12391 = (G.BOARD_901 - 1.4); double t12392 = (G.BOARD_901 + 1.4); f780(TX(642), Value(25.4), t12391, Value(t12392), 4.0, Value(function(w793, "", 2, {look7_11344, P14_11345, r_11346}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
(void)({ double t12393 = (G.SCOPE_902 - 0.6); double t12394 = (G.SCOPE_902 + 0.6); f778(27.4, t12393, Value(t12394), Value(function(w794, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334); });
if (truthy(get(look7_11344, NM(857), SITE(7993)))) {
(void)f778(26.6, (-24.5), Value((-17.0)), Value(function(w795, "", 1, {K_11332, P14_11345, r_11346}, 2)), box10_11342, out7_11343, c2_11334);
}
if (truthy(get(look7_11344, NM(534), SITE(7994)))) {
(void)f778(26.6, (-25.0), Value((-16.8)), Value(function(w796, "", 1, {look7_11344, K_11332, P14_11345, r_11346}, 2)), box10_11342, out7_11343, c2_11334);
}
if (truthy(get(look7_11344, NM(858), SITE(7995)))) {
(void)f778(27.6, (-16.0), Value(6.0), Value(function(w797, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334);
}
Value kinds3_11351 = (truthy(get(look7_11344, NM(859), SITE(8003))) ? ({ const Value t12395 = get(look7_11344, NM(859), SITE(7996)); ({ const Value t12396[] = {Value(function(w798, "", 1, {K_11332}, 2))}; invoke(t12395, NM(4), SITE(7997), t12396, uint32_t(1)); }); }) : (truthy(({ Value t12402; t12402 = ({ const Value t12404 = ({ Value t12403 = get(K_11332, NM(344), SITE(8000)); element(t12403, get(K_11332, NM(345), SITE(8001))); }); if (t12404.none()) goto L12401; get(t12404, NM(860), SITE(8002)); }); L12401: t12402; })) ? ({ const Value t12399 = ({ const Value t12397 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12398[] = {Value(function(w799, "", 2, {K_11332, r_11346, i_11333}, 2))}; invoke(t12397, NM(41), SITE(7998), t12398, uint32_t(1)); }); }); ({ const Value t12400[] = {Value(function(w800, "", 1, {K_11332}, 2))}; invoke(t12399, NM(4), SITE(7999), t12400, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds3_11351, SITE(8004)))) {
(void)({ const Value t12405 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12406[] = {Value(function(w801, "", 2, {r_11346, look7_11344, kinds3_11351, i_11333, box10_11342, out7_11343, c2_11334, K_11332, ink_11341}, 2))}; invoke(t12405, NM(12), SITE(8005), t12406, uint32_t(1)); }); });
}
return out7_11343;
}
// function 28382
Value w888(const Call& c) { (void)c;   const Value S37_11690 = c.fn->held_()[0];  Value a2_11692 = c[0]; Value i_11693 = c[1]; 
return ({ const Value t13866 = a2_11692; ({ const Value t13867[] = {add(Value((num(get(S37_11690, NM(0), SITE(8827))) - 1.0)), i_11693), get(S37_11690, NM(74), SITE(8828))}; invoke(t13866, NM(886), SITE(8829), t13867, uint32_t(2)); }); });
}
// function 28415
Value w899(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11711 = c[0]; 
return ({ const Value t13962 = b_11711; ({ const Value t13963[] = {({ const Value t13964 = S37_11705; ({ const Value t13965[] = {TX(772), TX(955), TX(603)}; invoke(t13964, NM(887), SITE(8883), t13965, uint32_t(3)); }); }), Value(7.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13962, NM(890), SITE(8884), t13963, uint32_t(3)); }); });
}
// panic 29177
static Sleeper g1019(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11964 = c[0]; Value t15568 = c[1]; if (t15568.undef()) t15568 = Value(2.0); Value n3_11965 = t15568; 
{ Box* i_11966 = box(Value(0.0));
for (bool t15569 = false;; t15569 = true) { if (t15569) { i_11966 = box(i_11966->v); (i_11966->v = Value((num(i_11966->v) + 1.0)));
 } if (!less(i_11966->v, n3_11965, 0)) break;
(void)({ const Value t15570 = S37_11964; ({ const Value t15571[] = {({ const Value t15572 = Value(function(w1020, "", 0, {S37_11964, Value(reinterpret_cast<uint64_t>(i_11966), 0)}, 0)); call(t15572, undefined, nullptr, uint32_t(0)); })}; invoke(t15570, NM(283), SITE(9989), t15571, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29251
Value w1032(const Call& c) { (void)c;     Value a2_11991 = c[0]; 
return ({ const Value t15804 = a2_11991; ({ const Value t15805[] = {TX(954), Value(6.0)}; invoke(t15804, NM(890), SITE(10119), t15805, uint32_t(2)); }); });
}
// function 29644
Value w1082(const Call& c) { (void)c;     Value a2_12116 = c[0]; Value i_12117 = c[1]; 
return ({ const Value t16819 = a2_12116; ({ const Value t16820[] = {(truthy(i_12117) ? TX(922) : TX(47)), Value(2.0), made(SHAPE(171), {Value((truthy(i_12117) ? (-1.0) : 1.0))})}; invoke(t16819, NM(890), SITE(10810), t16820, uint32_t(3)); }); });
}
// function 30813
static Sleeper g1212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12421 = c[0]; 
Value a2_12422 = ({ const Value t19027 = S37_12421; ({ const Value t19028[] = {TX(867), TX(35)}; invoke(t19027, NM(888), SITE(12299), t19028, uint32_t(2)); }); }); Value b_12423 = ({ const Value t19029 = S37_12421; ({ const Value t19030[] = {TX(653), TX(35)}; invoke(t19029, NM(888), SITE(12300), t19030, uint32_t(2)); }); });
(void)({ const Value t19031 = b_12423; const Value t19033 = get(t19031, NM(0), SITE(12301)); const double t19034 = (num(t19033) - 0.9); set(t19031, NM(0), Value(t19034), SITE(12302)); t19034; });
Value p_12424 = ({ const Value t19035 = S37_12421; ({ const Value t19036[] = {TX(1204), add(get(a2_12422, NM(0), SITE(12303)), Value(0.8)), Value((num(get(S37_12421, NM(74), SITE(12304))) - 0.03))}; invoke(t19035, NM(895), SITE(12305), t19036, uint32_t(3)); }); });
(void)({ const Value t19037 = S37_12421; ({ const Value t19038[] = {TX(1205), Value((-21.0)), p_12424}; invoke(t19037, NM(870), SITE(12306), t19038, uint32_t(3)); }); });
(void)({ const Value t19039 = S37_12421; ({ const Value t19040[] = {({ const Value t19041 = Value(function(w1213, "", 0, {a2_12422, p_12424}, 0)); call(t19041, undefined, nullptr, uint32_t(0)); })}; invoke(t19039, NM(283), SITE(12307), t19040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19042 = S37_12421; ({ const Value t19043[] = {({ const Value t19044 = a2_12422; ({ const Value t19045[] = {get(S37_12421, NM(0), SITE(12308)), get(S37_12421, NM(74), SITE(12309)), made(SHAPE(169), {Value(0.9)})}; invoke(t19044, NM(886), SITE(12310), t19045, uint32_t(3)); }); }), ({ const Value t19046 = b_12423; ({ const Value t19047[] = {Value((num(get(S37_12421, NM(0), SITE(12311))) - 1.0)), get(S37_12421, NM(74), SITE(12312)), made(SHAPE(169), {Value(0.9)})}; invoke(t19046, NM(886), SITE(12313), t19047, uint32_t(3)); }); })}; invoke(t19042, NM(232), SITE(12314), t19043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19048 = S37_12421; ({ const Value t19049[] = {({ const Value t19050 = a2_12422; ({ const Value t19051[] = {TX(166), Value(5.0)}; invoke(t19050, NM(890), SITE(12315), t19051, uint32_t(2)); }); }), ({ const Value t19052 = b_12423; ({ const Value t19053[] = {TX(1206), Value(5.0)}; invoke(t19052, NM(890), SITE(12316), t19053, uint32_t(2)); }); })}; invoke(t19048, NM(232), SITE(12317), t19049, uint32_t(2)); }); })});
(void)({ const Value t19054 = S37_12421; ({ const Value t19055[] = {TX(1205), Value((-24.0)), p_12424}; invoke(t19054, NM(870), SITE(12318), t19055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19056 = b_12423; ({ const Value t19057[] = {TX(1206), Value(9.0)}; invoke(t19056, NM(890), SITE(12319), t19057, uint32_t(2)); }); })});
if (truthy(({ const Value t19058 = S37_12421; ({ const Value t19059[] = {Value(0.5)}; invoke(t19058, NM(571), SITE(12320), t19059, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19060 = b_12423; ({ const Value t19061[] = {TX(954), Value(5.0)}; invoke(t19060, NM(890), SITE(12321), t19061, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19062 = S37_12421; ({ const Value t19063[] = {({ const Value t19064 = a2_12422; ({ const Value t19065[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19064, NM(892), SITE(12322), t19065, uint32_t(2)); }); }), ({ const Value t19066 = b_12423; ({ const Value t19067[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19066, NM(892), SITE(12323), t19067, uint32_t(2)); }); })}; invoke(t19062, NM(232), SITE(12324), t19063, uint32_t(2)); }); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33054
Value w1338(const Call& c) { (void)c;     Value a2_12842 = c[0]; 
return ({ const Value t21656 = a2_12842; ({ const Value t21657[] = {TX(663), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21656, NM(890), SITE(13989), t21657, uint32_t(3)); }); });
}
// ahead 33485
Value w1403(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13046 = c[0]; Value a2_13047 = c[1]; Value X_13048 = c[2]; Value Z5_13049 = c[3]; Value step3_13050 = c[4]; Value t22423 = c[5]; if (t22423.undef()) t22423 = Value(object()); const Value t22424 = t22423; needObject(t22424); Value t22425 = get(t22424, NM(313), SITE(14523)); if (t22425.undef()) t22425 = Value(1.0); Value thin2_13051 = t22425; Value t22426 = get(t22424, NM(826), SITE(14524)); if (t22426.undef()) t22426 = Value(false); Value door4_13052 = t22426; Value t22427 = get(t22424, NM(950), SITE(14525)); if (t22427.undef()) t22427 = Value(false); Value ghost2_13053 = t22427; 
double dx_13054 = (num(X_13048) - num(get(a2_13047, NM(0), SITE(14526)))); double dz_13055 = (num(Z5_13049) - num(get(a2_13047, NM(74), SITE(14527)))); Value D9_13056 = ({ const Value t22429 = ({ const Value t22428[] = {Value(dx_13054), Value(dz_13055)}; call(G.hypot4_958, undefined, t22428, uint32_t(2)); }); truthy(t22429) ? t22429 : Value(0.000001); }); double ux_13057 = (dx_13054 / num(D9_13056)); double uz_13058 = (dz_13055 / num(D9_13056)); const Value t22431 = listOf(({ const Value t22430 = f1387(a2_13047); truthy(t22430) ? t22430 : listed({Value(0.2), Value(0.15)}); })); Value w_13059 = element(t22431, 0.0); Value d_13060 = element(t22431, 1.0); Value near11_13061 = Value(array()); bool rest5_13062 = equal(({ Value t22433; t22433 = ({ const Value t22434 = get(L2_13046, NM(897), SITE(14528)); if (t22434.none()) goto L22432; get(t22434, NM(9), SITE(14529)); }); L22432: t22433; }), TX(18));
if (!truthy(ghost2_13053)) {
for (Walk t22435(f1399(L2_13046)); t22435.next();) { Value b_13072 = t22435.now();
{
Value o_13073 = get(b_13072, NM(100), SITE(14530));
if (truthy(({ const bool t22439 = equal(o_13073, a2_13047); t22439 ? Value(t22439) : ({ const Value t22438 = ({ const Value t22437 = get(o_13073, NM(924), SITE(14531)); !truthy(t22437) ? t22437 : Value(({ Value t22436 = get(o_13073, NM(924), SITE(14532)); equal(t22436, get(a2_13047, NM(924), SITE(14533))); })); }); !truthy(t22438) ? t22438 : Value(!truthy(get(a2_13047, NM(891), SITE(14534)))); }); }))) {
continue;
}
Value mine4_13074 = ({ const Value t22440[] = {a2_13047, o_13073}; call(G.own3_967, undefined, t22440, uint32_t(2)); });
if (truthy(({ const Value t22451 = ({ const Value t22448 = ({ const Value t22446 = ({ const Value t22444 = ({ const Value t22441 = mine4_13074; !truthy(t22441) ? t22441 : get(o_13073, NM(904), SITE(14535)); }); !truthy(t22444) ? t22444 : ({ const Value t22442 = G.WHEELS2_963; ({ const Value t22443[] = {get(o_13073, NM(904), SITE(14536))}; invoke(t22442, NM(10), SITE(14537), t22443, uint32_t(1)); }); }); }); truthy(t22446) ? t22446 : Value((({ Value t22445 = get(o_13073, NM(0), SITE(14538)); (num(t22445) - num(get(a2_13047, NM(0), SITE(14539)))); }) > 3.0)); }); truthy(t22448) ? t22448 : Value((({ Value t22447 = get(a2_13047, NM(0), SITE(14540)); (num(t22447) - num(get(o_13073, NM(0), SITE(14541)))); }) > 3.0)); }); truthy(t22451) ? t22451 : Value(less(({ const Value t22449[] = {Value(({ Value t22450 = get(o_13073, NM(74), SITE(14542)); (num(t22450) - num(get(a2_13047, NM(74), SITE(14543)))); }))}; call(G.abs6_955, undefined, t22449, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W6_13075 = (num(({ Value t22452 = add(w_13059, get(b_13072, NM(32), SITE(14544))); add(t22452, Value((truthy(mine4_13074) ? 0.02 : G.AIR3_966))); })) * num(thin2_13051)); double G14_13076 = (num(({ Value t22453 = add(d_13060, get(b_13072, NM(755), SITE(14545))); add(t22453, Value((truthy(mine4_13074) ? 0.03 : G.AIR3_966))); })) * num(thin2_13051));
if (truthy(({ const Value t22454 = mine4_13074; !truthy(t22454) ? t22454 : Value(!truthy(get(o_13073, NM(904), SITE(14546)))); }))) {
{
(void)(W6_13075 = (W6_13075 * 0.86));
(void)(G14_13076 = (G14_13076 * 0.86));
}
}
Value goal_13077 = ({ const Value t22455[] = {X_13048, Z5_13049, b_13072, get(o_13073, NM(0), SITE(14547)), get(o_13073, NM(74), SITE(14548)), Value(W6_13075), Value(G14_13076)}; call(G.deep_968, undefined, t22455, uint32_t(7)); });
if (less(goal_13077, Value(1.05), 0)) {
{
double k_13080 = std::sqrt((num(goal_13077) / 1.08));
if ((k_13080 < 0.25)) {
continue;
}
(void)(W6_13075 = (W6_13075 * k_13080));
(void)(G14_13076 = (G14_13076 * k_13080));
}
}
Value now3_13078 = ({ const Value t22456[] = {get(a2_13047, NM(0), SITE(14549)), get(a2_13047, NM(74), SITE(14550)), b_13072, get(o_13073, NM(0), SITE(14551)), get(o_13073, NM(74), SITE(14552)), Value(W6_13075), Value(G14_13076)}; call(G.deep_968, undefined, t22456, uint32_t(7)); });
Value v2_13079 = (truthy(({ const bool t22458 = ({ Value t22457 = get(o_13073, NM(79), SITE(14554)); equal(t22457, ({ 0.0; undefined; })); }); t22458 ? Value(t22458) : get(o_13073, NM(904), SITE(14555)); })) ? null : get(o_13073, NM(951), SITE(14553)));
(void)({ const Value t22459 = near11_13061; ({ const Value t22460[] = {listed({get(o_13073, NM(0), SITE(14556)), get(o_13073, NM(74), SITE(14557)), Value(W6_13075), Value(G14_13076), now3_13078, v2_13079})}; invoke(t22459, NM(5), SITE(14558), t22460, uint32_t(1)); }); });
}
}
}
for (Walk t22461(({ const Value t22462 = L2_13046; invoke(t22462, NM(948), SITE(14559), nullptr, uint32_t(0)); })); t22461.next();) { Value s2_13081 = t22461.now();
{
if ((({ Value t22465 = ({ const Value t22463[] = {Value(({ Value t22464 = get(s2_13081, NM(0), SITE(14560)); (num(t22464) - num(get(a2_13047, NM(0), SITE(14561)))); }))}; call(G.abs6_955, undefined, t22463, uint32_t(1)); }); less(t22465, add(Value(3.0), get(s2_13081, NM(32), SITE(14562))), 1); }) || ({ Value t22468 = ({ const Value t22466[] = {Value(({ Value t22467 = get(s2_13081, NM(74), SITE(14563)); (num(t22467) - num(get(a2_13047, NM(74), SITE(14564)))); }))}; call(G.abs6_955, undefined, t22466, uint32_t(1)); }); less(t22468, add(Value(2.5), get(s2_13081, NM(755), SITE(14565))), 1); }))) {
continue;
}
Value W6_13082 = ({ Value t22469 = get(s2_13081, NM(32), SITE(14566)); add(t22469, Value(((num(w_13059) * 0.85) * num(thin2_13051)))); }); Value G14_13083 = ({ Value t22470 = get(s2_13081, NM(755), SITE(14567)); add(t22470, Value(((num(d_13060) * 0.85) * num(thin2_13051)))); });
if (truthy(({ const bool t22471 = equal(get(s2_13081, NM(18), SITE(14568)), TX(641)); t22471 ? Value(t22471) : door4_13052; }))) {
{
if (truthy(door4_13052)) {
continue;
}
}
}
if ((less(({ const Value t22472[] = {Value((num(X_13048) - num(get(s2_13081, NM(0), SITE(14569)))))}; call(G.abs6_955, undefined, t22472, uint32_t(1)); }), W6_13082, 0) && less(({ const Value t22473[] = {Value((num(Z5_13049) - num(get(s2_13081, NM(74), SITE(14570)))))}; call(G.abs6_955, undefined, t22473, uint32_t(1)); }), G14_13083, 0))) {
{
if (!equal(get(s2_13081, NM(18), SITE(14571)), TX(641))) {
continue;
}
}
}
(void)({ const Value t22474 = near11_13061; ({ const Value t22475[] = {listed({get(s2_13081, NM(0), SITE(14572)), get(s2_13081, NM(74), SITE(14573)), W6_13082, G14_13083, Value(0.0), null, Value(((less(({ const Value t22476[] = {Value(({ Value t22477 = get(a2_13047, NM(0), SITE(14574)); (num(t22477) - num(get(s2_13081, NM(0), SITE(14575)))); }))}; call(G.abs6_955, undefined, t22476, uint32_t(1)); }), W6_13082, 0) && less(({ const Value t22478[] = {Value(({ Value t22479 = get(a2_13047, NM(74), SITE(14576)); (num(t22479) - num(get(s2_13081, NM(74), SITE(14577)))); }))}; call(G.abs6_955, undefined, t22478, uint32_t(1)); }), G14_13083, 0)) ? 2.0 : 1.0))})}; invoke(t22474, NM(5), SITE(14578), t22475, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near11_13061, SITE(14579)))) {
{
(void)({ const double t22480 = 0.0; set(a2_13047, NM(77), Value(t22480), SITE(14580)); t22480; });
return listed({Value(ux_13057), Value(uz_13058), Value(0.0)});
}
}

Value v_13064 = ({ const Value t22481 = get(step3_13050, NM(141), SITE(14581)); truthy(t22481) ? t22481 : Value(1.2); }); double lo_13065 = (rest5_13062 ? 9.6 : 9.7); Value hi_13066 = ({ const Value t22482[] = {Value((rest5_13062 ? 28.0 : 24.32)), get(a2_13047, NM(74), SITE(14582)), Z5_13049}; call(G.max7_957, undefined, t22482, uint32_t(3)); }); Value last3_13067 = ({ const Value t22483 = get(a2_13047, NM(77), SITE(14583)); truthy(t22483) ? t22483 : Value(0.0); }); Value order3_13068 = (truthy(last3_13067) ? ({ Arr* t22484 = array(3); t22484->push(Value(0.0)); spread(t22484, ({ const Value t22485 = G.TRY_971; ({ const Value t22486[] = {Value(function(w1405, "", 1, {last3_13067}, 2))}; invoke(t22485, NM(4), SITE(14584), t22486, uint32_t(1)); }); })); spread(t22484, ({ const Value t22487 = G.TRY_971; ({ const Value t22488[] = {Value(function(w1406, "", 1, {last3_13067}, 2))}; invoke(t22487, NM(4), SITE(14585), t22488, uint32_t(1)); }); })); Value{t22484}; }) : G.TRY_971);
Value R3_13070 = ({ const bool t22492 = (!rest5_13062 && !truthy(door4_13052)); !t22492 ? Value(t22492) : ({ Value t22490; t22490 = ({ const Value t22491 = get(L2_13046, NM(897), SITE(14586)); if (t22491.none()) goto L22489; get(t22491, NM(392), SITE(14587)); }); L22489: t22490; }); });
for (Walk t22493(order3_13068); t22493.next();) { Value q2_13099 = t22493.now();
{
Value c2_13100 = ({ const Value t22494[] = {q2_13099}; call(G.cos7_960, undefined, t22494, uint32_t(1)); }); double s2_13101 = (-num(({ const Value t22495[] = {q2_13099}; call(G.sin7_959, undefined, t22495, uint32_t(1)); }))); double vx_13102 = ((ux_13057 * num(c2_13100)) - (uz_13058 * s2_13101)); double vz_13103 = ((ux_13057 * s2_13101) + (uz_13058 * num(c2_13100)));
bool ok2_13104 = true;
for (Walk t22496(G.FAR4_972); t22496.next();) { Value f3_13105 = t22496.now();
{
Value r_13106 = ({ const Value t22497[] = {f3_13105, D9_13056}; call(G.min7_956, undefined, t22497, uint32_t(2)); });
if (truthy(({ const Value t22498 = q2_13099; !truthy(t22498) ? t22498 : Value(less(f3_13105, Value(0.8), 1)); }))) {
break;
}
Value px3_13107 = ({ Value t22499 = get(a2_13047, NM(0), SITE(14588)); add(t22499, Value((vx_13102 * num(r_13106)))); }); Value pz_13108 = ({ Value t22500 = get(a2_13047, NM(74), SITE(14589)); add(t22500, Value((vz_13103 * num(r_13106)))); });
if (truthy(({ const Value t22503 = ({ const Value t22502 = f1408(px3_13107, pz_13108, R3_13070, L2_13046); !truthy(t22502) ? t22502 : Value(!truthy(({ Value t22501 = get(a2_13047, NM(0), SITE(14590)); f1408(t22501, get(a2_13047, NM(74), SITE(14591)), R3_13070, L2_13046); }))); }); !truthy(t22503) ? t22503 : Value(!truthy(f1408(X_13048, Z5_13049, R3_13070, L2_13046))); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if ((((less(pz_13108, Value(lo_13065), 0) && less(pz_13108, get(a2_13047, NM(74), SITE(14592)), 0)) || (less(pz_13108, hi_13066, 1) && less(pz_13108, get(a2_13047, NM(74), SITE(14593)), 1))) || !f1404(px3_13107, pz_13108, (num(r_13106) / num(v_13064)), near11_13061, a2_13047))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (truthy(({ const Value t22507 = ({ const Value t22506 = ({ const bool t22504 = !truthy(q2_13099); !t22504 ? Value(t22504) : f1407(px3_13107, pz_13108, L2_13046, w_13059, d_13060); }); !truthy(t22506) ? t22506 : Value(!truthy(({ Value t22505 = get(a2_13047, NM(0), SITE(14594)); f1407(t22505, get(a2_13047, NM(74), SITE(14595)), L2_13046, w_13059, d_13060); }))); }); !truthy(t22507) ? t22507 : Value(!truthy(f1407(X_13048, Z5_13049, L2_13046, w_13059, d_13060))); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (truthy(({ const Value t22517 = q2_13099; !truthy(t22517) ? t22517 : ({ const Value t22516 = ({ const Value t22512 = ({ const Value t22508 = L2_13046; ({ const Value t22509[] = {px3_13107, pz_13108, get(a2_13047, NM(0), SITE(14596)), get(a2_13047, NM(74), SITE(14597))}; invoke(t22508, NM(909), SITE(14598), t22509, uint32_t(4)); }); }); truthy(t22512) ? t22512 : ({ const Value t22510 = L2_13046; ({ const Value t22511[] = {px3_13107, pz_13108}; invoke(t22510, NM(949), SITE(14599), t22511, uint32_t(2)); }); }); }); truthy(t22516) ? t22516 : ({ const Value t22515 = ({ const Value t22513[] = {L2_13046, px3_13107, pz_13108}; call(G.ours_970, undefined, t22513, uint32_t(3)); }); !truthy(t22515) ? t22515 : Value(!truthy(({ const Value t22514[] = {L2_13046, get(a2_13047, NM(0), SITE(14600)), get(a2_13047, NM(74), SITE(14601))}; call(G.ours_970, undefined, t22514, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (equal(r_13106, D9_13056)) {
break;
}
}
}
if (ok2_13104) {
{
(void)({ const Value t22521 = (truthy(q2_13099) ? Value(Jsign(num(q2_13099))) : (truthy(({ const Value t22520 = last3_13067; !truthy(t22520) ? t22520 : ({ const Value t22518 = near11_13061; ({ const Value t22519[] = {Value(function(w1409, "", 1, {a2_13047}, 2))}; invoke(t22518, NM(8), SITE(14602), t22519, uint32_t(1)); }); }); })) ? last3_13067 : Value(0.0))); set(a2_13047, NM(77), t22521, SITE(14603)); t22521; });
return listed({Value(vx_13102), Value(vz_13103), q2_13099});
}
}
}
}
return null;
}
// function 42585
Value w1622(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0]; const Value Yb_14704 = c.fn->held_()[1];  Value p_14707 = c[0]; Value i_14708 = c[1]; 
return ({ const Value t26847 = c2_14664; const Value t26848 = element(t26847, (truthy(i_14708) ? TX(87) : TX(88))); ({ const Value t26849[] = {element(p_14707, 0.0), ({ const Value t26850[] = {p_14707}; call(Yb_14704, undefined, t26850, uint32_t(1)); })}; call(t26848, t26847, t26849, uint32_t(2)); }); });
}
// at11 42692
Value f1638(Value X_14793, Value v_14794, Value PX_14668, Value z_14674, Value m3_14675, Value PY_14669, Value world_14670) { 
return listed({({ const Value t26900[] = {X_14793, z_14674}; call(PX_14668, undefined, t26900, uint32_t(2)); }), Value(({ Value t26901 = f1620(X_14793, PY_14669, world_14670, z_14674); (num(t26901) - (num(v_14794) * num(m3_14675))); }))});
}
// function 43746
Value w1687(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15159 = c[0]; 
return add(add(({ const Value t27398[] = {X_15159}; call(z_15157, undefined, t27398, uint32_t(1)); }), e_15156), Value(0.3));
}
// mid6 43915
double f1724(Value q2_15365) { Globals& G = *now_; 
return ({ double t27745 = ({ double t27744 = G.OURS_33; (t27744 + ({ double t27743 = G.LANE_32; (t27743 * (num(get(q2_15365, NM(86), SITE(18359))) - 0.5)); })); }); (t27745 + (num(get(q2_15365, NM(1128), SITE(18360))) / 2.0)); });
}
Value w1724(const Call& c) { (void)c;  return Value(f1724(c[0])); }
// h4 45906
Value f1806(double q3_16432, Value H5_16399, Box* i_16421, Value z_16398) { Globals& G = *now_; 
return ({ const Value t29472[] = {get(H5_16399, NM(72), SITE(19263)), Value((3400.0 + q3_16432)), i_16421->v, z_16398}; call(G.hash_29, undefined, t29472, uint32_t(4)); });
}
// function 48775
Value w1849(const Call& c) { (void)c;   const Value M22_16679 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16808 = c[0]; 
return f1846(o_16808, M22_16679, grey_16673, land_16680, dusty2_16675, share__16674);
}
// function 48813
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16841 = c[0]; Value t30267 = c[1]; if (t30267.undef()) t30267 = Value(0.0); Value from3_16842 = t30267; Value t30268 = c[2]; if (t30268.undef()) t30268 = Value((-4.0)); Value to_16843 = t30268; Value t30269 = c[3]; if (t30269.undef()) t30269 = Value(0.8); Value soft9_16844 = t30269; 
return ({ const Value t30270[] = {get(L2_16621, NM(321), SITE(19535)), r_16841, from3_16842, to_16843, soft9_16844}; call(G.lampAt_1348, undefined, t30270, uint32_t(5)); });
}
// function 51386
Value w1955(const Call& c) { (void)c;     Value w2_17986 = c[0]; 
return get(w2_17986, NM(183), SITE(21706));
}
// dim6 52170
Value f1994(Value q2_18343, Box* tone3_17186, Value z_18337, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t34786 = q2_18343; !truthy(t34786) ? t34786 : ({ const Value t34781[] = {({ const Value t34782[] = {f2114(z_18337, ({ const Value t34783 = L2_17146->v; ({ const Value t34784[] = {({ const Value t34785[] = {q2_18343}; call(G.hex2_1311, undefined, t34785, uint32_t(1)); })}; invoke(t34783, NM(229), SITE(22416), t34784, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22417)), Value((0.3 * num(get(L2_17146->v, NM(179), SITE(22418)))))}; call(G.mixc_1313, undefined, t34782, uint32_t(3)); })}; call(G.css_1312, undefined, t34781, uint32_t(1)); }); });
}
// zOf2 53350
double f2089(double e_18945, double z0_18921) { 
return ((e_18945 < 5.0) ? (z0_18921 - (e_18945 * 1.45)) : ((z0_18921 - 5.8) * Jpow(0.88, (e_18945 - 4.0))));
}
// land_2 52369
bool f2173(double i_19362, Value P14_17224, Value V3_17225) { 
return ((({ Value t37037 = element(P14_17224, i_19362); (num(t37037) - num(element(V3_17225, i_19362))); }) > (-0.3)) || less(element(V3_17225, i_19362), Value(1.0), 2));
}
// line8 53666
Value f2209(Value l_19560, Value c2_19541, Value x_19545, double a2_19550, Value b_19551, Value w_19547, double base9_19565, Box* lo_19561, double span6_19564, Value h4_19548, Value air_19563) { 
return ({ const Value t37392 = l_19560; ({ const Value t37393[] = {Value(function(w2210, "", 2, {c2_19541, x_19545, Value(a2_19550), b_19551, w_19547, Value(base9_19565), Value(reinterpret_cast<uint64_t>(lo_19561), 0), Value(span6_19564), h4_19548, air_19563}, 2))}; invoke(t37392, NM(12), SITE(24044), t37393, uint32_t(1)); }); });
}
// ok2 57033
bool f2274(double X_20008, Value K_19971) { 
return less(({ const Value t38283 = get(K_19971, NM(90), SITE(24636)); ({ const Value t38284[] = {Value(X_20008), Value(function(w2275, "", 1, {}, 2))}; invoke(t38283, NM(266), SITE(24637), t38284, uint32_t(2)); }); }), Value(0.5), 1);
}
// wash2 57099
Value f2283(Value K_20056, Value Y_20057, Value i0_20058, Value N8_20059, Value x02_20060, Value dx_20061, Value SP_20062) { Globals& G = *now_; 
const Value t38339 = K_20056; needObject(t38339); Value c2_20063 = get(t38339, NM(99), SITE(24664)); Value css11_20064 = get(t38339, NM(188), SITE(24665)); Value mixc12_20065 = get(t38339, NM(189), SITE(24666)); Value L2_20066 = get(t38339, NM(190), SITE(24667)); Value busy3_20067 = ({ const Value t38340 = get(K_20056, NM(173), SITE(24668)); ({ const Value t38341[] = {Value(function(w2284, "", 1, {}, 2))}; invoke(t38340, NM(4), SITE(24669), t38341, uint32_t(1)); }); }); Value sd_20069 = get(get(K_20056, NM(90), SITE(24670)), NM(72), SITE(24671)); double z_20070 = 62.0; double m3_20071 = ({ Value t38342 = get(K_20056, NM(154), SITE(24672)); (num(t38342) / num(add(Value(z_20070), get(K_20056, NM(249), SITE(24673))))); }); Value wet6_20072 = ({ const Value t38343[] = {get(get(K_20056, NM(91), SITE(24674)), NM(463), SITE(24675)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t38343, uint32_t(3)); }); Value top2_20073 = Value(array()); Value low9_20074 = Value(array());
{ double i_20091 = 0.0;
for (; less(Value(i_20091), N8_20059, 0); (i_20091 = (i_20091 + 1.0))) {
{
double X_20092 = (num(add(i0_20058, Value(i_20091))) * num(dx_20061)); double on13_20093 = ({ Value t38347 = ({ const Value t38345[] = {({ const Value t38346[] = {sd_20069, Value(1810.0), Value((X_20092 / 900.0))}; call(G.noise_30, undefined, t38346, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t38345, uint32_t(3)); }); (num(t38347) * num(f2285(X_20092, busy3_20067))); });
if ((on13_20093 < 0.05)) {
{
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
continue;
}
}
Value x_20094 = add(x02_20060, Value((i_20091 * num(SP_20062)))); Value y_20095 = ({ Value t38349 = element(Y_20057, i_20091); add(t38349, Value(((1.4 + (1.3 * num(({ const Value t38348[] = {sd_20069, Value(1811.0), Value((X_20092 / 46.0))}; call(G.noise_30, undefined, t38348, uint32_t(3)); })))) * m3_20071))); }); double w_20096 = ((((2.2 + (1.2 * num(({ const Value t38350[] = {sd_20069, Value(1813.0), Value((X_20092 / 31.0))}; call(G.noise_30, undefined, t38350, uint32_t(3)); })))) * m3_20071) * 0.62) * on13_20093);
(void)({ const Value t38351 = top2_20073; ({ const Value t38352[] = {listed({x_20094, y_20095, Value(X_20092), Value(on13_20093)})}; invoke(t38351, NM(5), SITE(24676), t38352, uint32_t(1)); }); });
(void)({ const Value t38353 = low9_20074; ({ const Value t38354[] = {listed({x_20094, add(add(y_20095, Value(w_20096)), Value(((0.5 * m3_20071) * on13_20093)))})}; invoke(t38353, NM(5), SITE(24677), t38354, uint32_t(1)); }); });
}
} }
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
return undefined;
}
// grav 66339
bool f2506(Value X_21610, Value world_21600, Value K_21587) { 
Value q2_21611 = ({ const Value t41757 = world_21600; ({ const Value t41758[] = {X_21610, get(get(K_21587, NM(92), SITE(26753)), NM(93), SITE(26754))}; invoke(t41757, NM(6), SITE(26755), t41758, uint32_t(2)); }); });
return equal(get(q2_21611, NM(458), SITE(26756)), TX(180));
}
// function 70016
Value w2646(const Call& c) { (void)c;     Value q2_22747 = c[0]; 
return ({ const Value t44147 = get(q2_22747, NM(1530), SITE(28198)); truthy(t44147) ? t44147 : Value(0.0); });
}
// r 75980
Value f2743(double e_23649, Value world_23628, Value n3_23613, Box* i_23640) { Globals& G = *now_; 
return ({ const Value t46011[] = {get(world_23628, NM(72), SITE(29179)), Value(((1660.0 + e_23649) + (num(n3_23613) * 9.0))), i_23640->v}; call(G.hash_29, undefined, t46011, uint32_t(3)); });
}
// function 77863
Value w2786(const Call& c) { (void)c;   const double cx_24042 = num(c.fn->held_()[0]); const double y02_24025 = num(c.fn->held_()[1]); const double top2_24026 = num(c.fn->held_()[2]); const double H5_24043 = num(c.fn->held_()[3]);  Value x_24059 = c[0]; 
return listed({listed({add(Value(cx_24042), x_24059), Value((y02_24025 + 0.2))}), listed({add(Value(cx_24042), x_24059), Value((top2_24026 + (H5_24043 * 0.7)))})});
}
// function 83229
Value w2888(const Call& c) { (void)c;     Value v2_24959 = c[0]; 
return Value((num(v2_24959) * 0.7));
}
// function 84019
Value w2984(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25484 = num(c.fn->held_()[3]); const Value r_25483 = c.fn->held_()[4];   
return f2993(K_25474, Q_25475, U2_25476, Value(X_25484), ({ const Value t50128[] = {Value(3.0)}; call(r_25483, undefined, t50128, uint32_t(1)); }));
}
// t 84026
Value f2989(Value q2_25494, Value K_25485, Value U2_25487) { 
return ({ const Value t50169 = K_25485; ({ const Value t50170[] = {({ const Value t50171 = U2_25487; ({ const Value t50172[] = {q2_25494}; invoke(t50171, NM(601), SITE(31698), t50172, uint32_t(1)); }); })}; invoke(t50169, NM(188), SITE(31699), t50170, uint32_t(1)); }); });
}
// function 84214
Value w3005(const Call& c) { (void)c;   const double T4_25643 = num(c.fn->held_()[0]); const Value h4_25616 = c.fn->held_()[1]; const double v_25648 = num(c.fn->held_()[2]);  Value B8_25650 = c[0]; 
return ({ Value t50616 = get(h4_25616, NM(9), SITE(31928)); f3031(B8_25650, T4_25643, t50616, add(get(h4_25616, NM(72), SITE(31929)), Value(v_25648))); });
}
// run9 88931
Value f3241(Value f3_27432, Value N8_27400, Value ok2_27418) { 
Value l_27433 = Value(array());
{ double i_27434 = 0.0;
for (; less(Value(i_27434), N8_27400, 2); (i_27434 = (i_27434 + 1.0))) {
{
if ((less(Value(i_27434), N8_27400, 0) && less(element(ok2_27418, i_27434), Value(0.5), 1))) {
(void)({ const Value t54515 = l_27433; ({ const Value t54516[] = {Value(i_27434)}; invoke(t54515, NM(5), SITE(34383), t54516, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_27433, SITE(34384)), Value(2.0), 1)) {
(void)({ const Value t54517[] = {l_27433}; call(f3_27432, undefined, t54517, uint32_t(1)); });
}
(void)(l_27433 = Value(array()));
}
}
}
} }
return undefined;
}
// function 88941
Value w3242(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3]; const Value H22_27417 = c.fn->held_()[4]; const Value css11_27407 = c.fn->held_()[5]; const Value col_27421 = c.fn->held_()[6];  Value l_27435 = c[0]; 
(void)({ const Value t54518 = c2_27405; invoke(t54518, NM(132), SITE(34385), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = l_27435; ({ const Value t54520[] = {Value(function(w3243, "", 2, {c2_27405, x02_27401, SP_27403, Y_27404}, 2))}; invoke(t54519, NM(12), SITE(34386), t54520, uint32_t(1)); }); });
{ double e_27438 = (num(lengthOf(l_27435, SITE(34387))) - 1.0);
for (; (e_27438 >= 0.0); (e_27438 = (e_27438 - 1.0))) {
(void)({ const Value t54522 = c2_27405; ({ const Value t54523[] = {add(x02_27401, Value((num(element(l_27435, e_27438)) * num(SP_27403)))), add(element(H22_27417, element(l_27435, e_27438)), Value(1.0))}; invoke(t54522, NM(138), SITE(34388), t54523, uint32_t(2)); }); });
} }
(void)({ const Value t54524 = c2_27405; invoke(t54524, NM(137), SITE(34389), nullptr, uint32_t(0)); });
(void)({ const Value t54526 = ({ const Value t54525[] = {col_27421}; call(css11_27407, undefined, t54525, uint32_t(1)); }); set(c2_27405, NM(49), t54526, SITE(34390)); t54526; });
(void)({ const Value t54527 = c2_27405; invoke(t54527, NM(134), SITE(34391), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 88992
Value f3249(double e_27512, Value W__27489, Value world_27479) { 
Value v_27513 = ({ const Value t54734 = W__27489; ({ const Value t54735[] = {Value(e_27512)}; invoke(t54734, NM(147), SITE(34498), t54735, uint32_t(1)); }); });
if (({ Value t54736 = v_27513; equal(t54736, ({ 0.0; undefined; })); })) {
(void)({ const Value t54737 = W__27489; ({ const Value t54738[] = {Value(e_27512), (v_27513 = ({ const Value t54739 = world_27479; ({ const Value t54740[] = {Value((e_27512 * 160.0)), Value(function(w3250, "", 1, {}, 2))}; invoke(t54739, NM(266), SITE(34499), t54740, uint32_t(2)); }); }))}; invoke(t54737, NM(150), SITE(34500), t54738, uint32_t(2)); }); });
}
return v_27513;
}
// plaza 90888
Value f3418(Value K_28738, Value i_28739, Value T4_28740) { Globals& G = *now_; 
Value P14_28741 = ({ const Value t57796[] = {K_28738, T4_28740}; call(G.at6_2743, undefined, t57796, uint32_t(2)); }); Value f3_28742 = ({ const Value t57797[] = {K_28738}; call(G.near6_1913, undefined, t57797, uint32_t(1)); }); const Value t57798 = K_28738; needObject(t57798); Value L2_28743 = get(t57798, NM(190), SITE(36007)); Value s2_28744 = get(i_28739, NM(72), SITE(36008));
(void)({ const Value t57799 = P14_28741; ({ const Value t57800[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t57801[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_28742, undefined, t57801, uint32_t(1)); })}; invoke(t57799, NM(204), SITE(36009), t57800, uint32_t(5)); }); });
(void)({ const Value t57802 = P14_28741; ({ const Value t57803[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t57804 = K_28738; ({ const Value t57805[] = {({ const Value t57806 = K_28738; ({ const Value t57807[] = {({ const Value t57808 = K_28738; ({ const Value t57809[] = {({ const Value t57810 = L2_28743; ({ const Value t57811[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t57810, NM(229), SITE(36010), t57811, uint32_t(1)); }); }), get(L2_28743, NM(238), SITE(36011)), Value(0.35)}; invoke(t57808, NM(189), SITE(36012), t57809, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t57812[] = {K_28738}; call(G.eve3_2639, undefined, t57812, uint32_t(1)); }))))}; invoke(t57806, NM(189), SITE(36013), t57807, uint32_t(3)); }); })}; invoke(t57804, NM(188), SITE(36014), t57805, uint32_t(1)); }); })}; invoke(t57802, NM(204), SITE(36015), t57803, uint32_t(5)); }); });
(void)({ const Value t57813 = P14_28741; ({ const Value t57814[] = {({ const Value t57815 = global(NM(126), SITE(36016)); ({ const Value t57816[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w3419, "", 2, {}, 2))}; invoke(t57815, NM(127), SITE(36017), t57816, uint32_t(2)); }); }), ({ const Value t57817[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_28742, undefined, t57817, uint32_t(1)); }), Value(1.2)}; invoke(t57813, NM(205), SITE(36018), t57814, uint32_t(3)); }); });
(void)({ const Value t57818 = P14_28741; ({ const Value t57819[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t57820[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28742, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(204), SITE(36019), t57819, uint32_t(5)); }); });
(void)({ const Value t57821 = P14_28741; ({ const Value t57822[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t57823 = K_28738; ({ const Value t57824[] = {({ const Value t57825 = K_28738; ({ const Value t57826[] = {({ const Value t57827 = L2_28743; ({ const Value t57828[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t57827, NM(229), SITE(36020), t57828, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t57829[] = {K_28738}; call(G.eve3_2639, undefined, t57829, uint32_t(1)); })))))}; invoke(t57825, NM(189), SITE(36021), t57826, uint32_t(3)); }); })}; invoke(t57823, NM(188), SITE(36022), t57824, uint32_t(1)); }); })}; invoke(t57821, NM(204), SITE(36023), t57822, uint32_t(5)); }); });
const Value t57830 = K_28738; needObject(t57830); Value c2_28745 = get(t57830, NM(99), SITE(36024));
(void)({ const double t57831 = Jmax(2.0, (0.55 * num(get(P14_28741, NM(191), SITE(36025))))); set(c2_28745, NM(135), Value(t57831), SITE(36026)); t57831; });
(void)({ const Value t57833 = ({ const Value t57832[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_28742, undefined, t57832, uint32_t(1)); }); set(c2_28745, NM(131), t57833, SITE(36027)); t57833; });
(void)({ const Value t57834 = c2_28745; invoke(t57834, NM(132), SITE(36028), nullptr, uint32_t(0)); });
(void)({ const Value t57835 = c2_28745; ({ const Value t57836[] = {({ const Value t57837 = P14_28741; ({ const Value t57838[] = {Value((-9.6))}; invoke(t57837, NM(76), SITE(36029), t57838, uint32_t(1)); }); }), ({ const Value t57839 = P14_28741; ({ const Value t57840[] = {Value(2.9)}; invoke(t57839, NM(198), SITE(36030), t57840, uint32_t(1)); }); }), Value((2.3 * num(get(P14_28741, NM(191), SITE(36031))))), Value((2.4 * num(get(P14_28741, NM(191), SITE(36032))))), Value(0.5), Value(0.0), Value(G.TAU50_2618)}; invoke(t57835, NM(133), SITE(36033), t57836, uint32_t(7)); }); });
(void)({ const Value t57841 = c2_28745; invoke(t57841, NM(136), SITE(36034), nullptr, uint32_t(0)); });
(void)({ const double t57842 = 0.9; set(c2_28745, NM(135), Value(t57842), SITE(36035)); t57842; });
(void)({ const Value t57843[] = {K_28738, P14_28741, listed({listed({Value((-19.5)), Value(8.0), TX(2117)}), listed({Value(9.6), Value(7.0), TX(2117)}), listed({Value(14.4), Value(8.4), TX(2117)}), listed({Value(19.6), Value(7.4), TX(2103)})}), s2_28744}; call(G.trees_2748, undefined, t57843, uint32_t(4)); });
for (Walk t57844(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t57844.next();) { Value a2_28749 = t57844.now();
(void)({ const Value t57845 = P14_28741; ({ const Value t57846[] = {Value((num(a2_28749) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t57847[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_28742, undefined, t57847, uint32_t(1)); })}; invoke(t57845, NM(204), SITE(36036), t57846, uint32_t(5)); }); });
}
Value t_28746 = ({ const Value t57848[] = {K_28738}; call(G.hourOf_2628, undefined, t57848, uint32_t(1)); });
if ((less(t_28746, Value(7.0), 1) && less(t_28746, Value(21.0), 0))) {
(void)({ const Value t57849[] = {K_28738, add(get(i_28739, NM(81), SITE(36037)), Value(4.0)), Value((num(get(i_28739, NM(74), SITE(36038))) - 0.6)), Value((4.0 + ((less(t_28746, Value(11.5), 1) && less(t_28746, Value(13.5), 0)) ? 4.0 : 0.0))), s2_28744, Value(26.0), made(SHAPE(534), {TX(2160)})}; call(G.crowd_2745, undefined, t57849, uint32_t(7)); });
}
return undefined;
}
Value w3418(const Call& c) { (void)c;  return Value(f3418(c[0], c[1], c[2])); }
// over16 93763
Value f3484(Value K_29324, Value n3_29325, Value z_29326, Value i0_29327, Value N8_29328, Value x02_29329, Value dx_29330, Value SP_29331, Value Y_29332) { Globals& G = *now_; 
Value A3_29333 = ({ Value t59522 = get(K_29324, NM(344), SITE(36881)); element(t59522, get(K_29324, NM(345), SITE(36882))); }); Value B8_29334 = ({ Value t59523 = get(K_29324, NM(344), SITE(36883)); element(t59523, get(K_29324, NM(347), SITE(36884))); });
(void)({ const Value t59524[] = {Value(function(w3486, "", 0, {z_29326, K_29324, n3_29325, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332, A3_29333, B8_29334}, 2))}; call(G.plain_308, undefined, t59524, uint32_t(1)); });
(void)f3382(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
if (truthy(({ const Value t59525 = f3485(TX(1849), A3_29333, B8_29334); !truthy(t59525) ? t59525 : Value(((equal(z_29326, Value(3600.0)) || equal(z_29326, Value(1800.0))) || equal(z_29326, Value(480.0)))); }))) {
(void)f3261(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
return undefined;
}
Value w3484(const Call& c) { (void)c;  return Value(f3484(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// bf 98199
double f3602(Value y_30152, Box* B8_30124, Value o_30139, Value r4_30133, Value rise_30140, Value back4_30141) { Globals& G = *now_; 
return ({ double t61287 = (num(B8_30124->v) - num(o_30139)); (t61287 + (num(({ const Value t61286[] = {Value(((num(y_30152) - num(get(r4_30133, NM(598), SITE(38230)))) / num(rise_30140)))}; call(G.clamp_25, undefined, t61286, uint32_t(1)); })) * num(back4_30141))); });
}
Value w3602(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_30139 = c.fn->held_()[1]; const Value r4_30133 = c.fn->held_()[2]; const Value rise_30140 = c.fn->held_()[3]; const Value back4_30141 = c.fn->held_()[4]; return Value(f3602(c[0], B8_30124, o_30139, r4_30133, rise_30140, back4_30141)); }
// round13 98444
double f3675(Value p_30465, Value q2_30466) { 
return (((!truthy(get(p_30465, NM(81), SITE(38509))) || !truthy(get(q2_30466, NM(81), SITE(38510)))) || (!equal(get(get(p_30465, NM(81), SITE(38511)), NM(9), SITE(38512)), TX(1711)) && !equal(get(get(q2_30466, NM(81), SITE(38513)), NM(9), SITE(38514)), TX(1711)))) ? 0.0 : (0.25 * ({ Value t61628 = get(get(p_30465, NM(81), SITE(38505)), NM(827), SITE(38506)); Jmin(num(t61628), num(get(get(q2_30466, NM(81), SITE(38507)), NM(827), SITE(38508)))); })));
}
// function 102789
Value w4033(const Call& c) { (void)c;     Value p_32552 = c[0]; 
return element(p_32552, 1.0);
}
// front 102888
Value w4044(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value low9_32591 = c.fn->held_()[1]; const Value s2_32588 = c.fn->held_()[2]; const Value open10_32592 = c.fn->held_()[3]; const double w_32590 = num(c.fn->held_()[4]); const Value near11_32594 = c.fn->held_()[5];  Value P14_32603 = c[0]; 
(void)({ const Value t64815 = P14_32603; ({ const Value t64816[] = {({ Value t64818 = element(get(q2_32587, NM(97), SITE(40329)), 0.0); add(t64818, ({ const Value t64817 = get(q2_32587, NM(1714), SITE(40330)); truthy(t64817) ? t64817 : Value(0.0); })); }), element(get(q2_32587, NM(97), SITE(40331)), 1.0), Value(({ Value t64820 = element(get(q2_32587, NM(97), SITE(40332)), 2.0); (num(t64820) - num(({ const Value t64819 = get(q2_32587, NM(313), SITE(40333)); truthy(t64819) ? t64819 : Value(0.0); }))); }))}; invoke(t64815, NM(513), SITE(40334), t64816, uint32_t(3)); }); });
(void)({ const Value t64821[] = {P14_32603, Value(({ Value t64822 = element(get(q2_32587, NM(97), SITE(40335)), 0.0); (num(t64822) - (num(element(get(q2_32587, NM(97), SITE(40336)), 2.0)) * 0.3)); })), Value((num(low9_32591) - 5.0))}; call(G.below_3176, undefined, t64821, uint32_t(3)); });
(void)({ const Value t64823 = P14_32603; ({ const Value t64824[] = {({ const Value t64825[] = {s2_32588}; call(G.shell2_3167, undefined, t64825, uint32_t(1)); })}; invoke(t64823, NM(154), SITE(40337), t64824, uint32_t(1)); }); });
Value v_32604 = get(q2_32587, NM(1715), SITE(40338)); Value H5_32605 = get(q2_32587, NM(1696), SITE(40339));
if (truthy(H5_32605)) {
{
Value d2_32609 = ({ const Value t64826[] = {element(H5_32605, 0.0), element(H5_32605, 1.0), Value((num(element(v_32604, 0.0)) - 1.0)), element(H5_32605, 2.0), Value(6.0), ({ const Value t64827 = element(H5_32605, 3.0); truthy(t64827) ? t64827 : Value(0.0); }), Value(0.0)}; call(G.pan_3164, undefined, t64826, uint32_t(7)); });
(void)({ const Value t64828 = P14_32603; ({ const Value t64829[] = {d2_32609, element(H5_32605, 0.0), element(v_32604, 0.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.25), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t64828, NM(192), SITE(40340), t64829, uint32_t(4)); }); });
(void)({ const Value t64830 = P14_32603; ({ const Value t64831[] = {glue({TX(2295), Value((num(element(H5_32605, 2.0)) - 1.0)), TX(25), Value((num(element(v_32604, 0.0)) - 2.0)), TX(2312), add(element(H5_32605, 2.0), Value(1.0)), TX(25), ({ const Value t64832[] = {({ const Value t64833[] = {element(H5_32605, 0.0), element(v_32604, 0.0), Value(0.6)}; call(G.I_3160, undefined, t64833, uint32_t(3)); })}; call(G.N4_3159, undefined, t64832, uint32_t(1)); }), TX(183), add(element(H5_32605, 1.0), Value(2.0)), TX(25), ({ const Value t64834[] = {({ const Value t64835[] = {element(H5_32605, 0.0), element(v_32604, 0.0), Value(0.4)}; call(G.I_3160, undefined, t64835, uint32_t(3)); })}; call(G.N4_3159, undefined, t64834, uint32_t(1)); }), TX(183), element(H5_32605, 1.0), TX(25), add(element(H5_32605, 0.0), Value(2.0))}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64830, NM(1709), SITE(40341), t64831, uint32_t(4)); }); });
if (!equal(element(H5_32605, 4.0), Value(0.0))) {
(void)({ const Value t64836 = P14_32603; ({ const Value t64837[] = {glue({TX(2295), Value((-num(element(H5_32605, 1.0)))), TX(25), element(H5_32605, 0.0), TX(2314), ({ Value t64839 = element(H5_32605, 0.0); add(t64839, Value((2.0 * num(({ const Value t64838 = element(H5_32605, 3.0); truthy(t64838) ? t64838 : Value(0.0); }))))); }), TX(183), element(H5_32605, 1.0), TX(25), element(H5_32605, 0.0)}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64836, NM(156), SITE(40342), t64837, uint32_t(4)); }); });
}
}
}
bool own8_32606 = equal(({ Value t64841; t64841 = ({ const Value t64842 = get(q2_32587, NM(1716), SITE(40343)); if (t64842.none()) goto L64840; element(t64842, 2.0); }); L64840: t64841; }), TX(1430));
if (own8_32606) {
(void)({ Arr* t64843 = array(2); t64843->push(P14_32603); spread(t64843, get(q2_32587, NM(1716), SITE(40344))); const Value t64843r = call(G.bump2_5881, undefined, t64843->a, uint32_t(t64843->n)); keep(t64843); t64843r; });
}
(void)({ const Value t64844[] = {P14_32603, ({ const Value t64845[] = {s2_32588}; call(G.shell2_3167, undefined, t64845, uint32_t(1)); }), Value(function(w4045, "", 0, {q2_32587, P14_32603}, 2))}; call(G.inside7_3169, undefined, t64844, uint32_t(3)); });
(void)f4022(P14_32603, s2_32588, ({ const Value t64846 = get(q2_32587, NM(107), SITE(40345)); !t64846.none() ? t64846 : Value(1.0); }));
if (truthy(({ const Value t64847 = get(q2_32587, NM(1716), SITE(40346)); !truthy(t64847) ? t64847 : Value(!own8_32606); }))) {
(void)({ Arr* t64848 = array(2); t64848->push(P14_32603); spread(t64848, get(q2_32587, NM(1716), SITE(40347))); const Value t64848r = call(G.bump2_5881, undefined, t64848->a, uint32_t(t64848->n)); keep(t64848); t64848r; });
}
Value d_32607 = ({ Arr* t64849 = array(1); spread(t64849, v_32604); const Value t64849r = call(G.pan_3164, undefined, t64849->a, uint32_t(t64849->n)); keep(t64849); t64849r; }); double at11_32608 = (({ double t64851 = (-num(({ const Value t64850[] = {P14_32603, q2_32587}; call(G.drv_3174, undefined, t64850, uint32_t(2)); }))); (t64851 * num(element(v_32604, 1.0))); }) * 0.47);
if (truthy(open10_32592)) {
{
(void)({ const Value t64852[] = {P14_32603, ({ const Value t64853[] = {Value((-w_32590)), Value((num(element(v_32604, 0.0)) - 1.0)), Value(w_32590), Value(200.0)}; call(G.bx_3162, undefined, t64853, uint32_t(4)); }), Value(function(w4046, "", 0, {P14_32603, v_32604, q2_32587, Value(at11_32608)}, 2))}; call(G.inside7_3169, undefined, t64852, uint32_t(3)); });
(void)({ const Value t64854 = P14_32603; ({ const Value t64855[] = {d_32607, element(v_32604, 0.0), element(v_32604, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t64854, NM(192), SITE(40348), t64855, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t64858 = element(v_32604, 0.0); Value t64859 = ({ Value t64857 = element(v_32604, 2.0); add(t64857, ({ const Value t64856 = element(v_32604, 6.0); truthy(t64856) ? t64856 : Value(0.0); })); }); f4024(P14_32603, d_32607, t64858, t64859, get(q2_32587, NM(1712), SITE(40349))); });
(void)({ const Value t64860[] = {P14_32603, d_32607, Value(function(w4047, "", 0, {P14_32603, v_32604, Value(at11_32608)}, 2))}; call(G.inside7_3169, undefined, t64860, uint32_t(3)); });
}
}
if (!truthy(open10_32592)) {
(void)({ const Value t64861 = P14_32603; ({ const Value t64862[] = {({ const Value t64863[] = {Value((-7.0)), Value((num(element(v_32604, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_32604, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3162, undefined, t64863, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t64861, NM(154), SITE(40350), t64862, uint32_t(3)); }); });
}
(void)({ const Value t64864[] = {P14_32603, add(element(v_32604, 0.0), Value(1.4)), element(v_32604, 1.0)}; call(G.wipe2_3179, undefined, t64864, uint32_t(3)); });
(void)({ const Value t64865 = q2_32587; ({ const Value t64866[] = {P14_32603}; invoke(t64865, NM(507), SITE(40351), t64866, uint32_t(1)); }); });
if (!equal(get(q2_32587, NM(1717), SITE(40352)), Value(0.0))) {
(void)({ Arr* t64867 = array(2); t64867->push(P14_32603); spread(t64867, ({ const Value t64875 = get(q2_32587, NM(1717), SITE(40353)); truthy(t64875) ? t64875 : listed({add(({ const Value t64871 = ({ Value t64869; t64869 = ({ const Value t64870 = get(q2_32587, NM(1716), SITE(40354)); if (t64870.none()) goto L64868; element(t64870, 0.0); }); L64868: t64869; }); !t64871.none() ? t64871 : low9_32591; }), Value(8.0)), (equal(({ Value t64873; t64873 = ({ const Value t64874 = get(q2_32587, NM(542), SITE(40355)); if (t64874.none()) goto L64872; element(t64874, 1.0); }); L64872: t64873; }), TX(2315)) ? TX(2315) : TX(1685))}); })); const Value t64867r = call(G.plate3_5882, undefined, t64867->a, uint32_t(t64867->n)); keep(t64867); t64867r; });
}
if (truthy(({ const bool t64876 = !equal(get(q2_32587, NM(1717), SITE(40356)), Value(0.0)); !t64876 ? Value(t64876) : get(q2_32587, NM(255), SITE(40357)); }))) {
(void)({ Arr* t64877 = array(4); t64877->push(P14_32603); spread(t64877, ({ const Value t64878 = get(q2_32587, NM(1717), SITE(40358)); truthy(t64878) ? t64878 : Value(array()); })); t64877->push(Value(0.0)); t64877->push(get(q2_32587, NM(255), SITE(40359))); const Value t64877r = call(G.plate3_5882, undefined, t64877->a, uint32_t(t64877->n)); keep(t64877); t64877r; });
}
if (!equal(get(q2_32587, NM(764), SITE(40360)), Value(0.0))) {
(void)({ Arr* t64879 = array(4); t64879->push(P14_32603); t64879->push(({ const Value t64883 = ({ Value t64881; t64881 = ({ const Value t64882 = get(q2_32587, NM(764), SITE(40361)); if (t64882.none()) goto L64880; element(t64882, 1.0); }); L64880: t64881; }); !t64883.none() ? t64883 : Value((w_32590 - 5.0)); })); t64879->push(near11_32594); spread(t64879, (truthy(get(q2_32587, NM(764), SITE(40365))) ? listed({add(element(get(q2_32587, NM(764), SITE(40362)), 0.0), Value(4.0)), element(get(q2_32587, NM(764), SITE(40363)), 2.0), ({ const Value t64884 = element(get(q2_32587, NM(764), SITE(40364)), 3.0); truthy(t64884) ? t64884 : TX(1430); })}) : listed({Value(17.0), Value(12.0), TX(1430)}))); const Value t64879r = call(G.ears2_3178, undefined, t64879->a, uint32_t(t64879->n)); keep(t64879); t64879r; });
}
(void)({ const Value t64885 = P14_32603; ({ const Value t64886[] = {({ const Value t64887[] = {s2_32588}; call(G.shell2_3167, undefined, t64887, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64885, NM(156), SITE(40366), t64886, uint32_t(4)); }); });
(void)({ Value t64889; t64889 = ({ const Value t64890 = q2_32587; const Value t64891 = get(t64890, NM(454), SITE(40367)); if (t64891.none()) goto L64888; ({ const Value t64892[] = {P14_32603, Value(0.0)}; call(t64891, t64890, t64892, uint32_t(2)); }); }); L64888: t64889; });
return undefined;
}
// function 102913
Value w4047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const double at11_32608 = num(c.fn->held_()[2]);   
(void)({ const Value t64904[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.47)), add(element(v_32604, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3173, undefined, t64904, uint32_t(5)); });
(void)f4025(P14_32603, Value(at11_32608), ({ const Value t64905[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.56)}; call(G.I_3160, undefined, t64905, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// at11 107723
Value f4093(double i_32845, Value shut3_32839, Value p_32838, Value n3_32840) { 
return (truthy(shut3_32839) ? element(p_32838, Jmod(num(add(Value(i_32845), n3_32840)), num(n3_32840))) : element(p_32838, i_32845));
}
// useCars 139616
Value f4368(Value list4_34234, Value mixed_34235) { Globals& G = *now_; if (missing(mixed_34235)) mixed_34235 = Value(array()); 
(void)(G.T3_4148 = ({ const Value t68737 = global(NM(2), SITE(42943)); ({ const Value t68738[] = {({ const Value t68740 = ({ Arr* t68739 = array(2); spread(t68739, list4_34234); spread(t68739, mixed_34235); Value{t68739}; }); ({ const Value t68741[] = {Value(function(w4369, "", 1, {}, 2))}; invoke(t68740, NM(41), SITE(42944), t68741, uint32_t(1)); }); })}; invoke(t68737, NM(1053), SITE(42945), t68738, uint32_t(1)); }); }));
for (Keys t68742(G.LATER_4144); t68742.next();) { Value i_34240 = t68742.now();
if (truthy(element(G.T3_4148, i_34240))) {
{
(void)({ Value t68744 = G.CARS3_4143; ({ const Value t68743 = element(G.LATER_4144, i_34240); put(t68744, i_34240, t68743); t68743; }); });
Value g_34241 = ({ Value t68746; t68746 = ({ const Value t68748 = ({ Value t68747 = G.GROUPS2_4171; element(t68747, element(G.LATERGROUP_4146, i_34240)); }); if (t68748.none()) goto L68745; get(t68748, NM(1363), SITE(42946)); }); L68745: t68746; });
if (truthy(({ const Value t68751 = g_34241; !truthy(t68751) ? t68751 : Value(!truthy(({ const Value t68749 = g_34241; ({ const Value t68750[] = {Value(num(i_34240))}; invoke(t68749, NM(241), SITE(42947), t68750, uint32_t(1)); }); }))); }))) {
(void)({ const Value t68752 = g_34241; ({ const Value t68753[] = {Value(num(i_34240))}; invoke(t68752, NM(5), SITE(42948), t68753, uint32_t(1)); }); });
}
}
}
}
for (Keys t68754(G.LATERGUESTS_4145); t68754.next();) { Value i_34242 = t68754.now();
if (truthy(element(G.T3_4148, i_34242))) {
(void)({ Value t68756 = G.GUESTS_4147; ({ const Value t68755 = element(G.LATERGUESTS_4145, i_34242); put(t68756, i_34242, t68755); t68755; }); });
}
}
for (Walk t68757(mixed_34235); t68757.next();) { const Value t68758 = t68757.now(); needObject(t68758); Value i_34243 = get(t68758, NM(78), SITE(42949));
{
Value b_34244 = ({ Value t68760 = G.CARS3_4143; element(t68760, ({ const Value t68759[] = {i_34243}; call(G.bodyOf_158, undefined, t68759, uint32_t(1)); })); }); Value k_34245 = ({ const Value t68761[] = {i_34243}; call(G.kitOf_163, undefined, t68761, uint32_t(1)); }); Value q2_34246 = element(G.KITS_161, k_34245); bool d_34247 = !truthy(q2_34246);
if (!truthy(b_34244)) {
continue;
}
double more7_34248 = (truthy(({ Value t68764; t68764 = ({ const Value t68765 = q2_34246; if (t68765.none()) goto L68763; get(t68765, NM(1875), SITE(42951)); }); L68763: t68764; })) ? ((-num(get(b_34244, NM(1874), SITE(42950)))) * 0.4) : (truthy(q2_34246) ? Jround((num(({ const Value t68762[] = {k_34245}; call(G.partsOf_4123, undefined, t68762, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_34249 = ({ Value t68767; t68767 = ({ const Value t68768 = q2_34246; if (t68768.none()) goto L68766; get(t68768, NM(1345), SITE(42952)); }); L68766: t68767; }); bool keep4_34250 = equal(({ Value t68770; t68770 = ({ const Value t68771 = q2_34246; if (t68771.none()) goto L68769; get(t68771, NM(1344), SITE(42953)); }); L68769: t68770; }), i_34243);
(void)({ const Value t68772 = global(NM(2), SITE(42954)); ({ const Value t68773[] = {G.CARS3_4143, i_34243, made(SHAPE(661), {Value(false), Value(true), (d_34247 ? ({ const Value t68774[] = {get(b_34244, NM(1878), SITE(42955)), Value((num(get(b_34244, NM(1874), SITE(42956))) * 0.3)), get(b_34244, NM(1805), SITE(42957)), get(b_34244, NM(204), SITE(42958)), get(b_34244, NM(1879), SITE(42959)), get(b_34244, NM(1807), SITE(42960)), get(b_34244, NM(716), SITE(42961)), Value(9.0), get(b_34244, NM(368), SITE(42962)), get(b_34244, NM(9), SITE(42963)), get(b_34244, NM(1115), SITE(42964)), get(b_34244, NM(1880), SITE(42965)), Value(1.0), Value(0.0)}; call(G.row5_4142, undefined, t68774, uint32_t(14)); }) : ({ const Value t68775[] = {add(get(b_34244, NM(1878), SITE(42966)), Value(more7_34248)), add(get(b_34244, NM(1874), SITE(42967)), Value(more7_34248)), get(x_34249, NM(1805), SITE(42968)), (keep4_34250 ? (truthy(({ Value t68777; t68777 = get(({ const Value t68780 = ({ const Value t68778 = get(q2_34246, NM(589), SITE(42971)); ({ const Value t68779[] = {Value(function(w4373, "", 1, {}, 2))}; invoke(t68778, NM(326), SITE(42972), t68779, uint32_t(1)); }); }); if (t68780.none()) goto L68776; get(t68780, NM(606), SITE(42973)); }), NM(1861), SITE(42974)); L68776: t68777; })) ? Value(Jround((num(get(x_34249, NM(204), SITE(42969))) * 0.6))) : get(b_34244, NM(204), SITE(42970))) : get(x_34249, NM(204), SITE(42975))), get(x_34249, NM(1879), SITE(42976)), get(x_34249, NM(1807), SITE(42977)), get(b_34244, NM(716), SITE(42978)), Value(9.0), get(b_34244, NM(368), SITE(42979)), get(b_34244, NM(9), SITE(42980)), get(b_34244, NM(1115), SITE(42981)), get(x_34249, NM(1880), SITE(42982)), Value(1.0), Value(0.0)}; call(G.row5_4142, undefined, t68775, uint32_t(14)); }))})}; invoke(t68772, NM(1456), SITE(42983), t68773, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_34235, SITE(42984)))) {
(void)({ Value t68786 = G.GROUPS2_4171; ({ const Value t68785 = made(SHAPE(662), {TX(2781), ({ const Value t68783 = ({ const Value t68781 = mixed_34235; ({ const Value t68782[] = {Value(function(w4374, "", 1, {}, 2))}; invoke(t68781, NM(4), SITE(42985), t68782, uint32_t(1)); }); }); ({ const Value t68784[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68783, NM(41), SITE(42986), t68784, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t68786, NM(1883), t68785, SITE(42987)); t68785; }); });
}
return undefined;
}
// function 141508
Value w4494(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34675 = c[0]; 
return Value(({ Value t70296 = ({ Value t70295 = get(e_34666, NM(1969), SITE(44312)); element(t70295, double(i32(num(k3_34675)) ^ i32(1.0))); }); !equal(t70296, get(e_34666, NM(1967), SITE(44313))); }));
}
// function 141805
Value w4514(const Call& c) { (void)c;   const Value car3_34773 = c.fn->held_()[0];  Value x_34785 = c[0]; 
return Value(!equal(x_34785, car3_34773));
}
// function 141955
Value w4522(const Call& c) { (void)c;     Value x_34828 = c[0]; 
return Value(!looseEqual(get(x_34828, NM(1919), SITE(45168)), null));
}
// function 141955
Value w4523(const Call& c) { (void)c;     Value x_34829 = c[0]; 
return get(x_34829, NM(1919), SITE(45169));
}
// today2 142253
Value f4560(Value s2_34929) { Globals& G = *now_; 
Value refs_34930 = ({ Arr* t71438 = array(3); spread(t71438, ({ const Value t71439 = get(s2_34929, NM(1363), SITE(45550)); ({ const Value t71440[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71439, NM(41), SITE(45551), t71440, uint32_t(1)); }); })); spread(t71438, (truthy(get(s2_34929, NM(1890), SITE(45552))) ? listed({TX(3037)}) : Value(array()))); spread(t71438, ({ const Value t71441 = get(s2_34929, NM(1897), SITE(45553)); ({ const Value t71442[] = {Value(function(w4562, "", 2, {}, 2))}; invoke(t71441, NM(41), SITE(45554), t71442, uint32_t(1)); }); })); Value{t71438}; }); Value car3_34931 = ({ const Value t71449 = ({ const Value t71448 = ({ const Value t71447 = get(s2_34929, NM(1890), SITE(45555)); truthy(t71447) ? t71447 : element(({ const Value t71445 = ({ const Value t71443 = get(s2_34929, NM(1363), SITE(45556)); ({ const Value t71444[] = {Value(function(w4563, "", 1, {s2_34929}, 2))}; invoke(t71443, NM(4), SITE(45557), t71444, uint32_t(1)); }); }); ({ const Value t71446[] = {Value(function(w4564, "", 2, {}, 2))}; invoke(t71445, NM(21), SITE(45558), t71446, uint32_t(1)); }); }), 0.0); }); truthy(t71448) ? t71448 : element(get(s2_34929, NM(1363), SITE(45559)), 0.0); }); truthy(t71449) ? t71449 : null; }); Value days_34932 = Value(array()); Value asks_34933 = Value(array());
Value rows2_34934 = ({ const Value t71456 = ({ const Value t71454 = ({ const Value t71452 = ({ const Value t71450 = f4468(s2_34929); ({ const Value t71451[] = {Value(function(w4565, "", 1, {s2_34929}, 2))}; invoke(t71450, NM(41), SITE(45560), t71451, uint32_t(1)); }); }); ({ const Value t71453[] = {global(NM(476), SITE(45561))}; invoke(t71452, NM(4), SITE(45562), t71453, uint32_t(1)); }); }); ({ const Value t71455[] = {Value(function(w4566, "", 1, {refs_34930, s2_34929}, 2))}; invoke(t71454, NM(41), SITE(45563), t71455, uint32_t(1)); }); }); ({ const Value t71457[] = {Value(function(w4574, "", 2, {}, 2))}; invoke(t71456, NM(21), SITE(45564), t71457, uint32_t(1)); }); });
for (Walk t71458(listed({TX(2985), TX(2989)})); t71458.next();) { Value day17_34964 = t71458.now();
{
Value l2_34965 = ({ const Value t71459 = rows2_34934; ({ const Value t71460[] = {Value(function(w4575, "", 1, {day17_34964}, 2))}; invoke(t71459, NM(4), SITE(45565), t71460, uint32_t(1)); }); }); Value row7_34966 = Value(function(w4576, "row7", 1, {s2_34929}, 2)); Value can5_34967 = ({ const Value t71461 = l2_34965; ({ const Value t71462[] = {Value(function(w4577, "", 1, {}, 2))}; invoke(t71461, NM(4), SITE(45566), t71462, uint32_t(1)); }); });
(void)({ const Value t71463 = days_34932; ({ const Value t71464[] = {made(SHAPE(733), {day17_34964, (equal(day17_34964, TX(2985)) ? ({ const Value t71465 = get(s2_34929, NM(1888), SITE(45567)); truthy(t71465) ? t71465 : get(s2_34929, NM(1889), SITE(45568)); }) : get(s2_34929, NM(1889), SITE(45569))), (truthy(element(can5_34967, 0.0)) ? f4576(element(can5_34967, 0.0), s2_34929) : null), ({ const Value t71468 = (truthy(element(can5_34967, 0.0)) ? ({ const Value t71466 = l2_34965; ({ const Value t71467[] = {Value(function(w4578, "", 1, {can5_34967}, 2))}; invoke(t71466, NM(4), SITE(45570), t71467, uint32_t(1)); }); }) : l2_34965); ({ const Value t71469[] = {row7_34966}; invoke(t71468, NM(41), SITE(45571), t71469, uint32_t(1)); }); }), (!truthy(lengthOf(refs_34930, SITE(45574))) ? TX(3335) : (truthy(({ Value t71472; t71472 = ({ const Value t71473 = element(l2_34965, 0.0); if (t71473.none()) goto L71471; get(t71473, NM(820), SITE(45573)); }); L71471: t71472; })) ? ({ const Value t71470[] = {get(element(l2_34965, 0.0), NM(820), SITE(45572))}; call(G.low6_4197, undefined, t71470, uint32_t(1)); }) : TX(3336)))})}; invoke(t71463, NM(5), SITE(45575), t71464, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34929, NM(735), SITE(45576)))) {
(void)({ const Value t71474 = asks_34933; ({ const Value t71475[] = {made(SHAPE(734), {TX(847), get(get(s2_34929, NM(735), SITE(45577)), NM(1829), SITE(45578)), get(get(s2_34929, NM(735), SITE(45579)), NM(60), SITE(45580)), get(element(get(({ const Value t71476 = G.V2_4347; ({ const Value t71477[] = {s2_34929}; invoke(t71476, NM(1789), SITE(45581), t71477, uint32_t(1)); }); }), NM(1847), SITE(45582)), 0.0), NM(1843), SITE(45583))})}; invoke(t71474, NM(5), SITE(45584), t71475, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_34929, NM(1816), SITE(45585)), SITE(45586)))) {
(void)({ const Value t71478 = asks_34933; ({ const Value t71479[] = {({ Obj* t71480 = object(2); t71480->put(NM(9), TX(3337)); copyInto(t71480, ({ const Value t71483 = get(({ const Value t71481 = G.V2_4347; ({ const Value t71482[] = {s2_34929}; invoke(t71481, NM(1789), SITE(45587), t71482, uint32_t(1)); }); }), NM(1847), SITE(45588)); ({ const Value t71484[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t71483, NM(326), SITE(45589), t71484, uint32_t(1)); }); })); Value{t71480}; })}; invoke(t71478, NM(5), SITE(45590), t71479, uint32_t(1)); }); });
}
Value sat_34935 = element(days_34932, 1.0); bool none2_34936 = (!truthy(lengthOf(get(s2_34929, NM(1363), SITE(45591)), SITE(45592))) && !truthy(get(s2_34929, NM(1890), SITE(45593)))); Value l_34937 = f4452(s2_34929); Value rest5_34938 = ({ const Value t71489 = ({ const Value t71487 = listed({(truthy(lengthOf(get(l_34937, NM(1957), SITE(45598)), SITE(45599))) ? glue({lengthOf(get(l_34937, NM(1957), SITE(45594)), SITE(45595)), TX(2772), (less(lengthOf(get(l_34937, NM(1957), SITE(45596)), SITE(45597)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3338)}) : TX(26)), ({ const Value t71485[] = {({ const Value t71486[] = {s2_34929}; call(G.weekSum_4299, undefined, t71486, uint32_t(1)); })}; call(G.movesText_4202, undefined, t71485, uint32_t(1)); })}); ({ const Value t71488[] = {global(NM(476), SITE(45600))}; invoke(t71487, NM(4), SITE(45601), t71488, uint32_t(1)); }); }); ({ const Value t71490[] = {TX(2677)}; invoke(t71489, NM(42), SITE(45602), t71490, uint32_t(1)); }); }); Value next3_34939 = ({ const Value t71491[] = {(({ Value t71492 = get(s2_34929, NM(1789), SITE(45603)); less(t71492, Value(G.WEEKS_4126), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t71493 = object(2); t71493->put(NM(1140), rest5_34938); copyInto(t71493, ({ const Value t71494[] = {({ const Value t71495[] = {({ const Value t71497 = ({ const Value t71496[] = {s2_34929}; call(G.weekSum_4299, undefined, t71496, uint32_t(1)); }); ({ const Value t71498[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71497, NM(41), SITE(45604), t71498, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t71495, uint32_t(1)); })}; call(G.net3_4300, undefined, t71494, uint32_t(1)); })); Value{t71493}; })}; call(G.ch_4341, undefined, t71491, uint32_t(3)); });
Value main_34940 = (less(get(s2_34929, NM(852), SITE(45614)), Value(0.0), 0) ? ({ Obj* t71499 = object(2); copyInto(t71499, ({ const Value t71500[] = {TX(3341), listed({TX(2793)})}; call(G.go_4342, undefined, t71500, uint32_t(2)); })); t71499->put(NM(1140), TX(3342)); Value{t71499}; }) : (none2_34936 ? ({ Obj* t71501 = object(2); copyInto(t71501, ({ const Value t71502[] = {TX(3343), listed({TX(3344)})}; call(G.go_4342, undefined, t71502, uint32_t(2)); })); t71501->put(NM(1140), glue({lengthOf(get(s2_34929, NM(1654), SITE(45605)), SITE(45606)), TX(3345)})); Value{t71501}; }) : (truthy(({ const bool t71507 = !truthy(get(sat_34935, NM(825), SITE(45612))); !t71507 ? Value(t71507) : get(sat_34935, NM(1908), SITE(45613)); })) ? ({ Obj* t71503 = object(2); copyInto(t71503, ({ const Value t71504[] = {get(get(sat_34935, NM(1908), SITE(45607)), NM(1844), SITE(45608)), get(get(sat_34935, NM(1908), SITE(45609)), NM(479), SITE(45610))}; call(G.go_4342, undefined, t71504, uint32_t(2)); })); t71503->put(NM(1140), (truthy(({ const Value t71505 = rows2_34934; ({ const Value t71506[] = {Value(function(w4581, "", 1, {}, 2))}; invoke(t71505, NM(8), SITE(45611), t71506, uint32_t(1)); }); })) ? TX(3346) : TX(2989))); Value{t71503}; }) : next3_34939)));
Value best2_34941 = ({ const Value t71508[] = {s2_34929}; call(G.place4_4331, undefined, t71508, uint32_t(1)); }); Value work2_34942 = ({ const Value t71515 = ({ const Value t71513 = get(({ const Value t71511 = get(({ const Value t71509 = G.V2_4347; ({ const Value t71510[] = {s2_34929}; invoke(t71509, NM(1789), SITE(45615), t71510, uint32_t(1)); }); }), NM(1847), SITE(45616)); ({ const Value t71512[] = {Value(function(w4582, "", 1, {}, 2))}; invoke(t71511, NM(326), SITE(45617), t71512, uint32_t(1)); }); }), NM(1843), SITE(45618)); ({ const Value t71514[] = {Value(function(w4583, "", 1, {}, 2))}; invoke(t71513, NM(4), SITE(45619), t71514, uint32_t(1)); }); }); ({ const Value t71516[] = {Value(function(w4584, "", 1, {s2_34929}, 2))}; invoke(t71515, NM(41), SITE(45620), t71516, uint32_t(1)); }); });
return made(SHAPE(735), {car3_34931, (!truthy(car3_34931) ? TX(26) : (equal(get(s2_34929, NM(1890), SITE(45629)), car3_34931) ? TX(3347) : (({ Value t71526 = get(car3_34931, NM(892), SITE(45628)); less(t71526, ({ const Value t71525[] = {s2_34929}; call(G.stamp2_4225, undefined, t71525, uint32_t(1)); }), 1); }) ? TX(3348) : (truthy(get(car3_34931, NM(1804), SITE(45627))) ? TX(3349) : (((less(get(car3_34931, NM(1780), SITE(45624)), Value(0.0), 2) || less(get(car3_34931, NM(1800), SITE(45625)), Value(0.0), 2)) || less(get(car3_34931, NM(1808), SITE(45626)), Value(0.0), 2)) ? TX(3350) : (truthy(lengthOf(({ const Value t71524[] = {car3_34931}; call(G.lastRuns_4221, undefined, t71524, uint32_t(1)); }), SITE(45623))) ? glue({TX(3351), ({ const Value t71517[] = {({ const Value t71518[] = {car3_34931}; call(G.expected_4222, undefined, t71518, uint32_t(1)); })}; call(G.sec4_4134, undefined, t71517, uint32_t(1)); }), TX(2621)}) : ({ const Value t71523 = element(({ const Value t71521 = ({ const Value t71519 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t71520[] = {Value(function(w4585, "", 1, {car3_34931}, 2))}; invoke(t71519, NM(4), SITE(45621), t71520, uint32_t(1)); }); }); ({ const Value t71522[] = {Value(function(w4586, "", 1, {car3_34931}, 2))}; invoke(t71521, NM(41), SITE(45622), t71522, uint32_t(1)); }); }), 0.0); truthy(t71523) ? t71523 : TX(3352); }))))))), ({ const Value t71527 = asks_34933; ({ const Value t71528[] = {Value(function(w4587, "", 1, {s2_34929}, 2))}; invoke(t71527, NM(41), SITE(45630), t71528, uint32_t(1)); }); }), days_34932, work2_34942, get(s2_34929, NM(1817), SITE(45631)), main_34940, ((equal(main_34940, next3_34939) || (none2_34936 && !truthy(lengthOf(get(s2_34929, NM(1654), SITE(45632)), SITE(45633))))) ? null : next3_34939), listed({listed({TX(3344), glue({lengthOf(get(s2_34929, NM(1654), SITE(45634)), SITE(45635)), TX(3353)}), TX(3354)}), listed({TX(3355), TX(3356), TX(3357)}), listed({TX(644), (truthy(best2_34941) ? element(({ const Value t71529 = best2_34941; ({ const Value t71530[] = {TX(183)}; invoke(t71529, NM(45), SITE(45636), t71530, uint32_t(1)); }); }), 0.0) : TX(3358)), TX(3359)}), listed({TX(2793), (truthy(get(s2_34929, NM(1851), SITE(45639))) ? ({ const Value t71531[] = {Value((-num(get(get(s2_34929, NM(1851), SITE(45637)), NM(37), SITE(45638)))))}; call(G.money_4132, undefined, t71531, uint32_t(1)); }) : TX(3360)), TX(3361)}), listed({TX(3362), glue({TX(3363), ({ const Value t71537 = ({ Value t71533; t71533 = ({ const Value t71536 = ({ const Value t71534 = get(s2_34929, NM(1901), SITE(45640)); ({ const Value t71535[] = {Value((-1.0))}; invoke(t71534, NM(6), SITE(45641), t71535, uint32_t(1)); }); }); if (t71536.none()) goto L71532; get(t71536, NM(32), SITE(45642)); }); L71532: t71533; }); !t71537.none() ? t71537 : Value(1.0); })}), TX(3364)})})});
}
// function 144172
Value w4721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35497 = c[0]; 
return ({ const Value t72739[] = {p2_35497}; call(G.silencer_3732, undefined, t72739, uint32_t(1)); });
}
// function 144196
Value w4732(const Call& c) { (void)c;     Value q2_35532 = c[0]; 
return Value((less(element(q2_35532, 0.0), Value(7.94), 0) || less(element(q2_35532, 0.0), Value(8.5), 1)));
}
// function 144526
Value w4750(const Call& c) { (void)c;     Value p2_35617 = c[0]; 
(void)({ const Value t72984 = p2_35617; ({ const Value t72985[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3698)}; invoke(t72984, NM(97), SITE(46576), t72985, uint32_t(5)); }); });
(void)({ const Value t72986 = p2_35617; ({ const Value t72987[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3699)}; invoke(t72986, NM(97), SITE(46577), t72987, uint32_t(5)); }); });
return undefined;
}
// function 144641
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35664 = c[0]; 
return ({ const Value t73168 = p2_35664; ({ const Value t73169[] = {TX(3766), G.SHEET2_4440}; invoke(t73168, NM(755), SITE(46659), t73169, uint32_t(2)); }); });
}
// function 145039
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35752 = c.fn->held_()[0];  Value p2_35760 = c[0]; 
return ({ const Value t73372[] = {p2_35760, y_35752}; call(G.boxjack_3736, undefined, t73372, uint32_t(2)); });
}
// function 145372
Value w4816(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const bool sn_35849 = truthy(c.fn->held_()[2]); const Value d_35844 = c.fn->held_()[3]; const Value R3_35842 = c.fn->held_()[4]; const Value hz_35850 = c.fn->held_()[5];  Value p2_35860 = c[0]; 
Value roofs_35861 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3812)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3813)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3814)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3812)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3813)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3814)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3812)})});
for (Walk t73598(roofs_35861); t73598.next();) { const Value t73599 = listOf(t73598.now()); Value a2_35863 = element(t73599, 0.0); Value b_35864 = element(t73599, 1.0); Value z_35865 = element(t73599, 2.0); Value c2_35866 = element(t73599, 3.0);
if (less(a2_35863, Value(L2_35848), 0)) {
{
(void)({ const Value t73600 = p2_35860; ({ const Value t73601[] = {a2_35863, Value(0.0), b_35864, Value((num(z_35865) * 0.62)), ({ const Value t73602[] = {c2_35866}; call(dim6_35845, undefined, t73602, uint32_t(1)); }), Value(0.0)}; invoke(t73600, NM(97), SITE(46915), t73601, uint32_t(6)); }); });
(void)({ const Value t73603 = p2_35860; ({ const Value t73604[] = {listed({listed({Value((num(a2_35863) - 0.1)), Value((num(z_35865) * 0.62))}), listed({add(a2_35863, Value((num(b_35864) * 0.5))), z_35865}), listed({add(add(a2_35863, b_35864), Value(0.1)), Value((num(z_35865) * 0.62))})}), ({ const Value t73605[] = {(sn_35849 ? TX(3815) : TX(3816))}; call(dim6_35845, undefined, t73605, uint32_t(1)); }), Value(0.0)}; invoke(t73603, NM(571), SITE(46916), t73604, uint32_t(3)); }); });
{ double n3_35867 = 0.0;
for (; (n3_35867 < 2.0); (n3_35867 = (n3_35867 + 1.0))) {
(void)({ const Value t73607 = p2_35860; ({ const Value t73608[] = {({ Value t73610 = add(a2_35863, Value(0.2)); add(t73610, Value(({ double t73609 = n3_35867; (t73609 * (num(b_35864) - 0.65)); }))); }), Value((num(z_35865) * 0.3)), Value(0.22), Value(0.26), ((less(d_35844, Value(0.5), 0) && less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3482) : ({ const Value t73611[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim6_35845, undefined, t73611, uint32_t(1)); })), Value(0.0)}; invoke(t73607, NM(97), SITE(46917), t73608, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_35862 = (equal(hz_35850, TX(3772)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_35850, TX(3773)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_35850, TX(3770)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_35868 = 0.0;
for (; (a2_35868 < L2_35848); (void)(a2_35868 = (a2_35868 + 0.16))) {
{
double y_35869 = ({ double t73613 = (0.88 + (0.05 * std::sin((a2_35868 * 9.0)))); (t73613 + (0.04 * num(call(R3_35842, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t73614 = p2_35860; ({ const Value t73615[] = {Value(a2_35868), Value((y_35869 - 0.1)), Value(0.14), ({ const Value t73616[] = {({ const Value t73617 = leaf4_35862; ({ const Value t73618[] = {Value(function(w4817, "", 1, {R3_35842}, 2))}; invoke(t73617, NM(41), SITE(46918), t73618, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73616, uint32_t(1)); }), Value(0.0)}; invoke(t73614, NM(80), SITE(46919), t73615, uint32_t(5)); }); });
}
} }
(void)({ const Value t73619 = p2_35860; ({ const Value t73620[] = {Value(0.0), Value(0.0), Value(L2_35848), Value(0.82), ({ const Value t73621[] = {({ const Value t73622 = leaf4_35862; ({ const Value t73623[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73622, NM(41), SITE(46920), t73623, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73621, uint32_t(1)); }), Value(0.0)}; invoke(t73619, NM(97), SITE(46921), t73620, uint32_t(6)); }); });
{ double n3_35872 = 0.0;
for (; (n3_35872 < (L2_35848 * 12.0)); (n3_35872 = (n3_35872 + 1.0))) {
(void)({ const Value t73625 = p2_35860; ({ const Value t73626[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * L2_35848)), Value((0.1 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))), ({ const Value t73627[] = {({ const Value t73628 = leaf4_35862; ({ const Value t73629[] = {Value(function(w4819, "", 1, {R3_35842}, 2))}; invoke(t73628, NM(41), SITE(46922), t73629, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73627, uint32_t(1)); }), Value(0.0)}; invoke(t73625, NM(80), SITE(46923), t73626, uint32_t(5)); }); });
} }
if (sn_35849) {
{ double a2_35874 = 0.0;
for (; (a2_35874 < L2_35848); (void)(a2_35874 = (a2_35874 + 0.16))) {
(void)({ const Value t73631 = p2_35860; ({ const Value t73632[] = {Value(a2_35874), Value((0.86 + (0.05 * std::sin((a2_35874 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t73633[] = {TX(3781)}; call(dim6_35845, undefined, t73633, uint32_t(1)); }), Value(0.0)}; invoke(t73631, NM(586), SITE(46924), t73632, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 145577
Value w4846(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35950 = c[0]; 
return ({ const Value t73998[] = {p3_35950, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t73998, uint32_t(2)); });
}
// view 147550
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const double x02_36335 = num(c.fn->held_()[0]); const double mid6_36337 = num(c.fn->held_()[1]);  Value t_36338 = c[0]; 
return (truthy(({ const Value t75225[] = {t_36338, Value(7.4), Value(10.6)}; call(G.on6_4565, undefined, t75225, uint32_t(3)); })) ? listed({Value((x02_36335 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t75221[] = {Value((mid6_36337 - 0.45)), Value(mid6_36337), ({ const Value t75222[] = {t_36338, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75222, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75221, uint32_t(3)); }), Value(1.15), ({ const Value t75223[] = {Value(1.12), Value(1.3), ({ const Value t75224[] = {t_36338, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75224, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75223, uint32_t(3)); })}));
}
// function 148244
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p2_36981 = c[0]; 
(void)({ const Value t76345 = p2_36981; ({ const Value t76346[] = {Value((-0.5)), Value(0.0), G.creeper_3723}; invoke(t76345, NM(404), SITE(48487), t76346, uint32_t(3)); }); });
(void)({ const Value t76347 = p2_36981; ({ const Value t76348[] = {Value(0.0), Value(0.1), Value(function(w5169, "", 1, {G14_36968}, 2)), Value(0.0), Value(0.72)}; invoke(t76347, NM(404), SITE(48488), t76348, uint32_t(5)); }); });
return undefined;
}
// clock4 151138
Value f5323(Value c2_37621, Value d_37622) { 
const Value t77429 = c2_37621; needObject(t77429); Value P14_37623 = get(t77429, NM(601), SITE(49240)); double L2_37624 = ({ Value t77430 = get(P14_37623, NM(264), SITE(49241)); (num(t77430) - num(get(P14_37623, NM(37), SITE(49242)))); }); Value m3_37625 = add(add(get(P14_37623, NM(37), SITE(49243)), Value((L2_37624 * 0.56))), Value(0.45)); double len_37626 = 5.0; double run9_37627 = 3.1;
return made(SHAPE(933), {Value(len_37626), Value(1.0), listed({m3_37625, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_37627), TX(4307), Value(1.0)})}), Value(function(w5324, "at", 1, {Value(run9_37627), d_37622}, 2))});
}
// function 151185
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value d_37647 = c.fn->held_()[1]; const Value t_37658 = c.fn->held_()[2]; const double A3_37653 = num(c.fn->held_()[3]);  Value p_37664 = c[0]; 
return ({ const Value t77466[] = {p_37664, get(P14_37648, NM(99), SITE(49270)), Value(1.3), d_37647, ({ const Value t77467[] = {t_37658, Value((A3_37653 + 0.3)), Value((A3_37653 + 1.7))}; call(G.S35_4734, undefined, t77467, uint32_t(3)); })}; call(G.ring4_4744, undefined, t77466, uint32_t(5)); });
}
// function 156252
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_37817 = c.fn->held_()[0]; Box* ran2_37818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_37819 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at11_37820 = (num(({ const Value t77936 = global(NM(997), SITE(49764)); invoke(t77936, NM(907), SITE(49765), nullptr, uint32_t(0)); })) - num(t0_37817)); Value t_37821 = get(G.host3_4947, NM(907), SITE(49766));
if (!equal(get(G.S36_4966, NM(288), SITE(49767)), TX(178))) {
return f5377(undefined);
}
if (truthy(ran2_37818->v)) {
{
double q2_37822 = ({ Value t77938 = ({ const Value t77937 = global(NM(997), SITE(49768)); invoke(t77937, NM(907), SITE(49769), nullptr, uint32_t(0)); }); (num(t77938) - num(ran2_37818->v)); });
(void)({ const Value t77939 = G.host3_4947; ({ const Value t77940[] = {TX(4353), made(SHAPE(952), {Value((((q2_37822 > 1100.0) && (q2_37822 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t77939, NM(2174), SITE(49770), t77940, uint32_t(2)); }); });
if ((q2_37822 > 4200.0)) {
(void)f5377(Value(true));
}
return undefined;
}
}
if (((at11_37820 > 400.0) && !truthy(key7_37819->v))) {
{
(void)(key7_37819->v = Value(true));
(void)({ const Value t77941 = G.host3_4947; ({ const Value t77942[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t77941, NM(2174), SITE(49771), t77942, uint32_t(2)); }); });
}
}
if (((at11_37820 > 700.0) && less(get(t_37821, NM(2178), SITE(49772)), Value(0.0), 1))) {
{
(void)(ran2_37818->v = ({ const Value t77943 = global(NM(997), SITE(49773)); invoke(t77943, NM(907), SITE(49774), nullptr, uint32_t(0)); }));
(void)({ const Value t77944 = G.host3_4947; ({ const Value t77945[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77944, NM(2174), SITE(49775), t77945, uint32_t(2)); }); });
}
} else {
if (((at11_37820 > 9000.0) || ((at11_37820 > 700.0) && less(get(t_37821, NM(1780), SITE(49776)), Value(0.0), 2)))) {
(void)f5377(Value(true));
}
}
return undefined;
}
// function 156572
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value r_37858 = c.fn->held_()[0]; const Value old2_37871 = c.fn->held_()[1];  const Value t78137 = listOf(c[0]); Value n3_37876 = element(t78137, 0.0); Value k_37877 = c[1]; 
Value s2_37878 = element(get(r_37858, NM(2200), SITE(49984)), k_37877); Value o_37879 = element(old2_37871, k_37877);
Value d_37880 = (truthy(({ const Value t78139 = s2_37878; !truthy(t78139) ? t78139 : o_37879; })) ? Value(({ Value t78138 = element(s2_37878, 0.0); (num(t78138) - num(element(o_37879, 0.0))); })) : null);
return glue({TX(4401), n3_37876, TX(4402), (truthy(s2_37878) ? ({ const Value t78140[] = {element(s2_37878, 0.0)}; call(G.f2_4995, undefined, t78140, uint32_t(1)); }) : TX(3155)), TX(4403), (truthy(s2_37878) ? ({ const Value t78141 = G.U_107; ({ const Value t78142[] = {element(s2_37878, 1.0), Value(1.0)}; invoke(t78141, NM(141), SITE(49985), t78142, uint32_t(2)); }); }) : TX(26)), TX(4404), (looseEqual(d_37880, null) ? TX(26) : ({ Value t78144 = (less(d_37880, Value(0.0), 1) ? TX(4405) : TX(4406)); add(t78144, ({ const Value t78143[] = {Value(std::fabs(num(d_37880)))}; call(G.f2_4995, undefined, t78143, uint32_t(1)); })); })), TX(4407)});
}
// restage 156600
Value f5391() { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49986)))) {
{
if (!truthy(get(({ const Value t78146[] = {TX(4354)}; call(G.__4939, undefined, t78146, uint32_t(1)); }), NM(919), SITE(49987)))) {
(void)f5414(TX(4414));
}
return undefined;
}
}
(void)({ Value t78149 = G.S36_4966; ({ const double t78148 = ({ const double t78147 = 0.0; set(G.S36_4966, NM(1751), Value(t78147), SITE(49988)); t78147; }); set(t78149, NM(510), Value(t78148), SITE(49989)); t78148; }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
Value t_37884 = get(G.host3_4947, NM(907), SITE(49990)); bool dead2_37885 = less(get(t_37884, NM(1780), SITE(49991)), Value(0.0), 2);
(void)({ const Value t78150 = G.host3_4947; ({ const Value t78151[] = {TX(4415)}; invoke(t78150, NM(2174), SITE(49992), t78151, uint32_t(1)); }); });
if ((less(get(get(G.S36_4966, NM(2184), SITE(49993)), NM(2185), SITE(49994)), Value(2.0), 0) && (((less(get(t_37884, NM(1780), SITE(49995)), Value(100.0), 0) || less(get(t_37884, NM(1800), SITE(49996)), Value(100.0), 0)) || less(get(t_37884, NM(1824), SITE(49997)), Value(100.0), 0)) || less(get(t_37884, NM(1810), SITE(49998)), Value(0.0), 1)))) {
{
(void)f5372();
if ((equal(get(get(G.S36_4966, NM(2184), SITE(49999)), NM(2185), SITE(50000)), Value(0.0)) && dead2_37885)) {
(void)({ const Value t78152 = G.host3_4947; ({ const Value t78153[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78152, NM(2174), SITE(50001), t78153, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_4966, NM(2184), SITE(50002)), NM(2185), SITE(50003)), Value(0.0)) && !dead2_37885) && equal(get(t_37884, NM(1681), SITE(50004)), Value(5.0))) && !less(get(t_37884, NM(1366), SITE(50005)), Value(0.0), 1))) {
(void)({ const Value t78154 = G.host3_4947; ({ const Value t78155[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78154, NM(2174), SITE(50006), t78155, uint32_t(2)); }); });
}
(void)f5381();
if (({ ({ Value t78158 = G.S36_4966; ({ const Value t78157 = add(({ const Value t78156 = get(G.S36_4966, NM(1423), SITE(50007)); truthy(t78156) ? t78156 : Value(0.0); }), Value(1.0)); set(t78158, NM(1423), t78157, SITE(50008)); t78157; }); }); ((Jmod(num(get(G.S36_4966, NM(1423), SITE(50009))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t78160; t78160 = ({ const Value t78161 = get(G.S36_4966, NM(2204), SITE(50010)); if (t78161.none()) goto L78159; get(t78161, NM(78), SITE(50011)); }); L78159: t78160; }), null) && ({ Value t78162 = get(get(G.S36_4966, NM(2204), SITE(50012)), NM(78), SITE(50013)); !equal(t78162, get(G.S36_4966, NM(78), SITE(50014))); }))) {
{
(void)({ const Value t78163 = G.pa_4948; ({ const Value t78164[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78165[] = {get(G.S36_4966, NM(78), SITE(50015))}; call(G.engineOf_159, undefined, t78165, uint32_t(1)); }))}; invoke(t78163, NM(935), SITE(50016), t78164, uint32_t(4)); }); });
(void)({ const Value t78166 = G.pa_4948; ({ const Value t78167[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78168[] = {get(get(G.S36_4966, NM(2204), SITE(50017)), NM(78), SITE(50018))}; call(G.engineOf_159, undefined, t78168, uint32_t(1)); }))}; invoke(t78166, NM(935), SITE(50019), t78167, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t78171 = Jmod(num(get(G.S36_4966, NM(1423), SITE(50020))), 2.0); !truthy(t78171) ? Value(t78171) : ({ const Value t78169 = G.pa_4948; ({ const Value t78170[] = {add(TX(4417), get(G.S36_4966, NM(78), SITE(50021)))}; invoke(t78169, NM(10), SITE(50022), t78170, uint32_t(1)); }); }); }))) {
(void)({ const Value t78172 = G.pa_4948; ({ const Value t78173[] = {Value(1.0), Value(0.4), add(TX(4417), get(G.S36_4966, NM(78), SITE(50023)))}; invoke(t78172, NM(935), SITE(50024), t78173, uint32_t(3)); }); });
} else {
(void)({ const Value t78174 = G.pa_4948; ({ const Value t78175[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78176[] = {get(G.S36_4966, NM(78), SITE(50025))}; call(G.engineOf_159, undefined, t78176, uint32_t(1)); }))}; invoke(t78174, NM(935), SITE(50026), t78175, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5391(const Call& c) { (void)c;  return Value(f5391()); }
// pedal 156637
Value f5392(Value el2_37886, Value key7_37887) { 
Box* id_37888 = box(null);
Value set7_37889 = Value(function(w5393, "set7", 1, {key7_37887, el2_37886}, 2));

(void)({ const Value t78177 = el2_37886; ({ const Value t78178[] = {TX(4418), Value(function(w5395, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), el2_37886, key7_37887, set7_37889}, 2))}; invoke(t78177, NM(2215), SITE(50027), t78178, uint32_t(2)); }); });
(void)({ const Value t78179 = el2_37886; ({ const Value t78180[] = {TX(4419), Value(function(w5396, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), el2_37886, key7_37887, set7_37889}, 2))}; invoke(t78179, NM(2215), SITE(50028), t78180, uint32_t(2)); }); });
for (Walk t78181(listed({TX(4420), TX(4421), TX(4422)})); t78181.next();) { Value n3_37896 = t78181.now();
(void)({ const Value t78182 = el2_37886; ({ const Value t78183[] = {n3_37896, Value(function(w5397, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), key7_37887, set7_37889, el2_37886}, 2))}; invoke(t78182, NM(2215), SITE(50029), t78183, uint32_t(2)); }); });
}
return set7_37889;
}
// function 157116
Value w5401(const Call& c) { Globals& G = *now_; (void)c;     Value k_37906 = c[0]; 
return listed({k_37906, element(get(G.S36_4966, NM(2184), SITE(50119)), k_37906)});
}
// now 25
Value w5449(const Call& c) { (void)c;      
return ({ const Value t79286 = global(NM(997), SITE(51278)); invoke(t79286, NM(907), SITE(51279), nullptr, uint32_t(0)); });
}
// lanesOf 468
Value w5525(const Call& c) { (void)c;     Value q2_38218 = c[0]; Value dir_38219 = c[1]; 
return Value(std::floor(num(add((less(dir_38219, Value(0.0), 1) ? get(q2_38218, NM(86), SITE(51789)) : get(q2_38218, NM(191), SITE(51790))), Value(0.02)))));
}
// setCar 1573
Value w5615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38768 = c[0]; 
(void)({ const Value t81116 = ({ const Value t81115[] = {car3_38768}; call(G.channels_135, undefined, t81115, uint32_t(1)); }); set(self, NM(192), t81116, SITE(52915)); t81116; });
(void)({ const Value t81117 = Value(object()); set(self, NM(2407), t81117, SITE(52916)); t81117; });
(void)({ const Value t81118 = get(self, NM(726), SITE(52917)); invoke(t81118, NM(149), SITE(52918), nullptr, uint32_t(0)); });
(void)({ const bool t81119 = true; set(get(self, NM(81), SITE(52919)), NM(2228), Value(t81119), SITE(52920)); t81119; });
return undefined;
}
// constructor 2010
Value w5686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39082 = c[0]; 
(void)({ const Value t81747 = ({ const Value t81746[] = {el2_39082}; construct(G.Surface_129, t81746, uint32_t(1)); }); set(self, NM(81), t81747, SITE(53454)); t81747; });
return self;
}
// back 2086
Value w5702(const Call& c) { (void)c;   const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value figured_39138 = c.fn->held_()[2]; const Value LEAN0_39129 = c.fn->held_()[3];  Value p_39195 = c[0]; Value S37_39196 = c[1]; Value D9_39197 = c[2]; 
Value x_39198 = get(p_39195, NM(0), SITE(53528));
(void)({ const Value t81839 = p_39195; ({ const Value t81840[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4782), TX(205), Value(1.4)}; invoke(t81839, NM(242), SITE(53529), t81840, uint32_t(5)); }); });
(void)({ const Value t81841 = p_39195; ({ const Value t81842[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t81843 = p_39195; ({ const Value t81844[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4783), TX(4784), TX(4785), TX(4786)}; invoke(t81843, NM(1031), SITE(53530), t81844, uint32_t(8)); }); })}; invoke(t81841, NM(204), SITE(53531), t81842, uint32_t(6)); }); });
(void)({ const Value t81845 = x_39198; invoke(t81845, NM(54), SITE(53532), nullptr, uint32_t(0)); });
(void)({ const Value t81846 = x_39198; invoke(t81846, NM(254), SITE(53533), nullptr, uint32_t(0)); });
{ double i_39199 = 0.0;
for (; (i_39199 < 90.0); (i_39199 = (i_39199 + 1.0))) {
(void)({ const Value t81848 = p_39195; ({ const Value t81849[] = {(truthy(Jmod(i_39199, 3.0)) ? TX(2255) : TX(1463)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_39199 * 2.05))), Value(143.0), Value(((-90.0) + (i_39199 * 2.05)))}; invoke(t81848, NM(195), SITE(53534), t81849, uint32_t(6)); }); });
} }
(void)({ const Value t81850 = x_39198; invoke(t81850, NM(61), SITE(53535), nullptr, uint32_t(0)); });
for (Walk t81851(listed({Value((-69.0)), Value(69.0)})); t81851.next();) { Value m3_39200 = t81851.now();
{
(void)({ const Value t81852 = p_39195; ({ const Value t81853[] = {m3_39200, Value(27.0), Value(68.0), TX(4787)}; invoke(t81852, NM(207), SITE(53536), t81853, uint32_t(4)); }); });
(void)({ const Value t81854 = p_39195; ({ const Value t81855[] = {m3_39200, Value(27.0), Value(66.8), Value(2.6), ({ const Value t81856 = p_39195; ({ const Value t81857[] = {m3_39200, Value(27.0), Value(67.0)}; invoke(t81856, NM(1016), SITE(53537), t81857, uint32_t(3)); }); })}; invoke(t81854, NM(306), SITE(53538), t81855, uint32_t(5)); }); });
(void)({ const Value t81858 = p_39195; ({ const Value t81859[] = {m3_39200, Value(27.0), Value(63.5), TX(2458), TX(4262)}; invoke(t81858, NM(650), SITE(53539), t81859, uint32_t(5)); }); });
}
}
(void)({ const Value t81860 = p_39195; ({ const Value t81861[] = {S37_39196, Value(61.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4788), TX(4788), TX(4789)}), TX(4790)})}; invoke(t81860, NM(2431), SITE(53540), t81861, uint32_t(3)); }); });
(void)({ const Value t81862 = p_39195; ({ const Value t81863[] = {S37_39196, get(S37_39196, NM(1067), SITE(53541)), get(S37_39196, NM(252), SITE(53542)), Value(61.6), Value(2.4), TX(4790)}; invoke(t81862, NM(869), SITE(53543), t81863, uint32_t(6)); }); });
(void)({ const Value t81864 = p_39195; ({ const Value t81865[] = {S37_39196, Value(42.0), Value(12.5), TX(4788), made(SHAPE(1021), {DIN3_39122, TX(4791)})}; invoke(t81864, NM(2432), SITE(53544), t81865, uint32_t(5)); }); });
(void)({ const Value t81866 = p_39195; ({ const Value t81867[] = {TX(4792), Value((-69.0)), Value(46.0), Value(8.0), TX(4793)}; invoke(t81866, NM(565), SITE(53545), t81867, uint32_t(5)); }); });
(void)({ const Value t81868 = p_39195; ({ const Value t81869[] = {add(TX(4794), get(S37_39196, NM(2433), SITE(53546))), Value((-69.0)), Value(12.0), Value(7.0), TX(4793)}; invoke(t81868, NM(565), SITE(53547), t81869, uint32_t(5)); }); });
(void)f5700(p_39195, 69.0, 27.0, 65.0, f5694(D9_39197), undefined, figured_39138, LEAN0_39129, U2_39121);
(void)({ const Value t81870 = p_39195; ({ const Value t81871[] = {get(U2_39121, NM(86), SITE(53548)), Value(69.0), Value(46.0), Value(8.0), TX(4793)}; invoke(t81870, NM(565), SITE(53549), t81871, uint32_t(5)); }); });
for (Walk t81872(({ const Value t81874 = listed({TX(4751), TX(3546), TX(4752)}); invoke(t81874, NM(3), SITE(53550), nullptr, uint32_t(0)); })); t81872.next();) { const Value t81873 = listOf(t81872.now()); Value i_39201 = element(t81873, 0.0); Value n3_39202 = element(t81873, 1.0);
{
double X_39203 = ((num(i_39201) - 1.0) * 60.0);
(void)({ const Value t81875 = p_39195; ({ const Value t81876[] = {Value(X_39203), Value((-65.0)), Value(22.0), TX(4787)}; invoke(t81875, NM(207), SITE(53551), t81876, uint32_t(4)); }); });
(void)({ const Value t81877 = p_39195; ({ const Value t81878[] = {Value(X_39203), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39202, TX(4795), Value(1.4), TX(4788), Value(7.4), Value(0.5), (truthy(i_39201) ? TX(4790) : null)})}; invoke(t81877, NM(1140), SITE(53552), t81878, uint32_t(6)); }); });
}
}
return undefined;
}
// figs 4698
Value w5884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40418 = c[0]; Value px3_40419 = c[1]; Value py2_40420 = c[2]; Box* h4_40421 = box(c[3]); Value color_40422 = c[4]; Value t84986 = c[5]; if (t84986.undef()) t84986 = Value(object()); Value st4_40423 = t84986; Value t84987 = c[6]; if (t84987.undef()) t84987 = Value(0.0); Value rot_40424 = t84987; 
(void)(s2_40418 = Value(toStr(s2_40418)));
Value x_40425 = get(self, NM(0), SITE(55355)); const Value t84988 = st4_40423; needObject(t84988); Value t84989 = get(t84988, NM(32), SITE(55356)); if (t84989.undef()) t84989 = Value(0.6); Value w_40426 = t84989; Value t84990 = get(t84988, NM(93), SITE(55357)); if (t84990.undef()) t84990 = Value(0.14); Value t_40427 = t84990; Value t84991 = get(t84988, NM(97), SITE(55358)); if (t84991.undef()) t84991 = Value(1.0); Value r_40428 = t84991; Value t84992 = get(t84988, NM(2423), SITE(55359)); if (t84992.undef()) t84992 = Value(0.0); Value sl_40429 = t84992; Value t84993 = get(t84988, NM(267), SITE(55360)); if (t84993.undef()) t84993 = Value(0.24); Value gap3_40430 = t84993; Value t84994 = get(t84988, NM(565), SITE(55361)); if (t84994.undef()) t84994 = TX(647); Value cap3_40431 = t84994; Value t84995 = get(t84988, NM(2400), SITE(55362)); if (t84995.undef()) t84995 = Value(0.0); Value fit3_40432 = t84995; Value t84996 = get(t84988, NM(1199), SITE(55363)); if (t84996.undef()) t84996 = Value(0.0); Value jit_40433 = t84996; Value t84997 = get(t84988, NM(234), SITE(55364)); if (t84997.undef()) t84997 = Value(0.0); Value al_40434 = t84997;
(void)(h4_40421->v = Value(({ Value t84998 = h4_40421->v; Jmax(num(t84998), (7.0 / num(get(self, NM(107), SITE(55365))))); })));
double G14_40436 = (num(gap3_40430) * num(h4_40421->v));
double total2_40437 = (-G14_40436);
for (Walk t84999(s2_40418); t84999.next();) { Value c2_40445 = t84999.now();
(void)(total2_40437 = ({ double t85000 = total2_40437; (t85000 + (f5885(c2_40445, r_40428, w_40426, h4_40421) + G14_40436)); }));
}
double outer_40438 = ({ double t85001 = total2_40437; (t85001 + (num(t_40427) * num(h4_40421->v))); }); double sx_40439 = (truthy(fit3_40432) ? Jmin(1.0, (num(fit3_40432) / outer_40438)) : 1.0);
(void)({ const Value t85002 = x_40425; invoke(t85002, NM(54), SITE(55366), nullptr, uint32_t(0)); });
(void)({ const Value t85003 = x_40425; ({ const Value t85004[] = {px3_40419, py2_40420}; invoke(t85003, NM(153), SITE(55367), t85004, uint32_t(2)); }); });
if (truthy(rot_40424)) {
(void)({ const Value t85005 = x_40425; ({ const Value t85006[] = {rot_40424}; invoke(t85005, NM(526), SITE(55368), t85006, uint32_t(1)); }); });
}
if (truthy(sl_40429)) {
(void)({ const Value t85007 = x_40425; ({ const Value t85008[] = {Value(1.0), Value(0.0), Value((-num(sl_40429))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85007, NM(1462), SITE(55369), t85008, uint32_t(6)); }); });
}
(void)({ const Value t85009 = x_40425; ({ const Value t85010[] = {Value(sx_40439), Value(1.0)}; invoke(t85009, NM(128), SITE(55370), t85010, uint32_t(2)); }); });
double p_40440 = (truthy(al_40434) ? (less(al_40434, Value(0.0), 1) ? ({ double t85011 = (-total2_40437); (t85011 - ((num(t_40427) * num(h4_40421->v)) / 2.0)); }) : ((num(t_40427) * num(h4_40421->v)) / 2.0)) : ((-total2_40437) / 2.0));
double p0_40441 = p_40440;
(void)({ const Value t85012 = color_40422; set(x_40425, NM(131), t85012, SITE(55371)); t85012; });
(void)({ const double t85013 = (num(t_40427) * num(h4_40421->v)); set(x_40425, NM(135), Value(t85013), SITE(55372)); t85013; });
(void)({ const Value t85014 = cap3_40431; set(x_40425, NM(130), t85014, SITE(55373)); t85014; });
(void)({ const Value t85015 = ((less(r_40428, Value(0.5), 1) || equal(cap3_40431, TX(70))) ? TX(70) : TX(1326)); set(x_40425, NM(129), t85015, SITE(55374)); t85015; });
(void)({ const double t85016 = 3.0; set(x_40425, NM(2448), Value(t85016), SITE(55375)); t85016; });
(void)({ const Value t85017 = x_40425; invoke(t85017, NM(132), SITE(55376), nullptr, uint32_t(0)); });
double ih_40442 = ({ Value t85018 = h4_40421->v; (num(t85018) * (1.0 - num(t_40427))); }); double T4_40443 = ((-ih_40442) / 2.0);
for (Walk t85019(s2_40418); t85019.next();) { Value c2_40446 = t85019.now();
{
double cw_40447 = f5885(c2_40446, r_40428, w_40426, h4_40421); double L2_40448 = ({ double t85020 = p_40440; (t85020 + ((equal(c2_40446, TX(4313)) && less(r_40428, Value(0.5), 1)) ? ((-cw_40447) * 0.12) : 0.0)); });
for (Walk t85021(({ const Value t85023 = element(G.GL_171, c2_40446); truthy(t85023) ? t85023 : Value(array()); })); t85021.next();) { const Value t85022 = listOf(t85021.now()); Value shut3_40449 = element(t85022, 0.0); Value q2_40450 = tail(t85022, 1);
{
double n3_40451 = (num(lengthOf(q2_40450, SITE(55377))) / 2.0);
(void)({ const Value t85024 = x_40425; ({ const Value t85025[] = {Value(f5886(0.0, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(0.0, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85024, NM(139), SITE(55378), t85025, uint32_t(2)); }); });
{ double i_40456 = 1.0;
for (; (i_40456 < (n3_40451 - 1.0)); (i_40456 = (i_40456 + 1.0))) {
{
if (truthy(element(G.SHARP_172, c2_40446))) {
{
(void)({ const Value t85027 = x_40425; ({ const Value t85028[] = {Value(f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85027, NM(138), SITE(55379), t85028, uint32_t(2)); }); });
continue;
}
}
double a2_40457 = ({ double t85031 = ({ double t85029 = f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421); (t85029 - f5886((i_40456 - 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)); }); Jhypot(t85031, ({ double t85030 = f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421); (t85030 - f5887((i_40456 - 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)); })); }); double b_40458 = ({ double t85034 = ({ double t85032 = f5886((i_40456 + 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421); (t85032 - f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)); }); Jhypot(t85034, ({ double t85033 = f5887((i_40456 + 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421); (t85033 - f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)); })); }); bool sharp_40459 = (((equal(c2_40446, TX(5230)) && (i_40456 > 3.0)) || ((equal(c2_40446, TX(5230)) && (i_40456 == 3.0)) && less(r_40428, Value(0.5), 0))) || (equal(c2_40446, TX(5153)) && (i_40456 < 3.0)));
(void)({ const Value t85035 = x_40425; ({ const Value t85036[] = {Value(f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)), Value(f5886((i_40456 + 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887((i_40456 + 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)), Value((sharp_40459 ? 0.0 : (num(r_40428) * Jmin(Jmin(Jmin((cw_40447 * 0.5), (ih_40442 * 0.27)), (a2_40457 * 0.98)), (b_40458 * 0.98)))))}; invoke(t85035, NM(2449), SITE(55380), t85036, uint32_t(5)); }); });
}
} }
(void)({ const Value t85037 = x_40425; ({ const Value t85038[] = {Value(f5886((n3_40451 - 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887((n3_40451 - 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85037, NM(138), SITE(55381), t85038, uint32_t(2)); }); });
if (truthy(shut3_40449)) {
(void)({ const Value t85039 = x_40425; invoke(t85039, NM(137), SITE(55382), nullptr, uint32_t(0)); });
}
}
}
(void)(p_40440 = (p_40440 + (cw_40447 + G14_40436)));
}
}
(void)({ const Value t85040 = x_40425; invoke(t85040, NM(136), SITE(55383), nullptr, uint32_t(0)); });
(void)({ Value t85042; t85042 = ({ const Value t85043 = _Pen_40399->v; const Value t85044 = get(t85043, NM(451), SITE(55384)); if (t85044.none()) goto L85041; ({ const Value t85045[] = {x_40425, s2_40418, Value((p0_40441 - ((num(t_40427) * num(h4_40421->v)) / 2.0))), Value(((-num(h4_40421->v)) / 2.0)), Value(outer_40438), h4_40421->v}; call(t85044, t85043, t85045, uint32_t(6)); }); }); L85041: t85042; });
(void)({ const Value t85046 = x_40425; invoke(t85046, NM(61), SITE(55385), nullptr, uint32_t(0)); });
return Value((outer_40438 * sx_40439));
}
// small 5108
Value w5922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40738 = c[0]; Value py2_40739 = c[1]; Value r_40740 = c[2]; Value a0_40741 = c[3]; Value a1_40742 = c[4]; Value t85496 = c[5]; if (t85496.undef()) t85496 = Value(object()); Value o_40743 = t85496; 
Value n3_40744 = ({ const Value t85497 = get(o_40743, NM(86), SITE(55697)); truthy(t85497) ? t85497 : Value(4.0); });
(void)({ const Value t85498 = self; ({ const Value t85499[] = {px3_40738, py2_40739, r_40740, ({ const Value t85500 = get(o_40743, NM(182), SITE(55698)); truthy(t85500) ? t85500 : TX(4779); })}; invoke(t85498, NM(207), SITE(55699), t85499, uint32_t(4)); }); });
(void)({ const Value t85501 = self; ({ Arr* t85502 = array(4); t85502->push(px3_40738); t85502->push(py2_40739); t85502->push(Value((num(r_40740) - num(({ const Value t85503 = get(o_40743, NM(2434), SITE(55700)); truthy(t85503) ? t85503 : Value(1.6); }))))); spread(t85502, ({ const Value t85504 = get(o_40743, NM(613), SITE(55701)); truthy(t85504) ? t85504 : listed({TX(4799), TX(4787)}); })); const Value t85502r = invoke(t85501, NM(650), SITE(55702), t85502->a, uint32_t(t85502->n)); keep(t85502); t85502r; }); });
{ double i_40745 = 0.0;
for (; less(Value(i_40745), n3_40744, 2); (i_40745 = (i_40745 + 1.0))) {
{
Value a2_40746 = ({ const Value t85506[] = {({ const Value t85507[] = {a0_40741, a1_40742, Value((i_40745 / num(n3_40744)))}; call(G.mix2_169, undefined, t85507, uint32_t(3)); })}; call(G.clk_168, undefined, t85506, uint32_t(1)); }); double c2_40747 = std::cos(num(a2_40746)); double s2_40748 = std::sin(num(a2_40746)); double R3_40749 = ({ double t85509 = (num(r_40740) - num(({ const Value t85508 = get(o_40743, NM(2434), SITE(55703)); truthy(t85508) ? t85508 : Value(1.6); }))); (t85509 - (num(r_40740) * 0.07)); });
(void)({ const Value t85510 = self; ({ const Value t85511[] = {(truthy(({ const Value t85515 = get(o_40743, NM(1735), SITE(55706)); !truthy(t85515) ? t85515 : Value(({ double t85514 = i_40745; (t85514 >= (num(n3_40744) - num(({ const Value t85513 = get(o_40743, NM(2453), SITE(55707)); !t85513.none() ? t85513 : Value(1.0); })))); })); })) ? get(o_40743, NM(1735), SITE(55704)) : ({ const Value t85512 = get(o_40743, NM(196), SITE(55705)); truthy(t85512) ? t85512 : TX(5396); })), Value((truthy(Jmod(i_40745, 2.0)) ? (num(r_40740) * 0.035) : (num(r_40740) * 0.06))), add(px3_40738, Value((c2_40747 * R3_40749))), add(py2_40739, Value((s2_40748 * R3_40749))), add(px3_40738, Value(((c2_40747 * R3_40749) * 0.8))), add(py2_40739, Value(((s2_40748 * R3_40749) * 0.8)))}; invoke(t85510, NM(195), SITE(55708), t85511, uint32_t(6)); }); });
}
} }
if (truthy(get(o_40743, NM(18), SITE(55709)))) {
(void)({ const Value t85516 = self; ({ const Value t85517[] = {get(o_40743, NM(18), SITE(55710)), px3_40738, add(py2_40739, Value((num(r_40740) * num(({ const Value t85518 = get(o_40743, NM(1022), SITE(55711)); truthy(t85518) ? t85518 : Value(0.52); }))))), ({ const Value t85519 = get(o_40743, NM(2435), SITE(55712)); truthy(t85519) ? t85519 : Value((num(r_40740) * 0.34)); }), ({ const Value t85521 = ({ const Value t85520 = get(o_40743, NM(1477), SITE(55713)); truthy(t85520) ? t85520 : get(o_40743, NM(196), SITE(55714)); }); truthy(t85521) ? t85521 : TX(4783); }), made(SHAPE(96), {Value(6.6)})}; invoke(t85516, NM(565), SITE(55715), t85517, uint32_t(6)); }); });
}
return undefined;
}
// D9 6245
Value f6010(double r_41224, Value c2_41225, Value e_41226, Value x_41220) { Globals& G = *now_; 
(void)({ const Value t87245 = x_41220; invoke(t87245, NM(132), SITE(56774), nullptr, uint32_t(0)); });
(void)({ const Value t87246 = x_41220; ({ const Value t87247[] = {Value(0.0), Value(22.0), Value(r_41224), Value((G.PI_165 * 1.02)), Value((G.PI_165 * 1.98))}; invoke(t87246, NM(146), SITE(56775), t87247, uint32_t(5)); }); });
(void)({ const Value t87248 = x_41220; ({ const Value t87249[] = {Value(r_41224), Value(74.0), Value((r_41224 - 20.0)), Value(74.0), Value(12.0)}; invoke(t87248, NM(2449), SITE(56776), t87249, uint32_t(5)); }); });
(void)({ const Value t87250 = x_41220; ({ const Value t87251[] = {Value(((-r_41224) + 20.0)), Value(74.0)}; invoke(t87250, NM(138), SITE(56777), t87251, uint32_t(2)); }); });
(void)({ const Value t87252 = x_41220; ({ const Value t87253[] = {Value((-r_41224)), Value(74.0), Value((-r_41224)), Value(30.0), Value(12.0)}; invoke(t87252, NM(2449), SITE(56778), t87253, uint32_t(5)); }); });
(void)({ const Value t87254 = x_41220; invoke(t87254, NM(137), SITE(56779), nullptr, uint32_t(0)); });
(void)({ const Value t87255 = c2_41225; set(x_41220, NM(49), t87255, SITE(56780)); t87255; });
(void)({ const Value t87256 = x_41220; invoke(t87256, NM(134), SITE(56781), nullptr, uint32_t(0)); });
if (truthy(e_41226)) {
{
(void)({ const Value t87257 = e_41226; set(x_41220, NM(131), t87257, SITE(56782)); t87257; });
(void)({ const double t87258 = 1.4; set(x_41220, NM(135), Value(t87258), SITE(56783)); t87258; });
(void)({ const Value t87259 = x_41220; invoke(t87259, NM(136), SITE(56784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pos 6923
Value w6094(const Call& c) { (void)c; Value self = c.self;    Value S37_41545 = c[0]; Value r_41546 = c[1]; Value now3_41547 = c[2]; 
const Value t88196 = listOf(({ const Value t88194 = self; ({ const Value t88195[] = {S37_41545, r_41546, now3_41547}; invoke(t88194, NM(601), SITE(57421), t88195, uint32_t(3)); }); })); Value a2_41548 = element(t88196, 0.0); Value x_41549 = element(t88196, 1.0);
return ((std::fabs(num(a2_41548)) > 0.95) ? null : listed({x_41549, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 6990
Value w6100(const Call& c) { (void)c;   const Value v_41574 = c.fn->held_()[0]; const Value S37_41572 = c.fn->held_()[1];  Value f3_41576 = c[0]; 
return (truthy(({ const Value t88298 = v_41574; ({ const Value t88299[] = {f3_41576}; invoke(t88298, NM(180), SITE(57487), t88299, uint32_t(1)); }); })) ? (less(f3_41576, get(S37_41572, NM(1067), SITE(57486)), 3) ? TX(5116) : TX(5920)) : Value(0.0));
}
// ground 9058
Value w6212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42068 = c[0]; Value z_42069 = c[1]; Value h4_42070 = c[2]; 
if (((({ Value t89189 = get(self, NM(100), SITE(58268)); equal(t89189, ({ 0.0; undefined; })); }) || less(X_42068, get(self, NM(100), SITE(58269)), 0)) || less(X_42068, get(self, NM(169), SITE(58270)), 1))) {
(void)({ const Value t89190 = self; ({ const Value t89191[] = {X_42068, X_42068}; invoke(t89190, NM(83), SITE(58271), t89191, uint32_t(2)); }); });
}
for (Walk t89192(get(self, NM(156), SITE(58272))); t89192.next();) { Value b_42071 = t89192.now();
{
double a2_42072 = ({ double t89193 = std::fabs((num(X_42068) - num(get(b_42071, NM(81), SITE(58273))))); (t89193 / num(get(b_42071, NM(314), SITE(58274)))); });
if (({ double t89195 = (a2_42072 * num(get(b_42071, NM(314), SITE(58275)))); less(Value(t89195), ({ const Value t89194[] = {b_42071}; call(G.wide_316, undefined, t89194, uint32_t(1)); }), 1); })) {
continue;
}
double q2_42073 = (1.0 - num(({ const Value t89196[] = {Value(a2_42072), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t89196, uint32_t(3)); }))); Value S37_42074 = ({ const Value t89197 = self; ({ const Value t89198[] = {b_42071, X_42068}; invoke(t89197, NM(316), SITE(58276), t89198, uint32_t(2)); }); }); Value n3_42075 = (truthy(S37_42074) ? element(S37_42074, 0.0) : (truthy(get(get(b_42071, NM(107), SITE(58279)), NM(304), SITE(58280))) ? element(({ const Value t89199 = self; ({ const Value t89200[] = {b_42071, X_42068, Value(true)}; invoke(t89199, NM(316), SITE(58277), t89200, uint32_t(3)); }); }), 0.0) : get(b_42071, NM(523), SITE(58278)))); Value F6_42076 = (truthy(S37_42074) ? element(S37_42074, 1.0) : n3_42075); Value L2_42077 = get(b_42071, NM(190), SITE(58281));
if (truthy(({ const Value t89202 = ({ const Value t89201 = S37_42074; !truthy(t89201) ? t89201 : Value(less(z_42069, n3_42075, 3)); }); !truthy(t89202) ? t89202 : Value(less(z_42069, F6_42076, 2)); }))) {
{
(void)(h4_42070 = Value(({ double t89204 = ({ Value t89203 = h4_42070; Jmax(num(t89203), (num(L2_42077) - 9.0)); }); Jmin(t89204, (num(L2_42077) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_42071, NM(107), SITE(58282)), NM(304), SITE(58283))) && !equal(get(b_42071, NM(9), SITE(58284)), TX(1942)))) {
{
double u_42080 = ({ double t89205 = (num(X_42068) - num(get(b_42071, NM(81), SITE(58285)))); (t89205 / num(get(b_42071, NM(314), SITE(58286)))); }); double v_42081 = ({ double t89206 = std::log((num(z_42069) / num(get(b_42071, NM(523), SITE(58287))))); (t89206 / num(get(b_42071, NM(65), SITE(58288)))); }); double e_42082 = Jhypot(u_42080, v_42081); double g_42083 = (({ double t89207 = (u_42080 / num(get(b_42071, NM(314), SITE(58289)))); Jhypot(t89207, (v_42081 / (num(get(b_42071, NM(65), SITE(58290))) * num(z_42069)))); }) / Jmax(e_42082, 0.01)); double d_42084 = Jmax(0.0, ((e_42082 - 1.0) / Jmax(g_42083, 0.000001)));
(void)(h4_42070 = ({ const Value t89208[] = {h4_42070, Value(({ Value t89210 = h4_42070; Jmin(num(t89210), num(add(({ Value t89209 = add(L2_42077, Value((less(z_42069, F6_42076, 1) ? 1.6 : 0.6))); add(t89209, Value((d_42084 * (less(z_42069, get(b_42071, NM(523), SITE(58291)), 1) ? 0.2 : 0.1)))); }), Value(((d_42084 * d_42084) / 700.0))))); })), ({ const Value t89211[] = {z_42069, Value((num(get(b_42071, NM(173), SITE(58292))) * 0.6)), Value((num(get(b_42071, NM(173), SITE(58293))) * 0.95))}; call(G.ease_28, undefined, t89211, uint32_t(3)); })}; call(G.mix_26, undefined, t89208, uint32_t(3)); }));
double D9_42085 = ({ double t89212 = (Jmax(0.0, (a2_42072 - 1.0)) * num(get(b_42071, NM(314), SITE(58294)))); (t89212 + (Jmax(0.0, (num(z_42069) - (3.0 * num(get(b_42071, NM(305), SITE(58295)))))) * 0.12)); });
(void)(h4_42070 = Value(({ Value t89213 = h4_42070; Jmax(num(t89213), ((num(add(L2_42077, Value(0.4))) - (D9_42085 * 0.12)) - ((D9_42085 * D9_42085) / 700.0))); })));
}
}
double away3_42078 = (Jmax(0.0, (a2_42072 - 1.0)) * num(get(b_42071, NM(314), SITE(58296)))); double side7_42079 = ((away3_42078 * 0.22) + ((away3_42078 * away3_42078) / 700.0));
if (less(z_42069, n3_42075, 0)) {
{
Value eye3_42086 = ({ Value t89216 = ({ const Value t89214 = get(self, NM(32), SITE(58297)); ({ const Value t89215[] = {X_42068}; invoke(t89214, NM(338), SITE(58298), t89215, uint32_t(1)); }); }); add(t89216, Value(G.EYE2_310)); }); double cap3_42087 = ({ Value t89218 = add(L2_42077, Value(0.4)); Jmax(num(t89218), ({ double t89217 = ((num(eye3_42086) - (((num(eye3_42086) - num(L2_42077)) * num(z_42069)) / num(n3_42075))) - 0.25); (t89217 - (num(z_42069) * 0.0012)); })); });
(void)(h4_42070 = ({ const Value t89219[] = {h4_42070, Value(Jmin(num(h4_42070), cap3_42087)), Value(q2_42073)}; call(G.mix_26, undefined, t89219, uint32_t(3)); }));
if (truthy(({ const Value t89221 = ({ const Value t89220 = get(get(b_42071, NM(107), SITE(58299)), NM(304), SITE(58300)); !truthy(t89220) ? t89220 : Value(less(z_42069, Value((num(get(b_42071, NM(173), SITE(58301))) * 0.8)), 1)); }); !truthy(t89221) ? t89221 : Value(less(z_42069, Value(60.0), 1)); }))) {
(void)(h4_42070 = ({ const Value t89222[] = {h4_42070, Value(({ Value t89224 = h4_42070; Jmin(num(t89224), num(add(({ Value t89223 = add(L2_42077, Value(0.3)); add(t89223, Value(((num(n3_42075) - num(z_42069)) * 0.03))); }), Value(side7_42079)))); })), ({ const Value t89225[] = {z_42069, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t89225, uint32_t(3)); })}; call(G.mix_26, undefined, t89222, uint32_t(3)); }));
}
if (truthy(S37_42074)) {
(void)(h4_42070 = Value(({ Value t89226 = h4_42070; Jmax(num(t89226), num(add(L2_42077, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_42071, NM(9), SITE(58302)), TX(1942))) {
{
if (truthy(get(get(b_42071, NM(107), SITE(58303)), NM(304), SITE(58304)))) {
(void)(h4_42070 = ({ const Value t89227[] = {h4_42070, Value(({ Value t89230 = h4_42070; Jmin(num(t89230), num(add(({ Value t89229 = ({ Value t89228 = add(L2_42077, Value(1.6)); add(t89228, Value(((num(z_42069) - num(F6_42076)) * 0.2))); }); add(t89229, Value((Jpow((num(z_42069) - num(F6_42076)), 2.0) / 900.0))); }), Value(side7_42079)))); })), Value(1.0)}; call(G.mix_26, undefined, t89227, uint32_t(3)); }));
}
if (truthy(({ const Value t89231 = get(get(b_42071, NM(107), SITE(58305)), NM(304), SITE(58306)); !truthy(t89231) ? t89231 : Value(less(z_42069, Value((num(F6_42076) * 9.0)), 0)); }))) {
(void)(h4_42070 = ({ const Value t89232[] = {h4_42070, Value(({ Value t89234 = h4_42070; Jmax(num(t89234), num(({ Value t89233 = add(L2_42077, Value(1.0)); add(t89233, Value(Jmin(7.0, ((num(z_42069) - num(F6_42076)) * 0.012)))); }))); })), Value(q2_42073)}; call(G.mix_26, undefined, t89232, uint32_t(3)); }));
}
}
}
}
}
}
return h4_42070;
}
// function 9353
Value w6221(const Call& c) { (void)c;   const Value K_42104 = c.fn->held_()[0];  Value q2_42105 = c[0]; 
return ({ const Value t89267 = K_42104; ({ const Value t89268[] = {({ const Value t89269 = K_42104; ({ const Value t89270[] = {({ const Value t89271 = get(K_42104, NM(190), SITE(58336)); ({ const Value t89272[] = {q2_42105}; invoke(t89271, NM(229), SITE(58337), t89272, uint32_t(1)); }); }), get(get(K_42104, NM(190), SITE(58338)), NM(62), SITE(58339)), Value(0.14)}; invoke(t89269, NM(189), SITE(58340), t89270, uint32_t(3)); }); })}; invoke(t89267, NM(188), SITE(58341), t89268, uint32_t(1)); }); });
}
// hi 9711
Value f6262(double X_42411, Value dx_42367, Value i0_42364, Value N8_42365, Value Y_42369) { Globals& G = *now_; 
Value u_42412 = ({ const Value t90146[] = {Value(((X_42411 / num(dx_42367)) - num(i0_42364))), Value(0.0), Value((num(N8_42365) - 1.001))}; call(G.clamp_25, undefined, t90146, uint32_t(3)); }); double j_42413 = double(i32(num(u_42412)) | i32(0.0));
return ({ const Value t90147[] = {element(Y_42369, j_42413), element(Y_42369, (j_42413 + 1.0)), Value((num(u_42412) - j_42413))}; call(G.mix_26, undefined, t90147, uint32_t(3)); });
}
// lit2 10368
Value w6314(const Call& c) { (void)c;     Value K_42682 = c[0]; Value T4_42683 = c[1]; 
const Value t90797 = K_42682; needObject(t90797); Value c2_42684 = get(t90797, NM(99), SITE(59265)); Value L2_42685 = get(t90797, NM(190), SITE(59266)); Value css11_42686 = get(t90797, NM(188), SITE(59267)); Value mixc12_42687 = get(t90797, NM(189), SITE(59268)); Value v_42688 = ({ const Value t90798 = L2_42685; ({ const Value t90799[] = {Value(0.18)}; invoke(t90798, NM(224), SITE(59269), t90799, uint32_t(1)); }); }); Value base9_42689 = get(T4_42683, NM(197), SITE(59270));
if (less(v_42688, Value(0.02), 0)) {
return T4_42683;
}
Value made4_42690 = construct(global(NM(369), SITE(59271)), nullptr, uint32_t(0)); Value mat5_42691 = Value(function(w6315, "mat5", 2, {base9_42689, made4_42690, mixc12_42687, K_42682, T4_42683, L2_42685, css11_42686, v_42688, c2_42684}, 2));
(void)({ const Value t90800 = get(base9_42689, NM(222), SITE(59272)); set(mat5_42691, NM(222), t90800, SITE(59273)); t90800; });
return ({ Obj* t90801 = object(2); copyInto(t90801, T4_42683); t90801->put(NM(197), mat5_42691); Value{t90801}; });
}
// hill 11638
Value f6420(double d_43354, Value c2_43344, Value X_43348, double w_43350, Value m3_43347, Value y_43349, double h4_43351, double top2_43352, Value i_43342, Value K_43341, Value L2_43346, Value T4_43343, Value css11_43345) { Globals& G = *now_; 
(void)({ const Value t92449 = c2_43344; invoke(t92449, NM(132), SITE(60407), nullptr, uint32_t(0)); });
(void)({ const Value t92450 = c2_43344; ({ const Value t92451[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.55) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92450, NM(139), SITE(60408), t92451, uint32_t(2)); }); });
(void)({ const Value t92452 = c2_43344; ({ const Value t92453[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.8) * num(m3_43347)))), Value((num(y_43349) - ((h4_43351 * 0.5) * num(m3_43347))))}; invoke(t92452, NM(138), SITE(60409), t92453, uint32_t(2)); }); });
(void)({ const Value t92454 = c2_43344; ({ const Value t92455[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.97) * num(m3_43347)))), Value((top2_43352 - (3.0 * num(m3_43347))))}; invoke(t92454, NM(138), SITE(60410), t92455, uint32_t(2)); }); });
{ double e_43357 = 1.0;
for (; (e_43357 <= 6.0); (e_43357 = (e_43357 + 1.0))) {
(void)({ const Value t92457 = c2_43344; ({ const Value t92458[] = {add(X_43348, Value(((d_43354 * (w_43350 + (e_43357 * 34.0))) * num(m3_43347)))), Value((top2_43352 - (({ double t92462 = ({ double t92460 = (10.0 + (26.0 * std::sin((e_43357 * 0.52)))); (t92460 - (({ double t92459 = e_43357; (t92459 * e_43357); }) * 1.6)); }); (t92462 + (9.0 * num(({ const Value t92461[] = {add(get(i_43342, NM(72), SITE(60411)), Value(d_43354)), Value(5.0), Value((e_43357 * 1.3))}; call(G.noise_30, undefined, t92461, uint32_t(3)); })))); }) * num(m3_43347))))}; invoke(t92457, NM(138), SITE(60412), t92458, uint32_t(2)); }); });
} }
Value g_43355 = ({ const Value t92463 = c2_43344; ({ const Value t92464[] = {Value(0.0), Value(top2_43352), Value(0.0), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92463, NM(225), SITE(60413), t92464, uint32_t(4)); }); }); Value far6_43356 = ({ const Value t92465 = K_43341; ({ const Value t92466[] = {get(K_43341, NM(336), SITE(60414)), get(L2_43346, NM(238), SITE(60415)), get(T4_43343, NM(337), SITE(60416))}; invoke(t92465, NM(189), SITE(60417), t92466, uint32_t(3)); }); });
(void)({ const Value t92467 = g_43355; ({ const Value t92468[] = {Value(0.0), ({ const Value t92469[] = {K_43341, get(i_43342, NM(74), SITE(60418)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92469, uint32_t(3)); })}; invoke(t92467, NM(226), SITE(60419), t92468, uint32_t(2)); }); });
(void)({ const Value t92470 = g_43355; ({ const Value t92471[] = {Value(0.72), ({ const Value t92472[] = {K_43341, get(i_43342, NM(74), SITE(60420)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92472, uint32_t(3)); })}; invoke(t92470, NM(226), SITE(60421), t92471, uint32_t(2)); }); });
(void)({ const Value t92473 = g_43355; ({ const Value t92474[] = {Value(1.0), ({ const Value t92475[] = {far6_43356}; call(css11_43345, undefined, t92475, uint32_t(1)); })}; invoke(t92473, NM(226), SITE(60422), t92474, uint32_t(2)); }); });
(void)({ const Value t92476 = get(T4_43343, NM(195), SITE(60423)); set(c2_43344, NM(131), t92476, SITE(60424)); t92476; });
(void)({ const double t92477 = 0.8; set(c2_43344, NM(135), Value(t92477), SITE(60425)); t92477; });
(void)({ const Value t92478 = c2_43344; invoke(t92478, NM(136), SITE(60426), nullptr, uint32_t(0)); });
(void)({ const Value t92479 = c2_43344; ({ const Value t92480[] = {add(X_43348, Value(((d_43354 * (w_43350 + 260.0)) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92479, NM(138), SITE(60427), t92480, uint32_t(2)); }); });
(void)({ const Value t92481 = c2_43344; invoke(t92481, NM(137), SITE(60428), nullptr, uint32_t(0)); });
(void)({ const Value t92482 = g_43355; set(c2_43344, NM(49), t92482, SITE(60429)); t92482; });
(void)({ const Value t92483 = c2_43344; invoke(t92483, NM(134), SITE(60430), nullptr, uint32_t(0)); });
return undefined;
}
// function 13181
Value w6500(const Call& c) { (void)c;     Value e_44043 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(2.2)})});
}
// function 14435
Value w6616(const Call& c) { (void)c;     Value R3_44869 = c[0]; 
return Value((truthy(get(R3_44869, NM(318), SITE(63405))) ? 1.0 : 0.0));
}
// function 15910
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const double R3_45355 = num(c.fn->held_()[0]);  Value __45357 = c[0]; Value e_45358 = c[1]; 
double u_45359 = ((num(e_45358) * G.TAU6_260) / 10.0);
return listed({listed({Value(((-std::cos(u_45359)) * R3_45355)), Value(((R3_45355 + 0.7) - (std::sin(u_45359) * R3_45355)))}), listed({Value((std::cos(u_45359) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin(u_45359) * R3_45355)))})});
}
// function 15956
Value w6721(const Call& c) { (void)c;     Value e_45390 = c[0]; 
return listed({listed({Value(((-num(e_45390)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_45390) * 0.8))), Value(0.05)})});
}
// function 16187
Value w6745(const Call& c) { (void)c;   const Value h4_45519 = c.fn->held_()[0];  Value s2_45520 = c[0]; 
Value m3_45521 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_45522 = (4.0 + double(i32((num(({ const Value t98649[] = {s2_45520, Value(1.0)}; call(h4_45519, undefined, t98649, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_45523 = 0.0;
for (; (i_45523 < n3_45522); (i_45523 = (i_45523 + 1.0))) {
{
double y_45524 = (0.56 + ((0.38 * i_45523) / (n3_45522 - 1.0))); double w_45525 = ({ double t98652 = (0.25 - ((0.15 * i_45523) / n3_45522)); (t98652 * (0.75 + (0.5 * num(({ const Value t98651[] = {s2_45520, Value(i_45523), Value(2.0)}; call(h4_45519, undefined, t98651, uint32_t(3)); }))))); }); double x_45526 = ({ double t98654 = ((num(({ const Value t98653[] = {s2_45520, Value(i_45523), Value(3.0)}; call(h4_45519, undefined, t98653, uint32_t(3)); })) - 0.5) * 0.2); (t98654 * (1.0 - (i_45523 / n3_45522))); }); Value l_45527 = Value(array());
{ double e_45528 = 0.0;
for (; (e_45528 < 14.0); (e_45528 = (e_45528 + 1.0))) {
{
double a2_45529 = (((e_45528 / 14.0) * M_PI) * 2.0); double r_45530 = (0.82 + (0.3 * num(({ const Value t98656[] = {s2_45520, Value(({ double t98657 = (i_45523 * 20.0); (t98657 + e_45528); }))}; call(h4_45519, undefined, t98656, uint32_t(2)); }))));
(void)({ const Value t98658 = l_45527; ({ const Value t98659[] = {listed({Value((x_45526 + ((std::cos(a2_45529) * w_45525) * r_45530))), Value((y_45524 + (((std::sin(a2_45529) * 0.09) * r_45530) * ((std::sin(a2_45529) < 0.0) ? 0.55 : 1.0))))})}; invoke(t98658, NM(5), SITE(64433), t98659, uint32_t(1)); }); });
}
} }
(void)({ const Value t98660 = m3_45521; ({ const Value t98661[] = {l_45527}; invoke(t98660, NM(5), SITE(64434), t98661, uint32_t(1)); }); });
}
} }
return ({ const Value t98662 = global(NM(2), SITE(64435)); ({ const Value t98663[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_45521})}; invoke(t98662, NM(400), SITE(64436), t98663, uint32_t(2)); }); });
}
// function 17650
Value w6778(const Call& c) { (void)c;     Value col_45601 = c[0]; Value n3_45602 = c[1]; 
return listed({({ const Value t98732 = ({ const Value t98730 = ({ const Value t98728 = ({ Arr* t98725 = array(1); spread(t98725, ({ const Value t98727 = ({ const Value t98726[] = {Value(12.0)}; call(global(NM(126), SITE(64465)), undefined, t98726, uint32_t(1)); }); invoke(t98727, NM(415), SITE(64466), nullptr, uint32_t(0)); })); Value{t98725}; }); ({ const Value t98729[] = {Value(function(w6779, "", 1, {n3_45602}, 2))}; invoke(t98728, NM(4), SITE(64467), t98729, uint32_t(1)); }); }); ({ const Value t98731[] = {Value(function(w6780, "", 1, {}, 2))}; invoke(t98730, NM(41), SITE(64468), t98731, uint32_t(1)); }); }); ({ const Value t98733[] = {TX(26)}; invoke(t98732, NM(42), SITE(64469), t98733, uint32_t(1)); }); }), col_45601});
}
// step 18394
Value w6817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45699 = c[0]; Value s2_45700 = c[1]; Value v_45701 = c[2]; Value here3_45702 = c[3]; const Value t98964 = c[4]; needObject(t98964); Value off3_45703 = get(t98964, NM(820), SITE(64630)); Value special_45704 = get(t98964, NM(1367), SITE(64631)); Value odd3_45705 = get(t98964, NM(2500), SITE(64632)); Value idler_45706 = get(t98964, NM(2501), SITE(64633)); 
const Value t98965 = self; needObject(t98965); Value Q_45707 = get(t98965, NM(1121), SITE(64634)); Value T4_45708 = get(t98965, NM(798), SITE(64635)); Value t_45709 = get(T4_45708, NM(94), SITE(64636)); double kmh_45710 = (num(v_45701) * 3.6); double me_45711 = (num(get(T4_45708, NM(11), SITE(64637))) / 2.0);
(void)({ const double t98967 = Jmax(0.0, ({ Value t98966 = get(self, NM(1874), SITE(64638)); (num(t98966) - (num(dt_45699) / 13.0)); })); set(self, NM(1874), Value(t98967), SITE(64639)); t98967; });
(void)({ const double t98969 = Jmax(0.0, ({ Value t98968 = get(self, NM(2051), SITE(64640)); (num(t98968) - (num(dt_45699) / 9.0)); })); set(self, NM(2051), Value(t98969), SITE(64641)); t98969; });
{ double i_45716 = (num(lengthOf(get(self, NM(1837), SITE(64642)), SITE(64643))) - 1.0);
for (; (i_45716 >= 0.0); (i_45716 = (i_45716 - 1.0))) {
{
Value q2_45717 = ({ Value t98971 = get(self, NM(1837), SITE(64644)); element(t98971, i_45716); });
if ((({ const Value t98972 = q2_45717; const Value t98974 = get(t98972, NM(93), SITE(64645)); const double t98975 = (num(t98974) - num(dt_45699)); set(t98972, NM(93), Value(t98975), SITE(64646)); t98975; }) <= 0.0)) {
{
(void)({ const Value t98976 = get(self, NM(1837), SITE(64647)); ({ const Value t98977[] = {Value(i_45716), Value(1.0)}; invoke(t98976, NM(284), SITE(64648), t98977, uint32_t(2)); }); });
if (truthy(({ const Value t98978 = get(T4_45708, NM(156), SITE(64649)); ({ const Value t98979[] = {get(q2_45717, NM(80), SITE(64650))}; invoke(t98978, NM(241), SITE(64651), t98979, uint32_t(1)); }); }))) {
(void)({ const Value t98980 = q2_45717; ({ const Value t98981[] = {get(q2_45717, NM(80), SITE(64652))}; invoke(t98980, NM(890), SITE(64653), t98981, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t98983 = self; Value t98982 = get(t98983, NM(2498), SITE(64654)); if (t98982.none()) { t98982 = Value(({ Value t98987 = ({ const Value t98984 = self; invoke(t98984, NM(1274), SITE(64656), nullptr, uint32_t(0)); }); (num(t98987) * num(({ const Value t98985 = self; ({ const Value t98986[] = {get(Q_45707, NM(867), SITE(64657))}; invoke(t98985, NM(822), SITE(64658), t98986, uint32_t(1)); }); }))); })); set(t98983, NM(2498), t98982, SITE(64655)); } t98982; });
(void)({ const Value t98989 = self; Value t98988 = get(t98989, NM(2497), SITE(64659)); if (t98988.none()) { t98988 = Value(({ Value t98993 = ({ const Value t98990 = self; invoke(t98990, NM(1274), SITE(64661), nullptr, uint32_t(0)); }); (num(t98993) * num(({ const Value t98991 = self; ({ const Value t98992[] = {get(Q_45707, NM(2502), SITE(64662))}; invoke(t98991, NM(822), SITE(64663), t98992, uint32_t(1)); }); }))); })); set(t98989, NM(2497), t98988, SITE(64660)); } t98988; });
(void)({ const Value t98995 = self; Value t98994 = get(t98995, NM(2496), SITE(64664)); if (t98994.none()) { t98994 = Value(0.0); set(t98995, NM(2496), t98994, SITE(64665)); } t98994; });
(void)({ const Value t98996 = self; const Value t98998 = get(t98996, NM(2496), SITE(64666)); const double t98999 = (num(t98998) - num(dt_45699)); set(t98996, NM(2496), Value(t98999), SITE(64667)); t98999; });
bool fast_45712 = ((less(Value(kmh_45710), get(get(Q_45707, NM(867), SITE(64668)), NM(2503), SITE(64669)), 1) && !truthy(off3_45703)) && !equal(get(here3_45702, NM(443), SITE(64670)), Value(0.0)));
if (fast_45712) {
(void)({ const Value t99000 = self; const Value t99002 = get(t99000, NM(2498), SITE(64671)); const double t99003 = (num(t99002) - num(dt_45699)); set(t99000, NM(2498), Value(t99003), SITE(64672)); t99003; });
}
Value known4_45713 = ({ const Value t99006 = ({ const Value t99005 = ({ const Value t99004 = special_45704; !truthy(t99004) ? t99004 : Value((kmh_45710 > 25.0)); }); !truthy(t99005) ? t99005 : Value((kmh_45710 < 190.0)); }); !truthy(t99006) ? t99006 : Value(!truthy(off3_45703)); });
if (truthy(known4_45713)) {
(void)({ const Value t99007 = self; const Value t99009 = get(t99007, NM(2497), SITE(64673)); const double t99010 = (num(t99009) - num(dt_45699)); set(t99007, NM(2497), Value(t99010), SITE(64674)); t99010; });
}
Value tear_45714 = ({ const Value t99013 = ({ const Value t99012 = ({ const Value t99011 = get(here3_45702, NM(66), SITE(64675)); !truthy(t99011) ? t99011 : Value(!truthy(off3_45703)); }); !truthy(t99012) ? t99012 : Value(less(get(here3_45702, NM(443), SITE(64676)), Value(0.0), 1)); }); !truthy(t99013) ? t99013 : Value((kmh_45710 > Jmax(75.0, (1.5 * num(get(here3_45702, NM(443), SITE(64677))))))); });
(void)({ const Value t99015 = self; Value t99014 = get(t99015, NM(2504), SITE(64678)); if (t99014.none()) { t99014 = Value((2.0 + (3.0 * num(({ const Value t99016 = self; invoke(t99016, NM(1274), SITE(64680), nullptr, uint32_t(0)); }))))); set(t99015, NM(2504), t99014, SITE(64679)); } t99014; });
if (truthy(tear_45714)) {
(void)({ const Value t99017 = self; const Value t99019 = get(t99017, NM(2504), SITE(64681)); const double t99020 = (num(t99019) - num(dt_45699)); set(t99017, NM(2504), Value(t99020), SITE(64682)); t99020; });
}
Value way2_45715 = ({ const Value t99022 = self; Value t99021 = get(t99022, NM(1204), SITE(64683)); if (t99021.none()) { t99021 = ({ const Value t99023[] = {get(get(Q_45707, NM(867), SITE(64685)), NM(2499), SITE(64686)), ({ const Value t99024 = self; invoke(t99024, NM(1274), SITE(64687), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99023, uint32_t(2)); }); set(t99022, NM(1204), t99021, SITE(64684)); } t99021; });
for (Walk t99025(get(T4_45708, NM(156), SITE(64688))); t99025.next();) { Value o_45718 = t99025.now();
{
if (truthy(({ const Value t99026 = get(o_45718, NM(497), SITE(64689)); truthy(t99026) ? t99026 : get(o_45718, NM(547), SITE(64690)); }))) {
continue;
}
double d_45719 = (num(get(o_45718, NM(81), SITE(64691))) - num(s2_45700)); double rel_45720 = (({ Value t99027 = get(o_45718, NM(141), SITE(64692)); (num(t99027) * num(get(o_45718, NM(85), SITE(64693)))); }) - num(v_45701)); double ttc_45721 = (((rel_45720 * d_45719) < 0.0) ? ((-d_45719) / rel_45720) : 99.0); Value was_45722 = ({ const Value t99028 = get(o_45718, NM(2505), SITE(64694)); !t99028.none() ? t99028 : Value(99.0); });
(void)({ const double t99029 = ttc_45721; set(o_45718, NM(2505), Value(t99029), SITE(64695)); t99029; });
if (truthy(({ const Value t99033 = ({ const Value t99030 = get(T4_45708, NM(2506), SITE(64696)); !truthy(t99030) ? t99030 : Value(less(v_45701, Value(3.0), 1)); }); !truthy(t99033) ? t99033 : Value(!truthy(({ const Value t99031 = G.SILENT_594; ({ const Value t99032[] = {get(o_45718, NM(107), SITE(64697))}; invoke(t99031, NM(10), SITE(64698), t99032, uint32_t(1)); }); }))); }))) {
{
bool first3_45724 = ((({ Value t99034 = get(o_45718, NM(2053), SITE(64699)); equal(t99034, ({ 0.0; undefined; })); }) && (ttc_45721 < 1.7)) && (less(get(o_45718, NM(85), SITE(64700)), Value(0.0), 0) ? (d_45719 > 0.0) : (d_45719 < 0.0)));
if ((first3_45724 || (((less(get(o_45718, NM(85), SITE(64701)), Value(0.0), 1) && (d_45719 < (-4.0))) && (d_45719 > ((-30.0) - (num(v_45701) * 0.5)))) && (({ const double t99037 = (num(({ const Value t99036 = get(o_45718, NM(2053), SITE(64702)); !t99036.none() ? t99036 : Value((0.4 + (2.0 * num(({ const Value t99035 = self; invoke(t99035, NM(1274), SITE(64703), nullptr, uint32_t(0)); }))))); })) - num(dt_45699)); set(o_45718, NM(2053), Value(t99037), SITE(64704)); t99037; }) < 0.0)))) {
{
(void)({ const double t99039 = (9.0 + (22.0 * num(({ const Value t99038 = self; invoke(t99038, NM(1274), SITE(64705), nullptr, uint32_t(0)); })))); set(o_45718, NM(2053), Value(t99039), SITE(64706)); t99039; });
(void)({ const Value t99040 = self; ({ const Value t99041[] = {o_45718, Value(true)}; invoke(t99040, NM(843), SITE(64707), t99041, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t99042 = off3_45703; truthy(t99042) ? t99042 : Value(less(t_45709, get(self, NM(1971), SITE(64708)), 0)); }))) {
continue;
}

if (truthy(({ const Value t99046 = ({ const Value t99044 = ({ const Value t99043 = tear_45714; !truthy(t99043) ? t99043 : Value(less(get(self, NM(2504), SITE(64709)), Value(0.0), 0)); }); !truthy(t99044) ? t99044 : Value(f6818(element(G.LEAD3_604, way2_45715), was_45722, ttc_45721)); }); !truthy(t99046) ? t99046 : Value((less(get(o_45718, NM(85), SITE(64710)), Value(0.0), 0) || less(({ const Value t99045 = self; invoke(t99045, NM(1274), SITE(64711), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t99047 = self; ({ const Value t99048[] = {o_45718, ({ const Value t99049 = self; ({ const Value t99050[] = {way2_45715}; invoke(t99049, NM(1286), SITE(64712), t99050, uint32_t(1)); }); }), TX(97)}; invoke(t99047, NM(2495), SITE(64713), t99048, uint32_t(3)); }); }))) {
{
(void)({ const double t99054 = ({ double t99053 = (4.0 + (9.0 * num(({ const Value t99051 = self; invoke(t99051, NM(1274), SITE(64714), nullptr, uint32_t(0)); })))); (t99053 * num(({ const Value t99052[] = {Value((90.0 / kmh_45710)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t99052, uint32_t(3)); }))); }); set(self, NM(2504), Value(t99054), SITE(64715)); t99054; });
(void)({ const Value t99055 = null; set(self, NM(1204), t99055, SITE(64716)); t99055; });
(void)({ const Value t99056 = add(t_45709, Value(2.5)); set(self, NM(1971), t99056, SITE(64717)); t99056; });
return undefined;
}
}
}
}
if (((((fast_45712 && less(get(self, NM(2498), SITE(64718)), Value(0.0), 0)) && f6818(element(G.LEAD3_604, way2_45715), was_45722, ttc_45721)) && (less(get(o_45718, NM(85), SITE(64719)), Value(0.0), 0) || less(({ const Value t99057 = self; invoke(t99057, NM(1274), SITE(64720), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_45702, NM(66), SITE(64721))))) {
{
if (truthy(({ const Value t99058 = self; ({ const Value t99059[] = {o_45718, way2_45715, TX(4697)}; invoke(t99058, NM(2495), SITE(64722), t99059, uint32_t(3)); }); }))) {
{
(void)({ const Value t99062 = ({ const Value t99060 = self; ({ const Value t99061[] = {get(Q_45707, NM(867), SITE(64723))}; invoke(t99060, NM(822), SITE(64724), t99061, uint32_t(1)); }); }); set(self, NM(2498), t99062, SITE(64725)); t99062; });
(void)({ const Value t99063 = null; set(self, NM(1204), t99063, SITE(64726)); t99063; });
(void)({ const Value t99064 = add(t_45709, Value(20.0)); set(self, NM(1971), t99064, SITE(64727)); t99064; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2496), SITE(64728)), Value(0.0), 0) && !fast_45712) && !equal(get(here3_45702, NM(443), SITE(64729)), Value(0.0))) && less(get(o_45718, NM(85), SITE(64730)), Value(0.0), 1)) && ((-rel_45720) > 30.0)) && (std::fabs(num(({ const Value t99065 = self; ({ const Value t99066[] = {o_45718}; invoke(t99065, NM(77), SITE(64731), t99066, uint32_t(1)); }); }))) < 4.0)) && f6818(Value(0.12), was_45722, ttc_45721)) && ({ Value t99068 = ({ const Value t99067 = self; invoke(t99067, NM(1274), SITE(64732), nullptr, uint32_t(0)); }); less(t99068, get(get(Q_45707, NM(802), SITE(64733)), NM(916), SITE(64734)), 0); }))) {
{
if (truthy(({ const Value t99069 = self; ({ const Value t99070[] = {o_45718, ({ const Value t99071[] = {({ const Value t99072 = get(get(Q_45707, NM(802), SITE(64735)), NM(2499), SITE(64736)); truthy(t99072) ? t99072 : get(Q_45707, NM(2499), SITE(64737)); }), ({ const Value t99073 = self; invoke(t99073, NM(1274), SITE(64738), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99071, uint32_t(2)); }), TX(4585)}; invoke(t99069, NM(2495), SITE(64739), t99070, uint32_t(3)); }); }))) {
{
(void)({ const Value t99076 = ({ const Value t99074 = self; ({ const Value t99075[] = {get(Q_45707, NM(802), SITE(64740))}; invoke(t99074, NM(822), SITE(64741), t99075, uint32_t(1)); }); }); set(self, NM(2496), t99076, SITE(64742)); t99076; });
(void)({ const Value t99077 = add(t_45709, Value(12.0)); set(self, NM(1971), t99077, SITE(64743)); t99077; });
return undefined;
}
}
}
}
if (truthy(({ const Value t99081 = ({ const Value t99079 = ({ const Value t99078 = known4_45713; !truthy(t99078) ? t99078 : Value(less(get(self, NM(2497), SITE(64744)), Value(0.0), 0)); }); !truthy(t99079) ? t99079 : Value(f6818(Value(0.7), was_45722, ttc_45721)); }); !truthy(t99081) ? t99081 : Value(less(({ const Value t99080 = self; invoke(t99080, NM(1274), SITE(64745), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t99082 = self; ({ const Value t99083[] = {o_45718, Value((less(({ const Value t99084 = self; invoke(t99084, NM(1274), SITE(64746), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_601 : G.TAP_598)), TX(6145)}; invoke(t99082, NM(2495), SITE(64747), t99083, uint32_t(3)); }); }))) {
{
if (less(({ const Value t99085 = self; invoke(t99085, NM(1274), SITE(64748), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t99086 = 0.8; set(o_45718, NM(180), Value(t99086), SITE(64749)); t99086; });
}
(void)({ const Value t99089 = ({ const Value t99087 = self; ({ const Value t99088[] = {get(Q_45707, NM(2502), SITE(64750))}; invoke(t99087, NM(822), SITE(64751), t99088, uint32_t(1)); }); }); set(self, NM(2497), t99089, SITE(64752)); t99089; });
(void)({ const Value t99090 = add(t_45709, Value(20.0)); set(self, NM(1971), t99090, SITE(64753)); t99090; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// fits 20548
Value w7015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46736 = c[0]; 
for (Walk t101851(get(self, NM(156), SITE(67637))); t101851.next();) { Value q2_46737 = t101851.now();
if ((((({ Value t101852 = get(q2_46737, NM(85), SITE(67638)); equal(t101852, get(o_46736, NM(85), SITE(67639))); }) && !truthy(get(q2_46737, NM(497), SITE(67640)))) && ((std::fabs(({ Value t101853 = get(q2_46737, NM(6), SITE(67641)); (num(t101853) - num(get(o_46736, NM(6), SITE(67642)))); })) < 0.7) || (std::fabs(({ Value t101855 = ({ const Value t101854 = get(q2_46737, NM(479), SITE(67643)); !t101854.none() ? t101854 : get(q2_46737, NM(6), SITE(67644)); }); (num(t101855) - num(get(o_46736, NM(6), SITE(67645)))); })) < 0.3))) && !truthy(({ const Value t101857 = get(q2_46737, NM(119), SITE(67646)); !truthy(t101857) ? t101857 : Value(({ Value t101856 = get(q2_46737, NM(119), SITE(67647)); equal(t101856, get(o_46736, NM(119), SITE(67648))); })); })))) {
{
double d_46738 = ({ double t101859 = ({ Value t101858 = get(q2_46737, NM(81), SITE(67649)); (num(t101858) - num(get(o_46736, NM(81), SITE(67650)))); }); (t101859 * num(get(o_46736, NM(85), SITE(67651)))); }); double g_46739 = (std::fabs(d_46738) - (num(({ Value t101860 = get(q2_46737, NM(11), SITE(67652)); add(t101860, get(o_46736, NM(11), SITE(67653))); })) / 2.0)); double dv2_46740 = ((d_46738 > 0.0) ? ({ Value t101861 = get(o_46736, NM(141), SITE(67654)); (num(t101861) - num(get(q2_46737, NM(141), SITE(67655)))); }) : ({ Value t101862 = get(q2_46737, NM(141), SITE(67656)); (num(t101862) - num(get(o_46736, NM(141), SITE(67657)))); }));
if ((g_46739 < ((9.0 + (0.5 * ({ Value t101863 = get(o_46736, NM(141), SITE(67658)); Jmin(num(t101863), num(get(q2_46737, NM(141), SITE(67659)))); }))) + ((dv2_46740 > 0.0) ? ((dv2_46740 * dv2_46740) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// over 20602
Value w7017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46752 = c[0]; 
return (truthy(({ const Value t101904 = get(self, NM(442), SITE(67729)); !truthy(t101904) ? t101904 : Value(less(out7_46752, Value(0.0), 1)); })) ? Value((num(({ const Value t101903[] = {get(self, NM(442), SITE(67728)), out7_46752}; call(G.oursAt_41, undefined, t101903, uint32_t(2)); })) / 3.7)) : out7_46752);
}
// thumb 21644
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value t_47074 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.48), Value((-0.04))}), G.E_682, Value((0.1 * num(({ const Value t102961[] = {Value((num(t_47074) * 4.0))}; call(G.sin2_668, undefined, t102961, uint32_t(1)); }))))});
}
// edge 25933
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value d_47701 = c[0]; Value side7_47702 = c[1]; 
return Value((30.0 - num(({ const Value t104088[] = {({ Value t104092 = ({ const Value t104089[] = {d_47701, get(G.STOP_527, NM(820), SITE(69640))}; call(G.lat_821, undefined, t104089, uint32_t(2)); }); add(t104092, Value((2.2 * (({ Value t104091 = ({ const Value t104090[] = {d_47701}; call(G.abs4_808, undefined, t104090, uint32_t(1)); }); less(t104091, Value((num(get(G.STOP_527, NM(127), SITE(69641))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t104093[] = {d_47701, add(get(G.STOP_527, NM(820), SITE(69642)), side7_47702)}; call(G.lat_821, undefined, t104093, uint32_t(2)); })}; call(G.max5_812, undefined, t104088, uint32_t(2)); }))));
}
// doorOf 27005
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value world_47934 = c[0]; Value i_47935 = c[1]; 
Value R3_47936 = ({ const Value t104865[] = {world_47934, i_47935}; call(G.roomOf_880, undefined, t104865, uint32_t(2)); });
return (truthy(R3_47936) ? ({ Value t104866 = element(get(R3_47936, NM(826), SITE(70249)), 0.0); add(t104866, Value((num(element(get(R3_47936, NM(826), SITE(70250)), 1.0)) / 2.0))); }) : ({ const Value t104870 = ({ Value t104868; t104868 = ({ const Value t104869 = get(get(world_47934, NM(62), SITE(70251)), NM(496), SITE(70252)); if (t104869.none()) goto L104867; get(t104869, NM(826), SITE(70253)); }); L104867: t104868; }); !t104870.none() ? t104870 : Value(3.2); }));
}
// shop 27039
Value w7361(const Call& c) { (void)c;     Value K_47955 = c[0]; Value i_47956 = c[1]; Value B8_47957 = c[2]; Value T4_47958 = c[3]; 
(void)({ const Value t104945 = B8_47957; ({ const Value t104946[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t104947 = T4_47958; ({ const Value t104948[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t104947, NM(601), SITE(70289), t104948, uint32_t(1)); }); })}; invoke(t104945, NM(227), SITE(70290), t104946, uint32_t(5)); }); });
(void)({ const Value t104949 = B8_47957; ({ const Value t104950[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t104951 = T4_47958; ({ const Value t104952[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t104951, NM(601), SITE(70291), t104952, uint32_t(1)); }); })}; invoke(t104949, NM(227), SITE(70292), t104950, uint32_t(5)); }); });
(void)({ const Value t104953 = T4_47958; ({ const Value t104954[] = {B8_47957}; invoke(t104953, NM(392), SITE(70293), t104954, uint32_t(1)); }); });
(void)({ const Value t104955 = B8_47957; ({ const Value t104956[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t104957 = T4_47958; ({ const Value t104958[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104957, NM(601), SITE(70294), t104958, uint32_t(1)); }); })}; invoke(t104955, NM(242), SITE(70295), t104956, uint32_t(2)); }); });
for (Walk t104959(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t104959.next();) { Value x_47959 = t104959.now();
(void)({ const Value t104960 = B8_47957; ({ const Value t104961[] = {Value((num(x_47959) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t104962 = T4_47958; ({ const Value t104963[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104962, NM(601), SITE(70296), t104963, uint32_t(1)); }); })}; invoke(t104960, NM(227), SITE(70297), t104961, uint32_t(5)); }); });
}
(void)({ const Value t104964 = B8_47957; ({ const Value t104965[] = {TX(6214), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t104966 = K_47955; ({ const Value t104967[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t104966, NM(188), SITE(70298), t104967, uint32_t(2)); }); }), Value(700.0)}; invoke(t104964, NM(60), SITE(70299), t104965, uint32_t(6)); }); });
(void)({ const Value t104968 = B8_47957; ({ const Value t104969[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t104970 = T4_47958; ({ const Value t104971[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t104970, NM(601), SITE(70300), t104971, uint32_t(1)); }); })}; invoke(t104968, NM(227), SITE(70301), t104969, uint32_t(5)); }); });
return undefined;
}
// function 27137
Value w7378(const Call& c) { (void)c;   const Value lane3_47990 = c.fn->held_()[0]; const Value us_47996 = c.fn->held_()[1]; const Value ahead2_47992 = c.fn->held_()[2];  Value q2_48010 = c[0]; 
return (equal(lane3_47990, TX(6188)) ? Value(true) : ({ const bool t105174 = (less(q2_48010, add(us_47996, Value(1.0)), 2) && !(equal(q2_48010, us_47996) && less(us_47996, Value(0.0), 1))); t105174 ? Value(t105174) : ahead2_47992; }));
}
// function 32748
static Sleeper g7556(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48581 = c[0]; 
Value v_48582 = (co_await Each{({ const Value t108223 = S37_48581; ({ const Value t108224[] = {made(SHAPE(176), {TX(913), (equal(get(get(S37_48581, NM(907), SITE(72924)), NM(62), SITE(72925)), TX(57)) ? TX(1267) : (equal(get(get(S37_48581, NM(907), SITE(72922)), NM(62), SITE(72923)), TX(58)) ? TX(1851) : TX(927))), Value((num(get(get(S37_48581, NM(897), SITE(72926)), NM(826), SITE(72927))) - 4.0))})}; invoke(t108223, NM(898), SITE(72928), t108224, uint32_t(1)); }); })});
if (!truthy(v_48582)) {
co_return undefined;
}
Value a2_48583 = ({ const Value t108225 = v_48582; ({ const Value t108226[] = {TX(660)}; invoke(t108225, NM(892), SITE(72929), t108226, uint32_t(1)); }); });
(void)({ const Value t108227 = S37_48581; ({ const Value t108228[] = {TX(1033), Value((-16.0)), a2_48583}; invoke(t108227, NM(870), SITE(72930), t108228, uint32_t(3)); }); });
{ double i_48584 = 0.0;
for (; ({ double t108232 = i_48584; less(Value(t108232), ({ const Value t108230 = S37_48581; ({ const Value t108231[] = {Value(2.0), Value(3.0)}; invoke(t108230, NM(887), SITE(72931), t108231, uint32_t(2)); }); }), 0); }); (i_48584 = (i_48584 + 1.0))) {
{
(void)(co_await Each{({ const Value t108233 = a2_48583; ({ const Value t108234[] = {Value((num(get(v_48582, NM(508), SITE(72932))) - 0.4)), get(v_48582, NM(77), SITE(72933))}; invoke(t108233, NM(886), SITE(72934), t108234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108235 = a2_48583; ({ const Value t108236[] = {TX(166), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t108235, NM(890), SITE(72935), t108236, uint32_t(3)); }); })});
(void)({ const Value t108239 = ({ const Value t108237 = S37_48581; ({ const Value t108238[] = {TX(235), TX(909), TX(6240)}; invoke(t108237, NM(887), SITE(72936), t108238, uint32_t(3)); }); }); set(a2_48583, NM(10), t108239, SITE(72937)); t108239; });
(void)({ const Value t108241 = ({ const Value t108240 = (equal(get(a2_48583, NM(10), SITE(72938)), TX(6240)) ? TX(1998) : TX(910)); set(a2_48583, NM(84), t108240, SITE(72939)); t108240; }); set(a2_48583, NM(433), t108241, SITE(72940)); t108241; });
(void)(co_await Each{({ const Value t108242 = a2_48583; ({ const Value t108243[] = {get(get(S37_48581, NM(897), SITE(72941)), NM(826), SITE(72942)), get(G.Z_938, NM(310), SITE(72943)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t108242, NM(886), SITE(72944), t108243, uint32_t(3)); }); })});
(void)({ const Value t108244 = ({ 0.0; undefined; }); set(a2_48583, NM(10), t108244, SITE(72945)); t108244; });
(void)({ const double t108245 = 0.0; set(a2_48583, NM(433), Value(t108245), SITE(72946)); t108245; });
(void)(co_await Each{({ const Value t108246 = a2_48583; ({ const Value t108247[] = {({ const Value t108248 = S37_48581; ({ const Value t108249[] = {Value(5.0), Value(9.0)}; invoke(t108248, NM(86), SITE(72947), t108249, uint32_t(2)); }); })}; invoke(t108246, NM(331), SITE(72948), t108247, uint32_t(1)); }); })});
if (truthy(({ const Value t108250 = S37_48581; ({ const Value t108251[] = {Value(0.3)}; invoke(t108250, NM(571), SITE(72949), t108251, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108252 = a2_48583; ({ const Value t108253[] = {TX(663), Value(2.4)}; invoke(t108252, NM(890), SITE(72950), t108253, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108254 = a2_48583; ({ const Value t108255[] = {TX(901), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t108254, NM(890), SITE(72951), t108255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108256 = v_48582; ({ const Value t108257[] = {a2_48583}; invoke(t108256, NM(899), SITE(72952), t108257, uint32_t(1)); }); })});
(void)({ const Value t108258 = v_48582; invoke(t108258, NM(900), SITE(72953), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108259 = S37_48581; ({ const Value t108260[] = {Value(1.5)}; invoke(t108259, NM(822), SITE(72954), t108260, uint32_t(1)); }); })});
(void)({ const Value t108261 = v_48582; invoke(t108261, NM(901), SITE(72955), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 34313
Value w7672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t109610 = ({ const Value t109609 = self; invoke(t109609, NM(2131), SITE(74127), nullptr, uint32_t(0)); }); less(t109610, get(self, NM(565), SITE(74128)), 0); }) && less(({ const Value t109611 = self; invoke(t109611, NM(1747), SITE(74129), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// line 34693
Value w7751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value p_49213 = c[0]; Value col_49214 = c[1]; Value t110234 = c[2]; if (t110234.undef()) t110234 = Value(0.03); Value w_49215 = t110234; 
(void)({ const Value t110235 = c2_49190; invoke(t110235, NM(132), SITE(74679), nullptr, uint32_t(0)); });
(void)({ const Value t110236 = p_49213; ({ const Value t110237[] = {Value(function(w7752, "", 2, {c2_49190, X_49192, Y_49193, x_49186, m3_49188, d_49191, y_49187}, 2))}; invoke(t110236, NM(12), SITE(74680), t110237, uint32_t(1)); }); });
(void)({ const Value t110238 = col_49214; set(c2_49190, NM(131), t110238, SITE(74681)); t110238; });
(void)({ const Value t110240 = ({ const Value t110239[] = {Value(1.0), Value((num(w_49215) * num(m3_49188)))}; call(G.max8_974, undefined, t110239, uint32_t(2)); }); set(c2_49190, NM(135), t110240, SITE(74682)); t110240; });
(void)({ const Value t110241 = TX(70); set(c2_49190, NM(130), t110241, SITE(74683)); t110241; });
(void)({ const Value t110242 = c2_49190; invoke(t110242, NM(136), SITE(74684), nullptr, uint32_t(0)); });
return undefined;
}
// box 34847
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_49428 = c[0]; Value a2_49429 = c[1]; Value x_49430 = c[2]; Value y_49431 = c[3]; Value m3_49432 = c[4]; Value t_49433 = c[5]; Value line8_49434 = c[6]; 
return ({ const Value t110499 = ({ const Value t110498[] = {K_49428, a2_49429, x_49430, y_49431, m3_49432, line8_49434}; call(G.pen2_997, undefined, t110498, uint32_t(6)); }); ({ const Value t110500[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t110501[] = {TX(410)}; call(t_49433, undefined, t110501, uint32_t(1)); })}; invoke(t110499, NM(204), SITE(74791), t110500, uint32_t(5)); }); });
}
// skateboard 34947
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_49578 = c[0]; Value a2_49579 = c[1]; Value x_49580 = c[2]; Value y_49581 = c[3]; Value m3_49582 = c[4]; Value t_49583 = c[5]; 
Value P14_49584 = ({ const Value t110693[] = {K_49578, a2_49579, x_49580, y_49581, m3_49582}; call(G.pen2_997, undefined, t110693, uint32_t(5)); });
(void)({ const Value t110694 = P14_49584; ({ const Value t110695[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t110696[] = {TX(412)}; call(t_49583, undefined, t110696, uint32_t(1)); }), Value(0.035)}; invoke(t110694, NM(195), SITE(74882), t110695, uint32_t(3)); }); });
(void)({ const Value t110697 = P14_49584; ({ const Value t110698[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t110699[] = {TX(68)}; call(t_49583, undefined, t110699, uint32_t(1)); }), Value(false)}; invoke(t110697, NM(207), SITE(74883), t110698, uint32_t(5)); }); });
(void)({ const Value t110700 = P14_49584; ({ const Value t110701[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t110702[] = {TX(68)}; call(t_49583, undefined, t110702, uint32_t(1)); }), Value(false)}; invoke(t110700, NM(207), SITE(74884), t110701, uint32_t(5)); }); });
return undefined;
}
// put5 43002
Value w7992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_50485 = c.fn->held_()[0]; const Value ds_50481 = c.fn->held_()[1]; const Value kind3_50477 = c.fn->held_()[2]; const double a2_50487 = num(c.fn->held_()[3]); const Value H5_50486 = c.fn->held_()[4]; const Value X_50478 = c.fn->held_()[5]; const Value dir_50484 = c.fn->held_()[6]; const Value z_50479 = c.fn->held_()[7]; const Value v_50480 = c.fn->held_()[8]; const Value col_50483 = c.fn->held_()[9];  Value hard_50491 = c[0]; Value n3_50492 = c[1]; 
{ for (; (less(n3_50492, Value(0.0), 1) && ({ Value t112823 = lengthOf(get(self, NM(156), SITE(76352)), SITE(76353)); less(t112823, Value(G.MOST4_1142), 0); })); (n3_50492 = Value((num(n3_50492) - 1.0)))) {
{
double lag_50493 = (num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) * num(ds_50481)); bool moon3_50494 = equal(kind3_50477, TX(1553)); Value u_50495 = call(rnd5_50485, undefined, nullptr, uint32_t(0)); double f3_50496 = (truthy(hard_50491) ? (0.12 + ((0.55 * num(u_50495)) * num(u_50495))) : (0.1 + (0.3 * num(u_50495)))); double up6_50497 = (truthy(hard_50491) ? ({ double t112826 = (0.8 + ({ double t112825 = (4.2 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 1.6)); (t112825 * num(({ const Value t112824[] = {Value((a2_50487 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp7_1139, undefined, t112824, uint32_t(3)); }))); })); (t112826 * num(get(H5_50486, NM(603), SITE(76354)))); }) : ({ double t112829 = ({ double t112827 = (0.25 + (0.9 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); (t112827 * num(get(H5_50486, NM(603), SITE(76355)))); }); (t112829 * num(({ const Value t112828[] = {Value((a2_50487 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp7_1139, undefined, t112828, uint32_t(3)); }))); }));
(void)({ const Value t112830 = get(self, NM(156), SITE(76356)); ({ const Value t112831[] = {made(SHAPE(1367), {Value((num(X_50478) - (num(dir_50484) * lag_50493))), add(z_50479, Value(((num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))), Value((num(v_50480) * f3_50496)), Value((moon3_50494 ? (up6_50497 * 0.8) : up6_50497)), Value(0.0), Value((truthy(hard_50491) ? (moon3_50494 ? 9.0 : 2.2) : ({ double t112832 = (equal(kind3_50477, TX(744)) ? 0.5 : 0.7); (t112832 + (0.8 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); }))), hard_50491, kind3_50477, col_50483, Value((truthy(hard_50491) ? (0.02 + (0.06 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))), call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t112833 = self; const double t112835 = num(get(t112833, NM(86), SITE(76357))); const double t112836 = (t112835 + 1.0); set(t112833, NM(86), Value(t112836), SITE(76358)); t112835; }), 3.0)), Value((less(call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t112837 = get(H5_50486, NM(107), SITE(76359)); (num(t112837) * (0.6 + (0.7 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t112830, NM(5), SITE(76360), t112831, uint32_t(1)); }); });
}
} }
return undefined;
}
// soft_ 43170
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value x_50607 = c[0]; Value a2_50608 = c[1]; Value b_50609 = c[2]; 
(void)(x_50607 = ({ const Value t113041[] = {Value(({ double t113042 = (num(x_50607) - num(a2_50608)); (t113042 / (num(b_50609) - num(a2_50608))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113041, uint32_t(3)); }));
return Value(({ double t113044 = ({ Value t113043 = x_50607; (num(t113043) * num(x_50607)); }); (t113044 * (3.0 - (2.0 * num(x_50607)))); }));
}
// function 43205
Value w8015(const Call& c) { (void)c;     Value i_50628 = c[0]; 
return Value(equal(get(i_50628, NM(9), SITE(76608)), TX(41)));
}
// function 43525
Value w8083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_50962 = c.fn->held_()[0]; const Value near11_50967 = c.fn->held_()[1]; const Value far6_50968 = c.fn->held_()[2]; const Value dirt2_50969 = c.fn->held_()[3]; const Value area5_50965 = c.fn->held_()[4]; const Value j_50961 = c.fn->held_()[5];  Value h4_50983 = c[0]; Value i_50984 = c[1]; 
Value X_50985 = add(S03_50962, Value(({ Value t113758 = ({ const Value t113757[] = {Value(0.0)}; call(h4_50983, undefined, t113757, uint32_t(1)); }); (num(t113758) * G.CELL7_1145); }))); Value o_50986 = ({ Value t113762 = listed({add(({ const Value t113759[] = {X_50985}; call(near11_50967, undefined, t113759, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t113760[] = {X_50985}; call(far6_50968, undefined, t113760, uint32_t(1)); })) - 0.6))}); element(t113762, double(i32((num(({ const Value t113761[] = {Value(1.0)}; call(h4_50983, undefined, t113761, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t113763[] = {X_50985}; call(dirt2_50969, undefined, t113763, uint32_t(1)); }))) {
{ double e_50987 = 0.0;
for (; (e_50987 < 3.0); (e_50987 = (e_50987 + 1.0))) {
(void)({ const Value t113765[] = {({ const Value t113766 = self; ({ const Value t113767[] = {add(X_50985, Value(({ double t113769 = (e_50987 - 1.0); (t113769 * (0.5 + (1.2 * num(({ const Value t113768[] = {Value(2.0)}; call(h4_50983, undefined, t113768, uint32_t(1)); }))))); }))), add(o_50986, Value(((num(({ const Value t113770 = self; ({ const Value t113771[] = {Value(210.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113770, NM(155), SITE(76871), t113771, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t113772 = self; ({ const Value t113773[] = {Value(211.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113772, NM(155), SITE(76872), t113773, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t113775 = ({ double t113774 = (num(j_50961) * 64.0); (t113774 + (num(i_50984) * 4.0)); }); (t113775 + e_50987); }))}; invoke(t113766, NM(1701), SITE(76873), t113767, uint32_t(5)); }); }), Value((truthy(double(i32(e_50987) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(184), {Value(0.3)})}; call(area5_50965, undefined, t113765, uint32_t(3)); });
} }
}
return undefined;
}
// cells 44187
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51132 = c[0]; Value seed2_51133 = c[1]; 
Value g_51134 = ({ const Value t113975[] = {Value(((num(P14_51132) * num(P14_51132)) * 2.0))}; construct(global(NM(485), SITE(76973)), t113975, uint32_t(1)); });
{ double i_51135 = 0.0;
for (; ({ double t113977 = i_51135; (t113977 < ((num(P14_51132) * num(P14_51132)) * 2.0)); }); (i_51135 = (i_51135 + 1.0))) {
(void)({ double t113980 = i_51135; ({ const Value t113979 = ({ const Value t113978[] = {seed2_51133, P14_51132, Value(i_51135)}; call(G.hash_29, undefined, t113978, uint32_t(3)); }); put(g_51134, Value(t113980), t113979); t113979; }); });
} }
return Value(function(w8114, "", 2, {P14_51132, g_51134}, 2));
}
// within 44390
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51200 = c[0]; Value x_51201 = c[1]; Value wa_51202 = c[2]; 
double m3_51203 = ({ double t114050 = (num(W6_51200) * 0.5); Jmin(t114050, (({ double t114049 = (num(wa_51202) * 1.12); (t114049 + (num(W6_51200) * 0.035)); }) + 0.05)); });
return ({ const Value t114051[] = {x_51201, Value(m3_51203), Value((num(W6_51200) - m3_51203))}; call(G.clamp_25, undefined, t114051, uint32_t(3)); });
}
// cas 44423
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51215 = c[0]; Value seed2_51216 = c[1]; Value r_51217 = c[2]; 
Value l_51218 = Value(array()); double foot7_51219 = 0.16;
double at11_51220 = (num(W6_51215) * num(({ const Value t114061[] = {Value(0.05), Value(0.12)}; call(r_51217, undefined, t114061, uint32_t(2)); })));
while (({ double t114062 = at11_51220; (t114062 < (num(W6_51215) * 0.9)); })) {
{
double g_51221 = ({ double t114065 = Jpow(num(({ const Value t114063[] = {Value(0.35), Value(1.5)}; call(r_51217, undefined, t114063, uint32_t(2)); })), 1.3); Jmin(t114065, ({ double t114064 = (num(W6_51215) * 0.93); (t114064 - at11_51220); })); }); Value k_51222 = ({ const Value t114066[] = {Value(0.45), Value(1.0)}; call(r_51217, undefined, t114066, uint32_t(2)); }); Value up6_51223 = ({ const Value t114067[] = {Value((-0.03)), Value(0.16)}; call(r_51217, undefined, t114067, uint32_t(2)); });
if ((g_51221 < 0.16)) {
break;
}
(void)({ const Value t114068[] = {l_51218, r_51217, Value(at11_51220), Value((at11_51220 + g_51221)), add(Value(foot7_51219), up6_51223), Value(({ Value t114070 = ({ const Value t114069[] = {Value(0.15), Value(0.24)}; call(r_51217, undefined, t114069, uint32_t(2)); }); (num(t114070) * (0.7 + (0.4 * num(k_51222)))); })), Value((std::ceil((g_51221 * 8.0)) + 3.0))}; call(G.bank2_1206, undefined, t114068, uint32_t(7)); });
double n3_51224 = (1.0 + double(i32((g_51221 * num(({ const Value t114071[] = {Value(1.0), Value(2.4)}; call(r_51217, undefined, t114071, uint32_t(2)); })))) | i32(0.0)));
{ double i_51225 = 0.0;
for (; (i_51225 < n3_51224); (i_51225 = (i_51225 + 1.0))) {
{
double x_51226 = ({ double t114076 = at11_51220; (t114076 + (g_51221 * num(({ const Value t114073[] = {Value((num(({ double t114075 = i_51225; add(Value(t114075), ({ const Value t114074[] = {Value(0.2), Value(0.8)}; call(r_51217, undefined, t114074, uint32_t(2)); })); })) / n3_51224)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t114073, uint32_t(3)); })))); }); double t_51227 = (Jpow(num(({ const Value t114077[] = {Value(0.2), Value(0.62)}; call(r_51217, undefined, t114077, uint32_t(2)); })), 1.2) * num(k_51222)); double wa_51228 = Jmin((g_51221 * 0.42), num(({ Value t114080 = ({ const Value t114078[] = {Value(0.09), Value(0.16)}; call(r_51217, undefined, t114078, uint32_t(2)); }); add(t114080, Value((t_51227 * num(({ const Value t114079[] = {Value(0.14), Value(0.26)}; call(r_51217, undefined, t114079, uint32_t(2)); }))))); })));
(void)({ Value t114084 = ({ const Value t114081[] = {W6_51215, Value(x_51226), Value(wa_51228)}; call(G.within_1205, undefined, t114081, uint32_t(3)); }); Value t114085 = add(Value(foot7_51219), up6_51223); Value t114086 = ({ const Value t114082[] = {Value(1.8), Value(3.2)}; call(r_51217, undefined, t114082, uint32_t(2)); }); f1770(l_51218, r_51217, t114084, t114085, Value(t_51227), wa_51228, t114086, ({ const Value t114083[] = {Value((-0.34)), Value((-0.05))}; call(r_51217, undefined, t114083, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_51217, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t114087 = l_51218; ({ const Value t114088[] = {listed({({ double t114090 = (at11_51220 + g_51221); add(Value(t114090), ({ const Value t114089[] = {Value(0.03), Value(0.1)}; call(r_51217, undefined, t114089, uint32_t(2)); })); }), ({ Value t114092 = add(Value(foot7_51219), up6_51223); add(t114092, ({ const Value t114091[] = {Value(0.02), Value(0.12)}; call(r_51217, undefined, t114091, uint32_t(2)); })); }), Value(0.0), ({ const Value t114093[] = {Value(0.02), Value(0.04)}; call(r_51217, undefined, t114093, uint32_t(2)); })})}; invoke(t114087, NM(5), SITE(76986), t114088, uint32_t(1)); }); });
}
(void)(at11_51220 = ({ double t114095 = at11_51220; (t114095 + (g_51221 + Jpow(num(({ const Value t114094[] = {Value(0.05), Value(0.7)}; call(r_51217, undefined, t114094, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_51218, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1388), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// len 44578
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51346 = c[0]; Value seed2_51347 = c[1]; Value ph_51348 = c[2]; 
Value r_51349 = ({ const Value t114298[] = {seed2_51347, Value(16.0)}; call(G.dice4_1202, undefined, t114298, uint32_t(2)); }); Value s2_51350 = ({ const Value t114299[] = {seed2_51347, Value(3.0)}; call(G.hash_29, undefined, t114299, uint32_t(2)); }); Value tilt2_51351 = ({ const Value t114300[] = {Value((-0.07)), Value(0.07)}; call(r_51349, undefined, t114300, uint32_t(2)); }); Value lay2_51352 = ({ const Value t114301[] = {Value(5.0), Value(8.0)}; call(r_51349, undefined, t114301, uint32_t(2)); }); bool cap3_51353 = less(call(r_51349, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_51354 = (num(W6_51346) * num(({ const Value t114302[] = {Value(0.46), Value(0.54)}; call(r_51349, undefined, t114302, uint32_t(2)); }))); double rx_51355 = (num(W6_51346) * num(({ const Value t114303[] = {Value(0.38), Value(0.43)}; call(r_51349, undefined, t114303, uint32_t(2)); }))); Value hi_51356 = ({ const Value t114304[] = {Value(0.24), Value(0.32)}; call(r_51349, undefined, t114304, uint32_t(2)); }); Value lo_51357 = ({ const Value t114305[] = {Value(0.13), Value(0.2)}; call(r_51349, undefined, t114305, uint32_t(2)); }); double off3_51358 = (num(({ const Value t114306[] = {Value((-0.1)), Value(0.1)}; call(r_51349, undefined, t114306, uint32_t(2)); })) * num(W6_51346));
return Value(function(w8138, "", 2, {s2_51350, ph_51348, Value(cx_51354), Value(rx_51355), tilt2_51351, hi_51356, lo_51357, lay2_51352, Value(cap3_51353), Value(off3_51358)}, 2));
}
// function 47094
Value w8291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value P14_52261 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116856 = c2_52256; ({ const Value t116857[] = {Value(((side7_52274 * num(({ const Value t116858[] = {st4_52264, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t116858, uint32_t(3)); }))) * 1.45))}; invoke(t116856, NM(526), SITE(78925), t116857, uint32_t(1)); }); });
(void)({ const Value t116859 = self; ({ const Value t116860[] = {c2_52256, ({ const Value t116861[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_52261, undefined, t116861, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t116859, NM(2716), SITE(78926), t116860, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116862 = snow2_52272; set(c2_52256, NM(49), t116862, SITE(78927)); t116862; });
(void)({ const Value t116863 = c2_52256; ({ const Value t116864[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t116863, NM(235), SITE(78928), t116864, uint32_t(4)); }); });
}
}
return undefined;
}
// frac3 48836
Value w8419(const Call& c) { (void)c;     Value x_53500 = c[0]; 
return Value((num(x_53500) - std::floor(num(x_53500))));
}
// LANDS 53791
Value w8504(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_2858;
}
// has 55173
Value w8654(const Call& c) { (void)c;     Value R3_54891 = c[0]; 
return get(R3_54891, NM(2471), SITE(82890));
}
// slide 56524
Value w8780(const Call& c) { (void)c;     Value d_55382 = c[0]; Value dx_55383 = c[1]; 
return ({ const Value t123590 = d_55382; ({ const Value t123591[] = {regex(TX(6620), "g"), Value(function(w8781, "", 3, {dx_55383}, 2))}; invoke(t123590, NM(1497), SITE(83549), t123591, uint32_t(2)); }); });
}
// function 56524
Value w8781(const Call& c) { (void)c;   const Value dx_55383 = c.fn->held_()[0];  Value __55384 = c[0]; Value k_55385 = c[1]; Value a2_55386 = c[2]; 
Value n3_55387 = ({ const Value t123595 = ({ const Value t123594 = ({ const Value t123592 = a2_55386; ({ const Value t123593[] = {regex(TX(6193), "g")}; invoke(t123592, NM(1014), SITE(83550), t123593, uint32_t(1)); }); }); truthy(t123594) ? t123594 : Value(array()); }); ({ const Value t123596[] = {global(NM(1012), SITE(83551))}; invoke(t123595, NM(41), SITE(83552), t123596, uint32_t(1)); }); });
(void)({ const Value t123597 = n3_55387; ({ const Value t123598[] = {Value(function(w8782, "", 2, {k_55385, dx_55383, n3_55387}, 2))}; invoke(t123597, NM(12), SITE(83553), t123598, uint32_t(1)); }); });
return add(k_55385, ({ const Value t123599 = n3_55387; ({ const Value t123600[] = {TX(183)}; invoke(t123599, NM(42), SITE(83554), t123600, uint32_t(1)); }); }));
}
// stick 56663
Value w8806(const Call& c) { (void)c;     Value x02_55477 = c[0]; Value y02_55478 = c[1]; Value x12_55479 = c[2]; Value y12_55480 = c[3]; Value w0_55481 = c[4]; Value t123761 = c[5]; if (t123761.undef()) t123761 = w0_55481; Value w1_55482 = t123761; 
double d_55483 = ({ const double t123763 = ({ double t123762 = (num(x12_55479) - num(x02_55477)); Jhypot(t123762, (num(y12_55480) - num(y02_55478))); }); truthy(t123763) ? t123763 : 1.0; }); double a2_55484 = ((-(num(y12_55480) - num(y02_55478))) / d_55483); double b_55485 = ((num(x12_55479) - num(x02_55477)) / d_55483);
return listed({listed({add(x02_55477, Value((a2_55484 * num(w0_55481)))), add(y02_55478, Value((b_55485 * num(w0_55481))))}), listed({add(x12_55479, Value((a2_55484 * num(w1_55482)))), add(y12_55480, Value((b_55485 * num(w1_55482))))}), listed({Value((num(x12_55479) - (a2_55484 * num(w1_55482)))), Value((num(y12_55480) - (b_55485 * num(w1_55482))))}), listed({Value((num(x02_55477) - (a2_55484 * num(w0_55481)))), Value((num(y02_55478) - (b_55485 * num(w0_55481))))})});
}
// q2 57446
Value f8852(double a2_55770, double b_55771, double big3_55768) { 
return listed({Value((a2_55770 * big3_55768)), Value((b_55771 * big3_55768))});
}
// giant 57600
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value K_55843 = c[0]; Value i_55844 = c[1]; Value T4_55845 = c[2]; 
const Value t124859 = T4_55845; needObject(t124859); Value r_55846 = get(t124859, NM(97), SITE(84267)); Value P14_55847 = ({ const Value t124860[] = {K_55843, get(T4_55845, NM(76), SITE(84268)), add(get(T4_55845, NM(33), SITE(84269)), Value(1.0)), Value((num(get(T4_55845, NM(191), SITE(84270))) * 1.02)), get(T4_55845, NM(195), SITE(84271))}; call(G.pen3_1569, undefined, t124860, uint32_t(5)); }); Value mat5_55848 = ({ const Value t124861[] = {K_55843}; call(G.near5_1567, undefined, t124861, uint32_t(1)); }); const Value t124862 = K_55843; needObject(t124862); Value c2_55849 = get(t124862, NM(99), SITE(84272)); Value sh2_55850 = ({ const Value t124863[] = {({ Value t124865 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t124865, double(i32((num(({ const Value t124864[] = {Value(1.0)}; call(r_55846, undefined, t124864, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_55848, undefined, t124863, uint32_t(1)); }); Value jean_55851 = ({ const Value t124866[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_55848, undefined, t124866, uint32_t(1)); }); Value skin2_55852 = ({ const Value t124867[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_55848, undefined, t124867, uint32_t(1)); }); Value tan_55853 = ({ const Value t124868[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_55848, undefined, t124868, uint32_t(1)); });
(void)({ const double t124869 = 1.0; set(c2_55849, NM(135), Value(t124869), SITE(84273)); t124869; });
(void)({ const Value t124870 = P14_55847; ({ const Value t124871[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t124872[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_55848, undefined, t124872, uint32_t(1)); })}; invoke(t124870, NM(204), SITE(84274), t124871, uint32_t(5)); }); });
(void)({ const Value t124873 = P14_55847; ({ const Value t124874[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_55851}; invoke(t124873, NM(203), SITE(84275), t124874, uint32_t(2)); }); });
(void)({ const Value t124875 = P14_55847; ({ const Value t124876[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh2_55850}; invoke(t124875, NM(203), SITE(84276), t124876, uint32_t(2)); }); });
(void)({ const Value t124877 = P14_55847; ({ const Value t124878[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t124879[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_55848, undefined, t124879, uint32_t(1)); })}; invoke(t124877, NM(204), SITE(84277), t124878, uint32_t(5)); }); });
(void)({ const Value t124880 = P14_55847; ({ const Value t124881[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh2_55850, Value(Jmax(2.0, (0.62 * num(get(T4_55845, NM(191), SITE(84278))))))}; invoke(t124880, NM(205), SITE(84279), t124881, uint32_t(3)); }); });
(void)({ const Value t124882 = P14_55847; ({ const Value t124883[] = {Value(0.0), Value(7.5), Value(0.68), skin2_55852, Value(true)}; invoke(t124882, NM(207), SITE(84280), t124883, uint32_t(5)); }); });
(void)({ const Value t124884 = P14_55847; ({ const Value t124885[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_55853}; invoke(t124884, NM(203), SITE(84281), t124885, uint32_t(2)); }); });
if (less(({ const Value t124886[] = {Value(2.0)}; call(r_55846, undefined, t124886, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t124887 = P14_55847; ({ const Value t124888[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t124889[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_55848, undefined, t124889, uint32_t(1)); }), Value(true)}; invoke(t124887, NM(207), SITE(84282), t124888, uint32_t(5)); }); });
(void)({ const Value t124890 = P14_55847; ({ const Value t124891[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t124892[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_55848, undefined, t124892, uint32_t(1)); }), Value(true)}; invoke(t124890, NM(207), SITE(84283), t124891, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t124893 = P14_55847; ({ const Value t124894[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t124895[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_55848, undefined, t124895, uint32_t(1)); })}; invoke(t124893, NM(203), SITE(84284), t124894, uint32_t(2)); }); });
(void)({ const Value t124896 = P14_55847; ({ const Value t124897[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t124898[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_55848, undefined, t124898, uint32_t(1)); })}; invoke(t124896, NM(203), SITE(84285), t124897, uint32_t(2)); }); });
}
}
if (less(get(T4_55845, NM(191), SITE(84286)), Value(4.0), 1)) {
{
(void)({ const Value t124899 = P14_55847; ({ const Value t124900[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t124901 = K_55843; ({ const Value t124902[] = {G.BLACK7_1564, Value(0.7)}; invoke(t124901, NM(188), SITE(84287), t124902, uint32_t(2)); }); }), Value(1.0)}; invoke(t124899, NM(205), SITE(84288), t124900, uint32_t(3)); }); });
}
}
(void)({ const Value t124903 = P14_55847; ({ const Value t124904[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t124905[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_55848, undefined, t124905, uint32_t(1)); })}; invoke(t124903, NM(204), SITE(84289), t124904, uint32_t(5)); }); });
(void)({ const Value t124906 = P14_55847; ({ const Value t124907[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t124908[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_55848, undefined, t124908, uint32_t(1)); })}; invoke(t124906, NM(203), SITE(84290), t124907, uint32_t(2)); }); });
(void)({ const Value t124909 = P14_55847; ({ const Value t124910[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t124911 = K_55843; ({ const Value t124912[] = {({ const Value t124913 = K_55843; ({ const Value t124914[] = {({ const Value t124915 = get(K_55843, NM(190), SITE(84291)); ({ const Value t124916[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t124915, NM(229), SITE(84292), t124916, uint32_t(1)); }); }), G.WARM8_1563, Value((0.8 * num(get(get(K_55843, NM(190), SITE(84293)), NM(179), SITE(84294)))))}; invoke(t124913, NM(189), SITE(84295), t124914, uint32_t(3)); }); })}; invoke(t124911, NM(188), SITE(84296), t124912, uint32_t(1)); }); })}; invoke(t124909, NM(204), SITE(84297), t124910, uint32_t(5)); }); });
(void)({ const Value t124917 = P14_55847; ({ const Value t124918[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t124919[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_55848, undefined, t124919, uint32_t(1)); })}; invoke(t124917, NM(204), SITE(84298), t124918, uint32_t(5)); }); });
(void)({ const Value t124920 = P14_55847; ({ const Value t124921[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t124922[] = {K_55843, Value(0.1)}; call(G.pane2_1568, undefined, t124922, uint32_t(2)); })}; invoke(t124920, NM(204), SITE(84299), t124921, uint32_t(5)); }); });
(void)({ const Value t124923[] = {K_55843, P14_55847, (less(({ const Value t124924[] = {Value(2.0)}; call(r_55846, undefined, t124924, uint32_t(1)); }), Value(0.5), 0) ? TX(6644) : TX(6645)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1566, NM(864), SITE(84300)), ({ const Value t124925[] = {K_55843, get(i_55844, NM(72), SITE(84301))}; call(G.flick_1573, undefined, t124925, uint32_t(2)); })}; call(G.neonText_1572, undefined, t124923, uint32_t(8)); });
(void)({ const Value t124926[] = {K_55843, Value((1.0 - num(({ const Value t124927[] = {K_55843, ({ const Value t124928[] = {Value(63.0)}; call(r_55846, undefined, t124928, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t124927, uint32_t(4)); })))), Value(function(w8863, "", 0, {K_55843, i_55844}, 2))}; call(G.shown_1601, undefined, t124926, uint32_t(3)); });
return undefined;
}
// function 57668
Value w8870(const Call& c) { (void)c;   const Value K_55871 = c.fn->held_()[0]; const Value i_55872 = c.fn->held_()[1]; Box* e_55883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55874 = c.fn->held_()[3];   
return ({ const Value t125055 = K_55871; ({ const Value t125056[] = {TX(1218), Value(({ double t125059 = ({ double t125057 = (num(get(i_55872, NM(81), SITE(84384))) - 26.0); (t125057 + (num(e_55883->v) * 3.0)); }); (t125059 + (1.4 * std::sin(num(({ double t125058 = (num(get(K_55871, NM(94), SITE(84385))) * 0.07); add(Value(t125058), e_55883->v); }))))); })), Value(({ double t125060 = (num(get(i_55872, NM(74), SITE(84386))) - 2.0); (t125060 + double(i32(num(e_55883->v)) & i32(1.0))); })), made(SHAPE(1470), {Value((less(({ const Value t125061[] = {add(Value(20.0), e_55883->v)}; call(r_55874, undefined, t125061, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6647), TX(6648), get(K_55871, NM(94), SITE(84387))})}; invoke(t125055, NM(914), SITE(84388), t125056, uint32_t(4)); }); });
}
// dogs 57903
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value K_56080 = c[0]; Value q2_56081 = c[1]; Value T4_56082 = c[2]; 
Value P14_56083 = ({ const Value t125596[] = {K_56080, q2_56081, T4_56082}; call(G.straight_1605, undefined, t125596, uint32_t(3)); });
Value lies3_56084 = (less(({ const Value t125600 = T4_56082; ({ const Value t125601[] = {Value(1.0)}; invoke(t125600, NM(97), SITE(84812), t125601, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t125597[] = {K_56080, ({ const Value t125598 = T4_56082; ({ const Value t125599[] = {Value(5.0)}; invoke(t125598, NM(97), SITE(84811), t125599, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t125597, uint32_t(4)); }));
(void)({ const Value t125602[] = {K_56080, lies3_56084, Value(function(w8908, "", 0, {K_56080, P14_56083, q2_56081, T4_56082}, 2))}; call(G.shown_1601, undefined, t125602, uint32_t(3)); });
if (less(lies3_56084, Value(0.985), 0)) {
{
double u_56085 = Jmod(num(({ double t125605 = (num(get(K_56080, NM(94), SITE(84813))) / 30.0); add(Value(t125605), ({ const Value t125603 = T4_56082; ({ const Value t125604[] = {Value(3.0)}; invoke(t125603, NM(97), SITE(84814), t125604, uint32_t(1)); }); })); })), 2.0); double go4_56086 = (((u_56085 < 1.0) ? u_56085 : (2.0 - u_56085)) * 34.0); double dir_56087 = ((u_56085 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t125606[] = {K_56080, Value((1.0 - num(lies3_56084))), Value(function(w8909, "", 0, {K_56080, q2_56081, Value(go4_56086), Value(dir_56087)}, 2))}; call(G.shown_1601, undefined, t125606, uint32_t(3)); });
}
}
return undefined;
}
// photo 57984
Value w8919(const Call& c) { (void)c;     Value K_56143 = c[0]; Value q2_56144 = c[1]; Value T4_56145 = c[2]; 
double len_56146 = 5.0;
(void)({ const Value t125791 = K_56143; ({ const Value t125792[] = {made(SHAPE(415), {({ Value t125795 = listed({TX(1913), TX(299), TX(191), TX(6048)}); element(t125795, double(i32((num(({ const Value t125793 = T4_56145; ({ const Value t125794[] = {Value(1.0)}; invoke(t125793, NM(97), SITE(84928), t125794, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_56144, NM(81), SITE(84929))) - 6.0)), Value(1.0), Value(0.0), Value(len_56146), ({ Value t125798 = listed({TX(6716), TX(6717), TX(6718), TX(6719)}); element(t125798, double(i32((num(({ const Value t125796 = T4_56145; ({ const Value t125797[] = {Value(2.0)}; invoke(t125796, NM(97), SITE(84930), t125797, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56144, NM(74), SITE(84931)), get(get(K_56143, NM(90), SITE(84932)), NM(338), SITE(84933))}; invoke(t125791, NM(1442), SITE(84934), t125792, uint32_t(3)); }); });
{ double j_56147 = 0.0;
for (; ({ double t125802 = j_56147; (t125802 < (2.0 + double(i32((num(({ const Value t125800 = T4_56145; ({ const Value t125801[] = {Value(3.0)}; invoke(t125800, NM(97), SITE(84935), t125801, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56147 = (j_56147 + 1.0))) {
(void)({ const Value t125803 = K_56143; ({ const Value t125804[] = {({ Value t125805 = get(q2_56144, NM(81), SITE(84936)); add(t125805, Value((j_56147 * 1.5))); }), ({ Value t125806 = get(q2_56144, NM(74), SITE(84937)); add(t125806, Value((0.3 * j_56147))); }), ({ Obj* t125807 = object(6); copyInto(t125807, ({ const Value t125808 = K_56143; ({ const Value t125809[] = {({ Value t125810 = get(q2_56144, NM(78), SITE(84938)); add(t125810, Value(j_56147)); })}; invoke(t125808, NM(323), SITE(84939), t125809, uint32_t(1)); }); })); t125807->put(NM(115), Value((less(({ const Value t125811 = T4_56145; ({ const Value t125812[] = {Value((6.0 + j_56147))}; invoke(t125811, NM(97), SITE(84940), t125812, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t125807->put(NM(116), TX(6720)); t125807->put(NM(84), ((j_56147 == 1.0) ? TX(940) : TX(48))); t125807->put(NM(10), ((j_56147 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); t125807->put(NM(85), Value((truthy(j_56147) ? (-1.0) : 1.0))); Value{t125807}; })}; invoke(t125803, NM(96), SITE(84941), t125804, uint32_t(3)); }); });
} }
return undefined;
}
// function 58051
Value w8926(const Call& c) { (void)c;     const Value t125984 = listOf(c[0]); Value a2_56203 = element(t125984, 0.0); Value b_56204 = element(t125984, 1.0); 
return listed({add(a2_56203, Value((num(b_56204) * 0.2))), b_56204});
}
// tamarisk 58460
Value w8978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126377[] = {Value(6.0), G.feather_1641}; call(G.set4_1633, undefined, t126377, uint32_t(2)); });
}
// sternwheeler 61092
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value K_57310 = c[0]; Value i_57311 = c[1]; Value T4_57312 = c[2]; 
Value o_57313 = ({ const Value t128438[] = {K_57310, i_57311, T4_57312, Value(2.6), Value(900.0)}; call(G.afloat2_1449, undefined, t128438, uint32_t(5)); });
if (!truthy(o_57313)) {
return undefined;
}
Value P14_57314 = ({ const Value t128439[] = {K_57310, get(o_57313, NM(798), SITE(86527)), made(SHAPE(1437), {get(o_57313, NM(85), SITE(86528)), Value(Jmax(1.0, (1.5 / num(get(o_57313, NM(191), SITE(86529))))))})}; call(G.kit3_1717, undefined, t128439, uint32_t(3)); }); Value W6_57315 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t128440 = P14_57314; ({ const Value t128441[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W6_57315}; invoke(t128440, NM(203), SITE(86530), t128441, uint32_t(2)); }); });
(void)({ const Value t128442 = P14_57314; ({ const Value t128443[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W6_57315}; invoke(t128442, NM(204), SITE(86531), t128443, uint32_t(5)); }); });
(void)({ const Value t128444 = P14_57314; ({ const Value t128445[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W6_57315}; invoke(t128444, NM(204), SITE(86532), t128445, uint32_t(5)); }); });
(void)({ const Value t128446 = P14_57314; ({ const Value t128447[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W6_57315}; invoke(t128446, NM(204), SITE(86533), t128447, uint32_t(5)); }); });
for (Walk t128448(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t128448.next();) { const Value t128449 = listOf(t128448.now()); Value a2_57317 = element(t128449, 0.0); Value b_57318 = element(t128449, 1.0); Value n3_57319 = element(t128449, 2.0);
(void)({ const Value t128450 = P14_57314; ({ const Value t128451[] = {a2_57317, b_57318, n3_57319, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_57311, NM(72), SITE(86534)), n3_57319), made(SHAPE(413), {Value(0.95)})}; invoke(t128450, NM(214), SITE(86535), t128451, uint32_t(10)); }); });
}
for (Walk t128452(listed({Value(4.1), Value(6.5)})); t128452.next();) { Value b_57320 = t128452.now();
(void)({ const Value t128453 = P14_57314; ({ const Value t128454[] = {({ Arr* t128455 = array(3); t128455->push(listed({listed({Value((-16.0)), b_57320}), listed({Value(14.0), b_57320})})); t128455->push(listed({listed({Value((-16.0)), add(b_57320, Value(0.9))}), listed({Value(14.0), add(b_57320, Value(0.9))})})); spread(t128455, ({ const Value t128456 = global(NM(126), SITE(86536)); ({ const Value t128457[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9164, "", 2, {b_57320}, 2))}; invoke(t128456, NM(127), SITE(86537), t128457, uint32_t(2)); }); })); Value{t128455}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t128453, NM(205), SITE(86538), t128454, uint32_t(3)); }); });
}
for (Walk t128458(listed({Value(1.0), Value(5.0)})); t128458.next();) { Value a2_57323 = t128458.now();
{
(void)({ const Value t128459 = P14_57314; ({ const Value t128460[] = {a2_57323, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128459, NM(215), SITE(86539), t128460, uint32_t(5)); }); });
(void)({ const Value t128461 = P14_57314; ({ const Value t128462[] = {listed({listed({Value((num(a2_57323) - 0.4)), Value(14.1)}), listed({Value((num(a2_57323) - 0.1)), Value(14.8)}), listed({add(a2_57323, Value(1.2)), Value(14.8)}), listed({add(a2_57323, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128461, NM(203), SITE(86540), t128462, uint32_t(2)); }); });
}
}
if (less(get(get(K_57310, NM(91), SITE(86541)), NM(69), SITE(86542)), Value(0.5), 0)) {
(void)({ const Value t128463 = P14_57314; ({ const Value t128464[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t128463, NM(220), SITE(86543), t128464, uint32_t(7)); }); });
}
double w_57316 = (num(get(K_57310, NM(94), SITE(86544))) * 1.3);
(void)({ const Value t128465 = P14_57314; ({ const Value t128466[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t128465, NM(207), SITE(86545), t128466, uint32_t(4)); }); });
(void)({ const Value t128467 = P14_57314; ({ const Value t128468[] = {({ const Value t128469 = global(NM(126), SITE(86546)); ({ const Value t128470[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9165, "", 2, {Value(w_57316)}, 2))}; invoke(t128469, NM(127), SITE(86547), t128470, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t128467, NM(205), SITE(86548), t128468, uint32_t(3)); }); });
{ double e_57326 = 0.0;
for (; (e_57326 < 9.0); (e_57326 = (e_57326 + 1.0))) {
(void)({ const Value t128472 = P14_57314; ({ const Value t128473[] = {Value(((-14.0) + (e_57326 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t128472, NM(217), SITE(86549), t128473, uint32_t(4)); }); });
} }
(void)({ const Value t128474[] = {K_57310, P14_57314, Value((-22.0)), Value(26.0)}; call(G.wake3_1450, undefined, t128474, uint32_t(4)); });
(void)({ const Value t128475[] = {K_57310, P14_57314, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_273, undefined, t128475, uint32_t(5)); });
(void)({ const double t128476 = 1.0; set(get(K_57310, NM(99), SITE(86550)), NM(151), Value(t128476), SITE(86551)); t128476; });
return undefined;
}
// r 61748
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57777 = c.fn->held_()[0]; Box* e_57781 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_57782 = c[0]; 
return ({ const Value t129636[] = {get(q2_57777, NM(78), SITE(87254)), e_57781->v, add(k_57782, Value(40.0))}; call(G.hash_29, undefined, t129636, uint32_t(3)); });
}
// muletrain 61957
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value K_57903 = c[0]; Value q2_57904 = c[1]; Value T4_57905 = c[2]; 
Value g_57906 = ({ const Value t129929[] = {K_57903, Value(130.0), Value(1.3), Value((num(({ const Value t129930 = T4_57905; ({ const Value t129931[] = {Value(1.0)}; invoke(t129930, NM(97), SITE(87452), t129931, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129929, uint32_t(4)); }); Value P14_57907 = f89(K_57903, T4_57905, undefined);
{ double e_57908 = 0.0;
for (; (e_57908 < 5.0); (e_57908 = (e_57908 + 1.0))) {
{
double X_57909 = ({ Value t129935 = ({ Value t129933 = get(q2_57904, NM(81), SITE(87453)); add(t129933, get(g_57906, NM(0), SITE(87454))); }); (num(t129935) - (({ Value t129934 = get(g_57906, NM(85), SITE(87455)); (num(t129934) * e_57908); }) * 3.1)); }); const Value t129938 = listOf(({ const Value t129936 = T4_57905; ({ const Value t129937[] = {Value(X_57909)}; invoke(t129936, NM(6), SITE(87456), t129937, uint32_t(1)); }); })); Value x_57910 = element(t129938, 0.0); Value y_57911 = element(t129938, 1.0); Value Q_57912 = ({ Value t129940 = ({ Obj* t129939 = object(3); copyInto(t129939, T4_57905); t129939->put(NM(0), x_57910); t129939->put(NM(33), y_57911); Value{t129939}; }); f89(K_57903, t129940, made(SHAPE(171), {get(g_57906, NM(85), SITE(87457))})); });
(void)({ const Value t129941 = K_57903; ({ const Value t129942[] = {TX(752), Value(X_57909), get(q2_57904, NM(74), SITE(87458)), made(SHAPE(1513), {get(g_57906, NM(85), SITE(87459)), Value(({ double t129943 = (num(get(K_57903, NM(94), SITE(87460))) * 3.0); (t129943 + e_57908); })), Value(1.05), ({ Value t129944 = listed({TX(7029), TX(6667), TX(7030), TX(7031), TX(7032)}); element(t129944, e_57908); })})}; invoke(t129941, NM(914), SITE(87461), t129942, uint32_t(4)); }); });
if (truthy(e_57908)) {
{
(void)({ const Value t129945 = Q_57912; ({ const Value t129946[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t129947 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t129947, double(i32(e_57908) & i32(1.0))); })}; invoke(t129945, NM(204), SITE(87462), t129946, uint32_t(5)); }); });
(void)({ const Value t129948 = Q_57912; ({ const Value t129949[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t129948, NM(205), SITE(87463), t129949, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t129950 = Q_57912; ({ const Value t129951[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_57905, NM(191), SITE(87464))))))}; invoke(t129950, NM(205), SITE(87465), t129951, uint32_t(3)); }); });
(void)({ const Value t129952 = Q_57912; ({ const Value t129953[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_57905, NM(191), SITE(87466))))))}; invoke(t129952, NM(205), SITE(87467), t129953, uint32_t(3)); }); });
(void)({ const Value t129954 = Q_57912; ({ const Value t129955[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t129954, NM(207), SITE(87468), t129955, uint32_t(5)); }); });
(void)({ const Value t129956 = Q_57912; ({ const Value t129957[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t129956, NM(203), SITE(87469), t129957, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// digteam 62633
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value K_58305 = c[0]; Value q2_58306 = c[1]; Value T4_58307 = c[2]; 
Value P14_58308 = f89(K_58305, T4_58307, undefined);
(void)({ const Value t130939 = P14_58308; ({ const Value t130940[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t130939, NM(203), SITE(88064), t130940, uint32_t(2)); }); });
(void)({ const Value t130941 = P14_58308; ({ const Value t130942[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_58307, NM(191), SITE(88065))))))}; invoke(t130941, NM(205), SITE(88066), t130942, uint32_t(3)); }); });
(void)({ const Value t130943 = P14_58308; ({ const Value t130944[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t130943, NM(208), SITE(88067), t130944, uint32_t(5)); }); });
(void)({ const Value t130945[] = {P14_58308, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1750, undefined, t130945, uint32_t(5)); });
(void)({ const Value t130946[] = {K_58305, q2_58306, Value((-2.4)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130946, uint32_t(4)); });
(void)({ const Value t130947[] = {K_58305, q2_58306, Value(2.8), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130947, uint32_t(5)); });
(void)({ const Value t130948[] = {K_58305, q2_58306, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130948, uint32_t(5)); });
return undefined;
}
// function 63138
Value w9393(const Call& c) { (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58649 = c[0]; 
return listed({Value((s2_58646 * num(f9391((num(u_58649) * 56.0))))), Value(({ double t131863 = (num(u_58649) * 56.0); (t131863 - (truthy(u_58649) ? 0.0 : 8.0)); }))});
}
// mulecorral 63434
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value K_58832 = c[0]; Value i_58833 = c[1]; Value T4_58834 = c[2]; 
Value P14_58835 = ({ const Value t132387[] = {K_58832, ({ const Value t132388[] = {K_58832, i_58833, T4_58834}; call(G.atRoad_1761, undefined, t132388, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132387, uint32_t(2)); });
(void)({ const Value t132389 = P14_58835; ({ const Value t132390[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t132389, NM(204), SITE(88938), t132390, uint32_t(5)); }); });
(void)({ const Value t132391 = P14_58835; ({ const Value t132392[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t132393 = P14_58835; ({ const Value t132394[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t132393, NM(209), SITE(88939), t132394, uint32_t(1)); }); })}; invoke(t132391, NM(203), SITE(88940), t132392, uint32_t(2)); }); });
(void)({ const Value t132395 = P14_58835; ({ const Value t132396[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t132395, NM(204), SITE(88941), t132396, uint32_t(5)); }); });
Value l_58836 = Value(array());
for (Walk t132397(listed({Value(0.5), Value(1.0), Value(1.45)})); t132397.next();) { Value b_58837 = t132397.now();
(void)({ const Value t132398 = l_58836; ({ const Value t132399[] = {listed({listed({Value((-10.0)), b_58837}), listed({Value(16.0), b_58837})})}; invoke(t132398, NM(5), SITE(88942), t132399, uint32_t(1)); }); });
}
{ double e_58838 = 0.0;
for (; (e_58838 < 11.0); (e_58838 = (e_58838 + 1.0))) {
(void)({ const Value t132401 = l_58836; ({ const Value t132402[] = {listed({listed({Value(((-10.0) + (e_58838 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_58838 * 2.6))), Value(1.6)})})}; invoke(t132401, NM(5), SITE(88943), t132402, uint32_t(1)); }); });
} }
{ double e_58839 = 0.0;
for (; (e_58839 < 7.0); (e_58839 = (e_58839 + 1.0))) {
{
Value h4_58840 = ({ const Value t132404[] = {get(i_58833, NM(72), SITE(88944)), Value(e_58839)}; call(G.hash_29, undefined, t132404, uint32_t(2)); });
(void)({ const Value t132405 = K_58832; ({ const Value t132406[] = {TX(752), add(Value(({ double t132407 = (num(get(i_58833, NM(81), SITE(88945))) - 7.0); (t132407 + (e_58839 * 3.1)); })), h4_58840), Value((num(get(i_58833, NM(74), SITE(88946))) - 0.1)), made(SHAPE(1557), {Value((less(h4_58840, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t132408[] = {Value(std::sin(({ double t132409 = (num(get(K_58832, NM(94), SITE(88947))) * 0.15); (t132409 + (e_58839 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t132408, uint32_t(3)); }), ({ Value t132410 = get(K_58832, NM(94), SITE(88948)); add(t132410, Value(e_58839)); }), ({ Value t132411 = listed({TX(7011), TX(7129), TX(5990), TX(6670)}); element(t132411, double(i32((num(h4_58840) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t132405, NM(914), SITE(88949), t132406, uint32_t(4)); }); });
}
} }
(void)({ const Value t132412 = P14_58835; ({ const Value t132413[] = {l_58836, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_58835, NM(191), SITE(88950))))))}; invoke(t132412, NM(205), SITE(88951), t132413, uint32_t(3)); }); });
{ double e_58841 = 0.0;
for (; (e_58841 < 4.0); (e_58841 = (e_58841 + 1.0))) {
(void)({ const Value t132415 = P14_58835; ({ const Value t132416[] = {listed({listed({Value(((-9.0) + (e_58841 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_58841 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_58841 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_58841 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_58841 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t132415, NM(203), SITE(88952), t132416, uint32_t(2)); }); });
} }
(void)({ const Value t132417 = P14_58835; ({ const Value t132418[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t132417, NM(204), SITE(88953), t132418, uint32_t(5)); }); });
(void)({ const Value t132419[] = {K_58832, i_58833, Value((num(get(i_58833, NM(74), SITE(88954))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1448), {Value(1.0), Value(2.0), TX(7130), TX(608)})}), listed({Value(8.0), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(7028)})}), listed({Value(12.0), made(SHAPE(1492), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1762, undefined, t132419, uint32_t(4)); });
(void)({ const Value t132420 = P14_58835; ({ const Value t132421[] = {Value(22.0), Value(0.0), Value(5.0), TX(94), Value(3.0)}; invoke(t132420, NM(221), SITE(88955), t132421, uint32_t(5)); }); });
return undefined;
}
// vulturetree 64797
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K_59404 = c[0]; Value q2_59405 = c[1]; Value T4_59406 = c[2]; 
Value P14_59407 = ({ const Value t133206[] = {K_59404, q2_59405, T4_59406}; call(G.straight2_1836, undefined, t133206, uint32_t(3)); }); Value wood4_59408 = ({ const Value t133207 = T4_59406; ({ const Value t133208[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t133207, NM(134), SITE(89320), t133208, uint32_t(1)); }); }); double h4_59409 = 5.4;
(void)({ const Value t133209 = P14_59407; ({ const Value t133210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_59409)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_59408, Value(Jmax(1.8, (0.16 * num(get(P14_59407, NM(191), SITE(89321))))))}; invoke(t133209, NM(205), SITE(89322), t133210, uint32_t(3)); }); });
(void)({ const Value t133211 = listed({listed({Value((-0.6)), Value(h4_59409)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t133212[] = {Value(function(w9560, "", 2, {T4_59406, K_59404, q2_59405, P14_59407}, 2))}; invoke(t133211, NM(12), SITE(89323), t133212, uint32_t(1)); }); });
if ((std::fabs(({ Value t133213 = get(q2_59405, NM(81), SITE(89324)); (num(t133213) - num(get(K_59404, NM(81), SITE(89325)))); })) < 90.0)) {
{
double u_59413 = Jmod(num(({ double t133216 = (num(get(K_59404, NM(94), SITE(89326))) * 0.06); add(Value(t133216), ({ const Value t133214 = T4_59406; ({ const Value t133215[] = {Value(2.0)}; invoke(t133214, NM(97), SITE(89327), t133215, uint32_t(1)); }); })); })), 1.0); double a2_59414 = (u_59413 * G.TAU34_1823);
(void)({ const Value t133217 = get(K_59404, NM(99), SITE(89328)); invoke(t133217, NM(132), SITE(89329), nullptr, uint32_t(0)); });
(void)({ const Value t133218 = K_59404; ({ const Value t133219[] = {get(K_59404, NM(99), SITE(89330)), ({ const Value t133220 = P14_59407; ({ const Value t133221[] = {Value((9.0 * std::cos(a2_59414)))}; invoke(t133220, NM(76), SITE(89331), t133221, uint32_t(1)); }); }), ({ const Value t133222 = P14_59407; ({ const Value t133223[] = {Value((11.0 + (1.5 * std::sin(a2_59414))))}; invoke(t133222, NM(198), SITE(89332), t133223, uint32_t(1)); }); }), Value((1.1 * num(get(P14_59407, NM(191), SITE(89333))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_59414))), Value(2.0)}; invoke(t133218, NM(1450), SITE(89334), t133219, uint32_t(8)); }); });
(void)({ Value t133227 = get(K_59404, NM(99), SITE(89336)); ({ const Value t133226 = ({ const Value t133224 = K_59404; ({ const Value t133225[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133224, NM(188), SITE(89335), t133225, uint32_t(2)); }); }); set(t133227, NM(131), t133226, SITE(89337)); t133226; }); });
(void)({ Value t133229 = get(K_59404, NM(99), SITE(89339)); ({ const double t133228 = Jmax(1.6, (0.16 * num(get(P14_59407, NM(191), SITE(89338))))); set(t133229, NM(135), Value(t133228), SITE(89340)); t133228; }); });
(void)({ const Value t133230 = get(K_59404, NM(99), SITE(89341)); invoke(t133230, NM(136), SITE(89342), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 65249
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59767 = c.fn->held_()[0]; const Value q2_59768 = c.fn->held_()[1]; const Value T4_59769 = c.fn->held_()[2];   
{ double j_59774 = 0.0;
for (; (j_59774 < 2.0); (j_59774 = (j_59774 + 1.0))) {
(void)({ const Value t134295 = K_59767; ({ const Value t134296[] = {Value(({ double t134297 = (num(get(q2_59768, NM(81), SITE(89997))) - 1.5); (t134297 + (j_59774 * 3.0)); })), get(q2_59768, NM(74), SITE(89998)), ({ Obj* t134298 = object(3); copyInto(t134298, ({ const Value t134299 = K_59767; ({ const Value t134300[] = {({ Value t134301 = get(q2_59768, NM(78), SITE(89999)); add(t134301, Value(j_59774)); })}; invoke(t134299, NM(323), SITE(90000), t134300, uint32_t(1)); }); })); t134298->put(NM(84), TX(847)); t134298->put(NM(85), Value((truthy(j_59774) ? (-1.0) : 1.0))); Value{t134298}; })}; invoke(t134295, NM(96), SITE(90001), t134296, uint32_t(3)); }); });
} }
(void)({ const Value t134302[] = {K_59767, q2_59768, made(SHAPE(1588), {({ Value t134305 = listed({TX(1816), TX(1913), TX(1267)}); element(t134305, double(i32((num(({ const Value t134303 = T4_59769; ({ const Value t134304[] = {Value(3.0)}; invoke(t134303, NM(97), SITE(90002), t134304, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59768, NM(81), SITE(90003)), Value(6.0)), Value(4.8), TX(7211)})}; call(G.van_1850, undefined, t134302, uint32_t(3)); });
return undefined;
}
// function 65703
Value w9684(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_1865 + 0.95));
}
// sandtown 66020
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K_60250 = c[0]; Value i_60251 = c[1]; Value T4_60252 = c[2]; 
if (!truthy(({ const Value t135831[] = {K_60250, i_60251, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135831, uint32_t(4)); }))) {
return undefined;
}
Value sandc_60253 = ({ const Value t135832 = K_60250; ({ const Value t135833[] = {({ const Value t135834 = K_60250; ({ const Value t135835[] = {get(i_60251, NM(74), SITE(91072)), ({ const Value t135836 = get(K_60250, NM(190), SITE(91073)); ({ const Value t135837[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t135836, NM(229), SITE(91074), t135837, uint32_t(1)); }); })}; invoke(t135834, NM(248), SITE(91075), t135835, uint32_t(2)); }); })}; invoke(t135832, NM(188), SITE(91076), t135833, uint32_t(1)); }); });
{ double e_60254 = 0.0;
for (; (e_60254 < 4.0); (e_60254 = (e_60254 + 1.0))) {
{
Value P14_60255 = ({ const Value t135839[] = {K_60250, i_60251, T4_60252, Value(((-30.0) + (e_60254 * 17.0)))}; call(G.at5_1856, undefined, t135839, uint32_t(4)); }); double up6_60256 = Jmod(e_60254, 2.0); double w_60257 = (9.0 + (3.0 * num(({ const Value t135840 = T4_60252; ({ const Value t135841[] = {Value(e_60254)}; invoke(t135840, NM(97), SITE(91077), t135841, uint32_t(1)); }); })))); double h4_60258 = (3.6 + (up6_60256 * 3.2)); Value wall4_60259 = ({ const Value t135842 = T4_60252; ({ const Value t135843[] = {({ Value t135844 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t135844, e_60254); })}; invoke(t135842, NM(197), SITE(91078), t135843, uint32_t(1)); }); });
(void)({ const Value t135845 = P14_60255; ({ const Value t135846[] = {Value(0.0), Value(0.0), Value(w_60257), Value(h4_60258), wall4_60259}; invoke(t135845, NM(204), SITE(91079), t135846, uint32_t(5)); }); });
(void)({ const Value t135847 = P14_60255; ({ const Value t135848[] = {listed({listed({Value((-0.4)), Value(h4_60258)}), listed({Value((w_60257 * 0.24)), Value((h4_60258 + 2.4))}), listed({Value((w_60257 * 0.5)), Value((h4_60258 + 2.2))}), listed({Value((w_60257 * 0.56)), Value((h4_60258 + 1.1))}), listed({Value((w_60257 * 0.7)), Value((h4_60258 + 2.3))}), listed({Value((w_60257 + 0.4)), Value(h4_60258)})}), ({ const Value t135849 = T4_60252; ({ const Value t135850[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t135849, NM(197), SITE(91080), t135850, uint32_t(1)); }); })}; invoke(t135847, NM(203), SITE(91081), t135848, uint32_t(2)); }); });
{ double q2_60261 = 0.0;
for (; (q2_60261 < 3.0); (q2_60261 = (q2_60261 + 1.0))) {
{ double u_60262 = 0.0;
for (; (u_60262 <= up6_60256); (u_60262 = (u_60262 + 1.0))) {
(void)({ const Value t135853 = P14_60255; ({ const Value t135854[] = {Value((w_60257 * (0.12 + (0.3 * q2_60261)))), Value((1.2 + (u_60262 * 3.2))), Value(1.1), Value(1.6), ({ const Value t135855 = T4_60252; ({ const Value t135856[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t135855, NM(197), SITE(91082), t135856, uint32_t(1)); }); })}; invoke(t135853, NM(204), SITE(91083), t135854, uint32_t(5)); }); });
} }
} }
Value l_60260 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_60263 = 0.0;
for (; (q2_60263 <= 10.0); (q2_60263 = (q2_60263 + 1.0))) {
(void)({ const Value t135858 = l_60260; ({ const Value t135859[] = {listed({Value(((-3.0) + ((q2_60263 * (w_60257 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t135864 = ({ double t135862 = (1.2 + (1.3 * num(({ const Value t135860 = T4_60252; ({ const Value t135861[] = {Value((e_60254 + 20.0))}; invoke(t135860, NM(97), SITE(91084), t135861, uint32_t(1)); }); })))); (t135862 * Jpow(std::sin(((q2_60263 / 10.0) * M_PI)), 0.8)); }); (t135864 * (0.7 + (0.5 * std::sin(({ double t135863 = (q2_60263 * 0.9); (t135863 + e_60254); }))))); })))})}; invoke(t135858, NM(5), SITE(91085), t135859, uint32_t(1)); }); });
} }
(void)({ const Value t135865 = l_60260; ({ const Value t135866[] = {listed({Value((w_60257 + 2.0)), Value((-0.2))})}; invoke(t135865, NM(5), SITE(91086), t135866, uint32_t(1)); }); });
(void)({ const Value t135867 = P14_60255; ({ const Value t135868[] = {l_60260, sandc_60253, Value(false)}; invoke(t135867, NM(203), SITE(91087), t135868, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66505
Value w9731(const Call& c) { (void)c;   const double y_60337 = num(c.fn->held_()[0]);  Value a2_60351 = c[0]; 
return listed({listed({Value((num(a2_60351) * 0.62)), Value((y_60337 + 2.7))}), listed({Value((num(a2_60351) * 1.08)), Value(y_60337)})});
}
// function 66598
Value w9758(const Call& c) { (void)c;   const Value heap5_60442 = c.fn->held_()[0]; const Value land_60436 = c.fn->held_()[1]; const Value k_60438 = c.fn->held_()[2];   
return ({ const Value t136338 = ({ const Value t136334 = ({ const Value t136329 = heap5_60442; !truthy(t136329) ? t136329 : Value(!truthy(({ Value t136326; t136326 = ({ const Value t136327 = get(land_60436, NM(1401), SITE(91394)); if (t136327.none()) goto L136325; ({ const Value t136328[] = {k_60438}; invoke(t136327, NM(10), SITE(91395), t136328, uint32_t(1)); }); }); L136325: t136326; }))); }); !truthy(t136334) ? t136334 : Value(!truthy(({ Value t136331; t136331 = ({ const Value t136332 = get(land_60436, NM(1397), SITE(91396)); if (t136332.none()) goto L136330; ({ const Value t136333[] = {k_60438}; invoke(t136332, NM(10), SITE(91397), t136333, uint32_t(1)); }); }); L136330: t136331; }))); }); !truthy(t136338) ? t136338 : Value(!truthy(({ Value t136336; t136336 = ({ const Value t136337 = get(land_60436, NM(1460), SITE(91398)); if (t136337.none()) goto L136335; element(t136337, k_60438); }); L136335: t136336; }))); });
}
// goats 66860
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60529 = c[0]; 
const Value t136572 = S37_60529; needObject(t136572); Value P14_60530 = get(t136572, NM(601), SITE(91530)); Value mat5_60531 = get(t136572, NM(197), SITE(91531)); Value K_60532 = get(t136572, NM(956), SITE(91532));
if (less(({ const Value t136573 = S37_60529; ({ const Value t136574[] = {Value(1.0)}; invoke(t136573, NM(97), SITE(91533), t136574, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t136575 = (num(get(S37_60529, NM(76), SITE(91534))) - 0.4); Value t136576 = add(get(S37_60529, NM(74), SITE(91535)), Value(1.6)); f2458(K_60532, TX(1894), Value(t136575), t136576, Value(4.6), Value(double(i32(num(get(S37_60529, NM(78), SITE(91536)))) & i32(15.0))), mat5_60531, undefined, undefined); });
} else {
(void)({ const Value t136577[] = {S37_60529, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5524, undefined, t136577, uint32_t(5)); });
}
(void)({ const Value t136578 = S37_60529; ({ const Value t136579[] = {Value(function(w9788, "", 0, {K_60532, S37_60529, P14_60530, mat5_60531}, 2))}; invoke(t136578, NM(1003), SITE(91537), t136579, uint32_t(1)); }); });
(void)({ const Value t136580[] = {S37_60529, listed({Value((-2.8))})}; call(G.buyers_1894, undefined, t136580, uint32_t(2)); });
return undefined;
}
// goatmarket 67168
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_60639 = c[0]; Value i_60640 = c[1]; Value T4_60641 = c[2]; 
Value r_60642 = get(T4_60641, NM(97), SITE(91763)); Value z_60643 = get(i_60640, NM(74), SITE(91764)); Value mat5_60644 = get(T4_60641, NM(197), SITE(91765)); Value P14_60645 = ({ const Value t136973[] = {K_60639, ({ const Value t136974 = K_60639; ({ const Value t136975[] = {get(i_60640, NM(81), SITE(91766)), z_60643}; invoke(t136974, NM(260), SITE(91767), t136975, uint32_t(2)); }); }), add(({ const Value t136976 = K_60639; ({ const Value t136977[] = {({ const Value t136978 = get(K_60639, NM(62), SITE(91768)); ({ const Value t136979[] = {get(i_60640, NM(81), SITE(91769)), z_60643}; invoke(t136978, NM(6), SITE(91770), t136979, uint32_t(2)); }); }), z_60643}; invoke(t136976, NM(261), SITE(91771), t136977, uint32_t(2)); }); }), Value(1.0)), get(T4_60641, NM(191), SITE(91772)), get(T4_60641, NM(195), SITE(91773))}; call(G.pen3_1569, undefined, t136973, uint32_t(5)); }); Value wood4_60646 = ({ const Value t136980[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_60644, undefined, t136980, uint32_t(1)); });
if ((({ Value t136983 = ({ const Value t136981 = P14_60645; ({ const Value t136982[] = {Value((-34.0))}; invoke(t136981, NM(76), SITE(91774), t136982, uint32_t(1)); }); }); less(t136983, get(K_60639, NM(264), SITE(91775)), 1); }) || ({ Value t136986 = ({ const Value t136984 = P14_60645; ({ const Value t136985[] = {Value(34.0)}; invoke(t136984, NM(76), SITE(91776), t136985, uint32_t(1)); }); }); less(t136986, get(get(K_60639, NM(204), SITE(91777)), NM(0), SITE(91778)), 0); }))) {
return undefined;
}
for (Walk t136987(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t136987.next();) { Value a2_60649 = t136987.now();
(void)({ Value t136989 = add(get(i_60640, NM(81), SITE(91779)), a2_60649); Value t136990 = add(z_60643, Value(2.5)); Value t136991 = add(Value(6.0), ({ const Value t136988[] = {Value(1.0)}; call(r_60642, undefined, t136988, uint32_t(1)); })); f2458(K_60639, TX(1894), t136989, t136990, t136991, Value(double(i32(num(add(get(i_60640, NM(72), SITE(91780)), a2_60649))) & i32(15.0))), mat5_60644, undefined, undefined); });
}
Value back4_60647 = Value(array()); Value front5_60648 = Value(array());
{ double e_60650 = 0.0;
for (; (e_60650 <= 12.0); (e_60650 = (e_60650 + 1.0))) {
(void)({ const Value t136993 = back4_60647; ({ const Value t136994[] = {listed({listed({Value(((-24.0) + (e_60650 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_60650 * 4.0))), Value(1.5)})})}; invoke(t136993, NM(5), SITE(91781), t136994, uint32_t(1)); }); });
} }
(void)({ const Value t136995 = back4_60647; ({ const Value t136996[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t136995, NM(5), SITE(91782), t136996, uint32_t(2)); }); });
(void)({ const Value t136997 = P14_60645; ({ const Value t136998[] = {back4_60647, wood4_60646, Value(1.2)}; invoke(t136997, NM(205), SITE(91783), t136998, uint32_t(3)); }); });
(void)({ const Value t136999[] = {K_60639, ({ const Value t137000[] = {K_60639, get(i_60640, NM(72), SITE(91784)), Value((-1.0))}; call(G.day10_1819, undefined, t137000, uint32_t(3)); }), Value(function(w9825, "", 0, {K_60639, i_60640, z_60643, P14_60645, mat5_60644}, 2))}; call(G.show_1821, undefined, t136999, uint32_t(3)); });
(void)({ const Value t137001 = K_60639; ({ const Value t137002[] = {made(SHAPE(1600), {TX(1270), add(get(i_60640, NM(81), SITE(91785)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7200), Value(0.0), Value(1.0), Value(true), TX(6566)}), Value((num(z_60643) - 1.4)), Value(function(w9827, "", 1, {K_60639, z_60643}, 2))}; invoke(t137001, NM(1442), SITE(91786), t137002, uint32_t(3)); }); });
(void)({ front5_60648; undefined; });
return undefined;
}
// sunSide2 67342
Value w9848(const Call& c) { (void)c;     Value K_60750 = c[0]; 
return Value(((std::sin(({ Value t137241 = get(get(get(K_60750, NM(287), SITE(91947)), NM(222), SITE(91948)), NM(293), SITE(91949)); (num(t137241) - (num(({ const Value t137239 = get(K_60750, NM(90), SITE(91950)); ({ const Value t137240[] = {get(K_60750, NM(81), SITE(91951))}; invoke(t137239, NM(384), SITE(91952), t137240, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// set6 67355
Value w9852(const Call& c) { (void)c;     Value n3_60760 = c[0]; Value f3_60761 = c[1]; 
return ({ const Value t137255 = global(NM(126), SITE(91954)); ({ const Value t137256[] = {made(SHAPE(9), {n3_60760}), Value(function(w9853, "", 2, {f3_60761}, 2))}; invoke(t137255, NM(127), SITE(91955), t137256, uint32_t(2)); }); });
}
// banana2 67426
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60838 = c[0]; 
Value m3_60839 = Value(array()); double n3_60840 = (2.0 + double(i32((num(({ const Value t137342[] = {s2_60838, Value(1.0)}; call(G.hash_29, undefined, t137342, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_60842 = 0.0;
for (; (q2_60842 < n3_60840); (q2_60842 = (q2_60842 + 1.0))) {
{
double x_60843 = ((q2_60842 - ((n3_60840 - 1.0) / 2.0)) * 0.3); double h4_60844 = (0.42 + (0.16 * num(({ const Value t137344[] = {s2_60838, Value(q2_60842), Value(2.0)}; call(G.hash_29, undefined, t137344, uint32_t(3)); }))));
(void)({ const Value t137345 = m3_60839; ({ const Value t137346[] = {({ const Value t137347[] = {Value((x_60843 * 0.7)), Value(0.0), Value(x_60843), Value(h4_60844), Value(0.05), Value(0.035)}; call(G.stick3_1927, undefined, t137347, uint32_t(6)); })}; invoke(t137345, NM(5), SITE(91979), t137346, uint32_t(1)); }); });
{ double i_60845 = 0.0;
for (; (i_60845 < 6.0); (i_60845 = (i_60845 + 1.0))) {
{
Value a2_60846 = ({ Value t137351 = ({ const Value t137349[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_60845 / 5.0))}; call(G.mix_26, undefined, t137349, uint32_t(3)); }); add(t137351, Value((0.2 * (num(({ const Value t137350[] = {s2_60838, Value(q2_60842), Value(i_60845)}; call(G.hash_29, undefined, t137350, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137352 = m3_60839; ({ const Value t137353[] = {({ const Value t137354[] = {Value(x_60843), Value(h4_60844), a2_60846, Value((0.42 + (0.12 * num(({ const Value t137355[] = {s2_60838, Value(i_60845), Value((q2_60842 + 5.0))}; call(G.hash_29, undefined, t137355, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_60846)))))), Value(0.1), Value(0.0)}; call(G.frond_1931, undefined, t137354, uint32_t(7)); })}; invoke(t137352, NM(5), SITE(91980), t137353, uint32_t(1)); }); });
}
} }
}
} }
Value g_60841 = ({ const Value t137356[] = {m3_60839}; call(G.many3_1926, undefined, t137356, uint32_t(1)); });
(void)({ const Value t137357 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_60841, NM(305), t137357, SITE(91981)); t137357; });
return g_60841;
}
// jungle 67525
Value w9876(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(8.0), ({ const Value t137469[] = {G.jungle_1936}; call(G.mid3_1941, undefined, t137469, uint32_t(1)); })}; call(G.set6_1924, undefined, t137468, uint32_t(2)); });
}
// netmenders 69401
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K_61852 = c[0]; Value q2_61853 = c[1]; Value T4_61854 = c[2]; 
Value P14_61855 = ({ const Value t140278[] = {K_61852, get(T4_61854, NM(0), SITE(93923)), get(T4_61854, NM(33), SITE(93924)), get(T4_61854, NM(191), SITE(93925)), get(T4_61854, NM(196), SITE(93926))}; call(G.pen4_1916, undefined, t140278, uint32_t(5)); });
(void)({ const Value t140279 = P14_61855; ({ const Value t140280[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t140281 = T4_61854; ({ const Value t140282[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t140281, NM(134), SITE(93927), t140282, uint32_t(1)); }); })}; invoke(t140279, NM(456), SITE(93928), t140280, uint32_t(2)); }); });
if (less(get(T4_61854, NM(191), SITE(93929)), Value(3.0), 1)) {
{
Value l_61856 = Value(array());
{ double e_61860 = 1.0;
for (; (e_61860 < 14.0); (e_61860 = (e_61860 + 1.0))) {
{
double a2_61861 = ((-1.6) + (e_61860 * 0.243)); Value b_61862 = ({ const Value t140284[] = {Value((a2_61861 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140284, uint32_t(3)); }); Value d_61863 = ({ const Value t140285[] = {Value((a2_61861 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140285, uint32_t(3)); });
(void)({ const Value t140286 = l_61856; ({ const Value t140287[] = {listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), b_61862)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), b_61862)) / 2.0)), 0.55))})}), listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), d_61863)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), d_61863)) / 2.0)), 0.55))})})}; invoke(t140286, NM(5), SITE(93930), t140287, uint32_t(2)); }); });
}
} }
(void)({ const Value t140288 = P14_61855; ({ const Value t140289[] = {l_61856, ({ const Value t140290 = K_61852; ({ const Value t140291[] = {G.BLACK10_1908, Value(0.22)}; invoke(t140290, NM(188), SITE(93931), t140291, uint32_t(2)); }); }), Value(0.6)}; invoke(t140288, NM(205), SITE(93932), t140289, uint32_t(3)); }); });
}
}
for (Walk t140292(listed({Value((-2.2)), Value(2.3)})); t140292.next();) { Value a2_61864 = t140292.now();
(void)({ const Value t140293[] = {K_61852, add(get(q2_61853, NM(81), SITE(93933)), a2_61864), get(q2_61853, NM(74), SITE(93934)), ({ Value t140294 = get(q2_61853, NM(78), SITE(93935)); add(t140294, Value((less(a2_61864, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(2), {TX(847), Value((less(a2_61864, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t140293, uint32_t(5)); });
}
return undefined;
}
// room 69726
Value w9992(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(624)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// toddy 69869
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61991 = c[0]; 
double b_61992 = ((num(({ const Value t140683[] = {s2_61991, Value(1.0)}; call(G.hash_29, undefined, t140683, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_61993 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_61992)), Value(0.4)}), listed({Value(((-0.013) + b_61992)), Value(0.84)}), listed({Value((0.013 + b_61992)), Value(0.84)}), listed({Value((0.012 + b_61992)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_61994 = listed({bark2_61993, ({ const Value t140684[] = {s2_61991, Value(b_61992), Value(0.87), Value(0.13)}; call(G.fan_1990, undefined, t140684, uint32_t(4)); }), ({ const Value t140685[] = {add(s2_61991, Value(3.0)), Value((b_61992 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140685, uint32_t(5)); }), ({ const Value t140686[] = {add(s2_61991, Value(5.0)), Value((b_61992 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140686, uint32_t(5)); })}); Value g_61995 = ({ const Value t140687[] = {m3_61994}; call(G.many3_1926, undefined, t140687, uint32_t(1)); });
(void)({ const Value t140688 = bark2_61993; set(g_61995, NM(185), t140688, SITE(94211)); t140688; });
(void)({ const double t140689 = 13.0; set(g_61995, NM(1392), Value(t140689), SITE(94212)); t140689; });
(void)({ const Value t140690 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_61992)), Value(0.74)}), listed({Value(((-0.12) + b_61992)), Value(0.8)}), listed({Value(((-0.11) + b_61992)), Value(0.92)}), listed({Value(b_61992), Value(1.0)}), listed({Value((0.11 + b_61992)), Value(0.92)}), listed({Value((0.12 + b_61992)), Value(0.8)}), listed({Value((0.012 + b_61992)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_61995, NM(305), t140690, SITE(94213)); t140690; });
return g_61995;
}
// cones 69901
Value w10013(const Call& c) { (void)c;     Value sd_62008 = c[0]; Value X_62009 = c[1]; 
double i_62010 = std::floor((num(X_62009) / 19000.0));
return ({ const Value t140720 = listed({Value((i_62010 - 1.0)), Value(i_62010), Value((i_62010 + 1.0))}); ({ const Value t140721[] = {Value(function(w10014, "", 1, {sd_62008}, 2))}; invoke(t140720, NM(41), SITE(94220), t140721, uint32_t(1)); }); });
}
// rainbow 70817
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62299 = c[0]; Value i_62300 = c[1]; Value T4_62301 = c[2]; 
const Value t141592 = T4_62301; needObject(t141592); Value r_62302 = get(t141592, NM(97), SITE(94703)); Value P14_62303 = ({ const Value t141593[] = {K_62299, T4_62301, Value((less(({ const Value t141594[] = {Value(1.0)}; call(r_62302, undefined, t141594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141593, uint32_t(4)); }); const Value t141595 = K_62299; needObject(t141595); Value L2_62304 = get(t141595, NM(190), SITE(94704)); double rows2_62305 = 6.0; Value PAL_62306 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_62307 = Value(array());
(void)({ const Value t141596 = P14_62303; ({ const Value t141597[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t141598 = T4_62301; ({ const Value t141599[] = {listed({Value(82.0), Value(108.0), Value(60.0)})}; invoke(t141598, NM(197), SITE(94705), t141599, uint32_t(1)); }); })}; invoke(t141596, NM(456), SITE(94706), t141597, uint32_t(2)); }); });
{ Box* y_62308 = box(Value((rows2_62305 - 1.0)));
for (bool t141600 = false;; t141600 = true) { if (t141600) { y_62308 = box(y_62308->v); (y_62308->v = Value((num(y_62308->v) - 1.0)));
 } if (!less(y_62308->v, Value(0.0), 3)) break;
{
double w_62309 = (38.0 - (num(y_62308->v) * 4.6));
{ Box* a2_62310 = box(Value(((-w_62309) + (2.0 * num(({ const Value t141604[] = {add(y_62308->v, Value(2.0))}; call(r_62302, undefined, t141604, uint32_t(1)); }))))));
for (bool t141603 = false;; t141603 = true) { if (t141603) { a2_62310 = box(a2_62310->v); (void)(a2_62310->v = ({ Value t141602 = a2_62310->v; add(t141602, Value((5.4 + (1.8 * num(({ const Value t141601[] = {get(i_62300, NM(72), SITE(94707)), y_62308->v, Value(double(i32(num(a2_62310->v)) | i32(0.0)))}; call(G.hash_29, undefined, t141601, uint32_t(3)); })))))); }));
 } if (!less(a2_62310->v, Value((w_62309 - 4.0)), 0)) break;
{
double b_62312 = (({ double t141605 = (num(y_62308->v) * 4.1); (t141605 + (0.8 * num(f10050(1.0, i_62300, y_62308, a2_62310)))); }) - 1.0); double ww_62313 = (4.4 + (1.4 * num(f10050(2.0, i_62300, y_62308, a2_62310)))); double h4_62314 = (less(f10050(3.0, i_62300, y_62308, a2_62310), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t141606 = P14_62303; ({ const Value t141607[] = {a2_62310->v, Value(b_62312), Value(ww_62313), Value(h4_62314), ({ const Value t141608 = T4_62301; ({ const Value t141609[] = {element(PAL_62306, double(i32((num(f10050(4.0, i_62300, y_62308, a2_62310)) * 9.0)) | i32(0.0)))}; invoke(t141608, NM(197), SITE(94708), t141609, uint32_t(1)); }); })}; invoke(t141606, NM(204), SITE(94709), t141607, uint32_t(5)); }); });
if (less(f10050(5.0, i_62300, y_62308, a2_62310), Value(0.6), 0)) {
(void)({ const Value t141610 = P14_62303; ({ const Value t141611[] = {listed({listed({Value((num(a2_62310->v) - 0.4)), Value(((b_62312 + h4_62314) - 0.1))}), listed({add(a2_62310->v, Value(0.5)), Value(((b_62312 + h4_62314) + 1.3))}), listed({Value((num(add(a2_62310->v, Value(ww_62313))) - 0.5)), Value(((b_62312 + h4_62314) + 1.3))}), listed({add(add(a2_62310->v, Value(ww_62313)), Value(0.4)), Value(((b_62312 + h4_62314) - 0.1))})}), ({ const Value t141612 = T4_62301; ({ const Value t141613[] = {({ Value t141614 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t141614, double(i32((num(f10050(6.0, i_62300, y_62308, a2_62310)) * 3.0)) | i32(0.0))); })}; invoke(t141612, NM(197), SITE(94710), t141613, uint32_t(1)); }); })}; invoke(t141610, NM(203), SITE(94711), t141611, uint32_t(2)); }); });
} else {
(void)({ const Value t141615 = P14_62303; ({ const Value t141616[] = {Value((num(a2_62310->v) - 0.1)), Value((b_62312 + h4_62314)), Value((ww_62313 + 0.2)), Value(0.4), ({ const Value t141617 = T4_62301; ({ const Value t141618[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t141617, NM(197), SITE(94712), t141618, uint32_t(1)); }); })}; invoke(t141615, NM(204), SITE(94713), t141616, uint32_t(5)); }); });
}
(void)({ const Value t141619 = P14_62303; ({ const Value t141620[] = {add(a2_62310->v, Value(0.6)), Value(((b_62312 + 0.5) + ((h4_62314 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t141621[] = {K_62299, f10050(7.0, i_62300, y_62308, a2_62310), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141621, uint32_t(3)); })}; invoke(t141619, NM(204), SITE(94714), t141620, uint32_t(5)); }); });
(void)({ const Value t141622 = P14_62303; ({ const Value t141623[] = {Value((num(add(a2_62310->v, Value(ww_62313))) - 1.8)), Value((b_62312 + 0.5)), Value(1.0), Value(((h4_62314 > 4.0) ? 1.2 : 1.9)), ({ const Value t141624[] = {K_62299, f10050(8.0, i_62300, y_62308, a2_62310), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141624, uint32_t(3)); })}; invoke(t141622, NM(204), SITE(94715), t141623, uint32_t(5)); }); });
if (less(f10050(9.0, i_62300, y_62308, a2_62310), Value(0.16), 0)) {
(void)({ const Value t141625 = P14_62303; ({ const Value t141626[] = {({ const Value t141627[] = {Value(double(i32((num(a2_62310->v) * 3.0)) | i32(0.0))), add(add(a2_62310->v, Value(ww_62313)), Value(0.6)), Value((b_62312 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141627, uint32_t(7)); }), ({ const Value t141628 = T4_62301; ({ const Value t141629[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t141628, NM(197), SITE(94716), t141629, uint32_t(1)); }); })}; invoke(t141625, NM(203), SITE(94717), t141626, uint32_t(2)); }); });
}
if (less(f10050(10.0, i_62300, y_62308, a2_62310), Value(0.3), 0)) {
(void)({ const Value t141630 = l_62307; ({ const Value t141631[] = {listed({add(a2_62310->v, Value((ww_62313 * 0.5))), Value(((b_62312 + h4_62314) - 0.4))})}; invoke(t141630, NM(5), SITE(94718), t141631, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141632 = P14_62303; ({ const Value t141633[] = {listed({listed({listed({Value(((-3.0) + (num(y_62308->v) * 0.8))), Value(((num(y_62308->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_62308->v) * 0.8))), Value(((num(y_62308->v) * 4.1) + 2.1))})})}), ({ const Value t141634 = T4_62301; ({ const Value t141635[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t141634, NM(197), SITE(94719), t141635, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_62301, NM(191), SITE(94720))))))}; invoke(t141632, NM(205), SITE(94721), t141633, uint32_t(3)); }); });
}
} }
if (less(get(L2_62304, NM(179), SITE(94722)), Value(0.01), 1)) {
(void)({ const Value t141636[] = {K_62299, P14_62303, l_62307, G.WARM12_1983, Value(0.9), Value(2.4)}; call(G.lampRow_1966, undefined, t141636, uint32_t(6)); });
}
return undefined;
}
// pace2 72781
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63494 = c[0]; Value T4_63495 = c[1]; Value v_63496 = c[2]; Value far6_63497 = c[3]; Value t145090 = c[4]; if (t145090.undef()) t145090 = Value(3.0); Value n3_63498 = t145090; 
double u_63499 = (({ double t145097 = ({ double t145096 = ({ double t145095 = ({ double t145094 = (num(get(K_63494, NM(94), SITE(96773))) * num(v_63496)); (t145094 + ({ double t145093 = (num(far6_63497) * 2.0); (t145093 * num(({ const Value t145091 = T4_63495; ({ const Value t145092[] = {n3_63498}; invoke(t145091, NM(97), SITE(96774), t145092, uint32_t(1)); }); }))); })); }); Jmod(t145095, (num(far6_63497) * 2.0)); }); (t145096 + (num(far6_63497) * 2.0)); }); Jmod(t145097, (num(far6_63497) * 2.0)); }) - num(far6_63497));
return listed({Value(u_63499), ({ const Value t145098[] = {Value(std::fabs(u_63499)), far6_63497, Value((num(far6_63497) * 0.85))}; call(G.ease_28, undefined, t145098, uint32_t(3)); })});
}
// function 72873
Value w10222(const Call& c) { (void)c;   const Value c2_63575 = c.fn->held_()[0]; const Value T4_63570 = c.fn->held_()[1]; const Value K_63568 = c.fn->held_()[2]; const Value q2_63569 = c.fn->held_()[3];  const Value t145280 = listOf(c[0]); Value a2_63581 = element(t145280, 0.0); Value b_63582 = element(t145280, 1.0); Value k_63583 = element(t145280, 2.0); Value j_63584 = c[1]; 
(void)({ const Value t145281 = c2_63575; invoke(t145281, NM(54), SITE(96904), nullptr, uint32_t(0)); });
(void)({ const Value t145282 = c2_63575; ({ const Value t145283[] = {Value(0.0), Value(({ double t145284 = (-num(b_63582)); (t145284 * num(get(T4_63570, NM(191), SITE(96905)))); }))}; invoke(t145282, NM(153), SITE(96906), t145283, uint32_t(2)); }); });
(void)f10221(a2_63581, b_63582, k_63583, j_63584, K_63568, q2_63569);
(void)({ const Value t145285 = c2_63575; invoke(t145285, NM(61), SITE(96907), nullptr, uint32_t(0)); });
return undefined;
}
// minttea 72898
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63593 = c[0]; Value q2_63594 = c[1]; Value T4_63595 = c[2]; 
Value P14_63596 = ({ const Value t145308[] = {K_63593, get(T4_63595, NM(0), SITE(96926)), get(T4_63595, NM(33), SITE(96927)), get(T4_63595, NM(191), SITE(96928)), get(T4_63595, NM(196), SITE(96929))}; call(G.pen4_1916, undefined, t145308, uint32_t(5)); }); Value f3_63597 = get(T4_63595, NM(134), SITE(96930));
(void)({ const Value t145309 = T4_63595; ({ const Value t145310[] = {get(T4_63595, NM(0), SITE(96931)), get(T4_63595, NM(33), SITE(96932)), Value(2.2)}; invoke(t145309, NM(281), SITE(96933), t145310, uint32_t(3)); }); });
(void)({ const Value t145311 = P14_63596; ({ const Value t145312[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t145313[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_63597, undefined, t145313, uint32_t(1)); })}; invoke(t145311, NM(203), SITE(96934), t145312, uint32_t(2)); }); });
(void)({ const Value t145314 = P14_63596; ({ const Value t145315[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t145316[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63597, undefined, t145316, uint32_t(1)); }), Value(1.3)}; invoke(t145314, NM(205), SITE(96935), t145315, uint32_t(3)); }); });
(void)({ const Value t145317 = P14_63596; ({ const Value t145318[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t145319[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_63597, undefined, t145319, uint32_t(1)); })}; invoke(t145317, NM(204), SITE(96936), t145318, uint32_t(5)); }); });
(void)({ const Value t145320 = P14_63596; ({ const Value t145321[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_63595, NM(196), SITE(96937)), Value(0.8)}; invoke(t145320, NM(205), SITE(96938), t145321, uint32_t(3)); }); });
(void)({ const Value t145322 = P14_63596; ({ const Value t145323[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t145324[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_63597, undefined, t145324, uint32_t(1)); })}; invoke(t145322, NM(203), SITE(96939), t145323, uint32_t(2)); }); });
(void)({ const Value t145325 = P14_63596; ({ const Value t145326[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t145327[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_63597, undefined, t145327, uint32_t(1)); })}; invoke(t145325, NM(207), SITE(96940), t145326, uint32_t(4)); }); });
for (Walk t145328(listed({Value(0.18), Value(0.3)})); t145328.next();) { Value a2_63598 = t145328.now();
(void)({ const Value t145329 = P14_63596; ({ const Value t145330[] = {a2_63598, Value(0.56), Value(0.08), Value(0.16), ({ const Value t145331[] = {listed({Value(126.0), Value(156.0), Value(92.0)})}; call(f3_63597, undefined, t145331, uint32_t(1)); }), Value(false)}; invoke(t145329, NM(204), SITE(96941), t145330, uint32_t(6)); }); });
}
(void)({ const Value t145332 = K_63593; ({ const Value t145333[] = {Value((num(get(q2_63594, NM(81), SITE(96942))) - 1.2)), get(q2_63594, NM(74), SITE(96943)), ({ Obj* t145334 = object(3); copyInto(t145334, ({ const Value t145335 = K_63593; ({ const Value t145336[] = {get(q2_63594, NM(78), SITE(96944))}; invoke(t145335, NM(323), SITE(96945), t145336, uint32_t(1)); }); })); t145334->put(NM(84), TX(847)); t145334->put(NM(85), Value(1.0)); Value{t145334}; })}; invoke(t145332, NM(96), SITE(96946), t145333, uint32_t(3)); }); });
(void)({ const Value t145337 = K_63593; ({ const Value t145338[] = {add(get(q2_63594, NM(81), SITE(96947)), Value(1.3)), get(q2_63594, NM(74), SITE(96948)), ({ Obj* t145339 = object(4); copyInto(t145339, ({ const Value t145340 = K_63593; ({ const Value t145341[] = {add(get(q2_63594, NM(78), SITE(96949)), Value(1.0))}; invoke(t145340, NM(323), SITE(96950), t145341, uint32_t(1)); }); })); t145339->put(NM(84), TX(847)); t145339->put(NM(85), Value((-1.0))); t145339->put(NM(10), TX(606)); Value{t145339}; })}; invoke(t145337, NM(96), SITE(96951), t145338, uint32_t(3)); }); });
(void)({ Value t145342 = add(get(q2_63594, NM(81), SITE(96952)), Value(3.3)); Value t145343 = get(q2_63594, NM(74), SITE(96953)); f2732(K_63593, t145342, t145343, add(get(q2_63594, NM(78), SITE(96954)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// rgb3 73035
Value w10238(const Call& c) { (void)c;     Value a2_63700 = c[0]; Value b_63701 = c[1]; Value t_63702 = c[2]; 
return ({ const Value t145606 = a2_63700; ({ const Value t145607[] = {Value(function(w10239, "", 2, {b_63701, t_63702}, 2))}; invoke(t145606, NM(41), SITE(97135), t145607, uint32_t(1)); }); });
}
// dry 73395
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value d_63829 = c[0]; 
return Value(((0.3 * num(({ const Value t145735[] = {d_63829}; call(G.green2_2058, undefined, t145735, uint32_t(1)); }))) - 0.12));
}
// coco 75879
Value w10448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146891[] = {Value(8.0), ({ const Value t146892[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t146892, uint32_t(1)); })}; call(G.set6_1924, undefined, t146891, uint32_t(2)); });
}
// condo 76259
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64421 = c[0]; Value i_64422 = c[1]; Value T4_64423 = c[2]; 
const Value t146935 = T4_64423; needObject(t146935); Value r_64424 = get(t146935, NM(97), SITE(97811)); Value P14_64425 = ({ const Value t146936[] = {K_64421, i_64422, T4_64423}; call(G.begin_2153, undefined, t146936, uint32_t(3)); }); Value mat5_64426 = ({ const Value t146937[] = {K_64421}; call(G.near6_1913, undefined, t146937, uint32_t(1)); }); double fl_64427 = (7.0 + double(i32((num(({ const Value t146938[] = {Value(1.0)}; call(r_64424, undefined, t146938, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H5_64428 = 3.2; double w_64429 = (24.0 + (12.0 * num(({ const Value t146939[] = {Value(2.0)}; call(r_64424, undefined, t146939, uint32_t(1)); })))); Value wall4_64430 = ({ const Value t146940[] = {({ Value t146942 = G.PASTEL_2146; element(t146942, double(i32((num(({ const Value t146941[] = {Value(3.0)}; call(r_64424, undefined, t146941, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_64426, undefined, t146940, uint32_t(1)); }); Value band5_64431 = ({ const Value t146943[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_64426, undefined, t146943, uint32_t(1)); }); double top2_64432 = (4.0 + (fl_64427 * H5_64428)); double a2_64433 = ((-w_64429) / 2.0);
(void)({ const Value t146944 = P14_64425; ({ const Value t146945[] = {Value(a2_64433), Value(0.0), Value(w_64429), Value(top2_64432), wall4_64430}; invoke(t146944, NM(204), SITE(97812), t146945, uint32_t(5)); }); });
(void)({ const Value t146946 = P14_64425; ({ const Value t146947[] = {Value((a2_64433 - 1.0)), Value(0.0), Value((w_64429 + 2.0)), Value(3.6), ({ const Value t146948[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_64426, undefined, t146948, uint32_t(1)); })}; invoke(t146946, NM(204), SITE(97813), t146947, uint32_t(5)); }); });
(void)({ const Value t146949 = P14_64425; ({ const Value t146950[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t146951 = K_64421; ({ const Value t146952[] = {({ const Value t146953 = K_64421; ({ const Value t146954[] = {({ const Value t146955 = get(K_64421, NM(190), SITE(97814)); ({ const Value t146956[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t146955, NM(229), SITE(97815), t146956, uint32_t(1)); }); }), G.WARM14_2143, Value((0.75 * num(get(get(K_64421, NM(190), SITE(97816)), NM(179), SITE(97817)))))}; invoke(t146953, NM(189), SITE(97818), t146954, uint32_t(3)); }); })}; invoke(t146951, NM(188), SITE(97819), t146952, uint32_t(1)); }); })}; invoke(t146949, NM(204), SITE(97820), t146950, uint32_t(5)); }); });
{ double e_64434 = 0.0;
for (; (e_64434 < fl_64427); (e_64434 = (e_64434 + 1.0))) {
{
double y_64435 = (4.0 + (e_64434 * H5_64428));
{ double q2_64436 = 0.0;
for (; (q2_64436 < 4.0); (q2_64436 = (q2_64436 + 1.0))) {
{
double x_64437 = ((a2_64433 + 1.0) + ((q2_64436 * (w_64429 - 2.0)) / 4.0)); double W6_64438 = (((w_64429 - 2.0) / 4.0) - 1.0);
(void)({ const Value t146959 = P14_64425; ({ const Value t146960[] = {Value(x_64437), Value((y_64435 + 0.1)), Value(W6_64438), Value(2.3), ({ const Value t146961[] = {K_64421, ({ const Value t146962[] = {get(i_64422, NM(72), SITE(97821)), Value(e_64434), Value(q2_64436)}; call(G.hash_29, undefined, t146962, uint32_t(3)); })}; call(G.pane3_1915, undefined, t146961, uint32_t(2)); }), Value(false)}; invoke(t146959, NM(204), SITE(97822), t146960, uint32_t(6)); }); });
}
} }
(void)({ const Value t146963 = P14_64425; ({ const Value t146964[] = {Value((a2_64433 - 0.8)), Value((y_64435 - 0.16)), Value((w_64429 + 1.6)), Value(0.3), band5_64431}; invoke(t146963, NM(204), SITE(97823), t146964, uint32_t(5)); }); });
if (less(get(P14_64425, NM(191), SITE(97824)), Value(3.0), 1)) {
(void)({ const Value t146965 = P14_64425; ({ const Value t146966[] = {listed({listed({listed({Value((a2_64433 - 0.7)), Value((y_64435 + 0.9))}), listed({Value(((a2_64433 + w_64429) + 0.7)), Value((y_64435 + 0.9))})})}), ({ const Value t146967 = K_64421; ({ const Value t146968[] = {get(K_64421, NM(195), SITE(97825)), Value(0.5)}; invoke(t146967, NM(188), SITE(97826), t146968, uint32_t(2)); }); }), Value(0.7)}; invoke(t146965, NM(205), SITE(97827), t146966, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t146969 = P14_64425; ({ const Value t146970[] = {Value((a2_64433 + (w_64429 * 0.3))), Value(top2_64432), Value((w_64429 * 0.4)), Value(3.4), wall4_64430}; invoke(t146969, NM(204), SITE(97828), t146970, uint32_t(5)); }); });
(void)({ const Value t146971 = P14_64425; ({ const Value t146972[] = {Value((a2_64433 - 0.5)), Value((top2_64432 - 0.1)), Value((w_64429 + 1.0)), Value(0.7), band5_64431}; invoke(t146971, NM(204), SITE(97829), t146972, uint32_t(5)); }); });
if (less(({ const Value t146973[] = {Value(4.0)}; call(r_64424, undefined, t146973, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146974[] = {K_64421, P14_64425, ({ Value t146975 = listed({TX(7447), TX(7448), TX(7449), TX(7450)}); element(t146975, Jmod(num(get(i_64422, NM(72), SITE(97830))), 4.0)); }), Value(0.0), Value((top2_64432 + 1.0)), Value(1.5), ({ const Value t146976 = K_64421; ({ const Value t146977[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t146979 = G.NEON3_1911; element(t146979, ({ Value t146978 = G.TUBES_2148; element(t146978, Jmod(num(get(i_64422, NM(72), SITE(97831))), 7.0)); })); }), get(get(K_64421, NM(190), SITE(97832)), NM(179), SITE(97833))}; invoke(t146976, NM(189), SITE(97834), t146977, uint32_t(3)); }); })}; call(G.neonText2_1919, undefined, t146974, uint32_t(7)); });
}
(void)({ const Value t146980[] = {K_64421, P14_64425, listed({listed({Value(a2_64433), Value((top2_64432 + 0.6))}), listed({Value((a2_64433 + w_64429)), Value((top2_64432 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1966, undefined, t146980, uint32_t(4)); });
for (Walk t146981(listed({listed({Value((a2_64433 - 5.0)), Value(9.0)}), listed({Value((a2_64433 - 2.4)), Value(7.4)}), listed({Value(((a2_64433 + w_64429) + 3.0)), Value(8.6)})})); t146981.next();) { const Value t146982 = listOf(t146981.now()); Value x_64439 = element(t146982, 0.0); Value h4_64440 = element(t146982, 1.0);
(void)({ double t146984 = double(i32(num(add(get(i_64422, NM(72), SITE(97835)), x_64439))) | i32(0.0)); f2761(K_64421, P14_64425, x_64439, h4_64440, Value(t146984), ({ const Value t146983[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64426, undefined, t146983, uint32_t(1)); }), undefined); });
}
return undefined;
}
// ends2 78153
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value land_65628 = c[0]; Value X_65629 = c[1]; Value end_65630 = c[2]; Value more7_65631 = c[3]; 
for (Walk t150707(get(land_65628, NM(149), SITE(100194))); t150707.next();) { Value i_65632 = t150707.now();
{
double d_65633 = std::fabs((num(X_65629) - num(get(i_65632, NM(81), SITE(100195)))));
if ((less(get(i_65632, NM(74), SITE(100196)), Value(95.0), 0) && (d_65633 < 110.0))) {
(void)(end_65630 = ({ const Value t150708[] = {end_65630, (truthy(({ Value t150712 = G.DOCKS_2229; element(t150712, get(i_65632, NM(140), SITE(100199))); })) ? Value(({ Value t150710 = end_65630; Jmin(num(t150710), num(({ Value t150709 = G.DOCKS_2229; element(t150709, get(i_65632, NM(140), SITE(100197))); }))); })) : (truthy(more7_65631) ? Value(({ Value t150711 = end_65630; Jmax(num(t150711), num(add(get(i_65632, NM(74), SITE(100198)), more7_65631))); })) : end_65630)), Value((1.0 - num(({ const Value t150713[] = {Value(d_65633), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t150713, uint32_t(3)); }))))}; call(G.mix_26, undefined, t150708, uint32_t(3)); }));
}
}
}
return end_65630;
}
// starisle 78762
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65735 = c[0]; Value i_65736 = c[1]; Value T4_65737 = c[2]; 
Value P14_65738 = ({ const Value t150857[] = {K_65735, i_65736, T4_65737}; call(G.float_2155, undefined, t150857, uint32_t(3)); }); const Value t150858 = T4_65737; needObject(t150858); Value r_65739 = get(t150858, NM(97), SITE(100244)); Value mat5_65740 = get(t150858, NM(197), SITE(100245)); Value g_65741 = ({ const Value t150859[] = {listed({Value(104.0), Value(138.0), Value(78.0)})}; call(mat5_65740, undefined, t150859, uint32_t(1)); });
(void)({ const Value t150860 = P14_65738; ({ const Value t150861[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t150862[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_65740, undefined, t150862, uint32_t(1)); })}; invoke(t150860, NM(204), SITE(100246), t150861, uint32_t(5)); }); });
(void)({ const Value t150863 = P14_65738; ({ const Value t150864[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_65741, Value(false)}; invoke(t150863, NM(203), SITE(100247), t150864, uint32_t(3)); }); });
{ double e_65742 = 0.0;
for (; (e_65742 < 5.0); (e_65742 = (e_65742 + 1.0))) {
{
double a2_65743 = ((-76.0) + (e_65742 * 31.5)); double k_65744 = Jmod(num(({ Value t150866 = get(i_65736, NM(72), SITE(100248)); add(t150866, Value((e_65742 * 3.0))); })), 4.0); Value wall4_65745 = ({ const Value t150867[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_65744)}; call(mat5_65740, undefined, t150867, uint32_t(1)); }); Value tile_65746 = ({ const Value t150868[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65740, undefined, t150868, uint32_t(1)); });
if ((k_65744 == 3.0)) {
{
(void)({ const Value t150869 = P14_65738; ({ const Value t150870[] = {Value(a2_65743), Value(2.0), Value(20.0), Value(4.0), wall4_65745}; invoke(t150869, NM(204), SITE(100249), t150870, uint32_t(5)); }); });
(void)({ const Value t150871 = P14_65738; ({ const Value t150872[] = {Value((a2_65743 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_65745}; invoke(t150871, NM(204), SITE(100250), t150872, uint32_t(5)); }); });
(void)({ const Value t150873 = P14_65738; ({ const Value t150874[] = {Value((a2_65743 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t150875[] = {K_65735, ({ const Value t150876[] = {Value(e_65742)}; call(r_65739, undefined, t150876, uint32_t(1)); })}; call(G.glass_2225, undefined, t150875, uint32_t(2)); })}; invoke(t150873, NM(204), SITE(100251), t150874, uint32_t(5)); }); });
(void)({ const Value t150877 = P14_65738; ({ const Value t150878[] = {Value((a2_65743 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t150879[] = {K_65735, ({ const Value t150880[] = {Value((e_65742 + 9.0))}; call(r_65739, undefined, t150880, uint32_t(1)); })}; call(G.glass_2225, undefined, t150879, uint32_t(2)); })}; invoke(t150877, NM(204), SITE(100252), t150878, uint32_t(5)); }); });
(void)({ const Value t150881 = P14_65738; ({ const Value t150882[] = {Value((a2_65743 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t150883[] = {G.CREAM3_2216}; call(mat5_65740, undefined, t150883, uint32_t(1)); })}; invoke(t150881, NM(204), SITE(100253), t150882, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150884 = P14_65738; ({ const Value t150885[] = {Value(a2_65743), Value(2.0), Value(21.0), Value(6.4), wall4_65745}; invoke(t150884, NM(204), SITE(100254), t150885, uint32_t(5)); }); });
(void)({ const Value t150886 = P14_65738; ({ const Value t150887[] = {listed({listed({Value((a2_65743 - 1.0)), Value(8.2)}), listed({Value((a2_65743 + 3.0)), Value(11.0)}), listed({Value((a2_65743 + 18.0)), Value(11.0)}), listed({Value((a2_65743 + 22.0)), Value(8.2)})}), ((k_65744 == 1.0) ? tile_65746 : ({ const Value t150888[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_65740, undefined, t150888, uint32_t(1)); }))}; invoke(t150886, NM(203), SITE(100255), t150887, uint32_t(2)); }); });
if ((k_65744 < 2.0)) {
{
(void)({ const Value t150889 = P14_65738; ({ const Value t150890[] = {Value((a2_65743 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_65745}; invoke(t150889, NM(204), SITE(100256), t150890, uint32_t(5)); }); });
(void)({ const Value t150891 = P14_65738; ({ const Value t150892[] = {listed({listed({Value((a2_65743 + 13.4)), Value(13.0)}), listed({Value((a2_65743 + 16.0)), Value(15.0)}), listed({Value((a2_65743 + 18.6)), Value(13.0)})}), tile_65746}; invoke(t150891, NM(203), SITE(100257), t150892, uint32_t(2)); }); });
}
}
(void)({ const Value t150893[] = {K_65735, P14_65738, Value((a2_65743 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t150894 = get(i_65736, NM(72), SITE(100258)); add(t150894, Value(e_65742)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2226, undefined, t150893, uint32_t(12)); });
}
}
for (Walk t150895(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t150895.next();) { const Value t150896 = listOf(t150895.now()); Value x_65747 = element(t150896, 0.0); Value h4_65748 = element(t150896, 1.0);
(void)({ Value t150900 = add(Value(a2_65743), x_65747); Value t150901 = add(h4_65748, Value((3.0 * num(({ const Value t150897[] = {add(Value((e_65742 * 5.0)), x_65747)}; call(r_65739, undefined, t150897, uint32_t(1)); }))))); double t150902 = double(i32(num(add(({ Value t150898 = get(i_65736, NM(72), SITE(100259)); add(t150898, Value((e_65742 * 7.0))); }), x_65747))) | i32(0.0)); Value t150903 = ({ const Value t150899[] = {G.LEAF2_2213}; call(mat5_65740, undefined, t150899, uint32_t(1)); }); f2761(K_65735, P14_65738, t150900, t150901, Value(t150902), t150903, (equal(x_65747, Value(24.0)) ? TX(1906) : TX(1905))); });
}
(void)({ const Value t150904 = P14_65738; ({ const Value t150905[] = {Value((a2_65743 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t150906[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_65740, undefined, t150906, uint32_t(1)); })}; invoke(t150904, NM(204), SITE(100260), t150905, uint32_t(5)); }); });
if (less(({ const Value t150907[] = {Value((40.0 + e_65742))}; call(r_65739, undefined, t150907, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_65749 = ({ const Value t150908[] = {K_65735, ({ const Value t150909 = K_65735; ({ const Value t150910[] = {add(add(get(i_65736, NM(81), SITE(100261)), Value(a2_65743)), Value(8.0)), Value((num(get(i_65736, NM(74), SITE(100262))) - 8.0))}; invoke(t150909, NM(260), SITE(100263), t150910, uint32_t(2)); }); }), ({ const Value t150911 = K_65735; ({ const Value t150912[] = {Value((0.08 * std::sin(num(({ Value t150913 = get(K_65735, NM(94), SITE(100264)); add(t150913, Value(e_65742)); }))))), Value((num(get(i_65736, NM(74), SITE(100265))) - 8.0))}; invoke(t150911, NM(261), SITE(100266), t150912, uint32_t(2)); }); }), Value(({ Value t150915 = get(K_65735, NM(154), SITE(100267)); (num(t150915) / num(({ double t150914 = (num(get(i_65736, NM(74), SITE(100268))) - 8.0); add(Value(t150914), get(K_65735, NM(249), SITE(100269))); }))); })), get(P14_65738, NM(196), SITE(100270))}; call(G.pen4_1916, undefined, t150908, uint32_t(5)); });
(void)({ const Value t150916[] = {K_65735, Q_65749, Value(0.0), Value(11.0), ({ const Value t150917[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_65740, undefined, t150917, uint32_t(1)); }), made(SHAPE(470), {Value(1.1)})}; call(G.boat2_2140, undefined, t150916, uint32_t(6)); });
(void)({ const Value t150918 = Q_65749; ({ const Value t150919[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t150920[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_65740, undefined, t150920, uint32_t(1)); })}; invoke(t150918, NM(203), SITE(100271), t150919, uint32_t(2)); }); });
(void)({ const Value t150921 = Q_65749; ({ const Value t150922[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t150923[] = {K_65735, Value(0.4)}; call(G.glass_2225, undefined, t150923, uint32_t(2)); })}; invoke(t150921, NM(204), SITE(100272), t150922, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t150924[] = {K_65735, P14_65738, ({ const Value t150925 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t150926[] = {Value(function(w10655, "", 1, {}, 2))}; invoke(t150925, NM(41), SITE(100273), t150926, uint32_t(1)); }); }), G.WARM15_2210}; call(G.lampRow_1966, undefined, t150924, uint32_t(4)); });
return undefined;
}
// afloat3 79920
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_66544 = c[0]; Value T4_66545 = c[1]; Value X_66546 = c[2]; Value z_66547 = c[3]; Value t153600 = c[4]; if (t153600.undef()) t153600 = Value(1.0); Value dir_66548 = t153600; 
(void)({ const double t153601 = 0.9; set(get(K_66544, NM(99), SITE(101702)), NM(135), Value(t153601), SITE(101703)); t153601; });
return ({ const Value t153602[] = {K_66544, ({ const Value t153603 = K_66544; ({ const Value t153604[] = {X_66546, z_66547}; invoke(t153603, NM(260), SITE(101704), t153604, uint32_t(2)); }); }), ({ const Value t153605 = K_66544; ({ const Value t153606[] = {({ const Value t153607[] = {K_66544, X_66546}; call(G.levOf_2246, undefined, t153607, uint32_t(2)); }), z_66547}; invoke(t153605, NM(261), SITE(101705), t153606, uint32_t(2)); }); }), Value(({ Value t153608 = get(K_66544, NM(154), SITE(101706)); (num(t153608) / num(add(z_66547, get(K_66544, NM(249), SITE(101707))))); })), get(T4_66545, NM(196), SITE(101708)), dir_66548}; call(G.pen4_1916, undefined, t153602, uint32_t(6)); });
}
// each3 80339
Value w10811(const Call& c) { (void)c;     Value K_66823 = c[0]; Value z_66824 = c[1]; Value G14_66825 = c[2]; Value f3_66826 = c[3]; 
double m3_66827 = ({ Value t154345 = get(K_66823, NM(154), SITE(102117)); (num(t154345) / num(add(z_66824, get(K_66823, NM(249), SITE(102118))))); }); double a2_66828 = (std::floor((num(({ Value t154349 = get(K_66823, NM(81), SITE(102119)); add(t154349, Value(((({ Value t154348 = get(get(K_66823, NM(204), SITE(102120)), NM(0), SITE(102121)); (num(t154348) - num(({ const Value t154346 = K_66823; ({ const Value t154347[] = {get(K_66823, NM(81), SITE(102122)), z_66824}; invoke(t154346, NM(260), SITE(102123), t154347, uint32_t(2)); }); }))); }) - 60.0) / m3_66827))); })) / num(G14_66825))) - 1.0); double b_66829 = std::ceil((num(({ Value t154353 = get(K_66823, NM(81), SITE(102124)); add(t154353, Value(((({ Value t154352 = get(K_66823, NM(264), SITE(102125)); (num(t154352) - num(({ const Value t154350 = K_66823; ({ const Value t154351[] = {get(K_66823, NM(81), SITE(102126)), z_66824}; invoke(t154350, NM(260), SITE(102127), t154351, uint32_t(2)); }); }))); }) + 60.0) / m3_66827))); })) / num(G14_66825)));
{ double i_66830 = a2_66828;
for (; (i_66830 <= b_66829); (i_66830 = (i_66830 + 1.0))) {
(void)({ const Value t154355[] = {Value(i_66830), Value((i_66830 * num(G14_66825))), Value(m3_66827)}; call(f3_66826, undefined, t154355, uint32_t(3)); });
} }
return undefined;
}
// species 81047
Value w10870(const Call& c) { (void)c;     Value r_66987 = c[0]; 
return (less(r_66987, Value(0.4), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66987, Value(0.7), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 81589
Value w10912(const Call& c) { (void)c;      
return Value(0.0);
}
// underAt 81864
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value w_67131 = c[0]; Value s2_67132 = c[1]; 
Value t_67133 = get(({ const Value t154863[] = {w_67131, s2_67132}; call(G.chapter_2338, undefined, t154863, uint32_t(2)); }), NM(1108), SITE(102507));
return (truthy(({ const Value t154865 = ({ const Value t154864 = t_67133; !truthy(t154864) ? t154864 : Value(less(s2_67132, get(t_67133, NM(81), SITE(102508)), 3)); }); !truthy(t154865) ? t154865 : Value(less(s2_67132, get(t_67133, NM(82), SITE(102509)), 2)); })) ? t_67133 : null);
}
// pipes 82343
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67440 = c[0]; Value w_67441 = c[1]; Value h4_67442 = c[2]; Value sd_67443 = c[3]; 
{ double i_67444 = 0.0;
for (; (i_67444 < 5.0); (i_67444 = (i_67444 + 1.0))) {
{
double y_67445 = (num(h4_67442) * (0.15 + (0.16 * i_67444))); Value q2_67446 = ({ Value t155411 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t155411, Jmod(num(add(sd_67443, Value(i_67444))), 3.0)); });
(void)({ const Value t155412 = B8_67440; ({ const Value t155413[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value(y_67445)}), listed({Value((num(w_67441) / 2.0)), Value(y_67445)})}), q2_67446, Value((num(h4_67442) * 0.07))}; invoke(t155412, NM(195), SITE(102793), t155413, uint32_t(3)); }); });
(void)({ const Value t155414 = B8_67440; ({ const Value t155415[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))}), listed({Value((num(w_67441) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_67442) * 0.012)), Value(0.6)}; invoke(t155414, NM(195), SITE(102794), t155415, uint32_t(4)); }); });
}
} }
{ double x_67447 = (((-num(w_67441)) / 2.0) + 3.0);
for (; ({ double t155418 = x_67447; (t155418 < (num(w_67441) / 2.0)); }); (void)(x_67447 = ({ double t155416 = x_67447; (t155416 + (num(w_67441) / 5.0)); }))) {
{
(void)({ const Value t155419 = B8_67440; ({ const Value t155420[] = {listed({listed({Value(x_67447), Value(0.0)}), listed({Value(x_67447), h4_67442})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t155419, NM(195), SITE(102795), t155420, uint32_t(3)); }); });
(void)({ const Value t155421 = B8_67440; ({ const Value t155422[] = {listed({listed({Value(x_67447), Value((num(h4_67442) * 0.9))}), listed({Value(({ double t155423 = x_67447; (t155423 + (num(w_67441) / 5.0)); })), Value((num(h4_67442) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t155421, NM(195), SITE(102796), t155422, uint32_t(3)); }); });
}
} }
(void)({ const Value t155424 = B8_67440; ({ const Value t155425[] = {Value(((-num(w_67441)) * 0.14)), Value((num(h4_67442) * 0.9)), Value((num(w_67441) * 0.3)), Value((num(h4_67442) * 0.16)), element(G.STONE3_2364, 3.0)}; invoke(t155424, NM(204), SITE(102797), t155425, uint32_t(5)); }); });
(void)({ const Value t155426 = B8_67440; ({ const Value t155427[] = {Value(((-num(w_67441)) * 0.12)), Value((num(h4_67442) * 0.93)), Value((num(w_67441) * 0.26)), Value((num(h4_67442) * 0.08)), ({ const Value t155428 = B8_67440; ({ const Value t155429[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155428, NM(171), SITE(102798), t155429, uint32_t(3)); }); }), Value(0.0)}; invoke(t155426, NM(204), SITE(102799), t155427, uint32_t(6)); }); });
return undefined;
}
// function 82449
Value w11005(const Call& c) { (void)c;     Value p_67545 = c[0]; 
return element(p_67545, 0.0);
}
// slide 82722
Value w11032(const Call& c) { (void)c;     Value B8_67707 = c[0]; 
(void)({ const Value t155979 = B8_67707; ({ const Value t155980[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t155979, NM(195), SITE(103010), t155980, uint32_t(3)); }); });
(void)({ const Value t155981 = B8_67707; ({ const Value t155982[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t155981, NM(195), SITE(103011), t155982, uint32_t(3)); }); });
{ double y_67708 = 0.4;
for (; (y_67708 < 3.4); (void)(y_67708 = (y_67708 + 0.36))) {
(void)({ const Value t155984 = B8_67707; ({ const Value t155985[] = {listed({listed({Value((-2.0)), Value(y_67708)}), listed({Value((-1.2)), Value(y_67708)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t155984, NM(195), SITE(103012), t155985, uint32_t(3)); }); });
} }
(void)({ const Value t155986 = B8_67707; ({ const Value t155987[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t155986, NM(204), SITE(103013), t155987, uint32_t(5)); }); });
(void)({ const Value t155988 = B8_67707; ({ const Value t155989[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t155988, NM(203), SITE(103014), t155989, uint32_t(2)); }); });
(void)({ const Value t155990 = B8_67707; ({ const Value t155991[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t155990, NM(195), SITE(103015), t155991, uint32_t(3)); }); });
(void)({ const Value t155992 = B8_67707; ({ const Value t155993[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t155992, NM(195), SITE(103016), t155993, uint32_t(3)); }); });
return undefined;
}
// statue 82932
Value w11063(const Call& c) { (void)c;     Value E2_67827 = c[0]; 
(void)({ const Value t156307 = E2_67827; ({ const Value t156308[] = {TX(1055), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t156307, NM(421), SITE(103206), t156308, uint32_t(5)); }); });
if (less(get(E2_67827, NM(891), SITE(103207)), Value(0.4), 1)) {
{
(void)({ const Value t156309 = E2_67827; ({ const Value t156310[] = {Value(1.0), Value(2.4), made(SHAPE(2), {TX(972), Value(1.0)})}; invoke(t156309, NM(877), SITE(103208), t156310, uint32_t(3)); }); });
if (less(({ const Value t156311 = E2_67827; ({ const Value t156312[] = {Value(4.0)}; invoke(t156311, NM(97), SITE(103209), t156312, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156313 = E2_67827; ({ const Value t156314[] = {Value(2.0), Value((-2.2)), made(SHAPE(2), {TX(906), Value(1.0)})}; invoke(t156313, NM(877), SITE(103210), t156314, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 83294
Value w11109(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0]; const Value w_67983 = c.fn->held_()[1];   

return made(SHAPE(1718), {d_67984, add(TX(5382), get(d_67984, NM(72), SITE(103452))), get(d_67984, NM(72), SITE(103453)), TX(1394), Value(function(w11111, "a", 1, {d_67984}, 2)), Value(function(w11112, "b", 1, {d_67984}, 2)), Value(function(w11113, "ground", 1, {w_67983, d_67984}, 2)), Value(function(w11114, "may", 2, {d_67984}, 2))});
}
// PLAY 83720
Value w11127(const Call& c) { (void)c;     Value B8_68029 = c[0]; 
(void)({ const Value t156726 = B8_68029; ({ const Value t156727[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t156726, NM(195), SITE(103514), t156727, uint32_t(3)); }); });
(void)({ const Value t156728 = B8_68029; ({ const Value t156729[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156728, NM(195), SITE(103515), t156729, uint32_t(4)); }); });
(void)({ const Value t156730 = B8_68029; ({ const Value t156731[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156730, NM(195), SITE(103516), t156731, uint32_t(4)); }); });
(void)({ const Value t156732 = B8_68029; ({ const Value t156733[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156732, NM(204), SITE(103517), t156733, uint32_t(5)); }); });
(void)({ const Value t156734 = B8_68029; ({ const Value t156735[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t156734, NM(195), SITE(103518), t156735, uint32_t(3)); }); });
return undefined;
}
// more 83971
Value w11132(const Call& c) { (void)c;     Value K_68049 = c[0]; Value Q_68050 = c[1]; Value U2_68051 = c[2]; 
return f2976(K_68049, Q_68050, 52.0, U2_68051);
}
// hx6 87079
Value w11294(const Call& c) { (void)c;     Value v_68807 = c[0]; 
return (equal(Value(kindOf(v_68807)), TX(86)) ? ({ const Value t158782 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t158783[] = {Value(function(w11295, "", 1, {v_68807}, 2))}; invoke(t158782, NM(41), SITE(104716), t158783, uint32_t(1)); }); }) : v_68807);
}
// nanohana 88314
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value d_69296 = c[0]; 
return ({ const Value t159953[] = {d_69296, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2631, undefined, t159953, uint32_t(5)); });
}
// panes4 88426
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_69387 = c[0]; Value P14_69388 = c[1]; Value a2_69389 = c[2]; Value b_69390 = c[3]; Value w_69391 = c[4]; Value h4_69392 = c[5]; Value cols_69393 = c[6]; Value rows2_69394 = c[7]; Value seed2_69395 = c[8]; Value t160118 = c[9]; if (t160118.undef()) t160118 = Value(object()); Value o_69396 = t160118; 
const Value t160119 = K_69387; needObject(t160119); Value c2_69397 = get(t160119, NM(99), SITE(105496)); Value L2_69398 = get(t160119, NM(190), SITE(105497)); Value q2_69399 = Value(object()); double ww_69400 = (num(w_69391) / num(cols_69393)); double hh_69401 = (num(h4_69392) / num(rows2_69394)); double W6_69402 = ({ double t160121 = (ww_69400 * num(({ const Value t160120 = get(o_69396, NM(32), SITE(105498)); truthy(t160120) ? t160120 : Value(0.66); }))); (t160121 * num(get(P14_69388, NM(191), SITE(105499)))); }); double H5_69403 = ({ double t160123 = (hh_69401 * num(({ const Value t160122 = get(o_69396, NM(155), SITE(105500)); truthy(t160122) ? t160122 : Value(0.52); }))); (t160123 * num(get(P14_69388, NM(191), SITE(105501)))); });
if (((W6_69402 < 0.6) || (H5_69403 < 0.5))) {
return undefined;
}
{ double e_69406 = 0.0;
for (; less(Value(e_69406), rows2_69394, 0); (e_69406 = (e_69406 + 1.0))) {
{ double k_69407 = 0.0;
for (; less(Value(k_69407), cols_69393, 0); (k_69407 = (k_69407 + 1.0))) {
{
Value v_69408 = ({ const Value t160126[] = {seed2_69395, Value(((e_69406 * 31.0) + 7.0)), Value(k_69407)}; call(G.hash_29, undefined, t160126, uint32_t(3)); }); double g_69409 = std::floor((num(v_69408) * 6.0));
(void)({ const Value t160130 = ({ const Value t160128 = q2_69399; const Value t160129 = Value(g_69409); Value t160127 = element(t160128, t160129); if (!truthy(t160127)) { t160127 = Value(array()); put(t160128, t160129, t160127); } t160127; }); ({ const Value t160131[] = {Value((num(({ const Value t160132 = P14_69388; ({ const Value t160133[] = {add(a2_69389, Value((ww_69400 * (k_69407 + 0.5))))}; invoke(t160132, NM(76), SITE(105502), t160133, uint32_t(1)); }); })) - (W6_69402 / 2.0))), ({ const Value t160134 = P14_69388; ({ const Value t160135[] = {add(b_69390, Value((hh_69401 * ({ double t160137 = (e_69406 + 0.5); (t160137 + (num(({ const Value t160136 = get(o_69396, NM(155), SITE(105503)); truthy(t160136) ? t160136 : Value(0.52); })) / 2.0)); }))))}; invoke(t160134, NM(198), SITE(105504), t160135, uint32_t(1)); }); })}; invoke(t160130, NM(5), SITE(105505), t160131, uint32_t(2)); }); });
}
} }
} }
Value dark4_69404 = ({ const Value t160138 = get(o_69396, NM(179), SITE(105506)); truthy(t160138) ? t160138 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_69405 = ({ const Value t160139 = get(o_69396, NM(1607), SITE(105507)); !t160139.none() ? t160139 : Value(0.5); });
for (Keys t160140(q2_69399); t160140.next();) { Value g_69410 = t160140.now();
{
Value on13_69411 = ({ const Value t160141[] = {K_69387, Value(((num(g_69410) + 0.5) / 6.0)), Value((0.1 + (num(late_69405) * (0.2 + (0.13 * num(g_69410))))))}; call(G.windows2_2640, undefined, t160141, uint32_t(3)); });
(void)({ const Value t160142 = c2_69397; invoke(t160142, NM(132), SITE(105508), nullptr, uint32_t(0)); });
{ double i_69412 = 0.0;
for (; ({ double t160144 = i_69412; less(Value(t160144), lengthOf(element(q2_69399, g_69410), SITE(105509)), 0); }); (void)(i_69412 = (i_69412 + 2.0))) {
(void)({ const Value t160145 = c2_69397; ({ const Value t160146[] = {({ Value t160147 = element(q2_69399, g_69410); element(t160147, i_69412); }), ({ Value t160148 = element(q2_69399, g_69410); element(t160148, (i_69412 + 1.0)); }), Value(W6_69402), Value(H5_69403)}; invoke(t160145, NM(227), SITE(105510), t160146, uint32_t(4)); }); });
} }
(void)({ const Value t160159 = ({ const Value t160149 = K_69387; ({ const Value t160150[] = {({ const Value t160151 = K_69387; ({ const Value t160152[] = {({ const Value t160153 = K_69387; ({ const Value t160154[] = {({ const Value t160155 = L2_69398; ({ const Value t160156[] = {dark4_69404}; invoke(t160155, NM(229), SITE(105511), t160156, uint32_t(1)); }); }), get(L2_69398, NM(238), SITE(105512)), ({ Value t160158 = ({ const Value t160157 = get(o_69396, NM(287), SITE(105513)); !t160157.none() ? t160157 : Value(0.2); }); add(t160158, Value((0.06 * num(g_69410)))); })}; invoke(t160153, NM(189), SITE(105514), t160154, uint32_t(3)); }); }), ((Jmod(num(g_69410), 3.0) == 1.0) ? G.COOL4_2621 : (looseEqual(g_69410, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2620)), Value((0.92 * num(on13_69411)))}; invoke(t160151, NM(189), SITE(105515), t160152, uint32_t(3)); }); })}; invoke(t160149, NM(188), SITE(105516), t160150, uint32_t(1)); }); }); set(c2_69397, NM(49), t160159, SITE(105517)); t160159; });
(void)({ const Value t160160[] = {Value(function(w11414, "", 0, {c2_69397}, 2))}; call(G.plain_308, undefined, t160160, uint32_t(1)); });
}
}
return undefined;
}
// neon 89807
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_69893 = c[0]; Value P14_69894 = c[1]; Value r_69895 = c[2]; Value i_69896 = c[3]; Value G14_69897 = c[4]; Value X_69898 = c[5]; 
Value u_69899 = ({ const Value t160960[] = {Value(1.0)}; call(r_69895, undefined, t160960, uint32_t(1)); }); double n3_69900 = (std::fabs(num(i_69896)) * 4.0);
if (less(u_69899, Value(0.1), 0)) {
{
(void)({ const Value t160961[] = {K_69893, P14_69894, r_69895, i_69896, G14_69897, X_69898}; call(G.cornershrineOr_2722, undefined, t160961, uint32_t(6)); });
return undefined;
}
}
if (less(u_69899, Value(0.24), 0)) {
{
(void)({ const Value t160962[] = {K_69893, P14_69894, Value(0.2), Value((num(G14_69897) - 0.4)), i_69896, X_69898, Value((5.0 + double(i32((num(({ const Value t160963[] = {Value(2.0)}; call(r_69895, undefined, t160963, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2718, undefined, t160962, uint32_t(7)); });
(void)f3324(K_69893, P14_69894, 2.0, 9.0, (num(G14_69897) - 4.0), 8.5, i_69896);
return undefined;
}
}

if (less(u_69899, Value(0.8), 0)) {
{
double w_69903 = (less(u_69899, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t160964[] = {K_69893, X_69898, G14_69897, Value(function(w11494, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2)), Value(function(w11495, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2))}; call(G.pair_2720, undefined, t160964, uint32_t(5)); });
}
} else {
(void)({ const Value t160965[] = {K_69893, P14_69894, Value(0.0), G14_69897, Value((n3_69900 + 1.0)), X_69898, made(SHAPE(1752), {Value((7.0 + double(i32((num(({ const Value t160966[] = {Value(3.0)}; call(r_69895, undefined, t160966, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2716, undefined, t160965, uint32_t(7)); });
}
return undefined;
}
// function 90419
Value w11519(const Call& c) { (void)c;   const Value x_69992 = c.fn->held_()[0]; const Value w_69993 = c.fn->held_()[1]; const double W6_70002 = num(c.fn->held_()[2]); const Value b_69994 = c.fn->held_()[3]; const Value h4_69995 = c.fn->held_()[4];  Value __70008 = c[0]; Value e_70009 = c[1]; 
return listed({listed({Value(({ double t161110 = (num(x_69992) - (num(w_69993) / 2.0)); (t161110 + (num(e_70009) * W6_70002)); })), b_69994}), listed({Value(({ double t161111 = (num(x_69992) - (num(w_69993) / 2.0)); (t161111 + (num(e_70009) * W6_70002)); })), add(b_69994, h4_69995)})});
}
// low9 91459
double f11546(Value x_70204, Box* l_70196) { Globals& G = *now_; 
Value e_70205 = ({ const Value t161529[] = {Value(((num(x_70204) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t161529, uint32_t(3)); }); double n3_70206 = std::floor(num(e_70205));
return (({ double t161532 = ({ Value t161531 = ({ const Value t161530[] = {element(get(l_70196->v, NM(192), SITE(106169)), n3_70206), element(get(l_70196->v, NM(192), SITE(106170)), (n3_70206 + 1.0)), Value((num(e_70205) - n3_70206))}; call(G.mix_26, undefined, t161530, uint32_t(3)); }); (num(t161531) - (num(get(l_70196->v, NM(107), SITE(106171))) * num(x_70204))); }); (t161532 - num(get(l_70196->v, NM(603), SITE(106172)))); }) - 1.0);
}
Value w11546(const Call& c) { (void)c; Box* l_70196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f11546(c[0], l_70196)); }
// function 91639
Value w11567(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70344 = c[0]; Value e_70345 = c[1]; 
return f11565(Value((num(e_70345) / 12.0)), dir_70339);
}
// posts 92356
Value w11629(const Call& c) { (void)c;     Value K_70854 = c[0]; Value a2_70855 = c[1]; Value b_70856 = c[2]; Value z_70857 = c[3]; Value S37_70858 = c[4]; Value h0_70859 = c[5]; Value h1_70860 = c[6]; Value col_70861 = c[7]; Value w_70862 = c[8]; 
const Value t163486 = K_70854; needObject(t163486); Value c2_70863 = get(t163486, NM(99), SITE(107173)); Value PX_70864 = get(t163486, NM(260), SITE(107174)); Value PY_70865 = get(t163486, NM(261), SITE(107175)); Value world_70866 = get(t163486, NM(90), SITE(107176));
(void)({ const Value t163487 = c2_70863; invoke(t163487, NM(132), SITE(107177), nullptr, uint32_t(0)); });
{ Value X_70867 = Value((std::ceil((num(a2_70855) / num(S37_70858))) * num(S37_70858)));
for (; less(X_70867, b_70856, 2); (void)(X_70867 = add(X_70867, S37_70858))) {
{
Value x_70868 = ({ const Value t163489[] = {X_70867, z_70857}; call(PX_70864, undefined, t163489, uint32_t(2)); });
(void)({ const Value t163490 = c2_70863; ({ const Value t163491[] = {x_70868, ({ const Value t163492[] = {add(({ const Value t163493 = world_70866; ({ const Value t163494[] = {X_70867}; invoke(t163493, NM(338), SITE(107178), t163494, uint32_t(1)); }); }), h0_70859), z_70857}; call(PY_70865, undefined, t163492, uint32_t(2)); })}; invoke(t163490, NM(139), SITE(107179), t163491, uint32_t(2)); }); });
(void)({ const Value t163495 = c2_70863; ({ const Value t163496[] = {x_70868, ({ const Value t163497[] = {add(({ const Value t163498 = world_70866; ({ const Value t163499[] = {X_70867}; invoke(t163498, NM(338), SITE(107180), t163499, uint32_t(1)); }); }), h1_70860), z_70857}; call(PY_70865, undefined, t163497, uint32_t(2)); })}; invoke(t163495, NM(138), SITE(107181), t163496, uint32_t(2)); }); });
}
} }
(void)({ const Value t163500 = col_70861; set(c2_70863, NM(131), t163500, SITE(107182)); t163500; });
(void)({ const Value t163501 = w_70862; set(c2_70863, NM(135), t163501, SITE(107183)); t163501; });
(void)({ const Value t163502 = c2_70863; invoke(t163502, NM(136), SITE(107184), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 92639
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_70982 = c[0]; Value q2_70983 = c[1]; Value T4_70984 = c[2]; 
Value P14_70985 = ({ const Value t163772[] = {K_70982, T4_70984}; call(G.at7_2782, undefined, t163772, uint32_t(2)); }); Value f3_70986 = ({ const Value t163773[] = {K_70982}; call(G.near6_1913, undefined, t163773, uint32_t(1)); }); Value o_70987 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_70988 = (less(({ const Value t163774 = T4_70984; ({ const Value t163775[] = {Value(1.0)}; invoke(t163774, NM(97), SITE(107321), t163775, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t163776 = P14_70985; ({ const Value t163777[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t163778[] = {o_70987}; call(f3_70986, undefined, t163778, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_70985, NM(191), SITE(107322))))))}; invoke(t163776, NM(205), SITE(107323), t163777, uint32_t(3)); }); });
{ double e_70989 = 0.0;
for (; (e_70989 < two6_70988); (e_70989 = (e_70989 + 1.0))) {
{
double a2_70990 = ((two6_70988 == 1.0) ? 0.0 : (truthy(e_70989) ? 0.42 : (-0.42)));
(void)({ const Value t163780 = P14_70985; ({ const Value t163781[] = {Value(a2_70990), Value(2.9), Value(0.42), ({ const Value t163782[] = {o_70987}; call(f3_70986, undefined, t163782, uint32_t(1)); })}; invoke(t163780, NM(207), SITE(107324), t163781, uint32_t(4)); }); });
(void)({ const Value t163783 = P14_70985; ({ const Value t163784[] = {Value(a2_70990), Value(2.9), Value(0.35), ({ const Value t163785 = K_70982; ({ const Value t163786[] = {({ const Value t163787 = K_70982; ({ const Value t163788[] = {get(get(K_70982, NM(190), SITE(107325)), NM(238), SITE(107326)), ({ const Value t163789 = get(K_70982, NM(190), SITE(107327)); ({ const Value t163790[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t163789, NM(229), SITE(107328), t163790, uint32_t(1)); }); }), Value(0.4)}; invoke(t163787, NM(189), SITE(107329), t163788, uint32_t(3)); }); })}; invoke(t163785, NM(188), SITE(107330), t163786, uint32_t(1)); }); }), Value(false)}; invoke(t163783, NM(207), SITE(107331), t163784, uint32_t(5)); }); });
(void)({ const Value t163791 = P14_70985; ({ const Value t163792[] = {listed({listed({Value((a2_70990 - 0.33)), Value(2.8)}), listed({Value((a2_70990 + 0.33)), Value(2.86)}), listed({Value((a2_70990 + 0.2)), Value(2.62)}), listed({Value((a2_70990 - 0.2)), Value(2.6)})}), ({ const Value t163793 = K_70982; ({ const Value t163794[] = {({ const Value t163795 = K_70982; ({ const Value t163796[] = {get(get(K_70982, NM(190), SITE(107332)), NM(62), SITE(107333)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t163795, NM(189), SITE(107334), t163796, uint32_t(3)); }); })}; invoke(t163793, NM(188), SITE(107335), t163794, uint32_t(1)); }); }), Value(false)}; invoke(t163791, NM(203), SITE(107336), t163792, uint32_t(3)); }); });
}
} }
(void)({ const Value t163797 = P14_70985; ({ const Value t163798[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t163799[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_70986, undefined, t163799, uint32_t(1)); })}; invoke(t163797, NM(204), SITE(107337), t163798, uint32_t(5)); }); });
return undefined;
}
// function 94041
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value e_71902 = c[0]; 
return ({ const Value t166212 = ({ const Value t166210[] = {e_71902}; call(G.night8_2824, undefined, t166210, uint32_t(1)); }); !truthy(t166212) ? t166212 : ({ const Value t166211[] = {e_71902}; call(G.dry4_2828, undefined, t166211, uint32_t(1)); }); });
}
// hue2 95051
Value w11859(const Call& c) { (void)c;   const Value K_72051 = c.fn->held_()[0]; const Value at11_72002 = c.fn->held_()[1];  Value q2_72054 = c[0]; 
return ({ const Value t166517 = K_72051; ({ const Value t166518[] = {({ const Value t166519 = K_72051; ({ const Value t166520[] = {get(at11_72002, NM(74), SITE(108929)), ({ const Value t166521 = get(K_72051, NM(190), SITE(108930)); ({ const Value t166522[] = {q2_72054}; invoke(t166521, NM(229), SITE(108931), t166522, uint32_t(1)); }); })}; invoke(t166519, NM(248), SITE(108932), t166520, uint32_t(2)); }); }), get(get(K_72051, NM(190), SITE(108933)), NM(62), SITE(108934)), Value((0.5 * (1.0 - num(get(get(K_72051, NM(190), SITE(108935)), NM(223), SITE(108936))))))}; invoke(t166517, NM(189), SITE(108937), t166518, uint32_t(3)); }); });
}
// cell 96296
Value w11968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72581 = c[0]; Value pick7_72582 = c[1]; Value draw4_72583 = c[2]; Value t167281 = c[3]; if (t167281.undef()) t167281 = Value(1.0); Value wide3_72584 = t167281; 
Value key7_72585 = add(name_72581, pick7_72582);
Value q2_72586 = ({ const Value t167282 = get(self, NM(1573), SITE(109505)); ({ const Value t167283[] = {key7_72585}; invoke(t167282, NM(147), SITE(109506), t167283, uint32_t(1)); }); });
if (truthy(q2_72586)) {
return q2_72586;
}
Value n3_72587 = get(get(self, NM(1573), SITE(109507)), NM(148), SITE(109508));
if (less(n3_72587, Value(({ double t167284 = G.ROW4_2949; (t167284 * G.ROW4_2949); })), 3)) {
return get(({ const Value t167286 = ({ const Value t167285 = get(self, NM(1573), SITE(109509)); invoke(t167285, NM(1114), SITE(109510), nullptr, uint32_t(0)); }); invoke(t167286, NM(469), SITE(109511), nullptr, uint32_t(0)); }), NM(470), SITE(109512));
}
Value c2_72588 = get(self, NM(99), SITE(109513)); double k_72589 = ((G.CELL9_2948 / Jmax(num(wide3_72584), 1.02)) * 0.97);
(void)({ const Value t167287 = c2_72588; ({ const Value t167288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167287, NM(1008), SITE(109514), t167288, uint32_t(6)); }); });
(void)({ const Value t167289 = c2_72588; ({ const Value t167290[] = {Value(0.0), Value(0.0), Value(G.CELL9_2948), Value(G.CELL9_2948)}; invoke(t167289, NM(1687), SITE(109515), t167290, uint32_t(4)); }); });
(void)({ const Value t167291 = c2_72588; ({ const Value t167292[] = {Value(k_72589), Value(0.0), Value(0.0), Value((-k_72589)), Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0))}; invoke(t167291, NM(1008), SITE(109516), t167292, uint32_t(6)); }); });
(void)({ const Value t167294 = ({ const Value t167293 = TX(70); set(c2_72588, NM(130), t167293, SITE(109517)); t167293; }); set(c2_72588, NM(129), t167294, SITE(109518)); t167294; });
(void)({ const Value t167295[] = {c2_72588, pick7_72582}; call(draw4_72583, undefined, t167295, uint32_t(2)); });
(void)(q2_72586 = made(SHAPE(1795), {Value(({ double t167296 = Jmod(num(n3_72587), G.ROW4_2949); (t167296 / G.ROW4_2949); })), Value(({ double t167297 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167297 / G.ROW4_2949); })), Value((G.CELL9_2948 / k_72589)), Value((G.CELL9_2948 / k_72589))}));
(void)({ const Value t167298 = get(self, NM(1573), SITE(109519)); ({ const Value t167299[] = {key7_72585, q2_72586}; invoke(t167298, NM(150), SITE(109520), t167299, uint32_t(2)); }); });
(void)({ const Value t167300 = get(self, NM(278), SITE(109521)); ({ const Value t167301[] = {get(self, NM(1283), SITE(109522)), get(c2_72588, NM(1461), SITE(109523)), Value(({ double t167302 = Jmod(num(n3_72587), G.ROW4_2949); (t167302 * G.CELL9_2948); })), Value(({ double t167303 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167303 * G.CELL9_2948); })), Value(false)}; invoke(t167300, NM(134), SITE(109524), t167301, uint32_t(5)); }); });
(void)({ const bool t167304 = true; set(self, NM(1317), Value(t167304), SITE(109525)); t167304; });
return q2_72586;
}
// band5 96668
Value f12026(Value l_72880, Value oa_72881, Value ua_72882, Value ob_72883, Value ub_72884, Value col_72885, Value k_72886, Value F6_72862, Value L2_72853, Value pt_72864, Value W6_72865, Value cache2_72861, Value sc_72852, Value out7_72854, Value S03_72859) { 
{ double i_72887 = 0.0;
for (; ({ double t167844 = (i_72887 + 1.0); less(Value(t167844), lengthOf(l_72880, SITE(109972)), 0); }); (i_72887 = (i_72887 + 1.0))) {
{
Value a2_72888 = f12023(element(l_72880, i_72887), cache2_72861, sc_72852, out7_72854); Value b_72889 = f12023(element(l_72880, (i_72887 + 1.0)), cache2_72861, sc_72852, out7_72854); Value c2_72891 = (equal(Value(kindOf(col_72885)), TX(96)) ? ({ const Value t167845[] = {a2_72888, b_72889}; call(col_72885, undefined, t167845, uint32_t(2)); }) : col_72885);
if (!truthy(c2_72891)) {
continue;
}
Value va_72892 = ({ Value t167846 = f12027(oa_72881, a2_72888); add(t167846, Value((num(f12027(ua_72882, a2_72888)) * 0.7))); }); Value vb_72893 = ({ Value t167847 = f12027(ob_72883, a2_72888); add(t167847, Value((num(f12027(ub_72884, a2_72888)) * 0.7))); });
(void)({ const Value t167848 = L2_72853; ({ const Value t167849[] = {({ Value t167850 = f12027(oa_72881, a2_72888); f12024(a2_72888, t167850, f12027(ua_72882, a2_72888), out7_72854); }), ({ Value t167851 = f12027(oa_72881, b_72889); f12024(b_72889, t167851, f12027(ua_72882, b_72889), out7_72854); }), ({ Value t167852 = f12027(ob_72883, b_72889); f12024(b_72889, t167852, f12027(ub_72884, b_72889), out7_72854); }), ({ Value t167853 = f12027(ob_72883, a2_72888); f12024(a2_72888, t167853, f12027(ub_72884, a2_72888), out7_72854); }), c2_72891, k_72886, f12025(a2_72888, va_72892, S03_72859), f12025(b_72889, va_72892, S03_72859), f12025(b_72889, vb_72893, S03_72859), f12025(a2_72888, vb_72893, S03_72859)}; invoke(t167848, NM(1588), SITE(109973), t167849, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12026(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value W6_72865 = c.fn->held_()[3]; const Value cache2_72861 = c.fn->held_()[4]; const Value sc_72852 = c.fn->held_()[5]; const Value out7_72854 = c.fn->held_()[6]; const Value S03_72859 = c.fn->held_()[7]; return Value(f12026(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859)); }
// function 96715
Value w12036(const Call& c) { (void)c;     Value i_72938 = c[0]; 
return Value((equal(get(i_72938, NM(9), SITE(110004)), TX(17)) || (equal(get(i_72938, NM(9), SITE(110005)), TX(18)) && ({ Value t167899 = get(i_72938, NM(72), SITE(110006)); !equal(t167899, ({ 0.0; undefined; })); }))));
}
// function 96745
Value w12054(const Call& c) { (void)c;     Value f3_72986 = c[0]; 
return Value(((-num(get(f3_72986, NM(1628), SITE(110042)))) - 0.5));
}
// o 97113
Value w12146(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73492 = c.fn->held_()[0]; const Value z_73494 = c.fn->held_()[1];  Value f3_73508 = c[0]; 
return ({ const Value t168749 = self; ({ const Value t168750[] = {get(Q_73492, NM(77), SITE(110413)), f3_73508, z_73494}; invoke(t168749, NM(367), SITE(110414), t168750, uint32_t(3)); }); });
}
// u 97581
double f12249(Value m3_73980, Value d_73959, Value e_73958, Value N8_73949) { 
return (num(({ Value t169423 = get(d_73959, NM(0), SITE(111035)); add(t169423, Value(({ double t169422 = ({ Value t169421 = (truthy(get(e_73958, NM(953), SITE(111038))) ? Value((num(({ Value t169420 = element(get(d_73959, NM(204), SITE(111036)), 0.0); add(t169420, element(get(d_73959, NM(204), SITE(111037)), 2.0)); })) - num(m3_73980))) : m3_73980); (num(t169421) - num(element(get(d_73959, NM(204), SITE(111039)), 0.0))); }); (t169422 * num(get(d_73959, NM(524), SITE(111040)))); }))); })) / num(N8_73949));
}
// add9 100684
Value f12496(Value o_75102, Value out7_75085) { 
return ({ const Value t171704 = get(out7_75085, NM(413), SITE(112841)); ({ const Value t171705[] = {o_75102}; invoke(t171704, NM(5), SITE(112842), t171705, uint32_t(1)); }); });
}
// first 104618
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76343 = c[0]; 
(void)({ const Value t175455 = P14_76343; ({ const Value t175456[] = {({ const Value t175457[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175457, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175455, NM(154), SITE(115231), t175456, uint32_t(2)); }); });
(void)({ const Value t175458 = P14_76343; ({ const Value t175459[] = {({ const Value t175460[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175460, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175458, NM(192), SITE(115232), t175459, uint32_t(4)); }); });
for (Walk t175461(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t175461.next();) { Value x_76344 = t175461.now();
{
(void)({ const Value t175462 = P14_76343; ({ const Value t175463[] = {({ const Value t175464[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175464, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t175462, NM(154), SITE(115233), t175463, uint32_t(2)); }); });
(void)({ const Value t175465 = P14_76343; ({ const Value t175466[] = {({ const Value t175467[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175467, uint32_t(5)); }), Value(0.8), TX(2349), Value(0.8)}; invoke(t175465, NM(156), SITE(115234), t175466, uint32_t(4)); }); });
}
}
return undefined;
}
// back 105852
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76562 = c[0]; 
Value e_76563 = ({ const Value t176557[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176557, uint32_t(4)); });
(void)({ const Value t176558 = P14_76562; ({ const Value t176559[] = {e_76563, Value(0.9), TX(2299), Value(0.6)}; invoke(t176558, NM(156), SITE(115560), t176559, uint32_t(4)); }); });
(void)({ const Value t176560 = P14_76562; ({ const Value t176561[] = {e_76563, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t176560, NM(192), SITE(115561), t176561, uint32_t(4)); }); });
(void)({ const Value t176562 = P14_76562; ({ const Value t176563[] = {({ const Value t176564[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3162, undefined, t176564, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t176562, NM(1708), SITE(115562), t176563, uint32_t(4)); }); });
(void)({ const Value t176565[] = {P14_76562, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t176565, uint32_t(6)); });
(void)({ const Value t176566 = P14_76562; ({ const Value t176567[] = {({ const Value t176568[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176568, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t176566, NM(154), SITE(115563), t176567, uint32_t(2)); }); });
(void)({ const Value t176569 = P14_76562; ({ const Value t176570[] = {({ const Value t176571[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176571, uint32_t(4)); }), Value(1.0), TX(1551), Value(0.7)}; invoke(t176569, NM(156), SITE(115564), t176570, uint32_t(4)); }); });
(void)({ const Value t176572 = P14_76562; ({ const Value t176573[] = {({ const Value t176574[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176574, uint32_t(5)); }), TX(2317)}; invoke(t176572, NM(154), SITE(115565), t176573, uint32_t(2)); }); });
(void)({ const Value t176575 = P14_76562; ({ const Value t176576[] = {({ const Value t176577[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176577, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176575, NM(192), SITE(115566), t176576, uint32_t(4)); }); });
(void)({ const Value t176578 = P14_76562; ({ const Value t176579[] = {({ const Value t176580[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176580, uint32_t(3)); }), TX(2318)}; invoke(t176578, NM(154), SITE(115567), t176579, uint32_t(2)); }); });
(void)({ const Value t176581 = P14_76562; ({ const Value t176582[] = {({ const Value t176583[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176583, uint32_t(3)); }), Value(1.2), TX(1408), Value(0.6)}; invoke(t176581, NM(156), SITE(115568), t176582, uint32_t(4)); }); });
(void)f4076(P14_76562, Value(112.0), MISSING);
return undefined;
}
// back 105872
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76566 = c[0]; 
(void)({ const Value t176591[] = {P14_76566, ({ const Value t176592[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t176592, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3205, undefined, t176591, uint32_t(5)); });
(void)({ const Value t176593 = P14_76566; ({ const Value t176594[] = {({ const Value t176595[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3162, undefined, t176595, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176593, NM(156), SITE(115571), t176594, uint32_t(4)); }); });
(void)({ const Value t176596[] = {P14_76566}; call(G.bare2_3254, undefined, t176596, uint32_t(1)); });
return undefined;
}
// front 106521
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76714 = c[0]; 
Value c2_76715 = ({ const Value t177434[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3162, undefined, t177434, uint32_t(5)); });
(void)({ const Value t177435 = P14_76714; ({ const Value t177436[] = {c2_76715, TX(2349)}; invoke(t177435, NM(169), SITE(115847), t177436, uint32_t(2)); }); });
(void)({ const Value t177437 = P14_76714; ({ const Value t177438[] = {c2_76715, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177437, NM(1710), SITE(115848), t177438, uint32_t(4)); }); });
(void)({ const Value t177439[] = {P14_76714, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177439, uint32_t(5)); });
(void)({ const Value t177440[] = {P14_76714, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177440, uint32_t(5)); });
(void)({ const Value t177441[] = {P14_76714, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177441, uint32_t(6)); });
(void)({ const Value t177442 = P14_76714; ({ const Value t177443[] = {TX(8253), Value(0.8), TX(1408), Value(0.7)}; invoke(t177442, NM(156), SITE(115849), t177443, uint32_t(4)); }); });
(void)({ const Value t177444 = P14_76714; ({ const Value t177445[] = {({ const Value t177446[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3163, undefined, t177446, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t177444, NM(169), SITE(115850), t177445, uint32_t(2)); }); });
(void)({ const Value t177447 = P14_76714; ({ const Value t177448[] = {({ const Value t177449[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177449, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.7)}; invoke(t177447, NM(1709), SITE(115851), t177448, uint32_t(4)); }); });
(void)({ const Value t177450[] = {P14_76714, Value(33.0), Value(13.0)}; call(G.tyre_3263, undefined, t177450, uint32_t(3)); });
(void)({ const Value t177451 = P14_76714; ({ const Value t177452[] = {TX(8254), Value(4.8), TX(2317), Value(1.0)}; invoke(t177451, NM(1709), SITE(115852), t177452, uint32_t(4)); }); });
(void)({ const Value t177453 = P14_76714; ({ const Value t177454[] = {TX(8255), Value(1.2), TX(1408), Value(0.4)}; invoke(t177453, NM(1709), SITE(115853), t177454, uint32_t(4)); }); });
(void)({ const Value t177455 = P14_76714; ({ const Value t177456[] = {({ const Value t177457[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3162, undefined, t177457, uint32_t(5)); }), TX(2336)}; invoke(t177455, NM(169), SITE(115854), t177456, uint32_t(2)); }); });
(void)({ const Value t177458 = P14_76714; ({ const Value t177459[] = {({ const Value t177460[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3162, undefined, t177460, uint32_t(5)); }), TX(2304)}; invoke(t177458, NM(169), SITE(115855), t177459, uint32_t(2)); }); });
(void)({ const Value t177461 = P14_76714; ({ const Value t177462[] = {TX(8256), TX(1430)}; invoke(t177461, NM(154), SITE(115856), t177462, uint32_t(2)); }); });
(void)({ const Value t177463[] = {P14_76714, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177463, uint32_t(4)); });
Value f3_76716 = ({ const Value t177464[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3161, undefined, t177464, uint32_t(6)); });
(void)({ const Value t177465 = P14_76714; ({ const Value t177466[] = {f3_76716, TX(1430)}; invoke(t177465, NM(154), SITE(115857), t177466, uint32_t(2)); }); });
(void)({ const Value t177467 = P14_76714; ({ const Value t177468[] = {f3_76716, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177467, NM(192), SITE(115858), t177468, uint32_t(4)); }); });
(void)({ const Value t177469 = P14_76714; ({ const Value t177470[] = {f3_76716, Value(0.6), TX(2299), Value(0.7)}; invoke(t177469, NM(156), SITE(115859), t177470, uint32_t(4)); }); });
(void)({ const Value t177471 = P14_76714; ({ const Value t177472[] = {({ const Value t177473[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177473, uint32_t(7)); }), G.SKY3_3172, Value(0.55)}; invoke(t177471, NM(154), SITE(115860), t177472, uint32_t(3)); }); });
(void)({ const Value t177474 = P14_76714; ({ const Value t177475[] = {({ const Value t177476[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177476, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177474, NM(192), SITE(115861), t177475, uint32_t(4)); }); });
(void)({ const Value t177477 = P14_76714; ({ const Value t177478[] = {({ const Value t177479[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177479, uint32_t(7)); }), Value(0.8), TX(2304), Value(0.9)}; invoke(t177477, NM(156), SITE(115862), t177478, uint32_t(4)); }); });
(void)({ const Value t177480 = P14_76714; ({ const Value t177481[] = {({ const Value t177482[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3163, undefined, t177482, uint32_t(4)); }), TX(1408)}; invoke(t177480, NM(154), SITE(115863), t177481, uint32_t(2)); }); });
(void)({ const Value t177483 = P14_76714; ({ const Value t177484[] = {TX(166), ({ const Value t177485[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t177485, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177483, NM(217), SITE(115864), t177484, uint32_t(3)); }); });
(void)({ const Value t177486 = P14_76714; ({ const Value t177487[] = {TX(1711), ({ const Value t177488[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3161, undefined, t177488, uint32_t(4)); })}; invoke(t177486, NM(217), SITE(115865), t177487, uint32_t(2)); }); });
Value g_76717 = ({ const Value t177489[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t177489, uint32_t(5)); });
(void)({ const Value t177490 = P14_76714; ({ const Value t177491[] = {g_76717, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t177490, NM(169), SITE(115866), t177491, uint32_t(2)); }); });
(void)({ const Value t177492 = P14_76714; ({ const Value t177493[] = {g_76717, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177492, NM(1710), SITE(115867), t177493, uint32_t(4)); }); });
(void)({ const Value t177494[] = {P14_76714, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3269, undefined, t177494, uint32_t(4)); });
return undefined;
}
// back 106922
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76782 = c[0]; 
(void)({ const Value t177994[] = {P14_76782, TX(23), ({ const Value t177995[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3162, undefined, t177995, uint32_t(5)); })}; call(G.strip2_3279, undefined, t177994, uint32_t(3)); });
(void)({ const Value t177996[] = {P14_76782, TX(1711), ({ const Value t177997[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3162, undefined, t177997, uint32_t(5)); })}; call(G.strip2_3279, undefined, t177996, uint32_t(3)); });
(void)({ const Value t177998 = P14_76782; ({ const Value t177999[] = {({ const Value t178000[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t178000, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t177998, NM(156), SITE(116048), t177999, uint32_t(4)); }); });
(void)({ const Value t178001 = P14_76782; ({ const Value t178002[] = {({ const Value t178003[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3162, undefined, t178003, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178001, NM(154), SITE(116049), t178002, uint32_t(3)); }); });
return undefined;
}
// back 107664
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76917 = c[0]; 
for (Walk t178758(listed({Value(0.0), Value(46.0), Value(92.0)})); t178758.next();) { Value x_76918 = t178758.now();
{
Value d_76919 = ({ const Value t178759[] = {listed({Value((num(x_76918) - (truthy(x_76918) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76918, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76918) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178760 = (num(x_76918) * 1.24); (t178760 - (truthy(x_76918) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178759, uint32_t(4)); });
(void)({ const Value t178761 = P14_76917; ({ const Value t178762[] = {d_76919, TX(1400)}; invoke(t178761, NM(169), SITE(116265), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = P14_76917; ({ const Value t178764[] = {glue({TX(2295), add(x_76918, Value(5.5)), TX(8172), ({ const Value t178765[] = {Value(((num(x_76918) * 1.24) + 5.5))}; call(G.N4_3159, undefined, t178765, uint32_t(1)); }), TX(8336)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t178763, NM(1709), SITE(116266), t178764, uint32_t(4)); }); });
}
}
(void)({ const Value t178766 = P14_76917; ({ const Value t178767[] = {({ const Value t178768[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178768, uint32_t(5)); }), TX(1339)}; invoke(t178766, NM(154), SITE(116267), t178767, uint32_t(2)); }); });
(void)({ const Value t178769 = P14_76917; ({ const Value t178770[] = {({ const Value t178771[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178771, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t178769, NM(156), SITE(116268), t178770, uint32_t(4)); }); });
(void)({ const Value t178772 = P14_76917; ({ const Value t178773[] = {({ const Value t178774[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_3164, undefined, t178774, uint32_t(5)); }), TX(1400)}; invoke(t178772, NM(154), SITE(116269), t178773, uint32_t(2)); }); });
(void)({ const Value t178775[] = {P14_76917, ({ const Value t178776[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3161, undefined, t178776, uint32_t(4)); }), Value(function(w13038, "", 0, {P14_76917}, 2))}; call(G.inside7_3169, undefined, t178775, uint32_t(3)); });
(void)({ const Value t178777[] = {P14_76917, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3284, undefined, t178777, uint32_t(5)); });
(void)({ const Value t178778[] = {P14_76917, Value(116.0), Value(92.0)}; call(G.moontail_3282, undefined, t178778, uint32_t(3)); });
return undefined;
}
// n2 107717
Value w13041(const Call& c) { (void)c;     Value v_76925 = c[0]; 
return Value((Jround((num(v_76925) * 100.0)) / 100.0));
}
// front 109217
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77294 = c[0]; 
(void)({ const Value t181937 = P14_77294; ({ const Value t181938[] = {({ const Value t181939[] = {TX(9000)}; call(G.m_3292, undefined, t181939, uint32_t(1)); }), TX(1551)}; invoke(t181937, NM(154), SITE(117361), t181938, uint32_t(2)); }); });
(void)({ const Value t181940 = P14_77294; ({ const Value t181941[] = {({ const Value t181942[] = {TX(9000)}; call(G.m_3292, undefined, t181942, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t181940, NM(192), SITE(117362), t181941, uint32_t(4)); }); });
(void)({ const Value t181943 = P14_77294; ({ const Value t181944[] = {TX(9001), Value(0.4), TX(1408), Value(0.5)}; invoke(t181943, NM(156), SITE(117363), t181944, uint32_t(4)); }); });
(void)({ const Value t181945 = P14_77294; ({ const Value t181946[] = {({ const Value t181947[] = {TX(9002)}; call(G.s_3291, undefined, t181947, uint32_t(1)); })}; invoke(t181945, NM(169), SITE(117364), t181946, uint32_t(1)); }); });
(void)({ const Value t181948 = P14_77294; ({ const Value t181949[] = {({ const Value t181950[] = {TX(9002)}; call(G.s_3291, undefined, t181950, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181948, NM(1709), SITE(117365), t181949, uint32_t(4)); }); });
(void)({ const Value t181951 = P14_77294; ({ const Value t181952[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181951, NM(513), SITE(117366), t181952, uint32_t(3)); }); });
Value B8_77295 = ({ const Value t181953[] = {G.S52_3304, TX(8979)}; call(G.hull4_3293, undefined, t181953, uint32_t(2)); });
(void)({ const Value t181954 = P14_77294; ({ const Value t181955[] = {({ const Value t181956[] = {TX(9003)}; call(G.m_3292, undefined, t181956, uint32_t(1)); }), TX(1408)}; invoke(t181954, NM(154), SITE(117367), t181955, uint32_t(2)); }); });
(void)({ const Value t181957 = P14_77294; ({ const Value t181958[] = {B8_77295}; invoke(t181957, NM(154), SITE(117368), t181958, uint32_t(1)); }); });
(void)({ const Value t181959[] = {P14_77294, B8_77295, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3296, undefined, t181959, uint32_t(6)); });
(void)({ const Value t181960 = P14_77294; ({ const Value t181961[] = {({ const Value t181962[] = {TX(9004)}; call(G.s_3291, undefined, t181962, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t181960, NM(1710), SITE(117369), t181961, uint32_t(4)); }); });
(void)({ const Value t181963 = P14_77294; ({ const Value t181964[] = {({ const Value t181965[] = {TX(9005)}; call(G.s_3291, undefined, t181965, uint32_t(1)); })}; invoke(t181963, NM(169), SITE(117370), t181964, uint32_t(1)); }); });
(void)({ const Value t181966 = P14_77294; ({ const Value t181967[] = {({ const Value t181968[] = {TX(9005)}; call(G.s_3291, undefined, t181968, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181966, NM(1709), SITE(117371), t181967, uint32_t(4)); }); });
(void)({ const Value t181969 = P14_77294; ({ const Value t181970[] = {({ const Value t181971[] = {TX(9006)}; call(G.s_3291, undefined, t181971, uint32_t(1)); }), TX(1400)}; invoke(t181969, NM(169), SITE(117372), t181970, uint32_t(2)); }); });
Value I2_77296 = ({ const Value t181972[] = {TX(9007)}; call(G.s_3291, undefined, t181972, uint32_t(1)); });
(void)({ const Value t181973 = P14_77294; ({ const Value t181974[] = {I2_77296, TX(1408)}; invoke(t181973, NM(169), SITE(117373), t181974, uint32_t(2)); }); });
(void)({ const Value t181975 = P14_77294; ({ const Value t181976[] = {I2_77296, Value(0.8), TX(1400), Value(0.9)}; invoke(t181975, NM(1709), SITE(117374), t181976, uint32_t(4)); }); });
(void)({ const Value t181977 = P14_77294; ({ const Value t181978[] = {I2_77296, Value(0.35), TX(2299), Value(0.7)}; invoke(t181977, NM(1709), SITE(117375), t181978, uint32_t(4)); }); });
Value W6_77297 = ({ const Value t181979[] = {TX(9008)}; call(G.s_3291, undefined, t181979, uint32_t(1)); });
(void)({ const Value t181980 = P14_77294; ({ const Value t181981[] = {W6_77297, TX(1551)}; invoke(t181980, NM(169), SITE(117376), t181981, uint32_t(2)); }); });
(void)({ const Value t181982 = P14_77294; ({ const Value t181983[] = {W6_77297, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t181982, NM(1710), SITE(117377), t181983, uint32_t(4)); }); });
(void)({ const Value t181984 = P14_77294; ({ const Value t181985[] = {W6_77297, Value(0.35), TX(1408), Value(0.6)}; invoke(t181984, NM(1709), SITE(117378), t181985, uint32_t(4)); }); });
(void)({ const Value t181986 = P14_77294; ({ const Value t181987[] = {({ const Value t181988[] = {TX(9009)}; call(G.s_3291, undefined, t181988, uint32_t(1)); })}; invoke(t181986, NM(169), SITE(117379), t181987, uint32_t(1)); }); });
Value A3_77298 = ({ const Value t181989[] = {TX(9010)}; call(G.m_3292, undefined, t181989, uint32_t(1)); });
(void)({ const Value t181990 = P14_77294; ({ const Value t181991[] = {A3_77298, TX(1408)}; invoke(t181990, NM(154), SITE(117380), t181991, uint32_t(2)); }); });
(void)({ const Value t181992 = P14_77294; ({ const Value t181993[] = {A3_77298, Value(0.8), TX(1339), Value(0.6)}; invoke(t181992, NM(156), SITE(117381), t181993, uint32_t(4)); }); });
(void)({ const Value t181994 = P14_77294; ({ const Value t181995[] = {A3_77298, Value(0.35), TX(2299), Value(0.8)}; invoke(t181994, NM(156), SITE(117382), t181995, uint32_t(4)); }); });
(void)({ const Value t181996 = P14_77294; ({ const Value t181997[] = {({ const Value t181998[] = {TX(9011)}; call(G.s_3291, undefined, t181998, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181996, NM(1710), SITE(117383), t181997, uint32_t(4)); }); });
Value H5_77299 = ({ const Value t181999[] = {TX(9012)}; call(G.m_3292, undefined, t181999, uint32_t(1)); });
(void)({ const Value t182000 = P14_77294; ({ const Value t182001[] = {({ const Value t182002[] = {TX(9013)}; call(G.m_3292, undefined, t182002, uint32_t(1)); }), TX(1408)}; invoke(t182000, NM(154), SITE(117384), t182001, uint32_t(2)); }); });
(void)({ const Value t182003 = P14_77294; ({ const Value t182004[] = {H5_77299, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t182003, NM(154), SITE(117385), t182004, uint32_t(2)); }); });
(void)({ const Value t182005 = P14_77294; ({ const Value t182006[] = {H5_77299, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t182005, NM(192), SITE(117386), t182006, uint32_t(4)); }); });
Value V3_77300 = ({ const Value t182007[] = {TX(9014)}; call(G.m_3292, undefined, t182007, uint32_t(1)); });
(void)({ const Value t182008 = P14_77294; ({ const Value t182009[] = {V3_77300, TX(1408)}; invoke(t182008, NM(154), SITE(117387), t182009, uint32_t(2)); }); });
(void)({ const Value t182010 = P14_77294; ({ const Value t182011[] = {V3_77300, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t182010, NM(192), SITE(117388), t182011, uint32_t(4)); }); });
(void)({ const Value t182012 = P14_77294; ({ const Value t182013[] = {H5_77299, Value(0.4), TX(1408), Value(0.7)}; invoke(t182012, NM(156), SITE(117389), t182013, uint32_t(4)); }); });
(void)({ const Value t182014 = P14_77294; ({ const Value t182015[] = {({ const Value t182016[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182016, uint32_t(5)); })}; invoke(t182014, NM(169), SITE(117390), t182015, uint32_t(1)); }); });
(void)({ const Value t182017 = P14_77294; ({ const Value t182018[] = {({ const Value t182019[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182019, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182017, NM(1710), SITE(117391), t182018, uint32_t(4)); }); });
(void)({ const Value t182020 = P14_77294; ({ const Value t182021[] = {({ const Value t182022[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182022, uint32_t(5)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182020, NM(1709), SITE(117392), t182021, uint32_t(4)); }); });
(void)({ const Value t182023 = P14_77294; ({ const Value t182024[] = {TX(9015), Value(1.0), TX(1400), Value(1.0)}; invoke(t182023, NM(1709), SITE(117393), t182024, uint32_t(4)); }); });
for (Walk t182025(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t182025.next();) { const Value t182026 = listOf(t182025.now()); Value a2_77305 = element(t182026, 0.0); Value b_77306 = element(t182026, 1.0); Value c2_77307 = element(t182026, 2.0); Value d_77308 = element(t182026, 3.0); Value w_77309 = element(t182026, 4.0);
{
(void)({ const Value t182027 = P14_77294; ({ const Value t182028[] = {glue({TX(2295), a2_77305, TX(25), b_77306, TX(2296), c2_77307, TX(25), d_77308}), w_77309, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182027, NM(1709), SITE(117394), t182028, uint32_t(4)); }); });
(void)({ const Value t182029 = P14_77294; ({ const Value t182030[] = {glue({TX(2295), a2_77305, TX(25), add(b_77306, Value((num(w_77309) * 0.25))), TX(2296), c2_77307, TX(25), add(d_77308, Value((num(w_77309) * 0.25)))}), Value((num(w_77309) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t182029, NM(1709), SITE(117395), t182030, uint32_t(4)); }); });
}
}
(void)({ const Value t182031 = P14_77294; ({ const Value t182032[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t182031, NM(513), SITE(117396), t182032, uint32_t(3)); }); });
(void)({ const Value t182033 = P14_77294; ({ const Value t182034[] = {({ const Value t182035[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182035, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t182033, NM(1710), SITE(117397), t182034, uint32_t(4)); }); });
(void)({ const Value t182036 = P14_77294; ({ const Value t182037[] = {({ const Value t182038[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182038, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t182036, NM(1709), SITE(117398), t182037, uint32_t(4)); }); });
Value N8_77301 = ({ const Value t182039[] = {TX(9016)}; call(G.m_3292, undefined, t182039, uint32_t(1)); });
(void)({ const Value t182040 = P14_77294; ({ const Value t182041[] = {N8_77301}; invoke(t182040, NM(154), SITE(117399), t182041, uint32_t(1)); }); });
(void)({ const Value t182042 = P14_77294; ({ const Value t182043[] = {N8_77301, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.65), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182042, NM(192), SITE(117400), t182043, uint32_t(4)); }); });
(void)({ const Value t182044 = P14_77294; ({ const Value t182045[] = {N8_77301, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.22), TX(1621), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.78), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t182044, NM(1708), SITE(117401), t182045, uint32_t(4)); }); });
(void)({ const Value t182046 = P14_77294; ({ const Value t182047[] = {N8_77301, Value(0.4), TX(2299), Value(0.7)}; invoke(t182046, NM(156), SITE(117402), t182047, uint32_t(4)); }); });
(void)({ const Value t182048 = P14_77294; ({ const Value t182049[] = {({ const Value t182051 = ({ const Value t182050[] = {TX(9017)}; call(G.m_3292, undefined, t182050, uint32_t(1)); }); ({ const Value t182052[] = {TX(2297), TX(26)}; invoke(t182051, NM(1497), SITE(117403), t182052, uint32_t(2)); }); }), Value(0.3), TX(1339), Value(0.3)}; invoke(t182048, NM(156), SITE(117404), t182049, uint32_t(4)); }); });
(void)({ const Value t182053 = P14_77294; ({ const Value t182054[] = {TX(9018), Value(0.5), TX(1408), Value(0.9)}; invoke(t182053, NM(156), SITE(117405), t182054, uint32_t(4)); }); });
(void)({ const Value t182055 = P14_77294; ({ const Value t182056[] = {TX(9019), Value(0.4), TX(1408), Value(0.8)}; invoke(t182055, NM(1709), SITE(117406), t182056, uint32_t(4)); }); });
(void)({ const Value t182057 = P14_77294; ({ const Value t182058[] = {({ const Value t182059[] = {TX(9020)}; call(G.s_3291, undefined, t182059, uint32_t(1)); }), TX(1400)}; invoke(t182057, NM(169), SITE(117407), t182058, uint32_t(2)); }); });
(void)({ const Value t182060 = P14_77294; ({ const Value t182061[] = {({ const Value t182062[] = {TX(9021)}; call(G.s_3291, undefined, t182062, uint32_t(1)); })}; invoke(t182060, NM(169), SITE(117408), t182061, uint32_t(1)); }); });
Value X_77302 = ({ const Value t182063[] = {TX(9022)}; call(G.m_3292, undefined, t182063, uint32_t(1)); });
Value Y_77303 = ({ const Value t182064[] = {TX(9023)}; call(G.s_3291, undefined, t182064, uint32_t(1)); });
(void)({ const Value t182065 = P14_77294; ({ const Value t182066[] = {Y_77303, TX(1551)}; invoke(t182065, NM(169), SITE(117409), t182066, uint32_t(2)); }); });
(void)({ const Value t182067 = P14_77294; ({ const Value t182068[] = {Y_77303, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t182067, NM(1710), SITE(117410), t182068, uint32_t(4)); }); });
(void)({ const Value t182069 = P14_77294; ({ const Value t182070[] = {Y_77303, Value(0.35), TX(1408), Value(0.6)}; invoke(t182069, NM(1709), SITE(117411), t182070, uint32_t(4)); }); });
(void)({ const Value t182071 = P14_77294; ({ const Value t182072[] = {({ const Value t182073[] = {TX(9024)}; call(G.s_3291, undefined, t182073, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.65)}; invoke(t182071, NM(1709), SITE(117412), t182072, uint32_t(4)); }); });
(void)({ const Value t182074 = P14_77294; ({ const Value t182075[] = {X_77302, TX(1551)}; invoke(t182074, NM(154), SITE(117413), t182075, uint32_t(2)); }); });
(void)({ const Value t182076 = P14_77294; ({ const Value t182077[] = {X_77302, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t182076, NM(192), SITE(117414), t182077, uint32_t(4)); }); });
(void)({ const Value t182078 = P14_77294; ({ const Value t182079[] = {X_77302, Value(0.35), TX(1408), Value(0.6)}; invoke(t182078, NM(156), SITE(117415), t182079, uint32_t(4)); }); });
(void)({ const Value t182080 = P14_77294; ({ const Value t182081[] = {({ const Value t182082[] = {TX(9025)}; call(G.s_3291, undefined, t182082, uint32_t(1)); }), Value(0.8), TX(1430), Value(1.0)}; invoke(t182080, NM(156), SITE(117416), t182081, uint32_t(4)); }); });
Value Z5_77304 = ({ const Value t182083[] = {TX(9026)}; call(G.s_3291, undefined, t182083, uint32_t(1)); });
(void)({ const Value t182084 = P14_77294; ({ const Value t182085[] = {Z5_77304}; invoke(t182084, NM(169), SITE(117417), t182085, uint32_t(1)); }); });
(void)({ const Value t182086 = P14_77294; ({ const Value t182087[] = {Z5_77304, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182086, NM(1710), SITE(117418), t182087, uint32_t(4)); }); });
(void)({ const Value t182088 = P14_77294; ({ const Value t182089[] = {Z5_77304, Value(0.35), TX(2299), Value(0.7)}; invoke(t182088, NM(1709), SITE(117419), t182089, uint32_t(4)); }); });
return undefined;
}
// curve2 109931
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77491 = c[0]; Value shut3_77492 = c[1]; 
Value n3_77493 = lengthOf(a2_77491, SITE(117855));

Value d_77497 = glue({TX(2295), ({ const Value t183333[] = {element(element(a2_77491, 0.0), 0.0)}; call(G.R_3312, undefined, t183333, uint32_t(1)); }), TX(25), ({ const Value t183334[] = {element(element(a2_77491, 0.0), 1.0)}; call(G.R_3312, undefined, t183334, uint32_t(1)); })});
{ double i_77506 = 0.0;
for (; ({ double t183336 = i_77506; less(Value(t183336), (truthy(shut3_77492) ? n3_77493 : Value((num(n3_77493) - 1.0))), 0); }); (i_77506 = (i_77506 + 1.0))) {
{
Value p_77507 = f13123(Value(i_77506), shut3_77492, a2_77491, n3_77493); Value q2_77508 = f13123(Value((i_77506 + 1.0)), shut3_77492, a2_77491, n3_77493); double l_77509 = (f13124(p_77507, q2_77508) / 3.0); Value s2_77510 = f13125(Value(i_77506), shut3_77492, n3_77493, a2_77491); Value t_77511 = f13125(({ const double t183337 = Jmod((i_77506 + 1.0), num(n3_77493)); truthy(t183337) ? Value(t183337) : (truthy(shut3_77492) ? Value(0.0) : n3_77493); }), shut3_77492, n3_77493, a2_77491);
Value c2_77512 = (truthy(s2_77510) ? listed({({ Value t183338 = element(p_77507, 0.0); add(t183338, Value((num(element(s2_77510, 0.0)) * l_77509))); }), ({ Value t183339 = element(p_77507, 1.0); add(t183339, Value((num(element(s2_77510, 1.0)) * l_77509))); })}) : listed({({ Value t183341 = element(p_77507, 0.0); add(t183341, Value((({ Value t183340 = element(q2_77508, 0.0); (num(t183340) - num(element(p_77507, 0.0))); }) / 3.0))); }), ({ Value t183343 = element(p_77507, 1.0); add(t183343, Value((({ Value t183342 = element(q2_77508, 1.0); (num(t183342) - num(element(p_77507, 1.0))); }) / 3.0))); })})); Value e_77513 = (truthy(t_77511) ? listed({Value(({ Value t183344 = element(q2_77508, 0.0); (num(t183344) - (num(element(t_77511, 0.0)) * l_77509)); })), Value(({ Value t183345 = element(q2_77508, 1.0); (num(t183345) - (num(element(t_77511, 1.0)) * l_77509)); }))}) : listed({Value(({ Value t183347 = element(q2_77508, 0.0); (num(t183347) - (({ Value t183346 = element(q2_77508, 0.0); (num(t183346) - num(element(p_77507, 0.0))); }) / 3.0)); })), Value(({ Value t183349 = element(q2_77508, 1.0); (num(t183349) - (({ Value t183348 = element(q2_77508, 1.0); (num(t183348) - num(element(p_77507, 1.0))); }) / 3.0)); }))}));
(void)(d_77497 = ({ Value t183359 = d_77497; add(t183359, (truthy(({ const Value t183358 = element(p_77507, 2.0); !truthy(t183358) ? t183358 : element(q2_77508, 2.0); })) ? glue({TX(2296), ({ const Value t183350[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183350, uint32_t(1)); }), TX(25), ({ const Value t183351[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183351, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t183352[] = {element(c2_77512, 0.0)}; call(G.R_3312, undefined, t183352, uint32_t(1)); }), TX(25), ({ const Value t183353[] = {element(c2_77512, 1.0)}; call(G.R_3312, undefined, t183353, uint32_t(1)); }), TX(183), ({ const Value t183354[] = {element(e_77513, 0.0)}; call(G.R_3312, undefined, t183354, uint32_t(1)); }), TX(25), ({ const Value t183355[] = {element(e_77513, 1.0)}; call(G.R_3312, undefined, t183355, uint32_t(1)); }), TX(183), ({ const Value t183356[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183356, uint32_t(1)); }), TX(25), ({ const Value t183357[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183357, uint32_t(1)); })}))); }));
}
} }
return ({ Value t183360 = d_77497; add(t183360, (truthy(shut3_77492) ? TX(2297) : TX(26))); });
}
// vent2 110005
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77598 = c[0]; Value x_77599 = c[1]; Value y_77600 = c[2]; Value w_77601 = c[3]; Value h4_77602 = c[4]; Value t183472 = c[5]; if (t183472.undef()) t183472 = Value(3.0); Value n3_77603 = t183472; Value t183473 = c[6]; if (t183473.undef()) t183473 = Value(1.0); Value m3_77604 = t183473; 
(void)({ const Value t183474 = P14_77598; ({ const Value t183475[] = {({ const Value t183476[] = {x_77599, y_77600, w_77601, h4_77602, Value(0.8)}; call(G.box5_3321, undefined, t183476, uint32_t(5)); }), TX(1408)}; invoke(t183474, NM(154), SITE(117881), t183475, uint32_t(2)); }); });
(void)({ const Value t183477 = P14_77598; ({ const Value t183478[] = {({ const Value t183479[] = {x_77599, y_77600, w_77601, h4_77602, Value(0.8)}; call(G.box5_3321, undefined, t183479, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t183477, NM(156), SITE(117882), t183478, uint32_t(4)); }); });
{ double i_77605 = 1.0;
for (; less(Value(i_77605), n3_77603, 2); (i_77605 = (i_77605 + 1.0))) {
(void)({ const Value t183481 = P14_77598; ({ const Value t183482[] = {glue({TX(2295), add(x_77599, Value(0.6)), TX(25), ({ const Value t183483[] = {add(y_77600, Value(({ double t183484 = (num(h4_77602) * i_77605); (t183484 / num(add(n3_77603, Value(1.0)))); })))}; call(G.R_3312, undefined, t183483, uint32_t(1)); }), TX(2300), Value((num(w_77601) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183481, NM(156), SITE(117883), t183482, uint32_t(4)); }); });
} }
{ double i_77606 = 1.0;
for (; less(Value(i_77606), m3_77604, 2); (i_77606 = (i_77606 + 1.0))) {
(void)({ const Value t183486 = P14_77598; ({ const Value t183487[] = {glue({TX(2295), ({ const Value t183488[] = {add(x_77599, Value(({ double t183489 = (num(w_77601) * i_77606); (t183489 / num(add(m3_77604, Value(1.0)))); })))}; call(G.R_3312, undefined, t183488, uint32_t(1)); }), TX(25), add(y_77600, Value(0.6)), TX(2301), Value((num(h4_77602) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183486, NM(156), SITE(117884), t183487, uint32_t(4)); }); });
} }
return undefined;
}
// mesh3 115349
Value f13373(double q2_78838, double x02_78839, double x12_78840, double y02_78841, double y12_78842, double w_78843, double h4_78844, Value c3_78845, double a2_78846, Value P14_78828) { 
Value p_78847 = TX(26);
double n3_78848 = (w_78843 / 2.0);
{ double i_78849 = 0.0; Box* x_78850 = box(Value(x02_78839));
for (bool t193410 = false;; t193410 = true) { if (t193410) { x_78850 = box(x_78850->v); (void)(x_78850->v = add(x_78850->v, Value((n3_78848 * 1.5))));
(i_78849 = (i_78849 + 1.0));
 } if (!less(x_78850->v, Value(x12_78840), 0)) break;
{ Box* y_78851 = box(Value((y02_78841 + (truthy(Jmod(i_78849, 2.0)) ? (h4_78844 / 2.0) : 0.0))));
for (bool t193411 = false;; t193411 = true) { if (t193411) { y_78851 = box(y_78851->v); (void)(y_78851->v = add(y_78851->v, Value(h4_78844)));
 } if (!less(y_78851->v, Value(y12_78842), 0)) break;
{
Value v_78852 = ({ const Value t193412 = listed({listed({Value(n3_78848), Value(0.0)}), listed({Value((n3_78848 / 2.0)), Value((h4_78844 / 2.0))}), listed({Value(((-n3_78848) / 2.0)), Value((h4_78844 / 2.0))}), listed({Value((-n3_78848)), Value(0.0)}), listed({Value(((-n3_78848) / 2.0)), Value(((-h4_78844) / 2.0))})}); ({ const Value t193413[] = {Value(function(w13374, "", 1, {Value(reinterpret_cast<uint64_t>(x_78850), 0), Value(reinterpret_cast<uint64_t>(y_78851), 0)}, 2))}; invoke(t193412, NM(41), SITE(121508), t193413, uint32_t(1)); }); });
(void)(p_78847 = ({ Value t193416 = p_78847; add(t193416, add(add(TX(2295), ({ const Value t193414 = v_78852; ({ const Value t193415[] = {TX(2296)}; invoke(t193414, NM(42), SITE(121509), t193415, uint32_t(1)); }); })), TX(183))); }));
}
} }
} }
(void)({ const Value t193417 = P14_78828; ({ const Value t193418[] = {p_78847, Value(q2_78838), c3_78845, Value(a2_78846)}; invoke(t193417, NM(1709), SITE(121510), t193418, uint32_t(4)); }); });
return undefined;
}
// draw 115941
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79016 = c[0]; 
(void)({ const Value t194308 = P14_79016; ({ const Value t194309[] = {({ const Value t194310[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3370, undefined, t194310, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t194308, NM(156), SITE(121856), t194309, uint32_t(4)); }); });
(void)({ const Value t194311 = P14_79016; ({ const Value t194312[] = {({ const Value t194313[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3370, undefined, t194313, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t194311, NM(156), SITE(121857), t194312, uint32_t(4)); }); });
(void)({ const Value t194314 = P14_79016; ({ const Value t194315[] = {({ const Value t194316[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3370, undefined, t194316, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t194314, NM(156), SITE(121858), t194315, uint32_t(4)); }); });
{ double i_79017 = 0.0;
for (; (i_79017 < 40.0); (i_79017 = (i_79017 + 1.0))) {
{
double a2_79018 = (i_79017 * 0.157); double r_79019 = 19.4;
(void)({ const Value t194318 = P14_79016; ({ const Value t194319[] = {glue({TX(2295), ({ const Value t194320 = Value((r_79019 * std::cos(a2_79018))); ({ const Value t194321[] = {Value(2.0)}; invoke(t194320, NM(145), SITE(121859), t194321, uint32_t(1)); }); }), TX(25), ({ const Value t194322 = Value((r_79019 * std::sin(a2_79018))); ({ const Value t194323[] = {Value(2.0)}; invoke(t194322, NM(145), SITE(121860), t194323, uint32_t(1)); }); }), TX(2296), ({ const Value t194324 = Value((r_79019 * std::cos((a2_79018 + 0.1)))); ({ const Value t194325[] = {Value(2.0)}; invoke(t194324, NM(145), SITE(121861), t194325, uint32_t(1)); }); }), TX(25), ({ const Value t194326 = Value((r_79019 * std::sin((a2_79018 + 0.1)))); ({ const Value t194327[] = {Value(2.0)}; invoke(t194326, NM(145), SITE(121862), t194327, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t194318, NM(156), SITE(121863), t194319, uint32_t(4)); }); });
}
} }
for (Walk t194328(listed({Value(90.0), Value(210.0), Value(330.0)})); t194328.next();) { Value a2_79020 = t194328.now();
{
double c2_79021 = std::cos(((num(a2_79020) * M_PI) / 180.0)); double s2_79022 = std::sin(((num(a2_79020) * M_PI) / 180.0)); Value S37_79024 = glue({TX(2295), f13400(Value(3.0), 1.9, c2_79021, s2_79022), TX(2296), f13400(Value(18.4), 1.4, c2_79021, s2_79022), TX(2296), f13400(Value(18.4), (-1.4), c2_79021, s2_79022), TX(2296), f13400(Value(3.0), (-1.9), c2_79021, s2_79022), TX(2297)});
(void)({ const Value t194329 = P14_79016; ({ const Value t194330[] = {S37_79024, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t194329, NM(154), SITE(121864), t194330, uint32_t(2)); }); });
(void)({ const Value t194331 = P14_79016; ({ const Value t194332[] = {S37_79024, Value(0.35), TX(2299), Value(0.6)}; invoke(t194331, NM(156), SITE(121865), t194332, uint32_t(4)); }); });
(void)({ const Value t194333 = P14_79016; ({ const Value t194334[] = {glue({TX(2295), f13400(Value(5.0), 1.45, c2_79021, s2_79022), TX(2296), f13400(Value(18.0), 1.05, c2_79021, s2_79022)}), Value(0.25), TX(1551), Value(0.7)}; invoke(t194333, NM(156), SITE(121866), t194334, uint32_t(4)); }); });
for (Walk t194335(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t194335.next();) { const Value t194336 = listOf(t194335.now()); Value f3_79027 = element(t194336, 0.0); Value t_79028 = element(t194336, 1.0);
(void)({ const Value t194337 = P14_79016; ({ const Value t194338[] = {glue({TX(2295), f13400(f3_79027, 0.72, c2_79021, s2_79022), TX(2296), f13400(t_79028, 0.6, c2_79021, s2_79022), TX(2296), f13400(t_79028, (-0.6), c2_79021, s2_79022), TX(2296), f13400(f3_79027, (-0.72), c2_79021, s2_79022), TX(2297)}), TX(1408)}; invoke(t194337, NM(154), SITE(121867), t194338, uint32_t(2)); }); });
}
}
}
(void)({ const Value t194339 = P14_79016; ({ const Value t194340[] = {({ const Value t194341[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194341, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t194339, NM(154), SITE(121868), t194340, uint32_t(2)); }); });
(void)({ const Value t194342 = P14_79016; ({ const Value t194343[] = {({ const Value t194344[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194344, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t194342, NM(192), SITE(121869), t194343, uint32_t(4)); }); });
(void)({ const Value t194345 = P14_79016; ({ const Value t194346[] = {({ const Value t194347[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194347, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194345, NM(156), SITE(121870), t194346, uint32_t(4)); }); });
(void)({ const Value t194348 = P14_79016; ({ const Value t194349[] = {({ const Value t194350[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3370, undefined, t194350, uint32_t(3)); }), TX(1407)}; invoke(t194348, NM(154), SITE(121871), t194349, uint32_t(2)); }); });
(void)({ const Value t194351 = P14_79016; ({ const Value t194352[] = {({ const Value t194353[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3370, undefined, t194353, uint32_t(3)); }), TX(1408)}; invoke(t194351, NM(154), SITE(121872), t194352, uint32_t(2)); }); });
(void)({ const Value t194354 = P14_79016; ({ const Value t194355[] = {({ const Value t194356[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3370, undefined, t194356, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t194354, NM(156), SITE(121873), t194355, uint32_t(4)); }); });
return undefined;
}
// bonnet 116107
Value w13404(const Call& c) { (void)c;     Value P14_79062 = c[0]; 
Value N8_79063 = TX(11471);
(void)({ const Value t194620 = P14_79062; ({ const Value t194621[] = {N8_79063, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194620, NM(192), SITE(121981), t194621, uint32_t(4)); }); });
(void)({ const Value t194622 = P14_79062; ({ const Value t194623[] = {TX(11472), Value(0.4), TX(2299), Value(0.6)}; invoke(t194622, NM(156), SITE(121982), t194623, uint32_t(4)); }); });
Value H5_79064 = TX(11473);
(void)({ const Value t194624 = P14_79062; ({ const Value t194625[] = {H5_79064, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194624, NM(192), SITE(121983), t194625, uint32_t(4)); }); });
(void)({ const Value t194626 = P14_79062; ({ const Value t194627[] = {TX(11474), Value(0.35), TX(2299), Value(0.4)}; invoke(t194626, NM(156), SITE(121984), t194627, uint32_t(4)); }); });
(void)({ const Value t194628 = P14_79062; ({ const Value t194629[] = {TX(11475), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194628, NM(154), SITE(121985), t194629, uint32_t(2)); }); });
{ double x_79065 = 16.0;
for (; (x_79065 < 37.0); (void)(x_79065 = (x_79065 + 1.6))) {
(void)({ const Value t194631 = P14_79062; ({ const Value t194632[] = {glue({TX(2295), Value(x_79065), TX(11476), Value((26.0 + ((x_79065 - 26.0) * 0.8))), TX(11477)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t194631, NM(156), SITE(121986), t194632, uint32_t(4)); }); });
} }
(void)({ const Value t194633 = P14_79062; ({ const Value t194634[] = {TX(11478), TX(1408), Value(0.85)}; invoke(t194633, NM(154), SITE(121987), t194634, uint32_t(3)); }); });
(void)({ const Value t194635 = P14_79062; ({ const Value t194636[] = {TX(11479), Value(0.9), TX(1408), Value(0.95)}; invoke(t194635, NM(156), SITE(121988), t194636, uint32_t(4)); }); });
return undefined;
}
// draw 119476
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80036 = c[0]; Value L2_80037 = c[1]; Value X_80038 = c[2]; 
Value q2_80039 = ({ const Value t200940[] = {Value((num(L2_80037) * 0.5))}; call(X_80038, undefined, t200940, uint32_t(1)); }); double y_80040 = (num(L2_80037) * 0.34);
(void)({ const Value t200941 = P14_80036; ({ const Value t200942[] = {({ const Value t200943[] = {Value(((-num(q2_80039)) * 0.52)), Value(y_80040), Value((num(q2_80039) * 0.52)), Value((y_80040 + (num(L2_80037) * 0.24))), Value(3.0)}; call(G.box7_3488, undefined, t200943, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200941, NM(154), SITE(124196), t200942, uint32_t(3)); }); });
{ double i_80041 = 0.0;
for (; (i_80041 < 6.0); (i_80041 = (i_80041 + 1.0))) {
(void)({ const Value t200945 = P14_80036; ({ const Value t200946[] = {glue({TX(2295), ({ const Value t200947[] = {Value(((-num(q2_80039)) * 0.5))}; call(G.N5_3479, undefined, t200947, uint32_t(1)); }), TX(25), ({ const Value t200948[] = {Value(((y_80040 + 3.0) + (({ double t200949 = i_80041; (t200949 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200948, uint32_t(1)); }), TX(2296), ({ const Value t200950[] = {Value((num(q2_80039) * 0.5))}; call(G.N5_3479, undefined, t200950, uint32_t(1)); }), TX(25), ({ const Value t200951[] = {Value(((y_80040 + 3.0) + (({ double t200952 = i_80041; (t200952 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200951, uint32_t(1)); })}), Value(1.5), TX(1430), Value(0.85)}; invoke(t200945, NM(156), SITE(124197), t200946, uint32_t(4)); }); });
} }
(void)({ const Value t200953[] = {P14_80036, Value((num(q2_80039) * 0.86)), Value((num(q2_80039) * 0.84)), Value(0.0), add(L2_80037, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200953, uint32_t(8)); });
(void)({ const Value t200954[] = {P14_80036, glue({TX(2295), ({ const Value t200955[] = {Value((num(q2_80039) * 0.74))}; call(G.N5_3479, undefined, t200955, uint32_t(1)); }), TX(8003), ({ const Value t200956[] = {Value((num(q2_80039) * 0.62))}; call(G.N5_3479, undefined, t200956, uint32_t(1)); }), TX(25), ({ const Value t200957[] = {Value((num(L2_80037) - 12.0))}; call(G.N5_3479, undefined, t200957, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3485, undefined, t200954, uint32_t(4)); });
(void)({ const Value t200958[] = {P14_80036, Value((num(q2_80039) * 0.44)), Value((num(q2_80039) * 0.8)), Value((num(L2_80037) * 0.7)), Value((num(L2_80037) * 0.9))}; call(G.lid4_3489, undefined, t200958, uint32_t(5)); });
return undefined;
}
// full 120356
Value w13636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80412 = c[0]; Value t202063 = c[1]; if (t202063.undef()) t202063 = Value(1500.0); Value far6_80413 = t202063; 
{ double k_80414 = std::floor(((num(s2_80412) - 30.0) / 100.0));
for (; ({ double t202065 = k_80414; (t202065 < std::floor((num(add(s2_80412, far6_80413)) / 100.0))); }); (k_80414 = (k_80414 + 1.0))) {
if (!truthy(({ const Value t202066 = get(self, NM(173), SITE(124932)); ({ const Value t202067[] = {Value(k_80414)}; invoke(t202066, NM(10), SITE(124933), t202067, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_80415 = std::floor(((num(s2_80412) - 30.0) / 200.0));
for (; ({ double t202069 = k_80415; (t202069 < std::floor((num(add(s2_80412, far6_80413)) / 200.0))); }); (k_80415 = (k_80415 + 1.0))) {
if (!truthy(({ const Value t202070 = get(self, NM(583), SITE(124934)); ({ const Value t202071[] = {Value(k_80415)}; invoke(t202070, NM(10), SITE(124935), t202071, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t202073; t202073 = element(({ const Value t202074 = get(self, NM(287), SITE(124936)); if (t202074.none()) goto L202072; get(t202074, NM(107), SITE(124937)); }), 0.0); L202072: t202073; })));
}
// quad 120797
Value f13699(Value a2_80716, Value b_80717, Value c2_80718, Value d_80719, double u0_80720, double v0_80721, double u1_80722, double v1_80723, double k_80724, Box* n3_80711, Value v_80710) { 
if (({ Value t202779 = add(n3_80711->v, Value(42.0)); less(t202779, lengthOf(v_80710, SITE(125534)), 1); })) {
return undefined;
}
for (Walk t202780(listed({listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({b_80717, Value(u1_80722), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({d_80719, Value(u0_80720), Value(v1_80723)})})); t202780.next();) { const Value t202781 = listOf(t202780.now()); Value p_80725 = element(t202781, 0.0); Value x_80726 = element(t202781, 1.0); Value y_80727 = element(t202781, 2.0);
{
(void)({ double t202784 = ({ const double t202782 = num(n3_80711->v); n3_80711->v = Value((t202782 + 1.0)); t202782; }); ({ const Value t202783 = element(p_80725, 0.0); put(v_80710, Value(t202784), t202783); t202783; }); });
(void)({ double t202787 = ({ const double t202785 = num(n3_80711->v); n3_80711->v = Value((t202785 + 1.0)); t202785; }); ({ const Value t202786 = element(p_80725, 1.0); put(v_80710, Value(t202787), t202786); t202786; }); });
(void)({ double t202790 = ({ const double t202788 = num(n3_80711->v); n3_80711->v = Value((t202788 + 1.0)); t202788; }); ({ const Value t202789 = element(p_80725, 2.0); put(v_80710, Value(t202790), t202789); t202789; }); });
(void)({ const Value t202792 = x_80726; put(v_80710, Value(({ const double t202791 = num(n3_80711->v); n3_80711->v = Value((t202791 + 1.0)); t202791; })), t202792); t202792; });
(void)({ const Value t202794 = y_80727; put(v_80710, Value(({ const double t202793 = num(n3_80711->v); n3_80711->v = Value((t202793 + 1.0)); t202793; })), t202794); t202794; });
(void)({ const double t202796 = 0.0; put(v_80710, Value(({ const double t202795 = num(n3_80711->v); n3_80711->v = Value((t202795 + 1.0)); t202795; })), Value(t202796)); t202796; });
(void)({ const double t202798 = k_80724; put(v_80710, Value(({ const double t202797 = num(n3_80711->v); n3_80711->v = Value((t202797 + 1.0)); t202797; })), Value(t202798)); t202798; });
}
}
return undefined;
}
// function 121697
Value w13749(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81155 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204011[] = {o_81155, H5_81151}; call(G.stands2_3575, undefined, t204011, uint32_t(2)); });
}
// pair 121816
Value w13766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81277 = c[0]; Value P14_81278 = c[1]; Value l_81279 = c[2]; Value z_81280 = c[3]; Value r_81281 = c[4]; Value c2_81282 = c[5]; Value a2_81283 = c[6]; Value run9_81284 = c[7]; 
for (Walk t204215(((std::fabs(num(get(l_81279, NM(0), SITE(126808)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_81279, NM(0), SITE(126806)), Value((-num(get(l_81279, NM(0), SITE(126807)))))}))); t204215.next();) { Value x_81285 = t204215.now();
{
Value p_81286 = ({ const Value t204216[] = {x_81285, get(l_81279, NM(33), SITE(126809)), z_81280}; call(P14_81278, undefined, t204216, uint32_t(3)); });
(void)({ const Value t204217 = A3_81277; ({ const Value t204218[] = {p_81286, r_81281, c2_81282, a2_81283}; invoke(t204217, NM(794), SITE(126810), t204218, uint32_t(4)); }); });
if (truthy(run9_81284)) {
(void)({ const Value t204219 = A3_81277; ({ const Value t204220[] = {p_81286, Value(Jmin(0.16, (num(r_81281) * 0.26))), c2_81282, Value((num(a2_81283) * 0.8)), run9_81284}; invoke(t204219, NM(1427), SITE(126811), t204220, uint32_t(5)); }); });
}
}
}
return undefined;
}
// of2 122661
Value f13851(Value q2_81797, Value e_81781) { Globals& G = *now_; 
Value f3_81798 = f13848(q2_81797); Value M6_81799 = ({ const Value t205795[] = {get(q2_81797, NM(100), SITE(128226)), get(q2_81797, NM(143), SITE(128227)), get(q2_81797, NM(516), SITE(128228))}; call(G.turnOf2_3158, undefined, t205795, uint32_t(3)); });
return listed({listed({Value(({ double t205800 = ({ double t205799 = ({ Value t205797 = get(q2_81797, NM(0), SITE(128229)); (num(t205797) - ({ Value t205796 = element(M6_81799, 8.0); (num(t205796) * num(get(f3_81798, NM(74), SITE(128230)))); })); }); (t205799 + ({ Value t205798 = element(M6_81799, 4.0); (num(t205798) * num(get(f3_81798, NM(33), SITE(128231)))); })); }); (t205800 - num(element(e_81781, 0.0))); })), Value(({ double t205805 = ({ double t205804 = ({ Value t205802 = get(q2_81797, NM(33), SITE(128232)); (num(t205802) - ({ Value t205801 = element(M6_81799, 9.0); (num(t205801) * num(get(f3_81798, NM(74), SITE(128233)))); })); }); (t205804 + ({ Value t205803 = element(M6_81799, 5.0); (num(t205803) * num(get(f3_81798, NM(33), SITE(128234)))); })); }); (t205805 - num(element(e_81781, 1.0))); })), Value(({ double t205810 = ({ double t205809 = ({ Value t205807 = get(q2_81797, NM(74), SITE(128235)); (num(t205807) - ({ Value t205806 = element(M6_81799, 10.0); (num(t205806) * num(get(f3_81798, NM(74), SITE(128236)))); })); }); (t205809 + ({ Value t205808 = element(M6_81799, 6.0); (num(t205808) * num(get(f3_81798, NM(33), SITE(128237)))); })); }); (t205810 - num(element(e_81781, 2.0))); })), get(f3_81798, NM(0), SITE(128238))}), listed({Value(std::sin(num(get(q2_81797, NM(100), SITE(128239))))), Value((-num(element(M6_81799, 9.0)))), Value((-std::cos(num(get(q2_81797, NM(100), SITE(128240))))))})});
}
// also 124440
Value w14046(const Call& c) { (void)c;     Value P14_82746 = c[0]; Value near11_82747 = c[1]; Value far6_82748 = c[2]; 
Value b_82749 = ({ const Value t208041 = far6_82748; ({ const Value t208042[] = {TX(12825)}; invoke(t208041, NM(571), SITE(129886), t208042, uint32_t(1)); }); });
(void)({ const Value t208043 = P14_82746; ({ const Value t208044[] = {b_82749, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t208043, NM(154), SITE(129887), t208044, uint32_t(2)); }); });
(void)({ const Value t208045 = P14_82746; ({ const Value t208046[] = {b_82749, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t208045, NM(192), SITE(129888), t208046, uint32_t(4)); }); });
(void)({ const Value t208047 = P14_82746; ({ const Value t208048[] = {b_82749, Value(0.4), TX(1408), Value(0.8)}; invoke(t208047, NM(156), SITE(129889), t208048, uint32_t(4)); }); });
for (Walk t208049(listed({Value(67.0), Value(77.0)})); t208049.next();) { Value u_82750 = t208049.now();
(void)({ const Value t208050 = P14_82746; ({ const Value t208051[] = {({ const Value t208052 = far6_82748; ({ const Value t208053[] = {listed({listed({u_82750, Value((-37.6))}), listed({u_82750, Value((-49.4))})}), Value(false)}; invoke(t208052, NM(571), SITE(129890), t208053, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t208050, NM(156), SITE(129891), t208051, uint32_t(4)); }); });
}
return undefined;
}
// function 125795
Value w14154(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83149 = c[0]; Value b_83150 = c[1]; Value r_83151 = c[2]; Value s2_83152 = c[3]; 
(void)({ const Value t209811 = x_83131; ({ const Value t209812[] = {add(a2_83149, r_83151), b_83150}; invoke(t209811, NM(139), SITE(130972), t209812, uint32_t(2)); }); });
(void)({ const Value t209813 = x_83131; ({ const Value t209814[] = {a2_83149, b_83150, r_83151, s2_83152, Value(0.0), Value(0.0), Value(G.TAU56_3688)}; invoke(t209813, NM(133), SITE(130973), t209814, uint32_t(7)); }); });
return undefined;
}
// packed 126007
Value w14172(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_3792;
}
// l 126187
Value w14250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83217 = c[0]; Value s2_83218 = c[1]; Value w_83219 = c[2]; 
Value x_83220 = get(self, NM(0), SITE(131030));
(void)({ const Value t209899 = x_83220; invoke(t209899, NM(132), SITE(131031), nullptr, uint32_t(0)); });
(void)({ const Value t209900 = q2_83217; ({ const Value t209901[] = {Value(function(w14251, "", 2, {x_83220}, 2))}; invoke(t209900, NM(12), SITE(131032), t209901, uint32_t(1)); }); });
(void)({ const Value t209902 = self; ({ const Value t209903[] = {s2_83218, w_83219}; invoke(t209902, NM(196), SITE(131033), t209903, uint32_t(2)); }); });
return undefined;
}
// can4 126666
Value w14301(const Call& c) { (void)c;     Value p_83425 = c[0]; Value t210437 = c[1]; if (t210437.undef()) t210437 = TX(13056); Value c2_83426 = t210437; 
(void)({ const Value t210438 = p_83425; ({ const Value t210439[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_83426, Value(1.0), Value(0.01)}; invoke(t210438, NM(97), SITE(131337), t210439, uint32_t(7)); }); });
(void)({ const Value t210440 = p_83425; ({ const Value t210441[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(2428), Value(0.0)}; invoke(t210440, NM(97), SITE(131338), t210441, uint32_t(6)); }); });
return undefined;
}
// function 126755
Value w14310(const Call& c) { (void)c;     Value p3_83463 = c[0]; 
return ({ const Value t210587 = p3_83463; ({ const Value t210588[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(13091), Value(0.0)}; invoke(t210587, NM(586), SITE(131421), t210588, uint32_t(6)); }); });
}
// function 126925
Value w14341(const Call& c) { (void)c;   const Value p_83556 = c.fn->held_()[0];  const Value t210871 = listOf(c[0]); Value a2_83557 = element(t210871, 0.0); Value r_83558 = element(t210871, 1.0); 
(void)({ const Value t210872 = p_83556; ({ const Value t210873[] = {a2_83557, Value((-num(r_83558))), Value(0.028), Value((num(r_83558) * 2.0)), TX(3754)}; invoke(t210872, NM(97), SITE(131581), t210873, uint32_t(5)); }); });
(void)({ const Value t210874 = p_83556; ({ const Value t210875[] = {listed({listed({add(a2_83557, Value(0.009)), Value((-num(r_83558)))}), listed({add(a2_83557, Value(0.009)), r_83558})}), TX(2404), Value(0.004)}; invoke(t210874, NM(156), SITE(131582), t210875, uint32_t(3)); }); });
(void)({ const Value t210876 = p_83556; ({ const Value t210877[] = {listed({listed({add(a2_83557, Value(0.019)), Value((-num(r_83558)))}), listed({add(a2_83557, Value(0.019)), r_83558})}), TX(2404), Value(0.004)}; invoke(t210876, NM(156), SITE(131583), t210877, uint32_t(3)); }); });
return undefined;
}
// breath 128975
Value w14524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84329 = c[0]; Value dt_84330 = c[1]; Value v_84331 = c[2]; 
Value g_84332 = get(self, NM(2927), SITE(133111)); Value i_84333 = get(self, NM(3178), SITE(133112)); bool run9_84334 = (less(get(t_84329, NM(2178), SITE(133113)), Value(0.0), 1) && less(get(t_84329, NM(1780), SITE(133114)), Value(0.0), 1)); double n3_84335 = ({ Value t213085 = ({ const Value t213083 = get(t_84329, NM(28), SITE(133115)); truthy(t213083) ? t213083 : Value(0.0); }); (num(t213085) / num(({ const Value t213084 = get(i_84333, NM(1749), SITE(133116)); truthy(t213084) ? t213084 : Value(6000.0); }))); }); Value ped_84336 = ({ const Value t213087 = ({ const Value t213086 = get(t_84329, NM(2362), SITE(133117)); !t213086.none() ? t213086 : get(t_84329, NM(517), SITE(133118)); }); !t213087.none() ? t213087 : Value(0.0); }); Value pops_84337 = ({ const Value t213088 = get(get(self, NM(99), SITE(133119)), NM(3235), SITE(133120)); truthy(t213088) ? t213088 : Value(0.0); });
(void)({ const double t213090 = Jmax(0.0, ({ Value t213089 = get(self, NM(3190), SITE(133121)); (num(t213089) - (num(dt_84330) * 5.0)); })); set(self, NM(3190), Value(t213090), SITE(133122)); t213090; });
(void)({ const double t213092 = Jmax(0.0, ({ Value t213091 = get(self, NM(178), SITE(133123)); (num(t213091) - (num(dt_84330) * 6.0)); })); set(self, NM(178), Value(t213092), SITE(133124)); t213092; });
(void)({ const double t213094 = Jmax(0.0, ({ Value t213093 = get(self, NM(3188), SITE(133125)); (num(t213093) - (num(dt_84330) * 3.0)); })); set(self, NM(3188), Value(t213094), SITE(133126)); t213094; });
(void)({ const Value t213096 = (run9_84334 ? add(({ const Value t213095 = get(self, NM(1997), SITE(133127)); truthy(t213095) ? t213095 : Value(0.0); }), dt_84330) : Value(0.0)); set(self, NM(1997), t213096, SITE(133128)); t213096; });
if (!run9_84334) {
{
(void)({ const double t213097 = 0.0; set(self, NM(3182), Value(t213097), SITE(133129)); t213097; });
return undefined;
}
}
Value cold3_84338 = ({ const Value t213098[] = {Value(((52.0 - num(({ const Value t213099 = get(t_84329, NM(2437), SITE(133130)); !t213099.none() ? t213099 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3810, undefined, t213098, uint32_t(1)); });
if (((less(cold3_84338, Value(0.0), 1) && less(v_84331, Value(12.0), 0)) && !truthy(get(i_84333, NM(1885), SITE(133131))))) {
{ Value k_84341 = ({ const Value t213101 = self; ({ const Value t213102[] = {Value(5.0), Value(((7.0 * num(cold3_84338)) + (4.0 * n3_84335))), dt_84330}; invoke(t213101, NM(2598), SITE(133132), t213102, uint32_t(3)); }); });
for (; truthy(({ const double t213103 = num(k_84341); k_84341 = Value((t213103 - 1.0)); t213103; })); ) {
(void)({ const Value t213104 = self; ({ const Value t213105[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_84338)}; invoke(t213104, NM(3205), SITE(133133), t213105, uint32_t(3)); }); });
} }
}
if (truthy(get(i_84333, NM(1885), SITE(133134)))) {
{
Value lack_84342 = ({ const Value t213106[] = {Value((1.1 - ({ Value t213109 = ({ const Value t213107 = get(t_84329, NM(1803), SITE(133135)); truthy(t213107) ? t213107 : Value(0.0); }); (num(t213109) / Jmax(0.3, num(({ const Value t213108 = get(i_84333, NM(1803), SITE(133136)); truthy(t213108) ? t213108 : Value(1.0); })))); })))}; call(G.clamp18_3810, undefined, t213106, uint32_t(1)); }); double soot_84343 = ({ double t213110 = (num(ped_84336) * (0.12 + (0.88 * num(lack_84342)))); (t213110 * (equal(get(self, NM(9), SITE(133137)), TX(1268)) ? 1.0 : 0.35)); });
if ((soot_84343 > 0.05)) {
{ Value k_84344 = ({ const Value t213112 = self; ({ const Value t213113[] = {Value(5.0), Value((34.0 * soot_84343)), dt_84330}; invoke(t213112, NM(2598), SITE(133138), t213113, uint32_t(3)); }); });
for (; truthy(({ const double t213114 = num(k_84344); k_84344 = Value((t213114 - 1.0)); t213114; })); ) {
(void)({ const Value t213115 = self; ({ const Value t213116[] = {Value(2.0), Value((1.3 + soot_84343)), Value((0.55 + (0.7 * soot_84343))), Value((1.0 + n3_84335))}; invoke(t213115, NM(3205), SITE(133139), t213116, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_84333, NM(9), SITE(133140)), TX(3328)) && equal(get(self, NM(78), SITE(133141)), Value(61.0)))) {
{
(void)({ const double t213121 = ((less(ped_84336, Value(0.08), 0) && (n3_84335 > 0.3)) ? Jmin(1.0, num(({ Value t213118 = ({ const Value t213117 = get(self, NM(3236), SITE(133142)); truthy(t213117) ? t213117 : Value(0.0); }); add(t213118, Value((num(dt_84330) * 0.3))); }))) : Jmax(0.0, ({ Value t213120 = ({ const Value t213119 = get(self, NM(3236), SITE(133143)); truthy(t213119) ? t213119 : Value(0.0); }); (num(t213120) - (num(dt_84330) * 0.7)); }))); set(self, NM(3236), Value(t213121), SITE(133144)); t213121; });
Value rich_84345 = (less(ped_84336, Value(0.08), 1) ? get(self, NM(3236), SITE(133145)) : Value(0.0));
{ Value k_84346 = ({ const Value t213123 = self; ({ const Value t213124[] = {Value(5.0), Value(({ double t213126 = ({ double t213125 = (7.0 + (12.0 * num(cold3_84338))); (t213125 + ((10.0 * n3_84335) * (0.4 + (0.6 * num(ped_84336))))); }); (t213126 + (30.0 * num(rich_84345))); })), dt_84330}; invoke(t213123, NM(2598), SITE(133146), t213124, uint32_t(3)); }); });
for (; truthy(({ const double t213127 = num(k_84346); k_84346 = Value((t213127 - 1.0)); t213127; })); ) {
(void)({ const Value t213128 = self; ({ const Value t213129[] = {Value(8.0), add(({ const Value t213130[] = {Value(1.3), Value(2.3)}; call(G.between3_3053, undefined, t213130, uint32_t(2)); }), rich_84345), Value(({ double t213131 = (1.0 + (0.4 * num(cold3_84338))); (t213131 + (0.5 * num(rich_84345))); }))}; invoke(t213128, NM(3205), SITE(133147), t213129, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_84333, NM(9), SITE(133148)), TX(3328))) {
{ Value k_84347 = ({ const Value t213133 = self; ({ const Value t213134[] = {Value(5.0), Value((5.0 + (9.0 * n3_84335))), dt_84330}; invoke(t213133, NM(2598), SITE(133149), t213134, uint32_t(3)); }); });
for (; truthy(({ const double t213135 = num(k_84347); k_84347 = Value((t213135 - 1.0)); t213135; })); ) {
(void)({ const Value t213136 = self; ({ const Value t213137[] = {Value(4.0), ({ const Value t213138[] = {Value(1.2), Value(2.2)}; call(G.between3_3053, undefined, t213138, uint32_t(2)); }), Value((0.9 + (less(cold3_84338, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t213136, NM(3205), SITE(133150), t213137, uint32_t(3)); }); });
} }
}
}
bool lift6_84339 = (less(get(self, NM(3182), SITE(133151)), Value(0.5), 1) && less(ped_84336, Value(0.12), 0)); bool shift_84340 = (less(get(t_84329, NM(2248), SITE(133152)), Value(0.0), 1) && !truthy(get(self, NM(3237), SITE(133153))));
(void)({ const bool t213139 = (less(ped_84336, Value(0.08), 0) && (n3_84335 > 0.55)); set(self, NM(454), Value(t213139), SITE(133154)); t213139; });
if (less(get(t_84329, NM(178), SITE(133155)), Value(0.0), 1)) {
(void)({ const double t213141 = ({ Value t213140 = get(self, NM(178), SITE(133156)); Jmax(num(t213140), num(get(t_84329, NM(178), SITE(133157)))); }); set(self, NM(178), Value(t213141), SITE(133158)); t213141; });
} else {
if (truthy(({ const Value t213145 = pops_84337; !truthy(t213145) ? t213145 : ({ const Value t213144 = ({ const Value t213143 = get(self, NM(454), SITE(133159)); !truthy(t213143) ? t213143 : Value(({ Value t213142 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213142, Value(((num(dt_84330) * 7.0) * num(pops_84337))), 0); })); }); truthy(t213144) ? t213144 : Value(((shift_84340 && (n3_84335 > 0.7)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t213147 = ({ const Value t213146[] = {Value(0.4), Value(1.0)}; call(G.between3_3053, undefined, t213146, uint32_t(2)); }); set(self, NM(178), t213147, SITE(133160)); t213147; });
if (less(get(self, NM(178), SITE(133161)), Value(0.7), 1)) {
(void)({ const Value t213148 = self; ({ const Value t213149[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t213148, NM(3205), SITE(133162), t213149, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_84339 && equal(get(i_84333, NM(1884), SITE(133163)), TX(2546))) && less(get(t_84329, NM(1803), SITE(133164)), Value(0.35), 1)) && !truthy(get(i_84333, NM(1885), SITE(133165))))) {
{ double k_84348 = 0.0;
for (; (k_84348 < 4.0); (k_84348 = (k_84348 + 1.0))) {
(void)({ const Value t213151 = self; ({ const Value t213152[] = {Value(7.0), ({ Value t213153 = get(self, NM(297), SITE(133166)); add(t213153, (less(get(get(self, NM(99), SITE(133170)), NM(1805), SITE(133171)), Value(1.0), 1) ? Value((num(get(g_84332, NM(507), SITE(133167))) - 0.5)) : get(get(self, NM(99), SITE(133168)), NM(1805), SITE(133169)))); }), Value(0.5), ({ double t213154 = (num(v_84331) - 1.0); add(Value(t213154), call(G.bi_3052, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3051, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t213151, NM(762), SITE(133172), t213152, uint32_t(7)); }); });
} }
}
(void)({ const double t213156 = Jmax(num(ped_84336), ({ Value t213155 = get(self, NM(3182), SITE(133173)); (num(t213155) - (num(dt_84330) * 6.0)); })); set(self, NM(3182), Value(t213156), SITE(133174)); t213156; });
(void)({ const bool t213157 = less(get(t_84329, NM(2248), SITE(133175)), Value(0.0), 1); set(self, NM(3237), Value(t213157), SITE(133176)); t213157; });
if (less(get(self, NM(3189), SITE(133177)), Value(0.0), 1)) {
{
(void)({ const Value t213158 = self; const Value t213160 = get(t213158, NM(3189), SITE(133178)); const double t213161 = (num(t213160) - (num(dt_84330) * 0.9)); set(t213158, NM(3189), Value(t213161), SITE(133179)); t213161; });
if ((less(get(self, NM(3189), SITE(133180)), Value(0.72), 1) || (less(get(self, NM(3189), SITE(133181)), Value(0.2), 1) && less(get(self, NM(3189), SITE(133182)), Value(0.42), 0)))) {
{ Value k_84349 = ({ const Value t213163 = self; ({ const Value t213164[] = {Value(6.0), Value(60.0), dt_84330}; invoke(t213163, NM(2598), SITE(133183), t213164, uint32_t(3)); }); });
for (; truthy(({ const double t213165 = num(k_84349); k_84349 = Value((t213165 - 1.0)); t213165; })); ) {
(void)({ const Value t213166 = self; ({ const Value t213167[] = {Value(1.0), ({ Value t213168 = get(self, NM(297), SITE(133184)); add(t213168, Value((equal(get(self, NM(9), SITE(133187)), TX(1209)) ? (num(get(self, NM(1087), SITE(133185))) * 0.6) : (num(get(g_84332, NM(330), SITE(133186))) - 0.6)))); }), Value((num(get(g_84332, NM(401), SITE(133188))) * 0.72)), Value(({ double t213169 = (num(v_84331) - 1.5); (t213169 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213170[] = {Value(6.0), Value(9.0)}; call(G.between3_3053, undefined, t213170, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t213166, NM(762), SITE(133189), t213167, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 130130
Value w14588(const Call& c) { (void)c;   const Value q2_84891 = c.fn->held_()[0];  Value i_84892 = c[0]; 
return ({ const Value t214757[] = {({ const Value t214758 = element(q2_84891, 1.0); ({ const Value t214759[] = {i_84892, add(i_84892, Value(2.0))}; invoke(t214758, NM(187), SITE(134621), t214759, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134620)), undefined, t214757, uint32_t(2)); });
}
// warm12 130845
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value worker_85336 = c[0]; 
(void)({ const Value t215774 = G.GL2_3561; invoke(t215774, NM(483), SITE(135541), nullptr, uint32_t(0)); });
if (truthy(worker_85336)) {
(void)call(G.warm11_3512, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// constructor 131077
Value w14658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85438 = c[0]; 
(void)({ const Value t216136 = ({ const Value t216135[] = {el2_85438}; construct(G.Surface_129, t216135, uint32_t(1)); }); set(self, NM(81), t216136, SITE(135958)); t216136; });
(void)({ Value t216139 = get(self, NM(81), SITE(135959)); ({ const Value t216138 = ({ const Value t216137[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t216137, uint32_t(3)); }); set(t216139, NM(455), t216138, SITE(135960)); t216138; }); });
(void)({ const Value t216140 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t216140, SITE(135961)); t216140; });
(void)({ const Value t216141 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t216141, SITE(135962)); t216141; });
(void)({ const double t216142 = 0.0; set(self, NM(2078), Value(t216142), SITE(135963)); t216142; });
(void)({ const double t216143 = 0.0; set(self, NM(513), Value(t216143), SITE(135964)); t216143; });
(void)({ const Value t216144 = construct(G.Helper_3039, nullptr, uint32_t(0)); set(self, NM(1683), t216144, SITE(135965)); t216144; });
(void)({ const Value t216145 = made(SHAPE(2032), {Value(function(w14659, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(288), t216145, SITE(135966)); t216145; });
(void)({ const double t216146 = 0.0; set(self, NM(772), Value(t216146), SITE(135967)); t216146; });
return self;
}
// broken 131162
Value w14671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85459 = c[0]; Value rival_85460 = c[1]; Value dt_85461 = c[2]; Value s2_85462 = c[3]; 
Value sc_85463 = get(self, NM(2108), SITE(136058)); Value a2_85464 = ({ Value t216218 = G.ART_1119; element(t216218, get(self, NM(9), SITE(136059))); }); Value g_85465 = get(sc_85463, NM(2927), SITE(136060)); Value W6_85466 = ({ const Value t216220 = self; Value t216219 = get(t216220, NM(1412), SITE(136061)); if (!truthy(t216219)) { t216219 = construct(get(self, NM(3278), SITE(136063)), nullptr, uint32_t(0)); set(t216220, NM(1412), t216219, SITE(136062)); } t216219; }); Value l_85467 = Value(array());
if (truthy(({ const Value t216221 = get(sc_85463, NM(395), SITE(136064)); !truthy(t216221) ? t216221 : g_85465; }))) {
{
Value coat3_85478 = get(({ const Value t216222[] = {get(self, NM(9), SITE(136065))}; call(G.worn_1078, undefined, t216222, uint32_t(1)); }), NM(99), SITE(136066)); Value k_85479 = add(add(get(self, NM(9), SITE(136067)), TX(470)), coat3_85478);
if (!equal(({ Value t216224; t216224 = ({ const Value t216225 = get(W6_85466, NM(99), SITE(136068)); if (t216225.none()) goto L216223; get(t216225, NM(1), SITE(136069)); }); L216223: t216224; }), k_85479)) {
(void)({ const Value t216226 = W6_85466; ({ const Value t216227[] = {({ Obj* t216228 = object(2); copyInto(t216228, ({ Value t216229 = get(self, NM(9), SITE(136070)); Value t216230 = get(sc_85463, NM(9), SITE(136071)); f14672(t216229, t216230, get(sc_85463, NM(368), SITE(136072)), coat3_85478, k_85479); })); t216228->put(NM(1805), Value(({ Value t216232 = get(get(sc_85463, NM(99), SITE(136073)), NM(1805), SITE(136074)); (num(t216232) - (num(({ Value t216231 = get(g_85465, NM(507), SITE(136075)); add(t216231, get(g_85465, NM(509), SITE(136076))); })) / 2.0)); }))); Value{t216228}; })}; invoke(t216226, NM(898), SITE(136077), t216227, uint32_t(1)); }); });
}
(void)({ const Value t216233 = W6_85466; ({ const Value t216234[] = {sc_85463, Value(({ Value t216239 = ({ Value t216236 = get(sc_85463, NM(297), SITE(136078)); add(t216236, Value((num(({ Value t216235 = get(g_85465, NM(507), SITE(136079)); add(t216235, get(g_85465, NM(509), SITE(136080))); })) / 2.0))); }); (num(t216239) - ({ Value t216238 = ({ const Value t216237 = get(t_85459, NM(1680), SITE(136081)); truthy(t216237) ? t216237 : Value(0.0); }); (num(t216238) - (num(lengthOf(a2_85464, SITE(136082))) / 2.0)); })); })), dt_85461}; invoke(t216233, NM(2406), SITE(136083), t216234, uint32_t(3)); }); });
(void)({ const Value t216240 = l_85467; ({ const Value t216241[] = {listed({W6_85466, made(SHAPE(2036), {s2_85462, Value(0.0)})})}; invoke(t216240, NM(5), SITE(136084), t216241, uint32_t(1)); }); });
}
}
Value V3_85469 = ({ const Value t216243 = self; Value t216242 = get(t216243, NM(3280), SITE(136085)); if (!truthy(t216242)) { t216242 = construct(get(self, NM(3278), SITE(136087)), nullptr, uint32_t(0)); set(t216243, NM(3280), t216242, SITE(136086)); } t216242; });
if (truthy(({ const Value t216247 = ({ const Value t216245 = rival_85460; !truthy(t216245) ? t216245 : Value(({ Value t216244 = get(rival_85460, NM(1820), SITE(136088)); !equal(t216244, ({ 0.0; undefined; })); })); }); !truthy(t216247) ? t216247 : Value(({ Value t216246 = get(rival_85460, NM(1680), SITE(136089)); less(t216246, get(rival_85460, NM(1820), SITE(136090)), 3); })); }))) {
{
Value i_85480 = get(rival_85460, NM(9), SITE(136091)); Value A3_85481 = element(G.ART_1119, i_85480); Value k_85482 = add(i_85480, get(rival_85460, NM(18), SITE(136092)));
if (!equal(({ Value t216249; t216249 = ({ const Value t216250 = get(V3_85469, NM(99), SITE(136093)); if (t216250.none()) goto L216248; get(t216250, NM(1), SITE(136094)); }); L216248: t216249; }), k_85482)) {
(void)({ const Value t216251 = V3_85469; ({ const Value t216252[] = {({ Obj* t216253 = object(2); copyInto(t216253, ({ Value t216257 = (equal(i_85480, Value(5.0)) ? TX(7985) : (less(lengthOf(A3_85481, SITE(136095)), Value(2.6), 0) ? TX(1209) : TX(2311))); f14672(i_85480, t216257, Value(2000.0), ({ Value t216255; t216255 = ({ const Value t216256 = get(rival_85460, NM(990), SITE(136096)); if (t216256.none()) goto L216254; get(t216256, NM(99), SITE(136097)); }); L216254: t216255; }), k_85482); })); t216253->put(NM(1805), Value((num(lengthOf(A3_85481, SITE(136098))) * 0.22))); Value{t216253}; })}; invoke(t216251, NM(898), SITE(136099), t216252, uint32_t(1)); }); });
}
Value v_85483 = ({ const Value t216261 = ({ Value t216259; t216259 = ({ const Value t216260 = get(self, NM(3281), SITE(136100)); if (t216260.none()) goto L216258; get(t216260, NM(141), SITE(136101)); }); L216258: t216259; }); truthy(t216261) ? t216261 : Value(0.0); });
if (!truthy(get(V3_85469, NM(171), SITE(136102)))) {
{
(void)({ const Value t216262 = V3_85469; ({ const Value t216263[] = {made(SHAPE(2037), {TX(1091), Value(Jmax(20.0, (num(v_85483) * 3.6))), add(i_85480, Value(1.0))})}; invoke(t216262, NM(900), SITE(136103), t216263, uint32_t(1)); }); });
(void)({ const double t216265 = ({ Value t216264 = get(rival_85460, NM(1680), SITE(136104)); (num(t216264) - (num(lengthOf(A3_85481, SITE(136105))) / 2.0)); }); set(V3_85469, NM(127), Value(t216265), SITE(136106)); t216265; });
}
}
(void)({ const Value t216266 = V3_85469; ({ const Value t216267[] = {Value(({ double t216269 = ({ Value t216268 = get(rival_85460, NM(1680), SITE(136107)); (num(t216268) - (num(lengthOf(A3_85481, SITE(136108))) / 2.0)); }); (t216269 - num(get(V3_85469, NM(127), SITE(136109)))); })), v_85483}; invoke(t216266, NM(455), SITE(136110), t216267, uint32_t(2)); }); });
(void)({ const Value t216270 = V3_85469; ({ const Value t216271[] = {dt_85461}; invoke(t216270, NM(370), SITE(136111), t216271, uint32_t(1)); }); });
(void)({ const Value t216272 = V3_85469; set(rival_85460, NM(1412), t216272, SITE(136112)); t216272; });
(void)({ const Value t216273 = l_85467; ({ const Value t216274[] = {listed({V3_85469, made(SHAPE(2036), {add(s2_85462, get(V3_85469, NM(127), SITE(136113))), Value((-3.7))})})}; invoke(t216273, NM(5), SITE(136114), t216274, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_85469, NM(171), SITE(136115)))) {
(void)({ const Value t216275 = V3_85469; invoke(t216275, NM(149), SITE(136116), nullptr, uint32_t(0)); });
}
}
return l_85467;
}
// function 131263
Value w14679(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85529 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value X_85525 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value end_85498 = c.fn->held_()[4]; const double k_85523 = num(c.fn->held_()[5]); const double m0_85548 = num(c.fn->held_()[6]); const double eye3_85524 = num(c.fn->held_()[7]); const double thin2_85546 = num(c.fn->held_()[8]); const Value smear_85545 = c.fn->held_()[9]; const Value FIN_85497 = c.fn->held_()[10];  Value y_85553 = c[0]; Value l_85554 = c[1]; 
(void)({ const Value t216665 = (truthy(ve_85529) ? ({ const Value t216664[] = {get(get(ve_85529, NM(956), SITE(136555)), NM(162), SITE(136556)), Value((truthy(l_85554) ? 0.45 : 0.7))}; call(G.css_1312, undefined, t216664, uint32_t(2)); }) : (truthy(l_85554) ? TX(317) : TX(4714))); set(x_85494, NM(49), t216665, SITE(136557)); t216665; });
(void)({ const Value t216666 = x_85494; ({ const Value t216667[] = {Value(Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))), y_85553, Value(({ double t216668 = Jmin(num(w_85495), f14677(end_85498, eye3_85524, k_85523)); (t216668 - Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))); })), Value(1.0)}; invoke(t216666, NM(235), SITE(136558), t216667, uint32_t(4)); }); });
if ((f14677(Value((-7.0)), eye3_85524, k_85523) > 0.0)) {
{
(void)({ const Value t216669 = TX(13299); set(x_85494, NM(49), t216669, SITE(136559)); t216669; });
(void)({ const Value t216670 = x_85494; ({ const Value t216671[] = {Value(f14677(Value((-13.0)), eye3_85524, k_85523)), add(y_85553, Value(1.0)), Value((6.0 * k_85523)), Value(3.0)}; invoke(t216670, NM(235), SITE(136560), t216671, uint32_t(4)); }); });
{ double q2_85555 = 0.0;
for (; (q2_85555 < 4.0); (q2_85555 = (q2_85555 + 1.0))) {
{
(void)({ const Value t216673 = TX(13300); set(x_85494, NM(49), t216673, SITE(136561)); t216673; });
(void)({ const Value t216674 = x_85494; ({ const Value t216675[] = {Value(f14677(Value(((-12.6) + (q2_85555 * 1.5))), eye3_85524, k_85523)), add(y_85553, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_85555) & i32(1.0)))) * k_85523)), Value(1.0)}; invoke(t216674, NM(235), SITE(136562), t216675, uint32_t(4)); }); });
}
} }
}
}
{ double m3_85556 = m0_85548;
for (; ({ double t216677 = m3_85556; (t216677 < ((eye3_85524 + (num(w_85495) / k_85523)) + 5.0)); }); (void)(m3_85556 = (m3_85556 + 5.0))) {
if ((({ double t216678 = m3_85556; (t216678 >= (-G.BACK3_3913)); }) && less(Value(m3_85556), end_85498, 2))) {
{
bool big3_85557 = (Jmod(m3_85556, 20.0) == 0.0);
(void)({ const Value t216680 = (truthy(ve_85529) ? ({ const Value t216679[] = {get(get(ve_85529, NM(956), SITE(136563)), NM(162), SITE(136564)), Value((big3_85557 ? 0.9 : 0.4))}; call(G.css_1312, undefined, t216679, uint32_t(2)); }) : (big3_85557 ? TX(2509) : TX(317))); set(x_85494, NM(49), t216680, SITE(136565)); t216680; });
(void)({ const double t216681 = thin2_85546; set(x_85494, NM(151), Value(t216681), SITE(136566)); t216681; });
(void)({ const Value t216682 = x_85494; ({ const Value t216683[] = {Value(({ double t216684 = f14677(Value(m3_85556), eye3_85524, k_85523); (t216684 - (num(smear_85545) / 2.0)); })), add(y_85553, Value(1.0)), add(Value(1.0), smear_85545), Value((big3_85557 ? 7.0 : 4.0))}; invoke(t216682, NM(235), SITE(136567), t216683, uint32_t(4)); }); });
(void)({ const double t216685 = 1.0; set(x_85494, NM(151), Value(t216685), SITE(136568)); t216685; });
if (truthy(({ const bool t216686 = (((big3_85557 && (Jmod(m3_85556, 100.0) == 0.0)) && (m3_85556 > 0.0)) && less(Value(m3_85556), FIN_85497, 0)); !t216686 ? Value(t216686) : l_85554; }))) {
{
(void)({ const Value t216688 = ({ const Value t216687[] = {Value(11.0)}; call(G.F_114, undefined, t216687, uint32_t(1)); }); set(x_85494, NM(48), t216688, SITE(136569)); t216688; });
if (truthy(ve_85529)) {
(void)({ const Value t216689 = ve_85529; ({ const Value t216690[] = {x_85494, add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0)), get(G.C_113, NM(59), SITE(136570))}; invoke(t216689, NM(60), SITE(136571), t216690, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216691 = get(G.C_113, NM(210), SITE(136572)); set(x_85494, NM(49), t216691, SITE(136573)); t216691; });
(void)({ const Value t216692 = x_85494; ({ const Value t216693[] = {add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0))}; invoke(t216692, NM(53), SITE(136574), t216693, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// dot2 131480
Value f14689(Value m3_85624, Value y_85625, Value c2_85626, Value big3_85627, Value x_85601, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { 
double p_85628 = f14686(m3_85624, P14_85609, FIN_85605, end_85604, W6_85610);
(void)({ const Value t216808 = c2_85626; set(x_85601, NM(49), t216808, SITE(136680)); t216808; });
(void)({ const Value t216809 = x_85601; ({ const Value t216810[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), Value((num(y_85625) - (truthy(big3_85627) ? 0.5 : 0.0))), Value((p_85628 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610))), Value((truthy(big3_85627) ? 3.0 : 2.0))}; invoke(t216809, NM(235), SITE(136681), t216810, uint32_t(4)); }); });
double q2_85629 = (truthy(big3_85627) ? 1.35 : 1.1);
(void)({ const Value t216811 = x_85601; invoke(t216811, NM(132), SITE(136682), nullptr, uint32_t(0)); });
(void)({ const Value t216812 = x_85601; ({ const Value t216813[] = {Value((p_85628 + (6.0 * q2_85629))), add(y_85625, Value(0.7))}; invoke(t216812, NM(139), SITE(136683), t216813, uint32_t(2)); }); });
(void)({ const Value t216814 = x_85601; ({ const Value t216815[] = {Value((p_85628 - (5.0 * q2_85629))), Value((num(add(y_85625, Value(0.7))) - (4.5 * q2_85629)))}; invoke(t216814, NM(138), SITE(136684), t216815, uint32_t(2)); }); });
(void)({ const Value t216816 = x_85601; ({ const Value t216817[] = {Value((p_85628 - (5.0 * q2_85629))), add(add(y_85625, Value(0.7)), Value((4.5 * q2_85629)))}; invoke(t216816, NM(138), SITE(136685), t216817, uint32_t(2)); }); });
(void)({ const Value t216818 = x_85601; invoke(t216818, NM(134), SITE(136686), nullptr, uint32_t(0)); });
return undefined;
}
// function 131569
Value w14721(const Call& c) { (void)c;   const Value id_85673 = c.fn->held_()[0];  Value p_85674 = c[0]; 
return Value(equal(get(p_85674, NM(1), SITE(136759)), id_85673));
}
// function 132888
Value w14854(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86064 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138419))) - num(t_86064)) < 60.0));
}
// drop 132918
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86076 = c[0]; Value t218571 = c[1]; if (t218571.undef()) t218571 = Value(0.4); Value s2_86077 = t218571; 
(void)({ const double t218573 = ({ Value t218572 = get(v_86076, NM(479), SITE(138428)); Jmin(num(t218572), num(add(get(self, NM(93), SITE(138429)), s2_86077))); }); set(v_86076, NM(479), Value(t218573), SITE(138430)); t218573; });
(void)({ const Value t218578 = ({ Arr* t218574 = array(2); spread(t218574, ({ const Value t218576 = ({ const Value t218575 = get(self, NM(928), SITE(138431)); truthy(t218575) ? t218575 : Value(array()); }); ({ const Value t218577[] = {Value(function(w14862, "", 1, {v_86076, self}, 2))}; invoke(t218576, NM(4), SITE(138432), t218577, uint32_t(1)); }); })); t218574->push(v_86076); Value{t218574}; }); set(self, NM(928), t218578, SITE(138433)); t218578; });
(void)({ Value t218580; t218580 = ({ const Value t218581 = self; const Value t218582 = get(t218581, NM(1802), SITE(138434)); if (t218582.none()) goto L218579; ({ const Value t218583[] = {made(SHAPE(2079), {get(self, NM(93), SITE(138435)), get(v_86076, NM(1), SITE(138436)), s2_86077})}; call(t218582, t218581, t218583, uint32_t(1)); }); }); L218579: t218580; });
Value g_86078 = get(v_86076, NM(590), SITE(138437));
if (truthy(g_86078)) {
{
Value c2_86081 = get(self, NM(3375), SITE(138438)); Value a2_86082 = get(c2_86081, NM(3376), SITE(138439));
{ try {
(void)({ const Value t218585 = get(g_86078, NM(590), SITE(138440)); ({ const Value t218586[] = {a2_86082}; invoke(t218585, NM(3377), SITE(138441), t218586, uint32_t(1)); }); });
(void)({ const Value t218587 = get(g_86078, NM(590), SITE(138442)); ({ const Value t218588[] = {Value(0.0), a2_86082, Value((num(s2_86077) / 4.0))}; invoke(t218587, NM(3378), SITE(138443), t218588, uint32_t(3)); }); });
(void)({ const Value t218589 = get(v_86076, NM(814), SITE(138444)); ({ const Value t218590[] = {add(a2_86082, Value((num(s2_86077) * 1.2)))}; invoke(t218589, NM(912), SITE(138445), t218590, uint32_t(1)); }); });
}
 catch (Thrown& t218584) { (void)t218584; 
} }
}
} else {
(void)({ const bool t218591 = true; set(v_86076, NM(1993), Value(t218591), SITE(138446)); t218591; });
}
Value i_86079 = ({ const Value t218592 = get(self, NM(1323), SITE(138447)); ({ const Value t218593[] = {v_86076}; invoke(t218592, NM(328), SITE(138448), t218593, uint32_t(1)); }); });
if (less(i_86079, Value(0.0), 3)) {
(void)({ const Value t218594 = get(self, NM(1323), SITE(138449)); ({ const Value t218595[] = {i_86079, Value(1.0)}; invoke(t218594, NM(284), SITE(138450), t218595, uint32_t(2)); }); });
}
return undefined;
}
// F6 133023
Value f14880(Value type_86133, double f3_86134, Value c2_86116) { 
Value b2_86135 = ({ const Value t218784 = c2_86116; invoke(t218784, NM(3395), SITE(138642), nullptr, uint32_t(0)); });
(void)({ const Value t218785 = type_86133; set(b2_86135, NM(67), t218785, SITE(138643)); t218785; });
(void)({ const double t218786 = f3_86134; set(get(b2_86135, NM(3396), SITE(138644)), NM(470), Value(t218786), SITE(138645)); t218786; });
return b2_86135;
}
// function 133477
Value w15115(const Call& c) { (void)c;     Value e_86425 = c[0]; 
return Value(1.0);
}
// function 133624
Value w15209(const Call& c) { (void)c;     Value e_86524 = c[0]; 
return Value((({ Value t221093 = ({ Value t221090 = get(e_86524, NM(292), SITE(139909)); add(t221090, get(e_86524, NM(3415), SITE(139910))); }); (num(t221093) * num(({ const Value t221091 = e_86524; ({ const Value t221092[] = {TX(13171), TX(7380), TX(168)}; invoke(t221091, NM(6), SITE(139911), t221092, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133652
Value w15234(const Call& c) { (void)c;     Value e_86549 = c[0]; 
return Value((({ double t221272 = ({ Value t221269 = ({ const Value t221264 = e_86549; ({ const Value t221265[] = {TX(97), TX(1904), TX(185)}; invoke(t221264, NM(6), SITE(140008), t221265, uint32_t(3)); }); }); (num(t221269) * num(({ Value t221268 = ({ const Value t221266 = e_86549; ({ const Value t221267[] = {Value((-4.0)), Value(1.0)}; invoke(t221266, NM(350), SITE(140009), t221267, uint32_t(2)); }); }); add(t221268, Value((0.12 * num(get(e_86549, NM(292), SITE(140010)))))); }))); }); (t221272 * num(add(Value(0.3), ({ const Value t221270 = e_86549; ({ const Value t221271[] = {Value(40.0), Value(220.0)}; invoke(t221270, NM(368), SITE(140011), t221271, uint32_t(2)); }); })))); }) * 1.1));
}
// function 133667
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value e_86569 = c[0]; 
return Value(({ double t221435 = ({ Value t221432 = ({ Value t221430 = get(e_86569, NM(292), SITE(140094)); add(t221430, Value((0.6 * num(get(e_86569, NM(3415), SITE(140095)))))); }); (num(t221432) * num(({ const Value t221431[] = {get(e_86569, NM(70), SITE(140096)), Value(11.0), Value(17.0)}; call(G.up4_3995, undefined, t221431, uint32_t(3)); }))); }); (t221435 * num(({ const Value t221433 = e_86569; ({ const Value t221434[] = {TX(77), TX(1760), TX(1654), TX(168), TX(97), TX(7219)}; invoke(t221433, NM(6), SITE(140097), t221434, uint32_t(6)); }); }))); }));
}
// function 133963
Value w15308(const Call& c) { (void)c;   const Value spl_86711 = c.fn->held_()[0];  Value q2_86721 = c[0]; 
return Value((({ Value t222163 = get(q2_86721, NM(3443), SITE(140745)); less(t222163, Value((num(spl_86711) - 9.0)), 1); }) && less(get(q2_86721, NM(3443), SITE(140746)), Value(40.0), 1)));
}
// wide 135258
Value w15446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87277 = c[0]; Value buf2_87278 = c[1]; const Value t224146 = listOf(c[2]); Value i_87279 = element(t224146, 0.0); Value o_87280 = element(t224146, 1.0); Value dr_87281 = c[3]; 
Value c2_87282 = get(self, NM(3375), SITE(142671)); Value g_87283 = ({ const Value t224147 = c2_87282; invoke(t224147, NM(3394), SITE(142672), nullptr, uint32_t(0)); }); Value f3_87284 = ({ const Value t224148 = c2_87282; invoke(t224148, NM(3395), SITE(142673), nullptr, uint32_t(0)); }); Value f22_87285 = ({ const Value t224149 = c2_87282; invoke(t224149, NM(3395), SITE(142674), nullptr, uint32_t(0)); }); double L2_87286 = (num(o_87280) - num(i_87279)); Value S37_87287 = Value(array()); Value a2_87288 = add(i_87279, Value((num(({ const Value t224150 = self; invoke(t224150, NM(1274), SITE(142675), nullptr, uint32_t(0)); })) * L2_87286)));
(void)({ const double t224151 = 0.0; set(get(g_87283, NM(590), SITE(142676)), NM(470), Value(t224151), SITE(142677)); t224151; });
(void)({ const Value t224153 = ({ const Value t224152 = TX(13482); set(f22_87285, NM(67), t224152, SITE(142678)); t224152; }); set(f3_87284, NM(67), t224153, SITE(142679)); t224153; });
(void)({ Value t224156 = get(f3_87284, NM(1121), SITE(142682)); ({ const double t224155 = ({ const double t224154 = (-6.02); set(get(f22_87285, NM(1121), SITE(142680)), NM(470), Value(t224154), SITE(142681)); t224154; }); set(t224156, NM(470), Value(t224155), SITE(142683)); t224155; }); });
(void)({ Value t224159 = get(f3_87284, NM(3396), SITE(142686)); ({ const double t224158 = ({ const double t224157 = 16000.0; set(get(f22_87285, NM(3396), SITE(142684)), NM(470), Value(t224157), SITE(142685)); t224157; }); set(t224159, NM(470), Value(t224158), SITE(142687)); t224158; }); });
(void)({ const Value t224160 = f3_87284; ({ const Value t224161[] = {f22_87285}; invoke(t224160, NM(3386), SITE(142688), t224161, uint32_t(1)); }); });
(void)({ const Value t224162 = f22_87285; ({ const Value t224163[] = {g_87283}; invoke(t224162, NM(3386), SITE(142689), t224163, uint32_t(1)); }); });
Value n3_87289 = ({ const Value t224168 = dr_87281; !truthy(t224168) ? t224168 : ({ Value t224165; t224165 = ({ const Value t224166 = c2_87282; const Value t224167 = get(t224166, NM(3404), SITE(142690)); if (t224167.none()) goto L224164; call(t224167, t224166, nullptr, uint32_t(0)); }); L224164: t224165; }); });
if (truthy(n3_87289)) {
{
(void)({ const Value t224169 = g_87283; ({ const Value t224170[] = {n3_87289}; invoke(t224169, NM(3386), SITE(142691), t224170, uint32_t(1)); }); });
(void)({ const Value t224171 = n3_87289; ({ const Value t224172[] = {get(self, NM(2012), SITE(142692))}; invoke(t224171, NM(3386), SITE(142693), t224172, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224173 = g_87283; ({ const Value t224174[] = {get(self, NM(2012), SITE(142694))}; invoke(t224173, NM(3386), SITE(142695), t224174, uint32_t(1)); }); });
}
Box* h4_87290 = box(null);
if (equal(({ Value t224176; t224176 = ({ const Value t224177 = dr_87281; if (t224177.none()) goto L224175; get(t224177, NM(107), SITE(142696)); }); L224175: t224176; }), TX(3491))) {
{
(void)(h4_87290->v = ({ const Value t224178 = c2_87282; invoke(t224178, NM(3395), SITE(142697), nullptr, uint32_t(0)); }));
(void)({ const Value t224179 = TX(13606); set(h4_87290->v, NM(67), t224179, SITE(142698)); t224179; });
(void)({ const double t224180 = 1250.0; set(get(h4_87290->v, NM(3396), SITE(142699)), NM(470), Value(t224180), SITE(142700)); t224180; });
(void)({ const double t224181 = 0.9; set(get(h4_87290->v, NM(1121), SITE(142701)), NM(470), Value(t224181), SITE(142702)); t224181; });
(void)({ const Value t224182 = h4_87290->v; ({ const Value t224183[] = {f3_87284}; invoke(t224182, NM(3386), SITE(142703), t224183, uint32_t(1)); }); });
}
}
for (Walk t224184((truthy(dr_87281) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t224184.next();) { Value side7_87291 = t224184.now();
{
Value s2_87292 = ({ const Value t224185 = c2_87282; invoke(t224185, NM(3399), SITE(142704), nullptr, uint32_t(0)); });
(void)({ const Value t224186 = buf2_87278; set(s2_87292, NM(1626), t224186, SITE(142705)); t224186; });
(void)({ const bool t224187 = true; set(s2_87292, NM(905), Value(t224187), SITE(142706)); t224187; });
(void)({ const Value t224188 = i_87279; set(s2_87292, NM(3408), t224188, SITE(142707)); t224188; });
(void)({ const Value t224189 = o_87280; set(s2_87292, NM(3409), t224189, SITE(142708)); t224189; });
(void)({ Value t224195 = get(s2_87292, NM(3400), SITE(142714)); ({ const Value t224194 = (truthy(dr_87281) ? get(dr_87281, NM(1552), SITE(142709)) : Value(({ double t224193 = (1.0 + (num(side7_87291) * 0.02)); (t224193 * num((equal(get(b_87277, NM(107), SITE(142713)), TX(798)) ? Value(1.0) : ({ const Value t224191 = b_87277; Value t224190 = get(t224191, NM(1983), SITE(142710)); if (t224190.none()) { t224190 = Value((0.94 + (0.12 * num(({ const Value t224192 = self; invoke(t224192, NM(1274), SITE(142712), nullptr, uint32_t(0)); }))))); set(t224191, NM(1983), t224190, SITE(142711)); } t224190; })))); }))); set(t224195, NM(470), t224194, SITE(142715)); t224194; }); });
if (truthy(({ const Value t224196 = dr_87281; truthy(t224196) ? t224196 : Value(!truthy(get(c2_87282, NM(3404), SITE(142716)))); }))) {
(void)({ const Value t224197 = s2_87292; ({ const Value t224198[] = {({ const Value t224199 = h4_87290->v; truthy(t224199) ? t224199 : f3_87284; })}; invoke(t224197, NM(3386), SITE(142717), t224198, uint32_t(1)); }); });
} else {
{
Value p_87293 = ({ const Value t224200 = c2_87282; invoke(t224200, NM(3404), SITE(142718), nullptr, uint32_t(0)); });
(void)({ const Value t224201 = side7_87291; set(get(p_87293, NM(707), SITE(142719)), NM(470), t224201, SITE(142720)); t224201; });
Value w_87294 = ({ const Value t224202 = c2_87282; invoke(t224202, NM(3394), SITE(142721), nullptr, uint32_t(0)); });
(void)({ const double t224203 = 0.7; set(get(w_87294, NM(590), SITE(142722)), NM(470), Value(t224203), SITE(142723)); t224203; });
(void)({ const Value t224204 = s2_87292; ({ const Value t224205[] = {p_87293}; invoke(t224204, NM(3386), SITE(142724), t224205, uint32_t(1)); }); });
(void)({ const Value t224206 = p_87293; ({ const Value t224207[] = {w_87294}; invoke(t224206, NM(3386), SITE(142725), t224207, uint32_t(1)); }); });
(void)({ const Value t224208 = w_87294; ({ const Value t224209[] = {f3_87284}; invoke(t224208, NM(3386), SITE(142726), t224209, uint32_t(1)); }); });
(void)({ const Value t224212 = ({ const Value t224211 = b_87277; Value t224210 = get(t224211, NM(1384), SITE(142727)); if (!truthy(t224210)) { t224210 = Value(array()); set(t224211, NM(1384), t224210, SITE(142728)); } t224210; }); ({ const Value t224213[] = {w_87294}; invoke(t224212, NM(5), SITE(142729), t224213, uint32_t(1)); }); });
}
}
(void)({ const Value t224214 = s2_87292; ({ const Value t224215[] = {Value(0.0), add(i_87279, Value(Jmod(({ double t224216 = (num(a2_87288) - num(i_87279)); (t224216 + (less(side7_87291, Value(0.0), 1) ? (L2_87286 * 0.47) : 0.0)); }), L2_87286)))}; invoke(t224214, NM(900), SITE(142730), t224215, uint32_t(2)); }); });
(void)({ const Value t224217 = S37_87287; ({ const Value t224218[] = {s2_87292}; invoke(t224217, NM(5), SITE(142731), t224218, uint32_t(1)); }); });
}
}
(void)({ const Value t224219 = made(SHAPE(234), {Value(function(w15447, "stop", 1, {S37_87287}, 2))}); set(b_87277, NM(814), t224219, SITE(142732)); t224219; });
(void)({ Value t224221 = element(S37_87287, 0.0); ({ const Value t224220 = Value(function(w15449, "", 0, {g_87283, f3_87284, f22_87285, n3_87289, Value(reinterpret_cast<uint64_t>(h4_87290), 0)}, 2)); set(t224221, NM(3406), t224220, SITE(142733)); t224220; }); });
(void)({ const Value t224222 = g_87283; set(b_87277, NM(590), t224222, SITE(142734)); t224222; });
(void)({ const Value t224223 = made(SHAPE(2143), {f3_87284, f22_87285, n3_87289, element(S37_87287, 0.0)}); set(b_87277, NM(3496), t224223, SITE(142735)); t224223; });
return undefined;
}
// F6 135620
Value f15487(Value type_87458, Value f3_87459, double q2_87460, double dB_87461, Value c2_87448) { if (missing(q2_87460)) q2_87460 = 0.7; if (missing(dB_87461)) dB_87461 = 0.0; 
Value b_87462 = ({ const Value t224702 = c2_87448; invoke(t224702, NM(3395), SITE(143183), nullptr, uint32_t(0)); });
(void)({ const Value t224703 = type_87458; set(b_87462, NM(67), t224703, SITE(143184)); t224703; });
(void)({ const Value t224704 = f3_87459; set(get(b_87462, NM(3396), SITE(143185)), NM(470), t224704, SITE(143186)); t224704; });
(void)({ const double t224705 = q2_87460; set(get(b_87462, NM(1121), SITE(143187)), NM(470), Value(t224705), SITE(143188)); t224705; });
(void)({ const double t224706 = dB_87461; set(get(b_87462, NM(590), SITE(143189)), NM(470), Value(t224706), SITE(143190)); t224706; });
return b_87462;
}
// function 136159
Value w15568(const Call& c) { (void)c;     Value a2_87708 = c[0]; 
return listed({a2_87708, get(a2_87708, NM(0), SITE(143879))});
}
// slow 137153
Value w15631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88141 = c[0]; 
if (truthy(({ const Value t226726 = ({ const bool t226725 = !truthy(g_88141); t226725 ? Value(t226725) : get(self, NM(319), SITE(144914)); }); truthy(t226726) ? t226726 : Value(less(lengthOf(g_88141, SITE(144915)), Value(20.0), 0)); }))) {
return g_88141;
}
Value n3_88142 = lengthOf(g_88141, SITE(144916)); Value V3_88143 = Value(array()); Value A3_88144 = Value(array());
{ double k2_88153 = 0.0;
for (; less(Value(k2_88153), n3_88142, 0); (k2_88153 = (k2_88153 + 1.0))) {
(void)({ const Value t226728 = V3_88143; ({ const Value t226729[] = {Value((({ double t226734 = ({ Value t226731 = element(g_88141, ({ double t226730 = (num(n3_88142) - 1.0); Jmin(t226730, (k2_88153 + 2.0)); })); (num(t226731) - num(element(g_88141, Jmax(0.0, (k2_88153 - 2.0))))); }); (t226734 / ({ double t226733 = ({ double t226732 = (num(n3_88142) - 1.0); Jmin(t226732, (k2_88153 + 2.0)); }); (t226733 - Jmax(0.0, (k2_88153 - 2.0))); })); }) * 10.0))}; invoke(t226728, NM(5), SITE(144917), t226729, uint32_t(1)); }); });
} }
{ double k2_88154 = 0.0;
for (; less(Value(k2_88154), n3_88142, 0); (k2_88154 = (k2_88154 + 1.0))) {
{
double a2_88155 = Jmax(0.0, (k2_88154 - 2.0)); double b_88156 = ({ double t226736 = (num(n3_88142) - 1.0); Jmin(t226736, (k2_88154 + 2.0)); });
(void)({ const Value t226737 = A3_88144; ({ const Value t226738[] = {Value(((({ Value t226739 = element(V3_88143, b_88156); (num(t226739) - num(element(V3_88143, a2_88155))); }) / (b_88156 - a2_88155)) * 10.0))}; invoke(t226737, NM(5), SITE(144918), t226738, uint32_t(1)); }); });
}
} }
double top2_88145 = num(({ const Value t226740 = global(NM(39), SITE(144919)); ({ Arr* t226741 = array(2); t226741->push(Value(5.2)); spread(t226741, ({ const Value t226742 = A3_88144; ({ const Value t226743[] = {Value(0.0), Value(40.0)}; invoke(t226742, NM(187), SITE(144920), t226743, uint32_t(2)); }); })); const Value t226741r = invoke(t226740, NM(252), SITE(144921), t226741->a, uint32_t(t226741->n)); keep(t226741); t226741r; }); })); double go4_88146 = Jmax(0.0, num(({ const Value t226744 = g_88141; ({ const Value t226745[] = {Value(function(w15632, "", 1, {}, 2))}; invoke(t226744, NM(475), SITE(144922), t226745, uint32_t(1)); }); }))); Value out7_88147 = ({ const Value t226746 = g_88141; ({ const Value t226747[] = {Value(0.0), Value((go4_88146 + 1.0))}; invoke(t226746, NM(187), SITE(144923), t226747, uint32_t(2)); }); }); Value end_88148 = element(g_88141, (num(n3_88142) - 1.0)); Value wind_88149 = ({ const Value t226748 = get(get(self, NM(91), SITE(144924)), NM(237), SITE(144925)); truthy(t226748) ? t226748 : Value(0.0); });
Value p_88150 = ({ const Value t226749 = element(out7_88147, go4_88146); !t226749.none() ? t226749 : Value(0.0); }); Value v_88151 = ({ const Value t226750 = element(V3_88143, go4_88146); truthy(t226750) ? t226750 : Value(0.0); }); double k_88152 = go4_88146;
while ((less(p_88150, end_88148, 0) && less(lengthOf(out7_88147, SITE(144926)), Value(1800.0), 0))) {
{
{ double e_88158 = 0.0;
for (; (e_88158 < 5.0); (e_88158 = (e_88158 + 1.0))) {
{
while ((({ double t226752 = k_88152; (t226752 < (num(n3_88142) - 2.0)); }) && ({ Value t226753 = element(V3_88143, k_88152); less(t226753, v_88151, 0); }))) {
(k_88152 = (k_88152 + 1.0));
}
double a2_88159 = ({ double t226764 = ({ double t226760 = ({ double t226756 = Jmax(num(element(A3_88144, k_88152)), 0.05); Jmin(t226756, (num(({ const Value t226754 = self; ({ const Value t226755[] = {v_88151}; invoke(t226754, NM(14), SITE(144927), t226755, uint32_t(1)); }); })) * top2_88145)); }); (t226760 - (0.00035 * ({ double t226759 = ({ Value t226757 = add(v_88151, wind_88149); (num(t226757) * std::fabs(num(add(v_88151, wind_88149)))); }); (t226759 - ({ Value t226758 = v_88151; (num(t226758) * num(v_88151)); })); }))); }); (t226764 - ({ double t226763 = ({ double t226762 = (0.000105 * Jmax(0.0, (Jmin(200.0, num(({ const Value t226761 = get(get(self, NM(91), SITE(144928)), NM(2515), SITE(144929)); truthy(t226761) ? t226761 : Value(0.0); }))) - 1.0))); (t226762 * num(v_88151)); }); (t226763 * num(v_88151)); })); });
(void)(v_88151 = Value(Jmax(1.0, num(add(v_88151, Value((a2_88159 * 0.02)))))));
(void)(p_88150 = ({ Value t226765 = p_88150; add(t226765, Value((num(v_88151) * 0.02))); }));
}
} }
(void)({ const Value t226766 = out7_88147; ({ const Value t226767[] = {p_88150}; invoke(t226766, NM(5), SITE(144930), t226767, uint32_t(1)); }); });
}
}
return out7_88147;
}
// function 137411
Value w15658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88381 = c[0]; 
return Value((less(get(q2_88381, NM(81), SITE(145440)), s2_88358, 1) && (equal(get(q2_88381, NM(9), SITE(145441)), TX(17)) || ({ double t227267 = (num(get(q2_88381, NM(81), SITE(145442))) - num(s2_88358)); less(Value(t227267), ({ Value t227266 = get(G.REST4_4066, NM(353), SITE(145443)); add(t227266, get(G.STOP_527, NM(127), SITE(145444))); }), 0); }))));
}
// step 137691
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227477 = c[0]; needObject(t227477); Value v_88451 = get(t227477, NM(141), SITE(145645)); Value dt_88452 = get(t227477, NM(2273), SITE(145646)); Value red_88453 = get(t227477, NM(1067), SITE(145647)); Value t227478 = get(t227477, NM(1751), SITE(145648)); if (t227478.undef()) t227478 = Value(0.0); Value gas_88454 = t227478; Value t227479 = get(t227477, NM(161), SITE(145649)); if (t227479.undef()) t227479 = Value(0.0); Value foot7_88455 = t227479; Value t227480 = get(t227477, NM(2276), SITE(145650)); if (t227480.undef()) t227480 = Value(0.0); Value cruise_88456 = t227480; Value t227481 = get(t227477, NM(204), SITE(145651)); if (t227481.undef()) t227481 = Value(0.0); Value box10_88457 = t227481; Value t227482 = get(t227477, NM(57), SITE(145652)); if (t227482.undef()) t227482 = Value(1.0); Value gear_88458 = t227482; Value t227483 = get(t227477, NM(28), SITE(145653)); if (t227483.undef()) t227483 = Value(2000.0); Value rpm_88459 = t227483; Value t227484 = get(t227477, NM(1748), SITE(145654)); if (t227484.undef()) t227484 = Value(800.0); Value idle5_88460 = t227484; Value t227485 = get(t227477, NM(1749), SITE(145655)); if (t227485.undef()) t227485 = Value(6000.0); Value redline_88461 = t227485; Value t227486 = get(t227477, NM(2248), SITE(145656)); if (t227486.undef()) t227486 = Value(0.0); Value shifting_88462 = t227486; 
if (!less(dt_88452, Value(0.0), 1)) {
return (truthy(get(self, NM(171), SITE(145658))) ? get(self, NM(892), SITE(145657)) : null);
}
(void)({ const Value t227487 = self; const Value t227489 = get(t227487, NM(822), SITE(145659)); const Value t227490 = add(t227489, dt_88452); set(t227487, NM(822), t227490, SITE(145660)); t227490; });
(void)({ const Value t227491 = self; const Value t227493 = get(t227491, NM(93), SITE(145661)); const Value t227494 = add(t227493, dt_88452); set(t227491, NM(93), t227494, SITE(145662)); t227494; });
if (equal(get(self, NM(1205), SITE(145663)), null)) {
(void)({ const Value t227495 = v_88451; set(self, NM(1205), t227495, SITE(145664)); t227495; });
}
if (less(get(self, NM(822), SITE(145665)), Value(0.2), 1)) {
{
(void)({ const Value t227496 = self; const Value t227498 = get(t227496, NM(2379), SITE(145666)); const Value t227499 = add(t227498, Value((({ Value t227502 = ({ const Value t227500[] = {Value(({ double t227501 = (num(get(self, NM(1205), SITE(145667))) - num(v_88451)); (t227501 / num(get(self, NM(822), SITE(145668)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp23_4081, undefined, t227500, uint32_t(3)); }); (num(t227502) - num(get(self, NM(2379), SITE(145669)))); }) * 0.6))); set(t227496, NM(2379), t227499, SITE(145670)); t227499; });
(void)({ const Value t227503 = v_88451; set(self, NM(1205), t227503, SITE(145671)); t227503; });
(void)({ const double t227504 = 0.0; set(self, NM(822), Value(t227504), SITE(145672)); t227504; });
}
}
if (((((!truthy(red_88453) || less(gas_88454, Value(0.05), 1)) || less(cruise_88456, Value(0.0), 1)) || less(v_88451, Value((-0.2)), 0)) || (less(foot7_88455, Value(0.05), 1) && !truthy(get(self, NM(171), SITE(145673)))))) {
{
(void)({ const bool t227505 = false; set(self, NM(171), Value(t227505), SITE(145674)); t227505; });
(void)({ const double t227506 = 0.0; set(self, NM(169), Value(t227506), SITE(145675)); t227506; });
return null;
}
}
double dv2_88463 = Jmax(0.0, (num(v_88451) - num(get(red_88453, NM(141), SITE(145676))))); double need3_88464 = ((dv2_88463 * dv2_88463) / (2.0 * Jmax(0.4, num(get(red_88453, NM(755), SITE(145677))))));
if (!truthy(get(self, NM(171), SITE(145678)))) {
{
if (((((need3_88464 < 1.0) || (need3_88464 > 5.0)) || less(get(red_88453, NM(755), SITE(145679)), Value(1.0), 0)) || less(v_88451, Value(1.0), 0))) {
return null;
}
(void)({ const bool t227507 = true; set(self, NM(171), Value(t227507), SITE(145680)); t227507; });
(void)({ const double t227508 = 0.0; set(self, NM(169), Value(t227508), SITE(145681)); t227508; });
}
}
if (less(v_88451, Value(0.15), 0)) {
(void)({ const double t227509 = 0.35; set(self, NM(169), Value(t227509), SITE(145682)); t227509; });
} else {
{
double want_88466 = Jmin(4.5, ((less(get(red_88453, NM(755), SITE(145683)), Value(1.5), 0) && less(v_88451, Value(2.0), 0)) ? 1.6 : need3_88464));
(void)({ const Value t227513 = ({ const Value t227510[] = {({ Value t227512 = get(self, NM(169), SITE(145684)); add(t227512, Value((num(({ const Value t227511[] = {Value(((want_88466 - num(get(self, NM(2379), SITE(145685)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp23_4081, undefined, t227511, uint32_t(3)); })) * num(dt_88452)))); }), Value(0.0), Value(0.7)}; call(G.clamp23_4081, undefined, t227510, uint32_t(3)); }); set(self, NM(169), t227513, SITE(145686)); t227513; });
}
}
Value act5_88465 = Value(array());
if (truthy(({ const Value t227518 = ({ const Value t227516 = ({ const Value t227515 = ({ const Value t227514 = box10_88457; !truthy(t227514) ? t227514 : Value(less(gear_88458, Value(1.0), 1)); }); !truthy(t227515) ? t227515 : Value(!truthy(shifting_88462)); }); !truthy(t227516) ? t227516 : Value(less(get(self, NM(93), SITE(145687)), Value(0.45), 1)); }); !truthy(t227518) ? t227518 : Value(less(rpm_88459, Value(({ double t227517 = (num(idle5_88460) * 1.7); Jmax(t227517, (num(redline_88461) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227519 = 0.0; set(self, NM(93), Value(t227519), SITE(145688)); t227519; });
(void)({ const Value t227520 = act5_88465; ({ const Value t227521[] = {TX(2544)}; invoke(t227520, NM(5), SITE(145689), t227521, uint32_t(1)); }); });
}
}
return ({ const Value t227522 = made(SHAPE(2185), {get(self, NM(169), SITE(145690)), Value(0.0), Value(true), act5_88465}); set(self, NM(892), t227522, SITE(145691)); t227522; });
}
// rare 137912
Value w15691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88520 = ({ const Value t227731 = ({ Value t227728; t227728 = ({ const Value t227729 = get(self, NM(3283), SITE(145905)); const Value t227730 = get(t227729, NM(2072), SITE(145906)); if (t227730.none()) goto L227727; call(t227730, t227729, nullptr, uint32_t(0)); }); L227727: t227728; }); truthy(t227731) ? t227731 : Value(object()); });
return Value((less(({ const Value t227732 = get(c2_88520, NM(368), SITE(145907)); truthy(t227732) ? t227732 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t227733 = get(c2_88520, NM(1741), SITE(145908)); truthy(t227733) ? t227733 : Value(0.0); }), Value(380.0), 1)));
}
// low 138345
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88667 = c[0]; Value w_88668 = c[1]; Value y_88669 = c[2]; Value H5_88670 = c[3]; 
Value B8_88671 = get(get(global(NM(30), SITE(146722)), NM(31), SITE(146723)), NM(43), SITE(146724)); Value on13_88672 = ({ const Value t228345 = ({ const Value t228344 = get(f3_88667, NM(263), SITE(146725)); !truthy(t228344) ? t228344 : Value(equal(get(get(self, NM(150), SITE(146726)), NM(371), SITE(146727)), Value(1.0))); }); !truthy(t228345) ? t228345 : Value(less(get(G.HUD_142, NM(1545), SITE(146728)), Value(2.0), 0)); }); Value cab3_88673 = ({ const Value t228346 = B8_88671; ({ const Value t228347[] = {TX(4601)}; invoke(t228346, NM(2207), SITE(146729), t228347, uint32_t(1)); }); }); double h4_88674 = 46.0; double top2_88675 = ((num(y_88669) - 15.0) - h4_88674);
if (!truthy(get(f3_88667, NM(263), SITE(146730)))) {
{
(void)f17(null, undefined);
return null;
}
}
Value l_88676 = get(f3_88667, NM(156), SITE(146731)); double e_88677 = (num(w_88668) - num(get(f3_88667, NM(97), SITE(146732))));
const Value t228351 = listOf((truthy(({ const Value t228350 = cab3_88673; !truthy(t228350) ? t228350 : get(self, NM(1441), SITE(146735)); })) ? ({ const Value t228348 = get(self, NM(1441), SITE(146733)); ({ const Value t228349[] = {made(SHAPE(515), {w_88668, H5_88670})}; invoke(t228348, NM(1992), SITE(146734), t228349, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_88678 = element(t228351, 0.0); Value b_88679 = element(t228351, 1.0); Value R3_88680 = ({ const Value t228355 = cab3_88673; !truthy(t228355) ? t228355 : ({ Value t228353; t228353 = ({ const Value t228354 = get(self, NM(1441), SITE(146736)); if (t228354.none()) goto L228352; get(t228354, NM(264), SITE(146737)); }); L228352: t228353; }); });
Value from3_88681 = (truthy(get(self, NM(2236), SITE(146738))) ? Value((num(w_88668) * 0.6)) : l_88676); Value x_88682 = (truthy(cab3_88673) ? (truthy(R3_88680) ? Value(Jmin((e_88677 - 170.0), num(add(b_88679, Value(16.0))))) : l_88676) : from3_88681); double W6_88683 = (truthy(cab3_88673) ? ((truthy(R3_88680) ? e_88677 : ({ Value t228356 = add(l_88676, Value(170.0)); Jmax(num(t228356), (num(a2_88678) - 16.0)); })) - num(x_88682)) : (e_88677 - num(from3_88681)));
(void)({ const Value t228357 = (less(get(G.HUD_142, NM(1545), SITE(146739)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_88668) * 0.25)), Value((num(w_88668) * 0.5)), Value((num(H5_88670) - 12.0))}) : (truthy(cab3_88673) ? made(SHAPE(2039), {x_88682, Value(W6_88683), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}) : made(SHAPE(2039), {Value(Jmax(num(l_88676), (num(w_88668) * 0.57))), Value((e_88677 - Jmax(num(l_88676), (num(w_88668) * 0.57)))), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}))); set(self, NM(794), t228357, SITE(146740)); t228357; });
(void)({ Value t228358 = get(self, NM(794), SITE(146741)); f17(t228358, get(get(self, NM(81), SITE(146742)), NM(290), SITE(146743))); });
return (truthy(on13_88672) ? made(SHAPE(1779), {x_88682, Value(top2_88675), Value(W6_88683), Value(h4_88674)}) : null);
}
// layout 138650
Value w15781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_88821 = ({ const Value t228783 = get(self, NM(1), SITE(147260)); truthy(t228783) ? t228783 : TX(26); });
return ({ const Value t228789 = ({ Value t228784 = G.NAMES9_4106; element(t228784, get(self, NM(361), SITE(147261))); }); truthy(t228789) ? t228789 : (truthy(({ const Value t228787 = regex(TX(13774), "i"); ({ const Value t228788[] = {id_88821}; invoke(t228787, NM(186), SITE(147266), t228788, uint32_t(1)); }); })) ? get(G.NAMES9_4106, NM(3574), SITE(147262)) : (truthy(({ const Value t228785 = regex(TX(13773), "i"); ({ const Value t228786[] = {id_88821}; invoke(t228785, NM(186), SITE(147265), t228786, uint32_t(1)); }); })) ? get(G.NAMES9_4106, NM(3575), SITE(147263)) : get(G.NAMES9_4106, NM(3574), SITE(147264)))); });
}
// labour 139988
Value w15922(const Call& c) { (void)c;     Value car3_89123 = c[0]; 
return Value((less(({ const Value t229454 = get(car3_89123, NM(1863), SITE(147793)); truthy(t229454) ? t229454 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t229453 = get(car3_89123, NM(1863), SITE(147792)); truthy(t229453) ? t229453 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// asked3 140037
Value w15941(const Call& c) { (void)c;     Value s2_89154 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t229538 = get(s2_89154, NM(1944), SITE(147841)); truthy(t229538) ? t229538 : Value(0.0); }))))));
}
// text 140380
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value r_89202 = c[0]; 
return glue({({ const Value t229611[] = {({ const Value t229612[] = {r_89202}; call(G.he_4194, undefined, t229612, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229611, uint32_t(1)); }), TX(13835), ({ const Value t229613[] = {r_89202}; call(G.he_4194, undefined, t229613, uint32_t(1)); }), TX(13836)});
}
// function 140599
Value w16063(const Call& c) { (void)c;   const Value l_89290 = c.fn->held_()[0];  Value x_89296 = c[0]; 
return Value(!equal(x_89296, l_89290));
}
// function 141088
Value w16109(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89456 = c[0]; 
return ({ const Value t230661 = ({ const Value t230660 = ({ const Value t230658[] = {s2_89431, c3_89456}; call(G.fit_4281, undefined, t230658, uint32_t(2)); }); !truthy(t230660) ? t230660 : Value(equal(get(({ Value t230659 = G.CARS3_4143; element(t230659, get(c3_89456, NM(78), SITE(148679))); }), NM(9), SITE(148680)), TX(2311))); }); !truthy(t230661) ? t230661 : Value(less(get(get(c3_89456, NM(1824), SITE(148681)), NM(37), SITE(148682)), Value(20.0), 1)); });
}
// clampDial 141720
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value e_89571 = c[0]; Value v_89572 = c[1]; 
Value c2_89573 = ({ Value t230909 = G.CLASSES_4169; element(t230909, get(e_89571, NM(1925), SITE(148922))); });
return ({ const Value t230910[] = {(truthy(({ const Value t230912 = c2_89573; !truthy(t230912) ? t230912 : Value(equal(get(e_89571, NM(1300), SITE(148925)), Value(2.0))); })) ? ({ const Value t230911[] = {v_89572, get(c2_89573, NM(1023), SITE(148923)), get(c2_89573, NM(587), SITE(148924))}; call(G.clamp28_4128, undefined, t230911, uint32_t(3)); }) : v_89572)}; call(G.r2_4129, undefined, t230910, uint32_t(1)); });
}
// function 142405
Value w16235(const Call& c) { (void)c;   const Value look7_89717 = c.fn->held_()[0];  const Value t231530 = listOf(c[0]); Value k_89735 = element(t231530, 0.0); Value n3_89736 = element(t231530, 1.0); 
return listed({n3_89736, ({ const Value t231531 = look7_89717; ({ const Value t231532[] = {Value(function(w16236, "", 1, {k_89735}, 2))}; invoke(t231531, NM(8), SITE(149621), t231532, uint32_t(1)); }); })});
}
// function 142414
Value w16245(const Call& c) { (void)c;   const Value o_89748 = c.fn->held_()[0];  Value x_89754 = c[0]; 
return Value((!truthy(get(o_89748, NM(2015), SITE(149696))) || !truthy(({ const Value t231624 = x_89754; ({ const Value t231625[] = {TX(14315)}; invoke(t231624, NM(325), SITE(149697), t231625, uint32_t(1)); }); }))));
}
// function 142433
Value w16263(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value j_89784 = c.fn->held_()[2];  Value h4_89786 = c[0]; 
return made(SHAPE(2293), {h4_89786, f4456(s2_89764, c2_89767, j_89784, h4_89786)});
}
// swing2 143972
Value w16494(const Call& c) { (void)c;     Value t_90323 = c[0]; Value from3_90324 = c[1]; 
return Value((-std::cos(((num(t_90323) - num(from3_90324)) * 9.0))));
}
// function 144665
Value w16586(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_90492 = c.fn->held_()[0];  Value p2_90493 = c[0]; 
(void)({ const Value t233795[] = {p2_90493, get(P14_90492, NM(304), SITE(151919)), Value(G.PARK2_4436), Value(0.0)}; call(G.posts2_4462, undefined, t233795, uint32_t(4)); });
(void)({ const Value t233796 = p2_90493; ({ const Value t233797[] = {Value((-num(get(P14_90492, NM(304), SITE(151920))))), Value(({ double t233798 = G.PARK2_4436; (t233798 - G.DECK3_4434); })), Value((2.0 * num(get(P14_90492, NM(304), SITE(151921))))), Value(G.DECK3_4434), TX(14664)}; invoke(t233796, NM(97), SITE(151922), t233797, uint32_t(5)); }); });
(void)({ const Value t233799 = p2_90493; ({ const Value t233800[] = {Value(0.0), Value(G.PARK2_4436), Value(function(w16587, "", 1, {}, 2))}; invoke(t233799, NM(404), SITE(151923), t233800, uint32_t(3)); }); });
return undefined;
}
// function 145148
Value w16673(const Call& c) { (void)c;     Value p2_90738 = c[0]; 
(void)({ const Value t234365 = p2_90738; ({ const Value t234366[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3939)}; invoke(t234365, NM(97), SITE(152362), t234366, uint32_t(5)); }); });
(void)({ const Value t234367 = p2_90738; ({ const Value t234368[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14604), Value(0.014)}; invoke(t234367, NM(146), SITE(152363), t234368, uint32_t(7)); }); });
(void)({ const Value t234369 = p2_90738; ({ const Value t234370[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14604)}; invoke(t234369, NM(97), SITE(152364), t234370, uint32_t(5)); }); });
return undefined;
}
// function 145192
Value w16686(const Call& c) { (void)c;   const Value m3_90769 = c.fn->held_()[0]; const Value t_90768 = c.fn->held_()[1]; const Value t0_90762 = c.fn->held_()[2]; const Value t1_90765 = c.fn->held_()[3];  Value p_90770 = c[0]; 
return ({ const Value t234457 = p_90770; ({ const Value t234458[] = {add(get(m3_90769, NM(0), SITE(152432)), Value(0.14)), add(({ Value t234459 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t234459, (less(t_90768, add(t0_90762, Value(1.6)), 0) ? 0.0 : (less(t_90768, Value((num(t1_90765) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w16687, "", 1, {}, 2))}; invoke(t234457, NM(404), SITE(152433), t234458, uint32_t(3)); }); });
}
// function 145240
Value w16702(const Call& c) { (void)c;     Value c2_90806 = c[0]; 
return ({ const Value t234601 = get(c2_90806, NM(945), SITE(152525)); truthy(t234601) ? t234601 : get(get(c2_90806, NM(398), SITE(152526)), NM(1140), SITE(152527)); });
}
// css 145294
Value w16742(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4500;
}
// function 145353
Value w16763(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90830 = c[0]; 
return Value((num(q2_90830) * (0.2 + (0.8 * num(d_90822)))));
}
// extras2 145817
Value w16789(const Call& c) { (void)c;      
return undefined;
}
// state2 145820
Value w16791(const Call& c) { (void)c;     Value shop2_90923 = c[0]; Value s2_90924 = c[1]; 
return ({ Obj* t234873 = object(2); t234873->put(NM(26), Value(1.0)); copyInto(t234873, (({ Value t234874 = get(get(shop2_90923, NM(524), SITE(152795)), NM(463), SITE(152796)); !equal(t234874, ({ 0.0; undefined; })); }) ? made(SHAPE(1983), {get(get(shop2_90923, NM(524), SITE(152793)), NM(463), SITE(152794))}) : Value(0.0))); Value{t234873}; });
}
// under8 145962
Value w16813(const Call& c) { (void)c;     Value p_90974 = c[0]; 
return ({ const Value t235055 = listed({listed({Value(0.5), TX(3778), TX(14802)}), listed({Value(0.72), TX(14803), TX(14804)}), listed({Value(0.94), TX(3884), TX(14805)})}); ({ const Value t235056[] = {Value(function(w16814, "", 2, {p_90974}, 2))}; invoke(t235055, NM(12), SITE(152902), t235056, uint32_t(1)); }); });
}
// pinion 146012
Value w16821(const Call& c) { (void)c;     Value p_90991 = c[0]; 
(void)({ const Value t235142 = p_90991; ({ const Value t235143[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235142, NM(97), SITE(152943), t235143, uint32_t(5)); }); });
(void)({ const Value t235144 = p_90991; ({ const Value t235145[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14827)}; invoke(t235144, NM(97), SITE(152944), t235145, uint32_t(5)); }); });
(void)({ const Value t235146 = p_90991; ({ const Value t235147[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14823)}; invoke(t235146, NM(571), SITE(152945), t235147, uint32_t(2)); }); });
for (Walk t235148(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t235148.next();) { const Value t235149 = listOf(t235148.now()); Value a2_90992 = element(t235149, 0.0); Value b_90993 = element(t235149, 1.0);
(void)({ const Value t235150 = p_90991; ({ const Value t235151[] = {(truthy(b_90993) ? listed({listed({Value(0.132), add(a2_90992, Value(0.004))}), listed({Value(0.2), add(a2_90992, Value(0.01))}), listed({Value(0.2), add(a2_90992, Value(0.02))}), listed({Value(0.132), add(a2_90992, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_90992) - 0.006))}), listed({Value(0.19), Value((num(a2_90992) - 0.008))}), listed({Value(0.16), add(a2_90992, Value(0.004))})})), (truthy(b_90993) ? TX(2428) : TX(3690)), Value(1.0), Value(0.003)}; invoke(t235150, NM(571), SITE(152946), t235151, uint32_t(4)); }); });
}
(void)({ const Value t235152 = p_90991; ({ const Value t235153[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3941), Value(0.008)}; invoke(t235152, NM(156), SITE(152947), t235153, uint32_t(3)); }); });
(void)({ const Value t235154 = p_90991; ({ const Value t235155[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235154, NM(97), SITE(152948), t235155, uint32_t(7)); }); });
(void)({ const Value t235156 = p_90991; ({ const Value t235157[] = {TX(14828), Value(0.272), Value(0.063), Value(0.022), TX(4022)}; invoke(t235156, NM(93), SITE(152949), t235157, uint32_t(5)); }); });
(void)({ const Value t235158 = p_90991; ({ const Value t235159[] = {TX(14829), Value(0.272), Value(0.036), Value(0.022), TX(4022)}; invoke(t235158, NM(93), SITE(152950), t235159, uint32_t(5)); }); });
return undefined;
}
// function 146450
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91063 = c[0]; 
const Value t235353 = c2_91063; needObject(t235353); Value P14_91064 = get(t235353, NM(601), SITE(153068)); Value V3_91065 = get(t235353, NM(2067), SITE(153069)); Value X_91066 = get(t235353, NM(76), SITE(153070)); Value s2_91067 = get(t235353, NM(81), SITE(153071)); Value t_91068 = get(t235353, NM(93), SITE(153072));
if (truthy(({ const Value t235356 = get(s2_91067, NM(3679), SITE(153073)); truthy(t235356) ? t235356 : Value(less(({ const Value t235354[] = {({ const Value t235355 = get(s2_91067, NM(68), SITE(153074)); !t235355.none() ? t235355 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235354, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_91069 = (num(t_91068) * 3.1); Value tube7_91070 = ({ const Value t235357[] = {get(P14_91064, NM(176), SITE(153075)), TX(3908)}; call(G.has7_4528, undefined, t235357, uint32_t(2)); }); Value m3_91071 = (truthy(tube7_91070) ? Value((num(get(P14_91064, NM(99), SITE(153076))) - 1.15)) : get(P14_91064, NM(217), SITE(153077)));
(void)({ const Value t235358 = get(c2_91063, NM(571), SITE(153078)); ({ const Value t235359[] = {({ const Value t235360[] = {add(m3_91071, Value(((0.22 * std::sin(a2_91069)) * std::cos((num(t_91068) * 0.7)))))}; call(X_91066, undefined, t235360, uint32_t(1)); }), Value(({ Value t235363 = get(V3_91065, NM(799), SITE(153079)); (num(t235363) - ({ double t235362 = (({ double t235361 = G.HIGH7_4520; (t235361 - (truthy(tube7_91070) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_91069 * 1.7)))); (t235362 * num(get(V3_91065, NM(107), SITE(153080)))); })); })), Value(function(w16847, "", 1, {t_91068}, 2))}; invoke(t235358, NM(6), SITE(153081), t235359, uint32_t(3)); }); });
return undefined;
}
// function 146465
Value w16855(const Call& c) { (void)c;   const Value c2_91080 = c.fn->held_()[0]; const double u_91081 = num(c.fn->held_()[1]);  Value p_91083 = c[0]; 
if (truthy(get(get(c2_91080, NM(81), SITE(153115)), NM(3682), SITE(153116)))) {
return undefined;
}
(void)({ const Value t235388 = p_91083; ({ const Value t235389[] = {Value(0.0), Value((-0.0 - ((u_91081 * u_91081) * 0.22))), Value(0.006), Value(0.011), TX(14859), Value(0.0)}; invoke(t235388, NM(586), SITE(153117), t235389, uint32_t(6)); }); });
return undefined;
}
// function 146668
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91157 = c[0]; 
const Value t235588 = c2_91157; needObject(t235588); Value P14_91158 = get(t235588, NM(601), SITE(153291)); Value g_91159 = ({ const Value t235589[] = {TX(4050), ({ const Value t235590[] = {P14_91158}; call(G.door3_4555, undefined, t235590, uint32_t(1)); }), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235589, uint32_t(3)); }); Value h4_91160 = ({ const Value t235591[] = {TX(2701), get(P14_91158, NM(420), SITE(153292))}; construct(G.Way2_4405, t235591, uint32_t(2)); }); double x_91161 = (num(get(P14_91158, NM(420), SITE(153293))) - 0.75);
(void)({ const Value t235594 = ({ const Value t235592 = g_91159; ({ const Value t235593[] = {Value(x_91161), Value(1.0)}; invoke(t235592, NM(886), SITE(153294), t235593, uint32_t(2)); }); }); ({ const Value t235595[] = {Value(1.0)}; invoke(t235594, NM(613), SITE(153295), t235595, uint32_t(1)); }); });
Value t0_91162 = get(g_91159, NM(93), SITE(153296));
(void)({ const Value t235598 = ({ const Value t235596 = g_91159; ({ const Value t235597[] = {TX(452), Value(2.6)}; invoke(t235596, NM(890), SITE(153297), t235597, uint32_t(2)); }); }); ({ const Value t235599[] = {TX(743), Value(1.6)}; invoke(t235598, NM(890), SITE(153298), t235599, uint32_t(2)); }); });
Value t1_91163 = get(g_91159, NM(93), SITE(153299));
(void)({ const Value t235603 = ({ const Value t235600 = g_91159; ({ const Value t235601[] = {({ const Value t235602[] = {P14_91158}; call(G.door3_4555, undefined, t235602, uint32_t(1)); }), Value(0.8), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t235600, NM(886), SITE(153300), t235601, uint32_t(3)); }); }); ({ const Value t235604[] = {Value(1.0)}; invoke(t235603, NM(82), SITE(153301), t235604, uint32_t(1)); }); });
(void)({ const Value t235615 = ({ const Value t235613 = ({ const Value t235611 = ({ const Value t235609 = ({ const Value t235607 = ({ const Value t235605 = h4_91160; ({ const Value t235606[] = {Value((num(t0_91162) - 0.2))}; invoke(t235605, NM(903), SITE(153302), t235606, uint32_t(1)); }); }); ({ const Value t235608[] = {Value((-1.0))}; invoke(t235607, NM(613), SITE(153303), t235608, uint32_t(1)); }); }); ({ const Value t235610[] = {TX(48), Value(2.6)}; invoke(t235609, NM(890), SITE(153304), t235610, uint32_t(2)); }); }); ({ const Value t235612[] = {TX(907), Value(1.6)}; invoke(t235611, NM(890), SITE(153305), t235612, uint32_t(2)); }); }); ({ const Value t235614[] = {TX(940), Value(1.4)}; invoke(t235613, NM(890), SITE(153306), t235614, uint32_t(2)); }); }); invoke(t235615, NM(82), SITE(153307), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235616[] = {g_91159, h4_91160}; call(G.longest_4406, undefined, t235616, uint32_t(2)); }), listed({listed({add(t0_91162, Value(0.2)), TX(4050), TX(14885)})}), listed({listed({t1_91163, TX(3647), Value((-10.0)), Value(0.3)})}), Value(function(w16887, "at", 1, {g_91159, h4_91160, t1_91163}, 2))});
}
// function 147017
Value w16954(const Call& c) { (void)c;     Value p4_91318 = c[0]; 
(void)({ const Value t236148 = p4_91318; ({ const Value t236149[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(14940)}; invoke(t236148, NM(97), SITE(153623), t236149, uint32_t(5)); }); });
for (Walk t236150(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t236150.next();) { const Value t236151 = listOf(t236150.now()); Value a2_91319 = element(t236151, 0.0); Value b_91320 = element(t236151, 1.0);
(void)({ const Value t236152 = p4_91318; ({ const Value t236153[] = {a2_91319, b_91320, Value(0.018), TX(2428)}; invoke(t236152, NM(80), SITE(153624), t236153, uint32_t(4)); }); });
}
(void)({ const Value t236154 = p4_91318; ({ const Value t236155[] = {TX(4157), Value(0.0), Value(0.12), Value(0.04), TX(2477)}; invoke(t236154, NM(93), SITE(153625), t236155, uint32_t(5)); }); });
return undefined;
}
// key 147118
Value w16973(const Call& c) { (void)c;      
return TX(14955);
}
// hazy 147299
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value x_91462 = c[0]; Value V3_91463 = c[1]; Value G14_91464 = c[2]; Value i_91465 = c[3]; Value t_91466 = c[4]; Value n3_91467 = c[5]; Value t236540 = c[6]; if (t236540.undef()) t236540 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_91468 = t236540; Value t236541 = c[7]; if (t236541.undef()) t236541 = Value(0.4); Value a2_91469 = t236541; 
Value E2_91470 = ({ Value t236543; t236543 = ({ const Value t236544 = get(element(G.ART_1119, i_91465), NM(1018), SITE(153860)); if (t236544.none()) goto L236542; element(t236544, 0.0); }); L236542: t236543; }); Value k_91471 = get(V3_91463, NM(107), SITE(153861)); Value X_91472 = (truthy(E2_91470) ? get(E2_91470, NM(0), SITE(153862)) : get(G14_91464, NM(509), SITE(153863))); Value Y_91473 = (truthy(E2_91470) ? get(E2_91470, NM(33), SITE(153864)) : Value(0.3));
{ double q2_91474 = 0.0;
for (; less(Value(q2_91474), n3_91467, 0); (q2_91474 = (q2_91474 + 1.0))) {
{
Value f3_91475 = f45(t_91466, 0.5, q2_91474, n3_91467, undefined);
(void)({ double t236550 = ({ Value t236548 = ({ const Value t236546 = V3_91463; ({ const Value t236547[] = {X_91472}; invoke(t236546, NM(76), SITE(153865), t236547, uint32_t(1)); }); }); (num(t236548) - ((0.12 + (num(f3_91475) * 1.1)) * num(k_91471))); }); double t236551 = ({ Value t236549 = get(V3_91463, NM(33), SITE(153866)); (num(t236549) - (num(add(Y_91473, Value((num(f3_91475) * 0.5)))) * num(k_91471))); }); double t236552 = ((0.06 + (num(f3_91475) * 0.32)) * num(k_91471)); double t236553 = (num(a2_91469) * (1.0 - num(f3_91475))); f52(x_91462, Value(t236550), Value(t236551), t236552, col_91468, Value(t236553), Value(q2_91474)); });
}
} }
return undefined;
}
// at 149169
Value w17207(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92025 = c.fn->held_()[0]; const double x_92024 = num(c.fn->held_()[1]); const Value t0_92027 = c.fn->held_()[2];  Value t_92031 = c[0]; 
Value m3_92032 = ({ const Value t237710 = k_92025; ({ const Value t237711[] = {t_92031}; invoke(t237710, NM(6), SITE(154729), t237711, uint32_t(1)); }); });
if (equal(({ Value t237713; t237713 = ({ const Value t237714 = m3_92032; if (t237714.none()) goto L237712; get(t237714, NM(84), SITE(154730)); }); L237712: t237713; }), TX(3792))) {
(void)f4698(m3_92032, Value((x_92024 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t237716 = ((num(t_92031) - num(t0_92027)) - 0.1); (t237716 / (num(G.TAU74_4648) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t237715[] = {t_92031, add(t0_92027, Value(0.1))}; call(G.swing2_4399, undefined, t237715, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(937), {listed({m3_92032})});
}
// read6 149665
Value f17273(Value b_92171, Value c2_92154) { 
return ({ const Value t238141[] = {Value(function(w17274, "", 2, {c2_92154, b_92171}, 2))}; construct(global(NM(1742), SITE(155120)), t238141, uint32_t(1)); });
}
// function 150181
Value w17346(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92360 = c.fn->held_()[0]; const Value V3_92359 = c.fn->held_()[1];  Value m3_92365 = c[0]; Value n3_92366 = c[1]; 
return ({ const Value t238978 = l_92360; ({ const Value t238979[] = {made(SHAPE(2339), {add(TX(1971), n3_92366), ({ const Value t238980 = V3_92359; ({ const Value t238981[] = {Value((num(m3_92365) - 0.6))}; invoke(t238980, NM(76), SITE(155953), t238981, uint32_t(1)); }); }), Value(({ Value t238983 = get(V3_92359, NM(799), SITE(155954)); (num(t238983) - ({ double t238982 = (G.HIGH4_4371 - 0.25); (t238982 * num(get(V3_92359, NM(107), SITE(155955)))); })); })), Value((1.2 * num(get(V3_92359, NM(107), SITE(155956))))), Value((0.25 * num(get(V3_92359, NM(107), SITE(155957)))))})}; invoke(t238978, NM(5), SITE(155958), t238979, uint32_t(1)); }); });
}
// draw 150277
Value w17365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_92420 = ({ Value t239194; t239194 = ({ const Value t239195 = get(self, NM(81), SITE(156183)); if (t239195.none()) goto L239193; invoke(t239195, NM(1193), SITE(156184), nullptr, uint32_t(0)); }); L239193: t239194; });
if ((!truthy(x_92420) || !truthy(get(self, NM(392), SITE(156185))))) {
return undefined;
}
(void)({ const Value t239196 = self; ({ const Value t239197[] = {x_92420, get(get(self, NM(81), SITE(156186)), NM(32), SITE(156187)), get(get(self, NM(81), SITE(156188)), NM(155), SITE(156189)), get(get(self, NM(81), SITE(156190)), NM(755), SITE(156191))}; invoke(t239196, NM(229), SITE(156192), t239197, uint32_t(4)); }); });
return undefined;
}
// function 150389
Value w17386(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92436 = c.fn->held_()[0];  Value p2_92501 = c[0]; 
return f4696(p2_92501, get(self, NM(93), SITE(156475)), s2_92436);
}
// see2 150925
Value w17493(const Call& c) { (void)c;     Value G14_92799 = c[0]; Value m3_92800 = c[1]; Value t_92801 = c[2]; Value u_92802 = c[3]; 
return made(SHAPE(2448), {listed({Value(function(w17494, "", 1, {G14_92799, m3_92800, u_92802}, 2))}), listed({Value(function(w17495, "", 1, {G14_92799, m3_92800, t_92801}, 2))})});
}
// line7 151461
Value w17569(const Call& c) { (void)c;     Value s2_92956 = c[0]; Value l_92957 = c[1]; 
return ({ const Value t240698 = listed({get(s2_92956, NM(72), SITE(157540)), get(l_92957, NM(33), SITE(157541)), get(l_92957, NM(32), SITE(157542)), ({ const Value t240696 = get(l_92957, NM(93), SITE(157543)); ({ const Value t240697[] = {Value(0.0), Value(24.0)}; invoke(t240696, NM(187), SITE(157544), t240697, uint32_t(2)); }); })}); ({ const Value t240699[] = {TX(470)}; invoke(t240698, NM(42), SITE(157545), t240699, uint32_t(1)); }); });
}
// lamps 151818
Value w17615(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93193 = c[0]; 
Value L2_93194 = ({ const Value t241166 = G.barn_4795; ({ const Value t241167[] = {c2_93193}; invoke(t241166, NM(233), SITE(157747), t241167, uint32_t(1)); }); }); double o_93195 = (truthy(get(c2_93193, NM(171), SITE(157748))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_4767, Value((1.25 * num(L2_93194)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_4767, Value((0.5 * num(L2_93194)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_4767, Value((0.62 * num(L2_93194)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL5_4768, Value((0.75 * o_93195))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL5_4768, Value((0.5 * o_93195))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_93195))})});
}
// over 151822
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value p_93196 = c[0]; Value c2_93197 = c[1]; 
Value L2_93198 = ({ const Value t241168 = G.barn_4795; ({ const Value t241169[] = {c2_93197}; invoke(t241168, NM(233), SITE(157749), t241169, uint32_t(1)); }); }); const Value t241170 = c2_93197; needObject(t241170); Value t_93199 = get(t241170, NM(93), SITE(157750)); Value T4_93200 = get(t241170, NM(798), SITE(157751));
(void)({ const Value t241171 = p_93196; ({ const Value t241172[] = {listed({listed({Value(0.7), Value(G.DH_4789)}), listed({Value(0.7), Value(2.62)})}), TX(12711), Value(0.02)}; invoke(t241171, NM(215), SITE(157752), t241172, uint32_t(3)); }); });
(void)({ const Value t241173 = p_93196; ({ const Value t241174[] = {TX(15285), TX(15286)}; invoke(t241173, NM(755), SITE(157753), t241174, uint32_t(2)); }); });
(void)({ const Value t241175 = p_93196; ({ const Value t241176[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_93198, Value(0.5), 1) ? TX(15287) : TX(15288)), Value(0.0)}; invoke(t241175, NM(80), SITE(157754), t241176, uint32_t(5)); }); });
if (less(L2_93198, Value(0.02), 1)) {
{
(void)({ const Value t241177 = p_93196; ({ const Value t241178[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_4767, Value((0.6 * num(L2_93198)))}; invoke(t241177, NM(280), SITE(157755), t241178, uint32_t(5)); }); });
(void)({ const Value t241179 = p_93196; ({ const Value t241180[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_4767, Value((0.12 * num(L2_93198)))}; invoke(t241179, NM(280), SITE(157756), t241180, uint32_t(5)); }); });
}
}
if (truthy(get(c2_93197, NM(171), SITE(157757)))) {
{
(void)({ const Value t241181 = p_93196; ({ const Value t241182[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL5_4768, Value(0.75)}; invoke(t241181, NM(280), SITE(157758), t241182, uint32_t(5)); }); });
(void)({ const Value t241183 = p_93196; ({ const Value t241184[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL5_4768, Value(0.22), Value(0.5)}; invoke(t241183, NM(280), SITE(157759), t241184, uint32_t(6)); }); });
(void)({ const Value t241185 = p_93196; ({ const Value t241186[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t241185, NM(280), SITE(157760), t241186, uint32_t(5)); }); });
}
}
double dust2_93202 = ((num(t_93199) - G.PULL_4783) - 0.2);
if (((dust2_93202 > 0.0) && (dust2_93202 < 4.0))) {
{ double n3_93209 = 0.0;
for (; (n3_93209 < 16.0); (n3_93209 = (n3_93209 + 1.0))) {
{
double b_93210 = (n3_93209 * 0.07); double a2_93211 = (dust2_93202 - b_93210); double l_93212 = (1.6 + (num(({ const Value t241188[] = {Value(5.0), Value(n3_93209)}; call(G.hash_29, undefined, t241188, uint32_t(2)); })) * 1.2));
if (((a2_93211 <= 0.0) || (a2_93211 > l_93212))) {
continue;
}
double q2_93213 = (a2_93211 / l_93212); double X_93214 = ((2.9 - (n3_93209 * 0.24)) - (a2_93211 * 0.22)); double Y_93215 = ((1.25 - (0.4 * num(({ const Value t241189[] = {Value(6.0), Value(n3_93209)}; call(G.hash_29, undefined, t241189, uint32_t(2)); })))) + (0.22 * a2_93211));
(void)({ const Value t241190[] = {p_93196, Value(X_93214), Value(Y_93215), Value((0.12 + (0.3 * std::sqrt(q2_93213)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_93213)) * Jmin(1.0, (a2_93211 * 6.0)))), Value(n3_93209)}; call(G.smoke4_4772, undefined, t241190, uint32_t(7)); });
}
} }
}
Value ex_93203 = ({ const Value t241192 = element(get(({ Value t241191 = G.ART_1119; element(t241191, get(get(get(c2_93197, NM(755), SITE(157761)), NM(1886), SITE(157762)), NM(78), SITE(157763))); }), NM(1018), SITE(157764)), 0.0); truthy(t241192) ? t241192 : made(SHAPE(70), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t241193 = G.TRY2_4785; ({ const Value t241194[] = {Value(function(w17620, "", 2, {t_93199, ex_93203, p_93196}, 2))}; invoke(t241193, NM(12), SITE(157765), t241194, uint32_t(1)); }); });
Value r_93205 = get(c2_93197, NM(3739), SITE(157766));
if (!looseEqual(r_93205, null)) {
{
{ double n3_93233 = 0.0;
for (; (n3_93233 < 26.0); (n3_93233 = (n3_93233 + 1.0))) {
(void)({ Value t241197 = add(r_93205, Value((n3_93233 * 0.028))); double t241198 = (n3_93233 + 40.0); Value t241199 = (truthy(Jmod(n3_93233, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f17618(t241197, t241198, 1.25, t241199, 0.8, add(Value(3.6), ({ const Value t241196[] = {Value(3.0), Value(n3_93233)}; call(G.hash_29, undefined, t241196, uint32_t(2)); })), t_93199, ex_93203, p_93196); });
} }
{ double n3_93234 = 0.0;
for (; (n3_93234 < 30.0); (n3_93234 = (n3_93234 + 1.0))) {
(void)({ Value t241203 = ({ Value t241201 = add(r_93205, Value(0.35)); add(t241201, Value((n3_93234 * 0.085))); }); double t241204 = (n3_93234 + 80.0); Value t241205 = listed({Value(168.0), Value(162.0), Value(150.0)}); f17618(t241203, t241204, 1.5, t241205, 0.5, Value((4.2 + (1.4 * num(({ const Value t241202[] = {Value(4.0), Value(n3_93234)}; call(G.hash_29, undefined, t241202, uint32_t(2)); }))))), t_93199, ex_93203, p_93196); });
} }
}
}
if (truthy(({ const Value t241207 = get(c2_93197, NM(304), SITE(157767)); !truthy(t241207) ? t241207 : Value(less(({ const Value t241206 = get(c2_93197, NM(1997), SITE(157768)); truthy(t241206) ? t241206 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_93235 = 0.0;
for (; (n3_93235 < 9.0); (n3_93235 = (n3_93235 + 1.0))) {
{
const Value t241209 = listOf(f46(T4_93200, Value(0.42), Value(n3_93235), Value(3.0))); Value q2_93236 = element(t241209, 0.0); Value f3_93237 = element(t241209, 1.0); double X_93238 = ({ double t241210 = (num(get(ex_93203, NM(0), SITE(157769))) - 0.05); (t241210 - (1.1 * Jpow(num(q2_93236), 0.7))); }); Value Y_93239 = ({ Value t241213 = ({ Value t241211 = get(ex_93203, NM(33), SITE(157770)); add(t241211, Value((0.35 * num(q2_93236)))); }); add(t241213, Value((0.06 * (num(({ const Value t241212[] = {Value(1.0)}; call(f3_93237, undefined, t241212, uint32_t(1)); })) - 0.5)))); }); double g_93240 = f17617(X_93238, Y_93239);
(void)({ const Value t241214[] = {p_93196, Value(X_93238), Y_93239, Value((0.04 + (0.2 * num(q2_93236)))), ({ const Value t241215 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t241216[] = {Value(function(w17621, "", 1, {Value(g_93240)}, 2))}; invoke(t241215, NM(41), SITE(157771), t241216, uint32_t(1)); }); }), Value(({ double t241219 = ({ double t241218 = (0.2 * (1.0 - num(q2_93236))); (t241218 * Jmin(1.0, ((num(({ const Value t241217 = get(c2_93197, NM(1997), SITE(157772)); truthy(t241217) ? t241217 : Value(0.0); })) - 2.0) / 2.0))); }); (t241219 * Jmin(1.0, (num(q2_93236) * 8.0))); })), Value(n3_93235)}; call(G.smoke4_4772, undefined, t241214, uint32_t(7)); });
}
} }
}
double say5_93206 = ((num(t_93199) - G.START3_4786) - 3.2);
if (((say5_93206 > 0.0) && (say5_93206 < 4.4))) {
(void)({ const Value t241220[] = {p_93196, Value(1.36), Value(1.62), Value(function(w17622, "", 1, {Value(say5_93206), c2_93197}, 2))}; call(G.px2_4769, undefined, t241220, uint32_t(4)); });
}
return undefined;
}
// function 151862
Value w17622(const Call& c) { (void)c;   const double say5_93206 = num(c.fn->held_()[0]); const Value c2_93197 = c.fn->held_()[1];  Value x_93242 = c[0]; 
return f4234(x_93242, TX(15289), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_93206 * 5.0)), ((4.4 - say5_93206) * 4.0)), Value((truthy(get(c2_93197, NM(423), SITE(157776))) ? 150.0 : 128.0)));
}
// box 151878
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value v_93251 = c[0]; Value d_93252 = c[1]; 
Value l_93253 = ({ const Value t241252 = G.lot3_4799; ({ const Value t241253[] = {made(SHAPE(2145), {d_93252})}; invoke(t241252, NM(768), SITE(157793), t241253, uint32_t(1)); }); }); Value e_93254 = ({ const Value t241254 = G.lot3_4799; ({ const Value t241255[] = {l_93253}; invoke(t241254, NM(82), SITE(157794), t241255, uint32_t(1)); }); }); double m3_93255 = (num(e_93254) / 2.0);
return listed({Value(({ double t241257 = ((m3_93255 - (num(v_93251) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t241257), (({ Value t241256 = get(element(l_93253, 0.0), NM(191), SITE(157795)); (num(t241256) - (num(v_93251) / 2.0)); }) - 0.4)); })), Value(({ Value t241261 = add(e_93254, Value(2.4)); double t241262 = ((m3_93255 + (num(v_93251) / 2.0)) + 0.4); Jmax(Jmax(num(t241261), t241262), num(add(({ Value t241260 = get(({ const Value t241258 = l_93253; ({ const Value t241259[] = {Value((-1.0))}; invoke(t241258, NM(6), SITE(157796), t241259, uint32_t(1)); }); }), NM(191), SITE(157797)); add(t241260, Value((num(v_93251) / 2.0))); }), Value(0.4)))); }))});
}
// function 151981
Value w17647(const Call& c) { Globals& G = *now_; (void)c;   const double H5_93311 = num(c.fn->held_()[0]);  Value p2_93332 = c[0]; 
(void)({ const Value t241465 = p2_93332; ({ const Value t241466[] = {Value((H5_93311 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15315), G.INK17_4758, Value(0.0), Value(0.02)}; invoke(t241465, NM(97), SITE(157917), t241466, uint32_t(8)); }); });
(void)({ const Value t241467 = p2_93332; ({ const Value t241468[] = {listed({listed({Value((H5_93311 + 1.05)), Value(1.5)}), listed({Value((H5_93311 + 1.05)), Value(2.22)})}), TX(15316), Value(0.045)}; invoke(t241467, NM(156), SITE(157918), t241468, uint32_t(3)); }); });
(void)({ const Value t241469 = p2_93332; ({ const Value t241470[] = {glue({TX(2295), Value((H5_93311 + 0.46)), TX(15317), Value((H5_93311 + 0.47)), TX(15318), Value((H5_93311 + 0.68)), TX(15319), Value((H5_93311 + 0.89)), TX(15318), Value((H5_93311 + 0.9)), TX(15320)}), TX(15321), Value(0.0)}; invoke(t241469, NM(755), SITE(157919), t241470, uint32_t(3)); }); });
(void)({ const Value t241471 = p2_93332; ({ const Value t241472[] = {Value((H5_93311 + 0.68)), Value(1.89), Value(0.1), TX(15321), Value(0.0)}; invoke(t241471, NM(80), SITE(157920), t241472, uint32_t(5)); }); });
return undefined;
}
// bar3 153097
Value f17785(double v0_93960, double v1_93961, double W6_93962, Value col_93963, Value x_93934, Value k_93915, Value x02_93935, Value x12_93937, Value y02_93936, Value y12_93938) { 
(void)({ const Value t243193 = col_93963; set(x_93934, NM(131), t243193, SITE(159336)); t243193; });
(void)({ const double t243194 = (W6_93962 * num(k_93915)); set(x_93934, NM(135), Value(t243194), SITE(159337)); t243194; });
(void)({ const Value t243195 = x_93934; invoke(t243195, NM(132), SITE(159338), nullptr, uint32_t(0)); });
(void)({ const Value t243196 = x_93934; ({ Arr* t243197 = array(1); spread(t243197, f17784(v0_93960, x02_93935, x12_93937, y02_93936, y12_93938)); const Value t243197r = invoke(t243196, NM(139), SITE(159339), t243197->a, uint32_t(t243197->n)); keep(t243197); t243197r; }); });
(void)({ const Value t243198 = x_93934; ({ Arr* t243199 = array(1); spread(t243199, f17784(v1_93961, x02_93935, x12_93937, y02_93936, y12_93938)); const Value t243199r = invoke(t243198, NM(138), SITE(159340), t243199->a, uint32_t(t243199->n)); keep(t243199); t243199r; }); });
(void)({ const Value t243200 = x_93934; invoke(t243200, NM(136), SITE(159341), nullptr, uint32_t(0)); });
return undefined;
}
// h3 155343
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95078 = c[0]; 
return ({ const Value t246132 = ({ const Value t246129[] = {({ const Value t246130[] = {Value(toStr(({ const Value t246131 = s2_95078; !t246131.none() ? t246131 : TX(26); })))}; call(G.inUnits_4929, undefined, t246130, uint32_t(1)); })}; call(G.perGal_4930, undefined, t246129, uint32_t(1)); }); ({ const Value t246133[] = {regex(TX(13321), "g"), Value(function(w18134, "", 1, {}, 2))}; invoke(t246132, NM(1497), SITE(160949), t246133, uint32_t(2)); }); });
}
// function 155402
Value w18140(const Call& c) { (void)c;     Value r_95087 = c[0]; 
return (truthy(get(r_95087, NM(1220), SITE(161007))) ? ({ const Value t246199 = r_95087; invoke(t246199, NM(1221), SITE(161006), nullptr, uint32_t(0)); }) : null);
}
// function 155665
Value w18175(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95142 = c[0]; 
return Value(({ Value t246548 = get(x_95142, NM(1), SITE(161372)); equal(t246548, get(c2_95136, NM(385), SITE(161373))); }));
}
// function 155765
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95179 = c[0]; 
return Value((less(get(get(c2_95179, NM(1824), SITE(161612)), NM(37), SITE(161613)), Value(40.0), 1) && equal(get(({ Value t246722 = G.CARS3_4143; element(t246722, get(c2_95179, NM(78), SITE(161614))); }), NM(9), SITE(161615)), TX(2311))));
}
// function 155817
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95231 = c[0]; 
return ({ Obj* t246847 = object(2); copyInto(t246847, f18213(get(q2_95231, NM(898), SITE(161731)))); t246847->put(NM(452), ({ const Value t246848[] = {get(q2_95231, NM(492), SITE(161732))}; call(G.___4932, undefined, t246848, uint32_t(1)); })); Value{t246847}; });
}
// function 155824
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95243 = c[0]; 
return glue({TX(15993), get(c2_95243, NM(1), SITE(161852)), TX(15994), ({ const Value t246953[] = {({ const Value t246954[] = {get(c2_95243, NM(78), SITE(161853))}; call(G.ours2_4152, undefined, t246954, uint32_t(1)); })}; call(G.h3_4931, undefined, t246953, uint32_t(1)); }), TX(4396)});
}
// function 156963
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95519 = c[0]; 
return ({ const Value t248081[] = {q2_95519}; call(G.__4939, undefined, t248081, uint32_t(1)); });
}
// dn 157092
Value f18436(Value e_95547) { Globals& G = *now_; 
if (!equal(get(G.S36_4966, NM(288), SITE(163046)), TX(2607))) {
return ({ const Value t248193 = G.host3_4947; ({ const Value t248194[] = {TX(16228)}; invoke(t248193, NM(2174), SITE(163047), t248194, uint32_t(1)); }); });
}
(void)({ Value t248196; t248196 = ({ const Value t248197 = e_95547; if (t248197.none()) goto L248195; const Value t248198 = get(t248197, NM(2219), SITE(163048)); if (t248198.none()) goto L248195; call(t248198, t248197, nullptr, uint32_t(0)); }); L248195: t248196; });
(void)f5417();
return undefined;
}
// RUMBLES 157282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95630 = ({ const Value t248502 = G.rum_5151; invoke(t248502, NM(642), SITE(163368), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5152, NM(171), SITE(163370))) ? TX(16459) : (truthy(c2_95630) ? TX(16460) : (equal(c2_95630, null) ? TX(16461) : (truthy(get(G.rum_5151, NM(3283), SITE(163369))) ? TX(16462) : TX(16463)))));
}
// away2 157636
Value w18559(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(163744)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(163745)), TX(4414))));
}
// function 157934
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5052, undefined, nullptr, uint32_t(0));
}
// nav 157979
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value d_95747 = c[0]; 
Value c2_95748 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95748)) {
return ({ const Value t249182[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249182, uint32_t(1)); });
}
if ((equal(get(c2_95748, NM(67), SITE(163938)), TX(16635)) && (equal(d_95747, TX(35)) || equal(d_95747, TX(32))))) {
{
double st4_95750 = ({ const double t249183 = num(get(c2_95748, NM(370), SITE(163939))); truthy(t249183) ? t249183 : 1.0; });
(void)({ const double t249187 = ({ double t249186 = num(get(c2_95748, NM(470), SITE(163940))); (t249186 + ({ double t249185 = (equal(d_95747, TX(32)) ? 1.0 : (-1.0)); (t249185 * Jmax(st4_95750, (({ Value t249184 = get(c2_95748, NM(252), SITE(163941)); (num(t249184) - num(get(c2_95748, NM(251), SITE(163942)))); }) / 40.0))); })); }); set(c2_95748, NM(470), Value(t249187), SITE(163943)); t249187; });
(void)({ const Value t249188 = c2_95748; ({ const Value t249189[] = {({ const Value t249190[] = {TX(16600), made(SHAPE(2568), {Value(true)})}; construct(global(NM(3798), SITE(163944)), t249190, uint32_t(2)); })}; invoke(t249188, NM(2396), SITE(163945), t249189, uint32_t(1)); }); });
(void)({ const Value t249191 = c2_95748; ({ const Value t249192[] = {({ const Value t249193[] = {TX(16636), made(SHAPE(2568), {Value(true)})}; construct(global(NM(3798), SITE(163946)), t249193, uint32_t(2)); })}; invoke(t249191, NM(2396), SITE(163947), t249192, uint32_t(1)); }); });
return undefined;
}
}
Value n3_95749 = f4241(c2_95748, call(G.things19_5141, undefined, nullptr, uint32_t(0)), d_95747);
if (truthy(n3_95749)) {
(void)({ const Value t249194[] = {n3_95749}; call(G.point_5143, undefined, t249194, uint32_t(1)); });
} else {
(void)({ Value t249196; t249196 = ({ const Value t249199 = ({ const Value t249197 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249198[] = {TX(4441)}; invoke(t249197, NM(2232), SITE(163948), t249198, uint32_t(1)); }); }); if (t249199.none()) goto L249195; ({ const Value t249200[] = {Value(0.0), Value((equal(d_95747, TX(2544)) ? 80.0 : (equal(d_95747, TX(771)) ? (-80.0) : 0.0)))}; invoke(t249199, NM(3799), SITE(163949), t249200, uint32_t(2)); }); }); L249195: t249196; });
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f174, "germanchurches.js:46 churchAt"},
{(const void*)f259, "road.js:67 vary"},
{(const void*)f356, "road.js:170 blend3"}, {(const void*)w356, "road.js:170 blend3"},
{(const void*)f360, "road.js:179 tops2"}, {(const void*)w360, "road.js:179 tops2"},
{(const void*)f388, "road.js:210 profile2"}, {(const void*)w388, "road.js:210 profile2"},
{(const void*)f405, "roadfine.js:19 disc"},
{(const void*)f453, "massif.js:21 massif"},
{(const void*)w627, "fauna.js:232 function"},
{(const void*)f636, "fauna.js:287 wing2"},
{(const void*)f776, "restplace.js:33 restFront"},
{(const void*)w888, "stationlocal.js:91 function"},
{(const void*)w899, "stationlocal.js:94 function"},
{(const void*)g1019, "stationwild.js:10 panic"}, {(const void*)w1019, "stationwild.js:10 panic"},
{(const void*)w1032, "stationwild.js:17 function"},
{(const void*)w1082, "stationwild.js:39 function"},
{(const void*)g1212, "stationrest.js:62 function"}, {(const void*)w1212, "stationrest.js:62 function"},
{(const void*)w1338, "stationmoon.js:20 function"},
{(const void*)w1403, "stationway.js:51 ahead"},
{(const void*)w1622, "roadcut.js:17 function"},
{(const void*)f1638, "roadcut.js:35 at11"},
{(const void*)w1687, "roadpaint.js:36 function"},
{(const void*)f1724, "roadpaint.js:71 mid6"}, {(const void*)w1724, "roadpaint.js:71 mid6"},
{(const void*)f1806, "clouds.js:248 h4"},
{(const void*)w1849, "light.js:121 function"},
{(const void*)w1853, "light.js:134 function"},
{(const void*)w1955, "roadview.js:405 function"},
{(const void*)f1994, "roadview.js:485 dim6"},
{(const void*)f2089, "roadview.js:681 zOf2"},
{(const void*)f2173, "roadview.js:523 land_2"},
{(const void*)f2209, "roadview.js:730 line8"},
{(const void*)f2274, "nevadaview.js:113 ok2"},
{(const void*)f2283, "nevadaview.js:127 wash2"},
{(const void*)f2506, "africaview.js:139 grav"},
{(const void*)w2646, "asiaplaces.js:59 function"},
{(const void*)f2743, "floridaview.js:78 r"},
{(const void*)w2786, "floridaview.js:329 function"},
{(const void*)w2888, "moontown.js:148 function"},
{(const void*)w2984, "mooncity.js:129 function"},
{(const void*)f2989, "mooncity.js:131 t"},
{(const void*)w3005, "mooncity.js:150 function"},
{(const void*)f3241, "japankit.js:155 run9"},
{(const void*)w3242, "japankit.js:155 function"},
{(const void*)f3249, "japankit.js:168 wood4"},
{(const void*)f3418, "japansights.js:42 plaza"}, {(const void*)w3418, "japansights.js:42 plaza"},
{(const void*)f3484, "japanview.js:9 over16"}, {(const void*)w3484, "japanview.js:9 over16"},
{(const void*)f3602, "form3.js:123 bf"}, {(const void*)w3602, "form3.js:123 bf"},
{(const void*)f3675, "form3.js:156 round13"},
{(const void*)w4033, "traffic.js:28 function"},
{(const void*)w4044, "traffic.js:54 front"},
{(const void*)w4047, "traffic.js:57 function"},
{(const void*)f4093, "eight.js:6 at11"},
{(const void*)f4368, "career.js:71 useCars"},
{(const void*)w4494, "career.js:664 function"},
{(const void*)w4514, "career.js:731 function"},
{(const void*)w4522, "career.js:768 function"},
{(const void*)w4523, "career.js:768 function"},
{(const void*)f4560, "career.js:840 today2"},
{(const void*)w4721, "shopunder.js:39 function"},
{(const void*)w4732, "shopunder.js:49 function"},
{(const void*)w4750, "shopollie.js:65 function"},
{(const void*)w4770, "shopollie.js:73 function"},
{(const void*)w4801, "shopollie.js:144 function"},
{(const void*)w4816, "shopdrive.js:31 function"},
{(const void*)w4846, "shopdrive.js:47 function"},
{(const void*)w4989, "shopshed.js:184 view"},
{(const void*)w5168, "shopacts.js:56 function"},
{(const void*)f5323, "shopbig.js:39 clock4"},
{(const void*)w5333, "shopbig.js:54 function"},
{(const void*)w5379, "main.js:94 function"},
{(const void*)w5389, "main.js:169 function"},
{(const void*)f5391, "main.js:177 restage"}, {(const void*)w5391, "main.js:177 restage"},
{(const void*)f5392, "main.js:187 pedal"},
{(const void*)w5401, "main.js:263 function"},
{(const void*)w5449, "report.js:6 now"},
{(const void*)w5525, "roadshape.js:22 lanesOf"},
{(const void*)w5615, "draw.js:108 setCar"},
{(const void*)w5686, "draw.js:247 constructor"},
{(const void*)w5702, "dials2.js:17 back"},
{(const void*)w5884, "dials.js:29 figs"},
{(const void*)w5922, "dials.js:107 small"},
{(const void*)f6010, "dials.js:318 D9"},
{(const void*)w6094, "dials.js:411 pos"},
{(const void*)w6100, "dials.js:417 function"},
{(const void*)w6212, "water.js:72 ground"},
{(const void*)w6221, "germanyview.js:5 function"},
{(const void*)f6262, "germanyview.js:91 hi"},
{(const void*)w6314, "germanydom.js:20 lit2"},
{(const void*)f6420, "alpsview.js:90 hill"},
{(const void*)w6500, "germanysights.js:69 function"},
{(const void*)w6616, "germanyland.js:67 function"},
{(const void*)w6718, "germanylittles.js:96 function"},
{(const void*)w6721, "germanylittles.js:101 function"},
{(const void*)w6745, "europe.js:24 function"},
{(const void*)w6778, "roadcars.js:10 function"},
{(const void*)w6817, "roadhorn.js:28 step"},
{(const void*)w7015, "traffic.js:39 fits"},
{(const void*)w7017, "traffic.js:46 over"},
{(const void*)w7057, "figure.js:20 thumb"},
{(const void*)w7279, "roadyard.js:13 edge"},
{(const void*)w7355, "roadstop.js:93 doorOf"},
{(const void*)w7361, "roadstop.js:98 shop"},
{(const void*)w7378, "roadstop.js:128 function"},
{(const void*)g7556, "stationplays.js:116 function"}, {(const void*)w7556, "stationplays.js:116 function"},
{(const void*)w7672, "stationlife.js:149 quiet"},
{(const void*)w7751, "stationlife.js:241 line"},
{(const void*)w7778, "stationlife.js:256 box"},
{(const void*)w7797, "stationlife.js:257 skateboard"},
{(const void*)w7992, "roaddust.js:20 put5"},
{(const void*)w8005, "roadage.js:47 soft_"},
{(const void*)w8015, "roadage.js:53 function"},
{(const void*)w8083, "roadage.js:142 function"},
{(const void*)w8113, "cloudpaint.js:11 cells"},
{(const void*)w8124, "cloudpaint.js:72 within"},
{(const void*)w8126, "cloudpaint.js:82 cas"},
{(const void*)w8137, "cloudpaint.js:125 len"},
{(const void*)w8291, "wild.js:94 function"},
{(const void*)w8419, "light.js:149 frac3"},
{(const void*)w8504, "index.js:1 LANDS"},
{(const void*)w8654, "alpsland.js:31 has"},
{(const void*)w8780, "tow.js:6 slide"},
{(const void*)w8781, "tow.js:6 function"},
{(const void*)w8806, "nevadaview.js:27 stick"},
{(const void*)f8852, "nevadaview.js:198 q2"},
{(const void*)w8862, "nevadaview.js:219 giant"},
{(const void*)w8870, "nevadaview.js:227 function"},
{(const void*)w8907, "nevadaview.js:274 dogs"},
{(const void*)w8919, "nevadaview.js:285 photo"},
{(const void*)w8926, "nevadaview.js:293 function"},
{(const void*)w8978, "nevadaland.js:31 tamarisk"},
{(const void*)w9163, "nevadasights.js:112 sternwheeler"},
{(const void*)w9242, "nevadalittles.js:27 r"},
{(const void*)w9267, "nevadalittles.js:68 muletrain"},
{(const void*)w9339, "nevadalittles.js:154 digteam"},
{(const void*)w9393, "nevadacity.js:51 function"},
{(const void*)w9419, "nevadacity.js:105 mulecorral"},
{(const void*)w9559, "africalittles.js:41 vulturetree"},
{(const void*)w9631, "africalittles.js:98 function"},
{(const void*)w9684, "africaview.js:53 function"},
{(const void*)w9712, "africaview.js:76 sandtown"},
{(const void*)w9731, "africaview.js:161 function"},
{(const void*)w9758, "stalls.js:24 function"},
{(const void*)w9787, "africamarket.js:25 goats"},
{(const void*)w9824, "africamarket.js:76 goatmarket"},
{(const void*)w9848, "asiaview.js:21 sunSide2"},
{(const void*)w9852, "asiaview.js:33 set6"},
{(const void*)w9863, "asiaview.js:44 banana2"},
{(const void*)w9876, "asiaview.js:53 jungle"},
{(const void*)w9980, "asiaview.js:361 netmenders"},
{(const void*)w9992, "asiaview.js:417 room"},
{(const void*)w10007, "asiaplaces.js:14 toddy"},
{(const void*)w10013, "asiaplaces.js:23 cones"},
{(const void*)w10049, "asiaplaces.js:181 rainbow"},
{(const void*)w10208, "africaplaces.js:196 pace2"},
{(const void*)w10222, "africaplaces.js:211 function"},
{(const void*)w10224, "africaplaces.js:215 minttea"},
{(const void*)w10238, "africa.js:8 rgb3"},
{(const void*)w10274, "africa.js:72 dry"},
{(const void*)w10448, "floridaview.js:31 coco"},
{(const void*)w10469, "floridaview.js:133 condo"},
{(const void*)w10634, "floridaplaces.js:23 ends2"},
{(const void*)w10654, "floridaplaces.js:145 starisle"},
{(const void*)w10765, "floridaplaces.js:251 afloat3"},
{(const void*)w10811, "floridacity.js:10 each3"},
{(const void*)w10870, "florida.js:70 species"},
{(const void*)w10912, "moonlock.js:28 function"},
{(const void*)w10928, "moonplace.js:26 underAt"},
{(const void*)w10988, "moonstamp.js:75 pipes"},
{(const void*)w11005, "moontown.js:16 function"},
{(const void*)w11032, "moontown.js:56 slide"},
{(const void*)w11063, "moontown.js:91 statue"},
{(const void*)w11109, "mooncity.js:16 function"},
{(const void*)w11127, "mooncity.js:90 PLAY"},
{(const void*)w11132, "mooncity.js:123 more"},
{(const void*)w11294, "dreamview.js:15 hx6"},
{(const void*)w11384, "japankit.js:15 nanohana"},
{(const void*)w11413, "japankit.js:53 panes4"},
{(const void*)w11492, "japantokyo.js:152 neon"},
{(const void*)w11519, "japantowns.js:12 function"},
{(const void*)f11546, "japanplaces.js:23 low9"}, {(const void*)w11546, "japanplaces.js:23 low9"},
{(const void*)w11567, "japanplaces.js:39 function"},
{(const void*)w11629, "japanroad.js:13 posts"},
{(const void*)w11658, "japanlittles.js:53 mirror"},
{(const void*)w11813, "japan.js:35 function"},
{(const void*)w11859, "stamps.js:24 hue2"},
{(const void*)w11968, "close.js:9 cell"},
{(const void*)f12026, "moon.js:46 band5"}, {(const void*)w12026, "moon.js:46 band5"},
{(const void*)w12036, "moon.js:54 function"},
{(const void*)w12054, "moon.js:67 function"},
{(const void*)w12146, "moon.js:140 o"},
{(const void*)f12249, "moon.js:210 u"},
{(const void*)f12496, "scene.js:152 add9"},
{(const void*)w12804, "traffic.js:293 first"},
{(const void*)w12894, "traffic.js:467 back"},
{(const void*)w12897, "traffic.js:469 back"},
{(const void*)w12948, "traffic.js:553 front"},
{(const void*)w12966, "traffic.js:596 back"},
{(const void*)w13037, "traffic.js:675 back"},
{(const void*)w13041, "eight.js:3 n2"},
{(const void*)w13099, "eight.js:535 front"},
{(const void*)w13122, "young.js:7 curve2"},
{(const void*)w13145, "young.js:27 vent2"},
{(const void*)f13373, "icons.js:599 mesh3"},
{(const void*)w13399, "cars3.js:96 draw"},
{(const void*)w13404, "cars3.js:142 bonnet"},
{(const void*)w13543, "hoods.js:61 draw"},
{(const void*)w13636, "mirror.js:43 full"},
{(const void*)f13699, "moonview.js:72 quad"},
{(const void*)w13749, "others.js:41 function"},
{(const void*)w13766, "others.js:68 pair"},
{(const void*)f13851, "view.js:113 of2"},
{(const void*)w14046, "street.js:61 also"},
{(const void*)w14154, "glass.js:21 function"},
{(const void*)w14172, "shopwrecks.js:1 packed"},
{(const void*)w14250, "shopthings.js:26 l"},
{(const void*)w14301, "shopthings.js:105 can4"},
{(const void*)w14310, "shopthings.js:114 function"},
{(const void*)w14341, "shopthings.js:138 function"},
{(const void*)w14524, "scene.js:445 breath"},
{(const void*)w14588, "crash.js:9 function"},
{(const void*)w14631, "ride.js:4 warm12"},
{(const void*)w14658, "strip.js:12 constructor"},
{(const void*)w14671, "strip.js:26 broken"},
{(const void*)w14679, "strip.js:48 function"},
{(const void*)f14689, "strip.js:82 dot2"},
{(const void*)w14721, "profile.js:13 function"},
{(const void*)w14854, "crowd.js:240 function"},
{(const void*)w14861, "crowd.js:249 drop"},
{(const void*)f14880, "crowd.js:271 F6"},
{(const void*)w15115, "surroundlife.js:210 function"},
{(const void*)w15209, "surround.js:120 function"},
{(const void*)w15234, "surround.js:147 function"},
{(const void*)w15254, "surround.js:163 function"},
{(const void*)w15308, "surround.js:229 function"},
{(const void*)w15446, "station.js:210 wide"},
{(const void*)f15487, "radio.js:53 F6"},
{(const void*)w15568, "stage.js:60 function"},
{(const void*)w15631, "venue.js:30 slow"},
{(const void*)w15658, "roaddock.js:21 function"},
{(const void*)w15673, "roadaid.js:41 step"},
{(const void*)w15691, "tour.js:31 rare"},
{(const void*)w15739, "tour.js:139 low"},
{(const void*)w15781, "pad.js:20 layout"},
{(const void*)w15922, "career.js:293 labour"},
{(const void*)w15941, "career.js:325 asked3"},
{(const void*)w15978, "career.js:450 text"},
{(const void*)w16063, "career.js:517 function"},
{(const void*)w16109, "career.js:569 function"},
{(const void*)w16162, "career.js:714 clampDial"},
{(const void*)w16235, "career.js:913 function"},
{(const void*)w16245, "career.js:916 function"},
{(const void*)w16263, "career.js:925 function"},
{(const void*)w16494, "shopway.js:11 swing2"},
{(const void*)w16586, "shopollie.js:81 function"},
{(const void*)w16673, "shopollie.js:180 function"},
{(const void*)w16686, "shopollie.js:183 function"},
{(const void*)w16702, "shopollie.js:188 function"},
{(const void*)w16742, "shopdrive.js:1 css"},
{(const void*)w16763, "shopdrive.js:26 function"},
{(const void*)w16789, "shopdrive.js:69 extras2"},
{(const void*)w16791, "shopdrive.js:69 state2"},
{(const void*)w16813, "shophome.js:30 under8"},
{(const void*)w16821, "shophome.js:35 pinion"},
{(const void*)w16846, "shophome.js:90 function"},
{(const void*)w16855, "shophome.js:94 function"},
{(const void*)w16886, "shophome.js:131 function"},
{(const void*)w16954, "shopshed.js:52 function"},
{(const void*)w16973, "shopshed.js:66 key"},
{(const void*)w16997, "shopshed.js:98 hazy"},
{(const void*)w17207, "shoplife.js:49 at"},
{(const void*)f17273, "shopsound.js:30 read6"},
{(const void*)w17346, "shop.js:57 function"},
{(const void*)w17365, "shop.js:77 draw"},
{(const void*)w17386, "shop.js:93 function"},
{(const void*)w17493, "shopdeal.js:60 see2"},
{(const void*)w17569, "shopfilm.js:58 line7"},
{(const void*)w17615, "firstplaces.js:86 lamps"},
{(const void*)w17616, "firstplaces.js:87 over"},
{(const void*)w17622, "firstplaces.js:95 function"},
{(const void*)w17627, "firstplaces.js:104 box"},
{(const void*)w17647, "firstplaces.js:124 function"},
{(const void*)f17785, "firstevening.js:188 bar3"},
{(const void*)w18133, "careerview.js:14 h3"},
{(const void*)w18140, "careerview.js:68 function"},
{(const void*)w18175, "careerview.js:117 function"},
{(const void*)w18190, "careerview.js:138 function"},
{(const void*)w18215, "careerview.js:166 function"},
{(const void*)w18221, "careerview.js:172 function"},
{(const void*)w18413, "main.js:237 function"},
{(const void*)f18436, "main.js:260 dn"},
{(const void*)w18494, "main.js:316 RUMBLES"},
{(const void*)w18559, "main.js:379 away2"},
{(const void*)w18629, "main.js:429 function"},
{(const void*)w18656, "main.js:431 nav"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
