#include "game.hpp"
// h4 7378
Value f35(double e_6422, Value n3_6411, Value land_6410) { Globals& G = *now_; 
return ({ const Value t336[] = {Value((5300.0 + e_6422)), n3_6411, ({ double t339 = (num(lengthOf(get(land_6410, NM(1), SITE(262)), SITE(263))) * 7.0); add(Value(t339), ({ const Value t337 = get(land_6410, NM(1), SITE(264)); ({ const Value t338[] = {Value(1.0)}; invoke(t337, NM(122), SITE(265), t338, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t336, uint32_t(3)); });
}
// h4 10226
Value f176(double a2_7661, Value b_7662, Value world_7640, Value dom_7651, Value c2_7648) { Globals& G = *now_; 
return ({ const Value t2355[] = {get(world_7640, NM(72), SITE(1538)), Value((1820.0 + a2_7661)), (truthy(dom_7651) ? add(Value(7000.0), get(c2_7648, NM(327), SITE(1539))) : Value(double(i32((num(get(c2_7648, NM(324), SITE(1540))) / 100.0)) | i32(0.0)))), b_7662}; call(G.hash_29, undefined, t2355, uint32_t(4)); });
}
// function 16961
Value w303(const Call& c) { (void)c;   const Value L2_8322 = c.fn->held_()[0];  Value x2_8589 = c[0]; 
return Value(less(x2_8589, L2_8322, 0));
}
// sea 16605
Value f328(Value q2_8683, Box* REG_8253) { 
return f310(q2_8683, TX(185), REG_8253);
}
// function 16610
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value j_8687 = c.fn->held_()[0]; Box* wished_8274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_8688 = f316(j_8687, journeys9_8260, JOURNEYS_8254, seed2_8250); Value H5_8689 = ({ Arr* t4547 = array(2); spread(t4547, ({ const Value t4548 = l_8688; ({ const Value t4549[] = {wished_8274->v}; invoke(t4548, NM(41), SITE(2941), t4549, uint32_t(1)); }); })); t4547->push(f326(element(f316(add(j_8687, Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); Value{t4547}; }); Value n3_8690 = lengthOf(l_8688, SITE(2942)); Value first3_8692 = ({ const Value t4550 = l_8688; ({ const Value t4551[] = {Value(function(w335, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4550, NM(475), SITE(2943), t4551, uint32_t(1)); }); }); double last3_8693 = (less(first3_8692, Value(0.0), 0) ? (-1.0) : ({ double t4556 = (num(lengthOf(l_8688, SITE(2944))) - 1.0); (t4556 - num(({ const Value t4554 = ({ const Value t4553 = ({ Arr* t4552 = array(1); spread(t4552, l_8688); Value{t4552}; }); invoke(t4553, NM(177), SITE(2945), nullptr, uint32_t(0)); }); ({ const Value t4555[] = {Value(function(w336, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4554, NM(475), SITE(2946), t4555, uint32_t(1)); }); }))); }));
{ double i_8698 = (num(n3_8690) - 1.0);
for (; (i_8698 > Jmax(0.0, last3_8693)); (i_8698 = (i_8698 - 1.0))) {
(void)({ double t4562 = i_8698; ({ const Value t4561 = ({ const Value t4558[] = {element(H5_8689, i_8698), Value(({ Value t4559 = element(H5_8689, (i_8698 + 1.0)); (num(t4559) - f334(element(l_8688, i_8698), REG_8253)); })), ({ Value t4560 = element(H5_8689, (i_8698 + 1.0)); add(t4560, Value(f334(element(l_8688, i_8698), REG_8253))); })}; call(G.clamp_25, undefined, t4558, uint32_t(3)); }); put(H5_8689, Value(t4562), t4561); t4561; }); });
} }
{ double i_8699 = 1.0;
for (; ({ double t4564 = i_8699; (t4564 <= ((last3_8693 < 0.0) ? (num(n3_8690) - 1.0) : last3_8693)); }); (i_8699 = (i_8699 + 1.0))) {
(void)({ double t4569 = i_8699; ({ const Value t4568 = ({ const Value t4565[] = {element(H5_8689, i_8699), Value(({ Value t4566 = element(H5_8689, (i_8699 - 1.0)); (num(t4566) - f334(element(l_8688, (i_8699 - 1.0)), REG_8253)); })), ({ Value t4567 = element(H5_8689, (i_8699 - 1.0)); add(t4567, Value(f334(element(l_8688, (i_8699 - 1.0)), REG_8253))); })}; call(G.clamp_25, undefined, t4565, uint32_t(3)); }); put(H5_8689, Value(t4569), t4568); t4568; }); });
} }
return H5_8689;
}
// code 16620
Value f338(Value t_8701) { 
return ({ const Value t4573 = ({ Arr* t4572 = array(1); spread(t4572, t_8701); Value{t4572}; }); ({ const Value t4574[] = {Value(function(w339, "", 2, {}, 2)), Value(7.0)}; invoke(t4573, NM(473), SITE(2955), t4574, uint32_t(2)); }); });
}
// skyline 21352
Value f452(Value K_9375, double n3_9376, Value z_9377, double dx_9378, double i0_9379, double N8_9380, Value Y_9381) { Globals& G = *now_; 
Value M6_9382 = get(get(get(K_9375, NM(90), SITE(4088)), NM(62), SITE(4089)), NM(572), SITE(4090)); Value R3_9383 = element(get(M6_9382, NM(573), SITE(4091)), z_9377); Value key7_9384 = get(K_9375, NM(62), SITE(4092));
Value m3_9385 = ({ const Value t5975 = G.store2_659; ({ const Value t5976[] = {key7_9384}; invoke(t5975, NM(147), SITE(4093), t5976, uint32_t(1)); }); });
if (!truthy(m3_9385)) {
(void)({ const Value t5977 = G.store2_659; ({ const Value t5978[] = {key7_9384, (m3_9385 = Value(object()))}; invoke(t5977, NM(150), SITE(4094), t5978, uint32_t(2)); }); });
}
Value r_9386 = element(m3_9385, z_9377);
if ((!truthy(r_9386) || !equal(get(r_9386, NM(193), SITE(4095)), Value(dx_9378)))) {
(void)(r_9386 = ({ Value t5984 = m3_9385; ({ const Value t5983 = ({ const Value t5979[] = {get(get(K_9375, NM(90), SITE(4096)), NM(72), SITE(4097)), Value(n3_9376), ({ Obj* t5980 = object(2); t5980->put(NM(161), Value((({ Value t5982 = get(R3_9383, NM(423), SITE(4098)); (num(t5982) - (({ Value t5981 = get(R3_9383, NM(401), SITE(4099)); (num(t5981) - num(get(R3_9383, NM(423), SITE(4100)))); }) * 1.1)); }) - 500.0))); copyInto(t5980, R3_9383); Value{t5980}; }), Value(dx_9378)}; construct(G.Row_660, t5979, uint32_t(4)); }); put(t5984, z_9377, t5983); t5983; }); }));
}
double g_9387 = ({ double t5986 = ({ Value t5985 = get(R3_9383, NM(192), SITE(4101)); (num(t5985) * num(get(K_9375, NM(154), SITE(4102)))); }); (t5986 / num(add(z_9377, get(K_9375, NM(249), SITE(4103))))); }); Value yh_9388 = get(K_9375, NM(574), SITE(4104));
{ double i_9389 = 0.0;
for (; (i_9389 < N8_9380); (i_9389 = (i_9389 + 1.0))) {
(void)({ double t5992 = i_9389; ({ const double t5991 = (num(yh_9388) - (({ Value t5990 = ({ const Value t5988 = r_9386; ({ const Value t5989[] = {Value((i0_9379 + i_9389))}; invoke(t5988, NM(6), SITE(4105), t5989, uint32_t(1)); }); }); (num(t5990) - num(get(K_9375, NM(575), SITE(4106)))); }) * g_9387)); put(Y_9381, Value(t5992), Value(t5991)); t5991; }); });
} }
return r_9386;
}
// box 22581
Value w577(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ Value t7326 = add(element(S37_9747, 0.0), Value(0.12)); double t7327 = (num(y_9751) - 0.06); f494(t7326, Value(t7327), 0.42, 0.34, ({ const Value t7324[] = {({ const Value t7325 = get(o_9748, NM(121), SITE(4842)); truthy(t7325) ? t7325 : TX(410); })}; call(tint4_9742, undefined, t7324, uint32_t(1)); }), undefined, area5_9745); });
}
// tyre 22615
Value w584(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
(void)({ const Value t7368[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.31), ({ const Value t7369[] = {TX(418)}; call(tint4_9742, undefined, t7369, uint32_t(1)); })}; call(disc_9746, undefined, t7368, uint32_t(4)); });
(void)({ const Value t7370[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.16), ({ const Value t7371[] = {TX(69)}; call(tint4_9742, undefined, t7371, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7370, uint32_t(5)); });
return undefined;
}
// trace_ 23271
Value f607(Value l_10062, Box* c2_9824) { 
(void)({ const Value t8196 = c2_9824->v; ({ const Value t8197[] = {element(element(l_10062, 0.0), 0.0), element(element(l_10062, 0.0), 1.0)}; invoke(t8196, NM(139), SITE(5324), t8197, uint32_t(2)); }); });
{ double i_10063 = 1.0;
for (; ({ double t8199 = i_10063; less(Value(t8199), lengthOf(l_10062, SITE(5325)), 2); }); (i_10063 = (i_10063 + 1.0))) {
{
Value a2_10064 = element(l_10062, ({ double t8200 = i_10063; Jmod(t8200, num(lengthOf(l_10062, SITE(5326)))); })); Value b_10065 = element(l_10062, ({ double t8201 = (i_10063 + 1.0); Jmod(t8201, num(lengthOf(l_10062, SITE(5327)))); }));
if ((i_10063 < 7.0)) {
(void)({ const Value t8202 = c2_9824->v; ({ const Value t8203[] = {element(a2_10064, 0.0), element(a2_10064, 1.0), Value((num(({ Value t8204 = element(a2_10064, 0.0); add(t8204, element(b_10065, 0.0)); })) / 2.0)), Value((num(({ Value t8205 = element(a2_10064, 1.0); add(t8205, element(b_10065, 1.0)); })) / 2.0))}; invoke(t8202, NM(322), SITE(5328), t8203, uint32_t(4)); }); });
} else {
(void)({ const Value t8206 = c2_9824->v; ({ const Value t8207[] = {element(a2_10064, 0.0), element(a2_10064, 1.0)}; invoke(t8206, NM(138), SITE(5329), t8207, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8208 = c2_9824->v; invoke(t8208, NM(137), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// Y 26788
Value w739(const Call& c) { (void)c;   const Value PY_11132 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2]; const double m3_11139 = num(c.fn->held_()[3]); const Value world_11128 = c.fn->held_()[4];  Value y_11141 = c[0]; Value t11921 = c[1]; if (t11921.undef()) t11921 = Value(0.0); Value x_11142 = t11921; 
return Value(({ Value t11923 = ({ const Value t11922[] = {f736(add(get(i_11125, NM(81), SITE(7650)), x_11142), world_11128), z_11138}; call(PY_11132, undefined, t11922, uint32_t(2)); }); (num(t11923) - (num(y_11141) * m3_11139)); }));
}
// function 27694
Value w810(const Call& c) { (void)c;   const Value a2_11476 = c.fn->held_()[0]; const Value b_11477 = c.fn->held_()[1];  Value y_11481 = c[0]; 
return listed({listed({a2_11476, y_11481}), listed({b_11477, y_11481})});
}
// function 28243
Value w863(const Call& c) { (void)c;   const Value S37_11639 = c.fn->held_()[0];  Value a2_11642 = c[0]; Value i_11643 = c[1]; 
return ({ const Value t13585 = a2_11642; ({ const Value t13586[] = {add(get(S37_11639, NM(0), SITE(8633)), i_11643), get(S37_11639, NM(74), SITE(8634))}; invoke(t13585, NM(886), SITE(8635), t13586, uint32_t(2)); }); });
}
// cuff 29190
static Sleeper g1021(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11968 = c[0]; Value c2_11969 = c[1]; Value r_11970 = c[2]; 
(void)(co_await Each{({ const Value t15597 = c2_11969; ({ const Value t15598[] = {Value(({ Value t15599 = get(r_11970, NM(0), SITE(10006)); (num(t15599) - (num(get(r_11970, NM(85), SITE(10007))) * 0.55)); })), get(r_11970, NM(74), SITE(10008)), made(SHAPE(179), {Value(true)})}; invoke(t15597, NM(886), SITE(10009), t15598, uint32_t(3)); }); })});
(void)({ const double t15601 = (({ Value t15600 = get(r_11970, NM(0), SITE(10010)); less(t15600, get(c2_11969, NM(0), SITE(10011)), 1); }) ? 1.0 : (-1.0)); set(c2_11969, NM(85), Value(t15601), SITE(10012)); t15601; });
(void)({ const Value t15602 = get(c2_11969, NM(85), SITE(10013)); set(r_11970, NM(85), t15602, SITE(10014)); t15602; });
(void)({ const Value t15603 = S37_11968; ({ const Value t15604[] = {TX(1044), Value((-16.0)), r_11970}; invoke(t15603, NM(870), SITE(10015), t15604, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15605 = S37_11968; ({ const Value t15606[] = {({ const Value t15607 = c2_11969; ({ const Value t15608[] = {TX(1045), Value(3.0)}; invoke(t15607, NM(890), SITE(10016), t15608, uint32_t(2)); }); }), ({ const Value t15609 = r_11970; ({ const Value t15610[] = {TX(1046), Value(3.0)}; invoke(t15609, NM(890), SITE(10017), t15610, uint32_t(2)); }); })}; invoke(t15605, NM(232), SITE(10018), t15606, uint32_t(2)); }); })});
(void)({ const Value t15612 = ({ const Value t15611 = TX(1046); set(r_11970, NM(84), t15611, SITE(10019)); t15611; }); set(r_11970, NM(433), t15612, SITE(10020)); t15612; });
(void)({ const double t15613 = 0.0; set(r_11970, NM(636), Value(t15613), SITE(10021)); t15613; });
co_return undefined;
}
Value w1021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29218
static Sleeper g1027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11978 = c[0]; 
Value v_11979 = (co_await Each{({ const Value t15682 = S37_11978; ({ const Value t15683[] = {made(SHAPE(218), {TX(1089)})}; invoke(t15682, NM(898), SITE(10042), t15683, uint32_t(1)); }); })});
if (!truthy(v_11979)) {
co_return undefined;
}
Value s2_11980 = ({ const Value t15684 = S37_11978; ({ const Value t15685[] = {TX(744), Value((num(get(v_11979, NM(330), SITE(10043))) - 0.8)), Value((num(get(v_11979, NM(74), SITE(10044))) - 0.1)), made(SHAPE(219), {Value(0.9), Value(0.5)})}; invoke(t15684, NM(895), SITE(10045), t15685, uint32_t(4)); }); }); Value a2_11981 = ({ const Value t15686 = v_11979; ({ const Value t15687[] = {TX(665)}; invoke(t15686, NM(892), SITE(10046), t15687, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15688 = a2_11981; ({ const Value t15689[] = {Value((num(get(v_11979, NM(330), SITE(10047))) - 0.7)), get(v_11979, NM(77), SITE(10048)), made(SHAPE(179), {Value(true)})}; invoke(t15688, NM(886), SITE(10049), t15689, uint32_t(3)); }); })});
(void)({ const Value t15690 = S37_11978; ({ const Value t15691[] = {TX(1090), Value((-14.0)), a2_11981}; invoke(t15690, NM(870), SITE(10050), t15691, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15692 = a2_11981; ({ const Value t15693[] = {TX(907), Value(2.4)}; invoke(t15692, NM(890), SITE(10051), t15693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15694 = a2_11981; ({ const Value t15695[] = {TX(778), Value(4.0), made(SHAPE(92), {TX(729)})}; invoke(t15694, NM(890), SITE(10052), t15695, uint32_t(3)); }); })});
Value b_11982 = ({ const Value t15696 = S37_11978; ({ const Value t15697[] = {TX(968), TX(668)}; invoke(t15696, NM(888), SITE(10053), t15697, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15698 = b_11982; ({ const Value t15699[] = {add(get(v_11979, NM(330), SITE(10054)), Value(0.5)), get(v_11979, NM(77), SITE(10055))}; invoke(t15698, NM(886), SITE(10056), t15699, uint32_t(2)); }); })});
(void)({ const Value t15700 = TX(675); set(b_11982, NM(10), t15700, SITE(10057)); t15700; });
(void)(co_await Each{({ const Value t15701 = S37_11978; ({ const Value t15702[] = {({ const Value t15703 = b_11982; ({ const Value t15704[] = {TX(1091), Value(6.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t15703, NM(890), SITE(10058), t15704, uint32_t(3)); }); }), ({ const Value t15705 = a2_11981; ({ const Value t15706[] = {TX(743), Value(6.0)}; invoke(t15705, NM(890), SITE(10059), t15706, uint32_t(2)); }); })}; invoke(t15701, NM(232), SITE(10060), t15702, uint32_t(2)); }); })});
(void)({ const Value t15707 = S37_11978; ({ const Value t15708[] = {TX(964), Value((-16.0)), b_11982}; invoke(t15707, NM(870), SITE(10061), t15708, uint32_t(3)); }); });
(void)({ const double t15709 = 0.9; set(s2_11980, NM(918), Value(t15709), SITE(10062)); t15709; });
(void)(co_await Each{({ const Value t15710 = S37_11978; ({ const Value t15711[] = {({ const Value t15712 = b_11982; ({ const Value t15713[] = {TX(328), Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(795)})}; invoke(t15712, NM(890), SITE(10063), t15713, uint32_t(3)); }); }), ({ const Value t15714 = a2_11981; ({ const Value t15715[] = {TX(761), Value(3.0)}; invoke(t15714, NM(890), SITE(10064), t15715, uint32_t(2)); }); })}; invoke(t15710, NM(232), SITE(10065), t15711, uint32_t(2)); }); })});
(void)({ const bool t15716 = true; set(s2_11980, NM(896), Value(t15716), SITE(10066)); t15716; });
(void)(co_await Each{({ const Value t15717 = S37_11978; ({ const Value t15718[] = {({ const Value t15719 = b_11982; ({ const Value t15720[] = {TX(797), Value(2.0)}; invoke(t15719, NM(890), SITE(10067), t15720, uint32_t(2)); }); }), ({ const Value t15721 = a2_11981; ({ const Value t15722[] = {TX(712), Value(2.0)}; invoke(t15721, NM(890), SITE(10068), t15722, uint32_t(2)); }); })}; invoke(t15717, NM(232), SITE(10069), t15718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15723 = S37_11978; ({ const Value t15724[] = {({ const Value t15725 = a2_11981; ({ const Value t15726[] = {TX(1092), Value(1.6)}; invoke(t15725, NM(890), SITE(10070), t15726, uint32_t(2)); }); }), ({ const Value t15727 = b_11982; ({ const Value t15728[] = {TX(1092), Value(1.6)}; invoke(t15727, NM(890), SITE(10071), t15728, uint32_t(2)); }); })}; invoke(t15723, NM(232), SITE(10072), t15724, uint32_t(2)); }); })});
(void)({ const Value t15729 = S37_11978; ({ const Value t15730[] = {({ const Value t15731 = b_11982; invoke(t15731, NM(420), SITE(10073), nullptr, uint32_t(0)); })}; invoke(t15729, NM(283), SITE(10074), t15730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15732 = v_11979; ({ const Value t15733[] = {a2_11981}; invoke(t15732, NM(899), SITE(10075), t15733, uint32_t(1)); }); })});
(void)({ const Value t15734 = v_11979; invoke(t15734, NM(900), SITE(10076), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15735 = S37_11978; ({ const Value t15736[] = {Value(1.6)}; invoke(t15735, NM(822), SITE(10077), t15736, uint32_t(1)); }); })});
(void)({ const Value t15737 = v_11979; invoke(t15737, NM(901), SITE(10078), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29496
Value w1059(const Call& c) { (void)c;   const Value a2_12059 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12059, NM(919), SITE(10507))) && !truthy(get(a2_12059, NM(404), SITE(10508)))));
}
// function 29534
static Sleeper g1061(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12068 = c[0]; 
Value l_12069 = ({ const Value t16439[] = {S37_12068, TX(665), Value(3.0)}; call(G.group2_923, undefined, t16439, uint32_t(3)); });
(void)(co_await Each{({ const Value t16440 = S37_12068; ({ Arr* t16441 = array(1); spread(t16441, ({ const Value t16442 = l_12069; ({ const Value t16443[] = {Value(function(w1062, "", 2, {S37_12068}, 2))}; invoke(t16442, NM(41), SITE(10552), t16443, uint32_t(1)); }); })); const Value t16441r = invoke(t16440, NM(232), SITE(10553), t16441->a, uint32_t(t16441->n)); keep(t16441); t16441r; }); })});
(void)({ const Value t16444 = l_12069; ({ const Value t16445[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16444, NM(12), SITE(10554), t16445, uint32_t(1)); }); });
Value u_12070 = ({ const Value t16446 = S37_12068; ({ const Value t16447[] = {TX(1112), add(get(S37_12068, NM(0), SITE(10555)), Value(14.0)), Value(26.8), made(SHAPE(226), {Value(13.0), Value(20.0)})}; invoke(t16446, NM(895), SITE(10556), t16447, uint32_t(4)); }); });
double t_12071 = 0.0;
(void)(co_await Each{({ const Value t16448 = S37_12068; ({ const Value t16449[] = {Value(1.0)}; invoke(t16448, NM(822), SITE(10557), t16449, uint32_t(1)); }); })});
(void)({ const Value t16450 = l_12069; ({ const Value t16451[] = {Value(function(w1064, "", 1, {}, 2))}; invoke(t16450, NM(12), SITE(10558), t16451, uint32_t(1)); }); });
(void)({ const Value t16452 = S37_12068; ({ const Value t16453[] = {TX(967), Value((-14.0)), element(l_12069, 0.0)}; invoke(t16452, NM(870), SITE(10559), t16453, uint32_t(3)); }); });
while ((t_12071 < 1.0)) {
{
(void)(t_12071 = ({ double t16454 = t_12071; (t16454 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16457 = ({ double t16456 = ({ Value t16455 = add(get(S37_12068, NM(0), SITE(10560)), Value(14.0)); (num(t16455) - (22.0 * t_12071)); }); (t16456 + (2.0 * std::sin((t_12071 * 9.0)))); }); set(u_12070, NM(0), Value(t16457), SITE(10561)); t16457; });
(void)({ const double t16459 = ({ double t16458 = (13.0 + (2.0 * std::sin((t_12071 * 14.0)))); (t16458 + ((t_12071 > 0.85) ? ((t_12071 - 0.85) * 90.0) : 0.0)); }); set(u_12070, NM(603), Value(t16459), SITE(10562)); t16459; });
}
}
(void)({ const bool t16460 = true; set(u_12070, NM(896), Value(t16460), SITE(10563)); t16460; });
(void)({ const Value t16461 = l_12069; ({ const Value t16462[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16461, NM(12), SITE(10564), t16462, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16463 = S37_12068; ({ const Value t16464[] = {({ const Value t16465 = element(l_12069, 0.0); ({ const Value t16466[] = {TX(907), Value(2.0)}; invoke(t16465, NM(890), SITE(10565), t16466, uint32_t(2)); }); }), ({ const Value t16467 = element(l_12069, 1.0); ({ const Value t16468[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t16467, NM(890), SITE(10566), t16468, uint32_t(3)); }); }), ({ const Value t16469 = element(l_12069, 2.0); ({ const Value t16470[] = {TX(773), Value(3.0)}; invoke(t16469, NM(890), SITE(10567), t16470, uint32_t(2)); }); })}; invoke(t16463, NM(232), SITE(10568), t16464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16471 = S37_12068; ({ Arr* t16472 = array(1); spread(t16472, ({ const Value t16473 = l_12069; ({ const Value t16474[] = {Value(function(w1066, "", 1, {S37_12068}, 2))}; invoke(t16473, NM(41), SITE(10569), t16474, uint32_t(1)); }); })); const Value t16472r = invoke(t16471, NM(232), SITE(10570), t16472->a, uint32_t(t16472->n)); keep(t16472); t16472r; }); })});
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29541
Value w1064(const Call& c) { (void)c;     Value a2_12075 = c[0]; 
(void)({ const Value t16479 = TX(452); set(a2_12075, NM(84), t16479, SITE(10575)); t16479; });
(void)({ const Value t16480 = TX(452); set(a2_12075, NM(433), t16480, SITE(10576)); t16480; });
return undefined;
}
// function 29615
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12089 = c.fn->held_()[0]; const Value l_12091 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16619 = S37_12089; ({ const Value t16620[] = {Value(1.4)}; invoke(t16619, NM(822), SITE(10689), t16620, uint32_t(1)); }); })});
(void)({ const Value t16621 = l_12091; ({ const Value t16622[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t16621, NM(12), SITE(10690), t16622, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = S37_12089; ({ Arr* t16624 = array(1); spread(t16624, ({ const Value t16625 = l_12091; ({ const Value t16626[] = {Value(function(w1077, "", 1, {S37_12089}, 2))}; invoke(t16625, NM(41), SITE(10691), t16626, uint32_t(1)); }); })); const Value t16624r = invoke(t16623, NM(232), SITE(10692), t16624->a, uint32_t(t16624->n)); keep(t16624); t16624r; }); })});
(void)({ const Value t16627 = l_12091; ({ const Value t16628[] = {Value(function(w1078, "", 1, {}, 2))}; invoke(t16627, NM(12), SITE(10693), t16628, uint32_t(1)); }); });
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30028
Value w1112(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12192 = c[0]; 
return (({ Value t17501 = get(get(S37_12183, NM(897), SITE(11289)), NM(826), SITE(11290)); !equal(t17501, ({ 0.0; undefined; })); }) ? ({ const Value t17497 = a2_12192; ({ const Value t17498[] = {made(SHAPE(179), {Value(true)})}; invoke(t17497, NM(420), SITE(11287), t17498, uint32_t(1)); }); }) : ({ const Value t17499 = a2_12192; ({ const Value t17500[] = {s2_12184, made(SHAPE(179), {Value(true)})}; invoke(t17499, NM(892), SITE(11288), t17500, uint32_t(2)); }); }));
}
// function 30695
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12376 = c[0]; 
Value a2_12377 = ({ const Value t18735 = S37_12376; ({ const Value t18736[] = {({ const Value t18737 = S37_12376; ({ const Value t18738[] = {TX(925), TX(16), TX(653), TX(702)}; invoke(t18737, NM(887), SITE(12117), t18738, uint32_t(4)); }); }), TX(35)}; invoke(t18735, NM(888), SITE(12118), t18736, uint32_t(2)); }); }); Value b_12378 = (truthy(({ const Value t18743 = S37_12376; ({ const Value t18744[] = {Value(0.5)}; invoke(t18743, NM(571), SITE(12121), t18744, uint32_t(1)); }); })) ? ({ const Value t18739 = S37_12376; ({ const Value t18740[] = {({ const Value t18741 = S37_12376; ({ const Value t18742[] = {TX(867), TX(653)}; invoke(t18741, NM(887), SITE(12119), t18742, uint32_t(2)); }); }), TX(35)}; invoke(t18739, NM(888), SITE(12120), t18740, uint32_t(2)); }); }) : null);
if (truthy(b_12378)) {
(void)({ const Value t18745 = S37_12376; ({ const Value t18746[] = {({ const Value t18747 = b_12378; ({ const Value t18748[] = {Value((G.SCOPE_902 - 1.6)), Value(27.0)}; invoke(t18747, NM(886), SITE(12122), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(283), SITE(12123), t18746, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18749 = a2_12377; ({ const Value t18750[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35)}; invoke(t18749, NM(886), SITE(12124), t18750, uint32_t(2)); }); })});
(void)({ const double t18751 = 1.0; set(a2_12377, NM(85), Value(t18751), SITE(12125)); t18751; });
if (less(get(a2_12377, NM(107), SITE(12126)), Value(0.8), 0)) {
(void)({ const double t18752 = 0.0; set(a2_12377, NM(603), Value(t18752), SITE(12127)); t18752; });
}
(void)({ const Value t18753 = S37_12376; ({ const Value t18754[] = {TX(932), Value((-28.0)), a2_12377}; invoke(t18753, NM(870), SITE(12128), t18754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18755 = a2_12377; ({ const Value t18756[] = {TX(663), Value(1.0)}; invoke(t18755, NM(890), SITE(12129), t18756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18757 = a2_12377; ({ const Value t18758[] = {TX(941), ({ const Value t18759 = S37_12376; ({ const Value t18760[] = {Value(9.0), Value(18.0)}; invoke(t18759, NM(86), SITE(12130), t18760, uint32_t(2)); }); })}; invoke(t18757, NM(890), SITE(12131), t18758, uint32_t(2)); }); })});
if (truthy(b_12378)) {
{
(void)({ const double t18761 = 1.0; set(b_12378, NM(85), Value(t18761), SITE(12132)); t18761; });
(void)(co_await Each{({ const Value t18762 = S37_12376; ({ const Value t18763[] = {({ const Value t18764 = a2_12377; ({ const Value t18765[] = {TX(452), Value(2.4)}; invoke(t18764, NM(890), SITE(12133), t18765, uint32_t(2)); }); }), ({ const Value t18766 = b_12378; ({ const Value t18767[] = {TX(940), Value(1.6)}; invoke(t18766, NM(890), SITE(12134), t18767, uint32_t(2)); }); })}; invoke(t18762, NM(232), SITE(12135), t18763, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t18768 = S37_12376; ({ Arr* t18769 = array(2); t18769->push(({ const Value t18770 = a2_12377; ({ const Value t18771[] = {Value((-1.0))}; invoke(t18770, NM(892), SITE(12136), t18771, uint32_t(1)); }); })); spread(t18769, (truthy(b_12378) ? listed({({ const Value t18772 = b_12378; ({ const Value t18773[] = {Value((-1.0))}; invoke(t18772, NM(892), SITE(12137), t18773, uint32_t(1)); }); })}) : Value(array()))); const Value t18769r = invoke(t18768, NM(232), SITE(12138), t18769->a, uint32_t(t18769->n)); keep(t18769); t18769r; }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33010
Value w1331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12829 = c[0]; 
return ({ const Value t21543 = a2_12829; ({ const Value t21544[] = {Value(1.0), G.slow2_948}; invoke(t21543, NM(892), SITE(13915), t21544, uint32_t(2)); }); });
}
// function 33235
Value w1368(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12909 = c[0]; 
return ({ const Value t22083 = a2_12909; ({ const Value t22084[] = {({ const Value t22085 = S37_12900; ({ const Value t22086[] = {TX(603), TX(663), TX(452)}; invoke(t22085, NM(887), SITE(14286), t22086, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t22083, NM(890), SITE(14287), t22084, uint32_t(3)); }); });
}
// function 36132
Value w1440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const Value o_13192 = c.fn->held_()[1]; const bool big3_13198 = truthy(c.fn->held_()[2]); const Value c2_13187 = c.fn->held_()[3]; const Value name_13188 = c.fn->held_()[4]; const Value C3_13196 = c.fn->held_()[5]; const double m3_13195 = num(c.fn->held_()[6]); const Value al_13208 = c.fn->held_()[7]; const double w_13197 = num(c.fn->held_()[8]); const Value wag_13199 = c.fn->held_()[9]; const double turn4_13212 = num(c.fn->held_()[10]); const bool moving_13200 = truthy(c.fn->held_()[11]); const double ph_13204 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23117 = ({ const Value t23116 = get(q2_13193, NM(753), SITE(15182)); !truthy(t23116) ? t23116 : Value(!truthy(get(o_13192, NM(983), SITE(15183)))); }); !truthy(t23117) ? t23117 : Value(big3_13198); }))) {
{
(void)({ const Value t23118 = c2_13187; invoke(t23118, NM(54), SITE(15184), nullptr, uint32_t(0)); });
(void)({ const Value t23119 = c2_13187; ({ const Value t23120[] = {Value((0.055 * num(get(q2_13193, NM(401), SITE(15185))))), Value(((-0.012) * num(get(q2_13193, NM(401), SITE(15186)))))}; invoke(t23119, NM(153), SITE(15187), t23120, uint32_t(2)); }); });
(void)({ const Value t23121 = c2_13187; ({ const Value t23122[] = {Value((-0.07))}; invoke(t23121, NM(526), SITE(15188), t23122, uint32_t(1)); }); });
(void)({ const Value t23123 = (equal(name_13188, TX(1139)) ? get(C3_13196, NM(979), SITE(15189)) : get(C3_13196, NM(755), SITE(15190))); set(c2_13187, NM(131), t23123, SITE(15191)); t23123; });
(void)({ const double t23124 = Jmax((num(get(q2_13193, NM(401), SITE(15192))) * 0.032), (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23124), SITE(15193)); t23124; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
(void)({ const Value t23125 = c2_13187; invoke(t23125, NM(61), SITE(15194), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23126 = get(q2_13193, NM(974), SITE(15195)); !truthy(t23126) ? t23126 : get(o_13192, NM(975), SITE(15196)); }))) {
{
(void)({ const Value t23127 = get(C3_13196, NM(755), SITE(15197)); set(c2_13187, NM(49), t23127, SITE(15198)); t23127; });
(void)({ const Value t23128 = c2_13187; ({ const Value t23129[] = {get(q2_13193, NM(974), SITE(15199))}; invoke(t23128, NM(134), SITE(15200), t23129, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(111), SITE(15201)))) {
{
(void)({ const Value t23130 = get(C3_13196, NM(755), SITE(15202)); set(c2_13187, NM(49), t23130, SITE(15203)); t23130; });
(void)({ const Value t23131 = c2_13187; ({ const Value t23132[] = {get(q2_13193, NM(111), SITE(15204))}; invoke(t23131, NM(134), SITE(15205), t23132, uint32_t(1)); }); });
}
}
(void)({ const Value t23133 = get(C3_13196, NM(154), SITE(15206)); set(c2_13187, NM(49), t23133, SITE(15207)); t23133; });
(void)({ const Value t23134 = c2_13187; ({ const Value t23135[] = {get(q2_13193, NM(155), SITE(15208))}; invoke(t23134, NM(134), SITE(15209), t23135, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15210)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const Value t23136 = c2_13187; invoke(t23136, NM(134), SITE(15211), nullptr, uint32_t(0)); });
}
}
(void)f1435(TX(504), q2_13193, big3_13198, name_13188, c2_13187, C3_13196);
if (truthy(({ const Value t23137 = get(q2_13193, NM(185), SITE(15212)); !truthy(t23137) ? t23137 : Value(big3_13198); }))) {
{
(void)({ const Value t23138 = get(C3_13196, NM(755), SITE(15213)); set(c2_13187, NM(131), t23138, SITE(15214)); t23138; });
(void)({ const double t23139 = 0.02; set(c2_13187, NM(135), Value(t23139), SITE(15215)); t23139; });
(void)({ const double t23140 = (num(al_13208) * 0.6); set(c2_13187, NM(151), Value(t23140), SITE(15216)); t23140; });
(void)({ const Value t23141 = c2_13187; invoke(t23141, NM(132), SITE(15217), nullptr, uint32_t(0)); });
{ double e_13302 = 0.0;
for (; (e_13302 < 5.0); (e_13302 = (e_13302 + 1.0))) {
{
double Y_13303 = ({ Value t23144 = element(get(q2_13193, NM(185), SITE(15218)), 1.0); (num(t23144) - ({ Value t23143 = element(get(q2_13193, NM(185), SITE(15219)), 3.0); (num(t23143) * (0.18 + (e_13302 * 0.1))); })); }); Value X_13304 = ({ Value t23145 = element(get(q2_13193, NM(185), SITE(15220)), 0.0); add(t23145, Value((num(element(get(q2_13193, NM(185), SITE(15221)), 2.0)) * 0.5))); });
(void)({ const Value t23146 = c2_13187; ({ const Value t23147[] = {Value((num(X_13304) - (num(element(get(q2_13193, NM(185), SITE(15222)), 2.0)) * 0.3))), Value(Y_13303)}; invoke(t23146, NM(139), SITE(15223), t23147, uint32_t(2)); }); });
(void)({ const Value t23148 = c2_13187; ({ const Value t23149[] = {add(X_13304, Value((num(element(get(q2_13193, NM(185), SITE(15224)), 2.0)) * 0.1))), Value((Y_13303 - 0.03))}; invoke(t23148, NM(138), SITE(15225), t23149, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13192, NM(727), SITE(15226)))) {
(void)({ const Value t23150 = c2_13187; invoke(t23150, NM(136), SITE(15227), nullptr, uint32_t(0)); });
}
(void)({ const Value t23151 = al_13208; set(c2_13187, NM(151), t23151, SITE(15228)); t23151; });
}
}
if (truthy(get(q2_13193, NM(746), SITE(15229)))) {
{
(void)({ const Value t23152 = get(C3_13196, NM(755), SITE(15230)); set(c2_13187, NM(131), t23152, SITE(15231)); t23152; });
(void)({ const Value t23153 = element(get(q2_13193, NM(746), SITE(15232)), 1.0); set(c2_13187, NM(135), t23153, SITE(15233)); t23153; });
(void)({ const Value t23154 = c2_13187; ({ const Value t23155[] = {element(get(q2_13193, NM(746), SITE(15234)), 0.0)}; invoke(t23154, NM(136), SITE(15235), t23155, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15236)))) {
{
(void)({ const Value t23156 = (truthy(get(q2_13193, NM(185), SITE(15239))) ? get(C3_13196, NM(281), SITE(15237)) : get(C3_13196, NM(154), SITE(15238))); set(c2_13187, NM(49), t23156, SITE(15240)); t23156; });
(void)({ const Value t23157 = c2_13187; ({ const Value t23158[] = {get(q2_13193, NM(973), SITE(15241))}; invoke(t23157, NM(134), SITE(15242), t23158, uint32_t(1)); }); });
if (big3_13198) {
{
(void)({ const Value t23159 = get(C3_13196, NM(755), SITE(15243)); set(c2_13187, NM(131), t23159, SITE(15244)); t23159; });
(void)({ const double t23160 = Jmax(0.012, (w_13197 * 0.7)); set(c2_13187, NM(135), Value(t23160), SITE(15245)); t23160; });
(void)({ const Value t23161 = c2_13187; ({ const Value t23162[] = {get(q2_13193, NM(973), SITE(15246))}; invoke(t23161, NM(136), SITE(15247), t23162, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23163 = get(q2_13193, NM(777), SITE(15248)); !truthy(t23163) ? t23163 : Value(!truthy(get(o_13192, NM(983), SITE(15249)))); }))) {
{
(void)({ const Value t23164 = get(C3_13196, NM(155), SITE(15250)); set(c2_13187, NM(49), t23164, SITE(15251)); t23164; });
(void)({ const Value t23165 = c2_13187; ({ const Value t23166[] = {get(q2_13193, NM(777), SITE(15252))}; invoke(t23165, NM(134), SITE(15253), t23166, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(764), SITE(15254)))) {
{
(void)({ const Value t23167 = c2_13187; invoke(t23167, NM(54), SITE(15255), nullptr, uint32_t(0)); });
(void)({ const Value t23168 = c2_13187; ({ const Value t23169[] = {Value(0.2), Value(0.0)}; invoke(t23168, NM(153), SITE(15256), t23169, uint32_t(2)); }); });
(void)({ const Value t23170 = c2_13187; ({ const Value t23171[] = {Value(({ double t23172 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13199) * 1.9))))); (t23172 + (truthy(get(o_13192, NM(430), SITE(15257))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23170, NM(128), SITE(15258), t23171, uint32_t(2)); }); });
(void)({ const Value t23173 = c2_13187; ({ const Value t23174[] = {Value((-0.2)), Value(0.0)}; invoke(t23173, NM(153), SITE(15259), t23174, uint32_t(2)); }); });
(void)({ const Value t23175 = get(C3_13196, NM(281), SITE(15260)); set(c2_13187, NM(49), t23175, SITE(15261)); t23175; });
(void)({ const Value t23176 = c2_13187; ({ const Value t23177[] = {get(q2_13193, NM(764), SITE(15262))}; invoke(t23176, NM(134), SITE(15263), t23177, uint32_t(1)); }); });
(void)({ const Value t23179 = ({ const Value t23178 = get(C3_13196, NM(195), SITE(15264)); truthy(t23178) ? t23178 : get(C3_13196, NM(755), SITE(15265)); }); set(c2_13187, NM(131), t23179, SITE(15266)); t23179; });
(void)({ const double t23180 = (num(al_13208) * 0.5); set(c2_13187, NM(151), Value(t23180), SITE(15267)); t23180; });
(void)({ const double t23181 = (w_13197 * 0.9); set(c2_13187, NM(135), Value(t23181), SITE(15268)); t23181; });
(void)({ const Value t23182 = c2_13187; ({ const Value t23183[] = {get(q2_13193, NM(764), SITE(15269))}; invoke(t23182, NM(136), SITE(15270), t23183, uint32_t(1)); }); });
(void)({ const Value t23184 = al_13208; set(c2_13187, NM(151), t23184, SITE(15271)); t23184; });
(void)({ const Value t23185 = c2_13187; invoke(t23185, NM(61), SITE(15272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(984), SITE(15273)))) {
{
(void)({ const Value t23186 = get(C3_13196, NM(155), SITE(15274)); set(c2_13187, NM(49), t23186, SITE(15275)); t23186; });
(void)({ const Value t23187 = c2_13187; ({ const Value t23188[] = {get(q2_13193, NM(984), SITE(15276))}; invoke(t23187, NM(134), SITE(15277), t23188, uint32_t(1)); }); });
(void)({ const Value t23189 = get(C3_13196, NM(755), SITE(15278)); set(c2_13187, NM(131), t23189, SITE(15279)); t23189; });
(void)({ const double t23190 = (w_13197 * 0.7); set(c2_13187, NM(135), Value(t23190), SITE(15280)); t23190; });
if (big3_13198) {
(void)({ const Value t23191 = c2_13187; ({ const Value t23192[] = {get(q2_13193, NM(984), SITE(15281))}; invoke(t23191, NM(136), SITE(15282), t23192, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23193 = get(q2_13193, NM(753), SITE(15283)); !truthy(t23193) ? t23193 : Value(!truthy(get(o_13192, NM(983), SITE(15284)))); }))) {
{
(void)({ const Value t23194 = get(C3_13196, NM(155), SITE(15285)); set(c2_13187, NM(131), t23194, SITE(15286)); t23194; });
(void)({ const double t23195 = Jmax((num(get(q2_13193, NM(401), SITE(15287))) * 0.036), (1.3 / m3_13195)); set(c2_13187, NM(135), Value(t23195), SITE(15288)); t23195; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
}
}
if (truthy(get(q2_13193, NM(734), SITE(15289)))) {
{
(void)({ const Value t23196 = get(C3_13196, NM(755), SITE(15290)); set(c2_13187, NM(131), t23196, SITE(15291)); t23196; });
(void)({ const double t23197 = Jmax(0.05, (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23197), SITE(15292)); t23197; });
(void)({ const Value t23198 = c2_13187; ({ const Value t23199[] = {get(q2_13193, NM(734), SITE(15293))}; invoke(t23198, NM(136), SITE(15294), t23199, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23200 = get(q2_13193, NM(772), SITE(15295)); !truthy(t23200) ? t23200 : Value((m3_13195 > 7.0)); }))) {
{
(void)({ const Value t23201 = TX(1331); set(c2_13187, NM(49), t23201, SITE(15296)); t23201; });
double r_13305 = Jmax((0.016 * std::sqrt(num(get(q2_13193, NM(401), SITE(15297))))), (0.7 / m3_13195));
(void)({ const Value t23202 = c2_13187; invoke(t23202, NM(132), SITE(15298), nullptr, uint32_t(0)); });
(void)({ const Value t23203 = c2_13187; ({ const Value t23204[] = {element(get(q2_13193, NM(772), SITE(15299)), 0.0), element(get(q2_13193, NM(772), SITE(15300)), 1.0), Value(r_13305), Value(0.0), Value(G.TAU20_1007)}; invoke(t23203, NM(146), SITE(15301), t23204, uint32_t(5)); }); });
(void)({ const Value t23205 = c2_13187; invoke(t23205, NM(134), SITE(15302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plate 38298
Value f1489(Value c2_13807, Value q2_13808, Value A3_13809, Value tone3_13810) { 
const Value t24179 = listOf(get(q2_13808, NM(33), SITE(15870))); Value y02_13811 = element(t24179, 0.0); Value y12_13812 = element(t24179, 1.0); Value g_13813 = ({ const Value t24180 = c2_13807; ({ const Value t24181[] = {Value(0.0), y12_13812, Value(0.0), y02_13811}; invoke(t24180, NM(225), SITE(15871), t24181, uint32_t(4)); }); });
for (Walk t24182(listed({listed({Value(0.0), TX(1364)}), listed({Value(0.3), TX(1365)}), listed({Value(0.5), TX(1366)}), listed({Value(0.6), TX(1367)}), listed({Value(0.78), TX(1368)}), listed({Value(1.0), TX(1369)})})); t24182.next();) { const Value t24183 = listOf(t24182.now()); Value t_13814 = element(t24183, 0.0); Value n3_13815 = element(t24183, 1.0);
(void)({ const Value t24184 = g_13813; ({ const Value t24185[] = {t_13814, ({ const Value t24186[] = {n3_13815}; call(tone3_13810, undefined, t24186, uint32_t(1)); })}; invoke(t24184, NM(226), SITE(15872), t24185, uint32_t(2)); }); });
}
(void)({ const Value t24187 = A3_13809; set(c2_13807, NM(151), t24187, SITE(15873)); t24187; });
(void)({ const Value t24188 = g_13813; set(c2_13807, NM(49), t24188, SITE(15874)); t24188; });
(void)({ const Value t24189 = c2_13807; ({ const Value t24190[] = {get(q2_13808, NM(571), SITE(15875))}; invoke(t24189, NM(134), SITE(15876), t24190, uint32_t(1)); }); });
return undefined;
}
// drawCar 41288
Value f1558(Value ctx_14255, Value i_14256, Value x_14257, Value y_14258, Value k_14259, Value o_14260) { Globals& G = *now_; if (missing(o_14260)) o_14260 = Value(object()); 
Value a2_14261 = element(G.ART_1119, i_14256); Value d_14262 = element(G.D3_1098, i_14256);
if (!truthy(a2_14261)) {
return undefined;
}
Value p_14263 = f1538(i_14256); Value dir_14264 = ({ const Value t24990 = get(o_14260, NM(85), SITE(16394)); truthy(t24990) ? t24990 : Value(1.0); }); double px3_14265 = (num(lengthOf(a2_14261, SITE(16395))) * num(k_14259)); bool auto3_14266 = (looseEqual(get(o_14260, NM(1056), SITE(16396)), null) || equal(get(o_14260, NM(1056), SITE(16397)), TX(1426))); double size2_14267 = (truthy(get(a2_14261, NM(425), SITE(16398))) ? (px3_14265 * 1.8) : px3_14265); Value lv_14268 = (auto3_14266 ? Value(((size2_14267 < 28.0) ? 0.0 : ((size2_14267 < 230.0) ? 1.0 : 2.0))) : get(o_14260, NM(1056), SITE(16399))); double fin_14269 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 28.0) / 20.0))) : 1.0); double fin2_14270 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 230.0) / 60.0))) : 1.0);
bool bare6_14271 = equal(get(o_14260, NM(134), SITE(16400)), TX(1427)); Value P14_14272 = (truthy(({ const Value t24991 = get(o_14260, NM(229), SITE(16402)); !truthy(t24991) ? t24991 : Value(!bare6_14271); })) ? get(o_14260, NM(229), SITE(16401)) : null); Value tone3_14273 = ({ const Value t24992 = get(o_14260, NM(248), SITE(16403)); truthy(t24992) ? t24992 : Value(function(w1559, "", 1, {}, 2)); }); Value ink_14274 = ({ const Value t24993 = get(o_14260, NM(195), SITE(16404)); truthy(t24993) ? t24993 : G.INK2_1092; }); Value fill_14275 = (truthy(P14_14272) ? ({ const Value t24994[] = {get(P14_14272, NM(99), SITE(16405))}; call(tone3_14273, undefined, t24994, uint32_t(1)); }) : ({ const Value t24996 = get(o_14260, NM(134), SITE(16406)); truthy(t24996) ? t24996 : (truthy(get(o_14260, NM(1057), SITE(16408))) ? ({ const Value t24995[] = {G.FILL_1093, get(o_14260, NM(1057), SITE(16407)), Value(0.3)}; call(G.mix4_1122, undefined, t24995, uint32_t(3)); }) : G.FILL_1093); })); Value lum2_14276 = (truthy(P14_14272) ? ({ const Value t24997[] = {get(P14_14272, NM(99), SITE(16409))}; call(G.lumOf_1130, undefined, t24997, uint32_t(1)); }) : Value(0.0)); Value sun_14277 = (truthy(P14_14272) ? ({ const Value t24998[] = {TX(252)}; call(tone3_14273, undefined, t24998, uint32_t(1)); }) : TX(252)); Value pale2_14278 = (truthy(P14_14272) ? ({ const Value t24999[] = {G.INK2_1092}; call(tone3_14273, undefined, t24999, uint32_t(1)); }) : ink_14274); bool tiny_14279 = (!truthy(lv_14268) && (px3_14265 < 26.0)); double W6_14280 = (truthy(get(o_14260, NM(1003), SITE(16411))) ? 0.85 : (auto3_14266 ? (equal(lv_14268, Value(2.0)) ? (1.2 + (0.3 * fin2_14270)) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14261, NM(425), SITE(16410))) ? (px3_14265 * 1.3) : px3_14265) - 34.0) / 80.0))))) : (equal(lv_14268, Value(2.0)) ? 1.5 : (truthy(lv_14268) ? Jmax(0.95, Jmin(1.2, (px3_14265 / 85.0))) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.1, (px3_14265 / 55.0))))))); double u_14281 = (num(k_14259) / 100.0); Value roll4_14282 = ({ const Value t25000 = get(o_14260, NM(516), SITE(16412)); truthy(t25000) ? t25000 : Value(0.0); });
(void)({ const Value t25001 = ctx_14255; invoke(t25001, NM(54), SITE(16413), nullptr, uint32_t(0)); });
(void)({ const Value t25002 = ctx_14255; const Value t25004 = get(t25002, NM(151), SITE(16414)); const double t25005 = (num(t25004) * num(({ const Value t25006 = get(o_14260, NM(570), SITE(16415)); !t25006.none() ? t25006 : Value(1.0); }))); set(t25002, NM(151), Value(t25005), SITE(16416)); t25005; });
(void)({ const Value t25007 = ctx_14255; ({ const Value t25008[] = {x_14257, y_14258}; invoke(t25007, NM(153), SITE(16417), t25008, uint32_t(2)); }); });
(void)({ const Value t25009 = ctx_14255; ({ const Value t25010[] = {Value((num(dir_14264) * u_14281)), Value((-u_14281))}; invoke(t25009, NM(128), SITE(16418), t25010, uint32_t(2)); }); });
if (truthy(get(o_14260, NM(1058), SITE(16419)))) {
{
double h4_14323 = (num(get(element(get(a2_14261, NM(552), SITE(16420)), 0.0), NM(97), SITE(16421))) * 100.0);
(void)({ const Value t25011 = ctx_14255; ({ const Value t25012[] = {Value(0.0), Value(h4_14323)}; invoke(t25011, NM(153), SITE(16422), t25012, uint32_t(2)); }); });
(void)({ const Value t25013 = ctx_14255; ({ const Value t25014[] = {get(o_14260, NM(1058), SITE(16423))}; invoke(t25013, NM(526), SITE(16424), t25014, uint32_t(1)); }); });
(void)({ const Value t25015 = ctx_14255; ({ const Value t25016[] = {Value(0.0), Value((-h4_14323))}; invoke(t25015, NM(153), SITE(16425), t25016, uint32_t(2)); }); });
}
}
(void)({ const Value t25018 = ({ const Value t25017 = TX(70); set(ctx_14255, NM(130), t25017, SITE(16426)); t25017; }); set(ctx_14255, NM(129), t25018, SITE(16427)); t25018; });
Value base9_14283 = get(ctx_14255, NM(151), SITE(16428));
const Value t25021 = listOf(({ const Value t25020 = get(d_14262, NM(233), SITE(16429)); truthy(t25020) ? t25020 : listed({get(d_14262, NM(401), SITE(16430)), ({ const Value t25019[] = {i_14256}; call(G.lowOf_1126, undefined, t25019, uint32_t(1)); })}); })); Value topL_14286 = element(t25021, 0.0); Value footL_14287 = element(t25021, 1.0); Value edge5_14288 = ((!truthy(P14_14272) || bare6_14271) ? ink_14274 : ({ const Value t25022 = Value(function(w1562, "", 0, {ctx_14255, topL_14286, footL_14287, fill_14275, pale2_14278, lum2_14276}, 2)); call(t25022, undefined, nullptr, uint32_t(0)); }));
Value roof4_14289 = (truthy(({ const Value t25026 = ({ const Value t25025 = ({ const Value t25024 = P14_14272; !truthy(t25024) ? t25024 : get(P14_14272, NM(38), SITE(16432)); }); !truthy(t25025) ? t25025 : Value(!truthy(get(P14_14272, NM(1059), SITE(16433)))); }); !truthy(t25026) ? t25026 : Value(!bare6_14271); })) ? ({ const Value t25023[] = {get(P14_14272, NM(38), SITE(16431))}; call(tone3_14273, undefined, t25023, uint32_t(1)); }) : fill_14275); Value lit6_14290 = ((!truthy(P14_14272) || bare6_14271) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14289, sun_14277, Value(0.0)})}));
if (truthy(({ const Value t25028 = ({ const Value t25027 = lengthOf(lit6_14290, SITE(16434)); !truthy(t25027) ? t25027 : get(o_14260, NM(180), SITE(16435)); }); !truthy(t25028) ? t25028 : Value(less(get(get(o_14260, NM(180), SITE(16436)), NM(107), SITE(16437)), Value(0.03), 1)); }))) {
(void)({ const Value t25029 = lit6_14290; ({ const Value t25030[] = {listed({Value((num(get(get(o_14260, NM(180), SITE(16438)), NM(0), SITE(16439))) * num(dir_14264))), get(get(o_14260, NM(180), SITE(16440)), NM(33), SITE(16441)), get(get(o_14260, NM(180), SITE(16442)), NM(107), SITE(16443)), roof4_14289, get(get(o_14260, NM(180), SITE(16444)), NM(99), SITE(16445)), Value(1.0)})}; invoke(t25029, NM(5), SITE(16446), t25030, uint32_t(1)); }); });
}


Value rgb8_14293 = ({ const Value t25035 = ({ const Value t25033 = ({ const Value t25031 = sun_14277; ({ const Value t25032[] = {regex(TX(1428), "gi")}; invoke(t25031, NM(1014), SITE(16447), t25032, uint32_t(1)); }); }); ({ const Value t25034[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t25033, NM(41), SITE(16448), t25034, uint32_t(1)); }); }); ({ const Value t25036[] = {TX(25)}; invoke(t25035, NM(42), SITE(16449), t25036, uint32_t(1)); }); }); Value grey_14294 = (truthy(P14_14272) ? ({ const Value t25037[] = {TX(1429)}; call(tone3_14273, undefined, t25037, uint32_t(1)); }) : ink_14274); Value rubber_14295 = (!truthy(P14_14272) ? ink_14274 : Value(function(w1568, "", 1, {ctx_14255, tone3_14273}, 2)));










if (!equal(ctx_14255, G.onto2_1101)) {
{
(void)(G.onto2_1101 = ctx_14255);
(G.canvas_1102 = (G.canvas_1102 + 1.0));
}
}
Value night10_14307 = ({ Value t25039 = (truthy(P14_14272) ? ({ const Value t25038[] = {TX(527)}; call(tone3_14273, undefined, t25038, uint32_t(1)); }) : TX(26)); add(t25039, Value(G.canvas_1102)); }); Value inked2_14309 = (truthy(P14_14272) ? grey_14294 : ink_14274);

Value lean5_14311 = ({ Value t25043 = ({ const Value t25040 = get(o_14260, NM(143), SITE(16450)); truthy(t25040) ? t25040 : Value(0.0); }); add(t25043, Value(({ Value t25042 = get(a2_14261, NM(735), SITE(16451)); (num(t25042) * (1.0 - num(({ const Value t25041 = get(o_14260, NM(971), SITE(16452)); truthy(t25041) ? t25041 : Value(0.0); })))); }))); });





Value wheel5_14319 = Value(function(w1607, "wheel5", 2, {o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, Value(W6_14280), Value(u_14281), base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, Value(fin2_14270), a2_14261, Value(bare6_14271), Value(tiny_14279)}, 2));

if (({ Value t25044 = get(o_14260, NM(259), SITE(16453)); !equal(t25044, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25046 = ({ Value t25045 = get(a2_14261, NM(552), SITE(16454)); element(t25045, get(o_14260, NM(259), SITE(16455))); }); f1607(t25046, get(o_14260, NM(259), SITE(16456)), o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, W6_14280, u_14281, base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, fin2_14270, a2_14261, bare6_14271, tiny_14279); });
(void)({ const Value t25047 = ctx_14255; invoke(t25047, NM(61), SITE(16457), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25048 = ctx_14255; invoke(t25048, NM(54), SITE(16458), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
(void)f1576(get(p_14263, NM(508), SITE(16459)), (W6_14280 * 0.8), 0.6, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
(void)({ Value t25049 = get(p_14263, NM(1060), SITE(16460)); f1561(t25049, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1584(get(p_14263, NM(1061), SITE(16461)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25050 = ctx_14255; invoke(t25050, NM(61), SITE(16462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25051 = lv_14268; !truthy(t25051) ? t25051 : P14_14272; }))) {
for (Walk t25052(get(p_14263, NM(1013), SITE(16463))); t25052.next();) { Value q2_14604 = t25052.now();
(void)f1490(ctx_14255, q2_14604, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16464))));
}
} else {
if (truthy(lv_14268)) {
for (Walk t25053(get(p_14263, NM(1013), SITE(16465))); t25053.next();) { Value q2_14605 = t25053.now();
{
(void)({ const Value t25054 = base9_14283; set(ctx_14255, NM(151), t25054, SITE(16466)); t25054; });
(void)({ const Value t25055 = fill_14275; set(ctx_14255, NM(131), t25055, SITE(16467)); t25055; });
(void)({ const double t25056 = (2.0 * num(get(q2_14605, NM(97), SITE(16468)))); set(ctx_14255, NM(135), Value(t25056), SITE(16469)); t25056; });
(void)({ const Value t25057 = ctx_14255; invoke(t25057, NM(132), SITE(16470), nullptr, uint32_t(0)); });
(void)({ const Value t25058 = get(q2_14605, NM(156), SITE(16471)); ({ const Value t25059[] = {Value(function(w1611, "", 2, {ctx_14255}, 2))}; invoke(t25058, NM(12), SITE(16472), t25059, uint32_t(1)); }); });
(void)({ const Value t25060 = ctx_14255; invoke(t25060, NM(136), SITE(16473), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14262, NM(431), SITE(16474)), TX(1430))) {
{
(void)({ Value t25061 = get(p_14263, NM(1046), SITE(16475)); f1561(t25061, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
}
(void)({ const Value t25062 = ctx_14255; invoke(t25062, NM(54), SITE(16476), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (!tiny_14279) {
(void)f1576(get(p_14263, NM(523), SITE(16477)), (W6_14280 * 0.9), 0.8, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
(void)f1584(get(p_14263, NM(1062), SITE(16478)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25063 = ctx_14255; invoke(t25063, NM(61), SITE(16479), nullptr, uint32_t(0)); });
(void)({ const Value t25064 = ctx_14255; invoke(t25064, NM(54), SITE(16480), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const Value t25065 = get(p_14263, NM(230), SITE(16481)); !truthy(t25065) ? t25065 : lv_14268; }))) {
(void)f1561(get(p_14263, NM(230), SITE(16482)), null, Value((W6_14280 * 0.9)), Value((0.75 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)({ Value t25066 = get(p_14263, NM(892), SITE(16483)); f1561(t25066, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
(void)f1573(get(p_14263, NM(892), SITE(16484)), Value(1.0), P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
}
(void)({ Value t25067 = get(p_14263, NM(179), SITE(16485)); Value t25068 = G.GLASS_1094; f1561(t25067, t25068, Value((truthy(lv_14268) ? (W6_14280 * 0.7) : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25069 = get(p_14263, NM(1016), SITE(16486)); !truthy(t25069) ? t25069 : lv_14268; }))) {
{
(void)({ Value t25071 = get(p_14263, NM(1016), SITE(16487)); f1561(t25071, (truthy(P14_14272) ? ({ const Value t25070[] = {TX(1431)}; call(tone3_14273, undefined, t25070, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25072 = P14_14272; !truthy(t25072) ? t25072 : get(o_14260, NM(1003), SITE(16488)); }))) {
{
for (Walk t25073(get(p_14263, NM(1047), SITE(16489))); t25073.next();) { Value q2_14608 = t25073.now();
if ((({ Value t25074 = element(get(q2_14608, NM(33), SITE(16490)), 1.0); (num(t25074) - num(element(get(q2_14608, NM(33), SITE(16491)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14608, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(lv_14268)) {
for (Walk t25075(get(p_14263, NM(1017), SITE(16492))); t25075.next();) { Value q2_14609 = t25075.now();
if (truthy(P14_14272)) { (void)f1488(ctx_14255, q2_14609, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16493))));
 } else { (void)f1561(get(q2_14609, NM(571), SITE(16494)), fill_14275, Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
 }
}
}
(void)f1581(get(p_14263, NM(228), SITE(16495)), P14_14272, lv_14268, W6_14280, ctx_14255, d_14262, o_14260, tone3_14273, base9_14283, fin2_14270, p_14263, a2_14261, rgb8_14293, edge5_14288, grey_14294, ink_14274, u_14281);
if (truthy(({ const Value t25076 = get(p_14263, NM(770), SITE(16496)); !truthy(t25076) ? t25076 : lv_14268; }))) {
(void)({ Value t25078 = get(p_14263, NM(770), SITE(16497)); f1561(t25078, (truthy(P14_14272) ? ({ const Value t25077[] = {TX(1432)}; call(tone3_14273, undefined, t25077, uint32_t(1)); }) : G.GLASS_1094), Value((W6_14280 * 0.5)), Value((0.3 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(1049), SITE(16498)))) {
for (Walk t25079(get(p_14263, NM(1049), SITE(16499))); t25079.next();) { Value q2_14610 = t25079.now();
{
if (truthy(P14_14272)) {
(void)f1477(ctx_14255, q2_14610, base9_14283, rgb8_14293, !!truthy(get(o_14260, NM(1003), SITE(16500))));
} else {
if (!equal(get(q2_14610, NM(9), SITE(16501)), TX(1342))) {
(void)({ Value t25080 = get(q2_14610, NM(571), SITE(16502)); f1561(t25080, G.GLASS_1094, undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
}
}
}
}
if (truthy(({ const Value t25081 = lv_14268; !truthy(t25081) ? t25081 : P14_14272; }))) {
{
Value L2_14611 = (truthy(get(o_14260, NM(1003), SITE(16504))) ? get(p_14263, NM(1003), SITE(16503)) : p_14263);
if (truthy(get(o_14260, NM(1003), SITE(16505)))) {
{
(void)({ const Value t25082 = get(L2_14611, NM(1050), SITE(16506)); ({ const Value t25083[] = {Value(function(w1612, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25082, NM(12), SITE(16507), t25083, uint32_t(1)); }); });
(void)({ const Value t25084 = get(L2_14611, NM(1051), SITE(16508)); ({ const Value t25085[] = {Value(function(w1613, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25084, NM(12), SITE(16509), t25085, uint32_t(1)); }); });
if (truthy(get(L2_14611, NM(1052), SITE(16510)))) {
{
(void)({ const double t25086 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25086), SITE(16511)); t25086; });
(void)({ const Value t25088 = ({ const Value t25087[] = {TX(1433)}; call(tone3_14273, undefined, t25087, uint32_t(1)); }); set(ctx_14255, NM(49), t25088, SITE(16512)); t25088; });
(void)({ const Value t25089 = ctx_14255; ({ const Value t25090[] = {get(L2_14611, NM(1052), SITE(16513))}; invoke(t25089, NM(134), SITE(16514), t25090, uint32_t(1)); }); });
}
}
(void)f1578(get(L2_14611, NM(267), SITE(16515)), Jmax(1.1, (0.4 * u_14281)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
}
}
(void)({ Value t25091 = get(L2_14611, NM(519), SITE(16516)); f1578(t25091, (truthy(get(o_14260, NM(1003), SITE(16517))) ? Jmax(1.1, (0.42 * u_14281)) : (equal(lv_14268, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
(void)f1579(get(L2_14611, NM(1063), SITE(16518)), fin_14269, lit6_14290, ctx_14255, lum2_14276, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
if (equal(lv_14268, Value(2.0))) {
(void)({ Value t25092 = get(L2_14611, NM(1064), SITE(16519)); f1578(t25092, (truthy(get(o_14260, NM(1003), SITE(16520))) ? Jmax(0.8, (0.3 * u_14281)) : 0.8), (0.6 * fin2_14270), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
}
(void)f1570(get(p_14263, NM(892), SITE(16521)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(P14_14272)) {
{
(void)f1570(get(p_14263, NM(892), SITE(16522)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(lv_14268)) {
{
(void)({ Value t25093 = get(p_14263, NM(519), SITE(16523)); f1561(t25093, null, Value((equal(lv_14268, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1561(get(p_14263, NM(1063), SITE(16524)), null, Value(0.9), Value((0.72 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
if (equal(lv_14268, Value(2.0))) {
(void)f1561(get(p_14263, NM(1064), SITE(16525)), null, Value(0.75), Value((0.5 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
}
}
}
}
if ((!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16526))))) {
{
(void)({ Value t25094 = get(p_14263, NM(550), SITE(16527)); f1561(t25094, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25095 = P14_14272; !truthy(t25095) ? t25095 : get(p_14263, NM(550), SITE(16528)); }))) {
{
(void)f1573(get(p_14263, NM(550), SITE(16529)), undefined, P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
(void)f1570(get(p_14263, NM(550), SITE(16530)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
}
}
}
(void)f1584(get(p_14263, NM(1065), SITE(16531)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (truthy(get(o_14260, NM(26), SITE(16532)))) {
(void)f1561(get(p_14263, NM(603), SITE(16533)), fill_14275, Value(W6_14280), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}

if (truthy(get(p_14263, NM(509), SITE(16534)))) {
(void)({ Value t25098 = get(p_14263, NM(509), SITE(16535)); Value t25099 = (truthy(get(o_14260, NM(510), SITE(16538))) ? TX(1434) : (truthy(get(o_14260, NM(26), SITE(16537))) ? TX(1435) : (truthy(P14_14272) ? ({ Value t25097 = element(({ const Value t25096[] = {i_14256}; call(G.tailAt_1124, undefined, t25096, uint32_t(1)); }), 1.0); f1614(t25097, 11.0, (truthy(get(o_14260, NM(1003), SITE(16536))) ? listed({TX(1436), TX(1437), TX(1438), TX(1439), TX(1440)}) : listed({TX(1441), TX(1442), TX(1443)})), ctx_14255, tone3_14273); }) : TX(1444)))); f1561(t25098, t25099, Value((equal(lv_14268, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(515), SITE(16539)))) {
(void)({ Value t25101 = get(p_14263, NM(515), SITE(16540)); Value t25102 = (truthy(get(o_14260, NM(26), SITE(16543))) ? TX(1445) : (truthy(P14_14272) ? ({ Value t25100 = element(get(d_14262, NM(217), SITE(16541)), 1.0); f1614(t25100, 13.0, (truthy(get(o_14260, NM(1003), SITE(16542))) ? listed({TX(1446), TX(1447), TX(1448), TX(1449), TX(1450)}) : listed({TX(1451), TX(1452), TX(1453)})), ctx_14255, tone3_14273); }) : (equal(lv_14268, Value(2.0)) ? TX(1454) : null))); f1561(t25101, t25102, Value((truthy(lv_14268) ? 0.8 : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25103 = get(p_14263, NM(1066), SITE(16544)); !truthy(t25103) ? t25103 : Value(equal(lv_14268, Value(2.0))); }))) {
(void)({ Value t25105 = get(p_14263, NM(1066), SITE(16545)); f1561(t25105, (truthy(get(o_14260, NM(26), SITE(16546))) ? TX(1455) : ({ const Value t25104[] = {TX(1456)}; call(tone3_14273, undefined, t25104, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25107 = ({ const Value t25106 = get(p_14263, NM(1067), SITE(16547)); !truthy(t25106) ? t25106 : P14_14272; }); !truthy(t25107) ? t25107 : lv_14268; }))) {
{
(void)({ const Value t25108 = base9_14283; set(ctx_14255, NM(151), t25108, SITE(16548)); t25108; });
(void)({ const Value t25110 = ({ const Value t25109[] = {TX(1457)}; call(tone3_14273, undefined, t25109, uint32_t(1)); }); set(ctx_14255, NM(49), t25110, SITE(16549)); t25110; });
(void)({ const Value t25111 = ctx_14255; ({ const Value t25112[] = {get(p_14263, NM(1067), SITE(16550))}; invoke(t25111, NM(134), SITE(16551), t25112, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25113 = get(p_14263, NM(544), SITE(16552)); !truthy(t25113) ? t25113 : lv_14268; }))) {
(void)({ Value t25115 = get(p_14263, NM(544), SITE(16553)); f1561(t25115, (truthy(P14_14272) ? ({ const Value t25114[] = {TX(1458)}; call(tone3_14273, undefined, t25114, uint32_t(1)); }) : TX(1459)), Value(0.7), Value((0.5 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(lv_14268)) {
{
(void)({ Value t25118 = get(p_14263, NM(1068), SITE(16554)); f1561(t25118, (truthy(({ const Value t25117 = get(d_14262, NM(1069), SITE(16556)); !truthy(t25117) ? t25117 : P14_14272; })) ? ({ const Value t25116[] = {get(d_14262, NM(1069), SITE(16555))}; call(tone3_14273, undefined, t25116, uint32_t(1)); }) : fill_14275), Value(0.9), Value((0.85 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25119 = P14_14272; !truthy(t25119) ? t25119 : get(p_14263, NM(1068), SITE(16557)); }))) {
{
Value B8_14620 = ({ const Value t25128 = ({ const Value t25126 = ({ const Value t25124 = ({ const Value t25122 = ({ const Value t25120 = Value(array()); ({ const Value t25121[] = {get(d_14262, NM(1068), SITE(16558))}; invoke(t25120, NM(360), SITE(16559), t25121, uint32_t(1)); }); }); ({ const Value t25123[] = {TX(183)}; invoke(t25122, NM(42), SITE(16560), t25123, uint32_t(1)); }); }); ({ const Value t25125[] = {regex(TX(1460), "")}; invoke(t25124, NM(45), SITE(16561), t25125, uint32_t(1)); }); }); ({ const Value t25127[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25126, NM(4), SITE(16562), t25127, uint32_t(1)); }); }); ({ const Value t25129[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t25128, NM(41), SITE(16563), t25129, uint32_t(1)); }); }); double y02_14621 = num(({ const Value t25130 = global(NM(39), SITE(16564)); ({ Arr* t25131 = array(1); spread(t25131, B8_14620); const Value t25131r = invoke(t25130, NM(251), SITE(16565), t25131->a, uint32_t(t25131->n)); keep(t25131); t25131r; }); })); double y12_14622 = num(({ const Value t25132 = global(NM(39), SITE(16566)); ({ Arr* t25133 = array(1); spread(t25133, B8_14620); const Value t25133r = invoke(t25132, NM(252), SITE(16567), t25133->a, uint32_t(t25133->n)); keep(t25133); t25133r; }); })); Value g_14623 = ({ const Value t25134 = ctx_14255; ({ const Value t25135[] = {Value(0.0), Value(y12_14622), Value(0.0), Value(y02_14621)}; invoke(t25134, NM(225), SITE(16568), t25135, uint32_t(4)); }); });
(void)({ const Value t25136 = g_14623; ({ const Value t25137[] = {Value(0.0), glue({TX(73), rgb8_14293, TX(1461)})}; invoke(t25136, NM(226), SITE(16569), t25137, uint32_t(2)); }); });
(void)({ const Value t25138 = g_14623; ({ const Value t25139[] = {Value(0.35), glue({TX(73), rgb8_14293, TX(1462)})}; invoke(t25138, NM(226), SITE(16570), t25139, uint32_t(2)); }); });
(void)({ const Value t25140 = g_14623; ({ const Value t25141[] = {Value(0.55), TX(1463)}; invoke(t25140, NM(226), SITE(16571), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = g_14623; ({ const Value t25143[] = {Value(1.0), TX(1464)}; invoke(t25142, NM(226), SITE(16572), t25143, uint32_t(2)); }); });
(void)({ const Value t25144 = base9_14283; set(ctx_14255, NM(151), t25144, SITE(16573)); t25144; });
(void)({ const Value t25145 = g_14623; set(ctx_14255, NM(49), t25145, SITE(16574)); t25145; });
(void)({ const Value t25146 = ctx_14255; ({ const Value t25147[] = {get(p_14263, NM(1068), SITE(16575))}; invoke(t25146, NM(134), SITE(16576), t25147, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25148 = lv_14268; !truthy(t25148) ? t25148 : get(p_14263, NM(1024), SITE(16577)); }))) {
{
(void)({ Value t25150 = get(p_14263, NM(1024), SITE(16578)); f1561(t25150, (truthy(P14_14272) ? ({ const Value t25149[] = {TX(1431)}; call(tone3_14273, undefined, t25149, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25151 = P14_14272; !truthy(t25151) ? t25151 : get(o_14260, NM(1003), SITE(16579)); }))) {
{
for (Walk t25152(get(p_14263, NM(1048), SITE(16580))); t25152.next();) { Value q2_14626 = t25152.now();
if ((({ Value t25153 = element(get(q2_14626, NM(33), SITE(16581)), 1.0); (num(t25153) - num(element(get(q2_14626, NM(33), SITE(16582)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14626, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(({ const Value t25155 = get(p_14263, NM(509), SITE(16583)); !truthy(t25155) ? t25155 : ({ const Value t25154 = get(o_14260, NM(510), SITE(16584)); truthy(t25154) ? t25154 : get(o_14260, NM(26), SITE(16585)); }); }))) {
{
const Value t25157 = listOf(({ const Value t25156[] = {i_14256}; call(G.tailAt_1124, undefined, t25156, uint32_t(1)); })); Value X_14627 = element(t25157, 0.0); Value Y_14628 = element(t25157, 1.0); Value hot3_14629 = get(o_14260, NM(510), SITE(16586)); double r_14630 = ({ double t25158 = (truthy(hot3_14629) ? 26.0 : 13.0); Jmax(t25158, ((truthy(hot3_14629) ? 8.0 : 3.6) / u_14281)); }); Value g_14631 = ({ const Value t25159 = ctx_14255; ({ const Value t25160[] = {X_14627, Y_14628, Value(0.0), X_14627, Y_14628, Value(r_14630)}; invoke(t25159, NM(236), SITE(16587), t25160, uint32_t(6)); }); });
for (Walk t25161((truthy(hot3_14629) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25161.next();) { const Value t25162 = listOf(t25161.now()); Value q2_14632 = element(t25162, 0.0); Value v_14633 = element(t25162, 1.0);
(void)({ const Value t25163 = g_14631; ({ const Value t25164[] = {q2_14632, glue({TX(1465), Value((truthy(hot3_14629) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_14629) ? 52.0 : 40.0)), TX(25), v_14633, TX(74)})}; invoke(t25163, NM(226), SITE(16588), t25164, uint32_t(2)); }); });
}
(void)({ const Value t25165 = base9_14283; set(ctx_14255, NM(151), t25165, SITE(16589)); t25165; });
(void)({ const Value t25166 = g_14631; set(ctx_14255, NM(49), t25166, SITE(16590)); t25166; });
(void)({ const Value t25167 = ctx_14255; ({ const Value t25168[] = {Value((num(X_14627) - r_14630)), Value((num(Y_14628) - r_14630)), Value((2.0 * r_14630)), Value((2.0 * r_14630))}; invoke(t25167, NM(235), SITE(16591), t25168, uint32_t(4)); }); });
if (truthy(hot3_14629)) {
{
(void)({ const Value t25169 = TX(246); set(ctx_14255, NM(49), t25169, SITE(16592)); t25169; });
double c2_14634 = Jmax(2.4, (1.1 / u_14281)); double h4_14635 = Jmax(5.0, (1.7 / u_14281));
(void)({ const Value t25170 = ctx_14255; ({ const Value t25171[] = {Value((num(X_14627) - c2_14634)), Value((num(Y_14628) - h4_14635)), Value((2.0 * c2_14634)), Value((2.0 * h4_14635))}; invoke(t25170, NM(235), SITE(16593), t25171, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25172 = ctx_14255; invoke(t25172, NM(61), SITE(16594), nullptr, uint32_t(0)); });
if (equal(get(d_14262, NM(431), SITE(16595)), TX(1430))) {
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
(void)({ const Value t25173 = ctx_14255; invoke(t25173, NM(54), SITE(16596), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const bool t25174 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16597)))); t25174 ? Value(t25174) : get(d_14262, NM(606), SITE(16598)); }))) {
(void)f1576(get(p_14263, NM(454), SITE(16599)), W6_14280, 1.0, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
if (truthy(({ const Value t25176 = get(p_14263, NM(162), SITE(16600)); !truthy(t25176) ? t25176 : ({ const bool t25175 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16601)))); t25175 ? Value(t25175) : get(d_14262, NM(606), SITE(16602)); }); }))) {
{
(void)({ Value t25178 = get(p_14263, NM(162), SITE(16603)); f1561(t25178, (truthy(P14_14272) ? ({ const Value t25177[] = {TX(1466)}; call(tone3_14273, undefined, t25177, uint32_t(1)); }) : fill_14275), Value(W6_14280), Value(1.0), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
{
Value g_14636 = ({ const Value t25179 = ctx_14255; ({ const Value t25180[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25179, NM(225), SITE(16604), t25180, uint32_t(4)); }); });
(void)({ const Value t25181 = g_14636; ({ const Value t25182[] = {Value(0.0), TX(1427)}; invoke(t25181, NM(226), SITE(16605), t25182, uint32_t(2)); }); });
(void)({ const Value t25183 = g_14636; ({ const Value t25184[] = {Value(1.0), TX(1467)}; invoke(t25183, NM(226), SITE(16606), t25184, uint32_t(2)); }); });
(void)({ const Value t25185 = base9_14283; set(ctx_14255, NM(151), t25185, SITE(16607)); t25185; });
(void)({ const Value t25186 = g_14636; set(ctx_14255, NM(49), t25186, SITE(16608)); t25186; });
(void)({ const Value t25187 = ctx_14255; ({ const Value t25188[] = {get(p_14263, NM(162), SITE(16609))}; invoke(t25187, NM(134), SITE(16610), t25188, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14268)) {
(void)f1561(get(p_14263, NM(1070), SITE(16611)), null, Value(0.85), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)f1584(get(p_14263, NM(1071), SITE(16612)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (!equal(get(o_14260, NM(1072), SITE(16613)), Value(false))) {
{
Value g_14637 = get(p_14263, NM(538), SITE(16614)); Value coat3_14638 = Value(function(w1618, "coat3", 0, {Value(tiny_14279), base9_14283, ctx_14255, ink_14274, grey_14294, Value(W6_14280), g_14637, P14_14272, tone3_14273, Value(u_14281)}, 2));
if (truthy(g_14637)) {
{
(void)({ const Value t25189[] = {get(g_14637, NM(742), SITE(16615)), get(g_14637, NM(1073), SITE(16616)), get(g_14637, NM(781), SITE(16617))}; call(coat3_14638, undefined, t25189, uint32_t(3)); });
(void)({ const Value t25190[] = {get(g_14637, NM(629), SITE(16618)), get(g_14637, NM(967), SITE(16619))}; call(coat3_14638, undefined, t25190, uint32_t(2)); });
}
}
if (truthy(get(d_14262, NM(1015), SITE(16620)))) {
{
const Value t25191 = listOf(get(d_14262, NM(1015), SITE(16621))); Value hx7_14643 = element(t25191, 0.0); Value hy2_14644 = element(t25191, 1.0); Value t_14645 = element(t25191, 2.0); Value kind3_14646 = element(t25191, 3.0);
(void)({ const Value t25192 = ctx_14255; invoke(t25192, NM(54), SITE(16622), nullptr, uint32_t(0)); });
(void)({ const Value t25193 = ctx_14255; ({ const Value t25194[] = {hx7_14643, hy2_14644}; invoke(t25193, NM(153), SITE(16623), t25194, uint32_t(2)); }); });
(void)({ const Value t25195 = ctx_14255; ({ const Value t25196[] = {Value((-num(t_14645)))}; invoke(t25195, NM(526), SITE(16624), t25196, uint32_t(1)); }); });
(void)({ Value t25197 = call(G.HAT_1113, undefined, nullptr, uint32_t(0)); f1561(t25197, (tiny_14279 ? ink_14274 : f1569(P14_14272, tone3_14273, d_14262)), Value((W6_14280 * 0.9)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(lv_14268)) {
(void)({ Value t25198 = call(G.VISOR_1114, undefined, nullptr, uint32_t(0)); f1561(t25198, G.GLASS_1094, Value((W6_14280 * 0.6)), Value((0.8 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(kind3_14646)) {
(void)({ Value t25199 = call(G.PEAK_1115, undefined, nullptr, uint32_t(0)); f1561(t25199, f1569(P14_14272, tone3_14273, d_14262), Value((W6_14280 * 0.8)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
(void)({ const Value t25200 = ctx_14255; invoke(t25200, NM(61), SITE(16625), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14261, NM(895), SITE(16626)))) {
{
Value q2_14647 = get(a2_14261, NM(895), SITE(16627)); double X_14648 = (num(get(q2_14647, NM(0), SITE(16628))) * 100.0); double Y_14649 = (num(get(q2_14647, NM(33), SITE(16629))) * 100.0); double R3_14650 = (num(get(q2_14647, NM(97), SITE(16630))) * 100.0); Value t_14651 = ({ const Value t25201 = get(o_14260, NM(895), SITE(16631)); !t25201.none() ? t25201 : roll4_14282; }); Value s2_14652 = ({ const Value t25202 = get(o_14260, NM(505), SITE(16632)); truthy(t25202) ? t25202 : Value(0.0); });
(void)({ const Value t25203 = grey_14294; set(ctx_14255, NM(131), t25203, SITE(16633)); t25203; });
if (less(s2_14652, Value(1.0), 0)) {
for (Walk t25204((truthy(lv_14268) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25204.next();) { Value tip2_14653 = t25204.now();
{
(void)({ const Value t25205 = ctx_14255; invoke(t25205, NM(132), SITE(16634), nullptr, uint32_t(0)); });
{ double n3_14654 = 0.0;
for (; ({ double t25207 = n3_14654; less(Value(t25207), get(q2_14647, NM(1074), SITE(16635)), 0); }); (n3_14654 = (n3_14654 + 1.0))) {
{
double h4_14655 = std::cos(num(add(t_14651, Value(({ double t25209 = ({ double t25208 = n3_14654; (t25208 * G.TAU21_1091); }); (t25209 / num(get(q2_14647, NM(1074), SITE(16636)))); }))))); double z_14656 = std::fabs(std::sin(num(add(t_14651, Value(({ double t25211 = ({ double t25210 = n3_14654; (t25210 * G.TAU21_1091); }); (t25211 / num(get(q2_14647, NM(1074), SITE(16637)))); })))))); double e_14657 = (R3_14650 * h4_14655);
if ((std::fabs(e_14657) < 12.0)) {
continue;
}
double c2_14658 = (6.5 + (4.0 * z_14656)); double f3_14659 = (((e_14657 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_14655) * 1.5))); double g_14660 = (e_14657 - f3_14659);
if (truthy(tip2_14653)) {
{
(void)({ const Value t25212 = ctx_14255; ({ const Value t25213[] = {Value((X_14648 - (c2_14658 * 0.62))), Value((Y_14649 + g_14660))}; invoke(t25212, NM(139), SITE(16638), t25213, uint32_t(2)); }); });
(void)({ const Value t25214 = ctx_14255; ({ const Value t25215[] = {Value((X_14648 - (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25214, NM(322), SITE(16639), t25215, uint32_t(4)); }); });
(void)({ const Value t25216 = ctx_14255; ({ const Value t25217[] = {Value((X_14648 + (c2_14658 * 0.4))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + g_14660))}; invoke(t25216, NM(322), SITE(16640), t25217, uint32_t(4)); }); });
(void)({ const Value t25218 = ctx_14255; invoke(t25218, NM(137), SITE(16641), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25219 = ctx_14255; ({ const Value t25220[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25219, NM(139), SITE(16642), t25220, uint32_t(2)); }); });
(void)({ const Value t25221 = ctx_14255; ({ const Value t25222[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 - (c2_14658 * 1.25))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 - c2_14658)), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25221, NM(334), SITE(16643), t25222, uint32_t(6)); }); });
(void)({ const Value t25223 = ctx_14255; ({ const Value t25224[] = {Value((X_14648 - (c2_14658 * 0.72))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25223, NM(322), SITE(16644), t25224, uint32_t(4)); }); });
(void)({ const Value t25225 = ctx_14255; ({ const Value t25226[] = {Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.62))), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25225, NM(322), SITE(16645), t25226, uint32_t(4)); }); });
(void)({ const Value t25227 = ctx_14255; ({ const Value t25228[] = {Value((X_14648 + (c2_14658 * 0.75))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25227, NM(334), SITE(16646), t25228, uint32_t(6)); }); });
(void)({ const Value t25229 = ctx_14255; invoke(t25229, NM(137), SITE(16647), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_14653)) {
{
if (truthy(P14_14272)) {
{
(void)({ const double t25230 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25230), SITE(16648)); t25230; });
(void)({ const Value t25232 = ({ const Value t25231[] = {TX(1468)}; call(tone3_14273, undefined, t25231, uint32_t(1)); }); set(ctx_14255, NM(49), t25232, SITE(16649)); t25232; });
(void)({ const Value t25233 = ctx_14255; invoke(t25233, NM(134), SITE(16650), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25234 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25234), SITE(16651)); t25234; });
(void)({ const Value t25236 = (truthy(P14_14272) ? ({ const Value t25235[] = {TX(1469)}; call(tone3_14273, undefined, t25235, uint32_t(1)); }) : fill_14275); set(ctx_14255, NM(49), t25236, SITE(16652)); t25236; });
(void)({ const Value t25237 = ctx_14255; invoke(t25237, NM(134), SITE(16653), nullptr, uint32_t(0)); });
(void)f1560(Value((W6_14280 * 0.9)), Value((0.9 * (1.0 - num(s2_14652)))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25238 = ctx_14255; invoke(t25238, NM(136), SITE(16654), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_14652, Value(0.0), 1)) {
{
(void)({ const Value t25239 = ctx_14255; invoke(t25239, NM(132), SITE(16655), nullptr, uint32_t(0)); });
(void)({ const Value t25240 = ctx_14255; ({ const Value t25241[] = {Value(X_14648), Value(Y_14649), Value(7.0), Value(R3_14650), Value(0.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25240, NM(133), SITE(16656), t25241, uint32_t(7)); }); });
(void)f1560(Value(0.8), Value((0.45 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25242 = ctx_14255; invoke(t25242, NM(136), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25243 = ctx_14255; invoke(t25243, NM(132), SITE(16658), nullptr, uint32_t(0)); });
(void)({ const Value t25244 = ctx_14255; ({ const Value t25245[] = {Value(X_14648), Value((Y_14649 - R3_14650))}; invoke(t25244, NM(139), SITE(16659), t25245, uint32_t(2)); }); });
(void)({ const Value t25246 = ctx_14255; ({ const Value t25247[] = {Value(X_14648), Value((Y_14649 + R3_14650))}; invoke(t25246, NM(138), SITE(16660), t25247, uint32_t(2)); }); });
(void)f1560(Value(2.2), Value((0.22 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25248 = ctx_14255; invoke(t25248, NM(136), SITE(16661), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25249 = ctx_14255; invoke(t25249, NM(61), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25250 = ctx_14255; invoke(t25250, NM(61), SITE(16663), nullptr, uint32_t(0)); });
return undefined;
}
Value w1558(const Call& c) { (void)c;  return Value(f1558(c[0], c[1], c[2], c[3], c[4], c[5])); }
// trace3 43695
Value f1681(Value m3_15127, double s0_15128, Value c2_15051, Value PX_15052, Value PY_15053, Value H5_15061) { if (missing(s0_15128)) s0_15128 = 0.0; 
return ({ const Value t27381 = get(m3_15127, NM(571), SITE(18142)); ({ const Value t27382[] = {Value(function(w1682, "", 2, {m3_15127, Value(s0_15128), c2_15051, PX_15052, PY_15053, H5_15061}, 2))}; invoke(t27381, NM(12), SITE(18143), t27382, uint32_t(1)); }); });
}
// dashes 43876
Value f1710(Value z_15325, Value k_15326, double a2_15327, Value on13_15328, double w_15329, Value kinds3_15283, Value parts3_15278, Value S37_15269, Value smear_15259, Value v_15261, Value c2_15250, Value at11_15275, Value X02_15264, Value dX_15266, Value M6_15263, Value bare6_15276, Value kindOf5_15282, Value PX_15251, Value PY_15252, Value H5_15268, Value css11_15254, Value A_2_15277, Value Q_15262, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; if (missing(w_15329)) w_15329 = 1.0; 
for (Walk t27696(kinds3_15283); t27696.next();) { Value kind3_15330 = t27696.now();
for (Walk t27697(parts3_15278); t27697.next();) { Value u_15331 = t27697.now();
{
if (equal(get(get(u_15331, NM(107), SITE(18333)), NM(9), SITE(18334)), TX(5))) {
continue;
}
const Value t27698 = listOf(element(S37_15269, kind3_15330)); Value on__15332 = element(t27698, 0.0); Value off__15333 = element(t27698, 1.0); Value per_15334 = add(on__15332, off__15333); double soft9_15335 = (num(smear_15259) * 0.8); double thin2_15336 = ({ double t27700 = (num(on__15332) / num(add(on__15332, Value((soft9_15335 * 1.4))))); (t27700 * (1.0 - (0.45 * num(({ const Value t27699[] = {Value((num(v_15261) / 95.0))}; call(G.clamp8_1173, undefined, t27699, uint32_t(1)); }))))); }); Value l_15337 = ({ double t27701 = (num(get(u_15331, NM(100), SITE(18335))) - num(on__15332)); f1705(w_15329, Value(t27701), add(get(u_15331, NM(169), SITE(18336)), on__15332), smear_15259, A_2_15277); });
bool any2_15338 = false;
(void)({ const Value t27702 = c2_15250; invoke(t27702, NM(132), SITE(18337), nullptr, uint32_t(0)); });
{ double j_15339 = std::floor((num(get(u_15331, NM(100), SITE(18338))) / num(per_15334)));
for (; ({ double t27704 = (j_15339 * num(per_15334)); less(Value(t27704), get(u_15331, NM(169), SITE(18339)), 0); }); (j_15339 = (j_15339 + 1.0))) {
{
double X_15340 = (j_15339 * num(per_15334)); double mid__15341 = (X_15340 + (num(on__15332) / 2.0));
if ((less(Value(mid__15341), get(u_15331, NM(100), SITE(18340)), 0) || less(Value(mid__15341), get(u_15331, NM(169), SITE(18341)), 3))) {
continue;
}
Value A3_15342 = f1703(Value(mid__15341), Q_15262, X02_15264, dX_15266, M6_15263); Value i_15343 = ({ const Value t27705[] = {Value(Jround(((mid__15341 - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27705, uint32_t(3)); });
if (truthy(({ const Value t27708 = ({ const Value t27706 = element(bare6_15276, i_15343); truthy(t27706) ? t27706 : Value((less(lengthOf(kinds3_15283, SITE(18342)), Value(1.0), 1) && !equal(f1708(A3_15342), kind3_15330))); }); truthy(t27708) ? t27708 : Value(!truthy(({ const Value t27707[] = {A3_15342, i_15343}; call(on13_15328, undefined, t27707, uint32_t(2)); }))); }))) {
continue;
}
Value Z5_15344 = ({ const Value t27709[] = {A3_15342}; call(z_15325, undefined, t27709, uint32_t(1)); });
double from3_15345 = (X_15340 - soft9_15335);
for (Walk t27710(({ Arr* t27712 = array(2); spread(t27712, l_15337); t27712->push(listed({add(add(Value(X_15340), on__15332), Value(soft9_15335)), Value(1000000000000.0)})); Value{t27712}; })); t27710.next();) { const Value t27711 = listOf(t27710.now()); Value g0_15346 = element(t27711, 0.0); Value g1_15347 = element(t27711, 1.0);
{
if ((less(g1_15347, Value(from3_15345), 2) || less(g0_15346, add(add(Value(X_15340), on__15332), Value(soft9_15335)), 1))) {
continue;
}
if (less(g0_15346, Value((from3_15345 + 0.1)), 1)) {
{
(void)({ const Value t27713 = c2_15250; ({ const Value t27714[] = {({ const Value t27715[] = {Value(from3_15345), Z5_15344}; call(PX_15251, undefined, t27715, uint32_t(2)); }), ({ const Value t27716[] = {({ const Value t27717[] = {Value(from3_15345)}; call(H5_15268, undefined, t27717, uint32_t(1)); }), Z5_15344}; call(PY_15252, undefined, t27716, uint32_t(2)); })}; invoke(t27713, NM(139), SITE(18343), t27714, uint32_t(2)); }); });
(void)({ const Value t27718 = c2_15250; ({ const Value t27719[] = {({ const Value t27720[] = {g0_15346, Z5_15344}; call(PX_15251, undefined, t27720, uint32_t(2)); }), ({ const Value t27721[] = {({ const Value t27722[] = {g0_15346}; call(H5_15268, undefined, t27722, uint32_t(1)); }), Z5_15344}; call(PY_15252, undefined, t27721, uint32_t(2)); })}; invoke(t27718, NM(138), SITE(18344), t27719, uint32_t(2)); }); });
(void)(any2_15338 = true);
}
}
(void)(from3_15345 = Jmax(from3_15345, num(g1_15347)));
}
}
}
} }
if (!any2_15338) {
continue;
}
(void)({ const Value t27724 = ({ const Value t27723[] = {f1702(k_15326, mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value(((a2_15327 * thin2_15336) * f1704(get(get(u_15331, NM(107), SITE(18345)), NM(229), SITE(18346)))))}; call(css11_15254, undefined, t27723, uint32_t(2)); }); set(c2_15250, NM(131), t27724, SITE(18347)); t27724; });
(void)({ const double t27725 = 1.5; set(c2_15250, NM(135), Value(t27725), SITE(18348)); t27725; });
(void)({ const Value t27726 = c2_15250; invoke(t27726, NM(136), SITE(18349), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 43912
Value w1719(const Call& c) { (void)c;     Value q2_15359 = c[0]; 
return Value(less(get(q2_15359, NM(160), SITE(18356)), Value(0.5), 2));
}
// above 44961
Value f1781(Value K_15907, double on13_15908, Value rain2_15909) { Globals& G = *now_; 
if ((on13_15908 < 0.02)) {
return undefined;
}
const Value t28497 = K_15907; needObject(t28497); Value c2_15910 = get(t28497, NM(99), SITE(18655)); Value css11_15911 = get(t28497, NM(188), SITE(18656)); Value mixc12_15912 = get(t28497, NM(189), SITE(18657)); Value L2_15913 = get(t28497, NM(190), SITE(18658)); Value box10_15914 = get(t28497, NM(204), SITE(18659)); Value right_15915 = get(t28497, NM(264), SITE(18660)); Value yh_15916 = get(t28497, NM(574), SITE(18661)); Value el2_15917 = get(L2_15913, NM(290), SITE(18662)); Value P14_15918 = ({ const Value t28498[] = {K_15907}; call(G.place2_1230, undefined, t28498, uint32_t(1)); }); Value up6_15919 = ({ const Value t28499[] = {el2_15917, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t28499, uint32_t(3)); }); double low9_15920 = ({ Value t28502 = ({ const Value t28500[] = {el2_15917, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t28500, uint32_t(3)); }); (num(t28502) * (1.0 - num(({ const Value t28501[] = {el2_15917, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t28501, uint32_t(3)); })))); }); double w_15921 = (num(right_15915) - num(get(box10_15914, NM(0), SITE(18663)))); double dim6_15922 = (1.0 - (0.55 * num(rain2_15909)));
Value base9_15923 = ({ const Value t28503[] = {({ const Value t28504 = L2_15913; ({ const Value t28505[] = {Value(0.0), Value(22.0)}; invoke(t28504, NM(287), SITE(18664), t28505, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15919)) * dim6_15922) * (1.0 - (0.5 * low9_15920))))}; call(mixc12_15912, undefined, t28503, uint32_t(3)); }); Value hor_15924 = ({ const Value t28506[] = {({ const Value t28507[] = {({ const Value t28508 = L2_15913; ({ const Value t28509[] = {Value(0.0), Value(3.0)}; invoke(t28508, NM(287), SITE(18665), t28509, uint32_t(2)); }); }), base9_15923, Value(0.4)}; call(mixc12_15912, undefined, t28507, uint32_t(3)); }), get(L2_15913, NM(207), SITE(18666)), Value(((0.16 * low9_15920) * dim6_15922))}; call(mixc12_15912, undefined, t28506, uint32_t(3)); }); Value g_15925 = ({ const Value t28510 = c2_15910; ({ const Value t28511[] = {Value(0.0), get(box10_15914, NM(33), SITE(18667)), Value(0.0), yh_15916}; invoke(t28510, NM(225), SITE(18668), t28511, uint32_t(4)); }); });
(void)({ const Value t28512 = g_15925; ({ const Value t28513[] = {Value(0.0), ({ const Value t28514[] = {base9_15923, Value((0.92 * on13_15908))}; call(css11_15911, undefined, t28514, uint32_t(2)); })}; invoke(t28512, NM(226), SITE(18669), t28513, uint32_t(2)); }); });
(void)({ const Value t28515 = g_15925; ({ const Value t28516[] = {Value(0.62), ({ const Value t28517[] = {base9_15923, Value((0.88 * on13_15908))}; call(css11_15911, undefined, t28517, uint32_t(2)); })}; invoke(t28515, NM(226), SITE(18670), t28516, uint32_t(2)); }); });
(void)({ const Value t28518 = g_15925; ({ const Value t28519[] = {Value(1.0), ({ const Value t28520[] = {hor_15924, Value((0.3 * on13_15908))}; call(css11_15911, undefined, t28520, uint32_t(2)); })}; invoke(t28518, NM(226), SITE(18671), t28519, uint32_t(2)); }); });
(void)({ const Value t28521 = g_15925; set(c2_15910, NM(49), t28521, SITE(18672)); t28521; });
(void)({ const Value t28522 = c2_15910; ({ const Value t28523[] = {get(box10_15914, NM(0), SITE(18673)), get(box10_15914, NM(33), SITE(18674)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18675)))))}; invoke(t28522, NM(235), SITE(18676), t28523, uint32_t(4)); }); });
double k_15926 = ({ double t28525 = ((on13_15908 * dim6_15922) * num(get(P14_15918, NM(173), SITE(18677)))); (t28525 * num(({ const Value t28524[] = {el2_15917, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t28524, uint32_t(3)); }))); });
if ((k_15926 > 0.02)) {
{
double R3_15927 = (Jmax(w_15921, (num(yh_15916) - num(get(box10_15914, NM(33), SITE(18678))))) * 0.8); Value r_15928 = ({ const Value t28526 = c2_15910; ({ const Value t28527[] = {get(P14_15918, NM(76), SITE(18679)), get(P14_15918, NM(198), SITE(18680)), Value(0.0), get(P14_15918, NM(76), SITE(18681)), get(P14_15918, NM(198), SITE(18682)), Value(R3_15927)}; invoke(t28526, NM(236), SITE(18683), t28527, uint32_t(6)); }); }); Value q2_15929 = ({ const Value t28528[] = {get(L2_15913, NM(207), SITE(18684)), G.WHITE7_1220, Value((0.35 + (0.35 * num(({ const Value t28529[] = {el2_15917, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t28529, uint32_t(3)); })))))}; call(mixc12_15912, undefined, t28528, uint32_t(3)); });
for (Walk t28530(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28530.next();) { const Value t28531 = listOf(t28530.now()); Value u_15930 = element(t28531, 0.0); Value a2_15931 = element(t28531, 1.0);
(void)({ const Value t28532 = r_15928; ({ const Value t28533[] = {u_15930, ({ const Value t28534[] = {q2_15929, Value((num(a2_15931) * k_15926))}; call(css11_15911, undefined, t28534, uint32_t(2)); })}; invoke(t28532, NM(226), SITE(18685), t28533, uint32_t(2)); }); });
}
(void)({ const Value t28535 = r_15928; set(c2_15910, NM(49), t28535, SITE(18686)); t28535; });
(void)({ const Value t28536 = c2_15910; ({ const Value t28537[] = {get(box10_15914, NM(0), SITE(18687)), get(box10_15914, NM(33), SITE(18688)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18689)))))}; invoke(t28536, NM(235), SITE(18690), t28537, uint32_t(4)); }); });
}
}
return undefined;
}
// put5 45768
Value f1797(Value r_16259, Value kind3_16260, double id_16261, double seed2_16262, Value z_16263, double m3_16264, Value X_16265, Value ww_16266, Value hh_16267, Value alt_16268, double come_16269, Value op_16270, Value p_16271, Value plane2_16272, Value t1_16273, Value f3_16194, Value yh_16193, Value dz_16195, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value stay_16208, Value rain2_16207, Value carX_16201, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { Globals& G = *now_; 
Value W6_16274 = undefined; Value T4_16275 = undefined; Value y02_16276 = undefined; Value grow3_16277 = Value(1.0);
if (truthy(plane2_16272)) {
{
(void)(W6_16274 = plane2_16272);
(void)(T4_16275 = Value(((num(t1_16273) - num(element(get(r_16259, NM(93), SITE(19100)), 0.0))) * num(f3_16194))));
(void)(y02_16276 = Value((num(yh_16193) - (num(element(get(r_16259, NM(93), SITE(19101)), 0.0)) * num(f3_16194)))));
}
} else {
{
(void)(grow3_16277 = (truthy(get(r_16259, NM(1198), SITE(19102))) ? Value(1.0) : ({ const Value t29268[] = {Value(0.62), Value(1.0), Value(come_16269)}; call(G.mix_26, undefined, t29268, uint32_t(3)); })));
(void)(W6_16274 = Value((num(ww_16266) * m3_16264)));
(void)(T4_16275 = Value((num(W6_16274) * num(hh_16267))));
(void)(y02_16276 = Value((num(yh_16193) - ({ double t29269 = (num(alt_16268) * num(f3_16194)); (t29269 / num(add(z_16263, dz_16195))); }))));
}
}
double W1_16278 = ({ Value t29270 = W6_16274; (num(t29270) * num(grow3_16277)); }); double T1_16279 = ({ Value t29271 = T4_16275; (num(t29271) * num(grow3_16277)); }); double x02_16280 = (num(X_16265) - (W1_16278 / 2.0)); Value x12_16281 = add(X_16265, Value((W1_16278 / 2.0)));
if ((less(x12_16281, Value((num(get(box10_16190, NM(0), SITE(19103))) - soon2_16213)), 0) || less(Value(x02_16280), add(right_16191, Value(soon2_16213)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16276) - T1_16279)), yh_16193, 1) || ({ Value t29272 = y02_16276; less(t29272, Value((num(get(box10_16190, NM(33), SITE(19104))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16282 = (equal(kind3_16260, TX(1587)) || equal(kind3_16260, TX(1593))); Value res_16283 = ({ const Value t29273 = get(r_16259, NM(1206), SITE(19105)); truthy(t29273) ? t29273 : Value((equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 1.7 : (truthy(plane2_16272) ? 0.95 : 1.25))); }); Value cw_16284 = ({ const Value t29274[] = {Value((num(W6_16274) * num(res_16283))), Value((equal(kind3_16260, TX(1601)) ? 1024.0 : (truthy(plane2_16272) ? 576.0 : 512.0)))}; call(G.side2_1250, undefined, t29274, uint32_t(2)); }); Value ch2_16285 = ({ const Value t29275[] = {Value(({ double t29276 = (num(T4_16275) * num(res_16283)); (t29276 * (num(cw_16284) / Jmax(1.0, (num(W6_16274) * num(res_16283))))); })), Value(384.0)}; call(G.side2_1250, undefined, t29275, uint32_t(2)); }); double seen2_16286 = ({ double t29278 = Jmax(0.02, (Jmin(num(x12_16281), num(right_16191)) - Jmax(x02_16280, num(get(box10_16190, NM(0), SITE(19106)))))); (t29278 * Jmin(T1_16279, ({ Value t29277 = y02_16276; (num(t29277) - num(get(box10_16190, NM(33), SITE(19107)))); }))); });
Value tm_16287 = ({ const Value t29279[] = {Value(({ double t29280 = ((num(y02_16276) - (T1_16279 * 0.5)) - num(yh_16193)); (t29280 / (-num(f3_16194))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t29279, uint32_t(3)); }); double far6_16288 = (1.0 - std::exp(({ double t29282 = (-num(z_16263)); (t29282 / Jmax(3000.0, (num(({ const Value t29281 = get(here3_16199, NM(157), SITE(19108)); truthy(t29281) ? t29281 : Value(40000.0); })) * 1.9))); })));
double al_16289 = ({ double t29288 = ({ double t29285 = ((num(op_16270) * num((truthy(({ const Value t29284 = plane2_16272; truthy(t29284) ? t29284 : get(r_16259, NM(1198), SITE(19109)); })) ? Value(come_16269) : ({ const Value t29283[] = {Value(come_16269), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29283, uint32_t(3)); })))) * clear_16206); (t29285 * (1.0 - ((great2_16282 ? 0.12 : (equal(kind3_16260, TX(1599)) ? 0.0 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.1 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.24 : 0.45)))) * far6_16288))); }); (t29288 * (equal(kind3_16260, TX(1599)) ? 1.0 : (truthy(({ const Value t29287 = get(r_16259, NM(1198), SITE(19112)); !truthy(t29287) ? t29287 : Value(less(get(L2_16189, NM(292), SITE(19113)), Value(0.0), 1)); })) ? (1.0 - ({ double t29286 = (0.45 * num(get(L2_16189, NM(292), SITE(19110)))); (t29286 * (1.0 - num(get(L2_16189, NM(291), SITE(19111))))); })) : 1.0))); });
Value q2_16290 = ({ const Value t29289 = H5_16202; ({ const Value t29290[] = {Value(id_16261), kind3_16260, cw_16284, ch2_16285, Value(seed2_16262), p_16271, Value(((seen2_16286 > 0.0) ? seen2_16286 : 0.01)), made(SHAPE(315), {L2_16189, K_16187, Value(al_16289), ({ const Value t29291[] = {Value(((num(X_16265) - num(cx_16204)) / num(f3_16194))), Value((-(truthy(stay_16208) ? 3.0 : 1.2))), Value((truthy(stay_16208) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t29291, uint32_t(3)); }), tm_16287, get(r_16259, NM(1198), SITE(19114)), (truthy(get(r_16259, NM(1198), SITE(19115))) ? Value(0.0) : ({ const Value t29292[] = {Value(({ double t29294 = (0.9 * num(({ const Value t29293[] = {rain2_16207, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t29293, uint32_t(3)); }))); (t29294 + (equal(kind3_16260, TX(1587)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t29292, uint32_t(1)); })), ({ const Value t29295[] = {Value(({ double t29296 = ((great2_16282 ? 0.42 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.34 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.46 : 0.62))) * far6_16288); (t29296 * (truthy(get(r_16259, NM(1198), SITE(19116))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t29295, uint32_t(1)); })})}; invoke(t29289, NM(147), SITE(19117), t29290, uint32_t(8)); }); });
if (((!truthy(q2_16290) || less(x12_16281, get(box10_16190, NM(0), SITE(19118)), 0)) || less(Value(x02_16280), right_16191, 1))) {
return undefined;
}
if ((al_16289 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29300 = ({ Value t29298; t29298 = ({ const Value t29299 = stay_16208; if (t29299.none()) goto L29297; get(t29299, NM(83), SITE(19119)); }); L29297: t29298; }); !truthy(t29300) ? t29300 : Value(!truthy(plane2_16272)); }))) {
{
(void)({ const Value t29301 = get(stay_16208, NM(83), SITE(19120)); ({ const Value t29302[] = {made(SHAPE(316), {Value(id_16261), q2_16290, Value(((num(X_16265) - num(carX_16201)) / num(f3_16194))), add(z_16263, dz_16195), alt_16268, Value((num(ww_16266) * num(grow3_16277))), Value(({ double t29303 = (num(ww_16266) * num(hh_16267)); (t29303 * num(grow3_16277)); })), Value(al_16289), get(SPOT2_16222->v, NM(571), SITE(19121)), get(SPOT2_16222->v, NM(142), SITE(19122)), Value(equal(kind3_16260, TX(1587)))})}; invoke(t29301, NM(5), SITE(19123), t29302, uint32_t(1)); }); });
(void)({ const Value t29304 = get(H5_16202, NM(1094), SITE(19124)); ({ const Value t29305[] = {listed({q2_16290, Value(x02_16280), Value((num(y02_16276) - T1_16279)), Value(W1_16278), Value(T1_16279), Value(al_16289)})}; invoke(t29304, NM(5), SITE(19125), t29305, uint32_t(1)); }); });
if (great2_16282) {
(void)({ const Value t29306 = get(H5_16202, NM(1196), SITE(19126)); ({ const Value t29307[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29306, NM(5), SITE(19127), t29307, uint32_t(1)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
return undefined;
}
}
Value on13_16291 = ({ const Value t29308[] = {Value(((num(time_16198) - num(get(q2_16290, NM(1209), SITE(19128)))) / 1.4))}; call(G.clamp_25, undefined, t29308, uint32_t(1)); });
if (truthy(({ const Value t29309 = get(q2_16290, NM(1210), SITE(19129)); !truthy(t29309) ? t29309 : Value(less(on13_16291, Value(1.0), 3)); }))) {
{
(void)({ const Value t29310 = H5_16202; ({ const Value t29311[] = {get(q2_16290, NM(1210), SITE(19130))}; invoke(t29310, NM(445), SITE(19131), t29311, uint32_t(1)); }); });
(void)({ const Value t29312 = null; set(q2_16290, NM(1210), t29312, SITE(19132)); t29312; });
}
}
if (truthy(({ Value t29314; t29314 = ({ const Value t29315 = get(q2_16290, NM(1210), SITE(19133)); if (t29315.none()) goto L29313; get(t29315, NM(642), SITE(19134)); }); L29313: t29314; }))) {
{
(void)({ const double t29317 = (al_16289 * (1.0 - num(({ const Value t29316[] = {on13_16291, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t29316, uint32_t(3)); })))); set(c2_16188, NM(151), Value(t29317), SITE(19135)); t29317; });
double t_16294 = f1798(get(q2_16290, NM(1210), SITE(19136)), plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29318 = c2_16188; ({ const Value t29319[] = {get(get(q2_16290, NM(1210), SITE(19137)), NM(642), SITE(19138)), Value(x02_16280), Value((num(y02_16276) - t_16294)), Value(W1_16278), Value(t_16294)}; invoke(t29318, NM(152), SITE(19139), t29319, uint32_t(5)); }); });
}
}
(void)({ const double t29321 = (al_16289 * num(({ const Value t29320[] = {on13_16291, Value(0.0), Value((truthy(get(q2_16290, NM(1210), SITE(19140))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t29320, uint32_t(3)); }))); set(c2_16188, NM(151), Value(t29321), SITE(19141)); t29321; });
{
double t_16295 = f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29322 = c2_16188; ({ const Value t29323[] = {get(q2_16290, NM(642), SITE(19142)), Value(x02_16280), Value((num(y02_16276) - t_16295)), Value(W1_16278), Value(t_16295)}; invoke(t29322, NM(152), SITE(19143), t29323, uint32_t(5)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
if (!equal(element(G.KIN2_1248, kind3_16260), TX(1603))) {
(void)({ const Value t29324 = get(H5_16202, NM(1094), SITE(19144)); ({ const Value t29325[] = {listed({q2_16290, Value(x02_16280), Value(({ Value t29326 = y02_16276; (num(t29326) - f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)); })), Value(W1_16278), Value(f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)), Value(al_16289)})}; invoke(t29324, NM(5), SITE(19145), t29325, uint32_t(1)); }); });
}
if (great2_16282) {
(void)({ const Value t29327 = get(H5_16202, NM(1196), SITE(19146)); ({ const Value t29328[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29327, NM(5), SITE(19147), t29328, uint32_t(1)); }); });
}
if (equal(kind3_16260, TX(1587))) {
(void)f1804(K_16187, H5_16202, q2_16290, Jmod(id_16261, 100000.0), x02_16280, (num(y02_16276) - T1_16279), W1_16278, T1_16279, al_16289);
}
return undefined;
}
// tan 50143
double f1875(Value X_17348, Value box10_17094, Box* w_17098, Box* f3_17114) { 
return (({ double t32062 = (num(X_17348) - num(get(box10_17094, NM(0), SITE(20857)))); (t32062 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v));
}
Value w1875(const Call& c) { (void)c; const Value box10_17094 = c.fn->held_()[0]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1875(c[0], box10_17094, w_17098, f3_17114)); }
// glareLow 50685
Value f1890(double q2_17517, Box* inTunnel_17203, Box* L2_17146, Box* w_17098, Box* yh_17122, Box* here3_17117, Box* sunX_17131, Value box10_17094, Box* c2_17093, Box* bot_17123) { Globals& G = *now_; 
if (truthy(({ const Value t32381 = inTunnel_17203->v; truthy(t32381) ? t32381 : Value(less(get(L2_17146->v, NM(1288), SITE(21039)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_17518 = (num(w_17098->v) * 0.74); double Y02_17519 = (num(yh_17122->v) - 6.0); double A4_17520 = ({ double t32385 = ({ double t32382 = ((0.3 * q2_17517) * num(get(L2_17146->v, NM(1288), SITE(21040)))); (t32382 * (1.0 - (0.5 * num(get(here3_17117->v, NM(159), SITE(21041)))))); }); (t32385 * (1.0 - num(({ const Value t32383[] = {Value(std::fabs(({ double t32384 = (num(sunX_17131->v) - num(get(box10_17094, NM(0), SITE(21042)))); (t32384 - (num(w_17098->v) / 2.0)); }))), Value((num(w_17098->v) * 0.5)), Value((num(w_17098->v) * 1.1))}; call(G.ease_28, undefined, t32383, uint32_t(3)); })))); });
if ((A4_17520 < 0.006)) {
return undefined;
}
Value g_17521 = ({ const Value t32386 = c2_17093->v; ({ const Value t32387[] = {sunX_17131->v, Value(Y02_17519), Value(0.0), sunX_17131->v, Value(Y02_17519), Value(R3_17518)}; invoke(t32386, NM(236), SITE(21043), t32387, uint32_t(6)); }); });
for (Walk t32388(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t32388.next();) { const Value t32389 = listOf(t32388.now()); Value u_17523 = element(t32389, 0.0); Value e_17524 = element(t32389, 1.0);
(void)({ const Value t32390 = g_17521; ({ const Value t32391[] = {u_17523, ({ const Value t32392[] = {get(L2_17146->v, NM(207), SITE(21044)), Value((A4_17520 * num(e_17524)))}; call(G.css_1312, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(226), SITE(21045), t32391, uint32_t(2)); }); });
}
(void)({ const Value t32393 = g_17521; set(c2_17093->v, NM(49), t32393, SITE(21046)); t32393; });
double y02_17522 = Jmax(num(get(box10_17094, NM(33), SITE(21047))), (Y02_17519 - R3_17518));
(void)({ const Value t32394 = c2_17093->v; ({ const Value t32395[] = {get(box10_17094, NM(0), SITE(21048)), Value(y02_17522), w_17098->v, Value((Jmin(num(bot_17123->v), (Y02_17519 + R3_17518)) - y02_17522))}; invoke(t32394, NM(235), SITE(21049), t32395, uint32_t(4)); }); });
return undefined;
}
// function 50970
Value w1920(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value x12_17743 = c.fn->held_()[1]; const Value yj_17739 = c.fn->held_()[2]; const double m3_17731 = num(c.fn->held_()[3]); Box* i_17734 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_17724 = num(c.fn->held_()[5]); const Value z_17725 = c.fn->held_()[6]; const double X_17735 = num(c.fn->held_()[7]); const bool awake_17741 = truthy(c.fn->held_()[8]); const double on13_17740 = num(c.fn->held_()[9]); const Value r_17736 = c.fn->held_()[10]; const double p_17737 = num(c.fn->held_()[11]);  Value K_17752 = c[0]; 
return ({ const Value t32954 = get(world_17095, NM(62), SITE(21335)); ({ const Value t32955[] = {K_17752, x12_17743, add(yj_17739, Value(1.5)), Value(m3_17731), made(SHAPE(370), {i_17734->v, Value(n3_17724), z_17725, Value(X_17735), Value((awake_17741 ? on13_17740 : 0.0)), Value(less(r_17736, Value((p_17737 * 0.5)), 0))})}; invoke(t32954, NM(1385), SITE(21336), t32955, uint32_t(5)); }); });
}
// fits3 51954
bool f1977(double X_18214, Value z_18215, Value what_18216, bool far6_18217, Value RR_18218, Value world_17095, Box* land_17111, Value rill_17167, Box* seaNow_17211) { 
return (!truthy(({ const Value t34390 = ({ const bool t34382 = less(z_18215, Value(45.0), 1); !t34382 ? Value(t34382) : (truthy(({ Value t34379; t34379 = ({ const Value t34380 = get(get(world_17095, NM(62), SITE(22167)), NM(1401), SITE(22168)); if (t34380.none()) goto L34378; ({ const Value t34381[] = {what_18216}; invoke(t34380, NM(10), SITE(22169), t34381, uint32_t(1)); }); }); L34378: t34379; })) ? Value(({ Value t34355 = ({ const Value t34352 = land_17111->v; ({ const Value t34353[] = {Value(X_18214), z_18215}; invoke(t34352, NM(6), SITE(22157), t34353, uint32_t(2)); }); }); less(t34355, Value((num(({ const Value t34354 = rill_17167; truthy(t34354) ? t34354 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t34375; t34375 = ({ const Value t34376 = get(get(world_17095, NM(62), SITE(22164)), NM(1400), SITE(22165)); if (t34376.none()) goto L34374; ({ const Value t34377[] = {what_18216}; invoke(t34376, NM(10), SITE(22166), t34377, uint32_t(1)); }); }); L34374: t34375; })) ? Value(({ Value t34359 = ({ const Value t34356 = land_17111->v; ({ const Value t34357[] = {Value(X_18214), z_18215}; invoke(t34356, NM(6), SITE(22158), t34357, uint32_t(2)); }); }); less(t34359, add(({ const Value t34358 = rill_17167; truthy(t34358) ? t34358 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t34373 = ({ const Value t34370 = ({ const Value t34367 = ({ const Value t34362 = seaNow_17211->v; !truthy(t34362) ? t34362 : Value(less(({ const Value t34360 = land_17111->v; ({ const Value t34361[] = {Value(X_18214), z_18215}; invoke(t34360, NM(6), SITE(22159), t34361, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t34367) ? t34367 : ({ const Value t34366 = rill_17167; !truthy(t34366) ? t34366 : Value(({ Value t34365 = ({ const Value t34363 = land_17111->v; ({ const Value t34364[] = {Value(X_18214), z_18215}; invoke(t34363, NM(6), SITE(22160), t34364, uint32_t(2)); }); }); less(t34365, add(rill_17167, Value(1.0)), 0); })); }); }); truthy(t34370) ? t34370 : Value(less(({ const Value t34368 = land_17111->v; ({ const Value t34369[] = {Value(X_18214), z_18215}; invoke(t34368, NM(270), SITE(22161), t34369, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t34373) ? t34373 : ({ const Value t34371 = get(land_17111->v, NM(302), SITE(22162)); ({ const Value t34372[] = {Value(X_18214), z_18215}; invoke(t34371, NM(463), SITE(22163), t34372, uint32_t(2)); }); }); }))); }); truthy(t34390) ? t34390 : ({ const Value t34389 = get(RR_18218, NM(17), SITE(22170)); !truthy(t34389) ? t34389 : Value((truthy(({ const Value t34387 = what_18216; ({ const Value t34388[] = {TX(187)}; invoke(t34387, NM(325), SITE(22173), t34388, uint32_t(1)); }); })) ? less(({ const Value t34383 = land_17111->v; ({ const Value t34384[] = {Value(X_18214)}; invoke(t34383, NM(17), SITE(22171), t34384, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18216, TX(1645)) && less(({ const Value t34385 = land_17111->v; ({ const Value t34386[] = {Value(X_18214)}; invoke(t34385, NM(17), SITE(22172), t34386, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18215, Value(52.0), 1) && far6_18217) && !truthy(({ Value t34392; t34392 = ({ const Value t34393 = get(get(world_17095, NM(62), SITE(22174)), NM(1401), SITE(22175)); if (t34393.none()) goto L34391; ({ const Value t34394[] = {what_18216}; invoke(t34393, NM(10), SITE(22176), t34394, uint32_t(1)); }); }); L34391: t34392; }))) && f1976(X_18214, z_18215, world_17095, land_17111)));
}
// seaAt 49947
bool f2132(Value X_19150, Box* land_17111, Value world_17095, Box* RG_17107) { 
if (f2131(X_19150, world_17095, RG_17107)) {
return true;
}
for (Walk t36785(({ const Value t36790 = ({ Value t36788; t36788 = ({ const Value t36789 = get(land_17111->v, NM(1315), SITE(23558)); if (t36789.none()) goto L36787; get(t36789, NM(1126), SITE(23559)); }); L36787: t36788; }); truthy(t36790) ? t36790 : Value(array()); })); t36785.next();) { const Value t36786 = listOf(t36785.now()); Value a2_19151 = element(t36786, 0.0); Value b_19152 = element(t36786, 1.0);
if ((less(X_19150, a2_19151, 3) && less(X_19150, b_19152, 2))) {
return true;
}
}
return false;
}
Value w2132(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2132(c[0], land_17111, world_17095, RG_17107)); }
// function 50418
Value w2154(const Call& c) { (void)c;   Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17094 = c.fn->held_()[8]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17095 = c.fn->held_()[10]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b);  Value b_19260 = c[0]; 
return made(SHAPE(345), {Value((num(get(b_19260, NM(173), SITE(23704))) * 0.985)), Value(function(w2155, "draw", 0, {b_19260, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))});
}
// RZ 52355
Value f2170(double i_19348, Value z_19349) { 
return (equal(Value(kindOf(z_19349)), TX(1581)) ? z_19349 : element(z_19349, i_19348));
}
// function 53590
Value w2199(const Call& c) { (void)c;   const Value x_19485 = c.fn->held_()[0]; const Value dir_19478 = c.fn->held_()[1]; const Value a2_19515 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value b_19516 = c[0]; 
return ({ Value t37201 = add(x_19485, Value((num(dir_19478) * num(a2_19515)))); add(t37201, Value((lean5_19496 * num(b_19516)))); });
}
// function 54792
Value w2221(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19647 = c[0]; 
return ({ const Value t37610 = c2_19625; ({ Arr* t37611 = array(1); spread(t37611, p_19647); const Value t37611r = invoke(t37610, NM(138), SITE(24176), t37611->a, uint32_t(t37611->n)); keep(t37611); t37611r; }); });
}
// glitterFronts 63570
Value f2412(Value K_20962, Value cells3_20963) { 
Value L2_20964 = get(K_20962, NM(190), SITE(25778)); Value d_20965 = get(L2_20964, NM(179), SITE(25779));
(void)({ const Value t40236[] = {K_20962, TX(1779), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2413, "", 7, {L2_20964, d_20965}, 2))}; call(cells3_20963, undefined, t40236, uint32_t(6)); });
return undefined;
}
Value w2412(const Call& c) { (void)c;  return Value(f2412(c[0], c[1])); }
// mk 63723
Value f2426(Value K2_21071, Value x_21067, Value y_21068, double m3_21050, Value z_21045, Value L2_21043, Value zr_21039, Value r_21062) { Globals& G = *now_; 
return f89(K2_21071, made(SHAPE(29), {x_21067, y_21068, Value(m3_21050), ({ const Value t40553[] = {K2_21071, z_21045}; call(G.near23_1502, undefined, t40553, uint32_t(2)); }), ({ const Value t40554 = K2_21071; ({ const Value t40555[] = {({ const Value t40556 = K2_21071; ({ const Value t40557[] = {get(K2_21071, NM(195), SITE(25989)), get(L2_21043, NM(238), SITE(25990)), ({ const Value t40558 = K2_21071; ({ const Value t40559[] = {z_21045}; invoke(t40558, NM(256), SITE(25991), t40559, uint32_t(1)); }); })}; invoke(t40556, NM(189), SITE(25992), t40557, uint32_t(3)); }); }), Value((less(zr_21039, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t40554, NM(188), SITE(25993), t40555, uint32_t(2)); }); }), r_21062}), undefined);
}
Value w2426(const Call& c) { (void)c; const Value x_21067 = c.fn->held_()[0]; const Value y_21068 = c.fn->held_()[1]; const double m3_21050 = num(c.fn->held_()[2]); const Value z_21045 = c.fn->held_()[3]; const Value L2_21043 = c.fn->held_()[4]; const Value zr_21039 = c.fn->held_()[5]; const Value r_21062 = c.fn->held_()[6]; return Value(f2426(c[0], x_21067, y_21068, m3_21050, z_21045, L2_21043, zr_21039, r_21062)); }
// hid 63754
Value f2435(Value X_21113, Value K_21092) { 
return ({ const Value t40656 = get(K_21092, NM(173), SITE(26066)); ({ const Value t40657[] = {Value(function(w2436, "", 1, {X_21113}, 2))}; invoke(t40656, NM(8), SITE(26067), t40657, uint32_t(1)); }); });
}
Value w2435(const Call& c) { (void)c; const Value K_21092 = c.fn->held_()[0]; return Value(f2435(c[0], K_21092)); }
// h4 67568
Value f2553(double q2_21977, Value sd_21946, Box* i_21959, Value n3_21927) { Globals& G = *now_; 
return ({ const Value t42393[] = {sd_21946, Value((1400.0 + q2_21977)), i_21959->v, n3_21927}; call(G.hash_29, undefined, t42393, uint32_t(4)); });
}
// function 67594
Value w2559(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42412 = c2_21935; invoke(t42412, NM(134), SITE(27161), nullptr, uint32_t(0)); });
}
// function 70427
Value w2673(const Call& c) { (void)c;     Value __23033 = c[0]; Value e_23034 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23034) * 3.3))}), listed({Value(20.0), Value((num(e_23034) * 3.3))})});
}
// function 70427
Value w2674(const Call& c) { (void)c;   const double fl_23032 = num(c.fn->held_()[0]);  Value __23035 = c[0]; Value e_23036 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23036) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23036) * 3.6))), Value(((fl_23032 * 3.3) + 1.5))})});
}
// lockSounds 81798
Value f2869(Value w_24814, Value s2_24815) { Globals& G = *now_; 
Value q2_24816 = ({ const Value t48637[] = {w_24814, s2_24815}; call(G.lockAt_2322, undefined, t48637, uint32_t(2)); }); Value S37_24817 = ({ const Value t48639 = q2_24816; !truthy(t48639) ? t48639 : ({ const Value t48638[] = {w_24814, q2_24816}; call(G.stateOf_2329, undefined, t48638, uint32_t(2)); }); });
return (truthy(S37_24817) ? ({ const Value t48642 = ({ const Value t48640 = get(S37_24817, NM(892), SITE(30717)); ({ const Value t48641[] = {Value(0.0)}; invoke(t48640, NM(284), SITE(30718), t48641, uint32_t(1)); }); }); ({ const Value t48643[] = {Value(function(w2870, "", 1, {s2_24815}, 2))}; invoke(t48642, NM(41), SITE(30719), t48643, uint32_t(1)); }); }) : Value(array()));
}
Value w2869(const Call& c) { (void)c;  return Value(f2869(c[0], c[1])); }
// lockWalls 85633
Value f3114(Value K_26448) { Globals& G = *now_; 
for (Walk t52270(({ const Value t52271[] = {K_26448}; call(G.seen_2494, undefined, t52271, uint32_t(1)); })); t52270.next();) { Value q2_26449 = t52270.now();
{
Value S37_26450 = ({ const Value t52272[] = {get(K_26448, NM(90), SITE(33028)), q2_26449}; call(G.lockState_2330, undefined, t52272, uint32_t(2)); }); const Value t52273 = K_26448; needObject(t52273); Value c2_26451 = get(t52273, NM(99), SITE(33029)); Value f3_26452 = get(t52273, NM(154), SITE(33030)); Value dz_26453 = get(t52273, NM(249), SITE(33031)); Value PX_26454 = get(t52273, NM(260), SITE(33032)); Value PY_26455 = get(t52273, NM(261), SITE(33033)); Value world_26456 = get(t52273, NM(90), SITE(33034)); double m1_26457 = (num(f3_26452) / num(add(G.Z1_2481, dz_26453))); double m0_26458 = (num(f3_26452) / num(add(G.Z0_2480, dz_26453))); double a2_26460 = ({ Value t52274 = get(q2_26449, NM(100), SITE(33035)); Jmax(num(t52274), (num(get(K_26448, NM(88), SITE(33036))) - 14.0)); }); double b_26461 = ({ Value t52275 = get(q2_26449, NM(169), SITE(33037)); Jmin(num(t52275), num(add(get(K_26448, NM(89), SITE(33038)), Value(14.0)))); }); bool stone2_26462 = !equal(get(q2_26449, NM(9), SITE(33039)), TX(1394)); Value cold3_26463 = ({ const Value t52276[] = {Value(0.0)}; call(G.tone_2491, undefined, t52276, uint32_t(1)); });
if (!stone2_26462) {
(void)f3120(K_26448, q2_26449, a2_26460, b_26461);
} else {
(void)f3123(K_26448, q2_26449, a2_26460, b_26461);
}
{ double i_26465 = 0.0;
for (; ({ double t52278 = i_26465; less(Value(t52278), get(q2_26449, NM(1548), SITE(33040)), 0); }); (i_26465 = (i_26465 + 1.0))) {
{
Value x02_26466 = ({ Value t52279 = get(q2_26449, NM(1547), SITE(33041)); element(t52279, i_26465); }); Value x12_26467 = ({ Value t52280 = get(q2_26449, NM(1547), SITE(33042)); element(t52280, (i_26465 + 1.0)); });
if ((less(x12_26467, Value(a2_26460), 0) || less(x02_26466, Value(b_26461), 1))) {
continue;
}
Value p_26468 = ({ Value t52281 = get(S37_26450, NM(571), SITE(33043)); element(t52281, i_26465); }); Value T4_26469 = (truthy(get(q2_26449, NM(77), SITE(33044))) ? ({ const Value t52282[] = {p_26468}; call(G.tone_2491, undefined, t52282, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_26470 = Jround(({ double t52283 = (num(x12_26467) - num(x02_26466)); (t52283 / G.P12_2488); })); double W6_26471 = ((num(x12_26467) - num(x02_26466)) / n3_26470); Value u_26472 = ({ const Value t52284[] = {q2_26449, Value(i_26465)}; call(G.role_2492, undefined, t52284, uint32_t(2)); });
{ double j_26479 = 0.0;
for (; (j_26479 < n3_26470); (j_26479 = (j_26479 + 1.0))) {
{
Value X_26480 = add(x02_26466, Value(((j_26479 + 0.5) * W6_26471))); Value k_26481 = ({ const Value t52286[] = {q2_26449, Value(i_26465), Value(j_26479)}; call(G.panelAt_2503, undefined, t52286, uint32_t(3)); }); double sd_26482 = (equal(k_26481, TX(2025)) ? i_26465 : ({ double t52293 = Jmod(num(({ Value t52289 = ({ Value t52288 = ({ const Value t52287[] = {q2_26449}; call(G.sum2_2504, undefined, t52287, uint32_t(1)); }); add(t52288, Value((i_26465 * 5.0))); }); add(t52289, Value(j_26479)); })), 8.0); (t52293 + (!equal(k_26481, TX(2024)) ? 0.0 : (equal(({ Value t52291; t52291 = ({ const Value t52292 = get(q2_26449, NM(1546), SITE(33046)); if (t52292.none()) goto L52290; get(t52292, NM(9), SITE(33047)); }); L52290: t52291; }), TX(1639)) ? 8.0 : (less(get(q2_26449, NM(77), SITE(33045)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_26480, Value(7.0)), Value(a2_26460), 0) || ((num(X_26480) - 7.0) > b_26461))) {
continue;
}
Value x_26483 = ({ const Value t52294[] = {X_26480, G.Z1_2481}; call(PX_26454, undefined, t52294, uint32_t(2)); }); Value y_26484 = ({ const Value t52295[] = {f3115(X_26480, world_26456), G.Z1_2481}; call(PY_26455, undefined, t52295, uint32_t(2)); });
(void)({ const Value t52296[] = {K_26448, glue({TX(2026), k_26481, TX(470), Value(sd_26482)}), Value(12.02), Value(0.0), Value(G.H3_2482), x_26483, y_26484, Value(((m1_26457 * W6_26471) / 12.0)), Value(function(w3116, "", 1, {k_26481, Value(sd_26482)}, 2)), Value(0.3)}; call(G.lay_5622, undefined, t52296, uint32_t(10)); });
(void)f3117(K_26448, q2_26449, S37_26450, Value(i_26465), k_26481, X_26480, x_26483, y_26484, ((m1_26457 * W6_26471) / 12.0), p_26468, T4_26469);
}
} }
double l_26473 = Jmax(num(x02_26466), a2_26460); double r_26474 = Jmin(num(x12_26467), b_26461); double beat3_26475 = ((std::fabs(num(({ Value t52297 = get(S37_26450, NM(755), SITE(33049)); element(t52297, i_26465); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_26448, NM(94), SITE(33048))) * 7.0)))) : 0.0);
(void)({ const Value t52298 = c2_26451; invoke(t52298, NM(132), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52299 = c2_26451; ({ const Value t52300[] = {({ const Value t52301[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52301, uint32_t(2)); }), ({ const Value t52302[] = {({ Value t52303 = f3115(Value(l_26473), world_26456); add(t52303, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52302, uint32_t(2)); })}; invoke(t52299, NM(139), SITE(33051), t52300, uint32_t(2)); }); });
(void)({ const Value t52304 = c2_26451; ({ const Value t52305[] = {({ const Value t52306[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52306, uint32_t(2)); }), ({ const Value t52307[] = {({ Value t52308 = f3115(Value(r_26474), world_26456); add(t52308, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52307, uint32_t(2)); })}; invoke(t52304, NM(138), SITE(33052), t52305, uint32_t(2)); }); });
(void)({ const Value t52309 = c2_26451; ({ const Value t52310[] = {({ const Value t52311[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52311, uint32_t(2)); }), ({ const Value t52312[] = {f3115(Value(r_26474), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52312, uint32_t(2)); })}; invoke(t52309, NM(138), SITE(33053), t52310, uint32_t(2)); }); });
(void)({ const Value t52313 = c2_26451; ({ const Value t52314[] = {({ const Value t52315[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52315, uint32_t(2)); }), ({ const Value t52316[] = {f3115(Value(l_26473), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52316, uint32_t(2)); })}; invoke(t52313, NM(138), SITE(33054), t52314, uint32_t(2)); }); });
(void)({ const Value t52317 = c2_26451; invoke(t52317, NM(137), SITE(33055), nullptr, uint32_t(0)); });
{ double j_26486 = 0.0;
for (; (j_26486 < n3_26470); (j_26486 = (j_26486 + 1.0))) {
if (equal(({ const Value t52319[] = {q2_26449, Value(i_26465), Value(j_26486)}; call(G.panelAt_2503, undefined, t52319, uint32_t(3)); }), TX(148))) {
for (Walk t52320(listed({Value((-5.1)), Value(0.5)})); t52320.next();) { Value e_26487 = t52320.now();
{
Value X_26488 = add(add(x02_26466, Value(((j_26486 + 0.5) * W6_26471))), e_26487);
if ((less(add(X_26488, Value(5.0)), Value(l_26473), 0) || less(X_26488, Value(r_26474), 1))) {
continue;
}
Value y_26489 = ({ const Value t52321[] = {add(f3115(X_26488, world_26456), Value(4.75)), G.Z1_2481}; call(PY_26455, undefined, t52321, uint32_t(2)); }); double h4_26490 = (3.0 * m1_26457);
(void)({ const Value t52322 = c2_26451; ({ const Value t52323[] = {({ const Value t52324[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52324, uint32_t(2)); }), y_26489}; invoke(t52322, NM(139), SITE(33056), t52323, uint32_t(2)); }); });
(void)({ const Value t52325 = c2_26451; ({ const Value t52326[] = {({ const Value t52327[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52327, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52325, NM(138), SITE(33057), t52326, uint32_t(2)); }); });
(void)({ const Value t52328 = c2_26451; ({ const Value t52329[] = {({ const Value t52330[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52330, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52328, NM(138), SITE(33058), t52329, uint32_t(2)); }); });
(void)({ const Value t52331 = c2_26451; ({ const Value t52332[] = {({ const Value t52333[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52333, uint32_t(2)); }), y_26489}; invoke(t52331, NM(138), SITE(33059), t52332, uint32_t(2)); }); });
(void)({ const Value t52334 = c2_26451; invoke(t52334, NM(137), SITE(33060), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t52337 = ({ const Value t52335 = K_26448; ({ const Value t52336[] = {T4_26469, Value(((0.06 + (0.2 * (1.0 - num(p_26468)))) + (0.08 * beat3_26475)))}; invoke(t52335, NM(188), SITE(33061), t52336, uint32_t(2)); }); }); set(c2_26451, NM(49), t52337, SITE(33062)); t52337; });
(void)({ const Value t52338 = c2_26451; ({ const Value t52339[] = {TX(194)}; invoke(t52338, NM(134), SITE(33063), t52339, uint32_t(1)); }); });
(void)({ const Value t52340 = c2_26451; invoke(t52340, NM(132), SITE(33064), nullptr, uint32_t(0)); });
(void)({ const Value t52341 = c2_26451; ({ const Value t52342[] = {({ const Value t52343[] = {Value(l_26473), G.Z0_2480}; call(PX_26454, undefined, t52343, uint32_t(2)); }), ({ const Value t52344[] = {({ Value t52345 = f3115(Value(l_26473), world_26456); add(t52345, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52344, uint32_t(2)); })}; invoke(t52341, NM(139), SITE(33065), t52342, uint32_t(2)); }); });
(void)({ const Value t52346 = c2_26451; ({ const Value t52347[] = {({ const Value t52348[] = {Value(r_26474), G.Z0_2480}; call(PX_26454, undefined, t52348, uint32_t(2)); }), ({ const Value t52349[] = {({ Value t52350 = f3115(Value(r_26474), world_26456); add(t52350, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52349, uint32_t(2)); })}; invoke(t52346, NM(138), SITE(33066), t52347, uint32_t(2)); }); });
(void)({ const Value t52351 = c2_26451; ({ const Value t52352[] = {({ const Value t52353[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52353, uint32_t(2)); }), ({ const Value t52354[] = {({ Value t52355 = f3115(Value(r_26474), world_26456); add(t52355, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52354, uint32_t(2)); })}; invoke(t52351, NM(138), SITE(33067), t52352, uint32_t(2)); }); });
(void)({ const Value t52356 = c2_26451; ({ const Value t52357[] = {({ const Value t52358[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52358, uint32_t(2)); }), ({ const Value t52359[] = {({ Value t52360 = f3115(Value(l_26473), world_26456); add(t52360, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52359, uint32_t(2)); })}; invoke(t52356, NM(138), SITE(33068), t52357, uint32_t(2)); }); });
(void)({ const Value t52361 = c2_26451; invoke(t52361, NM(137), SITE(33069), nullptr, uint32_t(0)); });
(void)({ const Value t52363 = ({ const Value t52362[] = {K_26448, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_26469}; call(G.lit3_2490, undefined, t52362, uint32_t(4)); }); set(c2_26451, NM(49), t52363, SITE(33070)); t52363; });
(void)({ const Value t52364 = c2_26451; invoke(t52364, NM(134), SITE(33071), nullptr, uint32_t(0)); });
double zl_26476 = 33.0; Value y02_26477 = ({ const Value t52365[] = {Value((num(({ Value t52366 = f3115(Value(l_26473), world_26456); add(t52366, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52365, uint32_t(2)); }); Value y12_26478 = ({ const Value t52367[] = {Value((num(({ Value t52368 = f3115(Value(r_26474), world_26456); add(t52368, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52367, uint32_t(2)); });
(void)({ const Value t52369 = c2_26451; invoke(t52369, NM(132), SITE(33072), nullptr, uint32_t(0)); });
{ double X_26491 = (std::ceil((l_26473 / 6.0)) * 6.0);
for (; (X_26491 < r_26474); (void)(X_26491 = (X_26491 + 6.0))) {
{
if ((({ double t52371 = (X_26491 - 1.9); less(Value(t52371), add(x02_26466, Value(1.0)), 0); }) || ({ double t52372 = (X_26491 + 1.9); (t52372 > (num(x12_26467) - 1.0)); }))) {
continue;
}
(void)({ const Value t52373 = c2_26451; ({ const Value t52374[] = {({ const Value t52375[] = {Value((X_26491 - 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52375, uint32_t(2)); }), ({ const Value t52376[] = {Value((num(({ Value t52377 = f3115(Value(X_26491), world_26456); add(t52377, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52376, uint32_t(2)); })}; invoke(t52373, NM(139), SITE(33073), t52374, uint32_t(2)); }); });
(void)({ const Value t52378 = c2_26451; ({ const Value t52379[] = {({ const Value t52380[] = {Value((X_26491 + 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52380, uint32_t(2)); }), ({ const Value t52381[] = {Value((num(({ Value t52382 = f3115(Value(X_26491), world_26456); add(t52382, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52381, uint32_t(2)); })}; invoke(t52378, NM(138), SITE(33074), t52379, uint32_t(2)); }); });
}
} }
(void)({ const Value t52387 = ({ const Value t52383 = K_26448; ({ const Value t52384[] = {({ const Value t52385 = K_26448; ({ const Value t52386[] = {T4_26469, G.WHITE19_2484, Value(0.45)}; invoke(t52385, NM(189), SITE(33075), t52386, uint32_t(3)); }); }), Value(0.95)}; invoke(t52383, NM(188), SITE(33076), t52384, uint32_t(2)); }); }); set(c2_26451, NM(131), t52387, SITE(33077)); t52387; });
(void)({ const double t52388 = Jmax(1.4, (0.14 * m0_26458)); set(c2_26451, NM(135), Value(t52388), SITE(33078)); t52388; });
(void)({ const Value t52389 = c2_26451; invoke(t52389, NM(136), SITE(33079), nullptr, uint32_t(0)); });
(void)({ const Value t52392 = ({ const Value t52390 = K_26448; ({ const Value t52391[] = {T4_26469, Value(0.22)}; invoke(t52390, NM(188), SITE(33080), t52391, uint32_t(2)); }); }); set(c2_26451, NM(131), t52392, SITE(33081)); t52392; });
(void)({ const double t52393 = Jmax(5.0, (0.7 * m0_26458)); set(c2_26451, NM(135), Value(t52393), SITE(33082)); t52393; });
(void)({ const Value t52394 = c2_26451; invoke(t52394, NM(136), SITE(33083), nullptr, uint32_t(0)); });
(void)({ y02_26477; undefined; });
(void)({ y12_26478; undefined; });
(void)({ u_26472; undefined; });
}
} }
for (Walk t52395(get(q2_26449, NM(1547), SITE(33084))); t52395.next();) { Value x_26492 = t52395.now();
if ((less(x_26492, Value((a2_26460 - 4.0)), 1) && less(x_26492, Value((b_26461 + 4.0)), 0))) {
(void)f3125(K_26448, q2_26449, S37_26450, x_26492);
}
}
(void)({ cold3_26463; undefined; });
}
}
return undefined;
}
// fit3 85709
Value f3118(Value t_26518, double h5_26519, Value q__26520, Value P14_26504, Value K_26493) { Globals& G = *now_; 
return ({ const Value t52499 = P14_26504; ({ const Value t52500[] = {t_26518, Value((-1.65)), Value(3.7), Value(Jmin(h5_26519, (4.5 / (num(lengthOf(t_26518, SITE(33143))) * 0.44)))), ({ const Value t52501[] = {K_26493, q__26520, Value(0.95)}; call(G.lit3_2490, undefined, t52501, uint32_t(3)); })}; invoke(t52499, NM(60), SITE(33144), t52500, uint32_t(5)); }); });
}
// function 85980
Value w3139(const Call& c) { (void)c;     Value v_26678 = c[0]; 
return Value((num(v_26678) * 0.7));
}
// lockPanels 86059
Value f3148(Value q2_26745) { Globals& G = *now_; 
Value l_26746 = Value(array());
{ Box* i_26747 = box(Value(0.0));
for (bool t53016 = false;; t53016 = true) { if (t53016) { i_26747 = box(i_26747->v); (i_26747->v = Value((num(i_26747->v) + 1.0)));
 } if (!({ Value t53017 = i_26747->v; less(t53017, get(q2_26745, NM(1548), SITE(33426)), 0); })) break;
{
Value x02_26748 = ({ Value t53018 = get(q2_26745, NM(1547), SITE(33427)); element(t53018, i_26747->v); }); Value x12_26749 = ({ Value t53019 = get(q2_26745, NM(1547), SITE(33428)); element(t53019, add(i_26747->v, Value(1.0))); }); double n3_26750 = Jround(({ double t53020 = (num(x12_26749) - num(x02_26748)); (t53020 / G.P12_2488); })); double W6_26751 = ((num(x12_26749) - num(x02_26748)) / n3_26750);
{ double j_26752 = 0.0;
for (; (j_26752 < n3_26750); (j_26752 = (j_26752 + 1.0))) {
{
Value k_26753 = ({ const Value t53022[] = {q2_26745, i_26747->v, Value(j_26752)}; call(G.panelAt_2503, undefined, t53022, uint32_t(3)); }); double raw_26754 = ({ double t53029 = Jmod(num(({ Value t53025 = ({ Value t53024 = ({ const Value t53023[] = {q2_26745}; call(G.sum2_2504, undefined, t53023, uint32_t(1)); }); add(t53024, Value((num(i_26747->v) * 5.0))); }); add(t53025, Value(j_26752)); })), 8.0); (t53029 + (!equal(k_26753, TX(2024)) ? 0.0 : (equal(({ Value t53027; t53027 = ({ const Value t53028 = get(q2_26745, NM(1546), SITE(33430)); if (t53028.none()) goto L53026; get(t53028, NM(9), SITE(33431)); }); L53026: t53027; }), TX(1639)) ? 8.0 : (less(get(q2_26745, NM(77), SITE(33429)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_26755 = num((equal(k_26753, TX(2025)) ? i_26747->v : Value(((equal(k_26753, TX(2024)) || equal(k_26753, TX(2044))) ? raw_26754 : (equal(k_26753, TX(2049)) ? Jmod(raw_26754, 2.0) : (equal(k_26753, TX(2048)) ? Jmod(raw_26754, 5.0) : 0.0))))));
(void)({ const Value t53030 = l_26746; ({ const Value t53031[] = {made(SHAPE(492), {i_26747->v, Value(j_26752), add(x02_26748, Value(((j_26752 + 0.5) * W6_26751))), Value(W6_26751), k_26753, glue({k_26753, TX(470), Value(sd_26755)}), Value(function(w3149, "paint", 1, {k_26753, Value(sd_26755), q2_26745, Value(reinterpret_cast<uint64_t>(i_26747), 0)}, 2))})}; invoke(t53030, NM(5), SITE(33432), t53031, uint32_t(1)); }); });
}
} }
}
} }
return l_26746;
}
// fronts13 87911
Value f3209(Value K_27190) { Globals& G = *now_; 
Box* mat5_27207 = box();
if (!truthy(({ const Value t53994[] = {K_27190, TX(97)}; call(G.either2_2576, undefined, t53994, uint32_t(2)); }))) {
return undefined;
}
const Value t53995 = K_27190; needObject(t53995); Value world_27191 = get(t53995, NM(90), SITE(34056)); Value right_27192 = get(t53995, NM(264), SITE(34057)); Value box10_27193 = get(t53995, NM(204), SITE(34058)); Value PX_27194 = get(t53995, NM(260), SITE(34059)); Value PY_27195 = get(t53995, NM(261), SITE(34060)); Value f3_27196 = get(t53995, NM(154), SITE(34061)); Value dz_27197 = get(t53995, NM(249), SITE(34062)); Value s2_27198 = get(t53995, NM(81), SITE(34063)); Value around_27199 = get(t53995, NM(173), SITE(34064)); Value clearOf_27200 = get(t53995, NM(269), SITE(34065)); Value c2_27201 = get(t53995, NM(99), SITE(34066)); Value L2_27202 = get(t53995, NM(190), SITE(34067)); double z_27203 = 60.0; double m3_27204 = (num(f3_27196) / num(add(Value(z_27203), dz_27197))); double G14_27205 = 21.0; Value ink_27206 = ({ const Value t53996 = K_27190; ({ const Value t53997[] = {get(K_27190, NM(195), SITE(34068)), Value(0.7)}; invoke(t53996, NM(188), SITE(34069), t53997, uint32_t(2)); }); }); mat5_27207->v = Value(function(w3210, "mat5", 1, {K_27190, Value(reinterpret_cast<uint64_t>(mat5_27207), 0)}, 2));
(void)({ const Value t53998 = Value(function(w3211, "", 1, {K_27190, L2_27202}, 2)); set(mat5_27207->v, NM(1593), t53998, SITE(34070)); t53998; });
{ Box* i_27210 = box(Value((std::floor(((num(s2_27198) - ((({ Value t54001 = ({ const Value t54000[] = {s2_27198, Value(z_27203)}; call(PX_27194, undefined, t54000, uint32_t(2)); }); (num(t54001) - num(get(box10_27193, NM(0), SITE(34071)))); }) + 60.0) / m3_27204)) / G14_27205)) - 1.0)));
for (bool t53999 = false;; t53999 = true) { if (t53999) { i_27210 = box(i_27210->v); (i_27210->v = Value((num(i_27210->v) + 1.0)));
 } if (!({ Value t54003 = i_27210->v; less(t54003, Value(std::ceil((num(add(s2_27198, Value((((num(right_27192) - num(({ const Value t54002[] = {s2_27198, Value(z_27203)}; call(PX_27194, undefined, t54002, uint32_t(2)); }))) + 40.0) / m3_27204)))) / G14_27205))), 2); })) break;
{
double X_27211 = (num(i_27210->v) * G14_27205); Value r_27212 = Value(function(w3212, "r", 1, {world_27191, Value(reinterpret_cast<uint64_t>(i_27210), 0)}, 2)); Value t_27213 = ({ const Value t54004 = around_27199; ({ const Value t54005[] = {Value(function(w3213, "", 1, {Value(X_27211)}, 2))}; invoke(t54004, NM(326), SITE(34072), t54005, uint32_t(1)); }); });
if (truthy(({ const bool t54009 = ((!truthy(t_27213) || less(f3212(Value(0.0), world_27191, i_27210), Value(0.92), 1)) || !truthy(({ const Value t54006[] = {Value((X_27211 + (G14_27205 / 2.0))), Value(28.0)}; call(clearOf_27200, undefined, t54006, uint32_t(2)); }))); t54009 ? Value(t54009) : ({ const Value t54007 = around_27199; ({ const Value t54008[] = {Value(function(w3214, "", 1, {Value(X_27211), Value(G14_27205)}, 2))}; invoke(t54007, NM(8), SITE(34073), t54008, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t54010 = 0.9; set(c2_27201, NM(135), Value(t54010), SITE(34074)); t54010; });
(void)({ const Value t54011 = ink_27206; set(c2_27201, NM(131), t54011, SITE(34075)); t54011; });
Value P14_27214 = ({ const Value t54012[] = {K_27190, ({ const Value t54013[] = {Value(X_27211), Value(z_27203)}; call(PX_27194, undefined, t54013, uint32_t(2)); }), add(({ const Value t54014[] = {({ const Value t54015 = world_27191; ({ const Value t54016[] = {Value((X_27211 + (G14_27205 / 2.0)))}; invoke(t54015, NM(338), SITE(34076), t54016, uint32_t(1)); }); }), Value(z_27203)}; call(PY_27195, undefined, t54014, uint32_t(2)); }), Value(2.0)), Value(m3_27204), ink_27206}; call(G.pen4_1916, undefined, t54012, uint32_t(5)); });
(void)({ Value t54018 = i_27210->v; f3215(K_27190, P14_27214, r_27212, mat5_27207->v, num(t54018), G14_27205, ({ Value t54017 = G.SIGNS3_2597; element(t54017, Jmod((Jmod((num(i_27210->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3209(const Call& c) { (void)c;  return Value(f3209(c[0])); }
// house5 87924
Value f3215(Value K_27218, Value P14_27219, Value r_27220, Value mat5_27221, double i_27222, double G14_27223, Value name_27224) { Globals& G = *now_; 
const Value t54028 = K_27218; needObject(t54028); Value L2_27225 = get(t54028, NM(190), SITE(34089)); Value c2_27226 = get(t54028, NM(99), SITE(34090)); Value kind3_27228 = (truthy(double(i32(i_27222) & i32(1.0))) ? ({ const Value t54031 = ({ const Value t54029 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54030[] = {Value(function(w3217, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54029, NM(41), SITE(34091), t54030, uint32_t(1)); }); }); ({ const Value t54032[] = {Value(function(w3218, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54031, NM(326), SITE(34092), t54032, uint32_t(1)); }); }) : Value(f3216(i_27222, K_27218))); Value wall4_27229 = ({ const Value t54033[] = {({ Value t54035 = G.HULL4_2571; element(t54035, double(i32((num(({ const Value t54034[] = {Value(2.0)}; call(r_27220, undefined, t54034, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27221, undefined, t54033, uint32_t(1)); }); Value dark4_27230 = ({ const Value t54036[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27221, undefined, t54036, uint32_t(1)); }); Value col_27231 = ({ Value t54038 = listed({G.CYAN2_2566, G.AMBER3_2568, G.ROSE3_2569, G.MINT2_2570, G.VIOLET2_2567}); element(t54038, double(i32((num(({ const Value t54037[] = {Value(3.0)}; call(r_27220, undefined, t54037, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27232 = ({ const Value t54039 = K_27218; ({ const Value t54040[] = {({ const Value t54041 = K_27218; ({ const Value t54042[] = {({ const Value t54043 = mat5_27221; ({ const Value t54044[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t54043, NM(1593), SITE(34093), t54044, uint32_t(1)); }); }), G.WARM20_2563, Value((0.82 * num(({ const Value t54045 = L2_27225; ({ const Value t54046[] = {({ const Value t54047[] = {Value(4.0)}; call(r_27220, undefined, t54047, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t54045, NM(171), SITE(34094), t54046, uint32_t(4)); }); }))))}; invoke(t54041, NM(189), SITE(34095), t54042, uint32_t(3)); }); })}; invoke(t54039, NM(188), SITE(34096), t54040, uint32_t(1)); }); });

if (equal(kind3_27228, Value(0.0))) {
{
(void)f3196(K_27218, P14_27219, Value(9.0), Value(8.4), made(SHAPE(499), {mat5_27221, Value(i_27222), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, 8.6, 1.1, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(1.0))) {
{
for (Walk t54048(({ Arr* t54050 = array(3); t54050->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t54050->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t54050, (less(({ const Value t54051[] = {Value(6.0)}; call(r_27220, undefined, t54051, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t54050}; })); t54048.next();) { const Value t54049 = listOf(t54048.now()); Value x_27245 = element(t54049, 0.0); Value y_27246 = element(t54049, 1.0); Value w_27247 = element(t54049, 2.0);
{
(void)({ const Value t54052 = P14_27219; ({ const Value t54053[] = {listed({listed({add(x_27245, Value(1.0)), y_27246}), listed({x_27245, add(y_27246, Value(0.4)), x_27245, add(y_27246, Value(2.2))}), listed({x_27245, add(y_27246, Value(4.2)), add(x_27245, Value(1.2)), add(y_27246, Value(4.4))}), listed({Value((num(add(x_27245, w_27247)) - 1.2)), add(y_27246, Value(4.4))}), listed({add(x_27245, w_27247), add(y_27246, Value(4.2)), add(x_27245, w_27247), add(y_27246, Value(2.2))}), listed({add(x_27245, w_27247), add(y_27246, Value(0.4)), Value((num(add(x_27245, w_27247)) - 1.0)), y_27246})}), wall4_27229}; invoke(t54052, NM(456), SITE(34097), t54053, uint32_t(2)); }); });
(void)({ const Value t54054 = P14_27219; ({ const Value t54055[] = {listed({listed({listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(4.3))})}), listed({listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(4.3))})})}), null, Value(0.7)}; invoke(t54054, NM(205), SITE(34098), t54055, uint32_t(3)); }); });
{ double e_27248 = 0.0;
for (; ({ double t54057 = e_27248; (t54057 < std::floor((num(w_27247) / 3.4))); }); (e_27248 = (e_27248 + 1.0))) {
if (truthy(({ const Value t54059 = y_27246; truthy(t54059) ? t54059 : Value((std::fabs((num(({ Value t54058 = add(x_27245, Value(2.0)); add(t54058, Value((e_27248 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t54060 = P14_27219; ({ const Value t54061[] = {({ Value t54062 = add(x_27245, Value(2.0)); add(t54062, Value((e_27248 * 3.4))); }), add(y_27246, Value(2.5)), Value(0.85), ({ const Value t54063[] = {K_27218, ({ const Value t54064[] = {Value(i_27222), Value(e_27248), Value(double(i32(num(y_27246)) | i32(0.0)))}; call(G.hash_29, undefined, t54064, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54063, uint32_t(2)); }), Value(true)}; invoke(t54060, NM(207), SITE(34099), t54061, uint32_t(5)); }); });
}
} }
}
}
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (less(({ const Value t54065[] = {Value(6.0)}; call(r_27220, undefined, t54065, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(2.0))) {
{
(void)({ const Value t54066 = P14_27219; ({ const Value t54067[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27229}; invoke(t54066, NM(456), SITE(34100), t54067, uint32_t(2)); }); });
for (Walk t54068(listed({Value(0.82), Value(0.64)})); t54068.next();) { Value u_27249 = t54068.now();
(void)({ const Value t54069 = P14_27219; ({ const Value t54070[] = {listed({({ const Value t54071 = global(NM(126), SITE(34101)); ({ const Value t54072[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3222, "", 2, {u_27249}, 2))}; invoke(t54071, NM(127), SITE(34102), t54072, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t54069, NM(205), SITE(34103), t54070, uint32_t(3)); }); });
}
(void)({ const Value t54073 = P14_27219; ({ const Value t54074[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27232}; invoke(t54073, NM(456), SITE(34104), t54074, uint32_t(2)); }); });
(void)({ const Value t54075 = P14_27219; ({ const Value t54076[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t54075, NM(205), SITE(34105), t54076, uint32_t(3)); }); });
if (less(({ const Value t54077[] = {Value(7.0)}; call(r_27220, undefined, t54077, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54078 = P14_27219; ({ const Value t54079[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t54080[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27221, undefined, t54080, uint32_t(1)); })}; invoke(t54078, NM(456), SITE(34106), t54079, uint32_t(2)); }); });
}
}
(void)f3219(9.0, 7.3, 1.05, 0.0, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(3.0))) {
{
double h4_27253 = (8.0 + (5.0 * num(({ const Value t54081[] = {Value(8.0)}; call(r_27220, undefined, t54081, uint32_t(1)); }))));
(void)({ const Value t54082 = P14_27219; ({ const Value t54083[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27253 * 0.6))}), listed({Value(1.6), Value(h4_27253), Value(5.0), Value(h4_27253)}), listed({Value(11.0), Value((h4_27253 * 1.04))}), listed({Value(16.6), Value(h4_27253), Value(16.8), Value((h4_27253 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27229}; invoke(t54082, NM(456), SITE(34107), t54083, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_27226; const Value t54086 = get(t54084, NM(151), SITE(34108)); const double t54087 = (num(t54086) * 0.45); set(t54084, NM(151), Value(t54087), SITE(34109)); t54087; });
(void)({ const Value t54088 = P14_27219; ({ const Value t54089[] = {({ const Value t54090 = global(NM(126), SITE(34110)); ({ const Value t54091[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3223, "", 2, {Value(h4_27253)}, 2))}; invoke(t54090, NM(127), SITE(34111), t54091, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t54088, NM(205), SITE(34112), t54089, uint32_t(3)); }); });
(void)({ const Value t54092 = c2_27226; const Value t54094 = get(t54092, NM(151), SITE(34113)); const double t54095 = (num(t54094) / 0.45); set(t54092, NM(151), Value(t54095), SITE(34114)); t54095; });
{ double y_27256 = 4.0;
for (; (y_27256 < (h4_27253 - 2.0)); (void)(y_27256 = (y_27256 + 3.4))) {
{ double e_27257 = 0.0;
for (; (e_27257 < 4.0); (e_27257 = (e_27257 + 1.0))) {
(void)({ const Value t54098 = P14_27219; ({ const Value t54099[] = {listed({listed({Value((3.4 + (e_27257 * 3.4))), Value(y_27256)}), listed({Value((3.4 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((4.2 + (e_27257 * 3.4))), Value((y_27256 + 1.7))}), listed({Value((5.0 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((5.0 + (e_27257 * 3.4))), Value(y_27256)})}), ({ const Value t54100[] = {K_27218, ({ const Value t54101[] = {Value(i_27222), Value(e_27257), Value(double(i32(y_27256) | i32(0.0)))}; call(G.hash_29, undefined, t54101, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54100, uint32_t(2)); })}; invoke(t54098, NM(456), SITE(34115), t54099, uint32_t(2)); }); });
} }
} }
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (h4_27253 + 0.8), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
{
double tall_27258 = (2.0 + double(i32((num(({ const Value t54102[] = {Value(9.0)}; call(r_27220, undefined, t54102, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3219(9.0, (1.55 + (tall_27258 * 4.0)), 1.1, 0.7, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
{ double e_27259 = 0.0;
for (; (e_27259 < 3.0); (e_27259 = (e_27259 + 1.0))) {
{ double y_27260 = 0.0;
for (; (y_27260 < tall_27258); (y_27260 = (y_27260 + 1.0))) {
{
(void)({ const Value t54105 = P14_27219; ({ const Value t54106[] = {Value((0.6 + (e_27259 * 5.8))), Value((1.2 + (y_27260 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t54108 = double(i32(y_27260) & i32(1.0)); double(i32(t54108) ^ i32(double(i32(e_27259) & i32(1.0)))); })) ? wall4_27229 : ({ const Value t54107[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27221, undefined, t54107, uint32_t(1)); }))}; invoke(t54105, NM(204), SITE(34116), t54106, uint32_t(5)); }); });
if (truthy(({ const bool t54109 = !(e_27259 == 1.0); t54109 ? Value(t54109) : Value(y_27260); }))) {
(void)({ const Value t54110 = P14_27219; ({ const Value t54111[] = {Value((1.6 + (e_27259 * 5.8))), Value((2.2 + (y_27260 * 4.0))), Value(3.2), Value(1.6), ({ const Value t54112[] = {K_27218, ({ const Value t54113[] = {Value(i_27222), Value(e_27259), Value(y_27260)}; call(G.hash_29, undefined, t54113, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54112, uint32_t(2)); })}; invoke(t54110, NM(204), SITE(34117), t54111, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t54114 = P14_27219; ({ const Value t54115[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t54114, NM(205), SITE(34118), t54115, uint32_t(3)); }); });
(void)({ const Value t54116 = P14_27219; ({ const Value t54117[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t54118[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27221, undefined, t54118, uint32_t(1)); })}; invoke(t54116, NM(203), SITE(34119), t54117, uint32_t(2)); }); });
(void)f3221(9.0, 1.25, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3200(K_27218, P14_27219, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t54119[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27221, undefined, t54119, uint32_t(1)); }), dark4_27230);
}
}
}
}
}
return undefined;
}
// hi 88856
Value f3233(double X_27359, Value dx_27336, Value i0_27333, Value N8_27334, Value Y_27338) { Globals& G = *now_; 
Value u_27360 = ({ const Value t54416[] = {Value(((X_27359 / num(dx_27336)) - num(i0_27333))), Value(0.0), Value((num(N8_27334) - 1.001))}; call(G.clamp_25, undefined, t54416, uint32_t(3)); }); double j_27361 = double(i32(num(u_27360)) | i32(0.0));
return ({ const Value t54417[] = {element(Y_27338, j_27361), element(Y_27338, (j_27361 + 1.0)), Value((num(u_27360) - j_27361))}; call(G.mix_26, undefined, t54417, uint32_t(3)); });
}
// function 89162
Value w3266(const Call& c) { (void)c;   const double a2_27622 = num(c.fn->held_()[0]);  Value __27628 = c[0]; Value e_27629 = c[1]; 
return add(Value(a2_27622), e_27629);
}
// farwall 92368
Value f3466(Value K_29157) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59074 = get(K_29157, NM(344), SITE(36623)); element(t59074, get(K_29157, NM(345), SITE(36624))); }), NM(1152), SITE(36625))) && !truthy(get(({ Value t59075 = get(K_29157, NM(344), SITE(36626)); element(t59075, get(K_29157, NM(347), SITE(36627))); }), NM(1152), SITE(36628))))) {
return undefined;
}
const Value t59076 = K_29157; needObject(t59076); Value L2_29158 = get(t59076, NM(190), SITE(36629)); Value css11_29159 = get(t59076, NM(188), SITE(36630)); Value mixc12_29160 = get(t59076, NM(189), SITE(36631)); Value f3_29161 = get(t59076, NM(154), SITE(36632)); Value dz_29162 = get(t59076, NM(249), SITE(36633)); Value PX_29163 = get(t59076, NM(260), SITE(36634)); Value PY_29164 = get(t59076, NM(261), SITE(36635)); Value world_29165 = get(t59076, NM(90), SITE(36636)); Value c2_29166 = get(t59076, NM(99), SITE(36637)); Value z_29167 = add(get(K_29157, NM(1359), SITE(36638)), Value(0.7)); double m3_29168 = (num(f3_29161) / num(add(z_29167, dz_29162))); Value F6_29169 = ({ const Value t59077[] = {K_29157}; call(G.near6_1913, undefined, t59077, uint32_t(1)); }); double thin2_29170 = (1.0 - (0.8 * num(({ const Value t59078[] = {Value(((num(get(K_29157, NM(343), SITE(36639))) * m3_29168) / 14.0))}; call(G.clamp_25, undefined, t59078, uint32_t(1)); }))));
for (Walk t59079(({ const Value t59081[] = {K_29157, Value(10.0), Value(function(w3467, "", 1, {K_29157}, 2))}; call(G.runs2_2775, undefined, t59081, uint32_t(3)); })); t59079.next();) { const Value t59080 = listOf(t59079.now()); Value a2_29172 = element(t59080, 0.0); Value b_29173 = element(t59080, 1.0);
{
(void)({ const Value t59082[] = {K_29157, a2_29172, b_29173, z_29167, Value((-0.2)), Value(1.05), ({ const Value t59083[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29169, undefined, t59083, uint32_t(1)); })}; call(G.band2_2776, undefined, t59082, uint32_t(7)); });
(void)({ const Value t59084[] = {K_29157, a2_29172, b_29173, z_29167, Value(0.93), Value(1.05), ({ const Value t59085[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29169, undefined, t59085, uint32_t(1)); })}; call(G.band2_2776, undefined, t59084, uint32_t(7)); });
for (Walk t59086(({ const Value t59088[] = {K_29157, Value(10.0), Value(function(w3468, "", 1, {a2_29172, b_29173, world_29165}, 2))}; call(G.runs2_2775, undefined, t59088, uint32_t(3)); })); t59086.next();) { const Value t59087 = listOf(t59086.now()); Value p_29175 = element(t59087, 0.0); Value q2_29176 = element(t59087, 1.0);
{
bool clear_29177 = less(({ const Value t59089[] = {get(world_29165, NM(72), SITE(36640)), Value(4812.0), Value(std::floor((num(p_29175) / 400.0)))}; call(G.hash_29, undefined, t59089, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t59090[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.05), Value(3.1), (clear_29177 ? ({ const Value t59091[] = {({ const Value t59092[] = {({ const Value t59093 = L2_29158; ({ const Value t59094[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t59093, NM(229), SITE(36641), t59094, uint32_t(1)); }); }), get(L2_29158, NM(238), SITE(36642)), Value(0.5)}; call(mixc12_29160, undefined, t59092, uint32_t(3)); }), Value(0.34)}; call(css11_29159, undefined, t59091, uint32_t(2)); }) : ({ const Value t59095[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29169, undefined, t59095, uint32_t(1)); }))}; call(G.band2_2776, undefined, t59090, uint32_t(7)); });
if (!clear_29177) {
(void)({ const Value t59096[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.7), Value(1.86), ({ const Value t59097[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29169, undefined, t59097, uint32_t(1)); })}; call(G.band2_2776, undefined, t59096, uint32_t(7)); });
}
(void)({ const Value t59098[] = {K_29157, p_29175, q2_29176, z_29167, Value(4.0), Value(1.05), Value(3.15), ({ const Value t59099[] = {({ const Value t59100[] = {({ const Value t59101 = L2_29158; ({ const Value t59102[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59101, NM(229), SITE(36643), t59102, uint32_t(1)); }); }), get(L2_29158, NM(62), SITE(36644)), Value(0.2)}; call(mixc12_29160, undefined, t59100, uint32_t(3)); }), Value((0.75 * thin2_29170))}; call(css11_29159, undefined, t59099, uint32_t(2)); }), Value(1.1)}; call(G.posts_2777, undefined, t59098, uint32_t(9)); });
(void)({ const Value t59103[] = {K_29157, p_29175, q2_29176, z_29167, Value(3.05), Value(3.2), ({ const Value t59104[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29169, undefined, t59104, uint32_t(1)); })}; call(G.band2_2776, undefined, t59103, uint32_t(7)); });
}
}
(void)({ const Value t59105[] = {K_29157, a2_29172, b_29173, z_29167, Value(8.0), Value(0.0), Value(0.95), ({ const Value t59106[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29170))}; call(css11_29159, undefined, t59106, uint32_t(2)); }), Value(1.0)}; call(G.posts_2777, undefined, t59105, uint32_t(9)); });
{ double X_29178 = (std::ceil((num(a2_29172) / 40.0)) * 40.0);
for (; less(Value(X_29178), b_29173, 0); (void)(X_29178 = (X_29178 + 40.0))) {
{
Value x_29179 = ({ const Value t59108[] = {Value(X_29178), z_29167}; call(PX_29163, undefined, t59108, uint32_t(2)); }); Value y_29180 = ({ const Value t59109[] = {add(({ const Value t59110 = world_29165; ({ const Value t59111[] = {Value(X_29178)}; invoke(t59110, NM(338), SITE(36645), t59111, uint32_t(1)); }); }), Value(9.4)), z_29167}; call(PY_29164, undefined, t59109, uint32_t(2)); });
(void)({ const Value t59112 = c2_29166; invoke(t59112, NM(132), SITE(36646), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_29166; ({ const Value t59114[] = {x_29179, ({ const Value t59115[] = {add(({ const Value t59116 = world_29165; ({ const Value t59117[] = {Value(X_29178)}; invoke(t59116, NM(338), SITE(36647), t59117, uint32_t(1)); }); }), Value(1.0)), z_29167}; call(PY_29164, undefined, t59115, uint32_t(2)); })}; invoke(t59113, NM(139), SITE(36648), t59114, uint32_t(2)); }); });
(void)({ const Value t59118 = c2_29166; ({ const Value t59119[] = {x_29179, y_29180}; invoke(t59118, NM(138), SITE(36649), t59119, uint32_t(2)); }); });
(void)({ const Value t59120 = c2_29166; ({ const Value t59121[] = {x_29179, Value((num(y_29180) - (0.7 * m3_29168))), add(x_29179, Value((1.9 * m3_29168))), Value((num(y_29180) - (0.8 * m3_29168)))}; invoke(t59120, NM(322), SITE(36650), t59121, uint32_t(4)); }); });
(void)({ const Value t59123 = ({ const Value t59122[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29169, undefined, t59122, uint32_t(1)); }); set(c2_29166, NM(131), t59123, SITE(36651)); t59123; });
(void)({ const double t59124 = 1.5; set(c2_29166, NM(135), Value(t59124), SITE(36652)); t59124; });
(void)({ const Value t59125 = c2_29166; invoke(t59125, NM(136), SITE(36653), nullptr, uint32_t(0)); });
(void)({ const Value t59131 = ({ const Value t59126[] = {({ const Value t59127[] = {({ const Value t59128 = L2_29158; ({ const Value t59129[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t59128, NM(229), SITE(36654), t59129, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t59130[] = {K_29157}; call(G.eve3_2639, undefined, t59130, uint32_t(1)); })}; call(mixc12_29160, undefined, t59127, uint32_t(3)); })}; call(css11_29159, undefined, t59126, uint32_t(1)); }); set(c2_29166, NM(49), t59131, SITE(36655)); t59131; });
(void)({ const Value t59132 = c2_29166; ({ const Value t59133[] = {add(x_29179, Value((1.5 * m3_29168))), Value((num(y_29180) - (0.92 * m3_29168))), Value((1.1 * m3_29168)), Value((0.2 * m3_29168))}; invoke(t59132, NM(235), SITE(36656), t59133, uint32_t(4)); }); });
if (less(({ const Value t59134[] = {K_29157}; call(G.eve3_2639, undefined, t59134, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59135[] = {K_29157, add(x_29179, Value((2.0 * m3_29168))), Value((num(y_29180) - (0.7 * m3_29168))), Value((3.6 * m3_29168)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t59136[] = {K_29157}; call(G.eve3_2639, undefined, t59136, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59135, uint32_t(6)); });
}
}
} }
if (less(({ const Value t59137[] = {K_29157}; call(G.eve3_2639, undefined, t59137, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29181 = (std::ceil((num(a2_29172) / 8.0)) * 8.0);
for (; less(Value(X_29181), b_29173, 0); (void)(X_29181 = (X_29181 + 8.0))) {
{
(void)({ const Value t59141 = ({ const Value t59139[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t59140[] = {K_29157}; call(G.eve3_2639, undefined, t59140, uint32_t(1)); }))) * thin2_29170))}; call(css11_29159, undefined, t59139, uint32_t(2)); }); set(c2_29166, NM(49), t59141, SITE(36657)); t59141; });
(void)({ const Value t59142 = c2_29166; ({ const Value t59143[] = {Value((num(({ const Value t59144[] = {Value(X_29181), z_29167}; call(PX_29163, undefined, t59144, uint32_t(2)); })) - 1.0)), ({ const Value t59145[] = {add(({ const Value t59146 = world_29165; ({ const Value t59147[] = {Value(X_29181)}; invoke(t59146, NM(338), SITE(36658), t59147, uint32_t(1)); }); }), Value(0.8)), z_29167}; call(PY_29164, undefined, t59145, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t59142, NM(235), SITE(36659), t59143, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// at11 94834
Value f3488(Value c2_29353, Value x_29354, Value y_29355, Box* M6_29343) { 
(void)({ Value t59550 = M6_29343->v; if (!truthy(t59550)) { t59550 = ({ const Value t59551 = c2_29353; invoke(t59551, NM(1291), SITE(36890), nullptr, uint32_t(0)); }); M6_29343->v = t59550; } t59550; });
return listed({({ double t59553 = ({ double t59552 = (num(get(M6_29343->v, NM(100), SITE(36891))) * num(x_29354)); (t59552 + (num(get(M6_29343->v, NM(99), SITE(36892))) * num(y_29355))); }); add(Value(t59553), get(M6_29343->v, NM(586), SITE(36893))); }), ({ double t59555 = ({ double t59554 = (num(get(M6_29343->v, NM(169), SITE(36894))) * num(x_29354)); (t59554 + (num(get(M6_29343->v, NM(755), SITE(36895))) * num(y_29355))); }); add(Value(t59555), get(M6_29343->v, NM(154), SITE(36896))); })});
}
// closePath 94882
Value w3494(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];   
(void)(cur_29345->v = null);
(void)({ const Value t59590 = get(own8_29342, NM(137), SITE(36919)); ({ const Value t59591[] = {self}; invoke(t59590, NM(272), SITE(36920), t59591, uint32_t(1)); }); });
return undefined;
}
// function 97947
Value w3578(const Call& c) { (void)c;     Value s2_30033 = c[0]; 
return listed({get(s2_30033, NM(598), SITE(37828)), (truthy(get(s2_30033, NM(209), SITE(37832))) ? get(get(s2_30033, NM(209), SITE(37829)), NM(599), SITE(37830)) : get(s2_30033, NM(599), SITE(37831)))});
}
// order 98024
Value f3588(Value l_30059) { Globals& G = *now_; 
Value g_30060 = ({ const Value t60957 = l_30059; ({ const Value t60958[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t60957, NM(4), SITE(37941), t60958, uint32_t(1)); }); });
{ double i_30064 = (num(lengthOf(g_30060, SITE(37942))) - 1.0);
for (; (i_30064 >= 0.0); (i_30064 = (i_30064 - 1.0))) {
{
Value s2_30065 = element(g_30060, i_30064);
double b_30066 = 0.0;
{ double e_30067 = (i_30064 + 1.0);
for (; ({ double t60961 = e_30067; less(Value(t60961), lengthOf(g_30060, SITE(37943)), 0); }); (e_30067 = (e_30067 + 1.0))) {
{
Value q2_30068 = element(g_30060, e_30067); Value c2_30069 = ({ const Value t60962[] = {get(s2_30065, NM(297), SITE(37944)), get(s2_30065, NM(597), SITE(37945)), get(q2_30068, NM(297), SITE(37946)), get(q2_30068, NM(597), SITE(37947))}; call(G.cross2_2987, undefined, t60962, uint32_t(4)); });
if (less(c2_30069, Value(0.2), 2)) {
continue;
}
if ((less(c2_30069, Value((0.8 * ({ Value t60963 = get(s2_30065, NM(32), SITE(37948)); Jmin(num(t60963), num(get(q2_30068, NM(32), SITE(37949)))); }))), 1) && (((equal(get(q2_30068, NM(9), SITE(37950)), TX(1711)) && ({ Value t60964 = get(s2_30065, NM(155), SITE(37951)); less(t60964, Value((0.5 * num(get(q2_30068, NM(155), SITE(37952))))), 0); })) && ({ Value t60965 = get(s2_30065, NM(32), SITE(37953)); less(t60965, Value((num(get(q2_30068, NM(32), SITE(37954))) * 0.7)), 1); })) || ((equal(get(s2_30065, NM(9), SITE(37955)), TX(1711)) && ({ Value t60966 = get(q2_30068, NM(155), SITE(37956)); less(t60966, Value((0.5 * num(get(s2_30065, NM(155), SITE(37957))))), 0); })) && ({ Value t60967 = get(q2_30068, NM(32), SITE(37958)); less(t60967, Value((num(get(s2_30065, NM(32), SITE(37959))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_30068, NM(9), SITE(37960)), TX(1711))) {
{
(void)({ const double t60969 = ({ Value t60968 = get(s2_30065, NM(827), SITE(37961)); Jmax(num(t60968), (num(get(q2_30068, NM(827), SITE(37962))) * 0.8)); }); set(s2_30065, NM(827), Value(t60969), SITE(37963)); t60969; });
(void)(b_30066 = ({ double t60972 = b_30066; Jmax(t60972, num(({ Value t60971 = get(q2_30068, NM(169), SITE(37964)); add(t60971, Value((({ Value t60970 = get(q2_30068, NM(827), SITE(37965)); (num(t60970) - num(get(s2_30065, NM(827), SITE(37966)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t60974 = ({ Value t60973 = get(q2_30068, NM(827), SITE(37967)); Jmax(num(t60973), (num(get(s2_30065, NM(827), SITE(37968))) * 0.8)); }); set(q2_30068, NM(827), Value(t60974), SITE(37969)); t60974; });
(void)(b_30066 = ({ double t60977 = b_30066; Jmax(t60977, num(({ Value t60976 = get(q2_30068, NM(169), SITE(37970)); add(t60976, Value((({ Value t60975 = get(q2_30068, NM(827), SITE(37971)); (num(t60975) - num(get(s2_30065, NM(827), SITE(37972)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_30069, Value((0.45 * num(get(s2_30065, NM(32), SITE(37973))))), 1) && !(({ Value t60978 = get(q2_30068, NM(155), SITE(37974)); less(t60978, Value((0.55 * num(get(s2_30065, NM(155), SITE(37975))))), 0); }) && ({ Value t60979 = get(q2_30068, NM(32), SITE(37976)); less(t60979, Value((0.5 * num(get(s2_30065, NM(32), SITE(37977))))), 0); })))) {
(void)(b_30066 = ({ double t60981 = b_30066; Jmax(t60981, num(add(({ Value t60980 = get(q2_30068, NM(169), SITE(37978)); add(t60980, get(q2_30068, NM(827), SITE(37979))); }), Value(0.8)))); }));
} else {
if (((({ Value t60982 = get(q2_30068, NM(32), SITE(37980)); less(t60982, Value((0.6 * num(get(s2_30065, NM(32), SITE(37981))))), 0); }) && less(c2_30069, Value((0.8 * num(get(q2_30068, NM(32), SITE(37982))))), 1)) && ({ Value t60983 = get(q2_30068, NM(155), SITE(37983)); less(t60983, Value((0.8 * num(get(s2_30065, NM(155), SITE(37984))))), 0); }))) {
(void)({ const Value t60984 = s2_30065; set(q2_30068, NM(371), t60984, SITE(37985)); t60984; });
}
}
}
} }
(void)({ const double t60985 = b_30066; set(s2_30065, NM(169), Value(t60985), SITE(37986)); t60985; });
}
} }
for (Walk t60986(g_30060); t60986.next();) { Value q2_30070 = t60986.now();
if (truthy(({ const Value t60987 = get(q2_30070, NM(371), SITE(37987)); !truthy(t60987) ? t60987 : Value(equal(get(q2_30070, NM(169), SITE(37988)), Value(0.0))); }))) {
{
(void)({ const double t60988 = Jmin(num(get(q2_30070, NM(827), SITE(37989))), 1.8); set(q2_30070, NM(827), Value(t60988), SITE(37990)); t60988; });
(void)({ const double t60990 = ({ Value t60989 = get(get(q2_30070, NM(371), SITE(37991)), NM(169), SITE(37992)); (num(t60989) - num(get(q2_30070, NM(827), SITE(37993)))); }); set(q2_30070, NM(169), Value(t60990), SITE(37994)); t60990; });
}
}
}
double base9_30061 = num(({ const Value t60991 = global(NM(39), SITE(37995)); ({ Arr* t60992 = array(2); t60992->push(Value(0.0)); spread(t60992, ({ const Value t60993 = g_30060; ({ const Value t60994[] = {Value(function(w3590, "", 1, {}, 2))}; invoke(t60993, NM(41), SITE(37996), t60994, uint32_t(1)); }); })); const Value t60992r = invoke(t60991, NM(251), SITE(37997), t60992->a, uint32_t(t60992->n)); keep(t60992); t60992r; }); }));
for (Walk t60995(g_30060); t60995.next();) { Value s2_30072 = t60995.now();
(void)({ const Value t60996 = s2_30072; const Value t60998 = get(t60996, NM(169), SITE(37998)); const double t60999 = (num(t60998) - base9_30061); set(t60996, NM(169), Value(t60999), SITE(37999)); t60999; });
}

for (Walk t61000(l_30059); t61000.next();) { Value s2_30076 = t61000.now();
if (equal(get(s2_30076, NM(1640), SITE(38000)), TX(2241))) {
(void)f3591(s2_30076);
}
}
for (Walk t61001(l_30059); t61001.next();) { Value s2_30077 = t61001.now();
if (equal(get(s2_30077, NM(1640), SITE(38001)), TX(2240))) {
{
Value u_30078 = ({ const Value t61002 = g_30060; ({ const Value t61003[] = {Value(function(w3592, "", 1, {s2_30077}, 2))}; invoke(t61002, NM(326), SITE(38002), t61003, uint32_t(1)); }); });
(void)({ const double t61004 = (truthy(u_30078) ? (num(get(u_30078, NM(169), SITE(38003))) - 0.5) : 0.0); set(s2_30077, NM(169), Value(t61004), SITE(38004)); t61004; });
}
}
}
return undefined;
}
// function 98335
Value w3641(const Call& c) { (void)c;     Value q2_30338 = c[0]; 
return get(q2_30338, NM(155), SITE(38328));
}
// p 99742
Value f3779(double q2_31125, double k_31126, double X_31116, Value o_31117, double r_31119, Value y_31118, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
return ({ Value t62704 = add(o_31117, Value(((std::cos(q2_31125) * r_31119) * k_31126))); f3781(Value(X_31116), t62704, add(y_31118, Value(((std::sin(q2_31125) * r_31119) * k_31126))), out7_31086, cache2_31091, sc_31084, S03_31088); });
}
// front 102068
Value w3889(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const double W6_31741 = num(c.fn->held_()[1]); const double h4_31738 = num(c.fn->held_()[2]); const Value glass3_31744 = c.fn->held_()[3]; const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31752 = c[0]; 
(void)({ const Value t63489 = P14_31752; ({ const Value t63490[] = {f3883(undefined, sec6_31742)}; invoke(t63489, NM(154), SITE(39671), t63490, uint32_t(1)); }); });
(void)({ const Value t63491 = P14_31752; ({ const Value t63492[] = {(truthy(box10_31740) ? glue({TX(2295), Value(((-W6_31741) * 0.86)), TX(25), Value((h4_31738 * 0.45)), TX(2300), Value((W6_31741 * 1.72)), TX(2301), Value((h4_31738 * 0.3)), TX(2300), Value(((-W6_31741) * 1.72)), TX(2297)}) : glass3_31744), TX(1408)}; invoke(t63491, NM(154), SITE(39672), t63492, uint32_t(2)); }); });
(void)({ const Value t63493 = P14_31752; ({ const Value t63494[] = {TX(166), glue({TX(2295), Value((W6_31741 * 0.6)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.3)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.3)), TX(2297)})}; invoke(t63493, NM(217), SITE(39673), t63494, uint32_t(2)); }); });
(void)({ const Value t63495 = P14_31752; ({ const Value t63496[] = {glue({TX(2295), Value(((-W6_31741) * 0.5)), TX(25), Value((low9_31745 * 0.3)), TX(2300), Value(W6_31741), TX(2301), Value((low9_31745 * 0.14)), TX(2300), Value((-W6_31741)), TX(2297)}), TX(1408)}; invoke(t63495, NM(154), SITE(39674), t63496, uint32_t(2)); }); });
(void)({ const Value t63497 = P14_31752; ({ const Value t63498[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2305), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63497, NM(154), SITE(39675), t63498, uint32_t(2)); }); });
return undefined;
}
// function 102445
Value w3963(const Call& c) { (void)c;      
return null;
}
// function 102551
Value w3990(const Call& c) { (void)c;     Value q2_32341 = c[0]; 
return Value((({ Value t64531 = element(q2_32341, 0.0); (num(t64531) - (num(element(q2_32341, 2.0)) / 2.0)); }) - 1.0));
}
// up6 102659
Value f4011(double d_32485, Box* topH_31798, Value len_31766, Value m3_32483, Value liftH_31796, Value Ol_31774) { 
return ({ Value t64580 = ({ const Value t64575 = ({ const Value t64574[] = {Value(((num(len_31766) - num(m3_32483)) + d_32485))}; call(topH_31798->v, undefined, t64574, uint32_t(1)); }); !t64575.none() ? t64575 : f3902(Value(((num(len_31766) - num(m3_32483)) + d_32485)), Ol_31774, len_31766); }); add(t64580, ({ const Value t64576 = global(NM(39), SITE(40215)); ({ Arr* t64577 = array(1); spread(t64577, ({ const Value t64578 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t64579[] = {Value(function(w4012, "", 1, {liftH_31796, Value(d_32485)}, 2))}; invoke(t64578, NM(41), SITE(40216), t64579, uint32_t(1)); }); })); const Value t64577r = invoke(t64576, NM(252), SITE(40217), t64577->a, uint32_t(t64577->n)); keep(t64577); t64577r; }); })); });
}
// function 107132
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32815 = c.fn->held_()[0]; const Value front5_32816 = c.fn->held_()[1]; const Value d_32817 = c.fn->held_()[2];   
(void)({ const Value t65648 = P14_32815; ({ const Value t65649[] = {({ const Value t65650[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3162, undefined, t65650, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t65648, NM(154), SITE(40673), t65649, uint32_t(3)); }); });
for (Walk t65651((truthy(front5_32816) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t65651.next();) { const Value t65652 = listOf(t65651.now()); Value x_32818 = element(t65652, 0.0); Value y_32819 = element(t65652, 1.0); Value c2_32820 = element(t65652, 2.0);
{
(void)({ const Value t65653 = P14_32815; ({ const Value t65654[] = {({ const Value t65655[] = {Value((num(x_32818) - 16.0)), Value((num(y_32819) - 40.0)), add(x_32818, Value(16.0)), Value((num(y_32819) - 8.0)), Value(5.0)}; call(G.bx_3162, undefined, t65655, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t65653, NM(154), SITE(40674), t65654, uint32_t(3)); }); });
(void)({ const Value t65656[] = {P14_32815, listed({listed({x_32818, y_32819, c2_32820})}), Value(0.8)}; call(G.crowd2_3275, undefined, t65656, uint32_t(3)); });
}
}
(void)({ const Value t65657 = P14_32815; ({ const Value t65658[] = {d_32817, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3172, Value(0.42)})})}; invoke(t65657, NM(192), SITE(40675), t65658, uint32_t(4)); }); });
return undefined;
}
// function 131522
Value w4194(const Call& c) { (void)c;   const Value fun_33577 = c.fn->held_()[0];  Value c2_33582 = c[0]; 
return Value(!f4193(c2_33582));
}
// speed 132133
double f4220(double k_33700, Value pos_33689) { Globals& G = *now_; 
return (({ double t67565 = ({ Value t67564 = ({ const Value t67562[] = {pos_33689, Value(((k_33700 / 2.0) + 1.2))}; call(G.at8_3947, undefined, t67562, uint32_t(2)); }); (num(t67564) - num(({ const Value t67563[] = {pos_33689, Value(((k_33700 / 2.0) - 1.2))}; call(G.at8_3947, undefined, t67563, uint32_t(2)); }))); }); (t67565 / (Jmin(((k_33700 / 2.0) + 1.2), (num(lengthOf(pos_33689, SITE(41755))) - 1.0)) - Jmax(((k_33700 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// dreamFor 139078
Value f4307(Value s2_34094, Value c2_34095, Box* die2_33842) { 
Value k_34096 = ({ const Value t68311 = f4304(s2_34094, die2_33842); ({ const Value t68312[] = {Value(function(w4308, "", 1, {c2_34095}, 2))}; invoke(t68311, NM(326), SITE(42572), t68312, uint32_t(1)); }); });
return (truthy(({ const Value t68315 = k_34096; !truthy(t68315) ? t68315 : Value(!truthy(({ const Value t68314 = get(get(s2_34094, NM(1815), SITE(42573)), NM(1818), SITE(42574)); !truthy(t68314) ? t68314 : Value(({ Value t68313 = get(get(get(s2_34094, NM(1815), SITE(42575)), NM(1818), SITE(42576)), NM(1), SITE(42577)); !equal(t68313, get(c2_34095, NM(1), SITE(42578))); })); }))); })) ? k_34096 : TX(26));
}
// mk 140335
Value f4450(Value by2_34531, Value g_34532, double base9_34533, Value s2_34523, double k_34524) { Globals& G = *now_; 
Value o_34534 = ({ const Value t69698 = G.GOALS_4277; const Value t69699 = element(t69698, g_34532); ({ const Value t69700[] = {s2_34523}; call(t69699, t69698, t69700, uint32_t(1)); }); });
return ({ Obj* t69701 = object(6); t69701->put(NM(1752), by2_34531); copyInto(t69701, o_34534); t69701->put(NM(907), Value(0.0)); t69701->put(NM(828), ({ const Value t69702[] = {Value((base9_34533 * k_34524))}; call(G.round52_4133, undefined, t69702, uint32_t(1)); })); t69701->put(NM(603), ({ const Value t69703[] = {Value(((base9_34533 * k_34524) * 0.2))}; call(G.round52_4133, undefined, t69703, uint32_t(1)); })); t69701->put(NM(837), Value(({ double t69705 = G.LAST_RACE_4179; Jmin(t69705, num(({ Value t69704 = get(s2_34523, NM(1789), SITE(43749)); add(t69704, Value((equal(g_34532, TX(2934)) ? 9.0 : 8.0))); }))); }))); Value{t69701}; });
}
// function 141508
Value w4493(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34674 = c[0]; 
return Value(({ Value t70294 = element(get(e_34666, NM(1969), SITE(44310)), k3_34674); !equal(t70294, get(e_34666, NM(1967), SITE(44311))); }));
}
// function 142033
Value w4534(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34852 = c.fn->held_()[0];  Value id_34869 = c[0]; 
return ({ const Value t71137[] = {s2_34852, id_34869}; call(G.nameOf_4231, undefined, t71137, uint32_t(2)); });
}
// function 142215
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value j_34922 = c[0]; 
return Value((!truthy(({ const Value t71397 = G.GONE_3916; ({ const Value t71398[] = {get(j_34922, NM(78), SITE(45519))}; invoke(t71397, NM(10), SITE(45520), t71398, uint32_t(1)); }); })) && !truthy(({ const Value t71399 = G.GONE_3916; ({ const Value t71400[] = {({ Value t71402; t71402 = ({ const Value t71403 = get(j_34922, NM(898), SITE(45521)); if (t71403.none()) goto L71401; get(t71403, NM(78), SITE(45522)); }); L71401: t71402; })}; invoke(t71399, NM(10), SITE(45523), t71400, uint32_t(1)); }); }))));
}
// function 143777
Value w4681(const Call& c) { (void)c;     Value q2_35356 = c[0]; 
return Value(!equal(get(q2_35356, NM(171), SITE(46277)), TX(189)));
}
// function 144615
Value w4762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35650 = c[0]; 
(void)({ const Value t73126 = p2_35650; ({ const Value t73127[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3740)}; invoke(t73126, NM(97), SITE(46642), t73127, uint32_t(5)); }); });
(void)({ const Value t73128 = G.HAM_4458; ({ const Value t73129[] = {Value(function(w4763, "", 2, {p2_35650}, 2))}; invoke(t73128, NM(12), SITE(46643), t73129, uint32_t(1)); }); });
return undefined;
}
// function 145041
Value w4803(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35749 = truthy(c.fn->held_()[0]); const bool fresh4_35755 = truthy(c.fn->held_()[1]);  Value p2_35762 = c[0]; 
return (clu_35749 ? ({ const Value t73374[] = {p2_35762, made(SHAPE(761), {Value(fresh4_35755)})}; call(G.clutch_3730, undefined, t73374, uint32_t(2)); }) : ({ const Value t73375[] = {p2_35762}; call(G.gears_3767, undefined, t73375, uint32_t(1)); }));
}
// function 146287
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36083 = c.fn->held_()[0]; const double L2_36080 = num(c.fn->held_()[1]);   
return ({ const Value t74508[] = {p3_36083, Value(L2_36080), TX(3487)}; call(G.spanner_3742, undefined, t74508, uint32_t(3)); });
}
// function 147378
Value w4956(const Call& c) { (void)c;     Value p2_36250 = c[0]; 
(void)({ const Value t74983 = p2_36250; ({ const Value t74984[] = {TX(4080), TX(4071)}; invoke(t74983, NM(755), SITE(47600), t74984, uint32_t(2)); }); });
return undefined;
}
// function 148318
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0];  Value p2_37056 = c[0]; 
return ({ const Value t76461[] = {p2_37056, made(SHAPE(883), {Value(less(t_37047, Value(2.18), 1)), Value((less(t_37047, Value(2.1), 0) ? (num(t_37047) * 9.0) : (num(t_37047) * 3.0)))})}; call(G.turbo_3731, undefined, t76461, uint32_t(2)); });
}
// at 148454
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37158 = num(c.fn->held_()[0]); const Value clear_37159 = c.fn->held_()[1]; const Value c2_37153 = c.fn->held_()[2]; const Value G14_37154 = c.fn->held_()[3]; const Value H1_37157 = c.fn->held_()[4]; const Value H22_37161 = c.fn->held_()[5]; const Value d_37160 = c.fn->held_()[6]; const Value far6_37162 = c.fn->held_()[7]; const Value i1_37155 = c.fn->held_()[8]; const Value i2_37156 = c.fn->held_()[9];  Value t_37169 = c[0]; 
bool a2_37170 = less(t_37169, Value(3.75), 0); Value y_37171 = (a2_37170 ? ({ const Value t76638[] = {Value(y02_37158), clear_37159, ({ const Value t76639[] = {t_37169, Value(0.3), Value(2.1)}; call(G.S21_4622, undefined, t76639, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76638, uint32_t(3)); }) : ({ const Value t76640[] = {clear_37159, Value(y02_37158), ({ const Value t76641[] = {t_37169, Value(5.4), Value(7.0)}; call(G.S21_4622, undefined, t76641, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76640, uint32_t(3)); })); double dx_37172 = (a2_37170 ? (1.9 * num(({ const Value t76642[] = {t_37169, Value(2.3), Value(4.0)}; call(G.S21_4622, undefined, t76642, uint32_t(3)); }))) : (less(t_37169, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t76643[] = {t_37169, Value(3.6), Value(5.3)}; call(G.S21_4622, undefined, t76643, uint32_t(3)); })))) : (1.9 * num(({ const Value t76644[] = {t_37169, Value(7.4), Value(9.0)}; call(G.S21_4622, undefined, t76644, uint32_t(3)); }))))); Value h4_37173 = ({ Value t76649 = ({ Obj* t76645 = object(2); copyInto(t76645, G14_37154); t76645->put(NM(176), (a2_37170 ? H1_37157 : H22_37161)); Value{t76645}; }); f5172(c2_37153, t76649, y_37171, dx_37172, (truthy(({ const Value t76648 = ({ const Value t76646[] = {t_37169, Value(0.2), Value(2.1)}; call(G.on8_4623, undefined, t76646, uint32_t(3)); }); truthy(t76648) ? t76648 : ({ const Value t76647[] = {t_37169, Value(5.4), Value(7.0)}; call(G.on8_4623, undefined, t76647, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_37169) * 9.0)))) : 0.0)); }); Value stay_37174 = ({ Value t76650 = get(h4_37173, NM(76), SITE(48669)); add(t76650, Value((num(d_37160) * 0.66))); }); bool run9_37175 = less(t_37169, Value(10.6), 1); Value turn4_37176 = ({ const Value t76651[] = {t_37169, Value(9.7), Value(10.6)}; call(G.on8_4623, undefined, t76651, uint32_t(3)); });
Value m3_37177 = undefined;
if (less(t_37169, Value(8.7), 0)) {
{
(void)(m3_37177 = made(SHAPE(765), {get(c2_37153, NM(877), SITE(48670)), stay_37174, Value((-num(d_37160))), t_37169, (truthy(({ const Value t76654 = ({ const Value t76652[] = {t_37169, Value(0.2), Value(2.1)}; call(G.on8_4623, undefined, t76652, uint32_t(3)); }); truthy(t76654) ? t76654 : ({ const Value t76653[] = {t_37169, Value(5.4), Value(7.0)}; call(G.on8_4623, undefined, t76653, uint32_t(3)); }); })) ? TX(190) : TX(908))}));
if (equal(get(m3_37177, NM(84), SITE(48671)), TX(190))) {
(void)({ Value t76656 = m3_37177; Value t76657 = ({ Value t76655 = get(h4_37173, NM(76), SITE(48672)); add(t76655, Value((num(d_37160) * 0.42))); }); f4698(t76656, t76657, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37169) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t76659 = ({ const Value t76658[] = {t_37169, Value(2.3), Value(5.3)}; call(G.on8_4623, undefined, t76658, uint32_t(3)); }); truthy(t76659) ? t76659 : Value(less(t_37169, Value(7.4), 1)); }))) {
(void)({ Value t76661 = m3_37177; ({ const double t76660 = (((-num(d_37160)) * dx_37172) * 4.0); set(t76661, NM(79), Value(t76660), SITE(48673)); t76660; }); });
}
}
}
}
if (less(t_37169, Value(8.7), 3)) {
(void)(m3_37177 = ({ const Value t76662[] = {t_37169, c2_37153, far6_37162, d_37160}; call(G.standBack_4635, undefined, t76662, uint32_t(4)); }));
}
Value o_37178 = ({ const Value t76663[] = {t_37169, c2_37153, d_37160}; call(G.onlooker_4636, undefined, t76663, uint32_t(3)); });
double pulse_37179 = (truthy(turn4_37176) ? (std::sin((num(t_37169) * 24.0)) * 0.018) : (run9_37175 ? ({ double t76664 = (std::sin((num(t_37169) * 61.0)) * 0.012); (t76664 * (1.0 + (2.0 * std::exp(((-(num(t_37169) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t76665 = object(7); t76665->put(NM(898), made(SHAPE(783), {Value(less(t_37169, Value(8.7), 0)), Value(pulse_37179), Value(run9_37175)})); t76665->put(NM(2076), Value(less(t_37169, Value(8.7), 0))); t76665->put(NM(1417), listed({TX(778)})); t76665->put(NM(2050), listed({m3_37177, o_37178})); { const Name k_ = nameOf(((std::fabs(dx_37172) > 1.25) ? TX(645) : TX(1405))); t76665->put(k_, (less(t_37169, Value(8.7), 0) ? listed({Value(function(w5222, "", 1, {h4_37173, Value(a2_37170), i1_37155, t_37169, i2_37156, H1_37157, H22_37161, c2_37153, G14_37154}, 2))}) : Value(array()))); } t76665->put(NM(2110), Value(true)); t76665->put(NM(220), (run9_37175 ? made(SHAPE(687), {Value((num(t_37169) - 10.6))}) : null)); Value{t76665}; });
}
// function 149289
Value w5250(const Call& c) { (void)c;   Box* s2_37320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_37320->v = Value(Jmod((num(s2_37320->v) * 16807.0), 2147483647.0)));
return Value((num(s2_37320->v) / 2147483647.0));
}
// function 150786
Value w5262(const Call& c) { (void)c;     Value q2_37373 = c[0]; 
return element(q2_37373, 1.0);
}
// function 150792
Value w5265(const Call& c) { (void)c;     Value l_37386 = c[0]; 
return ({ const Value t77034 = global(NM(39), SITE(48932)); ({ Arr* t77035 = array(1); spread(t77035, ({ const Value t77036 = l_37386; ({ const Value t77037[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t77036, NM(41), SITE(48933), t77037, uint32_t(1)); }); })); const Value t77035r = invoke(t77034, NM(251), SITE(48934), t77035->a, uint32_t(t77035->n)); keep(t77035); t77035r; }); });
}
// y 151186
double f5335(double u_37669) { 
return (2.5 - (0.34 * std::sin((u_37669 * M_PI))));
}
// buttons 157637
Value f5411() { Globals& G = *now_; 
(void)({ const Value t78388 = get(G.body2_4940, NM(43), SITE(50250)); ({ const Value t78389[] = {TX(2278), call(G.away2_5128, undefined, nullptr, uint32_t(0))}; invoke(t78388, NM(44), SITE(50251), t78389, uint32_t(2)); }); });
(void)({ Value t78391 = get(G.body2_4940, NM(2224), SITE(50254)); ({ const Value t78390 = (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? get(G.S36_4966, NM(988), SITE(50252)) : get(G.S36_4966, NM(288), SITE(50253))); set(t78391, NM(288), t78390, SITE(50255)); t78390; }); });
(void)({ Value t78393 = get(G.body2_4940, NM(2224), SITE(50257)); ({ const Value t78392 = get(G.S36_4966, NM(2235), SITE(50256)); set(t78393, NM(2235), t78392, SITE(50258)); t78392; }); });
(void)({ const Value t78396 = ({ const Value t78394 = global(NM(30), SITE(50259)); ({ const Value t78395[] = {TX(4453)}; invoke(t78394, NM(2234), SITE(50260), t78395, uint32_t(1)); }); }); ({ const Value t78397[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t78396, NM(12), SITE(50261), t78397, uint32_t(1)); }); });
(void)({ const Value t78400 = ({ const Value t78398 = global(NM(30), SITE(50262)); ({ const Value t78399[] = {TX(4454)}; invoke(t78398, NM(2234), SITE(50263), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5413, "", 1, {}, 2))}; invoke(t78400, NM(12), SITE(50264), t78401, uint32_t(1)); }); });
Value R3_37923 = call(G.ruled_5010, undefined, nullptr, uint32_t(0));
(void)({ Value t78405 = ({ const Value t78403[] = {TX(4459)}; call(G.__4939, undefined, t78403, uint32_t(1)); }); ({ const Value t78404 = glue({TX(4455), ({ Value t78402 = listed({TX(4456), TX(4457), TX(4458)}); element(t78402, get(R3_37923, NM(204), SITE(50265))); })}); set(t78405, NM(2214), t78404, SITE(50266)); t78404; }); });
for (Walk t78406(listed({TX(4460), TX(4461)})); t78406.next();) { Value k_37926 = t78406.now();
{
(void)({ const Value t78408 = get(({ const Value t78407[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78407, uint32_t(1)); }), NM(43), SITE(50267)); ({ const Value t78409[] = {TX(2241), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78408, NM(44), SITE(50268), t78409, uint32_t(2)); }); });
(void)({ const Value t78411 = ({ const Value t78410[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78410, uint32_t(1)); }); ({ const Value t78412[] = {TX(4452), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78411, NM(2217), SITE(50269), t78412, uint32_t(2)); }); });
}
}
(void)({ Value t78419 = ({ const Value t78417[] = {TX(4463)}; call(G.__4939, undefined, t78417, uint32_t(1)); }); ({ const Value t78418 = ({ Value t78416 = ({ const Value t78414[] = {TX(4462)}; call(G.__4939, undefined, t78414, uint32_t(1)); }); ({ const Value t78415 = ({ Value t78413 = call(G.ears3_5063, undefined, nullptr, uint32_t(0)); element(t78413, get(G.S36_4966, NM(692), SITE(50270))); }); set(t78416, NM(2172), t78415, SITE(50271)); t78415; }); }); set(t78419, NM(2172), t78418, SITE(50272)); t78418; }); });
for (Walk t78420(listed({TX(4464), TX(4465)})); t78420.next();) { Value q2_37927 = t78420.now();
(void)({ Value t78423 = get(({ const Value t78421[] = {q2_37927}; call(G.__4939, undefined, t78421, uint32_t(1)); }), NM(2224), SITE(50274)); ({ const Value t78422 = get(G.S36_4966, NM(692), SITE(50273)); set(t78423, NM(1305), t78422, SITE(50275)); t78422; }); });
}
{
Value on13_37928 = ({ const bool t78424 = (equal(get(G.S36_4966, NM(288), SITE(50276)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(50277)), TX(15))); !t78424 ? Value(t78424) : get(G.tour_5129, NM(2236), SITE(50278)); });
(void)({ const Value t78425 = get(G.body2_4940, NM(43), SITE(50279)); ({ const Value t78426[] = {TX(4466), on13_37928}; invoke(t78425, NM(44), SITE(50280), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = get(G.body2_4940, NM(43), SITE(50281)); ({ const Value t78428[] = {TX(4467), ({ const Value t78429 = on13_37928; !truthy(t78429) ? t78429 : Value(equal(get(G.S36_4966, NM(692), SITE(50282)), Value(2.0))); })}; invoke(t78427, NM(44), SITE(50283), t78428, uint32_t(2)); }); });
(void)({ Value t78432 = ({ const Value t78430[] = {TX(4468)}; call(G.__4939, undefined, t78430, uint32_t(1)); }); ({ const bool t78431 = (!truthy(on13_37928) || !equal(get(G.S36_4966, NM(288), SITE(50284)), TX(2607))); set(t78432, NM(919), Value(t78431), SITE(50285)); t78431; }); });
if (!equal(get(G.S36_4966, NM(288), SITE(50286)), TX(15))) {
(void)({ const Value t78433 = G.strip3_4958; invoke(t78433, NM(2237), SITE(50287), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_4966, NM(288), SITE(50288)), TX(2607))) {
(void)({ const Value t78434 = G.tour_5129; invoke(t78434, NM(2238), SITE(50289), nullptr, uint32_t(0)); });
}
for (Walk t78435(listed({TX(4469), TX(4470)})); t78435.next();) { Value q2_37929 = t78435.now();
(void)({ Value t78438 = get(({ const Value t78436[] = {q2_37929}; call(G.__4939, undefined, t78436, uint32_t(1)); }), NM(2224), SITE(50290)); ({ const double t78437 = (truthy(on13_37928) ? 1.0 : 0.0); set(t78438, NM(171), Value(t78437), SITE(50291)); t78437; }); });
}
}
(void)({ const Value t78439 = get(G.body2_4940, NM(43), SITE(50292)); ({ const Value t78440[] = {TX(4435), Value(!!truthy(get(R3_37923, NM(757), SITE(50293))))}; invoke(t78439, NM(44), SITE(50294), t78440, uint32_t(2)); }); });
(void)({ Value t78444 = ({ const Value t78442[] = {TX(4471)}; call(G.__4939, undefined, t78442, uint32_t(1)); }); ({ const Value t78443 = get(({ Value t78441 = G.LEVELS3_3519; element(t78441, get(G.S36_4966, NM(395), SITE(50295))); }), NM(18), SITE(50296)); set(t78444, NM(2172), t78443, SITE(50297)); t78443; }); });
(void)({ const Value t78446 = get(({ const Value t78445[] = {TX(4471)}; call(G.__4939, undefined, t78445, uint32_t(1)); }), NM(43), SITE(50298)); ({ const Value t78447[] = {TX(4472), Value(less(lengthOf(({ const Value t78448[] = {get(G.S36_4966, NM(395), SITE(50299)), R3_37923}; call(G.changed_3520, undefined, t78448, uint32_t(2)); }), SITE(50300)), Value(0.0), 1))}; invoke(t78446, NM(44), SITE(50301), t78447, uint32_t(2)); }); });
(void)({ Value t78452 = ({ const Value t78450[] = {TX(4471)}; call(G.__4939, undefined, t78450, uint32_t(1)); }); ({ const Value t78451 = add(TX(4473), ({ const Value t78449[] = {get(G.S36_4966, NM(395), SITE(50302)), R3_37923}; call(G.levelName_3521, undefined, t78449, uint32_t(2)); })); set(t78452, NM(1829), t78451, SITE(50303)); t78451; }); });
(void)({ const Value t78453 = get(G.body2_4940, NM(43), SITE(50304)); ({ const Value t78454[] = {TX(4474), Value(!truthy(get(R3_37923, NM(1017), SITE(50305))))}; invoke(t78453, NM(44), SITE(50306), t78454, uint32_t(2)); }); });
(void)({ const Value t78456 = get(({ const Value t78455[] = {TX(4475)}; call(G.__4939, undefined, t78455, uint32_t(1)); }), NM(43), SITE(50307)); ({ const Value t78457[] = {TX(2241), get(G.S36_4966, NM(2181), SITE(50308))}; invoke(t78456, NM(44), SITE(50309), t78457, uint32_t(2)); }); });
(void)({ Value t78460 = ({ const Value t78458[] = {TX(4475)}; call(G.__4939, undefined, t78458, uint32_t(1)); }); ({ const Value t78459 = (equal(get(G.S36_4966, NM(988), SITE(50310)), TX(2607)) ? TX(4476) : TX(4477)); set(t78460, NM(2172), t78459, SITE(50311)); t78459; }); });
(void)({ Value t78464 = ({ const Value t78462[] = {TX(4478)}; call(G.__4939, undefined, t78462, uint32_t(1)); }); ({ const Value t78463 = get(({ Value t78461 = G.DIST2_110; element(t78461, get(G.S36_4966, NM(1300), SITE(50312))); }), NM(18), SITE(50313)); set(t78464, NM(2172), t78463, SITE(50314)); t78463; }); });
(void)f5422();
return undefined;
}
// function 157641
Value w5412(const Call& c) { Globals& G = *now_; (void)c;     Value b_37924 = c[0]; 
return ({ const Value t78465 = get(b_37924, NM(43), SITE(50315)); ({ const Value t78466[] = {TX(2241), Value(({ Value t78467 = get(get(b_37924, NM(2224), SITE(50316)), NM(886), SITE(50317)); equal(t78467, (truthy(get(G.S36_4966, NM(2158), SITE(50319))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(50318)))); }))}; invoke(t78465, NM(44), SITE(50320), t78466, uint32_t(2)); }); });
}
// picture3 158472
Value f5432(Value now3_38015) { Globals& G = *now_; 
(void)({ const Value t79090 = G.beat2_5175; ({ const Value t79091[] = {now3_38015}; invoke(t79090, NM(2270), SITE(51068), t79091, uint32_t(1)); }); });
(void)({ Value t79093 = G.TICK_13; ({ const Value t79092 = get(G.beat2_5175, NM(93), SITE(51069)); set(t79093, NM(93), t79092, SITE(51070)); t79092; }); });
(void)({ const Value t79094 = now3_38015; set(G.TICK_13, NM(2272), t79094, SITE(51071)); t79094; });
double dt_38016 = Jmin(0.1, (num(get(G.beat2_5175, NM(2273), SITE(51072))) / 1000.0));
Box* t_38017 = box(({ const Value t79095 = G.host3_4947; ({ const Value t79096[] = {get(G.beat2_5175, NM(93), SITE(51073))}; invoke(t79095, NM(230), SITE(51074), t79096, uint32_t(1)); }); }));
if (truthy(({ const bool t79097 = (equal(get(G.S36_4966, NM(988), SITE(51075)), TX(2058)) && equal(get(G.S36_4966, NM(288), SITE(51076)), TX(2058))); !t79097 ? Value(t79097) : get(t_38017->v, NM(192), SITE(51077)); }))) {
(void)(t_38017->v = ({ Obj* t79098 = object(3); copyInto(t79098, t_38017->v); t79098->put(NM(5), get(t_38017->v, NM(192), SITE(51078))); t79098->put(NM(192), Value(0.0)); Value{t79098}; }));
}
if ((({ Value t79099 = get(t_38017->v, NM(28), SITE(51079)); equal(t79099, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_4966, NM(898), SITE(51080))))) {
return undefined;
}
(void)({ const Value t79100 = G.report_12; ({ const Value t79101[] = {TX(4599)}; invoke(t79100, NM(723), SITE(51081), t79101, uint32_t(1)); }); });
(void)f5430(t_38017->v, dt_38016);
(void)({ const Value t79102 = G.report_12; ({ const Value t79103[] = {TX(3355)}; invoke(t79102, NM(723), SITE(51082), t79103, uint32_t(1)); }); });
if ((equal(get(G.S36_4966, NM(288), SITE(51083)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(51084)), TX(4414)))) {
(void)({ Value t79105; t79105 = ({ const Value t79107 = ({ const Value t79106 = get(G.CHIP_125, NM(247), SITE(51085)); if (t79106.none()) goto L79104; get(t79106, NM(2052), SITE(51086)); }); if (t79107.none()) goto L79104; ({ const Value t79108[] = {Value(false)}; invoke(t79107, NM(2274), SITE(51087), t79108, uint32_t(1)); }); }); L79104: t79105; });
}
if (equal(get(G.S36_4966, NM(288), SITE(51088)), TX(178))) {
{
(void)({ const Value t79109 = G.garage2_5133; ({ const Value t79110[] = {t_38017->v}; invoke(t79109, NM(230), SITE(51089), t79110, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(288), SITE(51090)), TX(4414))) {
{
(void)({ const Value t79111 = G.career_5136; ({ const Value t79112[] = {Value(dt_38016)}; invoke(t79111, NM(230), SITE(51091), t79112, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_4966, NM(988), SITE(51092)), TX(2607))) {
{
(void)({ const Value t79113 = G.venue_5130; ({ const Value t79114[] = {Value(dt_38016), made(SHAPE(964), {Value(equal(get(G.S36_4966, NM(988), SITE(51093)), TX(15))), Value((!!truthy(get(G.S36_4966, NM(2158), SITE(51094))) || equal(get(G.S36_4966, NM(988), SITE(51095)), TX(2058)))), Value(function(w5433, "send", 2, {}, 2))})}; invoke(t79113, NM(370), SITE(51096), t79114, uint32_t(2)); }); });
if (truthy(({ const Value t79117 = ({ const Value t79116 = ({ const Value t79115 = get(G.S36_4966, NM(304), SITE(51097)); !truthy(t79115) ? t79115 : Value(less(get(t_38017->v, NM(1681), SITE(51098)), Value(1.0), 3)); }); !truthy(t79116) ? t79116 : Value(less(get(t_38017->v, NM(1681), SITE(51099)), Value(3.0), 2)); }); !truthy(t79117) ? t79117 : Value(!truthy(get(G.venue_5130, NM(319), SITE(51100)))); }))) {
(void)({ Value t79119 = get(G.S36_4966, NM(304), SITE(51102)); ({ const Value t79118 = get(G.venue_5130, NM(1476), SITE(51101)); set(t79119, NM(463), t79118, SITE(51103)); t79118; }); });
}
if (((equal(get(G.S36_4966, NM(988), SITE(51104)), TX(15)) && !less(get(t_38017->v, NM(1681), SITE(51105)), Value(0.0), 1)) && ({ Value t79120 = get(G.S36_4966, NM(364), SITE(51106)); !equal(t79120, get(G.venue_5130, NM(364), SITE(51107))); }))) {
{
Value first3_38021 = ({ const bool t79122 = ({ Value t79121 = get(G.S36_4966, NM(364), SITE(51108)); equal(t79121, ({ 0.0; undefined; })); }); !t79122 ? Value(t79122) : get(G.venue_5130, NM(319), SITE(51109)); });
(void)({ Value t79124 = G.S36_4966; ({ const Value t79123 = get(G.venue_5130, NM(364), SITE(51110)); set(t79124, NM(364), t79123, SITE(51111)); t79123; }); });
if (!truthy(first3_38021)) {
(void)f5382();
}
}
}
}
}
(void)({ const Value t79125[] = {t_38017->v, (equal(get(G.S36_4966, NM(988), SITE(51115)), TX(2607)) ? Value(!!truthy(get(G.tour_5129, NM(179), SITE(51112)))) : ({ const bool t79126 = equal(get(G.S36_4966, NM(988), SITE(51113)), TX(15)); !t79126 ? Value(t79126) : get(G.venue_5130, NM(179), SITE(51114)); }))}; call(G.lampStep_5036, undefined, t79125, uint32_t(2)); });
(void)({ Value t79134 = G.tour_5129; ({ const Value t79133 = ({ Value t79132 = get(G.strip3_4958, NM(2108), SITE(51120)); ({ const Value t79131 = ({ Value t79130 = get(G.stage_4959, NM(2108), SITE(51118)); ({ const Value t79129 = ({ Value t79128 = get(G.tour_5129, NM(2108), SITE(51116)); ({ const Value t79127 = G.lamps2_5029; set(t79128, NM(218), t79127, SITE(51117)); t79127; }); }); set(t79130, NM(218), t79129, SITE(51119)); t79129; }); }); set(t79132, NM(218), t79131, SITE(51121)); t79131; }); }); set(t79134, NM(218), t79133, SITE(51122)); t79133; }); });
if (((less(get(G.S36_4966, NM(1751), SITE(51123)), Value(0.0), 1) || less(get(G.S36_4966, NM(510), SITE(51124)), Value(0.0), 1)) && (({ Value t79136 = ({ const Value t79135 = global(NM(997), SITE(51125)); invoke(t79135, NM(907), SITE(51126), nullptr, uint32_t(0)); }); (num(t79136) - num(G.heldAt_4999)); }) > 250.0))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_4966, NM(988), SITE(51127)), TX(2607))) {
{
{
Value q2_38023 = ({ const Value t79137[] = {TX(4468)}; call(G.__4939, undefined, t79137, uint32_t(1)); }); bool off3_38024 = !truthy(({ const Value t79141 = get(G.tour_5129, NM(2236), SITE(51128)); !truthy(t79141) ? t79141 : ({ Value t79139; t79139 = ({ const Value t79140 = get(G.tour_5129, NM(1441), SITE(51129)); if (t79140.none()) goto L79138; get(t79140, NM(2264), SITE(51130)); }); L79138: t79139; }); }));
if ((equal(get(G.S36_4966, NM(288), SITE(51131)), TX(2607)) && !equal(get(q2_38023, NM(919), SITE(51132)), Value(off3_38024)))) {
(void)({ const bool t79142 = off3_38024; set(q2_38023, NM(919), Value(t79142), SITE(51133)); t79142; });
}
}
(void)({ const Value t79143 = G.tour_5129; ({ const Value t79144[] = {t_38017->v, Value(dt_38016)}; invoke(t79143, NM(370), SITE(51134), t79144, uint32_t(2)); }); });
(void)({ const Value t79145 = G.report_12; ({ const Value t79146[] = {TX(141)}; invoke(t79145, NM(723), SITE(51135), t79146, uint32_t(1)); }); });
(void)({ Value t79148 = G.tour_5129; ({ const Value t79147 = G.trip2_5165; set(t79148, NM(2275), t79147, SITE(51136)); t79147; }); });
(void)({ Value t79155 = G.tour_5129; ({ const Value t79154 = ({ const Value t79153 = ({ const Value t79149 = get(G.body2_4940, NM(43), SITE(51137)); ({ const Value t79150[] = {TX(4427)}; invoke(t79149, NM(2207), SITE(51138), t79150, uint32_t(1)); }); }); !truthy(t79153) ? t79153 : Value(!truthy(({ const Value t79151 = get(G.body2_4940, NM(43), SITE(51139)); ({ const Value t79152[] = {TX(4428)}; invoke(t79151, NM(2207), SITE(51140), t79152, uint32_t(1)); }); }))); }); set(t79155, NM(149), t79154, SITE(51141)); t79154; }); });
(void)({ const Value t79156[] = {Value(function(w5434, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79156, uint32_t(1)); });
(void)({ const Value t79157 = G.report_12; ({ const Value t79158[] = {TX(2607)}; invoke(t79157, NM(723), SITE(51142), t79158, uint32_t(1)); }); });
Value c2_38022 = ({ const Value t79159[] = {TX(4475)}; call(G.__4939, undefined, t79159, uint32_t(1)); });
(void)({ const Value t79160 = get(c2_38022, NM(43), SITE(51143)); ({ const Value t79161[] = {TX(2241), Value(less(get(t_38017->v, NM(2276), SITE(51144)), Value(0.0), 1))}; invoke(t79160, NM(44), SITE(51145), t79161, uint32_t(2)); }); });
(void)({ const Value t79162[] = {c2_38022, (less(get(t_38017->v, NM(2276), SITE(51148)), Value(0.0), 1) ? glue({TX(4600), ({ const Value t79163 = G.U_107; ({ const Value t79164[] = {get(t_38017->v, NM(2276), SITE(51146))}; invoke(t79163, NM(141), SITE(51147), t79164, uint32_t(1)); }); })}) : TX(4476))}; call(G.text_5162, undefined, t79162, uint32_t(2)); });
}
}
(void)({ const Value t79165[] = {Value(dt_38016)}; call(G.showBuild_5069, undefined, t79165, uint32_t(1)); });
(void)({ const Value t79166 = G.radio2_4951; ({ const Value t79167[] = {({ const Value t79169 = ({ const bool t79168 = equal(get(G.S36_4966, NM(988), SITE(51149)), TX(2058)); !t79168 ? Value(t79168) : get(G.S36_4966, NM(2198), SITE(51150)); }); !truthy(t79169) ? t79169 : Value(!truthy(get(global(NM(30), SITE(51151)), NM(919), SITE(51152)))); })}; invoke(t79166, NM(370), SITE(51153), t79167, uint32_t(1)); }); });
(void)({ Value t79171 = G.curve5_4957; ({ const Value t79170 = (equal(get(G.S36_4966, NM(988), SITE(51154)), TX(2058)) ? G.stage_4959 : null); set(t79171, NM(304), t79170, SITE(51155)); t79170; }); });
if (equal(get(G.S36_4966, NM(988), SITE(51156)), TX(2058))) {
{
(void)({ const Value t79172 = G.stage_4959; ({ const Value t79173[] = {t_38017->v, Value(dt_38016)}; invoke(t79172, NM(370), SITE(51157), t79173, uint32_t(2)); }); });
if (truthy(get(get(G.stage_4959, NM(81), SITE(51158)), NM(32), SITE(51159)))) {
(void)({ const Value t79174[] = {Value(function(w5435, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79174, uint32_t(1)); });
}
}
}
(void)f5429(t_38017->v);
bool big3_38018 = (((!truthy(get(G.S36_4966, NM(2213), SITE(51160))) && equal(get(G.S36_4966, NM(288), SITE(51161)), TX(2058))) && ({ Value t79175 = get(get(G.tach_4952, NM(81), SITE(51162)), NM(155), SITE(51163)); less(t79175, Value((num(get(get(G.tach_4952, NM(81), SITE(51164)), NM(32), SITE(51165))) * 1.1)), 1); })) && less(({ Value t79177; t79177 = ({ const Value t79178 = get(G.mini_4954, NM(99), SITE(51166)); if (t79178.none()) goto L79176; lengthOf(t79178, SITE(51167)); }); L79176: t79177; }), Value(0.0), 1));
(void)({ const double t79179 = (big3_38018 ? 70.0 : 0.0); set(G.tach_4952, NM(349), Value(t79179), SITE(51168)); t79179; });
if (!equal(get(G.mini_4954, NM(1345), SITE(51169)), Value(big3_38018))) {
{
(void)({ const bool t79180 = big3_38018; set(G.mini_4954, NM(1345), Value(t79180), SITE(51170)); t79180; });
(void)({ const bool t79181 = true; set(get(G.mini_4954, NM(81), SITE(51171)), NM(2228), Value(t79181), SITE(51172)); t79181; });
}
}
{
Value seat3_38025 = ({ const Value t79190 = ({ const Value t79186 = ({ const Value t79184 = ({ const Value t79182 = get(G.body2_4940, NM(43), SITE(51173)); ({ const Value t79183[] = {TX(4467)}; invoke(t79182, NM(2207), SITE(51174), t79183, uint32_t(1)); }); }); !truthy(t79184) ? t79184 : Value(!!truthy(get(G.mini_4954, NM(99), SITE(51175)))); }); !truthy(t79186) ? t79186 : Value(!equal(get(({ const Value t79185[] = {get(get(G.mini_4954, NM(81), SITE(51177)), NM(290), SITE(51178))}; call(global(NM(2277), SITE(51176)), undefined, t79185, uint32_t(1)); }), NM(2278), SITE(51179)), TX(189))); }); !truthy(t79190) ? t79190 : Value(!!truthy(({ Value t79188; t79188 = ({ const Value t79189 = (equal(get(G.S36_4966, NM(988), SITE(51183)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51180)) : (equal(get(G.S36_4966, NM(988), SITE(51182)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(51181)) : null)); if (t79189.none()) goto L79187; get(t79189, NM(2264), SITE(51184)); }); L79187: t79188; }))); });
if (!equal(({ const Value t79191 = get(G.body2_4940, NM(43), SITE(51185)); ({ const Value t79192[] = {TX(4601)}; invoke(t79191, NM(2207), SITE(51186), t79192, uint32_t(1)); }); }), seat3_38025)) {
{
(void)({ const Value t79193 = get(G.body2_4940, NM(43), SITE(51187)); ({ const Value t79194[] = {TX(4601), seat3_38025}; invoke(t79193, NM(44), SITE(51188), t79194, uint32_t(2)); }); });
(void)({ Value t79197 = G.tour_5129; ({ const double t79196 = ({ const double t79195 = 0.0; set(G.strip3_4958, NM(2227), Value(t79195), SITE(51189)); t79195; }); set(t79197, NM(2227), Value(t79196), SITE(51190)); t79196; }); });
(void)({ Value t79199 = G.mini_4954; ({ const Value t79198 = (truthy(seat3_38025) ? G.tach_4952 : null); set(t79199, NM(537), t79198, SITE(51191)); t79198; }); });
(void)({ Value t79202 = get(G.mini_4954, NM(81), SITE(51194)); ({ const bool t79201 = ({ const bool t79200 = true; set(get(G.tach_4952, NM(81), SITE(51192)), NM(2228), Value(t79200), SITE(51193)); t79200; }); set(t79202, NM(2228), Value(t79201), SITE(51195)); t79201; }); });
}
}
Value off3_38026 = ({ const Value t79206 = seat3_38025; !truthy(t79206) ? t79206 : Value(!!truthy(({ Value t79204; t79204 = ({ const Value t79205 = (equal(get(G.S36_4966, NM(988), SITE(51198)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51196)) : get(G.strip3_4958, NM(1441), SITE(51197))); if (t79205.none()) goto L79203; get(t79205, NM(264), SITE(51199)); }); L79203: t79204; }))); });
if (!equal(({ const Value t79207 = get(G.body2_4940, NM(43), SITE(51200)); ({ const Value t79208[] = {TX(4602)}; invoke(t79207, NM(2207), SITE(51201), t79208, uint32_t(1)); }); }), off3_38026)) {
{
(void)({ const Value t79209 = get(G.body2_4940, NM(43), SITE(51202)); ({ const Value t79210[] = {TX(4602), off3_38026}; invoke(t79209, NM(44), SITE(51203), t79210, uint32_t(2)); }); });
(void)({ Value t79213 = G.tour_5129; ({ const double t79212 = ({ const double t79211 = 0.0; set(G.strip3_4958, NM(2227), Value(t79211), SITE(51204)); t79211; }); set(t79213, NM(2227), Value(t79212), SITE(51205)); t79212; }); });
}
}
}
{
(void)({ Value t79215 = G.EYE_145; ({ const bool t79214 = equal(get(G.S36_4966, NM(988), SITE(51206)), TX(15)); set(t79215, NM(2158), Value(t79214), SITE(51207)); t79214; }); });
Value run9_38027 = ({ const Value t79222 = ({ const Value t79219 = ({ const Value t79216 = get(G.EYE_145, NM(2158), SITE(51208)); !truthy(t79216) ? t79216 : Value((equal(get(t_38017->v, NM(1681), SITE(51209)), Value(1.0)) || equal(get(t_38017->v, NM(1681), SITE(51210)), Value(2.0)))); }); !truthy(t79219) ? t79219 : ({ const Value t79217 = get(G.body2_4940, NM(43), SITE(51211)); ({ const Value t79218[] = {TX(4427)}; invoke(t79217, NM(2207), SITE(51212), t79218, uint32_t(1)); }); }); }); !truthy(t79222) ? t79222 : Value(!truthy(({ const Value t79220 = get(G.body2_4940, NM(43), SITE(51213)); ({ const Value t79221[] = {TX(4428)}; invoke(t79220, NM(2207), SITE(51214), t79221, uint32_t(1)); }); }))); }); double e_38028 = Jmin(1.0, Jmax(0.0, num(({ Value t79223 = get(G.EYE_145, NM(171), SITE(51215)); add(t79223, Value(((truthy(run9_38027) ? dt_38016 : (-dt_38016)) * 4.0))); }))));
(void)({ const double t79224 = e_38028; set(G.EYE_145, NM(171), Value(t79224), SITE(51216)); t79224; });
if (!equal(({ const Value t79225 = get(G.body2_4940, NM(43), SITE(51217)); ({ const Value t79226[] = {TX(2718)}; invoke(t79225, NM(2207), SITE(51218), t79226, uint32_t(1)); }); }), run9_38027)) {
(void)({ const Value t79227 = get(G.body2_4940, NM(43), SITE(51219)); ({ const Value t79228[] = {TX(2718), run9_38027}; invoke(t79227, NM(44), SITE(51220), t79228, uint32_t(2)); }); });
}
}
(void)({ const Value t79229 = global(NM(2), SITE(51221)); ({ const Value t79230[] = {G.SEEN_201, made(SHAPE(965), {get(get(get(G.S36_4966, NM(898), SITE(51222)), NM(1983), SITE(51223)), NM(1803), SITE(51224)), Value((!!truthy(get(get(G.S36_4966, NM(2184), SITE(51225)), NM(233), SITE(51226))) && !equal(get(get(G.S36_4966, NM(1003), SITE(51227)), NM(233), SITE(51228)), Value(4.0)))), ({ Value t79231 = listed({TX(1335), TX(2805), TX(1318), TX(4603), TX(2984)}); element(t79231, get(get(G.S36_4966, NM(1003), SITE(51229)), NM(233), SITE(51230))); }), get(G.tach_4952, NM(73), SITE(51231)), get(G.tach_4952, NM(534), SITE(51232))})}; invoke(t79229, NM(400), SITE(51233), t79230, uint32_t(2)); }); });
if (less(get(G.HUD_142, NM(1545), SITE(51234)), Value(3.0), 0)) {
{
(void)({ const Value t79232 = G.tach_4952; ({ const Value t79233[] = {t_38017->v, G.SEEN_201, Value(dt_38016)}; invoke(t79232, NM(271), SITE(51235), t79233, uint32_t(3)); }); });
if (truthy(get(get(G.mini_4954, NM(81), SITE(51236)), NM(32), SITE(51237)))) {
(void)({ const Value t79234 = G.mini_4954; ({ const Value t79235[] = {t_38017->v}; invoke(t79234, NM(271), SITE(51238), t79235, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_4953, NM(81), SITE(51239)), NM(32), SITE(51240)))) {
(void)({ const Value t79236 = G.chan_4953; ({ const Value t79237[] = {t_38017->v, Value(dt_38016)}; invoke(t79236, NM(271), SITE(51241), t79237, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_4955, NM(81), SITE(51242)), NM(32), SITE(51243)))) {
(void)({ const Value t79238 = G.traces_4955; ({ const Value t79239[] = {t_38017->v}; invoke(t79238, NM(271), SITE(51244), t79239, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_4956, NM(81), SITE(51245)), NM(32), SITE(51246)))) {
(void)({ const Value t79240 = G.cyl_4956; ({ const Value t79241[] = {t_38017->v, get(G.host3_4947, NM(2280), SITE(51247))}; invoke(t79240, NM(271), SITE(51248), t79241, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_4957, NM(81), SITE(51249)), NM(32), SITE(51250)))) {
(void)({ const Value t79242 = G.curve5_4957; ({ const Value t79243[] = {t_38017->v}; invoke(t79242, NM(271), SITE(51251), t79243, uint32_t(1)); }); });
}
(void)({ const Value t79244 = G.report_12; ({ const Value t79245[] = {TX(4604)}; invoke(t79244, NM(723), SITE(51252), t79245, uint32_t(1)); }); });
if (truthy(({ const Value t79246 = get(get(G.strip3_4958, NM(81), SITE(51253)), NM(32), SITE(51254)); !truthy(t79246) ? t79246 : Value(equal(get(G.S36_4966, NM(988), SITE(51255)), TX(15))); }))) {
{
(void)({ const Value t79247[] = {Value(function(w5436, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0), Value(dt_38016)}, 2))}; call(G.safely_5174, undefined, t79247, uint32_t(1)); });
(void)({ const Value t79248 = G.report_12; ({ const Value t79249[] = {TX(15)}; invoke(t79248, NM(723), SITE(51256), t79249, uint32_t(1)); }); });
}
}
if (((G.slow3_5161 = (G.slow3_5161 + dt_38016)) > 0.5)) {
{
(void)(G.slow3_5161 = 0.0);
(void)({ Value t79252 = ({ const Value t79250[] = {TX(4607)}; call(G.__4939, undefined, t79250, uint32_t(1)); }); ({ const Value t79251 = glue({TX(4605), Value(Jround((num(get(G.host3_4947, NM(2281), SITE(51257))) * 100.0))), TX(4606)}); set(t79252, NM(2172), t79251, SITE(51258)); t79251; }); });
}
}
return undefined;
}
// function 95
Value w5467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79411 = self; invoke(t79411, NM(195), SITE(51392), nullptr, uint32_t(0)); });
(void)({ const Value t79412 = self; ({ const Value t79413[] = {Value(true)}; invoke(t79412, NM(2174), SITE(51393), t79413, uint32_t(1)); }); });
return undefined;
}
// fault 122
Value w5472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38061 = c[0]; Value t_38062 = c[1]; 
(void)(t_38062 = ({ const Value t79425 = Value(toStr(t_38062)); ({ const Value t79426[] = {Value(0.0), Value(900.0)}; invoke(t79425, NM(187), SITE(51404), t79426, uint32_t(2)); }); }));
Value id_38063 = ({ const Value t79427 = t_38062; ({ const Value t79428[] = {Value(0.0), Value(120.0)}; invoke(t79427, NM(187), SITE(51405), t79428, uint32_t(2)); }); }); Value n3_38064 = add(({ const Value t79431 = ({ const Value t79429 = get(self, NM(2201), SITE(51406)); ({ const Value t79430[] = {id_38063}; invoke(t79429, NM(147), SITE(51407), t79430, uint32_t(1)); }); }); truthy(t79431) ? t79431 : Value(0.0); }), Value(1.0));
(void)({ const Value t79432 = get(self, NM(2201), SITE(51408)); ({ const Value t79433[] = {id_38063, n3_38064}; invoke(t79432, NM(150), SITE(51409), t79433, uint32_t(2)); }); });
if ((((equal(n3_38064, Value(1.0)) || equal(n3_38064, Value(10.0))) || equal(n3_38064, Value(100.0))) || equal(n3_38064, Value(1000.0)))) {
(void)({ const Value t79434 = self; ({ const Value t79435[] = {k_38061, made(SHAPE(971), {n3_38064, t_38062})}; invoke(t79434, NM(1899), SITE(51410), t79435, uint32_t(2)); }); });
}
return undefined;
}
// say 379
Value w5506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_38162 = c[0]; 
(void)({ const Value t79756 = self; invoke(t79756, NM(820), SITE(51735), nullptr, uint32_t(0)); });
(void)({ const Value t79757 = words2_38162; set(self, NM(2354), t79757, SITE(51736)); t79757; });
(void)({ const double t79758 = 6.0; set(self, NM(37), Value(t79758), SITE(51737)); t79758; });
return undefined;
}
// line 899
Value w5557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38418 = c[0]; Value css11_38419 = c[1]; Value x_38420 = c[2]; Value y_38421 = c[3]; Value l_38422 = c[4]; Value col_38423 = c[5]; Value a2_38424 = c[6]; Value w_38425 = c[7]; 
Value g_38426 = ({ const Value t80306 = c2_38418; ({ const Value t80307[] = {x_38420, Value(0.0), add(x_38420, l_38422), Value(0.0)}; invoke(t80306, NM(225), SITE(52166), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = g_38426; ({ const Value t80309[] = {Value(0.0), ({ const Value t80310[] = {col_38423, a2_38424}; call(css11_38419, undefined, t80310, uint32_t(2)); })}; invoke(t80308, NM(226), SITE(52167), t80309, uint32_t(2)); }); });
(void)({ const Value t80311 = g_38426; ({ const Value t80312[] = {Value(0.35), ({ const Value t80313[] = {col_38423, Value((num(a2_38424) * 0.42))}; call(css11_38419, undefined, t80313, uint32_t(2)); })}; invoke(t80311, NM(226), SITE(52168), t80312, uint32_t(2)); }); });
(void)({ const Value t80314 = g_38426; ({ const Value t80315[] = {Value(1.0), ({ const Value t80316[] = {col_38423, Value(0.0)}; call(css11_38419, undefined, t80316, uint32_t(2)); })}; invoke(t80314, NM(226), SITE(52169), t80315, uint32_t(2)); }); });
(void)({ const Value t80317 = g_38426; set(c2_38418, NM(49), t80317, SITE(52170)); t80317; });
(void)({ const Value t80318 = c2_38418; invoke(t80318, NM(132), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t80319 = c2_38418; ({ const Value t80320[] = {x_38420, Value((num(y_38421) - (num(w_38425) / 2.0)))}; invoke(t80319, NM(139), SITE(52172), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = c2_38418; ({ const Value t80322[] = {add(x_38420, l_38422), Value((num(y_38421) - (num(w_38425) * 0.2)))}; invoke(t80321, NM(138), SITE(52173), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = c2_38418; ({ const Value t80324[] = {add(x_38420, l_38422), add(y_38421, Value((num(w_38425) * 0.2)))}; invoke(t80323, NM(138), SITE(52174), t80324, uint32_t(2)); }); });
(void)({ const Value t80325 = c2_38418; ({ const Value t80326[] = {x_38420, add(y_38421, Value((num(w_38425) / 2.0)))}; invoke(t80325, NM(138), SITE(52175), t80326, uint32_t(2)); }); });
(void)({ const Value t80327 = c2_38418; invoke(t80327, NM(134), SITE(52176), nullptr, uint32_t(0)); });
return undefined;
}
// chip 1406
Value w5597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38705 = c[0]; 
Value F6_38706 = (truthy(({ const Value t80927 = on13_38705; !truthy(t80927) ? t80927 : get(self, NM(32), SITE(52715)); })) ? call(G.chip_126, undefined, nullptr, uint32_t(0)) : null); Value has8_38707 = (equal(({ Value t80929; t80929 = ({ const Value t80930 = get(G.CHIP_125, NM(247), SITE(52717)); if (t80930.none()) goto L80928; get(t80930, NM(2052), SITE(52718)); }); L80928: t80929; }), self) ? get(G.CHIP_125, NM(247), SITE(52716)) : null);
if (equal(F6_38706, has8_38707)) {
return undefined;
}
if (truthy(has8_38707)) {
{
(void)({ const Value t80931 = get(has8_38707, NM(596), SITE(52719)); ({ const Value t80932[] = {get(self, NM(1115), SITE(52720))}; invoke(t80931, NM(2401), SITE(52721), t80932, uint32_t(1)); }); });
(void)({ const Value t80933 = get(self, NM(772), SITE(52722)); ({ const Value t80934[] = {get(has8_38707, NM(596), SITE(52723))}; invoke(t80933, NM(2402), SITE(52724), t80934, uint32_t(1)); }); });
(void)({ const Value t80935 = get(self, NM(1115), SITE(52725)); set(self, NM(290), t80935, SITE(52726)); t80935; });
(void)({ const Value t80938 = ({ const Value t80936 = get(self, NM(290), SITE(52727)); ({ const Value t80937[] = {TX(304), get(self, NM(757), SITE(52728))}; invoke(t80936, NM(592), SITE(52729), t80937, uint32_t(2)); }); }); set(self, NM(0), t80938, SITE(52730)); t80938; });
(void)({ const Value t80939 = null; set(has8_38707, NM(2052), t80939, SITE(52731)); t80939; });
(void)({ Value t80942 = get(has8_38707, NM(596), SITE(52734)); ({ const double t80941 = ({ const double t80940 = 1.0; set(get(has8_38707, NM(596), SITE(52732)), NM(338), Value(t80940), SITE(52733)); t80940; }); set(t80942, NM(51), Value(t80941), SITE(52735)); t80941; }); });
(void)({ const Value t80943 = null; set(self, NM(1115), t80943, SITE(52736)); t80943; });
(void)({ const bool t80944 = true; set(self, NM(2228), Value(t80944), SITE(52737)); t80944; });
return undefined;
}
}
if (truthy(get(F6_38706, NM(2052), SITE(52738)))) {
(void)({ const Value t80945 = get(F6_38706, NM(2052), SITE(52739)); ({ const Value t80946[] = {Value(false)}; invoke(t80945, NM(2274), SITE(52740), t80946, uint32_t(1)); }); });
}
Value o_38708 = ({ const Value t80947 = get(self, NM(290), SITE(52741)); set(self, NM(1115), t80947, SITE(52742)); t80947; }); Value c2_38709 = get(F6_38706, NM(596), SITE(52743));
for (Walk t80948(({ Arr* t80949 = array(1); spread(t80949, get(c2_38709, NM(2403), SITE(52744))); Value{t80949}; })); t80948.next();) { Value a2_38710 = t80948.now();
if (!truthy(({ const Value t80950 = listed({TX(4654), TX(4655)}); ({ const Value t80951[] = {get(a2_38710, NM(18), SITE(52745))}; invoke(t80950, NM(241), SITE(52746), t80951, uint32_t(1)); }); }))) {
(void)({ const Value t80952 = c2_38709; ({ const Value t80953[] = {get(a2_38710, NM(18), SITE(52747))}; invoke(t80952, NM(2404), SITE(52748), t80953, uint32_t(1)); }); });
}
}
for (Walk t80954(get(o_38708, NM(2403), SITE(52749))); t80954.next();) { Value a2_38711 = t80954.now();
if (!truthy(({ const Value t80955 = listed({TX(4654), TX(4655)}); ({ const Value t80956[] = {get(a2_38711, NM(18), SITE(52750))}; invoke(t80955, NM(241), SITE(52751), t80956, uint32_t(1)); }); }))) {
(void)({ const Value t80957 = c2_38709; ({ const Value t80958[] = {get(a2_38711, NM(18), SITE(52752)), get(a2_38711, NM(470), SITE(52753))}; invoke(t80957, NM(2217), SITE(52754), t80958, uint32_t(2)); }); });
}
}
(void)({ const Value t80959 = self; set(F6_38706, NM(2052), t80959, SITE(52755)); t80959; });
(void)({ const Value t80960 = c2_38709; set(self, NM(290), t80960, SITE(52756)); t80960; });
(void)({ const Value t80961 = get(F6_38706, NM(1745), SITE(52757)); set(self, NM(0), t80961, SITE(52758)); t80961; });
(void)({ const Value t80962 = o_38708; ({ const Value t80963[] = {c2_38709}; invoke(t80962, NM(2401), SITE(52759), t80963, uint32_t(1)); }); });
(void)({ const double t80965 = ({ const double t80964 = 1.0; set(o_38708, NM(338), Value(t80964), SITE(52760)); t80964; }); set(o_38708, NM(51), Value(t80965), SITE(52761)); t80965; });
(void)({ const Value t80966 = get(self, NM(772), SITE(52762)); ({ const Value t80967[] = {c2_38709}; invoke(t80966, NM(2399), SITE(52763), t80967, uint32_t(1)); }); });
(void)({ const bool t80968 = true; set(self, NM(2228), Value(t80968), SITE(52764)); t80968; });
return undefined;
}
// live 2368
Value w5726(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value SOFT7_39127 = c.fn->held_()[4];  Value p_39307 = c[0]; Value S37_39308 = c[1]; Value D9_39309 = c[2]; Value v_39310 = c[3]; 
Value t_39311 = get(v_39310, NM(93), SITE(53785));
double y_39312 = (12.0 - (76.0 * num(({ const Value t82286[] = {t_39311, D9_39309}; call(fuel2_39116, undefined, t82286, uint32_t(2)); }))));
(void)({ const Value t82287 = p_39307; ({ const Value t82288[] = {Value(81.0), Value((y_39312 - 1.4)), Value(12.0), Value(2.8), TX(4934)}; invoke(t82287, NM(227), SITE(53786), t82288, uint32_t(5)); }); });
(void)({ const Value t82289 = p_39307; ({ const Value t82290[] = {Value(114.0), Value((-34.0)), ({ const Value t82291[] = {Value(((-44.0) + (88.0 * num(({ const Value t82292[] = {({ const Value t82293[] = {t_39311}; call(volt2_39118, undefined, t82293, uint32_t(1)); })}; call(clamp50_39112, undefined, t82292, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82291, uint32_t(1)); }), TX(915), Value(25.0), Value(1.8), TX(4928), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82289, NM(522), SITE(53787), t82290, uint32_t(9)); }); });
(void)({ const Value t82294 = p_39307; ({ const Value t82295[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4935), ({ const Value t82296 = get(v_39310, NM(171), SITE(53788)); !truthy(t82296) ? t82296 : Value(!truthy(get(t_39311, NM(2178), SITE(53789)))); }), TX(4924)}; invoke(t82294, NM(217), SITE(53790), t82295, uint32_t(6)); }); });
(void)f5693(p_39307, get(v_39310, NM(867), SITE(53791)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4928), TX(4936), SOFT7_39127);
(void)({ const Value t82297 = p_39307; ({ const Value t82298[] = {get(v_39310, NM(2439), SITE(53792)), Value((-34.0)), Value(50.4), Value(7.0), TX(4933), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t82297, NM(60), SITE(53793), t82298, uint32_t(6)); }); });
(void)({ const Value t82299 = p_39307; ({ const Value t82300[] = {get(v_39310, NM(57), SITE(53794)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t82301 = v_39310; ({ const Value t82302[] = {TX(4926), TX(4937)}; invoke(t82301, NM(196), SITE(53795), t82302, uint32_t(2)); }); }), ({ Obj* t82303 = object(2); copyInto(t82303, SOFT7_39127); t82303->put(NM(2400), Value(18.0)); Value{t82303}; })}; invoke(t82299, NM(2430), SITE(53796), t82300, uint32_t(6)); }); });
(void)({ const Value t82304 = p_39307; ({ const Value t82305[] = {Value((-34.0)), Value((-14.0)), ({ const Value t82306 = p_39307; ({ const Value t82307[] = {S37_39308, get(v_39310, NM(28), SITE(53797))}; invoke(t82306, NM(1353), SITE(53798), t82307, uint32_t(2)); }); }), TX(915), Value(62.0), Value(2.8), TX(4938), Value(12.0)}; invoke(t82304, NM(522), SITE(53799), t82305, uint32_t(8)); }); });
(void)({ const Value t82308 = p_39307; ({ const Value t82309[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4932)}; invoke(t82308, NM(207), SITE(53800), t82309, uint32_t(4)); }); });
return undefined;
}
// function 2880
Value w5759(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39564 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39569 = c.fn->held_()[3]; const Value hub2_39570 = c.fn->held_()[4];  Value f3_39571 = c[0]; Value i_39572 = c[1]; 
const Value t83019 = listOf(element(get(self, NM(1121), SITE(54214)), i_39572)); Value X_39573 = element(t83019, 0.0); Value y_39574 = element(t83019, 1.0);
(void)({ const Value t83020 = p_39564; ({ const Value t83021[] = {X_39573, add(y_39574, Value(4.0)), ({ const Value t83022[] = {Value(((-60.0) + (120.0 * num(({ const Value t83023[] = {f3_39571, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83023, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83022, uint32_t(1)); }), TX(4797), Value(23.0), Value(2.6), N8_39569, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83020, NM(522), SITE(54215), t83021, uint32_t(9)); }); });
(void)({ const Value t83024 = p_39564; ({ const Value t83025[] = {X_39573, add(y_39574, Value(4.0)), Value(5.4), hub2_39570}; invoke(t83024, NM(207), SITE(54216), t83025, uint32_t(4)); }); });
return undefined;
}
// line 4861
Value w5895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40559 = c[0]; Value w_40560 = c[1]; Value q2_40561 = restArgs(c, 2); 
Value x_40562 = get(self, NM(0), SITE(55472));
(void)({ const Value t85177 = c2_40559; set(x_40562, NM(131), t85177, SITE(55473)); t85177; });
(void)({ const Value t85178 = w_40560; set(x_40562, NM(135), t85178, SITE(55474)); t85178; });
(void)({ const Value t85179 = x_40562; invoke(t85179, NM(132), SITE(55475), nullptr, uint32_t(0)); });
(void)({ const Value t85180 = x_40562; ({ const Value t85181[] = {element(q2_40561, 0.0), element(q2_40561, 1.0)}; invoke(t85180, NM(139), SITE(55476), t85181, uint32_t(2)); }); });
{ double i_40563 = 2.0;
for (; ({ double t85183 = i_40563; less(Value(t85183), lengthOf(q2_40561, SITE(55477)), 0); }); (void)(i_40563 = (i_40563 + 2.0))) {
(void)({ const Value t85184 = x_40562; ({ const Value t85185[] = {element(q2_40561, i_40563), element(q2_40561, (i_40563 + 1.0))}; invoke(t85184, NM(138), SITE(55478), t85185, uint32_t(2)); }); });
} }
(void)({ const Value t85186 = x_40562; invoke(t85186, NM(136), SITE(55479), nullptr, uint32_t(0)); });
return undefined;
}
// function 5081
Value w5919(const Call& c) { (void)c;   const Value pitch_40702 = c.fn->held_()[0]; const double need3_40706 = num(c.fn->held_()[1]);  Value e_40707 = c[0]; 
return Value(((num(pitch_40702) * num(e_40707)) >= need3_40706));
}
// rnd5 5962
double f5993(Box* s2_41097) { 
return ((num((s2_41097->v = Value(Jmod((num(s2_41097->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// side7 5963
Value f5994(double x02_41103, double y02_41104, double x12_41105, double y12_41106, double n3_41107, Value edge5_41099, Box* s2_41097) { Globals& G = *now_; 
{ double i_41108 = 0.0;
for (; (i_41108 < n3_41107); (i_41108 = (i_41108 + 1.0))) {
(void)({ const Value t86883 = edge5_41099; ({ const Value t86884[] = {({ Value t86886 = ({ const Value t86885[] = {Value(x02_41103), Value(x12_41105), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86885, uint32_t(3)); }); add(t86886, Value((f5993(s2_41097) * 5.0))); }), ({ Value t86888 = ({ const Value t86887[] = {Value(y02_41104), Value(y12_41106), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86887, uint32_t(3)); }); add(t86888, Value((f5993(s2_41097) * 5.0))); })}; invoke(t86883, NM(5), SITE(56553), t86884, uint32_t(2)); }); });
} }
return undefined;
}
// function 6588
Value w6053(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41385 = c.fn->held_()[0]; const Value S37_41383 = c.fn->held_()[1]; const Value p_41382 = c.fn->held_()[2];  Value i_41393 = c[0]; Value f3_41394 = c[1]; 
if (truthy(({ const Value t87723 = v_41385; ({ const Value t87724[] = {Value((num(f3_41394) * num(get(S37_41383, NM(252), SITE(57093)))))}; invoke(t87723, NM(180), SITE(57094), t87724, uint32_t(1)); }); }))) {
(void)({ const Value t87725 = self; ({ const Value t87726[] = {p_41382, Value((-1.0)), f3_41394, (({ double t87727 = (num(f3_41394) * num(get(S37_41383, NM(252), SITE(57095)))); less(Value(t87727), get(S37_41383, NM(1067), SITE(57096)), 3); }) ? TX(4827) : TX(5827))}; invoke(t87725, NM(1564), SITE(57097), t87726, uint32_t(4)); }); });
}
return undefined;
}
// X 6677
Value w6065(const Call& c) { (void)c;     Value f3_41430 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_41430))));
}
// pos 6762
Value w6077(const Call& c) { (void)c; Value self = c.self;    Value S37_41469 = c[0]; Value r_41470 = c[1]; Value now3_41471 = c[2]; 
const Value t87960 = listOf(({ const Value t87958 = self; ({ const Value t87959[] = {S37_41469, r_41470, now3_41471}; invoke(t87958, NM(198), SITE(57253), t87959, uint32_t(3)); }); })); Value a2_41472 = element(t87960, 0.0); Value y_41473 = element(t87960, 1.0);
return ((std::fabs(num(a2_41472)) > 1.3) ? null : listed({Value(6.0), y_41473, Value(1.0), Value(0.0)}));
}
// shores 9046
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42054 = c[0]; Value X_42055 = c[1]; Value t89165 = c[2]; if (t89165.undef()) t89165 = Value(false); Value on13_42056 = t89165; 
double u_42057 = ({ double t89166 = (num(X_42055) - num(get(b_42054, NM(81), SITE(58240)))); (t89166 / num(get(b_42054, NM(314), SITE(58241)))); }); double a2_42058 = Jmin(1.0, std::fabs(u_42057));
if (((a2_42058 >= 1.0) && !truthy(on13_42056))) {
return null;
}
Value sd_42059 = get(get(self, NM(32), SITE(58242)), NM(72), SITE(58243)); double n3_42060 = double(i32(num(get(b_42054, NM(78), SITE(58244)))) & i32(65535.0));
if (truthy(get(get(b_42054, NM(107), SITE(58245)), NM(304), SITE(58246)))) {
{
double away3_42065 = (1.0 + (4.5 * Jpow(num(({ const Value t89167[] = {Value(a2_42058), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t89167, uint32_t(3)); })), 2.0))); double bend3_42066 = (truthy(get(get(b_42054, NM(107), SITE(58249)), NM(410), SITE(58250))) ? 1.0 : ({ double t89170 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t89168[] = {sd_42059, Value((2640.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58247))) * 1.9)))}; call(G.noise_30, undefined, t89168, uint32_t(3)); }))))); (t89170 + (0.05 * num(({ const Value t89169[] = {sd_42059, Value((2641.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58248))) * 0.5)))}; call(G.noise_30, undefined, t89169, uint32_t(3)); })))); })); double z_42067 = ((num(get(b_42054, NM(173), SITE(58251))) * away3_42065) * bend3_42066);
return listed({Value(z_42067), Value((z_42067 + ({ double t89175 = ({ double t89173 = ({ Value t89171 = get(b_42054, NM(305), SITE(58252)); (num(t89171) - num(get(b_42054, NM(173), SITE(58253)))); }); (t89173 * (truthy(get(get(b_42054, NM(107), SITE(58255)), NM(410), SITE(58256))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t89172[] = {sd_42059, Value((2642.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58254))) * 0.8)))}; call(G.noise_30, undefined, t89172, uint32_t(3)); })))))); }); (t89175 * (1.0 - num(({ const Value t89174[] = {Value(a2_42058), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t89174, uint32_t(3)); })))); })))});
}
}
double v_42061 = (truthy(get(get(b_42054, NM(107), SITE(58257)), NM(410), SITE(58258))) ? (1.0 - num(({ const Value t89176[] = {Value(a2_42058), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t89176, uint32_t(3)); }))) : Jpow((1.0 - (a2_42058 * a2_42058)), 0.42)); double s1_42062 = (90.0 + (num(get(b_42054, NM(173), SITE(58259))) * 0.5)); double p_42063 = (v_42061 * num(({ const Value t89177[] = {Value(({ double t89180 = (0.86 + (0.14 * num(({ const Value t89178[] = {sd_42059, Value((2643.0 + n3_42060)), Value((num(X_42055) / s1_42062))}; call(G.noise_30, undefined, t89178, uint32_t(3)); })))); (t89180 - (0.05 * std::fabs(num(({ const Value t89179[] = {sd_42059, Value((2645.0 + n3_42060)), Value(((num(X_42055) / s1_42062) * 3.3))}; call(G.noise_30, undefined, t89179, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t89177, uint32_t(3)); }))); double q2_42064 = (v_42061 * num(({ const Value t89181[] = {Value(({ double t89184 = (0.8 + (0.24 * num(({ const Value t89182[] = {sd_42059, Value((2644.0 + n3_42060)), Value((num(X_42055) / (s1_42062 * 1.3)))}; call(G.noise_30, undefined, t89182, uint32_t(3)); })))); (t89184 + (0.07 * num(({ const Value t89183[] = {sd_42059, Value((2646.0 + n3_42060)), Value(((num(X_42055) / s1_42062) * 3.1))}; call(G.noise_30, undefined, t89183, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t89181, uint32_t(3)); })));
return listed({Value(({ Value t89186 = get(b_42054, NM(523), SITE(58260)); (num(t89186) * std::exp(({ double t89185 = (-num(get(b_42054, NM(65), SITE(58261)))); (t89185 * (truthy(get(get(b_42054, NM(107), SITE(58262)), NM(410), SITE(58263))) ? v_42061 : p_42063)); }))); })), Value(({ Value t89188 = get(b_42054, NM(523), SITE(58264)); (num(t89188) * std::exp(({ Value t89187 = get(b_42054, NM(65), SITE(58265)); (num(t89187) * (truthy(get(get(b_42054, NM(107), SITE(58266)), NM(410), SITE(58267))) ? v_42061 : q2_42064)); }))); }))});
}
// ground 9686
Value w6254(const Call& c) { (void)c;     Value K_42353 = c[0]; Value X_42354 = c[1]; 
Value h4_42355 = Value(array());
{ double e_42356 = 0.0;
for (; (e_42356 < 7.0); (e_42356 = (e_42356 + 1.0))) {
(void)({ const Value t89956 = h4_42355; ({ const Value t89957[] = {({ const Value t89958 = get(K_42353, NM(62), SITE(58782)); ({ const Value t89959[] = {Value(({ double t89960 = (num(X_42354) - 27.0); (t89960 + (e_42356 * 9.0)); })), Value(53.0)}; invoke(t89958, NM(6), SITE(58783), t89959, uint32_t(2)); }); })}; invoke(t89956, NM(5), SITE(58784), t89957, uint32_t(1)); }); });
} }
return Value(function(w6255, "", 1, {X_42354, K_42353, h4_42355}, 2));
}
// squares 10570
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value K_42788 = c[0]; 
for (Walk t90991(get(K_42788, NM(173), SITE(59416))); t90991.next();) { Value i_42789 = t90991.now();
if (equal(get(i_42789, NM(9), SITE(59417)), TX(159))) {
{
if (equal(get(i_42789, NM(140), SITE(59418)), TX(103))) {
(void)({ const Value t90992[] = {K_42788, i_42789, Value(63.0), Value(150.0)}; call(G.before_396, undefined, t90992, uint32_t(4)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59419)), TX(5969))) {
(void)({ const Value t90993[] = {K_42788, i_42789, Value(63.0), Value(142.0), Value(function(w6340, "", 1, {K_42788, i_42789}, 2))}; call(G.before_396, undefined, t90993, uint32_t(5)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59420)), TX(5970))) {
(void)({ const Value t90994[] = {K_42788, i_42789, Value(63.0), Value(118.0), Value(function(w6342, "", 1, {i_42789, K_42788}, 2))}; call(G.before_396, undefined, t90994, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 11202
Value w6373(const Call& c) { (void)c;   const Value c2_43034 = c.fn->held_()[0]; const Value x_43028 = c.fn->held_()[1]; const Value m3_43030 = c.fn->held_()[2]; const Value y_43029 = c.fn->held_()[3];  const Value t91644 = listOf(c[0]); Value a2_43043 = element(t91644, 0.0); Value b_43044 = element(t91644, 1.0); Value i_43045 = c[1]; 
return ({ const Value t91645 = c2_43034; const Value t91646 = element(t91645, (truthy(i_43045) ? TX(87) : TX(88))); ({ const Value t91647[] = {f6370(a2_43043, x_43028, m3_43030), Value(f6371(b_43044, y_43029, m3_43030))}; call(t91646, t91645, t91647, uint32_t(2)); }); });
}
// forester 12489
Value w6462(const Call& c) { Globals& G = *now_; (void)c;     Value K_43682 = c[0]; Value q2_43683 = c[1]; Value T4_43684 = c[2]; 
(void)({ const Value t93677 = G.littles2_426; ({ const Value t93678[] = {K_43682, q2_43683, T4_43684}; invoke(t93677, NM(2476), SITE(61352), t93678, uint32_t(3)); }); });
const Value t93679 = K_43682; needObject(t93679); Value c2_43685 = get(t93679, NM(99), SITE(61353)); const Value t93680 = T4_43684; needObject(t93680); Value m3_43686 = get(t93680, NM(191), SITE(61354));
{ double j_43687 = 0.0;
for (; (j_43687 < 4.0); (j_43687 = (j_43687 + 1.0))) {
{
const Value t93685 = listOf(({ const Value t93682 = T4_43684; ({ const Value t93683[] = {({ Value t93684 = add(get(q2_43683, NM(81), SITE(61355)), Value(5.0)); add(t93684, Value((Jmod(j_43687, 3.0) * 0.2))); })}; invoke(t93682, NM(6), SITE(61356), t93683, uint32_t(1)); }); })); Value x_43688 = element(t93685, 0.0); Value y_43689 = element(t93685, 1.0);
(void)({ const Value t93688 = ({ const Value t93686 = T4_43684; ({ const Value t93687[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t93686, NM(134), SITE(61357), t93687, uint32_t(1)); }); }); set(c2_43685, NM(131), t93688, SITE(61358)); t93688; });
(void)({ const double t93689 = Jmax(1.4, (0.34 * num(m3_43686))); set(c2_43685, NM(135), Value(t93689), SITE(61359)); t93689; });
(void)({ const Value t93690 = c2_43685; invoke(t93690, NM(132), SITE(61360), nullptr, uint32_t(0)); });
(void)({ const Value t93691 = c2_43685; ({ const Value t93692[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93691, NM(139), SITE(61361), t93692, uint32_t(2)); }); });
(void)({ const Value t93693 = c2_43685; ({ const Value t93694[] = {add(x_43688, Value((6.0 * num(m3_43686)))), Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93693, NM(138), SITE(61362), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = c2_43685; invoke(t93695, NM(136), SITE(61363), nullptr, uint32_t(0)); });
(void)({ const Value t93698 = ({ const Value t93696 = T4_43684; ({ const Value t93697[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t93696, NM(134), SITE(61364), t93697, uint32_t(1)); }); }); set(c2_43685, NM(49), t93698, SITE(61365)); t93698; });
(void)({ const Value t93699 = get(T4_43684, NM(196), SITE(61366)); set(c2_43685, NM(131), t93699, SITE(61367)); t93699; });
(void)({ const double t93700 = 0.6; set(c2_43685, NM(135), Value(t93700), SITE(61368)); t93700; });
(void)({ const Value t93701 = c2_43685; invoke(t93701, NM(132), SITE(61369), nullptr, uint32_t(0)); });
(void)({ const Value t93702 = c2_43685; ({ const Value t93703[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686)))), Value((0.1 * num(m3_43686))), Value((0.17 * num(m3_43686))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93702, NM(133), SITE(61370), t93703, uint32_t(7)); }); });
(void)({ const Value t93704 = c2_43685; invoke(t93704, NM(134), SITE(61371), nullptr, uint32_t(0)); });
(void)({ const Value t93705 = c2_43685; invoke(t93705, NM(136), SITE(61372), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93706 = K_43682; ({ const Value t93707[] = {add(get(q2_43683, NM(81), SITE(61373)), Value(4.2)), get(q2_43683, NM(74), SITE(61374)), made(SHAPE(1128), {TX(6060), TX(6061), Value(1.0), TX(6062), TX(608), Value(1.0)})}; invoke(t93706, NM(96), SITE(61375), t93707, uint32_t(3)); }); });
return undefined;
}
// hopbarn 13238
Value w6504(const Call& c) { Globals& G = *now_; (void)c;     Value K_44070 = c[0]; Value i_44071 = c[1]; Value T4_44072 = c[2]; 
Value P14_44073 = f89(K_44070, T4_44072, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94769 = T4_44072; ({ const Value t94770[] = {Value(1.0)}; invoke(t94769, NM(97), SITE(62080), t94770, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t94771 = P14_44073; ({ const Value t94772[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_266, Value(0.0)}; invoke(t94771, NM(123), SITE(62081), t94772, uint32_t(8)); }); });
(void)({ const Value t94773 = P14_44073; ({ const Value t94774[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t94773, NM(204), SITE(62082), t94774, uint32_t(5)); }); });
(void)({ const Value t94775 = P14_44073; ({ const Value t94776[] = {({ const Value t94777 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t94778[] = {Value(function(w6505, "", 1, {}, 2))}; invoke(t94777, NM(41), SITE(62083), t94778, uint32_t(1)); }); }), get(P14_44073, NM(196), SITE(62084)), Value(0.6)}; invoke(t94775, NM(205), SITE(62085), t94776, uint32_t(3)); }); });
(void)({ const Value t94779 = P14_44073; ({ const Value t94780[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t94781 = P14_44073; ({ const Value t94782[] = {G.TILE_266}; invoke(t94781, NM(209), SITE(62086), t94782, uint32_t(1)); }); })}; invoke(t94779, NM(203), SITE(62087), t94780, uint32_t(2)); }); });
(void)({ const Value t94783 = P14_44073; ({ const Value t94784[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t94783, NM(204), SITE(62088), t94784, uint32_t(5)); }); });
(void)({ const Value t94785 = P14_44073; ({ const Value t94786[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_44071, NM(72), SITE(62089))}; invoke(t94785, NM(214), SITE(62090), t94786, uint32_t(9)); }); });
(void)({ const Value t94787 = P14_44073; ({ const Value t94788[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_266}; invoke(t94787, NM(213), SITE(62091), t94788, uint32_t(7)); }); });
(void)({ const Value t94789 = P14_44073; ({ const Value t94790[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_44071, NM(72), SITE(62092)), Value(2.0))}; invoke(t94789, NM(214), SITE(62093), t94790, uint32_t(9)); }); });
if ((less(get(get(K_44070, NM(190), SITE(62094)), NM(223), SITE(62095)), Value(0.1), 1) && less(get(K_44070, NM(300), SITE(62096)), Value(0.3), 0))) {
(void)({ const Value t94791 = P14_44073; ({ const Value t94792[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t94791, NM(204), SITE(62097), t94792, uint32_t(6)); }); });
}
(void)({ const Value t94793 = P14_44073; ({ const Value t94794[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t94793, NM(215), SITE(62098), t94794, uint32_t(5)); }); });
(void)({ const Value t94795 = P14_44073; ({ const Value t94796[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t94795, NM(208), SITE(62099), t94796, uint32_t(5)); }); });
return undefined;
}
// whitegate 15569
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value K_45152 = c[0]; Value q2_45153 = c[1]; Value T4_45154 = c[2]; 
Value P14_45155 = f89(K_45152, T4_45154, undefined); Value w_45156 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_45157 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t97607(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t97607.next();) { Value a2_45158 = t97607.now();
(void)({ const Value t97608 = P14_45155; ({ const Value t97609[] = {Value((num(a2_45158) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_45158, Value(2.4)) || equal(a2_45158, Value((-2.6)))) ? 4.0 : 3.4)), w_45156}; invoke(t97608, NM(204), SITE(63804), t97609, uint32_t(5)); }); });
}
(void)({ const Value t97610 = P14_45155; ({ const Value t97611[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_45156}; invoke(t97610, NM(203), SITE(63805), t97611, uint32_t(2)); }); });
(void)({ const Value t97612 = P14_45155; ({ const Value t97613[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_45157}; invoke(t97612, NM(204), SITE(63806), t97613, uint32_t(5)); }); });
(void)({ const Value t97614 = P14_45155; ({ const Value t97615[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_45157}; invoke(t97614, NM(204), SITE(63807), t97615, uint32_t(5)); }); });
(void)({ const Value t97616 = P14_45155; ({ const Value t97617[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_45156, Value(1.2)}; invoke(t97616, NM(205), SITE(63808), t97617, uint32_t(3)); }); });
(void)({ const Value t97618 = P14_45155; ({ const Value t97619[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t97618, NM(207), SITE(63809), t97619, uint32_t(4)); }); });
if (less(get(K_45152, NM(240), SITE(63810)), Value(0.4), 0)) {
(void)({ const Value t97620[] = {P14_45155, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_503, undefined, t97620, uint32_t(7)); });
(void)({ const Value t97621[] = {P14_45155, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_503, undefined, t97621, uint32_t(7)); });
}
return undefined;
}
// tourgroup 15855
Value w6711(const Call& c) { Globals& G = *now_; (void)c;     Value K_45319 = c[0]; Value q2_45320 = c[1]; Value T4_45321 = c[2]; 
if (!truthy(({ const Value t98043[] = {K_45319}; call(G.out_496, undefined, t98043, uint32_t(1)); }))) {
return undefined;
}
Value g_45322 = ({ const Value t98044[] = {K_45319, Value(36.0), Value(0.7), Value((num(({ const Value t98045 = T4_45321; ({ const Value t98046[] = {Value(1.0)}; invoke(t98045, NM(97), SITE(64063), t98046, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98044, uint32_t(4)); }); Value P14_45323 = f89(K_45319, ({ Obj* t98047 = object(3); copyInto(t98047, T4_45321); t98047->put(NM(0), element(({ const Value t98048 = T4_45321; ({ const Value t98049[] = {({ Value t98050 = get(q2_45320, NM(81), SITE(64064)); add(t98050, get(g_45322, NM(0), SITE(64065))); })}; invoke(t98048, NM(6), SITE(64066), t98049, uint32_t(1)); }); }), 0.0)); t98047->put(NM(33), element(({ const Value t98051 = T4_45321; ({ const Value t98052[] = {({ Value t98053 = get(q2_45320, NM(81), SITE(64067)); add(t98053, get(g_45322, NM(0), SITE(64068))); })}; invoke(t98051, NM(6), SITE(64069), t98052, uint32_t(1)); }); }), 1.0)); Value{t98047}; }), undefined);
(void)({ const Value t98054 = K_45319; ({ const Value t98055[] = {({ Value t98056 = get(q2_45320, NM(81), SITE(64070)); add(t98056, get(g_45322, NM(0), SITE(64071))); }), get(q2_45320, NM(74), SITE(64072)), ({ Obj* t98057 = object(4); copyInto(t98057, ({ const Value t98058 = K_45319; ({ const Value t98059[] = {get(q2_45320, NM(78), SITE(64073))}; invoke(t98058, NM(323), SITE(64074), t98059, uint32_t(1)); }); })); t98057->put(NM(84), TX(940)); t98057->put(NM(85), get(g_45322, NM(85), SITE(64075))); t98057->put(NM(102), TX(6110)); Value{t98057}; })}; invoke(t98054, NM(96), SITE(64076), t98055, uint32_t(3)); }); });
(void)({ const Value t98060 = P14_45323; ({ const Value t98061[] = {listed({listed({listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64077))))), Value(1.9)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64078))))), Value(3.0)})})}), get(P14_45323, NM(196), SITE(64079)), Value(1.0)}; invoke(t98060, NM(205), SITE(64080), t98061, uint32_t(3)); }); });
(void)({ const Value t98062 = P14_45323; ({ const Value t98063[] = {listed({listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64081)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64082))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64083)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t98062, NM(203), SITE(64084), t98063, uint32_t(2)); }); });
{ double e_45324 = 0.0;
for (; (e_45324 < 9.0); (e_45324 = (e_45324 + 1.0))) {
(void)({ const Value t98065 = K_45319; ({ const Value t98066[] = {Value(({ Value t98069 = ({ Value t98067 = get(q2_45320, NM(81), SITE(64085)); add(t98067, get(g_45322, NM(0), SITE(64086))); }); (num(t98069) - ({ Value t98068 = get(g_45322, NM(85), SITE(64087)); (num(t98068) * (1.6 + (e_45324 * 0.8))); })); })), get(q2_45320, NM(74), SITE(64088)), ({ Obj* t98070 = object(6); copyInto(t98070, ({ const Value t98071 = K_45319; ({ const Value t98072[] = {add(({ Value t98073 = get(q2_45320, NM(78), SITE(64089)); add(t98073, Value(e_45324)); }), Value(1.0))}; invoke(t98071, NM(323), SITE(64090), t98072, uint32_t(1)); }); })); t98070->put(NM(79), Value(({ double t98074 = (num(get(g_45322, NM(1204), SITE(64091))) * 4.4); (t98074 + (e_45324 * 1.3)); }))); t98070->put(NM(85), get(g_45322, NM(85), SITE(64092))); t98070->put(NM(10), ((Jmod(e_45324, 4.0) == 1.0) ? TX(60) : ((Jmod(e_45324, 4.0) == 3.0) ? TX(607) : ({ 0.0; undefined; })))); t98070->put(NM(115), Value((truthy(Jmod(e_45324, 3.0)) ? 0.0 : 2.0))); t98070->put(NM(116), TX(6083)); Value{t98070}; })}; invoke(t98065, NM(96), SITE(64093), t98066, uint32_t(3)); }); });
} }
return undefined;
}
// terrace 16142
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45487 = c[0]; Value X_45488 = c[1]; 
return ({ const Value t98595[] = {({ const Value t98596[] = {sd_45487, Value(1470.0), Value((num(X_45488) / 520.0))}; call(G.noise_30, undefined, t98596, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t98595, uint32_t(3)); });
}
// species 16291
Value w6748(const Call& c) { (void)c;     Value r_45533 = c[0]; 
return (less(r_45533, Value(0.6), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_45533, Value(0.82), 0) ? listed({TX(90), Value(12.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// rush 18334
Value w6808(const Call& c) { Globals& G = *now_; (void)c;     Value o_45682 = c[0]; 
return (equal(get(o_45682, NM(107), SITE(64557)), TX(927)) ? Value(24.0) : add(Value(20.0), ({ Value t98900 = G.PASS_596; element(t98900, ({ const Value t98899[] = {o_45682}; call(G.classOf_595, undefined, t98899, uint32_t(1)); })); })));
}
// horn 18528
Value w6827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t99187 = self; needObject(t99187); Value Q_45759 = get(t99187, NM(1121), SITE(64871)); Value T4_45760 = get(t99187, NM(798), SITE(64872)); Value A3_45761 = get(Q_45759, NM(1790), SITE(64873)); Value s2_45762 = get(T4_45760, NM(81), SITE(64874));
(void)({ const double t99188 = Jmin(6.0, num(add(get(self, NM(1874), SITE(64875)), Value(1.0)))); set(self, NM(1874), Value(t99188), SITE(64876)); t99188; });
bool still11_45763 = less(get(self, NM(1874), SITE(64877)), Value(3.4), 1); Value l_45764 = ({ const Value t99191 = ({ const Value t99189 = get(T4_45760, NM(156), SITE(64878)); ({ const Value t99190[] = {Value(function(w6828, "", 1, {s2_45762}, 2))}; invoke(t99189, NM(4), SITE(64879), t99190, uint32_t(1)); }); }); ({ const Value t99192[] = {Value(function(w6829, "", 2, {s2_45762}, 2))}; invoke(t99191, NM(21), SITE(64880), t99192, uint32_t(1)); }); });
Box* n3_45765 = box(Value(0.0));
Value soon2_45766 = Value(function(w6830, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_45765), 0), self}, 2));
if (!still11_45763) {
(void)({ const Value t99193 = self; ({ const Value t99194[] = {Value(false)}; invoke(t99193, NM(492), SITE(64881), t99194, uint32_t(1)); }); });
}
if (still11_45763) {
return Value(0.0);
}
for (Walk t99195(l_45764); t99195.next();) { Value o_45772 = t99195.now();
{
Value c2_45773 = ({ const Value t99196[] = {o_45772}; call(G.classOf_595, undefined, t99196, uint32_t(1)); }); Value r_45774 = ({ const Value t99197 = self; invoke(t99197, NM(1274), SITE(64882), nullptr, uint32_t(0)); }); bool truck3_45775 = (equal(c2_45773, TX(1268)) || equal(c2_45773, TX(1707)));
if (less(n3_45765->v, Value(2.0), 3)) {
break;
}
if (equal(c2_45773, TX(1209))) {
{
(void)({ const double t99198 = 2.4; set(o_45772, NM(521), Value(t99198), SITE(64883)); t99198; });
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
if (less(r_45774, get(A3_45761, NM(508), SITE(64884)), 0)) {
(void)({ const Value t99199[] = {o_45772, Value(function(w6831, "", 1, {self}, 2))}; call(soon2_45766, undefined, t99199, uint32_t(2)); });
}
continue;
}
}
if (({ Value t99201 = ({ const Value t99200 = self; invoke(t99200, NM(1274), SITE(64885), nullptr, uint32_t(0)); }); less(t99201, get(A3_45761, NM(543), SITE(64886)), 0); })) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99202[] = {o_45772, Value(function(w6832, "", 1, {}, 2))}; call(soon2_45766, undefined, t99202, uint32_t(2)); });
}
}
if (less(r_45774, (truck3_45775 ? ({ const Value t99203 = get(A3_45761, NM(2100), SITE(64887)); !t99203.none() ? t99203 : get(A3_45761, NM(508), SITE(64888)); }) : get(A3_45761, NM(508), SITE(64889))), 0)) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99204[] = {o_45772, Value(function(w6833, "", 1, {Value(truck3_45775), A3_45761, self}, 2))}; call(soon2_45766, undefined, t99204, uint32_t(2)); });
}
}
}
}
return n3_45765->v;
}
// hear 19091
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_45964 = c[0]; 
Value T4_45965 = get(self, NM(798), SITE(65478)); Value t_45966 = get(T4_45965, NM(94), SITE(65479));
if ((less(t_45966, get(self, NM(1784), SITE(65480)), 3) && ((num(t_45966) - num(get(self, NM(1784), SITE(65481)))) < 0.095))) {
return undefined;
}
(void)({ const Value t99750 = t_45966; set(self, NM(1784), t99750, SITE(65482)); t99750; });
Value L2_45967 = get(T4_45965, NM(156), SITE(65483)); Value S37_45968 = get(self, NM(2525), SITE(65484)); Value gone2_45970 = Value(array());
for (Walk t99751(S37_45968); t99751.next();) { const Value t99752 = listOf(t99751.now()); Value o_45974 = element(t99752, 0.0); Value id_45975 = element(t99752, 1.0);
if (truthy(({ const Value t99759 = ({ const Value t99756 = ({ const bool t99755 = !truthy(({ const Value t99753 = L2_45967; ({ const Value t99754[] = {o_45974}; invoke(t99753, NM(241), SITE(65485), t99754, uint32_t(1)); }); })); t99755 ? Value(t99755) : get(o_45974, NM(497), SITE(65486)); }); truthy(t99756) ? t99756 : Value(!truthy(get(o_45974, NM(870), SITE(65487)))); }); truthy(t99759) ? t99759 : Value(({ double t99758 = std::fabs(({ Value t99757 = get(o_45974, NM(81), SITE(65488)); (num(t99757) - num(get(T4_45965, NM(81), SITE(65489)))); })); (t99758 > (f6876(o_45974) * 1.06)); })); }))) {
{
(void)({ const Value t99760 = S37_45968; ({ const Value t99761[] = {o_45974}; invoke(t99760, NM(471), SITE(65490), t99761, uint32_t(1)); }); });
(void)({ const Value t99762 = gone2_45970; ({ const Value t99763[] = {id_45975}; invoke(t99762, NM(5), SITE(65491), t99763, uint32_t(1)); }); });
}
}
}
Value want_45971 = ({ const Value t99766 = ({ const Value t99764 = L2_45967; ({ const Value t99765[] = {Value(function(w6877, "", 1, {S37_45968, T4_45965}, 2))}; invoke(t99764, NM(4), SITE(65492), t99765, uint32_t(1)); }); }); ({ const Value t99767[] = {Value(function(w6878, "", 2, {T4_45965}, 2))}; invoke(t99766, NM(21), SITE(65493), t99767, uint32_t(1)); }); });
for (Walk t99768(want_45971); t99768.next();) { Value o_45979 = t99768.now();
{
Value used_45980 = ({ const Value t99769[] = {({ Arr* t99770 = array(3); spread(t99770, ({ const Value t99771 = S37_45968; invoke(t99771, NM(1114), SITE(65494), nullptr, uint32_t(0)); })); spread(t99770, gone2_45970); spread(t99770, ({ const Value t99772 = get(self, NM(928), SITE(65495)); ({ const Value t99773[] = {Value(function(w6879, "", 1, {}, 2))}; invoke(t99772, NM(41), SITE(65496), t99773, uint32_t(1)); }); })); Value{t99770}; })}; construct(global(NM(428), SITE(65497)), t99769, uint32_t(1)); });
Value id_45981 = ({ const Value t99774 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t99775[] = {Value(function(w6880, "", 1, {used_45980}, 2))}; invoke(t99774, NM(326), SITE(65498), t99775, uint32_t(1)); }); });
if (truthy(({ const bool t99776 = !truthy(id_45981); !t99776 ? Value(t99776) : get(o_45979, NM(547), SITE(65499)); }))) {
{
Value b_45984 = element(({ const Value t99781 = ({ const Value t99779 = ({ Arr* t99777 = array(1); spread(t99777, ({ const Value t99778 = S37_45968; invoke(t99778, NM(415), SITE(65500), nullptr, uint32_t(0)); })); Value{t99777}; }); ({ const Value t99780[] = {Value(function(w6881, "", 1, {}, 2))}; invoke(t99779, NM(4), SITE(65501), t99780, uint32_t(1)); }); }); ({ const Value t99782[] = {Value(function(w6882, "", 2, {T4_45965}, 2))}; invoke(t99781, NM(21), SITE(65502), t99782, uint32_t(1)); }); }), 0.0);
if (truthy(b_45984)) {
{
(void)({ const Value t99783 = gone2_45970; ({ const Value t99784[] = {({ const Value t99785 = S37_45968; ({ const Value t99786[] = {b_45984}; invoke(t99785, NM(147), SITE(65503), t99786, uint32_t(1)); }); })}; invoke(t99783, NM(5), SITE(65504), t99784, uint32_t(1)); }); });
(void)({ const Value t99787 = S37_45968; ({ const Value t99788[] = {b_45984}; invoke(t99787, NM(471), SITE(65505), t99788, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_45981)) {
(void)({ const Value t99789 = S37_45968; ({ const Value t99790[] = {o_45979, id_45981}; invoke(t99789, NM(150), SITE(65506), t99790, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99793 = ({ const Value t99791 = get(self, NM(928), SITE(65507)); ({ const Value t99792[] = {Value(function(w6883, "", 1, {}, 2))}; invoke(t99791, NM(4), SITE(65508), t99792, uint32_t(1)); }); }); set(self, NM(928), t99793, SITE(65509)); t99793; });
for (Walk t99794(gone2_45970); t99794.next();) { Value id_45989 = t99794.now();
(void)({ const Value t99795 = get(self, NM(928), SITE(65510)); ({ const Value t99796[] = {made(SHAPE(1196), {id_45989, Value(3.0)})}; invoke(t99795, NM(5), SITE(65511), t99796, uint32_t(1)); }); });
}
Value out7_45972 = Value(array());
for (Walk t99797(S37_45968); t99797.next();) { const Value t99798 = listOf(t99797.now()); Value o_45990 = element(t99798, 0.0); Value id_45991 = element(t99798, 1.0);
{
double full_45992 = ({ Value t99799 = get(o_45990, NM(563), SITE(65512)); (num(t99799) / Jmax(5.0, num(get(o_45990, NM(141), SITE(65513))))); }); Value pull2_45993 = ({ Value t99802 = ({ const Value t99800 = get(o_45990, NM(100), SITE(65514)); truthy(t99800) ? t99800 : Value(0.0); }); add(t99802, Value((full_45992 * Jpow(({ Value t99801 = get(o_45990, NM(141), SITE(65515)); (num(t99801) / num(get(o_45990, NM(38), SITE(65516)))); }), 3.0)))); });
(void)({ const Value t99803 = out7_45972; ({ const Value t99804[] = {made(SHAPE(1197), {id_45991, get(o_45990, NM(870), SITE(65517)), Value(({ Value t99805 = get(o_45990, NM(81), SITE(65518)); (num(t99805) - num(get(T4_45965, NM(81), SITE(65519)))); })), ({ const Value t99806 = get(T4_45965, NM(1296), SITE(65520)); ({ const Value t99807[] = {o_45990}; invoke(t99806, NM(77), SITE(65521), t99807, uint32_t(1)); }); }), Value(({ Value t99808 = get(o_45990, NM(141), SITE(65522)); (num(t99808) * num(get(o_45990, NM(85), SITE(65523)))); })), (truthy(get(o_45990, NM(547), SITE(65524))) ? Value(1.0) : ({ const Value t99809[] = {Value((num(pull2_45993) / full_45992)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99809, uint32_t(3)); }))})}; invoke(t99803, NM(5), SITE(65525), t99804, uint32_t(1)); }); });
}
}
for (Walk t99810(get(self, NM(928), SITE(65526))); t99810.next();) { Value q2_45994 = t99810.now();
(void)({ const Value t99811 = out7_45972; ({ const Value t99812[] = {made(SHAPE(1197), {get(q2_45994, NM(1), SITE(65527)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99811, NM(5), SITE(65528), t99812, uint32_t(1)); }); });
}
(void)({ const Value t99813 = self; ({ const Value t99814[] = {out7_45972, t_45966}; invoke(t99813, NM(433), SITE(65529), t99814, uint32_t(2)); }); });
(void)({ const Value t99815 = out7_45972; set(T4_45965, NM(173), t99815, SITE(65530)); t99815; });
(void)({ st4_45964; undefined; });
return undefined;
}
// calm2 19355
Value f6910(Value o_46136, double u_46126, double dv2_46123) { 
(void)({ const double t100199 = Jmax(num(get(o_46136, NM(565), SITE(65964))), (u_46126 + dv2_46123)); set(o_46136, NM(565), Value(t100199), SITE(65965)); t100199; });
return undefined;
}
Value w6910(const Call& c) { (void)c; const double u_46126 = num(c.fn->held_()[0]); const double dv2_46123 = num(c.fn->held_()[1]); return Value(f6910(c[0], u_46126, dv2_46123)); }
// claim 19802
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46372 = c[0]; Value t_46373 = c[1]; Value me_46374 = c[2]; Value W6_46375 = c[3]; 
Value l_46376 = ({ const Value t100701 = self; ({ const Value t100702[] = {o_46372, t_46373, me_46374, W6_46375}; invoke(t100701, NM(83), SITE(66456), t100702, uint32_t(4)); }); }); Value E2_46377 = ({ const Value t100703 = self; ({ const Value t100704[] = {o_46372, W6_46375}; invoke(t100703, NM(1125), SITE(66457), t100704, uint32_t(2)); }); }); Value wrong_46378 = ({ const Value t100705 = l_46376; ({ const Value t100706[] = {Value(function(w6952, "", 1, {o_46372, E2_46377, self}, 2))}; invoke(t100705, NM(4), SITE(66458), t100706, uint32_t(1)); }); });
for (Walk t100707(wrong_46378); t100707.next();) { Value e_46380 = t100707.now();
{
Value rest5_46381 = ({ const Value t100708 = l_46376; ({ const Value t100709[] = {Value(function(w6953, "", 1, {e_46380}, 2))}; invoke(t100708, NM(4), SITE(66459), t100709, uint32_t(1)); }); }); Value r_46382 = ({ const Value t100710 = self; ({ const Value t100711[] = {o_46372, t_46373, me_46374, W6_46375, rest5_46381}; invoke(t100710, NM(326), SITE(66460), t100711, uint32_t(5)); }); });
if (truthy(({ const Value t100713 = ({ const bool t100712 = !truthy(r_46382); t100712 ? Value(t100712) : get(r_46382, NM(2570), SITE(66461)); }); truthy(t100713) ? t100713 : Value(less(get(r_46382, NM(822), SITE(66462)), Value(0.0), 1)); }))) {
continue;
}
Value q2_46383 = get(e_46380, NM(524), SITE(66463)); Value h4_46384 = ({ const Value t100714[] = {o_46372}; call(G.halfOf_635, undefined, t100714, uint32_t(1)); }); Value L2_46385 = ({ const Value t100715 = self; ({ const Value t100716[] = {q2_46383, W6_46375, o_46372}; invoke(t100715, NM(947), SITE(66464), t100716, uint32_t(3)); }); }); Value u_46386 = ({ Value t100718; t100718 = ({ const Value t100719 = self; const Value t100720 = get(t100719, NM(2381), SITE(66465)); if (t100720.none()) goto L100717; ({ const Value t100721[] = {q2_46383}; call(t100720, t100719, t100721, uint32_t(1)); }); }); L100717: t100718; });
if (truthy(u_46386)) {
(void)({ const Value t100722 = L2_46385; ({ const Value t100723[] = {u_46386}; invoke(t100722, NM(5), SITE(66466), t100723, uint32_t(1)); }); });
}
Value m3_46387 = Value(function(w6954, "m3", 1, {r_46382, o_46372, h4_46384, self}, 2)); Value way2_46389 = ({ const Value t100734 = ({ const Value t100730 = ({ const Value t100724 = self; ({ const Value t100725[] = {q2_46383, get(e_46380, NM(1145), SITE(66467)), ({ const Value t100726[] = {Value(1.85)}; call(m3_46387, undefined, t100726, uint32_t(1)); }), W6_46375, f6955(Value(1.85), L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100724, NM(326), SITE(66468), t100725, uint32_t(5)); }); }); truthy(t100730) ? t100730 : ({ const Value t100727 = self; ({ const Value t100728[] = {q2_46383, get(e_46380, NM(1145), SITE(66469)), ({ const Value t100729[] = {Value(1.6)}; call(m3_46387, undefined, t100729, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100727, NM(13), SITE(66470), t100728, uint32_t(5)); }); }); }); truthy(t100734) ? t100734 : ({ const Value t100731 = self; ({ const Value t100732[] = {q2_46383, get(e_46380, NM(1145), SITE(66471)), ({ const Value t100733[] = {h4_46384}; call(m3_46387, undefined, t100733, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100731, NM(13), SITE(66472), t100732, uint32_t(5)); }); }); });
if (truthy(({ const Value t100735 = way2_46389; !truthy(t100735) ? t100735 : Value(!less(get(way2_46389, NM(822), SITE(66473)), Value(0.0), 1)); }))) {
return ({ Obj* t100736 = object(4); copyInto(t100736, r_46382); t100736->put(NM(283), q2_46383); t100736->put(NM(479), get(way2_46389, NM(74), SITE(66474))); t100736->put(NM(1204), way2_46389); Value{t100736}; });
}
}
}
return null;
}
// wrong 19867
Value w6963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(107), SITE(66540)), null) || ({ Value t100802 = get(get(self, NM(798), SITE(66541)), NM(892), SITE(66542)); less(t100802, Value((num(({ const Value t100801 = ({ Value t100799; t100799 = ({ const Value t100800 = get(self, NM(524), SITE(66543)); if (t100800.none()) goto L100798; get(t100800, NM(86), SITE(66544)); }); L100798: t100799; }); !t100801.none() ? t100801 : get(self, NM(86), SITE(66545)); })) - 0.5)), 1); })));
}
// soft 20118
Value w6981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46529 = c[0]; Value t101111 = c[1]; if (t101111.undef()) t101111 = Value(1.0); Value dir_46530 = t101111; Value t101112 = c[2]; if (t101112.undef()) t101112 = Value(0.0); Value v_46531 = t101112; 
return Value((!truthy(get(({ const Value t101113 = get(get(self, NM(798), SITE(66862)), NM(1204), SITE(66863)); ({ const Value t101114[] = {s2_46529}; invoke(t101113, NM(6), SITE(66864), t101114, uint32_t(1)); }); }), NM(427), SITE(66865))) && less(({ const Value t101115 = get(self, NM(798), SITE(66866)); ({ const Value t101116[] = {made(SHAPE(1217), {s2_46529, dir_46530, v_46531})}; invoke(t101115, NM(392), SITE(66867), t101116, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// wish 20480
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46679 = c[0]; Value p_46680 = c[1]; 
Value v_46681 = (truthy(get(p_46680, NM(1041), SITE(67498))) ? get(o_46679, NM(445), SITE(67494)) : Value(({ double t101691 = ({ Value t101689 = ({ const Value t101687 = self; ({ const Value t101688[] = {p_46680}; invoke(t101687, NM(455), SITE(67495), t101688, uint32_t(1)); }); }); (num(t101689) * num(get(o_46679, NM(154), SITE(67496)))); }); (t101691 * num(({ const Value t101690 = get(o_46679, NM(1010), SITE(67497)); truthy(t101690) ? t101690 : Value(1.0); }))); })));
if (({ Value t101692 = v_46681; less(t101692, get(o_46679, NM(565), SITE(67499)), 1); })) {
(void)(v_46681 = get(o_46679, NM(565), SITE(67500)));
}
if (truthy(get(p_46680, NM(443), SITE(67501)))) {
(void)(v_46681 = Value(({ Value t101694 = v_46681; Jmin(num(t101694), ({ double t101693 = (num(get(p_46680, NM(443), SITE(67502))) / 3.6); (t101693 * num(get(o_46679, NM(454), SITE(67503)))); })); })));
}
if (less(get(p_46680, NM(456), SITE(67504)), Value(0.0001), 1)) {
(void)(v_46681 = Value(({ Value t101696 = v_46681; Jmin(num(t101696), std::sqrt(({ Value t101695 = get(o_46679, NM(77), SITE(67505)); (num(t101695) / num(get(p_46680, NM(456), SITE(67506)))); }))); })));
}
return Value(({ Value t101701 = v_46681; (num(t101701) * (1.0 - num(({ const Value t101700 = ({ Value t101698; t101698 = ({ const Value t101699 = get(get(self, NM(32), SITE(67507)), NM(383), SITE(67508)); if (t101699.none()) goto L101697; get(t101699, NM(455), SITE(67509)); }); L101697: t101698; }); truthy(t101700) ? t101700 : Value(0.0); })))); }));
}
// sane 20539
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46731 = c[0]; Value s2_46732 = c[1]; 
Value v_46733 = ({ const Value t101834 = self; ({ const Value t101835[] = {o_46731, ({ const Value t101836 = get(self, NM(1204), SITE(67630)); ({ const Value t101837[] = {s2_46732}; invoke(t101836, NM(6), SITE(67631), t101837, uint32_t(1)); }); })}; invoke(t101834, NM(2539), SITE(67632), t101835, uint32_t(2)); }); });
{ double q2_46734 = 1.0;
for (; ({ double t101841 = q2_46734; (t101841 < (6.0 + ({ double t101840 = (({ Value t101839 = v_46733; (num(t101839) * num(v_46733)); }) / 1.6); (t101840 / G.STEP_617); }))); }); (q2_46734 = (q2_46734 + 1.0))) {
{
Value x_46735 = ({ const Value t101842 = self; ({ const Value t101843[] = {o_46731, ({ const Value t101844 = get(self, NM(1204), SITE(67633)); ({ const Value t101845[] = {add(s2_46732, Value(({ double t101847 = ({ Value t101846 = get(o_46731, NM(85), SITE(67634)); (num(t101846) * q2_46734); }); (t101847 * G.STEP_617); })))}; invoke(t101844, NM(6), SITE(67635), t101845, uint32_t(1)); }); })}; invoke(t101842, NM(2539), SITE(67636), t101843, uint32_t(2)); }); });
if (less(x_46735, v_46733, 0)) {
(void)(v_46733 = Value(({ Value t101850 = v_46733; Jmin(num(t101850), std::sqrt(({ double t101849 = (num(x_46735) * num(x_46735)); (t101849 + ({ double t101848 = (1.6 * (q2_46734 - 1.0)); (t101848 * G.STEP_617); })); }))); })));
}
}
} }
return v_46733;
}
// cheer 21751
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value t_47141 = c[0]; 
return made(SHAPE(1251), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t103082[] = {Value((num(t_47141) * 12.0))}; call(G.sin2_668, undefined, t103082, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t103083[] = {({ const Value t103084[] = {Value((num(t_47141) * 7.0))}; call(G.sin2_668, undefined, t103084, uint32_t(1)); })}; call(G.abs_670, undefined, t103083, uint32_t(1)); }))))});
}
// back 21852
Value w7170(const Call& c) { (void)c;     Value t_47214 = c[0]; 
return made(SHAPE(1273), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// grow 24645
Value w7204(const Call& c) { (void)c;     Value l_47394 = c[0]; Value k_47395 = c[1]; Value x_47396 = c[2]; Value y_47397 = c[3]; 
return ({ const Value t103477 = l_47394; ({ const Value t103478[] = {Value(function(w7205, "", 1, {x_47396, k_47395, y_47397}, 2))}; invoke(t103477, NM(41), SITE(69222), t103478, uint32_t(1)); }); });
}
// r 25886
Value w7270(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47655 = c.fn->held_()[0]; const double id_47673 = num(c.fn->held_()[1]);  Value n4_47676 = c[0]; 
return ({ const Value t104029[] = {get(w_47655, NM(72), SITE(69603)), add(Value(964.0), n4_47676), Value(id_47673)}; call(G.hash_29, undefined, t104029, uint32_t(3)); });
}
// q 26115
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value l_47768 = c[0]; Value a2_47769 = restArgs(c, 1); 
return element(l_47768, std::floor(({ Value t104216 = ({ Arr* t104215 = array(1); spread(t104215, a2_47769); const Value t104215r = call(G.hash_29, undefined, t104215->a, uint32_t(t104215->n)); keep(t104215); t104215r; }); (num(t104216) * num(lengthOf(l_47768, SITE(69749)))); })));
}
// front 26948
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value B8_47908 = c[0]; Value T4_47909 = c[1]; Value L2_47910 = c[2]; 
for (Walk t104768(L2_47910); t104768.next();) { const Value t104769 = listOf(t104768.now()); Value k_47911 = element(t104769, 0.0); Value x_47912 = element(t104769, 1.0);
{
if (equal(k_47911, TX(1603))) {
{
(void)({ const Value t104770 = B8_47908; ({ const Value t104771[] = {x_47912, Value(0.0), Value(1.3), Value(1.9), ({ const Value t104772 = T4_47909; ({ const Value t104773[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t104772, NM(601), SITE(70208), t104773, uint32_t(1)); }); })}; invoke(t104770, NM(227), SITE(70209), t104771, uint32_t(5)); }); });
(void)({ const Value t104774 = B8_47908; ({ const Value t104775[] = {add(x_47912, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t104776 = T4_47909; ({ const Value t104777[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t104776, NM(601), SITE(70210), t104777, uint32_t(1)); }); }), Value(false)}; invoke(t104774, NM(227), SITE(70211), t104775, uint32_t(6)); }); });
(void)({ const Value t104778 = B8_47908; ({ const Value t104779[] = {TX(6207), add(x_47912, Value(0.65)), Value(1.48), Value(0.3), TX(6208), Value(700.0), TX(34)}; invoke(t104778, NM(60), SITE(70212), t104779, uint32_t(7)); }); });
}
} else {
if (equal(k_47911, TX(4426))) {
{
(void)({ const Value t104780 = B8_47908; ({ const Value t104781[] = {x_47912, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t104780, NM(227), SITE(70213), t104781, uint32_t(5)); }); });
{ double e_47913 = 0.0;
for (; (e_47913 < 2.0); (e_47913 = (e_47913 + 1.0))) {
{ double q2_47914 = 0.0;
for (; (q2_47914 < 4.0); (q2_47914 = (q2_47914 + 1.0))) {
(void)({ const Value t104784 = B8_47908; ({ const Value t104785[] = {({ Value t104786 = add(x_47912, Value(0.08)); add(t104786, Value((q2_47914 * 0.35))); }), Value((0.06 + (e_47913 * 0.58))), Value(0.28), Value(0.46), ({ const Value t104787 = T4_47909; ({ const Value t104788[] = {(truthy(e_47913) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t104787, NM(601), SITE(70214), t104788, uint32_t(1)); }); }), Value(false)}; invoke(t104784, NM(227), SITE(70215), t104785, uint32_t(6)); }); });
} }
} }
(void)({ const Value t104789 = B8_47908; ({ const Value t104790[] = {listed({listed({listed({x_47912, Value(0.6)}), listed({add(x_47912, Value(1.5)), Value(0.6)})})})}; invoke(t104789, NM(205), SITE(70216), t104790, uint32_t(1)); }); });
}
} else {
if (equal(k_47911, TX(621))) {
{
(void)({ const Value t104791 = B8_47908; ({ const Value t104792[] = {x_47912, Value(0.0), Value(0.8), Value(1.25), ({ const Value t104793 = T4_47909; ({ const Value t104794[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t104793, NM(601), SITE(70217), t104794, uint32_t(1)); }); })}; invoke(t104791, NM(227), SITE(70218), t104792, uint32_t(5)); }); });
{ double e_47915 = 0.0;
for (; (e_47915 < 3.0); (e_47915 = (e_47915 + 1.0))) {
(void)({ const Value t104796 = B8_47908; ({ const Value t104797[] = {add(x_47912, Value(0.08)), Value((0.18 + (e_47915 * 0.36))), Value(0.64), Value(0.28), ({ const Value t104798 = T4_47909; ({ const Value t104799[] = {(truthy(double(i32(e_47915) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t104798, NM(601), SITE(70219), t104799, uint32_t(1)); }); }), Value(false)}; invoke(t104796, NM(227), SITE(70220), t104797, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_47911, TX(6209))) {
{
(void)({ const Value t104800 = B8_47908; ({ const Value t104801[] = {x_47912, Value(0.0), Value(0.6), Value(0.38), ({ const Value t104802 = T4_47909; ({ const Value t104803[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t104802, NM(601), SITE(70221), t104803, uint32_t(1)); }); })}; invoke(t104800, NM(227), SITE(70222), t104801, uint32_t(5)); }); });
{ double q2_47916 = 0.0;
for (; (q2_47916 < 5.0); (q2_47916 = (q2_47916 + 1.0))) {
(void)({ const Value t104805 = B8_47908; ({ const Value t104806[] = {({ Value t104807 = add(x_47912, Value(0.05)); add(t104807, Value((q2_47916 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_47916) & i32(1.0))))), Value(0.1), ({ const Value t104808 = T4_47909; ({ const Value t104809[] = {(truthy(Jmod(q2_47916, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t104810 = T4_47909; ({ const Value t104811[] = {Value(80.0)}; invoke(t104810, NM(97), SITE(70223), t104811, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t104808, NM(601), SITE(70224), t104809, uint32_t(1)); }); })}; invoke(t104805, NM(207), SITE(70225), t104806, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_47911, TX(911))) {
{
(void)({ const Value t104812 = B8_47908; ({ const Value t104813[] = {x_47912, Value(0.0), Value(0.42), Value(0.85), ({ const Value t104814 = T4_47909; ({ const Value t104815[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t104814, NM(601), SITE(70226), t104815, uint32_t(1)); }); })}; invoke(t104812, NM(227), SITE(70227), t104813, uint32_t(5)); }); });
(void)({ const Value t104816 = B8_47908; ({ const Value t104817[] = {Value((num(x_47912) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t104818 = T4_47909; ({ const Value t104819[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t104818, NM(601), SITE(70228), t104819, uint32_t(1)); }); })}; invoke(t104816, NM(227), SITE(70229), t104817, uint32_t(5)); }); });
}
} else {
if (equal(k_47911, TX(6210))) {
{
(void)({ const Value t104820 = B8_47908; ({ const Value t104821[] = {x_47912, Value(0.0), Value(0.95), Value(1.85), ({ const Value t104822 = T4_47909; ({ const Value t104823[] = {get(T4_47909, NM(833), SITE(70230))}; invoke(t104822, NM(601), SITE(70231), t104823, uint32_t(1)); }); })}; invoke(t104820, NM(227), SITE(70232), t104821, uint32_t(5)); }); });
(void)({ const Value t104824 = B8_47908; ({ const Value t104825[] = {add(x_47912, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t104826 = T4_47909; ({ const Value t104827[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t104826, NM(601), SITE(70233), t104827, uint32_t(1)); }); }), Value(false)}; invoke(t104824, NM(227), SITE(70234), t104825, uint32_t(6)); }); });
{ double e_47917 = 0.0;
for (; (e_47917 < 3.0); (e_47917 = (e_47917 + 1.0))) {
{ double q2_47918 = 0.0;
for (; (q2_47918 < 3.0); (q2_47918 = (q2_47918 + 1.0))) {
(void)({ const Value t104830 = B8_47908; ({ const Value t104831[] = {({ Value t104832 = add(x_47912, Value(0.14)); add(t104832, Value((q2_47918 * 0.17))); }), Value((0.64 + (e_47917 * 0.33))), Value(0.11), Value(0.22), ({ const Value t104833 = T4_47909; ({ const Value t104834[] = {({ Value t104836 = G.GOODS2_876; element(t104836, Jmod(({ double t104835 = (e_47917 * 3.0); (t104835 + q2_47918); }), 7.0)); })}; invoke(t104833, NM(601), SITE(70235), t104834, uint32_t(1)); }); }), Value(false)}; invoke(t104830, NM(227), SITE(70236), t104831, uint32_t(6)); }); });
} }
} }
}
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
// function 27149
Value w7386(const Call& c) { (void)c;   const Value i_48022 = c.fn->held_()[0];  Value g2_48033 = c[0]; 
return Value((equal(get(g2_48033, NM(493), SITE(70581)), TX(1089)) && (std::fabs(({ Value t105244 = get(g2_48033, NM(81), SITE(70582)); (num(t105244) - num(get(i_48022, NM(81), SITE(70583)))); })) < 60.0)));
}
// function 32531
static Sleeper g7532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48511 = c[0]; 
(void)({ const Value t107786 = S37_48511; ({ const Value t107787[] = {TX(911), add(get(S37_48511, NM(0), SITE(72611)), Value(1.6)), get(S37_48511, NM(74), SITE(72612))}; invoke(t107786, NM(895), SITE(72613), t107787, uint32_t(3)); }); });
Value a2_48512 = ({ const Value t107788 = S37_48511; ({ const Value t107789[] = {TX(665)}; invoke(t107788, NM(888), SITE(72614), t107789, uint32_t(1)); }); });
(void)({ const Value t107790 = TX(675); set(a2_48512, NM(10), t107790, SITE(72615)); t107790; });
(void)(co_await Each{({ const Value t107791 = a2_48512; ({ const Value t107792[] = {Value((num(get(S37_48511, NM(0), SITE(72616))) - 0.4)), get(S37_48511, NM(74), SITE(72617))}; invoke(t107791, NM(886), SITE(72618), t107792, uint32_t(2)); }); })});
(void)({ const double t107793 = 1.0; set(a2_48512, NM(85), Value(t107793), SITE(72619)); t107793; });
Value hit2_48513 = ({ const Value t107794 = S37_48511; ({ const Value t107795[] = {Value(0.35)}; invoke(t107794, NM(571), SITE(72620), t107795, uint32_t(1)); }); }); Value c2_48514 = ({ const Value t107796 = S37_48511; ({ const Value t107797[] = {TX(675), get(a2_48512, NM(0), SITE(72621)), get(S37_48511, NM(74), SITE(72622)), made(SHAPE(1301), {Value(true)})}; invoke(t107796, NM(895), SITE(72623), t107797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107798 = a2_48512; ({ const Value t107799[] = {TX(916), Value(1.1)}; invoke(t107798, NM(890), SITE(72624), t107799, uint32_t(2)); }); })});
(void)({ const Value t107800 = ({ 0.0; undefined; }); set(a2_48512, NM(10), t107800, SITE(72625)); t107800; });
(void)({ const bool t107801 = false; set(c2_48514, NM(919), Value(t107801), SITE(72626)); t107801; });
double t_48515 = 0.0;
while ((t_48515 < 1.0)) {
{
(void)(t_48515 = ({ double t107802 = t_48515; (t107802 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t107805 = ({ Value t107804 = add(get(a2_48512, NM(0), SITE(72627)), Value(0.3)); add(t107804, Value(({ double t107803 = t_48515; (t107803 * (truthy(hit2_48513) ? 1.7 : 1.15)); }))); }); set(c2_48514, NM(0), t107805, SITE(72628)); t107805; });
(void)({ const double t107808 = Jmax(0.0, ({ double t107807 = (1.4 + (1.6 * t_48515)); (t107807 - ({ double t107806 = (3.0 * t_48515); (t107806 * t_48515); })); })); set(c2_48514, NM(603), Value(t107808), SITE(72629)); t107808; });
}
}
(void)({ const Value t107809 = S37_48511; ({ const Value t107810[] = {(truthy(hit2_48513) ? TX(912) : TX(948)), Value((-22.0)), c2_48514}; invoke(t107809, NM(870), SITE(72630), t107810, uint32_t(3)); }); });
if (truthy(hit2_48513)) {
{
(void)({ const bool t107811 = true; set(c2_48514, NM(896), Value(t107811), SITE(72631)); t107811; });
(void)(co_await Each{({ const Value t107812 = a2_48512; ({ const Value t107813[] = {TX(772), Value(1.8)}; invoke(t107812, NM(890), SITE(72632), t107813, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t107814 = 0.0; set(c2_48514, NM(603), Value(t107814), SITE(72633)); t107814; });
(void)(co_await Each{({ const Value t107815 = a2_48512; ({ const Value t107816[] = {TX(907), Value(1.4)}; invoke(t107815, NM(890), SITE(72634), t107816, uint32_t(2)); }); })});
if (truthy(({ const Value t107817 = S37_48511; ({ const Value t107818[] = {Value(0.7)}; invoke(t107817, NM(571), SITE(72635), t107818, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107819 = a2_48512; ({ const Value t107820[] = {Value((num(get(c2_48514, NM(0), SITE(72636))) - 0.3)), get(S37_48511, NM(74), SITE(72637))}; invoke(t107819, NM(886), SITE(72638), t107820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107821 = a2_48512; ({ const Value t107822[] = {TX(769), Value(1.2)}; invoke(t107821, NM(890), SITE(72639), t107822, uint32_t(2)); }); })});
(void)({ const bool t107823 = true; set(c2_48514, NM(896), Value(t107823), SITE(72640)); t107823; });
(void)(co_await Each{({ const Value t107824 = a2_48512; ({ const Value t107825[] = {add(get(S37_48511, NM(0), SITE(72641)), Value(1.1)), get(S37_48511, NM(74), SITE(72642))}; invoke(t107824, NM(886), SITE(72643), t107825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107826 = a2_48512; ({ const Value t107827[] = {TX(166), Value(1.0)}; invoke(t107826, NM(890), SITE(72644), t107827, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t107828 = true; set(c2_48514, NM(896), Value(t107828), SITE(72645)); t107828; });
(void)({ const Value t107829 = S37_48511; ({ const Value t107830[] = {TX(675), get(c2_48514, NM(0), SITE(72646)), get(S37_48511, NM(74), SITE(72647)), Value(90.0)}; invoke(t107829, NM(901), SITE(72648), t107830, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t107831 = a2_48512; invoke(t107831, NM(892), SITE(72649), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32603
Value w7538(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value b_48538 = c[0]; 
return ({ const Value t107930 = Value(function(w7539, "", 0, {b_48538, S37_48523}, 0)); call(t107930, undefined, nullptr, uint32_t(0)); });
}
// deepIn 33481
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48648 = c[0]; Value x_48649 = c[1]; Value z_48650 = c[2]; Value w_48651 = c[3]; Value d_48652 = c[4]; 
return ({ const Value t108569 = ({ const Value t108566 = ({ const Value t108563 = get(L2_48648, NM(815), SITE(73163)); !truthy(t108563) ? t108563 : Value(!equal(get(get(L2_48648, NM(897), SITE(73164)), NM(9), SITE(73165)), TX(18))); }); !truthy(t108566) ? t108566 : Value(({ Value t108565 = ({ const Value t108564[] = {Value((num(x_48649) - num(get(get(L2_48648, NM(815), SITE(73166)), NM(0), SITE(73167)))))}; call(G.abs6_955, undefined, t108564, uint32_t(1)); }); less(t108565, add(Value((num(get(get(L2_48648, NM(815), SITE(73168)), NM(11), SITE(73169))) / 2.0)), w_48651), 0); })); }); !truthy(t108569) ? t108569 : Value(({ Value t108568 = ({ const Value t108567[] = {Value((num(z_48650) - num(get(get(L2_48648, NM(815), SITE(73170)), NM(74), SITE(73171)))))}; call(G.abs6_955, undefined, t108567, uint32_t(1)); }); less(t108568, add(Value(0.8), d_48652), 0); })); });
}
// cap 34363
Value w7679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M6_48968 = get(self, NM(1909), SITE(74185));
return (!truthy(M6_48968) ? Value(1.0) : (truthy(get(M6_48968, NM(726), SITE(74187))) ? Value(1.0) : get(M6_48968, NM(929), SITE(74186))));
}
// wheel2 34709
Value w7754(const Call& c) { (void)c;     Value P14_49224 = c[0]; Value t_49225 = c[1]; Value x_49226 = c[2]; Value r_49227 = c[3]; Value t110252 = c[4]; if (t110252.undef()) t110252 = TX(418); Value col_49228 = t110252; 
(void)({ const Value t110253 = P14_49224; ({ const Value t110254[] = {x_49226, r_49227, r_49227, ({ const Value t110255[] = {col_49228}; call(t_49225, undefined, t110255, uint32_t(1)); })}; invoke(t110253, NM(207), SITE(74689), t110254, uint32_t(4)); }); });
(void)({ const Value t110256 = P14_49224; ({ const Value t110257[] = {x_49226, r_49227, Value((num(r_49227) * 0.55)), ({ const Value t110258[] = {TX(69)}; call(t_49225, undefined, t110258, uint32_t(1)); }), Value(false)}; invoke(t110256, NM(207), SITE(74690), t110257, uint32_t(5)); }); });
return undefined;
}
// chair 34809
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value K_49356 = c[0]; Value a2_49357 = c[1]; Value x_49358 = c[2]; Value y_49359 = c[3]; Value m3_49360 = c[4]; Value t_49361 = c[5]; Value line8_49362 = c[6]; 
Value P14_49363 = ({ const Value t110433[] = {K_49356, a2_49357, x_49358, y_49359, m3_49360, line8_49362}; call(G.pen2_997, undefined, t110433, uint32_t(6)); }); Value q2_49364 = ({ const Value t110434[] = {({ const Value t110435 = get(a2_49357, NM(121), SITE(74765)); truthy(t110435) ? t110435 : TX(6299); })}; call(t_49361, undefined, t110434, uint32_t(1)); });
(void)({ const Value t110436 = P14_49363; ({ const Value t110437[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_49364, Value(0.06)}; invoke(t110436, NM(195), SITE(74766), t110437, uint32_t(3)); }); });
(void)({ const Value t110438 = P14_49363; ({ const Value t110439[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110440[] = {TX(376)}; call(t_49361, undefined, t110440, uint32_t(1)); }), Value(0.025)}; invoke(t110438, NM(195), SITE(74767), t110439, uint32_t(3)); }); });
(void)({ const Value t110441 = P14_49363; ({ const Value t110442[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t110443[] = {TX(376)}; call(t_49361, undefined, t110443, uint32_t(1)); }), Value(0.025)}; invoke(t110441, NM(195), SITE(74768), t110442, uint32_t(3)); }); });
return undefined;
}
// rnd 35136
Value w7819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110969[] = {get(get(self, NM(32), SITE(75039)), NM(72), SITE(75040)), Value(830.0), Value(({ const Value t110970 = self; const Value t110972 = get(t110970, NM(86), SITE(75041)); const double t110973 = (num(t110972) + 1.0); set(t110970, NM(86), Value(t110973), SITE(75042)); t110973; }))}; call(G.hash_29, undefined, t110969, uint32_t(3)); });
}
// function 41253
Value w7963(const Call& c) { (void)c;     Value q2_50423 = c[0]; 
Value n3_50424 = ({ const Value t112656 = ({ const Value t112655 = ({ const Value t112653 = q2_50423; ({ const Value t112654[] = {regex(TX(1382), "g")}; invoke(t112653, NM(1014), SITE(76259), t112654, uint32_t(1)); }); }); truthy(t112655) ? t112655 : Value(array()); }); ({ const Value t112657[] = {Value(function(w7964, "", 1, {}, 2))}; invoke(t112656, NM(41), SITE(76260), t112657, uint32_t(1)); }); }); Value x_50425 = ({ const Value t112658 = n3_50424; ({ const Value t112659[] = {Value(function(w7965, "", 1, {}, 2))}; invoke(t112658, NM(41), SITE(76261), t112659, uint32_t(1)); }); }); Value y_50426 = ({ const Value t112660 = n3_50424; ({ const Value t112661[] = {Value(function(w7966, "", 1, {}, 2))}; invoke(t112660, NM(41), SITE(76262), t112661, uint32_t(1)); }); });
return listed({({ const Value t112662 = global(NM(39), SITE(76263)); ({ Arr* t112663 = array(1); spread(t112663, x_50425); const Value t112663r = invoke(t112662, NM(251), SITE(76264), t112663->a, uint32_t(t112663->n)); keep(t112663); t112663r; }); }), ({ const Value t112664 = global(NM(39), SITE(76265)); ({ Arr* t112665 = array(1); spread(t112665, y_50426); const Value t112665r = invoke(t112664, NM(251), SITE(76266), t112665->a, uint32_t(t112665->n)); keep(t112665); t112665r; }); }), ({ const Value t112666 = global(NM(39), SITE(76267)); ({ Arr* t112667 = array(1); spread(t112667, x_50425); const Value t112667r = invoke(t112666, NM(252), SITE(76268), t112667->a, uint32_t(t112667->n)); keep(t112667); t112667r; }); }), ({ const Value t112668 = global(NM(39), SITE(76269)); ({ Arr* t112669 = array(1); spread(t112669, y_50426); const Value t112669r = invoke(t112668, NM(252), SITE(76270), t112669->a, uint32_t(t112669->n)); keep(t112669); t112669r; }); })});
}
// ageOf 43585
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value w_51041 = c[0]; 
Value a2_51042 = ({ const Value t113878 = G.own4_1169; ({ const Value t113879[] = {w_51041}; invoke(t113878, NM(147), SITE(76916), t113879, uint32_t(1)); }); });
if (!truthy(a2_51042)) {
(void)({ const Value t113880 = G.own4_1169; ({ const Value t113881[] = {w_51041, (a2_51042 = ({ const Value t113882[] = {w_51041}; construct(G.Age_1168, t113882, uint32_t(1)); }))}; invoke(t113880, NM(150), SITE(76917), t113881, uint32_t(2)); }); });
}
return a2_51042;
}
// perlin 44170
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51113 = c[0]; Value seed2_51114 = c[1]; 
Value g_51115 = ({ const Value t113963[] = {Value(((num(P14_51113) * num(P14_51113)) * 2.0))}; construct(global(NM(485), SITE(76972)), t113963, uint32_t(1)); });
{ double i_51116 = 0.0;
for (; ({ double t113965 = i_51116; (t113965 < (num(P14_51113) * num(P14_51113))); }); (i_51116 = (i_51116 + 1.0))) {
{
double a2_51117 = ({ double t113967 = G.TAU23_1186; (t113967 * num(({ const Value t113966[] = {seed2_51114, P14_51113, Value(i_51116)}; call(G.hash_29, undefined, t113966, uint32_t(3)); }))); });
(void)({ const double t113968 = std::cos(a2_51117); put(g_51115, Value((i_51116 * 2.0)), Value(t113968)); t113968; });
(void)({ const double t113969 = std::sin(a2_51117); put(g_51115, Value(((i_51116 * 2.0) + 1.0)), Value(t113969)); t113969; });
}
} }
return Value(function(w8111, "", 2, {P14_51113, g_51115}, 2));
}
// function 44784
Value w8166(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51664 = c.fn->held_()[0]; const double ca_51662 = num(c.fn->held_()[1]); const double sa_51663 = num(c.fn->held_()[2]); const Value s1_51665 = c.fn->held_()[3]; const Value ph_51659 = c.fn->held_()[4];  Value U2_51666 = c[0]; Value Z5_51667 = c[1]; Value lod_51668 = c[2]; 
double b_51669 = (0.5 * num(({ const Value t114656[] = {add(Value((num(U2_51666) * 0.05)), s0_51664), Value((num(Z5_51667) * 0.05))}; call(G.fb_1196, undefined, t114656, uint32_t(2)); }))); double x_51670 = ({ double t114657 = (num(U2_51666) * ca_51662); (t114657 + (num(Z5_51667) * sa_51663)); }); double y_51671 = (({ double t114658 = ((-num(U2_51666)) * sa_51663); (t114658 + (num(Z5_51667) * ca_51662)); }) + b_51669); Value m3_51672 = ({ const Value t114659[] = {add(Value((x_51670 * 0.05)), s0_51664), ({ Value t114660 = add(Value((y_51671 * 0.15)), s1_51665); add(t114660, Value((num(ph_51659) * 0.003))); })}; call(G.fb_1196, undefined, t114659, uint32_t(2)); }); Value n3_51673 = ({ const Value t114661[] = {add(Value((x_51670 * 0.07)), s1_51665), Value((y_51671 * 0.62))}; call(G.fb_1196, undefined, t114661, uint32_t(2)); }); Value f3_51674 = ({ const Value t114662[] = {Value((x_51670 * 0.16)), add(Value((y_51671 * 1.9)), s0_51664)}; call(G.fb_1196, undefined, t114662, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114663[] = {Value(({ double t114665 = (0.46 + (0.75 * num(m3_51672))); (t114665 + (({ double t114664 = (0.42 * num(n3_51673)); (t114664 + (0.26 * num(f3_51674))); }) * num(lod_51668))); }))}; call(G.clamp_25, undefined, t114663, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.25 * (1.0 - num(G.A_1198)))));
return undefined;
}
// DOM7 44978
Value w8176(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77041)), NM(591), SITE(77042)))), TX(96))));
}
// broken 46652
Value w8260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52148 = c[0]; Value col_52149 = c[1]; Value y_52150 = c[2]; 
(void)({ const Value t116197 = c2_52148; invoke(t116197, NM(132), SITE(78496), nullptr, uint32_t(0)); });
(void)({ const Value t116198 = c2_52148; ({ const Value t116199[] = {Value(0.0), y_52150}; invoke(t116198, NM(139), SITE(78497), t116199, uint32_t(2)); }); });
(void)({ const Value t116200 = c2_52148; ({ const Value t116201[] = {Value(0.0), Value((num(y_52150) - 0.8))}; invoke(t116200, NM(138), SITE(78498), t116201, uint32_t(2)); }); });
(void)({ const Value t116202 = c2_52148; ({ const Value t116203[] = {Value(0.0), Value((num(y_52150) - 0.9)), Value(0.08), Value((num(y_52150) - 0.9))}; invoke(t116202, NM(322), SITE(78499), t116203, uint32_t(4)); }); });
(void)({ const Value t116204 = c2_52148; invoke(t116204, NM(136), SITE(78500), nullptr, uint32_t(0)); });
(void)({ const Value t116205 = c2_52148; invoke(t116205, NM(132), SITE(78501), nullptr, uint32_t(0)); });
(void)({ const Value t116206 = c2_52148; ({ const Value t116207[] = {Value(0.0), y_52150}; invoke(t116206, NM(139), SITE(78502), t116207, uint32_t(2)); }); });
(void)({ const Value t116208 = c2_52148; ({ const Value t116209[] = {Value((-0.3)), add(y_52150, Value(0.05)), Value((-0.52)), add(y_52150, Value(0.42))}; invoke(t116208, NM(322), SITE(78503), t116209, uint32_t(4)); }); });
(void)({ const Value t116210 = c2_52148; ({ const Value t116211[] = {Value((-0.34)), add(y_52150, Value(0.3))}; invoke(t116210, NM(138), SITE(78504), t116211, uint32_t(2)); }); });
(void)({ const Value t116212 = c2_52148; ({ const Value t116213[] = {Value((-0.2)), add(y_52150, Value(0.5))}; invoke(t116212, NM(138), SITE(78505), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = c2_52148; ({ const Value t116215[] = {Value(0.0), add(y_52150, Value(0.28))}; invoke(t116214, NM(138), SITE(78506), t116215, uint32_t(2)); }); });
(void)({ const Value t116216 = c2_52148; ({ const Value t116217[] = {Value(0.2), add(y_52150, Value(0.5))}; invoke(t116216, NM(138), SITE(78507), t116217, uint32_t(2)); }); });
(void)({ const Value t116218 = c2_52148; ({ const Value t116219[] = {Value(0.34), add(y_52150, Value(0.3))}; invoke(t116218, NM(138), SITE(78508), t116219, uint32_t(2)); }); });
(void)({ const Value t116220 = c2_52148; ({ const Value t116221[] = {Value(0.52), add(y_52150, Value(0.42))}; invoke(t116220, NM(138), SITE(78509), t116221, uint32_t(2)); }); });
(void)({ const Value t116222 = c2_52148; ({ const Value t116223[] = {Value(0.3), add(y_52150, Value(0.05)), Value(0.0), y_52150}; invoke(t116222, NM(322), SITE(78510), t116223, uint32_t(4)); }); });
(void)({ const Value t116224 = c2_52148; invoke(t116224, NM(137), SITE(78511), nullptr, uint32_t(0)); });
(void)({ const Value t116225 = col_52149; set(c2_52148, NM(49), t116225, SITE(78512)); t116225; });
(void)({ const Value t116226 = c2_52148; invoke(t116226, NM(134), SITE(78513), nullptr, uint32_t(0)); });
(void)({ const Value t116227 = c2_52148; invoke(t116227, NM(136), SITE(78514), nullptr, uint32_t(0)); });
return undefined;
}
// function 47102
Value w8292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116865 = c2_52256; ({ const Value t116866[] = {Value(({ double t116868 = ((side7_52274 * 0.35) * num(({ const Value t116867[] = {st4_52264, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t116867, uint32_t(3)); }))); (t116868 * std::fabs(std::sin((num(time_52259) * 2.2)))); }))}; invoke(t116865, NM(526), SITE(78929), t116866, uint32_t(1)); }); });
(void)({ const Value t116869 = c2_52256; invoke(t116869, NM(132), SITE(78930), nullptr, uint32_t(0)); });
for (Walk t116870(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t116870.next();) { Value X_52298 = t116870.now();
{
(void)({ const Value t116871 = c2_52256; ({ const Value t116872[] = {X_52298, Value(0.0)}; invoke(t116871, NM(139), SITE(78931), t116872, uint32_t(2)); }); });
(void)({ const Value t116873 = c2_52256; ({ const Value t116874[] = {Value((num(X_52298) * 0.95)), Value(0.82)}; invoke(t116873, NM(138), SITE(78932), t116874, uint32_t(2)); }); });
}
}
(void)({ const Value t116875 = c2_52256; invoke(t116875, NM(136), SITE(78933), nullptr, uint32_t(0)); });
(void)({ const Value t116877 = ({ const Value t116876[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52261, undefined, t116876, uint32_t(1)); }); set(c2_52256, NM(49), t116877, SITE(78934)); t116877; });
(void)({ const Value t116878 = c2_52256; invoke(t116878, NM(132), SITE(78935), nullptr, uint32_t(0)); });
(void)({ const Value t116879 = c2_52256; ({ const Value t116880[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1287)}; invoke(t116879, NM(133), SITE(78936), t116880, uint32_t(7)); }); });
(void)({ const Value t116881 = c2_52256; invoke(t116881, NM(134), SITE(78937), nullptr, uint32_t(0)); });
(void)({ const Value t116882 = snow2_52272; set(c2_52256, NM(49), t116882, SITE(78938)); t116882; });
(void)({ const Value t116883 = c2_52256; invoke(t116883, NM(134), SITE(78939), nullptr, uint32_t(0)); });
(void)({ const Value t116884 = c2_52256; invoke(t116884, NM(136), SITE(78940), nullptr, uint32_t(0)); });
return undefined;
}
// wide3 48172
double f8378(Value z_53083, Value box10_53068, double E2_53074, Value f3_53069) { 
return ((({ Value t118538 = get(box10_53068, NM(32), SITE(80422)); (num(t118538) * num(add(z_53083, Value(E2_53074)))); }) / num(f3_53069)) + 6.0);
}
// tintOf 48433
Value w8399(const Call& c) { (void)c;     Value a2_53412 = c[0]; Value b_53413 = c[1]; Value k_53414 = c[2]; 
double l_53415 = Jpow(({ double t118999 = (0.75 + (0.3963377774 * num(a2_53412))); (t118999 + (0.2158037573 * num(b_53413))); }), 3.0); double m3_53416 = Jpow(({ double t119000 = (0.75 - (0.1055613458 * num(a2_53412))); (t119000 - (0.0638541728 * num(b_53413))); }), 3.0); double s2_53417 = Jpow(({ double t119001 = (0.75 - (0.0894841775 * num(a2_53412))); (t119001 - (1.291485548 * num(b_53413))); }), 3.0); double r_53418 = Jmax(0.02, (((4.0767416621 * l_53415) - (3.3077115913 * m3_53416)) + (0.2309699292 * s2_53417))); double g_53419 = Jmax(0.02, ((((-1.2684380046) * l_53415) + (2.6097574011 * m3_53416)) - (0.3413193965 * s2_53417))); double c2_53420 = Jmax(0.02, ((((-0.0041960863) * l_53415) - (0.7034186147 * m3_53416)) + (1.707614701 * s2_53417))); double y_53421 = (((0.2126 * r_53418) + (0.7152 * g_53419)) + (0.0722 * c2_53420));
return listed({Value(Jpow((r_53418 / y_53421), num(k_53414))), Value(Jpow((g_53419 / y_53421), num(k_53414))), Value(Jpow((c2_53420 / y_53421), num(k_53414)))});
}
// function 49341
Value w8444(const Call& c) { (void)c;      
return made(SHAPE(1430), {({ const Value t119411 = ({ const Value t119410[] = {Value(1024.0)}; construct(global(NM(1104), SITE(80972)), t119410, uint32_t(1)); }); ({ const Value t119412[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119411, NM(134), SITE(80973), t119412, uint32_t(1)); }); }), ({ const Value t119413[] = {Value(1024.0)}; construct(global(NM(485), SITE(80974)), t119413, uint32_t(1)); }), ({ const Value t119414[] = {Value(1024.0)}; construct(global(NM(1144), SITE(80975)), t119414, uint32_t(1)); })});
}
// malga 54218
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value K_54240 = c[0]; Value i_54241 = c[1]; Value T4_54242 = c[2]; 
Value P14_54243 = f89(K_54240, T4_54242, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t120863 = T4_54242; ({ const Value t120864[] = {Value(1.0)}; invoke(t120863, NM(97), SITE(81832), t120864, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54244 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t120865 = P14_54243; ({ const Value t120866[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1445, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t120865, NM(123), SITE(81833), t120866, uint32_t(9)); }); });
(void)({ const Value t120867 = P14_54243; ({ const Value t120868[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_54244, Value(false)}; invoke(t120867, NM(204), SITE(81834), t120868, uint32_t(6)); }); });
(void)({ const Value t120869 = P14_54243; ({ const Value t120870[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_54241, NM(72), SITE(81835))}; invoke(t120869, NM(214), SITE(81836), t120870, uint32_t(9)); }); });
(void)({ const Value t120871 = P14_54243; ({ const Value t120872[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t120871, NM(123), SITE(81837), t120872, uint32_t(9)); }); });
(void)({ const Value t120873 = P14_54243; ({ const Value t120874[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_54244}; invoke(t120873, NM(204), SITE(81838), t120874, uint32_t(5)); }); });
(void)({ const Value t120875 = P14_54243; ({ const Value t120876[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_54241, NM(72), SITE(81839)), Value(1.0))}; invoke(t120875, NM(214), SITE(81840), t120876, uint32_t(9)); }); });
(void)({ const Value t120877 = P14_54243; ({ const Value t120878[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_54241, NM(72), SITE(81841)), Value(2.0))}; invoke(t120877, NM(214), SITE(81842), t120878, uint32_t(9)); }); });
(void)({ const Value t120879 = P14_54243; ({ const Value t120880[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t120879, NM(204), SITE(81843), t120880, uint32_t(5)); }); });
(void)({ const Value t120881 = P14_54243; ({ const Value t120882[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t120881, NM(204), SITE(81844), t120882, uint32_t(5)); }); });
(void)({ const Value t120883 = P14_54243; ({ const Value t120884[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t120883, NM(220), SITE(81845), t120884, uint32_t(7)); }); });
(void)({ const Value t120885 = P14_54243; ({ const Value t120886[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_54243, NM(196), SITE(81846)), Value(0.9)}; invoke(t120885, NM(205), SITE(81847), t120886, uint32_t(3)); }); });
(void)({ const Value t120887 = P14_54243; ({ const Value t120888[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t120887, NM(203), SITE(81848), t120888, uint32_t(3)); }); });
{ double e_54245 = 0.0;
for (; (e_54245 < 4.0); (e_54245 = (e_54245 + 1.0))) {
(void)({ const Value t120890 = P14_54243; ({ const Value t120891[] = {Value(((-5.0) + (e_54245 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t120890, NM(204), SITE(81849), t120891, uint32_t(6)); }); });
} }
if (less(get(K_54240, NM(300), SITE(81850)), Value(0.3), 0)) {
(void)({ Value t120893; t120893 = ({ const Value t120894 = K_54240; const Value t120895 = get(t120894, NM(1419), SITE(81851)); if (t120895.none()) goto L120892; ({ const Value t120896[] = {({ Obj* t120897 = object(3); copyInto(t120897, i_54241); t120897->put(NM(74), get(i_54241, NM(74), SITE(81852))); t120897->put(NM(97), get(T4_54242, NM(97), SITE(81853))); Value{t120897}; }), TX(6020), made(SHAPE(869), {Value(5.0)})}; call(t120895, t120894, t120896, uint32_t(3)); }); }); L120892: t120893; });
}
return undefined;
}
// regions3 55024
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value village_54740 = c[0]; 
return made(SHAPE(1441), {({ Obj* t122314 = object(15); copyInto(t122314, village_54740); t122314->put(NM(18), TX(6463)); t122314->put(NM(419), TX(6464)); t122314->put(NM(1470), Value(true)); t122314->put(NM(1724), G.shape5_1469); t122314->put(NM(625), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122314->put(NM(1386), Value(0.0)); t122314->put(NM(859), Value(0.3)); t122314->put(NM(1381), Value(0.0)); t122314->put(NM(1321), Value(0.02)); t122314->put(NM(396), Value(60.0)); t122314->put(NM(414), Value(6.0)); t122314->put(NM(431), listed({Value(1000.0), Value(1400.0)})); t122314->put(NM(429), listed({listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6465), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6466), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6467), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)})})); t122314->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6469), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6470), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1490}), listed({TX(6472), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6473), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6474), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6475), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6001), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(3344), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(6006), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6476), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(1986), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6477), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489})})); Value{t122314}; })});
}
// function 55122
Value w8646(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54836 = c.fn->held_()[0];  Value K_54837 = c[0]; Value n3_54838 = c[1]; Value z_54839 = c[2]; Value i0_54840 = c[3]; Value N8_54841 = c[4]; Value x02_54842 = c[5]; Value dx_54843 = c[6]; Value SP_54844 = c[7]; Value Y_54845 = c[8]; 
(void)({ const Value t122438[] = {K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845}; call(first3_54836, undefined, t122438, uint32_t(9)); });
Value sd_54846 = get(get(K_54837, NM(90), SITE(82833)), NM(72), SITE(82834)); const Value t122439 = K_54837; needObject(t122439); Value c2_54847 = get(t122439, NM(99), SITE(82835)); Value css11_54848 = get(t122439, NM(188), SITE(82836)); double m3_54849 = ({ Value t122440 = get(K_54837, NM(154), SITE(82837)); (num(t122440) / num(add(z_54839, get(K_54837, NM(249), SITE(82838))))); });
if (truthy(({ const Value t122442 = ({ const Value t122441[] = {K_54837, TX(1590)}; call(G.has3_1501, undefined, t122441, uint32_t(2)); }); !truthy(t122442) ? t122442 : Value((equal(z_54839, Value(900.0)) || equal(z_54839, Value(1800.0)))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8647, "share", 2, {K_54837, sd_54846, n3_54838}, 2)), Value((equal(z_54839, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_54839, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t122444 = ({ const Value t122443[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122443, uint32_t(2)); }); !truthy(t122444) ? t122444 : Value(equal(z_54839, Value(1800.0))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8649, "share", 1, {sd_54846, K_54837}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t122447 = ({ const Value t122446 = ({ const Value t122445[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122445, uint32_t(2)); }); !truthy(t122446) ? t122446 : Value(less(get(K_54837, NM(300), SITE(82839)), Value(0.5), 0)); }); !truthy(t122447) ? t122447 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
double G14_54856 = (num(z_54839) * 0.2); double a2_54857 = (std::floor(((num(i0_54840) * num(dx_54843)) / G14_54856)) - 1.0); double b_54858 = (std::ceil(((num(add(i0_54840, N8_54841)) * num(dx_54843)) / G14_54856)) + 1.0); Value y02_54859 = ({ Value t122448 = get(get(K_54837, NM(204), SITE(82840)), NM(33), SITE(82841)); add(t122448, get(get(K_54837, NM(204), SITE(82842)), NM(155), SITE(82843))); });
(void)({ const Value t122449 = c2_54847; invoke(t122449, NM(132), SITE(82844), nullptr, uint32_t(0)); });
double any2_54860 = 0.0;
{ Box* g_54861 = box(Value(a2_54857));
for (bool t122450 = false;; t122450 = true) { if (t122450) { g_54861 = box(g_54861->v); (g_54861->v = Value((num(g_54861->v) + 1.0)));
 } if (!less(g_54861->v, Value(b_54858), 2)) break;
{
double X_54863 = (num(({ Value t122451 = g_54861->v; add(t122451, f8651(1.0, sd_54846, g_54861, n3_54838)); })) * G14_54856);
if ((less(f8651(0.0, sd_54846, g_54861, n3_54838), Value(0.5), 1) || less(({ const Value t122452 = get(K_54837, NM(90), SITE(82845)); ({ const Value t122453[] = {Value(X_54863), Value(function(w8652, "", 1, {}, 2))}; invoke(t122452, NM(266), SITE(82846), t122453, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_54864 = ({ const Value t122454 = K_54837; ({ const Value t122455[] = {Value(X_54863), z_54839}; invoke(t122454, NM(260), SITE(82847), t122455, uint32_t(2)); }); }); Value y_54865 = ({ Value t122460 = ({ const Value t122456 = K_54837; ({ const Value t122457[] = {({ const Value t122458 = get(K_54837, NM(62), SITE(82848)); ({ const Value t122459[] = {Value(X_54863), z_54839}; invoke(t122458, NM(6), SITE(82849), t122459, uint32_t(2)); }); }), z_54839}; invoke(t122456, NM(261), SITE(82850), t122457, uint32_t(2)); }); }); add(t122460, Value(((num(z_54839) * (0.02 + (0.045 * num(f8651(2.0, sd_54846, g_54861, n3_54838))))) * m3_54849))); }); double w_54866 = ((num(z_54839) * (0.03 + (0.05 * num(f8651(3.0, sd_54846, g_54861, n3_54838))))) * m3_54849); double h4_54867 = (w_54866 * (0.1 + (0.1 * num(f8651(4.0, sd_54846, g_54861, n3_54838)))));
if ((less(y_54865, y02_54859, 1) || (h4_54867 < 0.8))) {
continue;
}
(void)(any2_54860 = 1.0);
{ double e_54870 = 0.0;
for (; (e_54870 <= 9.0); (e_54870 = (e_54870 + 1.0))) {
{
double t_54871 = ({ double t122462 = (e_54870 / 9.0); (t122462 * G.TAU6_260); }); double k_54872 = (0.8 + (0.35 * num(({ const Value t122463[] = {sd_54846, g_54861->v, Value(Jmod(e_54870, 9.0))}; call(G.hash_29, undefined, t122463, uint32_t(3)); }))));
(void)({ const Value t122464 = c2_54847; const Value t122465 = element(t122464, (truthy(e_54870) ? TX(87) : TX(88))); ({ const Value t122466[] = {add(add(x_54864, Value(((std::cos(t_54871) * w_54866) * k_54872))), Value((h4_54867 * std::sin(t_54871)))), add(y_54865, Value(((std::sin(t_54871) * h4_54867) * k_54872)))}; call(t122465, t122464, t122466, uint32_t(2)); }); });
}
} }
(void)({ const Value t122467 = c2_54847; invoke(t122467, NM(137), SITE(82851), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_54860)) {
{
(void)({ const Value t122473 = ({ const Value t122468[] = {({ const Value t122469 = K_54837; ({ const Value t122470[] = {z_54839, ({ const Value t122471 = get(K_54837, NM(190), SITE(82852)); ({ const Value t122472[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t122471, NM(229), SITE(82853), t122472, uint32_t(1)); }); })}; invoke(t122469, NM(248), SITE(82854), t122470, uint32_t(2)); }); }), Value(0.85)}; call(css11_54848, undefined, t122468, uint32_t(2)); }); set(c2_54847, NM(49), t122473, SITE(82855)); t122473; });
(void)({ const Value t122474 = c2_54847; invoke(t122474, NM(134), SITE(82856), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t122476 = ({ const Value t122475[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122475, uint32_t(2)); }); !truthy(t122476) ? t122476 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value l_54873 = Value(array()); double gap3_54874 = (num(element(made(SHAPE(1442), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_54839)) * m3_54849); double rows2_54875 = (equal(z_54839, Value(260.0)) ? 5.0 : 7.0);
{ double q2_54876 = 0.0;
for (; (q2_54876 < rows2_54875); (q2_54876 = (q2_54876 + 1.0))) {
{
double G14_54877 = 14.0;
bool on13_54878 = false;
{ double i_54879 = 0.0;
for (; less(Value(i_54879), N8_54841, 0); (i_54879 = (i_54879 + 1.0))) {
{
double X_54880 = (num(add(i0_54840, Value(i_54879))) * num(dx_54843)); double g_54881 = std::floor((num(add(i0_54840, Value(i_54879))) / G14_54877)); bool yes_54882 = (less(({ const Value t122479[] = {sd_54846, Value((1680.0 + q2_54876)), Value(g_54881), n3_54838}; call(G.hash_29, undefined, t122479, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t122480 = get(K_54837, NM(90), SITE(82857)); ({ const Value t122481[] = {Value(X_54880), Value(function(w8653, "", 1, {}, 2))}; invoke(t122480, NM(266), SITE(82858), t122481, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_54882) {
{
(void)(on13_54878 = false);
continue;
}
}
Value x_54883 = add(x02_54842, Value((i_54879 * num(SP_54844)))); Value y_54884 = ({ Value t122486 = ({ Value t122484 = element(Y_54845, i_54879); add(t122484, Value((gap3_54874 * ({ double t122483 = (q2_54876 + 0.6); (t122483 + (0.3 * num(({ const Value t122482[] = {sd_54846, Value(1685.0), Value(g_54881), Value(q2_54876)}; call(G.hash_29, undefined, t122482, uint32_t(4)); })))); })))); }); add(t122486, Value((1.6 * num(({ const Value t122485[] = {sd_54846, Value((1690.0 + q2_54876)), Value((X_54880 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122485, uint32_t(3)); }))))); });
(void)({ const Value t122487 = l_54873; ({ const Value t122488[] = {listed({x_54883, y_54884, Value(on13_54878)})}; invoke(t122487, NM(5), SITE(82859), t122488, uint32_t(1)); }); });
(void)(on13_54878 = true);
}
} }
}
} }
(void)({ const Value t122489 = c2_54847; invoke(t122489, NM(132), SITE(82860), nullptr, uint32_t(0)); });
for (Walk t122490(l_54873); t122490.next();) { const Value t122491 = listOf(t122490.now()); Value x_54886 = element(t122491, 0.0); Value y_54887 = element(t122491, 1.0); Value on13_54888 = element(t122491, 2.0);
(void)({ const Value t122492 = c2_54847; const Value t122493 = element(t122492, (truthy(on13_54888) ? TX(87) : TX(88))); ({ const Value t122494[] = {x_54886, y_54887}; call(t122493, t122492, t122494, uint32_t(2)); }); });
}
(void)({ const Value t122502 = ({ const Value t122495[] = {({ const Value t122496 = K_54837; ({ const Value t122497[] = {z_54839, ({ const Value t122498 = K_54837; ({ const Value t122499[] = {({ const Value t122500 = get(K_54837, NM(190), SITE(82861)); ({ const Value t122501[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t122500, NM(229), SITE(82862), t122501, uint32_t(1)); }); }), Value(0.5)}; invoke(t122498, NM(245), SITE(82863), t122499, uint32_t(2)); }); })}; invoke(t122496, NM(248), SITE(82864), t122497, uint32_t(2)); }); }), Value(0.62)}; call(css11_54848, undefined, t122495, uint32_t(2)); }); set(c2_54847, NM(131), t122502, SITE(82865)); t122502; });
(void)({ const double t122503 = Jmax(0.7, (1.1 * m3_54849)); set(c2_54847, NM(135), Value(t122503), SITE(82866)); t122503; });
(void)({ const Value t122504 = c2_54847; invoke(t122504, NM(136), SITE(82867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t122506 = ({ const Value t122505[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122505, uint32_t(2)); }); !truthy(t122506) ? t122506 : Value((equal(z_54839, Value(260.0)) || equal(z_54839, Value(150.0)))); }))) {
for (Walk t122507(({ const Value t122509 = (equal(z_54839, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t122509, NM(3), SITE(82868), nullptr, uint32_t(0)); })); t122507.next();) { const Value t122508 = listOf(t122507.now()); Value e_54889 = element(t122508, 0.0); Value zz_54890 = element(t122508, 1.0);
(void)f123(K_54837, made(SHAPE(1157), {zz_54890, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_54890) / 46.0)) | i32(0.0)))), Value(function(w8654, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122511 = ({ const Value t122510[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122510, uint32_t(2)); }); !truthy(t122511) ? t122511 : Value((equal(z_54839, Value(95.0)) || equal(z_54839, Value(68.0)))); }))) {
for (Walk t122512((equal(z_54839, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t122512.next();) { Value zz_54892 = t122512.now();
(void)f123(K_54837, made(SHAPE(1157), {zz_54892, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_54839, Value(68.0)) ? 1.0 : 0.0))), Value(function(w8655, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122514 = ({ const Value t122513[] = {K_54837, TX(2235)}; call(G.has3_1501, undefined, t122513, uint32_t(2)); }); !truthy(t122514) ? t122514 : Value(((equal(z_54839, Value(480.0)) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value d_54895 = Value(array());
{ double i_54900 = 0.0;
for (; less(Value(i_54900), N8_54841, 0); (i_54900 = (i_54900 + 1.0))) {
{
double X_54901 = (num(add(i0_54840, Value(i_54900))) * num(dx_54843)); Value w_54902 = f8656(X_54901, K_54837);
(void)({ const Value t122516 = d_54895; ({ const Value t122517[] = {Value((truthy(w_54902) ? Jmax(0.0, (num(add(({ Value t122520 = ({ const Value t122518[] = {sd_54846, add(Value(1700.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.34)))}; call(G.noise_30, undefined, t122518, uint32_t(3)); }); add(t122520, Value((0.5 * num(({ const Value t122519[] = {sd_54846, add(Value(1705.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122519, uint32_t(3)); }))))); }), w_54902)) - 0.42)) : 0.0))}; invoke(t122516, NM(5), SITE(82869), t122517, uint32_t(1)); }); });
}
} }
Value q2_54896 = ({ const Value t122521 = K_54837; ({ const Value t122522[] = {z_54839, ({ const Value t122523 = K_54837; ({ const Value t122524[] = {({ const Value t122525 = get(K_54837, NM(190), SITE(82870)); ({ const Value t122526[] = {(truthy(({ const Value t122531[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122531, uint32_t(2)); })) ? ({ const Value t122527 = K_54837; ({ const Value t122528[] = {listed({Value(70.0), Value(92.0), Value(54.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_54837, NM(244), SITE(82871))) * 0.7))}; invoke(t122527, NM(189), SITE(82872), t122528, uint32_t(3)); }); }) : ({ const Value t122529 = K_54837; ({ const Value t122530[] = {listed({Value(50.0), Value(74.0), Value(52.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_54837, NM(244), SITE(82873))) * 0.35))}; invoke(t122529, NM(189), SITE(82874), t122530, uint32_t(3)); }); }))}; invoke(t122525, NM(229), SITE(82875), t122526, uint32_t(1)); }); }), Value(0.45)}; invoke(t122523, NM(245), SITE(82876), t122524, uint32_t(2)); }); })}; invoke(t122521, NM(248), SITE(82877), t122522, uint32_t(2)); }); });
double a2_54897 = (-1.0);
(void)({ const Value t122532 = c2_54847; invoke(t122532, NM(132), SITE(82878), nullptr, uint32_t(0)); });
{ double i_54903 = 0.0;
for (; less(Value(i_54903), N8_54841, 2); (i_54903 = (i_54903 + 1.0))) {
{
bool on13_54904 = (less(Value(i_54903), N8_54841, 0) && less(element(d_54895, i_54903), Value(0.03), 1));
if ((on13_54904 && (a2_54897 < 0.0))) {
(void)(a2_54897 = i_54903);
}
if ((on13_54904 || (a2_54897 < 0.0))) {
continue;
}
if ((({ double t122534 = i_54903; (t122534 - a2_54897); }) > 2.0)) {
{
{ double e_54905 = a2_54897;
for (; ({ double t122536 = e_54905; (t122536 < i_54903); }); (e_54905 = (e_54905 + 1.0))) {
(void)({ const Value t122537 = c2_54847; const Value t122538 = element(t122537, (({ double t122539 = e_54905; (t122539 == a2_54897); }) ? TX(88) : TX(87))); ({ const Value t122540[] = {add(x02_54842, Value((e_54905 * num(SP_54844)))), Value(({ Value t122543 = element(Y_54845, e_54905); (num(t122543) - (({ double t122542 = Jmin(1.0, (num(element(d_54895, e_54905)) * 5.0)); (t122542 * (6.0 + (9.0 * num(({ const Value t122541[] = {sd_54846, Value(1706.0), add(i0_54840, Value(e_54905))}; call(G.hash_29, undefined, t122541, uint32_t(3)); }))))); }) * m3_54849)); }))}; call(t122538, t122537, t122540, uint32_t(2)); }); });
} }
{ double e_54906 = (i_54903 - 1.0);
for (; ({ double t122545 = e_54906; (t122545 >= a2_54897); }); (e_54906 = (e_54906 - 1.0))) {
(void)({ const Value t122546 = c2_54847; ({ const Value t122547[] = {add(x02_54842, Value((e_54906 * num(SP_54844)))), ({ Value t122548 = element(Y_54845, e_54906); add(t122548, Value((((Jmin(1.0, (num(element(d_54895, e_54906)) * 1.9)) * num(z_54839)) * 0.07) * m3_54849))); })}; invoke(t122546, NM(138), SITE(82879), t122547, uint32_t(2)); }); });
} }
(void)({ const Value t122549 = c2_54847; invoke(t122549, NM(137), SITE(82880), nullptr, uint32_t(0)); });
}
}
(void)(a2_54897 = (-1.0));
}
} }
(void)({ const Value t122551 = ({ const Value t122550[] = {q2_54896}; call(css11_54848, undefined, t122550, uint32_t(1)); }); set(c2_54847, NM(49), t122551, SITE(82881)); t122551; });
(void)({ const Value t122552[] = {Value(function(w8658, "", 0, {c2_54847}, 2))}; call(G.row_305, undefined, t122552, uint32_t(1)); });
}
}
if (truthy(({ const Value t122554 = ({ const Value t122553[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122553, uint32_t(2)); }); !truthy(t122554) ? t122554 : Value(equal(z_54839, Value(53.0))); }))) {
(void)f123(K_54837, made(SHAPE(1112), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w8659, "has", 1, {}, 2)), G.shore_1504}));
}
return undefined;
}
// chest 55390
Value w8677(const Call& c) { (void)c;     Value e_54965 = c[0]; 
return Value((less(get(e_54965, NM(301), SITE(82992)), Value(270.0), 1) && less(get(e_54965, NM(301), SITE(82993)), Value(358.0), 0)));
}
// function 55392
Value w8680(const Call& c) { (void)c;   const Value b_54968 = c.fn->held_()[0]; const Value u_54969 = c.fn->held_()[1];  Value q2_54970 = c[0]; Value i_54971 = c[1]; 
return add(q2_54970, Value(((num(element(b_54968, i_54971)) - num(q2_54970)) * num(u_54969))));
}
// applecrates 55863
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value K_55136 = c[0]; Value q2_55137 = c[1]; Value T4_55138 = c[2]; 
Value P14_55139 = f89(K_55136, T4_55138, undefined);
{ double e_55140 = 0.0;
for (; (e_55140 < 5.0); (e_55140 = (e_55140 + 1.0))) {
{ double u_55141 = 0.0;
for (; ({ double t123019 = u_55141; (t123019 < ((e_55140 < 2.0) ? 3.0 : ((e_55140 < 4.0) ? 2.0 : 1.0))); }); (u_55141 = (u_55141 + 1.0))) {
{
(void)({ const Value t123020 = P14_55139; ({ const Value t123021[] = {Value(((-3.0) + (e_55140 * 1.35))), Value((u_55141 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t123020, NM(204), SITE(83198), t123021, uint32_t(5)); }); });
(void)({ const Value t123022 = P14_55139; ({ const Value t123023[] = {Value(((-2.9) + (e_55140 * 1.35))), Value(((u_55141 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_55140) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t123022, NM(204), SITE(83199), t123023, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t123024[] = {K_55136}; call(G.out3_1533, undefined, t123024, uint32_t(1)); }))) {
{
(void)({ const Value t123025[] = {K_55136, q2_55137, Value((-4.4)), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6099)})}; call(G.one3_1536, undefined, t123025, uint32_t(4)); });
(void)({ const Value t123026 = K_55136; ({ const Value t123027[] = {made(SHAPE(1453), {TX(1653), add(get(q2_55137, NM(81), SITE(83200)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6588), Value(0.0)}), get(q2_55137, NM(74), SITE(83201)), Value(function(w8724, "", 1, {K_55136, q2_55137}, 2))}; invoke(t123026, NM(1442), SITE(83202), t123027, uint32_t(3)); }); });
}
}
return undefined;
}
// prickly 56757
Value w8822(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123867[] = {Value(6.0), G.prickly_1582}; call(G.set3_1574, undefined, t123867, uint32_t(2)); });
}
// function 56757
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55570 = c[0]; 
Value l_55571 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double i_55572 = 0.0;
for (; (i_55572 <= 15.0); (i_55572 = (i_55572 + 1.0))) {
{
double a2_55573 = ((-1.62) + ((3.24 * i_55572) / 15.0)); double k_55574 = ({ double t123872 = (truthy(double(i32(i_55572) & i32(1.0))) ? 0.93 : 1.04); (t123872 * (0.86 + (0.28 * num(({ const Value t123871[] = {s2_55570, Value(i_55572)}; call(G.hash_29, undefined, t123871, uint32_t(2)); }))))); });
(void)({ const Value t123873 = l_55571; ({ const Value t123874[] = {listed({Value(((std::sin(a2_55573) * 0.46) * k_55574)), Value(Jmax(0.05, (0.4 + ((std::cos(a2_55573) * 0.58) * k_55574))))})}; invoke(t123873, NM(5), SITE(83680), t123874, uint32_t(1)); }); });
}
} }
(void)({ const Value t123875 = l_55571; ({ const Value t123876[] = {listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.0), Value(0.0)})}; invoke(t123875, NM(5), SITE(83681), t123876, uint32_t(3)); }); });
(void)({ const bool t123877 = true; set(l_55571, NM(59), Value(t123877), SITE(83682)); t123877; });
return l_55571;
}
// thick 57778
Value f8886(Value l_55982, Value col_55983, double t_55984, Value c2_55972, Value P14_55968, Value w_55975) { 
(void)({ const Value t125355 = ({ const Value t125354 = TX(70); set(c2_55972, NM(129), t125354, SITE(84627)); t125354; }); set(c2_55972, NM(130), t125355, SITE(84628)); t125355; });
(void)({ const Value t125356 = P14_55968; ({ const Value t125357[] = {listed({l_55982}), get(P14_55968, NM(196), SITE(84629)), Value(((t_55984 * num(w_55975)) + 1.2))}; invoke(t125356, NM(205), SITE(84630), t125357, uint32_t(3)); }); });
(void)({ const Value t125358 = P14_55968; ({ const Value t125359[] = {listed({l_55982}), col_55983, Value((t_55984 * num(w_55975)))}; invoke(t125358, NM(205), SITE(84631), t125359, uint32_t(3)); }); });
return undefined;
}
// vultures 57863
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value K_56051 = c[0]; Value q2_56052 = c[1]; Value T4_56053 = c[2]; 
Value P14_56054 = ({ const Value t125501[] = {K_56051, q2_56052, T4_56053}; call(G.straight_1605, undefined, t125501, uint32_t(3)); });
(void)({ const Value t125502 = P14_56054; ({ const Value t125503[] = {({ const Value t125504 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t125505[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t125504, NM(41), SITE(84735), t125505, uint32_t(1)); }); }), ({ const Value t125506 = T4_56053; ({ const Value t125507[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t125506, NM(134), SITE(84736), t125507, uint32_t(1)); }); }), Value(1.3)}; invoke(t125502, NM(205), SITE(84737), t125503, uint32_t(3)); }); });
(void)({ const Value t125508 = P14_56054; ({ const Value t125509[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t125510 = T4_56053; ({ const Value t125511[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t125510, NM(134), SITE(84738), t125511, uint32_t(1)); }); })}; invoke(t125508, NM(203), SITE(84739), t125509, uint32_t(2)); }); });
bool near__56055 = ((std::fabs(({ Value t125512 = get(q2_56052, NM(81), SITE(84740)); (num(t125512) - num(get(K_56051, NM(81), SITE(84741)))); })) < 45.0) && less(get(K_56051, NM(141), SITE(84742)), Value(9.0), 1)); double n3_56056 = (3.0 + double(i32((num(({ const Value t125513 = T4_56053; ({ const Value t125514[] = {Value(1.0)}; invoke(t125513, NM(97), SITE(84743), t125514, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_56058 = 0.0;
for (; (j_56058 < n3_56056); (j_56058 = (j_56058 + 1.0))) {
{
double a2_56059 = ({ double t125518 = ((-2.2) + (j_56058 * 1.5)); (t125518 + (0.6 * num(({ const Value t125516 = T4_56053; ({ const Value t125517[] = {Value((10.0 + j_56058))}; invoke(t125516, NM(97), SITE(84744), t125517, uint32_t(1)); }); })))); }); double fly3_56060 = (near__56055 ? 1.0 : 0.0);
if (truthy(fly3_56060)) {
{
double u_56061 = Jmod(({ double t125519 = (num(get(K_56051, NM(94), SITE(84745))) * 0.5); (t125519 + (j_56058 * 0.3)); }), 1.0);
(void)({ const Value t125520 = get(K_56051, NM(99), SITE(84746)); invoke(t125520, NM(132), SITE(84747), nullptr, uint32_t(0)); });
(void)({ const Value t125521 = K_56051; ({ const Value t125522[] = {get(K_56051, NM(99), SITE(84748)), ({ const Value t125523 = P14_56054; ({ const Value t125524[] = {Value((a2_56059 * 1.6))}; invoke(t125523, NM(76), SITE(84749), t125524, uint32_t(1)); }); }), ({ const Value t125525 = P14_56054; ({ const Value t125526[] = {Value(((2.2 + j_56058) + (2.0 * u_56061)))}; invoke(t125525, NM(198), SITE(84750), t125526, uint32_t(1)); }); }), Value((0.95 * num(get(T4_56053, NM(191), SITE(84751))))), Value(({ double t125527 = (num(get(K_56051, NM(94), SITE(84752))) * 15.0); (t125527 + j_56058); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t125521, NM(1450), SITE(84753), t125522, uint32_t(8)); }); });
(void)({ Value t125531 = get(K_56051, NM(99), SITE(84755)); ({ const Value t125530 = ({ const Value t125528 = K_56051; ({ const Value t125529[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125528, NM(188), SITE(84754), t125529, uint32_t(2)); }); }); set(t125531, NM(131), t125530, SITE(84756)); t125530; }); });
(void)({ Value t125533 = get(K_56051, NM(99), SITE(84758)); ({ const double t125532 = Jmax(1.6, (0.16 * num(get(T4_56053, NM(191), SITE(84757))))); set(t125533, NM(135), Value(t125532), SITE(84759)); t125532; }); });
(void)({ const Value t125534 = get(K_56051, NM(99), SITE(84760)); invoke(t125534, NM(136), SITE(84761), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t125535 = K_56051; ({ const Value t125536[] = {TX(863), add(get(q2_56052, NM(81), SITE(84762)), Value(a2_56059)), Value((num(get(q2_56052, NM(74), SITE(84763))) - 0.5)), made(SHAPE(1475), {Value((truthy(double(i32(j_56058) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t125537 = (num(get(K_56051, NM(94), SITE(84764))) * 1.2); (t125537 + (j_56058 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6701), ({ const Value t125538 = K_56051; ({ const Value t125539[] = {({ const Value t125540 = get(K_56051, NM(190), SITE(84765)); ({ const Value t125541[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t125540, NM(229), SITE(84766), t125541, uint32_t(1)); }); })}; invoke(t125538, NM(188), SITE(84767), t125539, uint32_t(1)); }); })})}; invoke(t125535, NM(914), SITE(84768), t125536, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// nap 57892
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value K_56076 = c[0]; Value q2_56077 = c[1]; Value T4_56078 = c[2]; 
Value P14_56079 = ({ const Value t125577[] = {K_56076, q2_56077, T4_56078}; call(G.straight_1605, undefined, t125577, uint32_t(3)); });
(void)({ const Value t125578 = T4_56078; ({ const Value t125579[] = {get(T4_56078, NM(0), SITE(84798)), get(T4_56078, NM(33), SITE(84799)), Value(0.9)}; invoke(t125578, NM(281), SITE(84800), t125579, uint32_t(3)); }); });
(void)({ const Value t125580[] = {K_56076, P14_56079, Value((-0.3)), Value(Jmod(num(get(q2_56077, NM(78), SITE(84801))), 71.0))}; call(G.sleeper_1609, undefined, t125580, uint32_t(4)); });
if (less(({ const Value t125581 = T4_56078; ({ const Value t125582[] = {Value(3.0)}; invoke(t125581, NM(97), SITE(84802), t125582, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t125583[] = {K_56076, P14_56079, Value(2.0), get(q2_56077, NM(78), SITE(84803))}; call(G.lyingDog_1610, undefined, t125583, uint32_t(4)); });
}
if (less(({ const Value t125584 = T4_56078; ({ const Value t125585[] = {Value(4.0)}; invoke(t125584, NM(97), SITE(84804), t125585, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t125586 = P14_56079; ({ const Value t125587[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t125588 = T4_56078; ({ const Value t125589[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t125588, NM(134), SITE(84805), t125589, uint32_t(1)); }); })}; invoke(t125586, NM(203), SITE(84806), t125587, uint32_t(2)); }); });
(void)({ const Value t125590 = P14_56079; ({ const Value t125591[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_56078, NM(196), SITE(84807)), Value(0.8)}; invoke(t125590, NM(205), SITE(84808), t125591, uint32_t(3)); }); });
(void)({ const Value t125592 = P14_56079; ({ const Value t125593[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t125594 = T4_56078; ({ const Value t125595[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t125594, NM(134), SITE(84809), t125595, uint32_t(1)); }); })}; invoke(t125592, NM(204), SITE(84810), t125593, uint32_t(5)); }); });
}
}
return undefined;
}
// function 58978
Value w9004(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K3_56542 = c[0]; Value P15_56543 = c[1]; 
return ({ const Value t126546 = P15_56543; ({ const Value t126547[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t126548[] = {K3_56542, Value((double(i32(num(({ Value t126549 = get(p_56539, NM(78), SITE(85357)); add(t126549, get(T4_56538, NM(192), SITE(85358))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1652, undefined, t126548, uint32_t(3)); }), Value(0.16)}; invoke(t126546, NM(219), SITE(85359), t126547, uint32_t(5)); }); });
}
// snowy5 59198
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value e_56593 = c[0]; 
return ({ const bool t126629 = less(get(e_56593, NM(300), SITE(85435)), Value(0.4), 1); !t126629 ? Value(t126629) : ({ const Value t126628[] = {e_56593}; call(G.day4_1676, undefined, t126628, uint32_t(1)); }); });
}
// function 60174
Value w9078(const Call& c) { (void)c;   const Value K_56731 = c.fn->held_()[0]; const Value z_56733 = c.fn->held_()[1];  Value X_56740 = c[0]; 
return ({ const Value t126789 = get(K_56731, NM(62), SITE(85518)); ({ const Value t126790[] = {X_56740, z_56733}; invoke(t126789, NM(6), SITE(85519), t126790, uint32_t(2)); }); });
}
// shorecamp 60888
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_57201 = c[0]; Value i_57202 = c[1]; Value T4_57203 = c[2]; 
Value P14_57204 = ({ const Value t128081[] = {K_57201, T4_57203}; call(G.kit3_1717, undefined, t128081, uint32_t(2)); });
{ double e_57205 = 0.0;
for (; (e_57205 < 3.0); (e_57205 = (e_57205 + 1.0))) {
{
Value a2_57206 = ({ Value t128083 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t128083, e_57205); }); Value q2_57207 = ({ Value t128085 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t128085, Jmod(num(({ double t128084 = e_57205; add(Value(t128084), get(i_57202, NM(72), SITE(86290))); })), 3.0)); });
(void)({ const Value t128086 = P14_57204; ({ const Value t128087[] = {listed({listed({Value((num(a2_57206) - 2.2)), Value(0.0)}), listed({Value((num(a2_57206) - 0.6)), Value(1.7)}), listed({add(a2_57206, Value(0.8)), Value(1.8)}), listed({add(a2_57206, Value(2.4)), Value(0.0)})}), q2_57207}; invoke(t128086, NM(203), SITE(86291), t128087, uint32_t(2)); }); });
(void)({ const Value t128088 = P14_57204; ({ const Value t128089[] = {listed({listed({Value((num(a2_57206) - 0.5)), Value(0.0)}), listed({a2_57206, Value(1.4)}), listed({add(a2_57206, Value(0.7)), Value(0.0)})}), ({ const Value t128090 = q2_57207; ({ const Value t128091[] = {Value(function(w9147, "", 1, {}, 2))}; invoke(t128090, NM(41), SITE(86292), t128091, uint32_t(1)); }); }), Value(false)}; invoke(t128088, NM(203), SITE(86293), t128089, uint32_t(3)); }); });
(void)({ const Value t128092 = P14_57204; ({ const Value t128093[] = {a2_57206, Value(0.8), Value(2.0), G.WARM3_262, Value(0.4)}; invoke(t128092, NM(219), SITE(86294), t128093, uint32_t(5)); }); });
}
} }
(void)({ const Value t128094 = P14_57204; ({ const Value t128095[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_57204, NM(196), SITE(86295)), Value(1.0)}; invoke(t128094, NM(205), SITE(86296), t128095, uint32_t(3)); }); });
(void)({ const Value t128096 = P14_57204; ({ const Value t128097[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t128096, NM(203), SITE(86297), t128097, uint32_t(2)); }); });
(void)({ const Value t128098[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86298))) - 1.0)), listed({listed({Value((-22.0)), TX(299), TX(7002), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1267), ({ Value t128099 = G.PAINT_1727; element(t128099, Jmod(num(get(i_57202, NM(72), SITE(86299))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128098, uint32_t(4)); });
(void)({ const Value t128100[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86300))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(7.2), made(SHAPE(2), {TX(847), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1497), {TX(940), Value(1.0), Value(0.7)})})})}; call(G.people3_1723, undefined, t128100, uint32_t(4)); });
return undefined;
}
// function 61637
Value w9218(const Call& c) { (void)c;   const Value c2_57646 = c.fn->held_()[0]; const Value x_57648 = c.fn->held_()[1]; const Value d_57644 = c.fn->held_()[2]; const double m3_57647 = num(c.fn->held_()[3]); const Value y_57649 = c.fn->held_()[4];  const Value t129427 = listOf(c[0]); Value a2_57655 = element(t129427, 0.0); Value b_57656 = element(t129427, 1.0); Value e_57657 = c[1]; 
return ({ const Value t129428 = c2_57646; const Value t129429 = element(t129428, (truthy(e_57657) ? TX(87) : TX(88))); ({ const Value t129430[] = {add(x_57648, Value(((num(a2_57655) * num(d_57644)) * m3_57647))), Value((num(y_57649) - (num(b_57656) * m3_57647)))}; call(t129429, t129428, t129430, uint32_t(2)); }); });
}
// function 61929
Value w9261(const Call& c) { (void)c;     Value a2_57884 = c[0]; 
return listed({listed({a2_57884, Value(0.3)}), listed({a2_57884, Value(2.2)})});
}
// h4 64222
Value f9460(double n4_59003, Value s2_58996) { Globals& G = *now_; 
return ({ const Value t132677[] = {s2_58996, Value(n4_59003)}; call(G.hash_29, undefined, t132677, uint32_t(2)); });
}
// smoke2 64529
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value K_59231 = c[0]; Value P14_59232 = c[1]; Value x_59233 = c[2]; Value y_59234 = c[3]; Value t132967 = c[4]; if (t132967.undef()) t132967 = Value(9.0); Value tall_59235 = t132967; Value t132968 = c[5]; if (t132968.undef()) t132968 = Value(0.22); Value a0_59236 = t132968; 
const Value t132969 = K_59231; needObject(t132969); Value c2_59237 = get(t132969, NM(99), SITE(89194)); double w_59238 = ((-num(get(get(K_59231, NM(91), SITE(89195)), NM(237), SITE(89196)))) * 0.25);
{ double j_59239 = 0.0;
for (; (j_59239 < 9.0); (j_59239 = (j_59239 + 1.0))) {
{
Value u_59240 = ({ Value t132971 = get(K_59231, NM(94), SITE(89197)); f45(t132971, 0.09, j_59239, Value(9.0), undefined); });
(void)({ Value t132982 = ({ const Value t132972 = P14_59232; ({ const Value t132973[] = {({ Value t132975 = add(x_59233, Value((((w_59238 * num(u_59240)) * num(u_59240)) * 2.0))); add(t132975, Value((0.3 * num(({ const Value t132974[] = {Value(j_59239), Value(3.0), Value((num(get(K_59231, NM(94), SITE(89198))) * 0.4))}; call(G.noise_30, undefined, t132974, uint32_t(3)); }))))); })}; invoke(t132972, NM(76), SITE(89199), t132973, uint32_t(1)); }); }); Value t132983 = ({ const Value t132976 = P14_59232; ({ const Value t132977[] = {add(y_59234, Value((num(u_59240) * num(tall_59235))))}; invoke(t132976, NM(198), SITE(89200), t132977, uint32_t(1)); }); }); double t132984 = ({ double t132978 = (0.2 + (num(u_59240) * 1.1)); (t132978 * num(get(P14_59232, NM(191), SITE(89201)))); }); Value t132985 = ({ const Value t132979 = K_59231; ({ const Value t132980[] = {get(get(K_59231, NM(190), SITE(89202)), NM(238), SITE(89203)), G.WHITE10_1824, Value(0.3)}; invoke(t132979, NM(189), SITE(89204), t132980, uint32_t(3)); }); }); double t132986 = ({ double t132981 = (num(a0_59236) * 1.5); (t132981 * (1.0 - num(u_59240))); }); f52(c2_59237, t132982, t132983, t132984, t132985, Value(t132986), Value(j_59239)); });
}
} }
return undefined;
}
// zebras 64747
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value K_59349 = c[0]; Value q2_59350 = c[1]; Value T4_59351 = c[2]; 
(void)f2459(K_59349, q2_59350, T4_59351, TX(1329), ({ const Value t133131[] = {T4_59351, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133131, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// baboons 64784
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59391 = c[0]; Value q2_59392 = c[1]; Value T4_59393 = c[2]; 
Value n3_59394 = ({ const Value t133185[] = {T4_59393, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133185, uint32_t(4)); }); Value P14_59395 = ({ const Value t133186[] = {K_59391, q2_59392, T4_59393}; call(G.straight2_1836, undefined, t133186, uint32_t(3)); });
if (less(({ const Value t133187 = T4_59393; ({ const Value t133188[] = {Value(6.0)}; invoke(t133187, NM(97), SITE(89310), t133188, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133189 = P14_59395; ({ const Value t133190[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t133191 = T4_59393; ({ const Value t133192[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t133191, NM(134), SITE(89311), t133192, uint32_t(1)); }); })}; invoke(t133189, NM(203), SITE(89312), t133190, uint32_t(2)); }); });
}
{ Box* j_59396 = box(Value(0.0));
for (bool t133193 = false;; t133193 = true) { if (t133193) { j_59396 = box(j_59396->v); (j_59396->v = Value((num(j_59396->v) + 1.0)));
 } if (!less(j_59396->v, n3_59394, 0)) break;
{
bool sit2_59398 = less(f9558(1.0, T4_59393, j_59396), Value(0.6), 0); Value X_59399 = ({ Value t133196 = ({ Value t133195 = get(q2_59392, NM(81), SITE(89313)); add(t133195, Value((({ Value t133194 = j_59396->v; (num(t133194) - (num(n3_59394) / 2.0)); }) * 1.7))); }); add(t133196, f9558(2.0, T4_59393, j_59396)); }); Value z_59400 = ({ Value t133197 = get(q2_59392, NM(74), SITE(89314)); add(t133197, Value((1.6 * (num(f9558(3.0, T4_59393, j_59396)) - 0.4)))); });
if (sit2_59398) {
(void)({ const Value t133198 = K_59391; ({ const Value t133199[] = {TX(1133), X_59399, z_59400, made(SHAPE(1574), {Value((less(f9558(4.0, T4_59393, j_59396), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t133200 = (num(get(K_59391, NM(94), SITE(89315))) * 0.8); (t133200 + (num(j_59396->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t133198, NM(914), SITE(89316), t133199, uint32_t(4)); }); });
} else {
{
double u_59402 = Jmod(num(({ double t133201 = (num(get(K_59391, NM(94), SITE(89317))) / 24.0); add(Value(t133201), f9558(4.0, T4_59393, j_59396)); })), 2.0); double go4_59403 = (((u_59402 < 1.0) ? u_59402 : (2.0 - u_59402)) * 16.0);
(void)({ const Value t133202 = K_59391; ({ const Value t133203[] = {TX(1132), Value((num(add(X_59399, Value(go4_59403))) - 8.0)), z_59400, made(SHAPE(1575), {Value(((u_59402 < 1.0) ? 1.0 : (-1.0))), Value(go4_59403), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t133202, NM(914), SITE(89318), t133203, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// bigfive 65184
Value w9621(const Call& c) { (void)c;     Value K_59710 = c[0]; Value q2_59711 = c[1]; Value T4_59712 = c[2]; 
Value l_59713 = ({ Value t134163 = listed({listed({TX(1022), Value(1.0)}), listed({TX(1328), Value(1.0)}), listed({TX(1329), Value(3.0)}), listed({TX(856), Value(2.0)}), listed({TX(7175), Value(2.0)})}); element(t134163, double(i32((num(({ const Value t134161 = T4_59712; ({ const Value t134162[] = {Value(1.0)}; invoke(t134161, NM(97), SITE(89919), t134162, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t134165 = ({ Obj* t134164 = object(2); copyInto(t134164, q2_59711); t134164->put(NM(74), Value(Jmax(num(get(q2_59711, NM(74), SITE(89920))), 41.0))); Value{t134164}; }); Value t134166 = element(l_59713, 0.0); Value t134167 = element(l_59713, 1.0); f2459(K_59710, t134165, T4_59712, t134166, t134167, 9.0, made(SHAPE(1595), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 65393
Value w9644(const Call& c) { (void)c;   const double k_59852 = num(c.fn->held_()[0]);  Value q2_59858 = c[0]; 
return (({ double t134474 = std::fabs((num(element(q2_59858, 0.0)) - k_59852)); (t134474 < (num(element(q2_59858, 2.0)) * 0.5)); }) ? ({ Value t134473 = element(q2_59858, 1.0); add(t134473, Value(({ double t134472 = ((num(element(q2_59858, 2.0)) * 0.8) * 0.9); (t134472 * std::sqrt((1.0 - Jpow(({ double t134471 = (num(element(q2_59858, 0.0)) - k_59852); (t134471 / num(element(q2_59858, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// frond 67389
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value x_60802 = c[0]; Value y_60803 = c[1]; Value a2_60804 = c[2]; Value len_60805 = c[3]; Value drop2_60806 = c[4]; Value w_60807 = c[5]; Value t137291 = c[6]; if (t137291.undef()) t137291 = Value(4.0); Value cut3_60808 = t137291; 
Value up6_60809 = Value(array()); Value lo_60810 = Value(array()); double n3_60811 = (truthy(G.FINE_1928) ? 7.0 : 3.0);
{ double i_60812 = 0.0;
for (; (i_60812 <= n3_60811); (i_60812 = (i_60812 + 1.0))) {
{
double u_60813 = (i_60812 / n3_60811); Value px3_60814 = add(x_60802, Value(((std::cos(num(a2_60804)) * num(len_60805)) * u_60813))); double py2_60815 = ({ Value t137293 = add(y_60803, Value(((std::sin(num(a2_60804)) * num(len_60805)) * u_60813))); (num(t137293) - ((num(drop2_60806) * u_60813) * u_60813)); }); double k_60816 = (num(w_60807) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_60813 * 0.95))))));
(void)({ const Value t137294 = up6_60809; ({ const Value t137295[] = {listed({px3_60814, Value((py2_60815 + (k_60816 * 0.35)))})}; invoke(t137294, NM(5), SITE(91965), t137295, uint32_t(1)); }); });
(void)({ const Value t137296 = lo_60810; ({ const Value t137297[] = {listed({px3_60814, Value((py2_60815 - (k_60816 * (truthy(({ const Value t137298 = cut3_60808; !truthy(t137298) ? t137298 : Value(Jmod(i_60812, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t137296, NM(5), SITE(91966), t137297, uint32_t(1)); }); });
}
} }
return ({ Arr* t137299 = array(2); spread(t137299, up6_60809); spread(t137299, ({ const Value t137300 = lo_60810; invoke(t137300, NM(177), SITE(91967), nullptr, uint32_t(0)); })); Value{t137299}; });
}
// fishercots 72127
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63026 = c[0]; Value i_63027 = c[1]; Value T4_63028 = c[2]; 
const Value t143523 = T4_63028; needObject(t143523); Value r_63029 = get(t143523, NM(97), SITE(95861)); Value P14_63030 = ({ const Value t143524[] = {K_63026, T4_63028, ({ const Value t143525[] = {T4_63028}; call(G.flip_2027, undefined, t143525, uint32_t(1)); })}; call(G.P02_2024, undefined, t143524, uint32_t(3)); }); Value w_63031 = ({ const Value t143526 = T4_63028; ({ const Value t143527[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143526, NM(197), SITE(95862), t143527, uint32_t(1)); }); }); Value th_63032 = ({ const Value t143528 = T4_63028; ({ const Value t143529[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t143528, NM(197), SITE(95863), t143529, uint32_t(1)); }); });
{ double e_63033 = 0.0;
for (; (e_63033 < 5.0); (e_63033 = (e_63033 + 1.0))) {
{
double a2_63034 = ({ double t143532 = ((-26.0) + (e_63033 * 10.4)); (t143532 + (2.0 * num(({ const Value t143531[] = {Value(e_63033)}; call(r_63029, undefined, t143531, uint32_t(1)); })))); }); double ww_63035 = (7.0 + (2.0 * num(({ const Value t143533[] = {Value((e_63033 + 10.0))}; call(r_63029, undefined, t143533, uint32_t(1)); }))));
(void)({ const Value t143534 = P14_63030; ({ const Value t143535[] = {Value(a2_63034), Value(0.0), Value(ww_63035), Value(2.5), w_63031}; invoke(t143534, NM(204), SITE(95864), t143535, uint32_t(5)); }); });
(void)({ const Value t143536 = P14_63030; ({ const Value t143537[] = {listed({listed({Value((a2_63034 - 0.5)), Value(2.4)}), listed({Value((a2_63034 + 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) - 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) + 0.5)), Value(2.4)})}), th_63032}; invoke(t143536, NM(203), SITE(95865), t143537, uint32_t(2)); }); });
(void)({ const Value t143538 = P14_63030; ({ const Value t143539[] = {Value((a2_63034 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_63031}; invoke(t143538, NM(204), SITE(95866), t143539, uint32_t(5)); }); });
(void)({ const Value t143540 = P14_63030; ({ const Value t143541[] = {Value((a2_63034 + (ww_63035 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t143542 = T4_63028; ({ const Value t143543[] = {({ Value t143545 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t143545, double(i32((num(({ const Value t143544[] = {Value((e_63033 + 20.0))}; call(r_63029, undefined, t143544, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143542, NM(197), SITE(95867), t143543, uint32_t(1)); }); })}; invoke(t143540, NM(204), SITE(95868), t143541, uint32_t(5)); }); });
(void)({ const Value t143546 = P14_63030; ({ const Value t143547[] = {Value((a2_63034 + (ww_63035 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143548[] = {K_63026, ({ const Value t143549[] = {Value((e_63033 + 30.0))}; call(r_63029, undefined, t143549, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143548, uint32_t(3)); })}; invoke(t143546, NM(204), SITE(95869), t143547, uint32_t(5)); }); });
(void)({ const Value t143550 = P14_63030; ({ const Value t143551[] = {Value((a2_63034 + (ww_63035 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143552[] = {K_63026, ({ const Value t143553[] = {Value((e_63033 + 40.0))}; call(r_63029, undefined, t143553, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143552, uint32_t(3)); })}; invoke(t143550, NM(204), SITE(95870), t143551, uint32_t(5)); }); });
}
} }
{ double e_63036 = 0.0;
for (; (e_63036 < 3.0); (e_63036 = (e_63036 + 1.0))) {
{
Value Q_63037 = ({ const Value t143555[] = {K_63026, ({ const Value t143556 = K_63026; ({ const Value t143557[] = {Value(({ double t143558 = (num(get(i_63027, NM(81), SITE(95871))) - 14.0); (t143558 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95872))) - 4.0))}; invoke(t143556, NM(260), SITE(95873), t143557, uint32_t(2)); }); }), add(({ const Value t143559 = K_63026; ({ const Value t143560[] = {({ const Value t143561 = get(K_63026, NM(62), SITE(95874)); ({ const Value t143562[] = {Value(({ double t143563 = (num(get(i_63027, NM(81), SITE(95875))) - 14.0); (t143563 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95876))) - 4.0))}; invoke(t143561, NM(6), SITE(95877), t143562, uint32_t(2)); }); }), Value((num(get(i_63027, NM(74), SITE(95878))) - 4.0))}; invoke(t143559, NM(261), SITE(95879), t143560, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143565 = get(K_63026, NM(154), SITE(95880)); (num(t143565) / num(({ double t143564 = (num(get(i_63027, NM(74), SITE(95881))) - 4.0); add(Value(t143564), get(K_63026, NM(249), SITE(95882))); }))); })), get(T4_63028, NM(195), SITE(95883)), Value((truthy(double(i32(e_63036) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143555, uint32_t(6)); });
(void)({ const Value t143566[] = {K_63026, Q_63037, Value(0.0), Value(5.4), ({ const Value t143567 = T4_63028; ({ const Value t143568[] = {({ Value t143569 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t143569, e_63036); })}; invoke(t143567, NM(197), SITE(95884), t143568, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t143566, uint32_t(5)); });
(void)({ const Value t143570 = Q_63037; ({ const Value t143571[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_63031, Value(1.3)}; invoke(t143570, NM(205), SITE(95885), t143571, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74359
Value w10310(const Call& c) { (void)c;   const Value l_63878 = c.fn->held_()[0]; const Value S37_63877 = c.fn->held_()[1];   
return ({ const Value t145787 = l_63878; ({ const Value t145788[] = {Value(function(w10311, "", 2, {S37_63877}, 2))}; invoke(t145787, NM(12), SITE(97189), t145788, uint32_t(1)); }); });
}
// function 74528
Value w10335(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63949 = c.fn->held_()[0]; const Value P14_63950 = c.fn->held_()[1]; const Value mat5_63951 = c.fn->held_()[2]; const Value r_63952 = c.fn->held_()[3];   
{ double e_63953 = 0.0;
for (; (e_63953 < 7.0); (e_63953 = (e_63953 + 1.0))) {
{
double x_63954 = ((-1.8) + (e_63953 * 0.6)); double h4_63955 = (0.34 + (0.3 * double(i32(e_63953) & i32(1.0)))); Value q2_63956 = ({ Value t146074 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t146074, Jmod(double(i32(num(({ double t146073 = e_63953; add(Value(t146073), get(S37_63949, NM(78), SITE(97348))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t146075 = P14_63950; ({ const Value t146076[] = {listed({listed({Value((x_63954 - 0.17)), Value((h4_63955 - 0.34))}), listed({Value((x_63954 - 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.17)), Value((h4_63955 - 0.34))})}), ({ const Value t146077[] = {({ Value t146079 = G.PLASTIC_1878; element(t146079, Jmod(double(i32(num(({ double t146078 = e_63953; add(Value(t146078), get(S37_63949, NM(78), SITE(97349))); }))) & i32(31.0)), 6.0)); })}; call(mat5_63951, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(203), SITE(97350), t146076, uint32_t(2)); }); });
(void)({ const Value t146080 = P14_63950; ({ const Value t146081[] = {({ const Value t146082[] = {Value(({ double t146083 = (e_63953 * 3.0); (t146083 + double(i32(num(get(S37_63949, NM(78), SITE(97351)))) & i32(255.0))); })), Value(x_63954), Value((h4_63955 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146082, uint32_t(7)); }), ({ const Value t146084[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(mat5_63951, undefined, t146084, uint32_t(1)); }), Value(false)}; invoke(t146080, NM(203), SITE(97352), t146081, uint32_t(3)); }); });
{ double k_63957 = 0.0;
for (; (k_63957 < 6.0); (k_63957 = (k_63957 + 1.0))) {
(void)({ const Value t146086 = P14_63950; ({ const Value t146087[] = {Value(((x_63954 - 0.2) + (0.4 * num(({ const Value t146088[] = {Value(({ double t146089 = (20.0 + (e_63953 * 6.0)); (t146089 + k_63957); }))}; call(r_63952, undefined, t146088, uint32_t(1)); }))))), Value(((h4_63955 + 0.18) + (0.28 * num(({ const Value t146090[] = {Value(({ double t146091 = (21.0 + (e_63953 * 5.0)); (t146091 + k_63957); }))}; call(r_63952, undefined, t146090, uint32_t(1)); }))))), Value(0.085), ({ const Value t146092[] = {q2_63956}; call(mat5_63951, undefined, t146092, uint32_t(1)); }), Value(false)}; invoke(t146086, NM(207), SITE(97353), t146087, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// species 75331
Value w10411(const Call& c) { (void)c;     Value r_64222 = c[0]; 
return (less(r_64222, Value(0.34), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64222, Value(0.62), 0) ? listed({TX(7380), Value(6.0), Value(12.0)}) : (less(r_64222, Value(0.8), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : listed({TX(7382), Value(1.0), Value(2.4)}))));
}
// canoes 79934
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_66558 = c[0]; Value q2_66559 = c[1]; Value T4_66560 = c[2]; 
Value f3_66561 = get(T4_66560, NM(134), SITE(101718)); const Value t153629 = listOf(({ const Value t153628[] = {K_66558, T4_66560, Value(1.1), Value(34.0)}; call(G.pace3_2260, undefined, t153628, uint32_t(4)); })); Value u_66562 = element(t153629, 0.0); Value a2_66563 = element(t153629, 1.0); double dir_66564 = (less(({ const Value t153630 = T4_66560; ({ const Value t153631[] = {Value(1.0)}; invoke(t153630, NM(97), SITE(101719), t153631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153632[] = {K_66558, a2_66563, Value(function(w10768, "", 0, {q2_66559, Value(dir_66564), u_66562, K_66558, T4_66560, f3_66561}, 2))}; call(G.faded2_2261, undefined, t153632, uint32_t(3)); });
return undefined;
}
// castnet 80038
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_66640 = c[0]; Value q2_66641 = c[1]; Value T4_66642 = c[2]; 
Value f3_66643 = get(T4_66642, NM(134), SITE(101834)); double t_66644 = Jmod(num(({ double t153846 = (num(get(K_66640, NM(94), SITE(101835))) * 0.16); add(Value(t153846), ({ const Value t153844 = T4_66642; ({ const Value t153845[] = {Value(1.0)}; invoke(t153844, NM(97), SITE(101836), t153845, uint32_t(1)); }); })); })), 1.0); Value P14_66645 = ({ const Value t153847[] = {K_66640, T4_66642}; call(G.S0_2259, undefined, t153847, uint32_t(2)); }); double d_66646 = (less(({ const Value t153848 = T4_66642; ({ const Value t153849[] = {Value(2.0)}; invoke(t153848, NM(97), SITE(101837), t153849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_66648 = (less(get(q2_66641, NM(74), SITE(101838)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_66649 = less(({ const Value t153850 = get(K_66640, NM(62), SITE(101839)); ({ const Value t153851[] = {add(get(q2_66641, NM(81), SITE(101840)), Value((5.0 * d_66646))), Value(far6_66648)}; invoke(t153850, NM(6), SITE(101841), t153851, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t153852 = K_66640; ({ const Value t153853[] = {get(q2_66641, NM(81), SITE(101842)), get(q2_66641, NM(74), SITE(101843)), ({ Obj* t153854 = object(4); copyInto(t153854, ({ const Value t153855 = K_66640; ({ const Value t153856[] = {get(q2_66641, NM(78), SITE(101844))}; invoke(t153855, NM(323), SITE(101845), t153856, uint32_t(1)); }); })); t153854->put(NM(84), ((t_66644 < 0.2) ? TX(608) : ((t_66644 < 0.34) ? TX(940) : TX(48)))); t153854->put(NM(85), Value(d_66646)); t153854->put(NM(115), Value(1.0)); Value{t153854}; })}; invoke(t153852, NM(96), SITE(101846), t153853, uint32_t(3)); }); });
Value u_66650 = ({ const Value t153857[] = {Value(t_66644), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t153857, uint32_t(3)); });
if (((wet6_66649 && (t_66644 > 0.14)) && (t_66644 < 0.5))) {
{
Value zz_66652 = ({ const Value t153858[] = {get(q2_66641, NM(74), SITE(101847)), Value(far6_66648), u_66650}; call(G.mix_26, undefined, t153858, uint32_t(3)); }); Value Q_66653 = ({ const Value t153859[] = {K_66640, ({ const Value t153860 = K_66640; ({ const Value t153861[] = {get(q2_66641, NM(81), SITE(101848)), zz_66652}; invoke(t153860, NM(260), SITE(101849), t153861, uint32_t(2)); }); }), ({ const Value t153862[] = {get(T4_66642, NM(33), SITE(101850)), ({ const Value t153863 = K_66640; ({ const Value t153864[] = {Value(0.0), Value(far6_66648)}; invoke(t153863, NM(261), SITE(101851), t153864, uint32_t(2)); }); }), u_66650}; call(G.mix_26, undefined, t153862, uint32_t(3)); }), Value(({ Value t153865 = get(K_66640, NM(154), SITE(101852)); (num(t153865) / num(add(zz_66652, get(K_66640, NM(249), SITE(101853))))); })), get(T4_66642, NM(196), SITE(101854))}; call(G.pen4_1916, undefined, t153859, uint32_t(5)); }); double r_66654 = (0.3 + (1.7 * num(u_66650))); double h4_66655 = (({ double t153866 = (1.6 * (1.0 - num(u_66650))); (t153866 + (2.4 * std::sin((M_PI * num(u_66650))))); }) + 0.1); double g_66656 = (1.0 - num(({ const Value t153867[] = {Value(t_66644), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t153867, uint32_t(3)); }))); double cx_66657 = (1.0 + (4.0 * num(u_66650))); Value l_66658 = ({ const Value t153868 = global(NM(126), SITE(101855)); ({ const Value t153869[] = {made(SHAPE(9), {Value(19.0)}), Value(function(w10780, "", 2, {Value(cx_66657), Value(r_66654), Value(h4_66655), Value(d_66646)}, 2))}; invoke(t153868, NM(127), SITE(101856), t153869, uint32_t(2)); }); });
(void)({ const Value t153870 = Q_66653; ({ const Value t153871[] = {({ Arr* t153872 = array(2); t153872->push(l_66658); spread(t153872, ({ const Value t153873 = global(NM(126), SITE(101857)); ({ const Value t153874[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10781, "", 2, {Value(cx_66657), Value(h4_66655), Value(r_66654), Value(d_66646)}, 2))}; invoke(t153873, NM(127), SITE(101858), t153874, uint32_t(2)); }); })); Value{t153872}; }), ({ const Value t153875 = K_66640; ({ const Value t153876[] = {({ const Value t153877 = K_66640; ({ const Value t153878[] = {({ const Value t153879 = get(K_66640, NM(190), SITE(101859)); ({ const Value t153880[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t153879, NM(229), SITE(101860), t153880, uint32_t(1)); }); }), get(get(K_66640, NM(190), SITE(101861)), NM(62), SITE(101862)), Value((0.2 * num(get(get(K_66640, NM(190), SITE(101863)), NM(179), SITE(101864)))))}; invoke(t153877, NM(189), SITE(101865), t153878, uint32_t(3)); }); }), Value((0.8 * g_66656))}; invoke(t153875, NM(188), SITE(101866), t153876, uint32_t(2)); }); }), Value(0.9)}; invoke(t153870, NM(205), SITE(101867), t153871, uint32_t(3)); }); });
}
}
(void)({ const Value t153881 = P14_66645; ({ const Value t153882[] = {listed({listed({Value(f10779((-1.3), d_66646)), Value(0.0)}), listed({Value(f10779((-1.38), d_66646)), Value(0.42)}), listed({Value(f10779((-0.9), d_66646)), Value(0.42)}), listed({Value(f10779((-0.98), d_66646)), Value(0.0)})}), ({ const Value t153883[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66643, undefined, t153883, uint32_t(1)); })}; invoke(t153881, NM(203), SITE(101868), t153882, uint32_t(2)); }); });
return undefined;
}
// r 80406
Value w10817(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66845 = c.fn->held_()[0];  Value n3_66851 = c[0]; 
return ({ const Value t154397[] = {seed2_66845, n3_66851}; call(G.hash_29, undefined, t154397, uint32_t(2)); });
}
// reach2 81603
Value w10918(const Call& c) { (void)c;     Value v_67078 = c[0]; Value t154777 = c[1]; if (t154777.undef()) t154777 = Value(0.0); Value a2_67079 = t154777; 
Value u_67080 = add(v_67078, Value((Jmax(0.0, num(a2_67079)) * 0.8)));
return Value(({ double t154778 = ((num(u_67080) * 1.42) + 7.0); Jmax(t154778, Jmin(13.0, ((num(u_67080) * 3.0) + 6.0))); }));
}
// round 82021
Value w10955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67235 = c[0]; Value y_67236 = c[1]; Value w_67237 = c[2]; Value h4_67238 = c[3]; Value t155047 = c[4]; if (t155047.undef()) t155047 = Value(0.3); Value a2_67239 = t155047; 
const Value t155048 = self; needObject(t155048); Value c2_67240 = get(t155048, NM(99), SITE(102635)); Value g_67241 = ({ const Value t155049 = c2_67240; ({ const Value t155050[] = {x_67235, Value(0.0), add(x_67235, w_67237), Value(0.0)}; invoke(t155049, NM(225), SITE(102636), t155050, uint32_t(4)); }); });
(void)({ const Value t155051 = g_67241; ({ const Value t155052[] = {Value(0.0), ({ const Value t155053[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_67239}; call(G.css2_2355, undefined, t155053, uint32_t(2)); })}; invoke(t155051, NM(226), SITE(102637), t155052, uint32_t(2)); }); });
(void)({ const Value t155054 = g_67241; ({ const Value t155055[] = {Value(0.3), ({ const Value t155056[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(86), SITE(102638)))))))}; call(G.css2_2355, undefined, t155056, uint32_t(2)); })}; invoke(t155054, NM(226), SITE(102639), t155055, uint32_t(2)); }); });
(void)({ const Value t155057 = g_67241; ({ const Value t155058[] = {Value(0.62), ({ const Value t155059[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 0.15))}; call(G.css2_2355, undefined, t155059, uint32_t(2)); })}; invoke(t155057, NM(226), SITE(102640), t155058, uint32_t(2)); }); });
(void)({ const Value t155060 = g_67241; ({ const Value t155061[] = {Value(1.0), ({ const Value t155062[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 1.25))}; call(G.css2_2355, undefined, t155062, uint32_t(2)); })}; invoke(t155060, NM(226), SITE(102641), t155061, uint32_t(2)); }); });
(void)({ const Value t155063 = g_67241; set(c2_67240, NM(49), t155063, SITE(102642)); t155063; });
(void)({ const Value t155064 = c2_67240; ({ const Value t155065[] = {x_67235, y_67236, w_67237, h4_67238}; invoke(t155064, NM(235), SITE(102643), t155065, uint32_t(4)); }); });
return undefined;
}
// crystal 82368
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67460 = c[0]; Value w_67461 = c[1]; Value h4_67462 = c[2]; Value sd_67463 = c[3]; 
Value col_67464 = ({ Value t155443 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t155443, Jmod(num(sd_67463), 4.0)); }); double n3_67465 = (5.0 + Jmod(num(sd_67463), 4.0));
if (truthy(get(B8_67460, NM(86), SITE(102802)))) {
(void)({ const Value t155444 = B8_67460; ({ const Value t155445[] = {Value(0.0), Value((num(h4_67462) * 0.25)), Value((num(w_67461) * 0.75)), col_67464, Value(0.4)}; invoke(t155444, NM(280), SITE(102803), t155445, uint32_t(5)); }); });
}
{ Box* i_67466 = box(Value(0.0));
for (bool t155446 = false;; t155446 = true) { if (t155446) { i_67466 = box(i_67466->v); (i_67466->v = Value((num(i_67466->v) + 1.0)));
 } if (!less(i_67466->v, Value(n3_67465), 0)) break;
{
double a2_67468 = ((num(f10991(1.0, sd_67463, i_67466)) - 0.5) * 1.5); double H5_67469 = ((num(h4_67462) * (0.4 + (0.6 * num(f10991(2.0, sd_67463, i_67466))))) * (1.0 - (0.3 * std::fabs(a2_67468)))); double W6_67470 = (H5_67469 * (0.07 + (0.05 * num(f10991(3.0, sd_67463, i_67466))))); double x_67471 = (((num(f10991(4.0, sd_67463, i_67466)) - 0.5) * num(w_67461)) * 0.5); Value t_67472 = listed({Value((x_67471 + (std::sin(a2_67468) * H5_67469))), Value((std::cos(a2_67468) * H5_67469))}); Value u_67473 = listed({Value(((std::cos(a2_67468) * W6_67470) / 2.0)), Value((((-std::sin(a2_67468)) * W6_67470) / 2.0))}); Value up6_67474 = listed({Value(((std::sin(a2_67468) * W6_67470) * 0.9)), Value(((std::cos(a2_67468) * W6_67470) * 0.9))});
Value p_67475 = listed({listed({Value((x_67471 - num(element(u_67473, 0.0)))), Value((-0.6))}), listed({Value(({ Value t155447 = element(t_67472, 0.0); (num(t155447) - num(element(u_67473, 0.0))); })), Value(({ Value t155448 = element(t_67472, 1.0); (num(t155448) - num(element(u_67473, 1.0))); }))}), listed({({ Value t155449 = element(t_67472, 0.0); add(t155449, element(up6_67474, 0.0)); }), ({ Value t155450 = element(t_67472, 1.0); add(t155450, element(up6_67474, 1.0)); })}), listed({({ Value t155451 = element(t_67472, 0.0); add(t155451, element(u_67473, 0.0)); }), ({ Value t155452 = element(t_67472, 1.0); add(t155452, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}); Value g_67476 = ({ const Value t155453 = get(B8_67460, NM(99), SITE(102804)); ({ const Value t155454[] = {Value(x_67471), Value(0.0), element(t_67472, 0.0), element(t_67472, 1.0)}; invoke(t155453, NM(225), SITE(102805), t155454, uint32_t(4)); }); });
Value c0_67477 = (truthy(get(B8_67460, NM(86), SITE(102806))) ? ({ const Value t155455[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155455, uint32_t(3)); }) : ({ const Value t155456[] = {col_67464, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2356, undefined, t155456, uint32_t(3)); })); Value c1_67478 = (truthy(get(B8_67460, NM(86), SITE(102807))) ? ({ const Value t155457[] = {col_67464, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2356, undefined, t155457, uint32_t(3)); }) : ({ const Value t155458[] = {col_67464, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155458, uint32_t(3)); }));
(void)({ const Value t155459 = g_67476; ({ const Value t155460[] = {Value(0.0), ({ const Value t155461[] = {c0_67477, Value(0.95)}; call(G.css2_2355, undefined, t155461, uint32_t(2)); })}; invoke(t155459, NM(226), SITE(102808), t155460, uint32_t(2)); }); });
(void)({ const Value t155462 = g_67476; ({ const Value t155463[] = {Value(0.5), ({ const Value t155464[] = {({ const Value t155465[] = {c0_67477, c1_67478, Value(0.6)}; call(G.mixc2_2356, undefined, t155465, uint32_t(3)); }), Value(0.92)}; call(G.css2_2355, undefined, t155464, uint32_t(2)); })}; invoke(t155462, NM(226), SITE(102809), t155463, uint32_t(2)); }); });
(void)({ const Value t155466 = g_67476; ({ const Value t155467[] = {Value(1.0), ({ const Value t155468[] = {({ const Value t155469[] = {c1_67478, c0_67477, Value(0.35)}; call(G.mixc2_2356, undefined, t155469, uint32_t(3)); }), Value(0.95)}; call(G.css2_2355, undefined, t155468, uint32_t(2)); })}; invoke(t155466, NM(226), SITE(102810), t155467, uint32_t(2)); }); });
(void)({ const Value t155470 = B8_67460; ({ const Value t155471[] = {p_67475, g_67476, Value(0.0)}; invoke(t155470, NM(203), SITE(102811), t155471, uint32_t(3)); }); });
(void)({ const Value t155472 = B8_67460; ({ const Value t155473[] = {listed({listed({Value(x_67471), Value((-0.6))}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), listed({({ Value t155474 = element(t_67472, 0.0); add(t155474, element(up6_67474, 0.0)); }), ({ Value t155475 = element(t_67472, 1.0); add(t155475, element(up6_67474, 1.0)); })}), listed({({ Value t155476 = element(t_67472, 0.0); add(t155476, element(u_67473, 0.0)); }), ({ Value t155477 = element(t_67472, 1.0); add(t155477, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}), ({ const Value t155478[] = {(truthy(get(B8_67460, NM(86), SITE(102812))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2355, undefined, t155478, uint32_t(2)); }), Value(0.0)}; invoke(t155472, NM(203), SITE(102813), t155473, uint32_t(3)); }); });
(void)({ const Value t155479 = B8_67460; ({ const Value t155480[] = {listed({element(p_67475, 0.0), element(p_67475, 1.0), element(p_67475, 2.0), element(p_67475, 3.0), element(p_67475, 4.0)}), ({ const Value t155481[] = {({ const Value t155482[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155482, uint32_t(3)); }), Value(0.75)}; call(G.css2_2355, undefined, t155481, uint32_t(2)); })}; invoke(t155479, NM(195), SITE(102814), t155480, uint32_t(2)); }); });
(void)({ const Value t155483 = B8_67460; ({ const Value t155484[] = {listed({listed({Value(x_67471), Value(0.0)}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), element(p_67475, 2.0)}), ({ const Value t155485[] = {({ const Value t155486[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155486, uint32_t(3)); }), Value(0.5)}; call(G.css2_2355, undefined, t155485, uint32_t(2)); })}; invoke(t155483, NM(195), SITE(102815), t155484, uint32_t(2)); }); });
}
} }
return undefined;
}
// may 83296
Value w11114(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value X_67990 = c[0]; Value z_67991 = c[1]; 
return Value(({ double t156649 = (num(get(d_67984, NM(401), SITE(103462))) * 0.8); (t156649 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156648 = ({ double t156647 = Jpow((num(X_67990) - num(get(d_67984, NM(1027), SITE(103463)))), 2.0); (t156647 + Jpow((num(z_67991) - num(get(d_67984, NM(1584), SITE(103464)))), 2.0)); }); (t156648 / Jpow(num(get(d_67984, NM(65), SITE(103465))), 2.0)); }))))); }));
}
// stage 85453
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68183 = c[0]; Value w_68184 = c[1]; Value h4_68185 = c[2]; Value sd_68186 = c[3]; 
(void)({ const Value t156992[] = {B8_68183, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156992, uint32_t(3)); });
(void)({ const Value t156993[] = {B8_68183, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2500, undefined, t156993, uint32_t(5)); });
(void)({ const Value t156994 = B8_68183; ({ const Value t156995[] = {add(TX(7738), Value((Jmod(num(sd_68186), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t156994, NM(60), SITE(103707), t156995, uint32_t(7)); }); });
(void)({ const Value t156996 = B8_68183; ({ const Value t156997[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t156996, NM(204), SITE(103708), t156997, uint32_t(6)); }); });
(void)({ const Value t156998[] = {B8_68183, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156998, uint32_t(2)); });
(void)({ const Value t156999[] = {B8_68183, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2499, undefined, t156999, uint32_t(4)); });
return undefined;
}
// mural 85562
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68233 = c[0]; Value w_68234 = c[1]; Value h4_68235 = c[2]; Value sd_68236 = c[3]; 
(void)({ const Value t157151[] = {B8_68233, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157151, uint32_t(3)); });
{ Box* i_68237 = box(Value(0.0));
for (bool t157152 = false;; t157152 = true) { if (t157152) { i_68237 = box(i_68237->v); (i_68237->v = Value((num(i_68237->v) + 1.0)));
 } if (!less(i_68237->v, Value(5.0), 0)) break;
{
double x_68238 = ((-5.1) + (num(i_68237->v) * 2.1)); double y_68239 = (1.9 + (0.3 * num(({ const Value t157153[] = {sd_68236, i_68237->v}; call(G.hash_29, undefined, t157153, uint32_t(2)); }))));
(void)({ const Value t157154 = B8_68233; ({ const Value t157155[] = {Value((x_68238 - 0.06)), Value((y_68239 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t157154, NM(204), SITE(103770), t157155, uint32_t(6)); }); });
(void)({ const Value t157156 = B8_68233; ({ const Value t157157[] = {Value(x_68238), Value(y_68239), Value(1.74), Value(1.38), ({ Value t157158 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t157158, Jmod(num(add(sd_68236, i_68237->v)), 5.0)); }), Value(0.0)}; invoke(t157156, NM(204), SITE(103771), t157157, uint32_t(6)); }); });
double t_68241 = Jmod(num(add(sd_68236, i_68237->v)), 5.0); Value bright2_68242 = ({ Value t157159 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t157159, std::floor((5.0 * num(f11194(1.0, sd_68236, i_68237))))); });
if (((t_68241 == 0.0) || (t_68241 == 3.0))) {
{
(void)({ const Value t157160 = B8_68233; ({ const Value t157161[] = {Value((x_68238 + 1.3)), Value((y_68239 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t157160, NM(207), SITE(103772), t157161, uint32_t(4)); }); });
(void)({ const Value t157162 = B8_68233; ({ const Value t157163[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.24))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t157162, NM(203), SITE(103773), t157163, uint32_t(3)); }); });
(void)({ const Value t157164 = B8_68233; ({ const Value t157165[] = {listed({listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.55)), Value((y_68239 + 1.1))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.3))})}), bright2_68242, Value(0.0)}; invoke(t157164, NM(203), SITE(103774), t157165, uint32_t(3)); }); });
}
} else {
if ((t_68241 == 1.0)) {
{
(void)({ const Value t157166 = B8_68233; ({ const Value t157167[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t157166, NM(203), SITE(103775), t157167, uint32_t(3)); }); });
(void)({ const Value t157168 = B8_68233; ({ const Value t157169[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(0.6), Value(0.4), bright2_68242, Value(0.0)}; invoke(t157168, NM(204), SITE(103776), t157169, uint32_t(6)); }); });
(void)({ const Value t157170 = B8_68233; ({ const Value t157171[] = {listed({listed({Value((x_68238 + 0.2)), Value((y_68239 + 0.7))}), listed({Value((x_68238 + 0.6)), Value((y_68239 + 1.05))}), listed({Value((x_68238 + 1.0)), Value((y_68239 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t157170, NM(203), SITE(103777), t157171, uint32_t(3)); }); });
(void)({ const Value t157172 = B8_68233; ({ const Value t157173[] = {Value((x_68238 + 1.4)), Value((y_68239 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t157172, NM(207), SITE(103778), t157173, uint32_t(4)); }); });
}
} else {
if ((t_68241 == 2.0)) {
{
(void)({ const Value t157174 = B8_68233; ({ const Value t157175[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(1.1), Value(0.3), bright2_68242, Value(0.0)}; invoke(t157174, NM(204), SITE(103779), t157175, uint32_t(6)); }); });
(void)({ const Value t157176 = B8_68233; ({ const Value t157177[] = {Value((x_68238 + 0.55)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157176, NM(207), SITE(103780), t157177, uint32_t(4)); }); });
(void)({ const Value t157178 = B8_68233; ({ const Value t157179[] = {Value((x_68238 + 1.15)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157178, NM(207), SITE(103781), t157179, uint32_t(4)); }); });
(void)({ const Value t157180 = B8_68233; ({ const Value t157181[] = {Value((x_68238 + 0.6)), Value((y_68239 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t157180, NM(204), SITE(103782), t157181, uint32_t(6)); }); });
}
} else {
{
for (Walk t157182(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t157182.next();) { const Value t157183 = listOf(t157182.now()); Value e_68244 = element(t157183, 0.0); Value k_68245 = element(t157183, 1.0);
{
(void)({ const Value t157184 = B8_68233; ({ const Value t157185[] = {listed({listed({add(Value(x_68238), e_68244), Value((y_68239 + 0.1))}), listed({add(Value(x_68238), e_68244), add(Value((y_68239 + 0.1)), k_68245)})}), bright2_68242, Value(0.1)}; invoke(t157184, NM(195), SITE(103783), t157185, uint32_t(3)); }); });
(void)({ const Value t157186 = B8_68233; ({ const Value t157187[] = {add(Value(x_68238), e_68244), add(Value((y_68239 + 0.2)), k_68245), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t157186, NM(207), SITE(103784), t157187, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t157188 = B8_68233; ({ const Value t157189[] = {add(add(TX(7750), Value((1.0 + Jmod(num(sd_68236), 4.0)))), TX(1089)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157188, NM(60), SITE(103785), t157189, uint32_t(5)); }); });
(void)({ const Value t157190 = B8_68233; ({ const Value t157191[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_68236, Value(1.0)), Value(0.8)}; invoke(t157190, NM(25), SITE(103786), t157191, uint32_t(6)); }); });
(void)({ const Value t157192 = B8_68233; ({ const Value t157193[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157192, NM(204), SITE(103787), t157193, uint32_t(5)); }); });
for (Walk t157194(listed({Value((-1.8)), Value(1.7)})); t157194.next();) { Value x_68246 = t157194.now();
(void)({ const Value t157195 = B8_68233; ({ const Value t157196[] = {x_68246, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157195, NM(204), SITE(103788), t157196, uint32_t(5)); }); });
}
(void)({ const Value t157197[] = {B8_68233, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157197, uint32_t(2)); });
return undefined;
}
// r 85565
Value f11194(double n3_68243, Value sd_68236, Box* i_68237) { Globals& G = *now_; 
return ({ const Value t157198[] = {sd_68236, add(Value(20.0), i_68237->v), Value(n3_68243)}; call(G.hash_29, undefined, t157198, uint32_t(3)); });
}
// q2 87605
Value f11324(double p_68980, double w_68981, double u_68977, double v_68978) { 
return listed({Value(((3.6 + (p_68980 * u_68977)) - (w_68981 * v_68978))), Value(((14.0 + (p_68980 * v_68978)) + (w_68981 * u_68977)))});
}
// oldrover 87778
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; 
(void)({ const Value t159560 = K_69109; ({ const Value t159561[] = {made(SHAPE(457), {TX(2059), get(q2_69110, NM(78), SITE(105167)), get(q2_69110, NM(81), SITE(105168)), Value((less(({ const Value t159562 = q2_69110; ({ const Value t159563[] = {Value(1.0)}; invoke(t159562, NM(97), SITE(105169), t159563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(q2_69110, NM(74), SITE(105170)), Value(function(w11342, "", 1, {q2_69110, K_69109}, 2))}; invoke(t159560, NM(1442), SITE(105171), t159561, uint32_t(3)); }); });
if (less(({ const Value t159564 = q2_69110; ({ const Value t159565[] = {Value(2.0)}; invoke(t159564, NM(97), SITE(105172), t159565, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159566[] = {K_69109, add(get(q2_69110, NM(81), SITE(105173)), Value(3.4)), get(q2_69110, NM(74), SITE(105174)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.who_2584, undefined, t159566, uint32_t(4)); });
}
return undefined;
}
// sugi 88534
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69523 = c[0]; 
Value m3_69524 = listed({({ const Value t160368[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_1927, undefined, t160368, uint32_t(6)); })}); double n3_69525 = 9.0;
{ double i_69527 = 0.0;
for (; (i_69527 < n3_69525); (i_69527 = (i_69527 + 1.0))) {
{
double u_69528 = (i_69527 / (n3_69525 - 1.0)); double w_69529 = ((0.15 * Jpow((1.0 - u_69528), 0.72)) + 0.018);
for (Walk t160370(listed({Value((-1.0)), Value(1.0)})); t160370.next();) { Value d_69530 = t160370.now();
(void)({ const Value t160371 = m3_69524; ({ const Value t160372[] = {({ const Value t160373[] = {add(Value(({ double t160374 = (num(s2_69523) * 7.0); (t160374 + (i_69527 * 3.0)); })), d_69530), Value(({ double t160376 = (num(d_69530) * w_69529); (t160376 * (0.42 + (0.3 * num(({ const Value t160375[] = {s2_69523, Value(i_69527), add(d_69530, Value(2.0))}; call(G.hash_29, undefined, t160375, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_69528))), Value((w_69529 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_1930, undefined, t160373, uint32_t(7)); })}; invoke(t160371, NM(5), SITE(105617), t160372, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160377 = m3_69524; ({ const Value t160378[] = {({ const Value t160379[] = {s2_69523, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t160379, uint32_t(7)); })}; invoke(t160377, NM(5), SITE(105618), t160378, uint32_t(1)); }); });
Value g_69526 = ({ const Value t160380[] = {m3_69524}; call(G.many3_1926, undefined, t160380, uint32_t(1)); });
(void)({ const Value t160381 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_69526, NM(185), t160381, SITE(105619)); t160381; });
(void)({ const double t160382 = 24.0; set(g_69526, NM(1392), Value(t160382), SITE(105620)); t160382; });
(void)({ const Value t160383 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_69526, NM(305), t160383, SITE(105621)); t160383; });
return g_69526;
}
// function 89175
Value w11473(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69766 = c.fn->held_()[0];  Value K2_69767 = c[0]; Value P15_69768 = c[1]; 
return ({ Arr* t160786 = array(3); t160786->push(K2_69767); t160786->push(P15_69768); spread(t160786, o_69766); const Value t160786r = call(G.side3_2701, undefined, t160786->a, uint32_t(t160786->n)); keep(t160786); t160786r; });
}
// q2 89275
double f11485(double z_69874) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t160940[] = {Value(z_69874)}; call(G.clamp_25, undefined, t160940, uint32_t(1)); }))));
}
// greenhouses 91509
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_70238 = c[0]; Value i_70239 = c[1]; Value T4_70240 = c[2]; 
Value P14_70241 = ({ const Value t161642[] = {K_70238, T4_70240}; call(G.at6_2743, undefined, t161642, uint32_t(2)); }); Value f3_70242 = ({ const Value t161643[] = {K_70238}; call(G.near6_1913, undefined, t161643, uint32_t(1)); }); double n3_70243 = (4.0 + double(i32((num(({ const Value t161644 = T4_70240; ({ const Value t161645[] = {Value(1.0)}; invoke(t161644, NM(97), SITE(106243), t161645, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_70244 = 0.0;
for (; (e_70244 < n3_70243); (e_70244 = (e_70244 + 1.0))) {
{
double a2_70245 = ((e_70244 - (n3_70243 / 2.0)) * 7.4); double on13_70246 = ({ Value t161650 = ({ const Value t161647[] = {K_70238}; call(G.eve3_2639, undefined, t161647, uint32_t(1)); }); (num(t161650) * (less(({ const Value t161648 = T4_70240; ({ const Value t161649[] = {Value((10.0 + e_70244))}; invoke(t161648, NM(97), SITE(106244), t161649, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t161651 = P14_70241; ({ const Value t161652[] = {listed({listed({Value(a2_70245), Value(0.0)}), listed({Value(a2_70245), Value(2.0), Value((a2_70245 + 0.8)), Value(2.8)}), listed({Value((a2_70245 + 3.3)), Value(4.6), Value((a2_70245 + 5.8)), Value(2.8)}), listed({Value((a2_70245 + 6.6)), Value(2.0), Value((a2_70245 + 6.6)), Value(0.0)})}), ({ const Value t161653 = K_70238; ({ const Value t161654[] = {({ const Value t161655 = K_70238; ({ const Value t161656[] = {({ const Value t161657 = K_70238; ({ const Value t161658[] = {({ const Value t161659 = get(K_70238, NM(190), SITE(106245)); ({ const Value t161660[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t161659, NM(229), SITE(106246), t161660, uint32_t(1)); }); }), get(get(K_70238, NM(190), SITE(106247)), NM(238), SITE(106248)), Value(0.3)}; invoke(t161657, NM(189), SITE(106249), t161658, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_70246)}; invoke(t161655, NM(189), SITE(106250), t161656, uint32_t(3)); }); }), Value(0.92)}; invoke(t161653, NM(188), SITE(106251), t161654, uint32_t(2)); }); })}; invoke(t161651, NM(456), SITE(106252), t161652, uint32_t(2)); }); });
(void)({ const Value t161661 = P14_70241; ({ const Value t161662[] = {listed({listed({listed({Value((a2_70245 + 3.3)), Value(0.0)}), listed({Value((a2_70245 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_70245 + 0.4)), Value(2.0)}), listed({Value((a2_70245 + 6.2)), Value(2.0)})})}), ({ const Value t161663[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_70242, undefined, t161663, uint32_t(1)); }), Value(0.8)}; invoke(t161661, NM(205), SITE(106253), t161662, uint32_t(3)); }); });
(void)({ const Value t161664 = P14_70241; ({ const Value t161665[] = {Value((a2_70245 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t161666[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_70242, undefined, t161666, uint32_t(1)); })}; invoke(t161664, NM(204), SITE(106254), t161665, uint32_t(5)); }); });
}
} }
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(7806), undefined);
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(7807), undefined);
return undefined;
}
// gassho 92156
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_70709 = c[0]; Value i_70710 = c[1]; Value T4_70711 = c[2]; 
Value P14_70712 = ({ const Value t163134[] = {K_70709, T4_70711}; call(G.at6_2743, undefined, t163134, uint32_t(2)); }); Value s2_70713 = get(i_70710, NM(72), SITE(107004));
for (Walk t163135(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t163135.next();) { const Value t163136 = listOf(t163135.now()); Value a2_70714 = element(t163136, 0.0); Value k_70715 = element(t163136, 1.0); Value e_70716 = element(t163136, 2.0);
(void)f3463(K_70709, P14_70712, a2_70714, k_70715, add(s2_70713, e_70716));
}
(void)({ const Value t163137[] = {K_70709, P14_70712, listed({listed({Value((-24.0)), Value(15.0), TX(2187)}), listed({Value(25.0), Value(17.0), TX(2187)}), listed({Value(9.0), Value(5.0), TX(2213)})}), s2_70713}; call(G.trees_2748, undefined, t163137, uint32_t(4)); });
return undefined;
}
// veil3 92460
Value w11630(const Call& c) { (void)c;     Value K_70869 = c[0]; 
(void)f3469(K_70869);
(void)f3471(K_70869);
return undefined;
}
// P27 92466
Value w11631(const Call& c) { (void)c;     Value o_70870 = c[0]; 
for (Keys t163503(o_70870); t163503.next();) { Value k_70871 = t163503.now();
if ((((((((equal(k_70871, TX(555)) || equal(k_70871, TX(504))) || equal(k_70871, TX(1377))) || equal(k_70871, TX(302))) || equal(k_70871, TX(6191))) || equal(k_70871, TX(476))) && equal(Value(kindOf(element(o_70870, k_70871))), TX(86))) && !equal(Value(kindOf(globalOr(NM(342)))), TX(24)))) {
{
(void)({ const Value t163505 = o_70870; Value t163504 = get(t163505, NM(814), SITE(107185)); if (!truthy(t163504)) { t163504 = get(o_70870, NM(155), SITE(107187)); set(t163505, NM(814), t163504, SITE(107186)); } t163504; });
(void)({ const Value t163507 = ({ const Value t163506[] = {element(o_70870, k_70871)}; construct(global(NM(342), SITE(107188)), t163506, uint32_t(1)); }); put(o_70870, k_70871, t163507); t163507; });
}
}
}
return o_70870;
}
// function 93757
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71766 = c[0]; Value X_71767 = c[1]; 
double m3_71768 = ({ Value t166086 = get(K_71766, NM(154), SITE(108650)); (num(t166086) / num(add(Value(62.0), get(K_71766, NM(249), SITE(108651))))); }); Value P14_71769 = ({ const Value t166087[] = {K_71766, ({ const Value t166088 = K_71766; ({ const Value t166089[] = {X_71767, Value(62.0)}; invoke(t166088, NM(260), SITE(108652), t166089, uint32_t(2)); }); }), ({ const Value t166090 = K_71766; ({ const Value t166091[] = {({ const Value t166092 = get(K_71766, NM(90), SITE(108653)); ({ const Value t166093[] = {X_71767}; invoke(t166092, NM(338), SITE(108654), t166093, uint32_t(1)); }); }), Value(62.0)}; invoke(t166090, NM(261), SITE(108655), t166091, uint32_t(2)); }); }), Value(m3_71768)}; call(G.pen5_2630, undefined, t166087, uint32_t(4)); });
(void)({ const double t166094 = 0.9; set(get(K_71766, NM(99), SITE(108656)), NM(135), Value(t166094), SITE(108657)); t166094; });
(void)f3385(K_71766, P14_71769, 0.0, 28.0, made(SHAPE(539), {Value(1.0), TX(2171)}));
return undefined;
}
// shore4 94019
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value X_71870 = c[0]; Value z_71871 = c[1]; Value base9_71872 = c[2]; Value k_71873 = c[3]; Value sd_71874 = c[4]; 
Value s2_71875 = ({ const Value t166170[] = {sd_71874, X_71870}; call(G.SHORE2_2842, undefined, t166170, uint32_t(2)); }); Value n3_71876 = ({ const Value t166171[] = {sd_71874, k_71873, X_71870, Value(((num(z_71871) * 0.42) + 230.0)), Value(((num(z_71871) * 0.15) + 70.0)), Value(((num(z_71871) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166171, uint32_t(6)); });
if (less(z_71871, s2_71875, 0)) {
return ({ Value t166176 = ({ const Value t166172[] = {Value((num(base9_71872) - 0.6)), ({ const Value t166173[] = {Value(Jmax(2.2, (num(base9_71872) - 3.4))), Value(0.9), ({ const Value t166174[] = {z_71871, Value(58.0), s2_71875}; call(G.ease_28, undefined, t166174, uint32_t(3)); })}; call(G.mix_26, undefined, t166173, uint32_t(3)); }), ({ const Value t166175[] = {z_71871, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t166175, uint32_t(3)); })}; call(G.mix_26, undefined, t166172, uint32_t(3)); }); add(t166176, Value((0.2 * num(n3_71876)))); });
}
double cape2_71877 = (less(z_71871, Value(420.0), 1) ? (num(({ const Value t166177[] = {sd_71874, add(k_71873, Value(200.0)), Value((num(X_71870) / ((num(z_71871) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t166177, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_71877 > 0.0) ? ({ double t166179 = ((1.0 - std::exp(((-cape2_71877) * 4.4))) * (110.0 + (num(z_71871) * 0.035))); (t166179 * (0.55 + (0.7 * num(({ const Value t166178[] = {sd_71874, add(k_71873, Value(100.0)), X_71870, Value(((num(z_71871) * 0.2) + 200.0))}; call(G.ribs2_2832, undefined, t166178, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 94685
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_71924 = c[0]; Value d_71925 = c[1]; 
double k_71926 = Jround(num(d_71925));
if (!(k_71926 == G.bloomed_2857)) {
{
(void)(G.bloomed_2857 = k_71926);
double u_71927 = ({ Value t166230 = ({ const Value t166228[] = {Value(k_71926), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t166228, uint32_t(3)); }); (num(t166230) * (1.0 - num(({ const Value t166229[] = {Value(k_71926), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t166229, uint32_t(3)); })))); });
for (Walk t166231(G.bloom3_2855); t166231.next();) { const Value t166232 = listOf(t166231.now()); Value r_71928 = element(t166232, 0.0); Value b_71929 = element(t166232, 1.0);
(void)({ const double t166233 = (num(b_71929) * u_71927); set(r_71928, NM(1107), Value(t166233), SITE(108683)); t166233; });
}
}
}
return ({ const Value t166234[] = {leaf4_71924, d_71925}; call(G.leaves2_2856, undefined, t166234, uint32_t(2)); });
}
// leftHand 94984
Value w11848(const Call& c) { (void)c;     Value w_71983 = c[0]; 
return Value((equal(({ Value t166393; t166393 = ({ const Value t166394 = get(w_71983, NM(62), SITE(108814)); if (t166394.none()) goto L166392; get(t166394, NM(77), SITE(108815)); }); L166392: t166393; }), TX(35)) && !truthy(get(w_71983, NM(63), SITE(108816)))));
}
// function 95044
Value w11858(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at11_72002 = c.fn->held_()[0]; const Value c3_72040 = c.fn->held_()[1]; const Value k2_72046 = c.fn->held_()[2]; const Value k22_72047 = c.fn->held_()[3]; const Value ox2_72044 = c.fn->held_()[4]; const Value oy2_72045 = c.fn->held_()[5]; const Value see3_72048 = c.fn->held_()[6]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_72003 = c.fn->held_()[10]; const Value m4_72043 = c.fn->held_()[11]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_72051 = c[0]; 
(void)({ const Value t166494 = self; ({ const Value t166495[] = {Value(false)}; invoke(t166494, NM(254), SITE(108908), t166495, uint32_t(1)); }); });
Value x_72052 = ({ const Value t166496 = K_72051; ({ const Value t166497[] = {get(at11_72002, NM(81), SITE(108909)), get(at11_72002, NM(74), SITE(108910))}; invoke(t166496, NM(260), SITE(108911), t166497, uint32_t(2)); }); }); Value y_72053 = ({ const Value t166498 = K_72051; ({ const Value t166499[] = {get(at11_72002, NM(176), SITE(108912)), get(at11_72002, NM(74), SITE(108913))}; invoke(t166498, NM(261), SITE(108914), t166499, uint32_t(2)); }); });
(void)({ const Value t166500 = c3_72040; ({ const Value t166501[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(((num(ox2_72044) - num(x_72052)) * num(k2_72046))), Value(((num(oy2_72045) - num(y_72053)) * num(k22_72047)))}; invoke(t166500, NM(1008), SITE(108915), t166501, uint32_t(6)); }); });
(void)({ const Value t166502 = c3_72040; invoke(t166502, NM(132), SITE(108916), nullptr, uint32_t(0)); });
if (truthy(see3_72048)) {
{
(void)(leaf4_72013->v = ({ const Value t166503 = get(K_72051, NM(190), SITE(108917)); ({ const Value t166504[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t166503, NM(229), SITE(108918), t166504, uint32_t(1)); }); }));
(void)(hue2_72012->v = Value(function(w11859, "hue2", 1, {K_72051, at11_72002}, 2)));
(void)(tone3_72011->v = made(SHAPE(1784), {Value(less(get(get(K_72051, NM(190), SITE(108919)), NM(179), SITE(108920)), Value(0.3), 1)), ({ const Value t166505[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_72012->v, undefined, t166505, uint32_t(1)); }), ({ const Value t166506[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_72012->v, undefined, t166506, uint32_t(1)); }), ({ const Value t166507[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_72012->v, undefined, t166507, uint32_t(1)); }), ({ const Value t166508[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_72012->v, undefined, t166508, uint32_t(1)); }), ({ const Value t166510 = get(K_72051, NM(336), SITE(108921)); truthy(t166510) ? t166510 : ({ const Value t166509[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_72012->v, undefined, t166509, uint32_t(1)); }); }), (less(get(K_72051, NM(300), SITE(108927)), Value(0.4), 1) ? ({ const Value t166511 = K_72051; ({ const Value t166512[] = {get(get(K_72051, NM(190), SITE(108922)), NM(62), SITE(108923)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_72051, NM(190), SITE(108924)), NM(223), SITE(108925))))))}; invoke(t166511, NM(189), SITE(108926), t166512, uint32_t(3)); }); }) : null)}));
if (truthy(get(at11_72002, NM(1763), SITE(108928)))) {
(void)({ const Value t166513[] = {K_72051}; call(draw4_72003, undefined, t166513, uint32_t(1)); });
} else {
(void)(notes_72010->v = ({ Value t166514 = Value(function(w11860, "", 0, {draw4_72003, K_72051}, 2)); Value t166515 = Value(function(w11861, "", 1, {k2_72046, ox2_72044, m4_72043}, 2)); f3487(t166514, t166515, Value(function(w11862, "", 1, {oy2_72045, k22_72047, m4_72043}, 2)), c3_72040); }));
}
}
} else {
(void)({ const Value t166516[] = {K_72051}; call(draw4_72003, undefined, t166516, uint32_t(1)); });
}
return Value(1.0);
}
// function 95054
Value w11862(const Call& c) { (void)c;   const Value oy2_72045 = c.fn->held_()[0]; const Value k22_72047 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value Y_72056 = c[0]; 
return Value(((num(oy2_72045) - (num(Y_72056) / num(k22_72047))) / num(m4_72043)));
}
// p 95815
Value f11938(double q2_72467) { 
return listed({Value((1.5 * std::cos((((q2_72467 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_72467 * M_PI) / 5.0) - 0.5)))))});
}
// function 96886
Value w12096(const Call& c) { (void)c;     Value f3_73204 = c[0]; 
return add(get(f3_73204, NM(1630), SITE(110187)), Value(0.5));
}
// bridge 97243
Value w12205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73744 = c[0]; Value h4_73745 = c[1]; Value Q_73746 = c[2]; Value l_73747 = c[3]; const Value t168976 = c[4]; needObject(t168976); Value z_73748 = get(t168976, NM(74), SITE(110569)); Value a2_73749 = c[5]; Value b_73750 = c[6]; 
const Value t168977 = k_73744; needObject(t168977); Value L2_73751 = get(t168977, NM(190), SITE(110570)); Value F6_73752 = get(t168977, NM(247), SITE(110571)); Value pt_73753 = get(t168977, NM(2903), SITE(110572)); Value band5_73754 = get(t168977, NM(537), SITE(110573)); Value sc_73755 = get(t168977, NM(1153), SITE(110574)); Value fine_73756 = get(t168977, NM(801), SITE(110575)); double H5_73757 = 13.0; double S37_73758 = 150.0; Value o_73759 = Value(function(w12206, "o", 1, {Q_73746, z_73748, self}, 2)); Value st4_73760 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at11_73761 = Value(function(w12207, "at11", 3, {pt_73753}, 2)); Value m3_73762 = ({ const Value t168978 = l_73747; ({ const Value t168979[] = {Value(function(w12208, "", 1, {h4_73745}, 2))}; invoke(t168978, NM(4), SITE(110576), t168979, uint32_t(1)); }); });
if (less(lengthOf(m3_73762, SITE(110577)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168980(listed({Value((-3.4)), Value(3.4)})); t168980.next();) { Value e_73768 = t168980.now();
(void)({ const Value t168981[] = {m3_73762, Value(function(w12209, "", 1, {o_73759, e_73768}, 2)), Value((H5_73757 - 2.0)), Value(function(w12210, "", 1, {o_73759, e_73768}, 2)), Value(H5_73757), st4_73760, get(self, NM(2911), SITE(110578))}; call(band5_73754, undefined, t168981, uint32_t(7)); });
}
(void)({ const Value t168982[] = {m3_73762, Value(function(w12211, "", 1, {o_73759}, 2)), Value((H5_73757 - 2.0)), Value(function(w12212, "", 1, {o_73759}, 2)), Value((H5_73757 - 2.0)), ({ const Value t168983[] = {st4_73760, Value(0.5)}; call(G.dim3_2958, undefined, t168983, uint32_t(2)); }), get(self, NM(2911), SITE(110579))}; call(band5_73754, undefined, t168982, uint32_t(7)); });
{ double s2_73773 = (std::ceil((num(a2_73749) / S37_73758)) * S37_73758);
for (; less(Value(s2_73773), b_73750, 0); (void)(s2_73773 = (s2_73773 + S37_73758))) {
if ((({ double t168985 = s2_73773; less(Value(t168985), add(get(h4_73745, NM(100), SITE(110580)), Value(20.0)), 1); }) && ({ double t168986 = s2_73773; (t168986 < (num(get(h4_73745, NM(169), SITE(110581))) - 20.0)); }))) {
{
Value p_73774 = ({ const Value t168987[] = {Value(s2_73773)}; call(F6_73752, undefined, t168987, uint32_t(1)); });
for (Walk t168988(listed({Value((-3.8)), Value(3.8)})); t168988.next();) { Value e_73775 = t168988.now();
(void)({ const Value t168989 = sc_73755; ({ const Value t168990[] = {L2_73751, p_73774, at11_73761, add(({ const Value t168991[] = {p_73774}; call(o_73759, undefined, t168991, uint32_t(1)); }), e_73775), Value(1.3), Value(48.6), Value(2.0), st4_73760, Value((-2.6)), get(self, NM(2911), SITE(110582))}; invoke(t168989, NM(849), SITE(110583), t168990, uint32_t(10)); }); });
}
(void)({ const Value t168992 = sc_73755; ({ const Value t168993[] = {L2_73751, p_73774, at11_73761, ({ const Value t168994[] = {p_73774}; call(o_73759, undefined, t168994, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_73760, Value(38.0), get(self, NM(2911), SITE(110584))}; invoke(t168992, NM(849), SITE(110585), t168993, uint32_t(10)); }); });
{ double e_73776 = 1.0;
for (; (e_73776 < 8.0); (e_73776 = (e_73776 + 1.0))) {
for (Walk t168996(listed({Value((-1.0)), Value(1.0)})); t168996.next();) { Value d_73777 = t168996.now();
for (Walk t168997(listed({Value((-3.6)), Value(3.6)})); t168997.next();) { Value x_73778 = t168997.now();
{
Value s1_73779 = ({ const Value t168998[] = {Value(({ double t168999 = s2_73773; (t168999 + (((num(d_73777) * e_73776) * S37_73758) * 0.062)); })), add(get(h4_73745, NM(100), SITE(110586)), Value(10.0)), Value((num(get(h4_73745, NM(169), SITE(110587))) - 10.0))}; call(G.clamp_25, undefined, t168998, uint32_t(3)); }); Value g_73780 = ({ const Value t169000[] = {s1_73779}; call(F6_73752, undefined, t169000, uint32_t(1)); }); double q2_73781 = (truthy(fine_73756) ? 0.09 : 0.2);
(void)({ const Value t169001 = L2_73751; ({ const Value t169002[] = {({ const Value t169003[] = {p_73774, add(({ const Value t169004[] = {p_73774}; call(o_73759, undefined, t169004, uint32_t(1)); }), x_73778), Value((45.0 - (e_73776 * 3.0)))}; call(pt_73753, undefined, t169003, uint32_t(3)); }), ({ const Value t169005[] = {g_73780, add(({ const Value t169006[] = {g_73780}; call(o_73759, undefined, t169006, uint32_t(1)); }), x_73778), Value(H5_73757)}; call(pt_73753, undefined, t169005, uint32_t(3)); }), ({ const Value t169007[] = {g_73780, add(({ const Value t169008[] = {g_73780}; call(o_73759, undefined, t169008, uint32_t(1)); }), x_73778), Value((H5_73757 + (q2_73781 * 2.4)))}; call(pt_73753, undefined, t169007, uint32_t(3)); }), ({ const Value t169009[] = {p_73774, add(({ const Value t169010[] = {p_73774}; call(o_73759, undefined, t169010, uint32_t(1)); }), x_73778), Value(((45.0 - (e_73776 * 3.0)) + (q2_73781 * 2.4)))}; call(pt_73753, undefined, t169009, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(2911), SITE(110588))}; invoke(t169001, NM(1588), SITE(110589), t169002, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_73756)) {
{
{ double s2_73782 = (std::ceil((num(a2_73749) / 18.0)) * 18.0);
for (; less(Value(s2_73782), b_73750, 0); (void)(s2_73782 = (s2_73782 + 18.0))) {
if ((({ double t169012 = s2_73782; less(Value(t169012), add(get(h4_73745, NM(100), SITE(110590)), Value(18.0)), 1); }) && ({ double t169013 = s2_73782; (t169013 < (num(get(h4_73745, NM(169), SITE(110591))) - 18.0)); }))) {
{
Value p_73783 = ({ const Value t169014[] = {Value(s2_73782)}; call(F6_73752, undefined, t169014, uint32_t(1)); });
(void)({ const Value t169015 = sc_73755; ({ const Value t169016[] = {L2_73751, p_73783, at11_73761, Value(({ Value t169018 = ({ const Value t169017[] = {p_73783}; call(o_73759, undefined, t169017, uint32_t(1)); }); (num(t169018) - (num(get(Q_73746, NM(77), SITE(110592))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM17_2357, Value((H5_73757 + 2.6)), Value(2.0)}; invoke(t169015, NM(849), SITE(110593), t169016, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// area4 97674
Value w12272(const Call& c) { (void)c;     Value p_74104 = c[0]; 
double a2_74105 = 0.0;
{ double i_74106 = 0.0; double j_74107 = (num(lengthOf(p_74104, SITE(111141))) - 1.0);
for (; ({ double t169534 = i_74106; less(Value(t169534), lengthOf(p_74104, SITE(111142)), 0); }); (void)(j_74107 = ({ const double t169532 = i_74106; i_74106 = (t169532 + 1.0); t169532; }))) {
(void)(a2_74105 = ({ double t169538 = a2_74105; (t169538 + ({ double t169537 = ({ Value t169535 = element(element(p_74104, j_74107), 0.0); (num(t169535) * num(element(element(p_74104, i_74106), 1.0))); }); (t169537 - ({ Value t169536 = element(element(p_74104, i_74106), 0.0); (num(t169536) * num(element(element(p_74104, j_74107), 1.0))); })); })); }));
} }
return Value((a2_74105 / 2.0));
}
// STRIP 98866
Value w12315(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// mixc6 99983
Value w12368(const Call& c) { (void)c;     Value a2_74425 = c[0]; Value b_74426 = c[1]; Value t_74427 = c[2]; 
return listed({({ Value t170248 = element(a2_74425, 0.0); add(t170248, Value((({ Value t170247 = element(b_74426, 0.0); (num(t170247) - num(element(a2_74425, 0.0))); }) * num(t_74427)))); }), ({ Value t170250 = element(a2_74425, 1.0); add(t170250, Value((({ Value t170249 = element(b_74426, 1.0); (num(t170249) - num(element(a2_74425, 1.0))); }) * num(t_74427)))); }), ({ Value t170252 = element(a2_74425, 2.0); add(t170252, Value((({ Value t170251 = element(b_74426, 2.0); (num(t170251) - num(element(a2_74425, 2.0))); }) * num(t_74427)))); })});
}
// lowOf 100146
Value w12390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74497 = c[0]; 
Value M6_74498 = ({ const Value t170458 = self; Value t170457 = get(t170458, NM(1258), SITE(111753)); if (t170457.none()) { t170457 = construct(global(NM(369), SITE(111755)), nullptr, uint32_t(0)); set(t170458, NM(1258), t170457, SITE(111754)); } t170457; });
Value v_74499 = ({ const Value t170459 = M6_74498; ({ const Value t170460[] = {s2_74497}; invoke(t170459, NM(147), SITE(111756), t170460, uint32_t(1)); }); });
if (({ Value t170461 = v_74499; equal(t170461, ({ 0.0; undefined; })); })) {
{
(void)(v_74499 = Value(1000000000.0));
{ double e_74500 = (-2400.0);
for (; (e_74500 <= 6400.0); (void)(e_74500 = (e_74500 + 400.0))) {
(void)(v_74499 = Value(({ Value t170465 = v_74499; Jmin(num(t170465), num(({ const Value t170463 = get(self, NM(32), SITE(111757)); ({ const Value t170464[] = {add(s2_74497, Value(e_74500))}; invoke(t170463, NM(338), SITE(111758), t170464, uint32_t(1)); }); }))); })));
} }
(void)(v_74499 = Value((num(v_74499) - 40.0)));
if (less(get(M6_74498, NM(148), SITE(111759)), Value(600.0), 1)) {
(void)({ const Value t170466 = M6_74498; invoke(t170466, NM(149), SITE(111760), nullptr, uint32_t(0)); });
}
(void)({ const Value t170467 = M6_74498; ({ const Value t170468[] = {s2_74497, v_74499}; invoke(t170467, NM(150), SITE(111761), t170468, uint32_t(2)); }); });
}
}
return v_74499;
}
// U2 100302
Value f12423(Value q3_74710) { 
return listed({element(get(q3_74710, NM(571), SITE(112173)), 0.0), add(element(get(q3_74710, NM(571), SITE(112174)), 1.0), Value(0.7)), element(get(q3_74710, NM(571), SITE(112175)), 2.0)});
}
// open10 100369
Value f12435(Value p_74743, Value off3_74627) { 
return ({ const Value t170925 = off3_74627; ({ const Value t170926[] = {Value(function(w12436, "", 1, {p_74743}, 2))}; invoke(t170925, NM(8), SITE(112191), t170926, uint32_t(1)); }); });
}
// function 100760
Value w12510(const Call& c) { (void)c;     Value i_75161 = c[0]; 
return Value((equal(get(i_75161, NM(9), SITE(112931)), TX(97)) && !truthy(get(i_75161, NM(1115), SITE(112932)))));
}
// size2 100785
double f12514(Value q2_75188, Value f3_75177) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_75188) * num(f3_75177))));
}
// run9 100989
double f12540(double d_75363) { 
return (1.0 + (d_75363 * 1.5));
}
// l 101648
Value w12620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75817 = c[0]; Value t173238 = c[1]; if (t173238.undef()) t173238 = Value(0.5); Value w_75818 = t173238; Value t173239 = c[2]; if (t173239.undef()) t173239 = TX(2299); Value col_75819 = t173239; Value t173240 = c[3]; if (t173240.undef()) t173240 = Value(0.8); Value a2_75820 = t173240; 
(void)({ const Value t173241 = self; ({ const Value t173242[] = {element(({ const Value t173243[] = {d_75817}; call(G.path3_3142, undefined, t173243, uint32_t(1)); }), 0.0), w_75818, col_75819, a2_75820}; invoke(t173241, NM(195), SITE(114565), t173242, uint32_t(4)); }); });
return undefined;
}
// back 103106
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76077 = c[0]; 
(void)({ const Value t173729[] = {P14_76077, TX(8028)}; call(G.line5_3185, undefined, t173729, uint32_t(2)); });
(void)({ const Value t173730 = P14_76077; ({ const Value t173731[] = {({ const Value t173732[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_3164, undefined, t173732, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173730, NM(154), SITE(114748), t173731, uint32_t(3)); }); });
(void)({ const Value t173733 = P14_76077; ({ const Value t173734[] = {({ const Value t173735[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t173735, uint32_t(5)); }), TX(2304)}; invoke(t173733, NM(154), SITE(114749), t173734, uint32_t(2)); }); });
(void)({ const Value t173736[] = {P14_76077, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8029), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t173736, uint32_t(5)); });
(void)({ const Value t173737 = P14_76077; ({ const Value t173738[] = {({ const Value t173739[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t173739, uint32_t(5)); }), TX(2317), Value(0.75)}; invoke(t173737, NM(154), SITE(114750), t173738, uint32_t(3)); }); });
(void)({ const Value t173740 = P14_76077; ({ const Value t173741[] = {({ const Value t173742[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3162, undefined, t173742, uint32_t(5)); }), TX(8024)}; invoke(t173740, NM(169), SITE(114751), t173741, uint32_t(2)); }); });
(void)({ const Value t173743 = P14_76077; ({ const Value t173744[] = {TX(1405), ({ const Value t173745[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3162, undefined, t173745, uint32_t(5)); })}; invoke(t173743, NM(217), SITE(114752), t173744, uint32_t(2)); }); });
return undefined;
}
// nose 104709
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76359 = c[0]; 
(void)f4036(P14_76359, TX(8141), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t175571 = P14_76359; ({ const Value t175572[] = {TX(1711), TX(8142)}; invoke(t175571, NM(217), SITE(115263), t175572, uint32_t(2)); }); });
(void)({ const Value t175573[] = {P14_76359, ({ const Value t175574[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_3164, undefined, t175574, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3187, undefined, t175573, uint32_t(4)); });
(void)({ const Value t175575[] = {P14_76359, ({ const Value t175576[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_3164, undefined, t175576, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175575, uint32_t(4)); });
(void)({ const Value t175577[] = {P14_76359, Value(51.0)}; call(G.keip_3233, undefined, t175577, uint32_t(2)); });
(void)({ const Value t175578 = P14_76359; ({ const Value t175579[] = {({ const Value t175580[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3163, undefined, t175580, uint32_t(4)); }), TX(1408)}; invoke(t175578, NM(169), SITE(115264), t175579, uint32_t(2)); }); });
(void)f4048(P14_76359, 57.0, 37.0, 2.8);
return undefined;
}
// L2 106005
Value w12913(const Call& c) { (void)c;   const Value P14_76597 = c.fn->held_()[0]; const Value dx_76600 = c.fn->held_()[1]; const Value y_76601 = c.fn->held_()[2]; const Value c2_76602 = c.fn->held_()[3];  Value q2_76606 = restArgs(c, 0); 
return ({ const Value t176782 = P14_76597; ({ const Value t176783[] = {add(TX(2295), ({ const Value t176786 = ({ const Value t176784 = q2_76606; ({ const Value t176785[] = {Value(function(w12914, "", 1, {dx_76600, y_76601}, 2))}; invoke(t176784, NM(41), SITE(115626), t176785, uint32_t(1)); }); }); ({ const Value t176787[] = {TX(2296)}; invoke(t176786, NM(42), SITE(115627), t176787, uint32_t(1)); }); })), Value(3.0), c2_76602, Value(1.0)}; invoke(t176782, NM(156), SITE(115628), t176783, uint32_t(4)); }); });
}
// face 106275
Value w12932(const Call& c) { (void)c;     Value P14_76643 = c[0]; 
(void)({ const Value t177101 = P14_76643; ({ const Value t177102[] = {TX(8233), TX(2349), Value(0.9)}; invoke(t177101, NM(154), SITE(115729), t177102, uint32_t(3)); }); });
return undefined;
}
// beacon2 107193
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76821 = c[0]; Value x_76822 = c[1]; Value y_76823 = c[2]; 
(void)({ const Value t178251 = P14_76821; ({ const Value t178252[] = {({ const Value t178253[] = {Value((num(x_76822) - 6.0)), y_76823, add(x_76822, Value(6.0)), add(y_76823, Value(4.0)), Value(1.0)}; call(G.bx_3162, undefined, t178253, uint32_t(5)); }), TX(2304)}; invoke(t178251, NM(154), SITE(116119), t178252, uint32_t(2)); }); });
Value d_76824 = ({ const Value t178254[] = {Value((num(x_76822) - 5.0)), add(y_76823, Value(3.0)), add(x_76822, Value(5.0)), add(y_76823, Value(14.0)), Value(4.0)}; call(G.bx_3162, undefined, t178254, uint32_t(5)); });
(void)({ const Value t178255 = P14_76821; ({ const Value t178256[] = {d_76824, TX(1410)}; invoke(t178255, NM(154), SITE(116120), t178256, uint32_t(2)); }); });
(void)({ const Value t178257 = P14_76821; ({ const Value t178258[] = {d_76824, add(y_76823, Value(3.0)), add(y_76823, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178257, NM(192), SITE(116121), t178258, uint32_t(4)); }); });
return undefined;
}
// first 107577
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76900 = c[0]; 
(void)({ const Value t178672 = P14_76900; ({ const Value t178673[] = {TX(8333), Value(2.8), TX(2336), Value(1.0)}; invoke(t178672, NM(156), SITE(116240), t178673, uint32_t(4)); }); });
(void)({ const Value t178674 = P14_76900; ({ const Value t178675[] = {({ const Value t178676[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3161, undefined, t178676, uint32_t(4)); }), TX(2304)}; invoke(t178674, NM(169), SITE(116241), t178675, uint32_t(2)); }); });
return undefined;
}
// draw 109880
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77476 = c[0]; 
Value R3_77477 = ({ const Value t183233[] = {TX(9240)}; call(G.m_3292, undefined, t183233, uint32_t(1)); });
(void)({ const Value t183234 = P14_77476; ({ const Value t183235[] = {R3_77477, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t183234, NM(156), SITE(117816), t183235, uint32_t(4)); }); });
(void)({ const Value t183236 = P14_77476; ({ const Value t183237[] = {R3_77477, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t183236, NM(156), SITE(117817), t183237, uint32_t(4)); }); });
(void)({ const Value t183238 = P14_77476; ({ const Value t183239[] = {({ const Value t183240[] = {TX(9241)}; call(G.s_3291, undefined, t183240, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183238, NM(156), SITE(117818), t183239, uint32_t(4)); }); });
(void)({ const Value t183241 = P14_77476; ({ const Value t183242[] = {({ const Value t183243[] = {TX(9242)}; call(G.s_3291, undefined, t183243, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183241, NM(156), SITE(117819), t183242, uint32_t(4)); }); });
(void)({ const Value t183244 = P14_77476; ({ const Value t183245[] = {({ const Value t183246[] = {TX(9243)}; call(G.s_3291, undefined, t183246, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t183244, NM(156), SITE(117820), t183245, uint32_t(4)); }); });
(void)({ const Value t183247 = P14_77476; ({ const Value t183248[] = {({ const Value t183249[] = {TX(9244)}; call(G.s_3291, undefined, t183249, uint32_t(1)); }), TX(1408)}; invoke(t183247, NM(154), SITE(117821), t183248, uint32_t(2)); }); });
(void)({ const Value t183250 = P14_77476; ({ const Value t183251[] = {({ const Value t183252[] = {TX(9245)}; call(G.s_3291, undefined, t183252, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183250, NM(1709), SITE(117822), t183251, uint32_t(4)); }); });
(void)({ const Value t183253 = P14_77476; ({ const Value t183254[] = {({ const Value t183255[] = {TX(9246)}; call(G.s_3291, undefined, t183255, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183253, NM(1709), SITE(117823), t183254, uint32_t(4)); }); });
Value F6_77478 = ({ const Value t183256[] = {TX(9247)}; call(G.s_3291, undefined, t183256, uint32_t(1)); });
(void)({ const Value t183257 = P14_77476; ({ const Value t183258[] = {F6_77478, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183257, NM(154), SITE(117824), t183258, uint32_t(2)); }); });
(void)({ const Value t183259 = P14_77476; ({ const Value t183260[] = {F6_77478, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t183259, NM(192), SITE(117825), t183260, uint32_t(4)); }); });
(void)({ const Value t183261 = P14_77476; ({ const Value t183262[] = {F6_77478, Value(0.3), TX(1408), Value(0.8)}; invoke(t183261, NM(156), SITE(117826), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = P14_77476; ({ const Value t183264[] = {({ const Value t183265[] = {TX(9248)}; call(G.s_3291, undefined, t183265, uint32_t(1)); }), TX(1408)}; invoke(t183263, NM(169), SITE(117827), t183264, uint32_t(2)); }); });
(void)({ const Value t183266 = P14_77476; ({ const Value t183267[] = {({ const Value t183268[] = {TX(9249)}; call(G.s_3291, undefined, t183268, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t183266, NM(1709), SITE(117828), t183267, uint32_t(4)); }); });
(void)({ const Value t183269 = P14_77476; ({ const Value t183270[] = {({ const Value t183271[] = {TX(9250)}; call(G.s_3291, undefined, t183271, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183269, NM(169), SITE(117829), t183270, uint32_t(2)); }); });
(void)({ const Value t183272 = P14_77476; ({ const Value t183273[] = {({ const Value t183274[] = {TX(9250)}; call(G.s_3291, undefined, t183274, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t183272, NM(1709), SITE(117830), t183273, uint32_t(4)); }); });
Value A3_77479 = ({ const Value t183275[] = {TX(9251)}; call(G.m_3292, undefined, t183275, uint32_t(1)); });
(void)({ const Value t183276 = P14_77476; ({ const Value t183277[] = {A3_77479, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t183276, NM(154), SITE(117831), t183277, uint32_t(2)); }); });
(void)({ const Value t183278 = P14_77476; ({ const Value t183279[] = {A3_77479, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t183278, NM(192), SITE(117832), t183279, uint32_t(4)); }); });
(void)({ const Value t183280 = P14_77476; ({ const Value t183281[] = {A3_77479, Value(0.35), TX(1408), Value(0.8)}; invoke(t183280, NM(156), SITE(117833), t183281, uint32_t(4)); }); });
(void)({ const Value t183282 = P14_77476; ({ const Value t183283[] = {({ const Value t183284[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3294, undefined, t183284, uint32_t(3)); }), TX(1408)}; invoke(t183282, NM(154), SITE(117834), t183283, uint32_t(2)); }); });
(void)({ const Value t183285 = P14_77476; ({ const Value t183286[] = {({ const Value t183287[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3294, undefined, t183287, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t183285, NM(154), SITE(117835), t183286, uint32_t(2)); }); });
(void)({ const Value t183288 = P14_77476; ({ const Value t183289[] = {({ const Value t183290[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183290, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t183288, NM(154), SITE(117836), t183289, uint32_t(2)); }); });
(void)({ const Value t183291 = P14_77476; ({ const Value t183292[] = {({ const Value t183293[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183293, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t183291, NM(156), SITE(117837), t183292, uint32_t(4)); }); });
(void)({ const Value t183294 = P14_77476; ({ const Value t183295[] = {({ const Value t183296[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183296, uint32_t(3)); }), TX(1408)}; invoke(t183294, NM(154), SITE(117838), t183295, uint32_t(2)); }); });
(void)({ const Value t183297 = P14_77476; ({ const Value t183298[] = {({ const Value t183299[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183299, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t183297, NM(156), SITE(117839), t183298, uint32_t(4)); }); });
(void)({ const Value t183300 = P14_77476; ({ const Value t183301[] = {({ const Value t183302[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3294, undefined, t183302, uint32_t(3)); }), TX(1408)}; invoke(t183300, NM(154), SITE(117840), t183301, uint32_t(2)); }); });
(void)({ const Value t183303 = P14_77476; ({ const Value t183304[] = {({ const Value t183305[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3294, undefined, t183305, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t183303, NM(156), SITE(117841), t183304, uint32_t(4)); }); });
(void)({ const Value t183306 = P14_77476; ({ const Value t183307[] = {TX(9252), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t183306, NM(156), SITE(117842), t183307, uint32_t(4)); }); });
(void)({ const Value t183308 = P14_77476; ({ const Value t183309[] = {({ const Value t183310[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box4_3295, undefined, t183310, uint32_t(5)); }), TX(1408)}; invoke(t183308, NM(154), SITE(117843), t183309, uint32_t(2)); }); });
(void)({ const Value t183311 = P14_77476; ({ const Value t183312[] = {TX(9253), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t183311, NM(156), SITE(117844), t183312, uint32_t(4)); }); });
return undefined;
}
// function 110033
Value w13153(const Call& c) { (void)c;   const Value L2_77632 = c.fn->held_()[0]; const Value u_77634 = c.fn->held_()[1]; const Value Q_77633 = c.fn->held_()[2];  const Value t183556 = listOf(c[0]); Value x_77642 = element(t183556, 0.0); Value y_77643 = element(t183556, 1.0); Value r_77644 = element(t183556, 2.0); Value i_77645 = c[1]; 
(void)({ const Value t183557 = L2_77632; ({ const Value t183558[] = {listed({Value((num(x_77642) - (num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), add(y_77643, Value((num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183557, NM(5), SITE(117913), t183558, uint32_t(1)); }); });
(void)({ const Value t183559 = Q_77633; ({ const Value t183560[] = {listed({add(x_77642, Value((num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), Value((num(y_77643) - (num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183559, NM(942), SITE(117914), t183560, uint32_t(1)); }); });
return undefined;
}
// hull5 113915
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value p_78471 = c[0]; 
Value e_78472 = element(p_78471, (num(lengthOf(p_78471, SITE(120516))) - 1.0)); Value all6_78473 = ({ Arr* t190827 = array(2); spread(t190827, p_78471); spread(t190827, ({ const Value t190831 = ({ const Value t190830 = ({ const Value t190828 = p_78471; ({ const Value t190829[] = {Value(0.0), Value((-1.0))}; invoke(t190828, NM(187), SITE(120517), t190829, uint32_t(2)); }); }); invoke(t190830, NM(177), SITE(120518), nullptr, uint32_t(0)); }); ({ const Value t190832[] = {Value(function(w13307, "", 1, {}, 2))}; invoke(t190831, NM(41), SITE(120519), t190832, uint32_t(1)); }); })); Value{t190827}; });
if ((std::fabs(num(element(e_78472, 0.0))) > 0.01)) {
(void)({ const Value t190833 = all6_78473; ({ const Value t190834[] = {lengthOf(p_78471, SITE(120520)), Value(0.0), listed({Value((-num(element(e_78472, 0.0)))), element(e_78472, 1.0), element(e_78472, 2.0)})}; invoke(t190833, NM(284), SITE(120521), t190834, uint32_t(3)); }); });
}
Value s2_78474 = element(p_78471, 0.0);
return glue({TX(2295), element(s2_78474, 0.0), TX(25), element(s2_78474, 1.0), ({ const Value t190835[] = {all6_78473}; call(G.seg_3399, undefined, t190835, uint32_t(1)); }), TX(3404)});
}
// p 114613
Value f13348(double r_78678, double o_78679, double c2_78674, double s2_78675) { 
return glue({Value(((r_78678 * c2_78674) - (o_78679 * s2_78675))), TX(25), Value(((r_78678 * s2_78675) + (o_78679 * c2_78674)))});
}
// bonnet 115882
Value w13397(const Call& c) { (void)c;     Value P14_79003 = c[0]; 
Value N8_79004 = TX(11373);
(void)({ const Value t194210 = P14_79003; ({ const Value t194211[] = {N8_79004, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194210, NM(192), SITE(121822), t194211, uint32_t(4)); }); });
(void)({ const Value t194212 = P14_79003; ({ const Value t194213[] = {TX(11374), Value(0.4), TX(2299), Value(0.6)}; invoke(t194212, NM(156), SITE(121823), t194213, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_79003; ({ const Value t194215[] = {TX(11375), Value(0.9), TX(1400), Value(0.3)}; invoke(t194214, NM(156), SITE(121824), t194215, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_79003; ({ const Value t194217[] = {TX(11376), Value(0.4), TX(2299), Value(0.4)}; invoke(t194216, NM(156), SITE(121825), t194217, uint32_t(4)); }); });
for (Walk t194218(listed({Value(6.0), Value(46.0)})); t194218.next();) { Value x_79005 = t194218.now();
(void)({ const Value t194219 = P14_79003; ({ const Value t194220[] = {glue({TX(2295), Value((num(x_79005) - 6.0)), TX(11377), add(x_79005, Value(6.0)), TX(11377), add(x_79005, Value(7.0)), TX(11378), Value((num(x_79005) - 7.0)), TX(11379)}), TX(1408), Value(0.55)}; invoke(t194219, NM(154), SITE(121826), t194220, uint32_t(3)); }); });
}
(void)({ const Value t194221 = P14_79003; ({ const Value t194222[] = {TX(11380), Value(0.8), TX(2336), Value(0.9)}; invoke(t194221, NM(156), SITE(121827), t194222, uint32_t(4)); }); });
return undefined;
}
// draw 118050
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79533 = c[0]; 
(void)({ const Value t198236[] = {P14_79533, Value(3.8), Value(25.0)}; call(G.stalks_3330, undefined, t198236, uint32_t(3)); });
Value c2_79534 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t198237(listed({Value((-1.0)), Value(1.0)})); t198237.next();) { Value k_79536 = t198237.now();
{
(void)({ const Value t198238[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value(2.6)}), listed({Value((num(k_79536) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198238, uint32_t(5)); });
(void)({ const Value t198239[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value((-5.0))}), listed({Value((num(k_79536) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198239, uint32_t(5)); });
}
}
(void)({ const Value t198240[] = {P14_79533, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198240, uint32_t(4)); });
Value h4_79535 = ({ const Value t198241[] = {TX(12173)}; call(G.half2_3316, undefined, t198241, uint32_t(1)); });
(void)({ const Value t198242 = P14_79533; ({ const Value t198243[] = {h4_79535, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t198242, NM(192), SITE(123322), t198243, uint32_t(4)); }); });
(void)({ const Value t198244 = P14_79533; ({ const Value t198245[] = {h4_79535, Value(0.45), TX(1408), Value(0.8)}; invoke(t198244, NM(156), SITE(123323), t198245, uint32_t(4)); }); });
(void)({ const Value t198246 = P14_79533; ({ const Value t198247[] = {({ const Value t198248[] = {TX(12174)}; call(G.arch_3317, undefined, t198248, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t198246, NM(156), SITE(123324), t198247, uint32_t(4)); }); });
return undefined;
}
// function 118627
Value w13487(const Call& c) { (void)c;     Value v_79674 = c[0]; 
return Value((num(v_79674) * 0.5));
}
// bonnet 119195
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79819 = c[0]; 
for (Walk t200375(listed({Value(1.0), Value((-1.0))})); t200375.next();) { Value s2_79821 = t200375.now();
{
(void)({ const Value t200376[] = {P14_79819, Value((num(s2_79821) * 14.0)), Value((-15.0)), Value((num(s2_79821) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3477, undefined, t200376, uint32_t(6)); });
(void)({ const Value t200377[] = {P14_79819, Value((num(s2_79821) * 15.0)), Value((-21.0)), Value((num(s2_79821) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3477, undefined, t200377, uint32_t(6)); });
Value T4_79822 = ({ const Value t200378[] = {glue({Value((num(s2_79821) * 33.0)), TX(12560), Value((num(s2_79821) * 33.0)), TX(12561), Value((num(s2_79821) * 34.4)), TX(9871), Value((num(s2_79821) * 47.0)), TX(9871), Value((num(s2_79821) * 48.4)), TX(12561), Value((num(s2_79821) * 48.4)), TX(12562)})}; call(G.shut_3318, undefined, t200378, uint32_t(1)); });
(void)({ const Value t200379 = P14_79819; ({ const Value t200380[] = {T4_79822, TX(2338)}; invoke(t200379, NM(154), SITE(124069), t200380, uint32_t(2)); }); });
(void)({ const Value t200381 = P14_79819; ({ const Value t200382[] = {T4_79822, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t200381, NM(192), SITE(124070), t200382, uint32_t(4)); }); });
{ double y_79823 = (-42.0);
for (; (y_79823 < (-7.0)); (void)(y_79823 = (y_79823 + 2.6))) {
for (Walk t200384(listed({Value(35.4), Value(40.4)})); t200384.next();) { Value x_79824 = t200384.now();
(void)({ const Value t200385 = P14_79819; ({ const Value t200386[] = {glue({TX(2295), Value((num(s2_79821) * num(x_79824))), TX(25), Value(y_79823), TX(2300), Value((num(s2_79821) * 2.5)), TX(12563), Value((num(s2_79821) * 2.5))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200385, NM(156), SITE(124071), t200386, uint32_t(4)); }); });
}
} }
}
}
Value N8_79820 = ({ const Value t200387[] = {TX(12564)}; call(G.half2_3316, undefined, t200387, uint32_t(1)); });
(void)({ const Value t200388 = P14_79819; ({ const Value t200389[] = {N8_79820, TX(1430)}; invoke(t200388, NM(154), SITE(124072), t200389, uint32_t(2)); }); });
(void)({ const Value t200390 = P14_79819; ({ const Value t200391[] = {N8_79820, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t200390, NM(192), SITE(124073), t200391, uint32_t(4)); }); });
(void)({ const Value t200392 = P14_79819; ({ const Value t200393[] = {N8_79820, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.28), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(0.72), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.45)})})}; invoke(t200392, NM(1708), SITE(124074), t200393, uint32_t(4)); }); });
(void)({ const Value t200394 = P14_79819; ({ const Value t200395[] = {({ const Value t200396[] = {TX(12565)}; call(G.half2_3316, undefined, t200396, uint32_t(1)); }), ({ const Value t200397[] = {P14_79819}; call(G.T44_3476, undefined, t200397, uint32_t(1)); })}; invoke(t200394, NM(154), SITE(124075), t200395, uint32_t(2)); }); });
(void)({ const Value t200398 = P14_79819; ({ const Value t200399[] = {({ const Value t200400[] = {TX(12565)}; call(G.half2_3316, undefined, t200400, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200398, NM(192), SITE(124076), t200399, uint32_t(4)); }); });
(void)({ const Value t200401 = P14_79819; ({ const Value t200402[] = {({ const Value t200403[] = {TX(12566)}; call(G.shut_3318, undefined, t200403, uint32_t(1)); }), TX(1408)}; invoke(t200401, NM(154), SITE(124077), t200402, uint32_t(2)); }); });
(void)({ const Value t200404 = P14_79819; ({ const Value t200405[] = {({ const Value t200406[] = {TX(12567)}; call(G.run4_3319, undefined, t200406, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t200404, NM(156), SITE(124078), t200405, uint32_t(4)); }); });
return undefined;
}
// N5 119265
Value w13507(const Call& c) { (void)c;     Value v_79841 = c[0]; 
return Value(num(({ const Value t200489 = v_79841; ({ const Value t200490[] = {Value(2.0)}; invoke(t200489, NM(145), SITE(124105), t200490, uint32_t(1)); }); })));
}
// draw 119626
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80134 = c[0]; Value L2_80135 = c[1]; Value X_80136 = c[2]; 
const Value t201215 = listOf(({ const Value t201214[] = {P14_80134, L2_80135, X_80136, made(SHAPE(1895), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201214, uint32_t(4)); })); Value x_80137 = element(t201215, 0.0); Value y_80138 = element(t201215, 1.0);
(void)({ const Value t201216[] = {P14_80134, Value((num(x_80137) * 1.12)), Value((num(x_80137) * 1.0)), Value(0.0), Value((num(y_80138) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3480, undefined, t201216, uint32_t(7)); });
(void)({ const Value t201217[] = {P14_80134, Value((num(({ const Value t201218[] = {Value(4.0)}; call(X_80136, undefined, t201218, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t201219[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201219, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_80135, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t201217, uint32_t(8)); });
(void)({ const Value t201220[] = {P14_80134, Value(0.0), Value(4.0), Value(9.0), Value((num(x_80137) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3487, undefined, t201220, uint32_t(7)); });
Value q2_80139 = ({ const Value t201221[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201221, uint32_t(1)); });
(void)({ const Value t201222[] = {P14_80134, Value((num(q2_80139) * 0.5)), Value((num(q2_80139) * 0.8)), Value((num(L2_80135) - 34.0)), Value((num(L2_80135) - 14.0))}; call(G.lid4_3489, undefined, t201222, uint32_t(5)); });
return undefined;
}
// function 120712
Value w13686(const Call& c) { (void)c;   const Value s2_80653 = c.fn->held_()[0];  Value h4_80656 = c[0]; 
return Value((less(s2_80653, get(h4_80656, NM(100), SITE(125339)), 1) && less(s2_80653, Value((num(get(h4_80656, NM(169), SITE(125340))) - 100.0)), 0)));
}
// veils 120950
Value w13711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80857 = c[0]; Value wide3_80858 = c[1]; Value O2_80859 = c[2]; 
Value gl_80860 = get(self, NM(278), SITE(125623)); Value g_80861 = get(gl_80860, NM(192), SITE(125624));
bool any2_80862 = false;
for (Walk t202965(listed({({ const Value t202967 = ({ Arr* t202966 = array(1); spread(t202966, wide3_80858); Value{t202966}; }); ({ const Value t202968[] = {Value(function(w13712, "", 2, {}, 2))}; invoke(t202967, NM(21), SITE(125625), t202968, uint32_t(1)); }); }), near11_80857})); t202965.next();) { Value l_80865 = t202965.now();
for (Walk t202969(l_80865); t202969.next();) { Value q2_80866 = t202969.now();
for (Walk t202970(get(q2_80866, NM(413), SITE(125626))); t202970.next();) { Value i_80867 = t202970.now();
if (truthy(({ const Value t202974 = ({ Value t202972; t202972 = ({ const Value t202973 = i_80867; if (t202973.none()) goto L202971; get(t202973, NM(191), SITE(125627)); }); L202971: t202972; }); !truthy(t202974) ? t202974 : Value(equal(get(get(i_80867, NM(191), SITE(125628)), NM(9), SITE(125629)), TX(2291))); }))) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202975 = gl_80860; ({ const Value t202976[] = {TX(2291)}; invoke(t202975, NM(568), SITE(125630), t202976, uint32_t(1)); }); });
(void)({ const Value t202977 = g_80861; ({ const Value t202978[] = {Value(false)}; invoke(t202977, NM(1677), SITE(125631), t202978, uint32_t(1)); }); });
}
}
Value k_80868 = ({ const Value t202979 = get(q2_80866, NM(1693), SITE(125632)); !t202979.none() ? t202979 : Value(1.0); });
if ((!equal(l_80865, near11_80857) && less(k_80868, Value(0.0), 0))) {
continue;
}
(void)({ k_80868; undefined; });
(void)({ const Value t202980 = gl_80860; ({ const Value t202981[] = {TX(2292), ({ const Value t202982[] = {q2_80866}; call(O2_80859, undefined, t202982, uint32_t(1)); })}; invoke(t202980, NM(150), SITE(125633), t202981, uint32_t(2)); }); });
(void)({ const Value t202983 = gl_80860; ({ const Value t202984[] = {get(i_80867, NM(191), SITE(125634))}; invoke(t202983, NM(271), SITE(125635), t202984, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(83), SITE(125636)), SITE(125637)))) {
{
Value n3_80869 = ({ const Value t202985 = self; invoke(t202985, NM(1548), SITE(125638), nullptr, uint32_t(0)); });
if (truthy(n3_80869)) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202986 = gl_80860; ({ const Value t202987[] = {TX(2291)}; invoke(t202986, NM(568), SITE(125639), t202987, uint32_t(1)); }); });
(void)({ const Value t202988 = g_80861; ({ const Value t202989[] = {Value(false)}; invoke(t202988, NM(1677), SITE(125640), t202989, uint32_t(1)); }); });
}
}
(void)({ const Value t202990 = gl_80860; ({ const Value t202991[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202990, NM(150), SITE(125641), t202991, uint32_t(2)); }); });
(void)({ const Value t202992 = gl_80860; ({ const Value t202993[] = {TX(2291), get(self, NM(951), SITE(125642)), n3_80869}; invoke(t202992, NM(757), SITE(125643), t202993, uint32_t(3)); }); });
}
}
}
}
if (any2_80862) {
(void)({ const Value t202994 = g_80861; ({ const Value t202995[] = {Value(true)}; invoke(t202994, NM(1677), SITE(125644), t202995, uint32_t(1)); }); });
}
return undefined;
}
// function 122261
Value w13809(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81590 = c[0]; 
return ({ const Value t205295 = get(q2_81590, NM(859), SITE(127734)); !truthy(t205295) ? t205295 : Value(({ Value t205294 = add(get(q2_81590, NM(81), SITE(127735)), Value(200.0)); less(t205294, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); })); });
}
// sh2 123897
Value w14007(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82600 = c[0]; Value b_82601 = c[1]; 
return ({ const Value t207367[] = {({ Arr* t207368 = array(2); spread(t207368, ({ const Value t207369 = a2_82600; ({ const Value t207370[] = {Value(function(w14008, "", 2, {a2_82600, self}, 2))}; invoke(t207369, NM(41), SITE(129540), t207370, uint32_t(1)); }); })); spread(t207368, ({ const Value t207373 = ({ const Value t207372 = ({ Arr* t207371 = array(1); spread(t207371, b_82601); Value{t207371}; }); invoke(t207372, NM(177), SITE(129541), nullptr, uint32_t(0)); }); ({ const Value t207374[] = {Value(function(w14009, "", 2, {b_82601, self}, 2))}; invoke(t207373, NM(41), SITE(129542), t207374, uint32_t(1)); }); })); Value{t207368}; }), Value(true)}; call(G.curve3_3642, undefined, t207367, uint32_t(2)); });
}
// function 124472
Value w14049(const Call& c) { (void)c;   const Value r_82757 = c.fn->held_()[0];  Value q2_82758 = c[0]; Value i_82759 = c[1]; 
return listed({({ Value t208095 = element(r_82757, 0.0); add(t208095, Value((4.0 * std::cos((num(i_82759) * 0.628))))); }), ({ Value t208096 = element(r_82757, 1.0); add(t208096, Value((4.0 * std::sin((num(i_82759) * 0.628))))); })});
}
// before 124864
Value w14079(const Call& c) { (void)c;     Value D9_82851 = c[0]; Value P14_82852 = c[1]; Value isFar_82853 = c[2]; 
Value p_82854 = (truthy(isFar_82853) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t208619 = P14_82852; ({ const Value t208620[] = {({ const Value t208621 = D9_82851; ({ const Value t208622[] = {p_82854, Value(false)}; invoke(t208621, NM(571), SITE(130160), t208622, uint32_t(2)); }); }), Value(1.7), TX(1400), Value(1.0)}; invoke(t208619, NM(156), SITE(130161), t208620, uint32_t(4)); }); });
(void)({ const Value t208623 = P14_82852; ({ const Value t208624[] = {({ const Value t208625 = D9_82851; ({ const Value t208626[] = {({ const Value t208627 = p_82854; ({ const Value t208628[] = {Value(function(w14080, "", 1, {}, 2))}; invoke(t208627, NM(41), SITE(130162), t208628, uint32_t(1)); }); }), Value(false)}; invoke(t208625, NM(571), SITE(130163), t208626, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t208623, NM(156), SITE(130164), t208624, uint32_t(4)); }); });
if (!truthy(isFar_82853)) {
{
(void)({ const Value t208629 = P14_82852; ({ const Value t208630[] = {({ const Value t208631 = D9_82851; ({ const Value t208632[] = {TX(12897)}; invoke(t208631, NM(571), SITE(130165), t208632, uint32_t(1)); }); }), TX(1408)}; invoke(t208629, NM(154), SITE(130166), t208630, uint32_t(2)); }); });
}
}
return undefined;
}
// television 126072
Value w14232(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_3748;
}
// wallfan 126077
Value w14237(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_3750;
}
// function 126819
Value w14322(const Call& c) { (void)c;     Value p2_83506 = c[0]; 
(void)({ const Value t210714 = p2_83506; ({ const Value t210715[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(13057), Value(1.0)}; invoke(t210714, NM(97), SITE(131488), t210715, uint32_t(6)); }); });
(void)({ const Value t210716 = p2_83506; ({ const Value t210717[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(13116), TX(3710), Value(0.01), Value(0.012)}; invoke(t210716, NM(97), SITE(131489), t210717, uint32_t(8)); }); });
(void)({ const Value t210718 = p2_83506; ({ const Value t210719[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(13117), Value(0.0)}; invoke(t210718, NM(586), SITE(131490), t210719, uint32_t(6)); }); });
return undefined;
}
// blown 127121
Value w14364(const Call& c) { (void)c;     Value p_83597 = c[0]; Value G14_83598 = c[1]; Value t210949 = c[2]; if (t210949.undef()) t210949 = Value(0.0); Value pitch_83599 = t210949; Value t210950 = c[3]; if (t210950.undef()) t210950 = Value(0.0); Value j_83600 = t210950; Value t210951 = c[4]; if (t210951.undef()) t210951 = Value(object()); Value o_83601 = t210951; 
return ({ const Value t210952 = p_83597; ({ const Value t210953[] = {Value(0.0), get(G14_83598, NM(97), SITE(131617)), Value(function(w14365, "", 1, {G14_83598, j_83600, o_83601}, 2)), pitch_83599}; invoke(t210952, NM(404), SITE(131618), t210953, uint32_t(4)); }); });
}
// function 127580
Value w14410(const Call& c) { (void)c;     Value p_83828 = c[0]; 
return ({ const Value t211372 = ({ const Value t211370 = p_83828; ({ const Value t211371[] = {TX(25)}; invoke(t211370, NM(45), SITE(131918), t211371, uint32_t(1)); }); }); ({ const Value t211373[] = {Value(function(w14411, "", 1, {}, 2))}; invoke(t211372, NM(41), SITE(131919), t211373, uint32_t(1)); }); });
}
// up 130904
Value w14642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85346 = c[0]; Value box10_85347 = c[1]; 
Value cv_85348 = get(get(self, NM(1353), SITE(135594)), NM(596), SITE(135595)); Value key7_85349 = glue({get(box10_85347, NM(0), SITE(135596)), TX(25), get(box10_85347, NM(33), SITE(135597)), TX(25), get(box10_85347, NM(32), SITE(135598)), TX(25), get(box10_85347, NM(155), SITE(135599)), TX(25), global(NM(34), SITE(135600)), TX(25), global(NM(35), SITE(135601)), TX(25), get(get(self, NM(1353), SITE(135602)), NM(37), SITE(135603))});
if (!equal(get(cv_85348, NM(3264), SITE(135604)), el2_85346)) {
{
(void)({ const Value t215824 = el2_85346; ({ const Value t215825[] = {cv_85348}; invoke(t215824, NM(1278), SITE(135605), t215825, uint32_t(1)); }); });
(void)({ const Value t215826 = cv_85348; set(self, NM(2155), t215826, SITE(135606)); t215826; });
(void)({ const Value t215827 = TX(26); set(self, NM(2693), t215827, SITE(135607)); t215827; });
}
}
if (truthy(({ const bool t215832 = equal(key7_85349, get(self, NM(2693), SITE(135608))); !t215832 ? Value(t215832) : Value(Jmod(({ const Value t215828 = self; const Value t215830 = get(t215828, NM(3265), SITE(135609)); const double t215831 = (num(t215830) + 1.0); set(t215828, NM(3265), Value(t215831), SITE(135610)); t215831; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t215833 = key7_85349; set(self, NM(2693), t215833, SITE(135611)); t215833; });
(void)({ const double t215834 = 0.0; set(self, NM(3265), Value(t215834), SITE(135612)); t215834; });
Value S37_85350 = get(cv_85348, NM(46), SITE(135613)); Value set7_85351 = Value(function(w14643, "set7", 2, {S37_85350, self}, 2)); Value c2_85352 = ({ const Value t215835[] = {el2_85346}; call(global(NM(2277), SITE(135614)), undefined, t215835, uint32_t(1)); }); bool stay_85353 = equal(get(c2_85352, NM(3266), SITE(135615)), TX(13278)); Value r_85354 = ({ const bool t215837 = stay_85353; !t215837 ? Value(t215837) : ({ const Value t215836 = el2_85346; invoke(t215836, NM(36), SITE(135616), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t215839; t215839 = ({ const Value t215840 = get(self, NM(2816), SITE(135617)); if (t215840.none()) goto L215838; get(t215840, NM(596), SITE(135618)); }); L215838: t215839; }), cv_85348)) {
(void)({ const Value t215841 = made(SHAPE(2023), {cv_85348}); set(self, NM(2816), t215841, SITE(135619)); t215841; });
}
(void)({ Value t215843 = get(cv_85348, NM(2224), SITE(135621)); ({ const Value t215842 = get(el2_85346, NM(1), SITE(135620)); set(t215843, NM(171), t215842, SITE(135622)); t215842; }); });
if ((equal(get(c2_85352, NM(3266), SITE(135623)), TX(13279)) && !equal(get(get(el2_85346, NM(46), SITE(135624)), NM(3267), SITE(135625)), TX(33)))) {
{
(void)({ const Value t215844 = TX(33); set(get(el2_85346, NM(46), SITE(135626)), NM(3267), t215844, SITE(135627)); t215844; });
(void)({ const Value t215845 = el2_85346; set(self, NM(454), t215845, SITE(135628)); t215845; });
}
}
(void)({ const Value t215846[] = {TX(13280), (stay_85353 ? TX(13278) : TX(13281))}; call(set7_85351, undefined, t215846, uint32_t(2)); });
(void)({ const Value t215847[] = {TX(13282), get(c2_85352, NM(3267), SITE(135629))}; call(set7_85351, undefined, t215847, uint32_t(2)); });
(void)({ const Value t215848[] = {TX(13283), TX(189)}; call(set7_85351, undefined, t215848, uint32_t(2)); });
(void)({ const Value t215849[] = {TX(35), add(({ Value t215850 = (stay_85353 ? get(r_85354, NM(37), SITE(135630)) : get(el2_85346, NM(3268), SITE(135631))); add(t215850, get(box10_85347, NM(0), SITE(135632))); }), TX(31))}; call(set7_85351, undefined, t215849, uint32_t(2)); });
(void)({ const Value t215851[] = {TX(4732), add(({ Value t215852 = (stay_85353 ? get(r_85354, NM(38), SITE(135633)) : get(el2_85346, NM(3269), SITE(135634))); add(t215852, get(box10_85347, NM(33), SITE(135635))); }), TX(31))}; call(set7_85351, undefined, t215851, uint32_t(2)); });
(void)({ const Value t215853[] = {TX(4654), add(get(box10_85347, NM(32), SITE(135636)), TX(31))}; call(set7_85351, undefined, t215853, uint32_t(2)); });
(void)({ const Value t215854[] = {TX(4655), add(get(box10_85347, NM(155), SITE(135637)), TX(31))}; call(set7_85351, undefined, t215854, uint32_t(2)); });
(void)({ const Value t215855[] = {TX(13284), (truthy(get(get(self, NM(1353), SITE(135638)), NM(37), SITE(135639))) ? TX(13285) : TX(189))}; call(set7_85351, undefined, t215855, uint32_t(2)); });
return undefined;
}
// gate3 131290
Value f14680(Value m3_85558, Value c2_85559, Value name_85560, Value dash_85561, Value X_85525, Value w_85495, Value x_85494, Value sky2_85513, Value wide3_85501, Value h4_85496, Value lane3_85527, Value f3_85500, Value ve_85529, double eye3_85524, double k_85523) { Globals& G = *now_; 
double p_85562 = f14677(m3_85558, eye3_85524, k_85523);
if (((p_85562 < (-60.0)) || less(Value(p_85562), add(w_85495, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t216694 = c2_85559; set(x_85494, NM(131), t216694, SITE(136575)); t216694; });
(void)({ const double t216695 = 1.5; set(x_85494, NM(135), Value(t216695), SITE(136576)); t216695; });
(void)({ const Value t216696 = x_85494; ({ const Value t216697[] = {({ const Value t216698 = dash_85561; truthy(t216698) ? t216698 : Value(array()); })}; invoke(t216696, NM(1093), SITE(136577), t216697, uint32_t(1)); }); });
(void)({ const Value t216699 = x_85494; invoke(t216699, NM(132), SITE(136578), nullptr, uint32_t(0)); });
(void)({ const Value t216700 = x_85494; ({ const Value t216701[] = {Value(p_85562), sky2_85513}; invoke(t216700, NM(139), SITE(136579), t216701, uint32_t(2)); }); });
(void)({ const Value t216702 = x_85494; ({ const Value t216703[] = {Value(p_85562), (truthy(wide3_85501) ? Value(Jmin(num(h4_85496), num(add(element(lane3_85527, 1.0), Value(24.0))))) : h4_85496)}; invoke(t216702, NM(138), SITE(136580), t216703, uint32_t(2)); }); });
(void)({ const Value t216704 = x_85494; invoke(t216704, NM(136), SITE(136581), nullptr, uint32_t(0)); });
(void)({ const Value t216705 = x_85494; ({ const Value t216706[] = {Value(array())}; invoke(t216705, NM(1093), SITE(136582), t216706, uint32_t(1)); }); });
if (truthy(({ const Value t216707 = wide3_85501; !truthy(t216707) ? t216707 : Value((((p_85562 + 5.0) < (num(get(f3_85500, NM(3285), SITE(136583))) - 8.0)) || ((p_85562 + 40.0) > ((num(w_85495) - num(get(f3_85500, NM(3286), SITE(136584)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t216709 = ({ const Value t216708[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216708, uint32_t(2)); }); set(x_85494, NM(48), t216709, SITE(136585)); t216709; });
if (truthy(ve_85529)) {
(void)({ const Value t216710 = ve_85529; ({ const Value t216711[] = {x_85494, name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0)), get(G.C_113, NM(60), SITE(136586))}; invoke(t216710, NM(60), SITE(136587), t216711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216712 = get(G.C_113, NM(59), SITE(136588)); set(x_85494, NM(49), t216712, SITE(136589)); t216712; });
(void)({ const Value t216713 = x_85494; ({ const Value t216714[] = {name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0))}; invoke(t216713, NM(53), SITE(136590), t216714, uint32_t(3)); }); });
}
}
return undefined;
}
// function 131882
Value w14763(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_85782 = c.fn->held_()[0]; Box* was_85783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_85784 = ({ Value t217283 = add(get(t2_85782, NM(3272), SITE(137153)), TX(2288)); add(t217283, get(t2_85782, NM(3312), SITE(137154))); });
if (truthy(({ const bool t217284 = !equal(now3_85784, was_85783->v); !t217284 ? Value(t217284) : get(t2_85782, NM(3272), SITE(137155)); }))) {
{
(void)(was_85783->v = now3_85784);
(void)({ const Value t217285 = self; invoke(t217285, NM(77), SITE(137156), nullptr, uint32_t(0)); });
(void)({ Value t217287; t217287 = ({ const Value t217290 = ({ const Value t217288 = get(self, NM(83), SITE(137157)); ({ const Value t217289[] = {TX(13340)}; invoke(t217288, NM(2232), SITE(137158), t217289, uint32_t(1)); }); }); if (t217290.none()) goto L217286; ({ const Value t217291[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217290, NM(3309), SITE(137159), t217291, uint32_t(1)); }); }); L217286: t217287; });
}
}
return undefined;
}
// lim2 132206
Value w14791(const Call& c) { (void)c;     Value x_85869 = c[0]; Value t217518 = c[1]; if (t217518.undef()) t217518 = Value(0.0); Value a2_85870 = t217518; Value t217519 = c[2]; if (t217519.undef()) t217519 = Value(1.0); Value b_85871 = t217519; 
return (less(x_85869, a2_85870, 0) ? a2_85870 : (less(x_85869, b_85871, 1) ? b_85871 : x_85869));
}
// scene 132262
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217586 = c[0]; if (t217586.undef()) t217586 = Value(object()); const Value t217587 = t217586; needObject(t217587); Value mode_85884 = get(t217587, NM(988), SITE(137509)); Value seats2_85885 = get(t217587, NM(3329), SITE(137510)); Value car3_85886 = get(t217587, NM(898), SITE(137511)); Value finish2_85887 = get(t217587, NM(1668), SITE(137512)); Value barrier2_85888 = get(t217587, NM(2202), SITE(137513)); 
if ((!looseEqual(car3_85886, null) && !equal(car3_85886, get(self, NM(898), SITE(137514))))) {
{
(void)({ const Value t217588 = car3_85886; set(self, NM(898), t217588, SITE(137515)); t217588; });
(void)({ const bool t217589 = true; set(self, NM(3343), Value(t217589), SITE(137516)); t217589; });
}
}
if (truthy(finish2_85887)) {
(void)({ const Value t217590 = finish2_85887; set(self, NM(1668), t217590, SITE(137517)); t217590; });
}
if (truthy(barrier2_85888)) {
(void)({ const Value t217591 = barrier2_85888; set(self, NM(2202), t217591, SITE(137518)); t217591; });
}
if (!looseEqual(seats2_85885, null)) {
(void)({ const Value t217592 = seats2_85885; set(self, NM(2169), t217592, SITE(137519)); t217592; });
}
Value w_85889 = ({ const Value t217593 = get(self, NM(2169), SITE(137520)); !t217593.none() ? t217593 : TX(1426); }); Value love_85890 = get(self, NM(3344), SITE(137521));
(void)({ const Value t217596 = (equal(w_85889, TX(1426)) ? Value((less(love_85890, Value(0.9), 3) ? 3.0 : (less(love_85890, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_85889)), TX(86)) ? ({ const Value t217594 = element(G.SEATS_3956, w_85889); !t217594.none() ? t217594 : Value(2.0); }) : ({ const Value t217595[] = {Value(Jround(num(w_85889))), Value(0.0), Value(3.0)}; call(G.lim2_3967, undefined, t217595, uint32_t(3)); }))); set(self, NM(3329), t217596, SITE(137522)); t217596; });
if ((!looseEqual(mode_85884, null) && !equal(mode_85884, get(self, NM(988), SITE(137523))))) {
{
(void)({ const Value t217597 = self; invoke(t217597, NM(2242), SITE(137524), nullptr, uint32_t(0)); });
(void)({ const Value t217598 = mode_85884; set(self, NM(988), t217598, SITE(137525)); t217598; });
(void)({ const Value t217599 = self; invoke(t217599, NM(1313), SITE(137526), nullptr, uint32_t(0)); });
(void)({ const Value t217600 = add(get(self, NM(93), SITE(137527)), Value(5.0)); set(self, NM(3339), t217600, SITE(137528)); t217600; });
(void)({ const bool t217601 = equal(mode_85884, TX(15)); set(self, NM(3343), Value(t217601), SITE(137529)); t217601; });
}
}
return undefined;
}
// function 133146
Value w14892(const Call& c) { (void)c;   const Value g_86169 = c.fn->held_()[0]; const Value s2_86168 = c.fn->held_()[1];   
{ try {
(void)({ const Value t218914 = g_86169; invoke(t218914, NM(3313), SITE(138781), nullptr, uint32_t(0)); });
(void)({ const Value t218915 = s2_86168; invoke(t218915, NM(3313), SITE(138782), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218913) { (void)t218913; 
} }
return undefined;
}
// week 133239
Value w14901(const Call& c) { (void)c;     Value e_86206 = c[0]; 
return Value(((less(get(e_86206, NM(1789), SITE(138903)), Value(0.0), 1) && less(get(e_86206, NM(1789), SITE(138904)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 133299
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value e_86262 = c[0]; 
return Value((({ double t219483 = ({ Value t219480 = ({ const Value t219478[] = {e_86262, TX(13504), TX(6936), TX(6206), TX(13501)}; call(G.at9_3975, undefined, t219478, uint32_t(5)); }); (num(t219480) * num(({ Value t219479 = get(e_86262, NM(292), SITE(139122)); add(t219479, Value((0.5 * num(get(e_86262, NM(3415), SITE(139123)))))); }))); }); (t219483 * num(({ const Value t219481 = e_86262; ({ const Value t219482[] = {Value(75.0), Value(262.0)}; invoke(t219481, NM(368), SITE(139124), t219482, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133364
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value e_86323 = c[0]; 
return Value(({ double t219866 = ({ double t219864 = ({ Value t219861 = ({ const Value t219858 = e_86323; ({ const Value t219859[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t219858, NM(368), SITE(139307), t219859, uint32_t(3)); }); }); (num(t219861) * num(({ Value t219860 = get(e_86323, NM(292), SITE(139308)); add(t219860, Value((0.5 * num(get(e_86323, NM(3415), SITE(139309)))))); }))); }); (t219864 * num(({ const Value t219862 = e_86323; ({ const Value t219863[] = {TX(13171), TX(185), TX(168)}; invoke(t219862, NM(6), SITE(139310), t219863, uint32_t(3)); }); }))); }); (t219866 * num(({ const Value t219865[] = {get(e_86323, NM(70), SITE(139311)), Value(11.0), Value(16.0)}; call(G.up3_3973, undefined, t219865, uint32_t(3)); }))); }));
}
// function 133414
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value e_86370 = c[0]; 
return Value((({ Value t220281 = ({ const Value t220278[] = {e_86370, TX(7656), TX(6575)}; call(G.at9_3975, undefined, t220278, uint32_t(3)); }); (num(t220281) * num(({ const Value t220279 = e_86370; ({ const Value t220280[] = {Value(6.0), Value(14.0)}; invoke(t220279, NM(350), SITE(139479), t220280, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133630
Value w15214(const Call& c) { (void)c;     Value e_86529 = c[0]; 
return Value((({ Value t221120 = ({ const Value t221117 = e_86529; ({ const Value t221118[] = {TX(97), TX(168)}; invoke(t221117, NM(6), SITE(139929), t221118, uint32_t(2)); }); }); (num(t221120) * num(({ Value t221119 = get(e_86529, NM(223), SITE(139930)); add(t221119, get(e_86529, NM(3415), SITE(139931))); }))); }) * 0.4));
}
// lim6 135465
Value w15466(const Call& c) { (void)c;     Value v_87400 = c[0]; Value a2_87401 = c[1]; Value b_87402 = c[2]; 
return Value(Jmax(num(a2_87401), Jmin(num(b_87402), num(v_87400))));
}
// tend 135700
Value w15492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_87479 = c[0]; Value came_87480 = c[1]; 
if (truthy(({ const Value t224726 = want_87479; !truthy(t224726) ? t224726 : get(get(self, NM(150), SITE(143224)), NM(2193), SITE(143225)); }))) {
{
(void)({ const double t224727 = 0.0; set(self, NM(896), Value(t224727), SITE(143226)); t224727; });
if (truthy(({ const Value t224728 = get(self, NM(1560), SITE(143227)); !truthy(t224728) ? t224728 : Value(!truthy(get(self, NM(2198), SITE(143228)))); }))) {
(void)({ const Value t224730 = ({ const Value t224729 = self; invoke(t224729, NM(539), SITE(143229), nullptr, uint32_t(0)); }); ({ const Value t224731[] = {came_87480}; invoke(t224730, NM(1224), SITE(143230), t224731, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2198), SITE(143231)))) {
return undefined;
}
Value t_87481 = ({ const Value t224732 = global(NM(997), SITE(143232)); invoke(t224732, NM(907), SITE(143233), nullptr, uint32_t(0)); });
(void)({ const Value t224734 = self; Value t224733 = get(t224734, NM(896), SITE(143234)); if (!truthy(t224733)) { t224733 = t_87481; set(t224734, NM(896), t224733, SITE(143235)); } t224733; });
if (((num(t_87481) - num(get(self, NM(896), SITE(143236)))) > 60000.0)) {
(void)({ const Value t224735 = self; invoke(t224735, NM(881), SITE(143237), nullptr, uint32_t(0)); });
}
return undefined;
}
// keepRight 137367
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88346 = c[0]; Value T4_88347 = c[1]; Value v_88348 = c[2]; 
Value f3_88349 = get(D9_88346, NM(414), SITE(145240));
(void)({ const bool t227116 = (!truthy(get(D9_88346, NM(404), SITE(145241))) && less(get(T4_88347, NM(892), SITE(145242)), Value(0.7), 1)); set(D9_88346, NM(1192), Value(t227116), SITE(145243)); t227116; });
if (truthy(({ const Value t227119 = ({ const Value t227117 = get(D9_88346, NM(1192), SITE(145244)); !truthy(t227117) ? t227117 : get(D9_88346, NM(335), SITE(145245)); }); !truthy(t227119) ? t227119 : Value(({ Value t227118 = get(f3_88349, NM(3526), SITE(145246)); less(t227118, Value(Jmax(6.0, (num(v_88348) * 0.3))), 0); })); }))) {
(void)({ const bool t227120 = false; set(D9_88346, NM(335), Value(t227120), SITE(145247)); t227120; });
}
(void)({ const Value t227125 = ({ const bool t227124 = less(v_88348, Value(0.0), 1); !t227124 ? Value(t227124) : (truthy(get(D9_88346, NM(404), SITE(145254))) ? Value((less(get(D9_88346, NM(820), SITE(145248)), Value(2.6), 0) && ({ Value t227121 = get(f3_88349, NM(37), SITE(145249)); less(t227121, get(G.STOP_527, NM(479), SITE(145250)), 1); }))) : ({ const Value t227123 = get(D9_88346, NM(335), SITE(145251)); !truthy(t227123) ? t227123 : Value((equal(get(f3_88349, NM(494), SITE(145252)), TX(191)) || ({ Value t227122 = get(f3_88349, NM(3526), SITE(145253)); less(t227122, Value((num(v_88348) * 12.0)), 0); }))); })); }); set(T4_88347, NM(901), t227125, SITE(145255)); t227125; });
if (truthy(get(T4_88347, NM(901), SITE(145256)))) {
{
(void)({ const bool t227126 = false; set(T4_88347, NM(37), Value(t227126), SITE(145257)); t227126; });
(void)({ const double t227127 = 0.0; set(T4_88347, NM(886), Value(t227127), SITE(145258)); t227127; });
(void)({ const double t227128 = 0.0; set(get(T4_88347, NM(522), SITE(145259)), NM(493), Value(t227128), SITE(145260)); t227128; });
}
}
if (!truthy(({ const Value t227130 = get(T4_88347, NM(901), SITE(145261)); !truthy(t227130) ? t227130 : ({ const Value t227129 = get(D9_88346, NM(404), SITE(145262)); truthy(t227129) ? t227129 : Value(less(get(f3_88349, NM(3526), SITE(145263)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_88350 = null;
for (Walk t227131(get(T4_88347, NM(156), SITE(145264))); t227131.next();) { Value o_88351 = t227131.now();
if (((((less(get(o_88351, NM(85), SITE(145265)), Value(0.0), 1) && !truthy(get(o_88351, NM(497), SITE(145266)))) && less(get(o_88351, NM(6), SITE(145267)), Value(0.6), 0)) && less(get(o_88351, NM(6), SITE(145268)), Value((-0.6)), 1)) && ({ Value t227132 = get(o_88351, NM(81), SITE(145269)); less(t227132, get(T4_88347, NM(81), SITE(145270)), 1); }))) {
{
double d_88352 = ({ double t227135 = ({ Value t227133 = get(o_88351, NM(81), SITE(145271)); (num(t227133) - num(get(T4_88347, NM(81), SITE(145272)))); }); (t227135 - (num(({ Value t227134 = get(o_88351, NM(11), SITE(145273)); add(t227134, get(T4_88347, NM(11), SITE(145274))); })) / 2.0)); });
if (((d_88352 < 90.0) && (!truthy(r_88350) || less(Value(d_88352), get(r_88350, NM(755), SITE(145275)), 0)))) {
(void)(r_88350 = made(SHAPE(2180), {Value(d_88352), get(o_88351, NM(141), SITE(145276))}));
}
}
}
}
return r_88350;
}
// function 137971
Value w15698(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_88527 = c.fn->held_()[2];  Value e_88534 = c[0]; 
if (!truthy(get(self, NM(2620), SITE(146004)))) {
{
(void)(go4_88531->v = made(SHAPE(2193), {get(e_88534, NM(2220), SITE(146005)), get(e_88534, NM(2391), SITE(146006)), get(e_88534, NM(2218), SITE(146007))}));
return undefined;
}
}
if (truthy(at11_88528->v)) {
return undefined;
}
(void)(at11_88528->v = made(SHAPE(2194), {get(e_88534, NM(2220), SITE(146008)), get(e_88534, NM(2391), SITE(146009)), get(self, NM(3533), SITE(146010)), ({ const Value t227800 = global(NM(997), SITE(146011)); invoke(t227800, NM(907), SITE(146012), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t227802 = el2_88527; ({ const Value t227803[] = {get(e_88534, NM(2220), SITE(146013))}; invoke(t227802, NM(2221), SITE(146014), t227803, uint32_t(1)); }); });
}
 catch (Thrown& t227801) { (void)t227801; 
} }
return undefined;
}
// poll 138694
Value w15790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88840 = c[0]; 
Value p_88841 = ({ const Value t228846 = self; invoke(t228846, NM(326), SITE(147300), nullptr, uint32_t(0)); });
if (!truthy(p_88841)) {
{
if (truthy(get(self, NM(171), SITE(147301)))) {
{
(void)({ const bool t228847 = false; set(self, NM(171), Value(t228847), SITE(147302)); t228847; });
(void)({ const Value t228848 = self; invoke(t228848, NM(3578), SITE(147303), nullptr, uint32_t(0)); });
(void)({ const Value t228849 = get(self, NM(155), SITE(147304)); ({ const Value t228850[] = {Value(false)}; invoke(t228849, NM(1094), SITE(147305), t228850, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(171), SITE(147306))) || ({ Value t228851 = get(p_88841, NM(1), SITE(147307)); !equal(t228851, get(self, NM(1), SITE(147308))); }))) {
{
(void)({ const Value t228852 = get(p_88841, NM(1), SITE(147309)); set(self, NM(1), t228852, SITE(147310)); t228852; });
(void)({ const bool t228853 = true; set(self, NM(171), Value(t228853), SITE(147311)); t228853; });
(void)({ const bool t228854 = equal(get(p_88841, NM(3579), SITE(147312)), TX(13783)); set(self, NM(2383), Value(t228854), SITE(147313)); t228854; });
(void)({ const Value t228855 = Value(object()); set(self, NM(433), t228855, SITE(147314)); t228855; });
(void)({ const Value t228856 = get(p_88841, NM(3577), SITE(147315)); ({ const Value t228857[] = {Value(function(w15791, "", 2, {self}, 2))}; invoke(t228856, NM(12), SITE(147316), t228857, uint32_t(1)); }); });
(void)({ const Value t228858 = Value(object()); set(self, NM(1205), t228858, SITE(147317)); t228858; });
(void)({ const Value t228861 = ({ const Value t228859 = get(p_88841, NM(2393), SITE(147318)); ({ const Value t228860[] = {Value(function(w15792, "", 1, {}, 2))}; invoke(t228859, NM(41), SITE(147319), t228860, uint32_t(1)); }); }); set(self, NM(3580), t228861, SITE(147320)); t228861; });
(void)({ const Value t228862 = get(self, NM(155), SITE(147321)); ({ const Value t228863[] = {Value(true)}; invoke(t228862, NM(1094), SITE(147322), t228863, uint32_t(1)); }); });
}
}
Value now3_88842 = Value(object()); Value code_88843 = Value(function(w15793, "code", 1, {p_88841, self}, 2));
if (truthy(get(self, NM(822), SITE(147323)))) {
{
(void)({ const Value t228865 = self; Value t228864 = get(t228865, NM(799), SITE(147324)); if (!truthy(t228864)) { t228864 = made(SHAPE(2216), {({ const Value t228866 = get(p_88841, NM(2393), SITE(147326)); ({ const Value t228867[] = {Value(function(w15794, "", 1, {}, 2))}; invoke(t228866, NM(41), SITE(147327), t228867, uint32_t(1)); }); }), ({ Arr* t228868 = array(1); spread(t228868, get(p_88841, NM(3577), SITE(147328))); Value{t228868}; })}); set(t228865, NM(799), t228864, SITE(147325)); } t228864; });
Box* hit2_88849 = box(null);
(void)({ const Value t228869 = get(p_88841, NM(2393), SITE(147329)); ({ const Value t228870[] = {Value(function(w15795, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228869, NM(12), SITE(147330), t228870, uint32_t(1)); }); });
(void)({ const Value t228871 = get(p_88841, NM(3577), SITE(147331)); ({ const Value t228872[] = {Value(function(w15796, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228871, NM(12), SITE(147332), t228872, uint32_t(1)); }); });
if (truthy(hit2_88849->v)) {
{
Value f3_88855 = get(self, NM(822), SITE(147333));
(void)({ const Value t228873 = null; set(self, NM(822), t228873, SITE(147334)); t228873; });
(void)({ const bool t228874 = true; set(self, NM(474), Value(t228874), SITE(147335)); t228874; });
(void)({ const Value t228875[] = {hit2_88849->v}; call(f3_88855, undefined, t228875, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(155), SITE(147336)), NM(180), SITE(147337)))) {
{
Value l_88856 = ({ const Value t228880 = ({ const Value t228878 = ({ const Value t228876 = get(p_88841, NM(2393), SITE(147338)); ({ const Value t228877[] = {Value(function(w15797, "", 2, {}, 2))}; invoke(t228876, NM(41), SITE(147339), t228877, uint32_t(1)); }); }); ({ const Value t228879[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t228878, NM(4), SITE(147340), t228879, uint32_t(1)); }); }); invoke(t228880, NM(42), SITE(147341), nullptr, uint32_t(0)); });
if (!equal(l_88856, get(self, NM(180), SITE(147342)))) {
{
(void)({ const Value t228881 = l_88856; set(self, NM(180), t228881, SITE(147343)); t228881; });
(void)({ const Value t228882 = get(self, NM(155), SITE(147344)); ({ const Value t228883[] = {(truthy(l_88856) ? ({ const Value t228884 = l_88856; ({ const Value t228885[] = {TX(25)}; invoke(t228884, NM(45), SITE(147345), t228885, uint32_t(1)); }); }) : Value(array()))}; invoke(t228882, NM(180), SITE(147346), t228883, uint32_t(1)); }); });
}
}
}
}
Value any2_88844 = ({ const Value t228886 = get(p_88841, NM(2393), SITE(147347)); ({ const Value t228887[] = {Value(function(w15799, "", 1, {}, 2))}; invoke(t228886, NM(8), SITE(147348), t228887, uint32_t(1)); }); });
if (truthy(get(self, NM(474), SITE(147349)))) {
{
if (truthy(any2_88844)) {
return undefined;
}
(void)({ const bool t228888 = false; set(self, NM(474), Value(t228888), SITE(147350)); t228888; });
}
}
if (truthy(({ const Value t228889 = get(self, NM(155), SITE(147351)); invoke(t228889, NM(2246), SITE(147352), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3581), SITE(147353)))) {
{
(void)({ const bool t228890 = true; set(self, NM(3581), Value(t228890), SITE(147354)); t228890; });
(void)({ const Value t228891 = self; invoke(t228891, NM(3578), SITE(147355), nullptr, uint32_t(0)); });
(void)({ const Value t228892 = any2_88844; set(self, NM(474), t228892, SITE(147356)); t228892; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
(void)({ const Value t228893 = self; ({ const Value t228894[] = {p_88841, dt_88840}; invoke(t228893, NM(2246), SITE(147357), t228894, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3581), SITE(147358)))) {
{
(void)({ const bool t228895 = false; set(self, NM(3581), Value(t228895), SITE(147359)); t228895; });
(void)({ const Value t228896 = Value(object()); set(self, NM(1205), t228896, SITE(147360)); t228896; });
(void)({ const Value t228897 = any2_88844; set(self, NM(474), t228897, SITE(147361)); t228897; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
for (Walk t228898(listed({TX(4426), TX(4490)})); t228898.next();) { Value n3_88861 = t228898.now();
{
Value v_88862 = ({ const Value t228899 = self; ({ const Value t228900[] = {p_88841, n3_88861, dt_88840}; invoke(t228899, NM(3582), SITE(147362), t228900, uint32_t(3)); }); });
if (((std::fabs((num(v_88862) - num(({ const Value t228901 = element(get(self, NM(141), SITE(147363)), n3_88861); truthy(t228901) ? t228901 : Value(0.0); })))) > 0.004) || (!equal(v_88862, element(get(self, NM(141), SITE(147364)), n3_88861)) && (equal(v_88862, Value(0.0)) || equal(v_88862, Value(1.0)))))) {
{
(void)({ const Value t228902 = v_88862; put(get(self, NM(141), SITE(147365)), n3_88861, t228902); t228902; });
(void)({ const Value t228903 = get(self, NM(155), SITE(147366)); ({ const Value t228904[] = {n3_88861, v_88862}; invoke(t228903, NM(517), SITE(147367), t228904, uint32_t(2)); }); });
}
}
}
}
{
Value v_88863 = ({ const Value t228905[] = {Value(((num(({ const Value t228906 = self; ({ const Value t228907[] = {p_88841, get(get(self, NM(41), SITE(147368)), NM(522), SITE(147369))}; invoke(t228906, NM(1593), SITE(147370), t228907, uint32_t(2)); }); })) - 0.12) / 0.8))}; call(G.clamp26_4113, undefined, t228905, uint32_t(1)); });
if (((std::fabs((num(v_88863) - num(({ const Value t228908 = get(get(self, NM(141), SITE(147371)), NM(522), SITE(147372)); truthy(t228908) ? t228908 : Value(0.0); })))) > 0.02) || (!equal(v_88863, ({ const Value t228909 = get(get(self, NM(141), SITE(147373)), NM(522), SITE(147374)); truthy(t228909) ? t228909 : Value(0.0); })) && (equal(v_88863, Value(0.0)) || equal(v_88863, Value(1.0)))))) {
{
(void)({ const Value t228910 = v_88863; set(get(self, NM(141), SITE(147375)), NM(522), t228910, SITE(147376)); t228910; });
(void)({ const Value t228911 = get(self, NM(155), SITE(147377)); ({ const Value t228912[] = {TX(4336), v_88863}; invoke(t228911, NM(517), SITE(147378), t228912, uint32_t(2)); }); });
}
}
}
for (Keys t228913(get(self, NM(41), SITE(147379))); t228913.next();) { Value a2_88864 = t228913.now();
if (((!equal(a2_88864, TX(4426)) && !equal(a2_88864, TX(4490))) && !equal(a2_88864, TX(4336)))) {
{
(void)({ const Value t228915 = ({ const Value t228914[] = {element(get(self, NM(41), SITE(147380)), a2_88864)}; call(code_88843, undefined, t228914, uint32_t(1)); }); put(now3_88842, a2_88864, t228915); t228915; });
if (truthy(({ const Value t228916 = element(now3_88842, a2_88864); !truthy(t228916) ? t228916 : Value(!truthy(element(get(self, NM(1205), SITE(147381)), a2_88864))); }))) {
(void)({ Value t228918; t228918 = ({ const Value t228919 = element(get(get(self, NM(155), SITE(147382)), NM(1868), SITE(147383)), a2_88864); if (t228919.none()) goto L228917; const Value t228920 = get(t228919, NM(730), SITE(147384)); if (t228920.none()) goto L228917; call(t228920, t228919, nullptr, uint32_t(0)); }); L228917: t228918; });
}
if (truthy(({ const bool t228921 = !truthy(element(now3_88842, a2_88864)); !t228921 ? Value(t228921) : element(get(self, NM(1205), SITE(147385)), a2_88864); }))) {
(void)({ Value t228923; t228923 = ({ const Value t228924 = element(get(get(self, NM(155), SITE(147386)), NM(1868), SITE(147387)), a2_88864); if (t228924.none()) goto L228922; const Value t228925 = get(t228924, NM(603), SITE(147388)); if (t228925.none()) goto L228922; call(t228925, t228924, nullptr, uint32_t(0)); }); L228922: t228923; });
}
}
}
}
(void)({ const Value t228926 = now3_88842; set(self, NM(1205), t228926, SITE(147389)); t228926; });
return undefined;
}
// function 138954
Value w15818(const Call& c) { (void)c;      
return undefined;
}
// setting 139861
Value w15886(const Call& c) { (void)c;     Value car3_89055 = c[0]; 
return glue({({ const Value t229325 = ({ Value t229323; t229323 = ({ const Value t229324 = get(car3_89055, NM(150), SITE(147700)); if (t229324.none()) goto L229322; get(t229324, NM(1918), SITE(147701)); }); L229322: t229323; }); truthy(t229325) ? t229325 : Value(0.0); }), TX(1381), ({ const Value t229329 = ({ Value t229327; t229327 = ({ const Value t229328 = get(car3_89055, NM(150), SITE(147702)); if (t229328.none()) goto L229326; get(t229328, NM(1803), SITE(147703)); }); L229326: t229327; }); truthy(t229329) ? t229329 : Value(1.0); }), TX(1381), get(get(car3_89055, NM(1824), SITE(147704)), NM(9), SITE(147705))});
}
// function 139940
Value w15909(const Call& c) { (void)c;     Value x_89102 = c[0]; Value y_89103 = c[1]; 
return Value((num(y_89103) - num(x_89102)));
}
// function 139973
Value w15914(const Call& c) { (void)c;   const Value n3_89113 = c.fn->held_()[0];  Value h4_89114 = c[0]; 
return Value(equal(get(h4_89114, NM(86), SITE(147772)), n3_89113));
}
// function 139997
Value w15930(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_89132 = c.fn->held_()[0];  Value x_89133 = c[0]; 
return ({ const bool t229473 = (!truthy(get(x_89133, NM(1763), SITE(147802))) && !truthy(get(x_89133, NM(1784), SITE(147803)))); !t229473 ? Value(t229473) : ({ const Value t229472[] = {car3_89132, x_89133}; call(G.plain10_4253, undefined, t229472, uint32_t(2)); }); });
}
// ok 140395
Value w16019(const Call& c) { (void)c;     Value s2_89223 = c[0]; 
return ({ const Value t229652 = get(s2_89223, NM(1363), SITE(147953)); ({ const Value t229653[] = {Value(function(w16020, "", 1, {s2_89223}, 2))}; invoke(t229652, NM(8), SITE(147954), t229653, uint32_t(1)); }); });
}
// function 142333
Value w16203(const Call& c) { (void)c;     Value c2_89655 = c[0]; 
return ({ const Value t231155 = get(c2_89655, NM(1804), SITE(149223)); !truthy(t231155) ? t231155 : Value(less(get(get(c2_89655, NM(1804), SITE(149224)), NM(37), SITE(149225)), Value(0.0), 1)); });
}
// function 142427
Value w16261(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1];  Value j_89782 = c[0]; 
return Value((((((((!(equal(j_89782, TX(2964)) && (less(get(c2_89767, NM(1780), SITE(149931)), Value(75.0), 1) || less(get(c2_89767, NM(1780), SITE(149932)), Value(0.0), 2))) && !(equal(j_89782, TX(2955)) && less(get(c2_89767, NM(1780), SITE(149933)), Value(90.0), 1))) && !truthy(({ const bool t231889 = equal(j_89782, TX(2954)); !t231889 ? Value(t231889) : ({ const bool t231888 = (less(get(c2_89767, NM(1780), SITE(149934)), Value(45.0), 1) || less(get(k_89768, NM(1878), SITE(149935)), Value(100000.0), 1)); t231888 ? Value(t231888) : get(c2_89767, NM(359), SITE(149936)); }); }))) && !truthy(({ const Value t231892 = get(c2_89767, NM(1866), SITE(149937)); !truthy(t231892) ? t231892 : ({ const Value t231890 = listed({TX(2964), TX(2955)}); ({ const Value t231891[] = {j_89782}; invoke(t231890, NM(241), SITE(149938), t231891, uint32_t(1)); }); }); }))) && !truthy(({ const Value t231895 = get(c2_89767, NM(376), SITE(149939)); !truthy(t231895) ? t231895 : ({ const Value t231893 = listed({TX(2964), TX(2955)}); ({ const Value t231894[] = {j_89782}; invoke(t231893, NM(241), SITE(149940), t231894, uint32_t(1)); }); }); }))) && !(equal(j_89782, TX(235)) && less(get(c2_89767, NM(1800), SITE(149941)), Value(80.0), 1))) && !(equal(j_89782, TX(2548)) && less(get(c2_89767, NM(1808), SITE(149942)), Value(75.0), 1))) && !(equal(j_89782, TX(2546)) && less(get(c2_89767, NM(1810), SITE(149943)), Value(75.0), 1))));
}
// function 142439
Value w16270(const Call& c) { (void)c;   const Value now3_89796 = c.fn->held_()[0];  Value h4_89798 = c[0]; 
return Value(!equal(h4_89798, now3_89796));
}
// function 142452
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value x_89812 = c[0]; 
return get(element(G.GEAR_4227, x_89812), NM(18), SITE(150024));
}
// sparks2 143726
Value w16461(const Call& c) { (void)c;     Value x_90244 = c[0]; Value X_90245 = c[1]; Value Y_90246 = c[2]; Value k_90247 = c[3]; Value t_90248 = c[4]; Value n3_90249 = c[5]; Value t233218 = c[6]; if (t233218.undef()) t233218 = Value(0.9); Value reach5_90250 = t233218; 
(void)({ const Value t233219 = TX(70); set(x_90244, NM(130), t233219, SITE(151478)); t233219; });
{ double i_90251 = 0.0;
for (; less(Value(i_90251), n3_90249, 0); (i_90251 = (i_90251 + 1.0))) {
{
const Value t233221 = listOf(f46(t_90248, Value(2.3), Value(i_90251), Value(5.0))); Value u_90252 = element(t233221, 0.0); Value r_90253 = element(t233221, 1.0); double vx_90254 = (((num(({ const Value t233222[] = {Value(1.0)}; call(r_90253, undefined, t233222, uint32_t(1)); })) - 0.5) * 2.4) * num(reach5_90250)); double vy_90255 = (num(({ const Value t233223[] = {Value(2.0)}; call(r_90253, undefined, t233223, uint32_t(1)); })) * 1.6); double a2_90256 = (vx_90254 * num(u_90252)); double b_90257 = ({ double t233224 = (vy_90255 * num(u_90252)); (t233224 - ((2.6 * num(u_90252)) * num(u_90252))); }); double d_90258 = 0.03;
(void)({ const Value t233225 = glue({TX(1465), Value(double(i32((200.0 - (90.0 * num(u_90252)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_90252)))) | i32(0.0))), TX(25), Value((1.0 - num(u_90252))), TX(74)}); set(x_90244, NM(131), t233225, SITE(151479)); t233225; });
(void)({ const double t233226 = Jmax(1.0, (0.014 * num(k_90247))); set(x_90244, NM(135), Value(t233226), SITE(151480)); t233226; });
(void)({ const Value t233227 = x_90244; invoke(t233227, NM(132), SITE(151481), nullptr, uint32_t(0)); });
(void)({ const Value t233228 = x_90244; ({ const Value t233229[] = {add(X_90245, Value((a2_90256 * num(k_90247)))), Value((num(Y_90246) - (b_90257 * num(k_90247))))}; invoke(t233228, NM(139), SITE(151482), t233229, uint32_t(2)); }); });
(void)({ const Value t233230 = x_90244; ({ const Value t233231[] = {add(X_90245, Value(((a2_90256 + (vx_90254 * d_90258)) * num(k_90247)))), Value((num(Y_90246) - ((b_90257 + ((vy_90255 - (5.2 * num(u_90252))) * d_90258)) * num(k_90247))))}; invoke(t233230, NM(138), SITE(151483), t233231, uint32_t(2)); }); });
(void)({ const Value t233232 = x_90244; invoke(t233232, NM(136), SITE(151484), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 144649
Value w16581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90478 = c.fn->held_()[0]; const Value id_90479 = c.fn->held_()[1];  Value p2_90483 = c[0]; 
return ({ const Value t233761[] = {p2_90483, made(SHAPE(787), {({ Value t233764 = listed({TX(3565), TX(3540), TX(3993), TX(14655), TX(14656)}); element(t233764, ({ const Value t233762 = q2_90478; ({ const Value t233763[] = {Value(function(w16582, "", 1, {id_90479}, 2))}; invoke(t233762, NM(475), SITE(151897), t233763, uint32_t(1)); }); })); })})}; call(G.mug_3744, undefined, t233761, uint32_t(2)); });
}
// at 145239
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90803 = c.fn->held_()[0]; const Value t0_90804 = c.fn->held_()[1];  Value t_90805 = c[0]; 
return made(SHAPE(2353), {({ const Value t234600 = w_90803; ({ const Value t234601[] = {t_90805}; invoke(t234600, NM(6), SITE(152524), t234601, uint32_t(1)); }); }), made(SHAPE(2354), {TX(3660), ({ const Value t234602[] = {t_90805, add(t0_90804, Value(0.6)), add(t0_90804, Value(5.0))}; call(G.on4_4428, undefined, t234602, uint32_t(3)); })})});
}
// OWNED 145265
Value w16718(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4527;
}
// brought 147337
Value w17019(const Call& c) { (void)c;     Value d_91520 = c[0]; 
return made(SHAPE(2372), {TX(14994), listed({({ Obj* t236651 = object(6); copyInto(t236651, d_91520); t236651->put(NM(392), TX(2058)); t236651->put(NM(897), TX(3796)); t236651->put(NM(68), Value(3.4)); t236651->put(NM(463), Value(0.0)); t236651->put(NM(857), Value(function(w17020, "play", 1, {d_91520}, 2))); Value{t236651}; }), ({ Obj* t236652 = object(6); copyInto(t236652, d_91520); t236652->put(NM(392), TX(2058)); t236652->put(NM(897), TX(3796)); t236652->put(NM(68), Value(7.6)); t236652->put(NM(463), Value(0.0)); t236652->put(NM(857), Value(function(w17021, "play", 1, {d_91520}, 2))); Value{t236652}; })})});
}
// function 148789
Value w17094(const Call& c) { (void)c;     Value l_91715 = c[0]; 
return listed({element(l_91715, 0.0), l_91715});
}
// function 148960
Value w17146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91843 = c[0]; 
const Value t237221 = c2_91843; needObject(t237221); Value P14_91844 = get(t237221, NM(601), SITE(154344)); Value a2_91845 = get(P14_91844, NM(420), SITE(154345)); Value h4_91846 = ({ const Value t237222[] = {TX(2705), a2_91845}; construct(G.Way2_4405, t237222, uint32_t(2)); });
(void)({ const Value t237225 = ({ const Value t237223 = h4_91846; ({ const Value t237224[] = {add(a2_91845, Value(0.5)), Value(1.0), made(SHAPE(92), {TX(609)})}; invoke(t237223, NM(886), SITE(154346), t237224, uint32_t(3)); }); }); ({ const Value t237226[] = {Value((-1.0))}; invoke(t237225, NM(613), SITE(154347), t237226, uint32_t(1)); }); });
Value t0_91847 = get(h4_91846, NM(93), SITE(154348));
(void)({ const Value t237233 = ({ const Value t237231 = ({ const Value t237229 = ({ const Value t237227 = h4_91846; ({ const Value t237228[] = {TX(610), Value(4.4), made(SHAPE(92), {TX(609)})}; invoke(t237227, NM(890), SITE(154349), t237228, uint32_t(3)); }); }); ({ const Value t237230[] = {TX(743), Value(2.0)}; invoke(t237229, NM(890), SITE(154350), t237230, uint32_t(2)); }); }); ({ const Value t237232[] = {a2_91845}; invoke(t237231, NM(886), SITE(154351), t237232, uint32_t(1)); }); }); invoke(t237233, NM(82), SITE(154352), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(h4_91846, NM(93), SITE(154353)), listed({listed({Value(5.4), TX(2705), TX(15036)})}), ({ const Value t237234 = listed({Value(1.57), Value(3.67)}); ({ const Value t237235[] = {Value(function(w17147, "", 1, {t0_91847}, 2))}; invoke(t237234, NM(41), SITE(154354), t237235, uint32_t(1)); }); }), Value(function(w17148, "at", 1, {h4_91846, a2_91845, P14_91844}, 2))});
}
// at 149054
Value w17172(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91925 = c.fn->held_()[0]; const Value h4_91923 = c.fn->held_()[1]; const Value k_91922 = c.fn->held_()[2]; const double a2_91921 = num(c.fn->held_()[3]);  Value t_91926 = c[0]; 
Value f3_91927 = ({ const Value t237441[] = {Value(((num(t_91926) - num(t0_91925)) / 0.34))}; call(G.clamp40_4645, undefined, t237441, uint32_t(1)); }); double b_91928 = (less(t_91926, add(t0_91925, Value(0.34)), 1) ? ({ double t237442 = (std::fabs(std::sin((((num(t_91926) - num(t0_91925)) - 0.34) * 11.0))) * 0.16); (t237442 * std::exp(((-((num(t_91926) - num(t0_91925)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2360), {({ const Value t237443 = h4_91923; ({ const Value t237444[] = {t_91926}; invoke(t237443, NM(6), SITE(154513), t237444, uint32_t(1)); }); }), listed({({ const Value t237445 = k_91922; ({ const Value t237446[] = {t_91926}; invoke(t237445, NM(6), SITE(154514), t237446, uint32_t(1)); }); })}), (truthy(({ const Value t237447[] = {t_91926, t0_91925, add(t0_91925, Value(2.0))}; call(G.on9_4650, undefined, t237447, uint32_t(3)); })) ? listed({Value(function(w17173, "", 1, {Value(a2_91921), f3_91927, Value(b_91928)}, 2))}) : Value(array()))});
}
// function 149101
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91968 = c[0]; 
const Value t237578 = c2_91968; needObject(t237578); Value P14_91969 = get(t237578, NM(601), SITE(154619)); Value G14_91970 = get(t237578, NM(398), SITE(154620)); double a2_91971 = (num(get(G14_91970, NM(509), SITE(154621))) - 0.12); Value b_91972 = add(get(G14_91970, NM(507), SITE(154622)), Value(0.1)); Value k_91973 = ({ const Value t237579[] = {TX(925), Value((num(get(P14_91969, NM(37), SITE(154623))) - 0.5))}; construct(G.Way2_4405, t237579, uint32_t(2)); });
(void)({ const Value t237584 = ({ const Value t237582 = ({ const Value t237580 = k_91973; ({ const Value t237581[] = {Value(a2_91971), Value(1.4)}; invoke(t237580, NM(886), SITE(154624), t237581, uint32_t(2)); }); }); ({ const Value t237583[] = {Value(1.0)}; invoke(t237582, NM(613), SITE(154625), t237583, uint32_t(1)); }); }); ({ const Value t237585[] = {TX(770), Value(1.0)}; invoke(t237584, NM(890), SITE(154626), t237585, uint32_t(2)); }); });
Value t0_91974 = get(k_91973, NM(93), SITE(154627));
(void)({ const Value t237588 = ({ const Value t237586 = k_91973; ({ const Value t237587[] = {b_91972, Value(0.95)}; invoke(t237586, NM(886), SITE(154628), t237587, uint32_t(2)); }); }); ({ const Value t237589[] = {Value((-1.0))}; invoke(t237588, NM(613), SITE(154629), t237589, uint32_t(1)); }); });
Value t1_91975 = get(k_91973, NM(93), SITE(154630));
(void)({ const Value t237594 = ({ const Value t237592 = ({ const Value t237590 = k_91973; ({ const Value t237591[] = {TX(770), Value(2.8)}; invoke(t237590, NM(890), SITE(154631), t237591, uint32_t(2)); }); }); ({ const Value t237593[] = {Value((num(get(P14_91969, NM(37), SITE(154632))) - 0.5)), Value(1.6)}; invoke(t237592, NM(886), SITE(154633), t237593, uint32_t(2)); }); }); ({ const Value t237595[] = {Value(1.0)}; invoke(t237594, NM(82), SITE(154634), t237595, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_91973, NM(93), SITE(154635)), listed({listed({add(t1_91975, Value(0.5)), TX(925), TX(15058)})}), Value(array()), Value(function(w17188, "at", 1, {k_91973, t0_91974, t1_91975, Value(a2_91971)}, 2))});
}
// function 149330
Value w17241(const Call& c) { (void)c;     Value r_92070 = c[0]; 
if (!truthy(get(r_92070, NM(1220), SITE(154823)))) {
throw Thrown{get(r_92070, NM(2351), SITE(154824))};
}
return ({ const Value t237809 = r_92070; invoke(t237809, NM(1221), SITE(154825), nullptr, uint32_t(0)); });
}
// layout 150242
Value w17359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_92392 = c[0]; Value h4_92393 = c[1]; 
if (truthy(({ const Value t239082 = ({ const Value t239081 = get(self, NM(418), SITE(156044)); !truthy(t239081) ? t239081 : Value(equal(get(self, NM(800), SITE(156045)), w_92392)); }); !truthy(t239082) ? t239082 : Value(equal(get(self, NM(3716), SITE(156046)), h4_92393)); }))) {
return undefined;
}
(void)({ const Value t239083 = w_92392; set(self, NM(800), t239083, SITE(156047)); t239083; });
(void)({ const Value t239084 = h4_92393; set(self, NM(3716), t239084, SITE(156048)); t239084; });
(void)({ const Value t239085 = Value(object()); set(self, NM(3708), t239085, SITE(156049)); t239085; });
(void)({ const Value t239086 = global(NM(2), SITE(156050)); ({ const Value t239087[] = {get(self, NM(1305), SITE(156051)), made(SHAPE(515), {w_92392, h4_92393})}; invoke(t239086, NM(400), SITE(156052), t239087, uint32_t(2)); }); });
if (equal(get(get(self, NM(1305), SITE(156053)), NM(74), SITE(156054)), Value(1.0))) {
(void)({ const Value t239088 = global(NM(2), SITE(156055)); ({ const Value t239089[] = {get(self, NM(1305), SITE(156056)), made(SHAPE(70), {Value((num(w_92392) / 2.0)), Value((num(h4_92393) / 2.0))})}; invoke(t239088, NM(400), SITE(156057), t239089, uint32_t(2)); }); });
}
Value i_92394 = get(get(self, NM(524), SITE(156058)), NM(78), SITE(156059)); Value A3_92395 = element(G.ART_1119, i_92394);
if (equal(get(self, NM(392), SITE(156060)), TX(2707))) {
{
(void)({ const Value t239090 = get(self, NM(1546), SITE(156061)); ({ const Value t239091[] = {i_92394, ({ const Value t239092 = get(get(self, NM(524), SITE(156062)), NM(3178), SITE(156063)); truthy(t239092) ? t239092 : Value(object()); }), w_92392, h4_92393}; invoke(t239090, NM(421), SITE(156064), t239091, uint32_t(4)); }); });
(void)({ const Value t239093 = get(self, NM(1546), SITE(156065)); ({ const Value t239094[] = {({ const Value t239096 = self; Value t239095 = get(t239096, NM(319), SITE(156066)); if (!truthy(t239095)) { t239095 = ({ const Value t239099 = ({ const Value t239097 = global(NM(30), SITE(156068)); ({ const Value t239098[] = {TX(303)}; invoke(t239097, NM(591), SITE(156069), t239098, uint32_t(1)); }); }); ({ const Value t239100[] = {TX(304)}; invoke(t239099, NM(592), SITE(156070), t239100, uint32_t(1)); }); }); set(t239096, NM(319), t239095, SITE(156067)); } t239095; }), w_92392, h4_92393}; invoke(t239093, NM(392), SITE(156071), t239094, uint32_t(3)); }); });
Value v_92406 = get(get(self, NM(1546), SITE(156072)), NM(141), SITE(156073));
(void)({ const Value t239101 = made(SHAPE(2428), {get(v_92406, NM(76), SITE(156074)), get(v_92406, NM(33), SITE(156075)), get(v_92406, NM(107), SITE(156076)), w_92392, h4_92393, get(get(self, NM(1546), SITE(156077)), NM(799), SITE(156078)), get(get(self, NM(1546), SITE(156079)), NM(508), SITE(156080)), get(get(self, NM(1546), SITE(156081)), NM(1027), SITE(156082))}); set(self, NM(2067), t239101, SITE(156083)); t239101; });
(void)({ const Value t239103 = ({ Value t239102 = get(self, NM(2067), SITE(156084)); f4678(i_92394, t239102, get(self, NM(1546), SITE(156085))); }); set(self, NM(418), t239103, SITE(156086)); t239103; });
(void)({ Value t239105 = get(self, NM(418), SITE(156088)); ({ const Value t239104 = add(get(A3_92395, NM(507), SITE(156087)), Value(0.4)); set(t239105, NM(3691), t239104, SITE(156089)); t239104; }); });
(void)({ Value t239107 = get(self, NM(2067), SITE(156091)); ({ const double t239106 = (num(get(v_92406, NM(107), SITE(156090))) * 0.1); set(t239107, NM(423), Value(t239106), SITE(156092)); t239106; }); });
return undefined;
}
}
Value R3_92396 = ({ const Value t239109 = ({ Value t239108 = G.PLACE3_4605; element(t239108, get(self, NM(392), SITE(156093))); }); truthy(t239109) ? t239109 : G.shoprudy_exports_4358; }); Value D9_92397 = ({ const Value t239110 = get(R3_92396, NM(3717), SITE(156094)); truthy(t239110) ? t239110 : listed({Value(1.72), Value(2.36), Value(G.TOP8_4692)}); }); double c2_92398 = (num(({ Value t239111 = get(A3_92395, NM(509), SITE(156095)); add(t239111, get(A3_92395, NM(507), SITE(156096))); })) / 2.0); double half5_92399 = Jmax(1.95, (num(lengthOf(A3_92395, SITE(156097))) / 2.0)); Value need3_92400 = ({ Value t239112 = add(Value(((2.0 * half5_92399) + 0.42)), element(D9_92397, 0.0)); add(t239112, element(D9_92397, 1.0)); }); double k_92401 = ({ double t239113 = (num(w_92392) / num(need3_92400)); Jmin(t239113, (num(h4_92393) / num(element(D9_92397, 2.0)))); }); double y_92402 = Jround((num(h4_92393) - ({ double t239114 = (num(get(R3_92396, NM(3718), SITE(156098))) * k_92401); Jmin(t239114, (num(h4_92393) * 0.36)); }))); double wide3_92403 = ((num(w_92392) / k_92401) - num(need3_92400)); double l_92404 = (((c2_92398 - half5_92399) - 0.22) - num(element(D9_92397, 0.0))); double cx_92405 = (((Jmin(0.5, 0.36) * wide3_92403) * k_92401) - (l_92404 * k_92401));
(void)({ const Value t239115 = made(SHAPE(2429), {Value(function(w17360, "X", 1, {Value(cx_92405), Value(k_92401)}, 2)), Value(y_92402), Value(k_92401), w_92392, h4_92393, Value((y_92402 - (0.42 * k_92401))), Value((y_92402 - (0.42 * k_92401))), Value(cx_92405), Value((0.2 * k_92401))}); set(self, NM(2067), t239115, SITE(156099)); t239115; });
(void)({ const Value t239118 = ({ const Value t239116 = R3_92396; ({ const Value t239117[] = {i_92394, Value(wide3_92403), get(self, NM(398), SITE(156100)), get(self, NM(524), SITE(156101))}; invoke(t239116, NM(418), SITE(156102), t239117, uint32_t(4)); }); }); set(self, NM(418), t239118, SITE(156103)); t239118; });
(void)({ const double t239119 = ((-cx_92405) / k_92401); set(get(self, NM(418), SITE(156104)), NM(37), Value(t239119), SITE(156105)); t239119; });
(void)({ Value t239121 = get(self, NM(418), SITE(156106)); ({ const double t239120 = ((num(w_92392) - cx_92405) / k_92401); set(t239121, NM(264), Value(t239120), SITE(156107)); t239120; }); });
(void)({ const Value t239123 = get(self, NM(418), SITE(156110)); Value t239122 = get(t239123, NM(420), SITE(156108)); if (t239122.none()) { t239122 = Value((num(get(get(self, NM(418), SITE(156111)), NM(156), SITE(156112))) - 0.34)); set(t239123, NM(420), t239122, SITE(156109)); } t239122; });
return undefined;
}
// function 150380
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G14_92437 = c.fn->held_()[0]; const Value car3_92444 = c.fn->held_()[1];  Value p2_92498 = c[0]; 
Value q2_92499 = get(G14_92437, NM(508), SITE(156457));
if (equal(get(self, NM(392), SITE(156458)), TX(2058))) {
{
if ((!truthy(get(car3_92444, NM(1072), SITE(156459))) && !truthy(get(car3_92444, NM(193), SITE(156460))))) {
(void)({ const Value t239512 = p2_92498; ({ const Value t239513[] = {listed({listed({({ const Value t239514[] = {get(q2_92499, NM(0), SITE(156461)), get(get(G14_92437, NM(330), SITE(156462)), NM(0), SITE(156463)), Value(0.42)}; call(G.mix28_4688, undefined, t239514, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t239515[] = {get(q2_92499, NM(0), SITE(156464)), get(get(G14_92437, NM(330), SITE(156465)), NM(0), SITE(156466)), Value(0.37)}; call(G.mix28_4688, undefined, t239515, uint32_t(3)); }), Value(0.012)})}), TX(197), Value(0.02)}; invoke(t239512, NM(215), SITE(156467), t239513, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t239516(listed({Value((-1.0)), Value(1.0)})); t239516.next();) { Value d2_92500 = t239516.now();
(void)({ const Value t239517 = p2_92498; ({ const Value t239518[] = {listed({listed({get(q2_92499, NM(0), SITE(156468)), Value((num(get(q2_92499, NM(33), SITE(156469))) * 0.95))}), listed({Value((num(({ Value t239519 = get(q2_92499, NM(0), SITE(156470)); add(t239519, Value((num(d2_92500) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(13004), Value(0.024)}; invoke(t239517, NM(215), SITE(156471), t239518, uint32_t(3)); }); });
}
(void)({ const Value t239520 = p2_92498; ({ const Value t239521[] = {listed({listed({Value((num(get(q2_92499, NM(0), SITE(156472))) - 0.22)), Value(0.015)}), listed({add(get(q2_92499, NM(0), SITE(156473)), Value(0.18)), Value(0.015)})}), TX(13004), Value(0.026)}; invoke(t239520, NM(215), SITE(156474), t239521, uint32_t(3)); }); });
return undefined;
}
// extras 150504
Value w17399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92573 = c[0]; Value where_92574 = c[1]; 
const Value t239649 = c2_92573; needObject(t239649); Value p_92575 = get(t239649, NM(571), SITE(156633)); Value P14_92576 = get(t239649, NM(601), SITE(156634)); Value V3_92577 = get(t239649, NM(2067), SITE(156635)); Value X_92578 = get(t239649, NM(76), SITE(156636)); Value s2_92579 = get(t239649, NM(81), SITE(156637)); Value t_92580 = get(t239649, NM(93), SITE(156638)); Value B8_92581 = get(V3_92577, NM(799), SITE(156639)); Value k_92582 = get(V3_92577, NM(107), SITE(156640)); Value at11_92583 = Value(function(w17400, "at11", 3, {p_92575, X_92578, B8_92581, k_92582}, 2));
if (truthy(({ Value t239650 = G.PLACE3_4605; element(t239650, get(self, NM(392), SITE(156641))); }))) {
(void)({ Value t239652; t239652 = ({ const Value t239654 = ({ Value t239653 = G.PLACE3_4605; element(t239653, get(self, NM(392), SITE(156642))); }); const Value t239655 = get(t239654, NM(3242), SITE(156643)); if (t239655.none()) goto L239651; ({ const Value t239656[] = {c2_92573, where_92574, at11_92583}; call(t239655, t239654, t239656, uint32_t(3)); }); }); L239651: t239652; });
} else {
if (equal(get(self, NM(392), SITE(156644)), TX(2705))) {
{
if (equal(where_92574, TX(1059))) {
{
if (truthy(get(s2_92579, NM(864), SITE(156645)))) {
(void)({ Value t239657 = add(get(get(get(P14_92576, NM(6), SITE(156646)), NM(1414), SITE(156647)), NM(0), SITE(156648)), Value(0.16)); f17400(t239657, Value(0.0), Value(function(w17401, "", 1, {t_92580}, 2)), p_92575, X_92578, B8_92581, k_92582); });
} else {
(void)({ Value t239658 = add(get(get(get(P14_92576, NM(6), SITE(156649)), NM(1414), SITE(156650)), NM(0), SITE(156651)), Value(0.16)); f17400(t239658, Value(0.0), Value(function(w17403, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
}
}
if (truthy(({ const bool t239659 = equal(where_92574, TX(645)); !t239659 ? Value(t239659) : get(s2_92579, NM(3719), SITE(156652)); }))) {
{
double u_92592 = Jmod((num(t_92580) * 0.05), 1.0); Value a2_92593 = ({ const Value t239660[] = {add(element(get(P14_92576, NM(346), SITE(156653)), 1.0), Value(0.5)), add(get(P14_92576, NM(264), SITE(156654)), Value(0.3)), Value(u_92592)}; call(G.mix28_4688, undefined, t239660, uint32_t(3)); }); double y_92594 = (0.62 + (0.1 * std::sin((u_92592 * 9.0))));
(void)({ const Value t239661 = p_92575; ({ const Value t239662[] = {({ const Value t239663[] = {a2_92593}; call(X_92578, undefined, t239663, uint32_t(1)); }), ({ Value t239664 = get(V3_92577, NM(33), SITE(156655)); add(t239664, Value((y_92594 * num(k_92582)))); }), Value(function(w17405, "", 1, {t_92580}, 2))}; invoke(t239661, NM(6), SITE(156656), t239662, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t239665 = equal(where_92574, TX(645)); !t239665 ? Value(t239665) : get(s2_92579, NM(292), SITE(156657)); }))) {
(void)({ const Value t239666 = p_92575; ({ const Value t239667[] = {({ const Value t239668[] = {add(get(P14_92576, NM(420), SITE(156658)), Value(0.7))}; call(X_92578, undefined, t239668, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156659)), Value(function(w17406, "", 1, {t_92580}, 2))}; invoke(t239666, NM(6), SITE(156660), t239667, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_92574, TX(1059))) {
(void)({ Value t239669 = get(get(get(P14_92576, NM(6), SITE(156661)), NM(3692), SITE(156662)), NM(0), SITE(156663)); Value t239670 = get(get(get(P14_92576, NM(6), SITE(156664)), NM(3692), SITE(156665)), NM(33), SITE(156666)); f17400(t239669, t239670, Value(function(w17408, "", 1, {s2_92579}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239671 = equal(where_92574, TX(1059)); !t239671 ? Value(t239671) : get(s2_92579, NM(3722), SITE(156667)); }))) {
(void)({ Value t239672 = add(get(P14_92576, NM(2041), SITE(156668)), Value(0.6)); f17400(t239672, Value(1.6), Value(function(w17409, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
Value w_92599 = get(get(P14_92576, NM(6), SITE(156669)), NM(2043), SITE(156670));
if (truthy(({ const bool t239673 = equal(where_92574, TX(1059)); !t239673 ? Value(t239673) : get(s2_92579, NM(3723), SITE(156671)); }))) {
(void)({ Value t239675 = ({ Value t239674 = get(w_92599, NM(0), SITE(156672)); add(t239674, Value((num(get(w_92599, NM(32), SITE(156673))) * 0.62))); }); Value t239676 = add(get(w_92599, NM(33), SITE(156674)), Value(0.3)); f17400(t239675, t239676, Value(function(w17410, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239677 = equal(where_92574, TX(1059)); !t239677 ? Value(t239677) : get(s2_92579, NM(3724), SITE(156675)); }))) {
(void)({ Value t239679 = ({ Value t239678 = get(w_92599, NM(0), SITE(156676)); add(t239678, Value((num(get(w_92599, NM(32), SITE(156677))) * 0.3))); }); Value t239680 = add(get(w_92599, NM(33), SITE(156678)), Value(0.5)); f17400(t239679, t239680, Value(function(w17411, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const Value t239682 = ({ const bool t239681 = equal(where_92574, TX(645)); !t239681 ? Value(t239681) : get(s2_92579, NM(3726), SITE(156679)); }); !truthy(t239682) ? t239682 : Value(!truthy(get(self, NM(304), SITE(156680)))); }))) {
{
double L2_92605 = (({ Value t239683 = get(P14_92576, NM(264), SITE(156681)); (num(t239683) - num(get(P14_92576, NM(37), SITE(156682)))); }) + 1.0); double a2_92606 = ({ double t239684 = (num(get(P14_92576, NM(37), SITE(156683))) - 0.4); (t239684 + Jmod((num(t_92580) * 0.16), L2_92605)); });
(void)({ const Value t239685 = p_92575; ({ const Value t239686[] = {({ const Value t239687[] = {Value(a2_92606)}; call(X_92578, undefined, t239687, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156684)), Value(function(w17412, "", 1, {t_92580}, 2))}; invoke(t239685, NM(6), SITE(156685), t239686, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// back 150880
Value w17479(const Call& c) { (void)c;     Value p_92757 = c[0]; Value P14_92758 = c[1]; 
return ({ const Value t240180 = p_92757; ({ const Value t240181[] = {add(get(P14_92758, NM(97), SITE(157124)), Value(0.15)), Value(0.02), Value(function(w17480, "", 1, {}, 2))}; invoke(t240180, NM(404), SITE(157125), t240181, uint32_t(3)); }); });
}
// hem 151616
double f17598(Value a2_93077, Value u_93070) { 
return ({ double t240938 = ({ double t240935 = (0.2 + (0.035 * std::sin((num(a2_93077) * 5.1)))); (t240935 + (0.02 * std::sin(((num(a2_93077) * 11.0) + 1.0)))); }); (t240938 + ({ double t240937 = (0.05 * std::sin(({ double t240936 = (num(u_93070) * 9.0); (t240936 + (num(a2_93077) * 2.0)); }))); (t240937 * Jmin(1.0, (num(u_93070) * 6.0))); })); });
}
// lit6 151836
double f17617(double a2_93207, Value y_93208) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_93207 - 0.7), 2.0) / 14.0) + (Jpow((num(y_93208) - 1.4), 2.0) / 7.0))))));
}
// function 153072
Value w17777(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3]; const Value r_93945 = c.fn->held_()[4];  Value p_93949 = c[0]; 
return ({ const Value t243160 = p_93949; ({ const Value t243161[] = {Value((-0.012)), Value(0.0), Value(function(w17778, "", 1, {Value(w_93916), Value(h4_93917), col_93946, more7_93948}, 2)), r_93945}; invoke(t243160, NM(404), SITE(159323), t243161, uint32_t(4)); }); });
}
// function 153490
Value w17832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_94093 = c.fn->held_()[0]; const double gap3_94094 = num(c.fn->held_()[1]); const Value p_94091 = c.fn->held_()[2]; const Value size2_94095 = c.fn->held_()[3];  const Value t243626 = listOf(c[0]); Value at11_94096 = element(t243626, 0.0); Value what_94097 = element(t243626, 1.0); Value v_94098 = element(t243626, 2.0); Value i_94099 = c[1]; 
double u_94100 = (num(get(self, NM(93), SITE(159703))) - num(at11_94096));
if ((u_94100 <= 0.0)) {
return undefined;
}
double a2_94101 = ({ double t243628 = ({ double t243627 = (G.WIDE11_4845 / 2.0); (t243627 + ((num(i_94099) - ((num(n3_94093) - 1.0) / 2.0)) * gap3_94094)); }); (t243628 - (less(n3_94093, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_94102 = ({ Value t243632 = ({ const Value t243629 = self; ({ const Value t243630[] = {Value(a2_94101)}; invoke(t243629, NM(195), SITE(159704), t243630, uint32_t(1)); }); }); add(t243632, Value((0.14 * (1.0 - num(({ const Value t243631[] = {Value(u_94100), Value(0.0), Value(0.24)}; call(G.st3_4843, undefined, t243631, uint32_t(3)); })))))); }); double sway_94103 = (truthy(get(self, NM(497), SITE(159705))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_94100))) * std::cos((u_94100 * 8.5))) * (truthy(Jmod(num(i_94099), 2.0)) ? 1.0 : (-1.0)))); const Value t243633 = listOf(G.SLIP_4852); Value w_94104 = element(t243633, 0.0); Value h4_94105 = element(t243633, 1.0); double lean5_94106 = ((num(({ const Value t243634[] = {Value(8.0), i_94099}; call(G.hash_29, undefined, t243634, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t243635 = p_94091; ({ const Value t243636[] = {Value((a2_94101 + 0.004)), Value((num(y_94102) - 0.004)), Value(function(w17833, "", 1, {w_94104, h4_94105}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243635, NM(404), SITE(159706), t243636, uint32_t(4)); }); });
(void)({ const Value t243637 = p_94091; ({ const Value t243638[] = {Value(a2_94101), y_94102, Value(function(w17834, "", 1, {w_94104, h4_94105, i_94099, what_94097, size2_94095, v_94098, self}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243637, NM(404), SITE(159707), t243638, uint32_t(4)); }); });
return undefined;
}
// function 153923
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94370 = c[0]; 
(void)({ const Value t244284 = p3_94370; ({ const Value t244285[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15609), G.INK20_4864, Value(0.001), Value(0.0014)}; invoke(t244284, NM(97), SITE(160128), t244285, uint32_t(8)); }); });
(void)({ const Value t244286 = p3_94370; ({ const Value t244287[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15457), G.INK20_4864, Value(0.0012)}; invoke(t244286, NM(571), SITE(160129), t244287, uint32_t(4)); }); });
(void)({ const Value t244288 = p3_94370; ({ const Value t244289[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15610), Value(0.0)}; invoke(t244288, NM(571), SITE(160130), t244289, uint32_t(3)); }); });
return undefined;
}
// X 155294
Value w18114(const Call& c) { (void)c;   const Value P14_95036 = c.fn->held_()[0]; const Value cx_95033 = c.fn->held_()[1]; const double M6_95029 = num(c.fn->held_()[2]);  Value a2_95037 = c[0]; 
return Value((num(add(Value((num(a2_95037) - num(get(P14_95036, NM(99), SITE(160883))))), cx_95033)) * M6_95029));
}
// count 155420
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_95085 = c.fn->held_()[0];  Value v_95091 = c[0]; 
Value b_95092 = ({ const Value t246210 = el2_95085; ({ const Value t246211[] = {TX(15894)}; invoke(t246210, NM(2232), SITE(161012), t246211, uint32_t(1)); }); });
if (truthy(b_95092)) {
{
(void)({ const Value t246213 = ({ const Value t246212[] = {v_95091}; call(G.___4932, undefined, t246212, uint32_t(1)); }); set(b_95092, NM(2172), t246213, SITE(161013)); t246213; });
(void)({ const Value t246214 = get(b_95092, NM(43), SITE(161014)); ({ const Value t246215[] = {TX(15895), Value(less(v_95091, Value(0.0), 0))}; invoke(t246214, NM(44), SITE(161015), t246215, uint32_t(2)); }); });
}
}
return undefined;
}
// click 155558
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95122 = c[0]; 
Value b_95123 = ({ const Value t246398 = get(e_95122, NM(3299), SITE(161200)); ({ const Value t246399[] = {TX(13329)}; invoke(t246398, NM(3300), SITE(161201), t246399, uint32_t(1)); }); });
if (truthy(({ const Value t246403 = ({ const bool t246400 = !truthy(b_95123); t246400 ? Value(t246400) : get(b_95123, NM(2250), SITE(161202)); }); truthy(t246403) ? t246403 : Value(!truthy(({ const Value t246401 = get(self, NM(290), SITE(161203)); ({ const Value t246402[] = {b_95123}; invoke(t246401, NM(2207), SITE(161204), t246402, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_95124 = get(b_95123, NM(2224), SITE(161205));
if (!looseEqual(get(d_95124, NM(753), SITE(161206)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161207)))) {
{
(void)({ Value t246405; t246405 = ({ const Value t246406 = get(G.Runs_4357, NM(907), SITE(161208)); if (t246406.none()) goto L246404; ({ const Value t246407[] = {Value(num(get(d_95124, NM(753), SITE(161209))))}; invoke(t246406, NM(2495), SITE(161210), t246407, uint32_t(1)); }); }); L246404: t246405; });
(void)({ const Value t246408[] = {Value(function(w18165, "", 0, {}, 2)), Value(700.0)}; call(global(NM(999), SITE(161211)), undefined, t246408, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(3760), SITE(161212)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161213)))) {
{
(void)({ Value t246410; t246410 = ({ const Value t246411 = get(self, NM(3283), SITE(161214)); const Value t246412 = get(t246411, NM(3760), SITE(161215)); if (t246412.none()) goto L246409; ({ const Value t246413[] = {Value(true)}; call(t246412, t246411, t246413, uint32_t(1)); }); }); L246409: t246410; });
(void)({ const Value t246414[] = {Value(function(w18166, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(999), SITE(161216)), undefined, t246414, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_95123, get(get(self, NM(82), SITE(161217)), NM(204), SITE(161218)))) {
return ({ ({ const Value t246415 = get(self, NM(82), SITE(161219)); invoke(t246415, NM(1600), SITE(161220), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(907), SITE(161221)), NM(204), SITE(161222)))) {
return ({ ({ const Value t246416 = get(self, NM(907), SITE(161223)); invoke(t246416, NM(1600), SITE(161224), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(3755), SITE(161225)), NM(204), SITE(161226)))) {
{
if (truthy(({ const Value t246418 = ({ const Value t246417 = get(self, NM(3755), SITE(161227)); invoke(t246417, NM(1600), SITE(161228), nullptr, uint32_t(0)); }); truthy(t246418) ? t246418 : Value(!truthy(get(d_95124, NM(886), SITE(161229)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_95124, NM(392), SITE(161230)), null)) {
{
(void)({ const Value t246419 = get(self, NM(331), SITE(161231)); ({ const Value t246420[] = {get(d_95124, NM(392), SITE(161232))}; invoke(t246419, NM(899), SITE(161233), t246420, uint32_t(1)); }); });
return ({ const Value t246421 = self; ({ const Value t246422[] = {Value(true)}; invoke(t246421, NM(271), SITE(161234), t246422, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(484), SITE(161235)), null)) {
{
(void)({ const Value t246423 = self; invoke(t246423, NM(1971), SITE(161236), nullptr, uint32_t(0)); });
Value f3_95125 = (equal(get(d_95124, NM(484), SITE(161241)), TX(70)) ? ({ const Value t246424[] = {get(self, NM(81), SITE(161237)), element(get(self, NM(6), SITE(161238)), 1.0)}; call(G.walkRound_4754, undefined, t246424, uint32_t(2)); }) : ({ Value t246425 = get(self, NM(3763), SITE(161239)); element(t246425, num(get(d_95124, NM(484), SITE(161240)))); }));
if (truthy(({ const bool t246426 = equal(get(d_95124, NM(484), SITE(161242)), TX(70)); !t246426 ? Value(t246426) : f3_95125; }))) {
{
Value l_95126 = ({ const Value t246427 = get(get(self, NM(81), SITE(161243)), NM(1654), SITE(161244)); ({ const Value t246428[] = {Value(function(w18167, "", 1, {self}, 2))}; invoke(t246427, NM(326), SITE(161245), t246428, uint32_t(1)); }); });
if (truthy(l_95126)) {
{
(void)({ const Value t246433 = ({ const Value t246431 = ({ const Value t246429 = global(NM(2), SITE(161246)); ({ const Value t246430[] = {get(get(f3_95125, NM(755), SITE(161247)), NM(191), SITE(161248))}; invoke(t246429, NM(415), SITE(161249), t246430, uint32_t(1)); }); }); ({ const Value t246432[] = {Value(function(w18168, "", 1, {f3_95125}, 2))}; invoke(t246431, NM(4), SITE(161250), t246432, uint32_t(1)); }); }); set(l_95126, NM(3314), t246433, SITE(161251)); t246433; });
(void)({ const Value t246434 = self; invoke(t246434, NM(54), SITE(161252), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_95125)) {
(void)({ const Value t246435 = get(self, NM(484), SITE(161253)); ({ const Value t246436[] = {f3_95125, Value(function(w18169, "", 0, {self}, 2))}; invoke(t246435, NM(425), SITE(161254), t246436, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(886), SITE(161255)), null)) {
{
(void)({ const Value t246437 = e_95122; invoke(t246437, NM(3322), SITE(161256), nullptr, uint32_t(0)); });
return ({ const Value t246438 = self; ({ Arr* t246439 = array(1); spread(t246439, ({ const Value t246440 = global(NM(2313), SITE(161257)); ({ const Value t246441[] = {get(d_95124, NM(886), SITE(161258))}; invoke(t246440, NM(3291), SITE(161259), t246441, uint32_t(1)); }); })); const Value t246439r = invoke(t246438, NM(3758), SITE(161260), t246439->a, uint32_t(t246439->n)); keep(t246439); t246439r; }); });
}
}
if (!looseEqual(get(d_95124, NM(1738), SITE(161261)), null)) {
{
(void)({ Value t246444 = get(self, NM(1738), SITE(161264)); Value t246445 = get(d_95124, NM(1738), SITE(161265)); ({ const bool t246443 = !truthy(({ Value t246442 = get(self, NM(1738), SITE(161262)); element(t246442, get(d_95124, NM(1738), SITE(161263))); })); put(t246444, t246445, Value(t246443)); t246443; }); });
return ({ const Value t246446 = self; ({ const Value t246447[] = {Value(true)}; invoke(t246446, NM(271), SITE(161266), t246447, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1921), SITE(161267)), null)) {
{
(void)({ const double t246449 = (Jround((num(({ Value t246448 = get(self, NM(1921), SITE(161268)); add(t246448, Value(num(get(d_95124, NM(1921), SITE(161269))))); })) * 100.0)) / 100.0); set(self, NM(1921), Value(t246449), SITE(161270)); t246449; });
return ({ const Value t246450 = self; ({ const Value t246451[] = {Value(true)}; invoke(t246450, NM(271), SITE(161271), t246451, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(150), SITE(161272)), null)) {
{
(void)({ const double t246452 = num(get(d_95124, NM(150), SITE(161273))); set(self, NM(1921), Value(t246452), SITE(161274)); t246452; });
return ({ const Value t246453 = self; ({ const Value t246454[] = {Value(true)}; invoke(t246453, NM(271), SITE(161275), t246454, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1313), SITE(161276)), null)) {
{
if (!equal(get(self, NM(265), SITE(161277)), TX(4525))) {
{
(void)({ const Value t246455 = TX(4525); set(self, NM(265), t246455, SITE(161278)); t246455; });
return ({ const Value t246456 = self; ({ const Value t246457[] = {Value(true)}; invoke(t246456, NM(271), SITE(161279), t246457, uint32_t(1)); }); });
}
}
(void)({ Value t246459; t246459 = ({ const Value t246460 = get(self, NM(3283), SITE(161280)); const Value t246461 = get(t246460, NM(3764), SITE(161281)); if (t246461.none()) goto L246458; call(t246461, t246460, nullptr, uint32_t(0)); }); L246458: t246459; });
return ({ const Value t246462 = self; invoke(t246462, NM(425), SITE(161282), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_95124, NM(1859), SITE(161283)), null)) {
{
(void)({ const double t246463 = num(get(d_95124, NM(1859), SITE(161284))); set(self, NM(171), Value(t246463), SITE(161285)); t246463; });
Value l_95129 = ({ const Value t246464 = get(get(self, NM(81), SITE(161286)), NM(1654), SITE(161287)); ({ const Value t246465[] = {Value(function(w18170, "", 1, {self}, 2))}; invoke(t246464, NM(326), SITE(161288), t246465, uint32_t(1)); }); });
if (truthy(l_95129)) {
{
(void)({ const Value t246467 = ({ const Value t246466[] = {get(self, NM(81), SITE(161289)), TX(14433), get(l_95129, NM(1), SITE(161290))}; call(G.act2_5988, undefined, t246466, uint32_t(3)); }); set(self, NM(81), t246467, SITE(161291)); t246467; });
(void)({ const Value t246468 = self; invoke(t246468, NM(54), SITE(161292), nullptr, uint32_t(0)); });
}
}
Value own8_95130 = (truthy(l_95129) ? null : ({ const Value t246469 = get(get(self, NM(81), SITE(161293)), NM(1363), SITE(161294)); ({ const Value t246470[] = {Value(function(w18171, "", 1, {self}, 2))}; invoke(t246469, NM(326), SITE(161295), t246470, uint32_t(1)); }); }));
(void)({ Value t246472; t246472 = ({ const Value t246473 = get(self, NM(3283), SITE(161296)); const Value t246474 = get(t246473, NM(1859), SITE(161297)); if (t246474.none()) goto L246471; ({ const Value t246475[] = {({ Value t246477 = get(self, NM(81), SITE(161298)); f4499(t246477, ({ const Value t246476 = own8_95130; truthy(t246476) ? t246476 : get(l_95129, NM(898), SITE(161299)); })); }), (truthy(({ Value t246479; t246479 = ({ const Value t246480 = own8_95130; if (t246480.none()) goto L246478; get(t246480, NM(1818), SITE(161300)); }); L246478: t246479; })) ? Value(function(w18172, "", 0, {own8_95130, self}, 2)) : null)}; call(t246474, t246473, t246475, uint32_t(2)); }); }); L246471: t246472; });
return ({ const Value t246481 = self; ({ const Value t246482[] = {Value(true)}; invoke(t246481, NM(271), SITE(161301), t246482, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(200), SITE(161302)), null)) {
{
(void)({ Value t246484; t246484 = ({ const Value t246485 = get(self, NM(3283), SITE(161303)); const Value t246486 = get(t246485, NM(200), SITE(161304)); if (t246486.none()) goto L246483; ({ const Value t246487[] = {Value(num(get(d_95124, NM(200), SITE(161305))))}; call(t246486, t246485, t246487, uint32_t(1)); }); }); L246483: t246484; });
return ({ const Value t246488 = self; ({ const Value t246489[] = {Value(true)}; invoke(t246488, NM(271), SITE(161306), t246489, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(2158), SITE(161307)), null)) {
return ({ const Value t246490 = self; invoke(t246490, NM(2158), SITE(161308), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_95124, NM(1459), SITE(161309)), null)) {
{
Value a2_95133 = listed({TX(2025)});
if (truthy(get(self, NM(1921), SITE(161310)))) {
(void)({ const Value t246491 = a2_95133; ({ const Value t246492[] = {get(self, NM(1921), SITE(161311))}; invoke(t246491, NM(5), SITE(161312), t246492, uint32_t(1)); }); });
}
return ({ const Value t246493 = self; ({ const Value t246494[] = {a2_95133}; invoke(t246493, NM(890), SITE(161313), t246494, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(86), SITE(161314)), null)) {
{
Value c2_95134 = ({ Value t246495 = get(self, NM(83), SITE(161315)); element(t246495, num(get(d_95124, NM(86), SITE(161316)))); });
if (!truthy(c2_95134)) {
return undefined;
}
if (truthy(get(c2_95134, NM(479), SITE(161317)))) {
return ({ const Value t246496 = self; ({ Arr* t246497 = array(1); spread(t246497, get(c2_95134, NM(479), SITE(161318))); const Value t246497r = invoke(t246496, NM(3758), SITE(161319), t246497->a, uint32_t(t246497->n)); keep(t246497); t246497r; }); });
}
if (!looseEqual(get(c2_95134, NM(385), SITE(161320)), null)) {
return ({ const Value t246498 = self; ({ const Value t246499[] = {c2_95134}; invoke(t246498, NM(892), SITE(161321), t246499, uint32_t(1)); }); });
}
Value key7_95135 = ({ const Value t246500 = global(NM(2313), SITE(161322)); ({ const Value t246501[] = {get(c2_95134, NM(890), SITE(161323))}; invoke(t246500, NM(2314), SITE(161324), t246501, uint32_t(1)); }); });
if (truthy(({ const Value t246503 = ({ Value t246502 = G.SURE_4935; element(t246502, element(get(c2_95134, NM(890), SITE(161325)), 0.0)); }); !truthy(t246503) ? t246503 : Value(!equal(get(self, NM(265), SITE(161326)), key7_95135)); }))) {
{
(void)({ const Value t246504 = key7_95135; set(self, NM(265), t246504, SITE(161327)); t246504; });
return ({ const Value t246505 = self; ({ const Value t246506[] = {Value(true)}; invoke(t246505, NM(271), SITE(161328), t246506, uint32_t(1)); }); });
}
}
return ({ const Value t246507 = self; ({ const Value t246508[] = {get(c2_95134, NM(890), SITE(161329))}; invoke(t246507, NM(890), SITE(161330), t246508, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155875
Value w18250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95291 = c.fn->held_()[0];   
return ({ const Value t247125 = ({ const Value t247123 = l_95291; ({ const Value t247124[] = {Value(function(w18251, "", 1, {self}, 2))}; invoke(t247123, NM(41), SITE(161994), t247124, uint32_t(1)); }); }); ({ const Value t247126[] = {TX(26)}; invoke(t247125, NM(42), SITE(161995), t247126, uint32_t(1)); }); });
}
// read5 156006
Value w18302(const Call& c) { (void)c;     Value f3_95416 = c[0]; 
return ({ const Value t247485 = ({ const Value t247483[] = {({ const Value t247484[] = {glue({TX(16134), f3_95416, TX(13614)}), TX(12602)}; construct(global(NM(3009), SITE(162379)), t247484, uint32_t(2)); })}; call(global(NM(1213), SITE(162378)), undefined, t247483, uint32_t(1)); }); ({ const Value t247486[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t247485, NM(1224), SITE(162380), t247486, uint32_t(1)); }); });
}
// function 156959
Value w18412(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95518 = c.fn->held_()[0];   
(void)(G.woke_5061 = ({ const Value t248079 = global(NM(997), SITE(162923)); invoke(t248079, NM(907), SITE(162924), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t248082 = equal(q2_95518, TX(13303)); !t248082 ? Value(t248082) : ({ const Value t248080 = get(G.body2_4940, NM(43), SITE(162925)); ({ const Value t248081[] = {TX(4360)}; invoke(t248080, NM(2207), SITE(162926), t248081, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157097
Value w18437(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95545 = c.fn->held_()[0];  Value e_95548 = c[0]; 
if (equal(get(G.S36_4966, NM(288), SITE(163049)), TX(2607))) {
{
(void)f18436(e_95548);
{ try {
(void)({ const Value t248202 = f3_95545; ({ const Value t248203[] = {get(e_95548, NM(2220), SITE(163050))}; invoke(t248202, NM(2221), SITE(163051), t248203, uint32_t(1)); }); });
}
 catch (Thrown& t248201) { (void)t248201; 
} }
}
}
return undefined;
}
// function 157480
Value w18546(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95671 = c.fn->held_()[0];  Value t_95686 = c[0]; 
if (truthy(({ const Value t248913 = G.drivers_3935; ({ const Value t248914[] = {t_95686}; invoke(t248913, NM(3790), SITE(163711), t248914, uint32_t(1)); }); }))) {
(void)({ const Value t248915 = global(NM(2296), SITE(163712)); invoke(t248915, NM(3774), SITE(163713), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t248916 = TX(16595); set(b_95671, NM(2172), t248916, SITE(163714)); t248916; });
}
return undefined;
}
// function 157574
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5122 = Value(0.0));
if (truthy(({ const Value t248917 = G.sheet8_5089; !truthy(t248917) ? t248917 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f35, "townfolk.js:54 h4"},
{(const void*)f176, "germanchurches.js:49 h4"},
{(const void*)w303, "road.js:155 function"},
{(const void*)f328, "road.js:37 sea"},
{(const void*)w333, "road.js:42 function"},
{(const void*)f338, "road.js:48 code"},
{(const void*)f452, "massif.js:18 skyline"},
{(const void*)w577, "figure.js:200 box"},
{(const void*)w584, "figure.js:200 tyre"},
{(const void*)f607, "fauna.js:187 trace_"},
{(const void*)w739, "roadstop.js:34 Y"},
{(const void*)w810, "restplace.js:69 function"},
{(const void*)w863, "stationlocal.js:70 function"},
{(const void*)g1021, "stationwild.js:11 cuff"}, {(const void*)w1021, "stationwild.js:11 cuff"},
{(const void*)g1027, "stationwild.js:16 function"}, {(const void*)w1027, "stationwild.js:16 function"},
{(const void*)w1059, "stationwild.js:28 function"},
{(const void*)g1061, "stationwild.js:30 function"}, {(const void*)w1061, "stationwild.js:30 function"},
{(const void*)w1064, "stationwild.js:30 function"},
{(const void*)g1075, "stationwild.js:33 function"}, {(const void*)w1075, "stationwild.js:33 function"},
{(const void*)w1112, "stationwild.js:54 function"},
{(const void*)g1197, "stationrest.js:55 function"}, {(const void*)w1197, "stationrest.js:55 function"},
{(const void*)w1331, "stationmoon.js:17 function"},
{(const void*)w1368, "stationmoon.js:31 function"},
{(const void*)w1440, "africabeasts.js:109 function"},
{(const void*)f1489, "carpipes.js:41 plate"},
{(const void*)f1558, "carart.js:1334 drawCar"}, {(const void*)w1558, "carart.js:1334 drawCar"},
{(const void*)f1681, "roadpaint.js:30 trace3"},
{(const void*)f1710, "roadpaint.js:63 dashes"},
{(const void*)w1719, "roadpaint.js:67 function"},
{(const void*)f1781, "skylight.js:9 above"},
{(const void*)f1797, "clouds.js:195 put5"},
{(const void*)f1875, "roadview.js:203 tan"}, {(const void*)w1875, "roadview.js:203 tan"},
{(const void*)f1890, "roadview.js:305 glareLow"},
{(const void*)w1920, "roadview.js:349 function"},
{(const void*)f1977, "roadview.js:454 fits3"},
{(const void*)f2132, "roadview.js:177 seaAt"}, {(const void*)w2132, "roadview.js:177 seaAt"},
{(const void*)w2154, "roadview.js:261 function"},
{(const void*)f2170, "roadview.js:519 RZ"},
{(const void*)w2199, "roadview.js:707 function"},
{(const void*)w2221, "alpsvillage.js:35 function"},
{(const void*)f2412, "nevadacity.js:130 glitterFronts"}, {(const void*)w2412, "nevadacity.js:130 glitterFronts"},
{(const void*)f2426, "nevadacity.js:154 mk"}, {(const void*)w2426, "nevadacity.js:154 mk"},
{(const void*)f2435, "nevadacity.js:160 hid"}, {(const void*)w2435, "nevadacity.js:160 hid"},
{(const void*)f2553, "asiaview.js:83 h4"},
{(const void*)w2559, "asiaview.js:87 function"},
{(const void*)w2673, "asiaplaces.js:125 function"},
{(const void*)w2674, "asiaplaces.js:125 function"},
{(const void*)f2869, "moonlock.js:77 lockSounds"}, {(const void*)w2869, "moonlock.js:77 lockSounds"},
{(const void*)f3114, "moonlockview.js:37 lockWalls"},
{(const void*)f3118, "moonlockview.js:54 fit3"},
{(const void*)w3139, "moonlockview.js:101 function"},
{(const void*)f3148, "moonlockview.js:121 lockPanels"},
{(const void*)f3209, "dreamview.js:167 fronts13"}, {(const void*)w3209, "dreamview.js:167 fronts13"},
{(const void*)f3215, "dreamview.js:171 house5"},
{(const void*)f3233, "japankit.js:141 hi"},
{(const void*)w3266, "japantokyo.js:15 function"},
{(const void*)f3466, "japanroad.js:14 farwall"},
{(const void*)f3488, "mould.js:11 at11"},
{(const void*)w3494, "mould.js:14 closePath"},
{(const void*)w3578, "form3.js:62 function"},
{(const void*)f3588, "form3.js:75 order"},
{(const void*)w3641, "form3.js:114 function"},
{(const void*)f3779, "meet.js:43 p"},
{(const void*)w3889, "solid.js:23 front"},
{(const void*)w3963, "solid.js:72 function"},
{(const void*)w3990, "solid.js:97 function"},
{(const void*)f4011, "solid.js:120 up6"},
{(const void*)w4087, "traffic.js:622 function"},
{(const void*)w4194, "order.js:10 function"},
{(const void*)f4220, "rival.js:29 speed"},
{(const void*)f4307, "builder.js:16 dreamFor"},
{(const void*)f4450, "career.js:429 mk"},
{(const void*)w4493, "career.js:664 function"},
{(const void*)w4534, "career.js:784 function"},
{(const void*)w4555, "career.js:825 function"},
{(const void*)w4681, "shopmarta.js:13 function"},
{(const void*)w4762, "shopollie.js:70 function"},
{(const void*)w4803, "shopollie.js:144 function"},
{(const void*)w4895, "shophome.js:64 function"},
{(const void*)w4956, "shopshed.js:130 function"},
{(const void*)w5189, "shopacts.js:84 function"},
{(const void*)w5221, "shopacts.js:147 at"},
{(const void*)w5250, "shopvoice.js:30 function"},
{(const void*)w5262, "shopdeal.js:26 function"},
{(const void*)w5265, "shopdeal.js:27 function"},
{(const void*)f5335, "shopbig.js:54 y"},
{(const void*)f5411, "main.js:380 buttons"},
{(const void*)w5412, "main.js:381 function"},
{(const void*)f5432, "main.js:545 picture3"},
{(const void*)w5467, "report.js:18 function"},
{(const void*)w5472, "report.js:23 fault"},
{(const void*)w5506, "ready.js:15 say"},
{(const void*)w5557, "motion.js:101 line"},
{(const void*)w5597, "draw.js:52 chip"},
{(const void*)w5726, "dials2.js:72 live"},
{(const void*)w5759, "dials2.js:175 function"},
{(const void*)w5895, "dials.js:63 line"},
{(const void*)w5919, "dials.js:100 function"},
{(const void*)f5993, "dials.js:276 rnd5"},
{(const void*)f5994, "dials.js:276 side7"},
{(const void*)w6053, "dials.js:369 function"},
{(const void*)w6065, "dials.js:380 X"},
{(const void*)w6077, "dials.js:391 pos"},
{(const void*)w6211, "water.js:66 shores"},
{(const void*)w6254, "germanyview.js:87 ground"},
{(const void*)w6339, "germanydom.js:58 squares"},
{(const void*)w6373, "alpsview.js:33 function"},
{(const void*)w6462, "alpsview.js:155 forester"},
{(const void*)w6504, "germanysights.js:77 hopbarn"},
{(const void*)w6688, "germanylittles.js:45 whitegate"},
{(const void*)w6711, "germanylittles.js:89 tourgroup"},
{(const void*)w6738, "europe.js:15 terrace"},
{(const void*)w6748, "europe.js:39 species"},
{(const void*)w6808, "roadhorn.js:10 rush"},
{(const void*)w6827, "roadhorn.js:66 horn"},
{(const void*)w6875, "roadfast.js:75 hear"},
{(const void*)f6910, "roadclose.js:54 calm2"}, {(const void*)w6910, "roadclose.js:54 calm2"},
{(const void*)w6951, "roadroom.js:55 claim"},
{(const void*)w6963, "roadhand.js:16 wrong"},
{(const void*)w6981, "roadhand.js:60 soft"},
{(const void*)w7005, "traffic.js:21 wish"},
{(const void*)w7014, "traffic.js:37 sane"},
{(const void*)w7103, "figure.js:67 cheer"},
{(const void*)w7170, "figure.js:135 back"},
{(const void*)w7204, "wildkin.js:25 grow"},
{(const void*)w7270, "roadside.js:88 r"},
{(const void*)w7299, "moonsuit.js:6 q"},
{(const void*)w7351, "roadstop.js:79 front"},
{(const void*)w7386, "roadstop.js:134 function"},
{(const void*)g7532, "stationplays.js:102 function"}, {(const void*)w7532, "stationplays.js:102 function"},
{(const void*)w7538, "stationplays.js:106 function"},
{(const void*)w7578, "stationway.js:47 deepIn"},
{(const void*)w7679, "stationlife.js:162 cap"},
{(const void*)w7754, "stationlife.js:242 wheel2"},
{(const void*)w7769, "stationlife.js:255 chair"},
{(const void*)w7819, "roadsky.js:32 rnd"},
{(const void*)w7963, "carart.js:1319 function"},
{(const void*)w8098, "roadage.js:158 ageOf"},
{(const void*)w8110, "cloudpaint.js:10 perlin"},
{(const void*)w8166, "cloudpaint.js:178 function"},
{(const void*)w8176, "skylight.js:14 DOM7"},
{(const void*)w8260, "wild.js:54 broken"},
{(const void*)w8292, "wild.js:95 function"},
{(const void*)f8378, "weatherview.js:144 wide3"},
{(const void*)w8399, "light.js:21 tintOf"},
{(const void*)w8444, "roadview.js:39 function"},
{(const void*)w8540, "alpssights.js:57 malga"},
{(const void*)w8625, "alpsvillage.js:84 regions3"},
{(const void*)w8646, "alpsland.js:22 function"},
{(const void*)w8677, "alpsregions.js:5 chest"},
{(const void*)w8680, "alpsregions.js:7 function"},
{(const void*)w8723, "alpslittles.js:40 applecrates"},
{(const void*)w8822, "nevadaview.js:39 prickly"},
{(const void*)w8826, "nevadaview.js:39 function"},
{(const void*)f8886, "nevadaview.js:252 thick"},
{(const void*)w8902, "nevadaview.js:270 vultures"},
{(const void*)w8906, "nevadaview.js:273 nap"},
{(const void*)w9004, "nevadaland.js:139 function"},
{(const void*)w9025, "nevadaregions.js:6 snowy5"},
{(const void*)w9078, "nevadasights.js:8 function"},
{(const void*)w9146, "nevadasights.js:90 shorecamp"},
{(const void*)w9218, "nevadalittles.js:9 function"},
{(const void*)w9261, "nevadalittles.js:62 function"},
{(const void*)f9460, "africaplants.js:9 h4"},
{(const void*)w9520, "africahouses.js:34 smoke2"},
{(const void*)w9541, "africalittles.js:31 zebras"},
{(const void*)w9557, "africalittles.js:39 baboons"},
{(const void*)w9621, "africalittles.js:89 bigfive"},
{(const void*)w9644, "africaview.js:17 function"},
{(const void*)w9859, "asiaview.js:40 frond"},
{(const void*)w10144, "africaplaces.js:122 fishercots"},
{(const void*)w10310, "asiabazaar.js:9 function"},
{(const void*)w10335, "asiabazaar.js:30 function"},
{(const void*)w10411, "asia.js:76 species"},
{(const void*)w10767, "floridaplaces.js:256 canoes"},
{(const void*)w10778, "floridaplaces.js:272 castnet"},
{(const void*)w10817, "floridacity.js:25 r"},
{(const void*)w10918, "moonlock.js:37 reach2"},
{(const void*)w10955, "moonstamp.js:21 round"},
{(const void*)w10990, "moonstamp.js:78 crystal"},
{(const void*)w11114, "mooncity.js:16 may"},
{(const void*)w11186, "moonlockview.js:21 stage"},
{(const void*)w11193, "moonlockview.js:28 mural"},
{(const void*)f11194, "moonlockview.js:28 r"},
{(const void*)f11324, "dreamview.js:117 q2"},
{(const void*)w11341, "dreamview.js:144 oldrover"},
{(const void*)w11429, "japankit.js:89 sugi"},
{(const void*)w11473, "japantokyo.js:21 function"},
{(const void*)f11485, "japantokyo.js:35 q2"},
{(const void*)w11550, "japanplaces.js:28 greenhouses"},
{(const void*)w11611, "japanplaces.js:82 gassho"},
{(const void*)w11630, "japanroad.js:27 veil3"},
{(const void*)w11631, "japanlittles.js:4 P27"},
{(const void*)w11778, "japanview.js:7 function"},
{(const void*)w11808, "japan.js:26 shore4"},
{(const void*)w11833, "japan.js:130 function"},
{(const void*)w11848, "stamps.js:8 leftHand"},
{(const void*)w11858, "stamps.js:24 function"},
{(const void*)w11862, "stamps.js:24 function"},
{(const void*)f11938, "rails.js:80 p"},
{(const void*)w12096, "moon.js:100 function"},
{(const void*)w12205, "moon.js:155 bridge"},
{(const void*)w12272, "form3.js:7 area4"},
{(const void*)w12315, "meet.js:1 STRIP"},
{(const void*)w12368, "scene.js:9 mixc6"},
{(const void*)w12390, "scene.js:43 lowOf"},
{(const void*)f12423, "scene.js:80 U2"},
{(const void*)f12435, "scene.js:90 open10"},
{(const void*)w12510, "scene.js:166 function"},
{(const void*)f12514, "scene.js:172 size2"},
{(const void*)f12540, "scene.js:204 run9"},
{(const void*)w12620, "pen.js:23 l"},
{(const void*)w12688, "traffic.js:91 back"},
{(const void*)w12814, "traffic.js:309 nose"},
{(const void*)w12913, "traffic.js:493 L2"},
{(const void*)w12932, "traffic.js:515 face"},
{(const void*)w12990, "traffic.js:630 beacon2"},
{(const void*)w13027, "traffic.js:669 first"},
{(const void*)w13116, "v12.js:89 draw"},
{(const void*)w13153, "young.js:34 function"},
{(const void*)w13306, "icons.js:4 hull5"},
{(const void*)f13348, "icons.js:311 p"},
{(const void*)w13397, "cars3.js:81 bonnet"},
{(const void*)w13468, "cars2.js:261 draw"},
{(const void*)w13487, "groupc.js:5 function"},
{(const void*)w13504, "groupc.js:187 bonnet"},
{(const void*)w13507, "hoods.js:5 N5"},
{(const void*)w13561, "hoods.js:83 draw"},
{(const void*)w13686, "moonview.js:51 function"},
{(const void*)w13711, "moonview.js:99 veils"},
{(const void*)w13809, "view.js:47 function"},
{(const void*)w14007, "room.js:48 sh2"},
{(const void*)w14049, "eight.js:8 function"},
{(const void*)w14079, "icons.js:40 before"},
{(const void*)w14232, "shopthings.js:1 television"},
{(const void*)w14237, "shopthings.js:1 wallfan"},
{(const void*)w14322, "shopthings.js:121 function"},
{(const void*)w14364, "shopwrecks.js:67 blown"},
{(const void*)w14410, "scene.js:87 function"},
{(const void*)w14642, "ride.js:19 up"},
{(const void*)f14680, "strip.js:53 gate3"},
{(const void*)w14763, "garage.js:64 function"},
{(const void*)w14791, "crowd.js:24 lim2"},
{(const void*)w14799, "crowd.js:50 scene"},
{(const void*)w14892, "crowd.js:290 function"},
{(const void*)w14901, "surroundlife.js:7 week"},
{(const void*)w14955, "surroundlife.js:64 function"},
{(const void*)w15016, "surroundlife.js:128 function"},
{(const void*)w15063, "surroundlife.js:177 function"},
{(const void*)w15214, "surround.js:125 function"},
{(const void*)w15466, "radio.js:18 lim6"},
{(const void*)w15492, "announcer.js:20 tend"},
{(const void*)w15653, "roaddock.js:13 keepRight"},
{(const void*)w15698, "tour.js:43 function"},
{(const void*)w15790, "pad.js:31 poll"},
{(const void*)w15818, "rumble.js:39 function"},
{(const void*)w15886, "career.js:221 setting"},
{(const void*)w15909, "career.js:267 function"},
{(const void*)w15914, "career.js:279 function"},
{(const void*)w15930, "career.js:299 function"},
{(const void*)w16019, "career.js:462 ok"},
{(const void*)w16203, "career.js:877 function"},
{(const void*)w16261, "career.js:920 function"},
{(const void*)w16270, "career.js:927 function"},
{(const void*)w16281, "career.js:932 function"},
{(const void*)w16461, "shopcar.js:55 sparks2"},
{(const void*)w16581, "shopollie.js:77 function"},
{(const void*)w16701, "shopollie.js:188 at"},
{(const void*)w16718, "shophome.js:1 OWNED"},
{(const void*)w17019, "shopshed.js:113 brought"},
{(const void*)w17094, "shoplines.js:36 function"},
{(const void*)w17146, "shoplife.js:31 function"},
{(const void*)w17172, "shoplife.js:38 at"},
{(const void*)w17187, "shoplife.js:44 function"},
{(const void*)w17241, "shopvoice.js:40 function"},
{(const void*)w17359, "shop.js:67 layout"},
{(const void*)w17385, "shop.js:93 function"},
{(const void*)w17399, "shop.js:110 extras"},
{(const void*)w17479, "shopdeal.js:50 back"},
{(const void*)f17598, "firstplaces.js:48 hem"},
{(const void*)f17617, "firstplaces.js:91 lit6"},
{(const void*)w17777, "firstevening.js:184 function"},
{(const void*)w17832, "tin.js:96 function"},
{(const void*)w17890, "lastweek.js:87 function"},
{(const void*)w18114, "weekcard.js:201 X"},
{(const void*)w18144, "careerview.js:70 count"},
{(const void*)w18164, "careerview.js:101 click"},
{(const void*)w18250, "careerview.js:193 function"},
{(const void*)w18302, "main.js:20 read5"},
{(const void*)w18412, "main.js:237 function"},
{(const void*)w18437, "main.js:260 function"},
{(const void*)w18546, "main.js:360 function"},
{(const void*)w18548, "main.js:367 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
