#include "game.hpp"
// function 9337
Value w40(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value w_7298 = c.fn->held_()[1]; const Value q2_7300 = c.fn->held_()[2];  Value p_7301 = c[0]; 
return listed({get(p_7301, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7295, p_7301, w_7298, q2_7300}, 2))});
}
// function 9634
Value w67(const Call& c) { (void)c;   const Value col_7450 = c.fn->held_()[0];  Value i_7460 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7450, i_7460)) / 8.0)) * 8.0))));
}
// profile 9804
Value f72(Value sh3_7495) { Globals& G = *now_; 
if (truthy(get(sh3_7495, NM(190), SITE(516)))) {
return get(sh3_7495, NM(190), SITE(517));
}
Value o_7496 = ({ const Value t659 = G.LEVELS_358; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7495}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7496; set(sh3_7495, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7496;
}
// path4 11488
Value f183(Value c2_8402, Value P14_8424) { 
(void)({ const Value t2238 = c2_8402; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8424; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8402}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8463 = lengthOf(P14_8424, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8463); i_8463 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8402; ({ const Value t2244[] = {element(element(P14_8424, i_8463), 0.0), element(element(P14_8424, i_8463), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8402; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// man4 15060
Value f262(double x_9125, double q2_9126, double up6_9127, Value P14_9090, Value a2_9091, Value b_9092, Value seed2_9096, Value K_9089, Value L3_9098, double on13_9100) { Globals& G = *now_; if (missing(up6_9127)) up6_9127 = 0.5; 
double t_9128 = (1.6 + (0.16 * num(f257(q2_9126, 3.0, seed2_9096)))); double y_9129 = (-0.35);
(void)({ Value t3689; t3689 = ({ const Value t3690 = P14_9090; const Value t3691 = get(t3690, NM(231), SITE(2329)); if (t3691.none()) goto L3688; ({ const Value t3692[] = {add(a2_9091, Value(x_9125)), add(add(b_9092, Value(y_9129)), Value(t_9128)), Value(0.125), f258(G.SKIN2_565, up6_9127, K_9089, L3_9098, on13_9100), Value(false)}; call(t3691, t3690, t3692, uint32_t(5)); }); }); L3688: t3689; });
if (!truthy(get(P14_9090, NM(231), SITE(2330)))) {
(void)f261((x_9125 - 0.11), ((y_9129 + t_9128) - 0.12), Value(0.22), 0.24, G.SKIN2_565, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
}
(void)f261((x_9125 - 0.22), (y_9129 + 0.72), Value(0.44), (t_9128 - 0.88), ({ Value t3693 = G.CLOTH_561; element(t3693, double(i32((num(f257(q2_9126, 4.0, seed2_9096)) * 6.0)) | i32(0.0))); }), up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261((x_9125 - 0.16), Jmax(0.0, y_9129), Value(0.32), (0.72 - Jmax(0.0, (-y_9129))), G.DARK3_564, up6_9127, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
return undefined;
}
// h4 16855
Value f272(double q2_9219, Value sd_9202, Value o_9197) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9202, Value((763.0 + q2_9219)), get(o_9197, NM(110), SITE(2431)), get(o_9197, NM(115), SITE(2432))}; call(G.hash_224, undefined, t3854, uint32_t(4)); });
}
// heartIn 17138
Value f292(Value K_9356, Value t_9357) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9356, NM(119), SITE(2618)), t_9357}; call(G.heartsOf_621, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9358 = t4176.now();
{
double m3_9359 = ({ Value t4179 = get(K_9356, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9358, NM(108), SITE(2620)); add(t4178, get(K_9356, NM(285), SITE(2621))); }))); }); Value x_9360 = ({ const Value t4180 = K_9356; ({ const Value t4181[] = {get(q2_9358, NM(77), SITE(2622)), get(q2_9358, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9361 = ((num(get(({ Value t4182 = G.CHURCH_496; element(t4182, get(q2_9358, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9359);
if ((({ double t4183 = (num(x_9360) - w_9361); less(Value(t4183), add(get(K_9356, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9360, Value(w_9361)); less(t4184, Value(((num(get(get(K_9356, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9359))), 1); }))) {
(void)f293(K_9356, q2_9358, made(SHAPE(37), {x_9360, add(({ const Value t4185 = K_9356; ({ const Value t4186[] = {({ const Value t4187 = get(K_9356, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9358, NM(77), SITE(2631))) - 10.0)), get(q2_9358, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9358, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9359)}));
}
}
}
return undefined;
}
// function 19263
Value w330(const Call& c) { (void)c;   const Value put6_9533 = c.fn->held_()[0]; Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9682 = c.fn->held_()[2]; const Value high4_9519 = c.fn->held_()[3]; const Value humps_9517 = c.fn->held_()[4]; const double m3_9508 = num(c.fn->held_()[5]); const Value X_9506 = c.fn->held_()[6]; const Value E2_9514 = c.fn->held_()[7]; const Value H6_9512 = c.fn->held_()[8]; const Value G16_9513 = c.fn->held_()[9]; const Value c2_9488 = c.fn->held_()[10]; const Value items_9530 = c.fn->held_()[11];  Value o_9684 = c[0]; Value i_9685 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9684, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9684, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9684, NM(7), SITE(3058)); less(t4905, top2_9501->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9682; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9685)) : ({ Value t4904 = add(i_9685, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9682; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9684, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9684, NM(58), SITE(3060))) / 2.0))); }), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0))))}), c2_9488, items_9530); });
}
// function 19395
Value w357(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value items_9530 = c.fn->held_()[2]; Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9769 = c[0]; Value i_9770 = c[1]; 
if (truthy(({ const Value t4952 = i_9770; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3091)); !equal(t4951, get(c2_9488, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9769, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9770) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9769, NM(167), SITE(3094))}), c2_9488, items_9530); });
}
return undefined;
}
// ahead3 19602
Value f438(Value s2_10022, Value kind4_10023, Value max12_10024, Value list5_9483, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; if (missing(max12_10024)) max12_10024 = Value((200.0 * G.KM_659)); 
{ Value a2_10025 = s2_10022;
for (; ({ Value t5309 = a2_10025; less(t5309, add(s2_10022, max12_10024), 0); }); (void)(a2_10025 = ({ Value t5307 = a2_10025; add(t5307, Value((40.0 * G.KM_659))); }))) {
{
Value l_10026 = ({ const Value t5312 = ({ Value t5311 = a2_10025; f435(t5311, ({ Value t5310 = a2_10025; add(t5310, Value((40.0 * G.KM_659))); }), kind4_10023, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10022}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10026)) {
return l_10026;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9483 = c.fn->held_()[0]; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9483, land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// box10 20479
Value f487(Value x02_10411, Value x12_10412, double y02_10413, double y12_10414, Value col_10415, double A3_10416, Value al_10400, Value c2_10397, Value T4_10402) { if (missing(A3_10416)) A3_10416 = 1.0; 
(void)({ const double t6161 = (num(al_10400) * A3_10416); set(c2_10397, NM(45), Value(t6161), SITE(4088)); t6161; });
(void)({ const Value t6163 = ({ const Value t6162[] = {col_10415}; call(T4_10402, undefined, t6162, uint32_t(1)); }); set(c2_10397, NM(25), t6163, SITE(4089)); t6163; });
(void)({ const Value t6164 = c2_10397; ({ const Value t6165[] = {x02_10411, Value(y02_10413), Value((num(x12_10412) - num(x02_10411))), Value((y12_10414 - y02_10413))}; invoke(t6164, NM(44), SITE(4090), t6165, uint32_t(4)); }); });
return undefined;
}
// corn 25657
Value w574(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7846 = (num(x_10985) - 0.02); double t7847 = (num(y_10986) - 0.02); f555(Value(t7846), Value(t7847), 0.05, 0.2, ({ const Value t7845[] = {TX(357)}; call(tint4_10977, undefined, t7845, uint32_t(1)); }), undefined, area5_10980); });
}
// harp 25901
Value w639(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t8135 = (num(x_10985) - 0.1); double t8136 = (num(y_10986) - 0.02); f555(Value(t8135), Value(t8136), 0.11, 0.045, ({ const Value t8134[] = {TX(395)}; call(tint4_10977, undefined, t8134, uint32_t(1)); }), undefined, area5_10980); });
}
// balls 25948
Value w651(const Call& c) { (void)c;   const Value time_10984 = c.fn->held_()[0]; const Value disc_10981 = c.fn->held_()[1]; const Value S37_10982 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
{ double i_11047 = 0.0;
for (; (i_11047 < 3.0); (i_11047 = (i_11047 + 1.0))) {
{
double u_11048 = Jmod(({ double t8198 = (num(time_10984) * 1.25); (t8198 + (i_11047 / 3.0)); }), 1.0);
(void)({ const Value t8199[] = {add(add(element(S37_10982, 0.0), Value(0.14)), Value((0.2 * u_11048))), Value(((num(element(S37_10982, 1.0)) - 0.1) + (((4.0 * u_11048) * (1.0 - u_11048)) * 0.75))), Value(0.045), ({ const Value t8200[] = {({ Value t8201 = listed({TX(388), TX(389), TX(440)}); element(t8201, i_11047); })}; call(tint4_10977, undefined, t8200, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8199, uint32_t(5)); });
}
} }
return undefined;
}
// trace_ 26593
Value f671(Value l_11304, Box* c2_11066) { 
(void)({ const Value t9011 = c2_11066->v; ({ const Value t9012[] = {element(element(l_11304, 0.0), 0.0), element(element(l_11304, 0.0), 1.0)}; invoke(t9011, NM(166), SITE(5843), t9012, uint32_t(2)); }); });
{ double i_11305 = 1.0;
for (; ({ double t9014 = i_11305; less(Value(t9014), lengthOf(l_11304, SITE(5844)), 2); }); (i_11305 = (i_11305 + 1.0))) {
{
Value a2_11306 = element(l_11304, ({ double t9015 = i_11305; Jmod(t9015, num(lengthOf(l_11304, SITE(5845)))); })); Value b_11307 = element(l_11304, ({ double t9016 = (i_11305 + 1.0); Jmod(t9016, num(lengthOf(l_11304, SITE(5846)))); }));
if ((i_11305 < 7.0)) {
(void)({ const Value t9017 = c2_11066->v; ({ const Value t9018[] = {element(a2_11306, 0.0), element(a2_11306, 1.0), Value((num(({ Value t9019 = element(a2_11306, 0.0); add(t9019, element(b_11307, 0.0)); })) / 2.0)), Value((num(({ Value t9020 = element(a2_11306, 1.0); add(t9020, element(b_11307, 1.0)); })) / 2.0))}; invoke(t9017, NM(212), SITE(5847), t9018, uint32_t(4)); }); });
} else {
(void)({ const Value t9021 = c2_11066->v; ({ const Value t9022[] = {element(a2_11306, 0.0), element(a2_11306, 1.0)}; invoke(t9021, NM(165), SITE(5848), t9022, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9023 = c2_11066->v; invoke(t9023, NM(164), SITE(5849), nullptr, uint32_t(0)); });
return undefined;
}
// function 27391
Value w694(const Call& c) { (void)c;   const Value o_11431 = c.fn->held_()[0];  Value v_11516 = c[0]; 
return (truthy(get(o_11431, NM(291), SITE(6660))) ? ({ const Value t10189 = o_11431; ({ const Value t10190[] = {v_11516}; invoke(t10189, NM(291), SITE(6659), t10190, uint32_t(1)); }); }) : v_11516);
}
// r 29831
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12153 = c.fn->held_()[0];  Value l_12178 = restArgs(c, 0); 
return ({ Arr* t12552 = array(2); t12552->push(seed2_12153); spread(t12552, l_12178); const Value t12552r = call(G.hash2_1050, undefined, t12552->a, uint32_t(t12552->n)); keep(t12552); t12552r; });
}
// function 31893
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13025 = c[0]; 
Value a2_13026 = ({ const Value t14974 = S37_13025; ({ const Value t14975[] = {TX(684), TX(12)}; invoke(t14974, NM(920), SITE(9532), t14975, uint32_t(2)); }); });
(void)({ const Value t14976 = TX(676); set(a2_13026, NM(57), t14976, SITE(9533)); t14976; });
(void)(co_await Each{({ const Value t14977 = a2_13026; ({ const Value t14978[] = {get(S37_13025, NM(7), SITE(9534)), get(S37_13025, NM(108), SITE(9535))}; invoke(t14977, NM(918), SITE(9536), t14978, uint32_t(2)); }); })});
(void)({ const double t14979 = 1.0; set(a2_13026, NM(114), Value(t14979), SITE(9537)); t14979; });
(void)(co_await Each{({ const Value t14980 = a2_13026; ({ const Value t14981[] = {TX(675), ({ const Value t14982 = S37_13025; ({ const Value t14983[] = {Value(4.0), Value(7.0)}; invoke(t14982, NM(115), SITE(9538), t14983, uint32_t(2)); }); }), made(SHAPE(104), {TX(676)})}; invoke(t14980, NM(922), SITE(9539), t14981, uint32_t(3)); }); })});
Value g_13027 = ({ const Value t14984 = S37_13025; ({ const Value t14985[] = {TX(997), null, made(SHAPE(200), {add(get(S37_13025, NM(7), SITE(9540)), Value(9.0)), Value((num(get(S37_13025, NM(108), SITE(9541))) - 0.1)), Value(5.5), Value((-1.0)), TX(998)})}; invoke(t14984, NM(921), SITE(9542), t14985, uint32_t(3)); }); });
(void)({ const Value t14986 = S37_13025; ({ const Value t14987[] = {(equal(get(get(S37_13025, NM(939), SITE(9543)), NM(78), SITE(9544)), TX(35)) ? TX(999) : TX(1000)), Value((-12.0)), g_13027}; invoke(t14986, NM(902), SITE(9545), t14987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14988 = g_13027; ({ const Value t14989[] = {add(get(S37_13025, NM(7), SITE(9546)), Value(0.3)), Value(1.4), made(SHAPE(201), {Value(true), Value(false), Value(6.0)})}; invoke(t14988, NM(940), SITE(9547), t14989, uint32_t(3)); }); })});
(void)({ const Value t14990 = ({ 0.0; undefined; }); set(a2_13026, NM(57), t14990, SITE(9548)); t14990; });
(void)({ const Value t14991 = S37_13025; ({ const Value t14992[] = {({ const Value t14993 = a2_13026; ({ const Value t14994[] = {TX(1001), Value(2.2)}; invoke(t14993, NM(922), SITE(9549), t14994, uint32_t(2)); }); })}; invoke(t14991, NM(317), SITE(9550), t14992, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14995 = g_13027; ({ const Value t14996[] = {Value((num(get(S37_13025, NM(7), SITE(9551))) - 11.0)), Value(7.0), made(SHAPE(201), {Value(true), Value(false), Value(6.5)})}; invoke(t14995, NM(940), SITE(9552), t14996, uint32_t(3)); }); })});
(void)({ const bool t14997 = true; set(g_13027, NM(928), Value(t14997), SITE(9553)); t14997; });
(void)(co_await Each{({ const Value t14998 = a2_13026; ({ const Value t14999[] = {TX(926), Value(1.6)}; invoke(t14998, NM(922), SITE(9554), t14999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15000 = a2_13026; ({ const Value t15001[] = {TX(923), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15000, NM(922), SITE(9555), t15001, uint32_t(3)); }); })});
if (truthy(({ const Value t15002 = S37_13025; ({ const Value t15003[] = {Value(0.5)}; invoke(t15002, NM(221), SITE(9556), t15003, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15004 = a2_13026; ({ const Value t15005[] = {Value(9.0)}; invoke(t15004, NM(360), SITE(9557), t15005, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15006 = a2_13026; ({ const Value t15007[] = {Value(1.0)}; invoke(t15006, NM(924), SITE(9558), t15007, uint32_t(1)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32117
Value w1015(const Call& c) { (void)c;   const Value S37_13097 = c.fn->held_()[0];  Value a2_13099 = c[0]; Value i_13100 = c[1]; 
return ({ const Value t15442 = a2_13099; ({ const Value t15443[] = {add(Value((num(get(S37_13097, NM(7), SITE(9871))) - 1.0)), i_13100), get(S37_13097, NM(108), SITE(9872))}; invoke(t15442, NM(918), SITE(9873), t15443, uint32_t(2)); }); });
}
// function 32234
Value w1037(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13147 = c[0]; 
return ({ const Value t15689 = Value(function(w1038, "", 0, {d_13147, S37_13141}, 0)); call(t15689, undefined, nullptr, uint32_t(0)); });
}
// function 32367
Value w1060(const Call& c) { (void)c;     Value a2_13189 = c[0]; 
return ({ const Value t15998 = ({ 0.0; undefined; }); set(a2_13189, NM(57), t15998, SITE(10264)); t15998; });
}
// function 32376
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13194 = c[0]; 
Value v_13195 = (co_await Each{({ const Value t16005 = S37_13194; ({ const Value t16006[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16007 = get(get(S37_13194, NM(929), SITE(10270)), NM(861), SITE(10271)); !t16007.none() ? t16007 : Value(0.0); })) - 5.0))})}; invoke(t16005, NM(930), SITE(10272), t16006, uint32_t(1)); }); })});
if (!truthy(v_13195)) {
co_return undefined;
}
(void)({ const Value t16008 = S37_13194; ({ const Value t16009[] = {TX(1052), Value((-14.0)), v_13195}; invoke(t16008, NM(902), SITE(10273), t16009, uint32_t(3)); }); });
Value l_13196 = Value(array());
{ Box* i_13197 = box(Value(0.0));
for (bool t16010 = false;; t16010 = true) { if (t16010) { i_13197 = box(i_13197->v); (i_13197->v = Value((num(i_13197->v) + 1.0)));
 } if (!less(i_13197->v, Value(6.0), 0)) break;
{
(void)({ const Value t16011 = l_13196; ({ const Value t16012[] = {({ const Value t16013 = v_13195; ({ const Value t16014[] = {({ const Value t16015 = S37_13194; ({ const Value t16016[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16015, NM(919), SITE(10274), t16016, uint32_t(5)); }); }), Value((0.4 + (num(i_13197->v) * 0.15)))}; invoke(t16013, NM(924), SITE(10275), t16014, uint32_t(2)); }); })}; invoke(t16011, NM(2), SITE(10276), t16012, uint32_t(1)); }); });
Value a2_13198 = element(l_13196, i_13197->v);
(void)({ const Value t16017 = S37_13194; ({ const Value t16018[] = {({ const Value t16019 = Value(function(w1065, "", 0, {a2_13198, v_13195, Value(reinterpret_cast<uint64_t>(i_13197), 0), S37_13194}, 0)); call(t16019, undefined, nullptr, uint32_t(0)); })}; invoke(t16017, NM(317), SITE(10277), t16018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16020 = S37_13194; ({ const Value t16021[] = {Value(0.9)}; invoke(t16020, NM(856), SITE(10278), t16021, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16022 = S37_13194; ({ const Value t16023[] = {Value(24.0)}; invoke(t16022, NM(856), SITE(10279), t16023, uint32_t(1)); }); })});
(void)({ const Value t16024 = S37_13194; ({ const Value t16025[] = {TX(1053), Value((-14.0)), v_13195}; invoke(t16024, NM(902), SITE(10280), t16025, uint32_t(3)); }); });
for (Walk t16026(l_13196); t16026.next();) { Value a2_13199 = t16026.now();
(void)({ const Value t16027 = S37_13194; ({ const Value t16028[] = {({ const Value t16029 = v_13195; ({ const Value t16030[] = {a2_13199, Value(0.6)}; invoke(t16029, NM(931), SITE(10281), t16030, uint32_t(2)); }); })}; invoke(t16027, NM(317), SITE(10282), t16028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16031 = S37_13194; ({ const Value t16032[] = {Value(function(w1066, "", 0, {l_13196}, 2)), Value(60.0)}; invoke(t16031, NM(935), SITE(10283), t16032, uint32_t(2)); }); })});
(void)({ const Value t16033 = v_13195; invoke(t16033, NM(932), SITE(10284), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16034 = S37_13194; ({ const Value t16035[] = {Value(1.4)}; invoke(t16034, NM(856), SITE(10285), t16035, uint32_t(1)); }); })});
(void)({ const Value t16036 = v_13195; invoke(t16036, NM(933), SITE(10286), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32855
static Sleeper g1131(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13349 = c[0]; 
Value r_13350 = ({ const Value t17108 = S37_13349; ({ const Value t17109[] = {TX(912), TX(12)}; invoke(t17108, NM(920), SITE(10958), t17109, uint32_t(2)); }); }); Value c2_13351 = ({ const Value t17110 = S37_13349; ({ const Value t17111[] = {TX(718), TX(12)}; invoke(t17110, NM(920), SITE(10959), t17111, uint32_t(2)); }); }); Value s2_13352 = ({ const Value t17112 = S37_13349; ({ const Value t17113[] = {TX(886), TX(12)}; invoke(t17112, NM(920), SITE(10960), t17113, uint32_t(2)); }); });
(void)({ const Value t17114 = TX(624); set(c2_13351, NM(57), t17114, SITE(10961)); t17114; });
(void)({ const Value t17115 = c2_13351; const Value t17117 = get(t17115, NM(7), SITE(10962)); const Value t17118 = add(t17117, Value(1.0)); set(t17115, NM(7), t17118, SITE(10963)); t17118; });
(void)(co_await Each{({ const Value t17119 = S37_13349; ({ const Value t17120[] = {({ const Value t17121 = r_13350; ({ const Value t17122[] = {Value((num(get(S37_13349, NM(7), SITE(10964))) - 1.2)), get(S37_13349, NM(108), SITE(10965))}; invoke(t17121, NM(918), SITE(10966), t17122, uint32_t(2)); }); }), ({ const Value t17123 = c2_13351; ({ const Value t17124[] = {add(get(S37_13349, NM(7), SITE(10967)), Value(1.2)), get(S37_13349, NM(108), SITE(10968))}; invoke(t17123, NM(918), SITE(10969), t17124, uint32_t(2)); }); }), ({ const Value t17125 = s2_13352; ({ const Value t17126[] = {add(get(S37_13349, NM(7), SITE(10970)), Value(2.1)), get(S37_13349, NM(108), SITE(10971))}; invoke(t17125, NM(918), SITE(10972), t17126, uint32_t(2)); }); })}; invoke(t17119, NM(270), SITE(10973), t17120, uint32_t(3)); }); })});
(void)({ const double t17127 = 1.0; set(r_13350, NM(114), Value(t17127), SITE(10974)); t17127; });
(void)({ const double t17129 = ({ const double t17128 = (-1.0); set(s2_13352, NM(114), Value(t17128), SITE(10975)); t17128; }); set(c2_13351, NM(114), Value(t17129), SITE(10976)); t17129; });
{ double i_13353 = 0.0;
for (; (i_13353 < 3.0); (i_13353 = (i_13353 + 1.0))) {
{
(void)({ const Value t17131 = S37_13349; ({ const Value t17132[] = {({ const Value t17133 = c2_13351; ({ const Value t17134[] = {TX(620), Value(9.0), made(SHAPE(104), {TX(624)})}; invoke(t17133, NM(922), SITE(10977), t17134, uint32_t(3)); }); })}; invoke(t17131, NM(317), SITE(10978), t17132, uint32_t(1)); }); });
(void)({ const Value t17135 = S37_13349; ({ const Value t17136[] = {({ const Value t17137 = s2_13352; ({ const Value t17138[] = {TX(919), Value(9.0)}; invoke(t17137, NM(922), SITE(10979), t17138, uint32_t(2)); }); })}; invoke(t17135, NM(317), SITE(10980), t17136, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17139 = r_13350; ({ const Value t17140[] = {TX(736), Value(6.0), made(SHAPE(104), {TX(994)})}; invoke(t17139, NM(922), SITE(10981), t17140, uint32_t(3)); }); })});
if ((i_13353 < 2.0)) {
{
Value p_13354 = ({ const Value t17141 = S37_13349; ({ const Value t17142[] = {TX(684), ({ const Value t17143 = S37_13349; ({ const Value t17144[] = {TX(12), TX(9)}; invoke(t17143, NM(919), SITE(10982), t17144, uint32_t(2)); }); })}; invoke(t17141, NM(920), SITE(10983), t17142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17145 = p_13354; ({ const Value t17146[] = {add(get(S37_13349, NM(7), SITE(10984)), Value(0.1)), get(S37_13349, NM(108), SITE(10985)), made(SHAPE(181), {Value(1.8)})}; invoke(t17145, NM(918), SITE(10986), t17146, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17147 = p_13354; ({ const Value t17148[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17147, NM(922), SITE(10987), t17148, uint32_t(3)); }); })});
(void)({ const Value t17149 = S37_13349; ({ const Value t17150[] = {TX(1053), Value((-16.0)), r_13350}; invoke(t17149, NM(902), SITE(10988), t17150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17151 = S37_13349; ({ const Value t17152[] = {({ const Value t17153 = r_13350; ({ const Value t17154[] = {TX(923), Value(2.4)}; invoke(t17153, NM(922), SITE(10989), t17154, uint32_t(2)); }); }), ({ const Value t17155 = c2_13351; ({ const Value t17156[] = {TX(926), Value(2.0)}; invoke(t17155, NM(922), SITE(10990), t17156, uint32_t(2)); }); })}; invoke(t17151, NM(270), SITE(10991), t17152, uint32_t(2)); }); })});
(void)({ const Value t17157 = S37_13349; ({ const Value t17158[] = {({ const Value t17159 = p_13354; invoke(t17159, NM(924), SITE(10992), nullptr, uint32_t(0)); })}; invoke(t17157, NM(317), SITE(10993), t17158, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17160 = S37_13349; ({ const Value t17161[] = {({ const Value t17162 = r_13350; ({ const Value t17163[] = {TX(816), Value(2.0)}; invoke(t17162, NM(922), SITE(10994), t17163, uint32_t(2)); }); }), ({ const Value t17164 = c2_13351; ({ const Value t17165[] = {TX(816), Value(2.0)}; invoke(t17164, NM(922), SITE(10995), t17165, uint32_t(2)); }); }), ({ const Value t17166 = s2_13352; ({ const Value t17167[] = {TX(974), Value(2.0)}; invoke(t17166, NM(922), SITE(10996), t17167, uint32_t(2)); }); })}; invoke(t17160, NM(270), SITE(10997), t17161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17168 = S37_13349; ({ const Value t17169[] = {({ const Value t17170 = r_13350; ({ const Value t17171[] = {Value((-1.0))}; invoke(t17170, NM(924), SITE(10998), t17171, uint32_t(1)); }); }), ({ const Value t17172 = c2_13351; ({ const Value t17173[] = {Value(1.0)}; invoke(t17172, NM(924), SITE(10999), t17173, uint32_t(1)); }); }), ({ const Value t17174 = s2_13352; ({ const Value t17175[] = {Value(1.0)}; invoke(t17174, NM(924), SITE(11000), t17175, uint32_t(1)); }); })}; invoke(t17168, NM(270), SITE(11001), t17169, uint32_t(3)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33955
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13614 = c[0]; Value l_13615 = c[1]; 
Value a2_13616 = ({ const Value t19308 = S37_13614; ({ const Value t19309[] = {l_13615}; invoke(t19308, NM(919), SITE(12476), t19309, uint32_t(1)); }); });
(void)({ const Value t19310 = S37_13614; ({ const Value t19311[] = {TX(1053), Value((-26.0)), a2_13616}; invoke(t19310, NM(902), SITE(12477), t19311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19312 = a2_13616; ({ const Value t19313[] = {TX(1010), Value(2.0)}; invoke(t19312, NM(922), SITE(12478), t19313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36955
Value w1480(const Call& c) { (void)c;   const Value last4_14369 = c.fn->held_()[0];  Value q2_14395 = c[0]; 
return Value(((num(q2_14395) * num(last4_14369)) > 0.0));
}
// limb6 39460
Value f1509(Value i_14577, Value l_14578, bool far7_14579, Value q2_14495, Value C5_14498, Value c2_14489, bool big3_14500) { 
Value f3_14580 = (truthy(get(q2_14495, NM(276), SITE(15651))) ? (far7_14579 ? get(C5_14498, NM(1008), SITE(15647)) : get(C5_14498, NM(276), SITE(15648))) : (far7_14579 ? get(C5_14498, NM(315), SITE(15649)) : get(C5_14498, NM(181), SITE(15650))));
(void)f1498(l_14578, c2_14489);
(void)({ const Value t23922 = f3_14580; set(c2_14489, NM(25), t23922, SITE(15652)); t23922; });
(void)({ const Value t23923 = c2_14489; invoke(t23923, NM(161), SITE(15653), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23925 = ({ const Value t23924 = get(q2_14495, NM(1009), SITE(15654)); truthy(t23924) ? t23924 : get(q2_14495, NM(1010), SITE(15655)); }); truthy(t23925) ? t23925 : get(q2_14495, NM(838), SITE(15656)); }))) {
{
(void)({ const Value t23926 = c2_14489; invoke(t23926, NM(31), SITE(15657), nullptr, uint32_t(0)); });
(void)({ const Value t23927 = c2_14489; invoke(t23927, NM(290), SITE(15658), nullptr, uint32_t(0)); });
Value H6_14581 = element(element(get(q2_14495, NM(131), SITE(15659)), i_14577), 1.0);
if (truthy(get(q2_14495, NM(1009), SITE(15660)))) {
{
(void)({ const Value t23928 = (far7_14579 ? get(C5_14498, NM(1011), SITE(15661)) : element(C5_14498, element(get(q2_14495, NM(1009), SITE(15662)), 0.0))); set(c2_14489, NM(25), t23928, SITE(15663)); t23928; });
(void)({ const Value t23929 = c2_14489; ({ const Value t23930[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14581) * num(element(get(q2_14495, NM(1009), SITE(15664)), 1.0))) + 0.1))}; invoke(t23929, NM(44), SITE(15665), t23930, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14495, NM(1010), SITE(15666)))) {
{
(void)({ const Value t23931 = get(C5_14498, NM(217), SITE(15667)); set(c2_14489, NM(25), t23931, SITE(15668)); t23931; });
(void)({ const Value t23932 = c2_14489; ({ const Value t23933[] = {Value((-3.0)), Value((num(H6_14581) * 0.42)), Value(6.0), Value((num(H6_14581) * 0.16))}; invoke(t23932, NM(44), SITE(15669), t23933, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23934 = get(q2_14495, NM(838), SITE(15670)); !truthy(t23934) ? t23934 : Value(big3_14500); }))) {
{
(void)({ const Value t23935 = get(C5_14498, NM(217), SITE(15671)); set(c2_14489, NM(158), t23935, SITE(15672)); t23935; });
(void)({ const double t23936 = (num(get(q2_14495, NM(838), SITE(15673))) * 0.5); set(c2_14489, NM(162), Value(t23936), SITE(15674)); t23936; });
(void)({ const Value t23937 = c2_14489; invoke(t23937, NM(159), SITE(15675), nullptr, uint32_t(0)); });
{ Value h4_14582 = Value(0.08);
for (; ({ Value t23940 = h4_14582; less(t23940, Value((num(H6_14581) * 0.95)), 0); }); (void)(h4_14582 = ({ Value t23938 = h4_14582; add(t23938, get(q2_14495, NM(838), SITE(15676))); }))) {
{
(void)({ const Value t23941 = c2_14489; ({ const Value t23942[] = {Value((-3.0)), h4_14582}; invoke(t23941, NM(166), SITE(15677), t23942, uint32_t(2)); }); });
(void)({ const Value t23943 = c2_14489; ({ const Value t23944[] = {Value(3.0), h4_14582}; invoke(t23943, NM(165), SITE(15678), t23944, uint32_t(2)); }); });
}
} }
(void)({ const Value t23945 = c2_14489; invoke(t23945, NM(163), SITE(15679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23946 = c2_14489; invoke(t23946, NM(38), SITE(15680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40783
Value w1527(const Call& c) { (void)c;     Value l_14714 = c[0]; 
return Value(less(lengthOf(l_14714, SITE(16059)), Value(2.0), 1));
}
// meet2 44295
double f1587(Value P14_15298, Value Q2_15299, Value U2_15300, Value V3_15301) { 
double ux_15302 = ({ Value t25404 = element(Q2_15299, 0.0); (num(t25404) - num(element(P14_15298, 0.0))); }); double uy_15303 = ({ Value t25405 = element(Q2_15299, 1.0); (num(t25405) - num(element(P14_15298, 1.0))); }); double vx_15304 = ({ Value t25406 = element(V3_15301, 0.0); (num(t25406) - num(element(U2_15300, 0.0))); }); double vy_15305 = ({ Value t25407 = element(V3_15301, 1.0); (num(t25407) - num(element(U2_15300, 1.0))); });
return (({ double t25410 = (({ Value t25408 = element(U2_15300, 0.0); (num(t25408) - num(element(P14_15298, 0.0))); }) * vy_15305); (t25410 - (({ Value t25409 = element(U2_15300, 1.0); (num(t25409) - num(element(P14_15298, 1.0))); }) * vx_15304)); }) / ((ux_15302 * vy_15305) - (uy_15303 * vx_15304)));
}
// function 44377
Value w1602(const Call& c) { (void)c;   const Value star3_15354 = c.fn->held_()[0]; const Value f3_15394 = c.fn->held_()[1];  Value v_15397 = c[0]; Value k_15398 = c[1]; 
return ({ const Value t25581 = get(star3_15354, NM(560), SITE(16772)); const Value t25582 = element(t25581, (truthy(k_15398) ? TX(102) : TX(103))); ({ Arr* t25583 = array(1); spread(t25583, ({ const Value t25584[] = {v_15397}; call(f3_15394, undefined, t25584, uint32_t(1)); })); const Value t25583r = call(t25582, t25581, t25583->a, uint32_t(t25583->n)); keep(t25583); t25583r; }); });
}
// function 44668
Value w1629(const Call& c) { (void)c;     Value f3_15544 = c[0]; 
return Value((!equal(get(f3_15544, NM(56), SITE(16959)), TX(1434)) && !equal(get(f3_15544, NM(56), SITE(16960)), TX(1435))));
}
// glow3 44823
Value f1639(Value l_15637, Value low9_15638, Value ctx_15557, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { Globals& G = *now_; 
Value g_15639 = ({ const Value t26181 = ctx_15557; ({ const Value t26182[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26181, NM(265), SITE(17261), t26182, uint32_t(4)); }); }); double n3_15640 = (truthy(element(l_15637, 5.0)) ? 0.62 : (less(lum2_15578, Value(0.7), 1) ? 0.85 : (less(lum2_15578, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15641 = ({ const Value t26183[] = {element(l_15637, 3.0), element(l_15637, 4.0), Value(n3_15640)}; call(G.mix5_1316, undefined, t26183, uint32_t(3)); }); Value down5_15642 = ({ const Value t26184[] = {fill_15577, element(l_15637, 4.0), Value(n3_15640)}; call(G.mix5_1316, undefined, t26184, uint32_t(3)); }); double Y_15643 = (equal(element(l_15637, 3.0), fill_15577) ? 0.0 : (1.0 - ({ double t26186 = (num(({ const Value t26185 = get(d_15564, NM(1032), SITE(17262)); truthy(t26185) ? t26185 : Value((num(get(d_15564, NM(428), SITE(17263))) * 0.56)); })) - num(footL_15589)); (t26186 / (num(topL_15588) - num(footL_15589))); })));
for (Walk t26187(low9_15638); t26187.next();) { const Value t26188 = listOf(t26187.now()); Value t_15644 = element(t26188, 0.0); Value a3_15645 = element(t26188, 1.0);
(void)({ const Value t26189 = g_15639; ({ const Value t26190[] = {t_15644, glue({TX(85), ({ const Value t26193 = ({ const Value t26191 = (less(t_15644, Value(Y_15643), 0) ? up6_15641 : down5_15642); ({ const Value t26192[] = {regex(TX(1444), "gi")}; invoke(t26191, NM(1045), SITE(17264), t26192, uint32_t(1)); }); }); ({ const Value t26194[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26193, NM(16), SITE(17265), t26194, uint32_t(1)); }); }), TX(1), a3_15645, TX(21)})}; invoke(t26189, NM(43), SITE(17266), t26190, uint32_t(2)); }); });
}
return g_15639;
}
// sitter 44998
Value f1656(double al_15718, Value o_15562, Value a2_15563, Value i_15558, Value d_15564, Value tone3_15575, Value grey_15596, Value base10_15585, Value ctx_15557, double W8_15582, double u_15583) { Globals& G = *now_; 
if (truthy(({ const Value t26435 = ({ const Value t26434 = ({ const bool t26433 = !truthy(get(o_15562, NM(1102), SITE(17459))); t26433 ? Value(t26433) : get(a2_15563, NM(371), SITE(17460)); }); truthy(t26434) ? t26434 : get(a2_15563, NM(927), SITE(17461)); }); truthy(t26435) ? t26435 : Value((al_15718 <= 0.0)); }))) {
return undefined;
}
Value w_15719 = ({ const Value t26436 = get(o_15562, NM(909), SITE(17462)); truthy(t26436) ? t26436 : G.DRIVES_1335; }); const Value t26437 = listOf(element(G.SEAT2_1292, i_15558)); Value X_15720 = element(t26437, 0.0); Value Y_15721 = element(t26437, 1.0); Value free4_15722 = get(d_15564, NM(1092), SITE(17463)); Value top2_15723 = (truthy(free4_15722) ? add(Y_15721, Value(68.0)) : Value(({ Value t26439 = add(Y_15721, Value(66.0)); Jmin(num(t26439), (num(({ const Value t26438[] = {i_15558}; call(G.browOf_1324, undefined, t26438, uint32_t(1)); })) - 8.0)); }))); double e_15724 = Jmax(0.0, (num(add(Y_15721, Value(68.0))) - num(top2_15723))); double hx7_15725 = ((num(X_15720) - 9.0) - (e_15724 * 0.5)); Value s2_15727 = listed({Value((hx7_15725 - 5.0)), Value((num(top2_15723) - 21.0))}); Value line8_15728 = (truthy(free4_15722) ? grey_15596 : ({ const Value t26440[] = {TX(1465)}; call(tone3_15575, undefined, t26440, uint32_t(1)); }));
(void)({ Value t26441 = f1608(glue({X_15720, TX(1), Value((num(Y_15721) - 4.0)), TX(1500), Value((num(X_15720) - 4.0)), TX(1), add(Y_15721, Value(14.0)), TX(1501), element(s2_15727, 0.0), TX(1), Value((num(element(s2_15727, 1.0)) - 6.0)), TX(1500), add(element(s2_15727, 0.0), Value(2.0)), TX(1), add(element(s2_15727, 1.0), Value(2.0)), TX(1502)})); f1658(t26441, f1657(get(w_15719, NM(161), SITE(17464)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ Value t26442 = f1608(glue({Value((hx7_15725 - 2.0)), TX(1), Value((num(top2_15723) - 18.0)), TX(1503), Value((hx7_15725 - 0.5)), TX(1), Value((num(top2_15723) - 8.0)), TX(1504)})); f1658(t26442, f1657(get(w_15719, NM(133), SITE(17465)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ Value t26444 = f1608(glue({element(s2_15727, 0.0), TX(1), Value((num(element(s2_15727, 1.0)) - 4.0)), TX(1505), add(element(s2_15727, 0.0), Value(14.0)), TX(1), Value((num(element(s2_15727, 1.0)) - 24.0)), TX(1506), add(X_15720, Value(34.0)), TX(1), Value(({ double t26443 = (num(element(s2_15727, 1.0)) - 12.0); Jmin(t26443, num(add(Y_15721, Value(32.0)))); })), TX(1504)})); f1658(t26444, f1657(get(w_15719, NM(161), SITE(17466)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ const Value t26445 = ctx_15557; invoke(t26445, NM(31), SITE(17467), nullptr, uint32_t(0)); });
(void)({ const Value t26446 = ctx_15557; ({ const Value t26447[] = {Value(hx7_15725), top2_15723}; invoke(t26446, NM(180), SITE(17468), t26447, uint32_t(2)); }); });
if (truthy(get(w_15719, NM(143), SITE(17469)))) {
{
(void)({ Value t26448 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1658(t26448, f1657(get(w_15719, NM(143), SITE(17470)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ const double t26449 = (num(base10_15585) * al_15718); set(ctx_15557, NM(45), Value(t26449), SITE(17471)); t26449; });
(void)({ const Value t26450 = G.GLASS2_1287; set(ctx_15557, NM(25), t26450, SITE(17472)); t26450; });
(void)({ const Value t26451 = ctx_15557; ({ const Value t26452[] = {call(G.VISOR_1308, undefined, nullptr, uint32_t(0))}; invoke(t26451, NM(161), SITE(17473), t26452, uint32_t(1)); }); });
}
} else {
{
Value h4_15733 = construct(global(NM(369), SITE(17474)), nullptr, uint32_t(0)); Value t_15734 = construct(global(NM(369), SITE(17475)), nullptr, uint32_t(0));
(void)({ const Value t26453 = h4_15733; ({ const Value t26454[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26453, NM(175), SITE(17476), t26454, uint32_t(5)); }); });
(void)f1658(h4_15733, f1657(get(w_15719, NM(133), SITE(17477)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583);
(void)({ const Value t26455 = t_15734; ({ const Value t26456[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t26455, NM(175), SITE(17478), t26456, uint32_t(5)); }); });
(void)({ const Value t26457 = t_15734; invoke(t26457, NM(164), SITE(17479), nullptr, uint32_t(0)); });
(void)({ const Value t26458 = f1657(get(w_15719, NM(132), SITE(17480)), free4_15722, tone3_15575); set(ctx_15557, NM(25), t26458, SITE(17481)); t26458; });
(void)({ const Value t26459 = ctx_15557; ({ const Value t26460[] = {t_15734}; invoke(t26459, NM(161), SITE(17482), t26460, uint32_t(1)); }); });
}
}
(void)({ const Value t26461 = ctx_15557; invoke(t26461, NM(38), SITE(17483), nullptr, uint32_t(0)); });
return undefined;
}
// function 50160
Value w1763(const Call& c) { (void)c;     Value a2_16990 = c[0]; Value b_16991 = c[1]; 
return (({ Value t29176 = element(b_16991, 0.0); less(t29176, add(element(a2_16990, 0.0), Value(0.001)), 1); }) ? b_16991 : a2_16990);
}
// function 51930
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17048 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29409 = listOf(c[0]); Value a2_17049 = element(t29409, 0.0); Value b_17050 = element(t29409, 1.0); 
return listed({add(a2_17049, Value((std::cos((({ Value t29410 = n3_17048->v; (num(t29410) * num(G.TAU29_1557)); }) / 18.0)) * 0.205))), add(b_17050, Value((std::sin((({ Value t29411 = n3_17048->v; (num(t29411) * num(G.TAU29_1557)); }) / 18.0)) * 0.205)))});
}
// grow3 52578
Value f1821(double i_17400, Value sd_17381, double n3_17353, Value G16_17380, Value world_17363, Value RG_17371, Value z_17354, Value z2_17355, Value land_17364, Value seaNow_17378, Value rill_17379) { Globals& G = *now_; 
double X_17401 = (num(add(Value(i_17400), ({ const Value t30111[] = {sd_17381, Value((1200.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30111, uint32_t(3)); }))) * num(G16_17380)); const Value t30114 = listOf(({ const Value t30112 = world_17363; ({ const Value t30113[] = {Value(X_17401)}; invoke(t30112, NM(400), SITE(19535), t30113, uint32_t(1)); }); })); Value ka_17402 = element(t30114, 0.0); Value kb_17403 = element(t30114, 1.0); Value t_17404 = element(t30114, 2.0); Value R3_17405 = element(RG_17371, (less(({ const Value t30115[] = {sd_17381, Value((1220.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30115, uint32_t(3)); }), t_17404, 0) ? kb_17403 : ka_17402));
if (truthy(({ const Value t30116 = get(R3_17405, NM(99), SITE(19536)); truthy(t30116) ? t30116 : get(R3_17405, NM(1290), SITE(19537)); }))) {
return null;
}
double u_17406 = (0.06 + (0.88 * num(({ const Value t30117[] = {sd_17381, Value((1240.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30117, uint32_t(3)); })))); Value zz_17407 = ({ const Value t30118[] = {z_17354, z2_17355, Value(u_17406)}; call(G.mix3_221, undefined, t30118, uint32_t(3)); });
if (truthy(({ const Value t30123 = ({ const Value t30119 = get(land_17364, NM(334), SITE(19538)); ({ const Value t30120[] = {Value(X_17401), zz_17407}; invoke(t30119, NM(488), SITE(19539), t30120, uint32_t(2)); }); }); truthy(t30123) ? t30123 : Value(less(({ const Value t30121 = land_17364; ({ const Value t30122[] = {Value(X_17401), zz_17407}; invoke(t30121, NM(306), SITE(19540), t30122, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_17409 = ({ const Value t30124 = land_17364; ({ const Value t30125[] = {Value(X_17401), z_17354}; invoke(t30124, NM(53), SITE(19541), t30125, uint32_t(2)); }); }); Value h22_17410 = f1822(X_17401, z2_17355, world_17363, land_17364);
if (truthy(({ const Value t30128 = ({ const Value t30126 = seaNow_17378; !truthy(t30126) ? t30126 : Value((Jmin(num(h1_17409), num(h22_17410)) < 2.0)); }); truthy(t30128) ? t30128 : ({ const Value t30127 = rill_17379; !truthy(t30127) ? t30127 : Value(less(Value(Jmin(num(h1_17409), num(h22_17410))), add(rill_17379, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_17411 = ({ const Value t30129[] = {R3_17405}; call(G.bears_1595, undefined, t30129, uint32_t(1)); }); Value r_17412 = ({ const Value t30130[] = {sd_17381, Value((1260.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30130, uint32_t(3)); }); Value k_17413 = (less(r_17412, element(q2_17411, 0.0), 0) ? TX(1742) : (less(r_17412, ({ Value t30136 = element(q2_17411, 0.0); add(t30136, element(q2_17411, 1.0)); }), 0) ? TX(89) : (less(r_17412, ({ Value t30135 = ({ Value t30134 = element(q2_17411, 0.0); add(t30134, element(q2_17411, 1.0)); }); add(t30135, element(q2_17411, 2.0)); }), 0) ? TX(1743) : (less(r_17412, ({ Value t30133 = ({ Value t30132 = ({ Value t30131 = element(q2_17411, 0.0); add(t30131, element(q2_17411, 1.0)); }); add(t30132, element(q2_17411, 2.0)); }); add(t30133, element(q2_17411, 3.0)); }), 0) ? TX(153) : null)))); double W8_17414 = (5.0 + (15.0 * Jpow(num(({ const Value t30137[] = {sd_17381, Value((1280.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30137, uint32_t(3)); })), 2.0))); Value e_17415 = ({ const Value t30138 = land_17364; ({ const Value t30139[] = {Value((X_17401 + W8_17414)), z_17354}; invoke(t30138, NM(53), SITE(19542), t30139, uint32_t(2)); }); }); Value e2_17416 = f1822((X_17401 + W8_17414), z2_17355, world_17363, land_17364);
return made(SHAPE(335), {Value(X_17401), Value(u_17406), zz_17407, listed({h1_17409, h22_17410}), listed({e_17415, e2_17416}), k_17413, Value(W8_17414), Value((less(({ const Value t30140[] = {sd_17381, Value(1300.0), Value(((X_17401 / 60.0) + (n3_17353 * 5.0)))}; call(G.noise_225, undefined, t30140, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t30141[] = {sd_17381, Value((1310.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30141, uint32_t(3)); }), Value(i_17400)});
}
// near13 52944
Value f1838(Value X_17540, Value world_17519) { Globals& G = *now_; 
return ({ const Value t30410[] = {({ const Value t30411 = world_17519; ({ const Value t30412[] = {X_17540}; invoke(t30411, NM(116), SITE(19788), t30412, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30410, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17519 = c.fn->held_()[0]; return Value(f1838(c[0], world_17519)); }
// step4 56510
double f2046(double i_19445, Value l_19426) { 
return Jmin(5.0, std::ceil(((num(element(l_19426, (i_19445 + 3.0))) - 28.0) / 4.4)));
}
// top2 56612
Value f2062(double i_19532, Value world_18569, double gap3_19521, Box* PX_18603, double z_19516, Box* RG_18581, Value st4_18570, Box* land_18585, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, bool pole2_19517, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double X_19533 = ((i_19532 + (0.15 * num(({ const Value t35161[] = {get(world_18569, NM(106), SITE(22619)), Value(640.0), Value(i_19532)}; call(G.hash_224, undefined, t35161, uint32_t(3)); })))) * gap3_19521); Value x_19534 = f2216(Value(X_19533), Value(z_19516), carX_18598, s2_18590, f3_18588, dz_18580); Value G16_19535 = ({ const Value t35164 = element(RG_18581->v, get(({ const Value t35162 = world_18569; ({ const Value t35163[] = {Value(X_19533), get(st4_18570, NM(122), SITE(22620))}; invoke(t35162, NM(53), SITE(22621), t35163, uint32_t(2)); }); }), NM(376), SITE(22622))); truthy(t35164) ? t35164 : Value(object()); }); Value H6_19536 = ({ const Value t35165 = land_18585->v; ({ const Value t35166[] = {Value(X_19533), Value(z_19516)}; invoke(t35165, NM(53), SITE(22623), t35166, uint32_t(2)); }); }); Value dry7_19537 = ({ const Value t35174 = ({ const Value t35169 = f2061(X_19533, world_18569, pole2_19517, st4_18570); !truthy(t35169) ? t35169 : Value(!truthy(({ const Value t35167 = get(land_18585->v, NM(334), SITE(22624)); ({ const Value t35168[] = {Value(X_19533), Value(z_19516)}; invoke(t35167, NM(488), SITE(22625), t35168, uint32_t(2)); }); }))); }); !truthy(t35174) ? t35174 : Value(less(H6_19536, (truthy(get(G16_19535, NM(459), SITE(22631))) ? Value((Jmax(0.0, num(({ const Value t35173 = ({ Value t35171; t35171 = ({ const Value t35172 = get(G16_19535, NM(421), SITE(22626)); if (t35172.none()) goto L35170; get(t35172, NM(422), SITE(22627)); }); L35170: t35171; }); truthy(t35173) ? t35173 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19535, NM(421), SITE(22630))) ? add(get(get(G16_19535, NM(421), SITE(22628)), NM(422), SITE(22629)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19534, Value((f2217(H6_19536, Value(z_19516), yh_18600, H0_18597, f3_18588, dz_18580) + 1.0)), Value(X_19533), dry7_19537});
}
// high4 57898
double f2140(Value X_20107, Value up__20095, Value tip2_20097) { 
return (num(up__20095) * num((truthy(tip2_20097) ? ({ const Value t36925[] = {X_20107}; call(tip2_20097, undefined, t36925, uint32_t(1)); }) : Value(1.0))));
}
// Y 59078
double f2337(Value m3_21279, double base10_21245, Box* lo_21240, double span7_21244, Value h4_21227, Value air_21242) { 
return ((base10_21245 - 2.0) - ({ double t39318 = ((num(m3_21279) - num(lo_21240->v)) / span7_21244); (t39318 * (num(h4_21227) - (truthy(air_21242) ? 29.0 : 45.0))); }));
}
// sun 60661
Value f2371(Value q2_21442, Value K_21417, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value o_21421, Value L3_21425) { 
return (less(get(K_21417, NM(332), SITE(25377)), Value(0.3), 1) ? f2370(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21423, mixc16_21424, K_21417, o_21421, L3_21425) : ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = K_21417; ({ const Value t39636[] = {get(o_21421, NM(108), SITE(25372)), ({ const Value t39637 = L3_21425; ({ const Value t39638[] = {q2_21442}; invoke(t39637, NM(377), SITE(25373), t39638, uint32_t(1)); }); })}; invoke(t39635, NM(284), SITE(25374), t39636, uint32_t(2)); }); }), get(L3_21425, NM(78), SITE(25375)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21425, NM(263), SITE(25376)))))))}; call(mixc16_21424, undefined, t39634, uint32_t(3)); })}; call(css12_21423, undefined, t39633, uint32_t(1)); }));
}
// h4 64230
Value f2485(double q2_22262, Value K_22245, Value o_22249) { Globals& G = *now_; 
return ({ const Value t41249[] = {get(get(K_22245, NM(119), SITE(26379)), NM(106), SITE(26380)), Value((763.0 + q2_22262)), get(o_22249, NM(110), SITE(26381)), get(o_22249, NM(115), SITE(26382))}; call(G.hash_224, undefined, t41249, uint32_t(4)); });
}
// q2 69977
Value f2594(double n3_22923, Value s2_22909) { Globals& G = *now_; 
return ({ const Value t42798[] = {s2_22909, Value(n3_22923)}; call(G.hash_224, undefined, t42798, uint32_t(2)); });
}
// function 71937
Value w2660(const Call& c) { (void)c;   const Value c2_23376 = c.fn->held_()[0]; const Value PX_23380 = c.fn->held_()[1]; const Value PY_23381 = c.fn->held_()[2]; const Value world_23382 = c.fn->held_()[3];  const Value t43893 = listOf(c[0]); Value X_23423 = element(t43893, 0.0); Value z_23424 = element(t43893, 1.0); Value i_23425 = c[1]; 
return ({ const Value t43894 = c2_23376; const Value t43895 = element(t43894, (truthy(i_23425) ? TX(102) : TX(103))); ({ const Value t43896[] = {({ const Value t43897[] = {X_23423, z_23424}; call(PX_23380, undefined, t43897, uint32_t(2)); }), f2658(X_23423, z_23424, PY_23381, world_23382)}; call(t43895, t43894, t43896, uint32_t(2)); }); });
}
// function 73430
Value w2735(const Call& c) { (void)c;   const Value z_23978 = c.fn->held_()[0];  Value q2_24005 = c[0]; 
return Value((((!equal(get(q2_24005, NM(56), SITE(28725)), TX(52)) && !equal(get(q2_24005, NM(56), SITE(28726)), TX(1229))) && !equal(get(q2_24005, NM(56), SITE(28727)), TX(173))) && !(equal(get(q2_24005, NM(56), SITE(28728)), TX(172)) && ({ Value t45081 = get(q2_24005, NM(108), SITE(28729)); less(t45081, add(z_23978, Value(20.0)), 1); }))));
}
// function 73430
Value w2736(const Call& c) { (void)c;     Value q2_24006 = c[0]; 
return (({ Value t45084 = get(q2_24006, NM(75), SITE(28736)); !equal(t45084, ({ 0.0; undefined; })); }) ? listed({get(q2_24006, NM(77), SITE(28730)), get(q2_24006, NM(75), SITE(28731))}) : listed({Value(({ Value t45082 = get(q2_24006, NM(77), SITE(28732)); (num(t45082) - (equal(get(q2_24006, NM(56), SITE(28733)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45083 = get(q2_24006, NM(77), SITE(28734)); add(t45083, Value((equal(get(q2_24006, NM(56), SITE(28735)), TX(40)) ? 70.0 : 16.0))); })}));
}
// wave 73562
double f2751(Value p_24123, Value K_24086, Value sd_24103) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45240 = ({ double t45238 = (num(get(K_24086, NM(123), SITE(28842))) * 0.7); (t45238 + (num(element(p_24123, 2.0)) * 0.06)); }); (t45240 + (2.0 * num(({ const Value t45239[] = {sd_24103, Value(1970.0), Value((num(element(p_24123, 2.0)) / 40.0))}; call(G.noise_225, undefined, t45239, uint32_t(3)); })))); })))));
}
// at14 83353
Value f2916(double n3_25743, Value f3_25744, Value K_25736, Value o_25737, Value z_25738, Value H6_25739) { 
return f2393(K_25736, o_25737, z_25738, H6_25739, n3_25743, Value(function(w2917, "", 4, {f3_25744}, 2)));
}
// function 83375
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25737 = c.fn->held_()[0]; const double id_25741 = num(c.fn->held_()[1]); const Value L3_25740 = c.fn->held_()[2]; const Value z_25738 = c.fn->held_()[3]; const Value K_25736 = c.fn->held_()[4];  Value c2_25759 = c[0]; Value dim12_25760 = c[1]; Value put6_25761 = c[2]; 
if (equal(get(o_25737, NM(135), SITE(30774)), TX(2053))) {
(void)({ const Value t48702[] = {G.SWOOSH_2521, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_25741, 3.0)), Value(false)}; call(put6_25761, undefined, t48702, uint32_t(3)); });
} else {
if (equal(get(o_25737, NM(135), SITE(30775)), TX(715))) {
{
(void)({ const Value t48703[] = {G.CONE_2523, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_25761, undefined, t48703, uint32_t(2)); });
(void)({ const Value t48704 = c2_25759; invoke(t48704, NM(159), SITE(30776), nullptr, uint32_t(0)); });
(void)({ const Value t48705 = c2_25759; ({ const Value t48706[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU42_2464)}; invoke(t48705, NM(175), SITE(30777), t48706, uint32_t(5)); }); });
(void)({ const Value t48708 = ({ const Value t48707[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim12_25760, undefined, t48707, uint32_t(1)); }); set(c2_25759, NM(25), t48708, SITE(30778)); t48708; });
(void)({ const Value t48709 = c2_25759; invoke(t48709, NM(161), SITE(30779), nullptr, uint32_t(0)); });
(void)({ const Value t48710 = c2_25759; invoke(t48710, NM(163), SITE(30780), nullptr, uint32_t(0)); });
(void)({ const Value t48711[] = {G.AWNING_2522, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_25761, undefined, t48711, uint32_t(2)); });
}
}
}
if ((less(get(L3_25740, NM(203), SITE(30781)), Value(0.01), 1) && equal(get(o_25737, NM(135), SITE(30782)), TX(2054)))) {
{
double px3_25762 = ({ double t48712 = (1.6 * num(add(z_25738, get(K_25736, NM(285), SITE(30783))))); (t48712 / num(get(K_25736, NM(181), SITE(30784)))); });
(void)({ const Value t48715 = ({ const Value t48713 = K_25736; ({ const Value t48714[] = {G.WARM15_2466, Value((0.9 * num(get(L3_25740, NM(203), SITE(30785)))))}; invoke(t48713, NM(233), SITE(30786), t48714, uint32_t(2)); }); }); set(c2_25759, NM(25), t48715, SITE(30787)); t48715; });
{ double x_25763 = (-4.0);
for (; (x_25763 <= 4.0); (void)(x_25763 = (x_25763 + 0.8))) {
(void)({ const Value t48717 = c2_25759; ({ const Value t48718[] = {Value(x_25763), Value(2.62), Value(px3_25762), Value(px3_25762)}; invoke(t48717, NM(44), SITE(30788), t48718, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// stamp 87693
Value f3022(Value key7_26644, Value w_26645, Value lo_26646, Value hi_26647, Value m3_26648, Value paint4_26649) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_26650 = ({ const Value t50855[] = {Value((num(m3_26648) * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2695, undefined, t50855, uint32_t(1)); }); Value id_26651 = ({ Value t50858 = add(key7_26644, TX(488)); add(t50858, ({ const Value t50856 = q2_26650; ({ const Value t50857[] = {Value(2.0)}; invoke(t50856, NM(174), SITE(31977), t50857, uint32_t(1)); }); })); });
Value S37_26652 = ({ const Value t50859 = G.kept5_2691; ({ const Value t50860[] = {id_26651}; invoke(t50859, NM(176), SITE(31978), t50860, uint32_t(1)); }); });
if (truthy(S37_26652)) {
{
(void)({ const Value t50861 = G.kept5_2691; ({ const Value t50862[] = {id_26651}; invoke(t50861, NM(496), SITE(31979), t50862, uint32_t(1)); }); });
(void)({ const Value t50863 = G.kept5_2691; ({ const Value t50864[] = {id_26651, S37_26652}; invoke(t50863, NM(179), SITE(31980), t50864, uint32_t(2)); }); });
return S37_26652;
}
}
double W8_26653 = Jmax(2.0, (std::ceil((num(w_26645) * num(q2_26650))) + 2.0)); double H6_26654 = Jmax(2.0, (std::ceil(((num(hi_26647) - num(lo_26646)) * num(q2_26650))) + 2.0));
(void)(S37_26652 = made(SHAPE(460), {f3023(0.0, W8_26653, H6_26654, q2_26650, lo_26646, paint4_26649), f3023(1.0, W8_26653, H6_26654, q2_26650, lo_26646, paint4_26649), Value((W8_26653 / num(q2_26650))), add(Value(((H6_26654 - 1.0) / num(q2_26650))), lo_26646), Value((H6_26654 / num(q2_26650))), Value(((2.0 * W8_26653) * H6_26654))}));
({ const Value t50865 = G.stats_2693; const Value t50867 = get(t50865, NM(66), SITE(31981)); const double t50868 = (num(t50867) + 1.0); set(t50865, NM(66), Value(t50868), SITE(31982)); t50868; });
(void)({ const Value t50869 = G.kept5_2691; ({ const Value t50870[] = {id_26651, S37_26652}; invoke(t50869, NM(179), SITE(31983), t50870, uint32_t(2)); }); });
(void)(G.sum_2692 = ({ Value t50871 = G.sum_2692; add(t50871, get(S37_26652, NM(177), SITE(31984))); }));
for (Walk t50872(G.kept5_2691); t50872.next();) { const Value t50873 = listOf(t50872.now()); Value k_26659 = element(t50873, 0.0); Value o_26660 = element(t50873, 1.0);
{
if (({ Value t50874 = G.sum_2692; less(t50874, Value(G.LIM_2677), 0); })) {
break;
}
if (equal(o_26660, S37_26652)) {
break;
}
(void)({ const Value t50875 = G.kept5_2691; ({ const Value t50876[] = {k_26659}; invoke(t50875, NM(496), SITE(31985), t50876, uint32_t(1)); }); });
(void)(G.sum_2692 = Value(({ Value t50877 = G.sum_2692; (num(t50877) - num(get(o_26660, NM(177), SITE(31986)))); })));
}
}
return S37_26652;
}
// lift2 88950
Value f3047(Value K_26816, double X_26817, Value z_26818, Value g_26819, double h4_26820, Value r_26821) { Globals& G = *now_; 
if (truthy(get(K_26816, NM(1594), SITE(32210)))) {
return undefined;
}
double u_26822 = ({ double t51187 = ({ Value t51186 = get(K_26816, NM(123), SITE(32211)); (num(t51186) * (0.05 + (0.04 * num(r_26821)))); }); (t51187 + (num(r_26821) * 9.0)); }); double q2_26823 = Jmod((Jmod(u_26822, 2.0) + 2.0), 2.0); double y_26824 = (h4_26820 * num(({ const Value t51188[] = {Value(((q2_26823 < 1.0) ? q2_26823 : (2.0 - q2_26823))), Value(0.12), Value(0.88)}; call(G.ease_223, undefined, t51188, uint32_t(3)); }))); double m3_26825 = ({ Value t51189 = get(K_26816, NM(181), SITE(32212)); (num(t51189) / num(add(z_26818, get(K_26816, NM(285), SITE(32213))))); }); Value x_26826 = ({ const Value t51190 = K_26816; ({ const Value t51191[] = {Value(X_26817), z_26818}; invoke(t51190, NM(296), SITE(32214), t51191, uint32_t(2)); }); }); Value Y_26827 = ({ const Value t51192 = K_26816; ({ const Value t51193[] = {add(g_26819, Value(y_26824)), z_26818}; invoke(t51192, NM(297), SITE(32215), t51193, uint32_t(2)); }); }); double e_26828 = Jmax(1.6, (2.4 * m3_26825));
(void)({ Value t51197 = get(K_26816, NM(128), SITE(32217)); ({ const Value t51196 = ({ const Value t51194 = K_26816; ({ const Value t51195[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51194, NM(233), SITE(32216), t51195, uint32_t(2)); }); }); set(t51197, NM(25), t51196, SITE(32218)); t51196; }); });
(void)({ const Value t51198 = get(K_26816, NM(128), SITE(32219)); ({ const Value t51199[] = {Value((num(x_26826) - (e_26828 / 2.0))), Value((num(Y_26827) - e_26828)), Value(e_26828), Value(e_26828)}; invoke(t51198, NM(44), SITE(32220), t51199, uint32_t(4)); }); });
(void)({ const Value t51200[] = {K_26816, x_26826, Value((num(Y_26827) - (e_26828 / 2.0))), Value((3.2 * e_26828)), G.WARM18_2680, Value(0.45)}; call(G.glow2_2239, undefined, t51200, uint32_t(6)); });
return undefined;
}
// function 89372
Value w3088(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27114 = c.fn->held_()[0]; const double z_27141 = num(c.fn->held_()[1]); const Value thing2_27116 = c.fn->held_()[2]; const bool rock3_27113 = truthy(c.fn->held_()[3]); const Value Q2_27105 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value busy3_27111 = c.fn->held_()[6]; const Value time_27109 = c.fn->held_()[7];  Value i_27142 = c[0]; Value r_27143 = c[1]; 
double X_27144 = (num(add(i_27142, Value(0.5))) * 15.0);
if (!f3083(Value(X_27144), Value(z_27141), Value(10.0), K_27104, Q2_27105)) {
return undefined;
}
if (less(({ const Value t51950[] = {Value(0.0)}; call(r_27143, undefined, t51950, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t51951(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t51951.next();) { Value e_27148 = t51951.now();
(void)({ Value t51955 = add(Value(X_27144), e_27148); Value t51956 = add(Value((z_27141 - 1.0)), ({ const Value t51952[] = {Value(double(i32(num(add(e_27148, Value(9.0)))) | i32(0.0)))}; call(r_27143, undefined, t51952, uint32_t(1)); })); double t51957 = double(i32((5.0 + (2.0 * num(({ const Value t51953[] = {Value(2.0)}; call(r_27143, undefined, t51953, uint32_t(1)); }))))) | i32(0.0)); double t51958 = double(i32((7.0 + (3.0 * num(({ const Value t51954[] = {Value(3.0)}; call(r_27143, undefined, t51954, uint32_t(1)); }))))) | i32(0.0)); double t51959 = double(i32(double(i32(num(add(Value((num(i_27142) * 7.0)), e_27148))) | i32(0.0))) & i32(15.0)); f3086(TX(256), t51955, t51956, Value(t51957), Value(t51958), Value(t51959), get(G.TOWER2_2697, NM(261), SITE(32727)), seen2_27114, K_27104, Q2_27105); });
}
return undefined;
}
}
double h4_27145 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t51960[] = {Value(1.0)}; call(r_27143, undefined, t51960, uint32_t(1)); })), 1.4) * (rock3_27113 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_27146 = std::floor((100000.0 * num(({ const Value t51961[] = {Value(4.0)}; call(r_27143, undefined, t51961, uint32_t(1)); }))));
Value own8_27147 = ({ const bool t51965 = less(({ const Value t51962[] = {Value(5.0)}; call(r_27143, undefined, t51962, uint32_t(1)); }), Value(0.74), 0); !t51965 ? Value(t51965) : ({ const Value t51963[] = {get(Q2_27105, NM(1153), SITE(32728)), ({ const Value t51964[] = {Value(6.0)}; call(r_27143, undefined, t51964, uint32_t(1)); })}; call(G.frontOf_2719, undefined, t51963, uint32_t(2)); }); });
if (truthy(own8_27147)) {
{
if (({ Value t51968 = ({ const Value t51966 = Q2_27105; ({ const Value t51967[] = {Value(X_27144), Value(z_27141)}; invoke(t51966, NM(1597), SITE(32729), t51967, uint32_t(2)); }); }); less(t51968, add(get(own8_27147, NM(182), SITE(32730)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t51969[] = {K_27104, glue({TX(2125), get(Q2_27105, NM(49), SITE(32731)), get(Q2_27105, NM(1153), SITE(32732)), TX(488), i_27142}), Value(15.6), Value((-0.3)), Value(({ Value t51972 = ({ Value t51970 = get(own8_27147, NM(182), SITE(32733)); add(t51970, get(own8_27147, NM(13), SITE(32734))); }); Jmin(num(t51972), num(({ const Value t51971[] = {K_27104, Value(z_27141)}; call(G.up2_2750, undefined, t51971, uint32_t(2)); }))); })), ({ const Value t51973 = K_27104; ({ const Value t51974[] = {Value(X_27144), Value(z_27141)}; invoke(t51973, NM(296), SITE(32735), t51974, uint32_t(2)); }); }), ({ const Value t51975 = K_27104; ({ const Value t51976[] = {add(({ const Value t51977 = Q2_27105; ({ const Value t51978[] = {Value(X_27144)}; invoke(t51977, NM(364), SITE(32736), t51978, uint32_t(1)); }); }), Value(0.3)), Value(z_27141)}; invoke(t51975, NM(297), SITE(32737), t51976, uint32_t(2)); }); }), Value(({ Value t51979 = get(K_27104, NM(181), SITE(32738)); (num(t51979) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32739))))); })), Value(function(w3089, "", 1, {Q2_27105, own8_27147, Value(sd_27146), i_27142}, 2))}; call(G.lay_6355, undefined, t51969, uint32_t(9)); });
}
} else {
if (less(({ const Value t51980 = Q2_27105; ({ const Value t51981[] = {Value(X_27144), Value(z_27141)}; invoke(t51980, NM(1597), SITE(32740), t51981, uint32_t(2)); }); }), Value(h4_27145), 0)) {
return undefined;
} else {
(void)({ const Value t51982[] = {K_27104, glue({TX(2125), get(Q2_27105, NM(49), SITE(32741)), get(Q2_27105, NM(1153), SITE(32742)), TX(488), i_27142}), Value(15.6), Value((-0.3)), Value(Jmin((h4_27145 + 5.0), num(({ const Value t51983[] = {K_27104, Value(z_27141)}; call(G.up2_2750, undefined, t51983, uint32_t(2)); })))), ({ const Value t51984 = K_27104; ({ const Value t51985[] = {Value(X_27144), Value(z_27141)}; invoke(t51984, NM(296), SITE(32743), t51985, uint32_t(2)); }); }), ({ const Value t51986 = K_27104; ({ const Value t51987[] = {add(({ const Value t51988 = Q2_27105; ({ const Value t51989[] = {Value(X_27144)}; invoke(t51988, NM(364), SITE(32744), t51989, uint32_t(1)); }); }), Value(0.3)), Value(z_27141)}; invoke(t51986, NM(297), SITE(32745), t51987, uint32_t(2)); }); }), Value(({ Value t51990 = get(K_27104, NM(181), SITE(32746)); (num(t51990) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32747))))); })), Value(function(w3090, "", 1, {Value(h4_27145), Value(sd_27146), Value(rock3_27113), i_27142, Q2_27105}, 2))}; call(G.lay_6355, undefined, t51982, uint32_t(9)); });
}
}
if (!truthy(get(K_27104, NM(1606), SITE(32748)))) {
{
{ double e_27151 = 0.0;
for (; (e_27151 < 2.0); (e_27151 = (e_27151 + 1.0))) {
if (({ Value t51993 = ({ const Value t51992[] = {Value((10.0 + e_27151))}; call(r_27143, undefined, t51992, uint32_t(1)); }); less(t51993, Value(((0.55 * num(busy3_27111)) + 0.1)), 0); })) {
{
double T4_27152 = (14.0 + (16.0 * num(({ const Value t51994[] = {Value((12.0 + e_27151))}; call(r_27143, undefined, t51994, uint32_t(1)); })))); double u_27153 = Jmod((num(add(time_27109, Value((90.0 * num(({ const Value t51995[] = {Value((14.0 + e_27151))}; call(r_27143, undefined, t51995, uint32_t(1)); })))))) / T4_27152), 2.0); double q2_27154 = ((u_27153 < 1.0) ? u_27153 : (2.0 - u_27153)); double a2_27155 = ({ double t51998 = (num(({ const Value t51996[] = {Value(q2_27154), Value(0.1), Value(0.42)}; call(G.ease_223, undefined, t51996, uint32_t(3)); })) * 0.5); (t51998 + (num(({ const Value t51997[] = {Value(q2_27154), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t51997, uint32_t(3)); })) * 0.5)); }); double dir_27156 = ((u_27153 < 1.0) ? 1.0 : (-1.0)); bool go4_27157 = (((q2_27154 > 0.1) && (q2_27154 < 0.42)) || ((q2_27154 > 0.6) && (q2_27154 < 0.9)));
(void)({ double t52004 = (truthy(own8_27147) ? (z_27141 - 0.8) : (z_27141 + 0.4)); Value t52005 = ({ Obj* t51999 = object(5); copyInto(t51999, f3065(Value(std::floor((num(({ const Value t52000[] = {Value((16.0 + e_27151))}; call(r_27143, undefined, t52000, uint32_t(1)); })) * 1000000.0))))); t51999->put(NM(113), (go4_27157 ? ({ 0.0; undefined; }) : ({ Value t52002 = listed({TX(61), TX(58), TX(762), TX(60)}); element(t52002, double(i32((num(({ const Value t52001[] = {Value((18.0 + e_27151))}; call(r_27143, undefined, t52001, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t51999->put(NM(111), (go4_27157 ? Value((((a2_27155 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t51999->put(NM(114), Value(dir_27156)); t51999->put(NM(49), Value(({ double t52003 = (num(i_27142) * 3.0); (t52003 + e_27151); }))); Value{t51999}; }); f3068(K_27104, Value(((X_27144 - 5.0) + (7.6 * a2_27155))), Value(t52004), t52005, (truthy(own8_27147) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_27147) && (h4_27145 > 9.0)) && less(({ const Value t52006[] = {Value(20.0)}; call(r_27143, undefined, t52006, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_27158 = ({ const Value t52007[] = {Value(sd_27146), Value(14.4), Value(h4_27145)}; call(G.balconies_2759, undefined, t52007, uint32_t(3)); }); Value q2_27159 = element(l_27158, double(i32(({ Value t52009 = ({ const Value t52008[] = {Value(21.0)}; call(r_27143, undefined, t52008, uint32_t(1)); }); (num(t52009) * num(lengthOf(l_27158, SITE(32749)))); })) | i32(0.0)));
if (truthy(q2_27159)) {
{
Value x_27160 = ({ Value t52012 = add(Value(X_27144), element(q2_27159, 0.0)); add(t52012, Value(({ Value t52011 = element(q2_27159, 1.0); (num(t52011) * (0.68 + (0.24 * num(({ const Value t52010[] = {Value(22.0)}; call(r_27143, undefined, t52010, uint32_t(1)); }))))); }))); }); double m3_27161 = ({ Value t52013 = get(K_27104, NM(181), SITE(32750)); (num(t52013) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32751))))); }); Value P15_27162 = ({ const Value t52014[] = {K_27104, ({ const Value t52015 = K_27104; ({ const Value t52016[] = {x_27160, Value(z_27141)}; invoke(t52015, NM(296), SITE(32752), t52016, uint32_t(2)); }); }), ({ const Value t52017 = K_27104; ({ const Value t52018[] = {({ const Value t52019 = get(K_27104, NM(119), SITE(32753)); ({ const Value t52020[] = {x_27160}; invoke(t52019, NM(40), SITE(32754), t52020, uint32_t(1)); }); }), Value(z_27141)}; invoke(t52017, NM(297), SITE(32755), t52018, uint32_t(2)); }); }), Value(m3_27161), ({ const Value t52021 = K_27104; ({ const Value t52022[] = {get(K_27104, NM(48), SITE(32756)), Value(0.5)}; invoke(t52021, NM(233), SITE(32757), t52022, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52014, uint32_t(5)); }); Value t_27163 = ({ const Value t52023 = K_27104; ({ const Value t52024[] = {({ const Value t52025 = K_27104; ({ const Value t52026[] = {({ const Value t52027 = get(K_27104, NM(171), SITE(32758)); ({ const Value t52028[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t52027, NM(267), SITE(32759), t52028, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_27104, NM(171), SITE(32760)), NM(203), SITE(32761))}; invoke(t52025, NM(234), SITE(32762), t52026, uint32_t(3)); }); })}; invoke(t52023, NM(233), SITE(32763), t52024, uint32_t(1)); }); });
(void)({ Value t52034 = ({ Obj* t52029 = object(4); copyInto(t52029, f3065(Value(std::floor((num(({ const Value t52030[] = {Value(23.0)}; call(r_27143, undefined, t52030, uint32_t(1)); })) * 1000000.0))))); t52029->put(NM(113), ({ Value t52032 = listed({TX(61), TX(674), TX(59), TX(58)}); element(t52032, double(i32((num(({ const Value t52031[] = {Value(24.0)}; call(r_27143, undefined, t52031, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52029->put(NM(114), Value((less(({ const Value t52033[] = {Value(25.0)}; call(r_27143, undefined, t52033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t52029->put(NM(49), i_27142); Value{t52029}; }); f3068(K_27104, x_27160, Value(z_27141), t52034, (num(element(q2_27159, 2.0)) - 0.13)); });
(void)({ const Value t52035 = P15_27162; ({ const Value t52036[] = {listed({listed({listed({Value((-0.5)), add(element(q2_27159, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_27159, 2.0), Value(0.65))})})}), t_27163, Value(Jmax(1.0, (0.07 * m3_27161)))}; invoke(t52035, NM(246), SITE(32764), t52036, uint32_t(3)); }); });
(void)({ const Value t52037 = P15_27162; ({ const Value t52038[] = {({ const Value t52039 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t52040[] = {Value(function(w3091, "", 1, {q2_27159}, 2))}; invoke(t52039, NM(16), SITE(32765), t52040, uint32_t(1)); }); }), t_27163, Value(Jmax(0.7, (0.03 * m3_27161)))}; invoke(t52037, NM(246), SITE(32766), t52038, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 89822
Value w3154(const Call& c) { (void)c;   const double T4_27452 = num(c.fn->held_()[0]); const Value h4_27425 = c.fn->held_()[1]; const double v_27457 = num(c.fn->held_()[2]);  Value B12_27459 = c[0]; 
return ({ Value t52809 = get(h4_27425, NM(56), SITE(33169)); f3180(B12_27459, T4_27452, t52809, add(get(h4_27425, NM(106), SITE(33170)), Value(v_27457))); });
}
// function 94986
Value w3429(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0]; const double top2_29571 = num(c.fn->held_()[1]); const Value K_29548 = c.fn->held_()[2]; const Value mixc16_29560 = c.fn->held_()[3]; const Value tone3_29561 = c.fn->held_()[4]; const Value z_29549 = c.fn->held_()[5]; const Value L3_29558 = c.fn->held_()[6]; const double dim12_29567 = num(c.fn->held_()[7]); const Value css12_29559 = c.fn->held_()[8];  Value q2_29577 = c[0]; 
Value g_29578 = ({ const Value t57354 = c2_29557; ({ const Value t57355[] = {Value(0.0), Value(top2_29571), Value(0.0), get(K_29548, NM(612), SITE(36034))}; invoke(t57354, NM(265), SITE(36035), t57355, uint32_t(4)); }); });
Value b_29579 = ({ const Value t57356[] = {({ const Value t57357[] = {z_29549, ({ const Value t57358 = L3_29558; ({ const Value t57359[] = {q2_29577}; invoke(t57358, NM(267), SITE(36036), t57359, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57357, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36037)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57356, uint32_t(3)); });
(void)({ const Value t57360 = g_29578; ({ const Value t57361[] = {Value(0.0), ({ const Value t57362[] = {({ const Value t57363[] = {b_29579, get(L3_29558, NM(13), SITE(36038)), Value(((0.5 * num(get(L3_29558, NM(263), SITE(36039)))) + 0.06))}; call(mixc16_29560, undefined, t57363, uint32_t(3)); })}; call(css12_29559, undefined, t57362, uint32_t(1)); })}; invoke(t57360, NM(43), SITE(36040), t57361, uint32_t(2)); }); });
(void)({ const Value t57364 = g_29578; ({ const Value t57365[] = {Value(0.7), ({ const Value t57366[] = {({ const Value t57367[] = {b_29579, get(L3_29558, NM(274), SITE(36041)), Value(((0.34 * num(get(L3_29558, NM(263), SITE(36042)))) + 0.05))}; call(mixc16_29560, undefined, t57367, uint32_t(3)); })}; call(css12_29559, undefined, t57366, uint32_t(1)); })}; invoke(t57364, NM(43), SITE(36043), t57365, uint32_t(2)); }); });
(void)({ const Value t57368 = g_29578; ({ const Value t57369[] = {Value(1.0), ({ const Value t57370[] = {({ const Value t57371[] = {b_29579, get(L3_29558, NM(274), SITE(36044)), Value(((0.5 * num(get(L3_29558, NM(263), SITE(36045)))) + 0.08))}; call(mixc16_29560, undefined, t57371, uint32_t(3)); })}; call(css12_29559, undefined, t57370, uint32_t(1)); })}; invoke(t57368, NM(43), SITE(36046), t57369, uint32_t(2)); }); });
return g_29578;
}
// townhouse_ 95522
Value f3479(Value K_29932, Value P14_29933, Value a2_29934, Value w_29935, Value s2_29936, Value X_29937) { Globals& G = *now_; 
const Value t58300 = K_29932; needObject(t58300); Value L3_29938 = get(t58300, NM(171), SITE(36429)); Value f3_29939 = ({ const Value t58301[] = {K_29932}; call(G.near6_2235, undefined, t58301, uint32_t(1)); }); double fl_29941 = (2.0 + (less(f3480(1.0, s2_29936), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29942 = 2.85; double top2_29943 = (fl_29941 * h4_29942); Value ti_29944 = ({ Value t58302 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t58302, double(i32((num(f3480(2.0, s2_29936)) * 6.0)) | i32(0.0))); }); Value tile_29945 = ({ const Value t58303[] = {({ Value t58304 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t58304, double(i32((num(f3480(3.0, s2_29936)) * 3.0)) | i32(0.0))); })}; call(f3_29939, undefined, t58303, uint32_t(1)); });
(void)({ const Value t58305[] = {K_29932, P14_29933, X_29937, add(a2_29934, Value(0.25)), Value((num(w_29935) - 0.5)), Value(top2_29943), Value(G.FZ_3015), Value(8.0), ({ const Value t58306[] = {({ const Value t58307 = ti_29944; ({ const Value t58308[] = {Value(function(w3481, "", 1, {}, 2))}; invoke(t58307, NM(16), SITE(36430), t58308, uint32_t(1)); }); })}; call(f3_29939, undefined, t58306, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58305, uint32_t(9)); });
(void)({ const Value t58309 = P14_29933; ({ const Value t58310[] = {add(a2_29934, Value(0.25)), Value(0.0), Value((num(w_29935) - 0.5)), Value(top2_29943), ({ const Value t58311[] = {ti_29944}; call(f3_29939, undefined, t58311, uint32_t(1)); })}; invoke(t58309, NM(82), SITE(36431), t58310, uint32_t(5)); }); });
if (less(f3480(4.0, s2_29936), Value(0.5), 0)) {
(void)({ const Value t58312 = P14_29933; ({ const Value t58313[] = {add(a2_29934, Value(0.25)), Value(0.0), Value((num(w_29935) - 0.5)), Value(h4_29942), ({ const Value t58314[] = {({ const Value t58315 = ti_29944; ({ const Value t58316[] = {Value(function(w3482, "", 1, {}, 2))}; invoke(t58315, NM(16), SITE(36432), t58316, uint32_t(1)); }); })}; call(f3_29939, undefined, t58314, uint32_t(1)); })}; invoke(t58312, NM(82), SITE(36433), t58313, uint32_t(5)); }); });
}
(void)({ const Value t58317[] = {K_29932, P14_29933, add(a2_29934, Value(0.6)), Value(h4_29942), Value((num(w_29935) - 1.2)), Value(((fl_29941 - 1.0) * h4_29942)), Value(2.0), Value((fl_29941 - 1.0)), s2_29936, made(SHAPE(531), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2969, undefined, t58317, uint32_t(10)); });
(void)({ const Value t58318 = P14_29933; ({ const Value t58319[] = {add(a2_29934, Value((num(w_29935) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t58320[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29939, undefined, t58320, uint32_t(1)); })}; invoke(t58318, NM(82), SITE(36434), t58319, uint32_t(5)); }); });
(void)({ const Value t58321 = P14_29933; ({ const Value t58322[] = {add(add(a2_29934, Value((num(w_29935) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t58323[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29939, undefined, t58323, uint32_t(1)); })}; invoke(t58321, NM(82), SITE(36435), t58322, uint32_t(5)); }); });
(void)({ const Value t58324 = P14_29933; ({ const Value t58325[] = {add(a2_29934, Value(0.5)), Value(0.0), Value((num(w_29935) * 0.42)), Value(2.2), ({ const Value t58326[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29939, undefined, t58326, uint32_t(1)); })}; invoke(t58324, NM(82), SITE(36436), t58325, uint32_t(5)); }); });
double y_29946 = (h4_29942 + 0.2);
if (less(f3480(5.0, s2_29936), Value(0.7), 0)) {
{
(void)({ const Value t58327 = P14_29933; ({ const Value t58328[] = {add(a2_29934, Value(0.5)), Value(y_29946), Value((num(w_29935) - 1.0)), Value(0.85), ({ const Value t58329[] = {({ const Value t58330 = ti_29944; ({ const Value t58331[] = {Value(function(w3483, "", 1, {}, 2))}; invoke(t58330, NM(16), SITE(36437), t58331, uint32_t(1)); }); })}; call(f3_29939, undefined, t58329, uint32_t(1)); })}; invoke(t58327, NM(82), SITE(36438), t58328, uint32_t(5)); }); });
if (((less(get(get(K_29932, NM(120), SITE(36439)), NM(103), SITE(36440)), Value(0.05), 0) && less(get(L3_29938, NM(263), SITE(36441)), Value(0.4), 1)) && less(f3480(6.0, s2_29936), Value(0.7), 0))) {
{
{ double e_29951 = 0.0;
for (; (e_29951 < 5.0); (e_29951 = (e_29951 + 1.0))) {
if (less(({ const Value t58333[] = {s2_29936, Value(e_29951), Value(8.0)}; call(G.hash_224, undefined, t58333, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t58334 = P14_29933; ({ const Value t58335[] = {({ Value t58337 = add(a2_29934, Value(0.8)); add(t58337, Value((({ double t58336 = e_29951; (t58336 * (num(w_29935) - 1.8)); }) / 5.0))); }), Value((y_29946 + 0.55)), Value(0.5), Value(0.9), ({ const Value t58338[] = {({ Value t58340 = G.BAND_2949; element(t58340, double(i32((num(({ const Value t58339[] = {s2_29936, Value(e_29951), Value(9.0)}; call(G.hash_224, undefined, t58339, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29939, undefined, t58338, uint32_t(1)); }), Value(false)}; invoke(t58334, NM(82), SITE(36442), t58335, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3480(7.0, s2_29936), Value(0.7), 0)) {
(void)({ const Value t58341[] = {K_29932, P14_29933, add(a2_29934, Value((num(w_29935) / 2.0))), Value((num(w_29935) - 0.5)), Value(top2_29943), Value(1.7), tile_29945, made(SHAPE(539), {(less(f3480(8.0, s2_29936), Value(0.5), 0) ? TX(158) : TX(163)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2971, undefined, t58341, uint32_t(8)); });
} else {
(void)({ const Value t58342 = P14_29933; ({ const Value t58343[] = {add(a2_29934, Value(0.15)), Value(top2_29943), Value((num(w_29935) - 0.3)), Value(0.6), ({ const Value t58344[] = {({ const Value t58345 = ti_29944; ({ const Value t58346[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58345, NM(16), SITE(36443), t58346, uint32_t(1)); }); })}; call(f3_29939, undefined, t58344, uint32_t(1)); })}; invoke(t58342, NM(82), SITE(36444), t58343, uint32_t(5)); }); });
}
if (less(({ const Value t58347[] = {K_29932}; call(G.eve3_2962, undefined, t58347, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58348[] = {K_29932, P14_29933, listed({listed({add(add(a2_29934, Value((num(w_29935) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM22_2943, ({ const Value t58349[] = {K_29932, f3480(9.0, s2_29936), Value(0.3)}; call(G.windows2_2963, undefined, t58349, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2289, undefined, t58348, uint32_t(6)); });
}
return undefined;
}
Value w3479(const Call& c) { (void)c;  return Value(f3479(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29952 = c[0]; 
return Value((num(v_29952) * 0.86));
}
// landmark2 95984
Value f3539(Value K_30314) { Globals& G = *now_; 
Value q2_30315 = ({ const Value t59222[] = {K_30314, get(K_30314, NM(77), SITE(36892))}; call(G.lookAt2_3019, undefined, t59222, uint32_t(2)); });
if ((((!truthy(q2_30315) || !equal(get(q2_30315, NM(91), SITE(36893)), TX(314))) || (std::fabs(({ Value t59223 = get(q2_30315, NM(553), SITE(36894)); (num(t59223) - num(get(K_30314, NM(77), SITE(36895)))); })) > 70.0)) || !truthy(G.hall2_3055))) {
return undefined;
}
(void)({ const Value t59224[] = {K_30314, get(q2_30315, NM(553), SITE(36896))}; call(G.hall2_3055, undefined, t59224, uint32_t(2)); });
return undefined;
}
// function 102085
Value w3751(const Call& c) { (void)c;     Value u_32062 = c[0]; 
return u_32062;
}
// W8 102403
Value f3793(double e_32414, Value X_32399, Value z_32398) { 
return listed({Value((Jmod(num(X_32399), 4000.0) + e_32414)), z_32398});
}
// on_ 105087
Value f3890(Value l_33079, Value w_32926) { 
return ({ const Value t64516 = l_33079; ({ const Value t64517[] = {Value(function(w3891, "", 1, {w_32926}, 2))}; invoke(t64516, NM(16), SITE(39395), t64517, uint32_t(1)); }); });
}
// function 107540
Value w3965(const Call& c) { (void)c;     Value q2_33625 = c[0]; 
return Value((Jround((num(element(q2_33625, 1.0)) * 20.0)) / 20.0));
}
// w 107569
Value f3973(Value x_33674, double ha_33664, double hb_33665, Value a2_33662, Value b_33663) { Globals& G = *now_; 
return ({ const Value t66016[] = {Value(ha_33664), Value(hb_33665), ({ const Value t66017[] = {Value(({ double t66018 = (num(x_33674) - num(a2_33662)); (t66018 / (num(b_33663) - num(a2_33662))); }))}; call(G.clamp4_220, undefined, t66017, uint32_t(1)); })}; call(G.mix3_221, undefined, t66016, uint32_t(3)); });
}
// function 107779
Value w4026(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33921 = num(c.fn->held_()[1]);   
return Value((num(B12_33591->v) - o_33921));
}
// heading 109347
Value w4156(const Call& c) { (void)c;   const Value a0_34737 = c.fn->held_()[0];   
return a0_34737;
}
// p 109569
Value f4180(double q2_34845, double k_34846, double X_34836, Value o_34837, double r_34839, Value y_34838, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
return ({ Value t68036 = add(o_34837, Value(((std::cos(q2_34845) * r_34839) * k_34846))); f4186(Value(X_34836), t68036, add(y_34838, Value(((std::sin(q2_34845) * r_34839) * k_34846))), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// function 110310
Value w4291(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35599 = num(c.fn->held_()[0]); const Value seed2_35581 = c.fn->held_()[1]; Box* e_35596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35597 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35602 = c[0]; 
return Value(({ double t69120 = (num(v_35602) * sun_35599); (t69120 * (0.94 + (0.12 * num(({ const Value t69119[] = {seed2_35581, add(Value(30.0), e_35596->v), i_35597->v}; call(G.hash_224, undefined, t69119, uint32_t(3)); }))))); }));
}
// function 112730
Value w4322(const Call& c) { (void)c;     Value q2_35752 = c[0]; 
return Value(less(q2_35752, Value(0.0), 2));
}
// shape9 113048
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value gl_36089 = c[0]; const Value t69670 = c[1]; needObject(t69670); Value side7_36090 = get(t69670, NM(84), SITE(43156)); Value E2_36091 = get(t69670, NM(503), SITE(43157)); Value body3_36092 = get(t69670, NM(6), SITE(43158)); Box* trim_36093 = box(get(t69670, NM(1056), SITE(43159))); Value big3_36094 = get(t69670, NM(30), SITE(43160)); Box* more7_36095 = box(get(t69670, NM(112), SITE(43161))); 
if (truthy(({ const Value t69671 = get(E2_36091, NM(568), SITE(43162)); !truthy(t69671) ? t69671 : trim_36093->v; }))) {
{
(void)(more7_36095->v = ({ Obj* t69672 = object(2); copyInto(t69672, more7_36095->v); t69672->put(NM(568), trim_36093->v); Value{t69672}; }));
(void)(trim_36093->v = null);
}
}
(void)({ Value t69673 = trim_36093->v; if (!truthy(t69673)) { t69673 = get(E2_36091, NM(1056), SITE(43163)); trim_36093->v = t69673; } t69673; });
Value ink_36096 = trim_36093->v;
if (((!truthy(get(side7_36090, NM(94), SITE(43164))) && !truthy(get(E2_36091, NM(497), SITE(43165)))) && !truthy(get(E2_36091, NM(1056), SITE(43166))))) {
(void)(trim_36093->v = null);
}
double S37_36097 = (truthy(big3_36094) ? 2048.0 : 1024.0); Value own8_36098 = ({ const Value t69675 = ({ const Value t69674 = big3_36094; !truthy(t69674) ? t69674 : get(E2_36091, NM(1279), SITE(43167)); }); !truthy(t69675) ? t69675 : Value(!truthy(get(E2_36091, NM(637), SITE(43168)))); }); double TT_36099 = (truthy(own8_36098) ? (S37_36097 * 1.5) : S37_36097); Value atlas2_36100 = ({ const Value t69676[] = {Value(S37_36097), Value(TT_36099)}; call(G.sheet5_3615, undefined, t69676, uint32_t(2)); }); Value w_36101 = get(E2_36091, NM(4), SITE(43169)); double h4_36102 = ({ Value t69678 = get(E2_36091, NM(182), SITE(43170)); Jmax(num(t69678), num(({ const Value t69677 = get(side7_36090, NM(428), SITE(43171)); truthy(t69677) ? t69677 : Value(0.0); }))); }); Value len2_36103 = get(side7_36090, NM(58), SITE(43172)); double half5_36104 = (S37_36097 / 2.0); double kS_36105 = Jmin((S37_36097 / num(add(len2_36103, Value(6.0)))), ((S37_36097 * 0.3) / ((h4_36102 * 1.06) + 4.0))); double sideY_36106 = (S37_36097 * 0.32); double tw_36107 = (S37_36097 / 3.0); double th2_36108 = (S37_36097 * 0.33); double kE_36109 = Jmin((tw_36107 / ((num(w_36101) * 1.08) + 4.0)), (th2_36108 / ((h4_36102 * 1.05) + 3.0))); Value c2_36110 = atlas2_36100;
(void)({ half5_36104; undefined; });
(void)({ const Value t69679 = c2_36110; invoke(t69679, NM(31), SITE(43173), nullptr, uint32_t(0)); });
(void)({ const Value t69680 = c2_36110; invoke(t69680, NM(159), SITE(43174), nullptr, uint32_t(0)); });
(void)({ const Value t69681 = c2_36110; ({ const Value t69682[] = {Value(0.0), Value(0.0), Value(S37_36097), Value(sideY_36106)}; invoke(t69681, NM(214), SITE(43175), t69682, uint32_t(4)); }); });
(void)({ const Value t69683 = c2_36110; invoke(t69683, NM(290), SITE(43176), nullptr, uint32_t(0)); });
(void)({ const Value t69684 = c2_36110; ({ const Value t69685[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69684, NM(1039), SITE(43177), t69685, uint32_t(6)); }); });
(void)({ const Value t69686 = side7_36090; ({ const Value t69687[] = {c2_36110, Value(kS_36105)}; invoke(t69686, NM(307), SITE(43178), t69687, uint32_t(2)); }); });
(void)({ const Value t69688 = c2_36110; invoke(t69688, NM(38), SITE(43179), nullptr, uint32_t(0)); });
Value Ol_36111 = (truthy(get(E2_36091, NM(637), SITE(43181))) ? null : f4373(side7_36090, h4_36102, c2_36110, S37_36097, kS_36105, (sideY_36106 - 3.0), element(({ const Value t69689 = get(E2_36091, NM(743), SITE(43180)); truthy(t69689) ? t69689 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t69690 = get(side7_36090, NM(541), SITE(43182)); !truthy(t69690) ? t69690 : Ol_36111; }))) {
{
double z0_36148 = (num(get(get(side7_36090, NM(541), SITE(43183)), NM(108), SITE(43184))) - 24.0); Value z1_36149 = add(get(get(side7_36090, NM(541), SITE(43185)), NM(108), SITE(43186)), Value(30.0));
(void)({ const Value t69691 = c2_36110; invoke(t69691, NM(31), SITE(43187), nullptr, uint32_t(0)); });
(void)({ const Value t69692 = c2_36110; invoke(t69692, NM(159), SITE(43188), nullptr, uint32_t(0)); });
(void)({ const Value t69693 = c2_36110; ({ const Value t69694[] = {Value(f4390(Value(z0_36148), kS_36105)), Value(sideY_36106)}; invoke(t69693, NM(166), SITE(43189), t69694, uint32_t(2)); }); });
{ double z_36154 = z0_36148;
for (; less(Value(z_36154), z1_36149, 2); (void)(z_36154 = (z_36154 + 2.0))) {
(void)({ const Value t69696 = c2_36110; ({ const Value t69697[] = {Value(f4390(Value(z_36154), kS_36105)), Value(f4391(z_36154, sideY_36106, Ol_36111, len2_36103, kS_36105))}; invoke(t69696, NM(165), SITE(43190), t69697, uint32_t(2)); }); });
} }
(void)({ const Value t69698 = c2_36110; ({ const Value t69699[] = {Value(f4390(z1_36149, kS_36105)), Value(sideY_36106)}; invoke(t69698, NM(165), SITE(43191), t69699, uint32_t(2)); }); });
(void)({ const Value t69700 = c2_36110; invoke(t69700, NM(164), SITE(43192), nullptr, uint32_t(0)); });
(void)({ const Value t69701 = c2_36110; invoke(t69701, NM(290), SITE(43193), nullptr, uint32_t(0)); });
(void)({ const Value t69702 = c2_36110; ({ const Value t69703[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69702, NM(1039), SITE(43194), t69703, uint32_t(6)); }); });
(void)({ const Value t69704 = side7_36090; ({ const Value t69705[] = {c2_36110, Value(kS_36105), Value(true)}; invoke(t69704, NM(307), SITE(43195), t69705, uint32_t(3)); }); });
(void)({ const Value t69706 = c2_36110; invoke(t69706, NM(38), SITE(43196), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_36091, NM(637), SITE(43197)))) {
{
(void)({ const Value t69707 = c2_36110; invoke(t69707, NM(31), SITE(43198), nullptr, uint32_t(0)); });
(void)({ const Value t69708 = TX(2512); set(c2_36110, NM(220), t69708, SITE(43199)); t69708; });
(void)({ const Value t69709 = c2_36110; ({ const Value t69710[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69709, NM(1039), SITE(43200), t69710, uint32_t(6)); }); });
Value g_36155 = ({ const Value t69711 = c2_36110; ({ const Value t69712[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_36106)}; invoke(t69711, NM(265), SITE(43201), t69712, uint32_t(4)); }); });
(void)({ const Value t69713 = g_36155; ({ const Value t69714[] = {Value(0.0), ({ const Value t69715[] = {body3_36092}; call(G.css5_3616, undefined, t69715, uint32_t(1)); })}; invoke(t69713, NM(43), SITE(43202), t69714, uint32_t(2)); }); });
(void)({ const Value t69716 = g_36155; ({ const Value t69717[] = {Value(0.6), ({ const Value t69718[] = {body3_36092}; call(G.css5_3616, undefined, t69718, uint32_t(1)); })}; invoke(t69716, NM(43), SITE(43203), t69717, uint32_t(2)); }); });
(void)({ const Value t69719 = g_36155; ({ const Value t69720[] = {Value(1.0), ({ const Value t69721[] = {({ const Value t69722 = body3_36092; ({ const Value t69723[] = {Value(function(w4392, "", 1, {}, 2))}; invoke(t69722, NM(16), SITE(43204), t69723, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69721, uint32_t(1)); })}; invoke(t69719, NM(43), SITE(43205), t69720, uint32_t(2)); }); });
(void)({ const Value t69724 = g_36155; set(c2_36110, NM(25), t69724, SITE(43206)); t69724; });
double y02_36156 = (truthy(get(E2_36091, NM(635), SITE(43209))) ? ((sideY_36106 - 3.0) - (num(element(({ const Value t69725 = get(E2_36091, NM(1790), SITE(43207)); ({ const Value t69726[] = {Value((-1.0))}; invoke(t69725, NM(53), SITE(43208), t69726, uint32_t(1)); }); }), 1.0)) * kS_36105)) : 0.0);
(void)({ const Value t69727 = c2_36110; ({ const Value t69728[] = {Value(0.0), Value(y02_36156), Value(S37_36097), Value((sideY_36106 - y02_36156))}; invoke(t69727, NM(44), SITE(43210), t69728, uint32_t(4)); }); });
(void)({ const Value t69729 = c2_36110; invoke(t69729, NM(38), SITE(43211), nullptr, uint32_t(0)); });
}
}
bool hang2_36112 = ((!truthy(get(E2_36091, NM(637), SITE(43212))) && !truthy(get(E2_36091, NM(1791), SITE(43213)))) && less(element(element(get(E2_36091, NM(1790), SITE(43214)), 0.0), 1.0), Value(45.0), 1)); Value cut3_36113 = ({ const Value t69733 = ({ const bool t69732 = !truthy(get(E2_36091, NM(637), SITE(43215))); !t69732 ? Value(t69732) : ({ const Value t69731 = ({ const Value t69730 = get(E2_36091, NM(635), SITE(43216)); truthy(t69730) ? t69730 : Value(hang2_36112); }); truthy(t69731) ? t69731 : get(E2_36091, NM(1791), SITE(43217)); }); }); !truthy(t69733) ? t69733 : Value(!truthy(get(E2_36091, NM(581), SITE(43218)))); });
Value note2_36114 = Value(array()); Value notef_36115 = Value(array()); Value wheels2_36116 = Value(array()); Value wheelsF_36117 = Value(array()); Value pipes_36118 = Value(array());
(void)f4393(0.0, 0.0, get(E2_36091, NM(555), SITE(43219)), null, note2_36114, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118);
(void)({ Value t69734 = get(E2_36091, NM(555), SITE(43220)); f4393(1.0, 0.0, t69734, made(SHAPE(647), {Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
(void)({ Value t69735 = get(E2_36091, NM(555), SITE(43221)); f4393(2.0, 0.0, t69735, made(SHAPE(648), {Value(1.0), Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
(void)f4393(0.0, 1.0, get(E2_36091, NM(359), SITE(43222)), null, notef_36115, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118);
(void)({ Value t69736 = get(E2_36091, NM(359), SITE(43223)); f4393(1.0, 1.0, t69736, made(SHAPE(649), {Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
if (truthy(get(E2_36091, NM(1044), SITE(43224)))) {
for (Walk t69737(get(E2_36091, NM(1044), SITE(43225))); t69737.next();) { Value t_36190 = t69737.now();
(void)({ const Value t69738 = pipes_36118; ({ const Value t69739[] = {t_36190}; invoke(t69738, NM(2), SITE(43226), t69739, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t69741 = ({ const Value t69740 = get(E2_36091, NM(1667), SITE(43227)); truthy(t69740) ? t69740 : get(E2_36091, NM(881), SITE(43228)); }); truthy(t69741) ? t69741 : lengthOf(pipes_36118, SITE(43229)); }))) {
{
(void)({ const Value t69742 = c2_36110; ({ const Value t69743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69742, NM(1039), SITE(43230), t69743, uint32_t(6)); }); });
(void)({ const Value t69744 = TX(2513); set(c2_36110, NM(25), t69744, SITE(43231)); t69744; });
(void)({ const Value t69745 = c2_36110; ({ const Value t69746[] = {Value(13.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69745, NM(44), SITE(43232), t69746, uint32_t(4)); }); });
(void)({ const Value t69747 = TX(2514); set(c2_36110, NM(25), t69747, SITE(43233)); t69747; });
(void)({ const Value t69748 = c2_36110; ({ const Value t69749[] = {Value(26.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69748, NM(44), SITE(43234), t69749, uint32_t(4)); }); });
if (truthy(({ Value t69751; t69751 = ({ const Value t69752 = get(E2_36091, NM(1667), SITE(43235)); if (t69752.none()) goto L69750; get(t69752, NM(128), SITE(43236)); }); L69750: t69751; }))) {
{
(void)({ const Value t69753 = get(get(E2_36091, NM(1667), SITE(43237)), NM(128), SITE(43238)); set(c2_36110, NM(25), t69753, SITE(43239)); t69753; });
(void)({ const Value t69754 = c2_36110; ({ const Value t69755[] = {Value(39.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69754, NM(44), SITE(43240), t69755, uint32_t(4)); }); });
}
}
Value g_36191 = ({ const Value t69756 = c2_36110; ({ const Value t69757[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69756, NM(265), SITE(43241), t69757, uint32_t(4)); }); });
(void)({ const Value t69758 = g_36191; ({ const Value t69759[] = {Value(0.0), TX(2515)}; invoke(t69758, NM(43), SITE(43242), t69759, uint32_t(2)); }); });
(void)({ const Value t69760 = g_36191; ({ const Value t69761[] = {Value(1.0), TX(2516)}; invoke(t69760, NM(43), SITE(43243), t69761, uint32_t(2)); }); });
(void)({ const Value t69762 = g_36191; set(c2_36110, NM(25), t69762, SITE(43244)); t69762; });
(void)({ const Value t69763 = c2_36110; ({ const Value t69764[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69763, NM(44), SITE(43245), t69764, uint32_t(4)); }); });
Value g1_36192 = ({ const Value t69765 = c2_36110; ({ const Value t69766[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69765, NM(265), SITE(43246), t69766, uint32_t(4)); }); });
(void)({ const Value t69767 = g1_36192; ({ const Value t69768[] = {Value(0.0), TX(2517)}; invoke(t69767, NM(43), SITE(43247), t69768, uint32_t(2)); }); });
(void)({ const Value t69769 = g1_36192; ({ const Value t69770[] = {Value(0.42), TX(2518)}; invoke(t69769, NM(43), SITE(43248), t69770, uint32_t(2)); }); });
(void)({ const Value t69771 = g1_36192; ({ const Value t69772[] = {Value(0.58), TX(2519)}; invoke(t69771, NM(43), SITE(43249), t69772, uint32_t(2)); }); });
(void)({ const Value t69773 = g1_36192; ({ const Value t69774[] = {Value(1.0), TX(2520)}; invoke(t69773, NM(43), SITE(43250), t69774, uint32_t(2)); }); });
(void)({ const Value t69775 = g1_36192; set(c2_36110, NM(25), t69775, SITE(43251)); t69775; });
(void)({ const Value t69776 = c2_36110; ({ const Value t69777[] = {Value(52.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69776, NM(44), SITE(43252), t69777, uint32_t(4)); }); });
Value g2_36193 = ({ const Value t69778 = c2_36110; ({ const Value t69779[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69778, NM(265), SITE(43253), t69779, uint32_t(4)); }); });
(void)({ const Value t69780 = g2_36193; ({ const Value t69781[] = {Value(0.0), TX(2521)}; invoke(t69780, NM(43), SITE(43254), t69781, uint32_t(2)); }); });
(void)({ const Value t69782 = g2_36193; ({ const Value t69783[] = {Value(0.5), TX(2522)}; invoke(t69782, NM(43), SITE(43255), t69783, uint32_t(2)); }); });
(void)({ const Value t69784 = g2_36193; ({ const Value t69785[] = {Value(1.0), TX(2523)}; invoke(t69784, NM(43), SITE(43256), t69785, uint32_t(2)); }); });
(void)({ const Value t69786 = g2_36193; set(c2_36110, NM(25), t69786, SITE(43257)); t69786; });
(void)({ const Value t69787 = c2_36110; ({ const Value t69788[] = {Value(65.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69787, NM(44), SITE(43258), t69788, uint32_t(4)); }); });
}
}
Box* hood_36120 = box(null);
if (truthy(Ol_36111)) {
{

double m3_36195 = (num(len2_36103) * 0.3);
{ double q2_36198 = m3_36195;
for (; ({ double t69790 = q2_36198; (t69790 < (num(len2_36103) * 0.7)); }); (void)(q2_36198 = (q2_36198 + 2.0))) {
if (({ Value t69791 = f4401(q2_36198, Ol_36111, len2_36103); less(t69791, add(f4401(m3_36195, Ol_36111, len2_36103), Value(0.5)), 1); })) {
(void)(m3_36195 = q2_36198);
}
} }

while ((({ double t69792 = m3_36195; (t69792 > (num(len2_36103) * 0.12)); }) && (f4402(m3_36195, Ol_36111, len2_36103) < 0.32))) {
(void)(m3_36195 = (m3_36195 - 2.0));
}
while ((({ double t69793 = m3_36195; (t69793 > (num(len2_36103) * 0.1)); }) && (f4402(m3_36195, Ol_36111, len2_36103) > 0.26))) {
(void)(m3_36195 = (m3_36195 - 2.0));
}
(void)(hood_36120->v = made(SHAPE(650), {({ const Value t69797 = ({ Value t69795; t69795 = ({ const Value t69796 = get(E2_36091, NM(1279), SITE(43259)); if (t69796.none()) goto L69794; get(t69796, NM(235), SITE(43260)); }); L69794: t69795; }); truthy(t69797) ? t69797 : Value(m3_36195); })}));
}
}
Value Hd_36121 = ({ const Value t69798 = hood_36120->v; !truthy(t69798) ? t69798 : get(E2_36091, NM(1279), SITE(43261)); }); Value Lh_36122 = (truthy(hood_36120->v) ? add(get(hood_36120->v, NM(235), SITE(43262)), Value(14.0)) : Value(0.0)); double zH_36123 = (num(len2_36103) - num(Lh_36122)); Value HB_36124 = (truthy(own8_36098) ? listed({Value(0.0), Value(S37_36097), Value(1400.0), Value((S37_36097 / 2.0))}) : listed({Value((tw_36107 * 2.0)), Value((sideY_36106 + th2_36108)), Value(tw_36107), Value(th2_36108)})); double kH_36125 = ({ double t69801 = ({ Value t69799 = element(HB_36124, 2.0); (num(t69799) / ((num(w_36101) * 1.04) + 4.0)); }); Jmin(t69801, ({ Value t69800 = element(HB_36124, 3.0); (num(t69800) / num(add(Lh_36122, Value(8.0)))); })); }); Value xH_36126 = ({ Value t69802 = element(HB_36124, 0.0); add(t69802, Value((num(element(HB_36124, 2.0)) / 2.0))); }); double yH_36127 = (num(({ Value t69803 = element(HB_36124, 1.0); add(t69803, element(HB_36124, 3.0)); })) - 3.0); Value uH_36128 = Value(function(w4403, "uH", 1, {xH_36126, Value(kH_36125), Value(S37_36097), Value(yH_36127), Value(zH_36123), Value(TT_36099)}, 2)); Value wideH_36130 = Value(function(w4405, "wideH", 1, {Value(zH_36123), E2_36091, w_36101, len2_36103, Ol_36111}, 2)); Value form2_36131 = Value(array());
if (truthy(Hd_36121)) {
{
(void)({ const Value t69804 = c2_36110; invoke(t69804, NM(31), SITE(43263), nullptr, uint32_t(0)); });
(void)({ const Value t69805 = c2_36110; ({ const Value t69806[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69805, NM(1039), SITE(43264), t69806, uint32_t(6)); }); });
(void)({ const Value t69807 = c2_36110; invoke(t69807, NM(159), SITE(43265), nullptr, uint32_t(0)); });
(void)({ const Value t69808 = c2_36110; ({ Arr* t69809 = array(1); spread(t69809, HB_36124); const Value t69809r = invoke(t69808, NM(214), SITE(43266), t69809->a, uint32_t(t69809->n)); keep(t69809); t69809r; }); });
(void)({ const Value t69810 = c2_36110; invoke(t69810, NM(290), SITE(43267), nullptr, uint32_t(0)); });
(void)({ const Value t69811 = c2_36110; ({ const Value t69812[] = {Value(kH_36125), Value(0.0), Value(0.0), Value((-kH_36125)), xH_36126, Value(yH_36127)}; invoke(t69811, NM(1039), SITE(43268), t69812, uint32_t(6)); }); });
Value P14_36208 = ({ const Value t69813[] = {c2_36110, ({ Obj* t69814 = object(3); copyInto(t69814, more7_36095->v); t69814->put(NM(6), body3_36092); t69814->put(NM(1056), ink_36096); Value{t69814}; })}; construct(G.Pen3_3611, t69813, uint32_t(2)); });
(void)({ const Value t69815 = null; set(get(P14_36208, NM(112), SITE(43269)), NM(204), t69815, SITE(43270)); t69815; });
if (truthy(own8_36098)) {
(void)({ const Value t69816 = form2_36131; set(get(P14_36208, NM(112), SITE(43271)), NM(381), t69816, SITE(43272)); t69816; });
}
if (truthy(({ const Value t69817 = trim_36093->v; !truthy(t69817) ? t69817 : get(E2_36091, NM(497), SITE(43273)); }))) {
(void)({ Value t69819 = get(P14_36208, NM(135), SITE(43274)); ({ const Value t69818 = trim_36093->v; set(t69819, NM(6), t69818, SITE(43275)); t69818; }); });
}
(void)({ Value t69821; t69821 = ({ const Value t69822 = get(E2_36091, NM(1279), SITE(43276)); const Value t69823 = get(t69822, NM(307), SITE(43277)); if (t69823.none()) goto L69820; ({ const Value t69824[] = {P14_36208, Lh_36122, wideH_36130}; call(t69823, t69822, t69824, uint32_t(3)); }); }); L69820: t69821; });
(void)({ const Value t69825 = c2_36110; invoke(t69825, NM(38), SITE(43278), nullptr, uint32_t(0)); });
}
}
Value wide0_36133 = (truthy(({ const Value t69828 = own8_36098; !truthy(t69828) ? t69828 : Hd_36121; })) ? ({ const Value t69826 = global(NM(154), SITE(43279)); ({ const Value t69827[] = {made(SHAPE(11), {Value((std::ceil(num(Lh_36122)) + 2.0))}), Value(function(w4407, "", 2, {wideH_36130, Lh_36122, Value(zH_36123), E2_36091, w_36101, len2_36103, Ol_36111}, 2))}; invoke(t69826, NM(100), SITE(43280), t69827, uint32_t(2)); }); }) : null); Value wideOf2_36134 = ({ const Value t69831 = wide0_36133; !truthy(t69831) ? t69831 : ({ const Value t69829 = wide0_36133; ({ const Value t69830[] = {Value(function(w4408, "", 2, {wide0_36133}, 2))}; invoke(t69829, NM(16), SITE(43281), t69830, uint32_t(1)); }); }); }); Value liftH_36135 = (!truthy(wideOf2_36134) ? null : Value(function(w4409, "", 2, {Lh_36122, wideOf2_36134, form2_36131, E2_36091}, 2)));
Value lid6_36136 = null; Box* topH_36137 = box(null); double lineAt_36138 = 0.0;
if (truthy(liftH_36135)) {
{
double xN_36228 = 1424.0; double wN_36229 = (S37_36097 - xN_36228); double kN_36230 = ({ double t69832 = (wN_36229 / ((num(w_36101) * 1.04) + 4.0)); Jmin(t69832, (((S37_36097 / 2.0) - 6.0) / num(add(Lh_36122, Value(8.0))))); }); double cN_36231 = (xN_36228 + (wN_36229 / 2.0)); double yN_36232 = (TT_36099 - 3.0); double hN_36233 = std::ceil((num(add(Lh_36122, Value(8.0))) * kN_36230)); Value im_36234 = ({ const Value t69833 = c2_36110; ({ const Value t69834[] = {Value(wN_36229), Value((S37_36097 / 2.0))}; invoke(t69833, NM(628), SITE(43282), t69834, uint32_t(2)); }); }); Value D9_36235 = get(im_36234, NM(629), SITE(43283));
(void)({ const Value t69835 = D9_36235; ({ const Value t69836[] = {Value(255.0)}; invoke(t69835, NM(161), SITE(43284), t69836, uint32_t(1)); }); });
{ double i_36243 = 0.0;
for (; ({ double t69838 = i_36243; less(Value(t69838), lengthOf(D9_36235, SITE(43285)), 0); }); (void)(i_36243 = (i_36243 + 4.0))) {
(void)({ double t69841 = i_36243; ({ const double t69840 = ({ const double t69839 = 128.0; put(D9_36235, Value((i_36243 + 1.0)), Value(t69839)); t69839; }); put(D9_36235, Value(t69841), Value(t69840)); t69840; }); });
} }
double nx_36236 = std::ceil((wN_36229 / 2.0)); Value l_36237 = ({ const Value t69842[] = {Value(((nx_36236 + 2.0) * (hN_36233 + 2.0)))}; construct(global(NM(510), SITE(43286)), t69842, uint32_t(1)); });
{ double j_36244 = 0.0;
for (; (j_36244 < (hN_36233 + 2.0)); (j_36244 = (j_36244 + 1.0))) {
{ double i_36245 = 0.0;
for (; (i_36245 < (nx_36236 + 2.0)); (i_36245 = (i_36245 + 1.0))) {
(void)({ double t69848 = ({ double t69846 = (j_36244 * (nx_36236 + 2.0)); (t69846 + i_36245); }); ({ const Value t69847 = ({ const Value t69845[] = {Value(((i_36245 - 1.0) / kN_36230)), Value(((j_36244 - 1.0) / kN_36230))}; call(liftH_36135, undefined, t69845, uint32_t(2)); }); put(l_36237, Value(t69848), t69847); t69847; }); });
} }
} }

{ double j_36251 = 1.0;
for (; (j_36251 <= hN_36233); (j_36251 = (j_36251 + 1.0))) {
{ double i_36252 = 1.0;
for (; (i_36252 <= nx_36236); (i_36252 = (i_36252 + 1.0))) {
{
double q2_36253 = ({ double t69851 = (j_36251 * (nx_36236 + 2.0)); (t69851 + i_36252); }); double a3_36254 = ((({ Value t69852 = element(l_36237, (q2_36253 + 1.0)); (num(t69852) - num(element(l_36237, (q2_36253 - 1.0)))); }) * kN_36230) / 2.0); double b_36255 = ((({ Value t69853 = element(l_36237, ((q2_36253 + nx_36236) + 2.0)); (num(t69853) - num(element(l_36237, ((q2_36253 - nx_36236) - 2.0)))); }) * kN_36230) / 2.0); double Y_36256 = Jround((((S37_36097 / 2.0) - 3.0) - (j_36251 - 1.0))); double X_36257 = (i_36252 - 1.0);
if (((Y_36256 < 0.0) || (Y_36256 >= (S37_36097 / 2.0)))) {
continue;
}
if ((((cN_36231 - xN_36228) + X_36257) < wN_36229)) {
(void)f4410((std::floor((wN_36229 / 2.0)) + X_36257), Y_36256, a3_36254, b_36255, wN_36229, D9_36235);
}
if (truthy(({ const double t69854 = X_36257; !truthy(t69854) ? Value(t69854) : Value((((wN_36229 / 2.0) - X_36257) >= 0.0)); }))) {
(void)f4410((std::floor((wN_36229 / 2.0)) - X_36257), Y_36256, (-a3_36254), b_36255, wN_36229, D9_36235);
}
}
} }
} }
(void)({ const Value t69855 = c2_36110; ({ const Value t69856[] = {im_36234, Value(xN_36228), Value(S37_36097)}; invoke(t69855, NM(630), SITE(43287), t69856, uint32_t(3)); }); });
double k_36239 = (kN_36230 / kH_36125);
(void)(lid6_36136 = listed({Value(((cN_36231 - (num(xH_36126) * k_36239)) / S37_36097)), Value(((yN_36232 - (yH_36127 * k_36239)) / TT_36099)), Value(k_36239), Value(k_36239)}));
Box* z0_36240 = box(Value((num(len2_36103) - num(get(hood_36120->v, NM(235), SITE(43288))))));
while ((less(z0_36240->v, Value((zH_36123 + 1.0)), 1) && (({ Value t69857 = f4404(Value((num(z0_36240->v) - 3.0)), Ol_36111, len2_36103); (num(t69857) - num(f4404(z0_36240->v, Ol_36111, len2_36103))); }) < 0.9))) {
(z0_36240->v = Value((num(z0_36240->v) - 1.0)));
}
(void)(lineAt_36138 = num(z0_36240->v));
double n3_36241 = (std::floor((num(len2_36103) - num(z0_36240->v))) - 1.0);
Box* a2_36242 = box(({ const Value t69858 = global(NM(154), SITE(43289)); ({ const Value t69859[] = {made(SHAPE(11), {Value((n3_36241 + 1.0))}), Value(function(w4411, "", 2, {Ol_36111, Value(reinterpret_cast<uint64_t>(z0_36240), 0)}, 2))}; invoke(t69858, NM(100), SITE(43290), t69859, uint32_t(2)); }); }));
{ double p_36260 = 0.0;
for (; (p_36260 < 2.0); (p_36260 = (p_36260 + 1.0))) {
(void)(a2_36242->v = ({ const Value t69861 = a2_36242->v; ({ const Value t69862[] = {Value(function(w4412, "", 2, {Value(n3_36241), Value(reinterpret_cast<uint64_t>(a2_36242), 0)}, 2))}; invoke(t69861, NM(16), SITE(43291), t69862, uint32_t(1)); }); }));
} }
(void)(topH_36137->v = Value(function(w4413, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_36240), 0), Value(n3_36241), Value(zH_36123), Ol_36111, Value(reinterpret_cast<uint64_t>(a2_36242), 0)}, 2)));
}
}
if (truthy(({ const Value t69866 = ({ const Value t69865 = ({ const Value t69864 = ({ const Value t69863 = Ol_36111; !truthy(t69863) ? t69863 : Value(!equal(get(E2_36091, NM(1792), SITE(43292)), Value(0.0))); }); !truthy(t69864) ? t69864 : Value(!truthy(get(E2_36091, NM(635), SITE(43293)))); }); !truthy(t69865) ? t69865 : Value(!truthy(get(E2_36091, NM(1793), SITE(43294)))); }); !truthy(t69866) ? t69866 : Value(less(element(element(get(E2_36091, NM(1790), SITE(43295)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_36271 = ({ const Value t69867 = get(E2_36091, NM(1792), SITE(43296)); truthy(t69867) ? t69867 : Value(11.0); }); Value over21_36274 = ({ const Value t69868 = get(E2_36091, NM(655), SITE(43297)); truthy(t69868) ? t69868 : Value(90.0); }); Value runs5_36275 = listed({Value(array())}); Value P05_36276 = ({ const Value t69869 = trim_36093->v; truthy(t69869) ? t69869 : body3_36092; }); double wide4_36277 = std::ceil(((num(len2_36103) * 0.5) * kS_36105)); double y02_36278 = Jmax(0.0, std::floor(((sideY_36106 - 3.0) - ((h4_36102 * 1.06) * kS_36105)))); Value seen2_36279 = get(({ const Value t69870 = c2_36110; ({ const Value t69871[] = {Value(0.0), Value(y02_36278), Value(wide4_36277), Value((std::ceil(((sideY_36106 - 3.0) - ((num(over21_36274) - 4.0) * kS_36105))) - y02_36278))}; invoke(t69870, NM(1040), SITE(43298), t69871, uint32_t(4)); }); }), NM(629), SITE(43299));
{ double z_36289 = (num(len2_36103) * 0.02);
for (; ({ double t69873 = z_36289; (t69873 < (num(len2_36103) * 0.48)); }); (void)(z_36289 = (z_36289 + 2.0))) {
{
Value y_36290 = f4415(z_36289, E2_36091, Ol_36111, len2_36103); double k_36291 = (({ Value t69874 = f4415((z_36289 + 5.0), E2_36091, Ol_36111, len2_36103); (num(t69874) - num(f4415((z_36289 - 5.0), E2_36091, Ol_36111, len2_36103))); }) / 10.0);
if ((less(y_36290, add(over21_36274, Value(1.0)), 1) && (k_36291 > 0.13))) {
(void)({ const Value t69877 = ({ const Value t69875 = runs5_36275; ({ const Value t69876[] = {Value((-1.0))}; invoke(t69875, NM(53), SITE(43300), t69876, uint32_t(1)); }); }); ({ const Value t69878[] = {listed({Value(z_36289), y_36290, Value(((num(d_36271) * f4414(z_36289, E2_36091)) * Jhypot(1.0, k_36291)))})}; invoke(t69877, NM(2), SITE(43301), t69878, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t69879 = runs5_36275; ({ const Value t69880[] = {Value((-1.0))}; invoke(t69879, NM(53), SITE(43302), t69880, uint32_t(1)); }); }), SITE(43303)))) {
(void)({ const Value t69881 = runs5_36275; ({ const Value t69882[] = {Value(array())}; invoke(t69881, NM(2), SITE(43304), t69882, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t69883 = c2_36110; invoke(t69883, NM(31), SITE(43305), nullptr, uint32_t(0)); });
(void)({ const Value t69884 = c2_36110; ({ const Value t69885[] = {Value(kS_36105), Value(0.0), Value(0.0), Value((-kS_36105)), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69884, NM(1039), SITE(43306), t69885, uint32_t(6)); }); });
for (Walk t69886(runs5_36275); t69886.next();) { Value l_36292 = t69886.now();
if (less(lengthOf(l_36292, SITE(43307)), Value(6.0), 1)) {
{
const Value t69889 = listOf(({ const Value t69887 = l_36292; ({ const Value t69888[] = {Value((-1.0))}; invoke(t69887, NM(53), SITE(43308), t69888, uint32_t(1)); }); })); Value z_36293 = element(t69889, 0.0); Value y_36294 = element(t69889, 1.0); Value v_36295 = element(t69889, 2.0);
(void)({ const Value t69890 = l_36292; ({ const Value t69891[] = {listed({add(z_36293, Value(7.0)), f4404(add(z_36293, Value(7.0)), Ol_36111, len2_36103), Value((num(v_36295) * 0.8))})}; invoke(t69890, NM(2), SITE(43309), t69891, uint32_t(1)); }); });
Value col_36296 = P05_36276;
{ double i_36297 = 0.0;
for (; ({ double t69893 = i_36297; (t69893 < (num(lengthOf(l_36292, SITE(43310))) - 1.0)); }); (i_36297 = (i_36297 + 1.0))) {
{
const Value t69894 = listOf(element(l_36292, i_36297)); Value a2_36298 = element(t69894, 0.0); Value b_36299 = element(t69894, 1.0); Value e_36300 = element(t69894, 2.0); const Value t69895 = listOf(element(l_36292, (i_36297 + 1.0))); Value a1_36301 = element(t69895, 0.0); Value b1_36302 = element(t69895, 1.0); Value e1_36303 = element(t69895, 2.0); double lo_36304 = ({ double t69896 = (num(b_36299) - num(e_36300)); Jmax(t69896, num(add(over21_36274, Value(0.5)))); }); double lo1_36305 = ({ double t69897 = (num(b1_36302) - num(e1_36303)); Jmax(t69897, num(add(over21_36274, Value(0.5)))); });
(void)(col_36296 = ({ const Value t69898 = f4416(a2_36298, (lo_36304 - 2.0), sideY_36106, kS_36105, y02_36278, wide4_36277, seen2_36279, P05_36276); truthy(t69898) ? t69898 : col_36296; }));
(void)({ const Value t69900 = ({ const Value t69899[] = {col_36296}; call(G.css5_3616, undefined, t69899, uint32_t(1)); }); set(c2_36110, NM(25), t69900, SITE(43311)); t69900; });
(void)({ const Value t69901 = c2_36110; invoke(t69901, NM(159), SITE(43312), nullptr, uint32_t(0)); });
(void)({ const Value t69902 = c2_36110; ({ const Value t69903[] = {a2_36298, add(b_36299, Value(3.0))}; invoke(t69902, NM(166), SITE(43313), t69903, uint32_t(2)); }); });
(void)({ const Value t69904 = c2_36110; ({ const Value t69905[] = {add(a1_36301, Value(0.4)), add(b1_36302, Value(3.0))}; invoke(t69904, NM(165), SITE(43314), t69905, uint32_t(2)); }); });
(void)({ const Value t69906 = c2_36110; ({ const Value t69907[] = {add(a1_36301, Value(0.4)), Value(lo1_36305)}; invoke(t69906, NM(165), SITE(43315), t69907, uint32_t(2)); }); });
(void)({ const Value t69908 = c2_36110; ({ const Value t69909[] = {a2_36298, Value(lo_36304)}; invoke(t69908, NM(165), SITE(43316), t69909, uint32_t(2)); }); });
(void)({ const Value t69910 = c2_36110; invoke(t69910, NM(164), SITE(43317), nullptr, uint32_t(0)); });
(void)({ const Value t69911 = c2_36110; invoke(t69911, NM(161), SITE(43318), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t69912 = c2_36110; invoke(t69912, NM(38), SITE(43319), nullptr, uint32_t(0)); });
}
}
Value V3_36141 = Value(array()); Value put6_36142 = Value(function(w4420, "put6", 5, {V3_36141, len2_36103}, 2));
if (truthy(get(E2_36091, NM(637), SITE(43320)))) {
{
double X_36316 = ((num(w_36101) * 0.54) + 1.0); double Y_36317 = (h4_36102 * 1.04);

(void)f4421((num(len2_36103) * 0.42), 0.0, 1.0, X_36316, Y_36317, put6_36142, V3_36141, len2_36103, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099);
(void)f4421((num(len2_36103) * 0.58), 1.0, (-1.0), X_36316, Y_36317, put6_36142, V3_36141, len2_36103, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099);
Value l_36319 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_36103}), listed({Value(0.0), Value(Y_36317), len2_36103}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_36317), len2_36103}), listed({Value(0.0), Value(Y_36317), Value(0.0)})});
for (Walk t69913(l_36319); t69913.next();) { Value p_36332 = t69913.now();
(void)({ Value t69915 = ({ Value t69914 = element(p_36332, 2.0); f4418(t69914, element(p_36332, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36332, t69915, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} else {
{
Value O2_36333 = Ol_36111; Value W8_36334 = Value(function(w4423, "W8", 1, {E2_36091}, 2)); Value shut3_36335 = ({ const Value t69921 = ({ const Value t69918 = ({ const Value t69917 = ({ const Value t69916 = get(side7_36090, NM(94), SITE(43321)); !truthy(t69916) ? t69916 : Value(!truthy(get(E2_36091, NM(635), SITE(43322)))); }); !truthy(t69917) ? t69917 : Value(!truthy(get(E2_36091, NM(1793), SITE(43323)))); }); !truthy(t69918) ? t69918 : Value(!truthy(get(E2_36091, NM(1791), SITE(43324)))); }); !truthy(t69921) ? t69921 : Value(!truthy(({ const Value t69919 = get(side7_36090, NM(583), SITE(43325)); ({ const Value t69920[] = {Value(function(w4424, "", 1, {E2_36091, len2_36103}, 2))}; invoke(t69919, NM(55), SITE(43326), t69920, uint32_t(1)); }); }))); }); Value sill3_36336 = (truthy(shut3_36335) ? element(({ const Value t69924 = ({ const Value t69922 = global(NM(154), SITE(43327)); ({ const Value t69923[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w4425, "", 2, {O2_36333, len2_36103}, 2))}; invoke(t69922, NM(100), SITE(43328), t69923, uint32_t(2)); }); }); ({ const Value t69925[] = {Value(function(w4426, "", 2, {}, 2))}; invoke(t69924, NM(67), SITE(43329), t69925, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_36337 = (truthy(shut3_36335) ? Value(Jmin(num(element(element(get(E2_36091, NM(1790), SITE(43330)), 0.0), 1.0)), Jmax(12.0, num(sill3_36336)))) : element(element(get(E2_36091, NM(1790), SITE(43331)), 0.0), 1.0)); Value roof4_36338 = element(({ const Value t69926 = get(E2_36091, NM(1790), SITE(43332)); ({ const Value t69927[] = {Value((-1.0))}; invoke(t69926, NM(53), SITE(43333), t69927, uint32_t(1)); }); }), 1.0); Value bay4_36339 = ({ Value t69929; t69929 = ({ const Value t69930 = get(E2_36091, NM(1793), SITE(43334)); if (t69930.none()) goto L69928; get(t69930, NM(7), SITE(43335)); }); L69928: t69929; }); Value xs_36340 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_36378 = 1.0;
for (; (i_36378 < 36.0); (i_36378 = (i_36378 + 1.0))) {
(void)({ const Value t69932 = xs_36340; ({ const Value t69933[] = {Value((0.06 + ((0.88 * i_36378) / 36.0)))}; invoke(t69932, NM(2), SITE(43336), t69933, uint32_t(1)); }); });
} }
(void)({ const Value t69934 = xs_36340; ({ const Value t69935[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t69934, NM(2), SITE(43337), t69935, uint32_t(6)); }); });
if (truthy(liftH_36135)) {
{
Value b_36379 = ({ const Value t69936 = get(E2_36091, NM(100), SITE(43338)); truthy(t69936) ? t69936 : Value(0.0); }); Value l_36380 = Value(array());
{ double z_36381 = (zH_36123 + 2.0);
for (; ({ double t69939 = z_36381; (t69939 < (num(len2_36103) - 6.0)); }); (void)(z_36381 = ({ double t69937 = z_36381; (t69937 + ((z_36381 < (zH_36123 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t69940 = l_36380; ({ const Value t69941[] = {Value(({ double t69942 = (z_36381 - num(b_36379)); (t69942 / (num(len2_36103) - num(b_36379))); }))}; invoke(t69940, NM(2), SITE(43339), t69941, uint32_t(1)); }); });
} }
for (Walk t69943(l_36380); t69943.next();) { Value u_36382 = t69943.now();
if (truthy(({ const Value t69944 = xs_36340; ({ const Value t69945[] = {Value(function(w4427, "", 1, {u_36382}, 2))}; invoke(t69944, NM(304), SITE(43340), t69945, uint32_t(1)); }); }))) {
(void)({ const Value t69946 = xs_36340; ({ const Value t69947[] = {u_36382}; invoke(t69946, NM(2), SITE(43341), t69947, uint32_t(1)); }); });
}
}
(void)({ const Value t69948 = xs_36340; ({ const Value t69949[] = {Value(function(w4428, "", 2, {}, 2))}; invoke(t69948, NM(67), SITE(43342), t69949, uint32_t(1)); }); });
}
}

Box* hem_36342 = box(null);
if (truthy(({ const Value t69950 = shut3_36335; !truthy(t69950) ? t69950 : Value(!truthy(get(E2_36091, NM(652), SITE(43343)))); }))) {
{
double b_36391 = 1000000000.0;
{ double z_36392 = 1.0;
for (; (z_36392 < 18.0); (z_36392 = (z_36392 + 1.0))) {
(void)(b_36391 = ({ double t69956 = b_36391; Jmin(t69956, num(element(({ const Value t69952 = O2_36333; ({ const Value t69953[] = {({ Value t69955 = ({ const Value t69954 = get(E2_36091, NM(100), SITE(43344)); truthy(t69954) ? t69954 : Value(0.0); }); add(t69955, Value(z_36392)); })}; invoke(t69952, NM(53), SITE(43345), t69953, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_36342->v = listed({add(({ const Value t69957 = get(E2_36091, NM(100), SITE(43346)); truthy(t69957) ? t69957 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_36337), b_36391))}));
}
}
double M7_36343 = 12.0; Value TOP13_36344 = (truthy(liftH_36135) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_36345 = ({ const Value t69958 = get(E2_36091, NM(100), SITE(43347)); truthy(t69958) ? t69958 : Value(0.0); }); Value ring6_36347 = ({ const Value t69959 = xs_36340; ({ const Value t69960[] = {Value(function(w4431, "", 1, {back0_36345, len2_36103, E2_36091, Value(M7_36343), W8_36334, TOP13_36344, O2_36333, Value(reinterpret_cast<uint64_t>(topH_36137), 0), base10_36337, Value(reinterpret_cast<uint64_t>(hem_36342), 0), roof4_36338, bay4_36339}, 2))}; invoke(t69959, NM(16), SITE(43348), t69960, uint32_t(1)); }); });
Value n3_36348 = lengthOf(ring6_36347, SITE(43349)); Value m3_36349 = lengthOf(element(ring6_36347, 0.0), SITE(43350)); Value nor_36350 = ({ const Value t69961 = ring6_36347; ({ const Value t69962[] = {Value(function(w4432, "", 2, {ring6_36347, n3_36348, m3_36349, Value(M7_36343)}, 2))}; invoke(t69961, NM(16), SITE(43351), t69962, uint32_t(1)); }); });
const Value t69964 = listOf(({ const Value t69963 = get(E2_36091, NM(743), SITE(43352)); truthy(t69963) ? t69963 : listed({Value(17.0), Value(33.0)}); })); Value pz_36351 = element(t69964, 0.0); Value py2_36352 = element(t69964, 1.0);
Value open11_36354 = ({ const Value t69965 = get(side7_36090, NM(583), SITE(43353)); ({ const Value t69966[] = {Value(function(w4437, "", 1, {E2_36091, len2_36103}, 2))}; invoke(t69965, NM(52), SITE(43354), t69966, uint32_t(1)); }); });
Value face4_36356 = Value(function(w4440, "face4", 9, {open11_36354, E2_36091, len2_36103, big3_36094, side7_36090, Value(reinterpret_cast<uint64_t>(trim_36093), 0), bay4_36339, Hd_36121, Value(zH_36123), uH_36128, put6_36142, pz_36351, py2_36352, V3_36141, Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099), Value(kS_36105)}, 2));
if ((!truthy(lengthOf(open11_36354, SITE(43355))) && !truthy(get(side7_36090, NM(276), SITE(43356))))) {
{ double i_36456 = 0.0;
for (; less(Value(i_36456), n3_36348, 0); (i_36456 = (i_36456 + 1.0))) {
{ double j_36457 = 1.0;
for (; (j_36457 < M7_36343); (j_36457 = (j_36457 + 1.0))) {
{
const Value t69970 = listOf(({ Value t69969 = element(ring6_36347, i_36456); element(t69969, j_36457); })); Value x_36458 = element(t69970, 0.0); Value y_36459 = element(t69970, 1.0); Value z_36460 = element(t69970, 2.0);
if (less(x_36458, Value(1.0), 1)) {
(void)({ Value t69979 = element(nor_36350, i_36456); double t69980 = j_36457; ({ const Value t69978 = ({ const Value t69971[] = {listed({Value(1.0), ({ const Value t69972[] = {Value((({ Value t69973 = f4448(Value((num(y_36459) - 2.0)), z_36460, W8_36334, E2_36091, len2_36103); (num(t69973) - num(f4448(add(y_36459, Value(2.0)), z_36460, W8_36334, E2_36091, len2_36103))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69972, uint32_t(3)); }), Value(({ Value t69977 = ({ const Value t69974[] = {Value((({ Value t69975 = f4448(y_36459, Value((num(z_36460) - 2.0)), W8_36334, E2_36091, len2_36103); (num(t69975) - num(f4448(y_36459, add(z_36460, Value(2.0)), W8_36334, E2_36091, len2_36103))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69974, uint32_t(3)); }); (num(t69977) - (truthy(i_36456) ? (({ double t69976 = i_36456; (t69976 == (num(n3_36348) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3619, undefined, t69971, uint32_t(1)); }); put(t69979, Value(t69980), t69978); t69978; }); });
}
}
} }
} }
}
Value X__36358 = Value(function(w4450, "X_", 2, {W8_36334, E2_36091, len2_36103}, 2)); Value skin3_36359 = (truthy(({ const Value t69983 = lengthOf(open11_36354, SITE(43359)); truthy(t69983) ? t69983 : get(side7_36090, NM(276), SITE(43360)); })) ? null : ({ const Value t69981[] = {made(SHAPE(651), {W8_36334, X__36358, Value(function(w4451, "plan", 1, {E2_36091, len2_36103}, 2)), len2_36103, back0_36345, base10_36337, roof4_36338, ({ const Value t69982 = get(E2_36091, NM(655), SITE(43357)); truthy(t69982) ? t69982 : Value(90.0); }), get(E2_36091, NM(1781), SITE(43358))})}; call(G.seams_6657, undefined, t69981, uint32_t(1)); })); Value kind3_36360 = Value(array());
if (truthy(skin3_36359)) {
{ double i_36468 = 0.0;
for (; ({ double t69985 = i_36468; (t69985 < (num(n3_36348) - 1.0)); }); (i_36468 = (i_36468 + 1.0))) {
{
Value a2_36469 = ({ Value t69986 = element(nor_36350, i_36468); element(t69986, (num(m3_36349) - 1.0)); }); Value b_36470 = ({ Value t69987 = element(nor_36350, (i_36468 + 1.0)); element(t69987, (num(m3_36349) - 1.0)); }); Value N8_36471 = ({ const Value t69988[] = {listed({Value(0.0), ({ Value t69989 = element(a2_36469, 1.0); add(t69989, element(b_36470, 1.0)); }), ({ Value t69990 = element(a2_36469, 2.0); add(t69990, element(b_36470, 2.0)); })})}; call(G.norm2_3619, undefined, t69988, uint32_t(1)); }); double y_36472 = (num(({ Value t69993 = element(({ Value t69991 = element(ring6_36347, i_36468); element(t69991, (num(m3_36349) - 1.0)); }), 1.0); add(t69993, element(({ Value t69992 = element(ring6_36347, (i_36468 + 1.0)); element(t69992, (num(m3_36349) - 1.0)); }), 1.0)); })) / 2.0); bool over21_36473 = less(Value(y_36472), add(({ const Value t69994 = get(E2_36091, NM(655), SITE(43361)); truthy(t69994) ? t69994 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t69995 = kind3_36360; ({ const Value t69996[] = {Value((({ double t70000 = (-num(element(N8_36471, 2.0))); less(Value(t70000), (over21_36473 ? ({ const Value t69998 = get(E2_36091, NM(639), SITE(43362)); truthy(t69998) ? t69998 : Value(0.2); }) : ({ const Value t69999 = get(E2_36091, NM(418), SITE(43363)); truthy(t69999) ? t69999 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_36471, 2.0), Value((over21_36473 ? 0.16 : 0.5)), 1) && (({ Value t69997 = element(N8_36471, 2.0); less(t69997, Value((num(element(N8_36471, 1.0)) * 0.9)), 1); }) || over21_36473)) ? 2.0 : 0.0)))}; invoke(t69995, NM(2), SITE(43364), t69996, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_36359)) {
{
Value e_36474 = ({ const Value t70001 = kind3_36360; ({ const Value t70002[] = {Value(0.0)}; invoke(t70001, NM(357), SITE(43365), t70002, uint32_t(1)); }); }); Value g_36475 = ({ const Value t70003 = kind3_36360; ({ const Value t70004[] = {Value(1.0), e_36474}; invoke(t70003, NM(357), SITE(43366), t70004, uint32_t(2)); }); });
if (((less(e_36474, Value(0.0), 1) && less(g_36475, Value(0.0), 1)) && ({ Value t70005 = f4449(g_36475, ring6_36347); less(t70005, Value((num(len2_36103) / 2.0)), 0); }))) {
{ double i_36476 = 0.0;
for (; less(Value(i_36476), e_36474, 0); (i_36476 = (i_36476 + 1.0))) {
{
Value a2_36477 = ({ Value t70007 = element(nor_36350, i_36476); element(t70007, (num(m3_36349) - 1.0)); }); Value b_36478 = ({ Value t70008 = element(nor_36350, (i_36476 + 1.0)); element(t70008, (num(m3_36349) - 1.0)); }); Value N8_36479 = ({ const Value t70009[] = {listed({Value(0.0), ({ Value t70010 = element(a2_36477, 1.0); add(t70010, element(b_36478, 1.0)); }), ({ Value t70011 = element(a2_36477, 2.0); add(t70011, element(b_36478, 2.0)); })})}; call(G.norm2_3619, undefined, t70009, uint32_t(1)); });
if (({ double t70013 = (-num(element(N8_36479, 2.0))); less(Value(t70013), ({ const Value t70012 = get(E2_36091, NM(418), SITE(43367)); truthy(t70012) ? t70012 : Value(0.6); }), 0); })) {
(void)({ const double t70014 = 0.0; put(kind3_36360, Value(i_36476), Value(t70014)); t70014; });
}
}
} }
}
}
}
if (truthy(liftH_36135)) {
{

double i_36481 = (num(n3_36348) - 1.0);
while (((i_36481 > 0.0) && ({ Value t70015 = f4449(Value(i_36481), ring6_36347); less(t70015, Value((num(len2_36103) - (num(get(hood_36120->v, NM(235), SITE(43368))) * 0.55))), 1); }))) {
(i_36481 = (i_36481 - 1.0));
}
while ((((i_36481 > 0.0) && !f4452(i_36481, skin3_36359, kind3_36360, nor_36350, m3_36349, ring6_36347, E2_36091)) && less(f4449(Value(i_36481), ring6_36347), Value((zH_36123 - 6.0)), 1))) {
(i_36481 = (i_36481 - 1.0));
}
(void)({ Value t70019 = hood_36120->v; ({ const double t70018 = ({ double t70017 = ({ Value t70016 = f4449(Value((i_36481 + 1.0)), ring6_36347); Jmax(num(t70016), (lineAt_36138 + 4.0)); }); (t70017 - (num(len2_36103) - num(get(hood_36120->v, NM(235), SITE(43369))))); }); set(t70019, NM(188), Value(t70018), SITE(43370)); t70018; }); });
for (Walk t70020(ring6_36347); t70020.next();) { Value l_36487 = t70020.now();
{ double j_36488 = (M7_36343 + 1.0);
for (; less(Value(j_36488), m3_36349, 0); (j_36488 = (j_36488 + 1.0))) {
if (({ Value t70022 = element(element(l_36487, j_36488), 2.0); less(t70022, Value((num(f4449(Value((i_36481 + 1.0)), ring6_36347)) - 0.1)), 1); })) {
(void)({ const Value t70023 = element(l_36487, j_36488); const Value t70024 = Value(1.0); const Value t70025 = element(t70023, t70024); const Value t70026 = add(t70025, ({ const Value t70027[] = {element(element(l_36487, j_36488), 0.0), Value((num(element(element(l_36487, j_36488), 2.0)) - zH_36123))}; call(liftH_36135, undefined, t70027, uint32_t(2)); })); put(t70023, t70024, t70026); t70026; });
}
} }
}
}
}


if (truthy(skin3_36359)) {
{
Value us_36521 = ({ const Value t70028 = xs_36340; ({ const Value t70029[] = {Value(function(w4466, "", 1, {back0_36345, len2_36103}, 2))}; invoke(t70028, NM(16), SITE(43371), t70029, uint32_t(1)); }); }); Value edge5_36522 = Value(function(w4467, "edge5", 1, {n3_36348, us_36521, kind3_36360, Hd_36121, Value(zH_36123), own8_36098, bay4_36339, skin3_36359, O2_36333, len2_36103, Value(reinterpret_cast<uint64_t>(topH_36137), 0), base10_36337, E2_36091, Value(reinterpret_cast<uint64_t>(hem_36342), 0), roof4_36338}, 2));
(void)({ const Value t70030 = get(skin3_36359, NM(13), SITE(43372)); set(edge5_36522, NM(428), t70030, SITE(43373)); t70030; });
Value Y_36523 = ({ const Value t70031 = global(NM(154), SITE(43374)); ({ const Value t70032[] = {made(SHAPE(11), {Value((std::ceil((num(roof4_36338) - num(base10_36337))) + 1.0))}), Value(function(w4468, "", 2, {base10_36337}, 2))}; invoke(t70031, NM(100), SITE(43375), t70032, uint32_t(2)); }); }); Value fst_36525 = f4469(1.0, Y_36523, len2_36103, back0_36345, base10_36337, O2_36333, topH_36137, E2_36091, hem_36342, roof4_36338, bay4_36339); Value lst_36526 = f4469((-1.0), Y_36523, len2_36103, back0_36345, base10_36337, O2_36333, topH_36137, E2_36091, hem_36342, roof4_36338, bay4_36339);
Value joints_36528 = Value(array());
{ double i_36551 = 1.0;
for (; ({ double t70034 = i_36551; (t70034 < (num(n3_36348) - 1.0)); }); (i_36551 = (i_36551 + 1.0))) {
if (((({ Value t70035 = element(us_36521, i_36551); less(t70035, Value((num(len2_36103) / 2.0)), 0); }) && ({ Value t70036 = element(kind3_36360, i_36551); !equal(t70036, element(kind3_36360, (i_36551 - 1.0))); })) && equal(({ Value t70037 = element(kind3_36360, i_36551); add(t70037, element(kind3_36360, (i_36551 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t70038 = joints_36528; ({ const Value t70039[] = {listed({element(({ Value t70040 = element(ring6_36347, i_36551); element(t70040, (num(m3_36349) - 1.0)); }), 1.0), Value((truthy(element(kind3_36360, i_36551)) ? (-1.0) : 1.0))})}; invoke(t70038, NM(2), SITE(43376), t70039, uint32_t(1)); }); });
}
} }
(void)({ const Value t70041[] = {c2_36110, made(SHAPE(652), {get(side7_36090, NM(94), SITE(43377)), Value(S37_36097), Value(std::floor((sideY_36106 + (2.0 * th2_36108)))), made(SHAPE(653), {Value(kS_36105), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}), len2_36103, base10_36337, ({ const Value t70042 = get(E2_36091, NM(655), SITE(43378)); truthy(t70042) ? t70042 : Value(90.0); }), body3_36092, trim_36093->v, ({ const Value t70044 = ({ const Value t70043 = get(E2_36091, NM(497), SITE(43379)); truthy(t70043) ? t70043 : get(E2_36091, NM(655), SITE(43380)); }); truthy(t70044) ? t70044 : Value(90.0); }), edge5_36522, f4471(fst_36525, base10_36337), f4471(lst_36526, base10_36337), ({ const Value t70045 = get(E2_36091, NM(743), SITE(43381)); truthy(t70045) ? t70045 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t70046 = get(E2_36091, NM(97), SITE(43382)); truthy(t70046) ? t70046 : Value(array()); }), joints_36528, (truthy(get(E2_36091, NM(652), SITE(43383))) ? Value(function(w4473, "", 1, {E2_36091, O2_36333}, 2)) : (truthy(hem_36342->v) ? Value(function(w4474, "", 1, {O2_36333, Value(reinterpret_cast<uint64_t>(hem_36342), 0)}, 2)) : null)), listed({made(SHAPE(654), {Value(kE_36109), Value(((sideY_36106 + th2_36108) - 2.0)), Value((tw_36107 / 2.0)), Value(1.0), listed({Value((tw_36107 / 2.0)), Value((tw_36107 * 1.5)), Value((tw_36107 * 2.5))}), get(skin3_36359, NM(555), SITE(43384)), Value(function(w4475, "wide", 1, {X__36358, skin3_36359, W8_36334, E2_36091, len2_36103}, 2))}), made(SHAPE(654), {Value(kE_36109), Value(((sideY_36106 + (2.0 * th2_36108)) - 2.0)), Value((tw_36107 / 2.0)), Value((-1.0)), listed({Value((tw_36107 / 2.0)), Value((tw_36107 * 1.5))}), get(skin3_36359, NM(359), SITE(43385)), Value(function(w4476, "wide", 1, {X__36358, skin3_36359, W8_36334, E2_36091, len2_36103}, 2))})})})}; call(G.weld_6659, undefined, t70041, uint32_t(2)); });
for (Walk t70047(({ const Value t70048 = get(E2_36091, NM(1794), SITE(43386)); truthy(t70048) ? t70048 : Value(array()); })); t70047.next();) { Value g_36556 = t70047.now();
{
(void)({ const Value t70049 = c2_36110; ({ const Value t70050[] = {Value(kS_36105), Value(0.0), Value(0.0), Value((-kS_36105)), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70049, NM(1039), SITE(43387), t70050, uint32_t(6)); }); });
(void)({ const Value t70053 = ({ const Value t70051[] = {({ const Value t70052[] = {get(g_36556, NM(128), SITE(43388)), body3_36092}; call(G.ruby_1273, undefined, t70052, uint32_t(2)); })}; call(G.css5_3616, undefined, t70051, uint32_t(1)); }); set(c2_36110, NM(25), t70053, SITE(43389)); t70053; });
(void)({ const Value t70054 = c2_36110; invoke(t70054, NM(159), SITE(43390), nullptr, uint32_t(0)); });
for (Walk t70055(get(g_36556, NM(53), SITE(43391))); t70055.next();) { const Value t70056 = listOf(t70055.now()); Value z_36557 = element(t70056, 0.0); Value y_36558 = element(t70056, 1.0);
(void)({ const Value t70057 = c2_36110; ({ const Value t70058[] = {z_36557, y_36558}; invoke(t70057, NM(165), SITE(43392), t70058, uint32_t(2)); }); });
}
(void)({ const Value t70059 = c2_36110; invoke(t70059, NM(164), SITE(43393), nullptr, uint32_t(0)); });
(void)({ const Value t70060 = c2_36110; invoke(t70060, NM(161), SITE(43394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t70061 = trim_36093->v; !truthy(t70061) ? t70061 : get(E2_36091, NM(821), SITE(43395)); }))) {
{
{ double e_36559 = 1.0;
for (; ({ double t70063 = e_36559; less(Value(t70063), lengthOf(get(E2_36091, NM(821), SITE(43396)), SITE(43397)), 0); }); (e_36559 = (e_36559 + 1.0))) {
if (less(element(({ Value t70064 = get(E2_36091, NM(821), SITE(43398)); element(t70064, e_36559); }), 1.0), Value(60.0), 0)) {
{
const Value t70066 = listOf(({ Value t70065 = get(E2_36091, NM(821), SITE(43399)); element(t70065, (e_36559 - 1.0)); })); Value z0_36560 = element(t70066, 0.0); Value x02_36561 = element(t70066, 1.0); const Value t70068 = listOf(({ Value t70067 = get(E2_36091, NM(821), SITE(43400)); element(t70067, e_36559); })); Value z1_36562 = element(t70068, 0.0); Value x12_36563 = element(t70068, 1.0); double L3_36564 = ({ double t70069 = (num(z1_36562) - num(z0_36560)); Jhypot(t70069, (num(x12_36563) - num(x02_36561))); }); double N8_36565 = std::floor((L3_36564 / 9.0)); double dz_36566 = ((num(z1_36562) - num(z0_36560)) / L3_36564); double dx_36567 = ((num(x12_36563) - num(x02_36561)) / L3_36564);
{ double q2_36576 = 0.0;
for (; (q2_36576 < N8_36565); (q2_36576 = (q2_36576 + 1.0))) {
for (Walk t70071(listed({Value(1.0), Value((-1.0))})); t70071.next();) { Value s2_36577 = t70071.now();
{
Value a2_36578 = listed({add(z0_36560, Value((dz_36566 * ((q2_36576 * 9.0) + 2.0)))), add(x02_36561, Value((dx_36567 * ((q2_36576 * 9.0) + 2.0))))}); Value b_36579 = listed({add(element(a2_36578, 0.0), Value((dz_36566 * 5.0))), add(element(a2_36578, 1.0), Value((dx_36567 * 5.0)))}); Value l_36580 = ({ const Value t70072 = listed({listed({a2_36578, Value((-1.2))}), listed({b_36579, Value((-1.2))}), listed({b_36579, Value(1.2)}), listed({a2_36578, Value(1.2)})}); ({ const Value t70073[] = {Value(function(w4479, "", 1, {Value(dx_36567), Value(dz_36566), s2_36577, n3_36348, m3_36349, Value(M7_36343), ring6_36347}, 2))}; invoke(t70072, NM(16), SITE(43401), t70073, uint32_t(1)); }); }); Value g_36581 = s2_36577;
for (Walk t70074((less(g_36581, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70074.next();) { Value i_36586 = t70074.now();
(void)({ Value t70075 = element(l_36580, i_36586); Value t70076 = listed({Value((18.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); f4420(t70075, t70076, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
} }
}
}
} }
}
}
Value flip4_36363 = Value(function(w4480, "flip4", 1, {}, 2));
for (Walk t70077(listed({Value(1.0), Value((-1.0))})); t70077.next();) { Value sx_36588 = t70077.now();
{
Value q2_36589 = (less(sx_36588, Value(0.0), 1) ? Value(function(w4481, "", 1, {}, 2)) : flip4_36363);
{ double i_36591 = 0.0;
for (; ({ double t70079 = i_36591; (t70079 < (num(n3_36348) - 1.0)); }); (i_36591 = (i_36591 + 1.0))) {
{ double j_36592 = 0.0;
for (; ({ double t70081 = j_36592; (t70081 < (num(m3_36349) - 1.0)); }); (j_36592 = (j_36592 + 1.0))) {
{
Value l_36593 = listed({listed({Value(i_36591), Value(j_36592)}), listed({Value(i_36591), Value((j_36592 + 1.0))}), listed({Value((i_36591 + 1.0)), Value((j_36592 + 1.0))}), listed({Value((i_36591 + 1.0)), Value(j_36592)})});
if (truthy(skin3_36359)) {
(void)({ Value t70084 = ({ const Value t70082 = l_36593; ({ const Value t70083[] = {Value(function(w4482, "", 1, {q2_36589, ring6_36347, nor_36350}, 2))}; invoke(t70082, NM(16), SITE(43402), t70083, uint32_t(1)); }); }); double t70085 = i_36591; f4460(t70084, sx_36588, t70085, j_36592, trim_36093, E2_36091, kind3_36360, M7_36343, skin3_36359, own8_36098, zH_36123, bay4_36339, Hd_36121, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108); });
} else {
(void)({ Arr* t70086 = array(3); spread(t70086, ({ const Value t70087 = l_36593; ({ const Value t70088[] = {Value(function(w4483, "", 1, {q2_36589, ring6_36347}, 2))}; invoke(t70087, NM(16), SITE(43403), t70088, uint32_t(1)); }); })); spread(t70086, ({ const Value t70089 = l_36593; ({ const Value t70090[] = {Value(function(w4484, "", 1, {q2_36589, nor_36350}, 2))}; invoke(t70089, NM(16), SITE(43404), t70090, uint32_t(1)); }); })); t70086->push(sx_36588); const Value t70086r = call(face4_36356, undefined, t70086->a, uint32_t(t70086->n)); keep(t70086); t70086r; });
}
}
} }
} }
if (truthy(({ const Value t70091 = own8_36098; !truthy(t70091) ? t70091 : Hd_36121; }))) {
{
{ double i_36600 = 0.0;
for (; ({ double t70093 = i_36600; (t70093 < (num(n3_36348) - 1.0)); }); (i_36600 = (i_36600 + 1.0))) {
if (less(f4449(Value(i_36600), ring6_36347), Value(zH_36123), 1)) {
{ double j_36601 = (M7_36343 - 2.0);
for (; (j_36601 < (M7_36343 + 2.0)); (j_36601 = (j_36601 + 1.0))) {
{
Value l_36602 = ({ const Value t70095 = listed({listed({Value(i_36600), Value(j_36601)}), listed({Value(i_36600), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value(j_36601)})}); ({ const Value t70096[] = {Value(function(w4485, "", 1, {q2_36589, ring6_36347, nor_36350}, 2))}; invoke(t70095, NM(16), SITE(43405), t70096, uint32_t(1)); }); });
(void)f4453(l_36602, Value(0.0), sx_36588, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
} }
}
} }
}
}
for (Walk t70097(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_36348) - 1.0)), Value(1.0), Value(1.0)})})); t70097.next();) { const Value t70098 = listOf(t70097.now()); Value i_36606 = element(t70098, 0.0); Value r_36607 = element(t70098, 1.0); Value dir_36608 = element(t70098, 2.0);
{ double j_36609 = 0.0;
for (; ({ double t70100 = j_36609; (t70100 < (num(m3_36349) - 1.0)); }); (j_36609 = (j_36609 + 1.0))) {
{
Value a2_36610 = ({ const Value t70101[] = {({ Value t70102 = element(ring6_36347, i_36606); element(t70102, j_36609); })}; call(q2_36589, undefined, t70101, uint32_t(1)); }); Value b_36611 = ({ const Value t70103[] = {({ Value t70104 = element(ring6_36347, i_36606); element(t70104, (j_36609 + 1.0)); })}; call(q2_36589, undefined, t70103, uint32_t(1)); }); Value e_36612 = listed({Value(0.0), element(b_36611, 1.0), element(a2_36610, 2.0)}); Value g_36613 = listed({Value(0.0), element(a2_36610, 1.0), element(a2_36610, 2.0)}); Value l_36615 = listed({a2_36610, b_36611, e_36612, a2_36610, e_36612, g_36613}); bool bent2_36616 = less(({ const Value t70105[] = {get(E2_36091, NM(445), SITE(43406)), Value((truthy(i_36606) ? 1.0 : 0.0))}; call(G.line4_3618, undefined, t70105, uint32_t(2)); }), Value(0.975), 0); Value na_36617 = ({ const Value t70106[] = {({ Value t70107 = element(nor_36350, i_36606); element(t70107, j_36609); })}; call(q2_36589, undefined, t70106, uint32_t(1)); }); Value nb_36618 = ({ const Value t70108[] = {({ Value t70109 = element(nor_36350, i_36606); element(t70109, (j_36609 + 1.0)); })}; call(q2_36589, undefined, t70108, uint32_t(1)); });
if (((num(sx_36588) * num(dir_36608)) > 0.0)) {
(void)({ const Value t70110 = l_36615; invoke(t70110, NM(201), SITE(43407), nullptr, uint32_t(0)); });
}
for (Walk t70111(l_36615); t70111.next();) { Value p_36620 = t70111.now();
(void)({ Value t70113 = f4486(p_36620, r_36607, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); double t70114 = (truthy(r_36607) ? 2.0 : 1.0); f4420(p_36620, t70113, Value(0.0), Value(t70114), ((bent2_36616 && equal(p_36620, a2_36610)) ? na_36617 : ((bent2_36616 && equal(p_36620, b_36611)) ? nb_36618 : ({ const Value t70112[] = {listed({Value((num(element(p_36620, 0.0)) * 0.004)), Value(0.0), dir_36608})}; call(G.norm2_3619, undefined, t70112, uint32_t(1)); }))), V3_36141, len2_36103); });
}
}
} }
}
{ double i_36621 = 0.0;
for (; ({ double t70116 = i_36621; (t70116 < (num(n3_36348) - 1.0)); }); (i_36621 = (i_36621 + 1.0))) {
{
Value a2_36622 = ({ const Value t70117[] = {element(element(ring6_36347, i_36621), 0.0)}; call(q2_36589, undefined, t70117, uint32_t(1)); }); Value b_36623 = ({ const Value t70118[] = {element(element(ring6_36347, (i_36621 + 1.0)), 0.0)}; call(q2_36589, undefined, t70118, uint32_t(1)); }); Value l_36624 = listed({a2_36622, b_36623, listed({Value(0.0), element(b_36623, 1.0), element(b_36623, 2.0)}), a2_36622, listed({Value(0.0), element(b_36623, 1.0), element(b_36623, 2.0)}), listed({Value(0.0), element(a2_36622, 1.0), element(a2_36622, 2.0)})});
if (less(sx_36588, Value(0.0), 0)) {
(void)({ const Value t70119 = l_36624; invoke(t70119, NM(201), SITE(43408), nullptr, uint32_t(0)); });
}
double wall4_36625 = (({ double t70123 = std::fabs(({ Value t70121 = element(b_36623, 1.0); (num(t70121) - num(element(a2_36622, 1.0))); })); (t70123 > (std::fabs(({ Value t70122 = element(b_36623, 2.0); (num(t70122) - num(element(a2_36622, 2.0))); })) * 0.8)); }) ? (({ double t70120 = i_36621; (t70120 < (num(n3_36348) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t70124(l_36624); t70124.next();) { Value p_36626 = t70124.now();
if (truthy(wall4_36625)) {
(void)({ Value t70126 = ({ Value t70125 = ((wall4_36625 == 2.0) ? Value((-num(element(p_36626, 0.0)))) : element(p_36626, 0.0)); f4419(t70125, element(p_36626, 1.0), Value((wall4_36625 - 1.0)), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(p_36626, t70126, Value(0.0), Value(wall4_36625), listed({Value(0.0), Value(0.0), Value(((wall4_36625 == 2.0) ? 1.0 : (-1.0)))}), V3_36141, len2_36103); });
} else {
(void)({ Value t70127 = listed({Value(0.0), Value(0.0)}); f4420(p_36626, t70127, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
} }
}
}
if (truthy(({ const Value t70128 = shut3_36335; !truthy(t70128) ? t70128 : get(E2_36091, NM(652), SITE(43409)); }))) {
{
double last4_36627 = num(({ const Value t70129 = global(NM(14), SITE(43410)); ({ Arr* t70130 = array(2); t70130->push(add(back0_36345, Value(38.0))); spread(t70130, ({ const Value t70131 = get(side7_36090, NM(583), SITE(43411)); ({ const Value t70132[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70131, NM(16), SITE(43412), t70132, uint32_t(1)); }); })); const Value t70130r = invoke(t70129, NM(287), SITE(43413), t70130->a, uint32_t(t70130->n)); keep(t70130); t70130r; }); }));
{ double i_36629 = 0.0;
for (; (({ double t70134 = i_36629; (t70134 < (num(n3_36348) - 1.0)); }) && less(element(element(element(ring6_36347, i_36629), 0.0), 2.0), Value(last4_36627), 0)); (i_36629 = (i_36629 + 1.0))) {
{
const Value t70135 = listOf(listed({element(element(ring6_36347, i_36629), 0.0), element(element(ring6_36347, (i_36629 + 1.0)), 0.0)})); Value a2_36630 = element(t70135, 0.0); Value b_36631 = element(t70135, 1.0); double g_36632 = ({ Value t70136 = element(b_36631, 2.0); (num(t70136) - num(element(a2_36630, 2.0))); }); Value v_36633 = ({ const Value t70137[] = {listed({Value(0.0), Value((-g_36632)), Value((({ Value t70138 = element(b_36631, 1.0); (num(t70138) - num(element(a2_36630, 1.0))); }) - 0.2))})}; call(G.norm2_3619, undefined, t70137, uint32_t(1)); }); Value l_36634 = listed({listed({Value((-num(element(a2_36630, 0.0)))), element(a2_36630, 1.0), element(a2_36630, 2.0)}), a2_36630, b_36631, listed({Value((-num(element(b_36631, 0.0)))), element(b_36631, 1.0), element(b_36631, 2.0)})});
for (Walk t70139(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t70139.next();) { Value e_36635 = t70139.now();
(void)({ Value t70141 = element(l_36634, e_36635); f4420(t70141, ({ Value t70140 = element(element(l_36634, e_36635), 0.0); f4419(t70140, element(element(l_36634, e_36635), 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }), Value(0.0), Value(1.0), v_36633, V3_36141, len2_36103); });
}
}
} }
}
}
(void)({ const Value t70142 = get(side7_36090, NM(583), SITE(43414)); ({ const Value t70143[] = {Value(function(w4488, "", 1, {len2_36103, E2_36091, wheelsF_36117, wheels2_36116, w_36101, skin3_36359, X__36358, big3_36094, put6_36142, W8_36334, V3_36141, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2))}; invoke(t70142, NM(21), SITE(43415), t70143, uint32_t(1)); }); });
if (truthy(get(E2_36091, NM(1793), SITE(43416)))) {
for (Walk t70144(get(get(E2_36091, NM(1793), SITE(43417)), NM(531), SITE(43418))); t70144.next();) { Value p_36668 = t70144.now();
for (Walk t70145((truthy(get(p_36668, NM(53), SITE(43419))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70145.next();) { Value m4_36669 = t70145.now();
{
double X_36670 = (num(({ const Value t70146 = get(p_36668, NM(53), SITE(43420)); truthy(t70146) ? t70146 : Value(0.0); })) * num(m4_36669)); const Value t70147 = listOf(get(p_36668, NM(4), SITE(43421))); Value w0_36671 = element(t70147, 0.0); Value w1_36672 = element(t70147, 1.0); Value l_36673 = get(p_36668, NM(48), SITE(43422)); Value tex3_36675 = Value(function(w4495, "tex3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2));
if (truthy(get(p_36668, NM(126), SITE(43423)))) {
{
Value rings4_36687 = ({ const Value t70148 = l_36673; ({ const Value t70149[] = {Value(function(w4496, "", 2, {l_36673, Value(X_36670), w0_36671, p_36668, w1_36672}, 2))}; invoke(t70148, NM(16), SITE(43424), t70149, uint32_t(1)); }); });
{ double i_36704 = 0.0;
for (; ({ double t70151 = i_36704; (t70151 < (num(lengthOf(rings4_36687, SITE(43425))) - 1.0)); }); (i_36704 = (i_36704 + 1.0))) {
{ double j_36705 = 0.0;
for (; ({ double t70153 = j_36705; (t70153 < (num(lengthOf(element(rings4_36687, i_36704), SITE(43426))) - 1.0)); }); (j_36705 = (j_36705 + 1.0))) {
(void)f4497(listed({({ Value t70154 = element(rings4_36687, i_36704); element(t70154, j_36705); }), ({ Value t70155 = element(rings4_36687, (i_36704 + 1.0)); element(t70155, j_36705); }), ({ Value t70156 = element(rings4_36687, (i_36704 + 1.0)); element(t70156, (j_36705 + 1.0)); }), ({ Value t70157 = element(rings4_36687, i_36704); element(t70157, (j_36705 + 1.0)); })}), put6_36142, V3_36141, len2_36103);
} }
} }
Value e0_36689 = element(rings4_36687, 0.0); Value n0_36690 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_36706 = 0.0;
for (; ({ double t70159 = j_36706; (t70159 < (num(lengthOf(e0_36689, SITE(43427))) - 1.0)); }); (j_36706 = (j_36706 + 1.0))) {
for (Walk t70160(listed({listed({Value(X_36670), get(p_36668, NM(8), SITE(43428)), element(element(l_36673, 0.0), 0.0)}), element(element(e0_36689, j_36706), 0.0), element(element(e0_36689, (j_36706 + 1.0)), 0.0)})); t70160.next();) { Value v_36707 = t70160.now();
(void)f4420(v_36707, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_36690, V3_36141, len2_36103);
}
} }
Value e1_36691 = ({ const Value t70161 = rings4_36687; ({ const Value t70162[] = {Value((-1.0))}; invoke(t70161, NM(53), SITE(43429), t70162, uint32_t(1)); }); });
{ double j_36708 = 0.0;
for (; ({ double t70164 = j_36708; (t70164 < (num(lengthOf(e1_36691, SITE(43430))) - 1.0)); }); (j_36708 = (j_36708 + 1.0))) {
for (Walk t70165(listed({element(element(e1_36691, (j_36708 + 1.0)), 0.0), element(element(e1_36691, j_36708), 0.0), listed({Value(X_36670), get(p_36668, NM(8), SITE(43431)), element(({ const Value t70166 = l_36673; ({ const Value t70167[] = {Value((-1.0))}; invoke(t70166, NM(53), SITE(43432), t70167, uint32_t(1)); }); }), 0.0)})})); t70165.next();) { Value v_36709 = t70165.now();
(void)({ Value t70169 = ({ double t70168 = (-num(element(v_36709, 0.0))); f4419(Value(t70168), element(v_36709, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(v_36709, t70169, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_36141, len2_36103); });
}
} }
continue;
}
}
{ double i_36710 = 0.0;
for (; ({ double t70171 = i_36710; (t70171 < (num(lengthOf(l_36673, SITE(43433))) - 1.0)); }); (i_36710 = (i_36710 + 1.0))) {
{
const Value t70172 = listOf(element(l_36673, i_36710)); Value a3_36711 = element(t70172, 0.0); Value ta2_36712 = element(t70172, 1.0); const Value t70173 = listOf(element(l_36673, (i_36710 + 1.0))); Value b2_36713 = element(t70173, 0.0); Value tb2_36714 = element(t70173, 1.0); Value slope2_36715 = ({ const Value t70174[] = {listed({Value(0.0), Value((num(b2_36713) - num(a3_36711))), Value((equal(a3_36711, b2_36713) ? 0.0 : (num(ta2_36712) - num(tb2_36714))))})}; call(G.norm2_3619, undefined, t70174, uint32_t(1)); });
for (Walk t70175(listed({Value(1.0), Value((-1.0))})); t70175.next();) { Value s2_36716 = t70175.now();
(void)({ Value t70177 = listed({listed({Value((X_36670 + (num(s2_36716) * num(w0_36671)))), get(p_36668, NM(8), SITE(43434)), a3_36711}), listed({Value((X_36670 + (num(s2_36716) * num(w0_36671)))), get(p_36668, NM(8), SITE(43435)), b2_36713}), listed({Value((X_36670 + (num(s2_36716) * num(w1_36672)))), tb2_36714, b2_36713}), listed({Value((X_36670 + (num(s2_36716) * num(w1_36672)))), ta2_36712, a3_36711})}); f4494(t70177, tex3_36675, 0.0, 0.0, ({ const Value t70176[] = {listed({s2_36716, Value(0.25), Value(0.0)})}; call(G.norm2_3619, undefined, t70176, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
(void)({ Value t70178 = listed({listed({Value((X_36670 - num(w1_36672))), ta2_36712, a3_36711}), listed({add(Value(X_36670), w1_36672), ta2_36712, a3_36711}), listed({add(Value(X_36670), w1_36672), tb2_36714, b2_36713}), listed({Value((X_36670 - num(w1_36672))), tb2_36714, b2_36713})}); Value t70179 = Value(function(w4498, "", 1, {p_36668, Value(X_36670), w1_36672, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)); f4494(t70178, t70179, (truthy(get(p_36668, NM(635), SITE(43436))) ? 0.0 : 1.0), 0.0, slope2_36715, put6_36142, V3_36141, len2_36103); });
}
} }
const Value t70180 = listOf(element(l_36673, 0.0)); Value a2_36676 = element(t70180, 0.0); Value ta_36677 = element(t70180, 1.0); const Value t70183 = listOf(({ const Value t70181 = l_36673; ({ const Value t70182[] = {Value((-1.0))}; invoke(t70181, NM(53), SITE(43437), t70182, uint32_t(1)); }); })); Value b_36678 = element(t70183, 0.0); Value tb_36679 = element(t70183, 1.0);
(void)({ Value t70184 = listed({listed({Value((X_36670 - num(w0_36671))), get(p_36668, NM(8), SITE(43438)), a2_36676}), listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43439)), a2_36676}), listed({add(Value(X_36670), w1_36672), ta_36677, a2_36676}), listed({Value((X_36670 - num(w1_36672))), ta_36677, a2_36676})}); Value t70185 = Value(function(w4499, "", 1, {p_36668, a2_36676, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)); double t70186 = (truthy(get(p_36668, NM(635), SITE(43440))) ? 0.0 : 1.0); f4494(t70184, t70185, t70186, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put6_36142, V3_36141, len2_36103); });
(void)({ Value t70187 = listed({listed({Value((X_36670 - num(w0_36671))), get(p_36668, NM(8), SITE(43441)), b_36678}), listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43442)), b_36678}), listed({add(Value(X_36670), w1_36672), tb_36679, b_36678}), listed({Value((X_36670 - num(w1_36672))), tb_36679, b_36678})}); Value t70188 = Value(function(w4500, "", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)); f4494(t70187, t70188, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36142, V3_36141, len2_36103); });
}
}
}
}
if (truthy(({ const Value t70189 = Hd_36121; !truthy(t70189) ? t70189 : Value(!truthy(own8_36098)); }))) {
for (Walk t70190(({ const Value t70191 = get(get(E2_36091, NM(1279), SITE(43443)), NM(1795), SITE(43444)); truthy(t70191) ? t70191 : Value(array()); })); t70190.next();) { Value g_36720 = t70190.now();
for (Walk t70192((truthy(get(g_36720, NM(53), SITE(43445))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70192.next();) { Value m4_36721 = t70192.now();
{
double X_36722 = (num(({ const Value t70193 = get(g_36720, NM(53), SITE(43446)); truthy(t70193) ? t70193 : Value(0.0); })) * num(m4_36721)); Value l_36723 = ({ const Value t70194 = get(g_36720, NM(48), SITE(43447)); ({ const Value t70195[] = {Value(function(w4501, "", 1, {Value(zH_36123), Ol_36111, len2_36103}, 2))}; invoke(t70194, NM(16), SITE(43448), t70195, uint32_t(1)); }); }); const Value t70196 = listOf(get(g_36720, NM(4), SITE(43449))); Value w0_36725 = element(t70196, 0.0); Value w1_36726 = element(t70196, 1.0);
{ double i_36733 = 0.0;
for (; ({ double t70198 = i_36733; (t70198 < (num(lengthOf(l_36723, SITE(43450))) - 1.0)); }); (i_36733 = (i_36733 + 1.0))) {
{
const Value t70199 = listOf(element(l_36723, i_36733)); Value a2_36734 = element(t70199, 0.0); Value ta_36735 = element(t70199, 1.0); Value fa_36736 = element(t70199, 2.0); const Value t70200 = listOf(element(l_36723, (i_36733 + 1.0))); Value b_36737 = element(t70200, 0.0); Value tb_36738 = element(t70200, 1.0); Value fb2_36739 = element(t70200, 2.0);
for (Walk t70201(listed({Value(1.0), Value((-1.0))})); t70201.next();) { Value s2_36740 = t70201.now();
(void)({ Value t70203 = listed({listed({Value((X_36722 + (num(s2_36740) * num(w0_36725)))), fa_36736, a2_36734}), listed({Value((X_36722 + (num(s2_36740) * num(w0_36725)))), fb2_36739, b_36737}), listed({Value((X_36722 + (num(s2_36740) * num(w1_36726)))), tb_36738, b_36737}), listed({Value((X_36722 + (num(s2_36740) * num(w1_36726)))), ta_36735, a2_36734})}); f4502(t70203, 1.0, ({ const Value t70202[] = {listed({s2_36740, Value(0.7), Value(0.0)})}; call(G.norm2_3619, undefined, t70202, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
(void)({ Value t70205 = listed({listed({Value((X_36722 - num(w1_36726))), ta_36735, a2_36734}), listed({add(Value(X_36722), w1_36726), ta_36735, a2_36734}), listed({add(Value(X_36722), w1_36726), tb_36738, b_36737}), listed({Value((X_36722 - num(w1_36726))), tb_36738, b_36737})}); f4502(t70205, 1.0, ({ const Value t70204[] = {listed({Value(0.0), Value((num(b_36737) - num(a2_36734))), Value((num(ta_36735) - num(tb_36738)))})}; call(G.norm2_3619, undefined, t70204, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
} }
for (Walk t70206(listed({listed({element(l_36723, 0.0), Value((-1.0))}), listed({({ const Value t70208 = l_36723; ({ const Value t70209[] = {Value((-1.0))}; invoke(t70208, NM(53), SITE(43451), t70209, uint32_t(1)); }); }), Value(1.0)})})); t70206.next();) { const Value t70207 = listOf(t70206.now()); Value e_36741 = element(t70207, 0.0); Value n4_36742 = element(t70207, 1.0);
{
const Value t70210 = listOf(e_36741); Value z_36743 = element(t70210, 0.0); Value t_36744 = element(t70210, 1.0); Value f3_36745 = element(t70210, 2.0);
(void)({ Value t70211 = listed({listed({Value((X_36722 - num(w0_36725))), f3_36745, z_36743}), listed({add(Value(X_36722), w0_36725), f3_36745, z_36743}), listed({add(Value(X_36722), w1_36726), t_36744, z_36743}), listed({Value((X_36722 - num(w1_36726))), t_36744, z_36743})}); f4502(t70211, 1.0, listed({Value(0.0), Value(0.2), n4_36742}), put6_36142, V3_36141, len2_36103); });
if (truthy(({ const bool t70212 = less(n4_36742, Value(0.0), 1); !t70212 ? Value(t70212) : get(g_36720, NM(809), SITE(43452)); }))) {
(void)({ Value t70213 = listed({listed({Value((X_36722 - (num(w0_36725) * 0.9))), add(f3_36745, Value(2.5)), add(z_36743, Value(0.4))}), listed({Value((X_36722 + (num(w0_36725) * 0.9))), add(f3_36745, Value(2.5)), add(z_36743, Value(0.4))}), listed({Value((X_36722 + (num(w1_36726) * 0.9))), Value((num(t_36744) - 1.4)), add(z_36743, Value(0.4))}), listed({Value((X_36722 - (num(w1_36726) * 0.9))), Value((num(t_36744) - 1.4)), add(z_36743, Value(0.4))})}); f4502(t70213, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36142, V3_36141, len2_36103); });
}
}
}
}
}
}
}
if (truthy(get(side7_36090, NM(541), SITE(43453)))) {
{
Value H6_36746 = get(side7_36090, NM(541), SITE(43454)); Value x02_36747 = (truthy(get(H6_36746, NM(538), SITE(43457))) ? ({ const Value t70218 = ({ Value t70217 = made(SHAPE(655), {Value((-28.0)), Value(28.0)}); element(t70217, ({ Value t70215; t70215 = ({ const Value t70216 = get(E2_36091, NM(1450), SITE(43455)); if (t70216.none()) goto L70214; get(t70216, NM(84), SITE(43456)); }); L70214: t70215; })); }); truthy(t70218) ? t70218 : Value(0.0); }) : Value(0.0)); Value z0_36748 = ({ Value t70219 = get(H6_36746, NM(108), SITE(43458)); add(t70219, Value((truthy(get(H6_36746, NM(538), SITE(43459))) ? 20.0 : 0.0))); }); Value R3_36749 = (truthy(get(H6_36746, NM(276), SITE(43460))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_36758 = 0.0;
for (; (e_36758 < 8.0); (e_36758 = (e_36758 + 1.0))) {
{ double g_36759 = 0.0;
for (; (g_36759 < 14.0); (g_36759 = (g_36759 + 1.0))) {
{
Value a2_36760 = ({ double t70222 = e_36758; f4503(t70222, g_36759, R3_36749, x02_36747, H6_36746, z0_36748); }); Value b_36761 = ({ double t70223 = (e_36758 + 1.0); f4503(t70223, g_36759, R3_36749, x02_36747, H6_36746, z0_36748); }); Value c3_36762 = ({ double t70224 = (e_36758 + 1.0); f4503(t70224, (g_36759 + 1.0), R3_36749, x02_36747, H6_36746, z0_36748); }); Value d_36763 = ({ double t70225 = e_36758; f4503(t70225, (g_36759 + 1.0), R3_36749, x02_36747, H6_36746, z0_36748); });
for (Walk t70226(listed({a2_36760, d_36763, c3_36762, a2_36760, c3_36762, b_36761})); t70226.next();) { const Value t70227 = listOf(t70226.now()); Value q2_36764 = element(t70227, 0.0); Value n4_36765 = element(t70227, 1.0);
(void)f4420(q2_36764, f4504(q2_36764, H6_36746, z0_36748, kS_36105, S37_36097, sideY_36106, TT_36099), Value(0.0), Value(0.0), n4_36765, V3_36141, len2_36103);
}
}
} }
} }
if (truthy(get(H6_36746, NM(538), SITE(43461)))) {
{ double e_36766 = 0.0;
for (; (e_36766 < 8.0); (e_36766 = (e_36766 + 1.0))) {
{ double g_36767 = 0.0;
for (; (g_36767 < 14.0); (g_36767 = (g_36767 + 1.0))) {
{
Value i_36769 = ({ double t70230 = e_36766; f4505(t70230, g_36767, x02_36747, H6_36746, z0_36748, R3_36749); }); Value j_36770 = ({ double t70231 = (e_36766 + 1.0); f4505(t70231, g_36767, x02_36747, H6_36746, z0_36748, R3_36749); }); Value k_36771 = ({ double t70232 = (e_36766 + 1.0); f4505(t70232, (g_36767 + 1.0), x02_36747, H6_36746, z0_36748, R3_36749); }); Value l_36772 = ({ double t70233 = e_36766; f4505(t70233, (g_36767 + 1.0), x02_36747, H6_36746, z0_36748, R3_36749); });
for (Walk t70234(listed({i_36769, l_36772, k_36771, i_36769, k_36771, j_36770})); t70234.next();) { const Value t70235 = listOf(t70234.now()); Value q2_36776 = element(t70235, 0.0); Value n4_36777 = element(t70235, 1.0);
(void)f4420(q2_36776, ({ Value t70236 = add(get(H6_36746, NM(108), SITE(43462)), Value(31.0)); f4418(t70236, get(H6_36746, NM(8), SITE(43463)), kS_36105, S37_36097, sideY_36106, TT_36099); }), Value(0.0), Value(0.0), n4_36777, V3_36141, len2_36103);
}
}
} }
} }
}
if (truthy(get(H6_36746, NM(420), SITE(43464)))) {
{
Value l_36778 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_36779 = ({ double t70237 = (num(get(H6_36746, NM(108), SITE(43465))) - 5.0); f4418(Value(t70237), add(get(H6_36746, NM(8), SITE(43466)), Value(4.0)), kS_36105, S37_36097, sideY_36106, TT_36099); });
for (Walk t70238(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t70238.next();) { const Value t70239 = listOf(t70238.now()); Value o_36780 = element(t70239, 0.0); Value n4_36781 = element(t70239, 1.0);
for (Walk t70240(o_36780); t70240.next();) { Value i_36782 = t70240.now();
(void)({ Value t70244 = listed({element(element(l_36778, i_36782), 0.0), ({ Value t70242 = ({ Value t70241 = get(H6_36746, NM(8), SITE(43467)); add(t70241, element(element(l_36778, i_36782), 1.0)); }); add(t70242, Value((num(n4_36781) * 0.3))); }), ({ Value t70243 = get(H6_36746, NM(108), SITE(43468)); add(t70243, element(element(l_36778, i_36782), 2.0)); })}); f4420(t70244, u_36779, Value(0.0), Value(0.0), listed({Value(0.0), n4_36781, Value(0.0)}), V3_36141, len2_36103); });
}
}
}
}
}
}
for (Walk t70245(({ const Value t70247 = get(E2_36091, NM(1791), SITE(43469)); truthy(t70247) ? t70247 : Value(array()); })); t70245.next();) { const Value t70246 = listOf(t70245.now()); Value z_36783 = element(t70246, 0.0); Value x02_36784 = element(t70246, 1.0); Value x12_36785 = element(t70246, 2.0); Value y02_36786 = element(t70246, 3.0); Value y12_36787 = element(t70246, 4.0);
for (Walk t70248(listed({Value(1.0), Value((-1.0))})); t70248.next();) { Value s2_36788 = t70248.now();
{
Value q2_36789 = listed({listed({Value((num(s2_36788) * num(x02_36784))), y02_36786, z_36783}), listed({Value((num(s2_36788) * num(x12_36785))), y02_36786, z_36783}), listed({Value((num(s2_36788) * num(x12_36785))), y12_36787, z_36783}), listed({Value((num(s2_36788) * num(x02_36784))), y12_36787, z_36783})});
for (Walk t70249(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70249.next();) { Value i_36790 = t70249.now();
(void)({ Value t70251 = element(q2_36789, i_36790); Value t70252 = ({ Value t70250 = element(element(q2_36789, i_36790), 0.0); f4419(t70250, element(element(q2_36789, i_36790), 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(t70251, t70252, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_36141, len2_36103); });
}
}
}
}
if (truthy(get(E2_36091, NM(432), SITE(43470)))) {
{
Value G16_36791 = get(E2_36091, NM(432), SITE(43471)); Value a2_36792 = ({ const Value t70253 = get(side7_36090, NM(583), SITE(43472)); ({ const Value t70254[] = {Value(function(w4506, "", 2, {}, 2))}; invoke(t70253, NM(498), SITE(43473), t70254, uint32_t(1)); }); }); double N8_36793 = 12.0;
for (Walk t70255(listed({Value(1.0), Value((-1.0))})); t70255.next();) { Value s2_36801 = t70255.now();
{ double e_36802 = 0.0;
for (; (e_36802 < N8_36793); (e_36802 = (e_36802 + 1.0))) {
for (Walk t70257(listed({listed({get(G16_36791, NM(126), SITE(43474)), get(G16_36791, NM(126), SITE(43475)), element(get(G16_36791, NM(7), SITE(43476)), 0.0), element(get(G16_36791, NM(7), SITE(43477)), 1.0), Value(1.0), null}), listed({Value((num(get(G16_36791, NM(126), SITE(43478))) - 7.0)), Value((num(get(G16_36791, NM(126), SITE(43479))) - 7.0)), element(get(G16_36791, NM(7), SITE(43480)), 0.0), element(get(G16_36791, NM(7), SITE(43481)), 1.0), Value(4.0), null}), listed({get(G16_36791, NM(126), SITE(43482)), Value((num(get(G16_36791, NM(126), SITE(43483))) - 7.0)), element(get(G16_36791, NM(7), SITE(43484)), 1.0), element(get(G16_36791, NM(7), SITE(43485)), 1.0), Value(1.0), listed({s2_36801, Value(0.25), Value(0.0)})})})); t70257.next();) { const Value t70258 = listOf(t70257.now()); Value r0_36803 = element(t70258, 0.0); Value r12_36804 = element(t70258, 1.0); Value x02_36805 = element(t70258, 2.0); Value x12_36806 = element(t70258, 3.0); Value k_36807 = element(t70258, 4.0); Value n4_36808 = element(t70258, 5.0);
{
Value q2_36809 = listed({({ double t70259 = e_36802; f4507(t70259, r0_36803, (num(s2_36801) * num(x02_36805)), G16_36791, N8_36793, a2_36792); }), ({ double t70260 = (e_36802 + 1.0); f4507(t70260, r0_36803, (num(s2_36801) * num(x02_36805)), G16_36791, N8_36793, a2_36792); }), ({ double t70261 = (e_36802 + 1.0); f4507(t70261, r12_36804, (num(s2_36801) * num(x12_36806)), G16_36791, N8_36793, a2_36792); }), ({ double t70262 = e_36802; f4507(t70262, r12_36804, (num(s2_36801) * num(x12_36806)), G16_36791, N8_36793, a2_36792); })});
for (Walk t70263(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70263.next();) { Value i_36810 = t70263.now();
(void)({ Value t70265 = element(element(q2_36809, i_36810), 0.0); Value t70266 = listed({Value(0.0), Value(0.0)}); f4420(t70265, t70266, k_36807, Value(0.0), ({ const Value t70264 = n4_36808; truthy(t70264) ? t70264 : element(element(q2_36809, i_36810), 1.0); }), V3_36141, len2_36103); });
}
}
}
} }
}
}
}

if (hang2_36112) {
for (Walk t70267(listed({listed({Value(0.0), note2_36114, wheels2_36116, Value(2.0)}), listed({Value(1.0), notef_36115, wheelsF_36117, Value((num(len2_36103) - 2.0))})})); t70267.next();) { const Value t70268 = listOf(t70267.now()); Value r_36819 = element(t70268, 0.0); Value l_36820 = element(t70268, 1.0); Value ws_36821 = element(t70268, 2.0); Value z_36822 = element(t70268, 3.0);
{
Value y12_36823 = add(element(element(get(E2_36091, NM(1790), SITE(43486)), 0.0), 1.0), Value(1.0)); double in__36824 = num(({ const Value t70269 = global(NM(14), SITE(43487)); ({ Arr* t70270 = array(2); t70270->push(Value((num(w_36101) / 2.0))); spread(t70270, ({ const Value t70271 = ws_36821; ({ const Value t70272[] = {Value(function(w4509, "", 1, {}, 2))}; invoke(t70271, NM(16), SITE(43488), t70272, uint32_t(1)); }); })); const Value t70270r = invoke(t70269, NM(287), SITE(43489), t70270->a, uint32_t(t70270->n)); keep(t70270); t70270r; }); })); double top2_36825 = num(({ const Value t70273 = global(NM(14), SITE(43490)); ({ Arr* t70274 = array(2); t70274->push(Value(0.0)); spread(t70274, ({ const Value t70275 = ws_36821; ({ const Value t70276[] = {Value(function(w4510, "", 1, {}, 2))}; invoke(t70275, NM(16), SITE(43491), t70276, uint32_t(1)); }); })); const Value t70274r = invoke(t70273, NM(288), SITE(43492), t70274->a, uint32_t(t70274->n)); keep(t70274); t70274r; }); }));
(void)f4508(z_36822, (-in__36824), in__36824, Jmax(24.0, (num(y12_36823) * (truthy(r_36819) ? 0.62 : 0.45))), y12_36823, r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
if ((top2_36825 < (num(y12_36823) - 8.0))) {
for (Walk t70277(listed({Value(1.0), Value((-1.0))})); t70277.next();) { Value s2_36828 = t70277.now();
(void)({ double t70278 = (num(s2_36828) * in__36824); f4508(z_36822, t70278, ((num(s2_36828) * num(w_36101)) / 2.0), top2_36825, y12_36823, r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103); });
}
} else {
for (Walk t70279(l_36820); t70279.next();) { Value q2_36829 = t70279.now();
{
const Value t70280 = listOf(get(q2_36829, NM(82), SITE(43493))); Value a2_36830 = element(t70280, 0.0); Value b_36831 = element(t70280, 1.0); Value d_36832 = element(t70280, 2.0); Value e_36833 = element(t70280, 3.0);
if ((less(b_36831, y12_36823, 0) && less(d_36832, Value(in__36824), 1))) {
for (Walk t70281(listed({Value(1.0), Value((-1.0))})); t70281.next();) { Value s2_36834 = t70281.now();
(void)({ double t70282 = (num(s2_36834) * Jmax(in__36824, (num(a2_36830) - 3.0))); double t70283 = (num(s2_36834) * num(add(d_36832, Value(3.0)))); double t70284 = (num(b_36831) - 3.0); f4508(z_36822, t70282, t70283, t70284, Value(Jmin(num(y12_36823), num(add(e_36833, Value(3.0))))), r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_36091, NM(635), SITE(43494)))) {
{
double y02_36835 = (num(roof4_36338) - 1.5); double Y12_36836 = (h4_36102 * 1.02); double N8_36837 = std::ceil(((Y12_36836 - y02_36835) * kS_36105)); Value d_36838 = get(({ const Value t70285 = c2_36110; ({ const Value t70286[] = {Value(0.0), Value(0.0), Value(S37_36097), Value(std::ceil(sideY_36106))}; invoke(t70285, NM(1040), SITE(43495), t70286, uint32_t(4)); }); }), NM(629), SITE(43496)); Value top2_36839 = Value(array());
double z0_36841 = 1000000000.0; double z1_36842 = (-1.0);
double dz_36843 = 4.0;
(void)({ N8_36837; undefined; });
{ double z_36846 = 0.0;
for (; less(Value(z_36846), len2_36103, 2); (void)(z_36846 = (z_36846 + dz_36843))) {
{
double t_36847 = 0.0;
{ double y_36848 = Jmin(Y12_36836, ((sideY_36106 - 6.0) / kS_36105));
for (; ({ double t70289 = y_36848; less(Value(t70289), add(roof4_36338, Value(5.0)), 1); }); (void)(y_36848 = (y_36848 - 1.5))) {
if (({ double t70290 = z_36846; f4511(t70290, y_36848, d_36838, sideY_36106, kS_36105, S37_36097); })) {
{
(void)(t_36847 = y_36848);
break;
}
}
} }
(void)({ const Value t70291 = top2_36839; ({ const Value t70292[] = {Value(t_36847)}; invoke(t70291, NM(2), SITE(43497), t70292, uint32_t(1)); }); });
if (truthy(t_36847)) {
{
(void)(z0_36841 = ({ double t70293 = z0_36841; Jmin(t70293, z_36846); }));
(void)(z1_36842 = ({ double t70294 = z1_36842; Jmax(t70294, z_36846); }));
}
}
}
} }
if ((z1_36842 >= 0.0)) {
{
Value e_36849 = get(({ const Value t70295 = c2_36110; ({ const Value t70296[] = {Value(0.0), Value(std::floor(sideY_36106)), Value(std::floor(tw_36107)), Value(std::floor(th2_36108))}; invoke(t70295, NM(1040), SITE(43498), t70296, uint32_t(4)); }); }), NM(629), SITE(43499)); double W_2_36850 = std::floor(tw_36107);
double X_36851 = 0.0;
{ Value y_36858 = add(roof4_36338, Value(8.0));
for (; less(y_36858, Value(Y12_36836), 0); (void)(y_36858 = add(y_36858, Value(3.0)))) {
{
double py3_36859 = Jround(((th2_36108 - 2.0) - (num(y_36858) * kE_36109)));
if ((py3_36859 < 0.0)) {
break;
}
{ double x_36860 = std::floor((num(w_36101) * 0.54));
for (; ({ double t70299 = x_36860; (t70299 > X_36851); }); (x_36860 = (x_36860 - 1.0))) {
{
double px3_36861 = Jround(((tw_36107 / 2.0) + (x_36860 * kE_36109)));
if (((px3_36861 < W_2_36850) && less(element(e_36849, ((((py3_36859 * W_2_36850) + px3_36861) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_36851 = x_36860);
break;
}
}
}
} }
}
} }
(void)(X_36851 = ({ double t70301 = ({ const double t70300 = X_36851; truthy(t70300) ? t70300 : (num(w_36101) * 0.3); }); Jmin(t70301, (num(w_36101) * 0.5)); }));
double H6_36852 = num(({ const Value t70302 = global(NM(14), SITE(43500)); ({ Arr* t70303 = array(1); spread(t70303, top2_36839); const Value t70303r = invoke(t70302, NM(288), SITE(43501), t70303->a, uint32_t(t70303->n)); keep(t70303); t70303r; }); }));
Box* run9_36853 = box(Value(0.0)); Box* best2_36854 = box(Value(0.0)); Box* end_36855 = box(Value(0.0));
(void)({ const Value t70304 = top2_36839; ({ const Value t70305[] = {Value(function(w4512, "", 2, {roof4_36338, Value(H6_36852), Value(reinterpret_cast<uint64_t>(run9_36853), 0), top2_36839, Value(dz_36843), Value(reinterpret_cast<uint64_t>(best2_36854), 0), Value(reinterpret_cast<uint64_t>(end_36855), 0)}, 2))}; invoke(t70304, NM(21), SITE(43502), t70305, uint32_t(1)); }); });
bool covered2_36856 = less(best2_36854->v, Value(70.0), 1); double wide4_36857 = (num(w_36101) * 0.54);
(void)f4508(Value((z0_36841 + 1.0)), (-wide4_36857), wide4_36857, y02_36835, Value(Y12_36836), Value(0.0), put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
(void)f4508(Value((z1_36842 - 1.0)), (-wide4_36857), wide4_36857, y02_36835, Value(Y12_36836), Value(1.0), put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
for (Walk t70306((covered2_36856 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t70306.next();) { Value s2_36864 = t70306.now();
{
double x_36865 = (num(s2_36864) * (X_36851 - 2.0)); Value q2_36866 = listed({listed({Value(x_36865), Value(y02_36835), Value(0.0)}), listed({Value(x_36865), Value(y02_36835), len2_36103}), listed({Value(x_36865), Value(Y12_36836), len2_36103}), listed({Value(x_36865), Value(Y12_36836), Value(0.0)})});
for (Walk t70307(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70307.next();) { Value i_36867 = t70307.now();
(void)({ Value t70310 = element(q2_36866, i_36867); Value t70311 = ({ Value t70308 = element(element(q2_36866, i_36867), 2.0); f4418(t70308, element(element(q2_36866, i_36867), 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(t70310, t70311, Value(0.25), Value(0.0), listed({({ const Value t70309 = s2_36864; truthy(t70309) ? t70309 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
if (covered2_36856) {
{ double i_36868 = (({ Value t70313 = end_36855->v; (num(t70313) - (num(best2_36854->v) / dz_36843)); }) + 1.0);
for (; ({ double t70314 = i_36868; less(Value(t70314), end_36855->v, 0); }); (i_36868 = (i_36868 + 1.0))) {
{
Value a2_36869 = element(top2_36839, i_36868); Value b_36870 = element(top2_36839, (i_36868 + 1.0)); Value l_36871 = listed({listed({Value((-X_36851)), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), b_36870, Value(((i_36868 * dz_36843) + dz_36843))}), listed({Value((-X_36851)), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), b_36870, Value(((i_36868 * dz_36843) + dz_36843))}), listed({Value((-X_36851)), b_36870, Value(((i_36868 * dz_36843) + dz_36843))})});
for (Walk t70315(l_36871); t70315.next();) { Value p_36872 = t70315.now();
(void)({ Value t70317 = ({ Value t70316 = element(p_36872, 2.0); f4418(t70316, Value((num(element(p_36872, 1.0)) - 2.5)), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36872, t70317, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} }
}
}
}
}
}
Value shine3_36365 = listed({Value((18.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); Value rod2_36366 = listed({Value((32.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); Value out__36367 = Value(function(w4513, "out_", 4, {}, 2)); Value back5_36369 = Value(function(w4517, "back5", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2));
for (Walk t70318(({ const Value t70319 = get(E2_36091, NM(881), SITE(43503)); truthy(t70319) ? t70319 : Value(array()); })); t70318.next();) { Value g_36890 = t70318.now();
for (Walk t70320((truthy(get(g_36890, NM(852), SITE(43504))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t70320.next();) { Value s2_36891 = t70320.now();
{
Value k_36892 = ({ const Value t70321 = get(g_36890, NM(135), SITE(43505)); !t70321.none() ? t70321 : Value(1.0); }); Value R3_36893 = ({ const Value t70322 = get(g_36890, NM(53), SITE(43506)); ({ const Value t70323[] = {Value(function(w4518, "", 1, {s2_36891}, 2))}; invoke(t70322, NM(16), SITE(43507), t70323, uint32_t(1)); }); });
{ double i_36899 = 0.0;
for (; ({ double t70325 = i_36899; (t70325 < (num(lengthOf(R3_36893, SITE(43508))) - 1.0)); }); (i_36899 = (i_36899 + 1.0))) {
for (Walk t70326(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_36891, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_36891))), Value(0.0), Value(0.0)})})})); t70326.next();) { const Value t70327 = listOf(t70326.now()); Value a2_36900 = element(t70327, 0.0); Value b_36901 = element(t70327, 1.0); Value n4_36902 = element(t70327, 2.0);
{
Value q2_36903 = listed({element(element(R3_36893, i_36899), a2_36900), element(element(R3_36893, i_36899), b_36901), element(element(R3_36893, (i_36899 + 1.0)), b_36901), element(element(R3_36893, (i_36899 + 1.0)), a2_36900)}); double u_36904 = ({ Value t70328 = element(element(q2_36903, 3.0), 2.0); (num(t70328) - num(element(element(q2_36903, 0.0), 2.0))); }); double y_36905 = ({ Value t70329 = element(element(q2_36903, 3.0), 1.0); (num(t70329) - num(element(element(q2_36903, 0.0), 1.0))); });
if (truthy(({ const Value t70330 = get(g_36890, NM(555), SITE(43509)); !truthy(t70330) ? t70330 : Value(!truthy(a2_36900)); }))) {
(void)f4516(q2_36903, Value(0.0), n4_36902, back5_36369, 1.0, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103);
} else {
(void)({ Value t70335 = (truthy(get(g_36890, NM(715), SITE(43510))) ? Value(0.25) : k_36892); Value t70336 = (truthy(get(g_36890, NM(715), SITE(43512))) ? ({ const Value t70331 = n4_36902; ({ const Value t70332[] = {Value(function(w4519, "", 1, {}, 2))}; invoke(t70331, NM(16), SITE(43511), t70332, uint32_t(1)); }); }) : (truthy(element(n4_36902, 2.0)) ? ({ const Value t70333[] = {listed({Value(0.0), Value(((-u_36904) * num(element(n4_36902, 2.0)))), Value((y_36905 * num(element(n4_36902, 2.0))))})}; call(G.norm2_3619, undefined, t70333, uint32_t(1)); }) : n4_36902)); f4516(q2_36903, t70335, t70336, ({ const Value t70334 = get(g_36890, NM(715), SITE(43513)); !truthy(t70334) ? t70334 : Value(function(w4520, "", 0, {rod2_36366}, 2)); }), MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
} }
(void)({ Value t70340 = ({ const Value t70337 = R3_36893; ({ const Value t70338[] = {Value((-1.0))}; invoke(t70337, NM(53), SITE(43514), t70338, uint32_t(1)); }); }); Value t70341 = (truthy(get(g_36890, NM(715), SITE(43515))) ? Value(0.25) : k_36892); Value t70342 = listed({Value(0.0), Value((truthy(get(g_36890, NM(715), SITE(43516))) ? 0.001 : 1.0)), Value(0.0)}); f4516(t70340, t70341, t70342, ({ const Value t70339 = get(g_36890, NM(715), SITE(43517)); !truthy(t70339) ? t70339 : Value(function(w4521, "", 0, {rod2_36366}, 2)); }), MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
if ((!truthy(get(E2_36091, NM(635), SITE(43518))) && !truthy(get(side7_36090, NM(276), SITE(43519))))) {
for (Walk t70343(pipes_36118); t70343.next();) { const Value t70344 = listOf(t70343.now()); Value x_36907 = element(t70344, 0.0); Value y_36908 = element(t70344, 1.0); Value r_36909 = element(t70344, 2.0); Value ry_36910 = element(t70344, 3.0); Value both_36911 = element(t70344, 4.0);
for (Walk t70345((truthy(both_36911) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70345.next();) { Value s2_36912 = t70345.now();
{
Value T4_36913 = ({ const Value t70346 = get(E2_36091, NM(79), SITE(43520)); truthy(t70346) ? t70346 : Value(object()); }); double N8_36914 = 14.0; double X_36915 = (num(x_36907) * num(s2_36912)); double yy_36916 = Jmax(num(y_36908), num(add(base10_36337, Value(1.0))));
Value z_36917 = back0_36345;
if (({ Value t70347 = get(T4_36913, NM(108), SITE(43521)); !equal(t70347, ({ 0.0; undefined; })); })) {
(void)(z_36917 = get(T4_36913, NM(108), SITE(43522)));
} else {
{
while ((({ Value t70348 = z_36917; less(t70348, add(back0_36345, Value(60.0)), 0); }) && ({ Value t70349 = f4450(Value(yy_36916), z_36917, W8_36334, E2_36091, len2_36103); less(t70349, Value((std::fabs(num(x_36907)) + (num(r_36909) * 0.6))), 0); }))) {
(void)(z_36917 = add(z_36917, Value(0.5)));
}
Value e_36922 = add(z_36917, Value(24.0));
Value q2_36923 = z_36917;
while ((less(q2_36923, e_36922, 0) && ({ Value t70350 = element(f4430(q2_36923, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339), 1.0); less(t70350, add(y_36908, Value((num(ry_36910) * 0.5))), 1); }))) {
(void)(q2_36923 = add(q2_36923, Value(0.5)));
}
if (less(q2_36923, e_36922, 0)) {
(void)(z_36917 = q2_36923);
}
(void)(z_36917 = Value(({ Value t70352 = z_36917; (num(t70352) - num(({ const Value t70351 = get(T4_36913, NM(924), SITE(43523)); !t70351.none() ? t70351 : Value(2.0); }))); })));
}
}
Value z1_36918 = ({ Value t70354 = z_36917; add(t70354, ({ const Value t70353 = get(T4_36913, NM(58), SITE(43524)); truthy(t70353) ? t70353 : Value(26.0); })); }); bool dark5_36921 = equal(get(T4_36913, NM(135), SITE(43525)), Value(3.0));
{ double t_36928 = 0.0;
for (; (t_36928 < N8_36914); (t_36928 = (t_36928 + 1.0))) {
{
Value n0_36929 = listed({Value(std::cos((((t_36928 / N8_36914) * 2.0) * M_PI))), Value(std::sin((((t_36928 / N8_36914) * 2.0) * M_PI))), Value(0.0)}); Value n1_36930 = listed({Value(std::cos(((((t_36928 + 1.0) / N8_36914) * 2.0) * M_PI))), Value(std::sin(((((t_36928 + 1.0) / N8_36914) * 2.0) * M_PI))), Value(0.0)}); Value a2_36932 = f4523(t_36928, T4_36913, S37_36097, N8_36914, TT_36099); Value b_36933 = f4523((t_36928 + 1.0), T4_36913, S37_36097, N8_36914, TT_36099); Value B12_36934 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t70358 = listed({({ double t70356 = t_36928; f4522(t70356, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70357 = (t_36928 + 1.0); f4522(t70357, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), f4522((t_36928 + 1.0), 1.0, z1_36918, X_36915, N8_36914, r_36909, y_36908, ry_36910), f4522(t_36928, 1.0, z1_36918, X_36915, N8_36914, r_36909, y_36908, ry_36910)}); Value t70359 = (dark5_36921 ? null : listed({a2_36932, b_36933, b_36933, a2_36932})); f4524(t70358, t70359, (dark5_36921 ? 3.0 : 0.0), listed({n0_36929, n1_36930, n1_36930, n0_36929}), out__36367, put6_36142, V3_36141, len2_36103); });
(void)({ Value t70364 = listed({({ double t70360 = t_36928; f4522(t70360, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70361 = (t_36928 + 1.0); f4522(t70361, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70362 = (t_36928 + 1.0); f4522(t70362, 0.84, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70363 = t_36928; f4522(t70363, 0.84, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); })}); Value t70365 = (dark5_36921 ? null : listed({shine3_36365, shine3_36365, shine3_36365, shine3_36365})); f4524(t70364, t70365, (dark5_36921 ? 3.0 : 0.0), listed({B12_36934, B12_36934, B12_36934, B12_36934}), out__36367, put6_36142, V3_36141, len2_36103); });
Value l_36935 = listed({listed({Value(X_36915), y_36908, add(z_36917, Value(0.5))}), ({ double t70366 = t_36928; f4522(t70366, 0.86, add(z_36917, Value(0.5)), X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70367 = (t_36928 + 1.0); f4522(t70367, 0.86, add(z_36917, Value(0.5)), X_36915, N8_36914, r_36909, y_36908, ry_36910); })});
for (Walk t70368((truthy(({ const Value t70369[] = {element(l_36935, 0.0), element(l_36935, 1.0), element(l_36935, 2.0), B12_36934}; call(out__36367, undefined, t70369, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t70368.next();) { Value i_36941 = t70368.now();
(void)({ Value t70370 = element(l_36935, i_36941); f4420(t70370, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B12_36934, V3_36141, len2_36103); });
}
}
} }
}
}
}
}
if (truthy(get(E2_36091, NM(1667), SITE(43526)))) {
{
Value M_2_36942 = ({ Obj* t70371 = object(3); t70371->put(NM(4), Value(20.0)); t70371->put(NM(182), Value(13.0)); copyInto(t70371, get(E2_36091, NM(1667), SITE(43527))); Value{t70371}; });
(void)({ const Value t70373 = M_2_36942; Value t70372 = get(t70373, NM(7), SITE(43528)); if (t70372.none()) { t70372 = Value((({ double t70377 = ({ Value t70376 = f4423(Value(({ Value t70374 = get(M_2_36942, NM(8), SITE(43530)); (num(t70374) - (num(get(M_2_36942, NM(182), SITE(43531))) * 0.3)); })), E2_36091); (num(t70376) * num(({ const Value t70375[] = {get(E2_36091, NM(445), SITE(43532)), Value((num(get(M_2_36942, NM(108), SITE(43533))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70375, uint32_t(2)); }))); }); (t70377 + (num(get(M_2_36942, NM(4), SITE(43534))) / 2.0)); }) + 2.0)); set(t70373, NM(7), t70372, SITE(43529)); } t70372; });
double N8_36943 = 14.0; Value own9_36944 = ({ const Value t70378 = get(M_2_36942, NM(128), SITE(43535)); !truthy(t70378) ? t70378 : listed({Value((45.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); }); Value k_36945 = (truthy(own9_36944) ? Value(5.0) : ({ const Value t70379 = get(M_2_36942, NM(135), SITE(43536)); !t70379.none() ? t70379 : Value(1.0); })); Value d_36946 = ({ const Value t70380 = get(M_2_36942, NM(217), SITE(43537)); truthy(t70380) ? t70380 : Value(9.0); }); Value foot8_36947 = ({ const Value t70382 = get(M_2_36942, NM(188), SITE(43538)); !t70382.none() ? t70382 : Value(({ Value t70381 = get(M_2_36942, NM(8), SITE(43539)); (num(t70381) - (num(get(M_2_36942, NM(182), SITE(43540))) * 0.3)); })); }); Value rim4_36948 = Value(function(w4525, "rim4", 3, {Value(N8_36943), M_2_36942}, 2)); double in__36949 = (({ Value t70384 = f4423(foot8_36947, E2_36091); (num(t70384) * num(({ const Value t70383[] = {get(E2_36091, NM(445), SITE(43541)), Value((num(get(M_2_36942, NM(108), SITE(43542))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70383, uint32_t(2)); }))); }) - 3.0);
for (Walk t70385(listed({Value(1.0), Value((-1.0))})); t70385.next();) { Value s2_36958 = t70385.now();
{
Value m4_36959 = Value(function(w4527, "m4", 1, {s2_36958}, 2)); Value L3_36960 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_36946) * 0.35))}), listed({Value(0.86), Value((num(d_36946) * 0.75))}), listed({Value(0.55), d_36946})});
{ double t_36964 = 0.0;
for (; (t_36964 < N8_36943); (t_36964 = (t_36964 + 1.0))) {
{

{ double i_36968 = 0.0;
for (; (i_36968 < 3.0); (i_36968 = (i_36968 + 1.0))) {
{
Value l_36969 = listed({listed({Value(t_36964), Value(i_36968)}), listed({Value((t_36964 + 1.0)), Value(i_36968)}), listed({Value((t_36964 + 1.0)), Value((i_36968 + 1.0))}), listed({Value(t_36964), Value((i_36968 + 1.0))})}); Value q2_36970 = ({ const Value t70388 = l_36969; ({ const Value t70389[] = {Value(function(w4529, "", 1, {m4_36959, rim4_36948, L3_36960, s2_36958}, 2))}; invoke(t70388, NM(16), SITE(43543), t70389, uint32_t(1)); }); }); Value ns_36971 = ({ const Value t70390 = l_36969; ({ const Value t70391[] = {Value(function(w4530, "", 1, {s2_36958, Value(N8_36943)}, 2))}; invoke(t70390, NM(16), SITE(43544), t70391, uint32_t(1)); }); });
for (Walk t70392((truthy(({ const Value t70393[] = {element(q2_36970, 0.0), element(q2_36970, 1.0), element(q2_36970, 2.0), ({ double t70394 = (t_36964 + 0.5); f4528(Value(t70394), Value(i_36968), s2_36958, N8_36943); })}; call(out__36367, undefined, t70393, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t70392.next();) { Value e_36976 = t70392.now();
(void)({ Value t70396 = element(q2_36970, e_36976); Value t70397 = (equal(k_36945, Value(5.0)) ? ({ const Value t70395 = own9_36944; truthy(t70395) ? t70395 : shine3_36365; }) : listed({Value(0.0), Value(0.0)})); Value t70398 = (equal(k_36945, Value(5.0)) ? Value(0.0) : k_36945); f4420(t70396, t70397, t70398, Value(0.0), element(ns_36971, e_36976), V3_36141, len2_36103); });
}
}
} }
for (Walk t70399(listed({listed({Value(1.0), Value(0.0), k_36945, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4531, "", 1, {s2_36958, M_2_36942, Value(S37_36097), Value(TT_36099)}, 2))}), listed({Value(0.55), d_36946, k_36945, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t70399.next();) { const Value t70400 = listOf(t70399.now()); Value f3_36978 = element(t70400, 0.0); Value dz_36979 = element(t70400, 1.0); Value kk_36980 = element(t70400, 2.0); Value n4_36981 = element(t70400, 3.0); Value uv_36982 = element(t70400, 4.0);
{
Value q2_36983 = ({ const Value t70403 = listed({listed({get(M_2_36942, NM(7), SITE(43545)), get(M_2_36942, NM(8), SITE(43546)), add(get(M_2_36942, NM(108), SITE(43547)), dz_36979)}), ({ const Value t70401[] = {f3_36978, dz_36979, Value(t_36964)}; call(rim4_36948, undefined, t70401, uint32_t(3)); }), ({ const Value t70402[] = {f3_36978, dz_36979, Value((t_36964 + 1.0))}; call(rim4_36948, undefined, t70402, uint32_t(3)); })}); ({ const Value t70404[] = {m4_36959}; invoke(t70403, NM(16), SITE(43548), t70404, uint32_t(1)); }); }); Value e_36984 = (equal(f3_36978, Value(0.84)) ? null : Value((equal(f3_36978, Value(1.0)) ? 0.0 : 3.0))); Value ns_36985 = listed({n4_36981, (equal(e_36984, null) ? n4_36981 : f4528(Value(t_36964), e_36984, s2_36958, N8_36943)), (equal(e_36984, null) ? n4_36981 : f4528(Value((t_36964 + 1.0)), e_36984, s2_36958, N8_36943))}); Value w3_36986 = (truthy(({ Arr* t70405 = array(2); spread(t70405, q2_36983); t70405->push(n4_36981); const Value t70405r = call(out__36367, undefined, t70405->a, uint32_t(t70405->n)); keep(t70405); t70405r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t70406(w3_36986); t70406.next();) { Value i_36987 = t70406.now();
(void)({ Value t70409 = element(q2_36983, i_36987); Value t70410 = (truthy(uv_36982) ? ({ const Value t70407[] = {element(q2_36983, i_36987)}; call(uv_36982, undefined, t70407, uint32_t(1)); }) : (equal(kk_36980, Value(5.0)) ? ({ const Value t70408 = own9_36944; truthy(t70408) ? t70408 : shine3_36365; }) : listed({Value(0.0), Value(0.0)}))); Value t70411 = (equal(kk_36980, Value(5.0)) ? Value(0.0) : kk_36980); f4420(t70409, t70410, t70411, Value(0.0), element(ns_36985, i_36987), V3_36141, len2_36103); });
}
}
}
}
} }
double x12_36961 = ({ Value t70412 = get(M_2_36942, NM(7), SITE(43549)); (num(t70412) - (num(get(M_2_36942, NM(4), SITE(43550))) * 0.3)); }); Value th__36962 = ({ const Value t70413 = get(M_2_36942, NM(999), SITE(43551)); truthy(t70413) ? t70413 : Value(3.0); });
if ((x12_36961 > in__36949)) {
(void)({ Value t70414 = listed({f4527(listed({Value(in__36949), foot8_36947, add(get(M_2_36942, NM(108), SITE(43552)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), foot8_36947, add(get(M_2_36942, NM(108), SITE(43553)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43554)), Value(1.0))}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43555)), Value(1.0))}), s2_36958)}); Value t70415 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70414, t70415, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
(void)({ Value t70418 = listed({f4527(listed({Value(in__36949), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43556)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43557)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), ({ Value t70416 = get(M_2_36942, NM(108), SITE(43558)); add(t70416, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), ({ Value t70417 = get(M_2_36942, NM(108), SITE(43559)); add(t70417, Value((num(d_36946) * 0.7))); })}), s2_36958)}); Value t70419 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70418, t70419, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
(void)({ Value t70424 = listed({f4527(listed({Value(in__36949), foot8_36947, ({ Value t70420 = get(M_2_36942, NM(108), SITE(43560)); add(t70420, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(x12_36961), foot8_36947, ({ Value t70421 = get(M_2_36942, NM(108), SITE(43561)); add(t70421, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), ({ Value t70422 = get(M_2_36942, NM(108), SITE(43562)); add(t70422, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), ({ Value t70423 = get(M_2_36942, NM(108), SITE(43563)); add(t70423, Value((num(d_36946) * 0.7))); })}), s2_36958)}); Value t70425 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70424, t70425, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
}
}
for (Walk t70426(({ Arr* t70427 = array(2); t70427->push(get(E2_36091, NM(581), SITE(43564))); spread(t70427, ({ const Value t70428 = get(E2_36091, NM(68), SITE(43565)); truthy(t70428) ? t70428 : Value(array()); })); Value{t70427}; })); t70426.next();) { Value g_36988 = t70426.now();
if (truthy(g_36988)) {
{
const Value t70431 = listOf(({ const Value t70429 = get(g_36988, NM(7), SITE(43566)); ({ const Value t70430[] = {Value(function(w4532, "", 1, {side7_36090}, 2))}; invoke(t70429, NM(16), SITE(43567), t70430, uint32_t(1)); }); })); Value z0_36989 = element(t70431, 0.0); Value z1_36990 = element(t70431, 1.0); double X_36991 = (num(get(g_36988, NM(4), SITE(43568))) / 2.0); Value y02_36992 = get(g_36988, NM(8), SITE(43569)); Value y12_36993 = ({ Value t70432 = get(g_36988, NM(8), SITE(43570)); add(t70432, get(g_36988, NM(122), SITE(43571))); }); Value box10_36994 = listed({listed({listed({Value((-X_36991)), y02_36992, z0_36989}), listed({Value(X_36991), y02_36992, z0_36989}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_36991), y02_36992, z1_36990}), listed({Value((-X_36991)), y02_36992, z1_36990}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_36991), y02_36992, z0_36989}), listed({Value(X_36991), y02_36992, z1_36990}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_36991)), y02_36992, z1_36990}), listed({Value((-X_36991)), y02_36992, z0_36989}), listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t70433(box10_36994); t70433.next();) { const Value t70434 = listOf(t70433.now()); Value a2_36996 = element(t70434, 0.0); Value b_36997 = element(t70434, 1.0); Value e_36998 = element(t70434, 2.0); Value d_36999 = element(t70434, 3.0); Value nn_37000 = element(t70434, 4.0); Value how_37001 = element(t70434, 5.0);
for (Walk t70435(listed({a2_36996, b_36997, e_36998, a2_36996, e_36998, d_36999})); t70435.next();) { Value p_37002 = t70435.now();
if (({ Value t70436 = get(g_36988, NM(135), SITE(43572)); !equal(t70436, ({ 0.0; undefined; })); })) {
(void)({ Value t70437 = listed({Value(0.0), Value(0.0)}); f4420(p_37002, t70437, get(g_36988, NM(135), SITE(43573)), Value(0.0), nn_37000, V3_36141, len2_36103); });
} else {
(void)({ Value t70440 = (equal(how_37001, Value(1.0)) ? ({ Value t70438 = element(p_37002, 0.0); f4419(t70438, element(p_37002, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }) : (equal(how_37001, Value(2.0)) ? ({ double t70439 = (-num(element(p_37002, 0.0))); f4419(Value(t70439), element(p_37002, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }) : listed({Value(0.0), Value(0.0)}))); double t70441 = ((equal(how_37001, Value(1.0)) || equal(how_37001, Value(2.0))) ? 0.0 : 1.0); f4420(p_37002, t70440, Value(t70441), Value((equal(how_37001, Value(1.0)) ? 1.0 : (equal(how_37001, Value(2.0)) ? 2.0 : 0.0))), nn_37000, V3_36141, len2_36103); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t70443 = ({ const Value t70442 = hood_36120->v; !truthy(t70442) ? t70442 : Hd_36121; }); !truthy(t70443) ? t70443 : liftH_36135; }))) {
{
Value m3_37003 = get(hood_36120->v, NM(235), SITE(43574));
(void)(hood_36120->v = made(SHAPE(656), {Value(((-((num(len2_36103) / 2.0) - num(m3_37003))) / 100.0)), Value((num(get(hood_36120->v, NM(188), SITE(43575))) / 100.0)), ({ const Value t70444 = get(get(E2_36091, NM(1279), SITE(43576)), NM(533), SITE(43577)); !t70444.none() ? t70444 : Value(0.24); }), ({ const Value t70445 = get(get(E2_36091, NM(1279), SITE(43578)), NM(635), SITE(43579)); truthy(t70445) ? t70445 : Value(0.0); }), ({ const Value t70446 = global(NM(154), SITE(43580)); ({ const Value t70447[] = {made(SHAPE(11), {Value(std::floor(((num(m3_37003) - 2.0) / 5.0)))}), Value(function(w4535, "", 2, {Value(reinterpret_cast<uint64_t>(topH_36137), 0), len2_36103, m3_37003, liftH_36135, Ol_36111}, 2))}; invoke(t70446, NM(100), SITE(43581), t70447, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_36120->v)) {
{
double m3_37010 = (num(get(hood_36120->v, NM(235), SITE(43582))) / 100.0); double y02_37011 = f4536(get(hood_36120->v, NM(235), SITE(43583)), len2_36103, Ol_36111);
double a2_37013 = 0.34;
while (((a2_37013 > 0.15) && (f4537(a2_37013, m3_37010, y02_37011, hood_36120, len2_36103, Ol_36111) > 0.37))) {
(void)(a2_37013 = (a2_37013 - 0.02));
}
while (((a2_37013 < 1.3) && (f4537(a2_37013, m3_37010, y02_37011, hood_36120, len2_36103, Ol_36111) < 0.13))) {
(void)(a2_37013 = (a2_37013 + 0.03));
}
(void)(hood_36120->v = made(SHAPE(657), {Value((-((num(len2_36103) / 200.0) - m3_37010))), Value(((y02_37011 + a2_37013) - 0.34))}));
}
}
}
if (truthy(({ Value t70449; t70449 = ({ const Value t70450 = get(E2_36091, NM(1793), SITE(43584)); if (t70450.none()) goto L70448; get(t70450, NM(805), SITE(43585)); }); L70448: t70449; }))) {
(void)(hood_36120->v = made(SHAPE(658), {Value((({ Value t70451 = element(get(get(E2_36091, NM(1793), SITE(43586)), NM(805), SITE(43587)), 0.0); (num(t70451) - (num(len2_36103) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_36091, NM(1793), SITE(43588)), NM(805), SITE(43589)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t70452 = element(get(get(E2_36091, NM(1793), SITE(43590)), NM(805), SITE(43591)), 2.0); truthy(t70452) ? t70452 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t70454; t70454 = ({ const Value t70455 = more7_36095->v; if (t70455.none()) goto L70453; get(t70455, NM(924), SITE(43592)); }); L70453: t70454; }))) {
(void)({ const Value t70456 = more7_36095->v; ({ const Value t70457[] = {made(SHAPE(659), {put6_36142, c2_36110, Value(S37_36097), Value(TT_36099), len2_36103, Value(function(w4538, "top", 1, {Ol_36111, Value(h4_36102), len2_36103}, 2))})}; invoke(t70456, NM(924), SITE(43593), t70457, uint32_t(1)); }); });
}
if (truthy(({ Value t70459; t70459 = ({ const Value t70460 = get(side7_36090, NM(541), SITE(43594)); if (t70460.none()) goto L70458; get(t70460, NM(538), SITE(43595)); }); L70458: t70459; }))) {
{
Value H6_37019 = get(side7_36090, NM(541), SITE(43596));
(void)({ const Value t70461 = c2_36110; invoke(t70461, NM(31), SITE(43597), nullptr, uint32_t(0)); });
(void)({ const Value t70462 = c2_36110; ({ const Value t70463[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70462, NM(1039), SITE(43598), t70463, uint32_t(6)); }); });
(void)({ const Value t70464 = c2_36110; invoke(t70464, NM(159), SITE(43599), nullptr, uint32_t(0)); });
(void)({ const Value t70465 = c2_36110; ({ const Value t70466[] = {Value((num(get(H6_37019, NM(108), SITE(43600))) * kS_36105)), Value(((-num(get(H6_37019, NM(8), SITE(43601)))) * kS_36105)), Value(((truthy(get(H6_37019, NM(276), SITE(43602))) ? 12.0 : 15.0) * kS_36105)), Value(0.0), Value(7.0)}; invoke(t70465, NM(175), SITE(43603), t70466, uint32_t(5)); }); });
(void)({ const Value t70467 = c2_36110; invoke(t70467, NM(290), SITE(43604), nullptr, uint32_t(0)); });
(void)({ const Value t70468 = side7_36090; ({ const Value t70469[] = {c2_36110, Value(kS_36105)}; invoke(t70468, NM(307), SITE(43605), t70469, uint32_t(2)); }); });
(void)({ const Value t70470 = c2_36110; invoke(t70470, NM(38), SITE(43606), nullptr, uint32_t(0)); });
(void)({ const Value t70471 = c2_36110; invoke(t70471, NM(31), SITE(43607), nullptr, uint32_t(0)); });
(void)({ const Value t70472 = c2_36110; ({ const Value t70473[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70472, NM(1039), SITE(43608), t70473, uint32_t(6)); }); });
(void)({ const Value t70474 = get(H6_37019, NM(1021), SITE(43609)); set(c2_36110, NM(25), t70474, SITE(43610)); t70474; });
(void)({ const Value t70475 = c2_36110; ({ const Value t70476[] = {Value((num(add(get(H6_37019, NM(108), SITE(43611)), Value(26.0))) * kS_36105)), Value(((-num(add(get(H6_37019, NM(8), SITE(43612)), Value(5.0)))) * kS_36105)), Value((10.0 * kS_36105)), Value((10.0 * kS_36105))}; invoke(t70475, NM(44), SITE(43613), t70476, uint32_t(4)); }); });
(void)({ const Value t70477 = c2_36110; invoke(t70477, NM(38), SITE(43614), nullptr, uint32_t(0)); });
}
}
Value tex2_36143 = ({ const Value t70478 = gl_36089; ({ const Value t70479[] = {Value(S37_36097), Value(TT_36099)}; invoke(t70478, NM(1321), SITE(43615), t70479, uint32_t(2)); }); });
(void)({ const Value t70480 = gl_36089; ({ const Value t70481[] = {tex2_36143, get(c2_36110, NM(1497), SITE(43616))}; invoke(t70480, NM(161), SITE(43617), t70481, uint32_t(2)); }); });

Value tails2_36146 = f4540(note2_36114, 1.0, V3_36141, len2_36103, E2_36091); Value high4_36147 = ({ const Value t70482 = tails2_36146; ({ const Value t70483[] = {Value(function(w4542, "", 1, {}, 2))}; invoke(t70482, NM(52), SITE(43618), t70483, uint32_t(1)); }); });
if (truthy(({ const Value t70487 = ({ const Value t70484 = lengthOf(high4_36147, SITE(43619)); !truthy(t70484) ? t70484 : Value(!truthy(get(E2_36091, NM(637), SITE(43620)))); }); !truthy(t70487) ? t70487 : Value(!truthy(({ const Value t70485 = tails2_36146; ({ const Value t70486[] = {Value(function(w4543, "", 1, {}, 2))}; invoke(t70485, NM(55), SITE(43621), t70486, uint32_t(1)); }); }))); }))) {
{
Value o_37049 = ({ const Value t70488 = high4_36147; ({ const Value t70489[] = {Value(function(w4544, "", 2, {}, 2))}; invoke(t70488, NM(498), SITE(43622), t70489, uint32_t(1)); }); }); const Value t70493 = listOf(({ double t70492 = ({ double t70490 = std::fabs(num(get(o_37049, NM(7), SITE(43623)))); (t70490 - Jmin(0.05, (num(get(o_37049, NM(126), SITE(43624))) * 0.5))); }); f4539(t70492, ({ Value t70491 = get(o_37049, NM(8), SITE(43625)); (num(t70491) - (num(get(o_37049, NM(126), SITE(43626))) * 0.45)); }), 1.0, undefined, V3_36141, len2_36103, E2_36091); })); Value x_37050 = element(t70493, 0.0); Value y_37051 = element(t70493, 1.0); Value z_37052 = element(t70493, 2.0);
(void)({ const Value t70494 = tails2_36146; ({ const Value t70495[] = {made(SHAPE(660), {TX(2524), x_37050, y_37051, Value(Jmin(0.05, (num(get(o_37049, NM(126), SITE(43627))) * 0.5))), z_37052})}; invoke(t70494, NM(2), SITE(43628), t70495, uint32_t(1)); }); });
}
}
return made(SHAPE(661), {({ const Value t70496 = gl_36089; ({ const Value t70497[] = {TX(2525), ({ const Value t70498[] = {V3_36141}; construct(global(NM(510), SITE(43629)), t70498, uint32_t(1)); })}; invoke(t70496, NM(1732), SITE(43630), t70497, uint32_t(2)); }); }), tex2_36143, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_36103) / 100.0)), Value((num(w_36101) / 100.0)), Value((h4_36102 / 100.0)), Value(!!truthy(get(E2_36091, NM(637), SITE(43631)))), hood_36120->v, lid6_36136, ({ const Value t70499 = body3_36092; ({ const Value t70500[] = {Value(function(w4545, "", 1, {}, 2))}; invoke(t70499, NM(16), SITE(43632), t70500, uint32_t(1)); }); }), ({ const Value t70502 = ({ const Value t70501 = trim_36093->v; truthy(t70501) ? t70501 : body3_36092; }); ({ const Value t70503[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t70502, NM(16), SITE(43633), t70503, uint32_t(1)); }); }), tails2_36146, f4540(notef_36115, (-1.0), V3_36141, len2_36103, E2_36091), ({ const Value t70504 = get(side7_36090, NM(583), SITE(43634)); ({ const Value t70505[] = {Value(function(w4547, "", 1, {len2_36103}, 2))}; invoke(t70504, NM(16), SITE(43635), t70505, uint32_t(1)); }); }), Value(function(w4548, "free", 0, {gl_36089, tex2_36143}, 2))});
}
// function 113453
Value w4463(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36518 = c[0]; 
return Value(({ Value t70896 = ({ const Value t70894 = skin3_36359; ({ const Value t70895[] = {element(p_36518, 1.0)}; invoke(t70894, NM(359), SITE(43821), t70895, uint32_t(1)); }); }); (num(t70896) - num(element(p_36518, 2.0))); }));
}
// Y 133775
Value f4677(Value d_37725, Value G16_37717, double F6_37718, Value R3_37710, double h4_37719) { Globals& G = *now_; 
return ({ Value t73011 = get(G16_37717, NM(8), SITE(44946)); add(t73011, Value(((F6_37718 * (num(({ const Value t73010[] = {R3_37710, get(R3_37710, NM(8), SITE(44947)), d_37725}; call(G.lay2_4102, undefined, t73010, uint32_t(3)); })) - h4_37719)) / num(d_37725)))); });
}
Value w4677(const Call& c) { (void)c; const Value G16_37717 = c.fn->held_()[0]; const double F6_37718 = num(c.fn->held_()[1]); const Value R3_37710 = c.fn->held_()[2]; const double h4_37719 = num(c.fn->held_()[3]); return Value(f4677(c[0], G16_37717, F6_37718, R3_37710, h4_37719)); }
// function 140798
Value w4724(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38142 = c[0]; Value n3_38143 = c[1]; 
return ({ const Value t73754 = x_38106; const Value t73755 = element(t73754, (truthy(n3_38143) ? TX(102) : TX(103))); ({ Arr* t73756 = array(1); spread(t73756, ({ Arr* t73757 = array(1); spread(t73757, p_38142); const Value t73757r = call(P14_38121, undefined, t73757->a, uint32_t(t73757->n)); keep(t73757); t73757r; })); const Value t73756r = call(t73755, t73754, t73756->a, uint32_t(t73756->n)); keep(t73756); t73756r; }); });
}
// P14 140813
Value f4727(Value X_38162, Value Y_38163, Value cx_38151, Value k_38150, Value cy_38152) { 
return listed({add(cx_38151, Value((num(X_38162) * num(k_38150)))), Value((num(cy_38152) - (num(Y_38163) * num(k_38150))))});
}
// speed 142566
double f4779(double k_38429, Value pos_38418) { Globals& G = *now_; 
return (({ double t74353 = ({ Value t74352 = ({ const Value t74350[] = {pos_38418, Value(((k_38429 / 2.0) + 1.2))}; call(G.at11_4360, undefined, t74350, uint32_t(2)); }); (num(t74352) - num(({ const Value t74351[] = {pos_38418, Value(((k_38429 / 2.0) - 1.2))}; call(G.at11_4360, undefined, t74351, uint32_t(2)); }))); }); (t74353 / (Jmin(((k_38429 / 2.0) + 1.2), (num(lengthOf(pos_38418, SITE(45749))) - 1.0)) - Jmax(((k_38429 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// putBack 150996
Value f4804(Value c2_38643, Value kept16_38644, Box* FAULTS2_38558, Box* OWNED2_38615, Box* bodily_38616) { 
Value o_38645 = get(c2_38643, NM(385), SITE(45953)); Value box10_38646 = get(c2_38643, NM(1846), SITE(45954)); Value whine_38647 = ({ const Value t74582 = get(c2_38643, NM(1911), SITE(45955)); ({ const Value t74583[] = {Value(function(w4805, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), o_38645, c2_38643}, 2))}; invoke(t74582, NM(52), SITE(45956), t74583, uint32_t(1)); }); });
for (Walk t74584(OWNED2_38615->v); t74584.next();) { Value f3_38650 = t74584.now();
if (({ Value t74585 = element(o_38645, f3_38650); !equal(t74585, ({ 0.0; undefined; })); })) {
(void)({ const Value t74586 = element(o_38645, f3_38650); put(c2_38643, f3_38650, t74586); t74586; });
} else {
(void)eraseAt(c2_38643, f3_38650);
}
}
(void)({ const Value t74593 = ({ Arr* t74587 = array(2); spread(t74587, ({ const Value t74588 = get(c2_38643, NM(1911), SITE(45957)); ({ const Value t74589[] = {bodily_38616->v}; invoke(t74588, NM(52), SITE(45958), t74589, uint32_t(1)); }); })); spread(t74587, (truthy(kept16_38644) ? ({ Arr* t74590 = array(2); spread(t74590, ({ const Value t74591 = get(o_38645, NM(1911), SITE(45959)); ({ const Value t74592[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t74591, NM(52), SITE(45960), t74592, uint32_t(1)); }); })); spread(t74590, whine_38647); Value{t74590}; }) : get(o_38645, NM(1911), SITE(45961)))); Value{t74587}; }); set(c2_38643, NM(1911), t74593, SITE(45962)); t74593; });
if (truthy(kept16_38644)) {
(void)({ const Value t74594 = box10_38646; set(c2_38643, NM(1846), t74594, SITE(45963)); t74594; });
}
(void)({ const Value t74595 = get(o_38645, NM(1912), SITE(45964)); set(c2_38643, NM(1912), t74595, SITE(45965)); t74595; });
(void)eraseName(get(c2_38643, NM(531), SITE(45966)), NM(1913));
if (truthy(get(get(o_38645, NM(531), SITE(45967)), NM(1913), SITE(45968)))) {
(void)({ Value t74597 = get(c2_38643, NM(531), SITE(45971)); ({ const Value t74596 = get(get(o_38645, NM(531), SITE(45969)), NM(1913), SITE(45970)); set(t74597, NM(1913), t74596, SITE(45972)); t74596; }); });
}
(void)eraseName(c2_38643, NM(385));
(void)eraseName(c2_38643, NM(449));
(void)eraseName(c2_38643, NM(53));
(void)({ const Value t74598 = null; set(c2_38643, NM(1914), t74598, SITE(45973)); t74598; });
return undefined;
}
// function 150983
Value w4865(const Call& c) { (void)c;   const Value l_38819 = c.fn->held_()[0]; const double n3_38821 = num(c.fn->held_()[1]);  Value __38823 = c[0]; Value k_38824 = c[1]; 
return element(l_38819, ({ Value t75109 = add(Value(n3_38821), k_38824); Jmod(num(t75109), num(lengthOf(l_38819, SITE(46566)))); }));
}
// newCareer 152812
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value t75880 = c[0]; if (t75880.undef()) t75880 = Value(1.0); Value seed2_39138 = t75880; Value t75881 = c[1]; if (t75881.undef()) t75881 = Value(object()); const Value t75882 = t75881; needObject(t75882); Value t75883 = get(t75882, NM(422), SITE(47299)); if (t75883.undef()) t75883 = Value(2.0); Value level2_39139 = t75883; Value t75884 = get(t75882, NM(64), SITE(47300)); if (t75884.undef()) t75884 = TX(2); Value name_39140 = t75884; Value t75885 = get(t75882, NM(1188), SITE(47301)); if (t75885.undef()) t75885 = TX(3012); Value begin4_39141 = t75885; Value t75886 = get(t75882, NM(932), SITE(47302)); if (t75886.undef()) t75886 = ({ const Value t75887 = element(made(SHAPE(748), {Value(3600.0), Value(8000.0)}), begin4_39141); truthy(t75887) ? t75887 : Value(5000.0); }); Value start3_39142 = t75886; Value t75888 = get(t75882, NM(1876), SITE(47303)); if (t75888.undef()) t75888 = Value(5.0); Value fame_39143 = t75888; 
Value s2_39144 = made(SHAPE(749), {Value(G.VERSION_4592), seed2_39138, Value(double(i32((num(seed2_39138) * 2654435761.0)) | i32(0.0))), name_39140, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_39142, fame_39143, Value(25.0), level2_39139, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(750), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t75889(({ const Value t75891 = global(NM(50), SITE(47304)); ({ const Value t75892[] = {G.RIVALS_4663}; invoke(t75891, NM(51), SITE(47305), t75892, uint32_t(1)); }); })); t75889.next();) { const Value t75890 = listOf(t75889.now()); Value id_39148 = element(t75890, 0.0); Value r_39149 = element(t75890, 1.0);
(void)({ Value t75894 = get(s2_39144, NM(1950), SITE(47307)); ({ const Value t75893 = made(SHAPE(751), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_39149, NM(2018), SITE(47306)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t75894, id_39148, t75893); t75893; }); });
}
Value f3_39145 = ({ const Value t75895[] = {s2_39144, G.FIRST4_4666}; call(G.shuffle_4607, undefined, t75895, uint32_t(2)); }); Value l_39146 = ({ const Value t75896[] = {s2_39144, G.LAST_4667}; call(G.shuffle_4607, undefined, t75896, uint32_t(2)); });
Box* n3_39147 = box(Value(0.0));
for (Walk t75897(({ const Value t75898 = global(NM(50), SITE(47308)); ({ const Value t75899[] = {G.CLASSES_4646}; invoke(t75898, NM(442), SITE(47309), t75899, uint32_t(1)); }); })); t75897.next();) { Value c2_39150 = t75897.now();
(void)({ Value t75903 = get(s2_39144, NM(1944), SITE(47312)); ({ const Value t75902 = ({ const Value t75900 = global(NM(154), SITE(47310)); ({ const Value t75901[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w4977, "", 2, {c2_39150, Value(reinterpret_cast<uint64_t>(n3_39147), 0), f3_39145, l_39146, s2_39144}, 2))}; invoke(t75900, NM(100), SITE(47311), t75901, uint32_t(2)); }); }); put(t75903, c2_39150, t75902); t75902; }); });
}
(void)({ const Value t75906 = ({ const Value t75904 = global(NM(50), SITE(47313)); ({ const Value t75905[] = {G.CLASSES_4646}; invoke(t75904, NM(442), SITE(47314), t75905, uint32_t(1)); }); }); ({ const Value t75907[] = {Value(function(w4978, "", 1, {s2_39144}, 2))}; invoke(t75906, NM(21), SITE(47315), t75907, uint32_t(1)); }); });
(void)({ const Value t75908 = listed({f5029(s2_39144, Value(19.0), undefined), f5029(s2_39144, Value(14.0), undefined), f5029(s2_39144, Value(22.0), Value(0.2)), (equal(begin4_39141, TX(3013)) ? f5031(f5029(s2_39144, Value(9.0), Value(0.6)), 7400.0) : f5029(s2_39144, Value(9.0), Value(0.15))), f5029(s2_39144, Value(61.0), undefined)}); set(s2_39144, NM(1729), t75908, SITE(47316)); t75908; });
if (equal(begin4_39141, TX(3014))) {
{
Value c2_39156 = f4981(s2_39144, Value(19.0), Value(0.75));
(void)({ const Value t75909 = global(NM(50), SITE(47317)); ({ const Value t75910[] = {c2_39156, made(SHAPE(752), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(753), {TX(3015), Value(64.0)}), listed({made(SHAPE(696), {TX(763), Value(false)})})})}; invoke(t75909, NM(427), SITE(47318), t75910, uint32_t(2)); }); });
(void)({ const Value t75911 = get(s2_39144, NM(1391), SITE(47319)); ({ const Value t75912[] = {c2_39156}; invoke(t75911, NM(2), SITE(47320), t75912, uint32_t(1)); }); });
}
}
if (equal(begin4_39141, TX(3013))) {
(void)({ const Value t75913 = made(SHAPE(754), {Value(3400.0), Value(3000.0)}); set(s2_39144, NM(1959), t75913, SITE(47321)); t75913; });
}
(void)f5038(s2_39144);
(void)({ const Value t75914[] = {s2_39144, (equal(begin4_39141, TX(3014)) ? TX(3016) : (equal(begin4_39141, TX(3013)) ? TX(3017) : ({ const Value t75915[] = {s2_39144, TX(205), listed({TX(3018), TX(3019), TX(3020)})}; call(G.say2_4608, undefined, t75915, uint32_t(3)); })))}; call(G.note_4676, undefined, t75914, uint32_t(2)); });
return s2_39144;
}
// theirRun 153025
Value w4991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39221 = c[0]; Value id_39222 = c[1]; Value dist_39223 = c[2]; Value t76126 = c[3]; if (t76126.undef()) t76126 = Value(object()); const Value t76127 = t76126; needObject(t76127); Value t76128 = get(t76127, NM(2052), SITE(47496)); if (t76128.undef()) t76128 = Value(true); Value bracket_39224 = t76128; Value t76129 = get(t76127, NM(2056), SITE(47497)); if (t76129.undef()) t76129 = Value(false); Value vsYou_39225 = t76129; Value t76130 = get(t76127, NM(1434), SITE(47498)); if (t76130.undef()) t76130 = Value(1.0); Value field4_39226 = t76130; 
Value p_39227 = ({ const Value t76131[] = {s2_39221, id_39222}; call(G.person5_4718, undefined, t76131, uint32_t(2)); }); Value m3_39228 = (truthy(({ const Value t76133 = vsYou_39225; !truthy(t76133) ? t76133 : ({ const Value t76132[] = {id_39222}; call(G.isRival_4717, undefined, t76132, uint32_t(1)); }); })) ? element(get(s2_39221, NM(1950), SITE(47499)), id_39222) : null); Value hot3_39229 = (truthy(m3_39228) ? ({ const Value t76134[] = {get(m3_39228, NM(336), SITE(47500)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4595, undefined, t76134, uint32_t(3)); }) : Value(0.0)); double base10_39230 = ({ double t76141 = ({ double t76139 = (({ Value t76136 = element(get(({ Value t76135 = G.T3_4615; element(t76135, get(p_39227, NM(110), SITE(47501))); }), NM(1860), SITE(47502)), dist_39223); (num(t76136) * num(get(p_39227, NM(854), SITE(47503)))); }) * num(field4_39226)); (t76139 * num(({ const Value t76137[] = {get(p_39227, NM(110), SITE(47504)), dist_39223, ({ const Value t76138[] = {get(s2_39221, NM(2034), SITE(47505))}; call(G.groundOf_4700, undefined, t76138, uint32_t(1)); })}; call(G.over19_4699, undefined, t76137, uint32_t(3)); }))); }); (t76141 * num(({ const Value t76140[] = {s2_39221, get(s2_39221, NM(2034), SITE(47506)), get(p_39227, NM(110), SITE(47507)), dist_39223}; call(G.flatK_4705, undefined, t76140, uint32_t(4)); }))); }); double scale_39231 = std::sqrt((num(element(get(({ Value t76142 = G.T3_4615; element(t76142, get(p_39227, NM(110), SITE(47508))); }), NM(1860), SITE(47509)), dist_39223)) / 13.5));
double rt_39232 = ({ double t76148 = ({ Value t76145 = ({ Value t76144 = get(p_39227, NM(1470), SITE(47510)); add(t76144, ({ Value t76143 = G.LEVELHAND_4651; element(t76143, get(s2_39221, NM(422), SITE(47511))); })); }); (num(t76145) - (0.006 * num(hot3_39229))); }); (t76148 + ({ double t76147 = (num(get(p_39227, NM(2045), SITE(47512))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_39229))))); (t76147 * num(({ const Value t76146[] = {s2_39221}; call(G.bell4_4603, undefined, t76146, uint32_t(1)); }))); })); });
Value et_39233 = Value(({ double t76152 = (base10_39230 + ({ double t76150 = (num(get(p_39227, NM(196), SITE(47513))) * scale_39231); (t76150 * num(({ const Value t76149[] = {s2_39221}; call(G.bell4_4603, undefined, t76149, uint32_t(1)); }))); })); (t76152 + (std::fabs(num(({ const Value t76151[] = {s2_39221}; call(G.bell4_4603, undefined, t76151, uint32_t(1)); }))) * 0.01)); })); Value dial_39234 = ({ const Value t76153[] = {({ Value t76155 = add(Value(base10_39230), get(p_39227, NM(857), SITE(47514))); add(t76155, Value((truthy(({ const Value t76154[] = {s2_39221, Value(0.5)}; call(G.hit_4606, undefined, t76154, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4596, undefined, t76153, uint32_t(1)); });
if (truthy(({ const Value t76156[] = {s2_39221, Value(0.012)}; call(G.hit_4606, undefined, t76156, uint32_t(2)); }))) {
return made(SHAPE(759), {({ const Value t76157[] = {Value(rt_39232)}; call(G.r3_4597, undefined, t76157, uint32_t(1)); }), null, dial_39234});
}
if (truthy(({ const Value t76162 = ({ const Value t76158 = bracket_39224; !truthy(t76158) ? t76158 : Value(less(et_39233, dial_39234, 0)); }); !truthy(t76162) ? t76162 : ({ const Value t76159[] = {s2_39221, ({ const Value t76161 = get(p_39227, NM(645), SITE(47515)); !t76161.none() ? t76161 : Value((truthy(({ const Value t76160[] = {id_39222}; call(G.isRival_4717, undefined, t76160, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4606, undefined, t76159, uint32_t(2)); }); }))) {
(void)(et_39233 = add(dial_39234, ({ const Value t76163[] = {s2_39221, Value(0.0), Value(0.025)}; call(G.between5_4605, undefined, t76163, uint32_t(3)); })));
}
return made(SHAPE(759), {({ const Value t76164[] = {Value(rt_39232)}; call(G.r3_4597, undefined, t76164, uint32_t(1)); }), ({ const Value t76165[] = {et_39233}; call(G.r3_4597, undefined, t76165, uint32_t(1)); }), dial_39234});
}
// n3 154802
Value f5118(Value l_39651) { 
return ({ const Value t77659 = ({ Value t77657; t77657 = lengthOf(({ const Value t77658 = l_39651; if (t77658.none()) goto L77656; get(t77658, NM(2036), SITE(48899)); }), SITE(48900)); L77656: t77657; }); truthy(t77659) ? t77659 : Value(0.0); });
}
// function 155230
Value w5140(const Call& c) { (void)c;     Value x_39772 = c[0]; 
return ({ const Value t78375 = regex(TX(3503), ""); ({ const Value t78376[] = {x_39772}; invoke(t78375, NM(210), SITE(49692), t78376, uint32_t(1)); }); });
}
// function 155283
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39788 = c.fn->held_()[0];  Value id_39808 = c[0]; 
return ({ const Value t78483[] = {s2_39788, id_39808}; call(G.nameOf_4719, undefined, t78483, uint32_t(2)); });
}
// function 155541
Value w5198(const Call& c) { (void)c;     Value g_39923 = c[0]; 
return Value(equal(get(g_39923, NM(1938), SITE(50277)), TX(2850)));
}
// function 157974
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40608 = c.fn->held_()[1];  Value r_40610 = c[0]; Value n3_40611 = c[1]; 
bool last4_40612 = equal(n3_40611, Value(6.0));
(void)(a2_40609->v = add(a2_40609->v, r_40610));
if (!last4_40612) {
{
{ double q3_40613 = 0.0;
for (; ({ double t80555 = q3_40613; (t80555 < (12.0 + (num(n3_40611) * 3.0))); }); (q3_40613 = (q3_40613 + 1.0))) {
(void)({ const Value t80556 = p2_40608; ({ const Value t80557[] = {a2_40609->v, Value(0.27), Value(function(w5384, "", 1, {r_40610}, 2)), Value(({ double t80559 = ({ double t80558 = q3_40613; (t80558 * num(G.TAU71_4940)); }); (t80559 / (12.0 + (num(n3_40611) * 3.0))); }))}; invoke(t80556, NM(431), SITE(51262), t80557, uint32_t(4)); }); });
} }
(void)({ const Value t80560 = p2_40608; ({ const Value t80561[] = {a2_40609->v, Value(0.27), r_40610, TX(1697), G.INK10_4944, Value(0.008)}; invoke(t80560, NM(112), SITE(51263), t80561, uint32_t(6)); }); });
(void)({ const Value t80562 = p2_40608; ({ const Value t80563[] = {a2_40609->v, Value(0.27), Value((num(r_40610) * 0.62)), TX(1625), Value(0.0)}; invoke(t80562, NM(112), SITE(51264), t80563, uint32_t(5)); }); });
}
}
(void)({ const Value t80564 = p2_40608; ({ const Value t80565[] = {a2_40609->v, Value(0.27), Value(0.012), TX(4000)}; invoke(t80564, NM(112), SITE(51265), t80565, uint32_t(4)); }); });
(void)({ const Value t80566 = p2_40608; ({ const Value t80567[] = {element(listed({TX(4032), TX(4033), TX(4034), TX(4035), TX(4036), TX(4037), TX(4038)}), n3_40611), a2_40609->v, Value(0.055), Value(0.042), TX(4039)}; invoke(t80566, NM(122), SITE(51266), t80567, uint32_t(5)); }); });
if (last4_40612) {
{
(void)({ const Value t80568 = p2_40608; ({ const Value t80569[] = {a2_40609->v, Value(0.27), r_40610, Value(0.0), TX(4040), Value(0.006)}; invoke(t80568, NM(112), SITE(51267), t80569, uint32_t(6)); }); });
(void)({ const Value t80570 = p2_40608; ({ const Value t80571[] = {TX(4041), a2_40609->v, Value(0.3), Value(0.036), TX(4042)}; invoke(t80570, NM(122), SITE(51268), t80571, uint32_t(5)); }); });
(void)({ const Value t80572 = p2_40608; ({ const Value t80573[] = {TX(4043), a2_40609->v, Value(0.24), Value(0.036), TX(4042)}; invoke(t80572, NM(122), SITE(51269), t80573, uint32_t(5)); }); });
}
}
(void)(a2_40609->v = ({ Value t80574 = a2_40609->v; add(t80574, add(r_40610, Value(0.012))); }));
return undefined;
}
// function 158725
Value w5436(const Call& c) { (void)c;     Value q3_40795 = c[0]; 
return listed({get(q3_40795, NM(49), SITE(51463)), q3_40795});
}
// function 158808
Value w5450(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40862 = c[0]; 
(void)({ const Value t81166 = p2_40862; ({ const Value t81167[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81168[] = {get(D9_40808, NM(1056), SITE(51607))}; call(dim12_40810, undefined, t81168, uint32_t(1)); })}; invoke(t81166, NM(126), SITE(51608), t81167, uint32_t(5)); }); });
(void)({ const Value t81169 = p2_40862; ({ const Value t81170[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81171[] = {get(D9_40808, NM(1056), SITE(51609))}; call(dim12_40810, undefined, t81171, uint32_t(1)); })}; invoke(t81169, NM(126), SITE(51610), t81170, uint32_t(5)); }); });
return undefined;
}
// function 159014
Value w5477(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value R3_40807 = c.fn->held_()[1]; const Value dim12_40810 = c.fn->held_()[2]; const bool sn_40814 = truthy(c.fn->held_()[3]);  Value p2_40926 = c[0]; 
{ double a2_40927 = 0.0;
for (; (a2_40927 < L3_40813); (void)(a2_40927 = (a2_40927 + 0.05))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81528 = p2_40926; ({ const Value t81529[] = {listed({listed({Value(a2_40927), Value((-0.01))}), listed({Value(({ double t81530 = a2_40927; (t81530 + (0.02 * (num(call(R3_40807, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40807, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81531[] = {(sn_40814 ? TX(4104) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40810, undefined, t81531, uint32_t(1)); }), Value(0.008)}; invoke(t81528, NM(183), SITE(51743), t81529, uint32_t(3)); }); });
}
} }
return undefined;
}
// put6 159217
Value f5479(Value id_40945, double x_40946, double y_40947, Value on13_40948, Value more7_40949, Value W8_40941) { Globals& G = *now_; 
const Value t81565 = listOf(({ const Value t81564 = ({ const Value t81563 = ({ Value t81556; t81556 = ({ const Value t81557 = more7_40949; if (t81557.none()) goto L81555; get(t81557, NM(177), SITE(51765)); }); L81555: t81556; }); truthy(t81563) ? t81563 : ({ Value t81562 = G.SIZE6_5034; element(t81562, ({ const Value t81561 = ({ Value t81559; t81559 = ({ const Value t81560 = more7_40949; if (t81560.none()) goto L81558; get(t81560, NM(2167), SITE(51766)); }); L81558: t81559; }); truthy(t81561) ? t81561 : id_40945; })); }); }); truthy(t81564) ? t81564 : listed({Value(0.3), Value(0.3)}); })); Value w_40950 = element(t81565, 0.0); Value h5_40951 = element(t81565, 1.0);
(void)({ const Value t81566 = W8_40941; ({ const Value t81567[] = {({ Obj* t81568 = object(7); t81568->put(NM(49), id_40945); t81568->put(NM(7), Value(x_40946)); t81568->put(NM(8), Value(y_40947)); t81568->put(NM(4), w_40950); t81568->put(NM(182), h5_40951); t81568->put(NM(101), on13_40948); copyInto(t81568, more7_40949); Value{t81568}; })}; invoke(t81566, NM(2), SITE(51767), t81567, uint32_t(1)); }); });
return undefined;
}
// silence 160986
Value f5631(Value c2_41368, Value d_41369) { 
const Value t82761 = c2_41368; needObject(t82761); Value P14_41370 = get(t82761, NM(633), SITE(52443)); Value G16_41371 = get(t82761, NM(425), SITE(52444)); bool v_41372 = equal(get(d_41369, NM(135), SITE(52445)), TX(4380)); Value X_41373 = ({ Value t82762 = get(G16_41371, NM(532), SITE(52446)); add(t82762, Value((equal(get(d_41369, NM(135), SITE(52447)), TX(2585)) ? 0.95 : 0.45))); }); bool hall5_41374 = equal(get(c2_41368, NM(419), SITE(52448)), TX(2886)); double len2_41375 = 7.5; bool mute_41376 = (v_41372 || equal(get(d_41369, NM(135), SITE(52449)), TX(2585)));
return made(SHAPE(906), {Value(len2_41375), Value((mute_41376 ? 0.0 : (len2_41375 - 0.1))), (mute_41376 ? null : listed({Value(0.62)})), (equal(get(d_41369, NM(135), SITE(52453)), TX(4394)) ? listed({Value((num(add(add(Value((num(get(G16_41371, NM(534), SITE(52450))) - 1.1)), X_41373), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41374 ? listed({Value((num(add(add(get(G16_41371, NM(534), SITE(52451)), X_41373), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41371, NM(534), SITE(52452)), X_41373), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5632, "at", 1, {X_41373, Value(v_41372), d_41369, G16_41371}, 2))});
}
// function 161127
Value w5685(const Call& c) { (void)c;   const bool second2_41529 = truthy(c.fn->held_()[0]); const Value lx2_41533 = c.fn->held_()[1]; const Value t_41527 = c.fn->held_()[2]; const Value up6_41531 = c.fn->held_()[3]; const bool off3_41532 = truthy(c.fn->held_()[4]); const Value P14_41518 = c.fn->held_()[5];  Value p_41538 = c[0]; 
if (second2_41529) {
{
(void)({ const Value t83014 = p_41538; ({ const Value t83015[] = {lx2_41533, Value(0.0), Value(function(w5686, "", 1, {t_41527, up6_41531, Value(off3_41532)}, 2))}; invoke(t83014, NM(431), SITE(52635), t83015, uint32_t(3)); }); });
(void)({ const Value t83016 = p_41538; ({ const Value t83017[] = {Value((num(get(P14_41518, NM(128), SITE(52636))) - 1.55)), Value(0.0), Value(function(w5689, "", 1, {}, 2))}; invoke(t83016, NM(431), SITE(52637), t83017, uint32_t(3)); }); });
(void)({ const Value t83018 = p_41538; ({ const Value t83019[] = {Value((num(get(P14_41518, NM(128), SITE(52638))) - 2.35)), Value(0.0), Value(function(w5690, "", 1, {}, 2))}; invoke(t83018, NM(431), SITE(52639), t83019, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161214
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41616 = truthy(c.fn->held_()[0]);  Value p2_41625 = c[0]; 
if (v_41616) {
{
(void)({ const Value t83157 = p2_41625; ({ const Value t83158[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4442), G.INK13_5082, Value(0.02)}; invoke(t83157, NM(126), SITE(52732), t83158, uint32_t(7)); }); });
(void)({ const Value t83159 = p2_41625; ({ const Value t83160[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4443)}; invoke(t83159, NM(126), SITE(52733), t83160, uint32_t(5)); }); });
(void)({ const Value t83161 = p2_41625; ({ const Value t83162[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83161, NM(112), SITE(52734), t83162, uint32_t(4)); }); });
(void)({ const Value t83163 = p2_41625; ({ const Value t83164[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t83163, NM(126), SITE(52735), t83164, uint32_t(7)); }); });
(void)({ const Value t83165 = p2_41625; ({ const Value t83166[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5082, Value(0.004)}; invoke(t83165, NM(221), SITE(52736), t83166, uint32_t(4)); }); });
(void)({ const Value t83167 = p2_41625; ({ const Value t83168[] = {TX(4444), Value(0.0), TX(1636), Value(0.009)}; invoke(t83167, NM(217), SITE(52737), t83168, uint32_t(4)); }); });
(void)({ const Value t83169 = p2_41625; ({ const Value t83170[] = {TX(4445), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83169, NM(122), SITE(52738), t83170, uint32_t(5)); }); });
}
} else {
for (Walk t83171(listed({Value((-0.04)), Value(0.03)})); t83171.next();) { Value a2_41626 = t83171.now();
{
(void)({ const Value t83172 = p2_41625; ({ const Value t83173[] = {a2_41626, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5082, Value(0.004)}; invoke(t83172, NM(126), SITE(52739), t83173, uint32_t(7)); }); });
(void)({ const Value t83174 = p2_41625; ({ const Value t83175[] = {Value((num(a2_41626) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t83174, NM(126), SITE(52740), t83175, uint32_t(7)); }); });
}
}
}
return undefined;
}
// room5 161422
Value w5754(const Call& c) { Globals& G = *now_; (void)c;     Value x_41788 = c[0]; Value V3_41789 = c[1]; Value X_41790 = c[2]; Value w_41791 = c[3]; Value h4_41792 = c[4]; const Value t83469 = c[5]; needObject(t83469); Value G16_41793 = get(t83469, NM(425), SITE(52954)); Value high4_41794 = get(t83469, NM(428), SITE(52955)); Value wx_41795 = get(t83469, NM(2241), SITE(52956)); Value host4_41796 = get(t83469, NM(2191), SITE(52957)); Value t_41797 = get(t83469, NM(122), SITE(52958)); Value L3_41798 = get(t83469, NM(91), SITE(52959)); 
Value k_41799 = get(V3_41789, NM(135), SITE(52960)); Value y_41800 = get(V3_41789, NM(8), SITE(52961)); Value p_41801 = ({ const Value t83470[] = {x_41788, k_41799}; construct(G.Pen2_1493, t83470, uint32_t(2)); }); double l_41802 = (((-num(get(V3_41789, NM(1058), SITE(52962)))) / num(k_41799)) - 0.1); double r_41803 = ((l_41802 + (num(w_41791) / num(k_41799))) + 0.2); double W8_41804 = (r_41803 - l_41802);
(void)({ const Value t83471 = TX(367); set(x_41788, NM(25), t83471, SITE(52963)); t83471; });
(void)({ const Value t83472 = x_41788; ({ const Value t83473[] = {Value(0.0), Value(0.0), w_41791, h4_41792}; invoke(t83472, NM(44), SITE(52964), t83473, uint32_t(4)); }); });
(void)({ const Value t83474 = p_41801; ({ const Value t83475[] = {({ const Value t83476[] = {Value(0.0)}; call(X_41790, undefined, t83476, uint32_t(1)); }), y_41800, Value(function(w5755, "", 1, {Value(l_41802), Value(W8_41804), high4_41794, Value(r_41803), V3_41789, G16_41793, k_41799, wx_41795}, 2))}; invoke(t83474, NM(53), SITE(52965), t83475, uint32_t(3)); }); });
(void)({ const Value t83477 = x_41788; invoke(t83477, NM(31), SITE(52966), nullptr, uint32_t(0)); });
(void)({ const Value t83478 = x_41788; invoke(t83478, NM(159), SITE(52967), nullptr, uint32_t(0)); });
(void)({ const Value t83479 = x_41788; ({ const Value t83480[] = {({ const Value t83481[] = {wx_41795}; call(X_41790, undefined, t83481, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799)))), Value((0.8 * num(k_41799))), Value((0.82 * num(k_41799)))}; invoke(t83479, NM(214), SITE(52968), t83480, uint32_t(4)); }); });
(void)({ const Value t83482 = x_41788; invoke(t83482, NM(290), SITE(52969), nullptr, uint32_t(0)); });
if (truthy(L3_41798)) {
(void)({ Value t83485 = ({ const Value t83483[] = {get(host4_41796, NM(7), SITE(52970))}; call(X_41790, undefined, t83483, uint32_t(1)); }); f523(x_41788, t83485, y_41800, k_41799, ({ Obj* t83484 = object(6); copyInto(t83484, L3_41798); copyInto(t83484, host4_41796); t83484->put(NM(7), ({ 0.0; undefined; })); t83484->put(NM(91), ({ 0.0; undefined; })); t83484->put(NM(123), t_41797); t83484->put(NM(122), t_41797); Value{t83484}; })); });
}
(void)({ const Value t83486 = TX(4481); set(x_41788, NM(25), t83486, SITE(52971)); t83486; });
(void)({ const Value t83487 = x_41788; invoke(t83487, NM(159), SITE(52972), nullptr, uint32_t(0)); });
(void)({ const Value t83488 = x_41788; ({ const Value t83489[] = {({ const Value t83490[] = {add(wx_41795, Value(0.1))}; call(X_41790, undefined, t83490, uint32_t(1)); }), Value((num(y_41800) - (1.12 * num(k_41799))))}; invoke(t83488, NM(166), SITE(52973), t83489, uint32_t(2)); }); });
(void)({ const Value t83491 = x_41788; ({ const Value t83492[] = {({ const Value t83493[] = {add(wx_41795, Value(0.42))}; call(X_41790, undefined, t83493, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799))))}; invoke(t83491, NM(165), SITE(52974), t83492, uint32_t(2)); }); });
(void)({ const Value t83494 = x_41788; ({ const Value t83495[] = {({ const Value t83496[] = {add(wx_41795, Value(0.6))}; call(X_41790, undefined, t83496, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799))))}; invoke(t83494, NM(165), SITE(52975), t83495, uint32_t(2)); }); });
(void)({ const Value t83497 = x_41788; ({ const Value t83498[] = {({ const Value t83499[] = {add(wx_41795, Value(0.28))}; call(X_41790, undefined, t83499, uint32_t(1)); }), Value((num(y_41800) - (1.12 * num(k_41799))))}; invoke(t83497, NM(165), SITE(52976), t83498, uint32_t(2)); }); });
(void)({ const Value t83500 = x_41788; invoke(t83500, NM(161), SITE(52977), nullptr, uint32_t(0)); });
(void)({ const Value t83501 = x_41788; invoke(t83501, NM(38), SITE(52978), nullptr, uint32_t(0)); });
(void)({ const Value t83502 = p_41801; ({ const Value t83503[] = {({ const Value t83504[] = {Value(0.0)}; call(X_41790, undefined, t83504, uint32_t(1)); }), y_41800, Value(function(w5757, "", 1, {wx_41795, h4_41792, y_41800, k_41799, Value(l_41802), Value(W8_41804), Value(r_41803), t_41797}, 2))}; invoke(t83502, NM(53), SITE(52979), t83503, uint32_t(3)); }); });
return undefined;
}
// function 161560
Value w5773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41888 = c.fn->held_()[0]; const Value old3_41890 = c.fn->held_()[1]; const double fl_41887 = num(c.fn->held_()[2]); const double R3_41884 = num(c.fn->held_()[3]); const Value ox_41892 = c.fn->held_()[4]; const Value oy_41893 = c.fn->held_()[5]; const Value mx_41885 = c.fn->held_()[6]; const Value hx7_41882 = c.fn->held_()[7]; const Value put6_41891 = c.fn->held_()[8]; const Value hy2_41883 = c.fn->held_()[9]; const Value w_41880 = c.fn->held_()[10]; const Value G16_41878 = c.fn->held_()[11]; const Value n3_41879 = c.fn->held_()[12]; const Value c2_41877 = c.fn->held_()[13];  Value p_41895 = c[0]; 
if (less(t_41888, Value(1.4), 3)) {
{
if (less(old3_41890, Value(0.9), 1)) {
(void)({ const Value t83701 = p_41895; ({ const Value t83702[] = {Value(fl_41887), Value(0.0), Value(function(w5774, "", 1, {Value(R3_41884)}, 2))}; invoke(t83701, NM(431), SITE(53073), t83702, uint32_t(3)); }); });
}
(void)({ const Value t83703 = p_41895; ({ const Value t83704[] = {ox_41892, (less(old3_41890, Value(0.97), 1) ? Value(0.02) : oy_41893), Value(function(w5775, "", 1, {Value(R3_41884)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41890, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83703, NM(431), SITE(53074), t83704, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83705[] = {t_41888, Value(2.05), Value(2.7)}; call(G.on8_5142, undefined, t83705, uint32_t(3)); }))) {
(void)({ const Value t83706 = p_41895; ({ const Value t83707[] = {({ const Value t83708[] = {Value((num(mx_41885) - 0.32)), hx7_41882, put6_41891}; call(G.mix27_5137, undefined, t83708, uint32_t(3)); }), ({ const Value t83709[] = {Value(0.5), hy2_41883, put6_41891}; call(G.mix27_5137, undefined, t83709, uint32_t(3)); }), Value(function(w5776, "", 1, {Value(R3_41884)}, 2))}; invoke(t83706, NM(431), SITE(53075), t83707, uint32_t(3)); }); });
}
(void)({ const Value t83710 = p_41895; ({ const Value t83711[] = {Value(((num(hx7_41882) - num(get(w_41880, NM(126), SITE(53076)))) - 1.02)), Value(0.0), Value(function(w5777, "", 1, {w_41880, G16_41878, n3_41879, c2_41877}, 2))}; invoke(t83710, NM(431), SITE(53077), t83711, uint32_t(3)); }); });
if (less(t_41888, Value(4.4), 1)) {
(void)({ const Value t83712 = p_41895; ({ const Value t83713[] = {hx7_41882, hy2_41883, Value((R3_41884 * 0.7)), Value(((-1.0) + (num(t_41888) * 9.0))), Value((1.0 + (num(t_41888) * 9.0))), TX(4503), Value(0.02)}; invoke(t83712, NM(175), SITE(53078), t83713, uint32_t(7)); }); });
}
return undefined;
}
// crease 168994
Value f5994(double x_42817, Value y_42818, Value p_42800) { 
return ({ const Value t85400 = p_42800; ({ const Value t85401[] = {listed({listed({Value(x_42817), Value((num(y_42818) - 0.006))}), listed({Value((x_42817 + 0.004)), add(y_42818, Value(0.006))})}), TX(4711), Value(0.0022)}; invoke(t85400, NM(183), SITE(54309), t85401, uint32_t(3)); }); });
}
// function 172489
Value w6011(const Call& c) { (void)c;   const Value l_42863 = c.fn->held_()[0];  Value q2_42865 = c[0]; 
return Value(equal(get(q2_42865, NM(49), SITE(54376)), l_42863));
}
// function 859
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43547 = c.fn->held_()[0]; const double L3_43542 = num(c.fn->held_()[1]); const double lh_43541 = num(c.fn->held_()[2]); const Value w_43539 = c.fn->held_()[3]; const double R3_43543 = num(c.fn->held_()[4]);  const Value t88304 = listOf(c[0]); Value name_43548 = element(t88304, 1.0); Value k_43549 = c[1]; 
(void)({ const Value t88305 = get(G.C_30, NM(48), SITE(57403)); set(b_43547, NM(25), t88305, SITE(57404)); t88305; });
(void)({ const Value t88306 = b_43547; ({ const Value t88307[] = {Value(L3_43542), Value((Jround((num(add(k_43549, Value(1.0))) * lh_43541)) - 1.0)), w_43539, Value(1.0)}; invoke(t88306, NM(44), SITE(57405), t88307, uint32_t(4)); }); });
(void)({ const Value t88308[] = {b_43547, name_43548, Value(((num(w_43539) - R3_43543) + 6.0)), Value(((num(k_43549) * lh_43541) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88308, uint32_t(5)); });
return undefined;
}
// draw 1032
Value w6248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43657 = c[0]; Value ratios_43658 = c[1]; Value shiftAt_43659 = c[2]; Value trap_43660 = c[3]; 
Value x_43661 = ({ const Value t88562 = get(self, NM(77), SITE(57606)); invoke(t88562, NM(1188), SITE(57607), nullptr, uint32_t(0)); });
if (!truthy(x_43661)) {
return undefined;
}
const Value t88563 = get(self, NM(77), SITE(57608)); needObject(t88563); Value w_43662 = get(t88563, NM(4), SITE(57609)); Value h4_43663 = get(t88563, NM(182), SITE(57610)); double end_43664 = (num(trap_43660) * num(get(G.U_21, NM(135), SITE(57611)))); double foot8_43665 = 18.0; Value red_43666 = get(car3_43657, NM(1844), SITE(57612)); double vmax_43668 = (f6249(red_43666, element(ratios_43658, (num(lengthOf(ratios_43658, SITE(57613))) - 1.0))) * 1.04);
double step4_43671 = ((vmax_43668 > 160.0) ? 50.0 : 20.0);
{ double v_43677 = step4_43671;
for (; (v_43677 < vmax_43668); (void)(v_43677 = (v_43677 + step4_43671))) {
{
(void)({ const Value t88565 = TX(1485); set(x_43661, NM(25), t88565, SITE(57614)); t88565; });
(void)({ const Value t88566 = x_43661; ({ const Value t88567[] = {Value(f6250(v_43677, vmax_43668, w_43662)), Value(0.0), Value(1.0), Value((num(h4_43663) - foot8_43665))}; invoke(t88566, NM(44), SITE(57615), t88567, uint32_t(4)); }); });
(void)({ const Value t88568[] = {x_43661, Value(toStr(Value(v_43677))), Value(f6250(v_43677, vmax_43668, w_43662)), Value((num(h4_43663) - 4.0)), Value(11.0), get(G.C_30, NM(250), SITE(57616)), TX(11)}; call(G.label_52, undefined, t88568, uint32_t(7)); });
}
} }
(void)({ const Value t88569 = TX(5118); set(x_43661, NM(25), t88569, SITE(57617)); t88569; });
(void)({ const Value t88570 = x_43661; ({ const Value t88571[] = {Value(0.0), Value(f6251(red_43666, h4_43663, foot8_43665, red_43666)), w_43662, Value(1.0)}; invoke(t88570, NM(44), SITE(57618), t88571, uint32_t(4)); }); });
if (truthy(trap_43660)) {
{
(void)({ const Value t88572 = get(G.C_30, NM(899), SITE(57619)); set(x_43661, NM(25), t88572, SITE(57620)); t88572; });
(void)({ const Value t88573 = x_43661; ({ const Value t88574[] = {Value(f6250(Jmin(end_43664, vmax_43668), vmax_43668, w_43662)), Value(0.0), Value(1.0), Value((num(h4_43663) - foot8_43665))}; invoke(t88573, NM(44), SITE(57621), t88574, uint32_t(4)); }); });
(void)({ const Value t88575[] = {x_43661, TX(5120), Value((f6250(Jmin(end_43664, vmax_43668), vmax_43668, w_43662) - 4.0)), Value(((num(h4_43663) - foot8_43665) - 5.0)), Value(11.0), get(G.C_30, NM(857), SITE(57622)), TX(9)}; call(G.label_52, undefined, t88575, uint32_t(7)); });
}
}
Box* from3_43672 = box(Value(0.0));
(void)({ const Value t88576 = ratios_43658; ({ const Value t88577[] = {Value(function(w6252, "", 2, {shiftAt_43659, red_43666, ratios_43658, x_43661, Value(reinterpret_cast<uint64_t>(from3_43672), 0), Value(vmax_43668), w_43662, h4_43663, Value(foot8_43665)}, 2))}; invoke(t88576, NM(21), SITE(57623), t88577, uint32_t(1)); }); });
return undefined;
}
// function 1050
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_43659 = c.fn->held_()[0]; const Value red_43666 = c.fn->held_()[1]; const Value ratios_43658 = c.fn->held_()[2]; const Value x_43661 = c.fn->held_()[3]; Box* from3_43672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_43668 = num(c.fn->held_()[5]); const Value w_43662 = c.fn->held_()[6]; const Value h4_43663 = c.fn->held_()[7]; const double foot8_43665 = num(c.fn->held_()[8]);  Value k_43678 = c[0]; Value g_43679 = c[1]; 
Value r12_43680 = ({ const Value t88581 = element(shiftAt_43659, g_43679); !t88581.none() ? t88581 : red_43666; }); double r0_43681 = (truthy(g_43679) ? ({ double t88583 = (num(({ const Value t88582 = element(shiftAt_43659, (num(g_43679) - 1.0)); !t88582.none() ? t88582 : red_43666; })) * num(k_43678)); (t88583 / num(element(ratios_43658, (num(g_43679) - 1.0)))); }) : 0.0); Value a2_43682 = listed({Value(f6250(f6249(Value(r0_43681), k_43678), vmax_43668, w_43662)), Value(f6251(Value(r0_43681), h4_43663, foot8_43665, red_43666))}); Value b_43683 = listed({Value(f6250(f6249(r12_43680, k_43678), vmax_43668, w_43662)), Value(f6251(r12_43680, h4_43663, foot8_43665, red_43666))});
(void)({ const Value t88584 = get(G.C_30, NM(857), SITE(57625)); set(x_43661, NM(158), t88584, SITE(57626)); t88584; });
(void)({ const double t88585 = 1.8; set(x_43661, NM(162), Value(t88585), SITE(57627)); t88585; });
(void)({ const Value t88586 = x_43661; invoke(t88586, NM(159), SITE(57628), nullptr, uint32_t(0)); });
if (truthy(g_43679)) {
{
(void)({ const Value t88587 = x_43661; ({ const Value t88588[] = {Value(f6250(num(from3_43672->v), vmax_43668, w_43662)), Value(f6251(({ const Value t88589 = element(shiftAt_43659, (num(g_43679) - 1.0)); !t88589.none() ? t88589 : red_43666; }), h4_43663, foot8_43665, red_43666))}; invoke(t88587, NM(166), SITE(57629), t88588, uint32_t(2)); }); });
(void)({ const Value t88590 = x_43661; ({ Arr* t88591 = array(1); spread(t88591, a2_43682); const Value t88591r = invoke(t88590, NM(165), SITE(57630), t88591->a, uint32_t(t88591->n)); keep(t88591); t88591r; }); });
}
} else {
(void)({ const Value t88592 = x_43661; ({ Arr* t88593 = array(1); spread(t88593, a2_43682); const Value t88593r = invoke(t88592, NM(166), SITE(57631), t88593->a, uint32_t(t88593->n)); keep(t88593); t88593r; }); });
}
(void)({ const Value t88594 = x_43661; ({ Arr* t88595 = array(1); spread(t88595, b_43683); const Value t88595r = invoke(t88594, NM(165), SITE(57632), t88595->a, uint32_t(t88595->n)); keep(t88595); t88595r; }); });
(void)({ const Value t88596 = x_43661; invoke(t88596, NM(163), SITE(57633), nullptr, uint32_t(0)); });
(void)(from3_43672->v = Value(f6249(r12_43680, k_43678)));
(void)({ const Value t88597[] = {x_43661, Value(toStr(add(g_43679, Value(1.0)))), Value(((num(({ Value t88598 = element(a2_43682, 0.0); add(t88598, element(b_43683, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t88599 = element(a2_43682, 1.0); add(t88599, element(b_43683, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(57634)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88597, uint32_t(8)); });
return undefined;
}
// back 2457
Value w6368(const Call& c) { (void)c; Value self = c.self;  const Value U2_43695 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value SANS3_43698 = c.fn->held_()[2];  Value p_44503 = c[0]; Value S37_44504 = c[1]; Value D9_44505 = c[2]; 
Value Y_44506 = TX(5598); Value A3_44507 = TX(5599); Value W8_44508 = TX(2486);
(void)({ const Value t90624 = p_44503; ({ const Value t90625[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90626 = p_44503; ({ const Value t90627[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5334), TX(5600), TX(5601)}; invoke(t90626, NM(1062), SITE(58825), t90627, uint32_t(7)); }); }), TX(5235), Value(1.2)}; invoke(t90624, NM(82), SITE(58826), t90625, uint32_t(8)); }); });
for (Walk t90628(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90628.next();) { const Value t90629 = listOf(t90628.now()); Value a2_44515 = element(t90629, 0.0); Value b_44516 = element(t90629, 1.0);
(void)({ const Value t90630 = p_44503; ({ const Value t90631[] = {a2_44515, b_44516, Value(3.8), add(a2_44515, b_44516)}; invoke(t90630, NM(2523), SITE(58827), t90631, uint32_t(4)); }); });
}
(void)({ const Value t90632 = p_44503; ({ const Value t90633[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90634 = p_44503; ({ const Value t90635[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5602), TX(5285)}; invoke(t90634, NM(1062), SITE(58828), t90635, uint32_t(6)); }); })}; invoke(t90632, NM(231), SITE(58829), t90633, uint32_t(4)); }); });
(void)({ const Value t90636 = p_44503; ({ const Value t90637[] = {Value(76.0), Value(2.0), Value(91.0), TX(5244)}; invoke(t90636, NM(231), SITE(58830), t90637, uint32_t(4)); }); });
(void)({ const Value t90638 = p_44503; ({ const Value t90639[] = {Value(76.0), Value(2.0), Value(88.0), TX(5160), TX(5530)}; invoke(t90638, NM(683), SITE(58831), t90639, uint32_t(5)); }); });
(void)({ const Value t90640 = p_44503; ({ const Value t90641[] = {S37_44504, get(S37_44504, NM(1097), SITE(58832)), get(S37_44504, NM(288), SITE(58833)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90640, NM(901), SITE(58834), t90641, uint32_t(6)); }); });
(void)({ const Value t90642 = p_44503; ({ const Value t90643[] = {S37_44504, Value(84.0), made(SHAPE(1138), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44506, Y_44506, TX(5604)}), Value(5.0), TX(5435)})}; invoke(t90642, NM(2508), SITE(58835), t90643, uint32_t(3)); }); });
(void)({ const Value t90644 = p_44503; ({ const Value t90645[] = {S37_44504, Value(60.0), Value(17.0), Y_44506, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.56), Value(0.14), Value(1.0)}), TX(5532)})}; invoke(t90644, NM(2509), SITE(58836), t90645, uint32_t(5)); }); });
(void)({ const Value t90646 = p_44503; ({ const Value t90647[] = {add(TX(5224), get(S37_44504, NM(2510), SITE(58837))), Value(76.0), Value((-26.0)), Value(7.0), TX(5605), made(SHAPE(1115), {Value(54.0)})}; invoke(t90646, NM(596), SITE(58838), t90647, uint32_t(6)); }); });
(void)({ const Value t90648 = p_44503; ({ const Value t90649[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5606), TX(5607), Value(1.0)}; invoke(t90648, NM(82), SITE(58839), t90649, uint32_t(8)); }); });
(void)({ const Value t90650 = p_44503; ({ const Value t90651[] = {get(U2_43695, NM(115), SITE(58840)), Value(100.0), Value(62.0), Value(6.4), TX(5608), made(SHAPE(108), {Value(5.0)})}; invoke(t90650, NM(596), SITE(58841), t90651, uint32_t(6)); }); });
(void)({ const Value t90652 = p_44503; ({ const Value t90653[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90654 = p_44503; ({ const Value t90655[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5602), TX(5285)}; invoke(t90654, NM(1062), SITE(58842), t90655, uint32_t(6)); }); })}; invoke(t90652, NM(231), SITE(58843), t90653, uint32_t(4)); }); });
(void)({ const Value t90656 = p_44503; ({ const Value t90657[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5244)}; invoke(t90656, NM(231), SITE(58844), t90657, uint32_t(4)); }); });
(void)({ const Value t90658 = p_44503; ({ const Value t90659[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5160), TX(5530)}; invoke(t90658, NM(683), SITE(58845), t90659, uint32_t(5)); }); });
{ double k_44517 = 0.0;
for (; (k_44517 <= 20.0); (k_44517 = (k_44517 + 1.0))) {
{
Value w_44518 = ({ const Value t90661[] = {Value(((-60.0) + (12.0 * k_44517)))}; call(clk2_43684, undefined, t90661, uint32_t(1)); }); double c2_44519 = std::cos(num(w_44518)); double s2_44520 = std::sin(num(w_44518)); bool b_44521 = (Jmod(k_44517, 5.0) == 0.0);
(void)({ const Value t90662 = p_44503; ({ const Value t90663[] = {((k_44517 > 13.0) ? TX(5603) : A3_44507), Value((b_44521 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44519 * 49.0))), Value(((-30.0) + (s2_44520 * 49.0))), Value(((-120.0) + (c2_44519 * (b_44521 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44520 * (b_44521 ? 40.0 : 44.0))))}; invoke(t90662, NM(48), SITE(58846), t90663, uint32_t(6)); }); });
if (b_44521) {
(void)({ const Value t90664 = p_44503; ({ const Value t90665[] = {({ Value t90666 = listed({TX(10), TX(5609), TX(4600), TX(5610), TX(5611)}); element(t90666, (k_44517 / 5.0)); }), Value(((-120.0) + (c2_44519 * 29.0))), Value(((-30.0) + (s2_44520 * 29.0))), Value(11.0), A3_44507, ({ Obj* t90667 = object(2); copyInto(t90667, SANS3_43698); t90667->put(NM(2462), Value(20.0)); Value{t90667}; })}; invoke(t90664, NM(2507), SITE(58847), t90665, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90668 = p_44503; ({ const Value t90669[] = {TX(3035), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5612)}; invoke(t90668, NM(596), SITE(58848), t90669, uint32_t(5)); }); });
for (Walk t90670(listed({listed({Value((-150.0)), Value(5.0), TX(5135)}), listed({Value((-92.0)), Value(5.0), TX(5613)})})); t90670.next();) { const Value t90671 = listOf(t90670.now()); Value x_44522 = element(t90671, 0.0); Value n3_44523 = element(t90671, 1.0); Value l_44524 = element(t90671, 2.0);
{
(void)({ const Value t90672 = p_44503; ({ const Value t90673[] = {x_44522, Value(62.0), Value(27.0), ({ const Value t90674 = p_44503; ({ const Value t90675[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5602), TX(5285)}; invoke(t90674, NM(1062), SITE(58849), t90675, uint32_t(6)); }); })}; invoke(t90672, NM(231), SITE(58850), t90673, uint32_t(4)); }); });
(void)({ const Value t90676 = p_44503; ({ const Value t90677[] = {x_44522, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1142), {n3_44523, l_44524, W8_44508, TX(5185), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90676, NM(1133), SITE(58851), t90677, uint32_t(6)); }); });
}
}
(void)({ const Value t90678 = p_44503; ({ const Value t90679[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90678, NM(82), SITE(58852), t90679, uint32_t(8)); }); });
(void)f6369(TX(5614), Value((-44.0)), Value((-42.0)), 38.0, p_44503);
for (Walk t90680(get(self, NM(171), SITE(58853))); t90680.next();) { const Value t90681 = listOf(t90680.now()); Value x_44525 = element(t90681, 0.0); Value y_44526 = element(t90681, 1.0); Value s2_44527 = element(t90681, 3.0);
(void)f6369(s2_44527, x_44525, add(y_44526, Value(15.4)), 38.0, p_44503);
}
(void)({ const Value t90682 = p_44503; ({ const Value t90683[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90682, NM(82), SITE(58854), t90683, uint32_t(8)); }); });
return undefined;
}
// back 2825
Value w6401(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44739 = c[0]; Value S37_44740 = c[1]; Value D9_44741 = c[2]; 
Value W8_44742 = TX(5686); Value st4_44743 = made(SHAPE(1085), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91207 = p_44739; ({ const Value t91208[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91209 = p_44739; ({ const Value t91210[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5477), TX(5627), TX(5624)}; invoke(t91209, NM(1062), SITE(59153), t91210, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91207, NM(278), SITE(59154), t91208, uint32_t(5)); }); });
(void)({ const Value t91211 = p_44739; ({ const Value t91212[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5339), TX(5158), Value(1.2)}; invoke(t91211, NM(278), SITE(59155), t91212, uint32_t(5)); }); });
for (Walk t91213(listed({Value((-1.0)), Value(1.0)})); t91213.next();) { Value s2_44744 = t91213.now();
{
double X_44745 = (num(s2_44744) * 147.0);
(void)({ const Value t91214 = p_44739; ({ const Value t91215[] = {Value((X_44745 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91216 = p_44739; ({ const Value t91217[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5660), TX(5687), TX(5688)}; invoke(t91216, NM(1062), SITE(59156), t91217, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91214, NM(82), SITE(59157), t91215, uint32_t(8)); }); });
(void)({ const Value t91218 = p_44739; ({ const Value t91219[] = {Value(X_44745), Value((-32.0)), Value(18.6), TX(5168)}; invoke(t91218, NM(231), SITE(59158), t91219, uint32_t(4)); }); });
(void)({ const Value t91220 = p_44739; ({ const Value t91221[] = {Value(X_44745), Value((-32.0)), Value(17.6), Value(1.4), TX(5689)}; invoke(t91220, NM(47), SITE(59159), t91221, uint32_t(5)); }); });
{ double k_44746 = (-2.0);
for (; (k_44746 <= 2.0); (k_44746 = (k_44746 + 1.0))) {
{
double h4_44747 = std::sqrt((256.0 - (({ double t91223 = k_44746; (t91223 * k_44746); }) * 36.0)));
(void)({ const Value t91224 = p_44739; ({ const Value t91225[] = {TX(5663), Value(2.0), Value((X_44745 - (h4_44747 * 0.96))), Value((((-32.0) + (k_44746 * 6.0)) - 3.0)), Value((X_44745 + (h4_44747 * 0.96))), Value((((-32.0) + (k_44746 * 6.0)) + 3.0))}; invoke(t91224, NM(48), SITE(59160), t91225, uint32_t(6)); }); });
}
} }
(void)({ const Value t91226 = p_44739; ({ const Value t91227[] = {Value(X_44745), Value(36.0), Value(20.0), TX(5237)}; invoke(t91226, NM(231), SITE(59161), t91227, uint32_t(4)); }); });
(void)({ const Value t91228 = p_44739; ({ const Value t91229[] = {Value(X_44745), Value(36.0), Value(19.4), Value(1.0), TX(5690)}; invoke(t91228, NM(47), SITE(59162), t91229, uint32_t(5)); }); });
(void)({ const Value t91230 = p_44739; ({ const Value t91231[] = {Value((X_44745 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91232 = p_44739; ({ const Value t91233[] = {Value((X_44745 - 5.0)), Value(0.0), Value((X_44745 + 5.0)), Value(0.0), TX(5691), TX(5692)}; invoke(t91232, NM(1062), SITE(59163), t91233, uint32_t(6)); }); })}; invoke(t91230, NM(82), SITE(59164), t91231, uint32_t(6)); }); });
(void)({ const Value t91234 = p_44739; ({ const Value t91235[] = {TX(5693), Value(1.8), Value(X_44745), Value(20.0), Value(X_44745), Value(28.0)}; invoke(t91234, NM(48), SITE(59165), t91235, uint32_t(6)); }); });
(void)({ const Value t91236 = p_44739; ({ const Value t91237[] = {(less(s2_44744, Value(0.0), 0) ? TX(5694) : TX(5695)), Value(X_44745), Value(66.0), Value(6.0), TX(5696), made(SHAPE(1115), {Value(34.0)})}; invoke(t91236, NM(596), SITE(59166), t91237, uint32_t(6)); }); });
}
}
(void)({ const Value t91238[] = {p_44739, Value((-54.0)), Value(12.0), Value(52.0), f6255(D9_44741, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44743, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43714, undefined, t91238, uint32_t(6)); });
(void)({ const Value t91239 = p_44739; ({ const Value t91240[] = {get(U2_43695, NM(115), SITE(59167)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5697)}; invoke(t91239, NM(596), SITE(59168), t91240, uint32_t(5)); }); });
(void)({ const Value t91241 = p_44739; ({ const Value t91242[] = {S37_44740, get(S37_44740, NM(1097), SITE(59169)), get(S37_44740, NM(288), SITE(59170)), Value(47.6), Value(4.6), TX(5698)}; invoke(t91241, NM(901), SITE(59171), t91242, uint32_t(6)); }); });
(void)({ const Value t91243 = p_44739; ({ const Value t91244[] = {S37_44740, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44742, W8_44742, W8_44742}), TX(5699)})}; invoke(t91243, NM(2508), SITE(59172), t91244, uint32_t(3)); }); });
(void)({ const Value t91245 = p_44739; ({ const Value t91246[] = {S37_44740, Value(34.6), Value(11.0), W8_44742, made(SHAPE(1112), {st4_44743, TX(5700)})}; invoke(t91245, NM(2509), SITE(59173), t91246, uint32_t(5)); }); });
(void)({ const Value t91247 = p_44739; ({ const Value t91248[] = {add(add(TX(5175), get(S37_44740, NM(2510), SITE(59174))), TX(2674)), Value(54.0), Value((-8.0)), Value(6.0), TX(5697), made(SHAPE(1115), {Value(44.0)})}; invoke(t91247, NM(596), SITE(59175), t91248, uint32_t(6)); }); });
(void)({ const Value t91249 = get(self, NM(1154), SITE(59176)); ({ const Value t91250[] = {Value(function(w6402, "", 2, {clk2_43684, p_44739, W8_44742}, 2))}; invoke(t91249, NM(21), SITE(59177), t91250, uint32_t(1)); }); });
(void)({ const Value t91251 = p_44739; ({ const Value t91252[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5237), TX(5341), Value(0.8)}; invoke(t91251, NM(82), SITE(59178), t91252, uint32_t(8)); }); });
return undefined;
}
// box 4122
Value w6476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45244 = c[0]; Value t_45245 = c[1]; Value w_45246 = c[2]; Value h4_45247 = c[3]; Value r_45248 = c[4]; Value c2_45249 = c[5]; Value e_45250 = c[6]; Value t92182 = c[7]; if (t92182.undef()) t92182 = Value(1.0); Value ew_45251 = t92182; 
Value x_45252 = get(self, NM(7), SITE(59755));
(void)({ const Value t92183 = x_45252; invoke(t92183, NM(159), SITE(59756), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92187 = ({ const Value t92184 = get(self, NM(295), SITE(59757)); !truthy(t92184) ? t92184 : Value(less(w_45246, element(get(self, NM(295), SITE(59758)), 2.0), 0)); }); !truthy(t92187) ? t92187 : ({ const Value t92185 = self; ({ const Value t92186[] = {add(l_45244, Value((num(w_45246) / 2.0))), add(t_45245, Value((num(h4_45247) / 2.0))), Value(0.9)}; invoke(t92185, NM(928), SITE(59759), t92186, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45252, NM(1507), SITE(59760)))) { (void)({ const Value t92188 = x_45252; ({ const Value t92189[] = {l_45244, t_45245, w_45246, h4_45247, r_45248}; invoke(t92188, NM(1507), SITE(59761), t92189, uint32_t(5)); }); });
 } else { (void)({ const Value t92190 = x_45252; ({ const Value t92191[] = {l_45244, t_45245, w_45246, h4_45247}; invoke(t92190, NM(214), SITE(59762), t92191, uint32_t(4)); }); });
 }
if (truthy(c2_45249)) {
{
(void)({ const Value t92192 = c2_45249; set(x_45252, NM(25), t92192, SITE(59763)); t92192; });
(void)({ const Value t92193 = x_45252; invoke(t92193, NM(161), SITE(59764), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45250)) {
{
(void)({ const Value t92194 = e_45250; set(x_45252, NM(158), t92194, SITE(59765)); t92194; });
(void)({ const Value t92195 = ew_45251; set(x_45252, NM(162), t92195, SITE(59766)); t92195; });
(void)({ const Value t92196 = x_45252; invoke(t92196, NM(163), SITE(59767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hue 4383
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45436 = c[0]; 
Value q2_45437 = ({ const Value t92545 = G.HUE_108; ({ const Value t92546[] = {c2_45436}; invoke(t92545, NM(176), SITE(60010), t92546, uint32_t(1)); }); });
if (!truthy(q2_45437)) {
{
Value m3_45438 = (equal(Value(kindOf(c2_45436)), TX(100)) ? ({ const Value t92547 = regex(TX(5781), ""); ({ const Value t92548[] = {c2_45436}; invoke(t92547, NM(229), SITE(60011), t92548, uint32_t(1)); }); }) : null); const Value t92551 = listOf((truthy(m3_45438) ? ({ const Value t92549 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92550[] = {Value(function(w6506, "", 1, {m3_45438}, 2))}; invoke(t92549, NM(16), SITE(60012), t92550, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45439 = element(t92551, 0.0); Value g_45440 = element(t92551, 1.0); Value b_45441 = element(t92551, 2.0); double top2_45442 = Jmax(Jmax(num(r_45439), num(g_45440)), num(b_45441));
(void)({ const Value t92552 = G.HUE_108; ({ const Value t92553[] = {c2_45436, (q2_45437 = made(SHAPE(1151), {r_45439, g_45440, b_45441, Value((({ double t92555 = ({ double t92554 = (num(r_45439) * 0.3); (t92554 + (num(g_45440) * 0.59)); }); (t92555 + (num(b_45441) * 0.11)); }) / 255.0)), Value((truthy(top2_45442) ? ((top2_45442 - Jmin(Jmin(num(r_45439), num(g_45440)), num(b_45441))) / top2_45442) : 0.0))}))}; invoke(t92552, NM(179), SITE(60013), t92553, uint32_t(2)); }); });
}
}
return q2_45437;
}
// function 6190
Value w6689(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46274 = c.fn->held_()[0]; const Value S37_46275 = c.fn->held_()[1];  Value i_46279 = c[0]; Value f3_46280 = c[1]; 
return ({ const Value t95247 = self; ({ const Value t95248[] = {p_46274, f3_46280, (({ double t95249 = (num(f3_46280) * num(get(S37_46275, NM(288), SITE(61725)))); less(Value(t95249), get(S37_46275, NM(1097), SITE(61726)), 3); }) ? TX(6269) : TX(6270))}; invoke(t95247, NM(1601), SITE(61727), t95248, uint32_t(3)); }); });
}
// setCar 6426
Value w6712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46371 = c[0]; Value t95524 = c[1]; if (t95524.undef()) t95524 = Value(1.0); Value limiter_46372 = t95524; 
(void)({ const Value t95525 = car3_46371; set(self, NM(930), t95525, SITE(61923)); t95525; });
(void)({ const Value t95526 = limiter_46372; set(self, NM(2543), t95526, SITE(61924)); t95526; });
Value D9_46373 = ({ const Value t95533 = (truthy(get(self, NM(107), SITE(61927))) ? G.PLAIN_132 : ({ const Value t95532 = ({ const Value t95531 = ({ const Value t95527 = G.EXTRA_136; ({ const Value t95528[] = {Value(function(w6713, "", 1, {self}, 2))}; invoke(t95527, NM(355), SITE(61925), t95528, uint32_t(1)); }); }); truthy(t95531) ? t95531 : ({ Value t95530 = G.DIALS_134; element(t95530, ({ const Value t95529[] = {get(car3_46371, NM(110), SITE(61926))}; call(G.bodyOf_87, undefined, t95529, uint32_t(1)); })); }); }); truthy(t95532) ? t95532 : G.PLAIN_132; })); set(self, NM(217), t95533, SITE(61928)); t95533; }); Value red_46374 = get(car3_46371, NM(1844), SITE(61929));
Value major_46375 = ({ const Value t95539 = ({ Value t95535; t95535 = ({ const Value t95536 = D9_46373; const Value t95537 = get(t95536, NM(2534), SITE(61930)); if (t95537.none()) goto L95534; ({ const Value t95538[] = {red_46374}; call(t95537, t95536, t95538, uint32_t(1)); }); }); L95534: t95535; }); truthy(t95539) ? t95539 : Value((less(red_46374, Value(12500.0), 1) ? 2000.0 : (less(red_46374, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46376 = ({ const Value t95540 = get(D9_46373, NM(1505), SITE(61931)); truthy(t95540) ? t95540 : Value((less(red_46374, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46377 = (truthy(({ const bool t95543 = ({ Value t95542 = ({ const Value t95541[] = {get(car3_46371, NM(110), SITE(61932))}; call(G.bodyOf_87, undefined, t95541, uint32_t(1)); }); !equal(t95542, get(car3_46371, NM(110), SITE(61933))); }); !t95543 ? Value(t95543) : Value(Jmod(num(major_46375), num(by3_46376))); })) ? Value(100.0) : by3_46376); Value max12_46378 = ({ const Value t95549 = ({ Value t95545; t95545 = ({ const Value t95546 = D9_46373; const Value t95547 = get(t95546, NM(288), SITE(61934)); if (t95547.none()) goto L95544; ({ const Value t95548[] = {red_46374, limiter_46372}; call(t95547, t95546, t95548, uint32_t(2)); }); }); L95544: t95545; }); truthy(t95549) ? t95549 : Value((std::ceil(((num(red_46374) * Jmax(1.1, (num(limiter_46372) * 1.05))) / num(major_46375))) * num(major_46375))); }); Value sc_46379 = ({ const Value t95550 = get(D9_46373, NM(1146), SITE(61935)); truthy(t95550) ? t95550 : Value(object()); });
(void)({ const Value t95560 = ({ Obj* t95551 = object(11); t95551->put(NM(7), Value(0.0)); t95551->put(NM(8), Value(0.0)); t95551->put(NM(126), Value(80.0)); t95551->put(NM(2504), Value((-130.0))); t95551->put(NM(2505), Value(130.0)); copyInto(t95551, sc_46379); t95551->put(NM(438), ({ const Value t95557 = ({ Value t95553; t95553 = ({ const Value t95554 = sc_46379; const Value t95555 = get(t95554, NM(438), SITE(61936)); if (t95555.none()) goto L95552; ({ const Value t95556[] = {red_46374}; call(t95555, t95554, t95556, uint32_t(1)); }); }); L95552: t95553; }); truthy(t95557) ? t95557 : null; })); t95551->put(NM(2534), major_46375); t95551->put(NM(2510), mult_46377); t95551->put(NM(288), max12_46378); t95551->put(NM(1097), ({ const Value t95559 = ({ Value t95558 = G.RED_145; element(t95558, get(car3_46371, NM(110), SITE(61937))); }); truthy(t95559) ? t95559 : red_46374; })); Value{t95551}; }); set(self, NM(601), t95560, SITE(61938)); t95560; });
(void)({ const Value t95561 = max12_46378; set(self, NM(288), t95561, SITE(61939)); t95561; });
(void)({ const bool t95562 = true; set(get(self, NM(77), SITE(61940)), NM(2362), Value(t95562), SITE(61941)); t95562; });
(void)({ const double t95563 = 0.0; set(self, NM(420), Value(t95563), SITE(61942)); t95563; });
(void)({ const Value t95564 = get(self, NM(760), SITE(61943)); invoke(t95564, NM(178), SITE(61944), nullptr, uint32_t(0)); });
(void)({ const Value t95565 = get(self, NM(565), SITE(61945)); set(self, NM(329), t95565, SITE(61946)); t95565; });
(void)({ const Value t95566 = get(self, NM(107), SITE(61947)); set(self, NM(2544), t95566, SITE(61948)); t95566; });
return undefined;
}
// function 7405
Value w6813(const Call& c) { (void)c;     Value c2_46859 = c[0]; 
return ({ Value t96534 = get(c2_46859, NM(7), SITE(62920)); add(t96534, f6811(c2_46859)); });
}
// angle 7529
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46953 = c[0]; Value v_46954 = c[1]; 
double e_46955 = (({ Value t96713 = get(c2_46953, NM(624), SITE(63127)); (num(t96713) - num(get(c2_46953, NM(1054), SITE(63128)))); }) * 0.014);
(void)(v_46954 = ({ const Value t96714[] = {v_46954, Value((num(get(c2_46953, NM(1054), SITE(63129))) - e_46955)), add(get(c2_46953, NM(624), SITE(63130)), Value(e_46955))}; call(G.clamp3_148, undefined, t96714, uint32_t(3)); }));
if (truthy(get(c2_46953, NM(335), SITE(63131)))) {
{
Value b_46956 = get(c2_46953, NM(335), SITE(63132));
{ double i_46957 = 1.0;
for (; ({ double t96716 = i_46957; less(Value(t96716), lengthOf(b_46956, SITE(63133)), 0); }); (i_46957 = (i_46957 + 1.0))) {
if ((({ Value t96717 = v_46954; less(t96717, element(element(b_46956, i_46957), 0.0), 2); }) || ({ double t96718 = i_46957; (t96718 == (num(lengthOf(b_46956, SITE(63134))) - 1.0)); }))) {
return ({ const Value t96719[] = {({ const Value t96720[] = {element(element(b_46956, (i_46957 - 1.0)), 1.0), element(element(b_46956, i_46957), 1.0), Value(({ double t96723 = ({ Value t96721 = v_46954; (num(t96721) - num(element(element(b_46956, (i_46957 - 1.0)), 0.0))); }); (t96723 / ({ Value t96722 = element(element(b_46956, i_46957), 0.0); (num(t96722) - num(element(element(b_46956, (i_46957 - 1.0)), 0.0))); })); }))}; call(G.mix2_149, undefined, t96720, uint32_t(3)); })}; call(G.rad_150, undefined, t96719, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96724[] = {({ const Value t96725[] = {element(get(c2_46953, NM(95), SITE(63135)), 0.0), element(get(c2_46953, NM(95), SITE(63136)), 1.0), Value(({ double t96728 = ({ Value t96726 = v_46954; (num(t96726) - num(get(c2_46953, NM(1054), SITE(63137)))); }); (t96728 / ({ Value t96727 = get(c2_46953, NM(624), SITE(63138)); (num(t96727) - num(get(c2_46953, NM(1054), SITE(63139)))); })); }))}; call(G.mix2_149, undefined, t96725, uint32_t(3)); })}; call(G.rad_150, undefined, t96724, uint32_t(1)); });
}
// function 7738
Value w6866(const Call& c) { (void)c;   Box* list5_47072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47065 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47101 = c[0]; Value i_47102 = c[1]; 
return Value(((!truthy(i_47102) || ({ double t97107 = std::fabs(({ Value t97103 = element(a2_47101, 1.0); (num(t97103) - num(element(({ Value t97102 = list5_47072->v; element(t97102, (num(i_47102) - 1.0)); }), 1.0))); })); (t97107 > ({ double t97106 = (num(({ Value t97105 = element(a2_47101, 3.0); add(t97105, element(({ Value t97104 = list5_47072->v; element(t97104, (num(i_47102) - 1.0)); }), 3.0)); })) / 2.0); (t97106 + (num(h4_47065->v) * 0.34)); })); })) || ({ double t97110 = std::fabs(({ Value t97109 = element(a2_47101, 2.0); (num(t97109) - num(element(({ Value t97108 = list5_47072->v; element(t97108, (num(i_47102) - 1.0)); }), 2.0))); })); (t97110 > (num(h4_47065->v) * 1.2)); })));
}
// smear 8815
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47578 = c[0]; 
return Value((truthy(({ const Value t98450 = get(self, NM(101), SITE(64694)); !truthy(t98450) ? t98450 : ({ const Value t98449[] = {TX(6456)}; call(G.lively_269, undefined, t98449, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64693)))) * 0.02) * num(k_47578)) : 0.0));
}
// constructor 9516
Value w7035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99014 = construct(global(NM(396), SITE(65183)), nullptr, uint32_t(0)); set(self, NM(235), t99014, SITE(65184)); t99014; });
(void)({ const double t99015 = 0.0; set(self, NM(2414), Value(t99015), SITE(65185)); t99015; });
(void)({ const double t99016 = 0.0; set(self, NM(115), Value(t99016), SITE(65186)); t99016; });
return self;
}
// n 9551
Value w7042(const Call& c) { (void)c;      
return Value(16.0);
}
// function 11603
Value w7141(const Call& c) { (void)c;   const Value K_48357 = c.fn->held_()[0];  Value q2_48358 = c[0]; 
return ({ const Value t99657 = K_48357; ({ const Value t99658[] = {({ const Value t99659 = K_48357; ({ const Value t99660[] = {({ const Value t99661 = get(K_48357, NM(171), SITE(65682)); ({ const Value t99662[] = {q2_48358}; invoke(t99661, NM(267), SITE(65683), t99662, uint32_t(1)); }); }), get(get(K_48357, NM(171), SITE(65684)), NM(78), SITE(65685)), Value(0.14)}; invoke(t99659, NM(234), SITE(65686), t99660, uint32_t(3)); }); })}; invoke(t99657, NM(233), SITE(65687), t99658, uint32_t(1)); }); });
}
// ground2 11936
Value w7174(const Call& c) { (void)c;     Value K_48606 = c[0]; Value X_48607 = c[1]; 
Value h4_48608 = Value(array());
{ double e_48609 = 0.0;
for (; (e_48609 < 7.0); (e_48609 = (e_48609 + 1.0))) {
(void)({ const Value t100346 = h4_48608; ({ const Value t100347[] = {({ const Value t100348 = get(K_48606, NM(78), SITE(66128)); ({ const Value t100349[] = {Value(({ double t100350 = (num(X_48607) - 27.0); (t100350 + (e_48609 * 9.0)); })), Value(53.0)}; invoke(t100348, NM(53), SITE(66129), t100349, uint32_t(2)); }); })}; invoke(t100346, NM(2), SITE(66130), t100347, uint32_t(1)); }); });
} }
return Value(function(w7175, "", 1, {X_48607, K_48606, h4_48608}, 2));
}
// draw 12381
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48836 = c[0]; Value r_48837 = c[1]; Value s2_48838 = c[2]; 
Value q2_48839 = (less(({ const Value t100876[] = {Value(1.0)}; call(r_48837, undefined, t100876, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48840 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100877 = P14_48836; ({ const Value t100878[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48839}; invoke(t100877, NM(82), SITE(66452), t100878, uint32_t(5)); }); });
(void)({ const Value t100879 = P14_48836; ({ const Value t100880[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100881 = P14_48836; ({ const Value t100882[] = {G.TILE2_486}; invoke(t100881, NM(249), SITE(66453), t100882, uint32_t(1)); }); })}; invoke(t100879, NM(245), SITE(66454), t100880, uint32_t(2)); }); });
(void)({ const Value t100883[] = {P14_48836, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48838, Value(0.3)}; call(G.win_489, undefined, t100883, uint32_t(9)); });
(void)({ const Value t100884 = P14_48836; ({ const Value t100885[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48839}; invoke(t100884, NM(82), SITE(66455), t100885, uint32_t(5)); }); });
(void)({ const Value t100886 = P14_48836; ({ const Value t100887[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48839}; invoke(t100886, NM(245), SITE(66456), t100887, uint32_t(2)); }); });
(void)({ const Value t100888 = P14_48836; ({ const Value t100889[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_495}; invoke(t100888, NM(231), SITE(66457), t100889, uint32_t(4)); }); });
(void)({ const Value t100890 = P14_48836; ({ const Value t100891[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100890, NM(82), SITE(66458), t100891, uint32_t(5)); }); });
(void)({ const Value t100892[] = {P14_48836, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48838, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100892, uint32_t(9)); });
for (Walk t100893(listed({Value(0.0), Value(19.0)})); t100893.next();) { Value a2_48841 = t100893.now();
{
(void)({ const Value t100894 = P14_48836; ({ const Value t100895[] = {a2_48841, Value((-2.0)), Value(7.6), Value(34.0), q2_48839}; invoke(t100894, NM(82), SITE(66459), t100895, uint32_t(5)); }); });
for (Walk t100896(listed({Value(11.0), Value(22.0), Value(31.0)})); t100896.next();) { Value b_48842 = t100896.now();
(void)({ const Value t100897 = P14_48836; ({ const Value t100898[] = {Value((num(a2_48841) - 0.3)), b_48842, Value(8.2), Value(0.8), w_48840}; invoke(t100897, NM(82), SITE(66460), t100898, uint32_t(5)); }); });
}
(void)({ const Value t100899[] = {P14_48836, add(a2_48841, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48838, a2_48841), Value(0.2)}; call(G.win_489, undefined, t100899, uint32_t(9)); });
(void)({ const Value t100900[] = {P14_48836, add(a2_48841, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48838, a2_48841), Value(1.0)), Value(0.2)}; call(G.win_489, undefined, t100900, uint32_t(9)); });
(void)({ const Value t100901[] = {P14_48836, add(a2_48841, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_491, undefined, t100901, uint32_t(4)); });
(void)({ const Value t100902[] = {P14_48836, a2_48841, Value(32.0), Value(7.6), G.COPPER_484}; call(G.onion_493, undefined, t100902, uint32_t(5)); });
}
}
return undefined;
}
// function 12502
Value w7225(const Call& c) { (void)c;   const Value used_48882 = c.fn->held_()[0];  Value a2_48896 = c[0]; Value b_48897 = c[1]; 
return (({ Value t101050 = f7224(b_48897, used_48882); less(t101050, f7224(a2_48896, used_48882), 0); }) ? b_48897 : a2_48896);
}
// hospice 13543
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49351 = c[0]; Value i_49352 = c[1]; Value T4_49353 = c[2]; 
const Value t102164 = K_49351; needObject(t102164); Value c2_49354 = get(t102164, NM(128), SITE(67286)); Value css12_49355 = get(t102164, NM(233), SITE(67287)); Value L3_49356 = get(t102164, NM(171), SITE(67288)); const Value t102165 = T4_49353; needObject(t102165); Value m3_49357 = get(t102165, NM(235), SITE(67289)); Value X_49358 = get(t102165, NM(83), SITE(67290)); Value y_49359 = get(t102165, NM(8), SITE(67291)); Value mat5_49360 = ({ const Value t102166[] = {K_49351}; call(G.near2_544, undefined, t102166, uint32_t(1)); }); double nw_49361 = (6.0 + Jmod(num(get(i_49352, NM(106), SITE(67292))), 4.0)); double nf_49362 = (2.0 + Jmod(double(i32(num(get(i_49352, NM(106), SITE(67293)))) >> (u32(2.0) & 31)), 3.0)); double w_49363 = (1.0 + (nw_49361 * 2.9)); double H0_49364 = (0.4 + (nf_49362 * 2.6)); double form2_49365 = Jmod(double(i32(num(get(i_49352, NM(106), SITE(67294)))) >> (u32(4.0) & 31)), 3.0); Value side7_49366 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49365); Value shut3_49367 = ({ Value t102167 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102167, Jmod(double(i32(num(get(i_49352, NM(106), SITE(67295)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102168 = get(K_49351, NM(239), SITE(67296)); set(c2_49354, NM(158), t102168, SITE(67297)); t102168; });
(void)({ const double t102169 = 1.0; set(c2_49354, NM(162), Value(t102169), SITE(67298)); t102169; });

(void)({ Value t102172 = ((form2_49365 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49364)}), listed({Value((w_49363 / 2.0)), Value((H0_49364 + (w_49363 * 0.2)))}), listed({Value(w_49363), Value(H0_49364)}), listed({Value(w_49363), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49364)}), listed({Value(w_49363), Value(H0_49364)}), listed({Value(w_49363), Value(0.0)})})); f7304(t102172, ({ const Value t102170[] = {({ Value t102171 = G.PLASTER_541; element(t102171, Jmod(num(get(i_49352, NM(106), SITE(67299))), 4.0)); })}; call(mat5_49360, undefined, t102170, uint32_t(1)); }), c2_49354, X_49358, m3_49357, y_49359); });
(void)({ Value t102175 = ((form2_49365 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49364 - 0.6))}), listed({Value((w_49363 / 2.0)), Value(((H0_49364 + (w_49363 * 0.2)) + 0.5))}), listed({Value((w_49363 + 1.0)), Value((H0_49364 - 0.6))}), listed({Value((w_49363 / 2.0)), Value(((H0_49364 + (w_49363 * 0.2)) - 0.5))})}) : ((form2_49365 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49364 - 0.2))}), listed({Value(0.6), Value((H0_49364 + 2.6))}), listed({Value(2.4), Value((H0_49364 + 4.0))}), listed({Value((w_49363 - 2.4)), Value((H0_49364 + 4.0))}), listed({Value((w_49363 - 0.6)), Value((H0_49364 + 2.6))}), listed({Value((w_49363 + 0.5)), Value((H0_49364 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49364 - 0.2))}), listed({Value(1.6), Value((H0_49364 + 3.4))}), listed({Value((w_49363 - 1.6)), Value((H0_49364 + 3.4))}), listed({Value((w_49363 + 0.8)), Value((H0_49364 - 0.2))})}))); f7304(t102175, (less(get(K_49351, NM(332), SITE(67300)), Value(0.3), 1) ? ({ const Value t102173[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49360, undefined, t102173, uint32_t(1)); }) : ({ const Value t102174[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49360, undefined, t102174, uint32_t(1)); })), c2_49354, X_49358, m3_49357, y_49359); });
(void)({ Value t102177 = listed({listed({Value(w_49363), Value(0.0)}), listed({Value(w_49363), Value(3.2)}), listed({Value((w_49363 + 7.0)), Value(3.2)}), listed({Value((w_49363 + 7.0)), Value(0.0)})}); f7304(t102177, ({ const Value t102176[] = {side7_49366}; call(mat5_49360, undefined, t102176, uint32_t(1)); }), c2_49354, X_49358, m3_49357, y_49359); });
{ double f3_49374 = 0.0;
for (; (f3_49374 < nf_49362); (f3_49374 = (f3_49374 + 1.0))) {
{ double e_49375 = 0.0;
for (; (e_49375 < nw_49361); (e_49375 = (e_49375 + 1.0))) {
{
(void)({ const Value t102190 = ({ const Value t102180[] = {({ const Value t102181[] = {K_49351, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102182 = L3_49356; ({ const Value t102183[] = {({ const Value t102184 = T4_49353; ({ const Value t102185[] = {Value(4.0), Value(({ double t102186 = (e_49375 * 3.0); (t102186 + f3_49374); }))}; invoke(t102184, NM(126), SITE(67301), t102185, uint32_t(2)); }); }), ({ const Value t102187 = T4_49353; ({ const Value t102188[] = {Value(14.0), Value(({ double t102189 = (e_49375 * 3.0); (t102189 + f3_49374); }))}; invoke(t102187, NM(126), SITE(67302), t102188, uint32_t(2)); }); })}; invoke(t102182, NM(269), SITE(67303), t102183, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102181, uint32_t(3)); })}; call(css12_49355, undefined, t102180, uint32_t(1)); }); set(c2_49354, NM(25), t102190, SITE(67304)); t102190; });
(void)({ const Value t102191 = c2_49354; ({ const Value t102192[] = {add(X_49358, Value(((1.2 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((1.0 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102191, NM(44), SITE(67305), t102192, uint32_t(4)); }); });
(void)({ const Value t102194 = ({ const Value t102193[] = {shut3_49367}; call(mat5_49360, undefined, t102193, uint32_t(1)); }); set(c2_49354, NM(25), t102194, SITE(67306)); t102194; });
(void)({ const Value t102195 = c2_49354; ({ const Value t102196[] = {add(X_49358, Value(((0.75 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((0.38 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102195, NM(44), SITE(67307), t102196, uint32_t(4)); }); });
(void)({ const Value t102197 = c2_49354; ({ const Value t102198[] = {add(X_49358, Value(((2.27 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((0.38 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102197, NM(44), SITE(67308), t102198, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102201 = ({ const Value t102199 = K_49351; ({ const Value t102200[] = {Value(Jmin(15.0, (1.9 * num(m3_49357)))), Value(700.0)}; invoke(t102199, NM(283), SITE(67309), t102200, uint32_t(2)); }); }); set(c2_49354, NM(24), t102201, SITE(67310)); t102201; });
(void)({ const Value t102204 = (less(get(K_49351, NM(332), SITE(67311)), Value(0.3), 1) ? ({ const Value t102202[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49360, undefined, t102202, uint32_t(1)); }) : ({ const Value t102203[] = {((form2_49365 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49360, undefined, t102203, uint32_t(1)); })); set(c2_49354, NM(25), t102204, SITE(67312)); t102204; });
(void)({ const Value t102205 = TX(11); set(c2_49354, NM(28), t102205, SITE(67313)); t102205; });
(void)({ const Value t102206 = c2_49354; ({ const Value t102207[] = {({ Value t102208 = listed({TX(6520), TX(6521), TX(6522), TX(6523), TX(6524)}); element(t102208, Jmod(num(get(i_49352, NM(106), SITE(67314))), 5.0)); }), add(X_49358, Value(((w_49363 / 2.0) * num(m3_49357)))), Value((num(y_49359) - (((form2_49365 == 1.0) ? (H0_49364 - 0.1) : (H0_49364 + 0.8)) * num(m3_49357))))}; invoke(t102206, NM(29), SITE(67315), t102207, uint32_t(3)); }); });
(void)({ const Value t102209 = TX(12); set(c2_49354, NM(28), t102209, SITE(67316)); t102209; });
(void)({ const Value t102211 = ({ const Value t102210[] = {G.WARM6_539, Value((0.25 + (0.6 * num(get(L3_49356, NM(203), SITE(67317))))))}; call(css12_49355, undefined, t102210, uint32_t(2)); }); set(c2_49354, NM(25), t102211, SITE(67318)); t102211; });
(void)({ const Value t102212 = c2_49354; ({ const Value t102213[] = {add(X_49358, Value(((w_49363 + 1.0) * num(m3_49357)))), Value((num(y_49359) - (2.5 * num(m3_49357)))), Value((5.0 * num(m3_49357))), Value((1.5 * num(m3_49357)))}; invoke(t102212, NM(44), SITE(67319), t102213, uint32_t(4)); }); });
(void)({ double t102214 = (num(X_49358) - (3.0 * num(m3_49357))); f230(K_49351, Value(t102214), y_49359, m3_49357, 8.0, get(i_49352, NM(106), SITE(67320))); });
(void)({ double t102215 = (num(X_49358) - (5.5 * num(m3_49357))); f230(K_49351, Value(t102215), y_49359, m3_49357, 8.0, add(get(i_49352, NM(106), SITE(67321)), Value(1.0))); });
if (less(get(K_49351, NM(332), SITE(67322)), Value(0.6), 0)) {
{
Value P14_49376 = get(get(get(get(K_49351, NM(119), SITE(67323)), NM(78), SITE(67324)), NM(586), SITE(67325)), NM(267), SITE(67326)); Value H6_49377 = Value(function(w7306, "H6", 1, {K_49351, i_49352}, 2));
{ double e_49379 = 0.0;
for (; (e_49379 < 5.0); (e_49379 = (e_49379 + 1.0))) {
{
Value k_49380 = ({ Value t102218 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102218, Jmod(num(({ double t102217 = e_49379; add(Value(t102217), get(i_49352, NM(106), SITE(67327))); })), 5.0)); });
if (!equal(k_49380, TX(1969))) {
(void)({ const Value t102219 = K_49351; ({ const Value t102220[] = {made(SHAPE(434), {k_49380, ({ Value t102221 = add(get(i_49352, NM(77), SITE(67328)), Value(11.0)); add(t102221, Value((e_49379 * 5.6))); }), Value((truthy(double(i32(e_49379) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49376, ({ Value t102223 = ({ double t102222 = (e_49379 * 5.0); add(Value(t102222), get(i_49352, NM(106), SITE(67329))); }); Jmod(num(t102223), num(lengthOf(P14_49376, SITE(67330)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49352, NM(108), SITE(67331))) - 3.0)), H6_49377}; invoke(t102219, NM(1475), SITE(67332), t102220, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49381 = 0.0;
for (; (e_49381 < 6.0); (e_49381 = (e_49381 + 1.0))) {
if (({ Value t102227 = get(L3_49356, NM(352), SITE(67333)); less(t102227, Value(((-1.0) - (5.0 * num(({ const Value t102225 = T4_49353; ({ const Value t102226[] = {Value(8.0), Value(e_49381)}; invoke(t102225, NM(126), SITE(67334), t102226, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49382 = ({ const Value t102228[] = {K_49351, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102229 = T4_49353; ({ const Value t102230[] = {Value(9.0), Value(e_49381)}; invoke(t102229, NM(126), SITE(67335), t102230, uint32_t(2)); }); })) * 2.0))}; call(G.loop_547, undefined, t102228, uint32_t(5)); });
(void)({ const Value t102231 = K_49351; ({ const Value t102232[] = {({ Value t102234 = ({ Value t102233 = add(get(i_49352, NM(77), SITE(67336)), Value(2.0)); add(t102233, Value((e_49381 * 5.0))); }); add(t102234, (truthy(double(i32(e_49381) & i32(1.0))) ? get(a2_49382, NM(7), SITE(67337)) : Value(0.0))); }), Value((num(get(i_49352, NM(108), SITE(67338))) - 4.2)), ({ Obj* t102235 = object(6); copyInto(t102235, ({ const Value t102236 = K_49351; ({ const Value t102237[] = {({ Value t102238 = get(i_49352, NM(106), SITE(67339)); add(t102238, Value(e_49381)); })}; invoke(t102236, NM(353), SITE(67340), t102237, uint32_t(1)); }); })); t102235->put(NM(114), get(a2_49382, NM(114), SITE(67341))); t102235->put(NM(111), (truthy(double(i32(e_49381) & i32(1.0))) ? Value(((num(get(a2_49382, NM(80), SITE(67342))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102235->put(NM(113), (truthy(double(i32(e_49381) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102239 = listed({TX(623), TX(624), TX(59)}); element(t102239, Jmod(e_49381, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102235->put(NM(57), ({ Value t102240 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102240, Jmod(e_49381, 3.0)); })); t102235->put(NM(143), Value(Jmod(e_49381, 3.0))); Value{t102235}; })}; invoke(t102231, NM(125), SITE(67343), t102232, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 13718
Value w7323(const Call& c) { (void)c;   const Value z_49486 = c.fn->held_()[0]; const double z2_49488 = num(c.fn->held_()[1]); const Value i_49481 = c.fn->held_()[2]; const double up6_49487 = num(c.fn->held_()[3]); const Value K_49480 = c.fn->held_()[4]; const double w_49489 = num(c.fn->held_()[5]);  Value e_49495 = c[0]; 
return f7322((num(e_49495) / 12.0), z_49486, z2_49488, i_49481, up6_49487, K_49480, w_49489);
}
// hops 16562
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value K_50924 = c[0]; Value l_50925 = c[1]; Value T4_50926 = c[2]; 
const Value t106961 = K_50924; needObject(t106961); Value c2_50927 = get(t106961, NM(128), SITE(70450)); Value css12_50928 = get(t106961, NM(233), SITE(70451)); Value mixc16_50929 = get(t106961, NM(234), SITE(70452)); Value L3_50930 = get(t106961, NM(171), SITE(70453)); const Value t106962 = T4_50926; needObject(t106962); Value m3_50931 = get(t106962, NM(235), SITE(70454)); Value doy_50932 = ({ const Value t106963[] = {K_50924}; call(G.doyOf_400, undefined, t106963, uint32_t(1)); }); Value up6_50933 = ({ const Value t106964[] = {doy_50932, Value(118.0), Value(190.0)}; call(G.ease_223, undefined, t106964, uint32_t(3)); }); double on13_50934 = (num(up6_50933) * (1.0 - num(({ const Value t106965[] = {doy_50932, Value((236.0 + (20.0 * num(({ const Value t106966 = T4_50926; ({ const Value t106967[] = {Value(1.0)}; invoke(t106966, NM(126), SITE(70455), t106967, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t106968 = T4_50926; ({ const Value t106969[] = {Value(1.0)}; invoke(t106968, NM(126), SITE(70456), t106969, uint32_t(1)); }); })))))}; call(G.ease_223, undefined, t106965, uint32_t(3)); })))); double H6_50935 = 7.0;
(void)({ const Value t106970 = c2_50927; invoke(t106970, NM(159), SITE(70457), nullptr, uint32_t(0)); });
for (Walk t106971(l_50925); t106971.next();) { Value p_50937 = t106971.now();
if ((Jmod(num(get(p_50937, NM(110), SITE(70458))), 4.0) == 0.0)) {
{
(void)({ const Value t106972 = c2_50927; ({ const Value t106973[] = {get(p_50937, NM(7), SITE(70459)), get(p_50937, NM(8), SITE(70460))}; invoke(t106972, NM(166), SITE(70461), t106973, uint32_t(2)); }); });
(void)({ const Value t106974 = c2_50927; ({ const Value t106975[] = {get(p_50937, NM(7), SITE(70462)), Value(({ Value t106976 = get(p_50937, NM(8), SITE(70463)); (num(t106976) - (H6_50935 * num(m3_50931))); }))}; invoke(t106974, NM(165), SITE(70464), t106975, uint32_t(2)); }); });
}
}
}
(void)({ const Value t106979 = ({ const Value t106977 = T4_50926; ({ const Value t106978[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t106977, NM(161), SITE(70465), t106978, uint32_t(1)); }); }); set(c2_50927, NM(158), t106979, SITE(70466)); t106979; });
(void)({ const double t106980 = Jmax(0.9, (0.16 * num(m3_50931))); set(c2_50927, NM(162), Value(t106980), SITE(70467)); t106980; });
(void)({ const Value t106981 = c2_50927; invoke(t106981, NM(163), SITE(70468), nullptr, uint32_t(0)); });
(void)({ const Value t106982 = c2_50927; invoke(t106982, NM(159), SITE(70469), nullptr, uint32_t(0)); });
(void)({ const Value t106983 = c2_50927; ({ const Value t106984[] = {get(element(l_50925, 0.0), NM(7), SITE(70470)), Value(({ Value t106985 = get(element(l_50925, 0.0), NM(8), SITE(70471)); (num(t106985) - (H6_50935 * num(m3_50931))); }))}; invoke(t106983, NM(166), SITE(70472), t106984, uint32_t(2)); }); });
for (Walk t106986(l_50925); t106986.next();) { Value p_50938 = t106986.now();
(void)({ const Value t106987 = c2_50927; ({ const Value t106988[] = {get(p_50938, NM(7), SITE(70473)), Value(({ Value t106989 = get(p_50938, NM(8), SITE(70474)); (num(t106989) - (H6_50935 * num(m3_50931))); }))}; invoke(t106987, NM(165), SITE(70475), t106988, uint32_t(2)); }); });
}
if (equal(get(element(l_50925, 0.0), NM(110), SITE(70476)), Value(0.0))) {
{
(void)({ const Value t106990 = c2_50927; ({ const Value t106991[] = {get(element(l_50925, 0.0), NM(7), SITE(70477)), Value(({ Value t106992 = get(element(l_50925, 0.0), NM(8), SITE(70478)); (num(t106992) - (H6_50935 * num(m3_50931))); }))}; invoke(t106990, NM(166), SITE(70479), t106991, uint32_t(2)); }); });
(void)({ const Value t106993 = c2_50927; ({ const Value t106994[] = {Value(({ Value t106995 = get(element(l_50925, 0.0), NM(7), SITE(70480)); (num(t106995) - (3.0 * num(m3_50931))); })), get(element(l_50925, 0.0), NM(8), SITE(70481))}; invoke(t106993, NM(165), SITE(70482), t106994, uint32_t(2)); }); });
}
}
(void)({ const Value t106996 = get(T4_50926, NM(239), SITE(70483)); set(c2_50927, NM(158), t106996, SITE(70484)); t106996; });
(void)({ const double t106997 = 0.7; set(c2_50927, NM(162), Value(t106997), SITE(70485)); t106997; });
(void)({ const Value t106998 = c2_50927; invoke(t106998, NM(163), SITE(70486), nullptr, uint32_t(0)); });
if ((on13_50934 < 0.04)) {
return undefined;
}
double h4_50936 = (H6_50935 * Jmin(1.0, (on13_50934 * 1.05)));
(void)({ const Value t106999 = c2_50927; invoke(t106999, NM(159), SITE(70487), nullptr, uint32_t(0)); });
for (Walk t107000(l_50925); t107000.next();) { Value p_50939 = t107000.now();
{
double w_50940 = ((0.16 + (0.3 * on13_50934)) * num(m3_50931)); double lean5_50941 = (((truthy(double(i32(num(get(p_50939, NM(110), SITE(70488)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50931)); double n3_50942 = 7.0;
{ double e_50943 = 0.0;
for (; (e_50943 <= n3_50942); (e_50943 = (e_50943 + 1.0))) {
{
double u_50944 = (e_50943 / n3_50942);
(void)({ const Value t107002 = c2_50927; const Value t107003 = element(t107002, (truthy(e_50943) ? TX(102) : TX(103))); ({ const Value t107004[] = {Value(({ Value t107006 = add(get(p_50939, NM(7), SITE(70489)), Value((lean5_50941 * u_50944))); (num(t107006) - ((w_50940 * (0.55 + (0.5 * num(({ const Value t107005[] = {get(p_50939, NM(110), SITE(70490)), Value(e_50943), get(T4_50926, NM(236), SITE(70491))}; call(G.hash_224, undefined, t107005, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50944)))); })), Value(({ Value t107007 = get(p_50939, NM(8), SITE(70492)); (num(t107007) - ((u_50944 * h4_50936) * num(m3_50931))); }))}; call(t107003, t107002, t107004, uint32_t(2)); }); });
}
} }
{ double e_50945 = n3_50942;
for (; (e_50945 >= 0.0); (e_50945 = (e_50945 - 1.0))) {
{
double u_50946 = (e_50945 / n3_50942);
(void)({ const Value t107009 = c2_50927; ({ const Value t107010[] = {({ Value t107012 = add(get(p_50939, NM(7), SITE(70493)), Value((lean5_50941 * u_50946))); add(t107012, Value(((w_50940 * (0.55 + (0.5 * num(({ const Value t107011[] = {get(p_50939, NM(110), SITE(70494)), Value(e_50945), add(get(T4_50926, NM(236), SITE(70495)), Value(1.0))}; call(G.hash_224, undefined, t107011, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50946))))); }), Value(({ Value t107013 = get(p_50939, NM(8), SITE(70496)); (num(t107013) - ((u_50946 * h4_50936) * num(m3_50931))); }))}; invoke(t107009, NM(165), SITE(70497), t107010, uint32_t(2)); }); });
}
} }
(void)({ const Value t107014 = c2_50927; invoke(t107014, NM(164), SITE(70498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107023 = ({ const Value t107015[] = {({ const Value t107016[] = {({ const Value t107017 = K_50924; ({ const Value t107018[] = {get(T4_50926, NM(108), SITE(70499)), ({ const Value t107019 = L3_50930; ({ const Value t107020[] = {({ const Value t107021[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107022[] = {doy_50932, Value(215.0), Value(245.0)}; call(G.ease_223, undefined, t107022, uint32_t(3)); })}; call(mixc16_50929, undefined, t107021, uint32_t(3)); })}; invoke(t107019, NM(267), SITE(70500), t107020, uint32_t(1)); }); })}; invoke(t107017, NM(284), SITE(70501), t107018, uint32_t(2)); }); }), get(L3_50930, NM(78), SITE(70502)), Value((0.35 * num(get(L3_50930, NM(203), SITE(70503)))))}; call(mixc16_50929, undefined, t107016, uint32_t(3)); })}; call(css12_50928, undefined, t107015, uint32_t(1)); }); set(c2_50927, NM(25), t107023, SITE(70504)); t107023; });
(void)({ const Value t107024 = c2_50927; invoke(t107024, NM(161), SITE(70505), nullptr, uint32_t(0)); });
if (less(m3_50931, Value(3.0), 1)) {
{
(void)({ const Value t107025 = get(T4_50926, NM(239), SITE(70506)); set(c2_50927, NM(158), t107025, SITE(70507)); t107025; });
(void)({ const double t107026 = 0.6; set(c2_50927, NM(162), Value(t107026), SITE(70508)); t107026; });
(void)({ const Value t107027 = c2_50927; invoke(t107027, NM(31), SITE(70509), nullptr, uint32_t(0)); });
(void)({ const Value t107028 = c2_50927; const Value t107030 = get(t107028, NM(45), SITE(70510)); const double t107031 = (num(t107030) * 0.35); set(t107028, NM(45), Value(t107031), SITE(70511)); t107031; });
(void)({ const Value t107032 = c2_50927; invoke(t107032, NM(163), SITE(70512), nullptr, uint32_t(0)); });
(void)({ const Value t107033 = c2_50927; invoke(t107033, NM(38), SITE(70513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 19714
Value w7698(const Call& c) { (void)c;   const Value c2_51854 = c.fn->held_()[0];  Value q2_51856 = c[0]; Value i_51857 = c[1]; 
return ({ const Value t109122 = c2_51854; const Value t109123 = element(t109122, (truthy(i_51857) ? TX(102) : TX(103))); ({ const Value t109124[] = {element(q2_51856, 0.0), element(q2_51856, 1.0)}; call(t109123, t109122, t109124, uint32_t(2)); }); });
}
// function 20558
Value w7730(const Call& c) { (void)c;   const Value h4_51949 = c.fn->held_()[0];  Value n3_51950 = c[0]; 
return ({ const Value t109314[] = {({ const Value t109315 = h4_51949; ({ const Value t109316[] = {n3_51950, add(n3_51950, Value(2.0))}; invoke(t109315, NM(211), SITE(71927), t109316, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(71926)), undefined, t109314, uint32_t(2)); });
}
// soon2 20981
Value w7758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52044 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52049 = c[0]; Value f3_52050 = c[1]; 
return ({ const Value t109635 = get(self, NM(1946), SITE(72275)); ({ const Value t109636[] = {made(SHAPE(1313), {o_52049, Value(({ double t109638 = (0.45 + (1.3 * num(({ const Value t109637 = self; invoke(t109637, NM(1269), SITE(72276), nullptr, uint32_t(0)); })))); (t109638 + (num(n3_52044->v) * 0.5)); })), f3_52050})}; invoke(t109635, NM(2), SITE(72277), t109636, uint32_t(1)); }); });
}
// fresh 21229
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109686 = null; set(self, NM(1783), t109686, SITE(72345)); t109686; });
(void)({ const bool t109687 = false; set(self, NM(2715), Value(t109687), SITE(72346)); t109687; });
(void)({ const Value t109688 = null; set(self, NM(2714), t109688, SITE(72347)); t109688; });
(void)({ const Value t109689 = null; set(self, NM(1988), t109689, SITE(72348)); t109689; });
(void)({ const bool t109690 = false; set(self, NM(2716), Value(t109690), SITE(72349)); t109690; });
(void)({ const bool t109691 = false; set(self, NM(2378), Value(t109691), SITE(72350)); t109691; });
(void)({ const Value t109692 = null; set(self, NM(2717), t109692, SITE(72351)); t109692; });
(void)({ const double t109693 = 0.0; set(self, NM(2718), Value(t109693), SITE(72352)); t109693; });
return undefined;
}
// badge 21440
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52189 = c[0]; 
(void)({ const Value t110031 = global(NM(50), SITE(72683)); ({ const Value t110032[] = {o_52189, ({ const Value t110033[] = {get(get(self, NM(830), SITE(72684)), NM(830), SITE(72685))}; call(G.cop_772, undefined, t110033, uint32_t(1)); })}; invoke(t110031, NM(427), SITE(72686), t110032, uint32_t(2)); }); });
return undefined;
}
// step 22046
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52507 = c[0]; Value s2_52508 = c[1]; Value v_52509 = c[2]; Value R3_52510 = c[3]; Value back5_52511 = c[4]; 
Value T4_52512 = get(self, NM(830), SITE(73610)); Value l_52513 = get(self, NM(183), SITE(73611));
if (!truthy(lengthOf(l_52513, SITE(73612)))) {
return undefined;
}
{ double i_52514 = (num(lengthOf(l_52513, SITE(73613))) - 1.0);
for (; (i_52514 >= 0.0); (i_52514 = (i_52514 - 1.0))) {
{
Value o_52515 = element(l_52513, i_52514);
if ((({ const Value t110871 = o_52515; const Value t110873 = get(t110871, NM(2411), SITE(73614)); const double t110874 = (num(t110873) - num(dt_52507)); set(t110871, NM(2411), Value(t110874), SITE(73615)); t110874; }) <= 0.0)) {
{
(void)({ const double t110875 = 0.4; set(o_52515, NM(2411), Value(t110875), SITE(73616)); t110875; });
(void)({ const Value t110878 = ({ const Value t110876 = T4_52512; ({ const Value t110877[] = {o_52515, get(o_52515, NM(77), SITE(73617))}; invoke(t110876, NM(2747), SITE(73618), t110877, uint32_t(2)); }); }); set(o_52515, NM(2313), t110878, SITE(73619)); t110878; });
}
}
(void)({ const Value t110879 = o_52515; const Value t110881 = get(t110879, NM(167), SITE(73620)); const Value t110882 = add(t110881, ({ const Value t110883[] = {Value(({ Value t110884 = get(o_52515, NM(2313), SITE(73621)); (num(t110884) - num(get(o_52515, NM(167), SITE(73622)))); })), Value(((-2.4) * num(dt_52507))), Value((0.9 * num(dt_52507)))}; call(G.clamp4_220, undefined, t110883, uint32_t(3)); })); set(t110879, NM(167), t110882, SITE(73623)); t110882; });
(void)({ const Value t110885 = o_52515; const Value t110887 = get(t110885, NM(77), SITE(73624)); const Value t110888 = add(t110887, Value((num(get(o_52515, NM(167), SITE(73625))) * num(dt_52507)))); set(t110885, NM(77), t110888, SITE(73626)); t110888; });
(void)({ const Value t110889 = o_52515; const Value t110891 = get(t110889, NM(544), SITE(73627)); const Value t110892 = add(t110891, Value((num(get(o_52515, NM(167), SITE(73628))) * num(dt_52507)))); set(t110889, NM(544), t110892, SITE(73629)); t110892; });
(void)({ const Value t110893 = o_52515; const Value t110895 = get(t110893, NM(1136), SITE(73630)); const Value t110896 = add(t110895, dt_52507); set(t110893, NM(1136), t110896, SITE(73631)); t110896; });
double d_52516 = (num(get(o_52515, NM(77), SITE(73632))) - num(s2_52508));
if ((std::fabs(d_52516) > G.REACH_781)) {
{
(void)({ const Value t110897 = l_52513; ({ const Value t110898[] = {Value(i_52514), Value(1.0)}; invoke(t110897, NM(318), SITE(73633), t110898, uint32_t(2)); }); });
continue;
}
}
double dv2_52517 = (num(get(o_52515, NM(167), SITE(73634))) - num(v_52509)); bool ahead3_52518 = (d_52516 > 0.0); double edge5_52519 = (ahead3_52518 ? ({ Value t110900 = add(R3_52510, Value(20.0)); Jmax(num(t110900), (num(({ const Value t110899 = get(o_52515, NM(337), SITE(73635)); truthy(t110899) ? t110899 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52511) - 6.0), ((dv2_52517 > 14.0) ? (40.0 + (dv2_52517 * 9.0)) : 0.0))));
if ((ahead3_52518 ? (d_52516 > edge5_52519) : (d_52516 < edge5_52519))) {
continue;
}
Value q2_52520 = ({ const Value t110901 = get(T4_52512, NM(4), SITE(73636)); ({ const Value t110902[] = {get(o_52515, NM(77), SITE(73637))}; invoke(t110901, NM(116), SITE(73638), t110902, uint32_t(1)); }); });
(void)({ const Value t110903 = q2_52520; set(o_52515, NM(554), t110903, SITE(73639)); t110903; });
(void)({ const Value t110905 = ({ const Value t110904[] = {q2_52520, Value(1.0)}; call(G.lanesOf_239, undefined, t110904, uint32_t(2)); }); set(o_52515, NM(2748), t110905, SITE(73640)); t110905; });
(void)({ const double t110906 = 0.0; set(o_52515, NM(519), Value(t110906), SITE(73641)); t110906; });
(void)({ const Value t110910 = ({ const Value t110909 = ({ const Value t110907 = T4_52512; ({ const Value t110908[] = {o_52515, Value(0.0), q2_52520}; invoke(t110907, NM(447), SITE(73642), t110908, uint32_t(3)); }); }); set(o_52515, NM(504), t110909, SITE(73643)); t110909; }); set(o_52515, NM(53), t110910, SITE(73644)); t110910; });
(void)({ const Value t110913 = ({ const Value t110911 = T4_52512; ({ const Value t110912[] = {o_52515, get(o_52515, NM(77), SITE(73645))}; invoke(t110911, NM(2747), SITE(73646), t110912, uint32_t(2)); }); }); set(o_52515, NM(2313), t110913, SITE(73647)); t110913; });
(void)({ const double t110915 = ({ Value t110914 = get(o_52515, NM(167), SITE(73648)); Jmin(num(t110914), num(get(o_52515, NM(2313), SITE(73649)))); }); set(o_52515, NM(167), Value(t110915), SITE(73650)); t110915; });
if (!truthy(({ const Value t110916 = T4_52512; ({ const Value t110917[] = {o_52515}; invoke(t110916, NM(2749), SITE(73651), t110917, uint32_t(1)); }); }))) {
{
(void)({ const double t110918 = 1.0; set(o_52515, NM(519), Value(t110918), SITE(73652)); t110918; });
if ((less(get(o_52515, NM(2748), SITE(73653)), Value(2.0), 0) || ({ ({ const Value t110922 = ({ const Value t110921 = ({ const Value t110919 = T4_52512; ({ const Value t110920[] = {o_52515, Value(1.0), q2_52520}; invoke(t110919, NM(447), SITE(73654), t110920, uint32_t(3)); }); }); set(o_52515, NM(504), t110921, SITE(73655)); t110921; }); set(o_52515, NM(53), t110922, SITE(73656)); t110922; }); (!truthy(({ const Value t110923 = T4_52512; ({ const Value t110924[] = {o_52515}; invoke(t110923, NM(2749), SITE(73657), t110924, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110925 = add(add(s2_52508, Value(edge5_52519)), Value((ahead3_52518 ? 1.0 : (-1.0)))); set(o_52515, NM(77), t110925, SITE(73658)); t110925; });
continue;
}
}
}
}
if ((!ahead3_52518 && (dv2_52517 > 14.0))) {
(void)({ const double t110927 = Jmax(num(({ const Value t110926 = get(o_52515, NM(337), SITE(73659)); truthy(t110926) ? t110926 : Value(0.0); })), (90.0 + (dv2_52517 * 9.0))); set(o_52515, NM(337), Value(t110927), SITE(73660)); t110927; });
}
(void)({ const Value t110928 = global(NM(50), SITE(73661)); ({ const Value t110929[] = {o_52515, made(SHAPE(1335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52515, NM(2748), SITE(73662))) - 1.0)), Value(false)})}; invoke(t110928, NM(427), SITE(73663), t110929, uint32_t(2)); }); });
(void)({ const Value t110930 = l_52513; ({ const Value t110931[] = {Value(i_52514), Value(1.0)}; invoke(t110930, NM(318), SITE(73664), t110931, uint32_t(2)); }); });
(void)({ const Value t110932 = get(T4_52512, NM(183), SITE(73665)); ({ const Value t110933[] = {o_52515}; invoke(t110932, NM(2), SITE(73666), t110933, uint32_t(1)); }); });
(void)({ Value t110935 = get(self, NM(2746), SITE(73668)); ({ const double t110934 = Jmin(6.0, num(add(element(get(self, NM(2746), SITE(73667)), (ahead3_52518 ? 0.0 : 1.0)), Value(1.0)))); put(t110935, Value((ahead3_52518 ? 0.0 : 1.0)), Value(t110934)); t110934; }); });
({ const Value t110936 = self; const Value t110938 = get(t110936, NM(533), SITE(73669)); const double t110939 = (num(t110938) + 1.0); set(t110936, NM(533), Value(t110939), SITE(73670)); t110939; });
}
} }
return undefined;
}
// waits 22867
Value w7938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52961 = c[0]; Value t_52962 = c[1]; 
return ({ const bool t111897 = (less(t_52962, ({ const Value t111892 = self; ({ const Value t111893[] = {o_52961}; invoke(t111892, NM(1644), SITE(74603), t111893, uint32_t(1)); }); }), 1) && less(t_52962, Value(13.0), 0)); !t111897 ? Value(t111897) : ({ const Value t111895 = o_52961; Value t111894 = get(t111895, NM(2770), SITE(74604)); if (t111894.none()) { t111894 = Value(less(({ const Value t111896 = get(self, NM(830), SITE(74606)); invoke(t111896, NM(1269), SITE(74607), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111895, NM(2770), t111894, SITE(74605)); } t111894; }); });
}
// at 23256
Value w7961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53136 = c[0]; 
return (less(get(o_53136, NM(114), SITE(75282)), Value(0.0), 1) ? get(o_53136, NM(53), SITE(75278)) : ({ Value t112505 = get(o_53136, NM(53), SITE(75279)); add(t112505, get(get(o_53136, NM(554), SITE(75280)), NM(235), SITE(75281))); }));
}
// free 24286
Value w8017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53573 = c[0]; 
Value r_53574 = ({ const Value t114116 = self; ({ const Value t114117[] = {o_53573, Value(1.0), G.F2_827}; invoke(t114116, NM(91), SITE(77209), t114117, uint32_t(3)); }); });
return Value((less(get(r_53574, NM(359), SITE(77210)), Value(4.0), 1) && ({ Value t114119 = get(r_53574, NM(533), SITE(77211)); less(t114119, Value((6.0 + (Jmax(0.0, ({ Value t114118 = get(r_53574, NM(2794), SITE(77212)); (num(t114118) - num(get(o_53573, NM(167), SITE(77213)))); })) * 3.0))), 1); })));
}
// swat 25009
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53825 = c[0]; 
return made(SHAPE(1368), {listed({Value((0.3 + (0.16 * num(({ const Value t114706[] = {Value((num(t_53825) * 11.0))}; call(G.sin2_844, undefined, t114706, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114707[] = {Value((num(t_53825) * 9.0))}; call(G.cos2_845, undefined, t114707, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114708[] = {Value((num(t_53825) * 8.0))}; call(G.sin2_844, undefined, t114708, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114709[] = {Value((num(t_53825) * 4.0))}; call(G.sin2_844, undefined, t114709, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114710[] = {Value((num(t_53825) * 6.0))}; call(G.sin2_844, undefined, t114710, uint32_t(1)); }))))});
}
// at2 28280
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value l_54036 = c[0]; Value x_54037 = c[1]; 
{ double i_54038 = 0.0;
for (; ({ double t115052 = (i_54038 + 1.0); less(Value(t115052), lengthOf(l_54036, SITE(77791)), 0); }); (i_54038 = (i_54038 + 1.0))) {
{
const Value t115053 = listOf(listed({element(l_54036, i_54038), element(l_54036, (i_54038 + 1.0))})); Value a2_54039 = element(t115053, 0.0); Value b_54040 = element(t115053, 1.0);
if (((({ double t115054 = (num(x_54037) - num(element(a2_54039, 0.0))); (t115054 * (num(x_54037) - num(element(b_54040, 0.0)))); }) <= 0.0) && ({ Value t115055 = element(a2_54039, 0.0); !equal(t115055, element(b_54040, 0.0)); }))) {
return ({ const Value t115056[] = {element(a2_54039, 1.0), element(b_54040, 1.0), Value(({ double t115058 = (num(x_54037) - num(element(a2_54039, 0.0))); (t115058 / ({ Value t115057 = element(b_54040, 0.0); (num(t115057) - num(element(a2_54039, 0.0))); })); }))}; call(G.mix3_221, undefined, t115056, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// monkeyWalk 28638
Value w8206(const Call& c) { (void)c;      
return Value(0.4);
}
// hare 28638
Value w8209(const Call& c) { (void)c;     Value run9_54080 = c[0]; 
return Value((truthy(run9_54080) ? 1.5 : 0.93));
}
// step 28991
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value x_54130 = c[0]; Value a2_54131 = c[1]; Value b_54132 = c[2]; 
Value u_54133 = ({ const Value t115221[] = {Value(({ double t115222 = (num(x_54130) - num(a2_54131)); (t115222 / (num(b_54132) - num(a2_54131))); }))}; call(G.clamp4_220, undefined, t115221, uint32_t(1)); });
return Value(({ double t115223 = (num(u_54133) * num(u_54133)); (t115223 * (3.0 - (2.0 * num(u_54133)))); }));
}
// box3 29344
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value x_54363 = c[0]; Value y_54364 = c[1]; Value len2_54365 = c[2]; Value wid_54366 = c[3]; Value t115687 = c[4]; if (t115687.undef()) t115687 = Value(0.0); Value yaw_54367 = t115687; 
return made(SHAPE(89), {x_54363, y_54364, Value((num(len2_54365) / 2.0)), Value((num(wid_54366) / 2.0)), ({ const Value t115688[] = {yaw_54367}; call(G.cos5_994, undefined, t115688, uint32_t(1)); }), ({ const Value t115689[] = {yaw_54367}; call(G.sin5_993, undefined, t115689, uint32_t(1)); })});
}
// bodyOf2 29454
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value o_54388 = c[0]; Value mid5_54389 = c[1]; 
return ({ const Value t115721[] = {get(o_54388, NM(77), SITE(78234)), ({ const Value t115722[] = {Value((num(get(o_54388, NM(77), SITE(78235))) - num(mid5_54389))), ({ const Value t115723 = get(o_54388, NM(854), SITE(78236)); !t115723.none() ? t115723 : get(o_54388, NM(853), SITE(78237)); })}; call(G.lat_1005, undefined, t115722, uint32_t(2)); }), get(o_54388, NM(58), SITE(78238)), ({ const Value t115724[] = {o_54388}; call(G.width_1011, undefined, t115724, uint32_t(1)); }), ({ Value t115728 = ({ const Value t115725 = get(o_54388, NM(602), SITE(78239)); truthy(t115725) ? t115725 : Value(0.0); }); add(t115728, ({ const Value t115726[] = {Value((num(get(o_54388, NM(77), SITE(78240))) - num(mid5_54389))), ({ const Value t115727 = get(o_54388, NM(854), SITE(78241)); !t115727.none() ? t115727 : get(o_54388, NM(853), SITE(78242)); })}; call(G.slope_1009, undefined, t115726, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t115721, uint32_t(5)); });
}
// function 29485
Value w8293(const Call& c) { (void)c;   const Value q3_54405 = c.fn->held_()[0]; const double mid5_54398 = num(c.fn->held_()[1]); const Value T4_54404 = c.fn->held_()[2]; const double far7_54406 = num(c.fn->held_()[3]);  Value q5_54419 = c[0]; 
return listed({q5_54419, get(f8291(q5_54419, q3_54405, mid5_54398, T4_54404, far7_54406), NM(470), SITE(78314))});
}
// outfit 29537
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value K_54429 = c[0]; Value a2_54430 = c[1]; Value t115812 = c[2]; if (t115812.undef()) t115812 = (equal(get(a2_54430, NM(56), SITE(78324)), TX(633)) ? Value(7.0) : get(a2_54430, NM(49), SITE(78323))); Value id_54431 = t115812; 
return ({ Obj* t115813 = object(5); copyInto(t115813, f760(id_54431, a2_54430)); t115813->put(NM(314), get(get(K_54429, NM(171), SITE(78325)), NM(203), SITE(78326))); t115813->put(NM(644), Value(function(w8302, "face", 1, {K_54429}, 2))); copyInto(t115813, (truthy(get(a2_54430, NM(970), SITE(78327))) ? made(SHAPE(1417), {made(SHAPE(1418), {TX(6709), Value(1.0)}), TX(6710), TX(6710), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115813, (truthy(get(a2_54430, NM(57), SITE(78332))) ? made(SHAPE(104), {(truthy(({ const Value t115816 = G.NOTOUT_1039; ({ const Value t115817[] = {get(a2_54430, NM(57), SITE(78330))}; invoke(t115816, NM(57), SITE(78331), t115817, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115815 = ({ Value t115814 = G.PACKET_1034; element(t115814, get(a2_54430, NM(57), SITE(78328))); }); truthy(t115815) ? t115815 : get(a2_54430, NM(57), SITE(78329)); }))}) : Value(0.0))); Value{t115813}; });
}
// room8 30536
Value f8373(Value x_54661, Value l_54652, Value len2_54646, Value lane3_54645, bool rest5_54650) { 
return ({ const Value t116742 = l_54652; ({ const Value t116743[] = {Value(function(w8374, "", 1, {x_54661, len2_54646, lane3_54645, Value(rest5_54650)}, 2))}; invoke(t116742, NM(304), SITE(79078), t116743, uint32_t(1)); }); });
}
// function 31368
Value w8442(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0]; const Value X_54925 = c.fn->held_()[1];  Value a2_54929 = c[0]; Value i_54930 = c[1]; 
return ({ const Value t117845 = a2_54929; ({ const Value t117846[] = {({ Value t117847 = get(S37_54920, NM(7), SITE(80086)); add(t117847, element(X_54925, i_54930)); }), ({ Value t117848 = get(S37_54920, NM(108), SITE(80087)); add(t117848, Value((less(i_54930, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117845, NM(918), SITE(80088), t117846, uint32_t(2)); }); });
}
// function 31385
Value w8445(const Call& c) { (void)c;     Value a2_54937 = c[0]; 
(void)({ const double t117862 = 0.0; set(a2_54937, NM(458), Value(t117862), SITE(80099)); t117862; });
(void)({ const Value t117863 = TX(61); set(a2_54937, NM(113), t117863, SITE(80100)); t117863; });
return undefined;
}
// function 33917
Value w8464(const Call& c) { (void)c;     Value q2_54985 = c[0]; 
return Value(({ const bool t118042 = true; set(q2_54985, NM(928), Value(t118042), SITE(80226)); t118042; }));
}
// function 35948
static Sleeper g8531(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55174 = c[0]; 
(void)({ const Value t119379 = S37_55174; ({ const Value t119380[] = {TX(930), add(get(S37_55174, NM(7), SITE(81182)), Value(1.6)), get(S37_55174, NM(108), SITE(81183))}; invoke(t119379, NM(927), SITE(81184), t119380, uint32_t(3)); }); });
Value a2_55175 = ({ const Value t119381 = S37_55174; ({ const Value t119382[] = {TX(684)}; invoke(t119381, NM(920), SITE(81185), t119382, uint32_t(1)); }); });
(void)({ const Value t119383 = TX(694); set(a2_55175, NM(57), t119383, SITE(81186)); t119383; });
(void)(co_await Each{({ const Value t119384 = a2_55175; ({ const Value t119385[] = {Value((num(get(S37_55174, NM(7), SITE(81187))) - 0.4)), get(S37_55174, NM(108), SITE(81188))}; invoke(t119384, NM(918), SITE(81189), t119385, uint32_t(2)); }); })});
(void)({ const double t119386 = 1.0; set(a2_55175, NM(114), Value(t119386), SITE(81190)); t119386; });
Value hit2_55176 = ({ const Value t119387 = S37_55174; ({ const Value t119388[] = {Value(0.35)}; invoke(t119387, NM(221), SITE(81191), t119388, uint32_t(1)); }); }); Value c2_55177 = ({ const Value t119389 = S37_55174; ({ const Value t119390[] = {TX(694), get(a2_55175, NM(7), SITE(81192)), get(S37_55174, NM(108), SITE(81193)), made(SHAPE(1435), {Value(true)})}; invoke(t119389, NM(927), SITE(81194), t119390, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119391 = a2_55175; ({ const Value t119392[] = {TX(935), Value(1.1)}; invoke(t119391, NM(922), SITE(81195), t119392, uint32_t(2)); }); })});
(void)({ const Value t119393 = ({ 0.0; undefined; }); set(a2_55175, NM(57), t119393, SITE(81196)); t119393; });
(void)({ const bool t119394 = false; set(c2_55177, NM(952), Value(t119394), SITE(81197)); t119394; });
double t_55178 = 0.0;
while ((t_55178 < 1.0)) {
{
(void)(t_55178 = ({ double t119395 = t_55178; (t119395 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119398 = ({ Value t119397 = add(get(a2_55175, NM(7), SITE(81198)), Value(0.3)); add(t119397, Value(({ double t119396 = t_55178; (t119396 * (truthy(hit2_55176) ? 1.7 : 1.15)); }))); }); set(c2_55177, NM(7), t119398, SITE(81199)); t119398; });
(void)({ const double t119401 = Jmax(0.0, ({ double t119400 = (1.4 + (1.6 * t_55178)); (t119400 - ({ double t119399 = (3.0 * t_55178); (t119399 * t_55178); })); })); set(c2_55177, NM(635), Value(t119401), SITE(81200)); t119401; });
}
}
(void)({ const Value t119402 = S37_55174; ({ const Value t119403[] = {(truthy(hit2_55176) ? TX(931) : TX(967)), Value((-22.0)), c2_55177}; invoke(t119402, NM(902), SITE(81201), t119403, uint32_t(3)); }); });
if (truthy(hit2_55176)) {
{
(void)({ const bool t119404 = true; set(c2_55177, NM(928), Value(t119404), SITE(81202)); t119404; });
(void)(co_await Each{({ const Value t119405 = a2_55175; ({ const Value t119406[] = {TX(791), Value(1.8)}; invoke(t119405, NM(922), SITE(81203), t119406, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119407 = 0.0; set(c2_55177, NM(635), Value(t119407), SITE(81204)); t119407; });
(void)(co_await Each{({ const Value t119408 = a2_55175; ({ const Value t119409[] = {TX(926), Value(1.4)}; invoke(t119408, NM(922), SITE(81205), t119409, uint32_t(2)); }); })});
if (truthy(({ const Value t119410 = S37_55174; ({ const Value t119411[] = {Value(0.7)}; invoke(t119410, NM(221), SITE(81206), t119411, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119412 = a2_55175; ({ const Value t119413[] = {Value((num(get(c2_55177, NM(7), SITE(81207))) - 0.3)), get(S37_55174, NM(108), SITE(81208))}; invoke(t119412, NM(918), SITE(81209), t119413, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119414 = a2_55175; ({ const Value t119415[] = {TX(788), Value(1.2)}; invoke(t119414, NM(922), SITE(81210), t119415, uint32_t(2)); }); })});
(void)({ const bool t119416 = true; set(c2_55177, NM(928), Value(t119416), SITE(81211)); t119416; });
(void)(co_await Each{({ const Value t119417 = a2_55175; ({ const Value t119418[] = {add(get(S37_55174, NM(7), SITE(81212)), Value(1.1)), get(S37_55174, NM(108), SITE(81213))}; invoke(t119417, NM(918), SITE(81214), t119418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119419 = a2_55175; ({ const Value t119420[] = {TX(180), Value(1.0)}; invoke(t119419, NM(922), SITE(81215), t119420, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119421 = true; set(c2_55177, NM(928), Value(t119421), SITE(81216)); t119421; });
(void)({ const Value t119422 = S37_55174; ({ const Value t119423[] = {TX(694), get(c2_55177, NM(7), SITE(81217)), get(S37_55174, NM(108), SITE(81218)), Value(90.0)}; invoke(t119422, NM(933), SITE(81219), t119423, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119424 = a2_55175; invoke(t119424, NM(924), SITE(81220), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// packet 38170
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value K_55916 = c[0]; Value a2_55917 = c[1]; Value x_55918 = c[2]; Value y_55919 = c[3]; Value m3_55920 = c[4]; Value t_55921 = c[5]; Value line8_55922 = c[6]; 
Value P14_55923 = ({ const Value t121937[] = {K_55916, a2_55917, x_55918, y_55919, m3_55920, line8_55922}; call(G.pen2_1184, undefined, t121937, uint32_t(6)); });
(void)({ const Value t121938 = P14_55923; ({ const Value t121939[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t121940[] = {({ const Value t121941 = get(a2_55917, NM(149), SITE(83338)); truthy(t121941) ? t121941 : TX(1272); })}; call(t_55921, undefined, t121940, uint32_t(1)); })}; invoke(t121938, NM(82), SITE(83339), t121939, uint32_t(5)); }); });
(void)({ const Value t121942 = P14_55923; ({ const Value t121943[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t121944[] = {TX(339)}; call(t_55921, undefined, t121944, uint32_t(1)); }), Value(false)}; invoke(t121942, NM(82), SITE(83340), t121943, uint32_t(6)); }); });
(void)({ const Value t121945 = P14_55923; ({ const Value t121946[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t121947[] = {TX(339)}; call(t_55921, undefined, t121947, uint32_t(1)); }), Value(0.014)}; invoke(t121945, NM(48), SITE(83341), t121946, uint32_t(3)); }); });
return undefined;
}
// function 44498
Value w8945(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57038 = c.fn->held_()[0];  Value s2_57039 = c[0]; 
Value m3_57040 = ({ const Value t124197 = s2_57039; ({ const Value t124198[] = {regex(TX(6914), "")}; invoke(t124197, NM(1045), SITE(84806), t124198, uint32_t(1)); }); });
if (!truthy(m3_57040)) {
throw Thrown{({ const Value t124199[] = {add(TX(6915), ({ const Value t124200 = s2_57039; ({ const Value t124201[] = {Value(0.0), Value(60.0)}; invoke(t124200, NM(211), SITE(84808), t124201, uint32_t(2)); }); }))}; call(global(NM(1490), SITE(84807)), undefined, t124199, uint32_t(1)); })};
}
Value p_57041 = construct(global(NM(369), SITE(84809)), nullptr, uint32_t(0)); double n3_57042 = ({ const double t124202 = num(element(m3_57040, 6.0)); truthy(t124202) ? t124202 : 1.0; }); Value B12_57043 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57044 = Value(array());
Box* ox_57045 = box(Value(0.0)); Box* oy_57046 = box(Value(0.0));
Value q2_57048 = made(SHAPE(301), {Value(function(w8947, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8948, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8949, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8950, "closePath", 0, {p_57041}, 0)), Value(function(w8951, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0))});
{ double i_57080 = 0.0;
for (; (i_57080 < n3_57042); (i_57080 = (i_57080 + 1.0))) {
{
(void)(ox_57045->v = Value(({ double t124205 = i_57080; (t124205 * ({ const double t124204 = num(element(m3_57040, 7.0)); truthy(t124204) ? t124204 : 0.0; })); })));
(void)(oy_57046->v = Value(({ double t124207 = i_57080; (t124207 * ({ const double t124206 = num(element(m3_57040, 8.0)); truthy(t124206) ? t124206 : 0.0; })); })));
(void)f1570(q2_57048, element(m3_57040, 9.0), ax2_57038, undefined);
}
} }
double w_57049 = ({ const double t124208 = num(element(m3_57040, 4.0)); truthy(t124208) ? t124208 : 0.0; }); double t_57050 = (({ double t124210 = ({ const double t124209 = num(element(m3_57040, 3.0)); truthy(t124209) ? t124209 : 0.0; }); (t124210 * G.TAU22_1284); }) / 360.0); Value U2_57051 = listed({Value((-std::sin(t_57050))), Value(std::cos(t_57050))}); Value H6_57052 = ({ const Value t124211 = P14_57044; ({ const Value t124212[] = {Value(function(w8952, "", 1, {U2_57051}, 2))}; invoke(t124211, NM(16), SITE(84810), t124212, uint32_t(1)); }); }); double h0_57053 = num(({ const Value t124213 = global(NM(14), SITE(84811)); ({ Arr* t124214 = array(1); spread(t124214, H6_57052); const Value t124214r = invoke(t124213, NM(287), SITE(84812), t124214->a, uint32_t(t124214->n)); keep(t124214); t124214r; }); })); double h1_57054 = num(({ const Value t124215 = global(NM(14), SITE(84813)); ({ Arr* t124216 = array(1); spread(t124216, H6_57052); const Value t124216r = invoke(t124215, NM(288), SITE(84814), t124216->a, uint32_t(t124216->n)); keep(t124216); t124216r; }); })); Value a2_57055 = element(P14_57044, 0.0); Value b_57056 = element(P14_57044, ({ double t124217 = (num(lengthOf(P14_57044, SITE(84815))) - 1.0); Jmin(t124217, Jmax(1.0, (Jround((num(lengthOf(P14_57044, SITE(84816))) / n3_57042)) - 1.0))); })); double l_57057 = ({ const double t124221 = ({ double t124220 = ({ Value t124218 = element(b_57056, 0.0); (num(t124218) - num(element(a2_57055, 0.0))); }); Jhypot(t124220, ({ Value t124219 = element(b_57056, 1.0); (num(t124219) - num(element(a2_57055, 1.0))); })); }); truthy(t124221) ? t124221 : 1.0; });
double nx_57058 = ((-({ Value t124222 = element(b_57056, 1.0); (num(t124222) - num(element(a2_57055, 1.0))); })) / l_57057); double ny_57059 = (({ Value t124223 = element(b_57056, 0.0); (num(t124223) - num(element(a2_57055, 0.0))); }) / l_57057);
if (((ny_57059 < (-0.05)) || ((std::fabs(ny_57059) <= 0.05) && (nx_57058 > 0.0)))) {
{
(void)(nx_57058 = (-nx_57058));
(void)(ny_57059 = (-ny_57059));
}
}
return made(SHAPE(1494), {p_57041, Value(w_57049), Value(equal(element(m3_57040, 5.0), TX(1390))), Value((equal(element(m3_57040, 1.0), TX(2)) ? 1.0 : num(element(m3_57040, 1.0)))), element(m3_57040, 2.0), (truthy(t_57050) ? listed({Value((num(element(U2_57051, 0.0)) * h1_57054)), Value((num(element(U2_57051, 1.0)) * h1_57054))}) : listed({Value(0.0), element(B12_57043, 3.0)})), (truthy(t_57050) ? listed({Value((num(element(U2_57051, 0.0)) * h0_57053)), Value((num(element(U2_57051, 1.0)) * h0_57053))}) : listed({Value(0.0), element(B12_57043, 1.0)})), listed({Value(nx_57058), Value(ny_57059)}), P14_57044, B12_57043});
}
// rubyOf 44728
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57130 = c[0]; Value b_57131 = c[1]; 
return ({ const Value t124375 = G.RUBY_1317; const Value t124376 = add(q2_57130, b_57131); Value t124374 = element(t124375, t124376); if (t124374.none()) { t124374 = add(TX(1341), ({ const Value t124382 = ({ const Value t124380 = ({ Arr* t124377 = array(2); spread(t124377, ({ const Value t124378 = listed({q2_57130, b_57131}); ({ const Value t124379[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124378, NM(16), SITE(84934), t124379, uint32_t(1)); }); })); t124377->push(Value(1.0)); const Value t124377r = call(G.ruby_1273, undefined, t124377->a, uint32_t(t124377->n)); keep(t124377); t124377r; }); ({ const Value t124381[] = {Value(function(w8979, "", 1, {}, 2))}; invoke(t124380, NM(16), SITE(84935), t124381, uint32_t(1)); }); }); ({ const Value t124383[] = {TX(2)}; invoke(t124382, NM(17), SITE(84936), t124383, uint32_t(1)); }); })); put(t124375, t124376, t124374); } t124374; });
}
// lowOf 44748
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value i_57148 = c[0]; 
return ({ const Value t124424 = G.LOW3_1321; const Value t124425 = i_57148; Value t124423 = element(t124424, t124425); if (t124423.none()) { t124423 = ({ const Value t124426 = global(NM(14), SITE(84958)); ({ Arr* t124427 = array(1); spread(t124427, ({ const Value t124436 = ({ const Value t124434 = ({ const Value t124432 = ({ const Value t124430 = ({ const Value t124428 = Value(array()); ({ const Value t124429[] = {get(element(G.D3_1291, i_57148), NM(924), SITE(84959))}; invoke(t124428, NM(386), SITE(84960), t124429, uint32_t(1)); }); }); ({ const Value t124431[] = {TX(197)}; invoke(t124430, NM(17), SITE(84961), t124431, uint32_t(1)); }); }); ({ const Value t124433[] = {regex(TX(1475), "")}; invoke(t124432, NM(20), SITE(84962), t124433, uint32_t(1)); }); }); ({ const Value t124435[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124434, NM(52), SITE(84963), t124435, uint32_t(1)); }); }); ({ const Value t124437[] = {Value(function(w8986, "", 1, {}, 2))}; invoke(t124436, NM(16), SITE(84964), t124437, uint32_t(1)); }); })); const Value t124427r = invoke(t124426, NM(287), SITE(84965), t124427->a, uint32_t(t124427->n)); keep(t124427); t124427r; }); }); put(t124424, t124425, t124423); } t124423; });
}
// function 44750
Value w8988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57151 = c.fn->held_()[0];   
double x_57152 = (num(element(element(G.SEAT2_1292, i_57151), 0.0)) - 8.0); Value all6_57153 = ({ const Value t124456 = ({ const Value t124454 = ({ const Value t124452 = ({ const Value t124450 = ({ const Value t124447 = Value(array()); ({ const Value t124448[] = {({ const Value t124449 = get(element(G.D3_1291, i_57151), NM(266), SITE(84969)); truthy(t124449) ? t124449 : Value(array()); })}; invoke(t124447, NM(386), SITE(84970), t124448, uint32_t(1)); }); }); ({ const Value t124451[] = {TX(197)}; invoke(t124450, NM(17), SITE(84971), t124451, uint32_t(1)); }); }); ({ const Value t124453[] = {regex(TX(1475), "")}; invoke(t124452, NM(20), SITE(84972), t124453, uint32_t(1)); }); }); ({ const Value t124455[] = {Value(function(w8989, "", 1, {}, 2))}; invoke(t124454, NM(52), SITE(84973), t124455, uint32_t(1)); }); }); ({ const Value t124457[] = {Value(function(w8990, "", 1, {}, 2))}; invoke(t124456, NM(16), SITE(84974), t124457, uint32_t(1)); }); }); Value l_57154 = ({ const Value t124458 = all6_57153; ({ const Value t124459[] = {Value(function(w8991, "", 1, {Value(x_57152)}, 2))}; invoke(t124458, NM(52), SITE(84975), t124459, uint32_t(1)); }); });
return Value(({ double t124464 = (num(get(element(G.D3_1291, i_57151), NM(428), SITE(84976))) - 9.0); Jmin(t124464, num(({ const Value t124460 = global(NM(14), SITE(84977)); ({ Arr* t124461 = array(1); spread(t124461, ({ const Value t124462 = (truthy(lengthOf(l_57154, SITE(84979))) ? l_57154 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1291, i_57151), NM(428), SITE(84978))) - 9.0))})})); ({ const Value t124463[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124462, NM(16), SITE(84980), t124463, uint32_t(1)); }); })); const Value t124461r = invoke(t124460, NM(288), SITE(84981), t124461->a, uint32_t(t124461->n)); keep(t124461); t124461r; }); }))); }));
}
// section 46278
Value w9107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57265 = c[0]; 
Value i_57266 = add(({ const Value t124656[] = {Value((num(s2_57265) / G.G5_1341))}; call(G.floor4_1342, undefined, t124656, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124657 = self; ({ const Value t124658[] = {i_57266}; invoke(t124657, NM(75), SITE(85091), t124658, uint32_t(1)); }); }), s2_57265, 1) || less(({ const Value t124659 = self; ({ const Value t124660[] = {Value(1.0), i_57266}; invoke(t124659, NM(182), SITE(85092), t124660, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57266 = Value((num(i_57266) - 1.0)));
}
return i_57266;
}
// function 46616
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57634 = c.fn->held_()[0]; const Value on13_57641 = c.fn->held_()[1]; const Value near13_57639 = c.fn->held_()[2]; const Value far7_57640 = c.fn->held_()[3]; const Value j_57633 = c.fn->held_()[4]; const Value area5_57637 = c.fn->held_()[5]; const Value k_57635 = c.fn->held_()[6];  Value h4_57653 = c[0]; 
Value X_57654 = add(S03_57634, Value(({ Value t125412 = ({ const Value t125411[] = {Value(0.0)}; call(h4_57653, undefined, t125411, uint32_t(1)); }); (num(t125412) * G.CELL7_1338); }))); double l_57655 = (7.0 + (24.0 * Jpow(num(({ const Value t125413[] = {Value(1.0)}; call(h4_57653, undefined, t125413, uint32_t(1)); })), 1.4))); double side7_57656 = (less(({ const Value t125414[] = {Value(2.0)}; call(h4_57653, undefined, t125414, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125415[] = {X_57654, add(X_57654, Value(l_57655))}; call(on13_57641, undefined, t125415, uint32_t(2)); }))) {
(void)({ const Value t125416 = self; ({ const Value t125417[] = {X_57654, Value(l_57655), Value((0.3 + (0.8 * num(({ const Value t125418[] = {Value(3.0)}; call(h4_57653, undefined, t125418, uint32_t(1)); }))))), Value(side7_57656), near13_57639, far7_57640, j_57633, ({ const Value t125419[] = {Value(4.0)}; call(h4_57653, undefined, t125419, uint32_t(1)); }), Value(function(w9178, "", 1, {area5_57637, k_57635}, 2))}; invoke(t125416, NM(2863), SITE(85385), t125417, uint32_t(9)); }); });
}
return undefined;
}
// cu 46935
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57800 = c[0]; Value seed2_57801 = c[1]; Value r_57802 = c[2]; Value p_57803 = c[3]; 
Value l_57804 = Value(array()); Value look7_57805 = call(r_57802, undefined, nullptr, uint32_t(0)); double n3_57806 = (1.0 + double(i32(({ Value t125601 = call(r_57802, undefined, nullptr, uint32_t(0)); (num(t125601) * Jmax(2.4, (num(W8_57800) * 0.9))); })) | i32(0.0))); double foot8_57807 = 0.1;
if (truthy(({ Value t125603; t125603 = ({ const Value t125604 = p_57803; if (t125604.none()) goto L125602; get(t125604, NM(337), SITE(85425)); }); L125602: t125603; }))) {
{
double at14_57808 = (num(W8_57800) * 0.05);
while (({ double t125605 = at14_57808; (t125605 < (num(W8_57800) * 0.9)); })) {
{
double z_57809 = (0.16 / (1.0 - (num(call(r_57802, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57810 = (z_57809 * num(({ const Value t125606[] = {Value(0.9), Value(1.5)}; call(r_57802, undefined, t125606, uint32_t(2)); }))); double x_57811 = (at14_57808 + wa_57810);
if (((x_57811 + wa_57810) > (num(W8_57800) * 0.96))) {
break;
}
(void)({ double t125610 = (z_57809 * num(({ const Value t125607[] = {Value(0.55), Value(0.95)}; call(r_57802, undefined, t125607, uint32_t(2)); }))); Value t125611 = ({ const Value t125608[] = {Value(1.6), Value(2.4)}; call(r_57802, undefined, t125608, uint32_t(2)); }); f1705(l_57804, r_57802, Value(x_57811), Value(foot8_57807), Value(t125610), wa_57810, t125611, ({ const Value t125609[] = {Value((-0.2)), Value(0.04)}; call(r_57802, undefined, t125609, uint32_t(2)); }), undefined); });
(void)({ const Value t125612[] = {l_57804, r_57802, Value((x_57811 - (wa_57810 * 1.1))), Value((x_57811 + (wa_57810 * 1.1))), Value(foot8_57807), Value((z_57809 * 0.22)), Value(5.0)}; call(G.bank2_1386, undefined, t125612, uint32_t(7)); });
(void)(at14_57808 = ((x_57811 + wa_57810) + (Jpow(num(({ const Value t125613[] = {Value(0.05), Value(1.0)}; call(r_57802, undefined, t125613, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57804, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57807), Value(1.1)}), made(SHAPE(1524), {Value(foot8_57807), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57812 = 0.0;
for (; (i_57812 < n3_57806); (i_57812 = (i_57812 + 1.0))) {
{
double u_57813 = (num(({ double t125616 = i_57812; add(Value(t125616), ({ const Value t125615[] = {Value(0.0), Value(1.0)}; call(r_57802, undefined, t125615, uint32_t(2)); })); })) / n3_57806); double k_57814 = ((i_57812 == double(i32(n3_57806) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125617[] = {Value(0.22), Value(0.8)}; call(r_57802, undefined, t125617, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57815 = (num(W8_57800) * num(({ const Value t125618[] = {Value(0.18), Value(0.82), ((n3_57806 > 1.0) ? Value(u_57813) : ({ const Value t125619[] = {Value(0.42), Value(0.58)}; call(r_57802, undefined, t125619, uint32_t(2)); }))}; call(G.mix3_221, undefined, t125618, uint32_t(3)); }))); double t_57816 = (num(({ const Value t125620[] = {Value(0.34), Value(0.62)}; call(r_57802, undefined, t125620, uint32_t(2)); })) * k_57814); double wa_57817 = (({ double t125623 = ((num(W8_57800) * num(({ const Value t125621[] = {Value(0.2), Value(0.3)}; call(r_57802, undefined, t125621, uint32_t(2)); }))) / std::sqrt(n3_57806)); Jmin(t125623, num(({ const Value t125622[] = {Value(0.42), Value(0.62)}; call(r_57802, undefined, t125622, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57814)));
(void)({ Value t125627 = ({ const Value t125624[] = {W8_57800, Value(at14_57815), Value(wa_57817)}; call(G.within2_1385, undefined, t125624, uint32_t(3)); }); Value t125628 = ({ const Value t125625[] = {Value(1.6), Value(2.4)}; call(r_57802, undefined, t125625, uint32_t(2)); }); f1705(l_57804, r_57802, t125627, Value(foot8_57807), Value(t_57816), wa_57817, t125628, ({ const Value t125626[] = {Value((-0.3)), Value(0.05)}; call(r_57802, undefined, t125626, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125629[] = {l_57804, r_57802, Value((num(W8_57800) * num(({ const Value t125630[] = {Value(0.1), Value(0.2)}; call(r_57802, undefined, t125630, uint32_t(2)); })))), Value((num(W8_57800) * num(({ const Value t125631[] = {Value(0.8), Value(0.9)}; call(r_57802, undefined, t125631, uint32_t(2)); })))), Value(foot8_57807), ({ const Value t125632[] = {Value(0.12), Value(0.21)}; call(r_57802, undefined, t125632, uint32_t(2)); }), Value((std::ceil((num(W8_57800) * 7.0)) + 2.0))}; call(G.bank2_1386, undefined, t125629, uint32_t(7)); });
if (less(look7_57805, Value(0.5), 0)) {
{ double i_57818 = 0.0;
for (; (i_57818 < 3.0); (i_57818 = (i_57818 + 1.0))) {
(void)({ const Value t125634 = l_57804; ({ const Value t125635[] = {listed({Value((num(W8_57800) * num(({ const Value t125636[] = {Value(0.06), Value(0.94)}; call(r_57802, undefined, t125636, uint32_t(2)); })))), add(Value(foot8_57807), ({ const Value t125637[] = {Value(0.02), Value(0.12)}; call(r_57802, undefined, t125637, uint32_t(2)); })), Value(0.0), ({ const Value t125638[] = {Value(0.02), Value(0.045)}; call(r_57802, undefined, t125638, uint32_t(2)); })})}; invoke(t125634, NM(2), SITE(85426), t125635, uint32_t(1)); }); });
} }
}
return listed({l_57804, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57807), Value(1.35)}), made(SHAPE(1524), {Value(foot8_57807), Value(0.6), Value((0.6 + (0.5 * num(look7_57805)))), Value(0.5), Value(0.5)})});
}
// h 49534
Value w9366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58848 = c.fn->held_()[0]; const Value i_58845 = c.fn->held_()[1];  Value n3_58854 = c[0]; 
return ({ const Value t128231[] = {S37_58848, add(Value(1310.0), n3_58854), i_58845}; call(G.hash_224, undefined, t128231, uint32_t(3)); });
}
// ease5 51010
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value u_59995 = c[0]; 
(void)(u_59995 = ({ const Value t130606[] = {u_59995}; call(G.clamp8_1486, undefined, t130606, uint32_t(1)); }));
return Value(({ double t130608 = ({ Value t130607 = u_59995; (num(t130607) * num(u_59995)); }); (t130608 * (3.0 - (2.0 * num(u_59995)))); }));
}
// extinguisher 51692
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60277 = c[0]; Value t131365 = c[1]; if (t131365.undef()) t131365 = Value(object()); Value s2_60278 = t131365; 
(void)({ const Value t131366 = p_60277; ({ const Value t131367[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3686), Value(1.0), Value(0.035)}; invoke(t131366, NM(126), SITE(89724), t131367, uint32_t(7)); }); });
(void)({ const Value t131368 = p_60277; ({ const Value t131369[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1499}; invoke(t131368, NM(126), SITE(89725), t131369, uint32_t(5)); }); });
(void)({ const Value t131370 = p_60277; ({ const Value t131371[] = {TX(7065), Value(0.0), G.BLACK5_1499, Value(0.018)}; invoke(t131370, NM(217), SITE(89726), t131371, uint32_t(4)); }); });
(void)({ const Value t131372 = p_60277; ({ const Value t131373[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131372, NM(126), SITE(89727), t131373, uint32_t(6)); }); });
(void)({ const Value t131374 = p_60277; ({ const Value t131375[] = {({ const Value t131376 = get(s2_60278, NM(37), SITE(89728)); truthy(t131376) ? t131376 : TX(7066); }), Value(0.078), Value(0.225), Value(0.02), TX(3825), TX(11), Value(600.0)}; invoke(t131374, NM(122), SITE(89729), t131375, uint32_t(7)); }); });
(void)({ const Value t131377 = p_60277; ({ const Value t131378[] = {({ const Value t131379 = get(s2_60278, NM(395), SITE(89730)); truthy(t131379) ? t131379 : TX(7067); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1500}; invoke(t131377, NM(122), SITE(89731), t131378, uint32_t(5)); }); });
return undefined;
}
// jacket 51700
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value p_60279 = c[0]; 
(void)({ const Value t131380 = p_60279; ({ const Value t131381[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1494}; invoke(t131380, NM(112), SITE(89732), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = p_60279; ({ const Value t131383[] = {TX(7068), ({ const Value t131384 = p_60279; ({ const Value t131385[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7069)}), listed({Value(0.5), TX(7070)}), listed({Value(1.0), TX(7071)})}; invoke(t131384, NM(236), SITE(89733), t131385, uint32_t(7)); }); })}; invoke(t131382, NM(217), SITE(89734), t131383, uint32_t(2)); }); });
(void)({ const Value t131386 = p_60279; ({ const Value t131387[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7072), Value(0.012)}; invoke(t131386, NM(183), SITE(89735), t131387, uint32_t(3)); }); });
(void)({ const Value t131388 = p_60279; ({ const Value t131389[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131388, NM(126), SITE(89736), t131389, uint32_t(5)); }); });
(void)({ const Value t131390 = p_60279; ({ const Value t131391[] = {TX(7073), Value((-0.1)), Value(0.508), Value(0.034), TX(3825)}; invoke(t131390, NM(122), SITE(89737), t131391, uint32_t(5)); }); });
(void)({ const Value t131392 = p_60279; ({ const Value t131393[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7074), Value(0.01)}; invoke(t131392, NM(183), SITE(89738), t131393, uint32_t(3)); }); });
(void)({ const Value t131394 = p_60279; ({ const Value t131395[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7074), Value(0.01)}; invoke(t131394, NM(183), SITE(89739), t131395, uint32_t(3)); }); });
return undefined;
}
// function 51822
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60356 = c[0]; 
return ({ const Value t131605[] = {p2_60356, made(SHAPE(570), {TX(3909)})}; call(G.mug_1529, undefined, t131605, uint32_t(2)); });
}
// stubs 52278
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60541 = c[0]; 
return Value(!!truthy(({ const Value t132014 = element(G.OUT2_1580, place9_60541); !truthy(t132014) ? t132014 : ({ Value t132013 = G.STUBS_1585; element(t132013, element(element(G.OUT2_1580, place9_60541), 0.0)); }); })));
}
// hex3 53482
Value w9682(const Call& c) { (void)c;     Value s2_60781 = c[0]; 
return ({ const Value t132421 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132422[] = {Value(function(w9683, "", 1, {s2_60781}, 2))}; invoke(t132421, NM(16), SITE(90422), t132422, uint32_t(1)); }); });
}
// lerp3 53917
Value w9703(const Call& c) { (void)c;     Value a2_60868 = c[0]; Value b_60869 = c[1]; Value t_60870 = c[2]; 
return listed({({ Value t132566 = element(a2_60868, 0.0); add(t132566, Value((({ Value t132565 = element(b_60869, 0.0); (num(t132565) - num(element(a2_60868, 0.0))); }) * num(t_60870)))); }), ({ Value t132568 = element(a2_60868, 1.0); add(t132568, Value((({ Value t132567 = element(b_60869, 1.0); (num(t132567) - num(element(a2_60868, 1.0))); }) * num(t_60870)))); }), ({ Value t132570 = element(a2_60868, 2.0); add(t132570, Value((({ Value t132569 = element(b_60869, 2.0); (num(t132569) - num(element(a2_60868, 2.0))); }) * num(t_60870)))); })});
}
// step 53943
Value w9713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60897 = c[0]; Value s2_60898 = c[1]; Value time_60899 = c[2]; 
double dt_60900 = (num(time_60899) - num(get(self, NM(122), SITE(90444))));
if ((((dt_60900 < 0.0) || (dt_60900 > 2.0)) || (std::fabs((num(s2_60898) - num(get(self, NM(77), SITE(90445))))) > 200.0))) {
(void)({ const Value t132609 = bore2_60897; set(self, NM(95), t132609, SITE(90446)); t132609; });
}
(void)({ const Value t132610 = time_60899; set(self, NM(122), t132610, SITE(90447)); t132610; });
(void)({ const Value t132611 = s2_60898; set(self, NM(77), t132611, SITE(90448)); t132611; });
(void)({ const Value t132612 = self; const Value t132614 = get(t132612, NM(95), SITE(90449)); const Value t132615 = add(t132614, Value(({ double t132616 = (num(bore2_60897) - num(get(self, NM(95), SITE(90450)))); (t132616 * (1.0 - std::exp(((-dt_60900) / (less(bore2_60897, get(self, NM(95), SITE(90451)), 0) ? 0.26 : 0.3))))); }))); set(t132612, NM(95), t132615, SITE(90452)); t132615; });
return Value((num(get(self, NM(95), SITE(90453))) - num(bore2_60897)));
}
// drop 54123
Value w9728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60943 = c[0]; Value e_60944 = c[1]; 
(void)({ const Value t132743 = get(self, NM(235), SITE(90550)); ({ const Value t132744[] = {k_60943}; invoke(t132743, NM(496), SITE(90551), t132744, uint32_t(1)); }); });
(void)({ const Value t132745 = self; const Value t132747 = get(t132745, NM(2955), SITE(90552)); const double t132748 = (num(t132747) - (({ Value t132749 = get(e_60944, NM(770), SITE(90553)); (num(t132749) * num(get(e_60944, NM(200), SITE(90554)))); }) * 4.0)); set(t132745, NM(2955), Value(t132748), SITE(90555)); t132748; });
(void)({ Value t132752 = get(e_60944, NM(324), SITE(90558)); ({ const double t132751 = ({ const double t132750 = 0.0; set(get(e_60944, NM(324), SITE(90556)), NM(40), Value(t132750), SITE(90557)); t132750; }); set(t132752, NM(27), Value(t132751), SITE(90559)); t132751; }); });
return undefined;
}
// isola 59475
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61534 = c[0]; Value i_61535 = c[1]; Value T4_61536 = c[2]; 
Value R3_61537 = ({ const Value t133998[] = {K_61534}; call(G.river3_1760, undefined, t133998, uint32_t(1)); });
if (!truthy(R3_61537)) {
return undefined;
}
Value B12_61538 = ({ const Value t133999[] = {get(K_61534, NM(119), SITE(91333)), get(i_61535, NM(77), SITE(91334))}; call(G.far2_475, undefined, t133999, uint32_t(2)); }); double z_61539 = Jmin(470.0, (num(B12_61538) * (0.5 + (0.14 * num(({ const Value t134000 = T4_61536; ({ const Value t134001[] = {Value(6.0)}; invoke(t134000, NM(126), SITE(91335), t134001, uint32_t(1)); }); }))))));
if ((less(B12_61538, Value(420.0), 0) || ({ Value t134004 = ({ const Value t134002 = get(K_61534, NM(78), SITE(91336)); ({ const Value t134003[] = {get(i_61535, NM(77), SITE(91337)), Value(z_61539)}; invoke(t134002, NM(53), SITE(91338), t134003, uint32_t(2)); }); }); less(t134004, Value((num(get(R3_61537, NM(422), SITE(91339))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61540 = ({ Value t134005 = get(K_61534, NM(181), SITE(91340)); (num(t134005) / num(add(Value(z_61539), get(K_61534, NM(285), SITE(91341))))); }); Value P14_61541 = ({ const Value t134006[] = {K_61534, ({ Obj* t134007 = object(4); copyInto(t134007, T4_61536); t134007->put(NM(83), ({ const Value t134008 = K_61534; ({ const Value t134009[] = {get(i_61535, NM(77), SITE(91342)), Value(z_61539)}; invoke(t134008, NM(296), SITE(91343), t134009, uint32_t(2)); }); })); t134007->put(NM(8), ({ const Value t134010 = K_61534; ({ const Value t134011[] = {get(R3_61537, NM(422), SITE(91344)), Value(z_61539)}; invoke(t134010, NM(297), SITE(91345), t134011, uint32_t(2)); }); })); t134007->put(NM(235), Value(m3_61540)); Value{t134007}; }), made(SHAPE(1583), {Value((less(({ const Value t134012 = T4_61536; ({ const Value t134013[] = {Value(1.0)}; invoke(t134012, NM(126), SITE(91346), t134013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1771, undefined, t134006, uint32_t(3)); });
(void)({ const Value t134014 = P14_61541; ({ const Value t134015[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134014, NM(245), SITE(91347), t134015, uint32_t(2)); }); });
(void)({ const Value t134016 = P14_61541; ({ const Value t134017[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134016, NM(82), SITE(91348), t134017, uint32_t(5)); }); });
(void)({ const Value t134018 = P14_61541; ({ const Value t134019[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61535, NM(106), SITE(91349))}; invoke(t134018, NM(254), SITE(91350), t134019, uint32_t(9)); }); });
(void)({ const Value t134020 = P14_61541; ({ const Value t134021[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134022 = P14_61541; ({ const Value t134023[] = {G.TERRA_1762}; invoke(t134022, NM(249), SITE(91351), t134023, uint32_t(1)); }); })}; invoke(t134020, NM(245), SITE(91352), t134021, uint32_t(2)); }); });
(void)({ const Value t134024 = P14_61541; ({ const Value t134025[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134024, NM(82), SITE(91353), t134025, uint32_t(5)); }); });
(void)({ const Value t134026 = P14_61541; ({ const Value t134027[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134028 = P14_61541; ({ const Value t134029[] = {G.TERRA_1762}; invoke(t134028, NM(249), SITE(91354), t134029, uint32_t(1)); }); })}; invoke(t134026, NM(245), SITE(91355), t134027, uint32_t(2)); }); });
{ double e_61542 = 0.0;
for (; (e_61542 < 5.0); (e_61542 = (e_61542 + 1.0))) {
(void)({ const Value t134031 = P14_61541; ({ const Value t134032[] = {Value((20.0 + (e_61542 * 8.0))), Value((3.0 + (e_61542 * 5.0))), Value((84.0 - (e_61542 * 16.0))), Value(5.0), (truthy(double(i32(e_61542) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134031, NM(82), SITE(91356), t134032, uint32_t(5)); }); });
} }
{ double e_61543 = 0.0;
for (; (e_61543 < 9.0); (e_61543 = (e_61543 + 1.0))) {
if (!(e_61543 == 4.0)) {
(void)({ const Value t134034[] = {P14_61541, Value((24.0 + (e_61543 * 9.4))), Value((6.0 + (({ double t134035 = e_61543; Jmin(t134035, (8.0 - e_61543)); }) * 5.0))), Value(9.0), Value(e_61543)}; call(G.cypress_1769, undefined, t134034, uint32_t(5)); });
}
} }
(void)({ const Value t134036 = P14_61541; ({ const Value t134037[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134036, NM(82), SITE(91357), t134037, uint32_t(5)); }); });
(void)({ const Value t134038 = P14_61541; ({ const Value t134039[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134038, NM(261), SITE(91358), t134039, uint32_t(5)); }); });
(void)({ const Value t134040 = P14_61541; ({ const Value t134041[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134040, NM(261), SITE(91359), t134041, uint32_t(5)); }); });
(void)({ const Value t134042 = P14_61541; ({ const Value t134043[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134042, NM(261), SITE(91360), t134043, uint32_t(5)); }); });
(void)({ const Value t134044 = P14_61541; ({ const Value t134045[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134044, NM(252), SITE(91361), t134045, uint32_t(3)); }); });
(void)({ const Value t134046[] = {K_61534, P14_61541, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_403, undefined, t134046, uint32_t(5)); });
return undefined;
}
// function 59857
Value w9848(const Call& c) { (void)c;   const Value a2_61780 = c.fn->held_()[0]; const double flat10_61783 = num(c.fn->held_()[1]);  Value q2_61793 = c[0]; 
return Value((({ Value t134793 = element(q2_61793, 0.0); less(t134793, add(a2_61780, Value((flat10_61783 * 0.4))), 1); }) && less(element(q2_61793, 1.0), Value((-15.0)), 1)));
}
// function 59937
Value w9854(const Call& c) { (void)c;   const double N8_61834 = num(c.fn->held_()[0]); const Value i_61825 = c.fn->held_()[1]; const double z1_61832 = num(c.fn->held_()[2]); const Value K_61824 = c.fn->held_()[3]; const Value s0_61831 = c.fn->held_()[4]; const double dir_61827 = num(c.fn->held_()[5]);  Value __61843 = c[0]; Value e_61844 = c[1]; 
return f9853((num(e_61844) / N8_61834), i_61825, z1_61832, K_61824, s0_61831, dir_61827);
}
// function 60341
Value w9900(const Call& c) { (void)c;   const Value a2_62071 = c.fn->held_()[0];  Value __62072 = c[0]; Value e_62073 = c[1]; 
return listed({listed({({ Value t135589 = add(a2_62071, Value(0.3)); add(t135589, Value((num(e_62073) * 0.27))); }), Value(0.0)}), listed({({ Value t135590 = add(a2_62071, Value(0.2)); add(t135590, Value((num(e_62073) * 0.28))); }), Value(1.72)})});
}
// on13 60640
bool f9953(double i_62329, Value N8_62258, Value d_62312, Box* e_62325) { 
return (less(Value(i_62329), N8_62258, 0) && ({ Value t136079 = element(d_62312, i_62329); less(t136079, Value((0.03 + (0.05 * num(e_62325->v)))), 1); }));
}
// species 60984
Value w9985(const Call& c) { (void)c;     Value r_62431 = c[0]; 
return (less(r_62431, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62431, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// function 61097
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value e_62439 = c[0]; 
return ({ const Value t136250 = ({ const Value t136249[] = {e_62439}; call(G.open3_1839, undefined, t136249, uint32_t(1)); }); !truthy(t136250) ? t136250 : Value(less(get(get(e_62439, NM(120), SITE(92766)), NM(40), SITE(92767)), Value(1450.0), 1)); });
}
// out4 61133
Value w9998(const Call& c) { (void)c;     Value K_62446 = c[0]; 
return Value((less(get(get(K_62446, NM(171), SITE(92777)), NM(352), SITE(92778)), Value((-4.0)), 1) && less(get(get(K_62446, NM(120), SITE(92779)), NM(103), SITE(92780)), Value(0.3), 0)));
}
// roof 61961
Value w10077(const Call& c) { (void)c;     Value K_62809 = c[0]; Value i_62810 = c[1]; Value B12_62811 = c[2]; Value T4_62812 = c[3]; Value box10_62813 = c[4]; 
const Value t137050 = K_62809; needObject(t137050); Value c2_62814 = get(t137050, NM(128), SITE(93247)); Value css12_62815 = get(t137050, NM(233), SITE(93248)); Value L3_62816 = get(t137050, NM(171), SITE(93249)); Value F6_62817 = ({ const Value t137051[] = {Value(22.0)}; call(box10_62813, undefined, t137051, uint32_t(1)); }); double y_62818 = 4.5; Value wood4_62819 = ({ const Value t137052 = T4_62812; ({ const Value t137053[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137052, NM(633), SITE(93250), t137053, uint32_t(1)); }); }); Value snow2_62820 = get(K_62809, NM(332), SITE(93251));
for (Walk t137054(listed({Value((-12.0)), Value(12.0)})); t137054.next();) { Value x_62822 = t137054.now();
{
(void)({ const Value t137055 = B12_62811; ({ const Value t137056[] = {Value((num(x_62822) - 0.16)), Value(0.0), Value(0.32), Value(y_62818), wood4_62819}; invoke(t137055, NM(214), SITE(93252), t137056, uint32_t(5)); }); });
(void)({ const Value t137057 = B12_62811; ({ const Value t137058[] = {listed({listed({listed({x_62822, Value(3.4)}), listed({add(x_62822, Value((less(x_62822, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62818)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137057, NM(246), SITE(93253), t137058, uint32_t(4)); }); });
}
}
(void)({ const Value t137059 = c2_62814; invoke(t137059, NM(159), SITE(93254), nullptr, uint32_t(0)); });
(void)({ const Value t137060 = c2_62814; ({ const Value t137061[] = {({ const Value t137062 = B12_62811; ({ const Value t137063[] = {Value((-13.4))}; invoke(t137062, NM(83), SITE(93255), t137063, uint32_t(1)); }); }), ({ const Value t137064 = B12_62811; ({ const Value t137065[] = {Value(y_62818)}; invoke(t137064, NM(241), SITE(93256), t137065, uint32_t(1)); }); })}; invoke(t137060, NM(166), SITE(93257), t137061, uint32_t(2)); }); });
(void)({ const Value t137066 = c2_62814; ({ const Value t137067[] = {({ const Value t137068 = B12_62811; ({ const Value t137069[] = {Value(13.4)}; invoke(t137068, NM(83), SITE(93258), t137069, uint32_t(1)); }); }), ({ const Value t137070 = B12_62811; ({ const Value t137071[] = {Value(y_62818)}; invoke(t137070, NM(241), SITE(93259), t137071, uint32_t(1)); }); })}; invoke(t137066, NM(165), SITE(93260), t137067, uint32_t(2)); }); });
(void)({ const Value t137072 = c2_62814; ({ const Value t137073[] = {({ const Value t137074 = F6_62817; ({ const Value t137075[] = {Value(13.4)}; invoke(t137074, NM(83), SITE(93261), t137075, uint32_t(1)); }); }), ({ const Value t137076 = F6_62817; ({ const Value t137077[] = {Value(y_62818)}; invoke(t137076, NM(241), SITE(93262), t137077, uint32_t(1)); }); })}; invoke(t137072, NM(165), SITE(93263), t137073, uint32_t(2)); }); });
(void)({ const Value t137078 = c2_62814; ({ const Value t137079[] = {({ const Value t137080 = F6_62817; ({ const Value t137081[] = {Value((-13.4))}; invoke(t137080, NM(83), SITE(93264), t137081, uint32_t(1)); }); }), ({ const Value t137082 = F6_62817; ({ const Value t137083[] = {Value(y_62818)}; invoke(t137082, NM(241), SITE(93265), t137083, uint32_t(1)); }); })}; invoke(t137078, NM(165), SITE(93266), t137079, uint32_t(2)); }); });
(void)({ const Value t137084 = c2_62814; invoke(t137084, NM(164), SITE(93267), nullptr, uint32_t(0)); });
(void)({ const Value t137090 = ({ const Value t137085[] = {({ const Value t137086 = K_62809; ({ const Value t137087[] = {({ const Value t137088 = T4_62812; ({ const Value t137089[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137088, NM(633), SITE(93268), t137089, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62816, NM(203), SITE(93269)))))}; invoke(t137086, NM(234), SITE(93270), t137087, uint32_t(3)); }); })}; call(css12_62815, undefined, t137085, uint32_t(1)); }); set(c2_62814, NM(25), t137090, SITE(93271)); t137090; });
(void)({ const Value t137091 = c2_62814; invoke(t137091, NM(161), SITE(93272), nullptr, uint32_t(0)); });
(void)({ const Value t137092 = B12_62811; ({ const Value t137093[] = {listed({listed({Value((-14.0)), Value((y_62818 - 0.1))}), listed({Value((-12.6)), Value((y_62818 + 1.5))}), listed({Value(12.6), Value((y_62818 + 1.5))}), listed({Value(14.0), Value((y_62818 - 0.1))})}), ({ const Value t137094 = T4_62812; ({ const Value t137095[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137094, NM(633), SITE(93273), t137095, uint32_t(1)); }); })}; invoke(t137092, NM(278), SITE(93274), t137093, uint32_t(2)); }); });
Value l_62821 = Value(array());
{ double e_62823 = 1.0;
for (; (e_62823 < 4.0); (e_62823 = (e_62823 + 1.0))) {
(void)({ const Value t137097 = l_62821; ({ const Value t137098[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62823) / 4.0))), Value(((y_62818 - 0.1) + ((1.6 * e_62823) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62823) / 4.0))), Value(((y_62818 - 0.1) + ((1.6 * e_62823) / 4.0)))})})}; invoke(t137097, NM(2), SITE(93275), t137098, uint32_t(1)); }); });
} }
(void)({ const Value t137099 = B12_62811; ({ const Value t137100[] = {l_62821, Value(0.8), Value(0.4)}; invoke(t137099, NM(246), SITE(93276), t137100, uint32_t(3)); }); });
if (less(snow2_62820, Value(0.3), 1)) {
(void)({ const Value t137101 = B12_62811; ({ const Value t137102[] = {listed({listed({Value((-14.0)), Value((y_62818 + 0.1))}), listed({Value((-12.7)), Value((y_62818 + 1.5))}), listed({Value((-12.4)), Value(((y_62818 + 1.5) + (0.4 * num(snow2_62820))))}), listed({Value(12.4), Value(((y_62818 + 1.5) + (0.4 * num(snow2_62820))))}), listed({Value(12.7), Value((y_62818 + 1.5))}), listed({Value(14.0), Value((y_62818 + 0.1))}), listed({Value(12.4), Value((y_62818 + 0.9))}), listed({Value(6.0), Value((y_62818 + 0.7))}), listed({Value(0.0), Value((y_62818 + 1.0))}), listed({Value((-7.0)), Value((y_62818 + 0.75))})}), ({ const Value t137103 = K_62809; ({ const Value t137104[] = {get(L3_62816, NM(78), SITE(93277)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62816, NM(263), SITE(93278))))))}; invoke(t137103, NM(234), SITE(93279), t137104, uint32_t(3)); }); }), Value(false)}; invoke(t137101, NM(278), SITE(93280), t137102, uint32_t(3)); }); });
}
(void)({ const Value t137105 = B12_62811; ({ const Value t137106[] = {Value((-13.8)), Value((y_62818 - 0.32)), Value(27.6), Value(0.3), wood4_62819}; invoke(t137105, NM(214), SITE(93281), t137106, uint32_t(5)); }); });
(void)({ const Value t137107 = B12_62811; ({ const Value t137108[] = {get(i_62810, NM(64), SITE(93282)), Value(0.0), Value((y_62818 + 0.45)), Value(0.74), ({ const Value t137109[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62815, undefined, t137109, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137107, NM(37), SITE(93283), t137108, uint32_t(7)); }); });
if (less(get(L3_62816, NM(203), SITE(93284)), Value(0.01), 1)) {
{
(void)({ const Value t137113 = ({ const Value t137110[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137111 = L3_62816; ({ const Value t137112[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137111, NM(101), SITE(93285), t137112, uint32_t(4)); }); }))))}; call(css12_62815, undefined, t137110, uint32_t(2)); }); set(c2_62814, NM(25), t137113, SITE(93286)); t137113; });
{ double e_62824 = (-10.0);
for (; (e_62824 <= 10.0); (void)(e_62824 = (e_62824 + 4.0))) {
(void)({ const Value t137115 = c2_62814; ({ const Value t137116[] = {({ const Value t137117 = B12_62811; ({ const Value t137118[] = {Value(e_62824)}; invoke(t137117, NM(83), SITE(93287), t137118, uint32_t(1)); }); }), ({ const Value t137119 = B12_62811; ({ const Value t137120[] = {Value((y_62818 - 0.34))}; invoke(t137119, NM(241), SITE(93288), t137120, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62811, NM(235), SITE(93289))))), Value(1.6)}; invoke(t137115, NM(44), SITE(93290), t137116, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// prickly 62186
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62966 = c[0]; 
Value m3_62967 = Value(array());
for (Walk t137332(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137332.next();) { Value d_62980 = t137332.now();
(void)({ double t137334 = (num(d_62980) * 0.22); double t137335 = (num(d_62980) * 0.5); double t137336 = (0.22 + (0.06 * num(({ const Value t137333[] = {s2_62966, add(d_62980, Value(5.0))}; call(G.hash_224, undefined, t137333, uint32_t(2)); })))); f10112(t137334, 0.0, t137335, t137336, (truthy(d_62980) ? 1.0 : 2.0), m3_62967, s2_62966); });
}
return ({ const Value t137337[] = {({ const Value t137338[] = {m3_62967}; call(G.many_1895, undefined, t137338, uint32_t(1)); }), Value(0.62)}; call(G.low3_1896, undefined, t137337, uint32_t(2)); });
}
// rig 62265
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value name_63031 = c[0]; Value high4_63032 = c[1]; Value box10_63033 = c[2]; Value ribs3_63034 = c[3]; 
(void)({ Value t137428 = G.RIG_1912; ({ const Value t137427 = listed({({ const Value t137425[] = {box10_63033}; call(G.P24_1885, undefined, t137425, uint32_t(1)); }), ({ const Value t137426[] = {ribs3_63034}; call(G.P24_1885, undefined, t137426, uint32_t(1)); })}); put(t137428, name_63031, t137427); t137427; }); });
(void)({ Value t137433 = made(SHAPE(1617), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7400), TX(7401), TX(7402), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1909, TX(7403)}); f2390(name_63031, t137433, made(SHAPE(1618), {Value(3.4), Value((-12.3)), high4_63032, ({ const Value t137429[] = {({ const Value t137430[] = {box10_63033, Value((-3.0))}; call(G.slide2_1877, undefined, t137430, uint32_t(2)); })}; call(G.P24_1885, undefined, t137429, uint32_t(1)); }), ({ const Value t137431[] = {({ const Value t137432[] = {ribs3_63034, Value((-3.0))}; call(G.slide2_1877, undefined, t137432, uint32_t(2)); })}; call(G.P24_1885, undefined, t137431, uint32_t(1)); }), TX(7404), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// dogs 63387
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K_63529 = c[0]; Value q2_63530 = c[1]; Value T4_63531 = c[2]; 
Value P14_63532 = ({ const Value t139139[] = {K_63529, q2_63530, T4_63531}; call(G.straight_1926, undefined, t139139, uint32_t(3)); });
Value lies3_63533 = (less(({ const Value t139143 = T4_63531; ({ const Value t139144[] = {Value(1.0)}; invoke(t139143, NM(126), SITE(94555), t139144, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139140[] = {K_63529, ({ const Value t139141 = T4_63531; ({ const Value t139142[] = {Value(5.0)}; invoke(t139141, NM(126), SITE(94554), t139142, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1921, undefined, t139140, uint32_t(4)); }));
(void)({ const Value t139145[] = {K_63529, lies3_63533, Value(function(w10208, "", 0, {K_63529, P14_63532, q2_63530, T4_63531}, 2))}; call(G.shown_1922, undefined, t139145, uint32_t(3)); });
if (less(lies3_63533, Value(0.985), 0)) {
{
double u_63534 = Jmod(num(({ double t139148 = (num(get(K_63529, NM(123), SITE(94556))) / 30.0); add(Value(t139148), ({ const Value t139146 = T4_63531; ({ const Value t139147[] = {Value(3.0)}; invoke(t139146, NM(126), SITE(94557), t139147, uint32_t(1)); }); })); })), 2.0); double go4_63535 = (((u_63534 < 1.0) ? u_63534 : (2.0 - u_63534)) * 34.0); double dir_63536 = ((u_63534 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139149[] = {K_63529, Value((1.0 - num(lies3_63533))), Value(function(w10209, "", 0, {K_63529, q2_63530, Value(go4_63535), Value(dir_63536)}, 2))}; call(G.shown_1922, undefined, t139149, uint32_t(3)); });
}
}
return undefined;
}
// mat5 63776
Value f10240(Value q2_63721, Value K_63709, Value T4_63712) { 
return ({ const Value t139694 = K_63709; ({ const Value t139695[] = {({ const Value t139696 = T4_63712; ({ const Value t139697[] = {q2_63721}; invoke(t139696, NM(633), SITE(94924), t139697, uint32_t(1)); }); })}; invoke(t139694, NM(233), SITE(94925), t139695, uint32_t(1)); }); });
}
// oldsawmill 66564
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64742 = c[0]; Value i_64743 = c[1]; Value T4_64744 = c[2]; 
Value P14_64745 = ({ const Value t141926[] = {K_64742, T4_64744, made(SHAPE(183), {Value((less(({ const Value t141927 = T4_64744; ({ const Value t141928[] = {Value(1.0)}; invoke(t141927, NM(126), SITE(96225), t141928, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141926, uint32_t(3)); });
(void)({ const Value t141929 = P14_64745; ({ const Value t141930[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141929, NM(245), SITE(96226), t141930, uint32_t(2)); }); });
(void)({ const Value t141931 = P14_64745; ({ const Value t141932[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141931, NM(250), SITE(96227), t141932, uint32_t(2)); }); });
(void)({ const Value t141933 = P14_64745; ({ const Value t141934[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141933, NM(246), SITE(96228), t141934, uint32_t(3)); }); });
(void)({ const Value t141935 = P14_64745; ({ const Value t141936[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141935, NM(82), SITE(96229), t141936, uint32_t(5)); }); });
(void)({ const Value t141937 = P14_64745; ({ const Value t141938[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141937, NM(245), SITE(96230), t141938, uint32_t(2)); }); });
(void)({ const Value t141939 = P14_64745; ({ const Value t141940[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141939, NM(82), SITE(96231), t141940, uint32_t(5)); }); });
(void)({ const Value t141941 = P14_64745; ({ const Value t141942[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141941, NM(246), SITE(96232), t141942, uint32_t(3)); }); });
{ double e_64746 = 0.0;
for (; (e_64746 < 9.0); (e_64746 = (e_64746 + 1.0))) {
(void)({ const Value t141944 = P14_64745; ({ const Value t141945[] = {Value(({ double t141946 = ((-28.0) + (Jmod(e_64746, 5.0) * 1.5)); (t141946 + ((e_64746 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64746 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t141944, NM(231), SITE(96233), t141945, uint32_t(4)); }); });
} }
return undefined;
}
// function 67072
Value w10510(const Call& c) { (void)c;   const Value K_65059 = c.fn->held_()[0]; const Value i_65060 = c.fn->held_()[1];  Value X_65070 = c[0]; 
return ({ const Value t142839 = get(K_65059, NM(78), SITE(96733)); ({ const Value t142840[] = {X_65070, Value((num(get(i_65060, NM(108), SITE(96734))) - 1.0))}; invoke(t142839, NM(53), SITE(96735), t142840, uint32_t(2)); }); });
}
// function 67472
Value w10565(const Call& c) { (void)c;   const Value K_65347 = c.fn->held_()[0]; const Value q2_65348 = c.fn->held_()[1];  Value X_65354 = c[0]; 
return ({ const Value t143492 = get(K_65347, NM(78), SITE(97199)); ({ const Value t143493[] = {X_65354, get(q2_65348, NM(108), SITE(97200))}; invoke(t143492, NM(53), SITE(97201), t143493, uint32_t(2)); }); });
}
// word 68450
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65978 = c[0]; Value P14_65979 = c[1]; Value t_65980 = c[2]; Value a2_65981 = c[3]; Value b_65982 = c[4]; Value h4_65983 = c[5]; Value col_65984 = c[6]; Value t145013 = c[7]; if (t145013.undef()) t145013 = Value(1.0); Value on13_65985 = t145013; 
return ({ const Value t145014[] = {K_65978, P14_65979, t_65980, a2_65981, b_65982, h4_65983, col_65984, on13_65985}; call(G.neonText_1892, undefined, t145014, uint32_t(8)); });
}
// function 68674
Value w10697(const Call& c) { (void)c;     const Value t145443 = listOf(c[0]); Value a2_66116 = element(t145443, 0.0); Value b_66117 = element(t145443, 1.0); 
return listed({Value((-num(a2_66116))), b_66117});
}
// umbrella 69933
Value w10789(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146480[] = {Value(7.0), G.umbrella4_2122}; call(G.set5_2114, undefined, t146480, uint32_t(2)); });
}
// bathing 71240
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67525 = c[0]; Value i_67526 = c[1]; Value T4_67527 = c[2]; 
if (!truthy(({ const Value t148773[] = {K_67525, i_67526, Value((-20.0)), Value(20.0)}; call(G.wide2_2179, undefined, t148773, uint32_t(4)); }))) {
return undefined;
}
Value y_67528 = ({ const Value t148774 = K_67525; ({ const Value t148775[] = {Value(G.RIVER2_2187), get(i_67526, NM(108), SITE(100392))}; invoke(t148774, NM(297), SITE(100393), t148775, uint32_t(2)); }); }); Value P14_67529 = ({ const Value t148776[] = {K_67525, get(T4_67527, NM(83), SITE(100394)), y_67528, get(T4_67527, NM(235), SITE(100395)), get(T4_67527, NM(48), SITE(100396))}; call(G.pen4_1889, undefined, t148776, uint32_t(5)); });
Value lit6_67530 = ({ const Value t148777[] = {K_67525, get(i_67526, NM(106), SITE(100397)), Value((-1.0))}; call(G.day10_2141, undefined, t148777, uint32_t(3)); });
(void)({ const Value t148778[] = {K_67525, Value((1.0 - num(lit6_67530))), Value(function(w10987, "", 0, {K_67525, i_67526, T4_67527}, 2))}; call(G.show_2143, undefined, t148778, uint32_t(3)); });
(void)({ const Value t148779[] = {K_67525, lit6_67530, Value(function(w10988, "", 0, {i_67526, K_67525, y_67528, T4_67527, P14_67529}, 2))}; call(G.show_2143, undefined, t148779, uint32_t(3)); });
return undefined;
}
// function 71439
Value w11001(const Call& c) { (void)c;     Value a2_67636 = c[0]; 
return listed({listed({a2_67636, Value(0.0)}), listed({a2_67636, Value(4.4)})});
}
// oldstation 71509
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value K_67688 = c[0]; Value i_67689 = c[1]; Value T4_67690 = c[2]; 
if (!truthy(({ const Value t149299[] = {K_67688, i_67689, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t149299, uint32_t(4)); }))) {
return undefined;
}
Value P14_67691 = ({ const Value t149300[] = {K_67688, i_67689, T4_67690}; call(G.at5_2178, undefined, t149300, uint32_t(3)); }); Value wall4_67692 = ({ const Value t149301 = T4_67690; ({ const Value t149302[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149301, NM(240), SITE(100761), t149302, uint32_t(1)); }); }); Value rail3_67693 = ({ const Value t149303 = T4_67690; ({ const Value t149304[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149303, NM(240), SITE(100762), t149304, uint32_t(1)); }); });
(void)({ const Value t149305 = P14_67691; ({ const Value t149306[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67692}; invoke(t149305, NM(82), SITE(100763), t149306, uint32_t(5)); }); });
(void)({ const Value t149307 = P14_67691; ({ const Value t149308[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149309 = T4_67690; ({ const Value t149310[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149309, NM(240), SITE(100764), t149310, uint32_t(1)); }); })}; invoke(t149307, NM(245), SITE(100765), t149308, uint32_t(2)); }); });
for (Walk t149311(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149311.next();) { Value a2_67694 = t149311.now();
(void)({ const Value t149312 = P14_67691; ({ const Value t149313[] = {listed({listed({a2_67694, Value(0.8)}), listed({a2_67694, Value(2.3)}), listed({add(a2_67694, Value(0.55)), Value(2.7)}), listed({add(a2_67694, Value(1.1)), Value(2.3)}), listed({add(a2_67694, Value(1.1)), Value(0.8)})}), ({ const Value t149314 = T4_67690; ({ const Value t149315[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149314, NM(240), SITE(100766), t149315, uint32_t(1)); }); })}; invoke(t149312, NM(245), SITE(100767), t149313, uint32_t(2)); }); });
}
(void)({ const Value t149316 = P14_67691; ({ const Value t149317[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149318 = T4_67690; ({ const Value t149319[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149318, NM(240), SITE(100768), t149319, uint32_t(1)); }); })}; invoke(t149316, NM(82), SITE(100769), t149317, uint32_t(5)); }); });
(void)({ const Value t149320 = P14_67691; ({ const Value t149321[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149322 = K_67688; ({ const Value t149323[] = {({ const Value t149324 = K_67688; ({ const Value t149325[] = {get(i_67689, NM(108), SITE(100770)), ({ const Value t149326 = get(K_67688, NM(171), SITE(100771)); ({ const Value t149327[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149326, NM(267), SITE(100772), t149327, uint32_t(1)); }); })}; invoke(t149324, NM(284), SITE(100773), t149325, uint32_t(2)); }); })}; invoke(t149322, NM(233), SITE(100774), t149323, uint32_t(1)); }); })}; invoke(t149320, NM(245), SITE(100775), t149321, uint32_t(2)); }); });
(void)({ const Value t149328 = P14_67691; ({ const Value t149329[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67690, NM(48), SITE(100776)), Value(1.3)}; invoke(t149328, NM(246), SITE(100777), t149329, uint32_t(3)); }); });
(void)({ const Value t149330 = P14_67691; ({ const Value t149331[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149332 = T4_67690; ({ const Value t149333[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149332, NM(240), SITE(100778), t149333, uint32_t(1)); }); })}; invoke(t149330, NM(82), SITE(100779), t149331, uint32_t(5)); }); });
(void)({ const Value t149334 = P14_67691; ({ const Value t149335[] = {({ Value t149336 = listed({TX(8008), TX(8009), TX(8010), TX(8011)}); element(t149336, Jmod(num(get(i_67689, NM(106), SITE(100780))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149337 = K_67688; ({ const Value t149338[] = {G.BLACK9_2148, Value(0.8)}; invoke(t149337, NM(233), SITE(100781), t149338, uint32_t(2)); }); })}; invoke(t149334, NM(37), SITE(100782), t149335, uint32_t(5)); }); });
(void)({ const Value t149339 = P14_67691; ({ const Value t149340[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67693, Value(Jmax(1.4, (0.14 * num(get(P14_67691, NM(235), SITE(100783))))))}; invoke(t149339, NM(246), SITE(100784), t149340, uint32_t(3)); }); });
(void)({ const Value t149341 = P14_67691; ({ const Value t149342[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67693, Value(1.4)}; invoke(t149341, NM(246), SITE(100785), t149342, uint32_t(3)); }); });
(void)({ const Value t149343[] = {K_67688, ({ const Value t149344[] = {K_67688, get(i_67689, NM(106), SITE(100786)), Value(0.0)}; call(G.day10_2141, undefined, t149344, uint32_t(3)); }), Value(function(w11010, "", 0, {K_67688, i_67689}, 2))}; call(G.show_2143, undefined, t149343, uint32_t(3)); });
return undefined;
}
// function 72636
Value w11119(const Call& c) { (void)c;   const Value K_68089 = c.fn->held_()[0]; const Value S37_68086 = c.fn->held_()[1];   
(void)({ const Value t150527 = K_68089; ({ const Value t150528[] = {made(SHAPE(434), {TX(1969), add(get(S37_68086, NM(83), SITE(101502)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68086, NM(108), SITE(101503)), get(get(K_68089, NM(119), SITE(101504)), NM(40), SITE(101505))}; invoke(t150527, NM(1475), SITE(101506), t150528, uint32_t(3)); }); });
(void)({ const Value t150529 = S37_68086; ({ const Value t150530[] = {Value(1.6), made(SHAPE(1765), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150529, NM(125), SITE(101507), t150530, uint32_t(2)); }); });
return undefined;
}
// area 72796
Value w11140(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68151 = c[0]; Value f3_68152 = c[1]; Value t150680 = c[2]; if (t150680.undef()) t150680 = Value(true); Value s2_68153 = t150680; 
(void)({ const Value t150681 = c2_68146; invoke(t150681, NM(159), SITE(101611), nullptr, uint32_t(0)); });
{ double i_68154 = 0.0;
for (; ({ double t150683 = i_68154; less(Value(t150683), lengthOf(l_68151, SITE(101612)), 0); }); (i_68154 = (i_68154 + 1.0))) {
(void)({ const Value t150684 = c2_68146; const Value t150685 = element(t150684, (truthy(i_68154) ? TX(102) : TX(103))); ({ const Value t150686[] = {f11138(element(element(l_68151, i_68154), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(l_68151, i_68154), 1.0), y_68142, m3_68143))}; call(t150685, t150684, t150686, uint32_t(2)); }); });
} }
(void)({ const Value t150687 = c2_68146; invoke(t150687, NM(164), SITE(101613), nullptr, uint32_t(0)); });
if (truthy(f3_68152)) {
{
(void)({ const Value t150688 = f3_68152; set(c2_68146, NM(25), t150688, SITE(101614)); t150688; });
(void)({ const Value t150689 = c2_68146; invoke(t150689, NM(161), SITE(101615), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68153)) {
{
(void)({ const Value t150690 = ink_68144; set(c2_68146, NM(158), t150690, SITE(101616)); t150690; });
(void)({ const Value t150691 = c2_68146; invoke(t150691, NM(163), SITE(101617), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// turned 72905
Value w11155(const Call& c) { (void)c;     Value l_68226 = c[0]; 
double a2_68227 = 0.0;
{ double i_68228 = 0.0;
for (; ({ double t150835 = i_68228; less(Value(t150835), lengthOf(l_68226, SITE(101710)), 0); }); (i_68228 = (i_68228 + 1.0))) {
{
Value p_68229 = element(l_68226, i_68228); Value q2_68230 = element(l_68226, ({ double t150836 = (i_68228 + 1.0); Jmod(t150836, num(lengthOf(l_68226, SITE(101711)))); }));
(void)(a2_68227 = ({ double t150840 = a2_68227; (t150840 + ({ double t150839 = ({ Value t150837 = element(p_68229, 0.0); (num(t150837) * num(element(q2_68230, 1.0))); }); (t150839 - ({ Value t150838 = element(q2_68230, 0.0); (num(t150838) * num(element(p_68229, 1.0))); })); })); }));
}
} }
return ((a2_68227 < 0.0) ? ({ const Value t150842 = ({ const Value t150841 = l_68226; invoke(t150841, NM(211), SITE(101712), nullptr, uint32_t(0)); }); invoke(t150842, NM(201), SITE(101713), nullptr, uint32_t(0)); }) : l_68226);
}
// flip 77187
Value w11419(const Call& c) { (void)c;     Value T4_70346 = c[0]; Value t156854 = c[1]; if (t156854.undef()) t156854 = Value(1.0); Value n3_70347 = t156854; 
return Value((less(({ const Value t156855 = T4_70346; ({ const Value t156856[] = {n3_70347}; invoke(t156855, NM(126), SITE(105521), t156856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// ringlight 77739
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70502 = c[0]; Value i_70503 = c[1]; Value T4_70504 = c[2]; 
Value P14_70505 = ({ const Value t157149[] = {K_70502, T4_70504}; call(G.P02_2347, undefined, t157149, uint32_t(2)); }); Value red_70506 = ({ const Value t157150 = T4_70504; ({ const Value t157151[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157150, NM(240), SITE(105643), t157151, uint32_t(1)); }); }); Value w_70507 = ({ const Value t157152 = T4_70504; ({ const Value t157153[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157152, NM(240), SITE(105644), t157153, uint32_t(1)); }); }); const Value t157154 = K_70502; needObject(t157154); Value L3_70508 = get(t157154, NM(171), SITE(105645)); Value c2_70509 = get(t157154, NM(128), SITE(105646));
{ double e_70512 = 0.0;
for (; (e_70512 < 5.0); (e_70512 = (e_70512 + 1.0))) {
{
double a2_70513 = (e_70512 * 4.0); double b_70514 = (a2_70513 + 4.0);
(void)({ const Value t157156 = P14_70505; ({ const Value t157157[] = {listed({listed({Value((-f11448(a2_70513))), Value(a2_70513)}), listed({Value((-f11448(b_70514))), Value(b_70514)}), listed({Value(f11448(b_70514)), Value(b_70514)}), listed({Value(f11448(a2_70513)), Value(a2_70513)})}), (truthy(double(i32(e_70512) & i32(1.0))) ? w_70507 : red_70506)}; invoke(t157156, NM(245), SITE(105647), t157157, uint32_t(2)); }); });
}
} }
(void)({ const Value t157158 = P14_70505; ({ const Value t157159[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157160 = T4_70504; ({ const Value t157161[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157160, NM(240), SITE(105648), t157161, uint32_t(1)); }); })}; invoke(t157158, NM(82), SITE(105649), t157159, uint32_t(5)); }); });
(void)({ const Value t157162 = P14_70505; ({ const Value t157163[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157164 = K_70502; ({ const Value t157165[] = {({ const Value t157166 = K_70502; ({ const Value t157167[] = {({ const Value t157168 = L3_70508; ({ const Value t157169[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157168, NM(267), SITE(105650), t157169, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70508, NM(203), SITE(105651))}; invoke(t157166, NM(234), SITE(105652), t157167, uint32_t(3)); }); })}; invoke(t157164, NM(233), SITE(105653), t157165, uint32_t(1)); }); })}; invoke(t157162, NM(82), SITE(105654), t157163, uint32_t(5)); }); });
(void)({ const Value t157170 = P14_70505; ({ const Value t157171[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70506}; invoke(t157170, NM(245), SITE(105655), t157171, uint32_t(2)); }); });
(void)({ const Value t157172 = P14_70505; ({ const Value t157173[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70507}; invoke(t157172, NM(82), SITE(105656), t157173, uint32_t(5)); }); });
(void)({ const Value t157174 = P14_70505; ({ const Value t157175[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70506}; invoke(t157174, NM(245), SITE(105657), t157175, uint32_t(2)); }); });
(void)({ const Value t157176 = P14_70505; ({ const Value t157177[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157178[] = {K_70502, Value(0.3)}; call(G.pane3_2237, undefined, t157178, uint32_t(2)); })}; invoke(t157176, NM(82), SITE(105658), t157177, uint32_t(5)); }); });
(void)({ const Value t157179 = P14_70505; ({ const Value t157180[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157181[] = {K_70502, Value(0.6)}; call(G.pane3_2237, undefined, t157181, uint32_t(2)); })}; invoke(t157179, NM(82), SITE(105659), t157180, uint32_t(5)); }); });
if (less(get(L3_70508, NM(203), SITE(105660)), Value(0.05), 1)) {
{
Value a2_70515 = ({ double t157182 = (num(get(K_70502, NM(123), SITE(105661))) * 0.8); add(Value(t157182), get(i_70503, NM(106), SITE(105662))); }); double k_70516 = std::cos(num(a2_70515)); Value x_70517 = ({ const Value t157183 = P14_70505; ({ const Value t157184[] = {Value(0.0)}; invoke(t157183, NM(83), SITE(105663), t157184, uint32_t(1)); }); }); Value y_70518 = ({ const Value t157185 = P14_70505; ({ const Value t157186[] = {Value(21.4)}; invoke(t157185, NM(241), SITE(105664), t157186, uint32_t(1)); }); });
(void)({ const Value t157187[] = {K_70502, x_70517, y_70518, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70515))), 6.0))) * num(get(T4_70504, NM(235), SITE(105665))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70508, NM(203), SITE(105666))}; call(G.glow2_2239, undefined, t157187, uint32_t(6)); });
Value g_70519 = ({ const Value t157188 = c2_70509; ({ const Value t157189[] = {x_70517, y_70518, add(x_70517, Value((k_70516 * 240.0))), y_70518}; invoke(t157188, NM(265), SITE(105667), t157189, uint32_t(4)); }); });
(void)({ const Value t157190 = g_70519; ({ const Value t157191[] = {Value(0.0), ({ const Value t157192 = K_70502; ({ const Value t157193[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70508, NM(203), SITE(105668)))))}; invoke(t157192, NM(233), SITE(105669), t157193, uint32_t(2)); }); })}; invoke(t157190, NM(43), SITE(105670), t157191, uint32_t(2)); }); });
(void)({ const Value t157194 = g_70519; ({ const Value t157195[] = {Value(1.0), ({ const Value t157196 = K_70502; ({ const Value t157197[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157196, NM(233), SITE(105671), t157197, uint32_t(2)); }); })}; invoke(t157194, NM(43), SITE(105672), t157195, uint32_t(2)); }); });
(void)({ const Value t157198 = g_70519; set(c2_70509, NM(25), t157198, SITE(105673)); t157198; });
(void)({ const Value t157199 = c2_70509; invoke(t157199, NM(159), SITE(105674), nullptr, uint32_t(0)); });
(void)({ const Value t157200 = c2_70509; ({ const Value t157201[] = {x_70517, Value((num(y_70518) - 1.0))}; invoke(t157200, NM(166), SITE(105675), t157201, uint32_t(2)); }); });
(void)({ const Value t157202 = c2_70509; ({ const Value t157203[] = {add(x_70517, Value((k_70516 * 240.0))), Value((num(y_70518) - 11.0))}; invoke(t157202, NM(165), SITE(105676), t157203, uint32_t(2)); }); });
(void)({ const Value t157204 = c2_70509; ({ const Value t157205[] = {add(x_70517, Value((k_70516 * 240.0))), add(y_70518, Value(9.0))}; invoke(t157204, NM(165), SITE(105677), t157205, uint32_t(2)); }); });
(void)({ const Value t157206 = c2_70509; ({ const Value t157207[] = {x_70517, add(y_70518, Value(1.0))}; invoke(t157206, NM(165), SITE(105678), t157207, uint32_t(2)); }); });
(void)({ const Value t157208 = c2_70509; invoke(t157208, NM(161), SITE(105679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side7 77809
Value f11453(double d_70558, Value a2_70552) { 
return ({ const Value t157343 = global(NM(154), SITE(105758)); ({ const Value t157344[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11454, "", 2, {a2_70552, Value(d_70558)}, 2))}; invoke(t157343, NM(100), SITE(105759), t157344, uint32_t(2)); }); });
}
// night5 80436
Value w11682(const Call& c) { (void)c;     Value e_71597 = c[0]; 
return Value(less(get(e_71597, NM(203), SITE(107381)), Value(0.75), 1));
}
// snow 80511
Value w11699(const Call& c) { (void)c;      
return Value(9000.0);
}
// boat2 81295
Value w11728(const Call& c) { (void)c;     Value K_71716 = c[0]; Value P14_71717 = c[1]; Value a2_71718 = c[2]; Value w_71719 = c[3]; Value col_71720 = c[4]; Value t160265 = c[5]; if (t160265.undef()) t160265 = Value(object()); Value o_71721 = t160265; 
double h4_71722 = ((num(({ const Value t160266 = get(o_71721, NM(428), SITE(107442)); truthy(t160266) ? t160266 : Value(0.8); })) * num(w_71719)) * 0.13);
(void)({ const Value t160267 = P14_71717; ({ const Value t160268[] = {listed({listed({Value((num(a2_71718) - (num(w_71719) / 2.0))), Value(0.1)}), listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 0.95))}), listed({add(a2_71718, Value((num(w_71719) * 0.1))), Value(h4_71722), add(a2_71718, Value((num(w_71719) * 0.52))), Value((h4_71722 * 1.45))}), listed({add(a2_71718, Value((num(w_71719) * 0.44))), Value((h4_71722 * 0.4)), add(a2_71718, Value((num(w_71719) * 0.34))), Value(0.02)}), listed({a2_71718, Value((-0.06)), Value((num(a2_71718) - (num(w_71719) / 2.0))), Value(0.1)})}), col_71720}; invoke(t160267, NM(481), SITE(107443), t160268, uint32_t(2)); }); });
(void)({ const Value t160269 = P14_71717; ({ const Value t160270[] = {listed({listed({listed({Value((num(a2_71718) - (num(w_71719) * 0.51))), Value((h4_71722 * 0.62))}), listed({add(a2_71718, Value((num(w_71719) * 0.1))), Value((h4_71722 * 0.66))}), listed({add(a2_71718, Value((num(w_71719) * 0.47))), Value((h4_71722 * 1.02))})})}), ({ const Value t160271 = K_71716; ({ const Value t160272[] = {({ const Value t160273 = K_71716; ({ const Value t160274[] = {({ const Value t160275 = get(K_71716, NM(171), SITE(107444)); ({ const Value t160276[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160275, NM(267), SITE(107445), t160276, uint32_t(1)); }); }), get(get(K_71716, NM(171), SITE(107446)), NM(78), SITE(107447)), Value(0.15)}; invoke(t160273, NM(234), SITE(107448), t160274, uint32_t(3)); }); }), Value(0.8)}; invoke(t160271, NM(233), SITE(107449), t160272, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71717, NM(235), SITE(107450))))))}; invoke(t160269, NM(246), SITE(107451), t160270, uint32_t(3)); }); });
if (less(get(P14_71717, NM(235), SITE(107452)), Value(3.0), 1)) {
(void)({ const Value t160277 = P14_71717; ({ const Value t160278[] = {listed({listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 0.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.57))), Value((h4_71722 * 0.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.57))), Value((h4_71722 * 1.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 1.35))})}), ({ const Value t160279 = K_71716; ({ const Value t160280[] = {({ const Value t160281 = K_71716; ({ const Value t160282[] = {({ const Value t160283 = get(K_71716, NM(171), SITE(107453)); ({ const Value t160284[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160283, NM(267), SITE(107454), t160284, uint32_t(1)); }); }), get(get(K_71716, NM(171), SITE(107455)), NM(78), SITE(107456)), Value(0.15)}; invoke(t160281, NM(234), SITE(107457), t160282, uint32_t(3)); }); })}; invoke(t160279, NM(233), SITE(107458), t160280, uint32_t(1)); }); }), Value(false)}; invoke(t160277, NM(245), SITE(107459), t160278, uint32_t(3)); }); });
}
return undefined;
}
// stadiumbowl 84483
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73283 = c[0]; Value i_73284 = c[1]; Value T4_73285 = c[2]; 
Value P14_73286 = ({ const Value t164711[] = {K_73283, i_73284, T4_73285}; call(G.PT3_2541, undefined, t164711, uint32_t(3)); }); const Value t164712 = T4_73285; needObject(t164712); Value r_73287 = get(t164712, NM(126), SITE(110134)); Value mat5_73288 = get(T4_73285, NM(240), SITE(110135)); double W8_73289 = 64.0; Value w_73290 = ({ const Value t164713[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73288, undefined, t164713, uint32_t(1)); }); Value gl_73291 = ({ const Value t164714 = K_73283; ({ const Value t164715[] = {({ const Value t164716 = K_73283; ({ const Value t164717[] = {({ const Value t164718 = get(K_73283, NM(171), SITE(110136)); ({ const Value t164719[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164718, NM(267), SITE(110137), t164719, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73283, NM(171), SITE(110138)), NM(203), SITE(110139)))))}; invoke(t164716, NM(234), SITE(110140), t164717, uint32_t(3)); }); })}; invoke(t164714, NM(233), SITE(110141), t164715, uint32_t(1)); }); });
(void)({ const Value t164720 = P14_73286; ({ const Value t164721[] = {listed({listed({Value((-W8_73289)), Value(0.0)}), listed({Value(((-W8_73289) - 3.0)), Value(14.0)}), listed({Value(((-W8_73289) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73289 - 4.0)), Value(24.0), Value((W8_73289 + 3.0)), Value(14.0)}), listed({Value(W8_73289), Value(0.0)})}), w_73290}; invoke(t164720, NM(481), SITE(110142), t164721, uint32_t(2)); }); });
(void)({ const Value t164722 = P14_73286; ({ const Value t164723[] = {listed({listed({Value(((-W8_73289) + 5.0)), Value(3.0)}), listed({Value(((-W8_73289) + 3.0)), Value(14.0)}), listed({Value(((-W8_73289) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73289 - 8.0)), Value(20.0), Value((W8_73289 - 3.0)), Value(14.0)}), listed({Value((W8_73289 - 5.0)), Value(3.0)})}), gl_73291}; invoke(t164722, NM(481), SITE(110143), t164723, uint32_t(2)); }); });
(void)({ const Value t164724 = P14_73286; ({ const Value t164725[] = {({ const Value t164726 = global(NM(154), SITE(110144)); ({ const Value t164727[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11964, "", 2, {Value(W8_73289)}, 2))}; invoke(t164726, NM(100), SITE(110145), t164727, uint32_t(2)); }); }), w_73290, Value(Jmax(1.4, (1.0 * num(get(P14_73286, NM(235), SITE(110146))))))}; invoke(t164724, NM(246), SITE(110147), t164725, uint32_t(3)); }); });
(void)({ const Value t164728 = P14_73286; ({ const Value t164729[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164730[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73288, undefined, t164730, uint32_t(1)); })}; invoke(t164728, NM(82), SITE(110148), t164729, uint32_t(5)); }); });
Value on13_73292 = ({ Value t164732 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164732, Jmod(std::floor(num(({ double t164731 = (num(get(K_73283, NM(123), SITE(110149))) / 6.0); add(Value(t164731), get(i_73284, NM(106), SITE(110150))); }))), 3.0)); });
(void)({ const Value t164733 = P14_73286; ({ const Value t164734[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164735 = K_73283; ({ const Value t164736[] = {({ const Value t164737 = K_73283; ({ const Value t164738[] = {({ const Value t164739 = get(K_73283, NM(171), SITE(110151)); ({ const Value t164740[] = {on13_73292}; invoke(t164739, NM(267), SITE(110152), t164740, uint32_t(1)); }); }), on13_73292, get(get(K_73283, NM(171), SITE(110153)), NM(203), SITE(110154))}; invoke(t164737, NM(234), SITE(110155), t164738, uint32_t(3)); }); })}; invoke(t164735, NM(233), SITE(110156), t164736, uint32_t(1)); }); }), Value(false)}; invoke(t164733, NM(82), SITE(110157), t164734, uint32_t(6)); }); });
(void)({ const Value t164741 = P14_73286; ({ const Value t164742[] = {({ Value t164744 = listed({TX(8338), TX(8339), TX(8340)}); element(t164744, Jmod(std::floor(num(({ double t164743 = (num(get(K_73283, NM(123), SITE(110158))) / 6.0); add(Value(t164743), get(i_73284, NM(106), SITE(110159))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164745 = K_73283; ({ const Value t164746[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164745, NM(233), SITE(110160), t164746, uint32_t(2)); }); })}; invoke(t164741, NM(37), SITE(110161), t164742, uint32_t(5)); }); });
(void)({ const Value t164747[] = {K_73283, P14_73286, i_73284, Value(((-W8_73289) - 8.0)), Value((W8_73289 + 8.0)), mat5_73288}; call(G.quay2_2546, undefined, t164747, uint32_t(6)); });
(void)({ const Value t164748 = P14_73286; ({ const Value t164749[] = {Value(((-W8_73289) - 8.0)), Value(0.0), Value(((W8_73289 * 2.0) + 16.0)), Value(1.0), ({ const Value t164750[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73288, undefined, t164750, uint32_t(1)); })}; invoke(t164748, NM(82), SITE(110162), t164749, uint32_t(5)); }); });
for (Walk t164751(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164751.next();) { Value x_73297 = t164751.now();
(void)({ double t164754 = (9.0 + (3.0 * num(({ const Value t164752[] = {add(x_73297, Value(90.0))}; call(r_73287, undefined, t164752, uint32_t(1)); })))); double t164755 = double(i32(num(add(get(i_73284, NM(106), SITE(110163)), x_73297))) & i32(1023.0)); f2910(K_73283, P14_73286, x_73297, Value(t164754), Value(t164755), ({ const Value t164753[] = {G.LEAF2_2536}; call(mat5_73288, undefined, t164753, uint32_t(1)); }), TX(2049)); });
}
double n3_73293 = ((less(get(get(K_73283, NM(121), SITE(110164)), NM(122), SITE(110165)), Value(16.0), 1) && less(get(get(K_73283, NM(121), SITE(110166)), NM(122), SITE(110167)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73298 = 0.0;
for (; (e_73298 < n3_73293); (e_73298 = (e_73298 + 1.0))) {
{
Value X_73299 = ({ Value t164758 = get(i_73284, NM(77), SITE(110168)); add(t164758, Value(((num(({ const Value t164757[] = {Value((20.0 + e_73298))}; call(r_73287, undefined, t164757, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73300 = (num(get(i_73284, NM(108), SITE(110169))) - 1.0);
(void)({ const Value t164759 = get(K_73283, NM(128), SITE(110170)); invoke(t164759, NM(31), SITE(110171), nullptr, uint32_t(0)); });
(void)({ const Value t164760 = get(K_73283, NM(128), SITE(110172)); ({ const Value t164761[] = {Value(0.0), Value(({ double t164769 = ({ Value t164768 = ({ const Value t164762 = P14_73286; ({ const Value t164763[] = {Value(0.0)}; invoke(t164762, NM(241), SITE(110173), t164763, uint32_t(1)); }); }); (num(t164768) - num(({ const Value t164764 = K_73283; ({ const Value t164765[] = {({ const Value t164766 = get(K_73283, NM(78), SITE(110174)); ({ const Value t164767[] = {X_73299, Value(z_73300)}; invoke(t164766, NM(53), SITE(110175), t164767, uint32_t(2)); }); }), Value(z_73300)}; invoke(t164764, NM(297), SITE(110176), t164765, uint32_t(2)); }); }))); }); (t164769 + Jmod(e_73298, 3.0)); }))}; invoke(t164760, NM(180), SITE(110177), t164761, uint32_t(2)); }); });
(void)({ const Value t164770[] = {K_73283, X_73299, Value(z_73300), ({ Value t164771 = get(i_73284, NM(106), SITE(110178)); add(t164771, Value(e_73298)); }), Value((less(({ const Value t164772[] = {Value((40.0 + e_73298))}; call(r_73287, undefined, t164772, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164773[] = {({ Value t164775 = get(K_73283, NM(123), SITE(110179)); add(t164775, Value((30.0 * num(({ const Value t164774[] = {Value((60.0 + e_73298))}; call(r_73287, undefined, t164774, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2509, undefined, t164773, uint32_t(3)); }), 0.0)}; call(G.walk_2482, undefined, t164770, uint32_t(6)); });
(void)({ const Value t164776 = get(K_73283, NM(128), SITE(110180)); invoke(t164776, NM(38), SITE(110181), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73283, NM(171), SITE(110182)), NM(203), SITE(110183)), Value(0.01), 1)) {
(void)({ const Value t164777[] = {K_73283, ({ const Value t164778 = P14_73286; ({ const Value t164779[] = {Value((-11.0))}; invoke(t164778, NM(83), SITE(110184), t164779, uint32_t(1)); }); }), ({ const Value t164780 = P14_73286; ({ const Value t164781[] = {Value(14.0)}; invoke(t164780, NM(241), SITE(110185), t164781, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73286, NM(235), SITE(110186))))), on13_73292, Value((0.35 * num(get(get(K_73283, NM(171), SITE(110187)), NM(203), SITE(110188)))))}; call(G.glow2_2239, undefined, t164777, uint32_t(6)); });
}
return undefined;
}
// raccoons 85794
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74228 = c[0]; Value q2_74229 = c[1]; Value T4_74230 = c[2]; 
Value P14_74231 = ({ const Value t167773[] = {K_74228, T4_74230}; call(G.S0_2582, undefined, t167773, uint32_t(2)); }); Value f3_74232 = get(T4_74230, NM(161), SITE(111783));
(void)({ const Value t167774 = P14_74231; ({ const Value t167775[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167776[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74232, undefined, t167776, uint32_t(1)); })}; invoke(t167774, NM(245), SITE(111784), t167775, uint32_t(2)); }); });
(void)({ const Value t167777 = P14_74231; ({ const Value t167778[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167779[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74232, undefined, t167779, uint32_t(1)); })}; invoke(t167777, NM(245), SITE(111785), t167778, uint32_t(2)); }); });
{ double e_74233 = 0.0;
for (; (e_74233 < 3.0); (e_74233 = (e_74233 + 1.0))) {
{
Value a2_74234 = ({ Value t167781 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167781, e_74233); }); double b_74235 = ((e_74233 == 1.0) ? 0.92 : 0.0); double d_74236 = ((e_74233 == 2.0) ? (-1.0) : 1.0); Value g_74237 = ({ const Value t167782[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74232, undefined, t167782, uint32_t(1)); });
(void)({ const Value t167783 = P14_74231; ({ const Value t167784[] = {listed({listed({Value((num(a2_74234) - (0.3 * d_74236))), Value(b_74235)}), listed({Value((num(a2_74234) - (0.36 * d_74236))), Value((b_74235 + 0.36)), a2_74234, Value((b_74235 + 0.34))}), listed({add(a2_74234, Value((0.3 * d_74236))), Value((b_74235 + 0.3)), add(a2_74234, Value((0.28 * d_74236))), Value(b_74235)})}), g_74237}; invoke(t167783, NM(481), SITE(111786), t167784, uint32_t(2)); }); });
double h4_74238 = ((b_74235 + 0.34) + (0.03 * std::sin(({ double t167785 = (num(get(K_74228, NM(123), SITE(111787))) * 2.0); (t167785 + e_74233); })))); double W8_74239 = Jmax(1.6, (0.12 * num(get(T4_74230, NM(235), SITE(111788)))));
(void)({ const Value t167786 = P14_74231; ({ const Value t167787[] = {listed({listed({add(a2_74234, Value((0.2 * d_74236))), Value((h4_74238 + 0.06))}), listed({add(a2_74234, Value((0.22 * d_74236))), Value((h4_74238 + 0.2))}), listed({add(a2_74234, Value((0.3 * d_74236))), Value((h4_74238 + 0.1))})}), g_74237}; invoke(t167786, NM(245), SITE(111789), t167787, uint32_t(2)); }); });
(void)({ const Value t167788 = P14_74231; ({ const Value t167789[] = {listed({listed({add(a2_74234, Value((0.32 * d_74236))), Value((h4_74238 + 0.1))}), listed({add(a2_74234, Value((0.38 * d_74236))), Value((h4_74238 + 0.19))}), listed({add(a2_74234, Value((0.4 * d_74236))), Value((h4_74238 + 0.06))})}), g_74237}; invoke(t167788, NM(245), SITE(111790), t167789, uint32_t(2)); }); });
(void)({ const Value t167790 = P14_74231; ({ const Value t167791[] = {listed({listed({add(a2_74234, Value((0.18 * d_74236))), Value((h4_74238 + 0.02))}), listed({add(a2_74234, Value((0.28 * d_74236))), Value((h4_74238 + 0.12))}), listed({add(a2_74234, Value((0.4 * d_74236))), Value((h4_74238 + 0.08))}), listed({add(a2_74234, Value((0.52 * d_74236))), Value((h4_74238 - 0.06))}), listed({add(a2_74234, Value((0.34 * d_74236))), Value((h4_74238 - 0.11))}), listed({add(a2_74234, Value((0.2 * d_74236))), Value((h4_74238 - 0.08))})}), g_74237}; invoke(t167790, NM(245), SITE(111791), t167791, uint32_t(2)); }); });
(void)({ const Value t167792 = P14_74231; ({ const Value t167793[] = {listed({listed({add(a2_74234, Value((0.26 * d_74236))), Value((h4_74238 + 0.05))}), listed({add(a2_74234, Value((0.42 * d_74236))), Value((h4_74238 + 0.04))}), listed({add(a2_74234, Value((0.44 * d_74236))), Value((h4_74238 - 0.02))}), listed({add(a2_74234, Value((0.28 * d_74236))), Value((h4_74238 - 0.02))})}), ({ const Value t167794[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74232, undefined, t167794, uint32_t(1)); }), Value(false)}; invoke(t167792, NM(245), SITE(111792), t167793, uint32_t(3)); }); });
(void)({ const Value t167795 = P14_74231; ({ const Value t167796[] = {listed({listed({listed({Value((num(a2_74234) - (0.3 * d_74236))), Value((b_74235 + 0.1))}), listed({Value((num(a2_74234) - (0.68 * d_74236))), Value((b_74235 + 0.16))})})}), g_74237, Value(W8_74239)}; invoke(t167795, NM(246), SITE(111793), t167796, uint32_t(3)); }); });
(void)({ const Value t167797 = P14_74231; ({ const Value t167798[] = {({ const Value t167799 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167800[] = {Value(function(w12099, "", 1, {a2_74234, Value(d_74236), Value(b_74235)}, 2))}; invoke(t167799, NM(16), SITE(111794), t167800, uint32_t(1)); }); }), ({ const Value t167801[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74232, undefined, t167801, uint32_t(1)); }), Value(W8_74239)}; invoke(t167797, NM(246), SITE(111795), t167798, uint32_t(3)); }); });
if (less(get(K_74228, NM(1314), SITE(111796)), Value(0.3), 1)) {
{
(void)({ Value t167805 = get(K_74228, NM(128), SITE(111798)); ({ const Value t167804 = ({ const Value t167802 = K_74228; ({ const Value t167803[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167802, NM(233), SITE(111797), t167803, uint32_t(2)); }); }); set(t167805, NM(25), t167804, SITE(111799)); t167804; }); });
(void)({ const Value t167806 = get(K_74228, NM(128), SITE(111800)); ({ const Value t167807[] = {({ const Value t167808 = P14_74231; ({ const Value t167809[] = {add(a2_74234, Value((0.32 * d_74236)))}; invoke(t167808, NM(83), SITE(111801), t167809, uint32_t(1)); }); }), ({ const Value t167810 = P14_74231; ({ const Value t167811[] = {Value((b_74235 + 0.37))}; invoke(t167810, NM(241), SITE(111802), t167811, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167806, NM(44), SITE(111803), t167807, uint32_t(4)); }); });
}
}
}
} }
{ double e_74241 = 0.0;
for (; (e_74241 < 4.0); (e_74241 = (e_74241 + 1.0))) {
(void)({ const Value t167813 = P14_74231; ({ const Value t167814[] = {Value(((-1.8) + (e_74241 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167815[] = {({ Value t167816 = G.LOUD_2574; element(t167816, e_74241); })}; call(f3_74232, undefined, t167815, uint32_t(1)); }), Value(false)}; invoke(t167813, NM(82), SITE(111804), t167814, uint32_t(6)); }); });
} }
return undefined;
}
// inTown 85933
Value w12107(const Call& c) { (void)c;     Value K_74277 = c[0]; Value X_74278 = c[1]; Value t167904 = c[2]; if (t167904.undef()) t167904 = Value(60.0); Value e_74279 = t167904; 
return ({ const Value t167905 = get(K_74277, NM(197), SITE(111845)); ({ const Value t167906[] = {Value(function(w12108, "", 1, {X_74278, e_74279}, 2))}; invoke(t167905, NM(55), SITE(111846), t167906, uint32_t(1)); }); });
}
// terrace 87784
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74776 = c[0]; Value w_74777 = c[1]; Value h4_74778 = c[2]; Value sd_74779 = c[3]; 
Value st4_74781 = ({ Value t168753 = G.STONE3_2687; element(t168753, Jmod(num(add(sd_74779, Value(2.0))), 5.0)); }); double n3_74782 = Jmax(3.0, Jround((num(h4_74778) / 9.0))); double side7_74783 = (less(f12270(1.0, sd_74779), Value(0.33), 0) ? 0.0 : (less(f12270(1.0, sd_74779), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74785 = 0.0;
for (; (i_74785 < n3_74782); (i_74785 = (i_74785 + 1.0))) {
{
double u_74786 = (i_74785 / n3_74782); double W8_74787 = (num(w_74777) * (1.0 - (0.74 * Jpow(u_74786, 1.1)))); double x_74788 = ((side7_74783 * (num(w_74777) - W8_74787)) * 0.42); double y_74789 = (num(h4_74778) * u_74786); double hh_74790 = (num(h4_74778) / n3_74782);
(void)({ const Value t168755 = B12_74776; ({ const Value t168756[] = {Value((x_74788 - (W8_74787 / 2.0))), Value(y_74789), Value(W8_74787), Value(hh_74790), (truthy(double(i32(i_74785) & i32(1.0))) ? ({ const Value t168757[] = {st4_74781, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2679, undefined, t168757, uint32_t(3)); }) : st4_74781), Value(0.26)}; invoke(t168755, NM(82), SITE(112442), t168756, uint32_t(6)); }); });
(void)({ const Value t168758 = B12_74776; ({ const Value t168759[] = {Value(((x_74788 - (W8_74787 / 2.0)) + 1.0)), Value(((x_74788 + (W8_74787 / 2.0)) - 1.0)), Value((y_74789 + 0.6)), Value(((y_74789 + hh_74790) - 0.4)), Value(3.0), Value((hh_74790 / Jmax(1.0, Jround((hh_74790 / 3.6))))), Value(0.74), Value(0.56), add(sd_74779, Value((i_74785 * 7.0))), Value(0.6)}; invoke(t168758, NM(1605), SITE(112443), t168759, uint32_t(10)); }); });
(void)({ const Value t168760 = B12_74776; ({ const Value t168761[] = {Value((x_74788 - (W8_74787 / 2.0))), Value(((y_74789 + hh_74790) - 0.2)), Value(W8_74787), Value(1.5), add(sd_74779, Value(i_74785)), Value(0.8)}; invoke(t168760, NM(71), SITE(112444), t168761, uint32_t(6)); }); });
}
} }
return undefined;
}
// R3 87809
double f12275(double u_74811, Value w_74801) { 
return ({ double t168818 = (num(w_74801) / 2.0); (t168818 - ((num(w_74801) * 0.34) * Jpow(u_74811, 1.3))); });
}
// W8 87856
double f12281(double u_74848, Value w_74841) { 
return (num(w_74841) * ((0.34 + (0.16 * Jpow(((2.0 * u_74848) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74848) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// swing 88323
Value w12332(const Call& c) { (void)c;     Value B12_75169 = c[0]; 
for (Walk t169549(listed({Value((-1.0)), Value(1.0)})); t169549.next();) { Value s2_75170 = t169549.now();
{
(void)({ const Value t169550 = B12_75169; ({ const Value t169551[] = {listed({listed({Value(((num(s2_75170) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75170) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169550, NM(48), SITE(112752), t169551, uint32_t(3)); }); });
(void)({ const Value t169552 = B12_75169; ({ const Value t169553[] = {listed({listed({Value(((num(s2_75170) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75170) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169552, NM(48), SITE(112753), t169553, uint32_t(3)); }); });
}
}
(void)({ const Value t169554 = B12_75169; ({ const Value t169555[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169554, NM(48), SITE(112754), t169555, uint32_t(3)); }); });
return undefined;
}
// clock 88514
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75279 = c[0]; 
(void)({ const Value t169838 = E2_75279; ({ const Value t169839[] = {TX(8483), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t169838, NM(448), SITE(112911), t169839, uint32_t(5)); }); });
Value h4_75280 = get(get(E2_75279, NM(988), SITE(112912)), NM(102), SITE(112913)); double y_75281 = 13.2; double a2_75282 = ((M_PI / 2.0) - ({ double t169840 = (num(h4_75280) / 12.0); (t169840 * G.TAU46_2698); })); double b_75283 = ((M_PI / 2.0) - ({ double t169841 = Jmod(num(h4_75280), 1.0); (t169841 * G.TAU46_2698); })); double m3_75284 = ({ Value t169843 = get(get(E2_75279, NM(988), SITE(112914)), NM(181), SITE(112915)); (num(t169843) / num(({ Value t169842 = add(get(E2_75279, NM(108), SITE(112916)), Value(1.6)); add(t169842, get(get(E2_75279, NM(988), SITE(112917)), NM(285), SITE(112918))); }))); }); Value P14_75285 = ({ const Value t169844[] = {get(E2_75279, NM(988), SITE(112919)), ({ const Value t169845 = get(E2_75279, NM(988), SITE(112920)); ({ const Value t169846[] = {get(E2_75279, NM(83), SITE(112921)), add(get(E2_75279, NM(108), SITE(112922)), Value(1.6))}; invoke(t169845, NM(296), SITE(112923), t169846, uint32_t(2)); }); }), ({ const Value t169847 = get(E2_75279, NM(988), SITE(112924)); ({ const Value t169848[] = {add(({ const Value t169849 = get(E2_75279, NM(1154), SITE(112925)); ({ const Value t169850[] = {get(E2_75279, NM(83), SITE(112926))}; invoke(t169849, NM(364), SITE(112927), t169850, uint32_t(1)); }); }), Value(0.3)), add(get(E2_75279, NM(108), SITE(112928)), Value(1.6))}; invoke(t169847, NM(297), SITE(112929), t169848, uint32_t(2)); }); }), Value(m3_75284), TX(271)}; call(G.pen5_2238, undefined, t169844, uint32_t(5)); });
(void)({ const Value t169851 = P14_75285; ({ const Value t169852[] = {listed({listed({listed({Value(0.0), Value(y_75281)}), listed({Value((std::cos(a2_75282) * 0.55)), Value((y_75281 + (std::sin(a2_75282) * 0.55)))})})}), TX(8484), Value(Jmax(1.3, (0.1 * m3_75284)))}; invoke(t169851, NM(246), SITE(112930), t169852, uint32_t(3)); }); });
(void)({ const Value t169853 = P14_75285; ({ const Value t169854[] = {listed({listed({listed({Value(0.0), Value(y_75281)}), listed({Value((std::cos(b_75283) * 0.84)), Value((y_75281 + (std::sin(b_75283) * 0.84)))})})}), TX(8484), Value(Jmax(1.0, (0.06 * m3_75284)))}; invoke(t169853, NM(246), SITE(112931), t169854, uint32_t(3)); }); });
if (less(get(E2_75279, NM(923), SITE(112932)), Value(0.5), 1)) {
{
(void)({ const Value t169855 = E2_75279; ({ const Value t169856[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(620), Value((-1.0))})}; invoke(t169855, NM(909), SITE(112933), t169856, uint32_t(3)); }); });
(void)({ const Value t169857 = E2_75279; ({ const Value t169858[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(470), Value((-1.0))})}; invoke(t169857, NM(909), SITE(112934), t169858, uint32_t(3)); }); });
}
}
return undefined;
}
// function 91136
Value w12492(const Call& c) { (void)c;     Value p_75684 = c[0]; 
return ({ const Value t170701 = p_75684; ({ const Value t170702[] = {Value(0.0), Value(4.0)}; invoke(t170701, NM(211), SITE(113503), t170702, uint32_t(2)); }); });
}
// function 91688
Value w12519(const Call& c) { (void)c;   const Value l_75789 = c.fn->held_()[0]; Box* i_75790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75791 = c[0]; Value j_75792 = c[1]; 
return ({ const Value t170917 = l_75789; ({ const Value t170918[] = {({ Obj* t170919 = object(3); copyInto(t170919, w_75791); t170919->put(NM(193), glue({TX(8526), i_75790->v, TX(488), j_75792})); t170919->put(NM(267), Value(function(w12520, "paint", 1, {w_75791}, 2))); Value{t170919}; })}; invoke(t170917, NM(2), SITE(113600), t170918, uint32_t(1)); }); });
}
// x 91885
double f12539(double q2_75933, double d_75924) { 
return (q2_75933 * d_75924);
}
// greenhouse 93284
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_76490 = c[0]; Value i_76491 = c[1]; Value T4_76492 = c[2]; 
Value P14_76493 = ({ const Value t172932[] = {K_76490, i_76491, T4_76492}; call(G.begin2_2897, undefined, t172932, uint32_t(3)); }); Value mat5_76494 = ({ const Value t172933[] = {K_76490, T4_76492}; call(G.matOf_2914, undefined, t172933, uint32_t(2)); }); Value k_76495 = get(get(K_76490, NM(171), SITE(114785)), NM(203), SITE(114786));
for (Walk t172934(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172934.next();) { const Value t172935 = listOf(t172934.now()); Value x_76496 = element(t172935, 0.0); Value R3_76497 = element(t172935, 1.0);
(void)f3347(K_76490, P14_76493, x_76496, R3_76497, made(SHAPE(1890), {mat5_76494, add(get(i_76491, NM(106), SITE(114787)), x_76496), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172936 = P14_76493; ({ const Value t172937[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172938[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76494, undefined, t172938, uint32_t(1)); })}; invoke(t172936, NM(82), SITE(114788), t172937, uint32_t(5)); }); });
(void)({ const Value t172939 = P14_76493; ({ const Value t172940[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172941[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76494, undefined, t172941, uint32_t(1)); }), Value(true)}; invoke(t172939, NM(231), SITE(114789), t172940, uint32_t(5)); }); });
(void)({ const Value t172942 = P14_76493; ({ const Value t172943[] = {TX(8538), Value(30.0), Value(1.6), Value(1.3), ({ const Value t172944 = K_76490; ({ const Value t172945[] = {({ const Value t172946 = K_76490; ({ const Value t172947[] = {({ const Value t172948 = mat5_76494; ({ const Value t172949[] = {G.WHITE22_2887}; invoke(t172948, NM(1630), SITE(114790), t172949, uint32_t(1)); }); }), G.MINT2_2893, Value((0.7 * num(k_76495)))}; invoke(t172946, NM(234), SITE(114791), t172947, uint32_t(3)); }); }), Value(0.95)}; invoke(t172944, NM(233), SITE(114792), t172945, uint32_t(2)); }); })}; invoke(t172942, NM(37), SITE(114793), t172943, uint32_t(5)); }); });
(void)({ const Value t172950[] = {K_76490, add(get(i_76491, NM(77), SITE(114794)), Value(24.0)), Value((num(get(i_76491, NM(108), SITE(114795))) - 2.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2907, undefined, t172950, uint32_t(4)); });
return undefined;
}
// wisteria 93947
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76763 = c[0]; 
return ({ const Value t173537[] = {d_76763, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2954, undefined, t173537, uint32_t(5)); });
}
// lattice2 96024
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77431 = c[0]; Value P14_77432 = c[1]; Value a2_77433 = c[2]; Value b_77434 = c[3]; Value w_77435 = c[4]; Value h4_77436 = c[5]; Value wood4_77437 = c[6]; Value s2_77438 = c[7]; Value t174623 = c[8]; if (t174623.undef()) t174623 = Value(0.16); Value step4_77439 = t174623; 
Value on13_77440 = ({ const Value t174624[] = {K_77431, ({ const Value t174625[] = {s2_77438, Value(5.0)}; call(G.hash_224, undefined, t174625, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2963, undefined, t174624, uint32_t(3)); });
(void)({ const Value t174626 = P14_77432; ({ const Value t174627[] = {a2_77433, b_77434, w_77435, h4_77436, ({ const Value t174628 = K_77431; ({ const Value t174629[] = {({ const Value t174630 = K_77431; ({ const Value t174631[] = {({ const Value t174632 = get(K_77431, NM(171), SITE(115659)); ({ const Value t174633[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174632, NM(267), SITE(115660), t174633, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77440)))}; invoke(t174630, NM(234), SITE(115661), t174631, uint32_t(3)); }); })}; invoke(t174628, NM(233), SITE(115662), t174629, uint32_t(1)); }); })}; invoke(t174626, NM(82), SITE(115663), t174627, uint32_t(5)); }); });
Value l_77441 = Value(array()); double n3_77442 = Jmax(4.0, ({ double t174634 = Jround((num(w_77435) / num(step4_77439))); Jmin(t174634, Jround(((num(w_77435) * num(get(P14_77432, NM(235), SITE(115664)))) / 2.6))); }));
{ double e_77443 = 0.0;
for (; (e_77443 <= n3_77442); (e_77443 = (e_77443 + 1.0))) {
(void)({ const Value t174636 = l_77441; ({ const Value t174637[] = {listed({listed({add(a2_77433, Value(((num(w_77435) * e_77443) / n3_77442))), b_77434}), listed({add(a2_77433, Value(((num(w_77435) * e_77443) / n3_77442))), add(b_77434, h4_77436)})})}; invoke(t174636, NM(2), SITE(115665), t174637, uint32_t(1)); }); });
} }
(void)({ const Value t174638 = l_77441; ({ const Value t174639[] = {listed({listed({a2_77433, add(b_77434, Value((num(h4_77436) * 0.6)))}), listed({add(a2_77433, w_77435), add(b_77434, Value((num(h4_77436) * 0.6)))})})}; invoke(t174638, NM(2), SITE(115666), t174639, uint32_t(1)); }); });
(void)({ const Value t174640 = P14_77432; ({ const Value t174641[] = {l_77441, wood4_77437, Value(Jmax(0.7, (0.06 * num(get(P14_77432, NM(235), SITE(115667))))))}; invoke(t174640, NM(246), SITE(115668), t174641, uint32_t(3)); }); });
return undefined;
}
// fishmarket 97578
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78028 = c[0]; Value i_78029 = c[1]; Value T4_78030 = c[2]; 
Value P14_78031 = ({ const Value t176225[] = {K_78028, T4_78030}; call(G.at6_3069, undefined, t176225, uint32_t(2)); }); Value f3_78032 = ({ const Value t176226[] = {K_78028}; call(G.near6_2235, undefined, t176226, uint32_t(1)); }); Value s2_78033 = get(i_78029, NM(106), SITE(116494)); Value t_78034 = ({ const Value t176227[] = {K_78028}; call(G.hourOf_2951, undefined, t176227, uint32_t(1)); });
(void)({ const Value t176228 = P14_78031; ({ const Value t176229[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176230[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78032, undefined, t176230, uint32_t(1)); })}; invoke(t176228, NM(82), SITE(116495), t176229, uint32_t(5)); }); });
(void)({ const Value t176231 = P14_78031; ({ const Value t176232[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176233 = K_78028; ({ const Value t176234[] = {({ const Value t176235 = K_78028; ({ const Value t176236[] = {({ const Value t176237 = get(K_78028, NM(171), SITE(116496)); ({ const Value t176238[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176237, NM(267), SITE(116497), t176238, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176239[] = {K_78028}; call(G.eve3_2962, undefined, t176239, uint32_t(1)); }))))}; invoke(t176235, NM(234), SITE(116498), t176236, uint32_t(3)); }); })}; invoke(t176233, NM(233), SITE(116499), t176234, uint32_t(1)); }); })}; invoke(t176231, NM(82), SITE(116500), t176232, uint32_t(5)); }); });
(void)({ const Value t176240 = P14_78031; ({ const Value t176241[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176242[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78032, undefined, t176242, uint32_t(1)); })}; invoke(t176240, NM(245), SITE(116501), t176241, uint32_t(2)); }); });
(void)({ const Value t176243 = P14_78031; ({ const Value t176244[] = {TX(8595), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176245[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78032, undefined, t176245, uint32_t(1)); })}; invoke(t176243, NM(37), SITE(116502), t176244, uint32_t(5)); }); });
{ double e_78035 = 0.0;
for (; (e_78035 < 14.0); (e_78035 = (e_78035 + 1.0))) {
{
double a2_78036 = ((-13.0) + (e_78035 * 1.9));
(void)({ const Value t176247 = P14_78031; ({ const Value t176248[] = {Value(a2_78036), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176249[] = {({ Value t176250 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176250, double(i32(e_78035) & i32(1.0))); })}; call(f3_78032, undefined, t176249, uint32_t(1)); })}; invoke(t176247, NM(82), SITE(116503), t176248, uint32_t(5)); }); });
(void)({ const Value t176251 = P14_78031; ({ const Value t176252[] = {listed({listed({listed({Value((a2_78036 + 0.2)), Value(0.55)}), listed({Value((a2_78036 + 1.2)), Value(0.6)})})}), ({ const Value t176253[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78032, undefined, t176253, uint32_t(1)); }), Value(1.6)}; invoke(t176251, NM(246), SITE(116504), t176252, uint32_t(3)); }); });
}
} }
if ((less(t_78034, Value(3.0), 1) && less(t_78034, Value(13.0), 0))) {
(void)({ const Value t176254[] = {K_78028, get(i_78029, NM(77), SITE(116505)), Value((num(get(i_78029, NM(108), SITE(116506))) - 0.6)), Value(5.0), s2_78033, Value(22.0), made(SHAPE(1913), {Value(1.0), TX(8596), TX(8058)})}; call(G.crowd_3071, undefined, t176254, uint32_t(7)); });
}
(void)({ const Value t176255[] = {K_78028, add(get(i_78029, NM(77), SITE(116507)), Value(19.0)), Value((num(get(i_78029, NM(108), SITE(116508))) - 2.0)), TX(2346), Value((-1.0)), s2_78033}; call(G.park3_3072, undefined, t176255, uint32_t(6)); });
{ double e_78037 = 0.0;
for (; (e_78037 < 4.0); (e_78037 = (e_78037 + 1.0))) {
(void)G.goes_3073;
} }
(void)({ const Value t176257[] = {K_78028, P14_78031, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8597), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t176257, uint32_t(9)); });
return undefined;
}
// band2 97984
Value w12933(const Call& c) { (void)c;     Value K_78308 = c[0]; Value a2_78309 = c[1]; Value b_78310 = c[2]; Value z_78311 = c[3]; Value h0_78312 = c[4]; Value h1_78313 = c[5]; Value col_78314 = c[6]; 
const Value t177047 = K_78308; needObject(t177047); Value c2_78315 = get(t177047, NM(128), SITE(116903)); Value PX_78316 = get(t177047, NM(296), SITE(116904)); Value PY_78317 = get(t177047, NM(297), SITE(116905)); Value world_78318 = get(t177047, NM(119), SITE(116906));
(void)({ const Value t177048 = c2_78315; invoke(t177048, NM(159), SITE(116907), nullptr, uint32_t(0)); });
{ Value X_78319 = a2_78309;
for (; less(X_78319, b_78310, 2); (void)(X_78319 = add(X_78319, Value(10.0)))) {
(void)({ const Value t177050 = c2_78315; ({ const Value t177051[] = {({ const Value t177052[] = {X_78319, z_78311}; call(PX_78316, undefined, t177052, uint32_t(2)); }), ({ const Value t177053[] = {add(({ const Value t177054 = world_78318; ({ const Value t177055[] = {X_78319}; invoke(t177054, NM(40), SITE(116908), t177055, uint32_t(1)); }); }), h1_78313), z_78311}; call(PY_78317, undefined, t177053, uint32_t(2)); })}; invoke(t177050, NM(165), SITE(116909), t177051, uint32_t(2)); }); });
} }
(void)({ const Value t177056 = c2_78315; ({ const Value t177057[] = {({ const Value t177058[] = {b_78310, z_78311}; call(PX_78316, undefined, t177058, uint32_t(2)); }), ({ const Value t177059[] = {add(({ const Value t177060 = world_78318; ({ const Value t177061[] = {b_78310}; invoke(t177060, NM(40), SITE(116910), t177061, uint32_t(1)); }); }), h1_78313), z_78311}; call(PY_78317, undefined, t177059, uint32_t(2)); })}; invoke(t177056, NM(165), SITE(116911), t177057, uint32_t(2)); }); });
{ Value X_78320 = b_78310;
for (; less(X_78320, a2_78309, 3); (void)(X_78320 = Value((num(X_78320) - 10.0)))) {
(void)({ const Value t177063 = c2_78315; ({ const Value t177064[] = {({ const Value t177065[] = {X_78320, z_78311}; call(PX_78316, undefined, t177065, uint32_t(2)); }), ({ const Value t177066[] = {add(({ const Value t177067 = world_78318; ({ const Value t177068[] = {X_78320}; invoke(t177067, NM(40), SITE(116912), t177068, uint32_t(1)); }); }), h0_78312), z_78311}; call(PY_78317, undefined, t177066, uint32_t(2)); })}; invoke(t177063, NM(165), SITE(116913), t177064, uint32_t(2)); }); });
} }
(void)({ const Value t177069 = c2_78315; ({ const Value t177070[] = {({ const Value t177071[] = {a2_78309, z_78311}; call(PX_78316, undefined, t177071, uint32_t(2)); }), ({ const Value t177072[] = {add(({ const Value t177073 = world_78318; ({ const Value t177074[] = {a2_78309}; invoke(t177073, NM(40), SITE(116914), t177074, uint32_t(1)); }); }), h0_78312), z_78311}; call(PY_78317, undefined, t177072, uint32_t(2)); })}; invoke(t177069, NM(165), SITE(116915), t177070, uint32_t(2)); }); });
(void)({ const Value t177075 = c2_78315; invoke(t177075, NM(164), SITE(116916), nullptr, uint32_t(0)); });
(void)({ const Value t177076 = col_78314; set(c2_78315, NM(25), t177076, SITE(116917)); t177076; });
(void)({ const Value t177077 = c2_78315; invoke(t177077, NM(161), SITE(116918), nullptr, uint32_t(0)); });
return undefined;
}
// mikoshi 98523
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78635 = c[0]; Value q2_78636 = c[1]; Value T4_78637 = c[2]; 
double dir_78638 = (less(({ const Value t177931 = T4_78637; ({ const Value t177932[] = {Value(1.0)}; invoke(t177931, NM(126), SITE(117397), t177932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177936 = listOf(({ const Value t177933[] = {get(K_78635, NM(123), SITE(117398)), Value(0.55), Value(60.0), Value((num(({ const Value t177934 = T4_78637; ({ const Value t177935[] = {Value(2.0)}; invoke(t177934, NM(126), SITE(117399), t177935, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3013, undefined, t177933, uint32_t(5)); })); Value u_78639 = element(t177936, 0.0); Value a2_78640 = element(t177936, 1.0); Value g_78641 = get(get(K_78635, NM(128), SITE(117400)), NM(45), SITE(117401)); double bob_78642 = (0.07 * std::sin((num(get(K_78635, NM(123), SITE(117402))) * 6.2))); Value X_78643 = ({ Value t177937 = get(q2_78636, NM(77), SITE(117403)); add(t177937, Value((dir_78638 * num(u_78639)))); }); Value x_78644 = ({ const Value t177938 = K_78635; ({ const Value t177939[] = {X_78643, get(q2_78636, NM(108), SITE(117404))}; invoke(t177938, NM(296), SITE(117405), t177939, uint32_t(2)); }); }); Value y_78645 = ({ const Value t177940 = K_78635; ({ const Value t177941[] = {({ const Value t177942 = get(K_78635, NM(119), SITE(117406)); ({ const Value t177943[] = {X_78643}; invoke(t177942, NM(40), SITE(117407), t177943, uint32_t(1)); }); }), get(q2_78636, NM(108), SITE(117408))}; invoke(t177940, NM(297), SITE(117409), t177941, uint32_t(2)); }); }); Value P14_78646 = ({ const Value t177944[] = {K_78635, x_78644, Value((num(y_78645) - (bob_78642 * num(get(T4_78637, NM(235), SITE(117410)))))), get(T4_78637, NM(235), SITE(117411)), get(T4_78637, NM(239), SITE(117412)), Value(dir_78638)}; call(G.pen6_2953, undefined, t177944, uint32_t(6)); }); Value f3_78647 = ({ const Value t177945[] = {K_78635}; call(G.near6_2235, undefined, t177945, uint32_t(1)); }); Value gold_78648 = ({ const Value t177946[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78647, undefined, t177946, uint32_t(1)); });
if (less(a2_78640, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t177948 = get(K_78635, NM(128), SITE(117413)); ({ const double t177947 = (num(g_78641) * num(a2_78640)); set(t177948, NM(45), Value(t177947), SITE(117414)); t177947; }); });
(void)({ const double t177949 = 0.9; set(get(K_78635, NM(128), SITE(117415)), NM(162), Value(t177949), SITE(117416)); t177949; });
Value coat3_78649 = ({ Value t177951 = listed({listed({TX(8641), TX(339)}), listed({TX(8642), TX(339)}), listed({TX(8643), TX(339)})}); element(t177951, ({ const Value t177950[] = {get(q2_78636, NM(110), SITE(117417)), Value(3.0)}; call(G.mod2_3016, undefined, t177950, uint32_t(2)); })); });
{ double j_78650 = 0.0;
for (; (j_78650 < 12.0); (j_78650 = (j_78650 + 1.0))) {
{
double e_78651 = ((-3.6) + (j_78650 * 0.62));
(void)({ const Value t177953 = K_78635; ({ const Value t177954[] = {add(X_78643, Value(e_78651)), add(get(q2_78636, NM(108), SITE(117418)), Value(0.5)), ({ Obj* t177955 = object(6); copyInto(t177955, ({ const Value t177956 = K_78635; ({ const Value t177957[] = {({ Value t177958 = get(q2_78636, NM(110), SITE(117419)); add(t177958, Value(j_78650)); })}; invoke(t177956, NM(353), SITE(117420), t177957, uint32_t(1)); }); })); t177955->put(NM(130), element(coat3_78649, 0.0)); t177955->put(NM(131), element(coat3_78649, 1.0)); t177955->put(NM(114), Value(dir_78638)); t177955->put(NM(111), Value(({ double t177959 = (num(get(K_78635, NM(123), SITE(117421))) * 3.1); (t177959 + (j_78650 * 0.9)); }))); t177955->put(NM(132), TX(80)); Value{t177955}; })}; invoke(t177953, NM(125), SITE(117422), t177954, uint32_t(3)); }); });
}
} }
(void)({ const Value t177960 = P14_78646; ({ const Value t177961[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t177962[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78647, undefined, t177962, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78646, NM(235), SITE(117423))))))}; invoke(t177960, NM(246), SITE(117424), t177961, uint32_t(3)); }); });
(void)({ const Value t177963 = P14_78646; ({ const Value t177964[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t177965[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78647, undefined, t177965, uint32_t(1)); })}; invoke(t177963, NM(82), SITE(117425), t177964, uint32_t(5)); }); });
(void)({ const Value t177966 = P14_78646; ({ const Value t177967[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78648}; invoke(t177966, NM(82), SITE(117426), t177967, uint32_t(5)); }); });
(void)({ const Value t177968 = P14_78646; ({ const Value t177969[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t177970[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78647, undefined, t177970, uint32_t(1)); }), Value(1.2)}; invoke(t177968, NM(246), SITE(117427), t177969, uint32_t(3)); }); });
(void)({ const Value t177971 = P14_78646; ({ const Value t177972[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t177973[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78647, undefined, t177973, uint32_t(1)); })}; invoke(t177971, NM(481), SITE(117428), t177972, uint32_t(2)); }); });
(void)({ const Value t177974 = P14_78646; ({ const Value t177975[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78648}; invoke(t177974, NM(481), SITE(117429), t177975, uint32_t(2)); }); });
(void)({ const Value t177976 = P14_78646; ({ const Value t177977[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t177978[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78647, undefined, t177978, uint32_t(1)); }), Value(1.4)}; invoke(t177976, NM(246), SITE(117430), t177977, uint32_t(3)); }); });
{ double j_78652 = 0.0;
for (; (j_78652 < 12.0); (j_78652 = (j_78652 + 1.0))) {
{
double e_78653 = ((-3.4) + (j_78652 * 0.62));
(void)({ const Value t177980 = K_78635; ({ const Value t177981[] = {add(X_78643, Value(e_78653)), Value((num(get(q2_78636, NM(108), SITE(117431))) - 0.3)), ({ Obj* t177982 = object(6); copyInto(t177982, ({ const Value t177983 = K_78635; ({ const Value t177984[] = {({ Value t177985 = add(get(q2_78636, NM(110), SITE(117432)), Value(30.0)); add(t177985, Value(j_78652)); })}; invoke(t177983, NM(353), SITE(117433), t177984, uint32_t(1)); }); })); t177982->put(NM(130), element(coat3_78649, 0.0)); t177982->put(NM(131), element(coat3_78649, 1.0)); t177982->put(NM(114), Value(dir_78638)); t177982->put(NM(111), Value(({ double t177986 = (num(get(K_78635, NM(123), SITE(117434))) * 3.1); (t177986 + (j_78652 * 1.1)); }))); t177982->put(NM(132), TX(80)); Value{t177982}; })}; invoke(t177980, NM(125), SITE(117435), t177981, uint32_t(3)); }); });
}
} }
(void)({ const Value t177987 = K_78635; ({ const Value t177988[] = {add(X_78643, Value((dir_78638 * 5.0))), get(q2_78636, NM(108), SITE(117436)), ({ Obj* t177989 = object(6); copyInto(t177989, ({ const Value t177990 = K_78635; ({ const Value t177991[] = {add(get(q2_78636, NM(110), SITE(117437)), Value(60.0))}; invoke(t177990, NM(353), SITE(117438), t177991, uint32_t(1)); }); })); t177989->put(NM(130), element(coat3_78649, 0.0)); t177989->put(NM(131), element(coat3_78649, 1.0)); t177989->put(NM(114), Value((-dir_78638))); t177989->put(NM(113), TX(959)); t177989->put(NM(123), Value((num(get(K_78635, NM(123), SITE(117439))) * 0.7))); Value{t177989}; })}; invoke(t177987, NM(125), SITE(117440), t177988, uint32_t(3)); }); });
for (Walk t177992(listed({Value((-3.9)), Value(3.9)})); t177992.next();) { Value a3_78654 = t177992.now();
{
(void)({ const Value t177993 = P14_78646; ({ const Value t177994[] = {listed({listed({listed({a3_78654, Value(1.5)}), listed({a3_78654, Value(2.7)})})}), ({ const Value t177995[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78647, undefined, t177995, uint32_t(1)); }), Value(1.2)}; invoke(t177993, NM(246), SITE(117441), t177994, uint32_t(3)); }); });
(void)({ const Value t177996[] = {K_78635, P14_78646, a3_78654, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2975, undefined, t177996, uint32_t(7)); });
}
}
if (less(({ const Value t177997[] = {K_78635}; call(G.eve3_2962, undefined, t177997, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t177998[] = {K_78635, ({ const Value t177999 = P14_78646; ({ const Value t178000[] = {Value(0.0)}; invoke(t177999, NM(83), SITE(117442), t178000, uint32_t(1)); }); }), ({ const Value t178001 = P14_78646; ({ const Value t178002[] = {Value(1.9)}; invoke(t178001, NM(241), SITE(117443), t178002, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78646, NM(235), SITE(117444))))), G.WARM22_2943, Value((0.7 * num(({ const Value t178003[] = {K_78635}; call(G.eve3_2962, undefined, t178003, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177998, uint32_t(6)); });
}
(void)({ const Value t178004[] = {K_78635, P14_78646, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2975, undefined, t178004, uint32_t(7)); });
(void)({ const Value t178005 = P14_78646; ({ const Value t178006[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t178007[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78647, undefined, t178007, uint32_t(1)); }), Value(1.2)}; invoke(t178005, NM(246), SITE(117445), t178006, uint32_t(3)); }); });
(void)({ const Value t178008 = g_78641; set(get(K_78635, NM(128), SITE(117446)), NM(45), t178008, SITE(117447)); t178008; });
return undefined;
}
// lanternrow 99110
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79081 = c[0]; Value q2_79082 = c[1]; Value T4_79083 = c[2]; 
Value P14_79084 = ({ const Value t179251[] = {K_79081, T4_79083}; call(G.at7_3108, undefined, t179251, uint32_t(2)); }); double n3_79085 = 7.0; Value w_79086 = ({ const Value t179252[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179253 = T4_79083; ({ const Value t179254[] = {Value(1.0)}; invoke(t179253, NM(126), SITE(118157), t179254, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t179252, uint32_t(2)); });
(void)({ const Value t179255 = P14_79084; ({ const Value t179256[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179257 = global(NM(154), SITE(118158)); ({ const Value t179258[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13057, "", 2, {}, 2))}; invoke(t179257, NM(100), SITE(118159), t179258, uint32_t(2)); }); })}), ({ const Value t179260 = ({ const Value t179259[] = {K_79081}; call(G.near6_2235, undefined, t179259, uint32_t(1)); }); ({ const Value t179261[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179260, undefined, t179261, uint32_t(1)); }); }), Value(1.1)}; invoke(t179255, NM(246), SITE(118160), t179256, uint32_t(3)); }); });
{ double e_79089 = 0.0;
for (; (e_79089 < n3_79085); (e_79089 = (e_79089 + 1.0))) {
{
double a2_79090 = ((-5.2) + ((e_79089 * 10.4) / (n3_79085 - 1.0))); double y_79091 = (3.3 - (0.5 * std::sin((((a2_79090 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179263[] = {K_79081, P14_79084, Value(a2_79090), Value((y_79091 - 0.5)), Value(0.55), Value(0.8), w_79086, (less(({ const Value t179264 = T4_79083; ({ const Value t179265[] = {Value(2.0)}; invoke(t179264, NM(126), SITE(118161), t179265, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179266 = T4_79083; ({ const Value t179267[] = {Value(2.0)}; invoke(t179266, NM(126), SITE(118162), t179267, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2975, undefined, t179263, uint32_t(9)); });
}
} }
return undefined;
}
// P29 99219
Value w13068(const Call& c) { (void)c;     Value t_79161 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79161 : ({ const Value t179467[] = {t_79161}; construct(global(NM(369), SITE(118279)), t179467, uint32_t(1)); }));
}
// function 99385
Value w13082(const Call& c) { (void)c;   const Value P14_79222 = c.fn->held_()[0]; const Value K_79217 = c.fn->held_()[1]; const Value T4_79220 = c.fn->held_()[2];  const Value t179667 = listOf(c[0]); Value t_79228 = element(t179667, 0.0); Value p_79229 = element(t179667, 1.0); Value q2_79230 = element(t179667, 2.0); Value e_79231 = c[1]; 
double y_79232 = (4.9 - (num(e_79231) * 1.14));
(void)({ const Value t179668 = P14_79222; ({ const Value t179669[] = {Value((-1.7)), Value(y_79232), Value(3.4), Value(1.06), f13080(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79217, T4_79220)}; invoke(t179668, NM(82), SITE(118391), t179669, uint32_t(5)); }); });
(void)({ const Value t179670 = P14_79222; ({ const Value t179671[] = {t_79228, Value((-1.55)), Value((y_79232 + 0.34)), Value(0.32), ({ const Value t179672 = K_79217; ({ const Value t179673[] = {q2_79230, Value(1.0)}; invoke(t179672, NM(233), SITE(118392), t179673, uint32_t(2)); }); }), TX(12)}; invoke(t179670, NM(37), SITE(118393), t179671, uint32_t(6)); }); });
(void)({ const Value t179674 = P14_79222; ({ const Value t179675[] = {f13081(p_79229), Value(1.55), Value((y_79232 + 0.18)), Value(0.78), ({ const Value t179676 = K_79217; ({ const Value t179677[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179676, NM(233), SITE(118394), t179677, uint32_t(2)); }); }), TX(9)}; invoke(t179674, NM(37), SITE(118395), t179675, uint32_t(6)); }); });
return undefined;
}
// resting 99596
Value w13090(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3137;
}
// dim4 101944
Value w13271(const Call& c) { (void)c;     Value c2_80089 = c[0]; Value k_80090 = c[1]; 
return listed({Value((num(element(c2_80089, 0.0)) * num(k_80090))), Value((num(element(c2_80089, 1.0)) * num(k_80090))), Value((num(element(c2_80089, 2.0)) * num(k_80090)))});
}
// function 102756
Value w13281(const Call& c) { (void)c;     Value l_80114 = c[0]; 
return ({ const Value t180922 = ({ const Value t180920 = l_80114; ({ const Value t180921[] = {regex(TX(8718), "g")}; invoke(t180920, NM(1045), SITE(119274), t180921, uint32_t(1)); }); }); ({ const Value t180923[] = {Value(function(w13282, "", 1, {}, 2))}; invoke(t180922, NM(16), SITE(119275), t180923, uint32_t(1)); }); });
}
// truck 102983
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80309 = c[0]; Value d_80310 = c[1]; Value c2_80311 = c[2]; 
(void)({ const Value t181274 = self; ({ const Value t181275[] = {X_80309, d_80310}; invoke(t181274, NM(53), SITE(119466), t181275, uint32_t(2)); }); });
(void)({ const Value t181276 = self; ({ const Value t181277[] = {X_80309, d_80310, c2_80311, Value(6.2), Value(2.75)}; invoke(t181276, NM(1693), SITE(119467), t181277, uint32_t(5)); }); });
(void)({ const Value t181278 = self; ({ const Value t181279[] = {add(X_80309, Value(0.9)), add(X_80309, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80310) - 0.025)), ({ const Value t181280[] = {get(G.C2_3305, NM(203), SITE(119468)), Value(1.1)}; call(G.dim6_3304, undefined, t181280, uint32_t(2)); })}; invoke(t181278, NM(341), SITE(119469), t181279, uint32_t(6)); }); });
(void)({ const Value t181281 = self; ({ const Value t181282[] = {add(X_80309, Value(0.9)), add(X_80309, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80310) - 0.035)), get(G.C2_3305, NM(257), SITE(119470)), Value(2.0)}; invoke(t181281, NM(341), SITE(119471), t181282, uint32_t(7)); }); });
(void)({ const Value t181283 = self; ({ const Value t181284[] = {add(X_80309, Value(0.8)), add(X_80309, Value(3.8)), Value((num(d_80310) - 1.0)), Value((num(d_80310) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181285[] = {({ const Value t181286 = self; ({ const Value t181287[] = {G.TENTS_3306}; invoke(t181286, NM(919), SITE(119472), t181287, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3304, undefined, t181285, uint32_t(2)); })}; invoke(t181283, NM(418), SITE(119473), t181284, uint32_t(7)); }); });
(void)({ const Value t181288 = self; ({ const Value t181289[] = {add(X_80309, Value(0.8)), add(X_80309, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80310) - 0.22)), get(G.C2_3305, NM(1698), SITE(119474))}; invoke(t181288, NM(341), SITE(119475), t181289, uint32_t(6)); }); });
(void)({ const Value t181290 = self; ({ const Value t181291[] = {add(X_80309, Value(1.7)), add(d_80310, Value(0.1)), Value(0.92)}; invoke(t181290, NM(1658), SITE(119476), t181291, uint32_t(3)); }); });
(void)({ const Value t181292 = get(self, NM(258), SITE(119477)); ({ const Value t181293[] = {made(SHAPE(1942), {add(X_80309, Value(2.3)), Value((num(d_80310) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181292, NM(2), SITE(119478), t181293, uint32_t(1)); }); });
return undefined;
}
// write 103048
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80352 = c[0]; Value X_80353 = c[1]; Value y_80354 = c[2]; Value d_80355 = c[3]; Value h4_80356 = c[4]; Value c2_80357 = c[5]; Value t181374 = c[6]; if (t181374.undef()) t181374 = Value(object()); const Value t181375 = t181374; needObject(t181375); Value t181376 = get(t181375, NM(116), SITE(119522)); if (t181376.undef()) t181376 = Value(0.0); Value across2_80358 = t181376; Value t181377 = get(t181375, NM(1000), SITE(119523)); if (t181377.undef()) t181377 = Value(0.13); Value thick_80359 = t181377; Value t181378 = get(t181375, NM(135), SITE(119524)); if (t181378.undef()) t181378 = Value(3.0); Value k_80360 = t181378; 
Value S37_80361 = get(self, NM(77), SITE(119525)); double e_80362 = (num(h4_80356) / 6.0); Value W8_80363 = ({ const Value t181379[] = {t_80352, h4_80356}; call(G.lettersWide_3312, undefined, t181379, uint32_t(2)); }); double w_80364 = ((num(h4_80356) * num(thick_80359)) / 2.0);
double u0_80365 = ((-num(W8_80363)) / 2.0);

for (Walk t181380(t_80352); t181380.next();) { Value q2_80369 = t181380.now();
{
Value n3_80370 = ({ const Value t181381 = element(G.NARROW_3311, q2_80369); !t181381.none() ? t181381 : Value(4.0); }); double off3_80371 = ((4.0 - num(n3_80370)) / 2.0);
for (Walk t181382(({ const Value t181383 = element(G.STROKES2_3310, q2_80369); truthy(t181383) ? t181383 : Value(array()); })); t181382.next();) { Value l_80372 = t181382.now();
{ double i_80373 = 1.0;
for (; ({ double t181385 = i_80373; less(Value(t181385), lengthOf(l_80372, SITE(119526)), 0); }); (i_80373 = (i_80373 + 1.0))) {
{
const Value t181386 = listOf(element(l_80372, (i_80373 - 1.0))); Value x02_80374 = element(t181386, 0.0); Value y02_80375 = element(t181386, 1.0); const Value t181387 = listOf(element(l_80372, i_80373)); Value x12_80376 = element(t181387, 0.0); Value y12_80377 = element(t181387, 1.0); double L3_80378 = ({ double t181388 = (num(x12_80376) - num(x02_80374)); Jhypot(t181388, (num(y12_80377) - num(y02_80375))); }); double tx_80379 = (((num(x12_80376) - num(x02_80374)) / L3_80378) * w_80364); double ty_80380 = (((num(y12_80377) - num(y02_80375)) / L3_80378) * w_80364); Value a2_80381 = listed({Value(({ double t181389 = u0_80365; (t181389 + ((num(x02_80374) - off3_80371) * e_80362)); })), Value((num(y02_80375) * e_80362))}); Value b_80382 = listed({Value(({ double t181390 = u0_80365; (t181390 + ((num(x12_80376) - off3_80371) * e_80362)); })), Value((num(y12_80377) * e_80362))});
(void)({ const Value t181391 = self; ({ const Value t181392[] = {listed({({ double t181393 = ((num(element(a2_80381, 0.0)) - tx_80379) - ty_80380); f13322(Value(t181393), Value(((num(element(a2_80381, 1.0)) - ty_80380) + tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ double t181394 = (num(add(element(b_80382, 0.0), Value(tx_80379))) - ty_80380); f13322(Value(t181394), add(add(element(b_80382, 1.0), Value(ty_80380)), Value(tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ Value t181395 = add(add(element(b_80382, 0.0), Value(tx_80379)), Value(ty_80380)); f13322(t181395, Value((num(add(element(b_80382, 1.0), Value(ty_80380))) - tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ double t181396 = ((num(element(a2_80381, 0.0)) - tx_80379) + ty_80380); f13322(Value(t181396), Value(((num(element(a2_80381, 1.0)) - ty_80380) - tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); })}), c2_80357, k_80360}; invoke(t181391, NM(644), SITE(119527), t181392, uint32_t(3)); }); });
}
} }
}
(void)(u0_80365 = ({ double t181397 = u0_80365; (t181397 + (num(add(n3_80370, Value(1.4))) * e_80362)); }));
}
}
return undefined;
}
// r 105122
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81231 = c.fn->held_()[0]; const Value v_81238 = c.fn->held_()[1];  Value n4_81242 = c[0]; 
return ({ const Value t183772[] = {get(w_81231, NM(106), SITE(120702)), add(Value(964.0), n4_81242), get(v_81238, NM(110), SITE(120703))}; call(G.hash_224, undefined, t183772, uint32_t(3)); });
}
// box 105170
Value w13467(const Call& c) { (void)c;   const Value L3_81263 = c.fn->held_()[0]; const Value a2_81266 = c.fn->held_()[1]; const Value sc_81262 = c.fn->held_()[2]; const Value out10_81265 = c.fn->held_()[3]; const Value at14_81264 = c.fn->held_()[4];  Value s0_81288 = c[0]; Value s1_81289 = c[1]; Value o0_81290 = c[2]; Value o1_81291 = c[3]; Value y02_81292 = c[4]; Value y12_81293 = c[5]; Value c2_81294 = c[6]; Value t183797 = c[7]; if (t183797.undef()) t183797 = Value(3.0); Value k_81295 = t183797; 
(void)({ const Value t183798 = L3_81263; ({ const Value t183799[] = {f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.86, k_81295), k_81295}; invoke(t183798, NM(1625), SITE(120721), t183799, uint32_t(6)); }); });
(void)({ const Value t183800 = L3_81263; ({ const Value t183801[] = {f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.7, k_81295), k_81295}; invoke(t183800, NM(1625), SITE(120722), t183801, uint32_t(6)); }); });
(void)({ const Value t183802 = L3_81263; ({ const Value t183803[] = {f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.76, k_81295), k_81295}; invoke(t183802, NM(1625), SITE(120723), t183803, uint32_t(6)); }); });
if (less(y12_81293, Value(0.5), 1)) {
(void)({ const Value t183804 = L3_81263; ({ const Value t183805[] = {f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.92, k_81295), k_81295}; invoke(t183804, NM(1625), SITE(120724), t183805, uint32_t(6)); }); });
}
(void)({ const Value t183806 = L3_81263; ({ const Value t183807[] = {f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 1.05, k_81295), k_81295}; invoke(t183806, NM(1625), SITE(120725), t183807, uint32_t(6)); }); });
if (less(y02_81292, Value(1.0), 1)) {
(void)({ const Value t183808 = L3_81263; ({ const Value t183809[] = {f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.55, k_81295), k_81295}; invoke(t183808, NM(1625), SITE(120726), t183809, uint32_t(6)); }); });
}
return undefined;
}
// function 107516
Value w13820(const Call& c) { (void)c;   const Value k_83036 = c.fn->held_()[0];  Value v_83037 = c[0]; 
return Value((num(v_83037) * num(k_83036)));
}
// beside3 107798
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value p_83038 = c[0]; Value l_83039 = c[1]; 
double g_83040 = 1000000000.0; double y02_83041 = 1000000000.0; double y12_83042 = (-1000000000.0);
for (Walk t186467(p_83038); t186467.next();) { Value q2_83043 = t186467.now();
{
(void)(y02_83041 = ({ double t186468 = y02_83041; Jmin(t186468, num(element(q2_83043, 1.0))); }));
(void)(y12_83042 = ({ double t186469 = y12_83042; Jmax(t186469, num(element(q2_83043, 1.0))); }));
}
}
{ double e_83044 = 0.0;
for (; (e_83044 < 4.0); (e_83044 = (e_83044 + 1.0))) {
{
Value s2_83045 = ({ const Value t186471[] = {p_83038, ({ const Value t186472[] = {({ const Value t186473[] = {element(l_83039, 1.0), element(l_83039, 3.0), Value((e_83044 / 3.0))}; call(G.mix3_221, undefined, t186473, uint32_t(3)); }), Value((y02_83041 + 0.01)), Value((y12_83042 - 0.01))}; call(G.clamp4_220, undefined, t186472, uint32_t(3)); })}; call(G.span5_3403, undefined, t186471, uint32_t(2)); });
if (truthy(s2_83045)) {
(void)(g_83040 = ({ double t186481 = g_83040; Jmin(t186481, ({ double t186480 = ({ double t186476 = ({ Value t186474 = element(s2_83045, 0.0); (num(t186474) - num(element(l_83039, 2.0))); }); Jmax(Jmax(0.0, t186476), ({ Value t186475 = element(l_83039, 0.0); (num(t186475) - num(element(s2_83045, 1.0))); })); }); Jhypot(t186480, ({ double t186479 = ({ double t186477 = y02_83041; (t186477 - num(element(l_83039, 3.0))); }); Jmax(Jmax(0.0, t186479), ({ Value t186478 = element(l_83039, 1.0); (num(t186478) - y12_83042); })); })); })); }));
}
}
} }
return Value(g_83040);
}
// dim8 108920
Value w13889(const Call& c) { (void)c;     Value c2_83232 = c[0]; Value f3_83233 = c[1]; 
return listed({Value((num(element(c2_83232, 0.0)) * num(f3_83233))), Value((num(element(c2_83232, 1.0)) * num(f3_83233))), Value((num(element(c2_83232, 2.0)) * num(f3_83233)))});
}
// ditch 110243
Value w13926(const Call& c) { (void)c;     Value w_83348 = c[0]; Value X_83349 = c[1]; 
return Value(((equal(get(get(w_83348, NM(78), SITE(123142)), NM(49), SITE(123143)), TX(33)) && !truthy(get(w_83348, NM(92), SITE(123144)))) && (less(({ const Value t187207 = w_83348; ({ const Value t187208[] = {X_83349, Value(function(w13927, "", 1, {}, 2))}; invoke(t187207, NM(302), SITE(123145), t187208, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187209 = w_83348; ({ const Value t187210[] = {X_83349, Value(function(w13928, "", 1, {}, 2))}; invoke(t187209, NM(302), SITE(123146), t187210, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 110882
Value w14018(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]);  Value e_83802 = c[0]; 
return listed({Value(({ double t188304 = (num(add(Value(s0_83739), get(e_83802, NM(77), SITE(124173)))) - S03_83626); (t188304 + (0.35 * num(get(e_83802, NM(108), SITE(124174))))); })), get(e_83802, NM(182), SITE(124175))});
}
// open11 110959
Value f14044(Value p_83870, Value off3_83653) { 
return ({ const Value t188346 = off3_83653; ({ const Value t188347[] = {Value(function(w14045, "", 1, {p_83870}, 2))}; invoke(t188346, NM(55), SITE(124233), t188347, uint32_t(1)); }); });
}
// function 112619
Value w14277(const Call& c) { (void)c;     Value n3_85294 = c[0]; 
return Value((num(n3_85294) * 0.86));
}
// function 113878
Value w14308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85409 = c.fn->held_()[0]; const Value n3_85411 = c.fn->held_()[1]; Box* t_85410 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85412 = c[0]; Value i_85413 = c[1]; 
Value a2_85414 = element(p_85409, Jmod((num(add(i_85413, n3_85411)) - 1.0), num(n3_85411))); Value b_85415 = element(p_85409, Jmod(num(add(i_85413, Value(1.0))), num(n3_85411)));
(void)(t_85410->v = ({ Value t191597 = t_85410->v; add(t191597, ({ Value t191596 = (truthy(i_85413) ? TX(1894) : TX(1643)); add(t191596, (truthy(element(q2_85412, 2.0)) ? glue({f14309(a2_85414, q2_85412), TX(8817), ({ const Value t191592[] = {element(q2_85412, 0.0)}; call(G.N4_3622, undefined, t191592, uint32_t(1)); }), TX(1), ({ const Value t191593[] = {element(q2_85412, 1.0)}; call(G.N4_3622, undefined, t191593, uint32_t(1)); }), TX(197), f14309(b_85415, q2_85412), TX(197)}) : glue({({ const Value t191594[] = {element(q2_85412, 0.0)}; call(G.N4_3622, undefined, t191594, uint32_t(1)); }), TX(1), ({ const Value t191595[] = {element(q2_85412, 1.0)}; call(G.N4_3622, undefined, t191595, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// ears2 113997
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85489 = c[0]; Value x_85490 = c[1]; Value y_85491 = c[2]; Value t191733 = c[3]; if (t191733.undef()) t191733 = Value(17.0); Value w_85492 = t191733; Value t191734 = c[4]; if (t191734.undef()) t191734 = Value(12.0); Value h4_85493 = t191734; Value t191735 = c[5]; if (t191735.undef()) t191735 = TX(2510); Value col_85494 = t191735; Value t191736 = c[6]; if (t191736.undef()) t191736 = Value(false); Value back5_85495 = t191736; 
(void)({ const Value t191737 = P14_85489; ({ const Value t191738[] = {glue({TX(1643), Value((num(x_85490) - 5.0)), TX(1), Value((num(y_85491) - (num(h4_85493) * 0.4))), TX(2502), add(x_85490, Value(5.0)), TX(1), Value((num(y_85491) - (num(h4_85493) * 0.1)))}), Value(3.4), TX(2510), Value(1.0)}; invoke(t191737, NM(1804), SITE(127502), t191738, uint32_t(4)); }); });
Value d_85496 = ({ const Value t191739[] = {listed({add(x_85490, Value(2.0)), Value((num(y_85491) - (num(h4_85493) / 2.0))), Value(4.0)}), listed({add(x_85490, w_85492), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_85490, w_85492)) - 1.0)), add(y_85491, Value((num(h4_85493) / 2.0))), Value(4.0)}), listed({add(x_85490, Value(2.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3624, undefined, t191739, uint32_t(4)); });
(void)({ const Value t191740 = P14_85489; ({ const Value t191741[] = {d_85496, col_85494}; invoke(t191740, NM(96), SITE(127503), t191741, uint32_t(2)); }); });
(void)({ const Value t191742 = P14_85489; ({ const Value t191743[] = {d_85496, Value((num(y_85491) - (num(h4_85493) / 2.0))), add(y_85491, Value((num(h4_85493) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t191742, NM(1805), SITE(127504), t191743, uint32_t(4)); }); });
if (truthy(back5_85495)) {
(void)({ const Value t191744 = P14_85489; ({ const Value t191745[] = {({ const Value t191746[] = {listed({add(x_85490, Value(4.0)), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_85490, w_85492)) - 2.0)), Value(((num(y_85491) - (num(h4_85493) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_85490, w_85492)) - 3.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_85490, Value(4.0)), Value((num(add(y_85491, Value((num(h4_85493) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3624, undefined, t191746, uint32_t(4)); }), Value((num(y_85491) - (num(h4_85493) / 2.0))), add(y_85491, Value((num(h4_85493) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t191744, NM(1805), SITE(127505), t191745, uint32_t(4)); }); });
}
return undefined;
}
// back 114177
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85524 = c[0]; 
(void)({ const Value t191794[] = {P14_85524, TX(8828)}; call(G.line5_3648, undefined, t191794, uint32_t(2)); });
(void)({ const Value t191795 = P14_85524; ({ const Value t191796[] = {({ const Value t191797[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3625, undefined, t191797, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191795, NM(181), SITE(127519), t191796, uint32_t(3)); }); });
(void)({ const Value t191798[] = {P14_85524, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8829), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t191798, uint32_t(5)); });
(void)({ const Value t191799 = P14_85524; ({ const Value t191800[] = {TX(1421), ({ const Value t191801[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3625, undefined, t191801, uint32_t(5)); })}; invoke(t191799, NM(257), SITE(127520), t191800, uint32_t(2)); }); });
(void)({ const Value t191802 = P14_85524; ({ const Value t191803[] = {({ const Value t191804[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3625, undefined, t191804, uint32_t(5)); }), TX(2510)}; invoke(t191802, NM(181), SITE(127521), t191803, uint32_t(2)); }); });
return undefined;
}
// nose 114630
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85590 = c[0]; 
(void)({ Value t192216 = ({ const Value t192215[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3624, undefined, t192215, uint32_t(4)); }); f4563(P14_85590, t192216, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192217 = P14_85590; ({ const Value t192218[] = {({ const Value t192219[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3626, undefined, t192219, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t192217, NM(1804), SITE(127646), t192218, uint32_t(4)); }); });
(void)({ const Value t192220 = P14_85590; ({ const Value t192221[] = {TX(1857), ({ const Value t192222[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3624, undefined, t192222, uint32_t(4)); })}; invoke(t192220, NM(257), SITE(127647), t192221, uint32_t(2)); }); });
Value d_85591 = ({ const Value t192223[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192223, uint32_t(7)); });
(void)({ const Value t192224[] = {P14_85590, d_85591, Value(58.0), Value(72.0)}; call(G.hole2_3650, undefined, t192224, uint32_t(4)); });
(void)({ const Value t192225[] = {P14_85590, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2549), Value(0.6)}; call(G.slats_3649, undefined, t192225, uint32_t(8)); });
(void)({ const Value t192226 = P14_85590; ({ const Value t192227[] = {d_85591, Value(1.2), TX(1423), Value(0.8)}; invoke(t192226, NM(183), SITE(127648), t192227, uint32_t(4)); }); });
(void)({ const Value t192228[] = {P14_85590, ({ const Value t192229[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192229, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3650, undefined, t192228, uint32_t(4)); });
(void)({ const Value t192230 = P14_85590; ({ const Value t192231[] = {({ const Value t192232[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192232, uint32_t(3)); }), G.RDD_3661}; invoke(t192230, NM(96), SITE(127649), t192231, uint32_t(2)); }); });
(void)({ const Value t192233 = P14_85590; ({ const Value t192234[] = {({ const Value t192235[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3626, undefined, t192235, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t192233, NM(1804), SITE(127650), t192234, uint32_t(4)); }); });
return undefined;
}
// function 114760
Value w14379(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85630 = c.fn->held_()[0];   
return ({ const Value t192309 = P14_85630; ({ const Value t192310[] = {({ const Value t192311[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3625, undefined, t192311, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192309, NM(181), SITE(127673), t192310, uint32_t(3)); }); });
}
// lid 115043
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85686 = c[0]; 
(void)({ const Value t192642 = P14_85686; ({ const Value t192643[] = {({ const Value t192644[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3624, undefined, t192644, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192642, NM(181), SITE(127758), t192643, uint32_t(3)); }); });
(void)({ const Value t192645 = P14_85686; ({ const Value t192646[] = {({ const Value t192647[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3624, undefined, t192647, uint32_t(4)); }), TX(2562), Value(0.5)}; invoke(t192645, NM(181), SITE(127759), t192646, uint32_t(3)); }); });
(void)({ const Value t192648 = P14_85686; ({ const Value t192649[] = {({ const Value t192650[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3625, undefined, t192650, uint32_t(4)); }), TX(2510), Value(0.75)}; invoke(t192648, NM(181), SITE(127760), t192649, uint32_t(3)); }); });
return undefined;
}
// back 118418
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86302 = c[0]; 
(void)({ const Value t196440[] = {P14_86302, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3747, undefined, t196440, uint32_t(5)); });
Value d_86303 = ({ const Value t196441[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3625, undefined, t196441, uint32_t(5)); });
(void)({ const Value t196442 = P14_86302; ({ const Value t196443[] = {d_86303, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196442, NM(181), SITE(128929), t196443, uint32_t(2)); }); });
(void)({ const Value t196444 = P14_86302; ({ const Value t196445[] = {d_86303, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196444, NM(236), SITE(128930), t196445, uint32_t(4)); }); });
(void)({ const Value t196446 = P14_86302; ({ const Value t196447[] = {d_86303, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196446, NM(183), SITE(128931), t196447, uint32_t(4)); }); });
(void)({ const Value t196448 = P14_86302; ({ const Value t196449[] = {({ const Value t196450[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3625, undefined, t196450, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196448, NM(183), SITE(128932), t196449, uint32_t(4)); }); });
(void)({ const Value t196451[] = {P14_86302, ({ const Value t196452[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3626, undefined, t196452, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3668, undefined, t196451, uint32_t(5)); });
(void)({ const Value t196453 = P14_86302; ({ const Value t196454[] = {({ const Value t196455[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3626, undefined, t196455, uint32_t(3)); }), Value(3.0), TX(2531), Value(1.0)}; invoke(t196453, NM(183), SITE(128933), t196454, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_86302; ({ const Value t196457[] = {TX(9126), Value(2.0), TX(2531), Value(1.0)}; invoke(t196456, NM(183), SITE(128934), t196457, uint32_t(4)); }); });
(void)({ const Value t196458 = P14_86302; ({ const Value t196459[] = {({ const Value t196460[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3626, undefined, t196460, uint32_t(3)); }), TX(2531)}; invoke(t196458, NM(96), SITE(128935), t196459, uint32_t(2)); }); });
(void)({ const Value t196461 = P14_86302; ({ const Value t196462[] = {({ const Value t196463[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3626, undefined, t196463, uint32_t(3)); }), TX(2531)}; invoke(t196461, NM(96), SITE(128936), t196462, uint32_t(2)); }); });
(void)({ const Value t196464[] = {P14_86302, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3669, undefined, t196464, uint32_t(6)); });
(void)({ const Value t196465[] = {P14_86302, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9127), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196465, uint32_t(5)); });
(void)({ const Value t196466[] = {P14_86302, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3688, undefined, t196466, uint32_t(6)); });
(void)({ const Value t196467 = P14_86302; ({ const Value t196468[] = {({ const Value t196469[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196469, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t196467, NM(181), SITE(128937), t196468, uint32_t(3)); }); });
(void)({ const Value t196470 = P14_86302; ({ const Value t196471[] = {({ const Value t196472[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196472, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196470, NM(183), SITE(128938), t196471, uint32_t(4)); }); });
return undefined;
}
// back 118698
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)({ const Value t196778[] = {P14_86353, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196778, uint32_t(5)); });
(void)({ const Value t196779[] = {P14_86353, ({ const Value t196780[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196780, uint32_t(4)); }), Value(function(w14673, "", 0, {P14_86353}, 2))}; call(G.inside9_3632, undefined, t196779, uint32_t(3)); });
(void)({ const Value t196781[] = {P14_86353, TX(46), ({ const Value t196782[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t196782, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196781, uint32_t(3)); });
(void)({ const Value t196783[] = {P14_86353, TX(1857), ({ const Value t196784[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3625, undefined, t196784, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196783, uint32_t(3)); });
return undefined;
}
// pane5 121136
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87020 = c[0]; Value frame5_87021 = c[1]; Value glass3_87022 = c[2]; Value y02_87023 = c[3]; Value y12_87024 = c[4]; 
(void)({ const Value t201515 = P14_87020; ({ const Value t201516[] = {frame5_87021, TX(1424)}; invoke(t201515, NM(181), SITE(130646), t201516, uint32_t(2)); }); });
(void)({ const Value t201517 = P14_87020; ({ const Value t201518[] = {glass3_87022, y02_87023, y12_87024, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3787})})}; invoke(t201517, NM(236), SITE(130647), t201518, uint32_t(4)); }); });
return undefined;
}
// tube6 121248
Value w14810(const Call& c) { (void)c;     Value P14_87119 = c[0]; Value d_87120 = c[1]; Value w_87121 = c[2]; Value col_87122 = c[3]; Value t201706 = c[4]; if (t201706.undef()) t201706 = Value(0.35); Value a2_87123 = t201706; 
(void)({ const Value t201707 = P14_87119; ({ const Value t201708[] = {d_87120, add(w_87121, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201707, NM(1804), SITE(130722), t201708, uint32_t(4)); }); });
(void)({ const Value t201709 = P14_87119; ({ const Value t201710[] = {d_87120, w_87121, col_87122, Value(1.0)}; invoke(t201709, NM(1804), SITE(130723), t201710, uint32_t(4)); }); });
(void)({ const Value t201711 = P14_87119; ({ const Value t201712[] = {d_87120, Value((num(w_87121) * 0.3)), TX(1575), a2_87123}; invoke(t201711, NM(1804), SITE(130724), t201712, uint32_t(4)); }); });
return undefined;
}
// v 123675
Value f14903(double x_87608, double y_87609, double w_87610, double h4_87611, Value P14_87606) { Globals& G = *now_; 
(void)({ const Value t206591 = P14_87606; ({ const Value t206592[] = {({ const Value t206593[] = {Value(x_87608), Value(y_87609), Value(w_87610), Value(h4_87611), Value(1.0)}; call(G.box7_3833, undefined, t206593, uint32_t(5)); }), TX(1424)}; invoke(t206591, NM(181), SITE(132358), t206592, uint32_t(2)); }); });
{ double i_87612 = 1.0;
for (; (i_87612 < 5.0); (i_87612 = (i_87612 + 1.0))) {
(void)({ const Value t206595 = P14_87606; ({ const Value t206596[] = {glue({TX(1643), Value(((x_87608 - (w_87610 / 2.0)) + 1.0)), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + ((i_87612 * h4_87611) / 5.0))), TX(2502), Value(((x_87608 + (w_87610 / 2.0)) - 1.0)), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + ((i_87612 * h4_87611) / 5.0)))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206595, NM(183), SITE(132359), t206596, uint32_t(4)); }); });
} }
(void)({ const Value t206597 = P14_87606; ({ const Value t206598[] = {glue({TX(1643), Value(x_87608), TX(1), Value(((y_87609 - (h4_87611 / 2.0)) + 1.0)), TX(2507), Value((h4_87611 - 2.0))}), Value(0.5), TX(2532), Value(0.6)}; invoke(t206597, NM(183), SITE(132360), t206598, uint32_t(4)); }); });
return undefined;
}
// dash 124490
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87758 = c[0]; 
(void)({ const Value t207913 = P14_87758; ({ const Value t207914[] = {TX(11313), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207913, NM(181), SITE(132897), t207914, uint32_t(2)); }); });
(void)({ const Value t207915 = P14_87758; ({ const Value t207916[] = {TX(11314), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207915, NM(236), SITE(132898), t207916, uint32_t(4)); }); });
(void)({ const Value t207917 = P14_87758; ({ const Value t207918[] = {TX(11315), TX(1424)}; invoke(t207917, NM(181), SITE(132899), t207918, uint32_t(2)); }); });
(void)({ const Value t207919 = P14_87758; ({ const Value t207920[] = {TX(11316), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207919, NM(183), SITE(132900), t207920, uint32_t(4)); }); });
(void)({ const Value t207921[] = {P14_87758, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207921, uint32_t(6)); });
Value M7_87759 = TX(11317);
(void)({ const Value t207922 = P14_87758; ({ const Value t207923[] = {M7_87759, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207922, NM(181), SITE(132901), t207923, uint32_t(2)); }); });
(void)({ const Value t207924 = P14_87758; ({ const Value t207925[] = {M7_87759, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207924, NM(236), SITE(132902), t207925, uint32_t(4)); }); });
(void)({ const Value t207926 = P14_87758; ({ const Value t207927[] = {M7_87759, Value(0.4), TX(1424), Value(0.7)}; invoke(t207926, NM(183), SITE(132903), t207927, uint32_t(4)); }); });
(void)({ const Value t207928[] = {P14_87758, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207928, uint32_t(6)); });
(void)({ const Value t207929[] = {P14_87758, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207929, uint32_t(6)); });
(void)({ const Value t207930 = P14_87758; ({ const Value t207931[] = {({ const Value t207932[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3833, undefined, t207932, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207930, NM(181), SITE(132904), t207931, uint32_t(3)); }); });
(void)({ const Value t207933 = P14_87758; ({ const Value t207934[] = {({ const Value t207935[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3833, undefined, t207935, uint32_t(5)); }), TX(1424)}; invoke(t207933, NM(181), SITE(132905), t207934, uint32_t(2)); }); });
(void)({ const Value t207936 = P14_87758; ({ const Value t207937[] = {({ const Value t207938[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207938, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207936, NM(181), SITE(132906), t207937, uint32_t(2)); }); });
(void)({ const Value t207939 = P14_87758; ({ const Value t207940[] = {({ const Value t207941[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3833, undefined, t207941, uint32_t(5)); }), TX(1424)}; invoke(t207939, NM(181), SITE(132907), t207940, uint32_t(2)); }); });
(void)({ const Value t207942 = P14_87758; ({ const Value t207943[] = {TX(11318), Value(0.5), TX(2532), Value(0.8)}; invoke(t207942, NM(183), SITE(132908), t207943, uint32_t(4)); }); });
(void)({ const Value t207944 = P14_87758; ({ const Value t207945[] = {({ const Value t207946[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3832, undefined, t207946, uint32_t(3)); }), TX(45)}; invoke(t207944, NM(181), SITE(132909), t207945, uint32_t(2)); }); });
for (Walk t207947(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t207947.next();) { Value y_87760 = t207947.now();
{
(void)({ const Value t207948 = P14_87758; ({ const Value t207949[] = {({ const Value t207950[] = {Value((-27.6)), y_87760, Value(2.2)}; call(G.ell_3832, undefined, t207950, uint32_t(3)); }), TX(1424)}; invoke(t207948, NM(181), SITE(132910), t207949, uint32_t(2)); }); });
(void)({ const Value t207951 = P14_87758; ({ const Value t207952[] = {({ const Value t207953[] = {Value((-27.6)), y_87760, Value(2.2)}; call(G.ell_3832, undefined, t207953, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t207951, NM(183), SITE(132911), t207952, uint32_t(4)); }); });
(void)({ const Value t207954 = P14_87758; ({ const Value t207955[] = {glue({TX(11319), y_87760, TX(11320)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t207954, NM(183), SITE(132912), t207955, uint32_t(4)); }); });
}
}
(void)({ const Value t207956[] = {P14_87758, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207956, uint32_t(6)); });
(void)({ const Value t207957 = P14_87758; ({ const Value t207958[] = {TX(11321), Value(0.5), TX(1424), Value(0.6)}; invoke(t207957, NM(183), SITE(132913), t207958, uint32_t(4)); }); });
(void)({ const Value t207959 = P14_87758; ({ const Value t207960[] = {TX(11322), TX(1424), Value(0.6)}; invoke(t207959, NM(181), SITE(132914), t207960, uint32_t(3)); }); });
(void)({ const Value t207961[] = {P14_87758, Value((-51.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t207961, uint32_t(3)); });
return undefined;
}
// rr 125057
Value w14960(const Call& c) { (void)c;     Value x_87924 = c[0]; Value y_87925 = c[1]; Value w_87926 = c[2]; Value h4_87927 = c[3]; Value t208894 = c[4]; if (t208894.undef()) t208894 = Value(1.0); Value r_87928 = t208894; 
return glue({TX(1643), add(x_87924, r_87928), TX(1), y_87925, TX(2502), Value((num(add(x_87924, w_87926)) - num(r_87928))), TX(1), y_87925, TX(8817), add(x_87924, w_87926), TX(1), y_87925, TX(197), add(x_87924, w_87926), TX(1), add(y_87925, r_87928), TX(2502), add(x_87924, w_87926), TX(1), Value((num(add(y_87925, h4_87927)) - num(r_87928))), TX(8817), add(x_87924, w_87926), TX(1), add(y_87925, h4_87927), TX(197), Value((num(add(x_87924, w_87926)) - num(r_87928))), TX(1), add(y_87925, h4_87927), TX(2502), add(x_87924, r_87928), TX(1), add(y_87925, h4_87927), TX(8817), x_87924, TX(1), add(y_87925, h4_87927), TX(197), x_87924, TX(1), Value((num(add(y_87925, h4_87927)) - num(r_87928))), TX(2502), x_87924, TX(1), add(y_87925, r_87928), TX(8817), x_87924, TX(1), y_87925, TX(197), add(x_87924, r_87928), TX(1), y_87925, TX(2503)});
}
// dash 125865
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88129 = c[0]; 
Value red_88130 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88131 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210372[] = {P14_88129, TX(11799), Value((-29.0)), Value((-23.4)), red_88130, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3876, undefined, t210372, uint32_t(6)); });
(void)({ const Value t210373 = P14_88129; ({ const Value t210374[] = {TX(11800), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88131, Value(0.9)}), listed({Value(1.0), lo_88131, Value(0.25)})})}; invoke(t210373, NM(236), SITE(133852), t210374, uint32_t(4)); }); });
(void)({ const Value t210375 = P14_88129; ({ const Value t210376[] = {TX(11801), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210375, NM(183), SITE(133853), t210376, uint32_t(4)); }); });
Value b_88132 = TX(11802);
(void)({ const Value t210377 = P14_88129; ({ const Value t210378[] = {b_88132, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210377, NM(181), SITE(133854), t210378, uint32_t(2)); }); });
(void)({ const Value t210379 = P14_88129; ({ const Value t210380[] = {b_88132, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210379, NM(236), SITE(133855), t210380, uint32_t(4)); }); });
(void)({ const Value t210381 = P14_88129; ({ const Value t210382[] = {b_88132, Value(0.5), TX(1424), Value(0.9)}; invoke(t210381, NM(183), SITE(133856), t210382, uint32_t(4)); }); });

(void)f15002((-39.0), (-22.0), (-29.4), (-18.6), P14_88129);
(void)f15002((-39.0), (-22.0), (-40.4), (-29.8), P14_88129);
(void)f15002(17.0, 34.4, (-29.4), (-18.6), P14_88129);
(void)f15002(17.0, 35.4, (-40.4), (-29.8), P14_88129);
{ double i_88138 = 0.0;
for (; (i_88138 < 4.0); (i_88138 = (i_88138 + 1.0))) {
{
(void)({ const Value t210384 = P14_88129; ({ const Value t210385[] = {({ const Value t210386[] = {Value((19.0 + (i_88138 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3864, undefined, t210386, uint32_t(5)); }), TX(1424)}; invoke(t210384, NM(181), SITE(133857), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P14_88129; ({ const Value t210388[] = {({ const Value t210389[] = {Value((20.0 + (i_88138 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t210389, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210387, NM(181), SITE(133858), t210388, uint32_t(2)); }); });
}
} }
(void)({ const Value t210390[] = {P14_88129, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210390, uint32_t(6)); });
(void)({ const Value t210391[] = {P14_88129, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210391, uint32_t(6)); });
(void)({ const Value t210392 = P14_88129; ({ const Value t210393[] = {({ const Value t210394[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210394, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210392, NM(181), SITE(133859), t210393, uint32_t(2)); }); });
(void)({ const Value t210395 = P14_88129; ({ const Value t210396[] = {({ const Value t210397[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210397, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210395, NM(236), SITE(133860), t210396, uint32_t(4)); }); });
(void)({ const Value t210398[] = {P14_88129, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3873, undefined, t210398, uint32_t(6)); });
(void)({ const Value t210399[] = {P14_88129, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3877, undefined, t210399, uint32_t(5)); });
return undefined;
}
// draw 130903
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89704 = c[0]; Value L3_89705 = c[1]; Value X_89706 = c[2]; 
const Value t219420 = listOf(({ const Value t219419[] = {P14_89704, L3_89705, X_89706, made(SHAPE(2099), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3965, undefined, t219419, uint32_t(4)); })); Value x_89707 = element(t219420, 0.0); Value y_89708 = element(t219420, 1.0);
(void)({ const Value t219421[] = {P14_89704, Value((num(x_89707) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89707) * 0.26)), Value(3.0)}; call(G.slits_3958, undefined, t219421, uint32_t(6)); });
(void)({ y_89708; undefined; });
return undefined;
}
// function 131700
Value w15359(const Call& c) { (void)c;   const Value o_90112 = c.fn->held_()[0];  Value p_90114 = c[0]; 
Value m3_90115 = ({ const Value t220374 = o_90112; ({ const Value t220375[] = {get(p_90114, NM(1732), SITE(137876))}; invoke(t220374, NM(176), SITE(137877), t220375, uint32_t(1)); }); }); Value t_90116 = ({ const Value t220376 = o_90112; ({ const Value t220377[] = {get(p_90114, NM(1321), SITE(137878))}; invoke(t220376, NM(176), SITE(137879), t220377, uint32_t(1)); }); });
(void)({ const Value t220378 = o_90112; ({ const Value t220379[] = {get(p_90114, NM(1732), SITE(137880))}; invoke(t220378, NM(496), SITE(137881), t220379, uint32_t(1)); }); });
(void)({ const Value t220380 = o_90112; ({ const Value t220381[] = {get(p_90114, NM(1321), SITE(137882))}; invoke(t220380, NM(496), SITE(137883), t220381, uint32_t(1)); }); });
return ({ Obj* t220382 = object(3); copyInto(t220382, p_90114); t220382->put(NM(1732), m3_90115); t220382->put(NM(1321), t_90116); Value{t220382}; });
}
// function 133411
Value w15517(const Call& c) { (void)c;   const double day17_91129 = num(c.fn->held_()[0]);  Value v_91142 = c[0]; 
return Value((num(v_91142) * day17_91129));
}
// dial 136814
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92584 = c[0]; Value K_92585 = c[1]; Value cx_92586 = c[2]; Value cy_92587 = c[3]; Value r_92588 = c[4]; Value over21_92589 = c[5]; 
(void)({ const Value t227559 = x_92584; invoke(t227559, NM(31), SITE(143254), nullptr, uint32_t(0)); });
if (truthy(get(K_92585, NM(15), SITE(143255)))) {
{
(void)({ const Value t227560 = x_92584; invoke(t227560, NM(159), SITE(143256), nullptr, uint32_t(0)); });
(void)({ const Value t227561 = x_92584; ({ const Value t227562[] = {cx_92586, cy_92587, r_92588, Value(0.0), Value(7.0)}; invoke(t227561, NM(175), SITE(143257), t227562, uint32_t(5)); }); });
(void)({ const Value t227563 = TX(13714); set(x_92584, NM(25), t227563, SITE(143258)); t227563; });
(void)({ const Value t227564 = x_92584; invoke(t227564, NM(161), SITE(143259), nullptr, uint32_t(0)); });
Value n3_92590 = ({ Value t227566 = G.CLEAN_140; element(t227566, ({ const Value t227565[] = {get(get(K_92585, NM(930), SITE(143260)), NM(110), SITE(143261))}; call(G.bodyOf_87, undefined, t227565, uint32_t(1)); })); });
if (truthy(n3_92590)) {
{
(void)({ const Value t227567 = x_92584; invoke(t227567, NM(159), SITE(143262), nullptr, uint32_t(0)); });
(void)({ const Value t227568 = x_92584; ({ const Value t227569[] = {cx_92586, cy_92587, Value((num(r_92588) * num(n3_92590))), Value(0.0), Value(7.0)}; invoke(t227568, NM(175), SITE(143263), t227569, uint32_t(5)); }); });
}
}
(void)({ const Value t227570 = x_92584; invoke(t227570, NM(290), SITE(143264), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227571 = x_92584; ({ const Value t227572[] = {get(get(K_92585, NM(77), SITE(143265)), NM(324), SITE(143266)), Value((num(cx_92586) - (num(r_92588) * num(over21_92589)))), Value((num(cy_92587) - (num(r_92588) * num(over21_92589)))), Value(((2.0 * num(r_92588)) * num(over21_92589))), Value(((2.0 * num(r_92588)) * num(over21_92589)))}; invoke(t227571, NM(46), SITE(143267), t227572, uint32_t(5)); }); });
(void)({ const Value t227573 = x_92584; invoke(t227573, NM(38), SITE(143268), nullptr, uint32_t(0)); });
return undefined;
}
// function 137573
Value w15881(const Call& c) { (void)c;     Value p_92902 = c[0]; 
return element(p_92902, 0.0);
}
// beckon 137824
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_93006 = c[0]; Value u_93007 = c[1]; 
(void)({ const Value t228573[] = {o_93006, Value(G.STAND2_4225), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228573, uint32_t(6)); });
double s2_93008 = std::sin(((num(u_93007) * G.TAU62_4198) * 0.9));
(void)({ const Value t228574 = o_93006; const Value t228575 = Value(10.0); const Value t228576 = element(t228574, t228575); const double t228577 = (num(t228576) - (0.16 + (0.16 * s2_93008))); put(t228574, t228575, Value(t228577)); t228577; });
(void)({ const Value t228578 = o_93006; const Value t228579 = Value(12.0); const Value t228580 = element(t228578, t228579); const double t228581 = (num(t228580) - (0.16 + (0.16 * s2_93008))); put(t228578, t228579, Value(t228581)); t228581; });
(void)({ const Value t228582 = o_93006; const Value t228583 = Value(9.0); const Value t228584 = element(t228582, t228583); const Value t228585 = add(t228584, Value(0.1)); put(t228582, t228583, t228585); t228585; });
(void)({ const Value t228586 = o_93006; const Value t228587 = Value(11.0); const Value t228588 = element(t228586, t228587); const Value t228589 = add(t228588, Value(0.1)); put(t228586, t228587, t228589); t228589; });
return undefined;
}
// sit 137840
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value o_93015 = c[0]; Value u_93016 = c[1]; 
(void)({ const Value t228602[] = {o_93015, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228603 = (9.0 * std::sin((num(u_93016) * 3.4))); (t228603 * ((less(u_93016, Value(0.5), 1) && less(u_93016, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13721), TX(13721)}; call(G.pose2_4241, undefined, t228602, uint32_t(6)); });
(void)({ const double t228604 = 0.62; put(o_93015, Value(3.0), Value(t228604)); t228604; });
(void)({ const double t228605 = G.AN_4221; put(o_93015, Value(4.0), Value(t228605)); t228605; });
(void)({ const double t228606 = (34.0 * G.D5_4199); put(o_93015, Value(5.0), Value(t228606)); t228606; });
(void)({ const double t228607 = 0.44; put(o_93015, Value(6.0), Value(t228607)); t228607; });
(void)({ const double t228608 = G.AN_4221; put(o_93015, Value(7.0), Value(t228608)); t228608; });
(void)({ const double t228609 = (6.0 * G.D5_4199); put(o_93015, Value(8.0), Value(t228609)); t228609; });
return undefined;
}
// flatDrop 138357
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value i_93121 = c[0]; Value at14_93122 = c[1]; 
Value w_93123 = ({ Value t228854 = get(element(G.ART_1313, i_93121), NM(583), SITE(144220)); element(t228854, (truthy(at14_93122) ? (num(lengthOf(get(element(G.ART_1313, i_93121), NM(583), SITE(144221)), SITE(144222))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228855 = get(w_93123, NM(126), SITE(144223)); (num(t228855) - num(get(w_93123, NM(206), SITE(144224)))); }) - 0.045)));
}
// busy 138460
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144398)), SITE(144399)), Value(0.0), 1) || !!truthy(get(self, NM(2094), SITE(144400)))) || (!!truthy(get(self, NM(1981), SITE(144401))) && less(get(get(self, NM(1981), SITE(144402)), NM(122), SITE(144403)), Value(3.0), 0))));
}
// towing 139108
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93468 = c[0]; 
Value g_93469 = get(self, NM(3158), SITE(145480)); Value m3_93470 = get(self, NM(1658), SITE(145481));
if (!truthy(get(self, NM(2094), SITE(145482)))) {
{
if (((({ Value t230402 = get(m3_93470, NM(7), SITE(145483)); less(t230402, Value((num(({ Value t230401 = get(self, NM(222), SITE(145484)); add(t230401, get(g_93469, NM(534), SITE(145485))); })) - 6.0)), 1); }) || less(get(self, NM(1206), SITE(145486)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145487)), TX(8795)))) {
return undefined;
}
(void)({ const Value t230404 = made(SHAPE(2211), {Value(0.0), Value((num(({ Value t230403 = get(self, NM(222), SITE(145488)); add(t230403, get(g_93469, NM(534), SITE(145489))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2094), t230404, SITE(145490)); t230404; });
}
}
Value r_93471 = get(self, NM(2094), SITE(145491)); double gap3_93472 = ({ double t230406 = (num(({ Value t230405 = get(self, NM(222), SITE(145492)); add(t230405, get(g_93469, NM(534), SITE(145493))); })) - 0.55); (t230406 - num(get(r_93471, NM(7), SITE(145494)))); });
(void)({ const Value t230407 = r_93471; const Value t230409 = get(t230407, NM(122), SITE(145495)); const Value t230410 = add(t230409, dt_93468); set(t230407, NM(122), t230410, SITE(145496)); t230410; });
(void)({ const Value t230411 = r_93471; const Value t230413 = get(t230411, NM(128), SITE(145497)); const Value t230414 = add(t230413, dt_93468); set(t230411, NM(128), t230414, SITE(145498)); t230414; });
if (equal(get(r_93471, NM(77), SITE(145499)), Value(0.0))) {
{
(void)({ const Value t230415 = r_93471; const Value t230417 = get(t230415, NM(167), SITE(145500)); const Value t230418 = add(t230417, ({ const Value t230419[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93472)))) - num(get(r_93471, NM(167), SITE(145501))))), Value(((-3.0) * num(dt_93468))), Value((1.4 * num(dt_93468)))}; call(G.clamp18_4203, undefined, t230419, uint32_t(3)); })); set(t230415, NM(167), t230418, SITE(145502)); t230418; });
if (((gap3_93472 < 0.03) || (less(get(r_93471, NM(167), SITE(145503)), Value(0.02), 0) && less(get(r_93471, NM(122), SITE(145504)), Value(3.0), 1)))) {
{
(void)({ const double t230420 = 1.0; set(r_93471, NM(77), Value(t230420), SITE(145505)); t230420; });
(void)({ const double t230422 = ({ const double t230421 = 0.0; set(r_93471, NM(167), Value(t230421), SITE(145506)); t230421; }); set(r_93471, NM(128), Value(t230422), SITE(145507)); t230422; });
}
}
}
} else {
if (equal(get(r_93471, NM(77), SITE(145508)), Value(1.0))) {
{
(void)({ const Value t230424 = ({ const Value t230423[] = {Value((num(get(r_93471, NM(128), SITE(145509))) / 1.4))}; call(G.ease9_4205, undefined, t230423, uint32_t(1)); }); set(r_93471, NM(3479), t230424, SITE(145510)); t230424; });
if (less(get(r_93471, NM(128), SITE(145511)), Value(1.8), 1)) {
{
(void)({ const double t230425 = 2.0; set(r_93471, NM(77), Value(t230425), SITE(145512)); t230425; });
(void)({ const double t230426 = 0.0; set(r_93471, NM(128), Value(t230426), SITE(145513)); t230426; });
}
}
}
} else {
if (equal(get(r_93471, NM(77), SITE(145514)), Value(2.0))) {
{
(void)({ const Value t230428 = ({ const Value t230427[] = {Value((num(get(r_93471, NM(128), SITE(145515))) / 2.2))}; call(G.ease9_4205, undefined, t230427, uint32_t(1)); }); set(r_93471, NM(635), t230428, SITE(145516)); t230428; });
if (less(get(r_93471, NM(128), SITE(145517)), Value(2.8), 1)) {
(void)({ const double t230429 = 3.0; set(r_93471, NM(77), Value(t230429), SITE(145518)); t230429; });
}
}
} else {
{
(void)({ const double t230431 = Jmax((-6.0), ({ Value t230430 = get(r_93471, NM(167), SITE(145519)); (num(t230430) - (0.7 * num(dt_93468))); })); set(r_93471, NM(167), Value(t230431), SITE(145520)); t230431; });
(void)({ const Value t230432 = r_93471; const Value t230434 = get(t230432, NM(1447), SITE(145521)); const Value t230435 = add(t230434, Value((num(get(r_93471, NM(167), SITE(145522))) * num(dt_93468)))); set(t230432, NM(1447), t230435, SITE(145523)); t230435; });
}
}
}
}
(void)({ const Value t230436 = r_93471; const Value t230438 = get(t230436, NM(7), SITE(145524)); const Value t230439 = add(t230438, Value((num(get(r_93471, NM(167), SITE(145525))) * num(dt_93468)))); set(t230436, NM(7), t230439, SITE(145526)); t230439; });
(void)({ const Value t230440 = r_93471; const Value t230442 = get(t230440, NM(4), SITE(145527)); const Value t230443 = add(t230442, Value(((num(get(r_93471, NM(167), SITE(145528))) * num(dt_93468)) / 0.42))); set(t230440, NM(4), t230443, SITE(145529)); t230443; });
return undefined;
}
// follow 140221
Value w16070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93998 = c[0]; Value along3_93999 = c[1]; Value dt_94000 = c[2]; 
Value c2_94001 = get(f3_93998, NM(1981), SITE(146820)); Value p_94002 = get(self, NM(221), SITE(146821)); Value C5_94003 = get(self, NM(128), SITE(146822)); Value ps_94004 = get(f3_93998, NM(2409), SITE(146823)); bool bike2_94005 = equal(get(C5_94003, NM(56), SITE(146824)), TX(1226));
(void)({ const Value t231859 = f3_93998; set(self, NM(509), t231859, SITE(146825)); t231859; });
(void)({ const Value t231861 = ({ const Value t231860 = get(f3_93998, NM(1206), SITE(146826)); truthy(t231860) ? t231860 : Value(0.0); }); set(self, NM(1206), t231861, SITE(146827)); t231861; });
(void)({ const Value t231862 = global(NM(50), SITE(146828)); ({ const Value t231863[] = {p_94002, G.REST2_4287}; invoke(t231862, NM(427), SITE(146829), t231863, uint32_t(2)); }); });
if (truthy(c2_94001)) {
{
if (!equal(get(self, NM(56), SITE(146830)), TX(2633))) {
{
(void)({ const Value t231864 = TX(2633); set(self, NM(56), t231864, SITE(146831)); t231864; });
(void)({ const Value t231865 = get(c2_94001, NM(106), SITE(146832)); set(self, NM(106), t231865, SITE(146833)); t231865; });
(void)({ const double t231866 = (less(get(f3_93998, NM(1122), SITE(146835)), Value(0.0), 1) ? (less(element(get(c2_94001, NM(106), SITE(146834)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t231866), SITE(146836)); t231866; });
}
}
if ((less(get(f3_93998, NM(1122), SITE(146837)), Value(0.0), 1) && !truthy(get(self, NM(1122), SITE(146838))))) {
(void)({ const double t231867 = (less(element(get(c2_94001, NM(106), SITE(146839)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1122), Value(t231867), SITE(146840)); t231867; });
}
(void)({ const Value t231868 = get(c2_94001, NM(122), SITE(146841)); set(self, NM(122), t231868, SITE(146842)); t231868; });
(void)({ const Value t231869 = get(c2_94001, NM(1307), SITE(146843)); set(self, NM(1307), t231869, SITE(146844)); t231869; });
(void)({ const Value t231870 = c2_94001; set(self, NM(1080), t231870, SITE(146845)); t231870; });
(void)({ const Value t231871 = along3_93999; set(p_94002, NM(366), t231871, SITE(146846)); t231871; });
(void)({ const Value t231873 = ({ const Value t231872 = get(c2_94001, NM(181), SITE(146847)); truthy(t231872) ? t231872 : Value(0.0); }); set(p_94002, NM(1828), t231873, SITE(146848)); t231873; });
(void)({ const Value t231874 = self; ({ const Value t231875[] = {p_94002, get(c2_94001, NM(122), SITE(146849)), get(c2_94001, NM(1307), SITE(146850)), Value((-num(get(ps_94004, NM(645), SITE(146851))))), ({ const Value t231876 = get(ps_94004, NM(3416), SITE(146852)); truthy(t231876) ? t231876 : Value(0.0); }), ({ const Value t231877 = get(c2_94001, NM(2895), SITE(146853)); truthy(t231877) ? t231877 : Value(0.0); })}; invoke(t231874, NM(632), SITE(146854), t231875, uint32_t(6)); }); });
(void)({ const bool t231879 = (truthy(({ const bool t231878 = bike2_94005; !t231878 ? Value(t231878) : get(c2_94001, NM(1947), SITE(146859)); })) ? less(get(c2_94001, NM(122), SITE(146855)), Value(1.5), 1) : (less(lengthOf(get(f3_93998, NM(129), SITE(146856)), SITE(146857)), Value(0.0), 1) || less(get(c2_94001, NM(122), SITE(146858)), Value(3.2), 1))); set(self, NM(479), Value(t231879), SITE(146860)); t231879; });
return undefined;
}
}
(void)({ const Value t231880 = null; set(self, NM(1080), t231880, SITE(146861)); t231880; });
Value w_94006 = ({ const Value t231881 = get(ps_94004, NM(1087), SITE(146862)); truthy(t231881) ? t231881 : Value(0.0); });
if (less(w_94006, Value(0.003), 1)) {
(void)({ const Value t231882 = self; ({ const Value t231883[] = {p_94002, w_94006, get(C5_94003, NM(555), SITE(146863))}; invoke(t231882, NM(639), SITE(146864), t231883, uint32_t(3)); }); });
}
if (truthy(({ const Value t231884 = get(f3_93998, NM(2070), SITE(146865)); !truthy(t231884) ? t231884 : Value(less(get(f3_93998, NM(167), SITE(146866)), Value(2.0), 1)); }))) {
{
Value b_94008 = get(f3_93998, NM(2070), SITE(146867)); double a2_94009 = ({ double t231886 = (0.055 * num(({ const Value t231885[] = {Value((num(get(f3_93998, NM(167), SITE(146868))) / 28.0))}; call(G.clamp19_4279, undefined, t231885, uint32_t(1)); }))); (t231886 * std::exp(((-num(get(b_94008, NM(122), SITE(146869)))) * 1.0))); }); double q2_94010 = (({ Value t231887 = get(b_94008, NM(122), SITE(146870)); (num(t231887) * G.TAU63_4282); }) * 1.05);
(void)({ const double t231888 = (a2_94009 * std::sin(q2_94010)); set(p_94002, NM(602), Value(t231888), SITE(146871)); t231888; });
(void)({ const double t231889 = ((((-1.9) * a2_94009) * std::sin((q2_94010 - 0.9))) - (((1.9 * a2_94009) * std::sin(0.9)) * std::exp(((-num(get(b_94008, NM(122), SITE(146872)))) * 3.0)))); set(p_94002, NM(84), Value(t231889), SITE(146873)); t231889; });
(void)({ const double t231891 = ((num(({ const Value t231890 = get(ps_94004, NM(3417), SITE(146874)); truthy(t231890) ? t231890 : Value(0.0); })) * 0.5) + ((a2_94009 * 0.5) * std::sin((q2_94010 + 0.6)))); set(p_94002, NM(544), Value(t231891), SITE(146875)); t231891; });
(void)({ const Value t231892 = p_94002; const Value t231894 = get(t231892, NM(635), SITE(146876)); const double t231895 = (num(t231894) - (num(({ const Value t231896 = get(ps_94004, NM(3417), SITE(146877)); truthy(t231896) ? t231896 : Value(0.0); })) * 0.5)); set(t231892, NM(635), Value(t231895), SITE(146878)); t231895; });
(void)({ const Value t231897 = TX(6745); set(self, NM(56), t231897, SITE(146879)); t231897; });
(void)({ const Value t231898 = get(b_94008, NM(122), SITE(146880)); set(self, NM(122), t231898, SITE(146881)); t231898; });
}
} else {
{
(void)({ const Value t231899 = (truthy(get(f3_93998, NM(2020), SITE(146883))) ? TX(1110) : (truthy(get(f3_93998, NM(82), SITE(146882))) ? TX(13767) : TX(2))); set(self, NM(56), t231899, SITE(146884)); t231899; });
(void)({ const Value t231900 = (truthy(get(f3_93998, NM(2020), SITE(146890))) ? get(get(f3_93998, NM(2020), SITE(146885)), NM(122), SITE(146886)) : (truthy(get(f3_93998, NM(82), SITE(146889))) ? get(get(f3_93998, NM(82), SITE(146887)), NM(122), SITE(146888)) : Value((-1.0)))); set(self, NM(122), t231900, SITE(146891)); t231900; });
}
}
Value M7_94007 = ({ const Value t231902 = self; Value t231901 = get(t231902, NM(1614), SITE(146892)); if (!truthy(t231901)) { t231901 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(t231902, NM(1614), t231901, SITE(146893)); } t231901; });
if (truthy(({ const Value t231906 = ({ const Value t231905 = ({ const Value t231904 = ({ const Value t231903 = get(f3_93998, NM(82), SITE(146894)); !truthy(t231903) ? t231903 : Value(equal(get(get(f3_93998, NM(82), SITE(146895)), NM(1019), SITE(146896)), Value(2.0))); }); !truthy(t231904) ? t231904 : Value(!truthy(get(get(f3_93998, NM(82), SITE(146897)), NM(3449), SITE(146898)))); }); !truthy(t231905) ? t231905 : Value(less(get(get(f3_93998, NM(82), SITE(146899)), NM(122), SITE(146900)), Value(3.0), 0)); }); !truthy(t231906) ? t231906 : Value(less(get(f3_93998, NM(167), SITE(146901)), Value(1.5), 1)); }))) {
{ Value i_94011 = ({ const Value t231908 = M7_94007; ({ const Value t231909[] = {Value(0.0), Value((60.0 * num(({ const Value t231910[] = {Value((num(get(f3_93998, NM(167), SITE(146902))) / 20.0))}; call(G.clamp19_4279, undefined, t231910, uint32_t(1)); })))), dt_94000}; invoke(t231908, NM(2796), SITE(146903), t231909, uint32_t(3)); }); });
for (; truthy(({ const double t231911 = num(i_94011); i_94011 = Value((t231911 - 1.0)); t231911; })); ) {
(void)({ const Value t231912 = M7_94007; ({ const Value t231913[] = {Value(({ double t231916 = (num(get(f3_93998, NM(222), SITE(146904))) - 0.2); (t231916 - (num(({ const Value t231914[] = {({ Value t231915 = get(M7_94007, NM(3155), SITE(146905)); add(t231915, i_94011); })}; call(G.rand_4285, undefined, t231914, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t231919 = get(f3_93998, NM(167), SITE(146906)); (num(t231919) * (0.55 + (0.4 * num(({ const Value t231917[] = {({ double t231918 = (num(get(M7_94007, NM(3155), SITE(146907))) * 3.0); add(Value(t231918), i_94011); })}; call(G.rand_4285, undefined, t231917, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t231920[] = {({ double t231921 = (num(get(M7_94007, NM(3155), SITE(146908))) * 7.0); add(Value(t231921), i_94011); })}; call(G.rand_4285, undefined, t231920, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t231922[] = {({ double t231923 = (num(get(M7_94007, NM(3155), SITE(146909))) * 5.0); add(Value(t231923), i_94011); })}; call(G.rand_4285, undefined, t231922, uint32_t(1)); })))))}; invoke(t231912, NM(3163), SITE(146910), t231913, uint32_t(5)); }); });
} }
}
(void)({ const double t231924 = 0.0; set(M7_94007, NM(273), Value(t231924), SITE(146911)); t231924; });
(void)({ const Value t231925 = get(f3_93998, NM(3158), SITE(146912)); set(M7_94007, NM(3158), t231925, SITE(146913)); t231925; });
(void)({ const Value t231926 = M7_94007; ({ const Value t231927[] = {dt_94000}; invoke(t231926, NM(2503), SITE(146914), t231927, uint32_t(1)); }); });
(void)({ const double t231928 = 0.0; set(self, NM(1307), Value(t231928), SITE(146915)); t231928; });
(void)({ const bool t231929 = false; set(self, NM(479), Value(t231929), SITE(146916)); t231929; });
return undefined;
}
// waits 141208
Value w16157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233299; t233299 = ({ const Value t233300 = get(self, NM(3519), SITE(148220)); if (t233300.none()) goto L233298; get(t233300, NM(3520), SITE(148221)); }); L233298: t233299; }))) {
return made(SHAPE(2222), {get(get(self, NM(3519), SITE(148222)), NM(3520), SITE(148223))});
}
return ((!truthy(get(self, NM(1700), SITE(148227))) || !truthy(get(self, NM(2158), SITE(148228)))) ? null : (truthy(get(self, NM(1474), SITE(148226))) ? ({ const Value t233301 = get(self, NM(1474), SITE(148224)); invoke(t233301, NM(1587), SITE(148225), nullptr, uint32_t(0)); }) : made(SHAPE(2128), {G.START_208})));
}
// f3 142156
Value w16253(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_94969 = num(c.fn->held_()[0]); const Value to_94970 = c.fn->held_()[1]; const Value side7_94949 = c.fn->held_()[2]; const Value at14_94948 = c.fn->held_()[3];   
(void)f16250(side7_94949);
if (truthy(d_94969)) {
{
(void)({ const Value t234584 = get(self, NM(3526), SITE(149488)); ({ const Value t234585[] = {to_94970}; invoke(t234584, NM(919), SITE(149489), t234585, uint32_t(1)); }); });
(void)({ const Value t234586 = self; ({ const Value t234587[] = {to_94970}; invoke(t234586, NM(371), SITE(149490), t234587, uint32_t(1)); }); });
}
} else {
(void)f16249(0.0, MISSING, at14_94948);
}
return undefined;
}
// unhurt 143062
Value w16334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235525 = c[0]; if (t235525.undef()) t235525 = Value(object()); const Value t235526 = t235525; needObject(t235526); Value t235527 = get(t235526, NM(3468), SITE(150414)); if (t235527.undef()) t235527 = Value(false); Value hurt_95179 = t235527; Value t235528 = get(t235526, NM(1125), SITE(150415)); if (t235528.undef()) t235528 = Value(false); Value seen2_95180 = t235528; 
Value n3_95181 = get(self, NM(939), SITE(150416));
if (truthy(({ const Value t235529 = hurt_95179; truthy(t235529) ? t235529 : get(n3_95181, NM(2047), SITE(150417)); }))) {
return undefined;
}
if (truthy(({ const Value t235532 = get(n3_95181, NM(858), SITE(150418)); !truthy(t235532) ? t235532 : Value(({ double t235531 = ({ Value t235530 = get(self, NM(122), SITE(150419)); (num(t235530) - num(get(n3_95181, NM(858), SITE(150420)))); }); (t235531 < G.CALM4_4376); })); }))) {
{
(void)({ const Value t235534 = n3_95181; Value t235533 = get(t235534, NM(3611), SITE(150421)); if (t235533.none()) { t235533 = ({ Value t235537 = add(({ Value t235535 = get(n3_95181, NM(858), SITE(150423)); add(t235535, Value(G.CALM4_4376)); }), Value(0.1)); add(t235537, Value((0.6 * num(({ const Value t235536 = self; invoke(t235536, NM(1269), SITE(150424), nullptr, uint32_t(0)); }))))); }); set(t235534, NM(3611), t235533, SITE(150422)); } t235533; });
return undefined;
}
}
(void)({ const Value t235538 = null; set(n3_95181, NM(3611), t235538, SITE(150425)); t235538; });
Value bad_95182 = ({ const Value t235540 = ({ const bool t235539 = less(get(self, NM(2137), SITE(150426)), Value(0.0), 1); t235539 ? Value(t235539) : get(n3_95181, NM(954), SITE(150427)); }); truthy(t235540) ? t235540 : get(n3_95181, NM(1206), SITE(150428)); });
(void)({ const bool t235541 = true; set(n3_95181, NM(2047), Value(t235541), SITE(150429)); t235541; });
(void)({ const Value t235542 = null; set(n3_95181, NM(3612), t235542, SITE(150430)); t235542; });
Value was_95183 = get(self, NM(2137), SITE(150431));
(void)({ const double t235543 = 0.0; set(self, NM(2137), Value(t235543), SITE(150432)); t235543; });
(void)({ const Value t235544 = self; ({ const Value t235545[] = {Value(0.35)}; invoke(t235544, NM(3347), SITE(150433), t235545, uint32_t(1)); }); });
if (!truthy(bad_95182)) {
return ({ const Value t235546 = self; ({ const Value t235547[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2265), {Value(0.2)})}; invoke(t235546, NM(3596), SITE(150434), t235547, uint32_t(4)); }); });
}
(void)({ const Value t235548 = self; ({ const Value t235549[] = {Value((truthy(({ const Value t235550 = was_95183; truthy(t235550) ? t235550 : get(n3_95181, NM(858), SITE(150435)); })) ? 3.0 : 2.0)), listed({TX(13987), TX(974), TX(13987)}), made(SHAPE(2270), {Value(0.8), Value(0.3)})}; invoke(t235548, NM(2767), SITE(150436), t235549, uint32_t(3)); }); });
if (truthy(({ const Value t235551 = get(n3_95181, NM(858), SITE(150437)); truthy(t235551) ? t235551 : get(n3_95181, NM(1206), SITE(150438)); }))) {
(void)({ const Value t235552 = self; ({ const Value t235553[] = {Value(0.8), Value(3.0), TX(13988), made(SHAPE(2267), {add(Value(0.8), ({ const Value t235554 = self; invoke(t235554, NM(1269), SITE(150439), nullptr, uint32_t(0)); }))})}; invoke(t235552, NM(3596), SITE(150440), t235553, uint32_t(4)); }); });
}
(void)({ const Value t235555 = self; ({ const Value t235556[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {Value(0.7), Value(2.2)})}; invoke(t235555, NM(3596), SITE(150441), t235556, uint32_t(4)); }); });
(void)({ const Value t235557 = self; ({ const Value t235558[] = {Value((0.25 + (num(get(self, NM(1041), SITE(150442))) * 0.5))), Value(2.0), listed({TX(1220), TX(13973)}), made(SHAPE(2267), {Value(3.4)})}; invoke(t235557, NM(3596), SITE(150443), t235558, uint32_t(4)); }); });
return undefined;
}
// function 143291
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95265 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150768))) - num(t_95265)) < 60.0));
}
// function 143299
Value w16360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95276 = num(c.fn->held_()[0]); const Value many4_95274 = c.fn->held_()[1]; const Value most_95275 = c.fn->held_()[2]; const Value want_95273 = c.fn->held_()[3]; const Value S37_95277 = c.fn->held_()[4];  Value c3_95284 = c[0]; 
return Value(((((less(get(c3_95284, NM(1041), SITE(150796)), Value(top2_95276), 2) && ({ double t235964 = ({ Value t235963 = get(self, NM(336), SITE(150797)); (num(t235963) - num(({ const Value t235962 = ({ Value t235961 = get(self, NM(2876), SITE(150798)); element(t235961, get(c3_95284, NM(49), SITE(150799))); }); !t235962.none() ? t235962 : Value((-99.0)); }))); }); (t235964 > G.AGAIN_4379); })) && (({ Value t235967 = get(self, NM(122), SITE(150800)); (num(t235967) - num(({ const Value t235966 = ({ Value t235965 = get(self, NM(3580), SITE(150801)); element(t235965, get(c3_95284, NM(49), SITE(150802))); }); !t235966.none() ? t235966 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t235971 = get(c3_95284, NM(967), SITE(150803)); !truthy(t235971) ? t235971 : Value((({ Value t235970 = get(self, NM(122), SITE(150804)); (num(t235970) - num(({ const Value t235969 = ({ Value t235968 = get(self, NM(2038), SITE(150805)); element(t235968, get(c3_95284, NM(967), SITE(150806))); }); !t235969.none() ? t235969 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95274) || ((less(get(c3_95284, NM(177), SITE(150807)), most_95275, 2) && less(get(c3_95284, NM(177), SITE(150808)), Value((Jmin(num(want_95273), num(S37_95277)) - 2.0)), 3)) && ({ Value t235972 = get(c3_95284, NM(177), SITE(150809)); less(t235972, Value((less(want_95273, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 143724
Value w16461(const Call& c) { (void)c;     Value e_95499 = c[0]; 
return Value(({ double t236963 = (({ double t236962 = ({ Value t236959 = ({ const Value t236955 = e_95499; ({ const Value t236956[] = {TX(1829), TX(52), TX(191), TX(14007)}; invoke(t236955, NM(53), SITE(151635), t236956, uint32_t(4)); }); }); (num(t236959) * num(({ const Value t236957 = e_95499; ({ const Value t236958[] = {Value((-1.0)), Value(4.0)}; invoke(t236957, NM(377), SITE(151636), t236958, uint32_t(2)); }); }))); }); (t236962 * num(({ const Value t236960 = e_95499; ({ const Value t236961[] = {Value(275.0), Value(112.0)}; invoke(t236960, NM(395), SITE(151637), t236961, uint32_t(2)); }); }))); }) * 0.8); (t236963 * double(less(get(e_95499, NM(182), SITE(151638)), Value(1900.0), 0))); }));
}
// function 143758
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95530 = c[0]; 
return Value(({ double t237166 = ({ Value t237165 = ({ const Value t237164[] = {e_95530, TX(14022), TX(1903), TX(14026), TX(14023)}; call(G.at12_4388, undefined, t237164, uint32_t(5)); }); (num(t237165) * num(get(e_95530, NM(326), SITE(151734)))); }); (t237166 * (equal(get(e_95530, NM(376), SITE(151735)), TX(14026)) ? 0.6 : 1.0)); }));
}
// function 143797
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value e_95566 = c[0]; 
return Value(({ double t237389 = ({ double t237387 = ({ Value t237384 = ({ const Value t237381 = e_95566; ({ const Value t237382[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237381, NM(395), SITE(151843), t237382, uint32_t(3)); }); }); (num(t237384) * num(({ Value t237383 = get(e_95566, NM(326), SITE(151844)); add(t237383, Value((0.5 * num(get(e_95566, NM(3664), SITE(151845)))))); }))); }); (t237387 * num(({ const Value t237385 = e_95566; ({ const Value t237386[] = {TX(3334), TX(199), TX(182)}; invoke(t237385, NM(53), SITE(151846), t237386, uint32_t(3)); }); }))); }); (t237389 * num(({ const Value t237388[] = {get(e_95566, NM(104), SITE(151847)), Value(11.0), Value(16.0)}; call(G.up3_4386, undefined, t237388, uint32_t(3)); }))); }));
}
// function 143886
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value e_95654 = c[0]; 
return ({ const Value t237995[] = {get(e_95654, NM(104), SITE(152125)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237995, uint32_t(3)); });
}
// function 143901
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value e_95659 = c[0]; 
return Value(({ Value t238005 = ({ const Value t238004[] = {get(e_95659, NM(273), SITE(152128)), Value(2.0), Value(5.0)}; call(G.up3_4386, undefined, t238004, uint32_t(3)); }); (num(t238005) * num(get(e_95659, NM(263), SITE(152129)))); }));
}
// function 144028
Value w16693(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value(({ double t238455 = ({ Value t238452 = ({ const Value t238448 = e_95739; ({ const Value t238449[] = {TX(88), TX(7992), TX(1799)}; invoke(t238448, NM(53), SITE(152349), t238449, uint32_t(3)); }); }); (num(t238452) * (truthy(({ const Value t238450 = e_95739; ({ const Value t238451[] = {TX(1743)}; invoke(t238450, NM(53), SITE(152350), t238451, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238455 * num(({ Value t238454 = ({ Value t238453 = get(e_95739, NM(3663), SITE(152351)); add(t238453, Value((num(get(e_95739, NM(3664), SITE(152352))) * 1.4))); }); add(t238454, Value((0.3 * num(get(e_95739, NM(263), SITE(152353)))))); }))); }));
}
// function 144041
Value w16706(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value(({ Value t238530 = ({ const Value t238526 = e_95752; ({ const Value t238527[] = {TX(1903)}; invoke(t238526, NM(53), SITE(152391), t238527, uint32_t(1)); }); }); (num(t238530) * num(({ Value t238529 = ({ Value t238528 = get(e_95752, NM(3664), SITE(152392)); add(t238528, get(e_95752, NM(326), SITE(152393))); }); add(t238529, Value((0.5 * num(get(e_95752, NM(263), SITE(152394)))))); }))); }));
}
// function 144089
Value w16750(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value((({ double t238823 = ({ Value t238820 = ({ Value t238817 = get(e_95796, NM(326), SITE(152556)); add(t238817, Value((0.6 * num(get(e_95796, NM(3664), SITE(152557)))))); }); (num(t238820) * num(({ const Value t238818 = e_95796; ({ const Value t238819[] = {TX(2047), TX(14017)}; invoke(t238818, NM(53), SITE(152558), t238819, uint32_t(2)); }); }))); }); (t238823 * num(({ const Value t238821 = e_95796; ({ const Value t238822[] = {Value(70.0), Value(215.0)}; invoke(t238821, NM(395), SITE(152559), t238822, uint32_t(2)); }); }))); }) * 1.2));
}
// cools 144596
Value w16848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96079 = c[0]; Value dt_96080 = c[1]; 
Value t_96081 = get(self, NM(122), SITE(153542));
if (truthy(get(o_96079, NM(2321), SITE(153543)))) {
{
(void)({ const double t239978 = Jmin(1.0, num(({ Value t239977 = ({ const Value t239976 = get(self, NM(1275), SITE(153544)); truthy(t239976) ? t239976 : Value(0.0); }); add(t239977, Value((num(dt_96080) / 90.0))); }))); set(self, NM(1275), Value(t239978), SITE(153545)); t239978; });
(void)({ const Value t239981 = ({ Value t239980 = add(t_96081, Value(7.0)); add(t239980, Value((6.0 * num(({ const Value t239979 = self; invoke(t239979, NM(1269), SITE(153546), nullptr, uint32_t(0)); }))))); }); set(self, NM(3696), t239981, SITE(153547)); t239981; });
return undefined;
}
}
if (!less(get(self, NM(1275), SITE(153548)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t239983 = Jmax(0.0, ({ Value t239982 = get(self, NM(1275), SITE(153549)); (num(t239982) - (num(dt_96080) / 190.0)); })); set(self, NM(1275), Value(t239983), SITE(153550)); t239983; });
if (((less(get(self, NM(523), SITE(153551)), Value(2.0), 0) || less(get(self, NM(1275), SITE(153552)), Value(0.12), 0)) || less(t_96081, ({ const Value t239984 = get(self, NM(3696), SITE(153553)); !t239984.none() ? t239984 : Value(0.0); }), 0))) {
return undefined;
}
Value k_96082 = ({ Value t239987 = ({ const Value t239985 = self; ({ const Value t239986[] = {TX(14073)}; invoke(t239985, NM(3692), SITE(153554), t239986, uint32_t(1)); }); }); element(t239987, (less(get(self, NM(1275), SITE(153555)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t239991 = ({ Value t239990 = add(t_96081, Value(15.0)); add(t239990, Value(({ double t239989 = (30.0 * (1.0 - num(get(self, NM(1275), SITE(153556))))); (t239989 * num(add(Value(1.0), ({ const Value t239988 = self; invoke(t239988, NM(1269), SITE(153557), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3696), t239991, SITE(153558)); t239991; });
if (truthy(k_96082)) {
{
(void)({ Value t239993; t239993 = ({ const Value t239994 = get(self, NM(112), SITE(153559)); const Value t239995 = get(t239994, NM(3622), SITE(153560)); if (t239995.none()) goto L239992; ({ const Value t239996[] = {k_96082, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1275), SITE(153561)))))))}; call(t239995, t239994, t239996, uint32_t(2)); }); }); L239992: t239993; });
(void)({ Value t239998; t239998 = ({ const Value t239999 = self; const Value t240000 = get(t239999, NM(1912), SITE(153562)); if (t240000.none()) goto L239997; ({ const Value t240001[] = {made(SHAPE(2303), {t_96081, k_96082})}; call(t240000, t239999, t240001, uint32_t(1)); }); }); L239997: t239998; });
}
}
return undefined;
}
// fetch 145339
Value w16928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96380 = c[0]; 
Value b_96381 = ({ const Value t241155 = get(self, NM(2955), SITE(154670)); ({ const Value t241156[] = {id_96380}; invoke(t241155, NM(176), SITE(154671), t241156, uint32_t(1)); }); });
if (truthy(b_96381)) {
{
(void)({ const Value t241157 = get(self, NM(2955), SITE(154672)); ({ const Value t241158[] = {id_96380}; invoke(t241157, NM(496), SITE(154673), t241158, uint32_t(1)); }); });
(void)({ const Value t241159 = get(self, NM(2955), SITE(154674)); ({ const Value t241160[] = {id_96380, b_96381}; invoke(t241159, NM(179), SITE(154675), t241160, uint32_t(2)); }); });
return b_96381;
}
}
(void)(b_96381 = ({ const Value t241167 = ({ const Value t241165 = ({ const Value t241163 = ({ const Value t241161[] = {({ const Value t241162[] = {glue({TX(14115), id_96380, TX(13995)}), TX(13391)}; construct(global(NM(3257), SITE(154677)), t241162, uint32_t(2)); })}; call(global(NM(1208), SITE(154676)), undefined, t241161, uint32_t(1)); }); ({ const Value t241164[] = {Value(function(w16929, "", 1, {}, 2))}; invoke(t241163, NM(1219), SITE(154678), t241164, uint32_t(1)); }); }); ({ const Value t241166[] = {Value(function(w16930, "", 0, {}, 2))}; invoke(t241165, NM(2596), SITE(154679), t241166, uint32_t(1)); }); }); ({ const Value t241168[] = {Value(function(w16931, "", 1, {id_96380, self}, 2))}; invoke(t241167, NM(1219), SITE(154680), t241168, uint32_t(1)); }); }));
(void)({ const Value t241169 = get(self, NM(2955), SITE(154681)); ({ const Value t241170[] = {id_96380, b_96381}; invoke(t241169, NM(179), SITE(154682), t241170, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(154683)), NM(177), SITE(154684)), Value(90.0), 1)) {
(void)({ const Value t241171 = get(self, NM(2955), SITE(154685)); ({ const Value t241172[] = {get(({ const Value t241174 = ({ const Value t241173 = get(self, NM(2955), SITE(154686)); invoke(t241173, NM(442), SITE(154687), nullptr, uint32_t(0)); }); invoke(t241174, NM(494), SITE(154688), nullptr, uint32_t(0)); }), NM(495), SITE(154689))}; invoke(t241171, NM(496), SITE(154690), t241172, uint32_t(1)); }); });
}
return b_96381;
}
// function 146300
Value w17041(const Call& c) { (void)c;     Value e_96831 = c[0]; 
return ({ const Value t242626 = global(NM(2280), SITE(156033)); ({ const Value t242627[] = {TX(14127), e_96831}; invoke(t242626, NM(36), SITE(156034), t242627, uint32_t(2)); }); });
}
// draw 147637
Value w17182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97460 = c[0]; Value light4_97461 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157525)), NM(7), SITE(157526)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1922), SITE(157527)))) {
(void)({ Value t244478; t244478 = ({ const Value t244480 = ({ const Value t244479 = get(G.CHIP_43, NM(283), SITE(157528)); if (t244479.none()) goto L244477; get(t244479, NM(2191), SITE(157529)); }); if (t244480.none()) goto L244477; ({ const Value t244481[] = {Value(false)}; invoke(t244480, NM(2415), SITE(157530), t244481, uint32_t(1)); }); }); L244477: t244478; });
}
(void)({ Value t244483; t244483 = ({ const Value t244484 = get(self, NM(77), SITE(157531)); const Value t244485 = get(t244484, NM(2415), SITE(157532)); if (t244485.none()) goto L244482; ({ const Value t244486[] = {get(G.CHIP_43, NM(1922), SITE(157533))}; call(t244485, t244484, t244486, uint32_t(1)); }); }); L244482: t244483; });
{ Finally fin_244487([&] {
(void)({ Value t244489; t244489 = ({ const Value t244490 = get(self, NM(77), SITE(157534)); const Value t244491 = get(t244490, NM(75), SITE(157535)); if (t244491.none()) goto L244488; call(t244491, t244490, nullptr, uint32_t(0)); }); L244488: t244489; });
});
{
(void)({ const Value t244492 = self; ({ const Value t244493[] = {t_97460, light4_97461}; invoke(t244492, NM(267), SITE(157536), t244493, uint32_t(2)); }); });
}
}
return undefined;
}
// room 147832
Value w17194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97535 = get(self, NM(120), SITE(157837));
return (truthy(({ const Value t244811 = ({ const bool t244810 = !truthy(h4_97535); t244810 ? Value(t244810) : get(self, NM(1161), SITE(157838)); }); truthy(t244811) ? t244811 : get(self, NM(2127), SITE(157839)); })) ? Value(1.0) : ({ const Value t244809[] = {h4_97535}; call(G.stretch2_4357, undefined, t244809, uint32_t(1)); }));
}
// X 148403
Value f17282(Value q2_98024, Value box10_98008, Value K_98006, Value s2_98010, Value k_98011) { 
return ({ Value t245942 = ({ Value t245941 = get(box10_98008, NM(7), SITE(158814)); add(t245941, Value(({ Value t245940 = get(box10_98008, NM(4), SITE(158815)); (num(t245940) * num(get(K_98006, NM(53), SITE(158816)))); }))); }); add(t245942, Value(((num(q2_98024) - num(s2_98010)) * num(k_98011)))); });
}
// wish 148646
Value w17315(const Call& c) { (void)c;     Value D9_98187 = c[0]; Value side7_98188 = c[1]; Value over21_98189 = c[2]; Value hand7_98190 = c[3]; 
if (truthy(({ const bool t246201 = !truthy(D9_98187); t246201 ? Value(t246201) : get(D9_98187, NM(431), SITE(159038)); }))) {
return null;
}
if (truthy(({ const bool t246202 = less(side7_98188, Value(0.0), 0); !t246202 ? Value(t246202) : get(D9_98187, NM(363), SITE(159039)); }))) {
return Value(true);
}
if ((less(side7_98188, Value(0.0), 1) && !truthy(over21_98189))) {
{
if ((!truthy(get(D9_98187, NM(363), SITE(159040))) && (equal(get(get(D9_98187, NM(441), SITE(159041)), NM(520), SITE(159042)), TX(205)) || equal(get(get(D9_98187, NM(441), SITE(159043)), NM(520), SITE(159044)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246203 = get(D9_98187, NM(363), SITE(159045)); truthy(t246203) ? t246203 : hand7_98190; }))) {
return Value(false);
}
}
}
return null;
}
// fades 148845
Value w17329(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98272 = c[0]; Value wide4_98273 = c[1]; Value high4_98274 = c[2]; Value t246447 = c[3]; if (t246447.undef()) t246447 = Value(G.WALL5_4497); Value wall4_98275 = t246447; 
return Value((13.8 / ({ double t246451 = ({ double t246450 = ((({ double t246448 = G.C4_4496; (t246448 * (-std::log((1.0 - num(wall4_98275))))); }) * 2.0) / M_PI); (t246450 * ({ double t246449 = (1.0 / num(wide4_98273)); (t246449 + (1.0 / num(high4_98274))); })); }); (t246451 + (G.SPREAD_4498 * Jpow((M_PI / Jmax(20.0, num(len2_98272))), 2.0))); })));
}
// function 150248
Value w17464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98831 = c[0]; 
if ((equal(get(e_98831, NM(3834), SITE(161696)), null) || equal(get(e_98831, NM(3835), SITE(161697)), null))) {
return undefined;
}
(void)({ const Value t248477 = TX(2415); set(self, NM(520), t248477, SITE(161698)); t248477; });
(void)({ const Value t248478 = self; ({ const Value t248479[] = {Value(({ Value t248485 = get(e_98831, NM(3834), SITE(161699)); Value t248486 = get(e_98831, NM(3835), SITE(161700)); f4799(t248485, t248486, ({ const Value t248484 = ({ const Value t248483 = ({ Value t248481; t248481 = ({ const Value t248482 = get(global(NM(1954), SITE(161701)), NM(3836), SITE(161702)); if (t248482.none()) goto L248480; get(t248482, NM(2563), SITE(161703)); }); L248480: t248481; }); !t248483.none() ? t248483 : Value(Jmod(num(add(get(global(NM(2182), SITE(161704)), NM(3836), SITE(161705)), Value(360.0))), 360.0)); }); !t248484.none() ? t248484 : Value(0.0); })); })), ({ const Value t248487 = global(NM(1028), SITE(161706)); invoke(t248487, NM(939), SITE(161707), nullptr, uint32_t(0)); })}; invoke(t248478, NM(397), SITE(161708), t248479, uint32_t(2)); }); });
return undefined;
}
// then 151680
Value w17608(const Call& c) { (void)c;     Value x_99102 = c[0]; Value k_99103 = c[1]; 
return ({ Arr* t249218 = array(4); spread(t249218, (equal(k_99103, TX(14597)) ? listed({listed({TX(2776), TX(14603), TX(14604)}), listed({TX(2), TX(14605)}), listed({TX(2776), TX(14606), TX(14592)})}) : listed({listed({TX(2), TX(14607)}), listed({TX(2776), TX(14608), TX(14592)}), listed({TX(2776), TX(14609), TX(14592)})}))); t249218->push(listed({TX(1392), TX(192)})); t249218->push(listed({TX(2), TX(14610)})); t249218->push(listed({TX(14611), TX(14612), TX(14613)})); Value{t249218}; });
}
// none 152114
Value w17733(const Call& c) { (void)c;     Value x_99221 = c[0]; Value D9_99222 = c[1]; 
(void)({ const Value t249310 = TX(2397); set(get(get(x_99221, NM(77), SITE(162488)), NM(1983), SITE(162489)), NM(75), t249310, SITE(162490)); t249310; });
(void)({ const double t249311 = 1.0; set(get(x_99221, NM(181), SITE(162491)), NM(2001), Value(t249311), SITE(162492)); t249311; });
(void)({ const Value t249312 = D9_99222; ({ const Value t249313[] = {get(x_99221, NM(77), SITE(162493))}; invoke(t249312, NM(2503), SITE(162494), t249313, uint32_t(1)); }); });
return TX(15111);
}
// function 152352
Value w17815(const Call& c) { (void)c;     Value x_99302 = c[0]; 
return Value((less(get(x_99302, NM(115), SITE(162660)), Value(9.0), 1) && less(get(x_99302, NM(115), SITE(162661)), Value(19.0), 0)));
}
// coatOf 152906
Value w17889(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99443 = c[0]; 
return ({ const Value t249571 = get(c2_99443, NM(1021), SITE(162769)); !t249571.none() ? t249571 : ({ const Value t249570[] = {Value(7.0), get(c2_99443, NM(110), SITE(162770)), get(c2_99443, NM(49), SITE(162771))}; call(G.coatFor_4688, undefined, t249570, uint32_t(3)); }); });
}
// stamp2 152979
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99507 = c[0]; 
return ({ double t249700 = ({ double t249699 = (num(get(s2_99507, NM(395), SITE(162867))) - 1.0); (t249699 * G.WEEKS_4593); }); add(Value(t249700), get(s2_99507, NM(1900), SITE(162868))); });
}
// function 153351
Value w17985(const Call& c) { (void)c;   const Value line8_99607 = c.fn->held_()[0];  Value l_99608 = c[0]; 
return Value(equal(element(l_99608, 0.0), line8_99607));
}
// shownPace 153416
Value w17990(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99618 = c[0]; Value i_99619 = c[1]; Value dist_99620 = c[2]; 
Value t_99621 = element(get(s2_99618, NM(329), SITE(163035)), i_99619);
return (truthy(t_99621) ? Value(({ double t249934 = (num(t_99621) * num(element(get(element(G.T3_4615, i_99619), NM(1860), SITE(163036)), dist_99620))); (t249934 / num(element(get(element(G.T3_4615, i_99619), NM(1860), SITE(163037)), 2.0))); })) : null);
}
// text 153520
Value w18015(const Call& c) { (void)c;      
return TX(15385);
}
// title 153528
Value w18032(const Call& c) { (void)c;      
return TX(15399);
}
// function 153537
Value w18064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99680 = c.fn->held_()[0];  Value c2_99681 = c[0]; 
return ({ const Value t250031 = ({ const Value t250028[] = {s2_99680, c2_99681}; call(G.fit_4778, undefined, t250028, uint32_t(2)); }); !truthy(t250031) ? t250031 : ({ const Value t250029 = get(c2_99681, NM(1911), SITE(163119)); ({ const Value t250030[] = {Value(function(w18065, "", 1, {}, 2))}; invoke(t250029, NM(55), SITE(163120), t250030, uint32_t(1)); }); }); });
}
// nth 155130
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100081 = c[0]; 
return ({ const Value t251427 = element(G.NTH_4832, n3_100081); truthy(t251427) ? t251427 : add(n3_100081, (((Jmod(num(n3_100081), 100.0) > 10.0) && (Jmod(num(n3_100081), 100.0) < 14.0)) ? TX(15670) : ({ const Value t251426 = ({ Value t251425 = listed({TX(15670), TX(1599), TX(15671), TX(15672)}); element(t251425, Jmod(num(n3_100081), 10.0)); }); truthy(t251426) ? t251426 : TX(15670); }))); });
}
// road 155678
Value w18297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100232 = c[0]; Value id_100233 = c[1]; 
Value cars6_100234 = ({ const Value t252061 = get(s2_100232, NM(1391), SITE(164899)); ({ const Value t252062[] = {Value(function(w18298, "", 1, {}, 2))}; invoke(t252061, NM(52), SITE(164900), t252062, uint32_t(1)); }); }); Value c2_100235 = ({ const Value t252070 = ({ const Value t252069 = ({ const Value t252063 = cars6_100234; ({ const Value t252064[] = {Value(function(w18299, "", 1, {id_100233}, 2))}; invoke(t252063, NM(355), SITE(164901), t252064, uint32_t(1)); }); }); truthy(t252069) ? t252069 : element(({ const Value t252067 = ({ const Value t252065 = cars6_100234; ({ const Value t252066[] = {Value(function(w18300, "", 1, {s2_100232}, 2))}; invoke(t252065, NM(52), SITE(164902), t252066, uint32_t(1)); }); }); ({ const Value t252068[] = {Value(function(w18301, "", 2, {}, 2))}; invoke(t252067, NM(67), SITE(164903), t252068, uint32_t(1)); }); }), 0.0); }); truthy(t252070) ? t252070 : element(cars6_100234, 0.0); }); Value g_100236 = Value(array()); Value no_100237 = (truthy(get(s2_100232, NM(1957), SITE(164904))) ? TX(2) : TX(2925)); Value stand8_100238 = (!truthy(c2_100235) ? TX(15888) : (({ Value t252073 = get(c2_100235, NM(924), SITE(164906)); less(t252073, ({ const Value t252072[] = {s2_100232}; call(G.stamp2_4713, undefined, t252072, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(c2_100235, NM(1914), SITE(164905))) ? TX(3295) : (truthy(({ const Value t252071[] = {s2_100232, c2_100235}; call(G.ready6_4711, undefined, t252071, uint32_t(2)); })) ? TX(2) : TX(2945)))));
for (Walk t252074(get(s2_100232, NM(412), SITE(164907))); t252074.next();) { Value j_100247 = t252074.now();
{
Value bulky_100248 = ({ const Value t252080 = ({ const Value t252077 = ({ const bool t252075 = equal(get(j_100247, NM(135), SITE(164908)), TX(2490)); !t252075 ? Value(t252075) : c2_100235; }); !truthy(t252077) ? t252077 : Value(equal(get(({ Value t252076 = G.CARS4_4610; element(t252076, get(c2_100235, NM(110), SITE(164909))); }), NM(56), SITE(164910)), TX(1226))); }); !truthy(t252080) ? t252080 : ({ const Value t252078 = G.LOADS2_4754; ({ const Value t252079[] = {get(j_100247, NM(85), SITE(164911))}; invoke(t252078, NM(277), SITE(164912), t252079, uint32_t(1)); }); }); });
(void)({ const Value t252081 = g_100236; ({ const Value t252082[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2516), {({ const Value t252083[] = {j_100247}; call(G.jobName_4760, undefined, t252083, uint32_t(1)); }), (equal(get(j_100247, NM(135), SITE(164914)), TX(2525)) ? Value(0.0) : ({ Value t252085; t252085 = ({ const Value t252086 = c2_100235; if (t252086.none()) goto L252084; get(t252086, NM(49), SITE(164913)); }); L252084: t252085; })), get(j_100247, NM(49), SITE(164915)), get(j_100247, NM(863), SITE(164916)), Value(1.0), Value(false), glue({({ const Value t252087[] = {get(j_100247, NM(2059), SITE(164917))}; call(G.kms_4854, undefined, t252087, uint32_t(1)); }), TX(15889), ({ const Value t252088[] = {get(j_100247, NM(1500), SITE(164918))}; call(G.kms_4854, undefined, t252088, uint32_t(1)); }), TX(15890), (equal(get(j_100247, NM(135), SITE(164921)), TX(2525)) ? glue({TX(15891), ({ const Value t252089[] = {get(get(j_100247, NM(930), SITE(164919)), NM(2027), SITE(164920))}; call(G.money_4599, undefined, t252089, uint32_t(1)); }), TX(15892)}) : TX(15893))}), ({ const Value t252091 = no_100237; truthy(t252091) ? t252091 : (equal(get(j_100247, NM(135), SITE(164922)), TX(2525)) ? TX(2) : ({ const Value t252090 = stand8_100238; truthy(t252090) ? t252090 : (truthy(bulky_100248) ? TX(15894) : TX(2)); })); })})})})}; invoke(t252081, NM(2), SITE(164923), t252082, uint32_t(1)); }); });
}
}
Value doit_100239 = ({ const Value t252094 = ({ const Value t252092 = g_100236; ({ const Value t252093[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t252092, NM(16), SITE(164924), t252093, uint32_t(1)); }); }); ({ const Value t252095[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t252094, NM(355), SITE(164925), t252095, uint32_t(1)); }); });
if (truthy(doit_100239)) {
(void)({ const bool t252096 = true; set(doit_100239, NM(1961), Value(t252096), SITE(164926)); t252096; });
}
Value look7_100240 = (truthy(c2_100235) ? ({ const Value t252097 = get(c2_100235, NM(1911), SITE(164927)); ({ const Value t252098[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t252097, NM(52), SITE(164928), t252098, uint32_t(1)); }); }) : Value(array())); Value how_100241 = ({ const Value t252103 = ({ Arr* t252099 = array(1); spread(t252099, ({ const Value t252100[] = {({ const Value t252101 = look7_100240; ({ const Value t252102[] = {Value(function(w18305, "", 1, {}, 2))}; invoke(t252101, NM(472), SITE(164929), t252102, uint32_t(1)); }); })}; construct(global(NM(454), SITE(164930)), t252100, uint32_t(1)); })); Value{t252099}; }); ({ const Value t252104[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t252103, NM(16), SITE(164931), t252104, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100240, SITE(164932)))) {
(void)({ const Value t252105 = g_100236; ({ const Value t252106[] = {made(SHAPE(708), {TX(15895), ({ Value t252113 = ({ const Value t252109 = ({ const Value t252107 = look7_100240; ({ const Value t252108[] = {Value(function(w18308, "", 1, {s2_100232, c2_100235}, 2))}; invoke(t252107, NM(16), SITE(164933), t252108, uint32_t(1)); }); }); ({ const Value t252110[] = {TX(197)}; invoke(t252109, NM(17), SITE(164934), t252110, uint32_t(1)); }); }); add(t252113, (truthy(lengthOf(how_100241, SITE(164936))) ? glue({TX(15896), ({ const Value t252111 = how_100241; ({ const Value t252112[] = {TX(2680)}; invoke(t252111, NM(17), SITE(164935), t252112, uint32_t(1)); }); }), TX(2801)}) : TX(2))); }), Value(array())})}; invoke(t252105, NM(2), SITE(164937), t252106, uint32_t(1)); }); });
}
if (truthy(({ const Value t252114 = c2_100235; !truthy(t252114) ? t252114 : Value(less(get(c2_100235, NM(1500), SITE(164938)), Value(800.0), 0)); }))) {
(void)({ const Value t252115 = g_100236; ({ const Value t252116[] = {made(SHAPE(708), {TX(15897), glue({({ const Value t252117[] = {Value((800.0 - num(get(c2_100235, NM(1500), SITE(164939)))))}; call(G.kms_4854, undefined, t252117, uint32_t(1)); }), TX(15898), ({ const Value t252118[] = {get(c2_100235, NM(110), SITE(164940)), TX(15899), TX(15900)}; call(G.by2_4627, undefined, t252118, uint32_t(3)); }), TX(15901)}), Value(array())})}; invoke(t252115, NM(2), SITE(164941), t252116, uint32_t(1)); }); });
}
(void)({ const Value t252119 = g_100236; ({ const Value t252120[] = {made(SHAPE(705), {TX(2), ({ Arr* t252121 = array(2); t252121->push(made(SHAPE(2517), {(truthy(doit_100239) ? TX(15902) : TX(15903)), ({ Value t252123; t252123 = ({ const Value t252124 = c2_100235; if (t252124.none()) goto L252122; get(t252124, NM(49), SITE(164942)); }); L252122: t252123; }), Value(!truthy(doit_100239)), Value(1.0), (truthy(({ const Value t252128 = c2_100235; !truthy(t252128) ? t252128 : Value(!truthy(stand8_100238)); })) ? glue({TX(15904), Value(G.STAND3_4750), TX(15905), ({ const Value t252125[] = {Value(250.0)}; call(G.kms_4854, undefined, t252125, uint32_t(1)); }), TX(15906), ({ const Value t252126[] = {({ const Value t252127[] = {s2_100232, c2_100235, Value(250.0), G.here_4771}; call(G.fuelBill_4753, undefined, t252127, uint32_t(4)); })}; call(G.money_4599, undefined, t252126, uint32_t(1)); }), TX(15907)}) : TX(2)), ({ const Value t252129 = no_100237; truthy(t252129) ? t252129 : stand8_100238; })})); spread(t252121, ({ const Value t252132 = ({ const Value t252130 = cars6_100234; ({ const Value t252131[] = {Value(function(w18309, "", 1, {c2_100235}, 2))}; invoke(t252130, NM(52), SITE(164943), t252131, uint32_t(1)); }); }); ({ const Value t252133[] = {Value(function(w18310, "", 1, {}, 2))}; invoke(t252132, NM(16), SITE(164944), t252133, uint32_t(1)); }); })); Value{t252121}; })})}; invoke(t252119, NM(2), SITE(164945), t252120, uint32_t(1)); }); });
return made(SHAPE(2518), {TX(2787), ({ Value t252135; t252135 = ({ const Value t252136 = c2_100235; if (t252136.none()) goto L252134; get(t252136, NM(110), SITE(164946)); }); L252134: t252135; }), (truthy(c2_100235) ? ({ const Value t252137[] = {c2_100235}; call(G.coatOf_4689, undefined, t252137, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100235) ? made(SHAPE(61), {({ const Value t252138 = get(c2_100235, NM(1972), SITE(164947)); truthy(t252138) ? t252138 : Value(0.0); })}) : null), TX(2900), (truthy(c2_100235) ? ({ const Value t252139[] = {get(c2_100235, NM(110), SITE(164948))}; call(G.ours2_4619, undefined, t252139, uint32_t(1)); }) : TX(2)), (truthy(c2_100235) ? glue({TX(15908), Value(G.STAND3_4750), TX(2801)}) : TX(15909)), ({ Arr* t252140 = array(2); t252140->push(listed({TX(15910), glue({TX(15330), ({ const Value t252142 = ({ const Value t252141[] = {s2_100232, G.here_4771}; call(G.fuelPrice_4747, undefined, t252141, uint32_t(2)); }); ({ const Value t252143[] = {Value(2.0)}; invoke(t252142, NM(174), SITE(164949), t252143, uint32_t(1)); }); }), TX(15911)})})); spread(t252140, (truthy(c2_100235) ? listed({listed({TX(15912), ({ const Value t252144[] = {({ const Value t252145 = get(c2_100235, NM(1932), SITE(164950)); truthy(t252145) ? t252145 : Value(0.0); })}; call(G.kms_4854, undefined, t252144, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100235, NM(1695), SITE(164951)), NM(12), SITE(164952))))), TX(4815))}), listed({TX(15913), (truthy(get(c2_100235, NM(1056), SITE(164954))) ? glue({get(c2_100235, NM(1056), SITE(164953)), TX(15914)}) : TX(15915))})}) : Value(array()))); Value{t252140}; }), g_100236, (truthy(c2_100235) ? ({ const Value t252146 = G.ROADDO_4740; ({ const Value t252147[] = {Value(function(w18311, "", 1, {look7_100240}, 2))}; invoke(t252146, NM(16), SITE(164955), t252147, uint32_t(1)); }); }) : Value(array())), listed({TX(2892)})});
}
// people 155780
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100392 = c[0]; 
return made(SHAPE(2544), {TX(3647), TX(3649), ({ Value t252818 = listed({TX(16099), TX(16100), TX(16101), TX(16102)}); element(t252818, ({ const Value t252817[] = {s2_100392}; call(G.tier_4769, undefined, t252817, uint32_t(1)); })); }), G.SCREENS_4859, ({ const Value t252821 = ({ const Value t252819 = global(NM(50), SITE(165643)); ({ const Value t252820[] = {G.RIVALS_4663}; invoke(t252819, NM(51), SITE(165644), t252820, uint32_t(1)); }); }); ({ const Value t252822[] = {Value(function(w18388, "", 1, {s2_100392}, 2))}; invoke(t252821, NM(16), SITE(165645), t252822, uint32_t(1)); }); })});
}
// drive 155915
Value w18438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100483 = c[0]; const Value t253064 = c[1]; needObject(t253064); Value done2_100484 = get(t253064, NM(860), SITE(165889)); Value home2_100485 = get(t253064, NM(447), SITE(165890)); Value t253065 = get(t253064, NM(1614), SITE(165891)); if (t253065.undef()) t253065 = Value(object()); Value more7_100486 = t253065; 
const Value t253066 = get(self, NM(3526), SITE(165892)); needObject(t253066); Value S37_100487 = get(t253066, NM(601), SITE(165893)); Value go4_100488 = get(t253066, NM(918), SITE(165894));
(void)({ const Value t253067 = self; ({ const Value t253068[] = {made(SHAPE(2556), {Value(true), car3_100483, done2_100484, home2_100485, more7_100486, construct(global(NM(454), SITE(165895)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t253067, NM(371), SITE(165896), t253068, uint32_t(1)); }); });
(void)({ const Value t253070 = ({ Obj* t253069 = object(3); copyInto(t253069, get(S37_100487, NM(2327), SITE(165897))); t253069->put(NM(2328), Value(2.0)); t253069->put(NM(441), Value(1.0)); Value{t253069}; }); set(S37_100487, NM(2327), t253070, SITE(165898)); t253070; });
(void)({ const Value t253071 = TX(2); set(S37_100487, NM(1019), t253071, SITE(165899)); t253071; });
Value t_100489 = ({ const Value t253072 = get(self, NM(3526), SITE(165900)); invoke(t253072, NM(3519), SITE(165901), nullptr, uint32_t(0)); });
Value y_100490 = ({ const Value t253073 = get(more7_100486, NM(321), SITE(165902)); truthy(t253073) ? t253073 : Value(object()); });
(void)({ const Value t253074 = t_100489; ({ const Value t253075[] = {({ Obj* t253076 = object(3); copyInto(t253076, y_100490); t253076->put(NM(4), (truthy(get(y_100490, NM(4), SITE(165905))) ? ({ const Value t253077 = G.WEATHERS_1440; ({ const Value t253078[] = {get(y_100490, NM(4), SITE(165903))}; invoke(t253077, NM(357), SITE(165904), t253078, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t253076->put(NM(78), ({ const Value t253079 = self; ({ const Value t253080[] = {get(more7_100486, NM(78), SITE(165906))}; invoke(t253079, NM(504), SITE(165907), t253080, uint32_t(1)); }); })); Value{t253076}; })}; invoke(t253074, NM(2821), SITE(165908), t253075, uint32_t(1)); }); });
(void)({ const Value t253081[] = {TX(2787)}; call(go4_100488, undefined, t253081, uint32_t(1)); });
(void)({ const Value t253082 = global(NM(50), SITE(165909)); ({ const Value t253083[] = {get(S37_100487, NM(1783), SITE(165910)), made(SHAPE(2557), {get(t_100489, NM(2573), SITE(165911)), Value(true)})}; invoke(t253082, NM(427), SITE(165912), t253083, uint32_t(2)); }); });
(void)({ const Value t253085 = (truthy(get(more7_100486, NM(1500), SITE(165915))) ? ({ Value t253084 = get(t_100489, NM(2573), SITE(165913)); add(t253084, Value((num(get(more7_100486, NM(1500), SITE(165914))) * 1000.0))); }) : Value(0.0)); set(t_100489, NM(1462), t253085, SITE(165916)); t253085; });
return undefined;
}
// planks 156206
Value w18484(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6836;
}
// host 157431
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4948;
}
// function 158084
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101085 = c.fn->held_()[0]; const Value R3_101090 = c.fn->held_()[1]; const double deck4_101088 = num(c.fn->held_()[2]);  Value p2_101092 = c[0]; 
if (!truthy(near13_101085)) {
{
(void)({ const Value t254694 = p2_101092; ({ const Value t254695[] = {Value(0.04), Value(0.14), Value(function(w18691, "", 1, {R3_101090, Value(deck4_101088)}, 2))}; invoke(t254694, NM(431), SITE(167494), t254695, uint32_t(3)); }); });
(void)({ const Value t254696 = p2_101092; ({ const Value t254697[] = {Value((-num(R3_101090))), Value(((deck4_101088 - G.DECK3_4953) + 0.03)), Value((2.0 * num(R3_101090))), Value((G.DECK3_4953 - 0.03)), TX(16331)}; invoke(t254696, NM(126), SITE(167495), t254697, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254698[] = {p2_101092, R3_101090, Value(deck4_101088), Value(1.0)}; call(G.posts2_4981, undefined, t254698, uint32_t(4)); });
for (Walk t254699(listed({Value((-1.0)), Value(1.0)})); t254699.next();) { Value d_101094 = t254699.now();
(void)({ const Value t254700 = p2_101092; ({ const Value t254701[] = {Value(((num(d_101094) * (num(R3_101090) - 0.02)) - 0.07)), Value(((deck4_101088 - G.DECK3_4953) - 0.02)), Value(0.14), Value(0.13), TX(16323)}; invoke(t254700, NM(126), SITE(167496), t254701, uint32_t(5)); }); });
}
(void)({ const Value t254702 = p2_101092; ({ const Value t254703[] = {Value((-num(R3_101090))), Value((deck4_101088 - G.DECK3_4953)), Value((2.0 * num(R3_101090))), Value(G.DECK3_4953), ({ const Value t254704 = p2_101092; ({ const Value t254705[] = {Value(0.0), Value((deck4_101088 - G.DECK3_4953)), Value(0.0), Value(deck4_101088), listed({Value(0.0), TX(16332)}), listed({Value(0.75), TX(16333)}), listed({Value(1.0), TX(16334)})}; invoke(t254704, NM(236), SITE(167497), t254705, uint32_t(7)); }); })}; invoke(t254702, NM(126), SITE(167498), t254703, uint32_t(5)); }); });
(void)({ const Value t254706 = p2_101092; ({ const Value t254707[] = {listed({listed({Value(((-num(R3_101090)) + 0.02)), Value((deck4_101088 - 0.012))}), listed({Value((num(R3_101090) - 0.02)), Value((deck4_101088 - 0.012))})}), TX(16335), Value(0.008)}; invoke(t254706, NM(183), SITE(167499), t254707, uint32_t(3)); }); });
{ double n3_101095 = 0.0;
for (; (n3_101095 < 5.0); (n3_101095 = (n3_101095 + 1.0))) {
(void)({ const Value t254709 = p2_101092; ({ const Value t254710[] = {Value((({ double t254712 = ((-num(R3_101090)) + 0.5); (t254712 + (({ double t254711 = n3_101095; (t254711 * ((2.0 * num(R3_101090)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101088 - 0.1)), Value(0.04), Value(0.03), TX(16336), Value(0.0)}; invoke(t254709, NM(126), SITE(167500), t254710, uint32_t(6)); }); });
} }
(void)({ const Value t254713 = p2_101092; ({ const Value t254714[] = {Value(((-num(R3_101090)) - 0.02)), Value((deck4_101088 - 0.02)), Value(0.05), Value(0.09), TX(3980)}; invoke(t254713, NM(126), SITE(167501), t254714, uint32_t(5)); }); });
(void)({ const Value t254715 = p2_101092; ({ const Value t254716[] = {Value((num(R3_101090) - 0.03)), Value((deck4_101088 - 0.02)), Value(0.05), Value(0.13), TX(3980)}; invoke(t254715, NM(126), SITE(167502), t254716, uint32_t(5)); }); });
return undefined;
}
// function 158730
Value w18860(const Call& c) { (void)c;   const Value lamps3_101399 = c.fn->held_()[0]; const Value d_101400 = c.fn->held_()[1]; const Value dusk4_101401 = c.fn->held_()[2];  Value q2_101405 = c[0]; Value n3_101406 = c[1]; 
return Value(double(i32((num(q2_101405) * ({ double t255471 = Jmax(num(lamps3_101399), (0.24 + (0.76 * num(d_101400)))); (t255471 + (truthy(n3_101406) ? 0.0 : (0.05 * num(dusk4_101401)))); }))) | i32(0.0)));
}
// function 160389
Value w19052(const Call& c) { (void)c;     Value p4_101895 = c[0]; 
return ({ const Value t256987 = p4_101895; ({ const Value t256988[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3994)}; invoke(t256987, NM(126), SITE(169168), t256988, uint32_t(5)); }); });
}
// play 160714
Value w19119(const Call& c) { (void)c;   const Value d_102098 = c.fn->held_()[0];  Value c2_102099 = c[0]; 
return f5598(c2_102099, d_102098);
}
// truth 160716
Value w19125(const Call& c) { Globals& G = *now_; (void)c;     Value d_102105 = c[0]; 
return made(SHAPE(2611), {TX(16647), listed({({ Obj* t257504 = object(6); copyInto(t257504, d_102105); t257504->put(NM(419), TX(2201)); t257504->put(NM(929), TX(3335)); t257504->put(NM(102), Value(18.2)); t257504->put(NM(488), Value(0.0)); t257504->put(NM(890), Value(function(w19126, "play", 1, {d_102105}, 2))); Value{t257504}; }), ({ Value t257509 = made(SHAPE(892), {({ Obj* t257505 = object(6); copyInto(t257505, d_102105); t257505->put(NM(419), TX(16604)); t257505->put(NM(110), Value(5.0)); t257505->put(NM(1021), Value(1.0)); t257505->put(NM(102), Value(15.0)); t257505->put(NM(890), G.corner3_6886); Value{t257505}; }), ({ Obj* t257506 = object(5); copyInto(t257506, d_102105); t257506->put(NM(419), TX(16618)); t257506->put(NM(110), Value(19.0)); t257506->put(NM(102), Value(2.0)); t257506->put(NM(890), G.ditched_6889); Value{t257506}; }), ({ Obj* t257507 = object(5); copyInto(t257507, d_102105); t257507->put(NM(419), TX(3334)); t257507->put(NM(110), Value(19.0)); t257507->put(NM(102), Value(15.0)); t257507->put(NM(890), G.landed_6887); Value{t257507}; }), ({ Obj* t257508 = object(6); copyInto(t257508, d_102105); t257508->put(NM(419), TX(7209)); t257508->put(NM(110), Value(1.0)); t257508->put(NM(1021), Value(0.0)); t257508->put(NM(102), Value(20.0)); t257508->put(NM(890), G.caught_6888); Value{t257508}; })}); element(t257509, get(d_102105, NM(135), SITE(169479))); }), ({ Obj* t257510 = object(6); copyInto(t257510, d_102105); t257510->put(NM(419), TX(2201)); t257510->put(NM(929), TX(3335)); t257510->put(NM(102), Value(18.3)); t257510->put(NM(488), Value(0.0)); t257510->put(NM(890), Value(function(w19127, "play", 1, {d_102105}, 2))); Value{t257510}; })})});
}
// X 160985
Value w19151(const Call& c) { (void)c;   const Value V3_102161 = c.fn->held_()[0]; const Value dx_102165 = c.fn->held_()[1];  Value m3_102168 = c[0]; 
return ({ const Value t257620 = V3_102161; ({ const Value t257621[] = {add(m3_102168, dx_102165)}; invoke(t257620, NM(83), SITE(169543), t257621, uint32_t(1)); }); });
}
// on7 161293
Value w19159(const Call& c) { (void)c;     Value t_102192 = c[0]; Value a2_102193 = c[1]; Value b_102194 = c[2]; 
return Value((less(t_102192, a2_102193, 3) && less(t_102192, b_102194, 0)));
}
// hose 161335
Value w19166(const Call& c) { (void)c;     Value m3_102217 = c[0]; Value to_102218 = c[1]; Value y_102219 = c[2]; Value col_102220 = c[3]; 
return Value(function(w19167, "", 1, {m3_102217, col_102220, to_102218, y_102219}, 2));
}
// function 161868
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value t_102275 = c[0]; 
return Value(less(t_102275, Value(G.HALF8_5156), 1));
}
// paint 161869
Value w19191(const Call& c) { (void)c;     Value c2_102290 = c[0]; 
return f5737(c2_102290);
}
// function 162242
Value w19210(const Call& c) { (void)c;   const Value P14_102322 = c.fn->held_()[0]; const Value c2_102321 = c.fn->held_()[1];  Value p_102329 = c[0]; 
return ({ const Value t257854 = p_102329; ({ const Value t257855[] = {Value((num(get(P14_102322, NM(128), SITE(169706))) - 0.02)), add(({ Value t257857 = get(get(c2_102321, NM(425), SITE(169707)), NM(428), SITE(169708)); add(t257857, ({ const Value t257856 = get(c2_102321, NM(635), SITE(169709)); truthy(t257856) ? t257856 : Value(0.0); })); }), Value(0.008)), Value(function(w19211, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t257854, NM(431), SITE(169710), t257855, uint32_t(4)); }); });
}
// function 162307
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102386 = c[0]; 
const Value t257989 = c2_102386; needObject(t257989); Value P14_102387 = get(t257989, NM(633), SITE(169814)); Value G16_102388 = get(t257989, NM(425), SITE(169815)); Value r_102389 = get(get(G16_102388, NM(359), SITE(169816)), NM(126), SITE(169817)); Value a2_102390 = add(get(P14_102387, NM(447), SITE(169818)), Value(0.5)); double v_102391 = 1.5; Value w_102392 = ({ const Value t257990[] = {TX(2884), get(P14_102387, NM(447), SITE(169819))}; construct(G.Way2_4924, t257990, uint32_t(2)); }); double stop2_102393 = ((num(get(P14_102387, NM(300), SITE(169820))) - num(r_102389)) - 0.05);

double hit2_102395 = 0.0;
while (((hit2_102395 < 6.0) && less(f19234(Value(hit2_102395), a2_102390, v_102391), Value(stop2_102393), 0))) {
(void)(hit2_102395 = (hit2_102395 + 0.01));
}
(void)({ const Value t258001 = ({ const Value t257999 = ({ const Value t257997 = ({ const Value t257995 = ({ const Value t257993 = ({ const Value t257991 = w_102392; ({ const Value t257992[] = {Value(1.0)}; invoke(t257991, NM(644), SITE(169821), t257992, uint32_t(1)); }); }); ({ const Value t257994[] = {TX(926), Value(0.9)}; invoke(t257993, NM(922), SITE(169822), t257994, uint32_t(2)); }); }); ({ const Value t257996[] = {Value(Jmin((stop2_102393 - 0.5), (num(get(P14_102387, NM(300), SITE(169823))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t257995, NM(918), SITE(169824), t257996, uint32_t(3)); }); }); ({ const Value t257998[] = {TX(180), Value(1.0)}; invoke(t257997, NM(922), SITE(169825), t257998, uint32_t(2)); }); }); ({ const Value t258000[] = {get(P14_102387, NM(447), SITE(169826)), Value(1.0)}; invoke(t257999, NM(918), SITE(169827), t258000, uint32_t(2)); }); }); invoke(t258001, NM(75), SITE(169828), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102392, NM(122), SITE(169829)), listed({listed({Value(0.5), TX(2884), TX(16681)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.4), Value(hit2_102395)}), listed({Value(hit2_102395), TX(4417), Value(0.0), Value(1.0)})}), Value(function(w19235, "at", 1, {Value(stop2_102393), P14_102387, w_102392, r_102389, G16_102388, a2_102390, c2_102386, Value(v_102391)}, 0))});
}
// function 163751
Value w19481(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103022 = num(c.fn->held_()[0]); const Value G16_103014 = c.fn->held_()[1];  Value p3_103073 = c[0]; 
return ({ const Value t260352[] = {p3_103073, add(Value(up6_103022), get(G16_103014, NM(528), SITE(172007)))}; call(G.stand2_1506, undefined, t260352, uint32_t(2)); });
}
// function 164758
Value w19656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103530 = c[0]; 
(void)({ const Value t261417 = e_103530; invoke(t261417, NM(3572), SITE(172986), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261422 = ({ const Value t261418 = get(e_103530, NM(3548), SITE(172987)); ({ const Value t261419[] = {TX(13837)}; invoke(t261418, NM(3549), SITE(172988), t261419, uint32_t(1)); }); }); truthy(t261422) ? t261422 : ({ const Value t261420 = get(e_103530, NM(3548), SITE(172989)); ({ const Value t261421[] = {TX(16761)}; invoke(t261420, NM(3549), SITE(172990), t261421, uint32_t(1)); }); }); }))) {
(void)({ const Value t261423 = self; invoke(t261423, NM(833), SITE(172991), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 165250
Value w19722(const Call& c) { (void)c;   const double g_103833 = num(c.fn->held_()[0]);  Value v_103834 = c[0]; 
return Value((num(v_103834) * g_103833));
}
// clock 166257
Value w19833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263633 = self; needObject(t263633); Value x_104321 = get(t263633, NM(7), SITE(174673)); Value L3_104322 = get(t263633, NM(171), SITE(174674)); Value T4_104323 = get(t263633, NM(830), SITE(174675)); Value q2_104324 = get(L3_104322, NM(1998), SITE(174676)); Value p_104325 = ({ const Value t263634[] = {x_104321, get(q2_104324, NM(126), SITE(174677))}; construct(G.Pen5_5333, t263634, uint32_t(2)); });
(void)({ const Value t263635 = p_104325; ({ const Value t263636[] = {add(get(q2_104324, NM(7), SITE(174678)), Value(2.0)), add(get(q2_104324, NM(8), SITE(174679)), Value(3.0)), Value(function(w19834, "", 1, {}, 2))}; invoke(t263635, NM(53), SITE(174680), t263636, uint32_t(3)); }); });
(void)({ const Value t263637 = p_104325; ({ const Value t263638[] = {get(q2_104324, NM(7), SITE(174681)), get(q2_104324, NM(8), SITE(174682)), Value(function(w19835, "", 1, {T4_104323}, 2))}; invoke(t263637, NM(53), SITE(174683), t263638, uint32_t(3)); }); });
return undefined;
}
// function 166260
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104323 = c.fn->held_()[0];  Value p2_104327 = c[0]; 
(void)({ const Value t263641 = p2_104327; ({ const Value t263642[] = {Value(0.0), Value(0.0), Value(1.0), TX(17089)}; invoke(t263641, NM(112), SITE(174685), t263642, uint32_t(4)); }); });
(void)({ const Value t263643 = p2_104327; ({ const Value t263644[] = {Value(0.0), Value(0.0), Value(0.86), TX(4039), G.INK17_5335, Value(0.02)}; invoke(t263643, NM(112), SITE(174686), t263644, uint32_t(6)); }); });
{ double n3_104332 = 0.0;
for (; (n3_104332 < 12.0); (n3_104332 = (n3_104332 + 1.0))) {
{
double a2_104333 = (({ double t263646 = n3_104332; (t263646 * num(G.TAU82_5334)); }) / 12.0); double l_104334 = (truthy(Jmod(n3_104332, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263647 = p2_104327; ({ const Value t263648[] = {listed({listed({Value((std::sin(a2_104333) * 0.8)), Value((std::cos(a2_104333) * 0.8))}), listed({Value((std::sin(a2_104333) * (0.8 - l_104334))), Value((std::cos(a2_104333) * (0.8 - l_104334)))})}), TX(17090), Value((truthy(Jmod(n3_104332, 3.0)) ? 0.04 : 0.07))}; invoke(t263647, NM(183), SITE(174687), t263648, uint32_t(3)); }); });
}
} }
double sec7_104328 = std::floor(num(T4_104323)); double f3_104329 = (num(T4_104323) - sec7_104328); double m3_104330 = (47.0 + (sec7_104328 / 60.0));
(void)f19836(((9.0 + (m3_104330 / 60.0)) / 12.0), 0.46, 0.1, TX(17091), MISSING, p2_104327);
(void)f19836((m3_104330 / 60.0), 0.7, 0.07, TX(17091), MISSING, p2_104327);
(void)f19836(((sec7_104328 + ((f3_104329 < 0.12) ? ((f3_104329 / 0.12) + (0.25 * std::sin(((f3_104329 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4140), 0.16, p2_104327);
(void)({ const Value t263649 = p2_104327; ({ const Value t263650[] = {Value(0.0), Value(0.0), Value(0.055), TX(17091), Value(0.0)}; invoke(t263649, NM(112), SITE(174688), t263650, uint32_t(5)); }); });
return undefined;
}
// notes 166419
Value w19858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104440 = equal(get(self, NM(101), SITE(174866)), TX(3012)); Value t_104441 = (on13_104440 ? get(self, NM(122), SITE(174867)) : Value(0.0)); double FLY_104444 = 0.36; Value L3_104445 = get(self, NM(171), SITE(174868));
double out10_104446 = 0.0; double down5_104447 = 0.0;
if (on13_104440) {
{ double i_104462 = 0.0;
for (; (i_104462 < 50.0); (i_104462 = (i_104462 + 1.0))) {
{
if (less(t_104441, Value((num(f19860(i_104462)) - FLY_104444)), 1)) {
(out10_104446 = (out10_104446 + 1.0));
}
if (less(t_104441, f19860(i_104462), 1)) {
(down5_104447 = (down5_104447 + 1.0));
}
}
} }
}
double full_104448 = (1.0 - ((out10_104446 / 50.0) * 0.86));
Value heap5_104450 = Value(function(w19862, "heap5", 2, {L3_104445, self}, 2));
{ double s2_104474 = 0.0;
for (; (s2_104474 < 5.0); (s2_104474 = (s2_104474 + 1.0))) {
{
Value m3_104475 = ({ const Value t263915[] = {Value(({ double t263916 = down5_104447; (t263916 - (s2_104474 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5336, undefined, t263915, uint32_t(3)); });
if (truthy(m3_104475)) {
(void)({ const Value t263917[] = {Value(s2_104474), m3_104475}; call(heap5_104450, undefined, t263917, uint32_t(2)); });
}
}
} }
double th2_104451 = (0.003 + (0.021 * full_104448)); double w_104452 = 0.162; double h4_104453 = 0.108; double rot_104454 = 0.05;
(void)({ const Value t263918 = self; ({ const Value t263919[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t263918, NM(4009), SITE(174869), t263919, uint32_t(6)); }); });
Value face4_104455 = Value(function(w19865, "face4", 2, {Value(w_104452), Value(h4_104453), Value(rot_104454), self}, 2));
{ double z_104481 = 0.0;
for (; (z_104481 < th2_104451); (void)(z_104481 = (z_104481 + 0.0022))) {
(void)({ const Value t263921[] = {Value(z_104481), ((z_104481 < 0.001) ? TX(17130) : TX(17131)), ((z_104481 < 0.001) ? Value(1.0) : TX(17132))}; call(face4_104455, undefined, t263921, uint32_t(3)); });
} }
double mouth2_104456 = (num(({ const Value t263922[] = {t_104441, Value(0.25), Value(0.5)}; call(G.st2_5339, undefined, t263922, uint32_t(3)); })) * (on13_104440 ? 1.0 : 0.0));
if (((mouth2_104456 > 0.01) && (out10_104446 < 50.0))) {
(void)({ const Value t263923 = self; ({ const Value t263924[] = {Value(1.0), Value((th2_104451 * 0.6)), Value(function(w19868, "", 1, {Value(h4_104453), Value(mouth2_104456), Value(rot_104454), self}, 2))}; invoke(t263923, NM(1193), SITE(174870), t263924, uint32_t(3)); }); });
}
(void)({ const Value t263925[] = {Value(th2_104451), TX(17133)}; call(face4_104455, undefined, t263925, uint32_t(2)); });
(void)({ const Value t263926 = self; ({ const Value t263927[] = {Value(1.0), Value(th2_104451), Value(function(w19871, "", 1, {Value(w_104452), Value(h4_104453), Value(mouth2_104456), Value(rot_104454)}, 2))}; invoke(t263926, NM(1193), SITE(174871), t263927, uint32_t(3)); }); });
Value b_104457 = (on13_104440 ? ({ const Value t263928[] = {t_104441, Value(0.06), Value(0.3)}; call(G.st2_5339, undefined, t263928, uint32_t(3)); }) : Value(0.0));
if (less(b_104457, Value(1.0), 0)) {
{ Box* z_104487 = box(Value(0.0));
for (bool t263929 = false;; t263929 = true) { if (t263929) { z_104487 = box(z_104487->v); (void)(z_104487->v = add(z_104487->v, Value(0.004)));
 } if (!less(z_104487->v, Value((th2_104451 + 0.001)), 2)) break;
(void)({ const Value t263930 = self; ({ const Value t263931[] = {Value(1.0), z_104487->v, Value(function(w19873, "", 1, {b_104457, Value(h4_104453), Value(reinterpret_cast<uint64_t>(z_104487), 0), Value(th2_104451), Value(rot_104454)}, 2))}; invoke(t263930, NM(1193), SITE(174872), t263931, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t263932 = self; ({ const Value t263933[] = {Value(1.0), Value(0.001), Value(function(w19875, "", 1, {Value(w_104452)}, 2))}; invoke(t263932, NM(1193), SITE(174873), t263933, uint32_t(3)); }); });
}
if (on13_104440) {
{ Box* i_104492 = box(Value(0.0));
for (bool t263934 = false;; t263934 = true) { if (t263934) { i_104492 = box(i_104492->v); (i_104492->v = Value((num(i_104492->v) + 1.0)));
 } if (!less(i_104492->v, Value(50.0), 0)) break;
{
double u_104493 = (((num(t_104441) - num(f19860(num(i_104492->v)))) + FLY_104444) / FLY_104444);
if (((u_104493 <= 0.0) || (u_104493 >= 1.0))) {
continue;
}
double s2_104494 = double(i32((num(i_104492->v) / 10.0)) | i32(0.0)); const Value t263937 = listOf(({ const Value t263935 = self; ({ const Value t263936[] = {Value(s2_104494)}; invoke(t263935, NM(2880), SITE(174874), t263936, uint32_t(1)); }); })); Value X_104495 = element(t263937, 0.0); Value Y_104496 = element(t263937, 1.0); const Value t263938 = listOf(f19861(num(i_104492->v))); Value r_104497 = element(t263938, 0.0); Value uu_104498 = element(t263938, 1.0); Value vv_104499 = element(t263938, 2.0); const Value t263941 = listOf(({ const Value t263939 = self; ({ const Value t263940[] = {Value(1.0), Value(0.0), Value(((h4_104453 / 2.0) + 0.02)), Value(0.0)}; invoke(t263939, NM(826), SITE(174875), t263940, uint32_t(4)); }); })); Value X02_104500 = element(t263941, 0.0); Value Y02_104501 = element(t263941, 1.0); Value e_104502 = ({ const Value t263942[] = {Value(u_104493)}; call(G.ease24_5338, undefined, t263942, uint32_t(1)); }); double z_104503 = (((0.02 * (1.0 - u_104493)) + ((0.3 * u_104493) * (1.0 - u_104493))) + (Jmod(num(i_104492->v), 10.0) * 0.0011));
(void)({ const Value t263943 = self; ({ const Value t263944[] = {listed({({ const Value t263945[] = {X02_104500, X_104495, e_104502}; call(G.mix35_5337, undefined, t263945, uint32_t(3)); }), ({ const Value t263946[] = {Y02_104501, Y_104496, e_104502}; call(G.mix35_5337, undefined, t263946, uint32_t(3)); })}), Value(z_104503), Value(function(w19876, "", 1, {uu_104498, Value(u_104493), vv_104499, r_104497, Value(reinterpret_cast<uint64_t>(i_104492), 0), self}, 2))}; invoke(t263943, NM(1193), SITE(174876), t263944, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 167111
Value w19964(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104788 = c[0]; 
(void)({ const Value t264791 = p3_104788; ({ const Value t264792[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264791, NM(315), SITE(175492), t264792, uint32_t(4)); }); });
(void)({ const Value t264793 = p3_104788; ({ const Value t264794[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5386, Value(0.0135)}; invoke(t264793, NM(175), SITE(175493), t264794, uint32_t(7)); }); });
(void)({ const Value t264795 = p3_104788; ({ const Value t264796[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17238), Value(0.009)}; invoke(t264795, NM(175), SITE(175494), t264796, uint32_t(7)); }); });
(void)({ const Value t264797 = p3_104788; ({ const Value t264798[] = {TX(17239), ({ const Value t264799 = p3_104788; ({ const Value t264800[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17113)}), listed({Value(0.4), TX(17240)}), listed({Value(1.0), TX(17241)})}; invoke(t264799, NM(236), SITE(175495), t264800, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264797, NM(217), SITE(175496), t264798, uint32_t(4)); }); });
(void)({ const Value t264801 = p3_104788; ({ const Value t264802[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17242), G.INK19_5386, Value(0.0014)}; invoke(t264801, NM(216), SITE(175497), t264802, uint32_t(7)); }); });
(void)({ const Value t264803 = p3_104788; ({ const Value t264804[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17117), Value(0.0)}; invoke(t264803, NM(216), SITE(175498), t264804, uint32_t(6)); }); });
return undefined;
}
// function 167164
Value w19972(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104821 = c.fn->held_()[0];  Value p_104827 = c[0]; 
return ({ const Value t264901 = get(G.PLACES7_5330, NM(2925), SITE(175539)); ({ const Value t264902[] = {p_104827, b_104821}; invoke(t264901, NM(88), SITE(175540), t264902, uint32_t(2)); }); });
}
// bands 167293
Value w19988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104940 = c[0]; Value a2_104941 = c[1]; Value b_104942 = c[2]; Value sway2_104943 = c[3]; 
double n3_104944 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175649)), NM(2275), SITE(175650)), SITE(175651))));
(void)({ const Value t265095 = p_104940; ({ const Value t265096[] = {a2_104941, b_104942, Value(function(w19989, "", 1, {Value(n3_104944)}, 2)), sway2_104943}; invoke(t265095, NM(431), SITE(175652), t265096, uint32_t(4)); }); });
return undefined;
}
// function 167351
Value w19997(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_104969 = c.fn->held_()[0]; const Value lit6_104970 = c.fn->held_()[1];  Value p2_104971 = c[0]; 
if (!truthy(b_104969)) {
(void)({ const Value t265182 = p2_104971; ({ const Value t265183[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265182, NM(315), SITE(175732), t265183, uint32_t(4)); }); });
}
(void)({ const Value t265184[] = {p2_104971, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175733)), NM(3157), SITE(175734))))})}; call(G.trophy_5257, undefined, t265184, uint32_t(3)); });
if (less(lit6_104970, Value(0.02), 1)) {
(void)({ const Value t265185 = p2_104971; ({ const Value t265186[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_104970)))}; invoke(t265185, NM(314), SITE(175735), t265186, uint32_t(5)); }); });
}
return undefined;
}
// sheeted 167558
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value me_105137 = c[0]; Value q2_105138 = c[1]; Value k_105139 = c[2]; 
Value key7_105140 = add(add(TX(17307), get(q2_105138, NM(110), SITE(175844))), k_105139);
if (truthy(element(me_105137, key7_105140))) {
return element(me_105137, key7_105140);
}
double w_105141 = std::ceil((num(add(({ const Value t265487[] = {q2_105138}; call(G.long3_5420, undefined, t265487, uint32_t(1)); }), Value(0.6))) * num(k_105139))); double h4_105142 = std::ceil((2.4 * num(k_105139))); Value c2_105143 = ({ const Value t265488 = global(NM(50), SITE(175845)); ({ const Value t265489[] = {({ const Value t265490 = global(NM(5), SITE(175846)); ({ const Value t265491[] = {TX(18)}; invoke(t265490, NM(39), SITE(175847), t265491, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105141), Value(h4_105142)})}; invoke(t265488, NM(427), SITE(175848), t265489, uint32_t(2)); }); }); Value x_105144 = ({ const Value t265492 = c2_105143; ({ const Value t265493[] = {TX(19)}; invoke(t265492, NM(41), SITE(175849), t265493, uint32_t(1)); }); }); Value p_105145 = ({ const Value t265494[] = {x_105144, k_105139}; construct(G.Pen8_5406, t265494, uint32_t(2)); });

(void)f20028(p_105145, w_105141, h4_105142, k_105139, q2_105138);
(void)({ const Value t265495 = TX(6916); set(x_105144, NM(220), t265495, SITE(175850)); t265495; });
(void)({ const Value t265496 = TX(17308); set(x_105144, NM(25), t265496, SITE(175851)); t265496; });
(void)({ const Value t265497 = x_105144; ({ const Value t265498[] = {Value(0.0), Value(0.0), Value(w_105141), Value(h4_105142)}; invoke(t265497, NM(44), SITE(175852), t265498, uint32_t(4)); }); });
(void)({ const Value t265499 = TX(6315); set(x_105144, NM(220), t265499, SITE(175853)); t265499; });
Value g_105147 = ({ const Value t265500 = x_105144; ({ const Value t265501[] = {Value(0.0), Value((h4_105142 * 0.2)), Value(0.0), Value(h4_105142)}; invoke(t265500, NM(265), SITE(175854), t265501, uint32_t(4)); }); });
(void)({ const Value t265502 = g_105147; ({ const Value t265503[] = {Value(0.0), TX(17309)}; invoke(t265502, NM(43), SITE(175855), t265503, uint32_t(2)); }); });
(void)({ const Value t265504 = g_105147; ({ const Value t265505[] = {Value(0.5), TX(17310)}; invoke(t265504, NM(43), SITE(175856), t265505, uint32_t(2)); }); });
(void)({ const Value t265506 = g_105147; ({ const Value t265507[] = {Value(1.0), TX(17311)}; invoke(t265506, NM(43), SITE(175857), t265507, uint32_t(2)); }); });
(void)({ const Value t265508 = g_105147; set(x_105144, NM(25), t265508, SITE(175858)); t265508; });
(void)({ const Value t265509 = x_105144; ({ const Value t265510[] = {Value(0.0), Value(0.0), Value(w_105141), Value(h4_105142)}; invoke(t265509, NM(44), SITE(175859), t265510, uint32_t(4)); }); });
(void)({ const Value t265511 = p_105145; ({ const Value t265512[] = {Value(0.0), Value(h4_105142), Value(function(w20030, "", 1, {Value(w_105141), k_105139}, 2))}; invoke(t265511, NM(53), SITE(175860), t265512, uint32_t(3)); }); });
(void)({ const Value t265513 = TX(97); set(x_105144, NM(220), t265513, SITE(175861)); t265513; });
Value o_105148 = ({ const Value t265514 = global(NM(50), SITE(175862)); ({ const Value t265515[] = {({ const Value t265516 = global(NM(5), SITE(175863)); ({ const Value t265517[] = {TX(18)}; invoke(t265516, NM(39), SITE(175864), t265517, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105141), Value(h4_105142)})}; invoke(t265514, NM(427), SITE(175865), t265515, uint32_t(2)); }); }); Value y_105149 = ({ const Value t265518 = o_105148; ({ const Value t265519[] = {TX(19)}; invoke(t265518, NM(41), SITE(175866), t265519, uint32_t(1)); }); });
{ double i_105156 = 0.0;
for (; (i_105156 < 12.0); (i_105156 = (i_105156 + 1.0))) {
(void)({ const Value t265521 = y_105149; ({ const Value t265522[] = {c2_105143, Value((std::cos((({ double t265523 = i_105156; (t265523 * num(G.TAU85_5407)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265524 = i_105156; (t265524 * num(G.TAU85_5407)); }) / 12.0)) * 1.7))}; invoke(t265521, NM(46), SITE(175867), t265522, uint32_t(3)); }); });
} }
(void)({ const Value t265525 = TX(6916); set(y_105149, NM(220), t265525, SITE(175868)); t265525; });
(void)({ const Value t265526 = G.INK20_5408; set(y_105149, NM(25), t265526, SITE(175869)); t265526; });
(void)({ const Value t265527 = y_105149; ({ const Value t265528[] = {Value(0.0), Value(0.0), Value(w_105141), Value(h4_105142)}; invoke(t265527, NM(44), SITE(175870), t265528, uint32_t(4)); }); });
(void)({ const Value t265529 = TX(97); set(y_105149, NM(220), t265529, SITE(175871)); t265529; });
(void)({ const Value t265530 = y_105149; ({ const Value t265531[] = {c2_105143, Value(0.0), Value(0.0)}; invoke(t265530, NM(46), SITE(175872), t265531, uint32_t(3)); }); });
return ({ const Value t265532 = o_105148; put(me_105137, key7_105140, t265532); t265532; });
}
// back 167950
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value p_105302 = c[0]; Value w_105303 = c[1]; Value h4_105304 = c[2]; 
return ({ const Value t265931[] = {p_105302, w_105303, Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t265931, uint32_t(4)); });
}
// function 168255
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105431 = c[0]; 
(void)({ const Value t266305 = p2_105431; ({ const Value t266306[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7020), G.INK20_5408, Value(0.01)}; invoke(t266305, NM(126), SITE(176188), t266306, uint32_t(7)); }); });
{ Box* i_105432 = box(Value(0.0));
for (bool t266307 = false;; t266307 = true) { if (t266307) { i_105432 = box(i_105432->v); (i_105432->v = Value((num(i_105432->v) + 1.0)));
 } if (!less(i_105432->v, Value(7.0), 0)) break;
(void)({ const Value t266308 = p2_105431; ({ const Value t266309[] = {Value((0.12 + (num(i_105432->v) * 0.15))), Value(0.16), Value(function(w20134, "", 1, {Value(reinterpret_cast<uint64_t>(i_105432), 0)}, 2)), Value(0.0)}; invoke(t266308, NM(431), SITE(176189), t266309, uint32_t(4)); }); });
} }
return undefined;
}
// live 168342
Value w20153(const Call& c) { Globals& G = *now_; (void)c;     Value p_105464 = c[0]; Value t_105465 = c[1]; 
(void)({ const Value t266425 = p_105464; ({ const Value t266426[] = {Value(4.35), Value(0.0), Value(function(w20154, "", 1, {}, 2))}; invoke(t266425, NM(431), SITE(176229), t266426, uint32_t(3)); }); });
(void)({ const Value t266427[] = {p_105464, Value(1.3), TX(3315), made(SHAPE(2759), {TX(17434), Value(1.0), TX(4068), t_105465, made(SHAPE(1378), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5418, undefined, t266427, uint32_t(4)); });
(void)({ const Value t266428 = p_105464; ({ const Value t266429[] = {Value(2.0), Value(0.0), Value(function(w20156, "", 1, {}, 2))}; invoke(t266428, NM(431), SITE(176230), t266429, uint32_t(3)); }); });
Value w_105466 = ({ const Value t266430[] = {t_105465, Value(4.2), Value(4.6)}; call(G.st3_5365, undefined, t266430, uint32_t(3)); });
(void)({ const Value t266431[] = {p_105464, Value(3.35), TX(17435), ({ Obj* t266432 = object(2); t266432->put(NM(122), t_105465); copyInto(t266432, (less(t_105465, Value(4.2), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266433[] = {Value((num(t_105465) * 2.0))}; call(G.sin9_5413, undefined, t266433, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105465, Value(7.0), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266434[] = {Value(0.36), Value(0.05), w_105466}; call(G.mix38_5410, undefined, t266434, uint32_t(3)); }), ({ const Value t266435[] = {Value(0.12), Value(0.22), w_105466}; call(G.mix38_5410, undefined, t266435, uint32_t(3)); })}), listed({({ const Value t266436[] = {Value(0.34), Value((-0.04)), w_105466}; call(G.mix38_5410, undefined, t266436, uint32_t(3)); }), ({ const Value t266437[] = {Value((-0.06)), Value(0.22), w_105466}; call(G.mix38_5410, undefined, t266437, uint32_t(3)); })}), Value((0.06 + ({ double t266439 = (0.12 * num(({ const Value t266438[] = {Value((num(t_105465) * 5.0))}; call(G.sin9_5413, undefined, t266438, uint32_t(1)); }))); (t266439 * (less(t_105465, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266440[] = {Value(0.05), Value(0.42), ({ const Value t266441[] = {t_105465, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266441, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266440, uint32_t(3)); }), ({ const Value t266442[] = {Value(0.22), Value((-0.05)), ({ const Value t266443[] = {t_105465, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266443, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266442, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266432}; })}; call(G.man2_5418, undefined, t266431, uint32_t(4)); });
(void)({ const Value t266444 = p_105464; ({ const Value t266445[] = {Value(8.3), Value(0.0), Value(function(w20157, "", 1, {t_105465}, 2))}; invoke(t266444, NM(431), SITE(176231), t266445, uint32_t(3)); }); });
(void)({ const Value t266446[] = {p_105464, Value(9.35), TX(721), made(SHAPE(2739), {t_105465, Value((-1.0)), (less(t_105465, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5418, undefined, t266446, uint32_t(4)); });
for (Walk t266447(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266447.next();) { const Value t266448 = listOf(t266447.now()); Value a2_105474 = element(t266448, 0.0); Value k_105475 = element(t266448, 1.0);
{
double u_105476 = ((num(t_105465) - num(a2_105474)) / 2.8);
if (((u_105476 > 0.0) && (u_105476 < 1.0))) {
(void)({ const Value t266449[] = {p_105464, Value(7.8), Value(0.24), Value(function(w20158, "", 2, {Value(u_105476), k_105475}, 2))}; call(G.px2_5290, undefined, t266449, uint32_t(4)); });
}
}
}
return undefined;
}
// live 168644
Value w20201(const Call& c) { Globals& G = *now_; (void)c;     Value p_105589 = c[0]; Value t_105590 = c[1]; 
double X_105591 = 0.74; double Y_105592 = 0.022; double W8_105593 = 0.52; double H6_105594 = 0.375; Value u_105595 = ({ const Value t266843[] = {t_105590, Value(1.1), Value(2.3)}; call(G.st3_5365, undefined, t266843, uint32_t(3)); }); double c2_105596 = std::cos((M_PI * num(u_105595)));
(void)({ const Value t266844 = p_105589; ({ const Value t266845[] = {listed({listed({Value(((X_105591 - W8_105593) + 0.01)), Value((Y_105592 - 0.008))}), listed({Value(((X_105591 + W8_105593) + 0.01)), Value((Y_105592 - 0.008))}), listed({Value(((X_105591 + W8_105593) + 0.01)), Value(((Y_105592 + H6_105594) - 0.01))}), listed({Value(((X_105591 - W8_105593) + 0.01)), Value(((Y_105592 + H6_105594) - 0.01))})}), TX(17375), Value(0.0)}; invoke(t266844, NM(221), SITE(176372), t266845, uint32_t(3)); }); });
Value left_105597 = Value(function(w20202, "left", 1, {Value(W8_105593), Value(H6_105594)}, 2)); Value eleven_105598 = Value(function(w20204, "eleven", 1, {Value(W8_105593), Value(H6_105594)}, 2));
Value front6_105599 = Value(function(w20207, "front6", 1, {Value(W8_105593), Value(H6_105594)}, 2));

if (less(u_105595, Value(1.0), 3)) {
(void)({ const Value t266846 = p_105589; ({ const Value t266847[] = {Value((X_105591 - W8_105593)), Value(Y_105592), left_105597}; invoke(t266846, NM(431), SITE(176373), t266847, uint32_t(3)); }); });
} else {
(void)({ const Value t266848 = p_105589; ({ const Value t266849[] = {Value((X_105591 - W8_105593)), Value(Y_105592), Value(function(w20210, "", 1, {Value(W8_105593), Value(H6_105594), Value(Y_105592)}, 2))}; invoke(t266848, NM(431), SITE(176374), t266849, uint32_t(3)); }); });
}
(void)f20209(1.0, eleven_105598, p_105589, X_105591, Y_105592);
if (less(u_105595, Value(1.0), 0)) {
{
if ((c2_105596 > 0.0)) {
(void)f20209(Jmax(0.01, c2_105596), front6_105599, p_105589, X_105591, Y_105592);
} else {
(void)({ const Value t266850 = p_105589; ({ const Value t266851[] = {Value((X_105591 + (c2_105596 * W8_105593))), Value(Y_105592), left_105597, Value(0.0), Value(Jmax(0.01, (-c2_105596))), Value(1.0)}; invoke(t266850, NM(431), SITE(176375), t266851, uint32_t(6)); }); });
}
(void)({ const Value t266852 = p_105589; ({ const Value t266853[] = {Value(Jmin(X_105591, (X_105591 + (c2_105596 * W8_105593)))), Value(Y_105592), Value((std::fabs(c2_105596) * W8_105593)), Value(H6_105594), glue({TX(17490), Value((0.28 * (1.0 - std::fabs(c2_105596)))), TX(21)}), Value(0.0)}; invoke(t266852, NM(126), SITE(176376), t266853, uint32_t(6)); }); });
}
}
Value n3_105601 = ({ const Value t266854[] = {Value(((num(t_105590) - 4.1) / 1.1))}; call(G.clamp50_5409, undefined, t266854, uint32_t(1)); });
if (less(n3_105601, Value(0.0), 1)) {
{
Value P14_105616 = Value(array());
{ double i_105617 = 0.0;
for (; ({ double t266856 = i_105617; (t266856 <= (40.0 * num(n3_105601))); }); (i_105617 = (i_105617 + 1.0))) {
{
double a2_105618 = (0.75 - ((i_105617 / 40.0) * 6.7));
(void)({ const Value t266857 = P14_105616; ({ const Value t266858[] = {listed({Value((((X_105591 + 0.285) + (0.136 * std::cos(a2_105618))) + (0.003 * num(({ const Value t266859[] = {Value(i_105617)}; call(G.sin9_5413, undefined, t266859, uint32_t(1)); }))))), Value((((Y_105592 + 0.199) + (0.113 * std::sin(a2_105618))) + ((0.004 * i_105617) / 40.0)))})}; invoke(t266857, NM(2), SITE(176377), t266858, uint32_t(1)); }); });
}
} }
(void)({ const Value t266860 = p_105589; ({ const Value t266861[] = {P14_105616, TX(16854), Value(0.006)}; invoke(t266860, NM(183), SITE(176378), t266861, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169448
Value w20302(const Call& c) { (void)c;     Value p2_105974 = c[0]; 
(void)({ const Value t267687 = p2_105974; ({ const Value t267688[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17564)}; invoke(t267687, NM(126), SITE(176865), t267688, uint32_t(5)); }); });
return undefined;
}
// function 170750
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value p_106624 = c[0]; Value w_106625 = c[1]; Value h4_106626 = c[2]; 
(void)({ const Value t269536[] = {p_106624, w_106625, h4_106626, made(SHAPE(2841), {Value(0.5), Value(0.0)})}; call(G.FAR13_5514, undefined, t269536, uint32_t(4)); });
(void)({ const Value t269537 = p_106624; ({ const Value t269538[] = {Value((-0.1)), Value((num(h4_106626) * 0.06)), add(w_106625, Value(0.2)), Value((num(h4_106626) * 0.9)), TX(4147), Value(0.0)}; invoke(t269537, NM(126), SITE(177674), t269538, uint32_t(6)); }); });
(void)({ const Value t269539 = p_106624; ({ const Value t269540[] = {Value(0.1), Value((num(h4_106626) * 0.3)), Value(1.85), Value((num(h4_106626) * 0.6)), ({ const Value t269541 = p_106624; ({ const Value t269542[] = {Value(0.0), Value((num(h4_106626) * 0.3)), Value(0.0), Value((num(h4_106626) * 0.9)), listed({Value(0.0), TX(17726)}), listed({Value(0.4), TX(17958)}), listed({Value(1.0), TX(17728)})}; invoke(t269541, NM(236), SITE(177675), t269542, uint32_t(7)); }); }), Value(0.0)}; invoke(t269539, NM(126), SITE(177676), t269540, uint32_t(6)); }); });
(void)({ const Value t269543 = p_106624; ({ const Value t269544[] = {Value(0.92), Value((num(h4_106626) * 0.2)), Value(0.06), Value((num(h4_106626) * 0.74)), TX(1489), Value(0.0)}; invoke(t269543, NM(126), SITE(177677), t269544, uint32_t(6)); }); });
return undefined;
}
// function 171468
Value w20674(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107030 = c.fn->held_()[0];  const Value t270607 = listOf(c[0]); Value w_107031 = element(t270607, 0.0); Value t_107032 = element(t270607, 1.0); 
return glue({TX(2707), (truthy(w_107031) ? glue({TX(13855), ({ const Value t270608[] = {({ const Value t270609[] = {w_107031}; call(G.NAME2_5530, undefined, t270609, uint32_t(1)); })}; call(h4_107030, undefined, t270608, uint32_t(1)); }), TX(18076)}) : TX(2)), ({ const Value t270610[] = {t_107032}; call(h4_107030, undefined, t270610, uint32_t(1)); }), TX(2649)});
}
// function 171809
Value w20733(const Call& c) { (void)c;   const double id_107108 = num(c.fn->held_()[0]);  Value l_107112 = c[0]; 
return Value(equal(get(l_107112, NM(49), SITE(178899)), Value(id_107108)));
}
// hint 172081
Value w20777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107203 = ({ Arr* t271522 = array(2); t271522->push(get(self, NM(77), SITE(179415))); spread(t271522, get(self, NM(53), SITE(179416))); const Value t271522r = call(G.hint_6824, undefined, t271522->a, uint32_t(t271522->n)); keep(t271522); t271522r; });
return (truthy(t_107203) ? glue({TX(18156), ({ const Value t271523[] = {t_107203}; call(G.h3_5539, undefined, t271523, uint32_t(1)); }), TX(2649)}) : TX(2));
}
// reveal 172101
Value w20783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107213 = c[0]; 
Value b_107214 = ({ const Value t271562 = ({ Arr* t271559 = array(1); spread(t271559, ({ const Value t271560 = get(self, NM(324), SITE(179463)); ({ const Value t271561[] = {TX(18180)}; invoke(t271560, NM(2373), SITE(179464), t271561, uint32_t(1)); }); })); Value{t271559}; }); ({ const Value t271563[] = {Value(function(w20784, "", 1, {id_107213}, 2))}; invoke(t271562, NM(355), SITE(179465), t271563, uint32_t(1)); }); }); Value p_107215 = ({ const Value t271564 = get(self, NM(324), SITE(179466)); ({ const Value t271565[] = {TX(18127)}; invoke(t271564, NM(2370), SITE(179467), t271565, uint32_t(1)); }); });
if ((!truthy(b_107214) || !truthy(p_107215))) {
return undefined;
}
Value a2_107216 = ({ const Value t271566 = b_107214; invoke(t271566, NM(11), SITE(179468), nullptr, uint32_t(0)); }); Value e_107217 = ({ const Value t271568 = ({ const Value t271567 = get(b_107214, NM(4038), SITE(179469)); truthy(t271567) ? t271567 : b_107214; }); invoke(t271568, NM(11), SITE(179470), nullptr, uint32_t(0)); }); Value q2_107218 = ({ const Value t271569 = p_107215; invoke(t271569, NM(11), SITE(179471), nullptr, uint32_t(0)); }); double by3_107219 = ({ double t271572 = (({ Value t271570 = get(e_107217, NM(1869), SITE(179472)); (num(t271570) - num(get(q2_107218, NM(1869), SITE(179473)))); }) + 12.0); Jmin(t271572, (({ Value t271571 = get(a2_107216, NM(13), SITE(179474)); (num(t271571) - num(get(q2_107218, NM(13), SITE(179475)))); }) - 8.0)); });
if ((by3_107219 > 0.0)) {
(void)({ const Value t271573 = p_107215; ({ const Value t271574[] = {made(SHAPE(2879), {Value(by3_107219), (truthy(({ Value t271576; t271576 = ({ const Value t271577 = get(self, NM(3526), SITE(179476)); const Value t271578 = get(t271577, NM(2368), SITE(179477)); if (t271578.none()) goto L271575; call(t271578, t271577, nullptr, uint32_t(0)); }); L271575: t271576; })) ? TX(13941) : TX(1442))})}; invoke(t271573, NM(4039), SITE(179478), t271574, uint32_t(1)); }); });
}
return undefined;
}
// function 172141
Value w20805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107268 = c[0]; 
return ({ const Value t271771 = self; ({ const Value t271772[] = {c2_107268}; invoke(t271771, NM(1380), SITE(179677), t271772, uint32_t(1)); }); });
}
// dress7 172538
Value w20932(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107531 = ({ const Value t272595 = G.store4_4336; ({ const Value t272596[] = {TX(4183), Value(object())}; invoke(t272595, NM(176), SITE(180482), t272596, uint32_t(2)); }); });
for (Walk t272597(({ Arr* t272598 = array(2); spread(t272598, G.cars5_5557); spread(t272598, G.swaps_5556); Value{t272598}; })); t272597.next();) { Value c2_107532 = t272597.now();
(void)({ const Value t272599[] = {get(c2_107532, NM(110), SITE(180483)), (({ Value t272612 = ({ Value t272610; t272610 = get(({ const Value t272611 = get(G.S36_5579, NM(1783), SITE(180492)); if (t272611.none()) goto L272609; get(t272611, NM(930), SITE(180493)); }), NM(110), SITE(180494)); L272609: t272610; }); equal(t272612, get(c2_107532, NM(110), SITE(180495))); }) ? ({ const Value t272600 = get(get(get(G.S36_5579, NM(1783), SITE(180484)), NM(930), SITE(180485)), NM(1021), SITE(180486)); !t272600.none() ? t272600 : Value(0.0); }) : ({ const Value t272608 = ({ const Value t272606 = element(own8_107531, get(c2_107532, NM(110), SITE(180487))); !t272606.none() ? t272606 : (less(get(c2_107532, NM(110), SITE(180490)), Value(0.0), 0) ? ({ Value t272602; t272602 = ({ const Value t272605 = ({ const Value t272603 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272604[] = {Value(function(w20933, "", 1, {c2_107532}, 2))}; invoke(t272603, NM(355), SITE(180488), t272604, uint32_t(1)); }); }); if (t272605.none()) goto L272601; get(t272605, NM(1021), SITE(180489)); }); L272601: t272602; }) : null); }); !t272608.none() ? t272608 : ({ const Value t272607[] = {get(c2_107532, NM(110), SITE(180491))}; call(G.first_1263, undefined, t272607, uint32_t(1)); }); }))}; call(G.wear3_1265, undefined, t272599, uint32_t(2)); });
}
return undefined;
}
// hand6 173457
Value w21006(const Call& c) { Globals& G = *now_; (void)c;     Value v_107641 = c[0]; 
if (equal(v_107641, G.handOn_5667)) {
return undefined;
}
(void)(G.handOn_5667 = v_107641);
(void)({ const Value t273227 = G.host3_5560; ({ const Value t273228[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(num(v_107641))})}; invoke(t273227, NM(2317), SITE(181098), t273228, uint32_t(2)); }); });
(void)({ const Value t273229[] = {Value(10.0)}; call(G.buzz_5616, undefined, t273229, uint32_t(1)); });
return undefined;
}
// function 174059
Value w21106(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273643 = get(G.S36_5579, NM(930), SITE(181502)); !truthy(t273643) ? t273643 : f6058(); });
}
// road 174251
Value w21189(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274123(G.TOUR_4520); t274123.next();) { Value k_107835 = t274123.now();
if (!truthy(({ const Value t274124 = G.SKYSET_5812; ({ const Value t274125[] = {k_107835}; invoke(t274124, NM(277), SITE(181949), t274125, uint32_t(1)); }); }))) {
(void)({ const Value t274126 = G.tour_5823; ({ const Value t274127[] = {k_107835, element(G.TOUR_4520, k_107835)}; invoke(t274126, NM(448), SITE(181950), t274127, uint32_t(2)); }); });
}
}
(void)({ const Value t274128 = G.tour_5823; invoke(t274128, NM(371), SITE(181951), nullptr, uint32_t(0)); });
return undefined;
}
// function 174269
Value w21207(const Call& c) { Globals& G = *now_; (void)c;     Value k_107846 = c[0]; 
return Value(({ Value t274192 = element(get(G.S36_5579, NM(1034), SITE(182023)), k_107846); equal(t274192, element(G.SPEED2_265, k_107846)); }));
}
// send 174637
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value k_107884 = c[0]; Value v_107885 = c[1]; 
return ({ const Value t274470 = G.host3_5560; ({ const Value t274471[] = {k_107884, v_107885}; invoke(t274470, NM(2317), SITE(182265), t274471, uint32_t(2)); }); });
}
// level 174732
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(422), SITE(182294));
}
// hear 174737
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107901 = c[0]; Value broke_107902 = c[1]; 
return ({ const Value t274526 = G.runs4_5831; ({ const Value t274527[] = {car3_107901, broke_107902}; invoke(t274526, NM(1968), SITE(182325), t274527, uint32_t(2)); }); });
}
// function 174882
Value w21310(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5662, undefined, nullptr, uint32_t(0));
}
// function 174911
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274711[] = {Value(1.0)}; call(G.next2_5740, undefined, t274711, uint32_t(1)); }) : ({ const bool t274712 = equal(get(G.S36_5579, NM(322), SITE(182453)), TX(2787)); !t274712 ? Value(t274712) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); }));
}
// function 174912
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(G.last5_5775, undefined);
}
// back 174934
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5579, NM(2337), SITE(182468))) && !truthy(G.sheet9_5774))) {
return undefined;
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
} else {
if (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0)))) {
(void)f6036(false);
} else {
if (truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return ({ f6036(true); (({ const Value t274736[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274736, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274738 = equal(get(G.S36_5579, NM(322), SITE(182469)), TX(4802)); !t274738 ? Value(t274738) : ({ const Value t274737 = G.career_5832; invoke(t274737, NM(533), SITE(182470), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274739[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274739, uint32_t(1)); });
} else {
(void)f6066(get(G.S36_5579, NM(1019), SITE(182471)), undefined);
}
}
}
}
(void)({ const Value t274740[] = {null}; call(G.point_5839, undefined, t274740, uint32_t(1)); });
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w40, "townfolk.js:46 function"},
{(const void*)w67, "puff.js:18 function"},
{(const void*)f72, "shadows.js:17 profile"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)w330, "road.js:129 function"},
{(const void*)w357, "road.js:157 function"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)f2337, "roadview.js:785 Y"},
{(const void*)f2371, "alpsland.js:45 sun"},
{(const void*)f2485, "nevadaland.js:90 h4"},
{(const void*)f2594, "africahouses.js:16 q2"},
{(const void*)w2660, "africaview.js:145 function"},
{(const void*)w2735, "asiaview.js:134 function"},
{(const void*)w2736, "asiaview.js:134 function"},
{(const void*)f2751, "asiaview.js:155 wave"},
{(const void*)f2916, "floridaview.js:305 at14"},
{(const void*)w2921, "floridaview.js:308 function"},
{(const void*)f3022, "moonstamp.js:36 stamp"},
{(const void*)f3047, "mooncity.js:36 lift2"},
{(const void*)w3088, "mooncity.js:97 function"},
{(const void*)w3154, "mooncity.js:150 function"},
{(const void*)w3429, "japantokyo.js:58 function"},
{(const void*)f3479, "japantokyo.js:161 townhouse_"}, {(const void*)w3479, "japantokyo.js:161 townhouse_"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)f3539, "japantokyo.js:234 landmark2"},
{(const void*)w3751, "borewall.js:37 function"},
{(const void*)f3793, "bridges.js:43 W8"},
{(const void*)f3890, "mend.js:26 on_"},
{(const void*)w3965, "form3.js:139 function"},
{(const void*)f3973, "form3.js:146 w"},
{(const void*)w4026, "form3.js:131 function"},
{(const void*)w4156, "meet.js:10 heading"},
{(const void*)f4180, "meet.js:61 p"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)w4389, "solid.js:26 shape9"},
{(const void*)w4463, "solid.js:76 function"},
{(const void*)f4677, "rear.js:58 Y"}, {(const void*)w4677, "rear.js:58 Y"},
{(const void*)w4724, "crash.js:132 function"},
{(const void*)f4727, "crash.js:136 P14"},
{(const void*)f4779, "rival.js:29 speed"},
{(const void*)f4804, "builder.js:22 putBack"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)w4976, "career.js:175 newCareer"},
{(const void*)w4991, "career.js:276 theirRun"},
{(const void*)f5118, "career.js:757 n3"},
{(const void*)w5140, "career.js:840 function"},
{(const void*)w5148, "career.js:854 function"},
{(const void*)w5198, "career.js:929 function"},
{(const void*)w5383, "shopollie.js:69 function"},
{(const void*)w5436, "shopdrive.js:23 function"},
{(const void*)w5450, "shopdrive.js:37 function"},
{(const void*)w5477, "shopdrive.js:53 function"},
{(const void*)f5479, "shophome.js:15 put6"},
{(const void*)f5631, "shopshed.js:206 silence"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)w5718, "shopshed.js:287 function"},
{(const void*)w5754, "shoppaint.js:56 room5"},
{(const void*)w5773, "shopacts.js:39 function"},
{(const void*)f5994, "storynear.js:89 crease"},
{(const void*)w6011, "main.js:37 function"},
{(const void*)w6222, "draw.js:218 function"},
{(const void*)w6248, "draw.js:273 draw"},
{(const void*)w6252, "draw.js:277 function"},
{(const void*)w6368, "dials2.js:294 back"},
{(const void*)w6401, "dials2.js:369 back"},
{(const void*)w6476, "dials.js:81 box"},
{(const void*)w6505, "dials.js:128 hue"},
{(const void*)w6689, "dials.js:443 function"},
{(const void*)w6712, "dials.js:487 setCar"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)w6842, "clocks.js:236 angle"},
{(const void*)w6866, "clocks.js:285 function"},
{(const void*)w6992, "motion.js:76 smear"},
{(const void*)w7035, "flow.js:20 constructor"},
{(const void*)w7042, "trains.js:8 n"},
{(const void*)w7141, "germanyview.js:5 function"},
{(const void*)w7174, "germanyview.js:87 ground2"},
{(const void*)w7213, "germanchurches.js:32 draw"},
{(const void*)w7225, "germanchurches.js:62 function"},
{(const void*)w7303, "alpsview.js:42 hospice"},
{(const void*)w7323, "alpsview.js:72 function"},
{(const void*)w7502, "germanyland.js:33 hops"},
{(const void*)w7698, "roadfine.js:6 function"},
{(const void*)w7730, "roadcars.js:132 function"},
{(const void*)w7758, "roadhorn.js:67 soon2"},
{(const void*)w7770, "roadfast.js:10 fresh"},
{(const void*)w7790, "roadfast.js:53 badge"},
{(const void*)w7859, "roadknown.js:12 step"},
{(const void*)w7938, "roadhand.js:66 waits"},
{(const void*)w7961, "roadround.js:9 at"},
{(const void*)w8017, "traffic.js:173 free"},
{(const void*)w8139, "figure.js:115 swat"},
{(const void*)w8197, "wildkin.js:89 at2"},
{(const void*)w8206, "wildkin.js:139 monkeyWalk"},
{(const void*)w8209, "wildkin.js:139 hare"},
{(const void*)w8223, "nature.js:6 step"},
{(const void*)w8281, "roadyard.js:25 box3"},
{(const void*)w8287, "roadyard.js:54 bodyOf2"},
{(const void*)w8293, "roadyard.js:66 function"},
{(const void*)w8301, "moonsuit.js:20 outfit"},
{(const void*)f8373, "roadstop.js:129 room8"},
{(const void*)w8442, "stationlocal.js:35 function"},
{(const void*)w8445, "stationlocal.js:37 function"},
{(const void*)w8464, "stationrest.js:32 function"},
{(const void*)g8531, "stationplays.js:102 function"}, {(const void*)w8531, "stationplays.js:102 function"},
{(const void*)w8757, "stationlife.js:252 packet"},
{(const void*)w8945, "carart.js:1266 function"},
{(const void*)w8976, "carart.js:1330 rubyOf"},
{(const void*)w8984, "carart.js:1333 lowOf"},
{(const void*)w8988, "carart.js:1335 function"},
{(const void*)w9107, "roadage.js:56 section"},
{(const void*)w9177, "roadage.js:150 function"},
{(const void*)w9207, "cloudpaint.js:86 cu"},
{(const void*)w9366, "wild.js:77 h"},
{(const void*)w9482, "shopthings.js:5 ease5"},
{(const void*)w9552, "shopthings.js:115 extinguisher"},
{(const void*)w9553, "shopthings.js:116 jacket"},
{(const void*)w9574, "shopthings.js:133 function"},
{(const void*)w9645, "outside.js:12 stubs"},
{(const void*)w9682, "light.js:10 hex3"},
{(const void*)w9703, "light.js:143 lerp3"},
{(const void*)w9713, "light.js:160 step"},
{(const void*)w9728, "stills.js:21 drop"},
{(const void*)w9820, "alpssights.js:37 isola"},
{(const void*)w9848, "alpssights.js:80 function"},
{(const void*)w9854, "alpssights.js:91 function"},
{(const void*)w9900, "alpsvillage.js:57 function"},
{(const void*)f9953, "alpsland.js:37 on13"},
{(const void*)w9985, "alpsregions.js:24 species"},
{(const void*)w9991, "alpsregions.js:41 function"},
{(const void*)w9998, "alpslittles.js:4 out4"},
{(const void*)w10077, "alps.js:81 roof"},
{(const void*)w10111, "nevadaview.js:33 prickly"},
{(const void*)w10129, "nevadaview.js:61 rig"},
{(const void*)w10207, "nevadaview.js:276 dogs"},
{(const void*)f10240, "nevadaview.js:341 mat5"},
{(const void*)w10461, "nevadasights.js:106 oldsawmill"},
{(const void*)w10510, "nevadasights.js:159 function"},
{(const void*)w10565, "nevadalittles.js:63 function"},
{(const void*)w10680, "nevadacity.js:12 word"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10789, "africaplants.js:32 umbrella"},
{(const void*)w10986, "africaview.js:54 bathing"},
{(const void*)w11001, "africaview.js:65 function"},
{(const void*)w11009, "africaview.js:72 oldstation"},
{(const void*)w11119, "africamarket.js:47 function"},
{(const void*)w11140, "asiaview.js:12 area"},
{(const void*)w11155, "asiaview.js:33 turned"},
{(const void*)w11419, "africaplaces.js:7 flip"},
{(const void*)w11447, "africaplaces.js:128 ringlight"},
{(const void*)f11453, "africaplaces.js:134 side7"},
{(const void*)w11682, "asia.js:5 night5"},
{(const void*)w11699, "asia.js:31 snow"},
{(const void*)w11728, "floridaview.js:8 boat2"},
{(const void*)w11963, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12098, "floridaplaces.js:292 raccoons"},
{(const void*)w12107, "floridacity.js:8 inTown"},
{(const void*)w12269, "moonstamp.js:56 terrace"},
{(const void*)f12275, "moonstamp.js:60 R3"},
{(const void*)f12281, "moonstamp.js:66 W8"},
{(const void*)w12332, "moontown.js:55 swing"},
{(const void*)w12361, "moontown.js:88 clock"},
{(const void*)w12492, "moonlockview.js:25 function"},
{(const void*)w12519, "moonlockview.js:123 function"},
{(const void*)f12539, "moonsights.js:25 x"},
{(const void*)w12631, "dreamview.js:125 greenhouse"},
{(const void*)w12687, "japankit.js:15 wisteria"},
{(const void*)w12819, "japantowns.js:7 lattice2"},
{(const void*)w12895, "japanplaces.js:65 fishmarket"},
{(const void*)w12933, "japanroad.js:12 band2"},
{(const void*)w12988, "japanlittles.js:78 mikoshi"},
{(const void*)w13056, "japanlittles.js:144 lanternrow"},
{(const void*)w13068, "japancars.js:5 P29"},
{(const void*)w13082, "japancars.js:40 function"},
{(const void*)w13090, "japanview.js:37 resting"},
{(const void*)w13271, "borewall.js:4 dim4"},
{(const void*)w13281, "sites.js:15 function"},
{(const void*)w13312, "sites.js:55 truck"},
{(const void*)w13321, "sites.js:67 write"},
{(const void*)w13458, "alive.js:13 r"},
{(const void*)w13467, "stop.js:14 box"},
{(const void*)w13820, "form3.js:101 function"},
{(const void*)w13821, "form3.js:162 beside3"},
{(const void*)w13889, "storypeople.js:5 dim8"},
{(const void*)w13926, "wetland.js:6 ditch"},
{(const void*)w14018, "scene.js:117 function"},
{(const void*)f14044, "scene.js:134 open11"},
{(const void*)w14277, "pen.js:36 function"},
{(const void*)w14308, "traffic.js:8 function"},
{(const void*)w14326, "traffic.js:40 ears2"},
{(const void*)w14334, "traffic.js:78 back"},
{(const void*)w14370, "traffic.js:143 nose"},
{(const void*)w14379, "traffic.js:172 function"},
{(const void*)w14398, "traffic.js:216 lid"},
{(const void*)w14650, "traffic.js:638 back"},
{(const void*)w14672, "traffic.js:663 back"},
{(const void*)w14792, "young.js:20 pane5"},
{(const void*)w14810, "young.js:46 tube6"},
{(const void*)f14903, "street.js:97 v"},
{(const void*)w14932, "street.js:357 dash"},
{(const void*)w14960, "icons.js:6 rr"},
{(const void*)w15001, "icons.js:360 dash"},
{(const void*)w15243, "hoods.js:107 draw"},
{(const void*)w15359, "mirror.js:32 function"},
{(const void*)w15517, "fall.js:15 function"},
{(const void*)w15822, "cab.js:59 dial"},
{(const void*)w15881, "scene.js:87 function"},
{(const void*)w15919, "scene.js:153 beckon"},
{(const void*)w15921, "scene.js:155 sit"},
{(const void*)w15945, "scene.js:263 flatDrop"},
{(const void*)w15953, "scene.js:289 busy"},
{(const void*)w16000, "scene.js:491 towing"},
{(const void*)w16070, "crash.js:18 follow"},
{(const void*)w16157, "strip.js:20 waits"},
{(const void*)w16253, "garage.js:37 f3"},
{(const void*)w16334, "crowd.js:148 unhurt"},
{(const void*)w16355, "crowd.js:227 function"},
{(const void*)w16360, "crowd.js:230 function"},
{(const void*)w16461, "surroundlife.js:57 function"},
{(const void*)w16492, "surroundlife.js:90 function"},
{(const void*)w16528, "surroundlife.js:128 function"},
{(const void*)w16613, "surroundlife.js:208 function"},
{(const void*)w16618, "surroundlife.js:210 function"},
{(const void*)w16693, "surround.js:91 function"},
{(const void*)w16706, "surround.js:104 function"},
{(const void*)w16750, "surround.js:151 function"},
{(const void*)w16848, "surround.js:271 cools"},
{(const void*)w16928, "station.js:151 fetch"},
{(const void*)w17041, "announcer.js:65 function"},
{(const void*)w17182, "stage.js:165 draw"},
{(const void*)w17194, "venue.js:31 room"},
{(const void*)f17282, "venue.js:156 X"},
{(const void*)w17315, "roaddock.js:17 wish"},
{(const void*)w17329, "echo.js:5 fades"},
{(const void*)w17464, "tilt.js:10 function"},
{(const void*)w17608, "story.js:148 then"},
{(const void*)w17733, "story.js:363 none"},
{(const void*)w17815, "story.js:510 function"},
{(const void*)w17889, "career.js:211 coatOf"},
{(const void*)w17919, "career.js:249 stamp2"},
{(const void*)w17985, "career.js:410 function"},
{(const void*)w17990, "career.js:432 shownPace"},
{(const void*)w18015, "career.js:487 text"},
{(const void*)w18032, "career.js:492 title"},
{(const void*)w18064, "career.js:501 function"},
{(const void*)w18230, "career.js:819 nth"},
{(const void*)w18297, "career.js:998 road"},
{(const void*)w18387, "career.js:1046 people"},
{(const void*)w18438, "careerrun.js:40 drive"},
{(const void*)w18484, "shoprudy.js:1 planks"},
{(const void*)w18627, "shopollie.js:1 host"},
{(const void*)w18690, "shopollie.js:84 function"},
{(const void*)w18860, "shopdrive.js:27 function"},
{(const void*)w19052, "shopshed.js:52 function"},
{(const void*)w19119, "shopshed.js:113 play"},
{(const void*)w19125, "shopshed.js:115 truth"},
{(const void*)w19151, "shopshed.js:204 X"},
{(const void*)w19159, "shoppaint.js:5 on7"},
{(const void*)w19166, "shoppaint.js:23 hose"},
{(const void*)w19181, "shopacts.js:169 function"},
{(const void*)w19191, "shopacts.js:170 paint"},
{(const void*)w19210, "shoplife.js:21 function"},
{(const void*)w19233, "shoplife.js:28 function"},
{(const void*)w19481, "shop.js:92 function"},
{(const void*)w19656, "shopfilm.js:37 function"},
{(const void*)w19722, "firstplaces.js:94 function"},
{(const void*)w19833, "firstevening.js:145 clock"},
{(const void*)w19835, "firstevening.js:145 function"},
{(const void*)w19858, "firstevening.js:174 notes"},
{(const void*)w19964, "lastweek.js:34 function"},
{(const void*)w19972, "lastweek.js:52 function"},
{(const void*)w19988, "lastweek.js:79 bands"},
{(const void*)w19997, "lastweek.js:92 function"},
{(const void*)w20027, "weekcard.js:58 sheeted"},
{(const void*)w20088, "weekcard.js:115 back"},
{(const void*)w20133, "weekcard.js:146 function"},
{(const void*)w20153, "weekcard.js:157 live"},
{(const void*)w20201, "weekcard.js:190 live"},
{(const void*)w20302, "storyart.js:79 function"},
{(const void*)w20542, "storyart.js:198 function"},
{(const void*)w20674, "storyview.js:40 function"},
{(const void*)w20733, "careerview.js:92 function"},
{(const void*)w20777, "careerview.js:150 hint"},
{(const void*)w20783, "careerview.js:162 reveal"},
{(const void*)w20805, "careerview.js:182 function"},
{(const void*)w20932, "main.js:56 dress7"},
{(const void*)w21006, "main.js:258 hand6"},
{(const void*)w21106, "main.js:335 function"},
{(const void*)w21189, "main.js:408 road"},
{(const void*)w21207, "main.js:411 function"},
{(const void*)w21241, "main.js:464 send"},
{(const void*)w21262, "main.js:478 level"},
{(const void*)w21267, "main.js:478 hear"},
{(const void*)w21310, "main.js:500 function"},
{(const void*)w21335, "main.js:502 function"},
{(const void*)w21336, "main.js:502 function"},
{(const void*)w21341, "main.js:505 back"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
