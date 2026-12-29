#include "game.hpp"
// lane 9118
Value f135(Value K_7224) { Globals& G = *now_; 
if (truthy(get(K_7224, NM(286), SITE(1021)))) {
return get(K_7224, NM(286), SITE(1022));
}
const Value t1565 = K_7224; needObject(t1565); Value sky2_7225 = get(t1565, NM(287), SITE(1023)); Value here3_7226 = get(t1565, NM(91), SITE(1024)); Value L2_7227 = get(t1565, NM(190), SITE(1025)); Value box10_7228 = get(t1565, NM(204), SITE(1026)); Value right_7229 = get(t1565, NM(264), SITE(1027)); Value f3_7230 = get(t1565, NM(154), SITE(1028)); Value view10_7231 = get(t1565, NM(288), SITE(1029)); Value sunEl_7232 = get(t1565, NM(289), SITE(1030)); double w_7233 = (num(right_7229) - num(get(box10_7228, NM(0), SITE(1031)))); Value s2_7235 = ({ Value t1568 = get(sky2_7225, NM(222), SITE(1032)); f136(t1568, (0.8 * num(({ const Value t1566[] = {Value(({ Value t1567 = get(get(sky2_7225, NM(222), SITE(1033)), NM(290), SITE(1034)); (num(t1567) / G.RAD_321); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1566, uint32_t(3)); }))), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); }); Value m3_7236 = ({ Value t1572 = get(sky2_7225, NM(291), SITE(1035)); f136(t1572, ({ double t1571 = ({ Value t1569 = get(get(sky2_7225, NM(291), SITE(1036)), NM(180), SITE(1037)); (num(t1569) * num(get(L2_7227, NM(292), SITE(1038)))); }); (t1571 * num(({ const Value t1570[] = {get(get(sky2_7225, NM(291), SITE(1039)), NM(290), SITE(1040)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1570, uint32_t(3)); }))); }), view10_7231, box10_7228, w_7233, f3_7230, K_7224, here3_7226); });
return ({ const Value t1573 = made(SHAPE(20), {s2_7235, m3_7236}); set(K_7224, NM(286), t1573, SITE(1041)); t1573; });
}
// function 10498
Value w191(const Call& c) { (void)c;     Value v_7754 = c[0]; 
return Value((num(v_7754) * 0.88));
}
// function 14678
Value w237(const Call& c) { (void)c;     Value v_8171 = c[0]; 
return Value((num(v_8171) * 0.85));
}
// high4 16731
Value f266(Value x2_8437, Value humps_8347, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
Value q2_8438 = f265(x2_8437, m3_8338, X_8336, E2_8344, H5_8342, G14_8343);
for (Walk t4287(humps_8347); t4287.next();) { const Value t4288 = listOf(t4287.now()); Value c0_8439 = element(t4288, 0.0); Value half5_8440 = element(t4288, 1.0); Value H6_8441 = element(t4288, 2.0);
{
double u_8442 = ((num(x2_8437) - num(c0_8439)) / num(half5_8440));
if ((std::fabs(u_8442) < 1.0)) {
{
double w_8443 = (G.PI2_513 / num(half5_8440));
(void)({ const Value t4289 = q2_8438; const Value t4290 = Value(0.0); const Value t4291 = element(t4289, t4290); const Value t4292 = add(t4291, Value(((num(H6_8441) * (1.0 + std::cos((G.PI2_513 * u_8442)))) / 2.0))); put(t4289, t4290, t4292); t4292; });
(void)({ const Value t4293 = q2_8438; const Value t4294 = Value(1.0); const Value t4295 = element(t4293, t4294); const double t4296 = (num(t4295) - (({ double t4297 = (num(H6_8441) * w_8443); (t4297 * std::sin((G.PI2_513 * u_8442))); }) / 2.0)); put(t4293, t4294, Value(t4296)); t4296; });
(void)({ const Value t4298 = q2_8438; const Value t4299 = Value(2.0); const Value t4300 = element(t4298, t4299); const double t4301 = (num(t4300) - (({ double t4302 = ((num(H6_8441) * w_8443) * w_8443); (t4302 * std::cos((G.PI2_513 * u_8442))); }) / 2.0)); put(t4298, t4299, Value(t4301)); t4301; });
}
}
}
}
return q2_8438;
}
Value w266(const Call& c) { (void)c; const Value humps_8347 = c.fn->held_()[0]; const double m3_8338 = num(c.fn->held_()[1]); const Value X_8336 = c.fn->held_()[2]; const Value E2_8344 = c.fn->held_()[3]; const Value H5_8342 = c.fn->held_()[4]; const Value G14_8343 = c.fn->held_()[5]; return Value(f266(c[0], humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343)); }
// function 16584
Value w318(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1];  const Value t4510 = listOf(c[0]); Value km_8654 = element(t4510, 1.0); Value i_8655 = c[1]; 
return Value((num(km_8654) * num(({ const Value t4511[] = {Value(0.78), Value(1.28), ({ const Value t4512[] = {seed2_8250->v, Value(21.0), j_8648, i_8655}; call(G.hash_29, undefined, t4512, uint32_t(4)); })}; call(G.mix_26, undefined, t4511, uint32_t(3)); }))));
}
// wished 16603
Value f326(Value c2_8671, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
Value p_8673 = f324(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250); Value pt_8674 = f327(p_8673, REG_8253); Value ct_8675 = f327(c2_8671, REG_8253); Value a2_8676 = (truthy(pt_8674) ? f325(f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(p_8673, REG_8253, seed2_8250)); Value b_8677 = (truthy(ct_8675) ? f325(f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(c2_8671, REG_8253, seed2_8250));
Value far6_8680 = (truthy(ct_8675) ? f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250) : (truthy(pt_8674) ? f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250) : c2_8671)); Value low9_8681 = ({ const Value t4532 = ({ const Value t4527 = f329(p_8673, REG_8253); truthy(t4527) ? t4527 : f329(c2_8671, REG_8253); }); truthy(t4532) ? t4532 : ({ const Value t4531 = ({ const Value t4528 = pt_8674; truthy(t4528) ? t4528 : ct_8675; }); !truthy(t4531) ? t4531 : ({ const Value t4530 = ({ const Value t4529 = f328(p_8673, REG_8253); truthy(t4529) ? t4529 : f328(c2_8671, REG_8253); }); truthy(t4530) ? t4530 : f328(far6_8680, REG_8253); }); }); });
if (truthy(low9_8681)) {
return Value((truthy(({ const Value t4538 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4539[] = {Value(function(w330, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4538, NM(8), SITE(2935), t4539, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4533[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2928)), get(c2_8671, NM(78), SITE(2929))}; call(G.hash_29, undefined, t4533, uint32_t(4)); })))) : (truthy(({ const Value t4536 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4537[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4536, NM(8), SITE(2934), t4537, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4534[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2930)), get(c2_8671, NM(78), SITE(2931))}; call(G.hash_29, undefined, t4534, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4535[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2932)), get(c2_8671, NM(78), SITE(2933))}; call(G.hash_29, undefined, t4535, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4540 = pt_8674; truthy(t4540) ? t4540 : ct_8675; }))) {
return ({ const Value t4541[] = {a2_8676, b_8677, Value((truthy(pt_8674) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4541, uint32_t(3)); });
}
return Value((({ Value t4544 = get(p_8673, NM(67), SITE(2939)); equal(t4544, get(c2_8671, NM(67), SITE(2940))); }) ? (num(add(a2_8676, b_8677)) / 2.0) : (Jmin(num(a2_8676), num(b_8677)) + ({ double t4543 = std::fabs((num(a2_8676) - num(b_8677))); (t4543 * num(({ const Value t4542 = get((less(a2_8676, b_8677, 1) ? element(REG_8253->v, get(p_8673, NM(67), SITE(2936))) : element(REG_8253->v, get(c2_8671, NM(67), SITE(2937)))), NM(474), SITE(2938)); !t4542.none() ? t4542 : Value(0.42); }))); }))));
}
Value w326(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f326(c[0], seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); }
// could 16621
Value f341(Value j_8705, Value key7_8706, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ const Value t4579 = f316(j_8705, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4580[] = {Value(function(w342, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0), key7_8706}, 2))}; invoke(t4579, NM(4), SITE(2957), t4580, uint32_t(1)); }); });
}
// height 17002
Value f355(Value s2_8733, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8734 = f353(s2_8733, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
return element(({ const Value t4616 = c2_8734; ({ const Value t4617[] = {Value((num(s2_8733) - num(get(c2_8734, NM(324), SITE(2983)))))}; invoke(t4616, NM(401), SITE(2984), t4617, uint32_t(1)); }); }), 0.0);
}
Value w355(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f355(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// of2 17096
Value f368(Value s2_8796, Value f3_8797, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
const Value t4711 = listOf(f356(s2_8796, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); Value a2_8798 = element(t4711, 0.0); Value b_8799 = element(t4711, 1.0); Value t_8800 = element(t4711, 2.0);
return (truthy(t_8800) ? ({ const Value t4712[] = {({ const Value t4713[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4713, uint32_t(2)); }), ({ const Value t4714[] = {element(REG_8253->v, b_8799), b_8799}; call(f3_8797, undefined, t4714, uint32_t(2)); }), t_8800}; call(G.mix_26, undefined, t4712, uint32_t(3)); }) : ({ const Value t4715[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4715, uint32_t(2)); }));
}
Value w368(const Call& c) { (void)c; Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f368(c[0], c[1], blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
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
// dipped 21568
double f461(double a2_9530, double b_9531, double v_9532, Value gap3_9533) { Globals& G = *now_; if (missing(gap3_9533)) gap3_9533 = Value(0.55); 
if ((a2_9530 < 0.1)) {
return 0.0;
}
double c2_9534 = (b_9531 - (0.05 * a2_9530)); Value w_9535 = add(add(gap3_9533, Value(0.55)), Value((((c2_9534 > 0.0) ? 0.2 : 0.15) * a2_9530))); Value k_9536 = add(add(gap3_9533, Value(1.3)), Value((0.42 * a2_9530))); double e_9537 = ({ double t6310 = (0.76 * std::exp((((-c2_9534) * c2_9534) / (num(w_9535) * num(w_9535))))); (t6310 + (0.24 * std::exp((((-b_9531) * b_9531) / (num(k_9536) * num(k_9536)))))); }); double u_9538 = ((v_9532 + (0.01 * a2_9530)) - (0.1 * num(({ const Value t6311[] = {Value((b_9531 - (0.02 * a2_9530))), Value(0.0), Value((0.1 * a2_9530))}; call(G.clamp_25, undefined, t6311, uint32_t(3)); }))));
return ({ double t6318 = ({ double t6316 = (e_9537 * ({ double t6314 = (0.64 * num(({ const Value t6312[] = {Value(a2_9530), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6312, uint32_t(3)); }))); (t6314 + (0.36 * num(({ const Value t6313[] = {Value(a2_9530), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6313, uint32_t(3)); })))); })); (t6316 * std::exp(((-Jmax(0.0, (a2_9530 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6315[] = {Value((b_9531 / a2_9530)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6315, uint32_t(3)); }))))))); }); (t6318 * (1.0 - num(({ const Value t6317[] = {Value(u_9538), Value((-0.03)), Value((0.12 + (0.012 * a2_9530)))}; call(G.ease_28, undefined, t6317, uint32_t(3)); })))); });
}
// ext 22372
Value w520(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ double t7073 = (num(x_9750) - 0.07); f494(Value(t7073), Value((num(y_9751) - 0.4)), 0.14, 0.36, TX(348), undefined, area5_9745); });
(void)({ double t7074 = (num(x_9750) - 0.03); f494(Value(t7074), Value((num(y_9751) - 0.04)), 0.06, 0.06, TX(349), Value(false), area5_9745); });
(void)f495(listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.08))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.04))})}), 0.03, TX(349), line8_9743, c2_9739, w_9740);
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
// at22 25068
Value f665(double X_10553, double Y_10554, Value N8_10519, double turn4_10520) { Globals& G = *now_; 
return listed({Value(({ Value t10412 = ({ Value t10410 = element(N8_10519, 0.0); add(t10410, Value((X_10553 * num(({ const Value t10409[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10409, uint32_t(1)); }))))); }); (num(t10412) - (Y_10554 * num(({ const Value t10411[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10411, uint32_t(1)); })))); })), ({ Value t10416 = ({ Value t10414 = element(N8_10519, 1.0); add(t10414, Value((X_10553 * num(({ const Value t10413[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10413, uint32_t(1)); }))))); }); add(t10416, Value((Y_10554 * num(({ const Value t10415[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10415, uint32_t(1)); }))))); })});
}
// q2 25248
Value f671(double u_10640, double v_10641, double X_10635, Value dx_10631, double L2_10630, double nx_10633, double w_10637, double Y_10636, Value dy_10632, Value ny_10634) { 
return listed({Value(((X_10635 + ((num(dx_10631) * L2_10630) * u_10640)) + ((nx_10633 * w_10637) * v_10641))), Value(({ double t10638 = (Y_10636 + ((num(dy_10632) * L2_10630) * u_10640)); (t10638 + ((num(ny_10634) * w_10637) * v_10641)); }))});
}
// function 26842
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11186 = c.fn->held_()[0]; const Value i_11179 = c.fn->held_()[1]; const Value K_11178 = c.fn->held_()[2]; const Value T4_11191 = c.fn->held_()[3]; const Value box10_11188 = c.fn->held_()[4];  Value B8_11192 = c[0]; 
Value R3_11193 = ({ const Value t12025[] = {world_11186, i_11179}; call(G.roomOf_880, undefined, t12025, uint32_t(2)); });
if (truthy(R3_11193)) {
(void)({ const Value t12026[] = {K_11178, B8_11192, T4_11191, R3_11193, made(SHAPE(86), {({ const Value t12027 = get(i_11179, NM(72), SITE(7713)); truthy(t12027) ? t12027 : Value(1.0); }), Value(array()), box10_11188})}; call(G.drawRoom_5312, undefined, t12026, uint32_t(5)); });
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
// r 27530
Value f777(Value n4_11352, Value i_11333) { Globals& G = *now_; 
return ({ const Value t12407[] = {({ const Value t12408 = get(i_11333, NM(72), SITE(8006)); truthy(t12408) ? t12408 : Value(1.0); }), n4_11352}; call(G.hash_29, undefined, t12407, uint32_t(2)); });
}
Value w777(const Call& c) { (void)c; const Value i_11333 = c.fn->held_()[0]; return Value(f777(c[0], i_11333)); }
// function 27550
Value w789(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11380 = c[0]; Value B8_11381 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8026))) ? ({ const Value t12451 = look7_11344; ({ const Value t12452[] = {K2_11380, B8_11381, look7_11344, P14_11345, x_11374, Value(1.0)}; invoke(t12451, NM(861), SITE(8025), t12452, uint32_t(6)); }); }) : f813(B8_11381, look7_11344, P14_11345, x_11374, 1.0));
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
// function 41207
Value w1555(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value f3_14243 = c[0]; 
Value P14_14244 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14244, get(f3_14243, NM(202), SITE(16391)), ax2_14198, undefined);
return ({ Obj* t24988 = object(2); copyInto(t24988, f3_14243); t24988->put(NM(205), get(P14_14244, NM(232), SITE(16392))); Value{t24988}; });
}
// function 41414
Value w1575(const Call& c) { (void)c;     Value h4_14390 = c[0]; 
return ({ const Value t25478[] = {h4_14390, Value(16.0)}; call(global(NM(1075), SITE(16837)), undefined, t25478, uint32_t(2)); });
}
// Yb 42601
double f1632(Value e_14728, Value X_14729, Value q2_14662, double mid6_14688, Value dip2_14687, Value sd_14685) { Globals& G = *now_; 
return ({ double t26875 = ({ double t26872 = ({ double t26871 = (num(e_14728) * 1.35); (t26871 + (0.7 * num(({ const Value t26870[] = {get(q2_14662, NM(78), SITE(17765)), e_14728}; call(G.hash_29, undefined, t26870, uint32_t(2)); })))); }); (t26872 + ((num(X_14729) - mid6_14688) * num(dip2_14687))); }); (t26875 + (0.5 * num(({ const Value t26873[] = {sd_14685, Value(995.0), Value(({ double t26874 = (num(X_14729) / 14.0); (t26874 + (num(e_14728) * 0.3)); }))}; call(G.noise_30, undefined, t26873, uint32_t(3)); })))); });
}
// grow3 42834
Value f1651(double i_14938, Value sd_14919, double n3_14891, Value G14_14918, Value world_14901, Value RG_14909, Value z_14892, Value z2_14893, Value land_14902, Value seaNow_14916, Value rill_14917) { Globals& G = *now_; 
double X_14939 = (num(add(Value(i_14938), ({ const Value t27047[] = {sd_14919, Value((1200.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27047, uint32_t(3)); }))) * num(G14_14918)); const Value t27050 = listOf(({ const Value t27048 = world_14901; ({ const Value t27049[] = {Value(X_14939)}; invoke(t27048, NM(373), SITE(17859), t27049, uint32_t(1)); }); })); Value ka_14940 = element(t27050, 0.0); Value kb_14941 = element(t27050, 1.0); Value t_14942 = element(t27050, 2.0); Value R3_14943 = element(RG_14909, (less(({ const Value t27051[] = {sd_14919, Value((1220.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27051, uint32_t(3)); }), t_14942, 0) ? kb_14941 : ka_14940));
if (truthy(({ const Value t27052 = get(R3_14943, NM(66), SITE(17860)); truthy(t27052) ? t27052 : get(R3_14943, NM(1108), SITE(17861)); }))) {
return null;
}
double u_14944 = (0.06 + (0.88 * num(({ const Value t27053[] = {sd_14919, Value((1240.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27053, uint32_t(3)); })))); Value zz_14945 = ({ const Value t27054[] = {z_14892, z2_14893, Value(u_14944)}; call(G.mix_26, undefined, t27054, uint32_t(3)); });
if (truthy(({ const Value t27059 = ({ const Value t27055 = get(land_14902, NM(302), SITE(17862)); ({ const Value t27056[] = {Value(X_14939), zz_14945}; invoke(t27055, NM(463), SITE(17863), t27056, uint32_t(2)); }); }); truthy(t27059) ? t27059 : Value(less(({ const Value t27057 = land_14902; ({ const Value t27058[] = {Value(X_14939), zz_14945}; invoke(t27057, NM(270), SITE(17864), t27058, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_14947 = ({ const Value t27060 = land_14902; ({ const Value t27061[] = {Value(X_14939), z_14892}; invoke(t27060, NM(6), SITE(17865), t27061, uint32_t(2)); }); }); Value h22_14948 = f1652(X_14939, z2_14893, world_14901, land_14902);
if (truthy(({ const Value t27064 = ({ const Value t27062 = seaNow_14916; !truthy(t27062) ? t27062 : Value((Jmin(num(h1_14947), num(h22_14948)) < 2.0)); }); truthy(t27064) ? t27064 : ({ const Value t27063 = rill_14917; !truthy(t27063) ? t27063 : Value(less(Value(Jmin(num(h1_14947), num(h22_14948))), add(rill_14917, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_14949 = ({ const Value t27065[] = {R3_14943}; call(G.bears_1136, undefined, t27065, uint32_t(1)); }); Value r_14950 = ({ const Value t27066[] = {sd_14919, Value((1260.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27066, uint32_t(3)); }); Value k_14951 = (less(r_14950, element(q2_14949, 0.0), 0) ? TX(1568) : (less(r_14950, ({ Value t27072 = element(q2_14949, 0.0); add(t27072, element(q2_14949, 1.0)); }), 0) ? TX(78) : (less(r_14950, ({ Value t27071 = ({ Value t27070 = element(q2_14949, 0.0); add(t27070, element(q2_14949, 1.0)); }); add(t27071, element(q2_14949, 2.0)); }), 0) ? TX(1569) : (less(r_14950, ({ Value t27069 = ({ Value t27068 = ({ Value t27067 = element(q2_14949, 0.0); add(t27067, element(q2_14949, 1.0)); }); add(t27068, element(q2_14949, 2.0)); }); add(t27069, element(q2_14949, 3.0)); }), 0) ? TX(1570) : null)))); double W6_14952 = (5.0 + (15.0 * Jpow(num(({ const Value t27073[] = {sd_14919, Value((1280.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27073, uint32_t(3)); })), 2.0))); Value e_14953 = ({ const Value t27074 = land_14902; ({ const Value t27075[] = {Value((X_14939 + W6_14952)), z_14892}; invoke(t27074, NM(6), SITE(17866), t27075, uint32_t(2)); }); }); Value e2_14954 = f1652((X_14939 + W6_14952), z2_14893, world_14901, land_14902);
return made(SHAPE(300), {Value(X_14939), Value(u_14944), zz_14945, listed({h1_14947, h22_14948}), listed({e_14953, e2_14954}), k_14951, Value(W6_14952), Value((less(({ const Value t27076[] = {sd_14919, Value(1300.0), Value(((X_14939 / 60.0) + (n3_14891 * 5.0)))}; call(G.noise_30, undefined, t27076, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t27077[] = {sd_14919, Value((1310.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27077, uint32_t(3)); }), Value(i_14938)});
}
// function 43910
Value w1714(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15354 = c[0]; 
return Value((({ Value t27735 = ({ const Value t27734[] = {element(Q_15262, i_15354)}; call(G.farOf_43, undefined, t27734, uint32_t(1)); }); (num(t27735) - num(get(element(Q_15262, i_15354), NM(305), SITE(18351)))); }) - 0.35));
}
// function 43947
Value w1742(const Call& c) { (void)c;   const Value z0_15402 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value c2_15250 = c.fn->held_()[2]; const Value PX_15251 = c.fn->held_()[3]; const Value X02_15264 = c.fn->held_()[4]; const Value dX_15266 = c.fn->held_()[5]; const Value PY_15252 = c.fn->held_()[6]; const Value P14_15267 = c.fn->held_()[7]; const double a2_15404 = num(c.fn->held_()[8]);  Value i_15408 = c[0]; Value n3_15409 = c[1]; 
Value z_15410 = ({ const Value t27768[] = {element(Q_15262, i_15408)}; call(z0_15402, undefined, t27768, uint32_t(1)); });
(void)({ const Value t27769 = c2_15250; const Value t27770 = element(t27769, (truthy(n3_15409) ? TX(87) : TX(88))); ({ const Value t27771[] = {({ const Value t27772[] = {add(X02_15264, Value((num(i_15408) * num(dX_15266)))), z_15410}; call(PX_15251, undefined, t27772, uint32_t(2)); }), ({ const Value t27773[] = {add(element(P14_15267, i_15408), Value(a2_15404)), z_15410}; call(PY_15252, undefined, t27773, uint32_t(2)); })}; call(t27770, t27769, t27771, uint32_t(2)); }); });
return undefined;
}
// box10 44326
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15637 = num(c.fn->held_()[0]); const Value h4_15626 = c.fn->held_()[1]; const Value w_15625 = c.fn->held_()[2]; const Value S37_15639 = c.fn->held_()[3]; const Value Z5_15640 = c.fn->held_()[4]; Value rad2_15699 = c[0]; 
Value a2_15700 = ({ const Value t28187[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18605)), t28187, uint32_t(1)); }); Value q2_15701 = ({ const Value t28188[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18606)), t28188, uint32_t(1)); }); Value B8_15702 = ({ const Value t28189[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18607)), t28189, uint32_t(1)); });
{ double j_15705 = 0.0;
for (; less(Value(j_15705), h4_15626, 0); (j_15705 = (j_15705 + 1.0))) {
{
Value s3_15706 = Value(0.0); double t2_15707 = 0.0;
double o_15708 = (j_15705 * num(w_15625));
{ double i_15709 = (-num(rad2_15699));
for (; less(Value(i_15709), w_15625, 0); (i_15709 = (i_15709 + 1.0))) {
{
if ((less(add(Value(i_15709), rad2_15699), w_15625, 0) && less(element(S37_15639, add(Value((o_15708 + i_15709)), rad2_15699)), Value(0.0), 1))) {
{
(void)(s3_15706 = ({ Value t28192 = s3_15706; add(t28192, element(Z5_15640, add(Value((o_15708 + i_15709)), rad2_15699))); }));
(t2_15707 = (t2_15707 + 1.0));
}
}
if (((((i_15709 - num(rad2_15699)) - 1.0) >= 0.0) && less(element(S37_15639, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15706 = Value(({ Value t28193 = s3_15706; (num(t28193) - num(element(Z5_15640, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)))); })));
(t2_15707 = (t2_15707 - 1.0));
}
}
if ((i_15709 >= 0.0)) {
{
(void)({ double t28195 = (o_15708 + i_15709); ({ const Value t28194 = s3_15706; put(a2_15700, Value(t28195), t28194); t28194; }); });
(void)({ double t28197 = (o_15708 + i_15709); ({ const double t28196 = t2_15707; put(q2_15701, Value(t28197), Value(t28196)); t28196; }); });
}
}
}
} }
if ((Jmod(j_15705, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.5))});
}
}
} }
Value s2_15703 = ({ const Value t28198[] = {w_15625}; construct(global(NM(485), SITE(18608)), t28198, uint32_t(1)); }); Value t_15704 = ({ const Value t28199[] = {w_15625}; construct(global(NM(485), SITE(18609)), t28199, uint32_t(1)); });
{ double j_15710 = (-num(rad2_15699));
for (; less(Value(j_15710), h4_15626, 0); (j_15710 = (j_15710 + 1.0))) {
{
double add9_15711 = (num(add(Value(j_15710), rad2_15699)) * num(w_15625)); double off3_15712 = (((j_15710 - num(rad2_15699)) - 1.0) * num(w_15625)); double to_15713 = (j_15710 * num(w_15625));
if (less(add(Value(j_15710), rad2_15699), h4_15626, 0)) {
{ double i_15714 = 0.0;
for (; less(Value(i_15714), w_15625, 0); (i_15714 = (i_15714 + 1.0))) {
{
(void)({ const Value t28202 = s2_15703; const Value t28203 = Value(i_15714); const Value t28204 = element(t28202, t28203); const Value t28205 = add(t28204, element(a2_15700, (add9_15711 + i_15714))); put(t28202, t28203, t28205); t28205; });
(void)({ const Value t28206 = t_15704; const Value t28207 = Value(i_15714); const Value t28208 = element(t28206, t28207); const Value t28209 = add(t28208, element(q2_15701, (add9_15711 + i_15714))); put(t28206, t28207, t28209); t28209; });
}
} }
}
if ((((j_15710 - num(rad2_15699)) - 1.0) >= 0.0)) {
{ double i_15715 = 0.0;
for (; less(Value(i_15715), w_15625, 0); (i_15715 = (i_15715 + 1.0))) {
{
(void)({ const Value t28211 = s2_15703; const Value t28212 = Value(i_15715); const Value t28213 = element(t28211, t28212); const double t28214 = (num(t28213) - num(element(a2_15700, (off3_15712 + i_15715)))); put(t28211, t28212, Value(t28214)); t28214; });
(void)({ const Value t28215 = t_15704; const Value t28216 = Value(i_15715); const Value t28217 = element(t28215, t28216); const double t28218 = (num(t28217) - num(element(q2_15701, (off3_15712 + i_15715)))); put(t28215, t28216, Value(t28218)); t28218; });
}
} }
}
if ((j_15710 >= 0.0)) {
{ double i_15716 = 0.0;
for (; less(Value(i_15716), w_15625, 0); (i_15716 = (i_15716 + 1.0))) {
(void)({ double t28222 = (to_15713 + i_15716); ({ const double t28221 = (less(element(t_15704, i_15716), Value(0.5), 1) ? ({ Value t28220 = element(s2_15703, i_15716); (num(t28220) / num(element(t_15704, i_15716))); }) : 0.0); put(B8_15702, Value(t28222), Value(t28221)); t28221; }); });
} }
}
if ((Jmod(j_15710, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.4))});
}
}
} }
co_return B8_15702;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mean 45016
double f1783(double i_16011, double j_16012, double r__15964, Value Q_15963) { Globals& G = *now_; 
double a3_16013 = Jmax(0.0, (i_16011 - r__15964)); double b_16014 = Jmin(G.GW_1222, ((i_16011 + r__15964) + 1.0)); double e_16015 = Jmax(0.0, (j_16012 - r__15964)); double g_16016 = Jmin(G.GH_1223, ((j_16012 + r__15964) + 1.0)); double W__16017 = (G.GW_1222 + 1.0);
return (num(({ double t28871 = ({ double t28870 = ({ Value t28869 = element(Q_15963, ((g_16016 * W__16017) + b_16014)); (num(t28869) - num(element(Q_15963, ((e_16015 * W__16017) + b_16014)))); }); (t28870 - num(element(Q_15963, ((g_16016 * W__16017) + a3_16013)))); }); add(Value(t28871), element(Q_15963, ((e_16015 * W__16017) + a3_16013))); })) / ((b_16014 - a3_16013) * (g_16016 - e_16015)));
}
// end 50936
Value f1916(double q2_17714, Value b_17706, double lean5_17707, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_17715 = element(G.Z3_1380, q2_17714); double X_17716 = ({ double t32838 = (num(({ Value t32837 = get(b_17706, NM(81), SITE(21267)); add(t32837, get(b_17706, NM(82), SITE(21268))); })) / 2.0); (t32838 + (num(z_17715) * lean5_17707)); });
return (({ Value t32844 = ({ const Value t32842 = land_17111->v; ({ const Value t32843[] = {Value(X_17716), z_17715}; invoke(t32842, NM(270), SITE(21271), t32843, uint32_t(2)); }); }); less(t32844, Value((num(get(b_17706, NM(424), SITE(21272))) * 0.45)), 0); }) ? null : listed({f2094(Value(X_17716), z_17715, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(({ const Value t32839 = land_17111->v; ({ const Value t32840[] = {Value(X_17716), z_17715, Value((700.0 + q2_17714))}; invoke(t32839, NM(338), SITE(21269), t32840, uint32_t(3)); }); }), 0.0), Value(0.5)), z_17715, yh_17122, H0_17119, f3_17114, dz_17106)), Value(({ double t32841 = ((8.0 * num((truthy(WX_17147->v) ? get(WX_17147->v, NM(1384), SITE(21270)) : Value(1.0)))) * num(f3_17114->v)); (t32841 / num(add(z_17715, dz_17106->v))); }))}));
}
// function 51246
Value w1936(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33435 = c2_17093->v; invoke(t33435, NM(134), SITE(21641), nullptr, uint32_t(0)); });
}
// bays2 52662
Value f2030(Box* inTunnel_17203, Box* land_17111, Box* X02_17221, Box* X12_17222, Box* along3_17294, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Box* frost_17176, Value asphalt_17296, Box* L2_17146, Box* ground4_17179, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
if (truthy(inTunnel_17203->v)) {
return undefined;
}
for (Walk t35308(({ const Value t35309 = get(land_17111->v, NM(77), SITE(22712)); ({ const Value t35310[] = {Value((num(X02_17221->v) - 10.0)), add(X12_17222->v, Value(10.0)), Value((-1.0))}; invoke(t35309, NM(1402), SITE(22713), t35310, uint32_t(3)); }); })); t35308.next();) { Value q2_18563 = t35308.now();
{
if (truthy(get(q2_18563, NM(66), SITE(22714)))) {
continue;
}
Value XS_18564 = ({ Value t35311 = get(q2_18563, NM(100), SITE(22715)); f2004(t35311, get(q2_18563, NM(169), SITE(22716)), Value(3.0)); });
(void)({ const Value t35312 = c2_17093->v; invoke(t35312, NM(132), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35313 = XS_18564; ({ const Value t35314[] = {Value(function(w2033, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35313, NM(12), SITE(22718), t35314, uint32_t(1)); }); });
{ double i_18571 = (num(lengthOf(XS_18564, SITE(22719))) - 1.0);
for (; (i_18571 >= 0.0); (i_18571 = (i_18571 - 1.0))) {
{
Value X_18572 = element(XS_18564, i_18571); double e_18573 = ({ double t35316 = f2031(X_18572, world_17095); (t35316 + f2032(X_18572, q2_18563)); });
(void)({ const Value t35317 = c2_17093->v; ({ const Value t35318[] = {f2094(X_18572, Value(e_18573), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t35319 = world_17095; ({ const Value t35320[] = {X_18572}; invoke(t35319, NM(338), SITE(22720), t35320, uint32_t(1)); }); }), Value(e_18573), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35317, NM(138), SITE(22721), t35318, uint32_t(2)); }); });
}
} }
(void)({ const Value t35321 = c2_17093->v; invoke(t35321, NM(137), SITE(22722), nullptr, uint32_t(0)); });
(void)({ Value t35327 = c2_17093->v; ({ const Value t35326 = ({ const Value t35322[] = {f2110((truthy(get(q2_18563, NM(1355), SITE(22724))) ? asphalt_17296 : ({ const Value t35323[] = {({ const Value t35324 = L2_17146->v; ({ const Value t35325[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t35324, NM(229), SITE(22723), t35325, uint32_t(1)); }); }), ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t35323, uint32_t(3)); })), Value(0.5), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t35322, uint32_t(1)); }); set(t35327, NM(49), t35326, SITE(22725)); t35326; }); });
(void)({ const Value t35328 = c2_17093->v; invoke(t35328, NM(134), SITE(22726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49918
Value w2124(const Call& c) { (void)c;   const Value q2_19124 = c.fn->held_()[0]; const Value a2_19125 = c.fn->held_()[1];  Value K2_19126 = c[0]; 
return ({ const Value t36745 = K2_19126; const Value t36746 = element(t36745, q2_19124); ({ Arr* t36747 = array(1); spread(t36747, a2_19125); const Value t36747r = call(t36746, t36745, t36747->a, uint32_t(t36747->n)); keep(t36747); t36747r; }); });
}
// Y 58186
Value w2307(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20202 = c[0]; 
return ({ const Value t38803 = P14_20163; ({ const Value t38804[] = {add(q2_20202, Value(0.26))}; invoke(t38803, NM(198), SITE(24915), t38804, uint32_t(1)); }); });
}
// function 58546
Value w2321(const Call& c) { (void)c;   const Value c2_20323 = c.fn->held_()[0]; const Value x02_20318 = c.fn->held_()[1]; const Value SP_20320 = c.fn->held_()[2]; const Value Y_20321 = c.fn->held_()[3]; const Value K_20315 = c.fn->held_()[4]; const Value css11_20324 = c.fn->held_()[5]; const Value L2_20325 = c.fn->held_()[6]; const Value z_20322 = c.fn->held_()[7]; const double wet__20326 = num(c.fn->held_()[8]);  Value a2_20329 = c[0]; Value b_20330 = c[1]; 
(void)({ const Value t38928 = c2_20323; invoke(t38928, NM(132), SITE(24998), nullptr, uint32_t(0)); });
{ Value i_20331 = a2_20329;
for (; less(i_20331, b_20330, 2); (i_20331 = Value((num(i_20331) + 1.0)))) {
(void)({ const Value t38930 = c2_20323; ({ const Value t38931[] = {add(x02_20318, Value((num(i_20331) * num(SP_20320)))), element(Y_20321, i_20331)}; invoke(t38930, NM(138), SITE(24999), t38931, uint32_t(2)); }); });
} }
(void)({ const Value t38932 = c2_20323; ({ const Value t38933[] = {add(x02_20318, Value((num(b_20330) * num(SP_20320)))), get(K_20315, NM(258), SITE(25000))}; invoke(t38932, NM(138), SITE(25001), t38933, uint32_t(2)); }); });
(void)({ const Value t38934 = c2_20323; ({ const Value t38935[] = {add(x02_20318, Value((num(a2_20329) * num(SP_20320)))), get(K_20315, NM(258), SITE(25002))}; invoke(t38934, NM(138), SITE(25003), t38935, uint32_t(2)); }); });
(void)({ const Value t38936 = c2_20323; invoke(t38936, NM(137), SITE(25004), nullptr, uint32_t(0)); });
(void)({ const Value t38940 = ({ const Value t38937[] = {({ const Value t38938 = K_20315; ({ const Value t38939[] = {get(L2_20325, NM(238), SITE(25005)), get(L2_20325, NM(38), SITE(25006)), Value((less(z_20322, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t38938, NM(189), SITE(25007), t38939, uint32_t(3)); }); }), Value((0.55 * wet__20326))}; call(css11_20324, undefined, t38937, uint32_t(2)); }); set(c2_20323, NM(49), t38940, SITE(25008)); t38940; });
(void)({ const Value t38941 = c2_20323; invoke(t38941, NM(134), SITE(25009), nullptr, uint32_t(0)); });
return undefined;
}
// function 58910
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20580 = c.fn->held_()[0];  Value t_20590 = c[0]; 
return ({ const Value t39399[] = {K_20580, t_20590}; call(G.greats_1659, undefined, t39399, uint32_t(2)); });
}
// path4 66174
Value f2496(Value c2_21441, Value top2_21455, Value y12_21458) { 
(void)({ const Value t41467 = c2_21441; invoke(t41467, NM(132), SITE(26541), nullptr, uint32_t(0)); });
(void)({ const Value t41468 = c2_21441; ({ const Value t41469[] = {element(element(top2_21455, 0.0), 0.0), y12_21458}; invoke(t41468, NM(139), SITE(26542), t41469, uint32_t(2)); }); });
for (Walk t41470(top2_21455); t41470.next();) { const Value t41471 = listOf(t41470.now()); Value x_21475 = element(t41471, 0.0); Value y_21476 = element(t41471, 1.0);
(void)({ const Value t41472 = c2_21441; ({ const Value t41473[] = {x_21475, y_21476}; invoke(t41472, NM(138), SITE(26543), t41473, uint32_t(2)); }); });
}
(void)({ const Value t41474 = c2_21441; ({ const Value t41475[] = {element(({ const Value t41476 = top2_21455; ({ const Value t41477[] = {Value((-1.0))}; invoke(t41476, NM(6), SITE(26544), t41477, uint32_t(1)); }); }), 0.0), y12_21458}; invoke(t41474, NM(138), SITE(26545), t41475, uint32_t(2)); }); });
(void)({ const Value t41478 = c2_21441; invoke(t41478, NM(137), SITE(26546), nullptr, uint32_t(0)); });
return undefined;
}
// function 67221
Value w2547(const Call& c) { (void)c;   const double X_21914 = num(c.fn->held_()[0]);  Value q2_21918 = c[0]; 
return Value(((equal(get(q2_21918, NM(9), SITE(27082)), TX(97)) && less(Value(X_21914), add(get(q2_21918, NM(81), SITE(27083)), Value(30.0)), 1)) && (X_21914 < (num(get(q2_21918, NM(82), SITE(27084))) - 40.0))));
}
// function 70485
Value w2679(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23093 = num(c.fn->held_()[0]); const double D9_23095 = num(c.fn->held_()[1]);  Value __23096 = c[0]; Value e_23097 = c[1]; 
return listed({listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value(((D9_23095 + 5.9) + (std::sin(((num(e_23097) / 8.0) * M_PI)) * 1.0)))})});
}
// function 72012
Value w2718(const Call& c) { (void)c;   const double a2_23434 = num(c.fn->held_()[0]);  Value __23436 = c[0]; Value k_23437 = c[1]; 
return listed({listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(0.2)}), listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(2.6)})});
}
// function 76016
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23621 = c.fn->held_()[0]; const Value css11_23622 = c.fn->held_()[1]; const Value mixc12_23623 = c.fn->held_()[2];  Value l_23667 = c[0]; Value k_23668 = c[1]; 
if (!truthy(lengthOf(l_23667, SITE(29180)))) {
return undefined;
}
(void)({ const Value t46012 = c2_23621; invoke(t46012, NM(132), SITE(29181), nullptr, uint32_t(0)); });
{ double e_23669 = 0.0;
for (; ({ double t46014 = e_23669; less(Value(t46014), lengthOf(l_23667, SITE(29182)), 0); }); (void)(e_23669 = (e_23669 + 2.0))) {
(void)({ const Value t46015 = c2_23621; ({ const Value t46016[] = {element(l_23667, e_23669), element(l_23667, (e_23669 + 1.0)), Value(1.1), Value(1.1)}; invoke(t46015, NM(227), SITE(29183), t46016, uint32_t(4)); }); });
} }
(void)({ const Value t46019 = ({ const Value t46017[] = {({ const Value t46018[] = {G.WARM14_2143, G.WHITE15_2142, Value(0.2)}; call(mixc12_23623, undefined, t46018, uint32_t(3)); }), Value(((0.85 * num(add(k_23668, Value(1.0)))) / 3.0))}; call(css11_23622, undefined, t46017, uint32_t(2)); }); set(c2_23621, NM(49), t46019, SITE(29184)); t46019; });
(void)({ const Value t46020 = c2_23621; invoke(t46020, NM(134), SITE(29185), nullptr, uint32_t(0)); });
return undefined;
}
// over13 76237
Value f2760(Value K_23891, Value n3_23892, Value z_23893, Value i0_23894, Value N8_23895, Value x02_23896, Value dx_23897, Value SP_23898, Value Y_23899) { Globals& G = *now_; 
if (truthy(({ const Value t46387[] = {K_23891, TX(185)}; call(G.either_2177, undefined, t46387, uint32_t(2)); }))) {
{
if (equal(z_23893, Value(3600.0))) {
(void)f2738(K_23891);
}
if (truthy(({ const Value t46391 = ({ const Value t46390 = ({ const Value t46388[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46388, uint32_t(2)); }); truthy(t46390) ? t46390 : ({ const Value t46389[] = {K_23891, TX(1901)}; call(G.either_2177, undefined, t46389, uint32_t(2)); }); }); !truthy(t46391) ? t46391 : element(G.WALL2_2179, z_23893); }))) {
(void)f2740(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const bool t46395 = (equal(z_23893, Value(95.0)) || equal(z_23893, Value(68.0))); !t46395 ? Value(t46395) : ({ const Value t46394 = get(({ Value t46392 = get(K_23891, NM(344), SITE(29459)); element(t46392, get(K_23891, NM(345), SITE(29460))); }), NM(1110), SITE(29461)); truthy(t46394) ? t46394 : get(({ Value t46393 = get(K_23891, NM(344), SITE(29462)); element(t46393, get(K_23891, NM(347), SITE(29463))); }), NM(1110), SITE(29464)); }); }))) {
(void)f2597(K_23891, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899, G.SAND2_2150);
}
if (truthy(({ const bool t46397 = equal(z_23893, Value(95.0)); !t46397 ? Value(t46397) : ({ const Value t46396[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46396, uint32_t(2)); }); }))) {
(void)f2745(K_23891);
}
}
}
if (truthy(({ const bool t46401 = (equal(z_23893, Value(3600.0)) || equal(z_23893, Value(7500.0))); !t46401 ? Value(t46401) : ({ const Value t46400 = ({ const Value t46398[] = {K_23891, TX(1846)}; call(G.either_2177, undefined, t46398, uint32_t(2)); }); truthy(t46400) ? t46400 : ({ const Value t46399[] = {K_23891, TX(97)}; call(G.either_2177, undefined, t46399, uint32_t(2)); }); }); }))) {
(void)f2742(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const Value t46402[] = {K_23891, TX(1903)}; call(G.either_2177, undefined, t46402, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2180, z_23893))) {
(void)f2753(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(element(G.POOLS_2182, z_23893))) {
(void)f2755(K_23891, n3_23892, z_23893, i0_23894, N8_23895, dx_23897);
}
if (truthy(element(G.BLADES_2181, z_23893))) {
(void)f2757(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (equal(z_23893, Value(68.0))) {
(void)f2748(K_23891);
}
}
}
if (truthy(({ const Value t46404 = ({ const Value t46403[] = {K_23891, TX(1904)}; call(G.either_2177, undefined, t46403, uint32_t(2)); }); !truthy(t46404) ? t46404 : element(G.ROWS_2_2183, z_23893); }))) {
(void)f2758(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 78525
Value w2819(const Call& c) { (void)c;   const double a2_24379 = num(c.fn->held_()[0]); const double b_24380 = num(c.fn->held_()[1]); Box* v_24388 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __24389 = c[0]; Value e_24390 = c[1]; 
return listed({Value(((a2_24379 + 0.5) + ((num(e_24390) * (b_24380 - 1.0)) / 24.0))), Value(({ double t47468 = (7.0 + (num(v_24388->v) * 3.0)); (t47468 + (1.1 * std::sin(num(({ double t47467 = (num(e_24390) * 0.8); add(Value(t47467), v_24388->v); }))))); }))});
}
// function 78688
Value w2834(const Call& c) { (void)c;   const Value c2_24505 = c.fn->held_()[0]; const Value PX_24487 = c.fn->held_()[1]; const double z_24495 = num(c.fn->held_()[2]); const double h1_24512 = num(c.fn->held_()[3]); const double m3_24496 = num(c.fn->held_()[4]); const Value PY_24488 = c.fn->held_()[5]; const Value world_24494 = c.fn->held_()[6];  Value X_24515 = c[0]; Value e_24516 = c[1]; 
return ({ const Value t47836 = c2_24505; const Value t47837 = element(t47836, (truthy(e_24516) ? TX(87) : TX(88))); ({ const Value t47838[] = {({ const Value t47839[] = {X_24515, Value(z_24495)}; call(PX_24487, undefined, t47839, uint32_t(2)); }), Value((num(f2832(X_24515, PY_24488, world_24494, z_24495)) - (h1_24512 * m3_24496)))}; call(t47837, t47836, t47838, uint32_t(2)); }); });
}
// y 83374
Value f2904(double X_25058, Value K_25045, Value Q_25046, double drop2_25049, Value z_25047) { 
return ({ const Value t49101 = K_25045; ({ const Value t49102[] = {Value((num(({ const Value t49103 = Q_25046; ({ const Value t49104[] = {Value(X_25058)}; invoke(t49103, NM(336), SITE(31039), t49104, uint32_t(1)); }); })) - drop2_25049)), z_25047}; invoke(t49101, NM(261), SITE(31040), t49102, uint32_t(2)); }); });
}
// function 83906
Value w2959(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 39.7, (-2.9), 90.0, (0.5 * S37_25311), 4.0, ({ Obj* t49930 = object(4); copyInto(t49930, st4_25297); t49930->put(NM(304), Value(true)); t49930->put(NM(1566), Value(0.2)); t49930->put(NM(1567), Value(0.1)); Value{t49930}; }));
}
// function 84021
Value w2985(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2];   
return f2994(K_25474, Q_25475, U2_25476, 58.2);
}
// t 84179
Value f2999(Value q2_25612, Value K_25594) { 
return ({ const Value t50532 = K_25594; ({ const Value t50533[] = {({ const Value t50534 = K_25594; ({ const Value t50535[] = {({ const Value t50536 = get(K_25594, NM(190), SITE(31874)); ({ const Value t50537[] = {q2_25612}; invoke(t50536, NM(229), SITE(31875), t50537, uint32_t(1)); }); }), get(get(K_25594, NM(190), SITE(31876)), NM(62), SITE(31877)), Value(0.1)}; invoke(t50534, NM(189), SITE(31878), t50535, uint32_t(3)); }); })}; invoke(t50532, NM(188), SITE(31879), t50533, uint32_t(1)); }); });
}
// cave 84593
Value f3034(Value K_25877, Value t_25878) { Globals& G = *now_; 
const Value t51198 = K_25877; needObject(t51198); Value c2_25879 = get(t51198, NM(99), SITE(32266)); Value PX_25880 = get(t51198, NM(260), SITE(32267)); Value PY_25881 = get(t51198, NM(261), SITE(32268)); Value world_25882 = get(t51198, NM(90), SITE(32269)); Value box10_25883 = get(t51198, NM(204), SITE(32270)); Value right_25884 = get(t51198, NM(264), SITE(32271)); Value bot_25885 = get(t51198, NM(258), SITE(32272)); Value X02_25886 = get(t51198, NM(88), SITE(32273)); Value X12_25887 = get(t51198, NM(89), SITE(32274)); double TZ2_25888 = 29.0;
(void)f3040(K_25877, t_25878);
for (Walk t51199(get(t_25878, NM(1348), SITE(32275))); t51199.next();) { Value h4_25889 = t51199.now();
{
if ((({ Value t51200 = get(h4_25889, NM(169), SITE(32276)); less(t51200, Value((num(X02_25886) - 40.0)), 0); }) || ({ Value t51201 = get(h4_25889, NM(100), SITE(32277)); less(t51201, add(X12_25887, Value(40.0)), 1); }))) {
{
if (((({ Value t51202 = get(h4_25889, NM(100), SITE(32278)); (num(t51202) - num(get(K_25877, NM(81), SITE(32279)))); }) > 0.0) && (({ Value t51203 = get(h4_25889, NM(100), SITE(32280)); (num(t51203) - num(get(K_25877, NM(81), SITE(32281)))); }) < 900.0))) {
(void)(void)(({ const Value t51204[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51204, uint32_t(2)); })), f3039();
}
continue;
}
}
Value Q_25890 = ({ const Value t51205[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51205, uint32_t(2)); });
Value l_25892 = Value(array());
(void)f3036(get(h4_25889, NM(100), SITE(32282)), 1.0, 0.0, l_25892, h4_25889, world_25882);
Value n3_25894 = lengthOf(l_25892, SITE(32283));
(void)f3036(get(h4_25889, NM(169), SITE(32284)), (-1.0), 1.0, l_25892, h4_25889, world_25882);
Value p_25895 = ({ const Value t51212 = ({ Arr* t51206 = array(2); spread(t51206, ({ const Value t51207 = l_25892; ({ const Value t51208[] = {Value(0.0), n3_25894}; invoke(t51207, NM(187), SITE(32285), t51208, uint32_t(2)); }); })); spread(t51206, ({ const Value t51211 = ({ const Value t51209 = l_25892; ({ const Value t51210[] = {n3_25894}; invoke(t51209, NM(187), SITE(32286), t51210, uint32_t(1)); }); }); invoke(t51211, NM(177), SITE(32287), nullptr, uint32_t(0)); })); Value{t51206}; }); ({ const Value t51213[] = {Value(function(w3037, "", 1, {PX_25880, Value(TZ2_25888), PY_25881}, 2))}; invoke(t51212, NM(41), SITE(32288), t51213, uint32_t(1)); }); });
(void)({ const Value t51214 = c2_25879; invoke(t51214, NM(54), SITE(32289), nullptr, uint32_t(0)); });
(void)({ const Value t51215 = c2_25879; invoke(t51215, NM(132), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51216 = p_25895; ({ const Value t51217[] = {Value(function(w3038, "", 2, {c2_25879}, 2))}; invoke(t51216, NM(12), SITE(32291), t51217, uint32_t(1)); }); });
(void)({ const Value t51218 = c2_25879; invoke(t51218, NM(137), SITE(32292), nullptr, uint32_t(0)); });
(void)({ const Value t51219 = c2_25879; invoke(t51219, NM(254), SITE(32293), nullptr, uint32_t(0)); });
(void)f3000(K_25877, Q_25890);
(void)({ const Value t51220 = c2_25879; invoke(t51220, NM(61), SITE(32294), nullptr, uint32_t(0)); });
for (Walk t51221(listed({listed({Value(1.0), n3_25894}), listed({n3_25894, Value((num(lengthOf(p_25895, SITE(32295))) - 1.0))})})); t51221.next();) { const Value t51222 = listOf(t51221.now()); Value a2_25906 = element(t51222, 0.0); Value b_25907 = element(t51222, 1.0);
{
(void)({ const Value t51223 = c2_25879; invoke(t51223, NM(132), SITE(32296), nullptr, uint32_t(0)); });
{ Value i_25908 = a2_25906;
for (; less(i_25908, b_25907, 0); (i_25908 = Value((num(i_25908) + 1.0)))) {
(void)({ const Value t51225 = c2_25879; ({ const Value t51226[] = {element(element(p_25895, i_25908), 0.0), element(element(p_25895, i_25908), 1.0)}; invoke(t51225, NM(138), SITE(32297), t51226, uint32_t(2)); }); });
} }
(void)({ const Value t51233 = ({ const Value t51227 = K_25877; ({ const Value t51228[] = {({ const Value t51229 = K_25877; ({ const Value t51230[] = {({ const Value t51231 = get(K_25877, NM(190), SITE(32298)); ({ const Value t51232[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t51231, NM(229), SITE(32299), t51232, uint32_t(1)); }); }), get(get(K_25877, NM(190), SITE(32300)), NM(62), SITE(32301)), Value(0.1)}; invoke(t51229, NM(189), SITE(32302), t51230, uint32_t(3)); }); }), Value(0.9)}; invoke(t51227, NM(188), SITE(32303), t51228, uint32_t(2)); }); }); set(c2_25879, NM(131), t51233, SITE(32304)); t51233; });
(void)({ const double t51234 = 2.4; set(c2_25879, NM(135), Value(t51234), SITE(32305)); t51234; });
(void)({ const Value t51235 = c2_25879; invoke(t51235, NM(136), SITE(32306), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_25883; undefined; });
(void)({ right_25884; undefined; });
(void)({ bot_25885; undefined; });
return undefined;
}
Value w3034(const Call& c) { (void)c;  return Value(f3034(c[0], c[1])); }
// comet 85106
Value f3100(Value c2_26250, double w_26251) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value el2_26252 = ({ const Value t51959 = G.tails_2471; ({ const Value t51960[] = {TX(1592)}; invoke(t51959, NM(147), SITE(32820), t51960, uint32_t(1)); }); });
if (!truthy(el2_26252)) {
{
(void)(el2_26252 = ({ const Value t51961 = global(NM(30), SITE(32821)); ({ const Value t51962[] = {TX(303)}; invoke(t51961, NM(591), SITE(32822), t51962, uint32_t(1)); }); }));
(void)({ const double t51963 = 300.0; set(el2_26252, NM(51), Value(t51963), SITE(32823)); t51963; });
(void)({ const double t51964 = 110.0; set(el2_26252, NM(338), Value(t51964), SITE(32824)); t51964; });
Value g_26254 = ({ const Value t51965 = el2_26252; ({ const Value t51966[] = {TX(304)}; invoke(t51965, NM(592), SITE(32825), t51966, uint32_t(1)); }); });
Value im_26255 = ({ Value t51968; t51968 = ({ const Value t51969 = g_26254; if (t51969.none()) goto L51967; const Value t51970 = get(t51969, NM(593), SITE(32826)); if (t51970.none()) goto L51967; ({ const Value t51971[] = {Value(300.0), Value(110.0)}; call(t51970, t51969, t51971, uint32_t(2)); }); }); L51967: t51968; });
if (!truthy(({ Value t51973; t51973 = ({ const Value t51974 = im_26255; if (t51974.none()) goto L51972; get(t51974, NM(594), SITE(32827)); }); L51972: t51973; }))) {
return undefined;
}
{ double j_26256 = 0.0;
for (; (j_26256 < 110.0); (j_26256 = (j_26256 + 1.0))) {
{ double i_26257 = 0.0;
for (; (i_26257 < 300.0); (i_26257 = (i_26257 + 1.0))) {
{
double u_26258 = ((i_26257 - 14.0) / 286.0); double v_26259 = (j_26256 - 55.0); double o_26260 = (({ double t51977 = (j_26256 * 300.0); (t51977 + i_26257); }) * 4.0);
Box* R3_26261 = box(Value(0.0)); Box* G14_26262 = box(Value(0.0)); Box* B8_26263 = box(Value(0.0));

if ((u_26258 > 0.0)) {
{
(void)f3101(((-6.0) * u_26258), (1.3 + (8.0 * u_26258)), (0.75 * Jpow((1.0 - u_26258), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
(void)f3101(((9.0 * u_26258) + ((24.0 * u_26258) * u_26258)), (1.8 + (21.0 * u_26258)), (0.62 * Jpow((1.0 - u_26258), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
}
}
double r_26265 = Jhypot((i_26257 - 14.0), v_26259);
double h5_26266 = ((1.25 * std::exp((-Jpow((r_26265 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26265) / 7.0))));
(void)(R3_26261->v = add(R3_26261->v, Value((236.0 * h5_26266))));
(void)(G14_26262->v = add(G14_26262->v, Value((248.0 * h5_26266))));
(void)(B8_26263->v = add(B8_26263->v, Value((255.0 * h5_26266))));
double a2_26267 = Jmin(1.0, (({ Value t51978 = R3_26261->v; Value t51979 = G14_26262->v; Jmax(Jmax(num(t51978), num(t51979)), num(B8_26263->v)); }) / 255.0));
(void)({ Value t51981 = get(im_26255, NM(594), SITE(32828)); ({ const double t51980 = (truthy(a2_26267) ? (num(R3_26261->v) / a2_26267) : 0.0); put(t51981, Value(o_26260), Value(t51980)); t51980; }); });
(void)({ Value t51983 = get(im_26255, NM(594), SITE(32829)); ({ const double t51982 = (truthy(a2_26267) ? (num(G14_26262->v) / a2_26267) : 0.0); put(t51983, Value((o_26260 + 1.0)), Value(t51982)); t51982; }); });
(void)({ Value t51985 = get(im_26255, NM(594), SITE(32830)); ({ const double t51984 = (truthy(a2_26267) ? (num(B8_26263->v) / a2_26267) : 0.0); put(t51985, Value((o_26260 + 2.0)), Value(t51984)); t51984; }); });
(void)({ const double t51986 = (255.0 * a2_26267); put(get(im_26255, NM(594), SITE(32831)), Value((o_26260 + 3.0)), Value(t51986)); t51986; });
}
} }
} }
(void)({ const Value t51987 = g_26254; ({ const Value t51988[] = {im_26255, Value(0.0), Value(0.0)}; invoke(t51987, NM(595), SITE(32832), t51988, uint32_t(3)); }); });
(void)({ const Value t51989 = G.tails_2471; ({ const Value t51990[] = {TX(1592), el2_26252}; invoke(t51989, NM(150), SITE(32833), t51990, uint32_t(2)); }); });
}
}
(void)({ const bool t51991 = true; set(c2_26250, NM(1161), Value(t51991), SITE(32834)); t51991; });
double h4_26253 = (w_26251 * 0.5);
(void)({ const Value t51992 = c2_26250; ({ const Value t51993[] = {el2_26252, Value((((-w_26251) * 14.0) / 300.0)), Value((((-h4_26253) * 55.0) / 110.0)), Value(w_26251), Value(((h4_26253 * 0.74) / 0.74))}; invoke(t51992, NM(152), SITE(32835), t51993, uint32_t(5)); }); });
return undefined;
}
// locks 85878
Value f3127(Value K_26609) { Globals& G = *now_; 
Value out7_26610 = Value(array()); const Value t52689 = K_26609; needObject(t52689); Value X02_26611 = get(t52689, NM(88), SITE(33240)); Value X12_26612 = get(t52689, NM(89), SITE(33241));
for (Walk t52690(({ const Value t52691[] = {K_26609}; call(G.seen_2494, undefined, t52691, uint32_t(1)); })); t52690.next();) { Value q2_26613 = t52690.now();
{
Value S37_26614 = ({ const Value t52692[] = {get(K_26609, NM(90), SITE(33242)), q2_26613}; call(G.lockState_2330, undefined, t52692, uint32_t(2)); });
{ Box* k_26615 = box(Value(0.0));
for (bool t52693 = false;; t52693 = true) { if (t52693) { k_26615 = box(k_26615->v); (k_26615->v = Value((num(k_26615->v) + 1.0)));
 } if (!({ Value t52694 = k_26615->v; less(t52694, lengthOf(get(q2_26613, NM(1547), SITE(33243)), SITE(33244)), 0); })) break;
{
Value X_26616 = ({ Value t52695 = get(q2_26613, NM(1547), SITE(33245)); element(t52695, k_26615->v); });
if ((less(X_26616, Value((num(X02_26611) - 4.0)), 0) || less(X_26616, add(X12_26612, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52696 = out7_26610; ({ const Value t52697[] = {listed({Value(99.0), Value(function(w3128, "", 0, {K_26609, q2_26613, X_26616}, 2))})}; invoke(t52696, NM(5), SITE(33246), t52697, uint32_t(1)); }); });
if (less(({ Value t52698 = get(S37_26614, NM(80), SITE(33247)); element(t52698, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52699 = out7_26610; ({ const Value t52700[] = {listed({Value((({ Value t52705 = ({ const Value t52701 = K_26609; ({ const Value t52702[] = {X_26616, Value(33.0)}; invoke(t52701, NM(260), SITE(33248), t52702, uint32_t(2)); }); }); less(t52705, ({ const Value t52703 = K_26609; ({ const Value t52704[] = {get(K_26609, NM(815), SITE(33249)), Value(33.0)}; invoke(t52703, NM(260), SITE(33250), t52704, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3129, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52699, NM(5), SITE(33251), t52700, uint32_t(1)); }); });
}
if (less(({ Value t52706 = get(S37_26614, NM(80), SITE(33252)); element(t52706, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52707 = out7_26610; ({ const Value t52708[] = {listed({add(G.Z0_2480, Value(0.1)), Value(function(w3130, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52707, NM(5), SITE(33253), t52708, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52709 = out7_26610; ({ const Value t52710[] = {listed({Value(99.0), Value(function(w3131, "", 0, {K_26609, q2_26613}, 2))})}; invoke(t52709, NM(5), SITE(33254), t52710, uint32_t(1)); }); });
{ double i_26617 = 0.0;
for (; ({ double t52712 = i_26617; less(Value(t52712), get(q2_26613, NM(1548), SITE(33255)), 0); }); (i_26617 = (i_26617 + 1.0))) {
for (Walk t52713(f3141(q2_26613, i_26617)); t52713.next();) { Value w_26618 = t52713.now();
if ((({ Value t52714 = get(w_26618, NM(76), SITE(33256)); less(t52714, Value((num(X02_26611) - 2.0)), 1); }) && ({ Value t52715 = get(w_26618, NM(76), SITE(33257)); less(t52715, add(X12_26612, Value(2.0)), 0); }))) {
(void)({ const Value t52716 = out7_26610; ({ const Value t52717[] = {listed({get(w_26618, NM(74), SITE(33258)), Value(function(w3132, "", 0, {K_26609, w_26618}, 2))})}; invoke(t52716, NM(5), SITE(33259), t52717, uint32_t(1)); }); });
}
}
} }
}
}
return out7_26610;
}
// function 86918
Value w3163(const Call& c) { (void)c;   const Value a2_26816 = c.fn->held_()[0]; const Value b_26817 = c.fn->held_()[1]; const double H5_26821 = num(c.fn->held_()[2]);  Value u_26824 = c[0]; 
return listed({listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value(0.3)}), listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value((H5_26821 - 0.12))})});
}
// dishOn 87378
Value f3200(Value K_27126, Value P14_27127, double x_27128, Value y_27129, Value R3_27130, Value a2_27131, Value fill_27132, Value foot7_27133) { 
double u_27134 = std::cos(num(a2_27131)); double v_27135 = std::sin(num(a2_27131));
if (truthy(foot7_27133)) {
(void)({ const Value t53897 = P14_27127; ({ const Value t53898[] = {listed({listed({Value((x_27128 - (num(R3_27130) * 0.32))), Value(0.0)}), listed({Value((x_27128 - (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.32))), Value(0.0)})}), foot7_27133}; invoke(t53897, NM(203), SITE(34006), t53898, uint32_t(2)); }); });
}
Value l_27137 = Value(array());
{ double i_27140 = 0.0;
for (; (i_27140 <= 14.0); (i_27140 = (i_27140 + 1.0))) {
{
double e_27141 = ((i_27140 / 7.0) - 1.0);
(void)({ const Value t53900 = l_27137; ({ const Value t53901[] = {({ double t53902 = (((num(R3_27130) * 0.34) * e_27141) * e_27141); f3201(t53902, Value((e_27141 * num(R3_27130))), x_27128, u_27134, v_27135, y_27129); })}; invoke(t53900, NM(5), SITE(34007), t53901, uint32_t(1)); }); });
}
} }
(void)({ const Value t53903 = P14_27127; ({ const Value t53904[] = {l_27137, fill_27132}; invoke(t53903, NM(203), SITE(34008), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = P14_27127; ({ const Value t53906[] = {listed({listed({({ double t53907 = (num(R3_27130) * 0.34); f3201(t53907, Value((-num(R3_27130))), x_27128, u_27134, v_27135, y_27129); }), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.34), R3_27130, x_27128, u_27134, v_27135, y_27129)}), listed({f3201(0.0, Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)})}), null, Value(0.8)}; invoke(t53905, NM(205), SITE(34009), t53906, uint32_t(3)); }); });
(void)({ const Value t53908 = P14_27127; ({ Arr* t53909 = array(4); spread(t53909, f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)); t53909->push(Value((num(R3_27130) * 0.06))); t53909->push(fill_27132); t53909->push(Value(false)); const Value t53909r = invoke(t53908, NM(207), SITE(34010), t53909->a, uint32_t(t53909->n)); keep(t53909); t53909r; }); });
return undefined;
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
// uv 98199
Value f3604(Value x_30154, Value y_30155, Value r4_30133, double g_30145, Value rise_30140) { 
return listed({x_30154, Value((((num(y_30155) - num(get(r4_30133, NM(598), SITE(38232)))) * g_30145) / num(rise_30140)))});
}
Value w3604(const Call& c) { (void)c; const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2]; return Value(f3604(c[0], c[1], r4_30133, g_30145, rise_30140)); }
// function 98353
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30102 = c.fn->held_()[0]; const Value s2_30112 = c.fn->held_()[1]; const Value c0_30096 = c.fn->held_()[2]; const Value c1_30097 = c.fn->held_()[3]; const Value b0_30365 = c.fn->held_()[4]; const Value b1_30366 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]);  Value a2_30371 = c[0]; Value y_30372 = c[1]; Value b_30373 = c[2]; 
return f3600(({ const Value t61457[] = {Value(Jmax(num(get(s2_30112, NM(297), SITE(38345))), num(c0_30096))), Value(Jmin(num(get(s2_30112, NM(597), SITE(38346))), num(c1_30097))), Value(({ double t61458 = (num(b_30373) - num(b0_30365)); (t61458 / (num(b1_30366) - num(b0_30365))); }))}; call(G.mix_26, undefined, t61457, uint32_t(3)); }), y_30372, card2_30091, W6_30100, T4_30101);
}
// function 101822
Value w3839(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31507 = c.fn->held_()[0]; const Value have2_31509 = c.fn->held_()[1]; const double r_31508 = num(c.fn->held_()[2]);  Value e_31513 = c[0]; 
Box* h4_31514 = box(Value(0.0));
return ({ const Value t63313[] = {({ const Value t63314 = l_31507; ({ const Value t63315[] = {Value(function(w3840, "", 2, {Value(reinterpret_cast<uint64_t>(h4_31514), 0), have2_31509, l_31507, e_31513}, 2))}; invoke(t63314, NM(41), SITE(39555), t63315, uint32_t(1)); }); }), Value(r_31508)}; call(G.blur2_3150, undefined, t63313, uint32_t(2)); });
}
// out7 102057
Value f3883(Value q2_31746, Value sec6_31742) { 
return add(add(TX(2295), ({ const Value t63467 = ({ const Value t63465 = ({ Arr* t63458 = array(2); spread(t63458, ({ const Value t63459 = sec6_31742; ({ const Value t63460[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63459, NM(41), SITE(39655), t63460, uint32_t(1)); }); })); spread(t63458, ({ const Value t63463 = ({ const Value t63462 = ({ const Value t63461 = sec6_31742; invoke(t63461, NM(187), SITE(39656), nullptr, uint32_t(0)); }); invoke(t63462, NM(177), SITE(39657), nullptr, uint32_t(0)); }); ({ const Value t63464[] = {Value(function(w3885, "", 1, {}, 2))}; invoke(t63463, NM(41), SITE(39658), t63464, uint32_t(1)); }); })); Value{t63458}; }); ({ const Value t63466[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t63465, NM(41), SITE(39659), t63466, uint32_t(1)); }); }); ({ const Value t63468[] = {TX(2296)}; invoke(t63467, NM(42), SITE(39660), t63468, uint32_t(1)); }); })), TX(2297));
}
// at11 102537
Value f3988(double e_32312, Value r_32313, double x_32314, Value G14_32306, double N8_32308, Value a2_32307) { 
double t_32315 = ((num(({ Value t64523 = element(get(G14_32306, NM(100), SITE(40197)), 0.0); add(t64523, Value(((({ Value t64522 = element(get(G14_32306, NM(100), SITE(40198)), 1.0); (num(t64522) - num(element(get(G14_32306, NM(100), SITE(40199)), 0.0))); }) * e_32312) / N8_32308))); })) * M_PI) / 180.0);
return listed({listed({Value(x_32314), ({ Value t64524 = get(a2_32307, NM(97), SITE(40200)); add(t64524, Value((num(r_32313) * std::sin(t_32315)))); }), ({ Value t64525 = get(a2_32307, NM(0), SITE(40201)); add(t64525, Value((num(r_32313) * std::cos(t_32315)))); })}), listed({Value(0.0), Value(std::sin(t_32315)), Value(std::cos(t_32315))})});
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
// function 103501
Value w4055(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32631 = c.fn->held_()[1];   
return ({ Value t65039; t65039 = ({ const Value t65040 = q2_32623; const Value t65041 = get(t65040, NM(613), SITE(40439)); if (t65041.none()) goto L65038; ({ const Value t65042[] = {P14_32631}; call(t65041, t65040, t65042, uint32_t(1)); }); }); L65038: t65039; });
}
// sellengine 139292
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; const Value need3_33833 = c.fn->held_()[1]; Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34180 = c[0]; Value eid_34181 = c[1]; 
(void)({ const Value t68597[] = {s2_34180}; call(free4_33862, undefined, t68597, uint32_t(1)); });
Value e_34182 = ({ const Value t68598 = f4292(s2_34180); ({ const Value t68599[] = {Value(function(w4339, "", 1, {eid_34181}, 2))}; invoke(t68598, NM(326), SITE(42813), t68599, uint32_t(1)); }); });
(void)({ const Value t68600[] = {e_34182, TX(2747)}; call(need3_33833, undefined, t68600, uint32_t(2)); });
Value v_34183 = f4311(e_34182, round53_33857);
(void)({ const Value t68601[] = {s2_34180, v_34183, TX(2742)}; call(pay2_33830->v, undefined, t68601, uint32_t(3)); });
(void)({ Value t68605 = get(s2_34180, NM(1054), SITE(42815)); ({ const Value t68604 = ({ const Value t68602 = f4292(s2_34180); ({ const Value t68603[] = {Value(function(w4340, "", 1, {e_34182}, 2))}; invoke(t68602, NM(4), SITE(42814), t68603, uint32_t(1)); }); }); set(t68605, NM(1860), t68604, SITE(42816)); t68604; }); });
(void)({ const Value t68606[] = {s2_34180, glue({TX(2762), get(({ Value t68607 = G.KITS_161; element(t68607, get(e_34182, NM(107), SITE(42817))); }), NM(112), SITE(42818)), TX(2763), ({ const Value t68608[] = {v_34183}; call(money2_33856->v, undefined, t68608, uint32_t(1)); }), TX(2764)})}; call(note2_33829->v, undefined, t68606, uint32_t(2)); });
return undefined;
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
// you 139885
Value f4386(Value k_34318, Value s2_34306, Value out7_34314) { 
if (!truthy(element(get(s2_34306, NM(57), SITE(43170)), k_34318))) {
(void)({ const Value t69012 = out7_34314; ({ const Value t69013[] = {k_34318}; invoke(t69012, NM(5), SITE(43171), t69013, uint32_t(1)); }); });
}
return undefined;
}
// drop2 140109
double f4424(Value f3_34447, Value v_34448, Value start3_34424) { 
return (looseEqual(v_34448, null) ? 0.0 : Jmax(0.0, (num(element(start3_34424, f3_34447)) - num(v_34448))));
}
// function 142173
Value w4550(const Call& c) { (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c2_34910 = c[0]; 
return ({ Value t71361 = get(s2_34895, NM(1895), SITE(45485)); ({ const Value t71360 = Value(object()); put(t71361, c2_34910, t71360); t71360; }); });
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
// function 142266
Value w4581(const Call& c) { (void)c;     Value r_34974 = c[0]; 
return Value((equal(get(get(r_34974, NM(524), SITE(45699)), NM(9), SITE(45700)), TX(3020)) && !truthy(get(r_34974, NM(820), SITE(45701)))));
}
// function 143250
Value w4649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35228 = c[0]; 
return ({ const Value t72197[] = {p3_35228, Value(2.0)}; call(G.lying2_3717, undefined, t72197, uint32_t(2)); });
}
// function 143808
Value w4691(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35380 = c[0]; 
return f4694(p2_35380, ({ const Value t72523 = get(s2_35361, NM(2042), SITE(46320)); !t72523.none() ? t72523 : Value(0.4); }));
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
// function 147381
Value w4957(const Call& c) { (void)c;   const Value u_36245 = c.fn->held_()[0]; const Value t_36244 = c.fn->held_()[1];  Value p2_36251 = c[0]; 
return f4939(p2_36251, Value(0.74), Value(1.06), u_36245, 1.02, 0.95, t_36244);
}
// view 147686
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36492 = c.fn->held_()[0]; const Value end_36499 = c.fn->held_()[1]; const Value G14_36493 = c.fn->held_()[2];  Value t_36502 = c[0]; 
return listed({({ const Value t75426[] = {Value((num(get(P14_36492, NM(99), SITE(47890))) - 1.7)), Value((num(add(end_36499, get(G14_36493, NM(507), SITE(47891)))) / 2.0)), ({ const Value t75427[] = {t_36502, Value(3.4), Value(5.4)}; call(G.S19_4564, undefined, t75427, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75426, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// corner3 147709
Value f5045(Value c2_36522) { Globals& G = *now_; 
const Value t75472 = c2_36522; needObject(t75472); Value P14_36523 = get(t75472, NM(601), SITE(47929)); Value G14_36524 = get(t75472, NM(398), SITE(47930)); double hit2_36525 = 1.7; double len_36527 = 12.6; Value C3_36528 = add(get(G14_36524, NM(99), SITE(47931)), Value(0.3)); Value d_36529 = ({ const Value t75473[] = {TX(4126), C3_36528, made(SHAPE(832), {Value(4.2), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75473, uint32_t(3)); });
(void)({ const Value t75476 = ({ const Value t75474 = d_36529; ({ const Value t75475[] = {add(get(G14_36524, NM(507), SITE(47932)), Value(0.25)), Value(1.0)}; invoke(t75474, NM(886), SITE(47933), t75475, uint32_t(2)); }); }); ({ const Value t75477[] = {Value((-1.0))}; invoke(t75476, NM(613), SITE(47934), t75477, uint32_t(1)); }); });
Value wave_36530 = get(d_36529, NM(93), SITE(47935));
(void)({ const Value t75486 = ({ const Value t75484 = ({ const Value t75482 = ({ const Value t75480 = ({ const Value t75478 = d_36529; ({ const Value t75479[] = {TX(940), Value(1.6)}; invoke(t75478, NM(890), SITE(47936), t75479, uint32_t(2)); }); }); ({ const Value t75481[] = {TX(969), Value(1.0)}; invoke(t75480, NM(890), SITE(47937), t75481, uint32_t(2)); }); }); ({ const Value t75483[] = {TX(769), Value(1.8)}; invoke(t75482, NM(890), SITE(47938), t75483, uint32_t(2)); }); }); ({ const Value t75485[] = {TX(773), Value(9.0)}; invoke(t75484, NM(890), SITE(47939), t75485, uint32_t(2)); }); }); invoke(t75486, NM(82), SITE(47940), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(len_36527), Value(function(w5047, "view", 1, {P14_36523}, 2)), listed({listed({Value(8.2), TX(2596), TX(4127)})}), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36525)}), listed({Value(hit2_36525), TX(4117), Value(4.0), Value(0.2)}), listed({Value((hit2_36525 + 0.01)), TX(4129), Value(4.0), Value(0.15)}), listed({add(wave_36530, Value(0.2)), TX(946), Value(4.0)})}), Value(function(w5048, "at", 1, {Value(hit2_36525), d_36529, P14_36523, G14_36524}, 0))});
}
Value w5045(const Call& c) { (void)c;  return Value(f5045(c[0])); }
// x 147741
double f5056(Value t_36560, double hit2_36556) { 
return (less(t_36560, Value(hit2_36556), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36560) / hit2_36556)), 1.5)) : 0.0);
}
// bottle 148338
Value f5197(Value c2_37076) { Globals& G = *now_; 
const Value t76493 = c2_37076; needObject(t76493); Value G14_37077 = get(t76493, NM(398), SITE(48567)); Value x02_37078 = add(element(get(G14_37077, NM(826), SITE(48568)), 0.0), Value(0.12)); double sx_37079 = ({ Value t76494 = add(element(get(G14_37077, NM(826), SITE(48569)), 0.0), Value(0.78)); Jmin(num(t76494), (num(element(get(G14_37077, NM(826), SITE(48570)), 1.0)) - 0.28)); }); Value y_37080 = add(get(G14_37077, NM(503), SITE(48571)), Value(0.1));
return made(SHAPE(758), {TX(4227), listed({Value(sx_37079), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_37076, NM(877), SITE(48572)), TX(4227)})}), ({ Arr* t76495 = array(4); t76495->push(listed({Value(0.06), TX(1108)})); t76495->push(listed({Value(1.36), TX(3647), Value((-7.0))})); spread(t76495, ({ const Value t76496[] = {({ const Value t76497[] = {Value(1.62), Value(3.2)}; call(G.backs2_4400, undefined, t76497, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76496, uint32_t(2)); })); t76495->push(listed({Value(3.83), TX(1047)})); Value{t76495}; }), Value(function(w5198, "at", 1, {x02_37078, Value(sx_37079), y_37080, c2_37076}, 0))});
}
// function 151088
Value w5302(const Call& c) { (void)c;   const Value said_37538 = c.fn->held_()[0]; const Value d_37536 = c.fn->held_()[1];  const Value t77344 = listOf(c[0]); Value t_37539 = element(t77344, 0.0); Value w_37540 = element(t77344, 1.0); Value when_37541 = element(t77344, 2.0); 
return listed({t_37539, w_37540, ({ Value t77345 = get(d_37536, NM(1311), SITE(49193)); f5237(said_37538, w_37540, when_37541, t77345, Value(function(w5303, "", 0, {}, 2))); })});
}
// view 151111
Value w5311(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value a2_37565 = c.fn->held_()[1];  Value t_37572 = c[0]; 
return listed({Value((num(add(add(get(G14_37563, NM(509), SITE(49218)), a2_37565), Value(1.4))) / 2.0)), ({ const Value t77376[] = {Value(1.5), Value(1.2), ({ const Value t77377[] = {t_37572, Value(2.0), Value(5.0)}; call(G.S35_4734, undefined, t77377, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77376, uint32_t(3)); }), Value(1.12)});
}
// describe 156086
Value f5362(Value i_37778, Value mode_37779) { Globals& G = *now_; 
Value c2_37780 = element(G.cars5_4944, i_37778); Value v_37781 = element(c2_37780, (equal(mode_37779, TX(15)) ? TX(15) : TX(4344))); Value t_37782 = ({ const Value t77737[] = {i_37778}; call(G.tuneOf_4970, undefined, t77737, uint32_t(1)); }); Value tuned_37783 = ({ const Value t77738[] = {i_37778}; call(G.curveOf_4971, undefined, t77738, uint32_t(1)); }); Value d_37784 = ({ const Value t77739 = tuned_37783; truthy(t77739) ? t77739 : get(c2_37780, NM(1812), SITE(49485)); }); double grow3_37785 = ({ Value t77740 = (equal(get(v_37781, NM(1884), SITE(49487)), TX(2798)) ? Value(1.0) : get(t_37782, NM(1803), SITE(49486))); (num(t77740) * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49488))))); });
Value ratio_37786 = ({ const Value t77741 = get(v_37781, NM(1750), SITE(49489)); ({ const Value t77742[] = {Value(function(w5363, "", 2, {t_37782}, 2))}; invoke(t77741, NM(41), SITE(49490), t77742, uint32_t(1)); }); }); double kw_37787 = num(({ const Value t77743 = global(NM(39), SITE(49491)); ({ Arr* t77744 = array(1); spread(t77744, ({ const Value t77745 = get(d_37784, NM(28), SITE(49492)); ({ const Value t77746[] = {Value(function(w5364, "", 2, {d_37784}, 2))}; invoke(t77745, NM(41), SITE(49493), t77746, uint32_t(1)); }); })); const Value t77744r = invoke(t77743, NM(252), SITE(49494), t77744->a, uint32_t(t77744->n)); keep(t77744); t77744r; }); })); double nm_37788 = num(({ const Value t77747 = global(NM(39), SITE(49495)); ({ Arr* t77748 = array(1); spread(t77748, get(d_37784, NM(29), SITE(49496))); const Value t77748r = invoke(t77747, NM(252), SITE(49497), t77748->a, uint32_t(t77748->n)); keep(t77748); t77748r; }); }));
return ({ Obj* t77749 = object(15); t77749->put(NM(78), i_37778); copyInto(t77749, v_37781); t77749->put(NM(18), (truthy(get(G.S36_4966, NM(2158), SITE(49502))) ? ({ const Value t77750 = get(get(get(G.S36_4966, NM(2158), SITE(49498)), NM(898), SITE(49499)), NM(18), SITE(49500)); truthy(t77750) ? t77750 : get(v_37781, NM(18), SITE(49501)); }) : ({ const Value t77751[] = {c2_37780}; call(G.called_3940, undefined, t77751, uint32_t(1)); }))); t77749->put(NM(1414), Value(equal(mode_37779, TX(2058)))); t77749->put(NM(1983), t_37782); t77749->put(NM(1750), ratio_37786); t77749->put(NM(2159), ({ Value t77752 = get(v_37781, NM(1749), SITE(49503)); f16(d_37784, ratio_37786, t77752, get(t_37782, NM(2160), SITE(49504))); })); t77749->put(NM(2161), Value((({ double t77753 = (kw_37787 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49505))))); Jmax(t77753, num(get(c2_37780, NM(1741), SITE(49506)))); }) * 1.2))); t77749->put(NM(2162), Value((({ double t77754 = (nm_37788 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49507))))); Jmax(t77754, num(get(c2_37780, NM(29), SITE(49508)))); }) * 1.2))); t77749->put(NM(2163), Value(((num(({ const Value t77755 = global(NM(39), SITE(49509)); ({ Arr* t77756 = array(1); spread(t77756, get(get(c2_37780, NM(1812), SITE(49510)), NM(2164), SITE(49511))); const Value t77756r = invoke(t77755, NM(252), SITE(49512), t77756->a, uint32_t(t77756->n)); keep(t77756); t77756r; }); })) * 1.5) * grow3_37785))); t77749->put(NM(2165), Value((equal(mode_37779, TX(15)) ? (num(get(({ Value t77757 = get(c2_37780, NM(1300), SITE(49513)); element(t77757, get(G.S36_4966, NM(1300), SITE(49514))); }), NM(1871), SITE(49515))) * 1.25) : Jmax(60.0, (num(get(v_37781, NM(2166), SITE(49516))) * 1.05))))); t77749->put(NM(1812), get(c2_37780, NM(1812), SITE(49517))); t77749->put(NM(2167), tuned_37783); t77749->put(NM(1938), ({ const Value t77758[] = {v_37781}; call(G.tankOf_112, undefined, t77758, uint32_t(1)); })); t77749->put(NM(1405), ({ const Value t77759[] = {i_37778}; call(G.track2_4967, undefined, t77759, uint32_t(1)); })); Value{t77749}; });
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1])); }
// start 143
Value w5475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38069 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51429)))) {
return undefined;
}
Value t_38070 = ({ const Value t79457 = ({ const Value t79456 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2321), t79456, SITE(51430)); t79456; }); set(self, NM(1145), t79457, SITE(51431)); t79457; }); double gap3_38071 = (truthy(get(self, NM(1276), SITE(51433))) ? (num(ts_38069) - num(get(self, NM(1276), SITE(51432)))) : 0.0);
(void)({ const Value t79458 = ts_38069; set(self, NM(1276), t79458, SITE(51434)); t79458; });
(void)({ const Value t79459 = Value(object()); set(self, NM(571), t79459, SITE(51435)); t79459; });
if (truthy(get(self, NM(2322), SITE(51436)))) {
{
const Value t79460 = get(self, NM(2322), SITE(51437)); needObject(t79460); Value g_38072 = get(t79460, NM(192), SITE(51438)); Value s2_38073 = get(t79460, NM(81), SITE(51439));
{ try {
if (({ Value t79464 = ({ const Value t79462 = g_38072; ({ const Value t79463[] = {s2_38073, get(g_38072, NM(2323), SITE(51440))}; invoke(t79462, NM(2324), SITE(51441), t79463, uint32_t(2)); }); }); !equal(t79464, get(g_38072, NM(2325), SITE(51442))); })) {
({ const Value t79465 = self; const Value t79467 = get(t79465, NM(1351), SITE(51443)); const double t79468 = (num(t79467) + 1.0); set(t79465, NM(1351), Value(t79468), SITE(51444)); t79468; });
}
(void)({ const Value t79469 = g_38072; ({ const Value t79470[] = {s2_38073}; invoke(t79469, NM(2326), SITE(51445), t79470, uint32_t(1)); }); });
}
 catch (Thrown& t79461) { (void)t79461; 
} }
(void)({ const Value t79471 = null; set(self, NM(2322), t79471, SITE(51446)); t79471; });
}
}
if ((((gap3_38071 > 0.0) && (gap3_38071 < 60000.0)) && !truthy(get(global(NM(30), SITE(51447)), NM(919), SITE(51448))))) {
{
(void)({ const Value t79472 = get(self, NM(1126), SITE(51449)); ({ const Value t79473[] = {Value(gap3_38071)}; invoke(t79472, NM(5), SITE(51450), t79473, uint32_t(1)); }); });
if ((gap3_38071 > 250.0)) {
(void)({ const Value t79474 = self; ({ const Value t79475[] = {TX(4631), made(SHAPE(973), {Value(Jround(gap3_38071)), get(self, NM(1205), SITE(51451))})}; invoke(t79474, NM(1899), SITE(51452), t79475, uint32_t(2)); }); });
} else {
if (((gap3_38071 > 28.0) && less(lengthOf(get(self, NM(498), SITE(51453)), SITE(51454)), Value(12.0), 0))) {
(void)({ const Value t79476 = get(self, NM(498), SITE(51455)); ({ const Value t79477[] = {({ Arr* t79478 = array(2); t79478->push(Value(Jround(gap3_38071))); spread(t79478, ({ const Value t79479 = get(self, NM(1205), SITE(51456)); truthy(t79479) ? t79479 : Value(array()); })); Value{t79478}; })}; invoke(t79476, NM(5), SITE(51457), t79477, uint32_t(1)); }); });
}
}
}
}
(void)({ t_38070; undefined; });
return undefined;
}
// function 1375
Value w5593(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0];  Value id_38697 = c[0]; 
return ({ const Value t80897 = get(F6_38693, NM(596), SITE(52682)); ({ const Value t80898[] = {id_38697}; invoke(t80897, NM(2221), SITE(52683), t80898, uint32_t(1)); }); });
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
// function 2535
Value w5736(const Call& c) { (void)c;   const Value p_39387 = c.fn->held_()[0]; const Value dim6_39393 = c.fn->held_()[1]; const Value W6_39392 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3];  const Value t82538 = listOf(c[0]); Value n3_39394 = element(t82538, 0.0); Value s2_39395 = element(t82538, 1.0); Value f3_39396 = element(t82538, 2.0); Value i_39397 = c[1]; 
double y_39398 = ((-35.0) + (num(i_39397) * 34.0));
(void)({ const Value t82539 = p_39387; ({ const Value t82540[] = {n3_39394, Value((-131.0)), Value(y_39398), Value(7.0), dim6_39393, made(SHAPE(1040), {TX(35), Value(30.0), Value(9.0)})}; invoke(t82539, NM(565), SITE(53932), t82540, uint32_t(6)); }); });
(void)({ const Value t82541 = p_39387; ({ const Value t82542[] = {s2_39395, Value((-131.0)), Value((y_39398 + 9.5)), Value(10.0), W6_39392, made(SHAPE(1041), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t82541, NM(60), SITE(53933), t82542, uint32_t(6)); }); });
(void)({ const Value t82543 = p_39387; ({ const Value t82544[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value(32.0), Value(2.2), TX(4997)}; invoke(t82543, NM(227), SITE(53934), t82544, uint32_t(5)); }); });
(void)({ const Value t82545 = p_39387; ({ const Value t82546[] = {Value((-131.0)), Value((y_39398 + 16.5)), Value((32.0 * num(({ const Value t82547[] = {f3_39396}; call(clamp50_39112, undefined, t82547, uint32_t(1)); })))), Value(2.2), ((equal(n3_39394, TX(4751)) ? less(f3_39396, Value(0.12), 0) : less(f3_39396, Value(0.92), 1)) ? TX(4989) : W6_39392)}; invoke(t82545, NM(227), SITE(53935), t82546, uint32_t(5)); }); });
return undefined;
}
// live 2878
Value w5758(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39564 = c[0]; Value S37_39565 = c[1]; Value D9_39566 = c[2]; Value v_39567 = c[3]; 
Value t_39568 = get(v_39567, NM(93), SITE(54194)); Value N8_39569 = TX(5090); Value hub2_39570 = TX(5091);
(void)({ const Value t82994 = listed({({ const Value t82992[] = {t_39568}; call(water5_39115, undefined, t82992, uint32_t(1)); }), ({ const Value t82993[] = {t_39568, D9_39566}; call(fuel2_39116, undefined, t82993, uint32_t(2)); })}); ({ const Value t82995[] = {Value(function(w5759, "", 2, {p_39564, clk2_39110, clamp50_39112, N8_39569, hub2_39570, self}, 2))}; invoke(t82994, NM(12), SITE(54195), t82995, uint32_t(1)); }); });
(void)({ const Value t83001 = listed({listed({TX(5092), ({ const Value t82996 = get(v_39567, NM(171), SITE(54196)); !truthy(t82996) ? t82996 : Value(!truthy(get(t_39568, NM(2178), SITE(54197)))); })}), listed({TX(5092), ({ const Value t82999 = ({ const Value t82997 = get(v_39567, NM(171), SITE(54198)); !truthy(t82997) ? t82997 : get(t_39568, NM(2178), SITE(54199)); }); !truthy(t82999) ? t82999 : Value(less(({ const Value t82998 = get(t_39568, NM(2419), SITE(54200)); truthy(t82998) ? t82998 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83000 = get(v_39567, NM(171), SITE(54201)); !truthy(t83000) ? t83000 : Value(!!truthy(get(t_39568, NM(2445), SITE(54202)))); })}), listed({TX(5092), Value(!!truthy(get(t_39568, NM(522), SITE(54203))))})}); ({ const Value t83002[] = {Value(function(w5760, "", 2, {p_39564}, 2))}; invoke(t83001, NM(12), SITE(54204), t83002, uint32_t(1)); }); });
(void)f5693(p_39564, get(v_39567, NM(867), SITE(54205)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83003 = p_39564; ({ const Value t83004[] = {get(v_39567, NM(57), SITE(54206)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t83005 = v_39567; ({ const Value t83006[] = {TX(5080), TX(5093)}; invoke(t83005, NM(196), SITE(54207), t83006, uint32_t(2)); }); }), ({ Obj* t83007 = object(2); copyInto(t83007, SANS3_39123); t83007->put(NM(2400), Value(14.0)); Value{t83007}; })}; invoke(t83003, NM(2430), SITE(54208), t83004, uint32_t(6)); }); });
for (Walk t83008(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t83010 = p_39564; ({ const Value t83011[] = {S37_39565, get(v_39567, NM(28), SITE(54209))}; invoke(t83010, NM(1353), SITE(54210), t83011, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t83012[] = {Value(((-126.0) + (252.0 * num(f5698(v_39567, f5694(D9_39566), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83012, uint32_t(1)); })})})); t83008.next();) { const Value t83009 = listOf(t83008.now()); Value X_39578 = element(t83009, 0.0); Value y_39579 = element(t83009, 1.0); Value L2_39580 = element(t83009, 2.0); Value w_39581 = element(t83009, 3.0);
{
(void)({ const Value t83013 = p_39564; ({ const Value t83014[] = {X_39578, y_39579, w_39581, TX(4797), L2_39580, Value(4.0), N8_39569, Value(6.0)}; invoke(t83013, NM(522), SITE(54211), t83014, uint32_t(8)); }); });
(void)({ const Value t83015 = p_39564; ({ const Value t83016[] = {X_39578, y_39579, Value(11.0), hub2_39570}; invoke(t83015, NM(207), SITE(54212), t83016, uint32_t(4)); }); });
(void)({ const Value t83017 = p_39564; ({ const Value t83018[] = {X_39578, y_39579, Value(11.0), Value(0.9), TX(4243)}; invoke(t83017, NM(306), SITE(54213), t83018, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2927
Value w5764(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39597 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39602 = c.fn->held_()[3]; const Value hub2_39603 = c.fn->held_()[4];  Value f3_39604 = c[0]; Value i_39605 = c[1]; 
const Value t83087 = listOf(element(get(self, NM(1121), SITE(54256)), i_39605)); Value X_39606 = element(t83087, 0.0); Value y_39607 = element(t83087, 1.0);
(void)({ const Value t83088 = p_39597; ({ const Value t83089[] = {Value((num(X_39606) - 12.0)), y_39607, ({ const Value t83090[] = {Value((110.0 - (90.0 * num(({ const Value t83091[] = {f3_39604, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83091, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83090, uint32_t(1)); }), TX(4826), Value(33.0), Value(2.4), N8_39602, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83088, NM(522), SITE(54257), t83089, uint32_t(9)); }); });
(void)({ const Value t83092 = p_39597; ({ const Value t83093[] = {Value((num(X_39606) - 12.0)), y_39607, Value(6.0), hub2_39603}; invoke(t83092, NM(207), SITE(54258), t83093, uint32_t(4)); }); });
return undefined;
}
// max 3259
Value w5792(const Call& c) { (void)c;      
return Value(7000.0);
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
// function 6349
Value w6026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_41274 = num(c.fn->held_()[0]); const Value p_41270 = c.fn->held_()[1];  Value i_41277 = c[0]; Value f3_41278 = c[1]; 
if (less(f3_41278, Value(k_41274), 2)) {
(void)({ const Value t87365 = self; ({ const Value t87366[] = {p_41270, f3_41278, TX(5769)}; invoke(t87365, NM(423), SITE(56867), t87366, uint32_t(3)); }); });
}
return undefined;
}
// function 6532
Value w6045(const Call& c) { (void)c;   const Value p_41346 = c.fn->held_()[0]; const Value f3_41350 = c.fn->held_()[1]; const Value v_41349 = c.fn->held_()[2];  Value i_41353 = c[0]; Value q2_41354 = c[1]; 
return ({ const Value t87631 = p_41346; ({ const Value t87632[] = {Value(104.0), Value((80.0 - (num(i_41353) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t87633 = less(q2_41354, f3_41350, 0); t87633 ? Value(t87633) : get(v_41349, NM(186), SITE(57031)); })) ? TX(5811) : TX(5808))}; invoke(t87631, NM(227), SITE(57032), t87632, uint32_t(5)); }); });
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
// draw 10022
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42548 = c[0]; Value r_42549 = c[1]; Value s2_42550 = c[2]; 
(void)({ const Value t90327 = P14_42548; ({ const Value t90328[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t90329 = G.TUFF_348; ({ const Value t90330[] = {Value(function(w6287, "", 1, {}, 2))}; invoke(t90329, NM(41), SITE(59041), t90330, uint32_t(1)); }); })}; invoke(t90327, NM(204), SITE(59042), t90328, uint32_t(5)); }); });
(void)({ const Value t90331 = P14_42548; ({ const Value t90332[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_348}; invoke(t90331, NM(204), SITE(59043), t90332, uint32_t(5)); }); });
(void)({ const Value t90333 = P14_42548; ({ const Value t90334[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t90335 = P14_42548; ({ const Value t90336[] = {G.LEAD_353}; invoke(t90335, NM(209), SITE(59044), t90336, uint32_t(1)); }); })}; invoke(t90333, NM(203), SITE(59045), t90334, uint32_t(2)); }); });
(void)({ const Value t90337[] = {P14_42548, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_42550}; call(G.win_359, undefined, t90337, uint32_t(8)); });
(void)({ const Value t90338[] = {P14_42548, Value(42.0), Value(12.0), Value(14.0), G.TUFF_348, G.LEAD_353, add(s2_42550, Value(1.0))}; call(G.apse_362, undefined, t90338, uint32_t(7)); });
(void)({ const Value t90339 = P14_42548; ({ const Value t90340[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_348}; invoke(t90339, NM(204), SITE(59046), t90340, uint32_t(5)); }); });
(void)({ const Value t90341 = P14_42548; ({ const Value t90342[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t90343 = P14_42548; ({ const Value t90344[] = {G.LEAD_353}; invoke(t90343, NM(209), SITE(59047), t90344, uint32_t(1)); }); })}; invoke(t90341, NM(203), SITE(59048), t90342, uint32_t(2)); }); });
(void)({ const Value t90345[] = {P14_42548, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_42550, Value(2.0))}; call(G.win_359, undefined, t90345, uint32_t(8)); });
for (Walk t90346(listed({Value(0.0), Value(9.0)})); t90346.next();) { Value a2_42552 = t90346.now();
{
(void)({ const Value t90347 = P14_42548; ({ const Value t90348[] = {a2_42552, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_348}; invoke(t90347, NM(204), SITE(59049), t90348, uint32_t(5)); }); });
for (Walk t90349(listed({Value(10.0), Value(20.0), Value(30.0)})); t90349.next();) { Value b_42553 = t90349.now();
(void)({ const Value t90350 = P14_42548; ({ const Value t90351[] = {listed({listed({listed({a2_42552, b_42553}), listed({add(a2_42552, Value(8.4)), b_42553})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42548, NM(191), SITE(59050))))))}; invoke(t90350, NM(205), SITE(59051), t90351, uint32_t(3)); }); });
}
(void)({ const Value t90352 = P14_42548; ({ const Value t90353[] = {add(a2_42552, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_42550, a2_42552), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90352, NM(214), SITE(59052), t90353, uint32_t(10)); }); });
(void)({ const Value t90354 = P14_42548; ({ const Value t90355[] = {listed({listed({Value((num(a2_42552) - 0.2)), Value(38.8)}), listed({add(a2_42552, Value(2.1)), Value(45.0)}), listed({add(a2_42552, Value(4.2)), Value(53.0)}), listed({add(a2_42552, Value(6.3)), Value(45.0)}), listed({add(a2_42552, Value(8.6)), Value(38.8)})}), ({ const Value t90356 = P14_42548; ({ const Value t90357[] = {G.LEAD_353}; invoke(t90356, NM(209), SITE(59053), t90357, uint32_t(1)); }); })}; invoke(t90354, NM(203), SITE(59054), t90355, uint32_t(2)); }); });
(void)({ const Value t90358[] = {P14_42548, add(a2_42552, Value(4.2)), Value(53.0)}; call(G.cross_360, undefined, t90358, uint32_t(3)); });
}
}
return undefined;
}
// warm 10870
Value w6358(const Call& c) { (void)c;     Value e_42992 = c[0]; 
return Value(less(get(e_42992, NM(1324), SITE(59779)), Value(0.4), 1));
}
// rim4 11520
Value f6413(Value q2_43298, double d_43299, double n3_43285, Value c2_43273, Value X_43277, double w_43281, Value m3_43276, Value y_43278) { 
{ double e_43300 = 0.0;
for (; (e_43300 <= n3_43285); (e_43300 = (e_43300 + 1.0))) {
{
double u_43301 = (((((d_43299 > 0.0) ? e_43300 : (n3_43285 - e_43300)) / n3_43285) * 2.0) - 1.0);
(void)({ const Value t92380 = c2_43273; ({ const Value t92381[] = {add(X_43277, Value(((u_43301 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92382[] = {Value(u_43301)}; call(q2_43298, undefined, t92382, uint32_t(1)); })) * num(m3_43276))))}; invoke(t92380, NM(138), SITE(60364), t92381, uint32_t(2)); }); });
}
} }
return undefined;
}
// marshchurch 13212
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value K_44059 = c[0]; Value i_44060 = c[1]; Value T4_44061 = c[2]; 
Value P14_44062 = f89(K_44059, T4_44061, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94729 = T4_44061; ({ const Value t94730[] = {Value(1.0)}; invoke(t94729, NM(97), SITE(62051), t94730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_44063 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t94731 = P14_44062; ({ const Value t94732[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.0)}; invoke(t94731, NM(123), SITE(62052), t94732, uint32_t(8)); }); });
(void)({ const Value t94733 = P14_44062; ({ const Value t94734[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_44060, NM(72), SITE(62053)), made(SHAPE(1145), {Value(1.0), white2_44063})}; invoke(t94733, NM(214), SITE(62054), t94734, uint32_t(10)); }); });
(void)({ const Value t94735 = P14_44062; ({ const Value t94736[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t94735, NM(204), SITE(62055), t94736, uint32_t(5)); }); });
Value l_44064 = Value(array());
{ double e_44065 = 1.0;
for (; (e_44065 < 8.0); (e_44065 = (e_44065 + 1.0))) {
(void)({ const Value t94738 = l_44064; ({ const Value t94739[] = {listed({listed({Value(((-13.0) + e_44065)), Value(0.0)}), listed({Value(((-13.0) + e_44065)), Value(11.0)})})}; invoke(t94738, NM(5), SITE(62056), t94739, uint32_t(1)); }); });
} }
(void)({ const Value t94740 = P14_44062; ({ const Value t94741[] = {l_44064, get(P14_44062, NM(196), SITE(62057)), Value(0.5)}; invoke(t94740, NM(205), SITE(62058), t94741, uint32_t(3)); }); });
(void)({ const Value t94742 = P14_44062; ({ const Value t94743[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t94744 = P14_44062; ({ const Value t94745[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t94744, NM(209), SITE(62059), t94745, uint32_t(1)); }); })}; invoke(t94742, NM(203), SITE(62060), t94743, uint32_t(2)); }); });
(void)({ const Value t94746 = P14_44062; ({ const Value t94747[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_44062, NM(196), SITE(62061)), Value(0.9)}; invoke(t94746, NM(205), SITE(62062), t94747, uint32_t(3)); }); });
(void)({ const Value t94748 = P14_44062; ({ const Value t94749[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_44063, Value(false)}; invoke(t94748, NM(207), SITE(62063), t94749, uint32_t(5)); }); });
(void)({ const Value t94750 = P14_44062; ({ const Value t94751[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t94750, NM(212), SITE(62064), t94751, uint32_t(3)); }); });
(void)({ const Value t94752 = P14_44062; ({ const Value t94753[] = {Value(30.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t94752, NM(221), SITE(62065), t94753, uint32_t(5)); }); });
(void)({ const Value t94754 = P14_44062; ({ const Value t94755[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t94754, NM(221), SITE(62066), t94755, uint32_t(5)); }); });
return undefined;
}
// over3 14408
Value w6602(const Call& c) { (void)c;     Value first3_44820 = c[0]; 
return Value(function(w6603, "", 9, {first3_44820}, 2));
}
// has 14414
Value w6608(const Call& c) { (void)c;     Value R3_44843 = c[0]; 
return get(R3_44843, NM(363), SITE(63395));
}
// inPit 14839
Value w6630(const Call& c) { Globals& G = *now_; (void)c;     Value K_44941 = c[0]; Value i_44942 = c[1]; 
return Value(({ Value t97176 = ({ const Value t97173[] = {get(get(K_44941, NM(90), SITE(63506)), NM(72), SITE(63507)), get(i_44942, NM(81), SITE(63508))}; call(G.pit_445, undefined, t97173, uint32_t(2)); }); (num(t97176) * num(({ const Value t97174 = get(K_44941, NM(90), SITE(63509)); ({ const Value t97175[] = {get(i_44942, NM(81), SITE(63510)), Value(function(w6631, "", 1, {}, 2))}; invoke(t97174, NM(266), SITE(63511), t97175, uint32_t(2)); }); }))); }));
}
// function 17650
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value i_45604 = c[0]; 
double row7_45605 = Jmod(num(i_45604), 6.0); double y_45606 = (1.36 + (row7_45605 * 0.36)); double a2_45607 = ({ double t98735 = (less(i_45604, Value(6.0), 0) ? (-11.75) : (-5.05)); (t98735 + (0.3 * num(({ const Value t98734[] = {i_45604, Value(61.0)}; call(G.hash_29, undefined, t98734, uint32_t(2)); })))); }); double b_45608 = ({ double t98737 = (less(i_45604, Value(6.0), 0) ? (-5.75) : 1.05); (t98737 - (0.35 * num(({ const Value t98736[] = {i_45604, Value(62.0)}; call(G.hash_29, undefined, t98736, uint32_t(2)); })))); });
return glue({TX(2295), ({ const Value t98738 = Value(a2_45607); ({ const Value t98739[] = {Value(2.0)}; invoke(t98738, NM(145), SITE(64470), t98739, uint32_t(1)); }); }), TX(183), ({ const Value t98740 = Value((y_45606 + 0.02)); ({ const Value t98741[] = {Value(2.0)}; invoke(t98740, NM(145), SITE(64471), t98741, uint32_t(1)); }); }), TX(1501), ({ const Value t98742 = Value((a2_45607 - 0.06)); ({ const Value t98743[] = {Value(2.0)}; invoke(t98742, NM(145), SITE(64472), t98743, uint32_t(1)); }); }), TX(183), ({ const Value t98744 = Value((y_45606 + 0.18)); ({ const Value t98745[] = {Value(2.0)}; invoke(t98744, NM(145), SITE(64473), t98745, uint32_t(1)); }); }), TX(183), ({ const Value t98746 = Value(a2_45607); ({ const Value t98747[] = {Value(2.0)}; invoke(t98746, NM(145), SITE(64474), t98747, uint32_t(1)); }); }), TX(183), ({ const Value t98748 = Value((y_45606 + 0.35)); ({ const Value t98749[] = {Value(2.0)}; invoke(t98748, NM(145), SITE(64475), t98749, uint32_t(1)); }); }), TX(1751), ({ const Value t98750 = Value(b_45608); ({ const Value t98751[] = {Value(2.0)}; invoke(t98750, NM(145), SITE(64476), t98751, uint32_t(1)); }); }), TX(183), ({ const Value t98752 = Value((y_45606 + 0.32)); ({ const Value t98753[] = {Value(2.0)}; invoke(t98752, NM(145), SITE(64477), t98753, uint32_t(1)); }); }), TX(1501), ({ const Value t98754 = Value((b_45608 + 0.05)); ({ const Value t98755[] = {Value(2.0)}; invoke(t98754, NM(145), SITE(64478), t98755, uint32_t(1)); }); }), TX(183), ({ const Value t98756 = Value((y_45606 + 0.18)); ({ const Value t98757[] = {Value(2.0)}; invoke(t98756, NM(145), SITE(64479), t98757, uint32_t(1)); }); }), TX(183), ({ const Value t98758 = Value(b_45608); ({ const Value t98759[] = {Value(2.0)}; invoke(t98758, NM(145), SITE(64480), t98759, uint32_t(1)); }); }), TX(183), ({ const Value t98760 = Value((y_45606 + 0.04)); ({ const Value t98761[] = {Value(2.0)}; invoke(t98760, NM(145), SITE(64481), t98761, uint32_t(1)); }); }), TX(3404)});
}
// function 17721
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     const Value t98775 = listOf(c[0]); Value p_45619 = element(t98775, 0.0); Value col_45620 = element(t98775, 1.0); Value back4_45621 = element(t98775, 2.0); 
return listed({({ const Value t98776[] = {p_45619}; call(G.P2_563, undefined, t98776, uint32_t(1)); }), col_45620, back4_45621});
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
// end 19067
Value w6873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45954 = c[0]; Value st4_45955 = c[1]; 
Value T4_45956 = get(self, NM(798), SITE(65442)); Value q2_45957 = get(self, NM(2108), SITE(65443)); double d_45958 = (num(get(q2_45957, NM(81), SITE(65444))) - num(s2_45954));
if (((d_45958 < (-1000.0)) || (d_45958 > 14000.0))) {
{
(void)({ const Value t99725 = null; set(self, NM(2108), t99725, SITE(65445)); t99725; });
return undefined;
}
}
if (truthy(({ const Value t99727 = ({ const Value t99726 = get(q2_45957, NM(156), SITE(65446)); truthy(t99726) ? t99726 : Value((d_45958 > 950.0)); }); truthy(t99727) ? t99727 : Value((d_45958 < 420.0)); }))) {
{
if ((!truthy(get(q2_45957, NM(156), SITE(65447))) && (d_45958 < 420.0))) {
(void)({ const Value t99728 = null; set(self, NM(2108), t99728, SITE(65448)); t99728; });
}
return undefined;
}
}
(void)({ st4_45955; undefined; });
Value A3_45959 = ({ const Value t99729 = get(T4_45956, NM(32), SITE(65449)); ({ const Value t99730[] = {get(q2_45957, NM(81), SITE(65450))}; invoke(t99729, NM(87), SITE(65451), t99730, uint32_t(1)); }); }); double at11_45960 = (less(get(A3_45959, NM(1127), SITE(65453)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_45959, NM(1127), SITE(65452)))) * 0.2)));
(void)({ const Value t99731 = Value(array()); set(q2_45957, NM(156), t99731, SITE(65454)); t99731; });
Box* x_45961 = box(get(q2_45957, NM(81), SITE(65455)));
(void)({ const Value t99732 = get(q2_45957, NM(1363), SITE(65456)); ({ const Value t99733[] = {Value(function(w6874, "", 2, {q2_45957, Value(reinterpret_cast<uint64_t>(x_45961), 0), Value(at11_45960), T4_45956}, 2))}; invoke(t99732, NM(12), SITE(65457), t99733, uint32_t(1)); }); });
({ const Value t99734 = get(self, NM(2147), SITE(65458)); const Value t99736 = get(t99734, NM(2108), SITE(65459)); const double t99737 = (num(t99736) + 1.0); set(t99734, NM(2108), Value(t99737), SITE(65460)); t99737; });
return undefined;
}
// every 19181
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46019 = c[0]; Value t99910 = c[1]; if (t99910.undef()) t99910 = Value(1.0); Value k_46020 = t99910; 
Value share6_46021 = ({ const Value t99911[] = {({ const Value t99912 = get(st4_46019, NM(14), SITE(65618)); !t99912.none() ? t99912 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t99911, uint32_t(3)); }); double m3_46022 = (((60.0 * num(({ Value t99915 = G.EVERY2_624; element(t99915, ({ const Value t99913[] = {Value(Jround(num(({ const Value t99914 = get(st4_46019, NM(395), SITE(65619)); !t99914.none() ? t99914 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t99913, uint32_t(3)); })); }))) * num(k_46020)) / num(share6_46021));
return Value((m3_46022 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t99916 = self; invoke(t99916, NM(1274), SITE(65620), nullptr, uint32_t(0)); }))))))))));
}
// horn 19458
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46176 = c[0]; Value E2_46177 = c[1]; Value tm_46178 = c[2]; Value st4_46179 = c[3]; 
Value T4_46180 = get(self, NM(798), SITE(66047));
if (truthy(({ const bool t100280 = (equal(E2_46177, T4_46180) || !equal(M6_46176, T4_46180)); t100280 ? Value(t100280) : get(st4_46179, NM(820), SITE(66048)); }))) {
return undefined;
}
Value e_46181 = ({ const Value t100281 = get(self, NM(2201), SITE(66049)); ({ const Value t100282[] = {E2_46177}; invoke(t100281, NM(147), SITE(66050), t100282, uint32_t(1)); }); });
if (!truthy(e_46181)) {
(void)({ const Value t100283 = get(self, NM(2201), SITE(66051)); ({ const Value t100284[] = {E2_46177, (e_46181 = made(SHAPE(1205), {get(T4_46180, NM(94), SITE(66052)), Value(0.0)}))}; invoke(t100283, NM(150), SITE(66053), t100284, uint32_t(2)); }); });
}
if (((less(tm_46178, Value(1.55), 0) && !truthy(get(e_46181, NM(1904), SITE(66054)))) && less(get(T4_46180, NM(892), SITE(66055)), Value(0.3), 1))) {
{
(void)({ const double t100285 = 1.0; set(e_46181, NM(1904), Value(t100285), SITE(66056)); t100285; });
bool sc_46182 = equal(({ Value t100287; t100287 = ({ const Value t100288 = get(self, NM(1153), SITE(66057)); if (t100288.none()) goto L100286; get(t100288, NM(80), SITE(66058)); }); L100286: t100287; }), E2_46177);
if (((sc_46182 || less(({ const Value t100289 = self; invoke(t100289, NM(1274), SITE(66059), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t100291 = get(T4_46180, NM(94), SITE(66060)); less(t100291, ({ const Value t100290 = get(self, NM(2242), SITE(66061)); truthy(t100290) ? t100290 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t100292 = get(T4_46180, NM(1296), SITE(66062)); ({ const Value t100293[] = {E2_46177, ({ const Value t100294 = get(T4_46180, NM(1296), SITE(66063)); ({ const Value t100295[] = {Value((sc_46182 ? 2.0 : 1.0))}; invoke(t100294, NM(1286), SITE(66064), t100295, uint32_t(1)); }); }), TX(4585)}; invoke(t100292, NM(2495), SITE(66065), t100293, uint32_t(3)); }); });
(void)({ const Value t100296 = add(get(T4_46180, NM(94), SITE(66066)), Value(2.0)); set(self, NM(2242), t100296, SITE(66067)); t100296; });
if (less(({ const Value t100297 = self; invoke(t100297, NM(1274), SITE(66068), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t100298 = get(get(T4_46180, NM(1296), SITE(66069)), NM(1837), SITE(66070)); ({ const Value t100299[] = {made(SHAPE(1186), {E2_46177, Value((Jmax(0.2, num(tm_46178)) + 0.45)), Value(function(w6916, "do", 1, {T4_46180}, 2))})}; invoke(t100298, NM(5), SITE(66071), t100299, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// jack 21806
Value w7143(const Call& c) { Globals& G = *now_; (void)c;     Value t_47181 = c[0]; 
Value u_47182 = ({ const Value t103137[] = {({ const Value t103138[] = {Value((num(t_47181) * 4.0))}; call(G.sin2_668, undefined, t103138, uint32_t(1)); })}; call(G.abs_670, undefined, t103137, uint32_t(1)); });
return made(SHAPE(1263), {({ const Value t103139[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103139, uint32_t(3)); }), ({ const Value t103140[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103140, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_47182)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_47182)))), Value(0.0)})}), Value((0.1 * num(({ const Value t103141[] = {({ const Value t103142[] = {Value((num(t_47181) * 8.0))}; call(G.sin2_668, undefined, t103142, uint32_t(1)); })}; call(G.abs_670, undefined, t103141, uint32_t(1)); }))))});
}
// dustoff 21820
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value t_47191 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t103161[] = {Value((num(t_47191) * 12.0))}; call(G.sin2_668, undefined, t103161, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t103162[] = {Value(((num(t_47191) * 12.0) + 2.0))}; call(G.sin2_668, undefined, t103162, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// signOff 25677
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47498 = c[0]; Value side7_47499 = c[1]; Value rail2_47500 = c[2]; 
return (truthy(rail2_47500) ? add(({ const Value t103667[] = {q2_47498, side7_47499}; call(G.railOff_797, undefined, t103667, uint32_t(2)); }), Value(0.5)) : add(({ const Value t103668[] = {q2_47498, side7_47499}; call(G.postOff_798, undefined, t103668, uint32_t(2)); }), Value(0.2)));
}
// busy3 26358
Value w7337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(524), SITE(70067)), SITE(70068)), Value(0.0), 1) || less(get(self, NM(2615), SITE(70069)), Value(0.0), 1)));
}
// breed 31580
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48345 = c[0]; 
return ({ const Value t106481 = S37_48345; ({ const Value t106482[] = {({ const Value t106484 = ({ Value t106483 = G.DOGS2_939; element(t106483, get(get(S37_48345, NM(907), SITE(71689)), NM(62), SITE(71690))); }); truthy(t106484) ? t106484 : get(G.DOGS2_939, NM(511), SITE(71691)); })}; invoke(t106481, NM(887), SITE(71692), t106482, uint32_t(1)); }); });
}
// step3 33678
static Sleeper g7588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48701 = c[0]; Value z_48702 = c[1]; 
while (less(({ const Value t108728[] = {Value((num(get(a2_48701, NM(74), SITE(73314))) - num(z_48702)))}; call(G.abs7_975, undefined, t108728, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_48703 = ({ const Value t108729[] = {({ const Value t108730[] = {Value((num(get(a2_48701, NM(74), SITE(73315))) - num(z_48702)))}; call(G.abs7_975, undefined, t108730, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_973, undefined, t108729, uint32_t(2)); });
(void)({ const Value t108731 = a2_48701; const Value t108733 = get(t108731, NM(74), SITE(73316)); const Value t108734 = add(t108733, Value((Jsign((num(z_48702) - num(get(a2_48701, NM(74), SITE(73317))))) * num(q2_48703)))); set(t108731, NM(74), t108734, SITE(73318)); t108734; });
(void)({ const Value t108735 = a2_48701; ({ const Value t108736[] = {q2_48703, Value(0.9)}; invoke(t108735, NM(1647), SITE(73319), t108736, uint32_t(2)); }); });
}
}
(void)({ const Value t108737 = a2_48701; invoke(t108737, NM(497), SITE(73320), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 33857
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_48764 = c[0]; Value play_48765 = c[1]; Value spot6_48766 = c[2]; 
(void)({ const Value t108915 = life_48764; set(self, NM(839), t108915, SITE(73480)); t108915; });
(void)({ const Value t108916 = play_48765; set(self, NM(857), t108916, SITE(73481)); t108916; });
(void)({ const Value t108917 = spot6_48766; set(self, NM(794), t108917, SITE(73482)); t108917; });
(void)({ const Value t108922 = ({ const Value t108921 = ({ Value t108919; t108919 = ({ const Value t108920 = spot6_48766; if (t108920.none()) goto L108918; get(t108920, NM(0), SITE(73483)); }); L108918: t108919; }); !t108921.none() ? t108921 : Value(0.0); }); set(self, NM(0), t108922, SITE(73484)); t108922; });
(void)({ const Value t108927 = ({ const Value t108926 = ({ Value t108924; t108924 = ({ const Value t108925 = spot6_48766; if (t108925.none()) goto L108923; get(t108925, NM(74), SITE(73485)); }); L108923: t108924; }); !t108926.none() ? t108926 : get(G.Z2_981, NM(79), SITE(73486)); }); set(self, NM(74), t108927, SITE(73487)); t108927; });
(void)({ const Value t108928 = Value(array()); set(self, NM(156), t108928, SITE(73488)); t108928; });
(void)({ const Value t108929 = Value(array()); set(self, NM(1358), t108929, SITE(73489)); t108929; });
(void)({ const double t108930 = 0.0; set(self, NM(93), Value(t108930), SITE(73490)); t108930; });
(void)({ const Value t108931 = Value(array()); set(self, NM(1363), t108931, SITE(73491)); t108931; });
return self;
}
// place 33877
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73498)), NM(897), SITE(73499));
}
// run 34261
Value w7659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48925 = c[0]; Value gen_48926 = c[1]; 
(void)({ const Value t109540 = get(self, NM(2645), SITE(74038)); ({ const Value t109541[] = {S37_48925}; invoke(t109540, NM(5), SITE(74039), t109541, uint32_t(1)); }); });
(void)({ const Value t109542 = get(self, NM(93), SITE(74040)); set(S37_48925, NM(127), t109542, SITE(74041)); t109542; });
Value q2_48927 = made(SHAPE(1321), {gen_48926, Value(false)});
if (!truthy(get(({ const Value t109543 = gen_48926; invoke(t109543, NM(469), SITE(74042), nullptr, uint32_t(0)); }), NM(825), SITE(74043)))) {
(void)({ const Value t109544 = get(S37_48925, NM(1358), SITE(74044)); ({ const Value t109545[] = {q2_48927}; invoke(t109544, NM(5), SITE(74045), t109545, uint32_t(1)); }); });
}
(void)({ Value t109547; t109547 = ({ const Value t109548 = self; const Value t109549 = get(t109548, NM(1802), SITE(74046)); if (t109549.none()) goto L109546; ({ const Value t109550[] = {made(SHAPE(1329), {get(self, NM(93), SITE(74047)), get(get(S37_48925, NM(857), SITE(74048)), NM(1), SITE(74049)), get(get(S37_48925, NM(857), SITE(74050)), NM(97), SITE(74051))})}; call(t109549, t109548, t109550, uint32_t(1)); }); }); L109546: t109547; });
return undefined;
}
// function 34407
Value w7690(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0];  Value p_49004 = c[0]; 
return element(H5_48992, get(p_49004, NM(1), SITE(74303)));
}
// fight 35014
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_49633 = c[0]; Value a2_49634 = c[1]; Value x_49635 = c[2]; Value y_49636 = c[3]; Value m3_49637 = c[4]; Value t_49638 = c[5]; 
Value P14_49639 = ({ const Value t110811[] = {K_49633, a2_49634, x_49635, y_49636, m3_49637}; call(G.pen2_997, undefined, t110811, uint32_t(5)); });
(void)({ const Value t110812 = get(K_49633, NM(99), SITE(74951)); invoke(t110812, NM(54), SITE(74952), nullptr, uint32_t(0)); });
{ double i_49640 = 0.0;
for (; (i_49640 < 6.0); (i_49640 = (i_49640 + 1.0))) {
{
(void)({ const double t110814 = 0.3; set(get(K_49633, NM(99), SITE(74953)), NM(151), Value(t110814), SITE(74954)); t110814; });
(void)({ const Value t110815 = P14_49639; ({ const Value t110816[] = {Value((0.5 * std::sin(({ double t110817 = (num(get(K_49633, NM(94), SITE(74955))) * 6.0); (t110817 + (i_49640 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t110818 = (num(get(K_49633, NM(94), SITE(74956))) * 7.0); (t110818 + i_49640); }))))), Value(0.16), ({ const Value t110819[] = {TX(6312)}; call(t_49638, undefined, t110819, uint32_t(1)); }), Value(false)}; invoke(t110815, NM(207), SITE(74957), t110816, uint32_t(5)); }); });
}
} }
(void)({ const Value t110820 = get(K_49633, NM(99), SITE(74958)); invoke(t110820, NM(61), SITE(74959), nullptr, uint32_t(0)); });
return undefined;
}
// soft2 37428
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50093 = c[0]; Value b_50094 = c[1]; Value v_50095 = c[2]; 
(void)(v_50095 = ({ const Value t112021[] = {Value(({ double t112022 = (num(v_50095) - num(a2_50093)); (t112022 / (num(b_50094) - num(a2_50093))); }))}; call(G.clamp6_1045, undefined, t112021, uint32_t(1)); }));
return Value(({ double t112024 = ({ Value t112023 = v_50095; (num(t112023) * num(v_50095)); }); (t112024 * (3.0 - (2.0 * num(v_50095)))); }));
}
// section 43212
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50633 = c[0]; 
Value i_50634 = add(({ const Value t113091[] = {Value((num(s2_50633) / G.G3_1148))}; call(G.floor4_1149, undefined, t113091, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t113092 = self; ({ const Value t113093[] = {i_50634}; invoke(t113092, NM(82), SITE(76615), t113093, uint32_t(1)); }); }), s2_50633, 1) || less(({ const Value t113094 = self; ({ const Value t113095[] = {Value(1.0), i_50634}; invoke(t113094, NM(155), SITE(76616), t113095, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_50634 = Value((num(i_50634) - 1.0)));
}
return i_50634;
}
// function 43529
Value w8084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value j_50961 = c.fn->held_()[1]; const Value dirt2_50969 = c.fn->held_()[2]; const Value area5_50965 = c.fn->held_()[3];  Value h4_50988 = c[0]; 
Value X_50989 = add(S03_50962, Value(({ Value t113777 = ({ const Value t113776[] = {Value(0.0)}; call(h4_50988, undefined, t113776, uint32_t(1)); }); (num(t113777) * G.CELL7_1145); }))); Value o_50990 = ({ Value t113779 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113779, double(i32((num(({ const Value t113778[] = {Value(1.0)}; call(h4_50988, undefined, t113778, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_50991 = (0.3 + (0.35 * num(({ const Value t113780[] = {Value(2.0)}; call(h4_50988, undefined, t113780, uint32_t(1)); })))); Value id_50992 = ({ double t113783 = (num(j_50961) * 3.0); add(Value(t113783), ({ const Value t113781[] = {Value((num(({ const Value t113782[] = {Value(3.0)}; call(h4_50988, undefined, t113782, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113781, uint32_t(1)); })); });
if ((!truthy(({ const Value t113784[] = {Value((num(X_50989) - 2.0))}; call(dirt2_50969, undefined, t113784, uint32_t(1)); })) || !truthy(({ const Value t113785[] = {add(X_50989, Value(2.0))}; call(dirt2_50969, undefined, t113785, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t113786[] = {({ const Value t113787 = self; ({ const Value t113788[] = {X_50989, o_50990, Value((r_50991 * 1.2)), Value(2.2), id_50992}; invoke(t113787, NM(1701), SITE(76874), t113788, uint32_t(5)); }); }), Value(1.08), made(SHAPE(184), {Value(1.4)})}; call(area5_50965, undefined, t113786, uint32_t(3)); });
(void)({ const Value t113789[] = {({ const Value t113790 = self; ({ const Value t113791[] = {X_50989, o_50990, Value(r_50991), Value(2.2), id_50992}; invoke(t113790, NM(1701), SITE(76875), t113791, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1386), {Value(1.2), Value(1.0)})}; call(area5_50965, undefined, t113789, uint32_t(3)); });
return undefined;
}
// function 45310
Value w8184(const Call& c) { (void)c;     Value r_51751 = c[0]; Value i_51752 = c[1]; 
(void)({ const Value t114758 = i_51752; set(r_51751, NM(1192), t114758, SITE(77043)); t114758; });
return undefined;
}
// paint 46568
Value w8253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52093 = c[0]; Value z_52094 = c[1]; Value col_52095 = c[2]; Value t116041 = c[3]; if (t116041.undef()) t116041 = Value(1.0); Value a2_52096 = t116041; 
return ({ const Value t116042 = K_52093; ({ const Value t116043[] = {({ const Value t116044 = K_52093; ({ const Value t116045[] = {({ const Value t116046 = K_52093; ({ const Value t116047[] = {(less(z_52094, Value(52.0), 1) ? z_52094 : Value(0.0)), ({ const Value t116048 = get(K_52093, NM(190), SITE(78330)); ({ const Value t116049[] = {col_52095}; invoke(t116048, NM(229), SITE(78331), t116049, uint32_t(1)); }); })}; invoke(t116046, NM(248), SITE(78332), t116047, uint32_t(2)); }); }), get(get(K_52093, NM(190), SITE(78333)), NM(62), SITE(78334)), Value((0.3 * num(get(get(K_52093, NM(190), SITE(78335)), NM(179), SITE(78336)))))}; invoke(t116044, NM(189), SITE(78337), t116045, uint32_t(3)); }); }), a2_52096}; invoke(t116042, NM(188), SITE(78338), t116043, uint32_t(2)); }); });
}
// things 46919
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52244 = c[0]; 
Value out7_52245 = Value(array()); double G14_52246 = 620.0;
if (truthy(get(get(K_52244, NM(91), SITE(78745)), NM(427), SITE(78746)))) {
return out7_52245;
}
for (Walk t116589(get(self, NM(156), SITE(78747))); t116589.next();) { Value e_52247 = t116589.now();
if (less(get(e_52247, NM(74), SITE(78748)), Value(45.0), 3)) {
(void)({ const Value t116590 = out7_52245; ({ const Value t116591[] = {made(SHAPE(345), {get(e_52247, NM(74), SITE(78749)), Value(function(w8278, "draw", 0, {K_52244, e_52247, self}, 2))})}; invoke(t116590, NM(5), SITE(78750), t116591, uint32_t(1)); }); });
}
}
{ double i_52248 = std::floor(((num(get(K_52244, NM(88), SITE(78751))) - 90.0) / G14_52246));
for (; ({ double t116593 = i_52248; (t116593 <= std::ceil((num(add(get(K_52244, NM(89), SITE(78752)), Value(90.0))) / G14_52246))); }); (i_52248 = (i_52248 + 1.0))) {
{
Value y_52249 = ({ const Value t116594 = self; ({ const Value t116595[] = {K_52244, Value(i_52248)}; invoke(t116594, NM(1387), SITE(78753), t116595, uint32_t(2)); }); });
if (!truthy(y_52249)) {
continue;
}
Value x_52250 = ({ const Value t116596 = K_52244; ({ const Value t116597[] = {get(y_52249, NM(76), SITE(78754)), get(y_52249, NM(74), SITE(78755))}; invoke(t116596, NM(260), SITE(78756), t116597, uint32_t(2)); }); }); double m3_52251 = ({ Value t116599 = get(K_52244, NM(154), SITE(78757)); (num(t116599) / num(({ Value t116598 = get(y_52249, NM(74), SITE(78758)); add(t116598, get(K_52244, NM(249), SITE(78759))); }))); });
if ((((less(x_52250, Value((num(get(get(K_52244, NM(204), SITE(78760)), NM(0), SITE(78761))) - (14.0 * m3_52251))), 0) || less(x_52250, add(get(K_52244, NM(264), SITE(78762)), Value((14.0 * m3_52251))), 1)) || less(({ const Value t116600 = get(K_52244, NM(62), SITE(78763)); ({ const Value t116601[] = {get(y_52249, NM(76), SITE(78764)), get(y_52249, NM(74), SITE(78765))}; invoke(t116600, NM(270), SITE(78766), t116601, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_52249, NM(74), SITE(78767)), Value(52.0), 1) && (std::fabs(({ Value t116606 = ({ const Value t116602 = get(K_52244, NM(62), SITE(78768)); ({ const Value t116603[] = {Value((num(get(y_52249, NM(76), SITE(78769))) - 8.0)), get(y_52249, NM(74), SITE(78770))}; invoke(t116602, NM(6), SITE(78771), t116603, uint32_t(2)); }); }); (num(t116606) - num(({ const Value t116604 = get(K_52244, NM(62), SITE(78772)); ({ const Value t116605[] = {add(get(y_52249, NM(76), SITE(78773)), Value(8.0)), get(y_52249, NM(74), SITE(78774))}; invoke(t116604, NM(6), SITE(78775), t116605, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t116607 = out7_52245; ({ const Value t116608[] = {made(SHAPE(345), {get(y_52249, NM(74), SITE(78776)), Value(function(w8279, "draw", 0, {K_52244, y_52249, x_52250, Value(m3_52251), self}, 2))})}; invoke(t116607, NM(5), SITE(78777), t116608, uint32_t(1)); }); });
}
} }
return out7_52245;
}
// function 47309
Value w8309(const Call& c) { (void)c;   const Value time_52387 = c.fn->held_()[0];  Value e_52393 = c[0]; 
return Value((({ double t117202 = (num(time_52387) - num(get(e_52393, NM(1145), SITE(79226)))); less(Value(t117202), get(e_52393, NM(798), SITE(79227)), 0); }) && less(time_52387, get(e_52393, NM(1145), SITE(79228)), 3)));
}
// function 49536
Value w8463(const Call& c) { (void)c;   const double X_53720 = num(c.fn->held_()[0]); const double half5_53724 = num(c.fn->held_()[1]);  Value b2_53726 = c[0]; 
return Value((less(get(b2_53726, NM(173), SITE(81230)), Value(1300.0), 0) && ({ double t119730 = std::fabs((num(get(b2_53726, NM(81), SITE(81231))) - X_53720)); less(Value(t119730), add(get(b2_53726, NM(314), SITE(81232)), Value(half5_53724)), 0); })));
}
// function 49754
Value w8495(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_53905 = c[0]; Value z_53906 = c[1]; 
return ({ const Value t120028 = get(get(l_53903->v, NM(555), SITE(81357)), NM(1296), SITE(81358)); ({ const Value t120029[] = {g_53905, z_53906}; invoke(t120028, NM(1387), SITE(81359), t120029, uint32_t(2)); }); });
}
// scree 53915
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value K_54066 = c[0]; Value P14_54067 = c[1]; Value w_54068 = c[2]; Value h4_54069 = c[3]; Value s2_54070 = c[4]; Value t120326 = c[5]; if (t120326.undef()) t120326 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_54071 = t120326; 
Value l_54072 = listed({listed({Value((((-num(w_54068)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_54068)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_54068))), Value((-8.0))})});
{ double e_54073 = 0.0;
for (; (e_54073 <= 16.0); (e_54073 = (e_54073 + 1.0))) {
{
double u_54074 = (e_54073 / 16.0);
(void)({ const Value t120328 = l_54072; ({ const Value t120329[] = {listed({Value(({ double t120330 = (-num(w_54068)); (t120330 + ((2.0 * num(w_54068)) * u_54074)); })), Value(({ double t120332 = (num(h4_54069) * Jpow(std::sin((M_PI * u_54074)), 0.7)); (t120332 * (0.7 + (0.5 * num(({ const Value t120331[] = {s2_54070, Value((70.0 + e_54073))}; call(G.hash_29, undefined, t120331, uint32_t(2)); }))))); }))})}; invoke(t120328, NM(5), SITE(81517), t120329, uint32_t(1)); }); });
}
} }
(void)({ const Value t120333 = l_54072; ({ const Value t120334[] = {listed({w_54068, Value((-8.0))}), listed({add(w_54068, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_54068) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t120333, NM(5), SITE(81518), t120334, uint32_t(3)); }); });
(void)({ const Value t120335 = P14_54067; ({ const Value t120336[] = {l_54072, ({ const Value t120337 = K_54066; ({ const Value t120338[] = {col_54071, Value(0.7)}; invoke(t120337, NM(245), SITE(81519), t120338, uint32_t(2)); }); }), Value(false)}; invoke(t120335, NM(203), SITE(81520), t120336, uint32_t(3)); }); });
return undefined;
}
// ink 54490
Value f8561(Value q2_54429, Value css11_54413, Value K_54407) { Globals& G = *now_; 
return ({ const Value t121496[] = {({ const Value t121497 = K_54407; ({ const Value t121498[] = {({ const Value t121499 = get(K_54407, NM(190), SITE(82230)); ({ const Value t121500[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t121499, NM(229), SITE(82231), t121500, uint32_t(1)); }); }), get(get(K_54407, NM(190), SITE(82232)), NM(238), SITE(82233)), Value((0.5 * num(({ const Value t121501[] = {get(q2_54429, NM(191), SITE(82234)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t121501, uint32_t(3)); }))))}; invoke(t121497, NM(189), SITE(82235), t121498, uint32_t(3)); }); })}; call(css11_54413, undefined, t121496, uint32_t(1)); });
}
// function 55954
Value w8734(const Call& c) { (void)c;   const Value P14_55192 = c.fn->held_()[0];  const Value t123130 = listOf(c[0]); Value t_55193 = element(t123130, 0.0); Value a2_55194 = element(t123130, 1.0); 
(void)({ const Value t123131 = P14_55192; ({ const Value t123132[] = {Value((num(a2_55194) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t123131, NM(204), SITE(83265), t123132, uint32_t(5)); }); });
(void)({ const Value t123133 = P14_55192; ({ const Value t123134[] = {Value((num(a2_55194) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t123133, NM(204), SITE(83266), t123134, uint32_t(5)); }); });
(void)({ const Value t123135 = P14_55192; ({ const Value t123136[] = {t_55193, a2_55194, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t123135, NM(60), SITE(83267), t123136, uint32_t(5)); }); });
return undefined;
}
// roped 55965
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value K_55195 = c[0]; Value q2_55196 = c[1]; Value T4_55197 = c[2]; 
if (!truthy(({ const Value t123137[] = {K_55195}; call(G.out3_1533, undefined, t123137, uint32_t(1)); }))) {
return undefined;
}
Value g_55198 = ({ const Value t123138[] = {K_55195, Value(60.0), Value(0.8), Value((num(({ const Value t123139 = T4_55197; ({ const Value t123140[] = {Value(1.0)}; invoke(t123139, NM(97), SITE(83268), t123140, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123138, uint32_t(4)); }); Value P14_55199 = f89(K_55195, T4_55197, undefined); Value l_55200 = Value(array());
{ double e_55202 = 0.0;
for (; (e_55202 < 5.0); (e_55202 = (e_55202 + 1.0))) {
{
double X_55203 = ({ Value t123144 = ({ Value t123142 = get(q2_55196, NM(81), SITE(83269)); add(t123142, get(g_55198, NM(0), SITE(83270))); }); (num(t123144) - (({ Value t123143 = get(g_55198, NM(85), SITE(83271)); (num(t123143) * e_55202); }) * 2.6)); }); const Value t123147 = listOf(({ const Value t123145 = T4_55197; ({ const Value t123146[] = {Value(X_55203)}; invoke(t123145, NM(6), SITE(83272), t123146, uint32_t(1)); }); })); Value x_55204 = element(t123147, 0.0); Value y_55205 = element(t123147, 1.0);
(void)({ const Value t123148 = K_55195; ({ const Value t123149[] = {Value(X_55203), get(q2_55196, NM(74), SITE(83273)), ({ Obj* t123150 = object(6); copyInto(t123150, ({ const Value t123151 = K_55195; ({ const Value t123152[] = {({ Value t123153 = get(q2_55196, NM(78), SITE(83274)); add(t123153, Value(e_55202)); })}; invoke(t123151, NM(323), SITE(83275), t123152, uint32_t(1)); }); })); t123150->put(NM(79), Value(({ double t123154 = (num(get(g_55198, NM(1204), SITE(83276))) * 4.4); (t123154 + e_55202); }))); t123150->put(NM(85), get(g_55198, NM(85), SITE(83277))); t123150->put(NM(10), TX(60)); t123150->put(NM(115), Value(1.0)); t123150->put(NM(116), ({ Value t123155 = listed({TX(6601), TX(6602), TX(6603)}); element(t123155, Jmod(e_55202, 3.0)); })); Value{t123150}; })}; invoke(t123148, NM(96), SITE(83278), t123149, uint32_t(3)); }); });
(void)({ const Value t123156 = l_55200; ({ const Value t123157[] = {listed({x_55204, Value((num(y_55205) - (0.95 * num(get(T4_55197, NM(191), SITE(83279))))))})}; invoke(t123156, NM(5), SITE(83280), t123157, uint32_t(1)); }); });
}
} }
const Value t123158 = K_55195; needObject(t123158); Value c2_55201 = get(t123158, NM(99), SITE(83281));
(void)({ const Value t123159 = c2_55201; invoke(t123159, NM(132), SITE(83282), nullptr, uint32_t(0)); });
(void)({ const Value t123160 = l_55200; ({ const Value t123161[] = {Value(function(w8736, "", 2, {l_55200, c2_55201, T4_55197}, 2))}; invoke(t123160, NM(12), SITE(83283), t123161, uint32_t(1)); }); });
(void)({ const Value t123164 = ({ const Value t123162 = T4_55197; ({ const Value t123163[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t123162, NM(134), SITE(83284), t123163, uint32_t(1)); }); }); set(c2_55201, NM(131), t123164, SITE(83285)); t123164; });
(void)({ const double t123165 = 1.0; set(c2_55201, NM(135), Value(t123165), SITE(83286)); t123165; });
(void)({ const Value t123166 = c2_55201; invoke(t123166, NM(136), SITE(83287), nullptr, uint32_t(0)); });
(void)({ P14_55199; undefined; });
return undefined;
}
// day3 56136
Value w8754(const Call& c) { (void)c;     Value e_55300 = c[0]; 
return Value(less(get(e_55300, NM(179), SITE(83436)), Value(0.6), 0));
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
// verse 57960
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value K_56125 = c[0]; Value q2_56126 = c[1]; Value T4_56127 = c[2]; 
Value l_56128 = ({ Value t125733 = G.VERSE_1612; element(t125733, ({ Value t125732 = get(q2_56126, NM(78), SITE(84887)); Jmod(num(t125732), num(lengthOf(G.VERSE_1612, SITE(84888)))); })); }); double dir_56129 = 1.0;
{ double j_56130 = 0.0;
for (; (j_56130 < 5.0); (j_56130 = (j_56130 + 1.0))) {
{
Value X_56131 = ({ Value t125735 = get(q2_56126, NM(81), SITE(84889)); add(t125735, Value(((dir_56129 * j_56130) * 17.0))); }); const Value t125738 = listOf(({ const Value t125736 = T4_56127; ({ const Value t125737[] = {X_56131}; invoke(t125736, NM(6), SITE(84890), t125737, uint32_t(1)); }); })); Value x_56132 = element(t125738, 0.0); Value y_56133 = element(t125738, 1.0); Value P14_56134 = ({ const Value t125739[] = {K_56125, x_56132, y_56133, get(T4_56127, NM(191), SITE(84891)), get(T4_56127, NM(196), SITE(84892))}; call(G.pen3_1569, undefined, t125739, uint32_t(5)); }); double w_56135 = Jmax(1.5, (num(lengthOf(element(l_56128, j_56130), SITE(84893))) * 0.22));
if ((less(x_56132, Value((num(get(get(K_56125, NM(204), SITE(84894)), NM(0), SITE(84895))) - 60.0)), 0) || less(x_56132, add(get(K_56125, NM(264), SITE(84896)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t125740[] = {K_56125, P14_56134, Value(0.0), Value(1.6)}; call(G.post_1611, undefined, t125740, uint32_t(4)); });
(void)({ const Value t125741 = P14_56134; ({ const Value t125742[] = {Value(((-w_56135) / 2.0)), Value(1.4), Value(w_56135), Value(0.56), ({ const Value t125743 = T4_56127; ({ const Value t125744[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t125743, NM(134), SITE(84897), t125744, uint32_t(1)); }); })}; invoke(t125741, NM(204), SITE(84898), t125742, uint32_t(5)); }); });
(void)({ const Value t125745 = P14_56134; ({ const Value t125746[] = {element(l_56128, j_56130), Value(0.0), Value(1.57), Value(0.36), ({ const Value t125747 = K_56125; ({ const Value t125748[] = {G.WHITE9_1562, Value((0.5 + (0.45 * num(get(get(K_56125, NM(190), SITE(84899)), NM(223), SITE(84900))))))}; invoke(t125747, NM(188), SITE(84901), t125748, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t125745, NM(60), SITE(84902), t125746, uint32_t(7)); }); });
}
} }
return undefined;
}
// r 58292
Value f8939(double n3_56271, Value i_56261) { Globals& G = *now_; 
return ({ const Value t126150[] = {get(i_56261, NM(72), SITE(85180)), Value(n3_56271)}; call(G.hash_29, undefined, t126150, uint32_t(2)); });
}
// river 59741
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value X_56654 = c[0]; Value z_56655 = c[1]; Value base9_56656 = c[2]; Value k_56657 = c[3]; Value sd_56658 = c[4]; 
if (less(z_56655, Value(50.0), 0)) {
return base9_56656;
}
Value B8_56659 = ({ const Value t126711[] = {sd_56658, X_56654}; call(G.BANK4_1698, undefined, t126711, uint32_t(2)); });
if (less(z_56655, Value(60.0), 0)) {
return Value(({ double t126713 = (G.RIVER_1690 + 2.2); (t126713 + (0.5 * num(({ const Value t126712[] = {sd_56658, k_56657, Value((num(X_56654) / 30.0))}; call(G.noise_30, undefined, t126712, uint32_t(3)); })))); }));
}
if (less(z_56655, Value(72.0), 0)) {
return Value((G.RIVER_1690 + 0.7));
}
if (less(z_56655, B8_56659, 0)) {
return Value((G.RIVER_1690 - 3.0));
}
if (less(z_56655, Value(300.0), 0)) {
{
Value on13_56664 = ({ const Value t126714[] = {Value((num(z_56655) - num(B8_56659))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t126714, uint32_t(3)); });
return Value(({ double t126718 = ({ double t126715 = (G.RIVER_1690 - 3.0); (t126715 + (6.0 * num(on13_56664))); }); (t126718 + (({ double t126717 = ((5.0 * (num(z_56655) - num(B8_56659))) / 40.0); (t126717 + (5.0 * num(({ const Value t126716[] = {sd_56658, k_56657, Value((num(X_56654) / 120.0))}; call(G.noise_30, undefined, t126716, uint32_t(3)); })))); }) * num(on13_56664))); }));
}
}
if (less(z_56655, Value(600.0), 0)) {
{
double q3_56665 = ({ double t126721 = (num(({ const Value t126719[] = {sd_56658, Value(1990.0), Value((num(X_56654) / 380.0))}; call(G.ridge2_1694, undefined, t126719, uint32_t(3)); })) * 0.7); (t126721 + (0.3 * num(({ const Value t126720[] = {sd_56658, Value(1991.0), Value((num(X_56654) / 110.0))}; call(G.ridge2_1694, undefined, t126720, uint32_t(3)); })))); });
return Value(({ double t126723 = (G.RIVER_1690 + 8.0); (t126723 + (100.0 * num(({ const Value t126722[] = {Value(q3_56665), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t126722, uint32_t(3)); })))); }));
}
}
double w_56660 = ((num(z_56655) * 0.5) + 260.0); double q2_56661 = ({ double t126728 = ({ double t126726 = (num(({ const Value t126724[] = {sd_56658, add(Value(1992.0), k_56657), Value((num(X_56654) / w_56660))}; call(G.ridge2_1694, undefined, t126724, uint32_t(3)); })) * 0.62); (t126726 + (0.34 * num(({ const Value t126725[] = {sd_56658, add(Value(1994.0), k_56657), Value((num(X_56654) / (w_56660 * 0.36)))}; call(G.ridge2_1694, undefined, t126725, uint32_t(3)); })))); }); (t126728 + (0.08 * num(({ const Value t126727[] = {sd_56658, add(Value(1996.0), k_56657), Value((num(X_56654) / (w_56660 * 0.1)))}; call(G.noise_30, undefined, t126727, uint32_t(3)); })))); }); const Value t126729 = listOf((less(z_56655, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_56655, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_56655, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_56655, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_56662 = element(t126729, 0.0); Value up6_56663 = element(t126729, 1.0);
return ({ Value t126732 = ({ const Value t126730[] = {add(lo_56662, Value((num(up6_56663) * q2_56661)))}; call(G.strat_1693, undefined, t126730, uint32_t(1)); }); add(t126732, ({ const Value t126731[] = {z_56655}; call(G.dip_1695, undefined, t126731, uint32_t(1)); })); });
}
// species 60049
Value w9064(const Call& c) { (void)c;     Value r_56686 = c[0]; Value d_56687 = c[1]; Value H5_56688 = c[2]; 
return (less(H5_56688, Value(1990.0), 0) ? listed({TX(1684), Value(0.5), Value(1.4)}) : (less(r_56686, Value(0.34), 0) ? listed({TX(6967), Value(11.0), Value(24.0)}) : (less(r_56686, Value(0.62), 0) ? listed({TX(6941), Value(3.0), Value(6.4)}) : (less(r_56686, Value(0.8), 0) ? listed({TX(94), Value(2.4), Value(5.4)}) : (less(r_56686, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))))));
}
// function 60458
Value w9110(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56962 = c[0]; Value e_56963 = c[1]; 
return ({ const Value t127362 = c2_56958; const Value t127363 = element(t127362, (truthy(e_56963) ? TX(87) : TX(88))); ({ const Value t127364[] = {({ const Value t127365 = P14_56957; ({ const Value t127366[] = {element(p_56962, 0.0)}; invoke(t127365, NM(76), SITE(85840), t127366, uint32_t(1)); }); }), ({ const Value t127367 = P14_56957; ({ const Value t127368[] = {element(p_56962, 1.0)}; invoke(t127367, NM(198), SITE(85841), t127368, uint32_t(1)); }); })}; call(t127363, t127362, t127364, uint32_t(2)); }); });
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
// cranes 62715
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_58371 = c[0]; Value q2_58372 = c[1]; Value T4_58373 = c[2]; 
Value doy_58374 = ({ const Value t131085[] = {K_58371}; call(G.doyOf_270, undefined, t131085, uint32_t(1)); }); double n3_58375 = ((less(doy_58374, Value(260.0), 1) || less(doy_58374, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_58376 = 0.0;
for (; (e_58376 < n3_58375); (e_58376 = (e_58376 + 1.0))) {
{
Value X_58377 = ({ Value t131090 = ({ Value t131087 = get(q2_58372, NM(81), SITE(88153)); add(t131087, Value(((e_58376 - (n3_58375 / 2.0)) * 3.0))); }); add(t131090, Value((2.0 * num(({ const Value t131088 = T4_58373; ({ const Value t131089[] = {Value(e_58376)}; invoke(t131088, NM(97), SITE(88154), t131089, uint32_t(1)); }); }))))); }); const Value t131093 = listOf(({ const Value t131091 = T4_58373; ({ const Value t131092[] = {X_58377}; invoke(t131091, NM(6), SITE(88155), t131092, uint32_t(1)); }); })); Value x_58378 = element(t131093, 0.0); Value y_58379 = element(t131093, 1.0); Value P14_58380 = ({ Value t131097 = ({ Obj* t131094 = object(3); copyInto(t131094, T4_58373); t131094->put(NM(0), x_58378); t131094->put(NM(33), y_58379); Value{t131094}; }); f89(K_58371, t131097, made(SHAPE(171), {Value((less(({ const Value t131095 = T4_58373; ({ const Value t131096[] = {Value((e_58376 + 20.0))}; invoke(t131095, NM(97), SITE(88156), t131096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_58381 = ((std::sin(({ double t131098 = (num(get(K_58371, NM(94), SITE(88157))) * 0.3); (t131098 + (e_58376 * 2.2)); })) > 0.2) && !(e_58376 == 1.0));
(void)({ const Value t131099 = P14_58380; ({ const Value t131100[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131099, NM(205), SITE(88158), t131100, uint32_t(3)); }); });
(void)({ const Value t131101 = P14_58380; ({ const Value t131102[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t131101, NM(208), SITE(88159), t131102, uint32_t(5)); }); });
(void)({ const Value t131103 = P14_58380; ({ const Value t131104[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t131103, NM(203), SITE(88160), t131104, uint32_t(2)); }); });
if (eat_58381) {
{
(void)({ const Value t131105 = P14_58380; ({ const Value t131106[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131105, NM(205), SITE(88161), t131106, uint32_t(3)); }); });
(void)({ const Value t131107 = P14_58380; ({ const Value t131108[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131107, NM(207), SITE(88162), t131108, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131109 = P14_58380; ({ const Value t131110[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131109, NM(205), SITE(88163), t131110, uint32_t(3)); }); });
(void)({ const Value t131111 = P14_58380; ({ const Value t131112[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131111, NM(207), SITE(88164), t131112, uint32_t(5)); }); });
(void)({ const Value t131113 = P14_58380; ({ const Value t131114[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131113, NM(205), SITE(88165), t131114, uint32_t(3)); }); });
}
}
}
} }
return undefined;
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
// cushion 64205
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58983 = c[0]; Value x_58984 = c[1]; Value y_58985 = c[2]; Value rx_58986 = c[3]; Value ry_58987 = c[4]; Value t132644 = c[5]; if (t132644.undef()) t132644 = Value(9.0); Value n3_58988 = t132644; 
Value l_58989 = listed({listed({Value((num(x_58984) - num(rx_58986))), y_58985})});
{ double e_58990 = 0.0;
for (; less(Value(e_58990), n3_58988, 2); (e_58990 = (e_58990 + 1.0))) {
{
double u_58991 = (e_58990 / num(n3_58988)); double a2_58992 = (M_PI * (1.0 - u_58991));
(void)({ const Value t132646 = l_58989; ({ const Value t132647[] = {listed({add(x_58984, Value(({ double t132649 = (std::cos(a2_58992) * num(rx_58986)); (t132649 * (0.94 + (0.1 * num(({ const Value t132648[] = {s2_58983, Value(e_58990)}; call(G.hash_29, undefined, t132648, uint32_t(2)); }))))); }))), add(y_58985, Value(({ double t132651 = (Jpow(std::sin(a2_58992), 0.7) * num(ry_58987)); (t132651 * (0.8 + (0.34 * num(({ const Value t132650[] = {s2_58983, Value(e_58990), Value(2.0)}; call(G.hash_29, undefined, t132650, uint32_t(3)); }))))); })))})}; invoke(t132646, NM(5), SITE(89117), t132647, uint32_t(1)); }); });
}
} }
(void)({ const Value t132652 = l_58989; ({ const Value t132653[] = {listed({add(x_58984, rx_58986), y_58985})}; invoke(t132652, NM(5), SITE(89118), t132653, uint32_t(1)); }); });
{ double e_58993 = 1.0;
for (; (e_58993 < 6.0); (e_58993 = (e_58993 + 1.0))) {
(void)({ const Value t132655 = l_58989; ({ const Value t132656[] = {listed({Value(({ Value t132658 = add(x_58984, rx_58986); (num(t132658) - (({ double t132657 = (2.0 * num(rx_58986)); (t132657 * e_58993); }) / 6.0)); })), Value((num(y_58985) - ({ double t132660 = (num(ry_58987) * 0.22); (t132660 * num(({ const Value t132659[] = {s2_58983, Value(e_58993), Value(3.0)}; call(G.hash_29, undefined, t132659, uint32_t(3)); }))); })))})}; invoke(t132655, NM(5), SITE(89119), t132656, uint32_t(1)); }); });
} }
return l_58989;
}
// camel 64404
Value w9490(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132906[] = {Value(6.0), G.camel_1803}; call(G.set5_1792, undefined, t132906, uint32_t(2)); });
}
// function 65086
Value w9610(const Call& c) { (void)c;   const Value K_59644 = c.fn->held_()[0]; const Value q2_59645 = c.fn->held_()[1];   
(void)({ const Value t133892 = K_59644; ({ const Value t133893[] = {add(get(q2_59645, NM(81), SITE(89745)), Value(2.8)), get(q2_59645, NM(74), SITE(89746)), ({ Obj* t133894 = object(4); copyInto(t133894, ({ const Value t133895 = K_59644; ({ const Value t133896[] = {get(q2_59645, NM(78), SITE(89747))}; invoke(t133895, NM(323), SITE(89748), t133896, uint32_t(1)); }); })); t133894->put(NM(84), TX(847)); t133894->put(NM(512), TX(909)); t133894->put(NM(85), Value((-1.0))); Value{t133894}; })}; invoke(t133892, NM(96), SITE(89749), t133893, uint32_t(3)); }); });
return undefined;
}
// function 65245
Value w9630(const Call& c) { (void)c;   const Value T4_59769 = c.fn->held_()[0];  Value o_59772 = c[0]; 
return ({ const Value t134292 = T4_59769; ({ const Value t134293[] = {o_59772}; invoke(t134292, NM(134), SITE(89996), t134293, uint32_t(1)); }); });
}
// function 65417
Value w9649(const Call& c) { (void)c;   const double w_59866 = num(c.fn->held_()[0]); const double h4_59865 = num(c.fn->held_()[1]);  Value a2_59881 = c[0]; 
return listed({listed({Value((num(a2_59881) * w_59866)), Value(0.3)}), listed({Value(((num(a2_59881) * w_59866) * 1.05)), Value((h4_59865 * 0.25))}), listed({Value(((num(a2_59881) * w_59866) * 0.9)), Value((h4_59865 * 0.54))})});
}
// function 66947
Value w9802(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60570 = c.fn->held_()[0]; const Value P14_60571 = c.fn->held_()[1]; const Value mat5_60572 = c.fn->held_()[2];   
{ double e_60574 = 0.0;
for (; (e_60574 < 5.0); (e_60574 = (e_60574 + 1.0))) {
{
double x_60575 = ((-1.7) + (e_60574 * 0.82)); Value q2_60576 = ({ Value t136751 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t136751, Jmod(double(i32(num(({ double t136750 = e_60574; add(Value(t136750), get(S37_60570, NM(78), SITE(91646))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t136752 = P14_60571; ({ const Value t136753[] = {Value(x_60575), Value(1.68), Value(0.32), ({ const Value t136754[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136754, uint32_t(1)); })}; invoke(t136752, NM(207), SITE(91647), t136753, uint32_t(4)); }); });
(void)({ const Value t136755 = P14_60571; ({ const Value t136756[] = {Value(x_60575), Value(1.68), Value(0.2), ({ const Value t136757[] = {q2_60576}; call(mat5_60572, undefined, t136757, uint32_t(1)); }), Value(false)}; invoke(t136755, NM(207), SITE(91648), t136756, uint32_t(5)); }); });
(void)({ const Value t136758 = P14_60571; ({ const Value t136759[] = {Value(x_60575), Value(1.68), Value(0.09), ({ const Value t136760[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136760, uint32_t(1)); }), Value(false)}; invoke(t136758, NM(207), SITE(91649), t136759, uint32_t(5)); }); });
}
} }
(void)({ const Value t136761[] = {S37_60570, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_1884, undefined, t136761, uint32_t(4)); });
{ double e_60577 = 0.0;
for (; (e_60577 < 6.0); (e_60577 = (e_60577 + 1.0))) {
{
double x_60578 = ((-1.6) + (e_60577 * 0.62)); double k_60579 = Jmod(num(({ double t136763 = e_60577; add(Value(t136763), get(S37_60570, NM(78), SITE(91650))); })), 3.0);
if ((k_60579 == 0.0)) { (void)({ const Value t136764 = P14_60571; ({ const Value t136765[] = {listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.14)), Value(0.7)})}), ({ const Value t136766[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_60572, undefined, t136766, uint32_t(1)); })}; invoke(t136764, NM(203), SITE(91651), t136765, uint32_t(2)); }); });
 } else { if ((k_60579 == 1.0)) { (void)({ const Value t136767 = P14_60571; ({ const Value t136768[] = {listed({listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.12)), Value(0.94)}), listed({Value((x_60578 + 0.1)), Value(0.96)}), listed({Value((x_60578 + 0.1)), Value(0.7)})}), listed({listed({Value((x_60578 + 0.08)), Value(0.95)}), listed({Value((x_60578 + 0.16)), Value(1.24)})})}), ({ const Value t136769[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_60572, undefined, t136769, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_60570, NM(191), SITE(91652))))))}; invoke(t136767, NM(205), SITE(91653), t136768, uint32_t(3)); }); });
 } else { (void)f2523(S37_60570, x_60578, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2523(S37_60570, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2523(S37_60570, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// mirrorOf 68232
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K_60978 = c[0]; Value x_60979 = c[1]; Value y_60980 = c[2]; Value w_60981 = c[3]; Value h4_60982 = c[4]; Value t137621 = c[5]; if (t137621.undef()) t137621 = Value(0.3); Value a2_60983 = t137621; 
const Value t137622 = K_60978; needObject(t137622); Value c2_60984 = get(t137622, NM(99), SITE(92119)); double r_60985 = (num(w_60981) / 2.0);
(void)(h4_60982 = Value(Jmax(1.0, num(h4_60982))));
(void)({ const Value t137627 = ({ const Value t137623 = K_60978; ({ const Value t137624[] = {({ const Value t137625 = K_60978; ({ const Value t137626[] = {get(get(K_60978, NM(190), SITE(92120)), NM(62), SITE(92121)), G.BLACK10_1908, Value(0.2)}; invoke(t137625, NM(189), SITE(92122), t137626, uint32_t(3)); }); }), a2_60983}; invoke(t137623, NM(188), SITE(92123), t137624, uint32_t(2)); }); }); set(c2_60984, NM(49), t137627, SITE(92124)); t137627; });
(void)({ const Value t137628 = c2_60984; invoke(t137628, NM(132), SITE(92125), nullptr, uint32_t(0)); });
(void)({ const Value t137629 = c2_60984; ({ const Value t137630[] = {Value((num(x_60979) - r_60985)), y_60980}; invoke(t137629, NM(139), SITE(92126), t137630, uint32_t(2)); }); });
(void)({ const Value t137631 = c2_60984; ({ const Value t137632[] = {Value((num(x_60979) - (r_60985 * 0.94))), add(y_60980, Value((num(h4_60982) * 0.9))), Value((num(x_60979) - (r_60985 * 0.62))), add(y_60980, h4_60982)}; invoke(t137631, NM(322), SITE(92127), t137632, uint32_t(4)); }); });
(void)({ const Value t137633 = c2_60984; ({ const Value t137634[] = {add(x_60979, Value((r_60985 * 0.62))), add(y_60980, h4_60982)}; invoke(t137633, NM(138), SITE(92128), t137634, uint32_t(2)); }); });
(void)({ const Value t137635 = c2_60984; ({ const Value t137636[] = {add(x_60979, Value((r_60985 * 0.94))), add(y_60980, Value((num(h4_60982) * 0.9))), add(x_60979, Value(r_60985)), y_60980}; invoke(t137635, NM(322), SITE(92129), t137636, uint32_t(4)); }); });
(void)({ const Value t137637 = c2_60984; invoke(t137637, NM(137), SITE(92130), nullptr, uint32_t(0)); });
(void)({ const Value t137638 = c2_60984; invoke(t137638, NM(134), SITE(92131), nullptr, uint32_t(0)); });
return undefined;
}
// toddy 69898
Value w10010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140714[] = {Value(5.0), ({ const Value t140715[] = {G.toddy_1991}; call(G.mid3_1941, undefined, t140715, uint32_t(1)); })}; call(G.set6_1924, undefined, t140714, uint32_t(2)); });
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
// function 72501
Value w10180(const Call& c) { (void)c;   const Value K_63298 = c.fn->held_()[0]; const Value i_63299 = c.fn->held_()[1];   
{ double e_63316 = 0.0;
for (; (e_63316 < 4.0); (e_63316 = (e_63316 + 1.0))) {
(void)({ double t144443 = ({ double t144441 = (num(get(i_63299, NM(81), SITE(96361))) - 20.0); (t144441 + (e_63316 * 13.0)); }); double t144444 = (num(get(i_63299, NM(74), SITE(96362))) - 2.0); Value t144445 = ({ Value t144442 = get(i_63299, NM(72), SITE(96363)); add(t144442, Value(e_63316)); }); f2732(K_63298, Value(t144443), Value(t144444), t144445, Value((truthy(double(i32(e_63316) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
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
// mesas 73058
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value X_63743 = c[0]; Value z_63744 = c[1]; Value base9_63745 = c[2]; Value k_63746 = c[3]; Value sd_63747 = c[4]; 
Value n3_63748 = ({ const Value t145648[] = {sd_63747, k_63746, X_63743, z_63744}; call(G.roll2_2067, undefined, t145648, uint32_t(4)); }); double off3_63749 = Jmax(0.0, (num(z_63744) - 45.0)); Value low9_63750 = add(add(base9_63745, Value(({ double t145650 = (num(({ const Value t145649[] = {Value(off3_63749), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145649, uint32_t(3)); })) * 1.8); (t145650 * (num(n3_63748) - 0.1)); }))), Value((Jmin(off3_63749, 5000.0) * 0.004)));
if (less(z_63744, Value(1200.0), 0)) {
return low9_63750;
}
Value q2_63751 = ({ Value t145653 = ({ const Value t145651[] = {sd_63747, add(k_63746, Value(300.0)), Value((num(X_63743) / ((num(z_63744) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t145651, uint32_t(3)); }); add(t145653, Value((0.1 * num(({ const Value t145652[] = {sd_63747, add(k_63746, Value(310.0)), Value((num(X_63743) / ((num(z_63744) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t145652, uint32_t(3)); }))))); }); double sheet9_63752 = (less(z_63744, Value(2600.0), 0) ? 120.0 : (less(z_63744, Value(5000.0), 0) ? 190.0 : (less(z_63744, Value(9000.0), 0) ? 330.0 : (less(z_63744, Value(20000.0), 0) ? 560.0 : 900.0)))); double step3_63753 = ({ double t145656 = (0.6 * num(({ const Value t145654[] = {q2_63751, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145654, uint32_t(3)); }))); (t145656 + (0.4 * num(({ const Value t145655[] = {q2_63751, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t145655, uint32_t(3)); })))); }); Value butte_63754 = ({ const Value t145657[] = {sd_63747, add(k_63746, Value(330.0)), Value((num(X_63743) / ((num(z_63744) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t145657, uint32_t(3)); }); double b2_63755 = ({ double t145660 = (0.52 * num(({ const Value t145658[] = {butte_63754, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t145658, uint32_t(3)); }))); (t145660 + (0.3 * num(({ const Value t145659[] = {butte_63754, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t145659, uint32_t(3)); })))); });
return ({ Value t145661 = add(low9_63750, Value((sheet9_63752 * Jmax(step3_63753, (b2_63755 * 0.8))))); add(t145661, Value(((step3_63753 > 0.98) ? (3.0 * num(n3_63748)) : 0.0))); });
}
// sit 74354
Value w10306(const Call& c) { (void)c;     Value S37_63870 = c[0]; Value x_63871 = c[1]; Value e_63872 = c[2]; Value t145762 = c[3]; if (t145762.undef()) t145762 = Value(object()); Value q2_63873 = t145762; 
return ({ const Value t145763 = get(S37_63870, NM(956), SITE(97170)); ({ const Value t145764[] = {add(get(S37_63870, NM(76), SITE(97171)), x_63871), Value(({ Value t145766 = get(S37_63870, NM(74), SITE(97172)); (num(t145766) - num(({ const Value t145765 = get(q2_63873, NM(173), SITE(97173)); truthy(t145765) ? t145765 : Value(0.3); }))); })), ({ Obj* t145767 = object(4); copyInto(t145767, ({ const Value t145768 = get(S37_63870, NM(956), SITE(97174)); ({ const Value t145769[] = {Value(double(i32(num(add(Value((num(get(S37_63870, NM(78), SITE(97175))) * 7.0)), e_63872))) & i32(4095.0)))}; invoke(t145768, NM(323), SITE(97176), t145769, uint32_t(1)); }); })); t145767->put(NM(84), TX(847)); t145767->put(NM(512), TX(1025)); copyInto(t145767, q2_63873); Value{t145767}; })}; invoke(t145763, NM(96), SITE(97177), t145764, uint32_t(3)); }); });
}
// function 74668
Value w10356(const Call& c) { (void)c;     const Value t146231 = listOf(c[0]); Value k_64018 = element(t146231, 0.0); Value f3_64019 = element(t146231, 1.0); 
return listed({k_64018, Value(function(w10357, "", 1, {f3_64019}, 2))});
}
// roof4 74761
Value f10369(double a2_64085, double y_64086, double h4_64087, double k_64088, Value P14_64072, Value red_64076, Value rim4_64077, Value T4_64071, Value gold_64075) { 
(void)({ const Value t146459 = P14_64072; ({ const Value t146460[] = {listed({listed({Value((-a2_64085)), Value(y_64086)}), listed({Value(((-a2_64085) + (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value((a2_64085 - (h4_64087 * k_64088))), Value((y_64086 + h4_64087))}), listed({Value(a2_64085), Value(y_64086)})}), red_64076}; invoke(t146459, NM(203), SITE(97584), t146460, uint32_t(2)); }); });
(void)({ const Value t146461 = P14_64072; ({ const Value t146462[] = {listed({listed({listed({Value(((-a2_64085) + 0.3)), Value((y_64086 + 0.35))}), listed({Value((a2_64085 - 0.3)), Value((y_64086 + 0.35))})})}), rim4_64077, Value(Jmax(1.4, (0.5 * num(get(T4_64071, NM(191), SITE(97585))))))}; invoke(t146461, NM(205), SITE(97586), t146462, uint32_t(3)); }); });
for (Walk t146463(listed({Value((-1.0)), Value(1.0)})); t146463.next();) { Value d_64089 = t146463.now();
(void)({ const Value t146464 = P14_64072; ({ const Value t146465[] = {listed({listed({Value((num(d_64089) * (a2_64085 - 0.3))), Value(y_64086)}), listed({Value((num(d_64089) * (a2_64085 + 1.2))), Value((y_64086 + 0.2)), Value((num(d_64089) * (a2_64085 + 1.7))), Value((y_64086 + 2.2))})}), null, gold_64075, Value(Jmax(1.4, (0.24 * num(get(T4_64071, NM(191), SITE(97587))))))}; invoke(t146464, NM(456), SITE(97588), t146465, uint32_t(4)); }); });
}
return undefined;
}
// function 74775
Value w10370(const Call& c) { (void)c;     Value __64091 = c[0]; Value e_64092 = c[1]; 
return listed({Value(((-16.0) + (num(e_64092) * 4.0))), Value(2.4)});
}
// species 75197
Value w10406(const Call& c) { (void)c;     Value r_64217 = c[0]; 
return (less(r_64217, Value(0.74), 0) ? listed({TX(6739), Value(7.0), Value(14.0)}) : (less(r_64217, Value(0.86), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(5.0), Value(9.0)})));
}
// species 75560
Value w10416(const Call& c) { (void)c;     Value r_64227 = c[0]; 
return (less(r_64227, Value(0.4), 0) ? listed({TX(7385), Value(8.0), Value(12.0)}) : (less(r_64227, Value(0.6), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64227, Value(0.8), 0) ? listed({TX(6739), Value(8.0), Value(14.0)}) : listed({TX(7380), Value(9.0), Value(15.0)}))));
}
// float 75720
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64262 = c[0]; Value i_64263 = c[1]; Value T4_64264 = c[2]; Value t146698 = c[3]; if (t146698.undef()) t146698 = get(i_64263, NM(74), SITE(97713)); Value z_64265 = t146698; Value t146699 = c[4]; if (t146699.undef()) t146699 = get(T4_64264, NM(76), SITE(97714)); Value x_64266 = t146699; 
(void)({ const double t146700 = 0.9; set(get(K_64262, NM(99), SITE(97715)), NM(135), Value(t146700), SITE(97716)); t146700; });
return ({ const Value t146701[] = {K_64262, x_64266, ({ const Value t146702 = K_64262; ({ const Value t146703[] = {Value(0.0), z_64265}; invoke(t146702, NM(261), SITE(97717), t146703, uint32_t(2)); }); }), Value(({ Value t146704 = get(K_64262, NM(154), SITE(97718)); (num(t146704) / num(add(z_64265, get(K_64262, NM(249), SITE(97719))))); })), get(T4_64264, NM(195), SITE(97720))}; call(G.pen4_1916, undefined, t146701, uint32_t(5)); });
}
// function 75725
Value w10432(const Call& c) { (void)c;   const Value z_64269 = c.fn->held_()[0]; const Value K_64267 = c.fn->held_()[1];  Value X_64275 = c[0]; 
return (less(z_64269, Value(52.0), 0) ? ({ const Value t146709 = get(K_64267, NM(90), SITE(97722)); ({ const Value t146710[] = {X_64275}; invoke(t146709, NM(338), SITE(97723), t146710, uint32_t(1)); }); }) : ({ const Value t146711 = get(K_64267, NM(62), SITE(97724)); ({ const Value t146712[] = {X_64275, z_64269}; invoke(t146711, NM(6), SITE(97725), t146712, uint32_t(2)); }); }));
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
// X 76345
Value w10473(const Call& c) { (void)c;   const Value x_64479 = c.fn->held_()[0];   
return x_64479;
}
// pinkbird 77385
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65237 = c[0]; Value q2_65238 = c[1]; Value T4_65239 = c[2]; 
Value P14_65240 = ({ const Value t149570[] = {K_65237, T4_65239}; call(G.small5_2154, undefined, t149570, uint32_t(2)); });
for (Walk t149571(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t149571.next();) { const Value t149572 = listOf(t149571.now()); Value a2_65241 = element(t149572, 0.0); Value d_65242 = element(t149572, 1.0);
{
(void)({ const Value t149573 = P14_65240; ({ const Value t149574[] = {listed({listed({listed({a2_65241, Value(0.0)}), listed({a2_65241, Value(0.55)})}), listed({listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.0)}), listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.55)})})}), get(T4_65239, NM(196), SITE(99409)), Value(0.9)}; invoke(t149573, NM(205), SITE(99410), t149574, uint32_t(3)); }); });
(void)({ const Value t149575 = P14_65240; ({ const Value t149576[] = {listed({listed({Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)}), listed({Value((num(a2_65241) - (0.1 * num(d_65242)))), Value(0.45), add(a2_65241, Value((0.2 * num(d_65242)))), Value(0.58)}), listed({add(a2_65241, Value((0.32 * num(d_65242)))), Value(0.8), add(a2_65241, Value((0.16 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.06 * num(d_65242)))), Value(1.14), add(a2_65241, Value((0.24 * num(d_65242)))), Value(1.16)}), listed({add(a2_65241, Value((0.4 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.36 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.3 * num(d_65242)))), Value(1.28), add(a2_65241, Value((0.12 * num(d_65242)))), Value(1.24)}), listed({Value((num(a2_65241) - (0.04 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.1 * num(d_65242)))), Value(0.9)}), listed({a2_65241, Value(0.84), Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)})}), ({ const Value t149577 = T4_65239; ({ const Value t149578[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t149577, NM(134), SITE(99411), t149578, uint32_t(1)); }); })}; invoke(t149575, NM(456), SITE(99412), t149576, uint32_t(2)); }); });
}
}
return undefined;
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
// function 79449
Value w10718(const Call& c) { (void)c;     Value x_66223 = c[0]; 
return listed({listed({x_66223, Value(0.0)}), listed({x_66223, Value(f10715(x_66223))})});
}
// function 80338
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66820 = c.fn->held_()[0]; const Value w_66821 = c.fn->held_()[1];  Value q2_66822 = c[0]; 
return ({ const Value t154344 = ({ const bool t154341 = equal(get(q2_66822, NM(9), SITE(102113)), TX(159)); !t154341 ? Value(t154341) : ({ Value t154340 = G.ROOM8_2277; element(t154340, get(q2_66822, NM(140), SITE(102114))); }); }); !truthy(t154344) ? t154344 : Value(({ double t154343 = std::fabs((num(X_66820) - num(get(q2_66822, NM(81), SITE(102115))))); less(Value(t154343), add(({ Value t154342 = G.ROOM8_2277; element(t154342, get(q2_66822, NM(140), SITE(102116))); }), w_66821), 0); })); });
}
// palms 80636
Value w10848(const Call& c) { (void)c;     Value r_66966 = c[0]; 
return (less(r_66966, Value(0.5), 0) ? listed({TX(1905), Value(7.0), Value(13.0)}) : (less(r_66966, Value(0.72), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_66966, Value(0.84), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66966, Value(0.94), 0) ? listed({TX(1952), Value(1.6), Value(3.4)}) : listed({TX(7625), Value(0.9), Value(1.8)})))));
}
// function 81175
Value w10880(const Call& c) { (void)c;     Value e_66997 = c[0]; 
return Value(less(get(e_66997, NM(179), SITE(102325)), Value(0.9), 0));
}
// function 81825
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67101 = c[0]; Value k_67102 = c[1]; 
return add(q2_67101, get(element(G.HALL_2334, k_67102), NM(14), SITE(102455)));
}
// door2 82441
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67530 = c[0]; Value x_67531 = c[1]; Value w_67532 = c[2]; Value h4_67533 = c[3]; Value q2_67534 = c[4]; 
(void)({ const Value t155567 = B8_67530; ({ const Value t155568[] = {Value((num(x_67531) - 0.1)), Value(0.0), add(w_67532, Value(0.2)), add(h4_67533, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155567, NM(204), SITE(102851), t155568, uint32_t(6)); }); });
(void)({ const Value t155569 = B8_67530; ({ const Value t155570[] = {x_67531, Value(0.0), w_67532, h4_67533, q2_67534, Value(0.5)}; invoke(t155569, NM(204), SITE(102852), t155570, uint32_t(6)); }); });
(void)({ const Value t155571 = B8_67530; ({ const Value t155572[] = {add(x_67531, Value((num(w_67532) * 0.2))), Value((num(h4_67533) * 0.55)), Value((num(w_67532) * 0.6)), Value((num(h4_67533) * 0.32)), ({ const Value t155573 = B8_67530; ({ const Value t155574[] = {G.WARM17_2357, Value(0.9), Value(0.4)}; invoke(t155573, NM(171), SITE(102853), t155574, uint32_t(3)); }); }), Value(0.4)}; invoke(t155571, NM(204), SITE(102854), t155572, uint32_t(6)); }); });
(void)({ const Value t155575 = B8_67530; ({ const Value t155576[] = {add(x_67531, Value((num(w_67532) * 0.85))), Value((num(h4_67533) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t155575, NM(207), SITE(102855), t155576, uint32_t(4)); }); });
return undefined;
}
// lamp4 82825
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67759 = c[0]; Value x_67760 = c[1]; Value y_67761 = c[2]; Value t156130 = c[3]; if (t156130.undef()) t156130 = Value(2.2); Value r_67762 = t156130; Value t156131 = c[4]; if (t156131.undef()) t156131 = Value(0.5); Value a2_67763 = t156131; 
if (less(get(get(get(E2_67759, NM(956), SITE(103072)), NM(190), SITE(103073)), NM(179), SITE(103074)), Value(0.03), 1)) {
(void)({ const Value t156132[] = {get(E2_67759, NM(956), SITE(103075)), ({ const Value t156133 = get(E2_67759, NM(601), SITE(103076)); ({ const Value t156134[] = {x_67760}; invoke(t156133, NM(76), SITE(103077), t156134, uint32_t(1)); }); }), ({ const Value t156135 = get(E2_67759, NM(601), SITE(103078)); ({ const Value t156136[] = {y_67761}; invoke(t156135, NM(198), SITE(103079), t156136, uint32_t(1)); }); }), Value((num(r_67762) * num(get(E2_67759, NM(191), SITE(103080))))), G.WARM17_2357, Value((num(a2_67763) * num(get(get(get(E2_67759, NM(956), SITE(103081)), NM(190), SITE(103082)), NM(179), SITE(103083)))))}; call(G.glow2_1917, undefined, t156132, uint32_t(6)); });
}
return undefined;
}
// half5 84921
double f11158(Value z_68114, Value q2_68098) { 
return std::sqrt(Jmax(0.0, ({ double t156869 = ({ Value t156867 = get(q2_68098, NM(65), SITE(103634)); (num(t156867) * num(get(q2_68098, NM(65), SITE(103635)))); }); (t156869 - Jpow(({ double t156868 = (60.0 - num(z_68114)); (t156868 - num(get(q2_68098, NM(1584), SITE(103636)))); }), 2.0)); })));
}
// role 85409
Value w11177(const Call& c) { (void)c;     Value q2_68153 = c[0]; Value i_68154 = c[1]; 
return (less(get(q2_68153, NM(77), SITE(103671)), Value(0.0), 1) ? i_68154 : Value((less(get(q2_68153, NM(77), SITE(103670)), Value(0.0), 0) ? ((num(get(q2_68153, NM(1548), SITE(103669))) - 1.0) - num(i_68154)) : 4.0)));
}
// standing 86109
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68343 = c[0]; Value X_68344 = c[1]; Value z_68345 = c[2]; Value o_68346 = c[3]; 
return ({ const Value t157356[] = {K_68343, X_68344, z_68345, o_68346}; call(G.who_2584, undefined, t157356, uint32_t(4)); });
}
// snowOn2 88729
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value d_69680 = c[0]; 
Value l_69681 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_69682 = 1.0;
for (; ({ double t160643 = i_69682; less(Value(t160643), lengthOf(l_69681, SITE(105696)), 0); }); (i_69682 = (i_69682 + 1.0))) {
if (less(d_69680, element(element(l_69681, i_69682), 0.0), 2)) {
return ({ const Value t160644[] = {element(element(l_69681, (i_69682 - 1.0)), 1.0), element(element(l_69681, i_69682), 1.0), Value(({ double t160646 = (num(d_69680) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); (t160646 / ({ Value t160645 = element(element(l_69681, i_69682), 0.0); (num(t160645) - num(element(element(l_69681, (i_69682 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t160644, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 91457
Value w11545(const Call& c) { (void)c;   const Value k_70200 = c.fn->held_()[0];  Value q2_70202 = c[0]; Value e_70203 = c[1]; 
return Value(((num(q2_70202) - ((num(k_70200) * (num(e_70203) - 15.0)) * 100.0)) - 2.0));
}
// function 91561
Value w11554(const Call& c) { (void)c;     Value a2_70279 = c[0]; 
return listed({listed({a2_70279, Value(2.0)}), listed({a2_70279, Value(17.0)})});
}
// campers 91864
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K_70509 = c[0]; Value i_70510 = c[1]; Value T4_70511 = c[2]; 
Value P14_70512 = ({ const Value t162453[] = {K_70509, T4_70511}; call(G.at6_2743, undefined, t162453, uint32_t(2)); }); Value f3_70513 = ({ const Value t162454[] = {K_70509}; call(G.near6_1913, undefined, t162454, uint32_t(1)); }); Value s2_70514 = get(i_70510, NM(72), SITE(106630)); const Value t162455 = K_70509; needObject(t162455); Value L2_70515 = get(t162455, NM(190), SITE(106631));
{ double e_70516 = 0.0;
for (; (e_70516 < 4.0); (e_70516 = (e_70516 + 1.0))) {
{
double a2_70517 = ({ double t162459 = ((-14.0) + (e_70516 * 8.0)); (t162459 + (2.0 * num(({ const Value t162457 = T4_70511; ({ const Value t162458[] = {Value(e_70516)}; invoke(t162457, NM(97), SITE(106632), t162458, uint32_t(1)); }); })))); }); Value q2_70518 = ({ Value t162461 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t162461, ({ const Value t162460[] = {add(Value(e_70516), s2_70514), Value(4.0)}; call(G.mod2_2693, undefined, t162460, uint32_t(2)); })); });
(void)({ const Value t162462 = P14_70512; ({ const Value t162463[] = {listed({listed({Value((a2_70517 - 2.3)), Value(0.0)}), listed({Value(a2_70517), Value(2.3)}), listed({Value((a2_70517 + 2.6)), Value(0.0)})}), ({ const Value t162464 = K_70509; ({ const Value t162465[] = {({ const Value t162466 = K_70509; ({ const Value t162467[] = {({ const Value t162468 = K_70509; ({ const Value t162469[] = {({ const Value t162470 = L2_70515; ({ const Value t162471[] = {q2_70518}; invoke(t162470, NM(229), SITE(106633), t162471, uint32_t(1)); }); }), get(L2_70515, NM(62), SITE(106634)), Value(0.14)}; invoke(t162468, NM(189), SITE(106635), t162469, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t162472[] = {K_70509}; call(G.eve3_2639, undefined, t162472, uint32_t(1)); }))))}; invoke(t162466, NM(189), SITE(106636), t162467, uint32_t(3)); }); })}; invoke(t162464, NM(188), SITE(106637), t162465, uint32_t(1)); }); })}; invoke(t162462, NM(203), SITE(106638), t162463, uint32_t(2)); }); });
(void)({ const Value t162473 = P14_70512; ({ const Value t162474[] = {listed({listed({Value((a2_70517 - 0.7)), Value(0.0)}), listed({Value(a2_70517), Value(1.5)}), listed({Value((a2_70517 + 0.6)), Value(0.0)})}), ({ const Value t162475[] = {({ const Value t162476 = K_70509; ({ const Value t162477[] = {q2_70518, G.BLACK19_2622, Value(0.3)}; invoke(t162476, NM(189), SITE(106639), t162477, uint32_t(3)); }); })}; call(f3_70513, undefined, t162475, uint32_t(1)); }), Value(false)}; invoke(t162473, NM(203), SITE(106640), t162474, uint32_t(3)); }); });
if (less(({ const Value t162478[] = {K_70509}; call(G.eve3_2639, undefined, t162478, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t162479[] = {K_70509, ({ const Value t162480 = P14_70512; ({ const Value t162481[] = {Value(a2_70517)}; invoke(t162480, NM(76), SITE(106641), t162481, uint32_t(1)); }); }), ({ const Value t162482 = P14_70512; ({ const Value t162483[] = {Value(1.0)}; invoke(t162482, NM(198), SITE(106642), t162483, uint32_t(1)); }); }), Value((3.0 * num(get(P14_70512, NM(191), SITE(106643))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t162484[] = {K_70509}; call(G.eve3_2639, undefined, t162484, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162479, uint32_t(6)); });
}
}
} }
(void)({ const Value t162485[] = {K_70509, P14_70512, Value(1.4), s2_70514}; call(G.fire3_2768, undefined, t162485, uint32_t(4)); });
(void)({ const Value t162486[] = {K_70509, add(get(i_70510, NM(81), SITE(106644)), Value(1.6)), Value((num(get(i_70510, NM(74), SITE(106645))) - 0.5)), Value(3.0), s2_70514, Value(5.0), made(SHAPE(1163), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t162486, uint32_t(7)); });
(void)({ const Value t162487[] = {K_70509, P14_70512, listed({listed({Value((-19.0)), Value(9.0), TX(2111)}), listed({Value(18.0), Value(8.0), TX(2150)}), listed({Value(22.0), Value(10.0), TX(2111)})}), s2_70514}; call(G.trees_2748, undefined, t162487, uint32_t(4)); });
(void)({ const Value t162488[] = {K_70509, add(get(i_70510, NM(81), SITE(106646)), Value(12.0)), get(i_70510, NM(74), SITE(106647)), TX(2110), Value((-1.0)), s2_70514}; call(G.park3_2746, undefined, t162488, uint32_t(6)); });
return undefined;
}
// add7 92473
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value o_70872 = c[0]; 
for (Keys t163508(o_70872); t163508.next();) { Value k_70873 = t163508.now();
(void)({ const Value t163510 = G.BEASTS_772; const Value t163511 = k_70873; Value t163509 = element(t163510, t163511); if (!truthy(t163509)) { t163509 = ({ const Value t163512[] = {element(o_70872, k_70873)}; call(G.P27_2779, undefined, t163512, uint32_t(1)); }); put(t163510, t163511, t163509); } t163509; });
}
return undefined;
}
// fireflies 92863
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_71149 = c[0]; Value q2_71150 = c[1]; Value T4_71151 = c[2]; 
const Value t164305 = K_71149; needObject(t164305); Value c2_71152 = get(t164305, NM(99), SITE(107631)); Value L2_71153 = get(t164305, NM(190), SITE(107632)); Value time_71154 = get(t164305, NM(94), SITE(107633));
if (less(get(get(K_71149, NM(91), SITE(107634)), NM(69), SITE(107635)), Value(0.3), 1)) {
return undefined;
}
{ double j_71155 = 0.0;
for (; (j_71155 < 22.0); (j_71155 = (j_71155 + 1.0))) {
{
double p_71156 = Jpow(Jmax(0.0, std::sin(({ double t164308 = (num(time_71154) * (1.5 + (0.2 * Jmod(j_71155, 3.0)))); (t164308 + (4.0 * num(({ const Value t164307[] = {get(q2_71150, NM(78), SITE(107636)), Value(j_71155)}; call(G.hash_29, undefined, t164307, uint32_t(2)); })))); }))), 3.0);
if ((p_71156 < 0.05)) {
continue;
}
Value x_71157 = ({ Value t164313 = get(T4_71151, NM(0), SITE(107637)); add(t164313, Value(({ double t164312 = ({ double t164311 = ((num(({ const Value t164309[] = {get(q2_71150, NM(78), SITE(107638)), Value(j_71155), Value(1.0)}; call(G.hash_29, undefined, t164309, uint32_t(3)); })) - 0.5) * 26.0); (t164311 + (1.4 * std::sin(({ double t164310 = (num(time_71154) * 0.3); (t164310 + j_71155); })))); }); (t164312 * num(get(T4_71151, NM(191), SITE(107639)))); }))); }); double y_71158 = ({ Value t164318 = get(T4_71151, NM(33), SITE(107640)); (num(t164318) - ({ double t164317 = ({ double t164316 = (0.4 + (2.2 * num(({ const Value t164314[] = {get(q2_71150, NM(78), SITE(107641)), Value(j_71155), Value(2.0)}; call(G.hash_29, undefined, t164314, uint32_t(3)); })))); (t164316 + (0.4 * std::sin(({ double t164315 = (num(time_71154) * 0.5); (t164315 + (j_71155 * 2.0)); })))); }); (t164317 * num(get(T4_71151, NM(191), SITE(107642)))); })); });
(void)({ const Value t164319[] = {K_71149, x_71157, Value(y_71158), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_71156) * num(({ const Value t164320[] = {K_71149}; call(G.eve3_2639, undefined, t164320, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164319, uint32_t(6)); });
(void)({ const Value t164324 = ({ const Value t164321 = K_71149; ({ const Value t164322[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_71156 * num(({ const Value t164323[] = {K_71149}; call(G.eve3_2639, undefined, t164323, uint32_t(1)); }))))}; invoke(t164321, NM(188), SITE(107643), t164322, uint32_t(2)); }); }); set(c2_71152, NM(49), t164324, SITE(107644)); t164324; });
(void)({ const Value t164325 = c2_71152; ({ const Value t164326[] = {Value((num(x_71157) - 0.8)), Value((y_71158 - 0.8)), Value(1.6), Value(1.6)}; invoke(t164325, NM(235), SITE(107645), t164326, uint32_t(4)); }); });
}
} }
return undefined;
}
// koi 93084
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K_71321 = c[0]; Value q2_71322 = c[1]; Value T4_71323 = c[2]; 
(void)({ Value t164833 = ({ const Value t164831[] = {K_71321, T4_71323}; call(G.at7_2782, undefined, t164831, uint32_t(2)); }); f3457(K_71321, t164833, 0.0, 8.0, ({ const Value t164832[] = {get(q2_71322, NM(78), SITE(107936)), Value(90.0)}; call(G.mod2_2693, undefined, t164832, uint32_t(2)); })); });
return undefined;
}
// snowpoles 93492
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_71631 = c[0]; Value q2_71632 = c[1]; Value T4_71633 = c[2]; 
Value P14_71634 = ({ const Value t165711[] = {K_71631, T4_71633}; call(G.at7_2782, undefined, t165711, uint32_t(2)); }); Value f3_71635 = ({ const Value t165712[] = {K_71631}; call(G.near6_1913, undefined, t165712, uint32_t(1)); });
for (Walk t165713(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t165713.next();) { Value a2_71636 = t165713.now();
{
(void)({ const Value t165714 = P14_71634; ({ const Value t165715[] = {listed({listed({listed({a2_71636, Value(0.0)}), listed({a2_71636, Value(4.6)})}), listed({listed({a2_71636, Value(4.5)}), listed({add(a2_71636, Value(0.7)), Value(4.5)})})}), ({ const Value t165716[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71635, undefined, t165716, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_71634, NM(191), SITE(108442))))))}; invoke(t165714, NM(205), SITE(108443), t165715, uint32_t(3)); }); });
for (Walk t165717(listed({Value(0.8), Value(2.0), Value(3.2)})); t165717.next();) { Value y_71637 = t165717.now();
(void)({ const Value t165718 = P14_71634; ({ const Value t165719[] = {Value((num(a2_71636) - 0.06)), y_71637, Value(0.12), Value(0.6), ({ const Value t165720[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71635, undefined, t165720, uint32_t(1)); }), Value(false)}; invoke(t165718, NM(204), SITE(108444), t165719, uint32_t(6)); }); });
}
(void)({ const Value t165721 = P14_71634; ({ const Value t165722[] = {listed({listed({add(a2_71636, Value(0.42)), Value(4.5)}), listed({add(a2_71636, Value(1.0)), Value(4.5)}), listed({add(a2_71636, Value(0.71)), Value(3.9)})}), ({ const Value t165723[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_71635, undefined, t165723, uint32_t(1)); })}; invoke(t165721, NM(203), SITE(108445), t165722, uint32_t(2)); }); });
}
}
return undefined;
}
// white 93964
Value w11790(const Call& c) { (void)c;     Value e_71788 = c[0]; 
return Value(less(get(e_71788, NM(300), SITE(108665)), Value(0.4), 1));
}
// size2 95085
Value f11863(double q2_72062) { Globals& G = *now_; 
return ({ const Value t166526 = ({ const Value t166524 = G.STEPS2_2877; ({ const Value t166525[] = {Value(function(w11864, "", 1, {Value(q2_72062)}, 2))}; invoke(t166524, NM(326), SITE(108938), t166525, uint32_t(1)); }); }); truthy(t166526) ? t166526 : Value(2048.0); });
}
// go4 95087
Value w11865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out7_72026 = c.fn->held_()[0]; Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_72014 = c.fn->held_()[2]; const double w_72015 = num(c.fn->held_()[3]); const double h4_72016 = num(c.fn->held_()[4]); Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_72027 = num(c.fn->held_()[6]); const double oy_72028 = num(c.fn->held_()[7]); const double kx2_72023 = num(c.fn->held_()[8]); const double ky2_72024 = num(c.fn->held_()[9]); const Value at11_72002 = c.fn->held_()[10];  Value time_72064 = c[0]; 
(void)({ const Value t166527 = null; set(self, NM(791), t166527, SITE(108939)); t166527; });
Value t2_72065 = get(self, NM(94), SITE(108940));
if (!equal(time_72064, ({ 0.0; undefined; }))) {
(void)({ const Value t166528 = time_72064; set(self, NM(94), t166528, SITE(108941)); t166528; });
}
(void)({ const Value t166529 = self; ({ const Value t166530[] = {Value(true)}; invoke(t166529, NM(254), SITE(108942), t166530, uint32_t(1)); }); });
Value own8_72066 = ({ const Value t166531 = global(NM(2), SITE(108943)); ({ const Value t166532[] = {out7_72026}; invoke(t166531, NM(1396), SITE(108944), t166532, uint32_t(1)); }); }); Value left_72067 = ({ const Value t166533[] = {get(self, NM(32), SITE(108945))}; call(G.leftHand_2876, undefined, t166533, uint32_t(1)); });
(void)({ const Value t166534 = f11866(TX(7944), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(53), t166534, SITE(108946)); t166534; });
(void)({ const Value t166535 = f11866(TX(7945), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(1666), t166535, SITE(108947)); t166535; });
{ Finally fin_166536([&] {
(void)eraseName(out7_72026, NM(53));
(void)eraseName(out7_72026, NM(1666));
(void)({ const Value t166537 = self; ({ const Value t166538[] = {Value(false)}; invoke(t166537, NM(254), SITE(108948), t166538, uint32_t(1)); }); });
(void)({ const Value t166539 = t2_72065; set(self, NM(94), t166539, SITE(108949)); t166539; });
});
{
(void)({ const Value t166540[] = {out7_72026, Value(w_72015), Value(h4_72016), m3_72007->v, Value(ox_72027), Value(oy_72028), Value(kx2_72023), Value(ky2_72024), get(at11_72002, NM(2876), SITE(108950))}; call(run9_72014, undefined, t166540, uint32_t(9)); });
}
}
return undefined;
}
// function 95335
Value w11884(const Call& c) { (void)c; Value self = c.self;    Value a2_72146 = c[0]; Value b_72147 = c[1]; 
Value out7_72148 = Value(array());
(void)({ const Value t166696 = self; ({ const Value t166697[] = {Value((num(add(a2_72146, b_72147)) / 2.0)), Value(function(w11885, "", 1, {a2_72146, b_72147, out7_72148}, 2)), Value(1100.0), Value(4.0)}; invoke(t166696, NM(2873), SITE(109092), t166697, uint32_t(4)); }); });
return out7_72148;
}
// function 95602
Value w11901(const Call& c) { (void)c;   const double a2_72211 = num(c.fn->held_()[0]);  Value t_72215 = c[0]; 
return Value(less(get(t_72215, NM(82), SITE(109187)), Value(a2_72211), 1));
}
// constructor 96563
Value w12003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72783 = c[0]; Value w_72784 = c[1]; Value st4_72785 = c[2]; 
(void)({ const Value t167652 = gl_72783; set(self, NM(278), t167652, SITE(109773)); t167652; });
(void)({ const Value t167653 = w_72784; set(self, NM(32), t167653, SITE(109774)); t167653; });
(void)({ const Value t167654 = st4_72785; set(self, NM(92), t167654, SITE(109775)); t167654; });
(void)({ const Value t167655 = construct(global(NM(369), SITE(109776)), nullptr, uint32_t(0)); set(self, NM(2291), t167655, SITE(109777)); t167655; });
(void)({ const Value t167660 = ({ const Value t167658 = ({ const Value t167656 = global(NM(30), SITE(109778)); ({ const Value t167657[] = {TX(303)}; invoke(t167656, NM(591), SITE(109779), t167657, uint32_t(1)); }); }); ({ const Value t167659[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167658, NM(592), SITE(109780), t167659, uint32_t(2)); }); }); set(self, NM(99), t167660, SITE(109781)); t167660; });
(void)({ const Value t167665 = ({ const Value t167663 = ({ const Value t167661 = global(NM(30), SITE(109782)); ({ const Value t167662[] = {TX(303)}; invoke(t167661, NM(591), SITE(109783), t167662, uint32_t(1)); }); }); ({ const Value t167664[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167663, NM(592), SITE(109784), t167664, uint32_t(2)); }); }); set(self, NM(2896), t167665, SITE(109785)); t167665; });
(void)({ const Value t167666 = null; set(self, NM(2897), t167666, SITE(109786)); t167666; });
return self;
}
// F6 96658
Value f12023(Value s2_72872, Value cache2_72861, Value sc_72852, Value out7_72854) { 
Value f3_72873 = ({ const Value t167832 = cache2_72861; ({ const Value t167833[] = {s2_72872}; invoke(t167832, NM(147), SITE(109962), t167833, uint32_t(1)); }); });
if (!truthy(f3_72873)) {
(void)({ const Value t167834 = cache2_72861; ({ const Value t167835[] = {s2_72872, (f3_72873 = ({ const Value t167836 = sc_72852; ({ const Value t167837[] = {s2_72872, out7_72854}; invoke(t167836, NM(199), SITE(109963), t167837, uint32_t(2)); }); }))}; invoke(t167834, NM(150), SITE(109964), t167835, uint32_t(2)); }); });
}
return f3_72873;
}
Value w12023(const Call& c) { (void)c; const Value cache2_72861 = c.fn->held_()[0]; const Value sc_72852 = c.fn->held_()[1]; const Value out7_72854 = c.fn->held_()[2]; return Value(f12023(c[0], cache2_72861, sc_72852, out7_72854)); }
// function 96741
Value w12044(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72976 = c[0]; 
return element(({ Value t168007 = ({ const Value t168006[] = {f3_72976}; call(P14_72970, undefined, t168006, uint32_t(1)); }); element(t168007, j_72973->v); }), 1.0);
}
// far4 97705
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74130 = c[0]; Value b_74131 = c[1]; 
return (truthy(({ const Value t169569 = a2_74130; !truthy(t169569) ? t169569 : b_74131; })) ? ({ Value t169568 = ({ Value t169565 = ({ const Value t169561[] = {Value(({ Value t169562 = element(a2_74130, 0.0); (num(t169562) - num(element(b_74131, 0.0))); }))}; call(G.abs10_2978, undefined, t169561, uint32_t(1)); }); add(t169565, ({ const Value t169563[] = {Value(({ Value t169564 = element(a2_74130, 1.0); (num(t169564) - num(element(b_74131, 1.0))); }))}; call(G.abs10_2978, undefined, t169563, uint32_t(1)); })); }); add(t169568, ({ const Value t169566[] = {Value(({ Value t169567 = element(a2_74130, 2.0); (num(t169567) - num(element(b_74131, 2.0))); }))}; call(G.abs10_2978, undefined, t169566, uint32_t(1)); })); }) : Value(60.0));
}
// recolour 98634
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74239 = c[0]; Value c2_74240 = c[1]; 
if (!truthy(get(c2_74240, NM(1948), SITE(111302)))) {
return undefined;
}
Value m3_74241 = construct(global(NM(369), SITE(111303)), nullptr, uint32_t(0));
for (Walk t169785(get(c2_74240, NM(1948), SITE(111304))); t169785.next();) { Value q2_74242 = t169785.now();
if (truthy(get(q2_74242, NM(99), SITE(111305)))) {
(void)({ const Value t169786 = m3_74241; ({ const Value t169787[] = {({ const Value t169788[] = {q2_74242}; call(G.key2_3012, undefined, t169788, uint32_t(1)); }), get(q2_74242, NM(99), SITE(111306))}; invoke(t169786, NM(150), SITE(111307), t169787, uint32_t(2)); }); });
}
}
for (Walk t169789(get(f3_74239, NM(156), SITE(111308))); t169789.next();) { Value s2_74243 = t169789.now();
for (Walk t169790(listed({s2_74243, get(s2_74243, NM(209), SITE(111309)), get(s2_74243, NM(1175), SITE(111310))})); t169790.next();) { Value q2_74244 = t169790.now();
if (truthy(q2_74244)) {
(void)({ const Value t169798 = ({ const Value t169797 = ({ const Value t169791 = m3_74241; ({ const Value t169792[] = {({ const Value t169793[] = {q2_74244}; call(G.key2_3012, undefined, t169793, uint32_t(1)); })}; invoke(t169791, NM(147), SITE(111311), t169792, uint32_t(1)); }); }); truthy(t169797) ? t169797 : (truthy(({ const Value t169796 = get(q2_74244, NM(2879), SITE(111315)); !truthy(t169796) ? t169796 : get(c2_74240, NM(958), SITE(111316)); })) ? ({ const Value t169794 = c2_74240; ({ const Value t169795[] = {get(q2_74244, NM(2879), SITE(111312))}; invoke(t169794, NM(958), SITE(111313), t169795, uint32_t(1)); }); }) : get(q2_74244, NM(99), SITE(111314))); }); set(q2_74244, NM(99), t169798, SITE(111317)); t169798; });
}
}
}
return undefined;
}
// woods 100212
Value w12400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74569 = c[0]; Value z_74570 = c[1]; Value h4_74571 = c[2]; Value side7_74572 = c[3]; 
Value w_74573 = get(self, NM(32), SITE(111837)); const Value t170566 = listOf(({ const Value t170564 = w_74573; ({ const Value t170565[] = {X_74569}; invoke(t170564, NM(373), SITE(111838), t170565, uint32_t(1)); }); })); Value a2_74574 = element(t170566, 0.0); Value b_74575 = element(t170566, 1.0); Value t_74576 = element(t170566, 2.0); Value A3_74577 = element(get(get(self, NM(62), SITE(111839)), NM(344), SITE(111840)), a2_74574); Value B8_74578 = element(get(get(self, NM(62), SITE(111841)), NM(344), SITE(111842)), b_74575);
Box* k_74579 = box(Value(0.0));

(void)f12401(A3_74577, Value((1.0 - num(t_74576))), side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
(void)f12401(B8_74578, t_74576, side7_74572, w_74573, X_74569, z_74570, h4_74571, k_74579);
return Value(({ Value t170568 = k_74579->v; (num(t170568) * num(({ const Value t170567[] = {z_74570, Value(78.0), Value(130.0)}; call(G.ease_28, undefined, t170567, uint32_t(3)); }))); }));
}
// function 100383
Value w12440(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74763 = c[0]; 
return Value((std::fabs(({ Value t170956 = get(q2_74763, NM(81), SITE(112239)); (num(t170956) - num(get(p_74758, NM(81), SITE(112240)))); })) < 45.0));
}
// o 100587
Value w12480(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_74946 = c.fn->held_()[0];  Value p_74953 = c[0]; 
return Value((num(side7_74946) * num(({ Value t171435 = (less(side7_74946, Value(0.0), 0) ? get(p_74953, NM(1628), SITE(112590)) : get(p_74953, NM(1630), SITE(112591))); add(t171435, ({ const Value t171430[] = {({ const Value t171432 = p_74953; Value t171431 = get(t171432, NM(524), SITE(112592)); if (!truthy(t171431)) { t171431 = ({ const Value t171433 = get(self, NM(32), SITE(112594)); ({ const Value t171434[] = {get(p_74953, NM(81), SITE(112595))}; invoke(t171433, NM(87), SITE(112596), t171434, uint32_t(1)); }); }); set(t171432, NM(524), t171431, SITE(112593)); } t171431; }), side7_74946}; call(G.railOff_797, undefined, t171430, uint32_t(2)); })); }))));
}
// function 100845
Value w12525(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value H6_75230 = c.fn->held_()[1];  Value x_75236 = c[0]; 
return Value((num(({ const Value t172073 = get(self, NM(2882), SITE(113352)); ({ const Value t172074[] = {add(get(i_75174, NM(2951), SITE(113353)), x_75236), get(i_75174, NM(74), SITE(113354))}; invoke(t172073, NM(6), SITE(113355), t172074, uint32_t(2)); }); })) - num(H6_75230)));
}
// function 104201
Value w12768(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76268 = c.fn->held_()[0];   
for (Walk t174919(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t174919.next();) { Value x_76269 = t174919.now();
(void)({ const Value t174920 = P14_76268; ({ const Value t174921[] = {({ const Value t174922[] = {Value((num(x_76269) - 12.0)), Value(138.0), add(x_76269, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3162, undefined, t174922, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t174920, NM(154), SITE(115077), t174921, uint32_t(3)); }); });
}
return undefined;
}
// nose 104828
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76369 = c[0]; 
(void)({ Value t175673 = ({ const Value t175672[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t175672, uint32_t(4)); }); f4036(P14_76369, t175673, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175674 = P14_76369; ({ const Value t175675[] = {({ const Value t175676[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3163, undefined, t175676, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175674, NM(1709), SITE(115287), t175675, uint32_t(4)); }); });
(void)({ const Value t175677 = P14_76369; ({ const Value t175678[] = {TX(1711), ({ const Value t175679[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3161, undefined, t175679, uint32_t(4)); })}; invoke(t175677, NM(217), SITE(115288), t175678, uint32_t(2)); }); });
Value d_76370 = ({ const Value t175680[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175680, uint32_t(7)); });
(void)({ const Value t175681[] = {P14_76369, d_76370, Value(64.0), Value(86.0)}; call(G.hole2_3187, undefined, t175681, uint32_t(4)); });
(void)({ const Value t175682[] = {P14_76369, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1407), Value(0.85), Value(2.2)}; call(G.slats_3186, undefined, t175682, uint32_t(9)); });
(void)({ const Value t175683 = P14_76369; ({ const Value t175684[] = {d_76370, Value(1.1), TX(1407), Value(0.8)}; invoke(t175683, NM(156), SITE(115289), t175684, uint32_t(4)); }); });
(void)({ const Value t175685[] = {P14_76369, ({ const Value t175686[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t175686, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3187, undefined, t175685, uint32_t(4)); });
(void)({ const Value t175687 = P14_76369; ({ const Value t175688[] = {({ const Value t175689[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t175689, uint32_t(4)); }), TX(1408)}; invoke(t175687, NM(169), SITE(115290), t175688, uint32_t(2)); }); });
(void)f4048(P14_76369, 68.0, 36.0, 3.6);
return undefined;
}
// nose 105140
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76435 = c[0]; 
(void)f4069(P14_76435, 0.0);
(void)({ const Value t175953[] = {P14_76435, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175953, uint32_t(3)); });
(void)({ const Value t175954 = P14_76435; ({ const Value t175955[] = {({ const Value t175956[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175956, uint32_t(4)); }), TX(2304)}; invoke(t175954, NM(169), SITE(115367), t175955, uint32_t(2)); }); });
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
// face 107441
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76875 = c[0]; 
(void)({ const Value t178525 = P14_76875; ({ const Value t178526[] = {({ const Value t178527[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178527, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178525, NM(154), SITE(116199), t178526, uint32_t(3)); }); });
return undefined;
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
// draw 112156
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78025 = c[0]; 
for (Walk t187889(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t187889.next();) { const Value t187890 = listOf(t187889.now()); Value x_78026 = element(t187890, 0.0); Value y_78027 = element(t187890, 1.0);
(void)({ const Value t187891 = P14_78025; ({ const Value t187892[] = {({ const Value t187893[] = {glue({x_78026, TX(25), y_78027, TX(10091)})}; call(G.run4_3319, undefined, t187893, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t187891, NM(1709), SITE(119356), t187892, uint32_t(4)); }); });
}
(void)({ const Value t187894[] = {P14_78025, ({ const Value t187895[] = {TX(10092)}; call(G.run4_3319, undefined, t187895, uint32_t(1)); }), Value(2.8), TX(2317)}; call(G.tube6_3343, undefined, t187894, uint32_t(4)); });
(void)({ const Value t187896 = P14_78025; ({ const Value t187897[] = {TX(10093), Value(2.0), TX(1408), Value(0.8)}; invoke(t187896, NM(156), SITE(119357), t187897, uint32_t(4)); }); });
(void)({ const Value t187898 = P14_78025; ({ const Value t187899[] = {TX(10093), Value(1.5), TX(2317), Value(1.0)}; invoke(t187898, NM(156), SITE(119358), t187899, uint32_t(4)); }); });
(void)({ const Value t187900[] = {P14_78025, ({ const Value t187901[] = {TX(10094)}; call(G.run4_3319, undefined, t187901, uint32_t(1)); }), Value(1.2), TX(2317), Value(0.4)}; call(G.tube6_3343, undefined, t187900, uint32_t(5)); });
(void)({ const Value t187902 = P14_78025; ({ const Value t187903[] = {({ const Value t187904[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box5_3321, undefined, t187904, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187902, NM(169), SITE(119359), t187903, uint32_t(2)); }); });
(void)({ const Value t187905 = P14_78025; ({ const Value t187906[] = {({ const Value t187907[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3320, undefined, t187907, uint32_t(3)); }), TX(22)}; invoke(t187905, NM(169), SITE(119360), t187906, uint32_t(2)); }); });
(void)({ const Value t187908[] = {P14_78025, TX(10095), Value(5.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187908, uint32_t(5)); });
{ double x_78028 = 41.0;
for (; (x_78028 < 57.0); (void)(x_78028 = (x_78028 + 2.0))) {
(void)({ const Value t187910 = P14_78025; ({ const Value t187911[] = {glue({TX(2295), Value(x_78028), TX(25), ({ const Value t187912[] = {Value((6.2 - ((x_78028 - 39.0) * 0.21)))}; call(G.R_3312, undefined, t187912, uint32_t(1)); }), TX(10096)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t187910, NM(1709), SITE(119361), t187911, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 113018
Value w13267(const Call& c) { (void)c;     Value P14_78247 = c[0]; 
(void)({ const Value t189273 = P14_78247; ({ const Value t189274[] = {TX(10388), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189273, NM(192), SITE(119894), t189274, uint32_t(4)); }); });
(void)({ const Value t189275 = P14_78247; ({ const Value t189276[] = {TX(10389), Value(0.4), TX(2299), Value(0.6)}; invoke(t189275, NM(156), SITE(119895), t189276, uint32_t(4)); }); });
(void)({ const Value t189277 = P14_78247; ({ const Value t189278[] = {TX(10390), Value(0.4), TX(2299), Value(0.35)}; invoke(t189277, NM(156), SITE(119896), t189278, uint32_t(4)); }); });
(void)({ const Value t189279 = P14_78247; ({ const Value t189280[] = {TX(10391), Value(0.9), TX(1408), Value(1.0)}; invoke(t189279, NM(156), SITE(119897), t189280, uint32_t(4)); }); });
(void)({ const Value t189281 = P14_78247; ({ const Value t189282[] = {TX(10392), Value(0.9), TX(1408), Value(1.0)}; invoke(t189281, NM(156), SITE(119898), t189282, uint32_t(4)); }); });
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
// p 116181
Value f13407(double r_79093, double t_79094, double c2_79089, double s2_79090) { 
return glue({({ const Value t194787 = Value(((r_79093 * c2_79089) - (t_79094 * s2_79090))); ({ const Value t194788[] = {Value(2.0)}; invoke(t194787, NM(145), SITE(122041), t194788, uint32_t(1)); }); }), TX(25), ({ const Value t194789 = Value(((r_79093 * s2_79090) + (t_79094 * c2_79089))); ({ const Value t194790[] = {Value(2.0)}; invoke(t194789, NM(145), SITE(122042), t194790, uint32_t(1)); }); })});
}
// q2 119610
Value f13560(Value d_80130, Value c2_80131, Value a2_80132, Value P14_80121) { 
return ({ const Value t201212 = P14_80121; ({ const Value t201213[] = {d_80130, c2_80131, a2_80132}; invoke(t201212, NM(169), SITE(124227), t201213, uint32_t(3)); }); });
}
// rgb5 122744
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81849 = c[0]; 
if (truthy(({ const Value t205897 = global(NM(126), SITE(128315)); ({ const Value t205898[] = {c2_81849}; invoke(t205897, NM(1505), SITE(128316), t205898, uint32_t(1)); }); }))) {
return c2_81849;
}
Value q2_81850 = ({ const Value t205899 = G.HEX_3600; ({ const Value t205900[] = {c2_81849}; invoke(t205899, NM(147), SITE(128317), t205900, uint32_t(1)); }); });
if (!truthy(q2_81850)) {
(void)({ const Value t205901 = G.HEX_3600; ({ const Value t205902[] = {c2_81849, (q2_81850 = ({ const Value t205903 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205904[] = {Value(function(w13861, "", 1, {c2_81849}, 2))}; invoke(t205903, NM(41), SITE(128318), t205904, uint32_t(1)); }); }))}; invoke(t205901, NM(150), SITE(128319), t205902, uint32_t(2)); }); });
}
return q2_81850;
}
// v 122767
Value w13871(const Call& c) { (void)c;     Value t_81863 = c[0]; 
return ({ const Value t205924 = get(t_81863, NM(28), SITE(128333)); truthy(t205924) ? t205924 : Value(0.0); });
}
// function 123423
Value w13943(const Call& c) { (void)c;   const Value g_82192 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206546 = listOf(c[0]); Value a2_82193 = element(t206546, 0.0); Value q2_82194 = element(t206546, 1.0); 
return ({ const Value t206547 = g_82192; ({ const Value t206548[] = {a2_82193, f13940(q2_82194, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206547, NM(226), SITE(128885), t206548, uint32_t(2)); }); });
}
// show 123730
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82401 = c[0]; Value what_82402 = c[1]; Value x_82403 = c[2]; Value y_82404 = c[3]; Value h4_82405 = c[4]; Value col_82406 = c[5]; 
if (({ double t207015 = (num(h4_82405) * num(get(p_82401, NM(3120), SITE(129357)))); (t207015 < (G.LEAST_3603 * 0.98)); })) {
return undefined;
}
Value s2_82407 = (equal(what_82402, TX(12669)) ? ({ const Value t207016 = self; invoke(t207016, NM(2457), SITE(129358), nullptr, uint32_t(0)); }) : ({ const Value t207017 = self; invoke(t207017, NM(3140), SITE(129359), nullptr, uint32_t(0)); })); double w_82408 = (num(h4_82405) * 0.74); Value o_82409 = made(SHAPE(1087), {Value(0.06)});
if (equal(what_82402, TX(12669))) {
{
(void)({ const Value t207018 = p_82401; ({ const Value t207019[] = {({ const Value t207020 = s2_82407; ({ const Value t207021[] = {Value(0.0), Value((-2.0))}; invoke(t207020, NM(187), SITE(129360), t207021, uint32_t(2)); }); }), Value((num(x_82403) - (w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207022 = object(2); copyInto(t207022, o_82409); t207022->put(NM(234), Value(1.0)); Value{t207022}; })}; invoke(t207018, NM(2438), SITE(129361), t207019, uint32_t(7)); }); });
(void)({ const Value t207023 = p_82401; ({ const Value t207024[] = {({ const Value t207025 = s2_82407; ({ const Value t207026[] = {Value((-2.0))}; invoke(t207025, NM(187), SITE(129362), t207026, uint32_t(1)); }); }), add(x_82403, Value((w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207027 = object(2); copyInto(t207027, o_82409); t207027->put(NM(234), Value((-1.0))); Value{t207027}; })}; invoke(t207023, NM(2438), SITE(129363), t207024, uint32_t(7)); }); });
for (Walk t207028(listed({Value((-1.0)), Value(1.0)})); t207028.next();) { Value m3_82413 = t207028.now();
(void)({ const Value t207029 = p_82401; ({ const Value t207030[] = {x_82403, add(y_82404, Value(((num(m3_82413) * num(h4_82405)) * 0.2))), Value((num(h4_82405) * 0.08)), col_82406}; invoke(t207029, NM(207), SITE(129364), t207030, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t207033 = listOf(({ const Value t207031 = s2_82407; ({ const Value t207032[] = {TX(2621)}; invoke(t207031, NM(45), SITE(129365), t207032, uint32_t(1)); }); })); Value a2_82410 = element(t207033, 0.0); Value b_82411 = element(t207033, 1.0); double all6_82412 = (num(({ Value t207034 = lengthOf(a2_82410, SITE(129366)); add(t207034, Value((truthy(b_82411) ? 1.0 : 0.0))); })) * w_82408);
(void)({ const Value t207035 = p_82401; ({ const Value t207036[] = {a2_82410, Value(({ Value t207037 = add(x_82403, Value((all6_82412 / 2.0))); (num(t207037) - (truthy(b_82411) ? (w_82408 * 1.15) : 0.0)); })), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207038 = object(2); copyInto(t207038, o_82409); t207038->put(NM(234), Value(1.0)); Value{t207038}; })}; invoke(t207035, NM(2438), SITE(129367), t207036, uint32_t(7)); }); });
if (truthy(b_82411)) {
{
(void)({ const Value t207039 = p_82401; ({ const Value t207040[] = {b_82411, Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.8))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207041 = object(2); copyInto(t207041, o_82409); t207041->put(NM(234), Value((-1.0))); Value{t207041}; })}; invoke(t207039, NM(2438), SITE(129368), t207040, uint32_t(7)); }); });
(void)({ const Value t207042 = p_82401; ({ const Value t207043[] = {Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.96))), add(y_82404, Value((num(h4_82405) * 0.45))), Value((num(h4_82405) * 0.09)), col_82406}; invoke(t207042, NM(207), SITE(129369), t207043, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 123789
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_82456 = c[0]; Value O2_82457 = c[1]; Value s2_82458 = c[2]; Value q2_82459 = c[3]; 
(void)({ const Value t207108 = P14_82456; set(self, NM(601), t207108, SITE(129407)); t207108; });
(void)({ const Value t207109 = O2_82457; set(self, NM(3141), t207109, SITE(129408)); t207109; });
(void)({ const Value t207110 = s2_82458; set(self, NM(81), t207110, SITE(129409)); t207110; });
(void)({ const Value t207111 = q2_82459; set(self, NM(524), t207111, SITE(129410)); t207111; });
const Value t207112 = listOf(get(q2_82459, NM(82), SITE(129411))); Value ue_82460 = element(t207112, 0.0); Value ve_82461 = element(t207112, 1.0); const Value t207113 = listOf(get(q2_82459, NM(161), SITE(129412))); Value uf_82462 = element(t207113, 0.0); Value vf_82463 = element(t207113, 1.0);
(void)({ const Value t207114 = ue_82460; set(self, NM(3142), t207114, SITE(129413)); t207114; });
(void)({ const Value t207116 = ({ const Value t207115 = get(q2_82459, NM(1420), SITE(129414)); truthy(t207115) ? t207115 : Value(84.0); }); set(self, NM(32), t207116, SITE(129415)); t207116; });
(void)({ const double t207118 = (({ double t207117 = G.F4_3637; (t207117 * num(get(self, NM(32), SITE(129416)))); }) / num(ue_82460)); set(self, NM(74), Value(t207118), SITE(129417)); t207118; });
(void)({ const Value t207120 = listed({listed({uf_82462, vf_82463}), listed({ue_82460, ve_82461}), listed({({ const Value t207119 = get(q2_82459, NM(160), SITE(129418)); truthy(t207119) ? t207119 : Value(88.0); }), get(q2_82459, NM(625), SITE(129419))})}); set(self, NM(195), t207120, SITE(129420)); t207120; });
(void)({ const double t207123 = ({ Value t207122 = get(self, NM(74), SITE(129421)); (num(t207122) - (({ double t207121 = G.F4_3637; (t207121 * num(get(self, NM(32), SITE(129422)))); }) / 92.0)); }); set(self, NM(305), Value(t207123), SITE(129423)); t207123; });
(void)({ const Value t207125 = ({ const Value t207124 = get(q2_82459, NM(730), SITE(129424)); truthy(t207124) ? t207124 : glue({ue_82460, TX(25), ve_82461, TX(8391), add(ue_82460, Value(0.8)), TX(25), Value((num(ve_82461) - 2.4)), TX(183), add(ue_82460, Value(0.4)), TX(25), Value((num(ve_82461) - 11.0)), TX(183), Value((num(ue_82460) - 3.0)), TX(25), Value((num(ve_82461) - 20.0)), TX(183), Value((num(ue_82460) - 5.0)), TX(12741)}); }); set(self, NM(730), t207125, SITE(129425)); t207125; });
return self;
}
// opener 124219
Value w14034(const Call& c) { (void)c;     Value D9_82712 = c[0]; Value b_82713 = c[1]; Value h4_82714 = c[2]; Value t207807 = c[3]; if (t207807.undef()) t207807 = TX(2336); Value col_82715 = t207807; Value t207808 = c[4]; if (t207808.undef()) t207808 = Value(9.0); Value w_82716 = t207808; 
(void)({ const Value t207809 = D9_82712; ({ const Value t207810[] = {({ const Value t207811 = D9_82712; ({ const Value t207812[] = {b_82713, h4_82714, add(b_82713, w_82716), add(h4_82714, Value(5.0)), Value(1.6)}; invoke(t207811, NM(204), SITE(129778), t207812, uint32_t(5)); }); }), TX(1408)}; invoke(t207809, NM(154), SITE(129779), t207810, uint32_t(2)); }); });
(void)({ const Value t207813 = D9_82712; ({ const Value t207814[] = {({ const Value t207815 = D9_82712; ({ const Value t207816[] = {add(b_82713, Value(1.2)), add(h4_82714, Value(1.0)), Value((num(add(b_82713, w_82716)) - 1.0)), add(h4_82714, Value(3.2)), Value(0.9)}; invoke(t207815, NM(204), SITE(129780), t207816, uint32_t(5)); }); }), col_82715, Value(1.0), Value(1.2)}; invoke(t207813, NM(154), SITE(129781), t207814, uint32_t(4)); }); });
(void)({ const Value t207817 = D9_82712; ({ const Value t207818[] = {listed({listed({add(b_82713, Value(1.6)), add(h4_82714, Value(1.3))}), listed({Value((num(add(b_82713, w_82716)) - 1.4)), add(h4_82714, Value(1.3))})}), Value(0.3), TX(1551), Value(0.4), Value(1.2)}; invoke(t207817, NM(156), SITE(129782), t207818, uint32_t(5)); }); });
return undefined;
}
// door 124529
Value w14054(const Call& c) { (void)c;     Value D9_82772 = c[0]; 
(void)({ const Value t208164 = D9_82772; ({ const Value t208165[] = {TX(12841), Value(0.4), TX(1408), Value(0.7)}; invoke(t208164, NM(156), SITE(129941), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = D9_82772; ({ const Value t208167[] = {TX(12842), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208166, NM(154), SITE(129942), t208167, uint32_t(2)); }); });
(void)({ const Value t208168 = D9_82772; ({ const Value t208169[] = {TX(12842), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t208168, NM(192), SITE(129943), t208169, uint32_t(2)); }); });
(void)({ const Value t208170 = D9_82772; ({ const Value t208171[] = {TX(12842), Value(0.4), TX(1408), Value(0.75)}; invoke(t208170, NM(306), SITE(129944), t208171, uint32_t(4)); }); });
(void)({ const Value t208172 = D9_82772; ({ const Value t208173[] = {TX(12843), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t208172, NM(154), SITE(129945), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = D9_82772; ({ const Value t208175[] = {TX(12844), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t208174, NM(154), SITE(129946), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = D9_82772; ({ const Value t208177[] = {TX(12845), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t208176, NM(156), SITE(129947), t208177, uint32_t(5)); }); });
(void)({ const Value t208178 = D9_82772; ({ const Value t208179[] = {TX(12846), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t208178, NM(156), SITE(129948), t208179, uint32_t(5)); }); });
(void)({ const Value t208180 = D9_82772; ({ const Value t208181[] = {({ const Value t208182 = D9_82772; ({ const Value t208183[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t208182, NM(40), SITE(129949), t208183, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208180, NM(154), SITE(129950), t208181, uint32_t(2)); }); });
for (Walk t208184(listed({Value(2.0), Value(3.6)})); t208184.next();) { Value r_82773 = t208184.now();
(void)({ const Value t208185 = D9_82772; ({ const Value t208186[] = {({ const Value t208187 = D9_82772; ({ const Value t208188[] = {Value(15.0), Value(24.6), r_82773}; invoke(t208187, NM(40), SITE(129951), t208188, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208185, NM(306), SITE(129952), t208186, uint32_t(4)); }); });
}
(void)({ const Value t208189 = D9_82772; ({ const Value t208190[] = {TX(12847), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208189, NM(154), SITE(129953), t208190, uint32_t(2)); }); });
(void)({ const Value t208191 = D9_82772; ({ const Value t208192[] = {TX(12847), Value(0.35), TX(1408), Value(0.8)}; invoke(t208191, NM(306), SITE(129954), t208192, uint32_t(4)); }); });
return undefined;
}
// door 124847
Value w14078(const Call& c) { (void)c;     Value D9_82849 = c[0]; 
Value I2_82850 = TX(12894);
(void)({ const Value t208599 = D9_82849; ({ const Value t208600[] = {I2_82850, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t208599, NM(154), SITE(130150), t208600, uint32_t(2)); }); });
(void)({ const Value t208601 = D9_82849; ({ const Value t208602[] = {I2_82850, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t208601, NM(306), SITE(130151), t208602, uint32_t(4)); }); });
(void)({ const Value t208603 = D9_82849; ({ const Value t208604[] = {TX(12895), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t208603, NM(192), SITE(130152), t208604, uint32_t(2)); }); });
(void)({ const Value t208605 = D9_82849; ({ const Value t208606[] = {TX(12896), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t208605, NM(156), SITE(130153), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = D9_82849; ({ const Value t208608[] = {({ const Value t208609 = D9_82849; ({ const Value t208610[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208609, NM(40), SITE(130154), t208610, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(3.0)}; invoke(t208607, NM(154), SITE(130155), t208608, uint32_t(4)); }); });
(void)({ const Value t208611 = D9_82849; ({ const Value t208612[] = {({ const Value t208613 = D9_82849; ({ const Value t208614[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208613, NM(40), SITE(130156), t208614, uint32_t(3)); }); }), Value(0.4), TX(2336), Value(0.7), Value(3.0)}; invoke(t208611, NM(306), SITE(130157), t208612, uint32_t(5)); }); });
(void)({ const Value t208615 = D9_82849; ({ const Value t208616[] = {({ const Value t208617 = D9_82849; ({ const Value t208618[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t208617, NM(204), SITE(130158), t208618, uint32_t(5)); }); }), TX(2317), Value(0.9), Value(1.2)}; invoke(t208615, NM(154), SITE(130159), t208616, uint32_t(4)); }); });
return undefined;
}
// door 125236
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82912 = c[0]; 
(void)({ const Value t209057 = D9_82912; ({ const Value t209058[] = {TX(12742), Value(0.5), TX(1408), Value(0.7)}; invoke(t209057, NM(156), SITE(130367), t209058, uint32_t(4)); }); });
{ double k_82914 = (-20.0);
for (; (k_82914 < 80.0); (void)(k_82914 = (k_82914 + 3.0))) {
{
(void)({ const Value t209060 = D9_82912; ({ const Value t209061[] = {listed({listed({Value(k_82914), Value(6.0)}), listed({Value((k_82914 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209060, NM(156), SITE(130368), t209061, uint32_t(4)); }); });
(void)({ const Value t209062 = D9_82912; ({ const Value t209063[] = {listed({listed({Value((k_82914 + 24.0)), Value(6.0)}), listed({Value(k_82914), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209062, NM(156), SITE(130369), t209063, uint32_t(4)); }); });
}
} }
Value I2_82913 = TX(12968);
(void)({ const Value t209064 = D9_82912; ({ const Value t209065[] = {I2_82913, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t209064, NM(154), SITE(130370), t209065, uint32_t(2)); }); });
(void)({ const Value t209066 = D9_82912; ({ const Value t209067[] = {I2_82913, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t209066, NM(306), SITE(130371), t209067, uint32_t(4)); }); });
(void)({ const Value t209068 = D9_82912; ({ const Value t209069[] = {TX(12969), Value(0.7), TX(1408), Value(1.0), Value(3.0)}; invoke(t209068, NM(156), SITE(130372), t209069, uint32_t(5)); }); });
(void)({ const Value t209070 = D9_82912; ({ const Value t209071[] = {TX(12970), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t209070, NM(156), SITE(130373), t209071, uint32_t(5)); }); });
(void)({ const Value t209072[] = {D9_82912, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3662, undefined, t209072, uint32_t(6)); });
(void)({ const Value t209073 = D9_82912; ({ const Value t209074[] = {TX(12971), Value(0.4), TX(1408), Value(0.8)}; invoke(t209073, NM(156), SITE(130374), t209074, uint32_t(4)); }); });
for (Walk t209075(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t209075.next();) { const Value t209076 = listOf(t209075.now()); Value b_82915 = element(t209076, 0.0); Value h4_82916 = element(t209076, 1.0);
(void)({ const Value t209077 = D9_82912; ({ const Value t209078[] = {({ const Value t209079 = D9_82912; ({ const Value t209080[] = {b_82915, h4_82916, Value(0.8)}; invoke(t209079, NM(40), SITE(130375), t209080, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t209077, NM(154), SITE(130376), t209078, uint32_t(3)); }); });
}
return undefined;
}
// hex8 125460
Value w14110(const Call& c) { (void)c;     Value s2_82950 = c[0]; 
Value q2_82951 = ({ const Value t209302 = regex(TX(12590), "i"); ({ const Value t209303[] = {({ const Value t209304 = s2_82950; truthy(t209304) ? t209304 : TX(26); })}; invoke(t209302, NM(3001), SITE(130494), t209303, uint32_t(1)); }); });
return (truthy(q2_82951) ? ({ const Value t209305 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t209306[] = {Value(function(w14111, "", 1, {q2_82951}, 2))}; invoke(t209305, NM(41), SITE(130495), t209306, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// css 125518
Value w14124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82978 = c[0]; Value t209349 = c[1]; if (t209349.undef()) t209349 = Value(1.0); Value a2_82979 = t209349; 
Value v_82980 = (equal(Value(kindOf(q2_82978)), TX(86)) ? element(get(self, NM(107), SITE(130538)), q2_82978) : q2_82978);
if (!truthy(v_82980)) {
throw Thrown{({ const Value t209350[] = {add(TX(7998), q2_82978)}; call(global(NM(1457), SITE(130539)), undefined, t209350, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t209353 = ({ const Value t209351 = self; ({ const Value t209352[] = {v_82980}; invoke(t209351, NM(248), SITE(130540), t209352, uint32_t(1)); }); }); ({ const Value t209354[] = {Value(function(w14125, "", 1, {}, 2))}; invoke(t209353, NM(41), SITE(130541), t209354, uint32_t(1)); }); }), TX(25), a2_82979, TX(74)});
}
// mesh 126004
Value w14169(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_3791;
}
// gears 126049
Value w14209(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_3767;
}
// tins 126796
Value w14317(const Call& c) { (void)c;     Value p_83485 = c[0]; Value l_83486 = c[1]; 
return ({ const Value t210654 = l_83486; ({ const Value t210655[] = {Value(function(w14318, "", 1, {p_83485}, 2))}; invoke(t210654, NM(12), SITE(131457), t210655, uint32_t(1)); }); });
}
// function 127109
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83586 = c[0]; 
return ({ const Value t210934[] = {p2_83586}; call(G.gearbox_3729, undefined, t210934, uint32_t(1)); });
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
// X 129786
Value f14566(Value q2_84759, Value ox_84744, Value k_84746) { 
return add(ox_84744, Value((num(q2_84759) * num(k_84746))));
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
// function 131857
Value w14755(const Call& c) { (void)c;   const Value by2_85755 = c.fn->held_()[0];  const Value t217254 = listOf(c[0]); Value k_85764 = element(t217254, 0.0); Value n3_85765 = element(t217254, 1.0); 
return glue({TX(13394), k_85764, TX(13395), Value(equal(k_85764, by2_85755)), TX(4448), (equal(k_85764, by2_85755) ? TX(2241) : TX(26)), TX(4409), n3_85765, TX(4396)});
}
// chatter 132772
Value w14831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85973 = c[0]; 
Value n3_85974 = get(self, NM(907), SITE(138095)); Value W6_85975 = get(self, NM(1010), SITE(138096)); Value S37_85976 = get(self, NM(3329), SITE(138097));
if (truthy(({ const Value t218230 = ({ const Value t218229 = ({ const Value t218228 = ({ const bool t218227 = less(get(t_85973, NM(2193), SITE(138098)), Value(0.0), 1); t218227 ? Value(t218227) : lengthOf(get(self, NM(1323), SITE(138099)), SITE(138100)); }); truthy(t218228) ? t218228 : lengthOf(get(self, NM(418), SITE(138101)), SITE(138102)); }); truthy(t218229) ? t218229 : Value(less(get(self, NM(3333), SITE(138103)), Value(0.2), 1)); }); truthy(t218230) ? t218230 : get(self, NM(1999), SITE(138104)); }))) {
{
(void)({ const Value t218231 = add(get(self, NM(93), SITE(138105)), Value(2.0)); set(self, NM(3339), t218231, SITE(138106)); t218231; });
return undefined;
}
}
double step3_85977 = ({ double t218234 = ({ double t218233 = (9.0 + (16.0 * num(({ const Value t218232 = self; invoke(t218232, NM(1274), SITE(138107), nullptr, uint32_t(0)); })))); (t218233 / num(add(Value(0.35), get(self, NM(3328), SITE(138108))))); }); (t218234 * (1.0 + (num(get(n3_85974, NM(3340), SITE(138109))) * 0.55))); });
(void)({ const Value t218235 = add(get(self, NM(93), SITE(138110)), Value(step3_85977)); set(self, NM(3339), t218235, SITE(138111)); t218235; });
if (({ Value t218236 = get(n3_85974, NM(3340), SITE(138112)); less(t218236, Value((2.0 + (5.0 * num(get(self, NM(3328), SITE(138113)))))), 1); })) {
return undefined;
}
if (((((less(W6_85975, Value(0.5), 3) && (({ Value t218237 = get(self, NM(93), SITE(138114)); (num(t218237) - num(get(n3_85974, NM(3341), SITE(138115)))); }) > 55.0)) && !truthy(get(get(n3_85974, NM(2201), SITE(138116)), NM(498), SITE(138117)))) && (({ Value t218238 = get(self, NM(304), SITE(138118)); (num(t218238) - num(get(get(self, NM(2961), SITE(138119)), NM(3338), SITE(138120)))); }) > 3.0)) && less(S37_85976, Value(1.0), 1))) {
{
(void)({ const double t218239 = 1.0; set(get(n3_85974, NM(2201), SITE(138121)), NM(498), Value(t218239), SITE(138122)); t218239; });
(void)({ Value t218241 = get(self, NM(2961), SITE(138124)); ({ const Value t218240 = get(self, NM(304), SITE(138123)); set(t218241, NM(3338), t218240, SITE(138125)); t218240; }); });
({ const Value t218242 = n3_85974; const Value t218244 = get(t218242, NM(3340), SITE(138126)); const double t218245 = (num(t218244) + 1.0); set(t218242, NM(3340), Value(t218245), SITE(138127)); t218245; });
return ({ const Value t218246 = self; ({ const Value t218247[] = {Value(0.0), TX(13470), made(SHAPE(2062), {Value(0.3)})}; invoke(t218246, NM(857), SITE(138128), t218247, uint32_t(3)); }); });
}
}
Value bag2_85978 = listed({TX(13462), TX(13462), TX(712), TX(712), TX(13477), TX(925), TX(495), TX(955)});
if (less(W6_85975, Value(0.3), 1)) {
(void)({ const Value t218248 = bag2_85978; ({ const Value t218249[] = {TX(1203), TX(13459), TX(772)}; invoke(t218248, NM(5), SITE(138129), t218249, uint32_t(3)); }); });
}
if (less(W6_85975, Value(0.6), 1)) {
(void)({ const Value t218250 = bag2_85978; ({ const Value t218251[] = {TX(302), TX(13472), TX(1203)}; invoke(t218250, NM(5), SITE(138130), t218251, uint32_t(3)); }); });
}
({ const Value t218252 = n3_85974; const Value t218254 = get(t218252, NM(3340), SITE(138131)); const double t218255 = (num(t218254) + 1.0); set(t218252, NM(3340), Value(t218255), SITE(138132)); t218255; });
(void)({ const Value t218256 = self; ({ const Value t218257[] = {Value(0.0), element(bag2_85978, double(i32(({ Value t218259 = ({ const Value t218258 = self; invoke(t218258, NM(1274), SITE(138133), nullptr, uint32_t(0)); }); (num(t218259) * num(lengthOf(bag2_85978, SITE(138134)))); })) | i32(0.0))), made(SHAPE(2072), {Value(0.0), Value(true)})}; invoke(t218256, NM(857), SITE(138135), t218257, uint32_t(3)); }); });
return undefined;
}
// function 133439
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value e_86397 = c[0]; 
return Value((({ double t220442 = ({ Value t220441 = ({ const Value t220439 = get(e_86397, NM(1582), SITE(139565)); truthy(t220439) ? t220439 : ({ const Value t220438[] = {e_86397, TX(1729), TX(13488)}; call(G.at9_3975, undefined, t220438, uint32_t(3)); }); }); (num(t220441) * num(({ const Value t220440[] = {get(e_86397, NM(237), SITE(139566)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220440, uint32_t(3)); }))); }); (t220442 * double(less(get(e_86397, NM(70), SITE(139567)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133445
Value w15093(const Call& c) { (void)c;     Value e_86400 = c[0]; 
return Value(((equal(get(e_86400, NM(392), SITE(139579)), TX(138)) || equal(get(e_86400, NM(392), SITE(139580)), TX(1639))) ? 1.0 : (equal(get(e_86400, NM(392), SITE(139578)), TX(1394)) ? 0.5 : (equal(get(e_86400, NM(392), SITE(139577)), TX(636)) ? 0.8 : (truthy(get(e_86400, NM(392), SITE(139576))) ? 0.3 : 0.0)))));
}
// function 133642
Value w15225(const Call& c) { (void)c;     Value e_86540 = c[0]; 
return Value(({ double t221211 = ({ Value t221208 = ({ Value t221204 = ({ const Value t221200 = e_86540; ({ const Value t221201[] = {TX(1708), TX(1617), TX(44)}; invoke(t221200, NM(6), SITE(139972), t221201, uint32_t(3)); }); }); add(t221204, Value((0.4 * num(({ const Value t221202 = e_86540; ({ const Value t221203[] = {TX(13171)}; invoke(t221202, NM(6), SITE(139973), t221203, uint32_t(1)); }); }))))); }); (num(t221208) * ({ double t221207 = ({ double t221206 = ({ double t221205 = (num(get(e_86540, NM(292), SITE(139974))) * 0.9); (t221205 + (num(get(e_86540, NM(3415), SITE(139975))) * 1.4)); }); (t221206 + (num(get(e_86540, NM(3414), SITE(139976))) * 1.2)); }); (t221207 + (0.12 * num(get(e_86540, NM(223), SITE(139977))))); })); }); (t221211 * num(add(({ const Value t221209 = e_86540; ({ const Value t221210[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t221209, NM(368), SITE(139978), t221210, uint32_t(3)); }); }), Value(0.22)))); }));
}
// i_ 133677
Value w15271(const Call& c) { (void)c;     Value z_86587 = c[0]; 
return (truthy(({ const Value t221533 = global(NM(1012), SITE(140158)); ({ const Value t221534[] = {z_86587}; invoke(t221533, NM(1227), SITE(140159), t221534, uint32_t(1)); }); })) ? z_86587 : Value(600.0));
}
// takes 134403
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86916 = c[0]; 
return ({ const Value t222783 = self; ({ const Value t222784[] = {k_86916}; invoke(t222783, NM(3438), SITE(141345), t222784, uint32_t(1)); }); });
}
// where 134582
Value w15380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87013 = c[0]; Value L2_87014 = c[1]; Value look7_87015 = c[2]; 
double dx_87016 = (({ Value t223183 = get(q2_87013, NM(0), SITE(141687)); (num(t223183) - num(({ const Value t223182 = ({ Value t223180; t223180 = ({ const Value t223181 = get(L2_87014, NM(815), SITE(141688)); if (t223181.none()) goto L223179; get(t223181, NM(0), SITE(141689)); }); L223179: t223180; }); !t223182.none() ? t223182 : Value(0.0); }))); }) - num(look7_87015)); double d_87017 = Jhypot(dx_87016, 13.0);
return listed({({ const Value t223184[] = {Value((dx_87016 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4007, undefined, t223184, uint32_t(3)); }), Value(((-20.0) * std::log10((d_87017 / 13.0))))});
}
// F6 134953
Value f15428(Value type_87156, Value f3_87157, Value q2_87158, Value c2_87147) { 
Value b_87159 = ({ const Value t223773 = c2_87147; invoke(t223773, NM(3395), SITE(142304), nullptr, uint32_t(0)); });
(void)({ const Value t223774 = type_87156; set(b_87159, NM(67), t223774, SITE(142305)); t223774; });
(void)({ const Value t223775 = f3_87157; set(get(b_87159, NM(3396), SITE(142306)), NM(470), t223775, SITE(142307)); t223775; });
if (truthy(q2_87158)) {
(void)({ const Value t223776 = q2_87158; set(get(b_87159, NM(1121), SITE(142308)), NM(470), t223776, SITE(142309)); t223776; });
}
return b_87159;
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
// function 135536
Value w15475(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  Value k_87419 = c[0]; 
return element(m3_87413, k_87419);
}
// function 135748
Value w15501(const Call& c) { (void)c;   const Value n3_87513 = c.fn->held_()[0];  const Value t224828 = listOf(c[0]); Value c2_87514 = element(t224828, 1.0); 
return Value(equal(({ const Value t224829 = element(c2_87514, 5.0); truthy(t224829) ? t224829 : Value(0.0); }), n3_87513));
}
// function 135837
Value w15532(const Call& c) { (void)c;     Value c2_87592 = c[0]; 
return ({ const Value t225018 = get(c2_87592, NM(2189), SITE(143438)); !t225018.none() ? t225018 : Value(1.0); });
}
// function 136217
Value w15577(const Call& c) { (void)c;   const Value l_87741 = c.fn->held_()[0];  Value n3_87745 = c[0]; 
return ({ const Value t225464 = l_87741; ({ const Value t225465[] = {Value(function(w15578, "", 3, {n3_87745}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225464, NM(473), SITE(143952), t225465, uint32_t(2)); }); });
}
// function 136468
Value w15586(const Call& c) { (void)c;   const Value l_87845 = c.fn->held_()[0]; const Value r_87846 = c.fn->held_()[1];  Value c2_87850 = c[0]; 
return Value((less(c2_87850, l_87845, 1) && less(c2_87850, r_87846, 0)));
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
// function 138403
Value w15748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88742 = c[0]; Value v_88743 = c[1]; 
return ({ const Value t228610 = get(self, NM(3283), SITE(147111)); ({ const Value t228611[] = {TX(2552), made(SHAPE(946), {k_88742, v_88743})}; invoke(t228610, NM(2174), SITE(147112), t228611, uint32_t(2)); }); });
}
// lay2 138442
Value f15751(double y2_88754, Value L2_88755, Value x_88694, double m3_88719, Value l_88717, double e_88718) { 
Value W6_88756 = ({ const Value t228621 = L2_88755; ({ const Value t228622[] = {Value(function(w15752, "", 1, {x_88694}, 2))}; invoke(t228621, NM(41), SITE(147118), t228622, uint32_t(1)); }); }); double free4_88757 = (m3_88719 - num(({ const Value t228623 = W6_88756; ({ const Value t228624[] = {Value(function(w15753, "", 2, {}, 2)), Value(0.0)}; invoke(t228623, NM(473), SITE(147119), t228624, uint32_t(2)); }); }))); double n3_88758 = (num(lengthOf(L2_88755, SITE(147120))) - 1.0);
Box* X_88759 = box(l_88717);
(void)({ const Value t228625 = L2_88755; ({ const Value t228626[] = {Value(function(w15754, "", 2, {x_88694, Value(n3_88758), Value(e_88718), Value(y2_88754), Value(reinterpret_cast<uint64_t>(X_88759), 0), W6_88756, Value(free4_88757)}, 2))}; invoke(t228625, NM(12), SITE(147121), t228626, uint32_t(1)); }); });
return undefined;
}
// on13 138794
bool f15802(Value i_88875, Value p_88867) { Globals& G = *now_; 
return (({ Value t228983 = ({ const Value t228982 = ({ Value t228980; t228980 = ({ const Value t228981 = element(get(p_88867, NM(2393), SITE(147454)), i_88875); if (t228981.none()) goto L228979; get(t228981, NM(470), SITE(147455)); }); L228979: t228980; }); truthy(t228982) ? t228982 : Value(0.0); }); less(t228983, Value(G.ON_4112), 1); }) || !!truthy(({ Value t228985; t228985 = ({ const Value t228986 = element(get(p_88867, NM(2393), SITE(147456)), i_88875); if (t228986.none()) goto L228984; get(t228986, NM(3546), SITE(147457)); }); L228984: t228985; })));
}
// the 139638
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value i_88979 = c[0]; Value lent2_88980 = c[1]; 
return ({ const Value t229193 = ({ const bool t229191 = !truthy(lent2_88980); !t229191 ? Value(t229191) : ({ const Value t229190[] = {i_88979}; call(G.given_4150, undefined, t229190, uint32_t(1)); }); }); truthy(t229193) ? t229193 : add(TX(3065), ({ const Value t229192[] = {i_88979}; call(G.carName_4149, undefined, t229192, uint32_t(1)); })); });
}
// function 140000
Value w15933(const Call& c) { (void)c;   const Value s2_89135 = c.fn->held_()[0]; const Value car3_89136 = c.fn->held_()[1]; const Value x_89137 = c.fn->held_()[2];  Value h4_89140 = c[0]; 
return f4456(s2_89135, car3_89136, get(x_89137, NM(154), SITE(147821)), h4_89140);
}
// useLands 140231
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value l_89159 = c[0]; Value now3_89160 = c[1]; 
Value k_89161 = ({ const Value t229562 = ({ Arr* t229557 = array(1); spread(t229557, ({ const Value t229558[] = {({ const Value t229560 = ({ const Value t229559 = l_89159; truthy(t229559) ? t229559 : Value(array()); }); ({ const Value t229561[] = {G.landOf3_4257}; invoke(t229560, NM(41), SITE(147870), t229561, uint32_t(1)); }); })}; construct(global(NM(428), SITE(147871)), t229558, uint32_t(1)); })); Value{t229557}; }); ({ const Value t229563[] = {Value(function(w15946, "", 1, {}, 2))}; invoke(t229562, NM(4), SITE(147872), t229563, uint32_t(1)); }); });
if (truthy(lengthOf(k_89161, SITE(147873)))) {
(void)(G.lands2_4273 = k_89161);
}
(void)(G.here_4274 = ({ const Value t229564[] = {now3_89160}; call(G.landOf3_4257, undefined, t229564, uint32_t(1)); }));
return undefined;
}
// title 140378
Value w15971(const Call& c) { (void)c;      
return TX(13830);
}
// function 140537
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value x_89258 = c[0]; 
return Value(equal(get(({ Value t229717 = G.FAULTS_4159; element(t229717, get(x_89258, NM(154), SITE(148003))); }), NM(1640), SITE(148004)), TX(2727)));
}
// function 140736
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89340 = c.fn->held_()[0]; const Value c2_89342 = c.fn->held_()[1];  Value x_89346 = c[0]; 
return ({ const Value t230074[] = {s2_89340, c2_89342, x_89346}; call(G.spell2_4255, undefined, t230074, uint32_t(3)); });
}
// function 140931
Value w16097(const Call& c) { (void)c;     Value x_89425 = c[0]; Value y_89426 = c[1]; 
return Value(({ double t230387 = f4383(x_89425); (t230387 - f4383(y_89426)); }));
}
// nosponsor 140950
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89430 = c[0]; 
(void)({ const Value t230403[] = {s2_89430}; call(G.free2_4290, undefined, t230403, uint32_t(1)); });
(void)({ const Value t230404 = Value(array()); set(s2_89430, NM(1816), t230404, SITE(148474)); t230404; });
return undefined;
}
// function 142401
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value k_89730 = c[0]; 
return ({ const Value t231524[] = {element(({ const Value t231525 = G.ROADDO_4252; ({ const Value t231526[] = {Value(function(w16231, "", 1, {k_89730}, 2))}; invoke(t231525, NM(326), SITE(149618), t231526, uint32_t(1)); }); }), 1.0)}; call(G.low6_4197, undefined, t231524, uint32_t(1)); });
}
// function 142436
Value w16269(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89794 = c[0]; 
return ({ const Value t231901[] = {get(element(G.TYRES2_4157, t_89794), NM(18), SITE(149967)), listed({TX(2863), get(c2_89767, NM(1), SITE(149968)), t_89794}), made(SHAPE(2294), {({ const Value t231902[] = {get(c2_89767, NM(78), SITE(149969)), t_89794, get(get(c2_89767, NM(506), SITE(149970)), NM(263), SITE(149971))}; call(G.tyrePrice_4295, undefined, t231902, uint32_t(3)); }), glue({get(element(G.TYRES2_4157, t_89794), NM(451), SITE(149972)), TX(14383), get(element(G.TYRES2_4157, t_89794), NM(839), SITE(149973)), TX(14384)})})}; call(G.ch_4341, undefined, t231901, uint32_t(3)); });
}
// function 142736
Value w16364(const Call& c) { (void)c;     Value p_90001 = c[0]; 
return Value(less(p_90001, Value(0.305), 1));
}
// dayOf4 143005
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90048 = c[0]; 
return ({ const Value t232682[] = {Value(((std::sin(({ double t232683 = ((num(h4_90048) - 6.6) / 24.0); (t232683 * G.TAU58_3700); })) + 0.2) / 0.55))}; call(G.clamp15_3701, undefined, t232682, uint32_t(1)); });
}
// LOW 144044
Value w16518(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4431);
}
// function 144371
Value w16573(const Call& c) { (void)c;     Value p2_90449 = c[0]; 
(void)({ const Value t233679 = p2_90449; ({ const Value t233680[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14635)}; invoke(t233679, NM(97), SITE(151852), t233680, uint32_t(5)); }); });
(void)({ const Value t233681 = p2_90449; ({ const Value t233682[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3544), Value(0.006)}; invoke(t233681, NM(156), SITE(151853), t233682, uint32_t(3)); }); });
(void)({ const Value t233683 = p2_90449; ({ const Value t233684[] = {TX(14636), Value(0.0), Value(0.015), Value(0.05), TX(4010)}; invoke(t233683, NM(93), SITE(151854), t233684, uint32_t(5)); }); });
(void)({ const Value t233685 = p2_90449; ({ const Value t233686[] = {TX(7475), Value(0.0), Value((-0.045)), Value(0.05), TX(4010)}; invoke(t233685, NM(93), SITE(151855), t233686, uint32_t(5)); }); });
return undefined;
}
// under7 144378
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value p_90450 = c[0]; Value t233687 = c[1]; if (t233687.undef()) t233687 = Value(object()); Value s2_90451 = t233687; 
(void)({ const Value t233688 = p_90450; ({ const Value t233689[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t233688, NM(281), SITE(151856), t233689, uint32_t(3)); }); });
(void)({ const Value t233690 = p_90450; ({ const Value t233691[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(13046)}; invoke(t233690, NM(97), SITE(151857), t233691, uint32_t(5)); }); });
for (Walk t233692(listed({Value(0.12), Value(0.62)})); t233692.next();) { Value a2_90453 = t233692.now();
(void)({ const Value t233693 = p_90450; ({ const Value t233694[] = {a2_90453, Value(0.05), Value(0.05), G.IRON_4441}; invoke(t233693, NM(80), SITE(151858), t233694, uint32_t(4)); }); });
}
Value c2_90452 = ({ const Value t233695 = get(s2_90451, NM(99), SITE(151859)); truthy(t233695) ? t233695 : TX(14637); });
(void)({ const Value t233696 = p_90450; ({ const Value t233697[] = {TX(14638), ({ const Value t233698 = p_90450; ({ const Value t233699[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14639)}), listed({Value(1.0), c2_90452})}; invoke(t233698, NM(192), SITE(151860), t233699, uint32_t(6)); }); })}; invoke(t233696, NM(755), SITE(151861), t233697, uint32_t(2)); }); });
(void)({ const Value t233700[] = {p_90450, listed({TX(14640), TX(14641), TX(14642)})}; call(G.folds_4450, undefined, t233700, uint32_t(2)); });
if (truthy(get(s2_90451, NM(1717), SITE(151862)))) {
(void)({ const Value t233701 = p_90450; ({ const Value t233702[] = {Value(0.4), Value(0.4), Value(function(w16575, "", 1, {s2_90451}, 2)), Value((-0.05))}; invoke(t233701, NM(404), SITE(151863), t233702, uint32_t(4)); }); });
}
return undefined;
}
// function 145148
Value w16672(const Call& c) { (void)c;   const Value P14_90733 = c.fn->held_()[0];  Value p_90737 = c[0]; 
return ({ const Value t234363 = p_90737; ({ const Value t234364[] = {Value((num(get(P14_90733, NM(420), SITE(152360))) - 0.3)), Value(1.2), Value(function(w16673, "", 1, {}, 2))}; invoke(t234363, NM(404), SITE(152361), t234364, uint32_t(3)); }); });
}
// key 145276
Value w16729(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4543;
}
// function 145678
Value w16765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90831 = c.fn->held_()[0]; const Value P14_90833 = c.fn->held_()[1]; const double L2_90836 = num(c.fn->held_()[2]); const double u_90832 = num(c.fn->held_()[3]);  Value p_90839 = c[0]; 
return ({ const Value t234663 = p_90839; ({ const Value t234664[] = {({ Value t234665 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t234665, Jmod(std::floor((num(get(c2_90831, NM(93), SITE(152591))) / 27.0)), 5.0)); }), ({ const Value t234666[] = {Value((num(get(P14_90833, NM(37), SITE(152592))) - 2.6)), add(add(get(P14_90833, NM(37), SITE(152593)), Value(L2_90836)), Value(1.0)), Value(u_90832)}; call(G.mix22_4492, undefined, t234666, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1981), {Value(0.0), Value(1.0), Value((u_90832 * 60.0))})}; invoke(t234663, NM(898), SITE(152594), t234664, uint32_t(5)); }); });
}
// function 146482
Value w16861(const Call& c) { (void)c;   const Value c2_91091 = c.fn->held_()[0];  Value p_91092 = c[0]; 
(void)({ const Value t235412 = p_91092; ({ const Value t235413[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(197), Value(1.0), Value(0.012)}; invoke(t235412, NM(97), SITE(153129), t235413, uint32_t(7)); }); });
if (truthy(get(get(c2_91091, NM(81), SITE(153130)), NM(3683), SITE(153131)))) {
{
Value d_91093 = ({ const Value t235414 = get(get(c2_91091, NM(81), SITE(153132)), NM(2087), SITE(153133)); truthy(t235414) ? t235414 : construct(global(NM(486), SITE(153134)), nullptr, uint32_t(0)); });
(void)({ const Value t235415 = p_91092; ({ const Value t235416[] = {glue({({ const Value t235417 = d_91093; invoke(t235417, NM(1272), SITE(153135), nullptr, uint32_t(0)); }), TX(102), ({ const Value t235419 = Value(toStr(({ const Value t235418 = d_91093; invoke(t235418, NM(1273), SITE(153136), nullptr, uint32_t(0)); }))); ({ const Value t235420[] = {Value(2.0), TX(33)}; invoke(t235419, NM(955), SITE(153137), t235420, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235415, NM(93), SITE(153138), t235416, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_91091, NM(93), SITE(153139))), 1.2) < 0.7)) {
(void)({ const Value t235421 = p_91092; ({ const Value t235422[] = {TX(14867), Value(0.08), Value(0.022), Value(0.05), TX(14866)}; invoke(t235421, NM(93), SITE(153140), t235422, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147163
Value w16978(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_91387 = c[0]; 
(void)({ const Value t236330 = p_91387; ({ const Value t236331[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t236332 = listed({TX(3851), TX(2398), TX(3561), TX(3852), TX(2505)}); element(t236332, Jmod(num(n3_91384->v), 5.0)); }), G.INK14_4563, Value(0.06)}; invoke(t236330, NM(97), SITE(153754), t236331, uint32_t(7)); }); });
(void)({ const Value t236333 = p_91387; ({ const Value t236334[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t236335 = listed({TX(3853), TX(3854), TX(3543)}); element(t236335, Jmod(num(n3_91384->v), 3.0)); }), G.INK14_4563, Value(0.01)}; invoke(t236333, NM(80), SITE(153755), t236334, uint32_t(6)); }); });
(void)({ const Value t236336 = p_91387; ({ const Value t236337[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t236338 = listed({TX(5772), TX(14968), TX(4030)}); element(t236338, Jmod(num(n3_91384->v), 3.0)); }), Value(0.06)}; invoke(t236336, NM(146), SITE(153756), t236337, uint32_t(7)); }); });
if (equal(n3_91384->v, Value(4.0))) {
(void)({ const Value t236339 = p_91387; ({ const Value t236340[] = {Value(0.02), Value(0.54), Value(function(w16979, "", 1, {}, 2))}; invoke(t236339, NM(404), SITE(153757), t236340, uint32_t(3)); }); });
}
return undefined;
}
// where 148834
Value f17103(Value t_91734, double hole3_91731, Value a2_91730) { Globals& G = *now_; 
return ({ const Value t236951[] = {Value(hole3_91731), a2_91730, (less(t_91734, Value(4.0), 0) ? ({ const Value t236952[] = {Value((num(t_91734) / 4.0))}; call(G.clamp40_4645, undefined, t236952, uint32_t(1)); }) : Value((less(t_91734, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236953[] = {Value(((num(t_91734) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236953, uint32_t(1)); }))))))}; call(G.mix27_4646, undefined, t236951, uint32_t(3)); });
}
// at 148861
Value w17110(const Call& c) { (void)c;   const Value w_91746 = c.fn->held_()[0]; const double way2_91745 = num(c.fn->held_()[1]); const Value t1_91747 = c.fn->held_()[2]; const Value P14_91744 = c.fn->held_()[3]; const Value c2_91743 = c.fn->held_()[4];  Value t_91748 = c[0]; 
Value m3_91749 = ({ const Value t237005 = w_91746; ({ const Value t237006[] = {t_91748}; invoke(t237005, NM(6), SITE(154154), t237006, uint32_t(1)); }); }); bool got_91750 = ((way2_91745 == 0.0) ? less(t_91748, add(t1_91747, Value(4.4)), 1) : ((way2_91745 == 1.0) ? less(t_91748, ({ Value t237008 = add(t1_91747, Value(5.4)); add(t237008, Value((({ Value t237007 = add(get(P14_91744, NM(97), SITE(154155)), Value(0.52)); (num(t237007) - num(get(P14_91744, NM(420), SITE(154156)))); }) / 1.15))); }), 1) : less(t_91748, ({ Value t237010 = add(t1_91747, Value(4.0)); add(t237010, Value((({ double t237009 = (num(get(P14_91744, NM(99), SITE(154157))) - 0.4); (t237009 - num(get(P14_91744, NM(420), SITE(154158)))); }) / 1.15))); }), 1)));
if (got_91750) {
(void)({ const Value t237011 = TX(1107); set(m3_91749, NM(10), t237011, SITE(154159)); t237011; });
}
return made(SHAPE(2341), {m3_91749, ({ Obj* t237012 = object(3); t237012->put(NM(3650), Value(((way2_91745 == 1.0) && less(t_91748, Value(5.0), 1)))); t237012->put(NM(3652), Value((((way2_91745 == 1.0) && less(t_91748, add(t1_91747, Value(5.0)), 1)) && less(t_91748, add(t1_91747, Value(12.0)), 0)))); copyInto(t237012, (((way2_91745 == 1.0) && !got_91750) ? made(SHAPE(749), {TX(495)}) : Value(0.0))); Value{t237012}; }), (((way2_91745 == 2.0) && !got_91750) ? listed({Value(function(w17111, "", 1, {P14_91744, c2_91743}, 2))}) : Value(array()))});
}
// function 148947
Value w17140(const Call& c) { (void)c;     Value c2_91827 = c[0]; 
return get(get(c2_91827, NM(398), SITE(154299)), NM(898), SITE(154300));
}
// function 149193
Value w17225(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 149524
Value w17260(const Call& c) { (void)c;     Value v_92139 = c[0]; Value t238029 = c[1]; if (t238029.undef()) t238029 = Value(0.0); Value a2_92140 = t238029; Value t238030 = c[2]; if (t238030.undef()) t238030 = Value(1.0); Value b_92141 = t238030; 
return (less(v_92139, a2_92140, 0) ? a2_92140 : (less(v_92139, b_92141, 1) ? b_92141 : v_92139));
}
// function 149665
Value w17274(const Call& c) { (void)c;   const Value c2_92154 = c.fn->held_()[0]; const Value b_92171 = c.fn->held_()[1];  Value ok2_92172 = c[0]; Value no_92173 = c[1]; 
Value p_92174 = ({ const Value t238142 = c2_92154; ({ const Value t238143[] = {b_92171, ok2_92172, no_92173}; invoke(t238142, NM(3397), SITE(155121), t238143, uint32_t(3)); }); });
(void)({ Value t238145; t238145 = ({ const Value t238146 = p_92174; if (t238146.none()) goto L238144; const Value t238147 = get(t238146, NM(1224), SITE(155122)); if (t238147.none()) goto L238144; ({ const Value t238148[] = {ok2_92172, no_92173}; call(t238147, t238146, t238148, uint32_t(2)); }); }); L238144: t238145; });
return undefined;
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
// goal 152529
Value w17709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242220 = self; needObject(t242220); Value w_93529 = get(t242220, NM(32), SITE(158556)); Value L2_93530 = get(t242220, NM(190), SITE(158557)); Value low9_93531 = get(t242220, NM(423), SITE(158558)); Value on13_93532 = get(t242220, NM(171), SITE(158559)); Value t_93533 = get(self, NM(93), SITE(158560)); Value P14_93535 = get(L2_93530, NM(2491), SITE(158561)); Value rest5_93536 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_93532)) {
return rest5_93536;
}
if (truthy(low9_93531)) {
return ({ Obj* t242221 = object(2); copyInto(t242221, rest5_93536); t242221->put(NM(818), Value(1.0)); Value{t242221}; });
}
if ((equal(on13_93532, TX(2785)) && less(t_93533, Value((G.RING2_4826 - 1.1)), 1))) {
{
if (less(t_93533, Value((num(get(G.END_4824, NM(1851), SITE(158562))) - 1.1)), 1)) {
return rest5_93536;
}
Value c2_93542 = get(L2_93530, NM(1089), SITE(158563)); double s2_93543 = ({ double t242222 = (num(w_93529) * 0.6); (t242222 / num(get(c2_93542, NM(32), SITE(158564)))); });
Value g_93544 = ({ Value t242225 = ({ Value t242223 = get(c2_93542, NM(0), SITE(158565)); add(t242223, Value((num(get(c2_93542, NM(32), SITE(158566))) / 2.0))); }); Value t242226 = ({ Value t242224 = get(c2_93542, NM(33), SITE(158567)); add(t242224, Value((num(get(c2_93542, NM(32), SITE(158568))) * 0.71))); }); double t242227 = (num(w_93529) / 2.0); f17710(Value(s2_93543), t242225, t242226, t242227, (num(get(L2_93530, NM(798), SITE(158569))) * 0.53)); });
return ({ Obj* t242228 = object(3); copyInto(t242228, g_93544); t242228->put(NM(0), Value(({ Value t242229 = get(g_93544, NM(0), SITE(158570)); Jmax(num(t242229), (num(w_93529) - (num(w_93529) * s2_93543))); }))); t242228->put(NM(818), Value(1.0)); Value{t242228}; });
}
}
return ({ Obj* t242230 = object(2); copyInto(t242230, ({ Value t242233 = get(L2_93530, NM(5), SITE(158571)); Value t242234 = ({ Value t242231 = get(P14_93535, NM(0), SITE(158572)); add(t242231, Value((num(get(P14_93535, NM(32), SITE(158573))) / 2.0))); }); Value t242235 = ({ Value t242232 = get(P14_93535, NM(33), SITE(158574)); add(t242232, get(P14_93535, NM(155), SITE(158575))); }); double t242236 = (num(w_93529) / 2.0); f17710(t242233, t242234, t242235, t242236, (num(get(L2_93530, NM(798), SITE(158576))) - 16.0)); })); t242230->put(NM(818), Value(1.0)); Value{t242230}; });
}
// plant 152835
Value w17728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242718 = self; needObject(t242718); Value x_93714 = get(t242718, NM(0), SITE(159057)); Value L2_93715 = get(t242718, NM(190), SITE(159058)); Value T4_93716 = get(t242718, NM(798), SITE(159059)); Value P14_93717 = get(L2_93715, NM(2491), SITE(159060)); Value r_93718 = get(L2_93715, NM(392), SITE(159061)); Value p_93719 = ({ const Value t242719[] = {x_93714, r_93718}; construct(G.Pen5_4812, t242719, uint32_t(2)); });
(void)({ const Value t242720 = p_93719; ({ const Value t242721[] = {Value(({ Value t242724 = ({ Value t242722 = get(P14_93717, NM(0), SITE(159062)); add(t242722, get(P14_93717, NM(32), SITE(159063))); }); (num(t242724) - (num(r_93718) * (({ Value t242723 = get(get(L2_93715, NM(2491), SITE(159064)), NM(32), SITE(159065)); less(t242723, Value((num(get(get(L2_93715, NM(2491), SITE(159066)), NM(155), SITE(159067))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t242726 = ({ Value t242725 = get(P14_93717, NM(33), SITE(159068)); add(t242725, get(P14_93717, NM(155), SITE(159069))); }); add(t242726, Value((num(r_93718) * 0.046))); }), Value(function(w17729, "", 1, {T4_93716}, 2))}; invoke(t242720, NM(6), SITE(159070), t242721, uint32_t(3)); }); });
return undefined;
}
// face4 153035
Value w17762(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double rot_93860 = num(c.fn->held_()[2]);  Value z_93882 = c[0]; Value col_93883 = c[1]; Value t243085 = c[2]; if (t243085.undef()) t243085 = Value(1.0); Value line8_93884 = t243085; 
return ({ const Value t243086 = self; ({ const Value t243087[] = {Value(1.0), z_93882, Value(function(w17763, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884, Value(rot_93860)}, 2))}; invoke(t243086, NM(1198), SITE(159287), t243087, uint32_t(3)); }); });
}
// function 153536
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_94148 = c[0]; 
return Value(({ Value t243733 = element(e2_94148, 0.0); less(t243733, get(self, NM(93), SITE(159754)), 2); }));
}
// lit6 153809
Value f17876(Value u_94291, Value v_94292, Value rx_94293, Value ry_94294, Value col_94295, double al_94296, Value y_94283, double X02_94276, Value g_94264, double X_94271, double n3_94279, double Y02_94277, double Y_94272) { 
return ({ double t244175 = ((((X02_94276 + (num(u_94291) * num(g_94264))) - X_94271) / n3_94279) + 1.0); double t244176 = ((((Y02_94277 - (num(v_94292) * num(g_94264))) - Y_94272) / n3_94279) + 1.0); double t244177 = ((num(rx_94293) * num(g_94264)) / n3_94279); f1825(y_94283, Value(t244175), Value(t244176), Value(t244177), Value(((num(ry_94294) * num(g_94264)) / n3_94279)), col_94295, Value(al_94296)); });
}
// function 153811
Value w17877(const Call& c) { (void)c;   const Value t_94265 = c.fn->held_()[0]; const Value P14_94266 = c.fn->held_()[1];  Value q2_94303 = c[0]; 
return listed({Value(({ double t244178 = (num(t_94265) - num(get(P14_94266, NM(1211), SITE(160041)))); (t244178 - num(element(q2_94303, 0.0))); })), q2_94303});
}
// live 154620
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value p_94740 = c[0]; Value t_94741 = c[1]; 
Value c2_94742 = made(SHAPE(2441), {Value(19.0), Value(1.0)}); double a2_94743 = 5.4; double n3_94744 = (a2_94743 + (num(({ const Value t245154[] = {c2_94742}; call(G.long2_4898, undefined, t245154, uint32_t(1)); })) / 2.0));
Value b_94745 = listed({Value((n3_94744 - 1.02)), Value(0.98)}); double u_94746 = 1.02;
(void)({ const Value t245155[] = {p_94740, c2_94742, Value(a2_94743)}; call(G.auto_4900, undefined, t245155, uint32_t(3)); });
(void)({ const Value t245156 = p_94740; ({ const Value t245157[] = {listed({listed({element(b_94745, 0.0), Value((num(element(b_94745, 1.0)) - 0.04))}), listed({Value((n3_94744 - 0.12)), Value(0.72)}), listed({Value((n3_94744 - 0.16)), Value(0.62)}), listed({add(element(b_94745, 0.0), Value(0.04)), Value(0.86)})}), TX(5057), Value(0.0)}; invoke(t245156, NM(571), SITE(160497), t245157, uint32_t(3)); }); });
(void)({ const Value t245158 = p_94740; ({ const Value t245159[] = {listed({listed({element(b_94745, 0.0), element(b_94745, 1.0)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))}), listed({add(add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), Value(0.05)), Value((num(add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))) - 0.03))}), listed({add(element(b_94745, 0.0), Value(0.06)), Value((num(element(b_94745, 1.0)) - 0.02))})}), TX(2401)}; invoke(t245158, NM(571), SITE(160498), t245159, uint32_t(2)); }); });
(void)({ const Value t245160 = p_94740; ({ const Value t245161[] = {listed({listed({Value((n3_94744 - 0.3)), Value(0.74)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.8))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.8)))})}), TX(2404), Value(0.02)}; invoke(t245160, NM(156), SITE(160499), t245161, uint32_t(3)); }); });
(void)({ const Value t245162[] = {p_94740, t_94741, Value((n3_94744 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_4903, undefined, t245162, uint32_t(11)); });
(void)({ const Value t245163[] = {p_94740, Value((n3_94744 + 0.52)), TX(4136), made(SHAPE(2503), {t_94741, Value((-1.0)), (less(t_94741, Value(2.4), 0) ? TX(1091) : (less(t_94741, Value(5.0), 0) ? TX(969) : TX(773)))})}; call(G.man2_4896, undefined, t245163, uint32_t(4)); });
(void)({ const Value t245164[] = {p_94740, Value(0.95), TX(2701), made(SHAPE(2506), {t_94741, (less(t_94741, Value(4.0), 0) ? TX(48) : TX(4075)), (less(t_94741, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1231), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_4896, undefined, t245164, uint32_t(4)); });
return undefined;
}
// back 154639
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value p_94748 = c[0]; 
return ({ const Value t245165[] = {p_94748, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245165, uint32_t(4)); });
}
// live 154731
Value w18015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94781 = c.fn->held_()[0];  Value p_94782 = c[0]; Value t_94783 = c[1]; 
double a2_94784 = 3.9;
bool up6_94785 = (less(t_94783, Value(3.8), 1) && less(t_94783, Value(7.4), 0)); bool big3_94786 = less(({ const Value t245268[] = {get(q2_94781, NM(815), SITE(160532))}; call(G.long2_4898, undefined, t245268, uint32_t(1)); }), Value(6.0), 1);
if (big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
(void)({ const Value t245269 = p_94782; ({ const Value t245270[] = {Value((big3_94786 ? 4.7 : ({ double t245273 = (a2_94784 + (num(({ const Value t245271[] = {get(q2_94781, NM(815), SITE(160533))}; call(G.long2_4898, undefined, t245271, uint32_t(1)); })) / 2.0)); (t245273 - (less(({ const Value t245272[] = {get(q2_94781, NM(815), SITE(160534))}; call(G.long2_4898, undefined, t245272, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18017, "", 1, {t_94783, Value(up6_94785)}, 2))}; invoke(t245269, NM(404), SITE(160535), t245270, uint32_t(3)); }); });
if (!big3_94786) {
(void)f18016(q2_94781, p_94782, a2_94784);
}
return undefined;
}
// live 155028
Value w18067(const Call& c) { Globals& G = *now_; (void)c;     Value p_94918 = c[0]; Value t_94919 = c[1]; 
for (Walk t245700(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t245700.next();) { const Value t245701 = listOf(t245700.now()); Value a2_94922 = element(t245701, 0.0); Value d_94923 = element(t245701, 1.0);
{
(void)({ const Value t245702 = p_94918; ({ const Value t245703[] = {Value(((num(a2_94922) - (num(d_94923) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15825)}; invoke(t245702, NM(97), SITE(160674), t245703, uint32_t(5)); }); });
(void)({ const Value t245704 = p_94918; ({ const Value t245705[] = {Value(({ double t245706 = (num(a2_94922) - (num(d_94923) * 0.2)); Jmin(t245706, num(add(a2_94922, Value((num(d_94923) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15656)}; invoke(t245704, NM(97), SITE(160675), t245705, uint32_t(5)); }); });
}
}
(void)({ const Value t245707[] = {p_94918, Value(1.2), TX(2701), made(SHAPE(2495), {t_94919, TX(990), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t245707, uint32_t(4)); });
Value u_94920 = (less(t_94919, Value(4.4), 0) ? ({ const Value t245708[] = {t_94919, Value(2.2), Value(4.3)}; call(G.st3_4843, undefined, t245708, uint32_t(3)); }) : Value((1.0 - num(({ const Value t245709[] = {t_94919, Value(5.2), Value(6.7)}; call(G.st3_4843, undefined, t245709, uint32_t(3)); }))))); Value X_94921 = ({ const Value t245710[] = {Value(3.36), Value(2.35), u_94920}; call(G.mix37_4888, undefined, t245710, uint32_t(3)); });
(void)({ const Value t245711[] = {p_94918, Value(4.2), TX(2615), ({ Obj* t245712 = object(4); t245712->put(NM(93), t_94919); t245712->put(NM(85), Value((-1.0))); t245712->put(NM(84), TX(991)); copyInto(t245712, ((less(t_94919, Value(1.8), 1) && less(t_94919, Value(7.0), 0)) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((0.12 + (0.3 * num(u_94920)))), listed({Value(({ double t245714 = ((4.2 - num(X_94921)) - 0.16); (t245714 - (0.52 * num(({ const Value t245713[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.sin9_4891, undefined, t245713, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t245715[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.cos8_4892, undefined, t245715, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_94919, Value(7.0), 3) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t245712}; })}; call(G.man2_4896, undefined, t245711, uint32_t(4)); });
(void)({ const Value t245716 = p_94918; ({ const Value t245717[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4325), G.INK21_4886, Value(0.01)}; invoke(t245716, NM(97), SITE(160676), t245717, uint32_t(7)); }); });
for (Walk t245718(listed({Value(1.85), Value(3.6)})); t245718.next();) { Value a2_94924 = t245718.now();
(void)({ const Value t245719 = p_94918; ({ const Value t245720[] = {a2_94924, Value(0.3), Value(0.06), Value(0.4), TX(15656)}; invoke(t245719, NM(97), SITE(160677), t245720, uint32_t(5)); }); });
}
(void)({ const Value t245721 = p_94918; ({ const Value t245722[] = {Value(2.05), Value(0.75), Value(function(w18068, "", 1, {}, 2))}; invoke(t245721, NM(404), SITE(160678), t245722, uint32_t(3)); }); });
(void)({ const Value t245723 = p_94918; ({ const Value t245724[] = {Value(2.62), Value(0.75), Value(function(w18069, "", 1, {}, 2))}; invoke(t245723, NM(404), SITE(160679), t245724, uint32_t(3)); }); });
(void)({ const Value t245725 = p_94918; ({ const Value t245726[] = {Value(3.55), Value(0.75), Value(function(w18070, "", 1, {}, 2))}; invoke(t245725, NM(404), SITE(160680), t245726, uint32_t(3)); }); });
(void)({ const Value t245727 = p_94918; ({ const Value t245728[] = {X_94921, Value(0.75), Value(function(w18071, "", 1, {t_94919}, 2))}; invoke(t245727, NM(404), SITE(160681), t245728, uint32_t(3)); }); });
if (less(t_94919, Value(6.75), 1)) {
(void)({ const Value t245729 = p_94918; ({ const Value t245730[] = {Value(3.2), Value(0.75), Value(function(w18072, "", 1, {}, 2))}; invoke(t245729, NM(404), SITE(160682), t245730, uint32_t(3)); }); });
}
return undefined;
}
// bars4 155395
Value w18137(const Call& c) { (void)c;     Value c2_95082 = c[0]; 
return glue({TX(15885), ({ const Value t246142 = ({ const Value t246140 = listed({listed({TX(2716), get(c2_95082, NM(1780), SITE(160956))}), listed({TX(2719), get(c2_95082, NM(1800), SITE(160957))}), listed({TX(4458), get(c2_95082, NM(1808), SITE(160958))}), listed({TX(14194), ({ const Value t246139 = get(get(c2_95082, NM(1824), SITE(160959)), NM(37), SITE(160960)); !t246139.none() ? t246139 : get(c2_95082, NM(1824), SITE(160961)); })})}); ({ const Value t246141[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t246140, NM(41), SITE(160962), t246141, uint32_t(1)); }); }); ({ const Value t246143[] = {TX(26)}; invoke(t246142, NM(42), SITE(160963), t246143, uint32_t(1)); }); }), TX(4392)});
}
// function 155540
Value w18160(const Call& c) { (void)c;     Value d_95114 = c[0]; 
return get(d_95114, NM(93), SITE(161183));
}
// function 155589
Value w18167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_95127 = c[0]; 
return Value(({ Value t246516 = get(l2_95127, NM(1), SITE(161335)); equal(t246516, Value(num(element(get(self, NM(6), SITE(161336)), 1.0)))); }));
}
// function 155846
Value w18233(const Call& c) { (void)c;     Value c2_95269 = c[0]; 
return Value((equal(({ Value t247012; t247012 = ({ const Value t247013 = get(c2_95269, NM(890), SITE(161895)); if (t247013.none()) goto L247011; element(t247013, 0.0); }); L247011: t247012; }), TX(2520)) && !truthy(get(c2_95269, NM(820), SITE(161896)))));
}
// function 155892
Value w18256(const Call& c) { (void)c;   const Value b_95317 = c.fn->held_()[0];  const Value t247166 = listOf(c[0]); Value v_95318 = element(t247166, 0.0); Value n3_95319 = element(t247166, 1.0); 
return glue({TX(16034), v_95318, TX(4448), (equal(v_95318, b_95317) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95318, b_95317)), TX(4409), n3_95319, TX(4396)});
}
// welcome 156214
Value w18329(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4966, NM(288), SITE(162512)), TX(15)) && !less(get(get(G.host3_4947, NM(907), SITE(162513)), NM(1681), SITE(162514)), Value(1.0), 3))) {
(void)({ const Value t247592 = G.pa_4948; ({ const Value t247593[] = {Value(1.0), Value(0.8), TX(16142), Value(0.35), TX(3), add(TX(2311), ({ const Value t247594[] = {get(G.S36_4966, NM(78), SITE(162515))}; call(G.engineOf_159, undefined, t247594, uint32_t(1)); }))}; invoke(t247592, NM(935), SITE(162516), t247593, uint32_t(6)); }); });
}
return undefined;
}
// press2 156684
Value w18352(const Call& c) { (void)c;     Value el2_95485 = c[0]; Value down5_95486 = c[1]; Value up6_95487 = c[2]; 
Box* id_95488 = box(null);
(void)({ const Value t247873 = el2_95485; ({ const Value t247874[] = {TX(4418), Value(function(w18353, "", 1, {el2_95485, Value(reinterpret_cast<uint64_t>(id_95488), 0), down5_95486}, 2))}; invoke(t247873, NM(2215), SITE(162724), t247874, uint32_t(2)); }); });
for (Walk t247875(listed({TX(4420), TX(4421)})); t247875.next();) { Value n3_95490 = t247875.now();
(void)({ const Value t247876 = el2_95485; ({ const Value t247877[] = {n3_95490, Value(function(w18354, "", 1, {Value(reinterpret_cast<uint64_t>(id_95488), 0), el2_95485, up6_95487}, 2))}; invoke(t247876, NM(2215), SITE(162725), t247877, uint32_t(2)); }); });
}
return undefined;
}
// function 156770
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value j_95501 = c[0]; 
(void)(G.hornBook_5027 = j_95501);
(void)({ Value t247932 = G.tour_5129; ({ const Value t247931 = get(j_95501, NM(361), SITE(162787)); set(t247932, NM(361), t247931, SITE(162788)); t247931; }); });
return undefined;
}
// atLine 156987
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
Value r_95529 = (((equal(get(G.S36_4966, NM(288), SITE(162940)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(162941)), TX(15))) && !truthy(({ const Value t248098 = e_95528; ({ const Value t248099[] = {TX(16216)}; invoke(t248098, NM(3300), SITE(162942), t248099, uint32_t(1)); }); }))) ? ({ const Value t248097 = ({ const Value t248096[] = {TX(4359)}; call(G.__4939, undefined, t248096, uint32_t(1)); }); invoke(t248097, NM(36), SITE(162939), nullptr, uint32_t(0)); }) : null);
(void)({ Value t248103 = get(e_95528, NM(46), SITE(162946)); ({ const Value t248102 = ({ const Value t248100 = get(get(e_95528, NM(46), SITE(162943)), NM(3781), SITE(162944)); ({ const Value t248101[] = {regex(TX(16217), "g"), TX(26)}; invoke(t248100, NM(1497), SITE(162945), t248101, uint32_t(2)); }); }); set(t248103, NM(3781), t248102, SITE(162947)); t248102; }); });
if (truthy(({ Value t248105; t248105 = ({ const Value t248106 = r_95529; if (t248106.none()) goto L248104; get(t248106, NM(51), SITE(162948)); }); L248104: t248105; }))) {
{
(void)({ Value t248109 = get(e_95528, NM(46), SITE(162951)); ({ const Value t248108 = add(Value(Jround(num(({ Value t248107 = get(r_95529, NM(37), SITE(162949)); add(t248107, Value((num(get(r_95529, NM(51), SITE(162950))) / 2.0))); })))), TX(31)); set(t248109, NM(37), t248108, SITE(162952)); t248108; }); });
(void)({ const Value t248110 = TX(1426); set(get(e_95528, NM(46), SITE(162953)), NM(38), t248110, SITE(162954)); t248110; });
(void)({ Value t248113 = get(e_95528, NM(46), SITE(162957)); ({ const Value t248112 = add(Value(Jround((({ Value t248111 = global(NM(35), SITE(162955)); (num(t248111) - num(get(r_95529, NM(1756), SITE(162956)))); }) + 1.0))), TX(31)); set(t248113, NM(1756), t248112, SITE(162958)); t248112; }); });
}
}
return undefined;
}
// cycBox 157070
Value w18431(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(163025)), TX(15)) ? f5402(TX(235), Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ({ const Value t248174[] = {TX(235), Value(3.0)}; call(G.flip3_5074, undefined, t248174, uint32_t(2)); }));
}
// function 157250
Value w18473(const Call& c) { (void)c;     Value q2_95597 = c[0]; 
return Value(equal(element(q2_95597, 0.0), TX(16330)));
}
// sky 157346
Value w18517(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248632 = G.SKYSET_5117; ({ const Value t248633[] = {Value(function(w18518, "", 1, {}, 2))}; invoke(t248632, NM(268), SITE(163468), t248633, uint32_t(1)); }); });
}
// function 157935
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5041, undefined, nullptr, uint32_t(0));
}
// function 157976
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return f5406(G.last5_5090, undefined);
}
// function 158655
Value w18686(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return ({ const Value t249364 = e_95803; invoke(t249364, NM(2219), SITE(164145), nullptr, uint32_t(0)); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f135, "waterface.js:8 lane"},
{(const void*)w191, "germanydom.js:38 function"},
{(const void*)w237, "germanyland.js:126 function"},
{(const void*)f266, "road.js:89 high4"}, {(const void*)w266, "road.js:89 high4"},
{(const void*)w318, "road.js:27 function"},
{(const void*)f326, "road.js:35 wished"}, {(const void*)w326, "road.js:35 wished"},
{(const void*)f341, "road.js:49 could"},
{(const void*)f355, "road.js:166 height"}, {(const void*)w355, "road.js:166 height"},
{(const void*)f368, "road.js:187 of2"}, {(const void*)w368, "road.js:187 of2"},
{(const void*)f453, "massif.js:21 massif"},
{(const void*)f461, "lampmap.js:6 dipped"},
{(const void*)w520, "figure.js:194 ext"},
{(const void*)w627, "fauna.js:232 function"},
{(const void*)f636, "fauna.js:287 wing2"},
{(const void*)f665, "wildkin.js:104 at22"},
{(const void*)f671, "wildkin.js:132 q2"},
{(const void*)w749, "roadstop.js:44 function"},
{(const void*)f776, "restplace.js:33 restFront"},
{(const void*)f777, "restplace.js:34 r"}, {(const void*)w777, "restplace.js:34 r"},
{(const void*)w789, "restplace.js:40 function"},
{(const void*)w1403, "stationway.js:51 ahead"},
{(const void*)w1555, "carart.js:1300 function"},
{(const void*)w1575, "carart.js:1359 function"},
{(const void*)f1632, "roadcut.js:22 Yb"},
{(const void*)f1651, "groundwork.js:11 grow3"},
{(const void*)w1714, "roadpaint.js:66 function"},
{(const void*)w1742, "roadpaint.js:82 function"},
{(const void*)g1769, "cloudpaint.js:58 box10"}, {(const void*)w1769, "cloudpaint.js:58 box10"},
{(const void*)f1783, "skylight.js:26 mean"},
{(const void*)f1916, "roadview.js:343 end"},
{(const void*)w1936, "roadview.js:388 function"},
{(const void*)f2030, "roadview.js:573 bays2"},
{(const void*)w2124, "roadview.js:172 function"},
{(const void*)w2307, "nevadaview.js:319 Y"},
{(const void*)w2321, "nevadaland.js:50 function"},
{(const void*)w2354, "nevadaland.js:125 function"},
{(const void*)f2496, "africaview.js:110 path4"},
{(const void*)w2547, "africamarket.js:91 function"},
{(const void*)w2679, "asiaplaces.js:135 function"},
{(const void*)w2718, "africaplaces.js:97 function"},
{(const void*)w2744, "floridaview.js:81 function"},
{(const void*)f2760, "floridaview.js:120 over13"}, {(const void*)w2760, "floridaview.js:120 over13"},
{(const void*)w2819, "floridaplaces.js:96 function"},
{(const void*)w2834, "floridaplaces.js:128 function"},
{(const void*)f2904, "mooncity.js:42 y"},
{(const void*)w2959, "mooncity.js:110 function"},
{(const void*)w2985, "mooncity.js:129 function"},
{(const void*)f2999, "mooncity.js:143 t"},
{(const void*)f3034, "mooncity.js:191 cave"}, {(const void*)w3034, "mooncity.js:191 cave"},
{(const void*)f3100, "moonsky.js:47 comet"},
{(const void*)f3127, "moonlockview.js:88 locks"},
{(const void*)w3163, "moonrest.js:16 function"},
{(const void*)f3200, "dreamview.js:95 dishOn"},
{(const void*)f3418, "japansights.js:42 plaza"}, {(const void*)w3418, "japansights.js:42 plaza"},
{(const void*)f3604, "form3.js:123 uv"}, {(const void*)w3604, "form3.js:123 uv"},
{(const void*)w3654, "form3.js:115 function"},
{(const void*)w3839, "skin.js:22 function"},
{(const void*)f3883, "solid.js:22 out7"},
{(const void*)f3988, "solid.js:94 at11"},
{(const void*)w4044, "traffic.js:54 front"},
{(const void*)w4055, "traffic.js:153 function"},
{(const void*)w4338, "builder.js:54 sellengine"},
{(const void*)f4368, "career.js:71 useCars"},
{(const void*)f4386, "career.js:236 you"},
{(const void*)f4424, "career.js:351 drop2"},
{(const void*)w4550, "career.js:817 function"},
{(const void*)f4560, "career.js:840 today2"},
{(const void*)w4581, "career.js:846 function"},
{(const void*)w4649, "shoprudy.js:39 function"},
{(const void*)w4691, "shopmarta.js:22 function"},
{(const void*)w4816, "shopdrive.js:31 function"},
{(const void*)w4957, "shopshed.js:130 function"},
{(const void*)w5038, "shopshed.js:238 view"},
{(const void*)f5045, "shopshed.js:249 corner3"}, {(const void*)w5045, "shopshed.js:249 corner3"},
{(const void*)f5056, "shopshed.js:258 x"},
{(const void*)f5197, "shopacts.js:94 bottle"},
{(const void*)w5302, "shopbig.js:12 function"},
{(const void*)w5311, "shopbig.js:24 view"},
{(const void*)f5362, "main.js:42 describe"}, {(const void*)w5362, "main.js:42 describe"},
{(const void*)w5475, "report.js:27 start"},
{(const void*)w5593, "draw.js:38 function"},
{(const void*)w5702, "dials2.js:17 back"},
{(const void*)w5736, "dials2.js:103 function"},
{(const void*)w5758, "dials2.js:175 live"},
{(const void*)w5764, "dials2.js:186 function"},
{(const void*)w5792, "dials2.js:259 max"},
{(const void*)w5884, "dials.js:29 figs"},
{(const void*)w6026, "dials.js:336 function"},
{(const void*)w6045, "dials.js:361 function"},
{(const void*)w6212, "water.js:72 ground"},
{(const void*)w6286, "germanchurches.js:17 draw"},
{(const void*)w6358, "germanydom.js:101 warm"},
{(const void*)f6413, "alpsview.js:78 rim4"},
{(const void*)w6502, "germanysights.js:73 marshchurch"},
{(const void*)w6602, "germanyland.js:58 over3"},
{(const void*)w6608, "germanyland.js:63 has"},
{(const void*)w6630, "germanyland.js:157 inPit"},
{(const void*)w6780, "roadcars.js:10 function"},
{(const void*)w6787, "roadcars.js:67 function"},
{(const void*)w6817, "roadhorn.js:28 step"},
{(const void*)w6873, "roadfast.js:69 end"},
{(const void*)w6893, "roadclose.js:12 every"},
{(const void*)w6915, "roadclose.js:75 horn"},
{(const void*)w7143, "figure.js:107 jack"},
{(const void*)w7151, "figure.js:115 dustoff"},
{(const void*)w7234, "roadside.js:15 signOff"},
{(const void*)w7337, "stationroom.js:54 busy3"},
{(const void*)w7476, "stationplays.js:14 breed"},
{(const void*)g7588, "stationlife.js:45 step3"}, {(const void*)w7588, "stationlife.js:45 step3"},
{(const void*)w7601, "stationlife.js:71 constructor"},
{(const void*)w7605, "stationlife.js:72 place"},
{(const void*)w7659, "stationlife.js:137 run"},
{(const void*)w7690, "stationlife.js:174 function"},
{(const void*)w7803, "stationlife.js:260 fight"},
{(const void*)w7889, "bodylight.js:5 soft2"},
{(const void*)w8020, "roadage.js:56 section"},
{(const void*)w8084, "roadage.js:143 function"},
{(const void*)w8184, "clouds.js:95 function"},
{(const void*)w8253, "wild.js:30 paint"},
{(const void*)w8277, "wild.js:78 things"},
{(const void*)w8309, "wild.js:135 function"},
{(const void*)w8463, "roadview.js:87 function"},
{(const void*)w8495, "roadview.js:124 function"},
{(const void*)w8519, "alpssights.js:25 scree"},
{(const void*)f8561, "alpssights.js:92 ink"},
{(const void*)w8734, "alpslittles.js:56 function"},
{(const void*)w8735, "alpslittles.js:58 roped"},
{(const void*)w8754, "alps.js:4 day3"},
{(const void*)w8862, "nevadaview.js:219 giant"},
{(const void*)w8916, "nevadaview.js:282 verse"},
{(const void*)f8939, "nevadaview.js:339 r"},
{(const void*)w9052, "nevadacanyon.js:21 river"},
{(const void*)w9064, "nevadathird.js:20 species"},
{(const void*)w9110, "nevadasights.js:47 function"},
{(const void*)w9163, "nevadasights.js:112 sternwheeler"},
{(const void*)w9351, "nevadalittles.js:168 cranes"},
{(const void*)w9419, "nevadacity.js:105 mulecorral"},
{(const void*)w9457, "africaplants.js:7 cushion"},
{(const void*)w9490, "africaplants.js:32 camel"},
{(const void*)w9610, "africalittles.js:77 function"},
{(const void*)w9630, "africalittles.js:98 function"},
{(const void*)w9649, "africaview.js:20 function"},
{(const void*)w9802, "africamarket.js:35 function"},
{(const void*)w9894, "asiaview.js:197 mirrorOf"},
{(const void*)w10010, "asiaplaces.js:18 toddy"},
{(const void*)w10049, "asiaplaces.js:181 rainbow"},
{(const void*)w10180, "africaplaces.js:160 function"},
{(const void*)w10224, "africaplaces.js:215 minttea"},
{(const void*)w10252, "africa.js:18 mesas"},
{(const void*)w10306, "asiabazaar.js:8 sit"},
{(const void*)w10356, "asiabazaar.js:55 function"},
{(const void*)f10369, "asiabazaar.js:72 roof4"},
{(const void*)w10370, "asiabazaar.js:72 function"},
{(const void*)w10406, "asia.js:61 species"},
{(const void*)w10416, "asia.js:101 species"},
{(const void*)w10430, "floridaview.js:12 float"},
{(const void*)w10432, "floridaview.js:13 function"},
{(const void*)w10469, "floridaview.js:133 condo"},
{(const void*)w10473, "floridaview.js:143 X"},
{(const void*)w10564, "floridaview.js:246 pinkbird"},
{(const void*)w10654, "floridaplaces.js:145 starisle"},
{(const void*)w10718, "floridaplaces.js:209 function"},
{(const void*)w10810, "floridacity.js:9 function"},
{(const void*)w10848, "florida.js:23 palms"},
{(const void*)w10880, "florida.js:84 function"},
{(const void*)w10921, "moonplace.js:12 function"},
{(const void*)w11003, "moontown.js:15 door2"},
{(const void*)w11048, "moontown.js:72 lamp4"},
{(const void*)f11158, "mooncity.js:242 half5"},
{(const void*)w11177, "moonlockview.js:11 role"},
{(const void*)w11225, "moonsights.js:5 standing"},
{(const void*)w11456, "japankit.js:120 snowOn2"},
{(const void*)w11545, "japanplaces.js:22 function"},
{(const void*)w11554, "japanplaces.js:32 function"},
{(const void*)w11583, "japanplaces.js:56 campers"},
{(const void*)w11632, "japanlittles.js:5 add7"},
{(const void*)w11681, "japanlittles.js:74 fireflies"},
{(const void*)w11706, "japanlittles.js:97 koi"},
{(const void*)w11754, "japanlittles.js:146 snowpoles"},
{(const void*)w11790, "japan.js:4 white"},
{(const void*)f11863, "stamps.js:27 size2"},
{(const void*)w11865, "stamps.js:28 go4"},
{(const void*)w11884, "stamps.js:69 function"},
{(const void*)w11901, "rails.js:19 function"},
{(const void*)w12003, "moon.js:21 constructor"},
{(const void*)f12023, "moon.js:43 F6"}, {(const void*)w12023, "moon.js:43 F6"},
{(const void*)w12044, "moon.js:65 function"},
{(const void*)w12278, "form3.js:11 far4"},
{(const void*)w12308, "houses.js:6 recolour"},
{(const void*)w12400, "scene.js:62 woods"},
{(const void*)w12440, "scene.js:91 function"},
{(const void*)w12480, "scene.js:128 o"},
{(const void*)w12525, "scene.js:176 function"},
{(const void*)w12768, "traffic.js:253 function"},
{(const void*)w12822, "traffic.js:321 nose"},
{(const void*)w12848, "traffic.js:371 nose"},
{(const void*)w12948, "traffic.js:553 front"},
{(const void*)w13015, "traffic.js:657 face"},
{(const void*)w13099, "eight.js:535 front"},
{(const void*)w13228, "young.js:725 draw"},
{(const void*)w13267, "street.js:246 bonnet"},
{(const void*)w13399, "cars3.js:96 draw"},
{(const void*)f13407, "cars3.js:160 p"},
{(const void*)f13560, "hoods.js:80 q2"},
{(const void*)w13860, "clocks.js:7 rgb5"},
{(const void*)w13871, "clocks.js:22 v"},
{(const void*)w13943, "clocks.js:245 function"},
{(const void*)w13964, "clocks.js:317 show"},
{(const void*)w13976, "room.js:17 constructor"},
{(const void*)w14034, "street.js:5 opener"},
{(const void*)w14054, "eight.js:30 door"},
{(const void*)w14078, "icons.js:34 door"},
{(const void*)w14098, "cars2.js:21 door"},
{(const void*)w14110, "cab.js:5 hex8"},
{(const void*)w14124, "cab.js:20 css"},
{(const void*)w14169, "shopwrecks.js:1 mesh"},
{(const void*)w14209, "shopthings.js:1 gears"},
{(const void*)w14317, "shopthings.js:119 tins"},
{(const void*)w14358, "shopwrecks.js:62 function"},
{(const void*)w14524, "scene.js:445 breath"},
{(const void*)f14566, "scene.js:602 X"},
{(const void*)w14671, "strip.js:26 broken"},
{(const void*)w14755, "garage.js:48 function"},
{(const void*)w14831, "crowd.js:195 chatter"},
{(const void*)w15090, "surroundlife.js:200 function"},
{(const void*)w15093, "surroundlife.js:203 function"},
{(const void*)w15225, "surround.js:137 function"},
{(const void*)w15271, "surround.js:173 i_"},
{(const void*)w15353, "station.js:37 takes"},
{(const void*)w15380, "station.js:86 where"},
{(const void*)f15428, "station.js:162 F6"},
{(const void*)w15446, "station.js:210 wide"},
{(const void*)w15475, "radio.js:34 function"},
{(const void*)w15501, "announcer.js:36 function"},
{(const void*)w15532, "announcer.js:66 function"},
{(const void*)w15577, "stage.js:74 function"},
{(const void*)w15586, "stage.js:105 function"},
{(const void*)w15673, "roadaid.js:41 step"},
{(const void*)w15748, "tour.js:160 function"},
{(const void*)f15751, "tour.js:169 lay2"},
{(const void*)f15802, "pad.js:50 on13"},
{(const void*)w15844, "career.js:77 the"},
{(const void*)w15933, "career.js:300 function"},
{(const void*)w15945, "career.js:379 useLands"},
{(const void*)w15971, "career.js:448 title"},
{(const void*)w16047, "career.js:513 function"},
{(const void*)w16078, "career.js:530 function"},
{(const void*)w16097, "career.js:552 function"},
{(const void*)w16099, "career.js:554 nosponsor"},
{(const void*)w16230, "career.js:910 function"},
{(const void*)w16269, "career.js:926 function"},
{(const void*)w16364, "careerrun.js:78 function"},
{(const void*)w16391, "shopyard.js:5 dayOf4"},
{(const void*)w16518, "shopollie.js:1 LOW"},
{(const void*)w16573, "shopollie.js:37 function"},
{(const void*)w16574, "shopollie.js:39 under7"},
{(const void*)w16672, "shopollie.js:180 function"},
{(const void*)w16729, "shophome.js:1 key"},
{(const void*)w16765, "shopdrive.js:58 function"},
{(const void*)w16861, "shophome.js:96 function"},
{(const void*)w16978, "shopshed.js:72 function"},
{(const void*)f17103, "shoplife.js:20 where"},
{(const void*)w17110, "shoplife.js:21 at"},
{(const void*)w17140, "shoplife.js:28 function"},
{(const void*)w17225, "shoplife.js:57 function"},
{(const void*)w17260, "shopsound.js:5 lim8"},
{(const void*)w17274, "shopsound.js:30 function"},
{(const void*)w17616, "firstplaces.js:87 over"},
{(const void*)w17709, "firstevening.js:86 goal"},
{(const void*)w17728, "firstevening.js:140 plant"},
{(const void*)w17762, "firstevening.js:176 face4"},
{(const void*)w17843, "tin.js:107 function"},
{(const void*)f17876, "lastweek.js:65 lit6"},
{(const void*)w17877, "lastweek.js:66 function"},
{(const void*)w17996, "weekcard.js:118 live"},
{(const void*)w17998, "weekcard.js:119 back"},
{(const void*)w18015, "weekcard.js:131 live"},
{(const void*)w18067, "weekcard.js:167 live"},
{(const void*)w18137, "careerview.js:64 bars4"},
{(const void*)w18160, "careerview.js:95 function"},
{(const void*)w18167, "careerview.js:106 function"},
{(const void*)w18233, "careerview.js:183 function"},
{(const void*)w18256, "careerview.js:203 function"},
{(const void*)w18329, "main.js:84 welcome"},
{(const void*)w18352, "main.js:197 press2"},
{(const void*)w18368, "main.js:214 function"},
{(const void*)w18421, "main.js:242 atLine"},
{(const void*)w18431, "main.js:257 cycBox"},
{(const void*)w18473, "main.js:298 function"},
{(const void*)w18517, "main.js:337 sky"},
{(const void*)w18630, "main.js:429 function"},
{(const void*)w18654, "main.js:430 function"},
{(const void*)w18686, "main.js:571 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
