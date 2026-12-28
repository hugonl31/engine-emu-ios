#include "game.hpp"
// pipe 8632
Value w142(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
return ({ Value t1205 = listed({listed({Value((num(x_6528) - 0.13)), add(y_6529, Value(0.05))}), listed({add(x_6528, Value(0.34)), Value((num(y_6529) - 0.12))})}); f63(t1205, 0.032, ({ const Value t1204[] = {TX(161)}; call(tint4_6520, undefined, t1204, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// lane 10416
Value f268(Value K_7515) { Globals& G = *now_; 
if (truthy(get(K_7515, NM(431), SITE(1655)))) {
return get(K_7515, NM(431), SITE(1656));
}
const Value t2789 = K_7515; needObject(t2789); Value sky2_7516 = get(t2789, NM(432), SITE(1657)); Value here3_7517 = get(t2789, NM(309), SITE(1658)); Value L2_7518 = get(t2789, NM(97), SITE(1659)); Value box10_7519 = get(t2789, NM(259), SITE(1660)); Value right_7520 = get(t2789, NM(422), SITE(1661)); Value f3_7521 = get(t2789, NM(101), SITE(1662)); Value view10_7522 = get(t2789, NM(433), SITE(1663)); Value sunEl_7523 = get(t2789, NM(434), SITE(1664)); double w_7524 = (num(right_7520) - num(get(box10_7519, NM(0), SITE(1665)))); Value s2_7526 = ({ Value t2792 = get(sky2_7516, NM(388), SITE(1666)); f269(t2792, (0.8 * num(({ const Value t2790[] = {Value(({ Value t2791 = get(get(sky2_7516, NM(388), SITE(1667)), NM(435), SITE(1668)); (num(t2791) / G.RAD_364); })), Value((-0.6)), Value(1.0)}; call(G.ease_27, undefined, t2790, uint32_t(3)); }))), view10_7522, box10_7519, w_7524, f3_7521, K_7515, here3_7517); }); Value m3_7527 = ({ Value t2796 = get(sky2_7516, NM(436), SITE(1669)); f269(t2796, ({ double t2795 = ({ Value t2793 = get(get(sky2_7516, NM(436), SITE(1670)), NM(351), SITE(1671)); (num(t2793) * num(get(L2_7518, NM(437), SITE(1672)))); }); (t2795 * num(({ const Value t2794[] = {get(get(sky2_7516, NM(436), SITE(1673)), NM(435), SITE(1674)), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t2794, uint32_t(3)); }))); }), view10_7522, box10_7519, w_7524, f3_7521, K_7515, here3_7517); });
return ({ const Value t2797 = made(SHAPE(24), {s2_7526, m3_7527}); set(K_7515, NM(431), t2797, SITE(1675)); t2797; });
}
// function 11220
Value w306(const Call& c) { (void)c;   const Value d_7899 = c.fn->held_()[0];  Value v_7923 = c[0]; 
return Value((num(v_7923) * (truthy(d_7899) ? 0.8 : 0.98)));
}
// function 18111
Value w406(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8613 = c.fn->held_()[0]; const Value high4_8640 = c.fn->held_()[1]; const Value taken_8652 = c.fn->held_()[2]; const Value R3_8610 = c.fn->held_()[3]; const Value put5_8654 = c.fn->held_()[4]; const Value r_8611 = c.fn->held_()[5]; const Value c2_8609 = c.fn->held_()[6]; const Value out7_8616 = c.fn->held_()[7]; Box* NAMES12_8546 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8651 = c.fn->held_()[9]; const Value humps_8638 = c.fn->held_()[10]; const double m3_8629 = num(c.fn->held_()[11]); const Value X_8627 = c.fn->held_()[12]; const Value E2_8635 = c.fn->held_()[13]; const Value H5_8633 = c.fn->held_()[14]; const Value G14_8634 = c.fn->held_()[15];  Value x02_8790 = c[0]; Value i_8791 = c[1]; 
Value x2_8792 = x02_8790; double low9_8793 = 9.0;
{ double q2_8795 = (-8.0);
for (; (q2_8795 <= 8.0); (q2_8795 = (q2_8795 + 1.0))) {
{
Value a2_8796 = ({ const Value t5557[] = {add(x02_8790, Value((q2_8795 * 220.0))), Value(1200.0), Value((num(L2_8613) - 700.0))}; call(G.clamp_24, undefined, t5557, uint32_t(3)); }); double v_8797 = num(({ Value t5562 = ({ const Value t5558 = global(NM(39), SITE(3392)); ({ Arr* t5559 = array(1); spread(t5559, ({ const Value t5560 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5561[] = {Value(function(w407, "", 1, {high4_8640, a2_8796, humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2))}; invoke(t5560, NM(41), SITE(3393), t5561, uint32_t(1)); }); })); const Value t5559r = invoke(t5558, NM(412), SITE(3394), t5559->a, uint32_t(t5559->n)); keep(t5559); t5559r; }); }); add(t5562, Value((std::fabs(q2_8795) * 0.0004))); }));
if ((v_8797 < low9_8793)) {
{
(void)(low9_8793 = v_8797);
(void)(x2_8792 = a2_8796);
}
}
}
} }
if ((low9_8793 > 0.055)) {
{ Box* a2_8799 = box(Value(1200.0));
for (bool t5563 = false;; t5563 = true) { if (t5563) { a2_8799 = box(a2_8799->v); (void)(a2_8799->v = add(a2_8799->v, Value(160.0)));
 } if (!({ Value t5564 = a2_8799->v; less(t5564, Value((num(L2_8613) - 700.0)), 0); })) break;
{
double v_8800 = num(({ Value t5569 = ({ const Value t5565 = global(NM(39), SITE(3395)); ({ Arr* t5566 = array(1); spread(t5566, ({ const Value t5567 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5568[] = {Value(function(w408, "", 1, {high4_8640, Value(reinterpret_cast<uint64_t>(a2_8799), 0), humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2))}; invoke(t5567, NM(41), SITE(3396), t5568, uint32_t(1)); }); })); const Value t5566r = invoke(t5565, NM(412), SITE(3397), t5566->a, uint32_t(t5566->n)); keep(t5566); t5566r; }); }); add(t5569, Value((std::fabs((num(a2_8799->v) - num(x02_8790))) * 0.000002))); }));
if (((v_8800 < low9_8793) && !truthy(({ const Value t5570 = taken_8652; ({ const Value t5571[] = {Value(function(w409, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8799), 0)}, 2))}; invoke(t5570, NM(8), SITE(3398), t5571, uint32_t(1)); }); })))) {
{
(void)(low9_8793 = v_8800);
(void)(x2_8792 = a2_8799->v);
}
}
}
} }
}
Value near12_8794 = (truthy(({ const Value t5573 = get(R3_8610, NM(532), SITE(3399)); !truthy(t5573) ? t5573 : Value(({ Value t5572 = x2_8792; less(t5572, Value((num(L2_8613) / 2.0)), 0); })); })) ? TX(327) : TX(26));
(void)({ const Value t5574 = taken_8652; ({ const Value t5575[] = {listed({Value((num(x2_8792) - 1100.0)), add(x2_8792, Value(350.0))})}; invoke(t5574, NM(5), SITE(3400), t5575, uint32_t(1)); }); });
(void)({ Value t5584 = x2_8792; f404(TX(17), t5584, made(SHAPE(56), {f448(r_8611, get(c2_8609, NM(291), SITE(3401)), NAMES12_8546), (equal(get(out7_8616, NM(528), SITE(3405)), TX(313)) ? TX(328) : (truthy(get(R3_8610, NM(594), SITE(3404))) ? TX(329) : (truthy(({ const Value t5578 = get(R3_8610, NM(532), SITE(3402)); truthy(t5578) ? t5578 : ({ const Value t5576 = r_8611; ({ const Value t5577[] = {Value(0.5)}; invoke(t5576, NM(545), SITE(3403), t5577, uint32_t(1)); }); }); })) ? TX(330) : TX(331)))), Value(std::floor((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 1000000.0))), near12_8794, Value((Jround((num(({ double t5583 = ({ double t5580 = (1.68 + (equal(get(out7_8616, NM(528), SITE(3406)), TX(313)) ? 0.22 : 0.0)); (t5580 + (truthy(({ const Value t5579 = get(R3_8610, NM(594), SITE(3407)); truthy(t5579) ? t5579 : get(R3_8610, NM(532), SITE(3408)); })) ? 0.12 : 0.0)); }); add(Value(t5583), ({ const Value t5581 = r_8611; ({ const Value t5582[] = {Value((-0.05)), Value(0.05)}; invoke(t5581, NM(546), SITE(3409), t5582, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8609, items_8651); });
return undefined;
}
// owner 17930
Value f481(Value j_9011, Value key7_9012, Box* owners_8568, Box* seed2_8541, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545) { 
return ({ Value t5823 = add(j_9011, key7_9012); f444(owners_8568->v, t5823, Value(function(w482, "", 0, {j_9011, key7_9012, Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0)}, 2)), 900.0); });
}
// function 18403
Value w507(const Call& c) { (void)c;     Value R3_9109 = c[0]; 
return Value((truthy(get(R3_9109, NM(594), SITE(3742))) ? 1.0 : 0.0));
}
// function 18812
Value w543(const Call& c) { Globals& G = *now_; (void)c;   const double id_9329 = num(c.fn->held_()[0]); const Value c2_9322 = c.fn->held_()[1]; const Value T4_9326 = c.fn->held_()[2]; const Value look7_9328 = c.fn->held_()[3];  Value p_9334 = c[0]; Value i_9335 = c[1]; 
if (less(({ const Value t6355[] = {Value(id_9329), Value(56.0), i_9335}; call(G.hash_28, undefined, t6355, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t6357 = element(p_9334, 0.0); Value t6358 = element(p_9334, 1.0); Value t6359 = add(Value((id_9329 * 7.0)), i_9335); f541(c2_9322, T4_9326, t6357, t6358, t6359, look7_9328, made(SHAPE(70), {({ const Value t6356 = element(p_9334, 2.0); !t6356.none() ? t6356 : Value(2.0); })})); });
}
return undefined;
}
// y 22661
double f587(Value h4_9726, Value K_9681, double g_9698) { 
return ({ Value t7470 = get(K_9681, NM(705), SITE(4953)); (num(t7470) - ((num(h4_9726) - num(get(K_9681, NM(706), SITE(4954)))) * g_9698)); });
}
// function 23527
Value w613(const Call& c) { (void)c;     Value l_10116 = c[0]; 
return get(l_10116, NM(449), SITE(5476));
}
// go4 24954
Value f660(double off3_10521, double S37_10522, double up6_10523, Value going2_10492, Value f3_10509, double ph_10491) { Globals& G = *now_; 
if (!truthy(going2_10492)) {
return listed({Value((truthy(f3_10509) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10524 = Jmod((ph_10491 + off3_10521), 1.0); double d_10525 = 0.62;
if ((p_10524 < d_10525)) {
return listed({Value((S37_10522 * (1.0 - ((2.0 * p_10524) / d_10525)))), Value(0.0)});
}
double u_10526 = ((p_10524 - d_10525) / (1.0 - d_10525)); double v_10527 = ((u_10526 * u_10526) * (3.0 - (2.0 * u_10526)));
return listed({Value((S37_10522 * ((-1.0) + (2.0 * v_10527)))), Value((up6_10523 * Jpow(num(({ const Value t10223[] = {Value((u_10526 * num(G.PI5_768)))}; call(G.sin4_763, undefined, t10223, uint32_t(1)); })), 1.2)))});
}
// empty 26776
Value f720(double light4_11032, Value heap5_10993, Value c2_10951, Value G14_10964, Value css11_10952, Value I2_10967, Value T4_10945, Value n3_10957) { if (missing(light4_11032)) light4_11032 = 1.0; 
return ({ const Value t11951 = heap5_10993; ({ const Value t11952[] = {Value(function(w721, "", 2, {c2_10951, G14_10964, Value(light4_11032), css11_10952, I2_10967, T4_10945, n3_10957}, 2))}; invoke(t11951, NM(12), SITE(7665), t11952, uint32_t(1)); }); });
}
// function 27149
Value w764(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11273 = c.fn->held_()[0]; const Value i_11269 = c.fn->held_()[1]; const Value K_11268 = c.fn->held_()[2]; const Value T4_11286 = c.fn->held_()[3]; const Value live3_11271 = c.fn->held_()[4]; const Value box10_11282 = c.fn->held_()[5];  Value B8_11291 = c[0]; 
Value R3_11292 = ({ const Value t12300[] = {world_11273, i_11269}; call(G.roomOf_903, undefined, t12300, uint32_t(2)); });
if (truthy(R3_11292)) {
(void)({ const Value t12301[] = {K_11268, B8_11291, T4_11286, R3_11292, made(SHAPE(90), {({ const Value t12302 = get(i_11269, NM(296), SITE(7910)); truthy(t12302) ? t12302 : Value(1.0); }), ({ Value t12304; t12304 = ({ const Value t12305 = live3_11271; if (t12305.none()) goto L12303; get(t12305, NM(534), SITE(7911)); }); L12303: t12304; }), ({ const Value t12309 = ({ Value t12307; t12307 = ({ const Value t12308 = live3_11271; if (t12308.none()) goto L12306; invoke(t12308, NM(855), SITE(7912), nullptr, uint32_t(0)); }); L12306: t12307; }); truthy(t12309) ? t12309 : Value(array()); }), box10_11282})}; call(G.drawRoom_5308, undefined, t12301, uint32_t(5)); });
}
return undefined;
}
// function 29586
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12085 = c[0]; 
Value a2_12086 = ({ const Value t16165 = S37_12085; ({ const Value t16166[] = {TX(732), TX(35)}; invoke(t16165, NM(897), SITE(10357), t16166, uint32_t(2)); }); }); Value k_12087 = ({ const Value t16167 = S37_12085; ({ const Value t16168[] = {TX(1132), TX(35)}; invoke(t16167, NM(897), SITE(10358), t16168, uint32_t(2)); }); }); Value m3_12088 = ({ const Value t16169 = S37_12085; ({ const Value t16170[] = {({ const Value t16171 = S37_12085; ({ const Value t16172[] = {TX(684), TX(897)}; invoke(t16171, NM(896), SITE(10359), t16172, uint32_t(2)); }); }), TX(35)}; invoke(t16169, NM(897), SITE(10360), t16170, uint32_t(2)); }); });
(void)({ const Value t16173 = m3_12088; const Value t16175 = get(t16173, NM(0), SITE(10361)); const double t16176 = (num(t16175) - 1.4); set(t16173, NM(0), Value(t16176), SITE(10362)); t16176; });
(void)(co_await Each{({ const Value t16177 = S37_12085; ({ const Value t16178[] = {({ const Value t16179 = a2_12086; ({ const Value t16180[] = {Value((num(get(S37_12085, NM(0), SITE(10363))) - 0.8)), get(S37_12085, NM(298), SITE(10364))}; invoke(t16179, NM(895), SITE(10365), t16180, uint32_t(2)); }); }), ({ const Value t16181 = k_12087; ({ const Value t16182[] = {add(get(S37_12085, NM(0), SITE(10366)), Value(0.7)), get(S37_12085, NM(298), SITE(10367))}; invoke(t16181, NM(895), SITE(10368), t16182, uint32_t(2)); }); }), ({ const Value t16183 = m3_12088; ({ const Value t16184[] = {Value((num(get(S37_12085, NM(0), SITE(10369))) - 2.0)), get(S37_12085, NM(298), SITE(10370))}; invoke(t16183, NM(895), SITE(10371), t16184, uint32_t(2)); }); })}; invoke(t16177, NM(396), SITE(10372), t16178, uint32_t(3)); }); })});
(void)({ const double t16185 = 1.0; set(a2_12086, NM(121), Value(t16185), SITE(10373)); t16185; });
Value b_12089 = ({ const Value t16186 = S37_12085; ({ const Value t16187[] = {TX(1133), get(a2_12086, NM(0), SITE(10374)), Value((num(get(S37_12085, NM(298), SITE(10375))) - 0.1)), made(SHAPE(222), {Value(3.0), Value(1.0)})}; invoke(t16186, NM(904), SITE(10376), t16187, uint32_t(4)); }); });
(void)({ const Value t16188 = S37_12085; ({ const Value t16189[] = {({ const Value t16190 = m3_12088; ({ const Value t16191[] = {TX(216), Value(14.0), made(SHAPE(94), {TX(216)})}; invoke(t16190, NM(899), SITE(10377), t16191, uint32_t(3)); }); })}; invoke(t16188, NM(86), SITE(10378), t16189, uint32_t(1)); }); });
(void)({ const Value t16192 = S37_12085; ({ const Value t16193[] = {({ const Value t16194 = a2_12086; ({ const Value t16195[] = {TX(930), Value(14.0)}; invoke(t16194, NM(899), SITE(10379), t16195, uint32_t(2)); }); })}; invoke(t16192, NM(86), SITE(10380), t16193, uint32_t(1)); }); });
{ double i_12090 = 0.0;
for (; (i_12090 < 5.0); (i_12090 = (i_12090 + 1.0))) {
{
(void)(co_await Each{({ const Value t16197 = k_12087; ({ const Value t16198[] = {({ Value t16201 = get(S37_12085, NM(0), SITE(10381)); add(t16201, ({ const Value t16199 = S37_12085; ({ const Value t16200[] = {Value(0.2), Value(2.2)}; invoke(t16199, NM(304), SITE(10382), t16200, uint32_t(2)); }); })); }), get(S37_12085, NM(298), SITE(10383)), made(SHAPE(181), {Value(true)})}; invoke(t16197, NM(895), SITE(10384), t16198, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = k_12087; ({ const Value t16203[] = {TX(961), ({ const Value t16204 = S37_12085; ({ const Value t16205[] = {Value(1.2), Value(2.2)}; invoke(t16204, NM(304), SITE(10385), t16205, uint32_t(2)); }); })}; invoke(t16202, NM(899), SITE(10386), t16203, uint32_t(2)); }); })});
if (truthy(({ const Value t16206 = S37_12085; ({ const Value t16207[] = {Value(0.5)}; invoke(t16206, NM(702), SITE(10387), t16207, uint32_t(1)); }); }))) {
(void)({ const Value t16208 = S37_12085; ({ const Value t16209[] = {TX(969), Value((-18.0)), k_12087}; invoke(t16208, NM(879), SITE(10388), t16209, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16210 = true; set(b_12089, NM(905), Value(t16210), SITE(10389)); t16210; });
(void)(co_await Each{({ const Value t16211 = S37_12085; ({ const Value t16212[] = {({ const Value t16213 = a2_12086; ({ const Value t16214[] = {Value(1.0)}; invoke(t16213, NM(901), SITE(10390), t16214, uint32_t(1)); }); }), ({ const Value t16215 = k_12087; ({ const Value t16216[] = {Value(1.0)}; invoke(t16215, NM(901), SITE(10391), t16216, uint32_t(1)); }); }), ({ const Value t16217 = m3_12088; ({ const Value t16218[] = {Value(1.0)}; invoke(t16217, NM(901), SITE(10392), t16218, uint32_t(1)); }); })}; invoke(t16211, NM(396), SITE(10393), t16212, uint32_t(3)); }); })});
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29834
Value w1075(const Call& c) { (void)c;     Value a2_12150 = c[0]; 
return Value(({ const double t16711 = 0.0; set(a2_12150, NM(574), Value(t16711), SITE(10734)); t16711; }));
}
// function 31151
Value w1233(const Call& c) { (void)c;     Value q2_12514 = c[0]; 
return Value(({ const bool t19369 = true; set(q2_12514, NM(905), Value(t19369), SITE(12532)); t19369; }));
}
// function 31811
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12742 = c[0]; 
Value T4_12743 = ({ const Value t20871 = get(S37_12742, NM(848), SITE(13494)); ({ const Value t20872[] = {S37_12742, get(S37_12742, NM(0), SITE(13495))}; invoke(t20871, NM(935), SITE(13496), t20872, uint32_t(2)); }); });
if (!truthy(T4_12743)) {
co_return undefined;
}
Value v_12744 = ({ const Value t20873 = S37_12742; ({ const Value t20874[] = {({ Obj* t20875 = object(6); copyInto(t20875, ({ const Value t20876 = S37_12742; ({ const Value t20877[] = {TX(684)}; invoke(t20876, NM(886), SITE(13497), t20877, uint32_t(1)); }); })); t20875->put(NM(183), Value(0.0)); t20875->put(NM(175), Value(0.0)); t20875->put(NM(134), Value(0.0)); t20875->put(NM(88), Value(0.84)); t20875->put(NM(947), Value(1.0)); Value{t20875}; }), TX(32), Value((G.TZ_920 + 0.1))}; invoke(t20873, NM(897), SITE(13498), t20874, uint32_t(3)); }); }); const Value t20879 = listOf(({ const Value t20878[] = {T4_12743}; call(G.seats_949, undefined, t20878, uint32_t(1)); })); Value p_12745 = element(t20879, 0.0); Value q2_12746 = element(t20879, 1.0);
(void)({ const Value t20880 = ({ 0.0; undefined; }); set(v_12744, NM(10), t20880, SITE(13499)); t20880; });
(void)(co_await Each{({ const Value t20881 = v_12744; ({ const Value t20882[] = {element(q2_12746, 0.0), element(q2_12746, 1.0), made(SHAPE(171), {Value(0.5)})}; invoke(t20881, NM(895), SITE(13500), t20882, uint32_t(3)); }); })});
(void)({ const Value t20883 = element(q2_12746, 2.0); set(v_12744, NM(121), t20883, SITE(13501)); t20883; });
(void)({ const Value t20885 = ({ const Value t20884 = TX(877); set(v_12744, NM(94), t20884, SITE(13502)); t20884; }); set(v_12744, NM(574), t20885, SITE(13503)); t20885; });
(void)(co_await Each{({ const Value t20886 = S37_12742; ({ const Value t20887[] = {Value(6.0)}; invoke(t20886, NM(831), SITE(13504), t20887, uint32_t(1)); }); })});
Value a2_12747 = ({ const Value t20888 = S37_12742; ({ const Value t20889[] = {({ const Value t20890 = S37_12742; ({ const Value t20891[] = {TX(16), TX(700), TX(732)}; invoke(t20890, NM(896), SITE(13505), t20891, uint32_t(3)); }); }), TX(35)}; invoke(t20888, NM(897), SITE(13506), t20889, uint32_t(2)); }); });
(void)({ const Value t20892 = ({ 0.0; undefined; }); set(a2_12747, NM(10), t20892, SITE(13507)); t20892; });
(void)(co_await Each{({ const Value t20893 = a2_12747; ({ const Value t20894[] = {Value((num(get(T4_12743, NM(0), SITE(13508))) - 2.4)), Value(24.3), G.slow_955}; invoke(t20893, NM(895), SITE(13509), t20894, uint32_t(3)); }); })});
(void)({ const double t20895 = 1.0; set(a2_12747, NM(121), Value(t20895), SITE(13510)); t20895; });
(void)(co_await Each{({ const Value t20896 = a2_12747; ({ const Value t20897[] = {TX(693), Value(2.4)}; invoke(t20896, NM(899), SITE(13511), t20897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20898 = a2_12747; ({ const Value t20899[] = {element(p_12745, 0.0), element(p_12745, 1.0), G.slow_955}; invoke(t20898, NM(895), SITE(13512), t20899, uint32_t(3)); }); })});
(void)({ const Value t20900 = element(p_12745, 2.0); set(a2_12747, NM(121), t20900, SITE(13513)); t20900; });
(void)({ const Value t20902 = ({ const Value t20901 = TX(877); set(a2_12747, NM(94), t20901, SITE(13514)); t20901; }); set(a2_12747, NM(574), t20902, SITE(13515)); t20902; });
(void)(co_await Each{({ const Value t20903 = a2_12747; ({ const Value t20904[] = {TX(1021), Value(4.0)}; invoke(t20903, NM(899), SITE(13516), t20904, uint32_t(2)); }); })});
Value k_12748 = ({ const Value t20905 = S37_12742; ({ const Value t20906[] = {TX(1284), Value((num(get(T4_12743, NM(0), SITE(13517))) - 0.3)), Value((G.TZ_920 - 0.06)), made(SHAPE(195), {Value(0.77), TX(1285)})}; invoke(t20905, NM(904), SITE(13518), t20906, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20907 = S37_12742; ({ const Value t20908[] = {Value(2.0)}; invoke(t20907, NM(831), SITE(13519), t20908, uint32_t(1)); }); })});
double t_12749 = 0.0;
while ((t_12749 < 1.0)) {
{
(void)(t_12749 = ({ double t20909 = t_12749; (t20909 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t20911 = ({ double t20910 = (num(get(T4_12743, NM(0), SITE(13520))) - 0.3); (t20910 + (0.55 * Jmin(1.0, t_12749))); }); set(k_12748, NM(0), Value(t20911), SITE(13521)); t20911; });
}
}
(void)(co_await Each{({ const Value t20912 = S37_12742; ({ const Value t20913[] = {Value(2.0)}; invoke(t20912, NM(831), SITE(13522), t20913, uint32_t(1)); }); })});
(void)({ const bool t20914 = true; set(k_12748, NM(928), Value(t20914), SITE(13523)); t20914; });
(void)(co_await Each{({ const Value t20915 = v_12744; ({ const Value t20916[] = {TX(1020), Value(6.0), made(SHAPE(97), {TX(705), TX(1285)})}; invoke(t20915, NM(899), SITE(13524), t20916, uint32_t(3)); }); })});
(void)({ const double t20917 = 0.0; set(v_12744, NM(574), Value(t20917), SITE(13525)); t20917; });
(void)({ const Value t20918 = TX(208); set(v_12744, NM(94), t20918, SITE(13526)); t20918; });
(void)({ const bool t20919 = true; set(k_12748, NM(905), Value(t20919), SITE(13527)); t20919; });
Value g_12750 = ({ const Value t20920 = S37_12742; ({ const Value t20921[] = {TX(237), add(get(T4_12743, NM(0), SITE(13528)), Value(0.1)), Value((G.TZ_920 - 0.07)), made(SHAPE(260), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t20920, NM(904), SITE(13529), t20921, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20922 = v_12744; ({ const Value t20923[] = {TX(919), Value(2.4)}; invoke(t20922, NM(899), SITE(13530), t20923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = v_12744; ({ const Value t20925[] = {add(element(get(S37_12742, NM(433), SITE(13531)), 1.0), Value(3.0)), Value((G.TZ_920 + 0.3)), made(SHAPE(171), {Value(0.8)})}; invoke(t20924, NM(895), SITE(13532), t20925, uint32_t(3)); }); })});
(void)({ const bool t20926 = true; set(v_12744, NM(905), Value(t20926), SITE(13533)); t20926; });
(void)(co_await Each{({ const Value t20927 = a2_12747; ({ const Value t20928[] = {TX(877), Value(4.0)}; invoke(t20927, NM(899), SITE(13534), t20928, uint32_t(2)); }); })});
(void)({ const double t20929 = 0.0; set(a2_12747, NM(574), Value(t20929), SITE(13535)); t20929; });
(void)(co_await Each{({ const Value t20930 = a2_12747; ({ const Value t20931[] = {TX(318), Value(2.0)}; invoke(t20930, NM(899), SITE(13536), t20931, uint32_t(2)); }); })});
(void)({ const bool t20932 = true; set(g_12750, NM(905), Value(t20932), SITE(13537)); t20932; });
(void)(co_await Each{({ const Value t20933 = a2_12747; ({ const Value t20934[] = {TX(693), Value(4.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20933, NM(899), SITE(13538), t20934, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20935 = a2_12747; ({ const Value t20936[] = {TX(801), Value(3.0)}; invoke(t20935, NM(899), SITE(13539), t20936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20937 = a2_12747; ({ const Value t20938[] = {Value((-1.0)), G.slow_955}; invoke(t20937, NM(901), SITE(13540), t20938, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33294
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12904 = c[0]; 
const Value t21776 = listOf(({ const Value t21775[] = {S37_12904, TX(684), Value(2.0)}; call(G.group4_972, undefined, t21775, uint32_t(3)); })); Value a2_12905 = element(t21776, 0.0); Value b_12906 = element(t21776, 1.0); Value g_12907 = ({ const Value t21777 = S37_12904; ({ const Value t21778[] = {TX(774), add(get(S37_12904, NM(0), SITE(14073)), Value(0.4)), get(S37_12904, NM(298), SITE(14074)), made(SHAPE(237), {Value(0.9)})}; invoke(t21777, NM(904), SITE(14075), t21778, uint32_t(4)); }); });
(void)({ const bool t21779 = true; set(g_12907, NM(928), Value(t21779), SITE(14076)); t21779; });
(void)(co_await Each{({ const Value t21780 = S37_12904; ({ const Value t21781[] = {({ const Value t21782 = a2_12905; ({ const Value t21783[] = {add(get(S37_12904, NM(0), SITE(14077)), Value(0.2)), get(S37_12904, NM(298), SITE(14078)), G.slow2_971}; invoke(t21782, NM(895), SITE(14079), t21783, uint32_t(3)); }); }), ({ const Value t21784 = b_12906; ({ const Value t21785[] = {Value((num(get(S37_12904, NM(0), SITE(14080))) - 1.0)), get(S37_12904, NM(298), SITE(14081)), G.slow2_971}; invoke(t21784, NM(895), SITE(14082), t21785, uint32_t(3)); }); })}; invoke(t21780, NM(396), SITE(14083), t21781, uint32_t(2)); }); })});
(void)({ const bool t21786 = false; set(g_12907, NM(928), Value(t21786), SITE(14084)); t21786; });
(void)(co_await Each{({ const Value t21787 = a2_12905; ({ const Value t21788[] = {TX(937), Value(1.2)}; invoke(t21787, NM(899), SITE(14085), t21788, uint32_t(2)); }); })});
(void)({ const double t21789 = 1.0; set(b_12906, NM(121), Value(t21789), SITE(14086)); t21789; });
(void)(co_await Each{({ const Value t21790 = S37_12904; ({ const Value t21791[] = {({ const Value t21792 = a2_12905; ({ const Value t21793[] = {TX(801), Value(2.0)}; invoke(t21792, NM(899), SITE(14087), t21793, uint32_t(2)); }); }), ({ const Value t21794 = b_12906; ({ const Value t21795[] = {Value((num(get(S37_12904, NM(0), SITE(14088))) - 0.45)), get(S37_12904, NM(298), SITE(14089)), made(SHAPE(181), {Value(true)})}; invoke(t21794, NM(895), SITE(14090), t21795, uint32_t(3)); }); })}; invoke(t21790, NM(396), SITE(14091), t21791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21796 = S37_12904; ({ const Value t21797[] = {({ const Value t21798 = a2_12905; ({ const Value t21799[] = {TX(217), Value(6.0)}; invoke(t21798, NM(899), SITE(14092), t21799, uint32_t(2)); }); }), ({ const Value t21800 = b_12906; ({ const Value t21801[] = {TX(800), Value(6.0)}; invoke(t21800, NM(899), SITE(14093), t21801, uint32_t(2)); }); })}; invoke(t21796, NM(396), SITE(14094), t21797, uint32_t(2)); }); })});
(void)({ const bool t21802 = true; set(g_12907, NM(905), Value(t21802), SITE(14095)); t21802; });
(void)(co_await Each{({ const Value t21803 = S37_12904; ({ const Value t21804[] = {({ const Value t21805 = a2_12905; ({ const Value t21806[] = {TX(693), Value(2.0)}; invoke(t21805, NM(899), SITE(14096), t21806, uint32_t(2)); }); }), ({ const Value t21807 = b_12906; ({ const Value t21808[] = {TX(773), Value(2.0)}; invoke(t21807, NM(899), SITE(14097), t21808, uint32_t(2)); }); })}; invoke(t21803, NM(396), SITE(14098), t21804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21809 = S37_12904; ({ const Value t21810[] = {({ const Value t21811 = a2_12905; ({ const Value t21812[] = {TX(1122), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t21811, NM(899), SITE(14099), t21812, uint32_t(3)); }); }), ({ const Value t21813 = b_12906; ({ const Value t21814[] = {TX(1122), Value(2.0)}; invoke(t21813, NM(899), SITE(14100), t21814, uint32_t(2)); }); })}; invoke(t21809, NM(396), SITE(14101), t21810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21815 = S37_12904; ({ const Value t21816[] = {({ const Value t21817 = a2_12905; ({ const Value t21818[] = {G.slow2_971}; invoke(t21817, NM(562), SITE(14102), t21818, uint32_t(1)); }); }), ({ const Value t21819 = b_12906; ({ const Value t21820[] = {G.slow2_971}; invoke(t21819, NM(562), SITE(14103), t21820, uint32_t(1)); }); })}; invoke(t21815, NM(396), SITE(14104), t21816, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33515
Value w1376(const Call& c) { (void)c;     Value a2_12980 = c[0]; 
return ({ const Value t22309 = a2_12980; ({ const Value t22310[] = {TX(693), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t22309, NM(899), SITE(14441), t22310, uint32_t(3)); }); });
}
// function 33545
Value w1382(const Call& c) { (void)c;   const Value S37_12996 = c.fn->held_()[0];  Value a2_13000 = c[0]; Value i_13001 = c[1]; 
return ({ const Value t22398 = a2_13000; ({ const Value t22399[] = {Value(({ double t22400 = (num(get(S37_12996, NM(0), SITE(14497))) - 2.0); (t22400 + (num(i_13001) * 1.1)); })), get(S37_12996, NM(298), SITE(14498))}; invoke(t22398, NM(895), SITE(14499), t22399, uint32_t(2)); }); });
}
// function 33587
Value w1392(const Call& c) { (void)c;     Value a2_13016 = c[0]; 
return ({ const Value t22493 = a2_13016; ({ const Value t22494[] = {TX(826), Value(2.2)}; invoke(t22493, NM(899), SITE(14559), t22494, uint32_t(2)); }); });
}
// patch2 37620
Value f1461(Value f3_13468, double W6_13469, double H5_13470, double s2_13471, double x02_13472, Value high4_13473, Value to_13474) { 
Value P14_13475 = ({ const Value t23618 = ({ const Value t23616 = get(f3_13468, NM(372), SITE(15620)); ({ const Value t23617[] = {Value(function(w1462, "", 1, {}, 2))}; invoke(t23616, NM(4), SITE(15621), t23617, uint32_t(1)); }); }); ({ const Value t23619[] = {Value(function(w1463, "", 1, {Value(x02_13472), Value(s2_13471), high4_13473}, 2))}; invoke(t23618, NM(41), SITE(15622), t23619, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_13475, SITE(15623)))) {
return undefined;
}
double r_13476 = Jmax(0.0, Jround(((num(get(f3_13468, NM(59), SITE(15624))) * s2_13471) / 2.0))); double m3_13477 = ((3.0 * r_13476) + 2.0); Value xs_13478 = ({ const Value t23621 = ({ const Value t23620 = P14_13475; invoke(t23620, NM(106), SITE(15625), nullptr, uint32_t(0)); }); ({ const Value t23622[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t23621, NM(41), SITE(15626), t23622, uint32_t(1)); }); }); Value ys_13479 = ({ const Value t23624 = ({ const Value t23623 = P14_13475; invoke(t23623, NM(106), SITE(15627), nullptr, uint32_t(0)); }); ({ const Value t23625[] = {Value(function(w1466, "", 1, {}, 2))}; invoke(t23624, NM(41), SITE(15628), t23625, uint32_t(1)); }); }); double X02_13480 = (std::floor(num(({ const Value t23626 = global(NM(39), SITE(15629)); ({ Arr* t23627 = array(1); spread(t23627, xs_13478); const Value t23627r = invoke(t23626, NM(411), SITE(15630), t23627->a, uint32_t(t23627->n)); keep(t23627); t23627r; }); }))) - m3_13477); double Y02_13481 = (std::floor(num(({ const Value t23628 = global(NM(39), SITE(15631)); ({ Arr* t23629 = array(1); spread(t23629, ys_13479); const Value t23629r = invoke(t23628, NM(411), SITE(15632), t23629->a, uint32_t(t23629->n)); keep(t23629); t23629r; }); }))) - m3_13477); double w_13482 = ((std::ceil(num(({ const Value t23630 = global(NM(39), SITE(15633)); ({ Arr* t23631 = array(1); spread(t23631, xs_13478); const Value t23631r = invoke(t23630, NM(412), SITE(15634), t23631->a, uint32_t(t23631->n)); keep(t23631); t23631r; }); }))) + m3_13477) - X02_13480); double h4_13483 = ((std::ceil(num(({ const Value t23632 = global(NM(39), SITE(15635)); ({ Arr* t23633 = array(1); spread(t23633, ys_13479); const Value t23633r = invoke(t23632, NM(412), SITE(15636), t23633->a, uint32_t(t23633->n)); keep(t23633); t23633r; }); }))) + m3_13477) - Y02_13481);
Value A3_13484 = ({ const Value t23634[] = {Value((w_13482 * h4_13483))}; construct(global(NM(624), SITE(15637)), t23634, uint32_t(1)); }); Value B8_13485 = ({ const Value t23635[] = {Value((w_13482 * h4_13483))}; construct(global(NM(624), SITE(15638)), t23635, uint32_t(1)); });
{ double y_13492 = 0.0;
for (; (y_13492 < h4_13483); (y_13492 = (y_13492 + 1.0))) {
{ double e_13493 = 0.0;
for (; (e_13493 < 4.0); (e_13493 = (e_13493 + 1.0))) {
{
double Y_13494 = ({ double t23638 = (Y02_13481 + y_13492); (t23638 + ((e_13493 + 0.5) / 4.0)); }); Value c2_13495 = Value(array());
for (Walk t23639(P14_13475); t23639.next();) { Value l_13496 = t23639.now();
{ double n3_13497 = 0.0;
for (; ({ double t23641 = n3_13497; less(Value(t23641), lengthOf(l_13496, SITE(15639)), 0); }); (n3_13497 = (n3_13497 + 1.0))) {
{
const Value t23642 = listOf(element(l_13496, n3_13497)); Value a2_13498 = element(t23642, 0.0); Value b_13499 = element(t23642, 1.0); const Value t23644 = listOf(element(l_13496, ({ double t23643 = (n3_13497 + 1.0); Jmod(t23643, num(lengthOf(l_13496, SITE(15640)))); }))); Value u_13500 = element(t23644, 0.0); Value v_13501 = element(t23644, 1.0);
if (({ bool t23645 = less(b_13499, Value(Y_13494), 1); !(t23645 == less(v_13501, Value(Y_13494), 1)); })) {
(void)({ const Value t23646 = c2_13495; ({ const Value t23647[] = {add(a2_13498, Value(({ double t23649 = ({ double t23648 = (num(u_13500) - num(a2_13498)); (t23648 * (Y_13494 - num(b_13499))); }); (t23649 / (num(v_13501) - num(b_13499))); })))}; invoke(t23646, NM(5), SITE(15641), t23647, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23650 = c2_13495; ({ const Value t23651[] = {Value(function(w1467, "", 2, {}, 2))}; invoke(t23650, NM(21), SITE(15642), t23651, uint32_t(1)); }); });
{ double n3_13504 = 0.0;
for (; ({ double t23653 = (n3_13504 + 1.0); less(Value(t23653), lengthOf(c2_13495, SITE(15643)), 0); }); (void)(n3_13504 = (n3_13504 + 2.0))) {
{
double a2_13505 = (num(element(c2_13495, n3_13504)) - X02_13480); double b_13506 = (num(element(c2_13495, (n3_13504 + 1.0))) - X02_13480);
{ double x_13507 = std::floor(a2_13505);
for (; ((x_13507 <= b_13506) && (x_13507 < w_13482)); (x_13507 = (x_13507 + 1.0))) {
if ((x_13507 >= 0.0)) {
(void)({ const Value t23655 = A3_13484; const Value t23656 = Value(({ double t23659 = (y_13492 * w_13482); (t23659 + x_13507); })); const Value t23657 = element(t23655, t23656); const Value t23658 = add(t23657, Value((0.25 * Jmax(0.0, ({ double t23660 = Jmin(b_13506, (x_13507 + 1.0)); (t23660 - Jmax(a2_13505, x_13507)); }))))); put(t23655, t23656, t23658); t23658; });
}
} }
}
} }
}
} }
} }
if (truthy(r_13476)) {
{ double p_13508 = 0.0;
for (; (p_13508 < 3.0); (p_13508 = (p_13508 + 1.0))) {
{
double q2_13509 = (1.0 / ((2.0 * r_13476) + 1.0));
{ double y_13511 = 0.0;
for (; (y_13511 < h4_13483); (y_13511 = (y_13511 + 1.0))) {
{
Value t2_13512 = Value(0.0);
{ double x_13513 = (-r_13476);
for (; (x_13513 < w_13482); (x_13513 = (x_13513 + 1.0))) {
{
if (((x_13513 + r_13476) < w_13482)) {
(void)(t2_13512 = ({ Value t23665 = t2_13512; add(t23665, element(A3_13484, (({ double t23664 = (y_13511 * w_13482); (t23664 + x_13513); }) + r_13476))); }));
}
if ((((x_13513 - r_13476) - 1.0) >= 0.0)) {
(void)(t2_13512 = Value(({ Value t23667 = t2_13512; (num(t23667) - num(element(A3_13484, ((({ double t23666 = (y_13511 * w_13482); (t23666 + x_13513); }) - r_13476) - 1.0)))); })));
}
if ((x_13513 >= 0.0)) {
(void)({ double t23670 = ({ double t23668 = (y_13511 * w_13482); (t23668 + x_13513); }); ({ const double t23669 = (num(t2_13512) * q2_13509); put(B8_13485, Value(t23670), Value(t23669)); t23669; }); });
}
}
} }
}
} }
Value t_13510 = ({ const Value t23671[] = {Value(w_13482)}; construct(global(NM(539), SITE(15644)), t23671, uint32_t(1)); });
{ double y_13514 = (-r_13476);
for (; (y_13514 < h4_13483); (y_13514 = (y_13514 + 1.0))) {
{
double a2_13515 = ((y_13514 + r_13476) * w_13482); double b_13516 = (((y_13514 - r_13476) - 1.0) * w_13482); double o_13517 = (y_13514 * w_13482);
if (((y_13514 + r_13476) < h4_13483)) {
{ double x_13518 = 0.0;
for (; (x_13518 < w_13482); (x_13518 = (x_13518 + 1.0))) {
(void)({ const Value t23674 = t_13510; const Value t23675 = Value(x_13518); const Value t23676 = element(t23674, t23675); const Value t23677 = add(t23676, element(B8_13485, (a2_13515 + x_13518))); put(t23674, t23675, t23677); t23677; });
} }
}
if ((((y_13514 - r_13476) - 1.0) >= 0.0)) {
{ double x_13519 = 0.0;
for (; (x_13519 < w_13482); (x_13519 = (x_13519 + 1.0))) {
(void)({ const Value t23679 = t_13510; const Value t23680 = Value(x_13519); const Value t23681 = element(t23679, t23680); const double t23682 = (num(t23681) - num(element(B8_13485, (b_13516 + x_13519)))); put(t23679, t23680, Value(t23682)); t23682; });
} }
}
if ((y_13514 >= 0.0)) {
{ double x_13520 = 0.0;
for (; (x_13520 < w_13482); (x_13520 = (x_13520 + 1.0))) {
(void)({ double t23685 = (o_13517 + x_13520); ({ const double t23684 = (num(element(t_13510, x_13520)) * q2_13509); put(A3_13484, Value(t23685), Value(t23684)); t23684; }); });
} }
}
}
} }
}
} }
}
{ double y_13521 = Jmax(0.0, (-Y02_13481));
for (; ((y_13521 < h4_13483) && ((y_13521 + Y02_13481) < H5_13470)); (y_13521 = (y_13521 + 1.0))) {
{ double x_13522 = Jmax(0.0, (-X02_13480));
for (; ((x_13522 < w_13482) && ((x_13522 + X02_13480) < W6_13469)); (x_13522 = (x_13522 + 1.0))) {
{
Value v_13523 = element(A3_13484, ({ double t23688 = (y_13521 * w_13482); (t23688 + x_13522); }));
if (less(v_13523, Value(0.002), 1)) {
{
double o_13524 = (({ double t23689 = ((y_13521 + Y02_13481) * W6_13469); (t23689 + x_13522); }) + X02_13480);
(void)({ const double t23691 = (1.0 - ({ double t23690 = (1.0 - num(element(to_13474, o_13524))); (t23690 * (1.0 - (num(get(f3_13468, NM(88), SITE(15645))) * num(v_13523)))); })); put(to_13474, Value(o_13524), Value(t23691)); t23691; });
}
}
}
} }
} }
return undefined;
}
// r 38342
double f1486(Box* s2_13781) { 
return (num((s2_13781->v = Value(Jmod((num(s2_13781->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1486(const Call& c) { (void)c; Box* s2_13781 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1486(s2_13781)); }
// function 41369
Value w1542(const Call& c) { (void)c;     Value t_14234 = c[0]; 
return ({ const Value t25052 = t_14234; invoke(t25052, NM(1034), SITE(16421), nullptr, uint32_t(0)); });
}
// grade 41971
Value f1599(double r0_14529, double r12_14530, Value L2_14531, Value ctx_14329, Value tone3_14347) { 
Value g_14532 = ({ const Value t26005 = ctx_14329; ({ const Value t26006[] = {Value(0.0), Value(0.0), Value(r0_14529), Value(0.0), Value(0.0), Value(r12_14530)}; invoke(t26005, NM(282), SITE(17244), t26006, uint32_t(6)); }); });
for (Walk t26007(L2_14531); t26007.next();) { const Value t26008 = listOf(t26007.now()); Value t_14533 = element(t26008, 0.0); Value h4_14534 = element(t26008, 1.0);
(void)({ const Value t26009 = g_14532; ({ const Value t26010[] = {t_14533, ({ const Value t26011[] = {h4_14534}; call(tone3_14347, undefined, t26011, uint32_t(1)); })}; invoke(t26009, NM(68), SITE(17245), t26010, uint32_t(2)); }); });
}
return g_14532;
}
// function 44082
Value w1706(const Call& c) { (void)c;   const Value z_15300 = c.fn->held_()[0]; const Value w_15301 = c.fn->held_()[1]; const Value noise3_15273 = c.fn->held_()[2]; const Value sd_15277 = c.fn->held_()[3];  Value X_15304 = c[0]; 
return ({ Value t27780 = add(z_15300, w_15301); add(t27780, Value((0.16 * num(({ const Value t27779[] = {sd_15277, Value((1750.0 + double(i32(num(z_15300)) | i32(0.0)))), Value((num(X_15304) / 19.0))}; call(noise3_15273, undefined, t27779, uint32_t(3)); }))))); });
}
// function 44203
Value w1739(const Call& c) { (void)c;   const Value mid6_15362 = c.fn->held_()[0]; const Value Q_15336 = c.fn->held_()[1]; const Value e_15449 = c.fn->held_()[2];  Value i_15450 = c[0]; 
return Value(({ double t27977 = f1734(element(Q_15336, i_15450)); (t27977 + (num(e_15449) * 0.17)); }));
}
// tailGlow 49487
Value f1875(Value K_17119, double x_17120, double y_17121, double m3_17122, Value a2_17123, Value wet6_17124) { if (missing(wet6_17124)) wet6_17124 = Value(0.0); 
const Value t30786 = K_17119; needObject(t30786); Value c2_17125 = get(t30786, NM(127), SITE(19892)); Value css11_17126 = get(t30786, NM(359), SITE(19893)); Value RED18_17127 = get(t30786, NM(1303), SITE(19894)); Value glare_17128 = get(t30786, NM(1302), SITE(19895)); double A3_17129 = (num(a2_17123) * (0.1 + (0.34 * num(glare_17128)))); double R3_17130 = ((2.6 + (2.2 * num(wet6_17124))) * m3_17122);
(void)({ const Value t30787 = c2_17125; invoke(t30787, NM(54), SITE(19896), nullptr, uint32_t(0)); });
(void)({ const Value t30788 = c2_17125; ({ const Value t30789[] = {Value((x_17120 - (0.35 * R3_17130))), Value((y_17121 + (0.05 * m3_17122)))}; invoke(t30788, NM(120), SITE(19897), t30789, uint32_t(2)); }); });
(void)({ const Value t30790 = c2_17125; ({ const Value t30791[] = {Value(1.0), Value(0.2)}; invoke(t30790, NM(122), SITE(19898), t30791, uint32_t(2)); }); });
Value g_17131 = ({ const Value t30792 = c2_17125; ({ const Value t30793[] = {Value((0.3 * R3_17130)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17130)}; invoke(t30792, NM(282), SITE(19899), t30793, uint32_t(6)); }); });
(void)({ const Value t30794 = g_17131; ({ const Value t30795[] = {Value(0.0), ({ const Value t30796[] = {RED18_17127, Value(A3_17129)}; call(css11_17126, undefined, t30796, uint32_t(2)); })}; invoke(t30794, NM(68), SITE(19900), t30795, uint32_t(2)); }); });
(void)({ const Value t30797 = g_17131; ({ const Value t30798[] = {Value(0.4), ({ const Value t30799[] = {RED18_17127, Value((A3_17129 * 0.38))}; call(css11_17126, undefined, t30799, uint32_t(2)); })}; invoke(t30797, NM(68), SITE(19901), t30798, uint32_t(2)); }); });
(void)({ const Value t30800 = g_17131; ({ const Value t30801[] = {Value(1.0), ({ const Value t30802[] = {RED18_17127, Value(0.0)}; call(css11_17126, undefined, t30802, uint32_t(2)); })}; invoke(t30800, NM(68), SITE(19902), t30801, uint32_t(2)); }); });
(void)({ const Value t30803 = g_17131; set(c2_17125, NM(49), t30803, SITE(19903)); t30803; });
(void)({ const Value t30804 = c2_17125; invoke(t30804, NM(148), SITE(19904), nullptr, uint32_t(0)); });
(void)({ const Value t30805 = c2_17125; ({ const Value t30806[] = {Value(0.0), Value(0.0), Value(R3_17130), Value(0.0), Value(7.0)}; invoke(t30805, NM(162), SITE(19905), t30806, uint32_t(5)); }); });
(void)({ const Value t30807 = c2_17125; invoke(t30807, NM(74), SITE(19906), nullptr, uint32_t(0)); });
(void)({ const Value t30808 = c2_17125; invoke(t30808, NM(61), SITE(19907), nullptr, uint32_t(0)); });
(void)({ Value t30809 = made(SHAPE(332), {c2_17125, css11_17126, Value((0.16 + (0.84 * num(get(K_17119, NM(977), SITE(19908))))))}); double t30810 = ((1.2 + (1.6 * num(get(K_17119, NM(977), SITE(19909))))) * m3_17122); f1872(t30809, Value(x_17120), (y_17121 - (0.7 * m3_17122)), t30810, RED18_17127, (num(a2_17123) * (0.35 + (0.6 * num(glare_17128))))); });
return undefined;
}
// dazzle 49503
Value f1876(Value K_17132, double d_17133) { 
if ((std::fabs(d_17133) < 0.012)) {
return undefined;
}
const Value t30811 = K_17132; needObject(t30811); Value c2_17134 = get(t30811, NM(127), SITE(19910)); Value css11_17135 = get(t30811, NM(359), SITE(19911)); Value box10_17136 = get(t30811, NM(259), SITE(19912)); Value L2_17137 = get(t30811, NM(97), SITE(19913)); Value mixc12_17138 = get(t30811, NM(360), SITE(19914)); Value WHITE30_17139 = get(t30811, NM(1001), SITE(19915));
(void)({ const Value t30815 = ((d_17133 > 0.0) ? ({ const Value t30812[] = {({ const Value t30813[] = {get(L2_17137, NM(399), SITE(19916)), WHITE30_17139, Value(0.55)}; call(mixc12_17138, undefined, t30813, uint32_t(3)); }), Value(Jmin(0.42, (d_17133 * 0.55)))}; call(css11_17135, undefined, t30812, uint32_t(2)); }) : ({ const Value t30814[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17133) * 0.62)))}; call(css11_17135, undefined, t30814, uint32_t(2)); })); set(c2_17134, NM(49), t30815, SITE(19917)); t30815; });
(void)({ const Value t30816 = c2_17134; ({ const Value t30817[] = {get(box10_17136, NM(0), SITE(19918)), get(box10_17136, NM(33), SITE(19919)), get(box10_17136, NM(32), SITE(19920)), get(box10_17136, NM(103), SITE(19921))}; invoke(t30816, NM(73), SITE(19922), t30817, uint32_t(4)); }); });
return undefined;
}
// function 51046
Value w1910(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32760 = c2_17167->v; invoke(t32760, NM(74), SITE(21293), nullptr, uint32_t(0)); });
}
// headland 51146
Value f1919(double n3_17734, Value z_17735, double dx_17736, double i0_17737, double N8_17738, Value x02_17739, Box* B8_17320, Box* Y_17319, Value RIM3_17323, Box* RG_17181, Box* ra_17215, Box* rb_17216, Value world_17169, Box* c2_17167, Box* SP_17262, Box* airy2_17258, Box* time_17182, Box* L2_17220, Box* f3_17188, Box* dz_17180, Box* tone3_17260, Box* rock2_17254, Value J4_17321, Box* ground4_17253, Value st4_17170, Box* here3_17191) { 
double m3_17740 = (num(f3_17188->v) / num(add(z_17735, dz_17180->v))); Value r_17741 = f2124(z_17735, rock2_17254->v, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191);
double a2_17742 = (-1.0);
{ double i_17762 = 0.0;
for (; (i_17762 <= N8_17738); (i_17762 = (i_17762 + 1.0))) {
{
bool on13_17763 = (((i_17762 < N8_17738) && (({ Value t32903 = element(B8_17320->v, i_17762); (num(t32903) - num(element(Y_17319->v, i_17762))); }) > 3.0)) && !truthy(element(J4_17321, i_17762)));
if ((on13_17763 && (a2_17742 < 0.0))) {
(void)(a2_17742 = i_17762);
}
if ((!on13_17763 && (a2_17742 >= 0.0))) {
{
(void)({ double t32904 = a2_17742; f1920(t32904, (i_17762 - 1.0), m3_17740, B8_17320, Y_17319, RIM3_17323, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737, c2_17167, x02_17739, SP_17262, r_17741, z_17735, airy2_17258, time_17182, L2_17220, st4_17170, here3_17191); });
(void)(a2_17742 = (-1.0));
}
}
}
} }
return undefined;
}
// function 51443
Value w1942(const Call& c) { (void)c;      
return made(SHAPE(301), {({ const Value t33584 = ({ const Value t33583[] = {Value(512.0)}; construct(global(NM(1112), SITE(21742)), t33583, uint32_t(1)); }); ({ const Value t33585[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33584, NM(74), SITE(21743), t33585, uint32_t(1)); }); }), Value(array())});
}
// board9 53172
Value f2060(Value X_18766, Value z_18767, Value up6_18768, Value W6_18769, Value H5_18770, Value fill_18771, Value rim4_18772, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* smear_17261, Box* line8_17256, Box* c2_17167, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double m3_18773 = (num(f3_17188->v) / num(add(z_18767, dz_17180->v))); Value x_18774 = f2104(X_18766, z_18767, carX_17194, s2_17190, f3_17188, dz_17180); double y_18775 = f2105(({ const Value t35938 = world_17169; ({ const Value t35939[] = {X_18766}; invoke(t35938, NM(481), SITE(23062), t35939, uint32_t(1)); }); }), z_18767, yh_17196, H0_17193, f3_17188, dz_17180); double blur3_18776 = ((num(smear_17261->v) * m3_18773) * 0.4);
(void)({ Value t35942 = c2_17167->v; ({ const Value t35941 = ({ const Value t35940[] = {line8_17256->v, Value(0.9)}; call(G.css_1335, undefined, t35940, uint32_t(2)); }); set(t35942, NM(146), t35941, SITE(23063)); t35941; }); });
(void)({ const double t35943 = Jmax(1.4, (0.07 * m3_18773)); set(c2_17167->v, NM(147), Value(t35943), SITE(23064)); t35943; });
(void)({ const Value t35944 = c2_17167->v; invoke(t35944, NM(148), SITE(23065), nullptr, uint32_t(0)); });
(void)({ const Value t35945 = c2_17167->v; ({ const Value t35946[] = {x_18774, Value(y_18775)}; invoke(t35945, NM(149), SITE(23066), t35946, uint32_t(2)); }); });
(void)({ const Value t35947 = c2_17167->v; ({ const Value t35948[] = {x_18774, Value((y_18775 - (num(up6_18768) * m3_18773)))}; invoke(t35947, NM(62), SITE(23067), t35948, uint32_t(2)); }); });
(void)({ const Value t35949 = c2_17167->v; invoke(t35949, NM(150), SITE(23068), nullptr, uint32_t(0)); });
(void)({ Value t35952 = c2_17167->v; ({ const double t35951 = (1.0 - (0.55 * num(({ const Value t35950[] = {Value((blur3_18776 / 22.0))}; call(G.clamp_24, undefined, t35950, uint32_t(1)); })))); set(t35952, NM(72), Value(t35951), SITE(23069)); t35951; }); });
(void)({ const Value t35953 = c2_17167->v; invoke(t35953, NM(148), SITE(23070), nullptr, uint32_t(0)); });
(void)({ const Value t35954 = c2_17167->v; ({ const Value t35955[] = {Value(((num(x_18774) - (num(W6_18769) / 2.0)) - (blur3_18776 / 2.0))), Value(((y_18775 - (num(up6_18768) * m3_18773)) - num(H5_18770))), add(W6_18769, Value(blur3_18776)), H5_18770}; invoke(t35954, NM(391), SITE(23071), t35955, uint32_t(4)); }); });
(void)({ const Value t35956 = fill_18771; set(c2_17167->v, NM(49), t35956, SITE(23072)); t35956; });
(void)({ const Value t35957 = c2_17167->v; invoke(t35957, NM(74), SITE(23073), nullptr, uint32_t(0)); });
(void)({ const Value t35958 = rim4_18772; set(c2_17167->v, NM(146), t35958, SITE(23074)); t35958; });
(void)({ const double t35959 = 1.0; set(c2_17167->v, NM(147), Value(t35959), SITE(23075)); t35959; });
(void)({ const Value t35960 = c2_17167->v; invoke(t35960, NM(150), SITE(23076), nullptr, uint32_t(0)); });
return listed({x_18774, Value(({ double t35961 = (y_18775 - (num(up6_18768) * m3_18773)); (t35961 - (num(H5_18770) / 2.0)); }))});
}
Value w2060(const Call& c) { (void)c; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17169 = c.fn->held_()[4]; Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2060(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193)); }
// function 53436
Value w2083(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18906 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18905 = c.fn->held_()[3]; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17170 = c.fn->held_()[6]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18928 = c[0]; 
return ({ const Value t36451[] = {f2080(h5_18928, tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191)}; call(G.css_1335, undefined, t36451, uint32_t(1)); });
}
// coastOf 50253
Value f2143(double X_19238, Box* s2_17190, Box* coasts_17274) { 
if (less(Value(X_19238), s2_17190->v, 1)) {
{
{ Value i_19239 = lengthOf(get(coasts_17274->v, NM(330), SITE(23717)), SITE(23718));
for (; truthy(({ const double t37022 = num(i_19239); i_19239 = Value((t37022 - 1.0)); t37022; })); ) {
if (less(({ Value t37023 = get(coasts_17274->v, NM(330), SITE(23719)); element(t37023, i_19239); }), Value(X_19238), 0)) {
return (less(({ Value t37025 = get(coasts_17274->v, NM(330), SITE(23721)); element(t37025, i_19239); }), s2_17190->v, 1) ? ({ Value t37024 = get(coasts_17274->v, NM(330), SITE(23720)); element(t37024, i_19239); }) : null);
}
} }
}
} else {
for (Walk t37026(get(coasts_17274->v, NM(330), SITE(23722))); t37026.next();) { Value q2_19240 = t37026.now();
if (less(q2_19240, Value(X_19238), 1)) {
return (less(q2_19240, s2_17190->v, 0) ? q2_19240 : null);
}
}
}
return null;
}
// open10 50786
Value f2173(Value k2_19375, Box* land_17185, Box* n3_19348, Box* f3_17188, double i0_19351, Value R3_19354, Value lv_19372) { 
Value q2_19376 = ({ const Value t37220 = land_17185->v; ({ const Value t37221[] = {n3_19348->v, f3_17188->v, add(Value(i0_19351), k2_19375)}; invoke(t37220, NM(1353), SITE(23868), t37221, uint32_t(3)); }); });
return ({ const Value t37223 = element(get(R3_19354, NM(575), SITE(23869)), q2_19376); !truthy(t37223) ? t37223 : Value(({ Value t37222 = element(get(R3_19354, NM(103), SITE(23870)), q2_19376); less(t37222, add(lv_19372, Value(0.1)), 0); })); });
}
Value w2173(const Call& c) { (void)c; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19351 = num(c.fn->held_()[3]); const Value R3_19354 = c.fn->held_()[4]; const Value lv_19372 = c.fn->held_()[5]; return Value(f2173(c[0], land_17185, n3_19348, f3_17188, i0_19351, R3_19354, lv_19372)); }
// h4 55726
double f2295(double o_20253, double top2_20175, double o0_20172) { 
return (top2_20175 + ((o_20253 - o0_20172) * 0.055));
}
// fronts3 58161
Value f2372(Value K_20881) { Globals& G = *now_; 
const Value t39823 = K_20881; needObject(t39823); Value world_20882 = get(t39823, NM(308), SITE(25370)); Value right_20883 = get(t39823, NM(422), SITE(25371)); Value box10_20884 = get(t39823, NM(259), SITE(25372)); Value PX_20885 = get(t39823, NM(419), SITE(25373)); Value PY_20886 = get(t39823, NM(420), SITE(25374)); Value f3_20887 = get(t39823, NM(101), SITE(25375)); Value dz_20888 = get(t39823, NM(409), SITE(25376)); Value s2_20889 = get(t39823, NM(283), SITE(25377)); Value around_20890 = get(t39823, NM(346), SITE(25378)); Value clearOf_20891 = get(t39823, NM(427), SITE(25379)); Value c2_20892 = get(t39823, NM(127), SITE(25380)); double z_20893 = 60.0; double m3_20894 = (num(f3_20887) / num(add(Value(z_20893), dz_20888))); double G14_20895 = 5.2; double a2_20896 = std::floor(((num(s2_20889) - ((({ Value t39825 = ({ const Value t39824[] = {s2_20889, Value(z_20893)}; call(PX_20885, undefined, t39824, uint32_t(2)); }); (num(t39825) - num(get(box10_20884, NM(0), SITE(25381)))); }) + 40.0) / m3_20894)) / G14_20895)); double b_20897 = std::ceil((num(add(s2_20889, Value((((num(right_20883) - num(({ const Value t39826[] = {s2_20889, Value(z_20893)}; call(PX_20885, undefined, t39826, uint32_t(2)); }))) + 40.0) / m3_20894)))) / G14_20895)); Value mat5_20898 = ({ const Value t39827[] = {K_20881}; call(G.near6_1563, undefined, t39827, uint32_t(1)); }); Value ink_20899 = ({ const Value t39828 = K_20881; ({ const Value t39829[] = {get(K_20881, NM(92), SITE(25382)), Value(0.7)}; invoke(t39828, NM(359), SITE(25383), t39829, uint32_t(2)); }); }); Value wide3_20900 = made(SHAPE(410), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t39830 = 0.9; set(c2_20892, NM(147), Value(t39830), SITE(25384)); t39830; });
(void)({ const Value t39831 = ink_20899; set(c2_20892, NM(146), t39831, SITE(25385)); t39831; });
{ Box* i_20901 = box(Value(a2_20896));
for (bool t39832 = false;; t39832 = true) { if (t39832) { i_20901 = box(i_20901->v); (i_20901->v = Value((num(i_20901->v) + 1.0)));
 } if (!less(i_20901->v, Value(b_20897), 2)) break;
{
double X_20902 = (num(i_20901->v) * G14_20895); Value r_20903 = Value(function(w2373, "r", 1, {world_20882, Value(reinterpret_cast<uint64_t>(i_20901), 0)}, 2)); Value t_20904 = ({ const Value t39833 = around_20890; ({ const Value t39834[] = {Value(function(w2374, "", 1, {Value(X_20902)}, 2))}; invoke(t39833, NM(469), SITE(25386), t39834, uint32_t(1)); }); });
if (truthy(({ const bool t39838 = ((!truthy(t_20904) || less(f2373(Value(0.0), world_20882, i_20901), Value(0.9), 1)) || !truthy(({ const Value t39835[] = {Value((X_20902 + 2.6)), Value(24.0)}; call(clearOf_20891, undefined, t39835, uint32_t(2)); }))); t39838 ? Value(t39838) : ({ const Value t39836 = around_20890; ({ const Value t39837[] = {Value(function(w2375, "", 1, {Value(X_20902), wide3_20900}, 2))}; invoke(t39836, NM(8), SITE(25387), t39837, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t39844 = ({ const Value t39839[] = {K_20881, ({ const Value t39840[] = {Value(X_20902), Value(z_20893)}; call(PX_20885, undefined, t39840, uint32_t(2)); }), add(({ const Value t39841[] = {({ const Value t39842 = world_20882; ({ const Value t39843[] = {Value((X_20902 + 2.6))}; invoke(t39842, NM(481), SITE(25388), t39843, uint32_t(1)); }); }), Value(z_20893)}; call(PY_20886, undefined, t39841, uint32_t(2)); }), Value(2.0)), Value(m3_20894), ink_20899}; call(G.pen3_1566, undefined, t39839, uint32_t(5)); }); f2376(K_20881, t39844, r_20903, mat5_20898, i_20901->v, G14_20895, Value(X_20902)); });
}
} }
(void)f2378(K_20881);
return undefined;
}
Value w2372(const Call& c) { (void)c;  return Value(f2372(c[0])); }
// bed2 60341
Value f2521(Value K_22069, Value o_22070) { Globals& G = *now_; 
const Value t42645 = K_22069; needObject(t42645); Value c2_22071 = get(t42645, NM(127), SITE(26829)); Value L2_22072 = get(t42645, NM(97), SITE(26830)); Value css11_22073 = get(t42645, NM(359), SITE(26831)); Value PX_22074 = get(t42645, NM(419), SITE(26832)); Value PY_22075 = get(t42645, NM(420), SITE(26833)); Value world_22076 = get(t42645, NM(308), SITE(26834)); const Value t42646 = o_22070; needObject(t42646); Value M6_22077 = get(t42646, NM(1130), SITE(26835)); Value X02_22078 = get(t42646, NM(306), SITE(26836)); Value dX_22079 = get(t42646, NM(1126), SITE(26837)); Value P14_22080 = get(t42646, NM(99), SITE(26838)); double z_22081 = 23.2; Value l_22082 = Value(array());
Value run9_22083 = Value(array());
{ double i_22087 = 0.0;
for (; less(Value(i_22087), M6_22077, 2); (i_22087 = (i_22087 + 1.0))) {
{
Value X_22088 = add(X02_22078, Value((i_22087 * num(dX_22079)))); Value q2_22089 = ({ Value t42649; t42649 = ({ const Value t42651 = ({ const Value t42650[] = {K_22069, X_22088}; call(G.lookAt_1709, undefined, t42650, uint32_t(2)); }); if (t42651.none()) goto L42648; get(t42651, NM(494), SITE(26839)); }); L42648: t42649; });
if (truthy(({ const Value t42657 = ({ const Value t42654 = ({ const Value t42653 = ({ const Value t42652 = q2_22089; !truthy(t42652) ? t42652 : Value(!equal(q2_22089, TX(1347))); }); !truthy(t42653) ? t42653 : Value(!equal(q2_22089, TX(291))); }); !truthy(t42654) ? t42654 : Value(!equal(q2_22089, TX(1846))); }); !truthy(t42657) ? t42657 : Value(!truthy(({ const Value t42655 = get(K_22069, NM(346), SITE(26840)); ({ const Value t42656[] = {Value(function(w2522, "", 1, {X_22088}, 2))}; invoke(t42655, NM(8), SITE(26841), t42656, uint32_t(1)); }); }))); }))) {
(void)({ const Value t42658 = run9_22083; ({ const Value t42659[] = {Value(i_22087)}; invoke(t42658, NM(5), SITE(26842), t42659, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(run9_22083, SITE(26843)))) {
{
(void)({ const Value t42660 = l_22082; ({ const Value t42661[] = {run9_22083}; invoke(t42660, NM(5), SITE(26844), t42661, uint32_t(1)); }); });
(void)(run9_22083 = Value(array()));
}
}
}
}
} }
if (truthy(lengthOf(run9_22083, SITE(26845)))) {
(void)({ const Value t42662 = l_22082; ({ const Value t42663[] = {run9_22083}; invoke(t42662, NM(5), SITE(26846), t42663, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_22082, SITE(26847)))) {
return undefined;
}
Value d_22084 = ({ const Value t42664[] = {K_22069}; call(G.dayOf2_1640, undefined, t42664, uint32_t(1)); }); double pink_22085 = ({ Value t42667 = ({ const Value t42665[] = {d_22084, Value(104.0), Value(114.0)}; call(G.ease_27, undefined, t42665, uint32_t(3)); }); (num(t42667) * (1.0 - num(({ const Value t42666[] = {d_22084, Value(134.0), Value(146.0)}; call(G.ease_27, undefined, t42666, uint32_t(3)); })))); }); Value col_22086 = ({ const Value t42668 = K_22069; ({ const Value t42669[] = {({ const Value t42670 = K_22069; ({ const Value t42671[] = {({ const Value t42672 = L2_22072; ({ const Value t42673[] = {listed({Value(66.0), Value(98.0), Value(54.0)})}; invoke(t42672, NM(393), SITE(26848), t42673, uint32_t(1)); }); }), Value(0.9)}; invoke(t42670, NM(405), SITE(26849), t42671, uint32_t(2)); }); }), get(L2_22072, NM(287), SITE(26850)), Value(0.1)}; invoke(t42668, NM(360), SITE(26851), t42669, uint32_t(3)); }); });
for (Walk t42674(l_22082); t42674.next();) { Value r_22091 = t42674.now();
{
if (less(lengthOf(r_22091, SITE(26852)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t42675 = c2_22071; invoke(t42675, NM(148), SITE(26853), nullptr, uint32_t(0)); });
for (Walk t42676(r_22091); t42676.next();) { Value i_22092 = t42676.now();
(void)({ const Value t42677 = c2_22071; ({ const Value t42678[] = {({ const Value t42679[] = {add(X02_22078, Value((num(i_22092) * num(dX_22079)))), Value(z_22081)}; call(PX_22074, undefined, t42679, uint32_t(2)); }), ({ const Value t42680[] = {add(element(P14_22080, i_22092), Value(0.1)), Value(z_22081)}; call(PY_22075, undefined, t42680, uint32_t(2)); })}; invoke(t42677, NM(62), SITE(26854), t42678, uint32_t(2)); }); });
}
(void)({ const Value t42681 = c2_22071; ({ const Value t42682[] = {({ const Value t42683[] = {add(X02_22078, Value((num(({ const Value t42684 = r_22091; ({ const Value t42685[] = {Value((-1.0))}; invoke(t42684, NM(6), SITE(26855), t42685, uint32_t(1)); }); })) * num(dX_22079)))), Value(15.0)}; call(PX_22074, undefined, t42683, uint32_t(2)); }), Value(({ Value t42689 = add(get(K_22069, NM(417), SITE(26856)), Value(4.0)); Jmax(num(t42689), num(({ const Value t42686[] = {element(P14_22080, ({ const Value t42687 = r_22091; ({ const Value t42688[] = {Value((-1.0))}; invoke(t42687, NM(6), SITE(26857), t42688, uint32_t(1)); }); })), Value(15.0)}; call(PY_22075, undefined, t42686, uint32_t(2)); }))); }))}; invoke(t42681, NM(62), SITE(26858), t42682, uint32_t(2)); }); });
(void)({ const Value t42690 = c2_22071; ({ const Value t42691[] = {({ const Value t42692[] = {add(X02_22078, Value((num(element(r_22091, 0.0)) * num(dX_22079)))), Value(15.0)}; call(PX_22074, undefined, t42692, uint32_t(2)); }), Value(({ Value t42694 = add(get(K_22069, NM(417), SITE(26859)), Value(4.0)); Jmax(num(t42694), num(({ const Value t42693[] = {element(P14_22080, element(r_22091, 0.0)), Value(15.0)}; call(PY_22075, undefined, t42693, uint32_t(2)); }))); }))}; invoke(t42690, NM(62), SITE(26860), t42691, uint32_t(2)); }); });
(void)({ const Value t42695 = c2_22071; invoke(t42695, NM(158), SITE(26861), nullptr, uint32_t(0)); });
(void)({ const Value t42699 = ({ const Value t42696[] = {({ const Value t42697 = K_22069; ({ const Value t42698[] = {col_22086, G.BLACK8_1635, Value(0.16)}; invoke(t42697, NM(360), SITE(26862), t42698, uint32_t(3)); }); })}; call(css11_22073, undefined, t42696, uint32_t(1)); }); set(c2_22071, NM(49), t42699, SITE(26863)); t42699; });
(void)({ const Value t42700 = c2_22071; invoke(t42700, NM(74), SITE(26864), nullptr, uint32_t(0)); });
if (less(get(K_22069, NM(486), SITE(26865)), Value(2.4), 0)) {
(void)({ const Value t42701[] = {Value(function(w2523, "", 0, {X02_22078, r_22091, dX_22079, K_22069, PY_22075, world_22076, L2_22072, c2_22071, PX_22074, css11_22073, col_22086}, 2))}; call(G.plain_236, undefined, t42701, uint32_t(1)); });
}
(void)({ const Value t42702 = c2_22071; invoke(t42702, NM(148), SITE(26866), nullptr, uint32_t(0)); });
for (Walk t42703(r_22091); t42703.next();) { Value i_22107 = t42703.now();
(void)({ const Value t42704 = c2_22071; ({ const Value t42705[] = {({ const Value t42706[] = {add(X02_22078, Value((num(i_22107) * num(dX_22079)))), Value((z_22081 + 0.1))}; call(PX_22074, undefined, t42706, uint32_t(2)); }), ({ const Value t42707[] = {add(element(P14_22080, i_22107), Value(0.16)), Value(z_22081)}; call(PY_22075, undefined, t42707, uint32_t(2)); })}; invoke(t42704, NM(62), SITE(26867), t42705, uint32_t(2)); }); });
}
(void)({ const Value t42713 = ({ const Value t42708[] = {({ const Value t42709 = K_22069; ({ const Value t42710[] = {({ const Value t42711 = L2_22072; ({ const Value t42712[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t42711, NM(393), SITE(26868), t42712, uint32_t(1)); }); }), get(L2_22072, NM(287), SITE(26869)), Value(0.14)}; invoke(t42709, NM(360), SITE(26870), t42710, uint32_t(3)); }); })}; call(css11_22073, undefined, t42708, uint32_t(1)); }); set(c2_22071, NM(146), t42713, SITE(26871)); t42713; });
(void)({ const double t42715 = Jmax(1.6, ({ double t42714 = (0.14 * num(get(K_22069, NM(101), SITE(26872)))); (t42714 / num(add(Value(z_22081), get(K_22069, NM(409), SITE(26873))))); })); set(c2_22071, NM(147), Value(t42715), SITE(26874)); t42715; });
(void)({ const Value t42716 = c2_22071; invoke(t42716, NM(150), SITE(26875), nullptr, uint32_t(0)); });
if (((pink_22085 > 0.05) && less(get(K_22069, NM(486), SITE(26876)), Value(2.0), 0))) {
{
Value a2_22108 = add(X02_22078, Value((num(element(r_22091, 0.0)) * num(dX_22079)))); Value b_22109 = add(X02_22078, Value((num(({ const Value t42717 = r_22091; ({ const Value t42718[] = {Value((-1.0))}; invoke(t42717, NM(6), SITE(26877), t42718, uint32_t(1)); }); })) * num(dX_22079))));
(void)({ const Value t42719 = c2_22071; invoke(t42719, NM(148), SITE(26878), nullptr, uint32_t(0)); });
{ double e_22110 = 0.0;
for (; (e_22110 < 5.0); (e_22110 = (e_22110 + 1.0))) {
{
double zz_22111 = (22.4 - (e_22110 * 2.2)); double m3_22112 = ({ Value t42721 = get(K_22069, NM(101), SITE(26879)); (num(t42721) / num(add(Value(zz_22111), get(K_22069, NM(409), SITE(26880))))); });
{ double i_22113 = std::floor((num(a2_22108) / 0.5));
for (; ({ double t42723 = i_22113; (t42723 < (num(b_22109) / 0.5)); }); (i_22113 = (i_22113 + 1.0))) {
{
if (({ Value t42727 = ({ const Value t42724[] = {get(world_22076, NM(296), SITE(26881)), Value((4750.0 + e_22110)), Value(i_22113)}; call(G.hash_28, undefined, t42724, uint32_t(3)); }); less(t42727, Value(((0.8 * pink_22085) * num(({ const Value t42725[] = {({ const Value t42726[] = {get(world_22076, NM(296), SITE(26882)), Value((4751.0 + e_22110)), Value((i_22113 / 9.0))}; call(G.noise_29, undefined, t42726, uint32_t(3)); }), Value((-0.4)), Value(0.4)}; call(G.ease_27, undefined, t42725, uint32_t(3)); })))), 1); })) {
continue;
}
double X_22114 = (num(({ double t42729 = i_22113; add(Value(t42729), ({ const Value t42728[] = {get(world_22076, NM(296), SITE(26883)), Value((4760.0 + e_22110)), Value(i_22113)}; call(G.hash_28, undefined, t42728, uint32_t(3)); })); })) * 0.5); double R3_22115 = Jmax(1.1, (0.07 * m3_22112));
(void)({ const Value t42730 = c2_22071; ({ const Value t42731[] = {Value(({ double t42733 = (num(({ const Value t42732[] = {Value(X_22114), Value(zz_22111)}; call(PX_22074, undefined, t42732, uint32_t(2)); })) - R3_22115); (t42733 - ((num(get(K_22069, NM(486), SITE(26884))) * m3_22112) * 0.3)); })), Value((({ Value t42738 = ({ const Value t42734[] = {({ const Value t42735 = world_22076; ({ const Value t42736[] = {Value(X_22114)}; invoke(t42735, NM(481), SITE(26885), t42736, uint32_t(1)); }); }), Value(zz_22111)}; call(PY_22075, undefined, t42734, uint32_t(2)); }); (num(t42738) - ((0.3 * m3_22112) * num(({ const Value t42737[] = {get(world_22076, NM(296), SITE(26886)), Value((4770.0 + e_22110)), Value(i_22113)}; call(G.hash_28, undefined, t42737, uint32_t(3)); })))); }) - R3_22115)), Value(((2.0 * R3_22115) + ((num(get(K_22069, NM(486), SITE(26887))) * m3_22112) * 0.6))), Value((2.0 * R3_22115))}; invoke(t42730, NM(391), SITE(26888), t42731, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t42744 = ({ const Value t42739[] = {({ const Value t42740 = K_22069; ({ const Value t42741[] = {({ const Value t42742 = L2_22072; ({ const Value t42743[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t42742, NM(393), SITE(26889), t42743, uint32_t(1)); }); }), get(L2_22072, NM(287), SITE(26890)), Value(0.1)}; invoke(t42740, NM(360), SITE(26891), t42741, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_22069, NM(486), SITE(26892))))))}; call(css11_22073, undefined, t42739, uint32_t(2)); }); set(c2_22071, NM(49), t42744, SITE(26893)); t42744; });
(void)({ const Value t42745 = c2_22071; invoke(t42745, NM(74), SITE(26894), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// lockWord 61042
Value f2564(Value w_22366, Value s2_22367) { Globals& G = *now_; 
Value q2_22368 = ({ const Value t43400[] = {w_22366, s2_22367}; call(G.lockAt_1767, undefined, t43400, uint32_t(2)); });
if (!truthy(q2_22368)) {
return TX(26);
}
Value S37_22369 = ({ const Value t43401[] = {w_22366, q2_22368}; call(G.lockState_1775, undefined, t43401, uint32_t(2)); }); Value i_22370 = ({ const Value t43402[] = {q2_22368, s2_22367}; call(G.roomAt_1771, undefined, t43402, uint32_t(2)); });
if (!truthy(get(q2_22368, NM(301), SITE(27420)))) {
return TX(1852);
}
double h4_22371 = Jround((1013.0 * num(f2543(w_22366, s2_22367, undefined))));
return ((less(i_22370, Value(0.0), 0) || less(i_22370, get(q2_22368, NM(1531), SITE(27423)), 3)) ? TX(26) : ({ Value t43403 = glue({TX(1853), Value(h4_22371), TX(1854)}); add(t43403, (less(element(get(S37_22369, NM(285), SITE(27422)), i_22370), Value(0.02), 1) ? TX(1855) : (less(element(get(S37_22369, NM(285), SITE(27421)), i_22370), Value((-0.02)), 0) ? TX(1856) : TX(26)))); }));
}
Value w2564(const Call& c) { (void)c;  return Value(f2564(c[0], c[1])); }
// lay 61372
Value w2570(const Call& c) { Globals& G = *now_; (void)c;     Value K_22413 = c[0]; Value key7_22414 = c[1]; Value w_22415 = c[2]; Value lo_22416 = c[3]; Value hi_22417 = c[4]; Value x_22418 = c[5]; Value y_22419 = c[6]; Value m3_22420 = c[7]; Value paint4_22421 = c[8]; Value t43485 = c[9]; if (t43485.undef()) t43485 = get(get(K_22413, NM(97), SITE(27464)), NM(79), SITE(27465)); Value n3_22422 = t43485; Value t43486 = c[10]; if (t43486.undef()) t43486 = Value(object()); const Value t43487 = t43486; needObject(t43487); Value t43488 = get(t43487, NM(740), SITE(27466)); if (t43488.undef()) t43488 = Value(false); Value down5_22423 = t43488; Value t43489 = get(t43487, NM(80), SITE(27467)); if (t43489.undef()) t43489 = Value(1.0); Value a2_22424 = t43489; Value t43490 = get(t43487, NM(962), SITE(27468)); if (t43490.undef()) t43490 = Value(false); Value flip4_22425 = t43490; 
if (truthy(get(K_22413, NM(1539), SITE(27469)))) {
{
(void)({ const Value t43491 = K_22413; ({ const Value t43492[] = {TX(1860), made(SHAPE(442), {key7_22414, w_22415, lo_22416, hi_22417, x_22418, Value((1.0 / num(m3_22420))), Value((-num(y_22419))), paint4_22421, down5_22423, a2_22424, flip4_22425})}; invoke(t43491, NM(1539), SITE(27470), t43492, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t43494 = ({ Value t43493 = x_22418; add(t43493, Value(((num(w_22415) * num(m3_22420)) / 2.0))); }); less(t43494, Value((num(get(get(K_22413, NM(259), SITE(27471)), NM(0), SITE(27472))) - 2.0)), 0); }) || ({ double t43496 = ({ Value t43495 = x_22418; (num(t43495) - ((num(w_22415) * num(m3_22420)) / 2.0)); }); less(Value(t43496), add(get(K_22413, NM(422), SITE(27473)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t43497 = K_22413; needObject(t43497); Value c2_22426 = get(t43497, NM(127), SITE(27474)); Value S37_22427 = f2568(key7_22414, w_22415, lo_22416, hi_22417, m3_22420, paint4_22421); Value o_22428 = get(c2_22426, NM(72), SITE(27475));
if (!truthy(S37_22427)) {
{
(void)({ const Value t43498 = c2_22426; invoke(t43498, NM(54), SITE(27476), nullptr, uint32_t(0)); });
(void)({ const Value t43499 = c2_22426; ({ const Value t43500[] = {x_22418, y_22419}; invoke(t43499, NM(120), SITE(27477), t43500, uint32_t(2)); }); });
(void)({ const Value t43501 = c2_22426; ({ const Value t43502[] = {(truthy(flip4_22425) ? Value((-num(m3_22420))) : m3_22420), (truthy(down5_22423) ? m3_22420 : Value((-num(m3_22420))))}; invoke(t43501, NM(122), SITE(27478), t43502, uint32_t(2)); }); });
(void)({ const double t43503 = (num(o_22428) * num(a2_22424)); set(c2_22426, NM(72), Value(t43503), SITE(27479)); t43503; });
(void)({ const Value t43504[] = {({ const Value t43505[] = {c2_22426, Value((less(n3_22422, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_22420)))}; construct(G.Brush_1812, t43505, uint32_t(3)); })}; call(paint4_22421, undefined, t43504, uint32_t(1)); });
(void)({ const Value t43506 = c2_22426; invoke(t43506, NM(61), SITE(27480), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t43507 = down5_22423; truthy(t43507) ? t43507 : flip4_22425; }))) {
{
(void)({ const Value t43508 = c2_22426; invoke(t43508, NM(54), SITE(27481), nullptr, uint32_t(0)); });
(void)({ const Value t43509 = c2_22426; ({ const Value t43510[] = {x_22418, y_22419}; invoke(t43509, NM(120), SITE(27482), t43510, uint32_t(2)); }); });
(void)({ const Value t43511 = c2_22426; ({ const Value t43512[] = {Value((truthy(flip4_22425) ? (-1.0) : 1.0)), Value((truthy(down5_22423) ? (-1.0) : 1.0))}; invoke(t43511, NM(122), SITE(27483), t43512, uint32_t(2)); }); });
(void)(x_22418 = (y_22419 = Value(0.0)));
}
}
double X_22429 = ({ Value t43513 = x_22418; (num(t43513) - ((num(get(S37_22427, NM(32), SITE(27484))) / 2.0) * num(m3_22420))); }); double Y_22430 = ({ Value t43514 = y_22419; (num(t43514) - (num(get(S37_22427, NM(104), SITE(27485))) * num(m3_22420))); }); double W6_22431 = (num(get(S37_22427, NM(32), SITE(27486))) * num(m3_22420)); double H5_22432 = (num(get(S37_22427, NM(103), SITE(27487))) * num(m3_22420));
(void)({ const double t43515 = (num(o_22428) * num(a2_22424)); set(c2_22426, NM(72), Value(t43515), SITE(27488)); t43515; });
if ((less(n3_22422, Value(0.995), 0) || less(a2_22424, Value(1.0), 0))) {
(void)({ const Value t43516 = c2_22426; ({ const Value t43517[] = {get(S37_22427, NM(389), SITE(27489)), Value(X_22429), Value(Y_22430), Value(W6_22431), Value(H5_22432)}; invoke(t43516, NM(329), SITE(27490), t43517, uint32_t(5)); }); });
}
if (less(n3_22422, Value(0.005), 1)) {
{
(void)({ const double t43518 = ((num(o_22428) * num(a2_22424)) * num(n3_22422)); set(c2_22426, NM(72), Value(t43518), SITE(27491)); t43518; });
(void)({ const Value t43519 = c2_22426; ({ const Value t43520[] = {get(S37_22427, NM(437), SITE(27492)), Value(X_22429), Value(Y_22430), Value(W6_22431), Value(H5_22432)}; invoke(t43519, NM(329), SITE(27493), t43520, uint32_t(5)); }); });
}
}
(void)({ const Value t43521 = o_22428; set(c2_22426, NM(72), t43521, SITE(27494)); t43521; });
if (truthy(({ const Value t43522 = down5_22423; truthy(t43522) ? t43522 : flip4_22425; }))) {
(void)({ const Value t43523 = c2_22426; invoke(t43523, NM(61), SITE(27495), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 63106
Value w2642(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const Value U2_22871 = c.fn->held_()[2]; const Value st4_22858 = c.fn->held_()[3]; const double C3_22949 = num(c.fn->held_()[4]); const Value r_22943 = c.fn->held_()[5]; const Value i_22942 = c.fn->held_()[6];   
return ({ Value t44672 = get(st4_22858, NM(492), SITE(28265)); f2571(K_22856, Q_22857, U2_22871, t44672, C3_22949, 54.0, r_22943, i_22942, G.KIOSK_1883); });
}
// function 64146
Value w2764(const Call& c) { Globals& G = *now_; (void)c;   Box* i_23654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_23649 = c.fn->held_()[1];  Value B8_23667 = c[0]; 
return ({ const Value t46493[] = {B8_23667, Value(2.6), Value(0.7), Value(f2760(8.0, i_23654, Q_23649))}; call(G.PLANTER_1884, undefined, t46493, uint32_t(4)); });
}
// sill2 67154
Value f2904(Value K_24717, Value q2_24718, Value X_24719) { Globals& G = *now_; 
const Value t48679 = ({ const Value t48678[] = {K_24717, X_24719}; call(G.quadOf_2049, undefined, t48678, uint32_t(2)); }); needObject(t48679); Value quad_24720 = get(t48679, NM(1481), SITE(30745));
(void)({ const Value t48680[] = {G.Z0_2021, Value((num(G.Z1_2022) - 0.3)), Value(0.0), Value(0.0), TX(1454), Value(0.0), Value(0.0), Value(0.0)}; call(quad_24720, undefined, t48680, uint32_t(8)); });
const Value t48681 = K_24717; needObject(t48681); Value c2_24721 = get(t48681, NM(127), SITE(30746)); const Value t48683 = ({ const Value t48682[] = {K_24717, X_24719}; call(G.quadOf_2049, undefined, t48682, uint32_t(2)); }); needObject(t48683); Value p_24722 = get(t48683, NM(702), SITE(30747));
(void)({ double t48686 = (num(G.Z0_2021) - 0.1); Value t48687 = G.Z1_2022; f2905(Value(t48686), t48687, (-0.9), 0.9, ({ const Value t48684[] = {K_24717, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t48685[] = {K_24717}; call(G.soft5_2030, undefined, t48685, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48684, uint32_t(3)); }), c2_24721, p_24722); });
(void)({ double t48689 = (num(G.Z0_2021) - 0.1); Value t48690 = G.Z1_2022; double t48691 = ((-G.T2_2050) - 0.06); double t48692 = (G.T2_2050 + 0.06); f2905(Value(t48689), t48690, t48691, t48692, ({ const Value t48688[] = {K_24717, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2031, undefined, t48688, uint32_t(3)); }), c2_24721, p_24722); });
{ Value z_24729 = G.Z0_2021;
for (; ({ Value t48694 = z_24729; less(t48694, Value((num(G.Z1_2022) - 0.6)), 0); }); (void)(z_24729 = add(z_24729, Value(1.2)))) {
{
(void)({ Value t48697 = z_24729; Value t48698 = add(z_24729, Value(0.6)); f2905(t48697, t48698, (-0.9), (-0.5), ({ const Value t48695[] = {K_24717, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t48696[] = {K_24717}; call(G.soft5_2030, undefined, t48696, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48695, uint32_t(3)); }), c2_24721, p_24722); });
(void)({ Value t48702 = add(z_24729, Value(0.6)); double t48703 = ({ Value t48699 = G.Z1_2022; Jmin(num(t48699), num(add(z_24729, Value(1.2)))); }); f2905(t48702, Value(t48703), 0.5, 0.9, ({ const Value t48700[] = {K_24717, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t48701[] = {K_24717}; call(G.soft5_2030, undefined, t48701, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48700, uint32_t(3)); }), c2_24721, p_24722); });
}
} }
(void)({ q2_24718; undefined; });
return undefined;
}
// board3 70385
Value f3146(Value text2_26088, Value warn_26089) { 
Value c2_26090 = ({ const Value t51074 = global(NM(30), SITE(32662)); ({ const Value t51075[] = {TX(453)}; invoke(t51074, NM(721), SITE(32663), t51075, uint32_t(1)); }); });
(void)({ const double t51076 = 256.0; set(c2_26090, NM(51), Value(t51076), SITE(32664)); t51076; });
(void)({ const double t51077 = 128.0; set(c2_26090, NM(481), Value(t51077), SITE(32665)); t51077; });
Value x_26091 = ({ const Value t51078 = c2_26090; ({ const Value t51079[] = {TX(454)}; invoke(t51078, NM(722), SITE(32666), t51079, uint32_t(1)); }); });
(void)({ const Value t51080 = (truthy(warn_26089) ? TX(1972) : TX(1973)); set(x_26091, NM(49), t51080, SITE(32667)); t51080; });
(void)({ const Value t51081 = x_26091; ({ const Value t51082[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t51081, NM(73), SITE(32668), t51082, uint32_t(4)); }); });
(void)({ const Value t51083 = TX(1974); set(x_26091, NM(146), t51083, SITE(32669)); t51083; });
(void)({ const double t51084 = 6.0; set(x_26091, NM(147), Value(t51084), SITE(32670)); t51084; });
(void)({ const Value t51085 = x_26091; ({ const Value t51086[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t51085, NM(475), SITE(32671), t51086, uint32_t(4)); }); });
(void)({ const Value t51087 = TX(1975); set(x_26091, NM(49), t51087, SITE(32672)); t51087; });
(void)({ const Value t51088 = TX(1976); set(x_26091, NM(48), t51088, SITE(32673)); t51088; });
(void)({ const Value t51089 = TX(34); set(x_26091, NM(52), t51089, SITE(32674)); t51089; });
(void)({ const Value t51090 = TX(181); set(x_26091, NM(280), t51090, SITE(32675)); t51090; });
(void)({ const Value t51091 = x_26091; ({ const Value t51092[] = {text2_26088, Value(128.0), Value(69.0)}; invoke(t51091, NM(53), SITE(32676), t51092, uint32_t(3)); }); });
return c2_26090;
}
Value w3146(const Call& c) { (void)c;  return Value(f3146(c[0], c[1])); }
// function 70519
Value w3159(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_26182 = c.fn->held_()[0];  Value v_26207 = c[0]; 
return ({ const Value t51318[] = {add(v_26207, Value((0.25 * num(({ const Value t51319 = get(get(get(A3_26182, NM(965), SITE(32831)), NM(97), SITE(32832)), NM(79), SITE(32833)); truthy(t51319) ? t51319 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_24, undefined, t51318, uint32_t(3)); });
}
// long3 74145
Value f3201(double a2_26436, double w2_26437, double H5_26438, double R3_26439, Value wall4_26440, Value roof4_26441, Value walls2_26415, Value dim6_26410, Value css11_26404, Value mixc12_26405, Value K_26398, Value o_26402, Value L2_26406, Value c2_26403, Value X_26412, Value Yb_26413, Value x_26399, Value m3_26401, Value y_26400) { 
(void)({ const Value t51770 = walls2_26415; ({ const Value t51771[] = {listed({Value(a2_26436), Value(w2_26437), Value(H5_26438), Value(0.0)})}; invoke(t51770, NM(5), SITE(33118), t51771, uint32_t(1)); }); });
(void)({ Value t51772 = listed({listed({Value(a2_26436), Value(0.0)}), listed({Value(a2_26436), Value(H5_26438)}), listed({Value((a2_26436 + w2_26437)), Value(H5_26438)}), listed({Value((a2_26436 + w2_26437)), Value(0.0)})}); f3199(t51772, f3195(wall4_26440, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
(void)({ Value t51773 = listed({listed({Value((a2_26436 - 0.6)), Value((H5_26438 - 0.1))}), listed({Value((a2_26436 + 1.4)), Value((H5_26438 + R3_26439))}), listed({Value(((a2_26436 + w2_26437) - 1.4)), Value((H5_26438 + R3_26439))}), listed({Value(((a2_26436 + w2_26437) + 0.6)), Value((H5_26438 - 0.1))})}); f3199(t51773, f3196(roof4_26441, K_26398, dim6_26410, css11_26404, mixc12_26405, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
return undefined;
}
// h4 74252
Value f3212(double n3_26485, Value sd_26451, Box* g_26470) { Globals& G = *now_; 
return ({ const Value t51892[] = {sd_26451, Value((1740.0 + n3_26485)), g_26470->v}; call(G.hash_28, undefined, t51892, uint32_t(3)); });
}
// function 77905
Value w3334(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27348 = c.fn->held_()[0]; const Value d_27349 = c.fn->held_()[1];  Value P14_27350 = c[0]; Value r_27351 = c[1]; Value i_27352 = c[2]; Value X_27353 = c[3]; Value Q_27354 = c[4]; Value K2_27355 = c[5]; Value on13_27356 = c[6]; 
Value k_27357 = ({ const Value t53553[] = {K2_27355, i_27352}; call(G.kindOf3_2470, undefined, t53553, uint32_t(2)); }); Value C3_27358 = ({ Value t53555 = G.NEON3_2366; element(t53555, ({ Value t53554 = G.COLS4_2398; element(t53554, Jmod((Jmod(num(i_27352), 6.0) + 6.0), 6.0)); })); }); Value D9_27359 = ({ Value t53557 = G.NEON3_2366; element(t53557, ({ Value t53556 = G.COLS4_2398; element(t53556, Jmod((Jmod(((num(i_27352) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_27360 = ({ const Value t53558[] = {K2_27355}; call(G.near8_2367, undefined, t53558, uint32_t(1)); });
if (less(k_27357, Value(0.24), 0)) {
{
double w_27361 = 21.0; double h4_27362 = 5.2; Value q2_27363 = ({ Value t53560 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t53560, double(i32((num(({ const Value t53559[] = {Value(1.0)}; call(r_27351, undefined, t53559, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53561 = P14_27350; ({ const Value t53562[] = {Value(0.0), Value(0.0), Value(w_27361), Value(h4_27362), q2_27363}; invoke(t53561, NM(259), SITE(34224), t53562, uint32_t(5)); }); });
{ double e_27364 = 0.0;
for (; (e_27364 < 3.0); (e_27364 = (e_27364 + 1.0))) {
{
double a2_27365 = (0.5 + (e_27364 * 7.0)); Value n3_27366 = ({ Value t53565 = G.SMALL4_2465; element(t53565, Jmod((Jmod(({ double t53564 = (num(i_27352) * 3.0); (t53564 + e_27364); }), 10.0) + 10.0), 10.0)); }); Value cc_27367 = ({ Value t53567 = G.NEON3_2366; element(t53567, ({ Value t53566 = G.COLS4_2398; element(t53566, Jmod((Jmod(num(add(i_27352, Value(e_27364))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t53568 = P14_27350; ({ const Value t53569[] = {Value(a2_27365), Value(0.5), Value(5.9), Value(2.4), ({ const Value t53570 = K2_27355; ({ const Value t53571[] = {({ const Value t53572 = K2_27355; ({ const Value t53573[] = {({ const Value t53574 = L2_27348; ({ const Value t53575[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t53574, NM(393), SITE(34225), t53575, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t53576 = L2_27348; ({ const Value t53577[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t53576, NM(84), SITE(34226), t53577, uint32_t(4)); }); }))))}; invoke(t53572, NM(360), SITE(34227), t53573, uint32_t(3)); }); })}; invoke(t53570, NM(359), SITE(34228), t53571, uint32_t(1)); }); })}; invoke(t53568, NM(259), SITE(34229), t53569, uint32_t(5)); }); });
(void)({ const Value t53578 = P14_27350; ({ const Value t53579[] = {listed({listed({listed({Value((a2_27365 + 2.0)), Value(0.5)}), listed({Value((a2_27365 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_27365 + 4.0)), Value(0.5)}), listed({Value((a2_27365 + 4.0)), Value(2.9)})})}), get(P14_27350, NM(365), SITE(34230)), Value(0.8)}; invoke(t53578, NM(372), SITE(34231), t53579, uint32_t(3)); }); });
(void)({ const Value t53580 = P14_27350; ({ const Value t53581[] = {Value((a2_27365 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t53580, NM(259), SITE(34232), t53581, uint32_t(5)); }); });
(void)({ const Value t53582[] = {K2_27355, Q_27354, n3_27366, Value((a2_27365 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_27366, SITE(34233)))))), cc_27367, ((e_27364 == 1.0) ? on13_27356 : Value(1.0))}; call(G.neonText2_2372, undefined, t53582, uint32_t(8)); });
}
} }
(void)({ const Value t53583 = P14_27350; ({ const Value t53584[] = {Value((-0.2)), Value(h4_27362), Value((w_27361 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t53583, NM(259), SITE(34234), t53584, uint32_t(5)); }); });
}
} else {
if (less(k_27357, Value(0.42), 0)) {
{
double h4_27368 = (11.0 + (3.0 * num(({ const Value t53585[] = {Value(2.0)}; call(r_27351, undefined, t53585, uint32_t(1)); })))); double w_27369 = 7.4; Value q2_27370 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t53586 = P14_27350; ({ const Value t53587[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_27368 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t53586, NM(259), SITE(34235), t53587, uint32_t(5)); }); });
(void)({ const Value t53588 = P14_27350; ({ const Value t53589[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_27368 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t53588, NM(259), SITE(34236), t53589, uint32_t(5)); }); });
(void)({ const Value t53590 = P14_27350; ({ const Value t53591[] = {Value((10.0 - (w_27369 / 2.0))), Value((h4_27368 - 6.4)), Value(w_27369), Value(6.4), q2_27370}; invoke(t53590, NM(259), SITE(34237), t53591, uint32_t(5)); }); });
Value n3_27371 = ({ const Value t53592[] = {i_27352}; call(G.signName_2468, undefined, t53592, uint32_t(1)); });
(void)({ const Value t53593[] = {K2_27355, Q_27354, n3_27371, Value(10.0), Value((h4_27368 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_27371, SITE(34238)))))), C3_27358, on13_27356}; call(G.neonText2_2372, undefined, t53593, uint32_t(8)); });
(void)({ const Value t53594 = P14_27350; ({ const Value t53595[] = {Value(((10.0 - (w_27369 / 2.0)) + 0.4)), Value((h4_27368 - 5.9)), Value((w_27369 - 0.8)), Value(3.0), ({ const Value t53596 = K2_27355; ({ const Value t53597[] = {({ const Value t53598 = K2_27355; ({ const Value t53599[] = {({ const Value t53600 = L2_27348; ({ const Value t53601[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t53600, NM(393), SITE(34239), t53601, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_27349)))}; invoke(t53598, NM(360), SITE(34240), t53599, uint32_t(3)); }); })}; invoke(t53596, NM(359), SITE(34241), t53597, uint32_t(1)); }); })}; invoke(t53594, NM(259), SITE(34242), t53595, uint32_t(5)); }); });
(void)({ const Value t53602 = P14_27350; ({ const Value t53603[] = {({ Value t53605 = listed({TX(2031), TX(2032), TX(2033), TX(2034)}); element(t53605, double(i32((num(({ const Value t53604[] = {Value(3.0)}; call(r_27351, undefined, t53604, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_27368 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t53602, NM(60), SITE(34243), t53603, uint32_t(5)); }); });
(void)({ const Value t53606 = P14_27350; ({ const Value t53607[] = {({ Value t53609 = listed({TX(2035), TX(2036), TX(2037), TX(2038)}); element(t53609, double(i32((num(({ const Value t53608[] = {Value(4.0)}; call(r_27351, undefined, t53608, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_27368 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t53606, NM(60), SITE(34244), t53607, uint32_t(5)); }); });
(void)({ const Value t53610[] = {K2_27355, Q_27354, listed({listed({listed({Value((10.0 - (w_27369 / 2.0))), Value((h4_27368 - 6.4))}), listed({Value((10.0 - (w_27369 / 2.0))), Value(h4_27368)}), listed({Value((10.0 + (w_27369 / 2.0))), Value(h4_27368)}), listed({Value((10.0 + (w_27369 / 2.0))), Value((h4_27368 - 6.4))}), listed({Value((10.0 - (w_27369 / 2.0))), Value((h4_27368 - 6.4))})})}), D9_27359, Value(1.6)}; call(G.tube5_2371, undefined, t53610, uint32_t(5)); });
(void)({ const Value t53611[] = {K2_27355, P14_27350, Value(function(w3335, "", 2, {Value(w_27369), Value(h4_27368)}, 2))}; call(G.alive_1389, undefined, t53611, uint32_t(3)); });
(void)({ const Value t53612 = P14_27350; ({ const Value t53613[] = {Value(2.0), Value(0.0), Value(1.4), TX(236), Value(double(i32(num(i_27352)) & i32(3.0)))}; invoke(t53612, NM(387), SITE(34245), t53613, uint32_t(5)); }); });
(void)({ const Value t53614[] = {P14_27350, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_27352)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53614, uint32_t(5)); });
(void)({ const Value t53615[] = {P14_27350, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_27352, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2257, undefined, t53615, uint32_t(5)); });
}
} else {
if (less(k_27357, Value(0.56), 0)) {
{
(void)({ const Value t53616 = P14_27350; ({ const Value t53617[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t53616, NM(259), SITE(34246), t53617, uint32_t(5)); }); });
(void)({ const Value t53618 = P14_27350; ({ const Value t53619[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t53620 = P14_27350; ({ const Value t53621[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t53620, NM(375), SITE(34247), t53621, uint32_t(1)); }); })}; invoke(t53618, NM(129), SITE(34248), t53619, uint32_t(2)); }); });
(void)({ const Value t53622 = P14_27350; ({ const Value t53623[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t53622, NM(129), SITE(34249), t53623, uint32_t(2)); }); });
(void)({ const Value t53624 = P14_27350; ({ const Value t53625[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t53624, NM(259), SITE(34250), t53625, uint32_t(5)); }); });
(void)({ const Value t53626 = P14_27350; ({ const Value t53627[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t53628 = P14_27350; ({ const Value t53629[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t53628, NM(375), SITE(34251), t53629, uint32_t(1)); }); })}; invoke(t53626, NM(129), SITE(34252), t53627, uint32_t(2)); }); });
(void)({ const Value t53630 = P14_27350; ({ const Value t53631[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t53630, NM(129), SITE(34253), t53631, uint32_t(2)); }); });
(void)({ const Value t53632 = P14_27350; ({ const Value t53633[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_27352)) & i32(255.0))), made(SHAPE(435), {Value(1.0)})}; invoke(t53632, NM(380), SITE(34254), t53633, uint32_t(10)); }); });
(void)({ const Value t53634 = P14_27350; ({ const Value t53635[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_27352)) & i32(255.0))), made(SHAPE(435), {Value(1.0)})}; invoke(t53634, NM(380), SITE(34255), t53635, uint32_t(10)); }); });
Value h4_27375 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t53636[] = {K2_27355, Q_27354, listed({h4_27375}), get(G.NEON3_2366, NM(784), SITE(34256)), Value(1.7)}; call(G.tube5_2371, undefined, t53636, uint32_t(5)); });
(void)({ const Value t53637 = P14_27350; ({ const Value t53638[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t53637, NM(259), SITE(34257), t53638, uint32_t(5)); }); });
(void)({ const Value t53639 = P14_27350; ({ const Value t53640[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t53639, NM(259), SITE(34258), t53640, uint32_t(5)); }); });
(void)({ const Value t53641[] = {K2_27355, Q_27354, TX(2039), Value(17.6), Value(3.5), Value(0.95), get(G.NEON3_2366, NM(784), SITE(34259)), on13_27356}; call(G.neonText2_2372, undefined, t53641, uint32_t(8)); });
(void)({ const Value t53642 = P14_27350; ({ const Value t53643[] = {Value(15.0), Value(0.0), Value(1.1), TX(236), Value(1.0)}; invoke(t53642, NM(387), SITE(34260), t53643, uint32_t(5)); }); });
}
} else {
if (less(k_27357, Value(0.7), 0)) {
{
double n3_27376 = 5.0; double h4_27377 = (2.9 * n3_27376);
{ double e_27378 = 0.0;
for (; (e_27378 < n3_27376); (e_27378 = (e_27378 + 1.0))) {
{
(void)({ const Value t53645 = P14_27350; ({ const Value t53646[] = {Value(1.0), Value((e_27378 * 2.9)), Value(21.0), Value(2.9), ({ const Value t53647 = K2_27355; ({ const Value t53648[] = {({ const Value t53649 = K2_27355; ({ const Value t53650[] = {({ const Value t53651 = L2_27348; ({ const Value t53652[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t53651, NM(393), SITE(34261), t53652, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t53653 = L2_27348; ({ const Value t53654[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t53653, NM(84), SITE(34262), t53654, uint32_t(4)); }); }))))}; invoke(t53649, NM(360), SITE(34263), t53650, uint32_t(3)); }); })}; invoke(t53647, NM(359), SITE(34264), t53648, uint32_t(1)); }); })}; invoke(t53645, NM(259), SITE(34265), t53646, uint32_t(5)); }); });
(void)({ const Value t53655 = P14_27350; ({ const Value t53656[] = {Value(0.8), Value(((e_27378 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t53655, NM(259), SITE(34266), t53656, uint32_t(5)); }); });
if (truthy(e_27378)) {
{
{ double q2_27379 = 0.0;
for (; (q2_27379 < 6.0); (q2_27379 = (q2_27379 + 1.0))) {
if (less(({ const Value t53658[] = {i_27352, Value(e_27378), Value(q2_27379)}; call(G.hash_28, undefined, t53658, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t53659 = P14_27350; ({ const Value t53660[] = {listed({listed({Value((2.0 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_27379 * 3.5))), Value(((e_27378 * 2.9) + 0.1))})}), ({ Value t53662 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t53662, double(i32((num(({ const Value t53661[] = {i_27352, Value(e_27378), Value((q2_27379 + 9.0))}; call(G.hash_28, undefined, t53661, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t53659, NM(129), SITE(34267), t53660, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t53663 = P14_27350; ({ const Value t53664[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t53663, NM(259), SITE(34268), t53664, uint32_t(5)); }); });
(void)({ const Value t53665 = P14_27350; ({ const Value t53666[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_27377 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t53665, NM(259), SITE(34269), t53666, uint32_t(5)); }); });
(void)({ const Value t53667 = P14_27350; ({ const Value t53668[] = {Value(22.2), Value((h4_27377 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t53667, NM(259), SITE(34270), t53668, uint32_t(5)); }); });
(void)({ const Value t53669 = P14_27350; ({ const Value t53670[] = {TX(1451), Value(23.0), Value((h4_27377 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t53669, NM(60), SITE(34271), t53670, uint32_t(5)); }); });
}
} else {
if (less(k_27357, Value(0.82), 0)) {
{
(void)({ const Value t53671 = P14_27350; ({ const Value t53672[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t53671, NM(259), SITE(34272), t53672, uint32_t(5)); }); });
(void)({ const Value t53673 = P14_27350; ({ const Value t53674[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t53675 = K2_27355; ({ const Value t53676[] = {({ const Value t53677 = K2_27355; ({ const Value t53678[] = {get(L2_27348, NM(399), SITE(34273)), ({ const Value t53679 = L2_27348; ({ const Value t53680[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t53679, NM(393), SITE(34274), t53680, uint32_t(1)); }); }), Value(0.6)}; invoke(t53677, NM(360), SITE(34275), t53678, uint32_t(3)); }); })}; invoke(t53675, NM(359), SITE(34276), t53676, uint32_t(1)); }); })}; invoke(t53673, NM(129), SITE(34277), t53674, uint32_t(2)); }); });
(void)({ const Value t53681[] = {K2_27355, P14_27350, Value(function(w3337, "", 2, {L2_27348, d_27349, i_27352}, 2))}; call(G.alive_1389, undefined, t53681, uint32_t(3)); });
(void)({ const Value t53682[] = {P14_27350, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_27352)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53682, uint32_t(5)); });
(void)({ const Value t53683[] = {P14_27350, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_27352, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2257, undefined, t53683, uint32_t(5)); });
}
} else {
if (less(k_27357, Value(0.92), 0)) {
{
(void)({ const Value t53684 = P14_27350; ({ const Value t53685[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t53684, NM(259), SITE(34278), t53685, uint32_t(5)); }); });
{ double f3_27391 = 0.0;
for (; (f3_27391 < 2.0); (f3_27391 = (f3_27391 + 1.0))) {
{ double e_27392 = 0.0;
for (; (e_27392 < 5.0); (e_27392 = (e_27392 + 1.0))) {
{
(void)({ const Value t53688 = P14_27350; ({ const Value t53689[] = {Value((0.8 + (e_27392 * 3.9))), Value(((f3_27391 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t53690 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t53690, double(i32(num(i_27352)) & i32(1.0))); })}; invoke(t53688, NM(259), SITE(34279), t53689, uint32_t(5)); }); });
(void)({ const Value t53691 = P14_27350; ({ const Value t53692[] = {Value((2.2 + (e_27392 * 3.9))), Value(((f3_27391 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t53694 = ({ double t53693 = (double(i32(num(i_27352)) & i32(127.0)) * 9.0); (t53693 + (f3_27391 * 5.0)); }); (t53694 + e_27392); }))}; invoke(t53691, NM(380), SITE(34280), t53692, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t53695 = P14_27350; ({ const Value t53696[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t53695, NM(259), SITE(34281), t53696, uint32_t(5)); }); });
(void)({ const Value t53697 = P14_27350; ({ const Value t53698[] = {({ const Value t53699 = global(NM(319), SITE(34282)); ({ const Value t53700[] = {made(SHAPE(14), {Value(20.0)}), Value(function(w3339, "", 2, {}, 2))}; invoke(t53699, NM(320), SITE(34283), t53700, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t53697, NM(372), SITE(34284), t53698, uint32_t(3)); }); });
(void)({ const Value t53701 = P14_27350; ({ const Value t53702[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t53701, NM(259), SITE(34285), t53702, uint32_t(5)); }); });
(void)({ const Value t53703 = P14_27350; ({ const Value t53704[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t53703, NM(259), SITE(34286), t53704, uint32_t(5)); }); });
(void)({ const Value t53705 = P14_27350; ({ const Value t53706[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t53705, NM(259), SITE(34287), t53706, uint32_t(5)); }); });
(void)({ const Value t53707[] = {K2_27355, Q_27354, TX(1996), Value(21.4), Value(8.6), Value(1.0), C3_27358, on13_27356}; call(G.neonText2_2372, undefined, t53707, uint32_t(8)); });
(void)({ const Value t53708[] = {K2_27355, Q_27354, (less(({ const Value t53709[] = {Value(5.0)}; call(r_27351, undefined, t53709, uint32_t(1)); }), Value(0.5), 0) ? TX(2040) : TX(2041)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON3_2366, NM(278), SITE(34288))}; call(G.neonText2_2372, undefined, t53708, uint32_t(7)); });
}
} else {
{
(void)({ const Value t53710 = P14_27350; ({ const Value t53711[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t53710, NM(259), SITE(34289), t53711, uint32_t(5)); }); });
{ double e_27395 = 0.0;
for (; (e_27395 < 5.0); (e_27395 = (e_27395 + 1.0))) {
(void)({ const Value t53713 = P14_27350; ({ const Value t53714[] = {Value((2.0 + (e_27395 * 4.4))), Value(0.2), Value(1.3), TX(236), Value(e_27395)}; invoke(t53713, NM(387), SITE(34290), t53714, uint32_t(5)); }); });
} }
(void)({ const Value t53715[] = {P14_27350, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_27352)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53715, uint32_t(5)); });
(void)({ const Value t53716[] = {P14_27350, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_27352, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2257, undefined, t53716, uint32_t(5)); });
(void)({ const Value t53717[] = {P14_27350, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_27352, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2257, undefined, t53717, uint32_t(5)); });
(void)({ const Value t53718 = P14_27350; ({ const Value t53719[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t53718, NM(259), SITE(34291), t53719, uint32_t(5)); }); });
(void)({ const Value t53720[] = {K2_27355, P14_27350, Value(function(w3340, "", 2, {i_27352}, 2))}; call(G.alive_1389, undefined, t53720, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 78007
Value w3346(const Call& c) { (void)c;     Value v_27419 = c[0]; 
return Value((num(v_27419) * 0.8));
}
// function 82610
Value w3398(const Call& c) { (void)c;   const double Xa_27788 = num(c.fn->held_()[0]); const Value Xb_27789 = c.fn->held_()[1];  Value q3_27803 = c[0]; 
return Value((((equal(get(q3_27803, NM(9), SITE(34908)), TX(253)) && !truthy(get(q3_27803, NM(1123), SITE(34909)))) && less(get(q3_27803, NM(85), SITE(34910)), Value(Xa_27788), 1)) && less(get(q3_27803, NM(283), SITE(34911)), Xb_27789, 0)));
}
// X 84961
Value w3445(const Call& c) { (void)c;   const Value P14_28041 = c.fn->held_()[0];  Value a2_28075 = c[0]; 
return ({ const Value t55289 = P14_28041; ({ const Value t55290[] = {a2_28075}; invoke(t55289, NM(300), SITE(35252), t55290, uint32_t(1)); }); });
}
// hut5 84987
Value w3452(const Call& c) { Globals& G = *now_; (void)c;     Value K_28104 = c[0]; Value x_28105 = c[1]; Value y_28106 = c[2]; Value m3_28107 = c[3]; const Value t55342 = c[4]; needObject(t55342); Value i_28108 = get(t55342, NM(302), SITE(35292)); Value n3_28109 = get(t55342, NM(304), SITE(35293)); Value lit6_28110 = get(t55342, NM(351), SITE(35294)); Value z_28111 = get(t55342, NM(298), SITE(35295)); 
Value P14_28112 = ({ const Value t55343[] = {K_28104, x_28105, y_28106, m3_28107, ({ const Value t55344 = K_28104; ({ const Value t55345[] = {({ const Value t55346 = K_28104; ({ const Value t55347[] = {({ const Value t55348 = K_28104; ({ const Value t55349[] = {get(get(K_28104, NM(97), SITE(35296)), NM(287), SITE(35297)), G.BLACK14_2620, Value(0.5)}; invoke(t55348, NM(360), SITE(35298), t55349, uint32_t(3)); }); }), get(get(K_28104, NM(97), SITE(35299)), NM(399), SITE(35300)), ({ const Value t55350 = K_28104; ({ const Value t55351[] = {z_28111}; invoke(t55350, NM(415), SITE(35301), t55351, uint32_t(1)); }); })}; invoke(t55346, NM(360), SITE(35302), t55347, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t55352 = K_28104; ({ const Value t55353[] = {z_28111}; invoke(t55352, NM(415), SITE(35303), t55353, uint32_t(1)); }); })))))}; invoke(t55344, NM(359), SITE(35304), t55345, uint32_t(2)); }); })}; call(G.pen5_2369, undefined, t55343, uint32_t(5)); }); Value mat5_28113 = Value(function(w3453, "mat5", 1, {K_28104, z_28111}, 2)); Value h4_28114 = ({ const Value t55354[] = {get(get(K_28104, NM(308), SITE(35305)), NM(296), SITE(35306)), Value(765.0), i_28108}; call(G.hash_28, undefined, t55354, uint32_t(3)); });
(void)({ Value t55356 = get(K_28104, NM(127), SITE(35308)); ({ const Value t55355 = get(P14_28112, NM(365), SITE(35307)); set(t55356, NM(146), t55355, SITE(35309)); t55355; }); });
(void)({ const double t55357 = 0.7; set(get(K_28104, NM(127), SITE(35310)), NM(147), Value(t55357), SITE(35311)); t55357; });
{ double e_28116 = 0.0;
for (; ({ double t55359 = e_28116; (t55359 < (1.0 + double(i32((num(h4_28114) * 3.0)) | i32(0.0)))); }); (e_28116 = (e_28116 + 1.0))) {
if (less(({ const Value t55360[] = {i_28108, Value(e_28116), n3_28109}; call(G.hash_28, undefined, t55360, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t55361[] = {K_28104, P14_28112, mat5_28113, Value(({ double t55362 = (num(i_28108) * 5.0); (t55362 + e_28116); })), made(SHAPE(536), {Value((e_28116 * 6.4)), lit6_28110})}; call(G.rondavel_5717, undefined, t55361, uint32_t(5)); });
 } else { (void)({ const Value t55363[] = {K_28104, P14_28112, mat5_28113, Value(({ double t55364 = (num(i_28108) * 5.0); (t55364 + e_28116); })), made(SHAPE(537), {Value(((e_28116 * 6.4) - 2.0)), Value(5.6), lit6_28110, Value(false)})}; call(G.tinhouse_5718, undefined, t55363, uint32_t(5)); });
 }
} }
return undefined;
}
// oldhouse 86440
Value f3537(Value K_28840, Value P14_28841, Value r_28842, Value mat5_28843, double i_28844, double W6_28845, double X_28846) { Globals& G = *now_; 
const Value t56715 = K_28840; needObject(t56715); Value L2_28847 = get(t56715, NM(97), SITE(36203)); bool big3_28848 = less(get(P14_28841, NM(361), SITE(36204)), Value(5.0), 1); double w_28849 = (W6_28845 + 0.03); double t_28850 = Jmod((Jmod(num(get(get(K_28840, NM(310), SITE(36205)), NM(89), SITE(36206))), 24.0) + 24.0), 24.0); bool open10_28851 = ((t_28850 > 6.5) && less(Value(t_28850), add(Value(21.6), ({ const Value t56716[] = {Value(5.0)}; call(r_28842, undefined, t56716, uint32_t(1)); })), 0)); double kind3_28852 = (less(({ const Value t56719[] = {Value(1.0)}; call(r_28842, undefined, t56719, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t56718[] = {Value(1.0)}; call(r_28842, undefined, t56718, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t56717[] = {Value(1.0)}; call(r_28842, undefined, t56717, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_28853 = ({ const Value t56720[] = {({ Value t56722 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t56722, double(i32((num(({ const Value t56721[] = {Value(2.0)}; call(r_28842, undefined, t56721, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56720, uint32_t(1)); }); Value tile_28854 = ({ const Value t56723[] = {({ Value t56725 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t56725, double(i32((num(({ const Value t56724[] = {Value(3.0)}; call(r_28842, undefined, t56724, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56723, uint32_t(1)); });

if ((kind3_28852 == 0.0)) {
{
Value wall4_28864 = ({ const Value t56726[] = {({ Value t56728 = G.OCHRE_2721; element(t56728, double(i32((num(({ const Value t56727[] = {Value(4.0)}; call(r_28842, undefined, t56727, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56726, uint32_t(1)); });
(void)({ const Value t56729 = P14_28841; ({ const Value t56730[] = {Value(0.0), Value(0.0), Value(w_28849), Value(6.3), wall4_28864}; invoke(t56729, NM(259), SITE(36207), t56730, uint32_t(5)); }); });
(void)f3538(0.5, (w_28849 - 0.5), 2.6, P14_28841, open10_28851, K_28840, L2_28847, wood4_28853, i_28844, mat5_28843, big3_28848, r_28842, X_28846, w_28849);
(void)({ const Value t56731 = P14_28841; ({ const Value t56732[] = {Value((-0.05)), Value(2.95), Value((w_28849 + 0.1)), Value(0.3), wood4_28853}; invoke(t56731, NM(259), SITE(36208), t56732, uint32_t(5)); }); });
(void)f3536(K_28840, P14_28841, 0.0, w_28849, 3.15, 0.55, 0.5, tile_28854, false);
(void)({ const Value t56733[] = {K_28840, P14_28841, Value((w_28849 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_28853, ({ const Value t56734[] = {Value(20.0)}; call(r_28842, undefined, t56734, uint32_t(1)); }), Value(big3_28848)}; call(G.louvre_2725, undefined, t56733, uint32_t(9)); });
(void)({ const Value t56735[] = {K_28840, P14_28841, Value((w_28849 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_28853, ({ const Value t56736[] = {Value(21.0)}; call(r_28842, undefined, t56736, uint32_t(1)); }), Value(big3_28848)}; call(G.louvre_2725, undefined, t56735, uint32_t(9)); });
if (less(({ const Value t56737[] = {Value(6.0)}; call(r_28842, undefined, t56737, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t56738 = P14_28841; ({ const Value t56739[] = {Value(0.2), Value(3.8), Value((w_28849 - 0.4)), Value(0.12), wood4_28853}; invoke(t56738, NM(259), SITE(36209), t56739, uint32_t(5)); }); });
(void)({ const Value t56740 = P14_28841; ({ const Value t56741[] = {({ Arr* t56742 = array(2); t56742->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28849 - 0.2)), Value(4.55)})})); spread(t56742, ({ const Value t56743 = global(NM(319), SITE(36210)); ({ const Value t56744[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w3540, "", 2, {Value(w_28849)}, 2))}; invoke(t56743, NM(320), SITE(36211), t56744, uint32_t(2)); }); })); Value{t56742}; }), wood4_28853, Value(0.9)}; invoke(t56740, NM(372), SITE(36212), t56741, uint32_t(3)); }); });
}
}
(void)f3536(K_28840, P14_28841, 0.0, w_28849, 6.2, 1.9, 0.55, tile_28854, big3_28848);
if (less(({ const Value t56745[] = {Value(7.0)}; call(r_28842, undefined, t56745, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t56746[] = {K_28840, P14_28841, Value((less(({ const Value t56747[] = {Value(8.0)}; call(r_28842, undefined, t56747, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28849 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28844) & i32(63.0))), mat5_28843}; call(G.bougain_2723, undefined, t56746, uint32_t(8)); });
}
{ double e_28867 = 0.0;
for (; (e_28867 < 3.0); (e_28867 = (e_28867 + 1.0))) {
if (less(({ const Value t56749[] = {Value(i_28844), Value(e_28867), Value(9.0)}; call(G.hash_28, undefined, t56749, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56750[] = {K_28840, P14_28841, Value((w_28849 * (0.2 + (0.3 * e_28867)))), Value(2.55), ({ Value t56752 = G.NEON2_1561; element(t56752, ({ Value t56751 = G.SILK_2722; element(t56751, Jmod(double(i32((i_28844 + e_28867)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2724, undefined, t56750, uint32_t(5)); });
}
} }
if ((big3_28848 && less(({ const Value t56753[] = {Value(9.0)}; call(r_28842, undefined, t56753, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t56754 = P14_28841; ({ const Value t56755[] = {Value((w_28849 * 0.28)), Value(3.36), Value((w_28849 * 0.44)), Value(0.5), ({ const Value t56756[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28843, undefined, t56756, uint32_t(1)); })}; invoke(t56754, NM(259), SITE(36213), t56755, uint32_t(5)); }); });
(void)({ const Value t56757 = P14_28841; ({ const Value t56758[] = {({ Value t56760 = listed({TX(2091), TX(2092), TX(2093), TX(2094), TX(662), TX(2095)}); element(t56760, double(i32((num(({ const Value t56759[] = {Value(10.0)}; call(r_28842, undefined, t56759, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28849 / 2.0)), Value(3.46), Value(0.36), ({ const Value t56761 = K_28840; ({ const Value t56762[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t56761, NM(359), SITE(36214), t56762, uint32_t(2)); }); })}; invoke(t56757, NM(60), SITE(36215), t56758, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28852 == 1.0)) {
{
Value wall4_28868 = ({ const Value t56763[] = {({ Value t56765 = G.WASH_1606; element(t56765, double(i32((num(({ const Value t56764[] = {Value(4.0)}; call(r_28842, undefined, t56764, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56763, uint32_t(1)); }); Value pale2_28869 = ({ const Value t56766[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28843, undefined, t56766, uint32_t(1)); }); Value sh2_28870 = ({ const Value t56767[] = {({ Value t56769 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(92.0), Value(120.0), Value(78.0)})}); element(t56769, double(i32((num(({ const Value t56768[] = {Value(5.0)}; call(r_28842, undefined, t56768, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56767, uint32_t(1)); });
(void)({ const Value t56770 = P14_28841; ({ const Value t56771[] = {Value(0.0), Value(0.0), Value(w_28849), Value(8.1), wall4_28868}; invoke(t56770, NM(259), SITE(36216), t56771, uint32_t(5)); }); });
(void)f3538(0.7, (w_28849 - 0.7), 2.7, P14_28841, open10_28851, K_28840, L2_28847, wood4_28853, i_28844, mat5_28843, big3_28848, r_28842, X_28846, w_28849);
(void)({ const Value t56772 = P14_28841; ({ const Value t56773[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28849 / 2.0)), Value(3.4)}), listed({Value((w_28849 - 0.5)), Value(3.3), Value((w_28849 - 0.45)), Value(2.6)}), listed({Value((w_28849 - 0.45)), Value(0.0)}), listed({Value(w_28849), Value(0.0)}), listed({Value(w_28849), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_28868}; invoke(t56772, NM(596), SITE(36217), t56773, uint32_t(2)); }); });
(void)({ const Value t56774 = P14_28841; ({ const Value t56775[] = {Value((-0.05)), Value(3.65), Value((w_28849 + 0.1)), Value(0.25), pale2_28869}; invoke(t56774, NM(259), SITE(36218), t56775, uint32_t(5)); }); });
{ double e_28871 = 0.0;
for (; (e_28871 < 3.0); (e_28871 = (e_28871 + 1.0))) {
{
double a2_28872 = (w_28849 * (0.13 + (0.27 * e_28871))); Value q2_28873 = ({ const Value t56777[] = {Value((20.0 + e_28871))}; call(r_28842, undefined, t56777, uint32_t(1)); });
(void)({ const Value t56778 = P14_28841; ({ const Value t56779[] = {Value(a2_28872), Value(4.0), Value((w_28849 * 0.2)), Value(0.7), ({ const Value t56780[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28844, 3.0) + ((Jmod(i_28844, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28843, undefined, t56780, uint32_t(1)); })}; invoke(t56778, NM(259), SITE(36219), t56779, uint32_t(5)); }); });
(void)({ const Value t56781 = P14_28841; ({ const Value t56782[] = {listed({listed({Value(a2_28872), Value(4.7)}), listed({Value(a2_28872), Value(6.3)}), listed({Value(a2_28872), Value(6.95), Value((a2_28872 + (w_28849 * 0.1))), Value(7.0)}), listed({Value((a2_28872 + (w_28849 * 0.2))), Value(6.95), Value((a2_28872 + (w_28849 * 0.2))), Value(6.3)}), listed({Value((a2_28872 + (w_28849 * 0.2))), Value(4.7)})}), (less(q2_28873, Value(0.5), 0) ? ({ const Value t56783[] = {K_28840, Value((num(q2_28873) * 2.0))}; call(G.pane2_1565, undefined, t56783, uint32_t(2)); }) : sh2_28870)}; invoke(t56781, NM(596), SITE(36220), t56782, uint32_t(2)); }); });
if (big3_28848) {
(void)({ const Value t56784 = P14_28841; ({ const Value t56785[] = {({ Arr* t56786 = array(2); t56786->push(listed({listed({Value((a2_28872 + (w_28849 * 0.1))), Value(4.7)}), listed({Value((a2_28872 + (w_28849 * 0.1))), Value(7.0)})})); spread(t56786, (less(q2_28873, Value(0.5), 0) ? Value(array()) : ({ const Value t56787 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t56788[] = {Value(function(w3541, "", 1, {Value(a2_28872), Value(w_28849)}, 2))}; invoke(t56787, NM(41), SITE(36221), t56788, uint32_t(1)); }); }))); Value{t56786}; }), ({ const Value t56789[] = {K_28840, Value(0.28)}; call(G.shade6_2705, undefined, t56789, uint32_t(2)); }), Value(0.6)}; invoke(t56784, NM(372), SITE(36222), t56785, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t56790 = P14_28841; ({ const Value t56791[] = {Value((-0.12)), Value(7.95), Value((w_28849 + 0.24)), Value(0.4), pale2_28869}; invoke(t56790, NM(259), SITE(36223), t56791, uint32_t(5)); }); });
if (less(({ const Value t56792[] = {Value(6.0)}; call(r_28842, undefined, t56792, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t56793 = P14_28841; ({ const Value t56794[] = {listed({listed({Value((w_28849 * 0.2)), Value(8.35)}), listed({Value((w_28849 * 0.3)), Value(9.3), Value((w_28849 / 2.0)), Value(9.4)}), listed({Value((w_28849 * 0.7)), Value(9.3), Value((w_28849 * 0.8)), Value(8.35)})}), wall4_28868}; invoke(t56793, NM(596), SITE(36224), t56794, uint32_t(2)); }); });
} else {
{
(void)({ const Value t56795 = P14_28841; ({ const Value t56796[] = {Value(0.0), Value(8.35), Value(w_28849), Value(0.7), wall4_28868}; invoke(t56795, NM(259), SITE(36225), t56796, uint32_t(5)); }); });
{ double e_28875 = 0.0;
for (; (e_28875 < 5.0); (e_28875 = (e_28875 + 1.0))) {
(void)({ const Value t56798 = P14_28841; ({ const Value t56799[] = {Value((0.3 + ((e_28875 * (w_28849 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28869, Value(false)}; invoke(t56798, NM(259), SITE(36226), t56799, uint32_t(6)); }); });
} }
}
}
(void)f3536(K_28840, P14_28841, 0.1, (w_28849 - 0.2), 8.6, 1.1, 0.0, tile_28854, false);
if (less(({ const Value t56800[] = {Value(7.0)}; call(r_28842, undefined, t56800, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28876 = ({ Value t56801 = G.NEON2_1561; element(t56801, element(G.SILK_2722, (Jmod(i_28844, 6.0) + ((Jmod(i_28844, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t56802(listed({Value(0.45), Value((w_28849 - 0.45))})); t56802.next();) { Value d_28877 = t56802.now();
(void)({ const Value t56803[] = {K_28840, P14_28841, d_28877, Value(2.4), q2_28876, Value(0.34)}; call(G.silk_2724, undefined, t56803, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28852 == 2.0)) {
{
(void)({ const Value t56804 = P14_28841; ({ const Value t56805[] = {Value(0.0), Value(0.0), Value(w_28849), Value(2.9), ({ const Value t56806[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28843, undefined, t56806, uint32_t(1)); })}; invoke(t56804, NM(259), SITE(36227), t56805, uint32_t(5)); }); });
(void)f3538(0.4, (w_28849 - 0.4), 2.3, P14_28841, open10_28851, K_28840, L2_28847, wood4_28853, i_28844, mat5_28843, big3_28848, r_28842, X_28846, w_28849);
(void)f3536(K_28840, P14_28841, (-0.1), (w_28849 + 0.2), 2.75, 2.2, 0.7, ({ const Value t56807[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28843, undefined, t56807, uint32_t(1)); }), big3_28848);
if (big3_28848) {
{ double e_28878 = 0.0;
for (; (e_28878 < 4.0); (e_28878 = (e_28878 + 1.0))) {
(void)({ const Value t56809 = P14_28841; ({ const Value t56810[] = {({ const Value t56811[] = {Value(((i_28844 * 3.0) + e_28878)), Value((w_28849 * (0.2 + (0.22 * e_28878)))), Value((3.4 + (1.1 * num(({ const Value t56812[] = {Value(i_28844), Value(e_28878)}; call(G.hash_28, undefined, t56812, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t56811, uint32_t(7)); }), ({ const Value t56813[] = {listed({Value(110.0), Value(124.0), Value(76.0)})}; call(mat5_28843, undefined, t56813, uint32_t(1)); }), Value(false)}; invoke(t56809, NM(129), SITE(36228), t56810, uint32_t(3)); }); });
} }
}
{ double e_28879 = 0.0;
for (; (e_28879 < 2.0); (e_28879 = (e_28879 + 1.0))) {
(void)({ const Value t56815[] = {K_28840, P14_28841, Value((w_28849 * (0.3 + (0.4 * e_28879)))), Value(2.35), ({ Value t56817 = G.NEON2_1561; element(t56817, ({ Value t56816 = G.SILK_2722; element(t56816, Jmod(double(i32((i_28844 + e_28879)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2724, undefined, t56815, uint32_t(5)); });
} }
(void)({ const Value t56818 = P14_28841; ({ const Value t56819[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_28853}; invoke(t56818, NM(259), SITE(36229), t56819, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t56820 = P14_28841; ({ const Value t56821[] = {Value(0.0), Value(0.0), Value(w_28849), Value(7.4), ({ const Value t56822[] = {({ Value t56824 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t56824, double(i32((num(({ const Value t56823[] = {Value(30.0)}; call(r_28842, undefined, t56823, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28843, undefined, t56822, uint32_t(1)); })}; invoke(t56820, NM(259), SITE(36230), t56821, uint32_t(5)); }); });
(void)({ const Value t56825 = P14_28841; ({ const Value t56826[] = {Value(0.0), Value(7.3), Value(w_28849), Value(0.5), ({ const Value t56827[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28843, undefined, t56827, uint32_t(1)); })}; invoke(t56825, NM(259), SITE(36231), t56826, uint32_t(5)); }); });
(void)({ const Value t56828 = P14_28841; ({ const Value t56829[] = {Value(0.1), Value(3.6), Value((w_28849 - 0.2)), Value(0.3), ({ const Value t56830[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28843, undefined, t56830, uint32_t(1)); })}; invoke(t56828, NM(259), SITE(36232), t56829, uint32_t(5)); }); });
Value sh2_28880 = ({ const Value t56831[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28843, undefined, t56831, uint32_t(1)); });
{ double e_28881 = 0.0;
for (; (e_28881 < 2.0); (e_28881 = (e_28881 + 1.0))) {
{
(void)({ const Value t56833[] = {K_28840, P14_28841, Value((w_28849 * (0.22 + (0.42 * e_28881)))), Value(4.4), Value(0.75), Value(2.0), sh2_28880, ({ const Value t56834[] = {Value((20.0 + e_28881))}; call(r_28842, undefined, t56834, uint32_t(1)); }), Value(big3_28848)}; call(G.louvre_2725, undefined, t56833, uint32_t(9)); });
(void)({ const Value t56835[] = {K_28840, P14_28841, Value((w_28849 * (0.22 + (0.42 * e_28881)))), Value(0.9), Value(0.75), Value(1.9), sh2_28880, ({ const Value t56836[] = {Value((23.0 + e_28881))}; call(r_28842, undefined, t56836, uint32_t(1)); }), Value(big3_28848)}; call(G.louvre_2725, undefined, t56835, uint32_t(9)); });
}
} }
(void)f3536(K_28840, P14_28841, 0.3, (w_28849 - 0.6), 7.8, 1.3, 0.1, tile_28854, big3_28848);
if (less(({ const Value t56837[] = {Value(27.0)}; call(r_28842, undefined, t56837, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t56838[] = {K_28840, P14_28841, Value((less(({ const Value t56839[] = {Value(28.0)}; call(r_28842, undefined, t56839, uint32_t(1)); }), Value(0.6), 0) ? (w_28849 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t56840[] = {Value(29.0)}; call(r_28842, undefined, t56840, uint32_t(1)); }))))), Value(4.0), ({ const Value t56841[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; call(mat5_28843, undefined, t56841, uint32_t(1)); })}; call(G.plant_1610, undefined, t56838, uint32_t(6)); });
} else {
if (less(({ const Value t56842[] = {Value(28.0)}; call(r_28842, undefined, t56842, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t56843[] = {K_28840, P14_28841, Value((w_28849 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28844) & i32(63.0))), mat5_28843}; call(G.bougain_2723, undefined, t56843, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// capehouse 88065
Value f3582(Value K_29259, Value P14_29260, Value mat5_29261, Value r_29262, double w_29263, double kind3_29264) { Globals& G = *now_; 
Value white2_29265 = ({ const Value t57582[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29261, undefined, t57582, uint32_t(1)); }); Value th_29266 = ({ const Value t57583[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29261, undefined, t57583, uint32_t(1)); }); Value sh2_29267 = ({ const Value t57584[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29261, undefined, t57584, uint32_t(1)); }); bool big3_29268 = less(get(P14_29260, NM(361), SITE(36670)), Value(3.0), 1);
(void)({ const Value t57585 = P14_29260; ({ const Value t57586[] = {Value(((-w_29263) / 2.0)), Value(0.0), Value(w_29263), Value(3.2), white2_29265}; invoke(t57585, NM(259), SITE(36671), t57586, uint32_t(5)); }); });
(void)({ const Value t57587 = P14_29260; ({ const Value t57588[] = {listed({listed({Value((((-w_29263) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29263) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29263 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29263 / 2.0) + 0.4)), Value(3.0)})}), th_29266}; invoke(t57587, NM(129), SITE(36672), t57588, uint32_t(2)); }); });
Value G14_29269 = ((kind3_29264 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29264 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t57589(listed({Value((-1.0)), Value(1.0)})); t57589.next();) { Value d_29271 = t57589.now();
(void)({ const Value t57590 = P14_29260; ({ const Value t57591[] = {listed({listed({Value(((num(d_29271) * w_29263) / 2.0)), Value(0.0)}), listed({Value(((num(d_29271) * w_29263) / 2.0)), Value(3.2)}), listed({Value((num(d_29271) * ((w_29263 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29271) * ((w_29263 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29271) * ((w_29263 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29271) * ((w_29263 / 2.0) - 1.2))), Value(3.0)})}), white2_29265}; invoke(t57590, NM(129), SITE(36673), t57591, uint32_t(2)); }); });
}
(void)({ const Value t57592 = P14_29260; ({ const Value t57593[] = {G14_29269, white2_29265}; invoke(t57592, NM(129), SITE(36674), t57593, uint32_t(2)); }); });
(void)({ const Value t57594 = P14_29260; ({ const Value t57595[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t57596[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29261, undefined, t57596, uint32_t(1)); })}; invoke(t57594, NM(259), SITE(36675), t57595, uint32_t(5)); }); });
(void)({ const Value t57597 = P14_29260; ({ const Value t57598[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t57599[] = {K_29259, ({ const Value t57600[] = {Value(40.0)}; call(r_29262, undefined, t57600, uint32_t(1)); })}; call(G.pane2_1565, undefined, t57599, uint32_t(2)); })}; invoke(t57597, NM(259), SITE(36676), t57598, uint32_t(5)); }); });
double nw_29270 = std::floor((((w_29263 / 2.0) - 3.4) / 2.4));
for (Walk t57601(listed({Value((-1.0)), Value(1.0)})); t57601.next();) { Value d_29272 = t57601.now();
{ double e_29273 = 0.0;
for (; (e_29273 < nw_29270); (e_29273 = (e_29273 + 1.0))) {
{
double x_29274 = (num(d_29272) * (4.0 + (e_29273 * 2.4)));
(void)({ const Value t57603 = P14_29260; ({ const Value t57604[] = {Value((x_29274 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t57605[] = {K_29259, ({ const Value t57606[] = {Value(({ double t57607 = (41.0 + e_29273); (t57607 + (less(d_29272, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_29262, undefined, t57606, uint32_t(1)); })}; call(G.pane2_1565, undefined, t57605, uint32_t(2)); })}; invoke(t57603, NM(259), SITE(36677), t57604, uint32_t(5)); }); });
if (big3_29268) {
{
(void)({ const Value t57608 = P14_29260; ({ const Value t57609[] = {Value((x_29274 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh2_29267}; invoke(t57608, NM(259), SITE(36678), t57609, uint32_t(5)); }); });
(void)({ const Value t57610 = P14_29260; ({ const Value t57611[] = {Value((x_29274 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh2_29267}; invoke(t57610, NM(259), SITE(36679), t57611, uint32_t(5)); }); });
(void)({ const Value t57612 = P14_29260; ({ const Value t57613[] = {listed({listed({listed({Value(x_29274), Value(1.0)}), listed({Value(x_29274), Value(2.5)})}), listed({listed({Value((x_29274 - 0.5)), Value(1.75)}), listed({Value((x_29274 + 0.5)), Value(1.75)})})}), white2_29265, Value(0.7)}; invoke(t57612, NM(372), SITE(36680), t57613, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t57614 = P14_29260; ({ const Value t57615[] = {Value((((-w_29263) / 2.0) - 0.8)), Value(0.0), Value((w_29263 + 1.6)), Value(0.3), ({ const Value t57616[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29261, undefined, t57616, uint32_t(1)); })}; invoke(t57614, NM(259), SITE(36681), t57615, uint32_t(5)); }); });
return undefined;
}
// r 92341
Value f3634(double e_29746, Value world_29732, Value n3_29719, Box* i_29739) { Globals& G = *now_; 
return ({ const Value t58674[] = {get(world_29732, NM(296), SITE(37273)), Value(((1700.0 + e_29746) + (num(n3_29719) * 11.0))), i_29739->v}; call(G.hash_28, undefined, t58674, uint32_t(3)); });
}
// hotel2 94057
Value f3664(Value K_29986, Value P14_29987, Value r_29988, Value mat5_29989, Value i_29990, Value G14_29991, Value X_29992) { Globals& G = *now_; 
const Value t59060 = K_29986; needObject(t59060); Value L2_29993 = get(t59060, NM(97), SITE(37560)); double fl_29994 = (2.0 + double(i32((num(({ const Value t59061[] = {Value(1.0)}; call(r_29988, undefined, t59061, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29995 = 3.1; double y02_29996 = 4.0; double top2_29997 = (y02_29996 + (fl_29994 * h4_29995)); double a2_29998 = 0.7; double w_29999 = ({ double t59063 = (num(G14_29991) - 1.6); (t59063 - (2.4 * num(({ const Value t59062[] = {Value(2.0)}; call(r_29988, undefined, t59062, uint32_t(1)); })))); }); double mid__30000 = (a2_29998 + (w_29999 / 2.0)); double kind3_30001 = double(i32((num(({ const Value t59064[] = {Value(3.0)}; call(r_29988, undefined, t59064, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_30002 = ({ const Value t59065[] = {({ Value t59067 = G.PASTEL_2864; element(t59067, double(i32((num(({ const Value t59066[] = {Value(4.0)}; call(r_29988, undefined, t59066, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29989, undefined, t59065, uint32_t(1)); }); Value trim_30003 = ({ const Value t59068[] = {({ Value t59070 = G.TRIM_2865; element(t59070, double(i32((num(({ const Value t59069[] = {Value(5.0)}; call(r_29988, undefined, t59069, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29989, undefined, t59068, uint32_t(1)); }); Value pale2_30004 = ({ const Value t59071[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29989, undefined, t59071, uint32_t(1)); }); Value col_30005 = ({ Value t59074 = G.NEON2_1561; element(t59074, ({ Value t59073 = G.TUBES_2866; element(t59073, double(i32((num(({ const Value t59072[] = {Value(6.0)}; call(r_29988, undefined, t59072, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_30006 = ({ Value t59077 = G.NEON2_1561; element(t59077, ({ Value t59076 = G.TUBES_2866; element(t59076, double(i32((num(({ const Value t59075[] = {Value(7.0)}; call(r_29988, undefined, t59075, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_30007 = ({ Value t59079 = G.HOTELS_2920; element(t59079, Jmod((Jmod(({ double t59078 = (num(i_29990) * 5.0); (t59078 + double(i32(num(get(get(K_29986, NM(308), SITE(37561)), NM(296), SITE(37562)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_30008 = less(get(P14_29987, NM(361), SITE(37563)), Value(4.0), 1); bool vert_30009 = ((kind3_30001 == 2.0) || ((!(kind3_30001 == 1.0) && less(lengthOf(name_30007, SITE(37564)), Value(8.0), 0)) && less(({ const Value t59080[] = {Value(15.0)}; call(r_29988, undefined, t59080, uint32_t(1)); }), Value(0.6), 0))); Value sign4_30010 = ({ const Value t59081 = K_29986; ({ const Value t59082[] = {({ const Value t59083 = col_30005; ({ const Value t59084[] = {Value(function(w3665, "", 1, {}, 2))}; invoke(t59083, NM(41), SITE(37565), t59084, uint32_t(1)); }); }), col_30005, ({ const Value t59085[] = {get(L2_29993, NM(79), SITE(37566)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t59085, uint32_t(3)); })}; invoke(t59081, NM(360), SITE(37567), t59082, uint32_t(3)); }); }); double W6_30011 = ((kind3_30001 == 2.0) ? (w_29999 * 0.3) : (w_29999 * 0.26)); bool night10_30012 = less(get(L2_29993, NM(79), SITE(37568)), Value(0.01), 1);
if ((kind3_30001 == 1.0)) {
(void)({ const Value t59086 = P14_29987; ({ const Value t59087[] = {listed({listed({Value(a2_29998), Value(0.0)}), listed({Value(a2_29998), Value(top2_29997)}), listed({Value(((a2_29998 + w_29999) - 2.4)), Value(top2_29997)}), listed({Value((a2_29998 + w_29999)), Value(top2_29997), Value((a2_29998 + w_29999)), Value((top2_29997 - 2.4))}), listed({Value((a2_29998 + w_29999)), Value(0.0)})}), wall4_30002}; invoke(t59086, NM(596), SITE(37569), t59087, uint32_t(2)); }); });
} else {
(void)({ const Value t59088 = P14_29987; ({ const Value t59089[] = {Value(a2_29998), Value(0.0), Value(w_29999), Value(top2_29997), wall4_30002}; invoke(t59088, NM(259), SITE(37570), t59089, uint32_t(5)); }); });
}
double cx_30013 = ((kind3_30001 == 2.0) ? ((a2_29998 + (W6_30011 / 2.0)) + 0.6) : mid__30000); double H5_30014 = ((kind3_30001 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t59090[] = {Value(9.0)}; call(r_29988, undefined, t59090, uint32_t(1)); })))));
(void)({ const Value t59091 = P14_29987; ({ const Value t59092[] = {Value((a2_29998 - 0.1)), Value((top2_29997 - 0.15)), Value((w_29999 + ((kind3_30001 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_30003}; invoke(t59091, NM(259), SITE(37571), t59092, uint32_t(5)); }); });
if (!(kind3_30001 == 1.0)) {
{
(void)({ const Value t59093 = P14_29987; ({ const Value t59094[] = {listed({listed({Value((cx_30013 - W6_30011)), Value(top2_29997)}), listed({Value((cx_30013 - W6_30011)), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 - (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 - (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 - (W6_30011 * 0.3))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 - (W6_30011 * 0.3))), Value((top2_29997 + H5_30014))}), listed({Value((cx_30013 + (W6_30011 * 0.3))), Value((top2_29997 + H5_30014))}), listed({Value((cx_30013 + (W6_30011 * 0.3))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 + (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 + (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 + W6_30011)), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 + W6_30011)), Value(top2_29997)})}), wall4_30002}; invoke(t59093, NM(129), SITE(37572), t59094, uint32_t(2)); }); });
(void)({ const Value t59095 = P14_29987; ({ const Value t59096[] = {Value((cx_30013 - (W6_30011 * 0.62))), Value((y02_29996 - 0.4)), Value((W6_30011 * 1.24)), Value(((top2_29997 - y02_29996) + (H5_30014 * 0.75))), wall4_30002, Value(true)}; invoke(t59095, NM(259), SITE(37573), t59096, uint32_t(6)); }); });
}
}
{ double e_30020 = 0.0;
for (; (e_30020 < fl_29994); (e_30020 = (e_30020 + 1.0))) {
{
double y_30021 = ((y02_29996 + (e_30020 * h4_29995)) + 0.75);
if ((kind3_30001 == 1.0)) {
{
{ double q2_30022 = 0.0;
for (; (q2_30022 < 6.0); (q2_30022 = (q2_30022 + 1.0))) {
(void)({ const Value t59099 = P14_29987; ({ const Value t59100[] = {Value(((a2_29998 + 0.8) + ((q2_30022 * (w_29999 - 1.6)) / 6.0))), Value(y_30021), Value((((w_29999 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t59101[] = {K_29986, ({ const Value t59102[] = {i_29990, Value(e_30020), Value(q2_30022)}; call(G.hash_28, undefined, t59102, uint32_t(3)); })}; call(G.pane2_1565, undefined, t59101, uint32_t(2)); }), Value(big3_30008)}; invoke(t59099, NM(259), SITE(37574), t59100, uint32_t(6)); }); });
} }
(void)({ const Value t59103 = P14_29987; ({ const Value t59104[] = {Value((a2_29998 - 0.1)), Value((y_30021 + 1.62)), Value((w_29999 + 0.3)), Value(0.22), trim_30003}; invoke(t59103, NM(259), SITE(37575), t59104, uint32_t(5)); }); });
(void)({ const Value t59105 = P14_29987; ({ const Value t59106[] = {Value((a2_29998 - 0.1)), Value((y_30021 - 0.3)), Value((w_29999 + 0.3)), Value(0.16), pale2_30004, Value(false)}; invoke(t59105, NM(259), SITE(37576), t59106, uint32_t(6)); }); });
}
} else {
{
Value l_30023 = listed({listed({Value((a2_29998 + 0.8)), Value(((cx_30013 - (W6_30011 * 0.62)) - 0.4))}), listed({Value(((cx_30013 + (W6_30011 * 0.62)) + 0.4)), Value(((a2_29998 + w_29999) - 0.8))})});
for (Walk t59107(l_30023); t59107.next();) { const Value t59108 = listOf(t59107.now()); Value p_30024 = element(t59108, 0.0); Value q2_30025 = element(t59108, 1.0);
{
double n3_30026 = Jmax(0.0, std::floor(((num(q2_30025) - num(p_30024)) / 2.3)));
{ double v_30027 = 0.0;
for (; (v_30027 < n3_30026); (v_30027 = (v_30027 + 1.0))) {
{
double x_30028 = (num(add(p_30024, Value((({ double t59110 = (v_30027 + 0.5); (t59110 * (num(q2_30025) - num(p_30024))); }) / n3_30026)))) - 0.85);
(void)({ const Value t59111 = P14_29987; ({ const Value t59112[] = {Value(x_30028), Value(y_30021), Value(1.7), Value(1.5), ({ const Value t59113[] = {K_29986, ({ const Value t59114[] = {i_29990, Value(e_30020), Value(double(i32(num(add(Value(v_30027), p_30024))) | i32(0.0)))}; call(G.hash_28, undefined, t59114, uint32_t(3)); })}; call(G.pane2_1565, undefined, t59113, uint32_t(2)); }), Value(big3_30008)}; invoke(t59111, NM(259), SITE(37577), t59112, uint32_t(6)); }); });
if (big3_30008) {
(void)({ const Value t59115 = P14_29987; ({ const Value t59116[] = {listed({listed({listed({Value((x_30028 + 0.85)), Value(y_30021)}), listed({Value((x_30028 + 0.85)), Value((y_30021 + 1.5))})})}), ({ const Value t59117 = K_29986; ({ const Value t59118[] = {G.BLACK18_2862, Value(0.3)}; invoke(t59117, NM(359), SITE(37578), t59118, uint32_t(2)); }); }), Value(0.7)}; invoke(t59115, NM(372), SITE(37579), t59116, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30026)) {
(void)({ const Value t59119 = P14_29987; ({ const Value t59120[] = {Value((num(p_30024) - 0.2)), Value((y_30021 + 1.62)), Value(((num(q2_30025) - num(p_30024)) + 0.4)), Value(0.24), pale2_30004}; invoke(t59119, NM(259), SITE(37580), t59120, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t59121[] = {Value(10.0)}; call(r_29988, undefined, t59121, uint32_t(1)); }), Value(0.5), 0) && !(kind3_30001 == 2.0)) && !(less(lengthOf(name_30007, SITE(37581)), Value(8.0), 0) && less(({ const Value t59122[] = {Value(15.0)}; call(r_29988, undefined, t59122, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t59123 = P14_29987; ({ const Value t59124[] = {Value((cx_30013 - 0.9)), Value(y_30021), Value(1.8), Value(1.5), ({ const Value t59125[] = {K_29986, ({ const Value t59126[] = {i_29990, Value(e_30020), Value(77.0)}; call(G.hash_28, undefined, t59126, uint32_t(3)); })}; call(G.pane2_1565, undefined, t59125, uint32_t(2)); }), Value(big3_30008)}; invoke(t59123, NM(259), SITE(37582), t59124, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_30001 == 1.0)) {
{
Value fins_30029 = (less(({ const Value t59127[] = {Value(10.0)}; call(r_29988, undefined, t59127, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W6_30011) * 0.5)), Value((W6_30011 * 0.5))}) : (vert_30009 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t59128 = P14_29987; ({ const Value t59129[] = {({ const Value t59130 = fins_30029; ({ const Value t59131[] = {Value(function(w3666, "", 1, {Value(cx_30013), Value(y02_29996), Value(top2_29997), Value(H5_30014)}, 2))}; invoke(t59130, NM(41), SITE(37583), t59131, uint32_t(1)); }); }), trim_30003, Value(Jmax(1.4, (0.26 * num(get(P14_29987, NM(361), SITE(37584))))))}; invoke(t59128, NM(372), SITE(37585), t59129, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t59132 = P14_29987; ({ const Value t59133[] = {({ Arr* t59134 = array(3); t59134->push(listed({listed({Value((a2_29998 + 1.0)), Value((top2_29997 + 1.1))}), listed({Value(((a2_29998 + w_29999) - 3.0)), Value((top2_29997 + 1.1))})})); t59134->push(listed({listed({Value((a2_29998 + 1.0)), Value((top2_29997 + 0.6))}), listed({Value(((a2_29998 + w_29999) - 3.0)), Value((top2_29997 + 0.6))})})); spread(t59134, ({ const Value t59135 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t59136[] = {Value(function(w3667, "", 1, {Value(a2_29998), Value(w_29999), Value(top2_29997)}, 2))}; invoke(t59135, NM(41), SITE(37586), t59136, uint32_t(1)); }); })); Value{t59134}; }), pale2_30004, Value(1.1)}; invoke(t59132, NM(372), SITE(37587), t59133, uint32_t(3)); }); });
(void)({ const Value t59137 = P14_29987; ({ const Value t59138[] = {listed({listed({listed({Value((a2_29998 + 3.0)), Value((top2_29997 + 0.4))}), listed({Value((a2_29998 + 3.0)), Value((top2_29997 + 6.0))})})}), trim_30003, Value(1.5)}; invoke(t59137, NM(372), SITE(37588), t59138, uint32_t(3)); }); });
for (Walk t59139(listed({Value(1.4), Value(2.8)})); t59139.next();) { Value x_30032 = t59139.now();
(void)({ const Value t59140 = P14_29987; ({ const Value t59141[] = {Value(((a2_29998 + w_29999) - num(x_30032))), Value(2.2), Value(0.45), ({ const Value t59142[] = {K_29986, ({ const Value t59143[] = {Value(11.0)}; call(r_29988, undefined, t59143, uint32_t(1)); })}; call(G.pane2_1565, undefined, t59142, uint32_t(2)); })}; invoke(t59140, NM(130), SITE(37589), t59141, uint32_t(4)); }); });
}
}
}
(void)({ const Value t59144 = P14_29987; ({ const Value t59145[] = {Value((a2_29998 + 0.5)), Value(0.5), Value((w_29999 - 1.0)), Value(2.6), ({ const Value t59146 = K_29986; ({ const Value t59147[] = {({ const Value t59148 = K_29986; ({ const Value t59149[] = {({ const Value t59150 = L2_29993; ({ const Value t59151[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t59150, NM(393), SITE(37590), t59151, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L2_29993, NM(79), SITE(37591)))))}; invoke(t59148, NM(360), SITE(37592), t59149, uint32_t(3)); }); })}; invoke(t59146, NM(359), SITE(37593), t59147, uint32_t(1)); }); })}; invoke(t59144, NM(259), SITE(37594), t59145, uint32_t(5)); }); });
{ double e_30033 = 0.0;
for (; (e_30033 < 4.0); (e_30033 = (e_30033 + 1.0))) {
(void)({ const Value t59153 = P14_29987; ({ const Value t59154[] = {Value(((a2_29998 + 1.2) + ((e_30033 * (w_29999 - 2.6)) / 4.0))), Value(0.7), Value((((w_29999 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t59155 = K_29986; ({ const Value t59156[] = {({ const Value t59157 = K_29986; ({ const Value t59158[] = {({ const Value t59159 = L2_29993; ({ const Value t59160[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t59159, NM(393), SITE(37595), t59160, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_29993, NM(79), SITE(37596)))))}; invoke(t59157, NM(360), SITE(37597), t59158, uint32_t(3)); }); })}; invoke(t59155, NM(359), SITE(37598), t59156, uint32_t(1)); }); }), Value(false)}; invoke(t59153, NM(259), SITE(37599), t59154, uint32_t(6)); }); });
} }
(void)({ const Value t59161 = P14_29987; ({ const Value t59162[] = {Value((a2_29998 - 0.5)), Value(3.1), Value((w_29999 + 1.0)), Value(0.5), pale2_30004}; invoke(t59161, NM(259), SITE(37600), t59162, uint32_t(5)); }); });
(void)({ const Value t59163 = P14_29987; ({ const Value t59164[] = {Value((a2_29998 - 0.5)), Value(3.1), Value((w_29999 + 1.0)), Value(0.16), trim_30003, Value(false)}; invoke(t59163, NM(259), SITE(37601), t59164, uint32_t(6)); }); });
(void)({ const Value t59165 = P14_29987; ({ const Value t59166[] = {({ const Value t59167 = global(NM(319), SITE(37602)); ({ const Value t59168[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w3668, "", 2, {Value(a2_29998), Value(w_29999)}, 2))}; invoke(t59167, NM(320), SITE(37603), t59168, uint32_t(2)); }); }), pale2_30004, Value(Jmax(1.3, (0.2 * num(get(P14_29987, NM(361), SITE(37604))))))}; invoke(t59165, NM(372), SITE(37605), t59166, uint32_t(3)); }); });
(void)({ const Value t59169 = P14_29987; ({ const Value t59170[] = {Value((a2_29998 - 0.3)), Value(0.0), Value((w_29999 + 0.6)), Value(0.75), ({ const Value t59171[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29989, undefined, t59171, uint32_t(1)); })}; invoke(t59169, NM(259), SITE(37606), t59170, uint32_t(5)); }); });
if (less(({ const Value t59172[] = {Value(12.0)}; call(r_29988, undefined, t59172, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30036 = ({ const Value t59173[] = {({ Value t59175 = G.SHADE_2867; element(t59175, double(i32((num(({ const Value t59174[] = {Value(13.0)}; call(r_29988, undefined, t59174, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29989, undefined, t59173, uint32_t(1)); });
{ double e_30037 = 0.0;
for (; (e_30037 < 3.0); (e_30037 = (e_30037 + 1.0))) {
(void)({ const Value t59177[] = {K_29986, P14_29987, Value(((a2_29998 + 2.0) + ((e_30037 * (w_29999 - 4.0)) / 2.0))), Value(2.9), q2_30036, Value(0.0)}; call(G.parasol2_2908, undefined, t59177, uint32_t(6)); });
} }
}
}
if (less(get(L2_29993, NM(79), SITE(37607)), Value(0.97), 0)) {
{
{ double e_30038 = 0.0;
for (; (e_30038 < 3.0); (e_30038 = (e_30038 + 1.0))) {
if (less(({ const Value t59179[] = {Value((20.0 + e_30038))}; call(r_29988, undefined, t59179, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t59180 = K_29986; ({ const Value t59181[] = {({ Value t59182 = add(add(X_29992, Value(a2_29998)), Value(2.6)); add(t59182, Value(((e_30038 * w_29999) * 0.3))); }), Value(58.6), ({ Obj* t59183 = object(3); copyInto(t59183, ({ const Value t59184 = K_29986; ({ const Value t59185[] = {Value(({ double t59186 = (num(i_29990) * 3.0); (t59186 + e_30038); }))}; invoke(t59184, NM(466), SITE(37608), t59185, uint32_t(1)); }); })); t59183->put(NM(94), (truthy(double(i32(e_30038) & i32(1.0))) ? TX(877) : TX(208))); t59183->put(NM(121), Value((less(({ const Value t59187[] = {Value((24.0 + e_30038))}; call(r_29988, undefined, t59187, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t59183}; })}; invoke(t59180, NM(312), SITE(37609), t59181, uint32_t(3)); }); });
}
} }
}
}
double t_30015 = Jmod((Jmod(num(get(get(K_29986, NM(310), SITE(37610)), NM(89), SITE(37611))), 24.0) + 24.0), 24.0); double on13_30016 = ({ Value t59192 = ({ const Value t59188[] = {Value(t_30015), Value(16.5), Value(17.5)}; call(G.ease_27, undefined, t59188, uint32_t(3)); }); Jmax(num(t59192), (1.0 - num(({ const Value t59189[] = {Value(t_30015), Value((3.0 + (2.0 * num(({ const Value t59190[] = {Value(14.0)}; call(r_29988, undefined, t59190, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t59191[] = {Value(14.0)}; call(r_29988, undefined, t59191, uint32_t(1)); })))))}; call(G.ease_27, undefined, t59189, uint32_t(3)); })))); }); double wink_30017 = ((less(({ const Value t59193[] = {i_29990, Value(5.0)}; call(G.hash_28, undefined, t59193, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t59194[] = {i_29990, Value(std::floor((num(get(K_29986, NM(90), SITE(37612))) * 7.0)))}; call(G.hash_28, undefined, t59194, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_30018 = (on13_30016 * wink_30017);
if ((kind3_30001 == 1.0)) {
(void)({ const Value t59195[] = {K_29986, P14_29987, name_30007, Value((mid__30000 - 0.6)), Value((top2_29997 + 1.5)), Value(1.35), sign4_30010, Value(lit6_30018)}; call(G.neonText_1569, undefined, t59195, uint32_t(8)); });
} else {
if (vert_30009) {
{
Value n3_30039 = lengthOf(name_30007, SITE(37613)); double sh2_30040 = Jmin(1.1, ((((top2_29997 + (H5_30014 * 0.6)) - y02_29996) - 0.4) / num(n3_30039)));
{ double q2_30041 = 0.0;
for (; less(Value(q2_30041), n3_30039, 0); (q2_30041 = (q2_30041 + 1.0))) {
(void)({ const Value t59197[] = {K_29986, P14_29987, element(name_30007, q2_30041), Value(cx_30013), Value(((top2_29997 + (H5_30014 * 0.62)) - ((q2_30041 + 1.0) * sh2_30040))), Value((sh2_30040 * 0.92)), sign4_30010, Value(lit6_30018)}; call(G.neonText_1569, undefined, t59197, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t59198[] = {K_29986, P14_29987, name_30007, Value(cx_30013), Value(3.75), Value(1.15), sign4_30010, Value(lit6_30018)}; call(G.neonText_1569, undefined, t59198, uint32_t(8)); });
}
}
if ((night10_30012 || (kind3_30001 == 1.0))) {
{ double e_30042 = 0.0;
for (; (e_30042 < fl_29994); (e_30042 = (e_30042 + 1.0))) {
{
double y_30043 = ((y02_29996 + (e_30042 * h4_29995)) + 2.4);
(void)({ const Value t59200[] = {K_29986, P14_29987, ((kind3_30001 == 1.0) ? listed({listed({listed({Value(a2_29998), Value((y_30043 + 0.3))}), listed({Value((a2_29998 + w_29999)), Value((y_30043 + 0.3))})})}) : listed({listed({listed({Value((a2_29998 + 0.6)), Value((y_30043 + 0.24))}), listed({Value(((cx_30013 - (W6_30011 * 0.62)) - 0.2)), Value((y_30043 + 0.24))})}), listed({listed({Value(((cx_30013 + (W6_30011 * 0.62)) + 0.2)), Value((y_30043 + 0.24))}), listed({Value(((a2_29998 + w_29999) - 0.6)), Value((y_30043 + 0.24))})})})), (truthy(double(i32(e_30042) & i32(1.0))) ? two6_30006 : col_30005), Value(1.2), Value(lit6_30018)}; call(G.tube3_1568, undefined, t59200, uint32_t(6)); });
}
} }
}
if (night10_30012) {
{
(void)({ const Value t59201[] = {K_29986, P14_29987, listed({listed({listed({Value((a2_29998 - 0.5)), Value(3.06)}), listed({Value(((a2_29998 + w_29999) + 0.5)), Value(3.06)})})}), two6_30006, Value(1.3), Value(lit6_30018)}; call(G.tube3_1568, undefined, t59201, uint32_t(6)); });
if (!(kind3_30001 == 1.0)) {
(void)({ const Value t59202[] = {K_29986, P14_29987, listed({listed({listed({Value((cx_30013 - W6_30011)), Value((top2_29997 + 0.1))}), listed({Value((cx_30013 - W6_30011)), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 - (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 - (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 - (W6_30011 * 0.3))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 - (W6_30011 * 0.3))), Value((top2_29997 + H5_30014))}), listed({Value((cx_30013 + (W6_30011 * 0.3))), Value((top2_29997 + H5_30014))}), listed({Value((cx_30013 + (W6_30011 * 0.3))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 + (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.75)))}), listed({Value((cx_30013 + (W6_30011 * 0.62))), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 + W6_30011)), Value((top2_29997 + (H5_30014 * 0.4)))}), listed({Value((cx_30013 + W6_30011)), Value((top2_29997 + 0.1))})})}), col_30005, Value(1.3), Value(lit6_30018)}; call(G.tube3_1568, undefined, t59202, uint32_t(6)); });
}
(void)({ const Value t59203[] = {K_29986, ({ const Value t59204 = P14_29987; ({ const Value t59205[] = {Value(cx_30013)}; invoke(t59204, NM(300), SITE(37614), t59205, uint32_t(1)); }); }), ({ const Value t59206 = P14_29987; ({ const Value t59207[] = {Value((top2_29997 - 2.0))}; invoke(t59206, NM(367), SITE(37615), t59207, uint32_t(1)); }); }), Value((9.0 * num(get(P14_29987, NM(361), SITE(37616))))), col_30005, Value(((0.24 * num(get(L2_29993, NM(79), SITE(37617)))) * lit6_30018))}; call(G.glow_1567, undefined, t59203, uint32_t(6)); });
}
}
(void)({ double t59211 = (9.0 + (4.0 * num(({ const Value t59208[] = {Value(16.0)}; call(r_29988, undefined, t59208, uint32_t(1)); })))); double t59212 = ((num(i_29990) * 7.0) + 1.0); Value t59213 = ({ const Value t59209[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_29989, undefined, t59209, uint32_t(1)); }); f3641(K_29986, P14_29987, Value((-0.4)), Value(t59211), Value(t59212), t59213, (less(({ const Value t59210[] = {Value(17.0)}; call(r_29988, undefined, t59210, uint32_t(1)); }), Value(0.6), 0) ? TX(2137) : TX(2138))); });
return undefined;
}
Value w3664(const Call& c) { (void)c;  return Value(f3664(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// at11 94902
Value f3712(Value X_30478, Value PY_30459, Value world_30465, double z_30466) { 
return add(({ const Value t60262[] = {({ const Value t60263 = world_30465; ({ const Value t60264[] = {X_30478}; invoke(t60263, NM(481), SITE(38082), t60264, uint32_t(1)); }); }), Value(z_30466)}; call(PY_30459, undefined, t60262, uint32_t(2)); }), Value(1.0));
}
// function 98492
Value w3760(const Call& c) { (void)c;     Value __30870 = c[0]; Value e_30871 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30871) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30871) * 3.0))), Value(9.5)})});
}
// kombinat 98860
Value f3785(Value K_31137, Value i_31138, Value T4_31139) { Globals& G = *now_; 
Value P14_31140 = ({ const Value t62283[] = {K_31137, T4_31139}; call(G.at6_3053, undefined, t62283, uint32_t(2)); }); Value q2_31141 = get(T4_31139, NM(366), SITE(39018)); const Value t62284 = K_31137; needObject(t62284); Value L2_31142 = get(t62284, NM(97), SITE(39019)); double n3_31143 = 9.0; Value st4_31144 = ({ const Value t62285 = T4_31139; ({ const Value t62286[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62285, NM(366), SITE(39020), t62286, uint32_t(1)); }); });
(void)({ const Value t62287[] = {K_31137, P14_31140, Value(190.0), T4_31139}; call(G.quay3_3066, undefined, t62287, uint32_t(4)); });
{ double e_31147 = 0.0;
for (; (e_31147 < 7.0); (e_31147 = (e_31147 + 1.0))) {
{
double a2_31148 = ({ double t62291 = ((-150.0) + (e_31147 * 22.0)); (t62291 + (6.0 * num(({ const Value t62289 = T4_31139; ({ const Value t62290[] = {Value(e_31147)}; invoke(t62289, NM(313), SITE(39021), t62290, uint32_t(1)); }); })))); });
(void)({ const Value t62292 = P14_31140; ({ const Value t62293[] = {Value(a2_31148), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62294 = T4_31139; ({ const Value t62295[] = {Value((20.0 + e_31147))}; invoke(t62294, NM(313), SITE(39022), t62295, uint32_t(1)); }); }))))), ({ const Value t62296[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_31141, undefined, t62296, uint32_t(1)); })}; invoke(t62292, NM(259), SITE(39023), t62293, uint32_t(5)); }); });
}
} }
{ double e_31149 = 0.0;
for (; (e_31149 < 6.0); (e_31149 = (e_31149 + 1.0))) {
{
double a2_31150 = (14.0 + (e_31149 * 21.0)); double h4_31151 = (34.0 + (40.0 * num(({ const Value t62298 = T4_31139; ({ const Value t62299[] = {Value((40.0 + e_31149))}; invoke(t62298, NM(313), SITE(39024), t62299, uint32_t(1)); }); }))));
(void)({ const Value t62300 = P14_31140; ({ const Value t62301[] = {Value(a2_31150), Value(0.0), Value(5.0), Value(h4_31151), st4_31144}; invoke(t62300, NM(259), SITE(39025), t62301, uint32_t(5)); }); });
(void)({ const Value t62302 = P14_31140; ({ const Value t62303[] = {({ const Value t62304 = global(NM(319), SITE(39026)); ({ const Value t62305[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w3786, "", 2, {Value(a2_31150), Value(h4_31151)}, 2))}; invoke(t62304, NM(320), SITE(39027), t62305, uint32_t(2)); }); }), st4_31144, Value(1.0)}; invoke(t62302, NM(372), SITE(39028), t62303, uint32_t(3)); }); });
}
} }
Value l_31145 = Value(array());
{ double e_31154 = 0.0;
for (; (e_31154 < 14.0); (e_31154 = (e_31154 + 1.0))) {
(void)({ const Value t62307 = l_31145; ({ const Value t62308[] = {listed({listed({Value((10.0 + (e_31154 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_31154 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_31154 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62309 = T4_31139; ({ const Value t62310[] = {Value((60.0 + e_31154))}; invoke(t62309, NM(313), SITE(39029), t62310, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_31154 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62311 = T4_31139; ({ const Value t62312[] = {Value((60.0 + e_31154))}; invoke(t62311, NM(313), SITE(39030), t62312, uint32_t(1)); }); })))))})})}; invoke(t62307, NM(5), SITE(39031), t62308, uint32_t(2)); }); });
} }
(void)({ const Value t62313 = P14_31140; ({ const Value t62314[] = {l_31145, st4_31144, Value(1.1)}; invoke(t62313, NM(372), SITE(39032), t62314, uint32_t(3)); }); });
for (Walk t62315(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62315.next();) { const Value t62316 = listOf(t62315.now()); Value a2_31155 = element(t62316, 0.0); Value h4_31156 = element(t62316, 1.0); Value red_31157 = element(t62316, 2.0);
{
(void)({ const Value t62317 = P14_31140; ({ const Value t62318[] = {listed({listed({Value((num(a2_31155) - 3.4)), Value(0.0)}), listed({Value((num(a2_31155) - 2.0)), h4_31156}), listed({add(a2_31155, Value(2.0)), h4_31156}), listed({add(a2_31155, Value(3.4)), Value(0.0)})}), ({ const Value t62319[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_31141, undefined, t62319, uint32_t(1)); })}; invoke(t62317, NM(129), SITE(39033), t62318, uint32_t(2)); }); });
if (truthy(red_31157)) {
{ double e_31158 = 0.0;
for (; (e_31158 < 4.0); (e_31158 = (e_31158 + 1.0))) {
(void)({ const Value t62321 = P14_31140; ({ const Value t62322[] = {Value(({ double t62323 = (num(a2_31155) - 2.8); (t62323 + (0.16 * e_31158)); })), Value((num(h4_31156) * (0.32 + (e_31158 * 0.19)))), Value((5.4 - (0.3 * e_31158))), Value((num(h4_31156) * 0.09)), ({ const Value t62324[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_31141, undefined, t62324, uint32_t(1)); }), Value(false)}; invoke(t62321, NM(259), SITE(39034), t62322, uint32_t(6)); }); });
} }
}
(void)({ const Value t62325[] = {K_31137, P14_31140, a2_31155, h4_31156, Value(5.0), Value(60.0), Value(0.8), a2_31155}; call(G.steam_1701, undefined, t62325, uint32_t(8)); });
if ((less(({ const Value t62326[] = {K_31137}; call(G.eve_1652, undefined, t62326, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_31137, NM(90), SITE(39035))) * 2.2)), a2_31155))) > 0.0))) {
(void)({ const Value t62327 = T4_31139; ({ const Value t62328[] = {({ const Value t62329 = P14_31140; ({ const Value t62330[] = {a2_31155}; invoke(t62329, NM(300), SITE(39036), t62330, uint32_t(1)); }); }), ({ const Value t62331 = P14_31140; ({ const Value t62332[] = {h4_31156}; invoke(t62331, NM(367), SITE(39037), t62332, uint32_t(1)); }); }), Value(2.0), G.RED5_1636}; invoke(t62327, NM(351), SITE(39038), t62328, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62333[] = {K_31137}; call(G.eve_1652, undefined, t62333, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_31159 = Value(array());
{ double e_31160 = 0.0;
for (; (e_31160 < 90.0); (e_31160 = (e_31160 + 1.0))) {
(void)({ const Value t62335 = pts3_31159; ({ const Value t62336[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62337 = T4_31139; ({ const Value t62338[] = {Value((100.0 + e_31160))}; invoke(t62337, NM(313), SITE(39039), t62338, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62339 = T4_31139; ({ const Value t62340[] = {Value((200.0 + e_31160))}; invoke(t62339, NM(313), SITE(39040), t62340, uint32_t(1)); }); })), 2.4))))})}; invoke(t62335, NM(5), SITE(39041), t62336, uint32_t(1)); }); });
} }
(void)({ const Value t62341[] = {K_31137, P14_31140, pts3_31159, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62342[] = {K_31137}; call(G.eve_1652, undefined, t62342, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_1616, undefined, t62341, uint32_t(6)); });
}
}
double fl_31146 = (6.0 + (2.0 * num(({ const Value t62343[] = {Value(3.0), Value(9.0), Value((num(get(K_31137, NM(90), SITE(39042))) * 3.0))}; call(G.noise_29, undefined, t62343, uint32_t(3)); }))));
(void)({ const Value t62344 = P14_31140; ({ const Value t62345[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_31146 * 0.6))), Value((-60.0)), Value((58.0 + fl_31146))}), listed({Value((-57.6)), Value((58.0 + (fl_31146 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62346 = K_31137; ({ const Value t62347[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62346, NM(359), SITE(39043), t62347, uint32_t(2)); }); })}; invoke(t62344, NM(596), SITE(39044), t62345, uint32_t(2)); }); });
(void)({ const Value t62348 = P14_31140; ({ const Value t62349[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_31144, Value(1.4)}; invoke(t62348, NM(372), SITE(39045), t62349, uint32_t(3)); }); });
if (less(({ const Value t62350[] = {K_31137}; call(G.eve_1652, undefined, t62350, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62351[] = {K_31137, ({ const Value t62352 = P14_31140; ({ const Value t62353[] = {Value((-60.0))}; invoke(t62352, NM(300), SITE(39046), t62353, uint32_t(1)); }); }), ({ const Value t62354 = P14_31140; ({ const Value t62355[] = {Value(62.0)}; invoke(t62354, NM(367), SITE(39047), t62355, uint32_t(1)); }); }), Value((30.0 * num(get(P14_31140, NM(361), SITE(39048))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62356[] = {K_31137}; call(G.eve_1652, undefined, t62356, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t62351, uint32_t(6)); });
}
return undefined;
}
Value w3785(const Call& c) { (void)c;  return Value(f3785(c[0], c[1], c[2])); }
// find 102824
Value f3831(Value y_31485, double dir_31486, Value from3_31464, Value len_31463, Value corner4_31468, Value turn4_31472, Value W6_31460, double reach5_31471, Value X_31461) { Globals& G = *now_; 
Value z0_31487 = ((dir_31486 > 0.0) ? from3_31464 : len_31463);
double q2_31488 = 0.0;
if (((!truthy(corner4_31468) || (dir_31486 < 0.0)) || !truthy(({ const Value t63155[] = {corner4_31468, y_31485}; call(G.round8_3193, undefined, t63155, uint32_t(2)); })))) {
{
Value l_31489 = element(turn4_31472, ((dir_31486 > 0.0) ? 0.0 : 1.0)); Value w_31490 = ({ const Value t63156[] = {y_31485}; call(W6_31460, undefined, t63156, uint32_t(1)); });
{ double i_31491 = (num(lengthOf(l_31489, SITE(39483))) - 1.0);
for (; (i_31491 >= 0.0); (i_31491 = (i_31491 - 1.0))) {
if (((num(w_31490) * num(element(l_31489, i_31491))) > 0.43)) {
return add(z0_31487, Value(((dir_31486 * (i_31491 + 1.0)) / 2.0)));
}
} }
return z0_31487;
}
}
{ double d_31492 = 0.0;
for (; (d_31492 < reach5_31471); (void)(d_31492 = (d_31492 + 0.5))) {
if ((std::fabs(({ Value t63161 = ({ const Value t63159[] = {y_31485, add(z0_31487, Value((dir_31486 * (d_31492 + 0.5))))}; call(X_31461, undefined, t63159, uint32_t(2)); }); (num(t63161) - num(({ const Value t63160[] = {y_31485, add(z0_31487, Value((dir_31486 * d_31492)))}; call(X_31461, undefined, t63160, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_31488 = (d_31492 + 0.5));
}
} }
return add(z0_31487, Value((dir_31486 * q2_31488)));
}
// function 103128
Value w3901(const Call& c) { (void)c;     Value p_31829 = c[0]; 
return listed({element(p_31829, 0.0), element(p_31829, 1.0)});
}
// X_ 103446
Value f3961(Value y_32174, Value z_32175, Value W6_32053, Value E2_31837, Value len_31848) { Globals& G = *now_; 
return f3940(({ Value t64492 = f3937(y_32174, E2_31837); (num(t64492) * num(({ const Value t64491[] = {get(E2_31837, NM(560), SITE(40203)), Value((num(z_32175) / num(len_31848)))}; call(G.line4_3197, undefined, t64491, uint32_t(2)); }))); }), y_32174, z_32175, E2_31837);
}
Value w3961(const Call& c) { (void)c; const Value W6_32053 = c.fn->held_()[0]; const Value E2_31837 = c.fn->held_()[1]; const Value len_31848 = c.fn->held_()[2]; return Value(f3961(c[0], c[1], W6_32053, E2_31837, len_31848)); }
// of2 103526
Value f3981(Value l_32251, Value base9_32054) { 
return Value(function(w3982, "", 1, {base9_32054, l_32251}, 2));
}
// function 130748
Value w4185(const Call& c) { (void)c;   const Value x_33478 = c.fn->held_()[0]; const Value o_33506 = c.fn->held_()[1]; const Value cx_33481 = c.fn->held_()[2]; const Value k_33480 = c.fn->held_()[3]; const Value cy_33482 = c.fn->held_()[4];  const Value t67228 = listOf(c[0]); Value a2_33510 = element(t67228, 0.0); Value b_33511 = element(t67228, 1.0); Value i_33512 = c[1]; 
return ({ const Value t67229 = x_33478; const Value t67230 = element(t67229, (truthy(i_33512) ? TX(56) : TX(57))); ({ Arr* t67231 = array(1); spread(t67231, ({ Value t67232 = add(a2_33510, o_33506); f4183(t67232, Value((num(b_33511) - num(o_33506))), cx_33481, k_33480, cy_33482); })); const Value t67231r = call(t67230, t67229, t67231->a, uint32_t(t67231->n)); keep(t67231); t67231r; }); });
}
// print 135925
Value f4237(Value x_33769, Value X_33770, double y_33771, Value k_33772, Value d_33773, Value wet6_33774, Value col_33775) { if (missing(col_33775)) col_33775 = TX(2543); 
double h4_33776 = Jmax(1.05, (0.026 * num(k_33772)));
(void)({ const Value t67697 = x_33769; invoke(t67697, NM(54), SITE(41841), nullptr, uint32_t(0)); });
(void)({ const Value t67698 = x_33769; ({ const Value t67699[] = {X_33770, Value(y_33771)}; invoke(t67698, NM(120), SITE(41842), t67699, uint32_t(2)); }); });
(void)({ const Value t67700 = x_33769; ({ const Value t67701[] = {Value((num(d_33773) * num(k_33772))), Value(h4_33776)}; invoke(t67700, NM(122), SITE(41843), t67701, uint32_t(2)); }); });
(void)({ const Value t67702 = glue({TX(42), col_33775, TX(25), Value((0.88 * num(wet6_33774))), TX(43)}); set(x_33769, NM(49), t67702, SITE(41844)); t67702; });
(void)({ const Value t67703 = x_33769; invoke(t67703, NM(148), SITE(41845), nullptr, uint32_t(0)); });
(void)({ const Value t67704 = x_33769; ({ const Value t67705[] = {Value((-0.035)), Value((-0.55))}; invoke(t67704, NM(149), SITE(41846), t67705, uint32_t(2)); }); });
(void)({ const Value t67706 = x_33769; ({ const Value t67707[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t67706, NM(477), SITE(41847), t67707, uint32_t(6)); }); });
(void)({ const Value t67708 = x_33769; ({ const Value t67709[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t67708, NM(477), SITE(41848), t67709, uint32_t(6)); }); });
(void)({ const Value t67710 = x_33769; ({ const Value t67711[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t67710, NM(157), SITE(41849), t67711, uint32_t(4)); }); });
(void)({ const Value t67712 = x_33769; invoke(t67712, NM(158), SITE(41850), nullptr, uint32_t(0)); });
(void)({ const Value t67713 = x_33769; ({ const Value t67714[] = {Value((-0.075)), Value((-0.6))}; invoke(t67713, NM(149), SITE(41851), t67714, uint32_t(2)); }); });
(void)({ const Value t67715 = x_33769; ({ const Value t67716[] = {Value((-0.075)), Value(0.6)}; invoke(t67715, NM(62), SITE(41852), t67716, uint32_t(2)); }); });
(void)({ const Value t67717 = x_33769; ({ const Value t67718[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t67717, NM(157), SITE(41853), t67718, uint32_t(4)); }); });
(void)({ const Value t67719 = x_33769; ({ const Value t67720[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t67719, NM(157), SITE(41854), t67720, uint32_t(4)); }); });
(void)({ const Value t67721 = x_33769; invoke(t67721, NM(74), SITE(41855), nullptr, uint32_t(0)); });
(void)({ const Value t67722 = x_33769; invoke(t67722, NM(61), SITE(41856), nullptr, uint32_t(0)); });
return undefined;
}
// door4 139436
Value f4270(Value s2_33984, Value c2_33985, Box* cap3_33846, Box* stamp3_33828, Box* die2_33834) { Globals& G = *now_; 
if (truthy(({ const Value t68048 = get(c2_33985, NM(1842), SITE(42275)); truthy(t68048) ? t68048 : Value((less(get(c2_33985, NM(302), SITE(42276)), Value((-10.0)), 1) && !truthy(({ const Value t68046 = ({ Arr* t68041 = array(2); spread(t68041, ({ const Value t68042 = global(NM(2), SITE(42277)); ({ const Value t68043[] = {G.KITS_158}; invoke(t68042, NM(1122), SITE(42278), t68043, uint32_t(1)); }); })); spread(t68041, ({ const Value t68044 = global(NM(2), SITE(42279)); ({ const Value t68045[] = {G.DOOMED_159}; invoke(t68044, NM(1122), SITE(42280), t68045, uint32_t(1)); }); })); Value{t68041}; }); ({ const Value t68047[] = {Value(function(w4271, "", 1, {c2_33985}, 2))}; invoke(t68046, NM(8), SITE(42281), t68047, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_33986 = ({ const Value t68049[] = {get(c2_33985, NM(302), SITE(42282))}; call(G.kitOf_160, undefined, t68049, uint32_t(1)); }); Value off3_33987 = (!truthy(f4296(s2_33984, c2_33985, stamp3_33828)) ? TX(2631) : TX(26));
if (truthy(k_33986)) {
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1121), Value(toStr(get(c2_33985, NM(1), SITE(42283))))}), glue({({ const Value t68050[] = {get(element(G.KITS_158, k_33986), NM(1213), SITE(42284))}; call(cap3_33846->v, undefined, t68050, uint32_t(1)); }), TX(2633)}), off3_33987})})})});
}
Value l_33988 = ({ const Value t68053 = ({ const Value t68051 = global(NM(2), SITE(42285)); ({ const Value t68052[] = {G.KITS_158}; invoke(t68051, NM(557), SITE(42286), t68052, uint32_t(1)); }); }); ({ const Value t68054[] = {Value(function(w4272, "", 1, {c2_33985, s2_33984}, 2))}; invoke(t68053, NM(4), SITE(42287), t68054, uint32_t(1)); }); }); Value d_33989 = f4307(s2_33984, c2_33985, die2_33834); Value more7_33990 = ({ const Value t68057 = ({ const Value t68055 = global(NM(2), SITE(42288)); ({ const Value t68056[] = {G.KITS_158}; invoke(t68055, NM(557), SITE(42289), t68056, uint32_t(1)); }); }); ({ const Value t68058[] = {Value(function(w4273, "", 1, {c2_33985, s2_33984}, 2))}; invoke(t68057, NM(8), SITE(42290), t68058, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_33988, SITE(42291))) && !truthy(d_33989)) && !truthy(more7_33990))) {
return Value(array());
}
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1121), Value(toStr(get(c2_33985, NM(1), SITE(42292))))}), ({ const Value t68064 = ({ const Value t68062 = ({ Arr* t68059 = array(2); spread(t68059, ({ const Value t68060 = l_33988; ({ const Value t68061[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t68060, NM(41), SITE(42293), t68061, uint32_t(1)); }); })); spread(t68059, (truthy(d_33989) ? listed({get(element(G.DOOMED_159, d_33989), NM(18), SITE(42294))}) : Value(array()))); Value{t68059}; }); ({ const Value t68063[] = {TX(2582)}; invoke(t68062, NM(42), SITE(42295), t68063, uint32_t(1)); }); }); truthy(t68064) ? t68064 : TX(2634); }), off3_33987})})})});
}
Value w4270(const Call& c) { (void)c; Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_33834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4270(c[0], c[1], cap3_33846, stamp3_33828, die2_33834)); }
// seen2 139426
Value f4353(Value s2_34201, Value c2_34202, Box* cond2_33837) { 
if ((!truthy(get(c2_34202, NM(518), SITE(42872))) || less(get(c2_34202, NM(1780), SITE(42873)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_34202, NM(518));
return glue({TX(2771), ({ const Value t68670[] = {get(c2_34202, NM(1780), SITE(42874))}; call(cond2_33837->v, undefined, t68670, uint32_t(1)); }), TX(2621)});
}
Value w4353(const Call& c) { (void)c; Box* cond2_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4353(c[0], c[1], cond2_33837)); }
// grudgeOffers 140271
Value f4443(Value s2_34498) { Globals& G = *now_; 
Value car3_34499 = element(({ const Value t69651 = ({ const Value t69649 = get(s2_34498, NM(1371), SITE(43705)); ({ const Value t69650[] = {Value(function(w4444, "", 1, {s2_34498}, 2))}; invoke(t69649, NM(4), SITE(43706), t69650, uint32_t(1)); }); }); ({ const Value t69652[] = {Value(function(w4445, "", 2, {}, 2))}; invoke(t69651, NM(21), SITE(43707), t69652, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_34499)) {
return Value(array());
}
Value now3_34500 = ({ const Value t69653[] = {s2_34498}; call(G.stamp2_4217, undefined, t69653, uint32_t(1)); }); Value out7_34501 = Value(array());
for (Walk t69654(({ const Value t69655[] = {s2_34498, ({ const Value t69656 = global(NM(2), SITE(43708)); ({ const Value t69657[] = {G.RIVALS_4178}; invoke(t69656, NM(557), SITE(43709), t69657, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t69655, uint32_t(2)); })); t69654.next();) { Value id_34505 = t69654.now();
{
Value r_34506 = element(G.RIVALS_4178, id_34505); Value m3_34507 = element(get(s2_34498, NM(1841), SITE(43710)), id_34505);
if ((((less(lengthOf(out7_34501, SITE(43711)), Value(2.0), 3) || less(get(m3_34507, NM(901), SITE(43712)), now3_34500, 1)) || less(get(m3_34507, NM(1882), SITE(43713)), Value(50.0), 0)) || less(get(m3_34507, NM(1911), SITE(43714)), now3_34500, 1))) {
continue;
}
double theirs_34508 = ({ Value t69659 = element(get(({ Value t69658 = G.T3_4140; element(t69658, get(r_34506, NM(302), SITE(43715))); }), NM(1774), SITE(43716)), 0.0); (num(t69659) * num(get(r_34506, NM(829), SITE(43717)))); }); double mine4_34509 = f4384(car3_34499, Value(0.0), undefined); double gap3_34510 = (theirs_34508 - mine4_34509);
if (((std::fabs(gap3_34510) > 1.6) && ({ Value t69660 = get(r_34506, NM(302), SITE(43718)); !equal(t69660, get(car3_34499, NM(302), SITE(43719))); }))) {
continue;
}
if (!truthy(({ const Value t69661[] = {s2_34498, Value(({ double t69664 = ({ double t69662 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_34507, NM(1909), SITE(43720)))))); (t69662 + (num(get(s2_34498, NM(18), SITE(43721))) / 500.0)); }); (t69664 + (((num(now3_34500) - num(({ const Value t69663 = get(get(s2_34498, NM(1815), SITE(43722)), NM(1102), SITE(43723)); truthy(t69663) ? t69663 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4131, undefined, t69661, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t69665 = out7_34501; ({ const Value t69666[] = {f4442(s2_34498, id_34505, car3_34499)}; invoke(t69665, NM(5), SITE(43724), t69666, uint32_t(1)); }); });
}
}
return out7_34501;
}
// mk 140318
Value f4450(Value by2_34523, Value g_34524, double base9_34525, Value s2_34515, double k_34516) { Globals& G = *now_; 
Value o_34526 = ({ const Value t69698 = G.GOALS_4269; const Value t69699 = element(t69698, g_34524); ({ const Value t69700[] = {s2_34515}; call(t69699, t69698, t69700, uint32_t(1)); }); });
return ({ Obj* t69701 = object(6); t69701->put(NM(1752), by2_34523); copyInto(t69701, o_34526); t69701->put(NM(916), Value(0.0)); t69701->put(NM(837), ({ const Value t69702[] = {Value((base9_34525 * k_34516))}; call(G.round52_4125, undefined, t69702, uint32_t(1)); })); t69701->put(NM(104), ({ const Value t69703[] = {Value(((base9_34525 * k_34516) * 0.2))}; call(G.round52_4125, undefined, t69703, uint32_t(1)); })); t69701->put(NM(846), Value(({ double t69705 = G.LAST_RACE_4171; Jmin(t69705, num(({ Value t69704 = get(s2_34515, NM(1789), SITE(43749)); add(t69704, Value((equal(g_34524, TX(2934)) ? 9.0 : 8.0))); }))); }))); Value{t69701}; });
}
// without3 142186
Value f4551(Value s2_34907) { Globals& G = *now_; 
Value swap3_34908 = Value(function(w4552, "swap3", 1, {}, 2)); Value e_34909 = get(s2_34907, NM(1899), SITE(45486));
(void)({ const Value t71362 = get(s2_34907, NM(1371), SITE(45487)); ({ const Value t71363[] = {swap3_34908}; invoke(t71362, NM(12), SITE(45488), t71363, uint32_t(1)); }); });
(void)f4552(get(s2_34907, NM(1890), SITE(45489)));
(void)({ const Value t71366 = ({ const Value t71364 = get(s2_34907, NM(1600), SITE(45490)); ({ const Value t71365[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t71364, NM(4), SITE(45491), t71365, uint32_t(1)); }); }); set(s2_34907, NM(1600), t71366, SITE(45492)); t71366; });
(void)({ const Value t71370 = ({ const Value t71368 = ({ const Value t71367 = get(s2_34907, NM(1896), SITE(45493)); truthy(t71367) ? t71367 : Value(array()); }); ({ const Value t71369[] = {Value(function(w4554, "", 1, {}, 2))}; invoke(t71368, NM(4), SITE(45494), t71369, uint32_t(1)); }); }); set(s2_34907, NM(1896), t71370, SITE(45495)); t71370; });
(void)({ const Value t71374 = ({ const Value t71372 = ({ const Value t71371 = get(s2_34907, NM(527), SITE(45496)); truthy(t71371) ? t71371 : Value(array()); }); ({ const Value t71373[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t71372, NM(4), SITE(45497), t71373, uint32_t(1)); }); }); set(s2_34907, NM(527), t71374, SITE(45498)); t71374; });
if (truthy(({ const Value t71381 = ({ const Value t71375 = e_34909; !truthy(t71375) ? t71375 : Value(equal(get(e_34909, NM(9), SITE(45499)), TX(2934))); }); !truthy(t71381) ? t71381 : ({ const Value t71380 = ({ const Value t71376 = G.GONE_3910; ({ const Value t71377[] = {get(e_34909, NM(887), SITE(45500))}; invoke(t71376, NM(10), SITE(45501), t71377, uint32_t(1)); }); }); truthy(t71380) ? t71380 : ({ const Value t71378 = G.GONE_3910; ({ const Value t71379[] = {get(e_34909, NM(1976), SITE(45502))}; invoke(t71378, NM(10), SITE(45503), t71379, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t71382 = 5.0; set(e_34909, NM(887), Value(t71382), SITE(45504)); t71382; });
(void)({ const double t71383 = 23.0; set(e_34909, NM(1976), Value(t71383), SITE(45505)); t71383; });
(void)({ const Value t71386 = ({ const Value t71384 = get(e_34909, NM(1969), SITE(45506)); ({ const Value t71385[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71384, NM(41), SITE(45507), t71385, uint32_t(1)); }); }); set(e_34909, NM(1969), t71386, SITE(45508)); t71386; });
}
}
return s2_34907;
}
// function 142237
Value w4564(const Call& c) { (void)c;     Value x_34939 = c[0]; Value y_34940 = c[1]; 
return Value(({ double t71539 = f4384(x_34939, undefined, undefined); (t71539 - f4384(y_34940, undefined, undefined)); }));
}
// planks 143318
Value f4672(Value p_35274, Value P14_35275, Value open10_35276) { 
const Value t72327 = listOf(get(P14_35275, NM(489), SITE(46143))); Value a2_35277 = element(t72327, 0.0); Value b_35278 = element(t72327, 1.0); double L2_35279 = (num(b_35278) - num(a2_35277)); double n3_35280 = 11.0; double w_35281 = (L2_35279 / n3_35280);
{ double i_35282 = 0.0;
for (; (i_35282 < n3_35280); (i_35282 = (i_35282 + 1.0))) {
if (!truthy(open10_35276)) {
(void)({ const Value t72329 = p_35274; ({ const Value t72330[] = {Value(((i_35282 * w_35281) + 0.006)), Value((-0.055)), Value((w_35281 - 0.012)), Value(0.052), ({ Value t72331 = listed({TX(3595), TX(3544), TX(3596)}); element(t72331, Jmod(i_35282, 3.0)); })}; invoke(t72329, NM(313), SITE(46144), t72330, uint32_t(5)); }); });
}
} }
(void)({ const Value t72332 = p_35274; ({ const Value t72333[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72332, NM(313), SITE(46145), t72333, uint32_t(5)); }); });
(void)({ const Value t72334 = p_35274; ({ const Value t72335[] = {Value(L2_35279), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72334, NM(313), SITE(46146), t72335, uint32_t(5)); }); });
return undefined;
}
Value w4672(const Call& c) { (void)c;  return Value(f4672(c[0], c[1], c[2])); }
// function 145432
Value w4830(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1];  Value p2_35894 = c[0]; 
(void)({ const Value t73752 = p2_35894; ({ const Value t73753[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t73754[] = {TX(3827)}; call(dim6_35837, undefined, t73754, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t73752, NM(313), SITE(46993), t73753, uint32_t(7)); }); });
(void)({ const Value t73755 = p2_35894; ({ const Value t73756[] = {get(D9_35835, NM(1200), SITE(46994)), Value(0.1), Value(0.035), Value(0.12), TX(3828)}; invoke(t73755, NM(89), SITE(46995), t73756, uint32_t(5)); }); });
return undefined;
}
// function 146195
Value w4876(const Call& c) { (void)c;   const Value H5_35996 = c.fn->held_()[0]; Box* n3_36046 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_36047 = c[0]; 
return ({ const Value t74379 = p2_36047; ({ const Value t74380[] = {Value(0.065), Value(0.0), Value(function(w4877, "", 1, {H5_35996, Value(reinterpret_cast<uint64_t>(n3_36046), 0)}, 2))}; invoke(t74379, NM(546), SITE(47297), t74380, uint32_t(3)); }); });
}
// function 147441
Value w4979(const Call& c) { (void)c;   const Value G14_36276 = c.fn->held_()[0]; const double dx_36291 = num(c.fn->held_()[1]);  Value m3_36294 = c[0]; Value n3_36295 = c[1]; 
(void)({ const double t75166 = (({ Value t75165 = get(G14_36276, NM(171), SITE(47694)); (num(t75165) - (truthy(n3_36295) ? 0.28 : 0.62)); }) + dx_36291); set(m3_36294, NM(0), Value(t75166), SITE(47695)); t75166; });
(void)({ const double t75167 = 1.0; set(m3_36294, NM(121), Value(t75167), SITE(47696)); t75167; });
(void)({ const double t75168 = (((dx_36291 / 0.42) * 1.0) + (num(n3_36295) * 1.3)); set(m3_36294, NM(93), Value(t75168), SITE(47697)); t75168; });
(void)({ const Value t75169 = made(SHAPE(800), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_36294, NM(99), t75169, SITE(47698)); t75169; });
(void)({ const double t75170 = 1.0; set(m3_36294, NM(108), Value(t75170), SITE(47699)); t75170; });
(void)({ const Value t75171 = TX(1158); set(m3_36294, NM(94), t75171, SITE(47700)); t75171; });
(void)({ const double t75172 = (truthy(n3_36295) ? 0.0 : 1.0); set(m3_36294, NM(298), Value(t75172), SITE(47701)); t75172; });
return undefined;
}
// function 147858
Value w5102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36675 = c[0]; 
return ({ const Value t75782[] = {p2_36675, Value(1.15)}; call(G.bow3_4594, undefined, t75782, uint32_t(2)); });
}
// at 148215
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_36964 = truthy(c.fn->held_()[0]); const Value c2_36958 = c.fn->held_()[1]; const Value mx_36963 = c.fn->held_()[2]; const Value ex_36961 = c.fn->held_()[3]; const double y_36962 = num(c.fn->held_()[4]); const Value what_36959 = c.fn->held_()[5]; const Value G14_36960 = c.fn->held_()[6];  Value t_36966 = c[0]; 
double out7_36967 = ({ Value t76325 = ({ const Value t76323[] = {t_36966, Value(0.9), Value(1.5)}; call(G.S21_4614, undefined, t76323, uint32_t(3)); }); (num(t76325) * (big3_36964 ? 1.0 : (1.0 - num(({ const Value t76324[] = {t_36966, Value(3.0), Value(3.6)}; call(G.S21_4614, undefined, t76324, uint32_t(3)); }))))); }); Value m3_36968 = ({ Value t76326 = get(c2_36958, NM(886), SITE(48482)); Value t76327 = listed({listed({Value(0.0), mx_36963, TX(4210), made(SHAPE(94), {TX(3642)})}), listed({Value(0.9), mx_36963, TX(3644)}), listed({Value((big3_36964 ? 9.0 : 3.6)), mx_36963, TX(4210), made(SHAPE(94), {TX(3642)})})}); f4697(t_36966, t76326, t76327, made(SHAPE(173), {Value((-1.0))})); }); Value hx7_36969 = ({ const Value t76328[] = {add(ex_36961, Value(0.06)), Value((num(mx_36963) - 0.36)), Value(out7_36967)}; call(G.mix26_4610, undefined, t76328, uint32_t(3)); }); Value hy2_36970 = ({ const Value t76329[] = {Value(y_36962), Value((big3_36964 ? 0.3 : 0.74)), Value(out7_36967)}; call(G.mix26_4610, undefined, t76329, uint32_t(3)); });
if (truthy(({ const Value t76330[] = {t_36966, Value(0.9), Value((big3_36964 ? 9.0 : 3.6))}; call(G.on8_4615, undefined, t76330, uint32_t(3)); }))) {
(void)({ Value t76331 = add(hx7_36969, Value(0.08)); f4698(m3_36968, t76331, hy2_36970, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76333 = add(ex_36961, Value(0.14)); f4698(m3_36968, t76333, Value(((y_36962 + 0.04) + (0.035 * num(({ const Value t76332[] = {t_36966, Value((less(t_36966, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4391, undefined, t76332, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(879), {made(SHAPE(882), {Value((big3_36964 && (out7_36967 > 0.02)))}), listed({m3_36968}), listed({Value(function(w5166, "", 1, {what_36959, ex_36961, t_36966, Value(out7_36967), Value(big3_36964), hx7_36969, G14_36960, hy2_36970}, 2))})});
}
// street8 151073
Value f5305(Value c2_37535, Value d_37536) { Globals& G = *now_; 
const Value t77350 = c2_37535; needObject(t77350); Value P14_37537 = get(t77350, NM(99), SITE(49196)); Value G14_37538 = get(t77350, NM(540), SITE(49197)); Value e_37539 = ({ const Value t77355 = ({ Value t77352; t77352 = ({ const Value t77354 = get(({ Value t77353 = G.ART_1142; element(t77353, get(G14_37538, NM(302), SITE(49198))); }), NM(1027), SITE(49199)); if (t77354.none()) goto L77351; element(t77354, 0.0); }); L77351: t77352; }); truthy(t77355) ? t77355 : made(SHAPE(74), {get(G14_37538, NM(171), SITE(49200)), Value(0.3)}); }); Value a2_37540 = ({ const Value t77356[] = {P14_37537, Value(1.9)}; call(G.spot5_4732, undefined, t77356, uint32_t(2)); }); Value b_37541 = ({ const Value t77358 = get(d_37536, NM(657), SITE(49201)); truthy(t77358) ? t77358 : ({ const Value t77357[] = {get(d_37536, NM(534), SITE(49202))}; call(G.HOST_4687, undefined, t77357, uint32_t(1)); }); }); double cut3_37542 = 1.9; double len_37543 = 6.4;
return made(SHAPE(804), {Value(len_37543), listed({Value(cut3_37542)}), listed({Value(0.62)}), Value((len_37543 - 0.1)), Value(function(w5306, "view", 1, {Value(cut3_37542), e_37539, G14_37538, a2_37540}, 2)), listed({listed({Value((cut3_37542 + 0.9)), TX(4050), TX(4123)})}), listed({listed({Value((cut3_37542 + 0.3)), TX(4090), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(976), Value(0.0), Value(0.1)})}), Value(function(w5307, "at", 1, {a2_37540, b_37541, Value(cut3_37542), e_37539}, 0))});
}
// function 151435
Value w5350(const Call& c) { (void)c;   const Value f3_37707 = c.fn->held_()[0];  Value c3_37709 = c[0]; 
return Value(({ Value t77600 = get(c3_37709, NM(302), SITE(49393)); equal(t77600, get(get(f3_37707, NM(285), SITE(49394)), NM(302), SITE(49395))); }));
}
// getItem 13
Value w5447(const Call& c) { (void)c;      
return null;
}
// function 88
Value w5464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38047 = c[0]; 
return ({ const Value t79395 = self; ({ const Value t79396[] = {TX(4626), Value(toStr(({ const Value t79400 = ({ Value t79398; t79398 = ({ const Value t79399 = get(e_38047, NM(2318), SITE(51377)); if (t79399.none()) goto L79397; get(t79399, NM(1466), SITE(51378)); }); L79397: t79398; }); truthy(t79400) ? t79400 : get(e_38047, NM(2318), SITE(51379)); })))}; invoke(t79395, NM(2314), SITE(51380), t79396, uint32_t(2)); }); });
}
// event 128
Value w5473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38057 = c[0]; Value d_38058 = c[1]; 
if (!truthy(get(self, NM(84), SITE(51408)))) {
return undefined;
}
Value at11_38059 = undefined;
{ try {
(void)(at11_38059 = ({ Value t79435; t79435 = ({ const Value t79436 = self; const Value t79437 = get(t79436, NM(633), SITE(51409)); if (t79437.none()) goto L79434; call(t79437, t79436, nullptr, uint32_t(0)); }); L79434: t79435; }));
}
 catch (Thrown& t79433) { (void)t79433; 
} }
(void)({ const Value t79438 = self; ({ const Value t79439[] = {made(SHAPE(972), {k_38057, at11_38059, d_38058})}; invoke(t79438, NM(5), SITE(51410), t79439, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(704), SITE(51411)), SITE(51412)), Value(30.0), 1) || equal(k_38057, TX(4631))) || equal(k_38057, TX(2570)))) {
(void)({ const bool t79440 = true; set(self, NM(2319), Value(t79440), SITE(51413)); t79440; });
}
return undefined;
}
// constructor 365
Value w5502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79740 = self; invoke(t79740, NM(829), SITE(51717), nullptr, uint32_t(0)); });
(void)({ const Value t79741 = TX(26); set(self, NM(2353), t79741, SITE(51718)); t79741; });
(void)({ const double t79742 = 0.0; set(self, NM(37), Value(t79742), SITE(51719)); t79742; });
return self;
}
// zOf 463
Value w5519(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38203 = c[0]; Value at11_38204 = c[1]; Value dir_38205 = c[2]; 
return (less(dir_38205, Value(0.0), 1) ? Value(({ double t79834 = G.OURS_32; (t79834 + (G.LANE_31 * num(at11_38204))); })) : ({ Value t79837 = ({ const Value t79835[] = {q2_38203}; call(G.base_38, undefined, t79835, uint32_t(1)); }); add(t79837, Value(({ double t79836 = G.LANE_31; (t79836 * ((-num(at11_38204)) - 1.0)); }))); }));
}
// nearOf 465
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38208 = c[0]; 
return Value(({ double t79841 = ({ double t79840 = G.OURS_32; (t79840 - G.HALF_33); }); (t79841 - num(get(q2_38208, NM(1135), SITE(51777)))); }));
}
// speedSet 617
Value w5535(const Call& c) { Globals& G = *now_; (void)c;     Value o_38242 = c[0]; 
for (Keys t79906(G.SPEED_69); t79906.next();) { Value k_38243 = t79906.now();
if (!looseEqual(element(o_38242, k_38243), null)) {
(void)({ Value t79908 = G.set_71; ({ const double t79907 = num(element(o_38242, k_38243)); put(t79908, k_38243, Value(t79907)); t79907; }); });
}
}
return undefined;
}
// clamp2 1227
Value w5584(const Call& c) { (void)c;     Value x_38670 = c[0]; Value t80717 = c[1]; if (t80717.undef()) t80717 = Value(0.0); Value a2_38671 = t80717; Value t80718 = c[2]; if (t80718.undef()) t80718 = Value(1.0); Value b_38672 = t80718; 
return (less(x_38670, a2_38671, 0) ? a2_38671 : (less(x_38670, b_38672, 1) ? b_38672 : x_38670));
}
// max 2897
Value w5759(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3136
Value w5780(const Call& c) { (void)c;   const Value SANS3_39114 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2];  Value p_39724 = c[0]; Value S37_39725 = c[1]; Value D9_39726 = c[2]; Value v_39727 = c[3]; 
Value t_39728 = get(v_39727, NM(89), SITE(54413)); Value I2_39729 = TX(5159);
(void)({ const Value t83376 = p_39724; ({ const Value t83377[] = {Value(toStr(get(v_39727, NM(876), SITE(54414)))), Value((-53.0)), Value(59.5), Value(13.0), I2_39729, ({ Obj* t83378 = object(2); copyInto(t83378, SANS3_39114); t83378->put(NM(2399), Value(24.0)); Value{t83378}; })}; invoke(t83376, NM(2429), SITE(54415), t83377, uint32_t(6)); }); });
(void)({ const Value t83379 = p_39724; ({ const Value t83380[] = {get(v_39727, NM(57), SITE(54416)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t83381 = v_39727; ({ const Value t83382[] = {I2_39729, TX(5160)}; invoke(t83381, NM(365), SITE(54417), t83382, uint32_t(2)); }); }), ({ Obj* t83383 = object(2); copyInto(t83383, SANS3_39114); t83383->put(NM(2399), Value(9.0)); Value{t83383}; })}; invoke(t83379, NM(2429), SITE(54418), t83380, uint32_t(6)); }); });
(void)({ const Value t83384 = p_39724; ({ const Value t83385[] = {Value(106.0), Value((-49.0)), ({ const Value t83386[] = {Value(((-120.0) + (240.0 * num(({ const Value t83387[] = {Value((num((truthy(get(v_39727, NM(84), SITE(54420))) ? ({ const Value t83388 = get(t_39728, NM(2418), SITE(54419)); truthy(t83388) ? t83388 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83387, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83386, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83384, NM(657), SITE(54421), t83385, uint32_t(8)); }); });
(void)({ const Value t83389 = p_39724; ({ const Value t83390[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5161)}; invoke(t83389, NM(130), SITE(54422), t83390, uint32_t(4)); }); });
(void)({ const Value t83391 = p_39724; ({ const Value t83392[] = {Value(106.0), Value(47.0), ({ const Value t83393[] = {Value(((-120.0) + (240.0 * num(({ const Value t83394[] = {Value(((num(({ const Value t83395 = get(t_39728, NM(2436), SITE(54423)); !t83395.none() ? t83395 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83394, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83393, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83391, NM(657), SITE(54424), t83392, uint32_t(8)); }); });
(void)({ const Value t83396 = p_39724; ({ const Value t83397[] = {Value(106.0), Value(47.0), Value(5.0), TX(5161)}; invoke(t83396, NM(130), SITE(54425), t83397, uint32_t(4)); }); });
(void)({ const Value t83398 = p_39724; ({ const Value t83399[] = {Value((-48.0)), Value(0.0), ({ const Value t83400 = p_39724; ({ const Value t83401[] = {S37_39725, get(v_39727, NM(28), SITE(54426))}; invoke(t83400, NM(1361), SITE(54427), t83401, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(4.0), TX(5144), Value(16.0)}; invoke(t83398, NM(657), SITE(54428), t83399, uint32_t(8)); }); });
(void)({ const Value t83402 = p_39724; ({ const Value t83403[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t83404 = p_39724; ({ const Value t83405[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5162), TX(2477)}; invoke(t83404, NM(1040), SITE(54429), t83405, uint32_t(6)); }); })}; invoke(t83402, NM(130), SITE(54430), t83403, uint32_t(4)); }); });
return undefined;
}
// back 3557
Value w5816(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39993 = c[0]; Value S37_39994 = c[1]; Value D9_39995 = c[2]; 
Value W6_39996 = TX(5276); Value st4_39997 = made(SHAPE(995), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t84044 = p_39993; ({ const Value t84045[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t84046 = p_39993; ({ const Value t84047[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5277), TX(5145), TX(5220)}; invoke(t84046, NM(1040), SITE(54794), t84047, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84044, NM(402), SITE(54795), t84045, uint32_t(5)); }); });
(void)({ const Value t84048 = get(p_39993, NM(0), SITE(54796)); ({ const Value t84049[] = {listed({Value(3.0), Value(2.4)})}; invoke(t84048, NM(1101), SITE(54797), t84049, uint32_t(1)); }); });
(void)({ const Value t84050 = TX(5278); set(get(p_39993, NM(0), SITE(54798)), NM(146), t84050, SITE(54799)); t84050; });
(void)({ const double t84051 = 0.8; set(get(p_39993, NM(0), SITE(54800)), NM(147), Value(t84051), SITE(54801)); t84051; });
(void)({ const Value t84052 = get(p_39993, NM(0), SITE(54802)); ({ const Value t84053[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t84052, NM(475), SITE(54803), t84053, uint32_t(4)); }); });
(void)({ const Value t84054 = get(p_39993, NM(0), SITE(54804)); ({ const Value t84055[] = {Value(array())}; invoke(t84054, NM(1101), SITE(54805), t84055, uint32_t(1)); }); });
(void)({ const Value t84056 = p_39993; ({ const Value t84057[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4787), TX(5279), Value(1.0)}; invoke(t84056, NM(259), SITE(54806), t84057, uint32_t(8)); }); });
for (Walk t84058(({ Arr* t84060 = array(3); t84060->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t84060->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t84060, ({ const Value t84061 = get(self, NM(1129), SITE(54807)); ({ const Value t84062[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t84061, NM(41), SITE(54808), t84062, uint32_t(1)); }); })); Value{t84060}; })); t84058.next();) { const Value t84059 = listOf(t84058.now()); Value x_39999 = element(t84059, 0.0); Value y_40000 = element(t84059, 1.0); Value r_40001 = element(t84059, 2.0);
{
(void)({ const Value t84063 = p_39993; ({ const Value t84064[] = {x_39999, y_40000, r_40001, Value(1.4), TX(5280)}; invoke(t84063, NM(450), SITE(54809), t84064, uint32_t(5)); }); });
(void)({ const Value t84065 = p_39993; ({ const Value t84066[] = {x_39999, y_40000, Value((num(r_40001) - 1.0)), TX(5033)}; invoke(t84065, NM(130), SITE(54810), t84066, uint32_t(4)); }); });
}
}
(void)({ const Value t84067 = p_39993; ({ const Value t84068[] = {S37_39994, Value((num(get(S37_39994, NM(278), SITE(54811))) - 500.0)), get(S37_39994, NM(278), SITE(54812)), Value(50.4), Value(4.0), TX(5281)}; invoke(t84067, NM(878), SITE(54813), t84068, uint32_t(6)); }); });
(void)({ const Value t84069 = p_39993; ({ const Value t84070[] = {S37_39994, get(S37_39994, NM(278), SITE(54814)), get(S37_39994, NM(412), SITE(54815)), Value(50.4), Value(4.0), TX(5210)}; invoke(t84069, NM(878), SITE(54816), t84070, uint32_t(6)); }); });
(void)({ const Value t84071 = p_39993; ({ const Value t84072[] = {S37_39994, Value(53.0), made(SHAPE(1047), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_39996, W6_39996, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t84071, NM(2430), SITE(54817), t84072, uint32_t(3)); }); });
(void)({ const Value t84073 = p_39993; ({ const Value t84074[] = {S37_39994, Value(36.0), Value(8.8), W6_39996, made(SHAPE(1021), {st4_39997, TX(5053)})}; invoke(t84073, NM(2431), SITE(54818), t84074, uint32_t(5)); }); });
(void)({ const Value t84075 = p_39993; ({ const Value t84076[] = {add(add(TX(4794), get(S37_39994, NM(2432), SITE(54819))), TX(5282)), Value(57.0), Value(32.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(40.0)})}; invoke(t84075, NM(696), SITE(54820), t84076, uint32_t(6)); }); });
(void)({ const Value t84077[] = {p_39993, Value((-57.0)), Value(14.0), Value(53.0), Value(f5692(D9_39995)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_39997, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_39129, undefined, t84077, uint32_t(6)); });
(void)({ const Value t84078 = p_39993; ({ const Value t84079[] = {get(U2_39112, NM(304), SITE(54821)), Value((-57.0)), Value(32.0), Value(6.4), TX(5209)}; invoke(t84078, NM(696), SITE(54822), t84079, uint32_t(5)); }); });
for (Walk t84080(({ const Value t84083 = get(self, NM(1129), SITE(54823)); invoke(t84083, NM(3), SITE(54824), nullptr, uint32_t(0)); })); t84080.next();) { const Value t84081 = listOf(t84080.now()); Value i_40002 = element(t84081, 0.0); const Value t84082 = listOf(element(t84081, 1.0)); Value X_40003 = element(t84082, 0.0); Value y_40004 = element(t84082, 1.0); Value n3_40005 = element(t84082, 2.0); Value a2_40006 = element(t84082, 3.0); Value b_40007 = element(t84082, 4.0); Value r_40008 = element(t84082, 5.0);
{
double f3_40009 = (num(r_40008) / 26.0);
{ double k_40010 = 0.0;
for (; (k_40010 <= 8.0); (k_40010 = (k_40010 + 1.0))) {
{
Value w_40011 = ({ const Value t84085[] = {Value(((-120.0) + (30.0 * k_40010)))}; call(clk2_39101, undefined, t84085, uint32_t(1)); }); double c2_40012 = std::cos(num(w_40011)); double s2_40013 = std::sin(num(w_40011)); bool q2_40014 = (Jmod(k_40010, 4.0) == 0.0);
(void)({ const Value t84086 = p_39993; ({ const Value t84087[] = {(((equal(i_40002, Value(1.0)) || equal(i_40002, Value(3.0))) ? (k_40010 == 8.0) : (k_40010 == 0.0)) ? TX(5213) : W6_39996), Value((q2_40014 ? 1.9 : 1.0)), add(X_40003, Value((c2_40012 * num(r_40008)))), add(y_40004, Value((s2_40013 * num(r_40008)))), add(X_40003, Value(((c2_40012 * (q2_40014 ? 20.0 : 22.6)) * f3_40009))), add(y_40004, Value(((s2_40013 * (q2_40014 ? 20.0 : 22.6)) * f3_40009)))}; invoke(t84086, NM(92), SITE(54825), t84087, uint32_t(6)); }); });
}
} }
if (equal(a2_40006, TX(2003))) {
{
(void)({ const Value t84088 = p_39993; ({ const Value t84089[] = {a2_40006, Value((num(X_40003) - 13.6)), add(y_40004, Value(11.0)), Value(7.0), W6_39996, made(SHAPE(98), {Value(5.0)})}; invoke(t84088, NM(696), SITE(54826), t84089, uint32_t(6)); }); });
(void)({ const Value t84090 = p_39993; ({ const Value t84091[] = {b_40007, add(X_40003, Value(13.6)), add(y_40004, Value(11.0)), Value(7.0), W6_39996, made(SHAPE(98), {Value(5.0)})}; invoke(t84090, NM(696), SITE(54827), t84091, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84092 = p_39993; ({ const Value t84093[] = {a2_40006, Value((num(X_40003) - (13.6 * f3_40009))), add(y_40004, Value((14.0 * f3_40009))), Value(6.0), W6_39996, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40009))})}; invoke(t84092, NM(2429), SITE(54828), t84093, uint32_t(6)); }); });
(void)({ const Value t84094 = p_39993; ({ const Value t84095[] = {b_40007, add(X_40003, Value((13.6 * f3_40009))), add(y_40004, Value((14.0 * f3_40009))), Value(6.0), W6_39996, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40009))})}; invoke(t84094, NM(2429), SITE(54829), t84095, uint32_t(6)); }); });
}
}
(void)({ const Value t84096 = p_39993; ({ const Value t84097[] = {({ const Value t84098 = n3_40005; truthy(t84098) ? t84098 : TX(3546); }), X_40003, add(y_40004, Value((21.5 * f3_40009))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84096, NM(696), SITE(54830), t84097, uint32_t(6)); }); });
}
}
return undefined;
}
// bodyOf 4124
Value w5869(const Call& c) { Globals& G = *now_; (void)c;     Value i_40375 = c[0]; 
return (truthy(({ const bool t84920 = less(i_40375, Value((-10.0)), 0); !t84920 ? Value(t84920) : element(G.ROWS_154, i_40375); })) ? element(element(G.ROWS_154, i_40375), 0.0) : i_40375);
}
// back 5166
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     Value p_40773 = c[0]; Value S37_40774 = c[1]; 
Value H5_40775 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t85566 = p_40773; ({ const Value t85567[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1546), TX(5405), Value(1.2)}; invoke(t85566, NM(402), SITE(55744), t85567, uint32_t(5)); }); });
(void)({ const Value t85568 = p_40773; ({ const Value t85569[] = {H5_40775, Value(10.0), ({ const Value t85570 = p_40773; ({ const Value t85571[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(357), TX(1542), TX(5406)}; invoke(t85570, NM(1040), SITE(55745), t85571, uint32_t(7)); }); }), TX(4052), Value(1.4)}; invoke(t85568, NM(402), SITE(55746), t85569, uint32_t(5)); }); });
(void)({ const Value t85572 = p_40773; ({ const Value t85573[] = {({ const Value t85574 = H5_40775; ({ const Value t85575[] = {Value(function(w5933, "", 2, {}, 2))}; invoke(t85574, NM(41), SITE(55747), t85575, uint32_t(1)); }); }), Value(9.0), ({ const Value t85576 = p_40773; ({ const Value t85577[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1537), TX(1546)}; invoke(t85576, NM(1040), SITE(55748), t85577, uint32_t(6)); }); }), TX(1963)}; invoke(t85572, NM(402), SITE(55749), t85573, uint32_t(4)); }); });
(void)({ const Value t85578 = p_40773; ({ const Value t85579[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t85580 = p_40773; ({ const Value t85581[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t85580, NM(2442), SITE(55750), t85581, uint32_t(3)); }); })}; invoke(t85578, NM(130), SITE(55751), t85579, uint32_t(4)); }); });
(void)({ const Value t85582 = p_40773; ({ const Value t85583[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(4976)}; invoke(t85582, NM(130), SITE(55752), t85583, uint32_t(4)); }); });
(void)({ const Value t85584 = p_40773; ({ const Value t85585[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5407), TX(1460)}; invoke(t85584, NM(196), SITE(55753), t85585, uint32_t(5)); }); });
(void)({ const Value t85586 = p_40773; ({ const Value t85587[] = {S37_40774, Value(81.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5408), TX(5409), TX(5410)}), TX(5411)})}; invoke(t85586, NM(2430), SITE(55754), t85587, uint32_t(3)); }); });
(void)({ const Value t85588 = p_40773; ({ const Value t85589[] = {S37_40774, get(S37_40774, NM(278), SITE(55755)), get(S37_40774, NM(412), SITE(55756)), Value(82.4), Value(2.6), TX(5411)}; invoke(t85588, NM(878), SITE(55757), t85589, uint32_t(6)); }); });
(void)({ const Value t85590 = p_40773; ({ const Value t85591[] = {S37_40774, Value(56.0), Value(14.0), TX(5408), made(SHAPE(1021), {made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.62)}), TX(1461)})}; invoke(t85590, NM(2431), SITE(55758), t85591, uint32_t(5)); }); });
(void)({ const Value t85592 = p_40773; ({ const Value t85593[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5412)}; invoke(t85592, NM(450), SITE(55759), t85593, uint32_t(5)); }); });
(void)({ const Value t85594 = p_40773; ({ const Value t85595[] = {add(TX(5041), get(S37_40774, NM(2432), SITE(55760))), Value((-40.0)), Value(24.5), Value(7.6), TX(5409), made(SHAPE(1024), {Value(44.0)})}; invoke(t85594, NM(696), SITE(55761), t85595, uint32_t(6)); }); });
(void)({ const Value t85596 = p_40773; ({ const Value t85597[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5413), TX(5414)}; invoke(t85596, NM(259), SITE(55762), t85597, uint32_t(7)); }); });
(void)({ const Value t85598 = p_40773; ({ const Value t85599[] = {TX(5415), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t85598, NM(92), SITE(55763), t85599, uint32_t(6)); }); });
for (Walk t85600(({ const Value t85602 = listed({TX(5416), TX(3546), TX(4752), TX(4751)}); invoke(t85602, NM(3), SITE(55764), nullptr, uint32_t(0)); })); t85600.next();) { const Value t85601 = listOf(t85600.now()); Value i_40778 = element(t85601, 0.0); Value n3_40779 = element(t85601, 1.0);
{
double x_40780 = (64.0 + (double(i32(num(i_40778)) & i32(1.0)) * 40.0)); double y_40781 = ((-56.0) + (double(i32(num(i_40778)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85603 = p_40773; ({ const Value t85604[] = {Value(x_40780), Value(y_40781), Value(36.0), Value(42.0), Value(4.0), ({ const Value t85605 = p_40773; ({ const Value t85606[] = {Value(x_40780), Value((y_40781 + 20.0)), Value(26.0)}; invoke(t85605, NM(2442), SITE(55765), t85606, uint32_t(3)); }); })}; invoke(t85603, NM(259), SITE(55766), t85604, uint32_t(6)); }); });
(void)({ const Value t85607 = p_40773; ({ const Value t85608[] = {Value((x_40780 + 1.6)), Value((y_40781 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5417)}; invoke(t85607, NM(259), SITE(55767), t85608, uint32_t(6)); }); });
{ double k_40782 = 0.0;
for (; (k_40782 <= 4.0); (k_40782 = (k_40782 + 1.0))) {
{
Value a2_40783 = ({ const Value t85610[] = {Value(((-58.0) + (k_40782 * 29.0)))}; call(G.clk_165, undefined, t85610, uint32_t(1)); }); double c2_40784 = std::cos(num(a2_40783)); double q2_40785 = std::sin(num(a2_40783));
(void)({ const Value t85611 = p_40773; ({ const Value t85612[] = {(((!equal(i_40778, Value(3.0)) && (k_40782 == 4.0)) || (equal(i_40778, Value(3.0)) && !truthy(k_40782))) ? TX(1461) : TX(5408)), Value((truthy(Jmod(k_40782, 2.0)) ? 1.0 : 2.0)), Value(((x_40780 + 18.0) + (c2_40784 * 18.0))), Value(((y_40781 + 25.0) + (q2_40785 * 18.0))), Value(((x_40780 + 18.0) + (c2_40784 * 13.5))), Value(((y_40781 + 25.0) + (q2_40785 * 13.5)))}; invoke(t85611, NM(92), SITE(55768), t85612, uint32_t(6)); }); });
}
} }
(void)({ const Value t85613 = p_40773; ({ const Value t85614[] = {n3_40779, Value((x_40780 + 18.0)), Value((y_40781 + 34.5)), Value(7.4), TX(5409), made(SHAPE(1032), {Value(6.0), Value(27.0)})}; invoke(t85613, NM(696), SITE(55769), t85614, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5488
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value p_40904 = c[0]; Value S37_40905 = c[1]; Value D9_40906 = c[2]; 
Value x_40907 = get(p_40904, NM(0), SITE(56055));
(void)({ const Value t86075 = p_40904; ({ const Value t86076[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(2477), TX(5107), Value(1.4)}; invoke(t86075, NM(259), SITE(56056), t86076, uint32_t(8)); }); });
(void)({ const Value t86077 = p_40904; ({ const Value t86078[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5523)}; invoke(t86077, NM(2441), SITE(56057), t86078, uint32_t(5)); }); });
for (Walk t86079(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86079.next();) { const Value t86080 = listOf(t86079.now()); Value a2_40908 = element(t86080, 0.0); Value b_40909 = element(t86080, 1.0);
(void)({ const Value t86081 = p_40904; ({ const Value t86082[] = {a2_40908, b_40909, Value(4.6), Value((num(a2_40908) * num(b_40909)))}; invoke(t86081, NM(2445), SITE(56058), t86082, uint32_t(4)); }); });
}
for (Walk t86083(listed({listed({Value((-101.0)), Value((-48.0)), TX(5524), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4747), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t86085[] = {D9_40906}; call(G.two_180, undefined, t86085, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4755), Value(0.0)})})); t86083.next();) { const Value t86084 = listOf(t86083.now()); Value px3_40910 = element(t86084, 0.0); Value py2_40911 = element(t86084, 1.0); Value name_40912 = element(t86084, 2.0); Value yel_40913 = element(t86084, 3.0);
{
(void)({ const Value t86086 = p_40904; ({ const Value t86087[] = {px3_40910, py2_40911, Value(26.0), TX(4986)}; invoke(t86086, NM(130), SITE(56059), t86087, uint32_t(4)); }); });
(void)({ const Value t86088 = p_40904; ({ const Value t86089[] = {px3_40910, py2_40911, Value(25.4), Value(1.4), TX(5525)}; invoke(t86088, NM(450), SITE(56060), t86089, uint32_t(5)); }); });
(void)({ const Value t86090 = p_40904; ({ const Value t86091[] = {px3_40910, py2_40911, Value(23.4), TX(5526)}; invoke(t86090, NM(130), SITE(56061), t86091, uint32_t(4)); }); });
if (truthy(yel_40913)) {
{
(void)({ const Value t86092 = TX(5527); set(x_40907, NM(49), t86092, SITE(56062)); t86092; });
(void)({ const Value t86093 = x_40907; invoke(t86093, NM(148), SITE(56063), nullptr, uint32_t(0)); });
(void)({ const Value t86094 = x_40907; ({ const Value t86095[] = {px3_40910, py2_40911, Value(23.4), ({ const Value t86096[] = {Value(118.0)}; call(G.clk_165, undefined, t86096, uint32_t(1)); }), ({ const Value t86097[] = {Value(242.0)}; call(G.clk_165, undefined, t86097, uint32_t(1)); })}; invoke(t86094, NM(162), SITE(56064), t86095, uint32_t(5)); }); });
(void)({ const Value t86098 = x_40907; invoke(t86098, NM(74), SITE(56065), nullptr, uint32_t(0)); });
}
}
{ double i_40914 = 0.0;
for (; (i_40914 <= 6.0); (i_40914 = (i_40914 + 1.0))) {
{
Value a2_40915 = ({ const Value t86100[] = {Value(((-116.0) + (i_40914 * 38.7)))}; call(G.clk_165, undefined, t86100, uint32_t(1)); }); double c2_40916 = std::cos(num(a2_40915)); double s2_40917 = std::sin(num(a2_40915));
(void)({ const Value t86101 = p_40904; ({ const Value t86102[] = {TX(4806), Value((truthy(Jmod(i_40914, 2.0)) ? 1.2 : 2.2)), add(px3_40910, Value((c2_40916 * 22.0))), add(py2_40911, Value((s2_40917 * 22.0))), add(px3_40910, Value((c2_40916 * 16.5))), add(py2_40911, Value((s2_40917 * 16.5)))}; invoke(t86101, NM(92), SITE(56066), t86102, uint32_t(6)); }); });
}
} }
(void)({ const Value t86103 = p_40904; ({ const Value t86104[] = {name_40912, px3_40910, add(py2_40911, Value(15.5)), Value(7.0), (truthy(yel_40913) ? TX(552) : TX(5528)), made(SHAPE(1069), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t86103, NM(696), SITE(56067), t86104, uint32_t(6)); }); });
}
}
(void)({ const Value t86105 = p_40904; ({ const Value t86106[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4262)}; invoke(t86105, NM(130), SITE(56068), t86106, uint32_t(4)); }); });
(void)({ const Value t86107 = p_40904; ({ const Value t86108[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5529)}; invoke(t86107, NM(450), SITE(56069), t86108, uint32_t(5)); }); });
(void)({ const Value t86109 = p_40904; ({ const Value t86110[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5530), TX(5531)}; invoke(t86109, NM(196), SITE(56070), t86110, uint32_t(5)); }); });
(void)({ const Value t86111 = p_40904; ({ const Value t86112[] = {S37_40905, Value(78.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4941), TX(4941), TX(5532)}), TX(5533)})}; invoke(t86111, NM(2430), SITE(56071), t86112, uint32_t(3)); }); });
(void)({ const Value t86113 = p_40904; ({ const Value t86114[] = {S37_40905, get(S37_40905, NM(278), SITE(56072)), get(S37_40905, NM(412), SITE(56073)), Value(79.4), Value(3.4), TX(5533)}; invoke(t86113, NM(878), SITE(56074), t86114, uint32_t(6)); }); });
(void)({ const Value t86115 = p_40904; ({ const Value t86116[] = {S37_40905, Value(56.0), Value(14.5), TX(4941), made(SHAPE(1021), {G.WERKS_185, TX(5533)})}; invoke(t86115, NM(2431), SITE(56075), t86116, uint32_t(5)); }); });
(void)({ const Value t86117 = p_40904; ({ const Value t86118[] = {add(add(TX(4794), get(S37_40905, NM(2432), SITE(56076))), TX(5534)), Value(0.0), Value(21.0), Value(7.6), TX(5161), made(SHAPE(1062), {TX(5235), Value(700.0), Value(60.0)})}; invoke(t86117, NM(60), SITE(56077), t86118, uint32_t(6)); }); });
(void)({ const Value t86119 = p_40904; ({ const Value t86120[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5535), TX(5536), Value(1.4)}; invoke(t86119, NM(259), SITE(56078), t86120, uint32_t(8)); }); });
return undefined;
}
// live 5893
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value p_41061 = c[0]; Value S37_41062 = c[1]; Value D9_41063 = c[2]; Value v_41064 = c[3]; 
(void)({ const Value t86729 = p_41061; ({ const Value t86730[] = {get(v_41064, NM(57), SITE(56450)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t86731 = v_41064; ({ const Value t86732[] = {TX(5641), TX(5651)}; invoke(t86731, NM(365), SITE(56451), t86732, uint32_t(2)); }); }), ({ Obj* t86733 = object(2); copyInto(t86733, G.AIR2_191); t86733->put(NM(2399), Value(15.0)); Value{t86733}; })}; invoke(t86729, NM(2429), SITE(56452), t86730, uint32_t(6)); }); });
(void)({ const Value t86734 = p_41061; ({ const Value t86735[] = {get(v_41064, NM(876), SITE(56453)), Value(10.0), Value(58.6), Value(11.0), TX(5641), ({ Obj* t86736 = object(2); copyInto(t86736, G.AIR2_191); t86736->put(NM(2399), Value(34.0)); Value{t86736}; })}; invoke(t86734, NM(2429), SITE(56454), t86735, uint32_t(6)); }); });
(void)({ const Value t86737 = p_41061; ({ const Value t86738[] = {get(v_41064, NM(2438), SITE(56455)), Value(10.0), Value(69.4), Value(5.6), TX(5642), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86737, NM(60), SITE(56456), t86738, uint32_t(6)); }); });
(void)({ const Value t86739 = p_41061; ({ const Value t86740[] = {Value(0.0), Value(0.0), ({ const Value t86741 = p_41061; ({ const Value t86742[] = {S37_41062, get(v_41064, NM(28), SITE(56457))}; invoke(t86741, NM(1361), SITE(56458), t86742, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5652), Value(15.0)}; invoke(t86739, NM(657), SITE(56459), t86740, uint32_t(8)); }); });
(void)({ const Value t86743 = p_41061; ({ const Value t86744[] = {Value(0.0), Value(0.0), Value(7.0), TX(5653)}; invoke(t86743, NM(130), SITE(56460), t86744, uint32_t(4)); }); });
(void)({ const Value t86745 = p_41061; ({ const Value t86746[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5654)}; invoke(t86745, NM(450), SITE(56461), t86746, uint32_t(5)); }); });
return undefined;
}
// back 6197
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value p_41199 = c[0]; Value S37_41200 = c[1]; Value D9_41201 = c[2]; 
(void)({ const Value t87135 = p_41199; ({ const Value t87136[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t87137 = p_41199; ({ const Value t87138[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5722), TX(5723), TX(5724)}; invoke(t87137, NM(1040), SITE(56700), t87138, uint32_t(7)); }); }), TX(5725), Value(1.2)}; invoke(t87135, NM(259), SITE(56701), t87136, uint32_t(8)); }); });
(void)({ const Value t87139 = p_41199; ({ const Value t87140[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5726)}; invoke(t87139, NM(391), SITE(56702), t87140, uint32_t(5)); }); });
(void)({ const Value t87141 = p_41199; ({ const Value t87142[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5726)}; invoke(t87141, NM(391), SITE(56703), t87142, uint32_t(5)); }); });
for (Walk t87143(listed({Value((-1.0)), Value(1.0)})); t87143.next();) { Value m3_41202 = t87143.now();
{ double i_41203 = 0.0;
for (; (i_41203 < 10.0); (i_41203 = (i_41203 + 1.0))) {
{
(void)({ const Value t87145 = p_41199; ({ const Value t87146[] = {Value(((num(m3_41202) * 119.0) - 16.0)), Value(((-45.0) + (i_41203 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5727)}; invoke(t87145, NM(259), SITE(56704), t87146, uint32_t(6)); }); });
(void)({ const Value t87147 = p_41199; ({ const Value t87148[] = {Value(((num(m3_41202) * 119.0) - 15.0)), Value(((-41.0) + (i_41203 * 9.6))), Value(30.0), Value(1.0), TX(5728)}; invoke(t87147, NM(391), SITE(56705), t87148, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t87149 = p_41199; ({ const Value t87150[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t87151 = p_41199; ({ const Value t87152[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t87151, NM(1025), SITE(56706), t87152, uint32_t(3)); }); })}; invoke(t87149, NM(130), SITE(56707), t87150, uint32_t(4)); }); });
(void)({ const Value t87153 = p_41199; ({ const Value t87154[] = {Value(0.0), Value(0.0), Value(91.0), TX(5729)}; invoke(t87153, NM(130), SITE(56708), t87154, uint32_t(4)); }); });
(void)({ const Value t87155 = p_41199; ({ const Value t87156[] = {Value(0.0), Value(0.0), Value(89.0), TX(5730), TX(5731)}; invoke(t87155, NM(196), SITE(56709), t87156, uint32_t(5)); }); });
(void)({ const Value t87157 = p_41199; ({ const Value t87158[] = {S37_41200, Value(87.0), made(SHAPE(1060), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5732), Value(0.0), TX(5732)}), TX(5733)})}; invoke(t87157, NM(2430), SITE(56710), t87158, uint32_t(3)); }); });
(void)({ const Value t87159 = p_41199; ({ const Value t87160[] = {S37_41200, get(S37_41200, NM(278), SITE(56711)), get(S37_41200, NM(412), SITE(56712)), Value(87.6), Value(2.6), TX(5733)}; invoke(t87159, NM(878), SITE(56713), t87160, uint32_t(6)); }); });
(void)({ const Value t87161 = p_41199; ({ const Value t87162[] = {S37_41200, Value(65.0), Value(15.0), TX(5732), made(SHAPE(1085), {G.THIN_183, Value(1.0)})}; invoke(t87161, NM(2431), SITE(56714), t87162, uint32_t(5)); }); });
(void)({ const Value t87163 = p_41199; ({ const Value t87164[] = {Value(0.0), Value(0.0), Value(46.0), TX(5734)}; invoke(t87163, NM(130), SITE(56715), t87164, uint32_t(4)); }); });
(void)({ const Value t87165 = p_41199; ({ const Value t87166[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5735)}; invoke(t87165, NM(450), SITE(56716), t87166, uint32_t(5)); }); });
(void)({ const Value t87167 = p_41199; ({ const Value t87168[] = {add(TX(5736), get(S37_41200, NM(2432), SITE(56717))), Value(2.0), Value(61.0), Value(7.6), TX(5737), made(SHAPE(1062), {TX(5235), Value(500.0), Value(52.0)})}; invoke(t87167, NM(696), SITE(56718), t87168, uint32_t(6)); }); });
(void)({ const Value t87169 = p_41199; ({ const Value t87170[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5738), TX(5739)}; invoke(t87169, NM(259), SITE(56719), t87170, uint32_t(7)); }); });
(void)({ const Value t87171 = p_41199; ({ const Value t87172[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5740), TX(5739)}; invoke(t87171, NM(259), SITE(56720), t87172, uint32_t(7)); }); });
return undefined;
}
// cell 6324
Value w6019(const Call& c) { (void)c; Value self = c.self;    Value p_41248 = c[0]; Value f3_41249 = c[1]; Value c2_41250 = c[2]; 
Value x_41251 = ({ const Value t87318 = self; ({ const Value t87319[] = {f3_41249}; invoke(t87318, NM(300), SITE(56820), t87319, uint32_t(1)); }); }); Value y_41252 = ({ const Value t87320 = self; ({ const Value t87321[] = {f3_41249}; invoke(t87320, NM(367), SITE(56821), t87321, uint32_t(1)); }); });
(void)({ const Value t87322 = p_41248; ({ const Value t87323[] = {listed({Value(((num(x_41251) - 2.6) + 4.0)), Value((num(y_41252) - 22.0)), add(add(x_41251, Value(2.4)), Value(4.0)), Value((num(y_41252) - 24.5)), Value((num(add(x_41251, Value(2.4))) - 4.0)), y_41252, Value(((num(x_41251) - 2.6) - 4.0)), add(y_41252, Value(2.5))})}; invoke(t87322, NM(371), SITE(56822), t87323, uint32_t(1)); }); });
(void)({ const Value t87324 = c2_41250; set(get(p_41248, NM(0), SITE(56823)), NM(49), t87324, SITE(56824)); t87324; });
(void)({ const Value t87325 = get(p_41248, NM(0), SITE(56825)); invoke(t87325, NM(74), SITE(56826), nullptr, uint32_t(0)); });
return undefined;
}
// argue 7695
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value t_41833 = c[0]; 
return made(SHAPE(1102), {Value((0.1 + (0.05 * num(({ const Value t88839[] = {Value((num(t_41833) * 5.0))}; call(G.sin_238, undefined, t88839, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t88840[] = {Value((num(t_41833) * 8.0))}; call(G.sin_238, undefined, t88840, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t88841[] = {Value((num(t_41833) * 6.0))}; call(G.sin_238, undefined, t88841, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t88842[] = {Value((num(t_41833) * 4.0))}; call(G.sin_238, undefined, t88842, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t88843[] = {Value((num(t_41833) * 7.0))}; call(G.sin_238, undefined, t88843, uint32_t(1)); }))))});
}
// rake 7832
Value w6234(const Call& c) { Globals& G = *now_; (void)c;     Value t_41922 = c[0]; 
return made(SHAPE(1115), {listed({Value((0.3 + (0.16 * num(({ const Value t88993[] = {Value((num(t_41922) * 2.0))}; call(G.sin_238, undefined, t88993, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t88994[] = {Value((num(t_41922) * 2.0))}; call(G.sin_238, undefined, t88994, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// say 9341
Value w6322(const Call& c) { (void)c;     Value l_42081 = c[0]; 
return Value(function(w6323, "", 1, {l_42081}, 2));
}
// area 9581
Value w6335(const Call& c) { (void)c;     Value l_42115 = c[0]; 
double a2_42116 = 0.0;
{ double i_42117 = 0.0; double j_42118 = (num(lengthOf(l_42115, SITE(58092))) - 1.0);
for (; ({ double t89276 = i_42117; less(Value(t89276), lengthOf(l_42115, SITE(58093)), 0); }); (void)(j_42118 = ({ const double t89274 = i_42117; i_42117 = (t89274 + 1.0); t89274; }))) {
(void)(a2_42116 = ({ double t89280 = a2_42116; (t89280 + ({ double t89279 = ({ Value t89277 = element(element(l_42115, j_42118), 0.0); (num(t89277) * num(element(element(l_42115, i_42117), 1.0))); }); (t89279 - ({ Value t89278 = element(element(l_42115, i_42117), 0.0); (num(t89278) * num(element(element(l_42115, j_42118), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_42116) / 2.0));
}
// function 10741
Value w6388(const Call& c) { (void)c;     Value p_42387 = c[0]; Value q2_42388 = c[1]; 
return Value(({ Value t89749 = element(q2_42388, 1.0); (num(t89749) - num(element(p_42387, 1.0))); }));
}
// stall 10880
Value w6394(const Call& c) { Globals& G = *now_; (void)c;     Value K_42484 = c[0]; Value i_42485 = c[1]; Value T4_42486 = c[2]; 
const Value t90087 = T4_42486; needObject(t90087); Value r_42487 = get(t90087, NM(313), SITE(58673)); Value m3_42488 = get(T4_42486, NM(361), SITE(58674)); Value P14_42489 = ({ const Value t90088[] = {K_42484, get(T4_42486, NM(300), SITE(58675)), add(get(T4_42486, NM(33), SITE(58676)), Value(1.0)), m3_42488, get(T4_42486, NM(92), SITE(58677))}; call(G.pen_376, undefined, t90088, uint32_t(5)); }); Value wood4_42490 = ({ const Value t90089 = T4_42486; ({ const Value t90090[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90089, NM(366), SITE(58678), t90090, uint32_t(1)); }); }); double w_42491 = (17.0 + (5.0 * num(({ const Value t90091[] = {Value(1.0)}; call(r_42487, undefined, t90091, uint32_t(1)); }))));
(void)({ Value t90093 = get(K_42484, NM(127), SITE(58679)); ({ const double t90092 = (less(m3_42488, Value(2.5), 1) ? 1.0 : 0.8); set(t90093, NM(147), Value(t90092), SITE(58680)); t90092; }); });
(void)({ const Value t90094 = P14_42489; ({ const Value t90095[] = {Value(0.0), Value((-0.3)), Value(w_42491), Value(2.2), wood4_42490}; invoke(t90094, NM(259), SITE(58681), t90095, uint32_t(5)); }); });
if (less(m3_42488, Value(2.0), 1)) {
{
Value l_42492 = Value(array());
{ double a2_42493 = 0.8;
for (; (a2_42493 < w_42491); (void)(a2_42493 = (a2_42493 + 0.8))) {
(void)({ const Value t90097 = l_42492; ({ const Value t90098[] = {listed({listed({Value(a2_42493), Value(0.0)}), listed({Value(a2_42493), Value(1.7)})})}; invoke(t90097, NM(5), SITE(58682), t90098, uint32_t(1)); }); });
} }
(void)({ const Value t90099 = P14_42489; ({ const Value t90100[] = {l_42492, ({ const Value t90101 = K_42484; ({ const Value t90102[] = {G.BLACK4_374, Value(0.22)}; invoke(t90101, NM(359), SITE(58683), t90102, uint32_t(2)); }); }), Value(0.6)}; invoke(t90099, NM(372), SITE(58684), t90100, uint32_t(3)); }); });
}
}
(void)({ const Value t90103 = P14_42489; ({ const Value t90104[] = {Value((w_42491 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t90105 = T4_42486; ({ const Value t90106[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t90105, NM(366), SITE(58685), t90106, uint32_t(1)); }); })}; invoke(t90103, NM(259), SITE(58686), t90104, uint32_t(5)); }); });
(void)({ const Value t90107[] = {K_42484, P14_42489, Value((-0.8)), Value((w_42491 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_42484, NM(445), SITE(58689)), Value(0.4), 1) ? ({ const Value t90108 = T4_42486; ({ const Value t90109[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t90108, NM(366), SITE(58687), t90109, uint32_t(1)); }); }) : ({ const Value t90110 = T4_42486; ({ const Value t90111[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t90110, NM(366), SITE(58688), t90111, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_378, undefined, t90107, uint32_t(9)); });
(void)({ const Value t90112 = P14_42489; ({ const Value t90113[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_42491 - 2.4)), Value(7.9)}), listed({Value((w_42491 - 2.6)), Value(7.2)})}), ({ const Value t90114 = T4_42486; ({ const Value t90115[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t90114, NM(366), SITE(58690), t90115, uint32_t(1)); }); })}; invoke(t90112, NM(129), SITE(58691), t90113, uint32_t(2)); }); });
if (less(({ const Value t90116[] = {Value(2.0)}; call(r_42487, undefined, t90116, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_42494 = 0.0;
for (; (e_42494 < 9.0); (e_42494 = (e_42494 + 1.0))) {
(void)({ const Value t90118 = P14_42489; ({ const Value t90119[] = {listed({listed({listed({Value(((w_42491 + 2.0) + (e_42494 * 1.8))), Value(0.0)}), listed({Value(((w_42491 + 2.0) + (e_42494 * 1.8))), Value(1.1)})})}), get(T4_42486, NM(92), SITE(58692)), Value(0.9)}; invoke(t90118, NM(372), SITE(58693), t90119, uint32_t(3)); }); });
} }
}
return undefined;
}
// h4 11014
Value f6418(double q3_42653, Value world_42592, Box* i_42634, Value n3_42581) { Globals& G = *now_; 
return ({ const Value t90512[] = {get(world_42592, NM(296), SITE(58972)), Value((1400.0 + q3_42653)), i_42634->v, n3_42581}; call(G.hash_28, undefined, t90512, uint32_t(4)); });
}
// draw 11479
Value w6450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42817 = c[0]; Value r_42818 = c[1]; Value s2_42819 = c[2]; 
(void)({ const Value t90927 = P14_42817; ({ const Value t90928[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_395}; invoke(t90927, NM(381), SITE(59181), t90928, uint32_t(5)); }); });
(void)({ const Value t90929 = P14_42817; ({ const Value t90930[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t90931 = P14_42817; ({ const Value t90932[] = {G.COPPER_397}; invoke(t90931, NM(375), SITE(59182), t90932, uint32_t(1)); }); })}; invoke(t90929, NM(129), SITE(59183), t90930, uint32_t(2)); }); });
(void)({ const Value t90933 = P14_42817; ({ const Value t90934[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_42819, made(SHAPE(525), {Value(1.0), Value(0.3)})}; invoke(t90933, NM(380), SITE(59184), t90934, uint32_t(10)); }); });
(void)({ const Value t90935 = P14_42817; ({ const Value t90936[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_395}; invoke(t90935, NM(381), SITE(59185), t90936, uint32_t(5)); }); });
(void)({ const Value t90937 = P14_42817; ({ const Value t90938[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_42819, Value(1.0)), made(SHAPE(525), {Value(1.0), Value(0.3)})}; invoke(t90937, NM(380), SITE(59186), t90938, uint32_t(10)); }); });
Value l_42820 = Value(array());
{ double e_42821 = 0.0;
for (; (e_42821 <= 10.0); (e_42821 = (e_42821 + 1.0))) {
{
double t_42822 = (M_PI * (1.0 - (e_42821 / 10.0)));
(void)({ const Value t90940 = l_42820; ({ const Value t90941[] = {listed({Value((20.0 + (12.5 * std::cos(t_42822)))), Value((24.3 + (7.6 * std::sin(t_42822))))})}; invoke(t90940, NM(5), SITE(59187), t90941, uint32_t(1)); }); });
}
} }
(void)({ const Value t90942 = P14_42817; ({ const Value t90943[] = {l_42820, ({ const Value t90944 = P14_42817; ({ const Value t90945[] = {G.COPPER_397}; invoke(t90944, NM(375), SITE(59188), t90945, uint32_t(1)); }); })}; invoke(t90942, NM(129), SITE(59189), t90943, uint32_t(2)); }); });
(void)({ const Value t90946 = P14_42817; ({ const Value t90947[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_395}; invoke(t90946, NM(259), SITE(59190), t90947, uint32_t(5)); }); });
(void)({ const Value t90948[] = {P14_42817, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_397, Value(0.2)}; call(G.tri_401, undefined, t90948, uint32_t(7)); });
(void)({ const Value t90949[] = {P14_42817, Value(20.0), Value(36.0)}; call(G.cross_403, undefined, t90949, uint32_t(3)); });
(void)({ const Value t90950 = P14_42817; ({ const Value t90951[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_395}; invoke(t90950, NM(259), SITE(59191), t90951, uint32_t(5)); }); });
(void)({ const Value t90952 = P14_42817; ({ const Value t90953[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_395}; invoke(t90952, NM(129), SITE(59192), t90953, uint32_t(2)); }); });
for (Walk t90954(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t90954.next();) { Value a2_42823 = t90954.now();
(void)({ const Value t90955 = P14_42817; ({ const Value t90956[] = {a2_42823, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t90955, NM(381), SITE(59193), t90956, uint32_t(5)); }); });
}
(void)({ const Value t90957 = P14_42817; ({ const Value t90958[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90957, NM(259), SITE(59194), t90958, uint32_t(5)); }); });
return undefined;
}
// p 11907
Value f6500(Value X_43052, Value h4_43053, Value z_43054, Value K_43026) { 
return listed({({ const Value t91526 = K_43026; ({ const Value t91527[] = {X_43052, z_43054}; invoke(t91526, NM(419), SITE(59572), t91527, uint32_t(2)); }); }), ({ const Value t91528 = K_43026; ({ const Value t91529[] = {h4_43053, z_43054}; invoke(t91528, NM(420), SITE(59573), t91529, uint32_t(2)); }); })});
}
// function 17191
Value w6870(const Call& c) { (void)c;     Value a2_45566 = c[0]; 
return listed({listed({a2_45566, Value(2.9)}), listed({a2_45566, Value(3.9)})});
}
// function 21103
Value w7107(const Call& c) { (void)c;   const Value e_46599 = c.fn->held_()[0];  Value x_46609 = c[0]; 
return Value(!equal(x_46609, e_46599));
}
// constructor 21728
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46891 = c[0]; 
(void)({ const Value t101981 = w_46891; set(self, NM(32), t101981, SITE(67462)); t101981; });
(void)({ const Value t101982 = f578(get(w_46891, NM(287), SITE(67463))); set(self, NM(807), t101982, SITE(67464)); t101982; });
(void)({ const Value t101984 = ({ const Value t101983[] = {w_46891}; construct(G.Way_661, t101983, uint32_t(1)); }); set(self, NM(1212), t101984, SITE(67465)); t101984; });
(void)({ const Value t101985 = Value(array()); set(self, NM(330), t101985, SITE(67466)); t101985; });
(void)({ const Value t101986 = null; set(self, NM(90), t101986, SITE(67467)); t101986; });
(void)({ const double t101987 = 0.0; set(self, NM(283), Value(t101987), SITE(67468)); t101987; });
(void)({ const double t101988 = 0.0; set(self, NM(321), Value(t101988), SITE(67469)); t101988; });
(void)({ const double t101989 = 0.0; set(self, NM(901), Value(t101989), SITE(67470)); t101989; });
(void)({ const double t101990 = 0.0; set(self, NM(1440), Value(t101990), SITE(67471)); t101990; });
(void)({ const double t101991 = 99.0; set(self, NM(2319), Value(t101991), SITE(67472)); t101991; });
(void)({ const double t101992 = 0.0; set(self, NM(304), Value(t101992), SITE(67473)); t101992; });
(void)({ const Value t101993 = Value(array()); set(self, NM(1307), t101993, SITE(67474)); t101993; });
(void)({ const Value t101994 = Value(array()); set(self, NM(346), t101994, SITE(67475)); t101994; });
(void)({ const double t101995 = 0.0; set(self, NM(1092), Value(t101995), SITE(67476)); t101995; });
(void)({ const double t101996 = 4.6; set(self, NM(11), Value(t101996), SITE(67477)); t101996; });
(void)({ const bool t101998 = ({ const bool t101997 = false; set(self, NM(1993), Value(t101997), SITE(67478)); t101997; }); set(self, NM(2505), Value(t101998), SITE(67479)); t101998; });
(void)({ const double t101999 = 0.0; set(self, NM(543), Value(t101999), SITE(67480)); t101999; });
(void)({ const double t102000 = 0.0; set(self, NM(1748), Value(t102000), SITE(67481)); t102000; });
(void)({ const bool t102001 = false; set(self, NM(37), Value(t102001), SITE(67482)); t102001; });
(void)({ const double t102002 = 260.0; set(self, NM(449), Value(t102002), SITE(67483)); t102002; });
(void)({ const double t102003 = 0.0; set(self, NM(369), Value(t102003), SITE(67484)); t102003; });
(void)({ const Value t102004 = Value(array()); set(self, NM(2544), t102004, SITE(67485)); t102004; });
(void)({ const Value t102006 = ({ const Value t102005[] = {self}; construct(G.Honking_648, t102005, uint32_t(1)); }); set(self, NM(1304), t102006, SITE(67486)); t102006; });
(void)({ const Value t102008 = ({ const Value t102007[] = {self}; construct(G.Fast_666, t102007, uint32_t(1)); }); set(self, NM(638), t102008, SITE(67487)); t102008; });
(void)({ const Value t102010 = ({ const Value t102009[] = {self}; construct(G.Close_672, t102009, uint32_t(1)); }); set(self, NM(811), t102010, SITE(67488)); t102010; });
(void)({ const Value t102012 = ({ const Value t102011[] = {self}; construct(G.Known_677, t102011, uint32_t(1)); }); set(self, NM(1763), t102012, SITE(67489)); t102012; });
(void)({ const Value t102014 = ({ const Value t102013[] = {self}; construct(G.Lights_673, t102013, uint32_t(1)); }); set(self, NM(26), t102014, SITE(67490)); t102014; });
(void)({ const Value t102015 = G.nearOf_41; set(self, NM(2549), t102015, SITE(67491)); t102015; });
(void)({ const Value t102016 = G.farOf_42; set(self, NM(2550), t102016, SITE(67492)); t102016; });
(void)({ const double t102017 = 0.0; set(self, NM(1439), Value(t102017), SITE(67493)); t102017; });
(void)({ const double t102018 = 0.0; set(self, NM(2590), Value(t102018), SITE(67494)); t102018; });
(void)({ const bool t102019 = false; set(self, NM(271), Value(t102019), SITE(67495)); t102019; });
(void)({ const Value t102020 = Value(function(w7154, "", 0, {self}, 2)); set(self, NM(652), t102020, SITE(67496)); t102020; });
(void)({ const Value t102022 = ({ const Value t102021[] = {self}; construct(G.Hand_685, t102021, uint32_t(1)); }); set(self, NM(657), t102022, SITE(67497)); t102022; });
return self;
}
// still3 22960
Value w7204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47294 = c[0]; Value key7_47295 = c[1]; Value box10_47296 = c[2]; Value paint4_47297 = c[3]; 
if ((!G.DOM3_721 || !truthy(get(c2_47294, NM(1299), SITE(69174))))) {
return ({ const Value t103338[] = {c2_47294}; call(paint4_47297, undefined, t103338, uint32_t(1)); });
}
Value q2_47298 = ({ const Value t103339 = c2_47294; invoke(t103339, NM(1299), SITE(69175), nullptr, uint32_t(0)); });
if (!truthy(q2_47298)) {
return ({ const Value t103340[] = {c2_47294}; call(paint4_47297, undefined, t103340, uint32_t(1)); });
}
Value s2_47299 = ({ const Value t103341[] = {get(q2_47298, NM(127), SITE(69176)), get(q2_47298, NM(285), SITE(69177))}; call(G.hypot3_718, undefined, t103341, uint32_t(2)); });
if (!less(s2_47299, Value(0.0), 1)) {
return ({ const Value t103342[] = {c2_47294}; call(paint4_47297, undefined, t103342, uint32_t(1)); });
}
double z_47300 = Jpow(1.09, std::ceil((std::log((num(s2_47299) * 1.08)) / std::log(1.09)))); double w_47301 = std::ceil((({ Value t103343 = element(box10_47296, 2.0); (num(t103343) - num(element(box10_47296, 0.0))); }) * z_47300)); double h4_47302 = std::ceil((({ Value t103344 = element(box10_47296, 3.0); (num(t103344) - num(element(box10_47296, 1.0))); }) * z_47300));
if (((((w_47301 * h4_47302) > 900000.0) || (w_47301 < 8.0)) || (h4_47302 < 8.0))) {
return ({ const Value t103345[] = {c2_47294}; call(paint4_47297, undefined, t103345, uint32_t(1)); });
}
(void)(key7_47295 = ({ Value t103346 = key7_47295; add(t103346, add(TX(502), Value(w_47301))); }));
Value p_47303 = ({ const Value t103347 = G.KEPT3_728; ({ const Value t103348[] = {key7_47295}; invoke(t103347, NM(325), SITE(69178), t103348, uint32_t(1)); }); });
if (!truthy(p_47303)) {
{
Value n3_47304 = add(({ const Value t103351 = ({ const Value t103349 = G.ASKED_729; ({ const Value t103350[] = {key7_47295}; invoke(t103349, NM(325), SITE(69179), t103350, uint32_t(1)); }); }); truthy(t103351) ? t103351 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_729, NM(326), SITE(69180)), Value(400.0), 1)) {
(void)({ const Value t103352 = G.ASKED_729; invoke(t103352, NM(327), SITE(69181), nullptr, uint32_t(0)); });
}
(void)({ const Value t103353 = G.ASKED_729; ({ const Value t103354[] = {key7_47295, n3_47304}; invoke(t103353, NM(328), SITE(69182), t103354, uint32_t(2)); }); });
if (less(n3_47304, Value(4.0), 0)) {
return ({ const Value t103355[] = {c2_47294}; call(paint4_47297, undefined, t103355, uint32_t(1)); });
}
(void)({ const Value t103356 = G.ASKED_729; ({ const Value t103357[] = {key7_47295}; invoke(t103356, NM(611), SITE(69183), t103357, uint32_t(1)); }); });
(void)(p_47303 = ({ const Value t103358 = global(NM(30), SITE(69184)); ({ const Value t103359[] = {TX(453)}; invoke(t103358, NM(721), SITE(69185), t103359, uint32_t(1)); }); }));
(void)({ const double t103360 = w_47301; set(p_47303, NM(51), Value(t103360), SITE(69186)); t103360; });
(void)({ const double t103361 = h4_47302; set(p_47303, NM(481), Value(t103361), SITE(69187)); t103361; });
Value g_47305 = ({ const Value t103362 = p_47303; ({ const Value t103363[] = {TX(454)}; invoke(t103362, NM(722), SITE(69188), t103363, uint32_t(1)); }); });
(void)({ const Value t103364 = g_47305; ({ const Value t103365[] = {Value(z_47300), Value(0.0), Value(0.0), Value((-z_47300)), Value(((-num(element(box10_47296, 0.0))) * z_47300)), Value((num(element(box10_47296, 3.0)) * z_47300))}; invoke(t103364, NM(1017), SITE(69189), t103365, uint32_t(6)); }); });
(void)({ const Value t103367 = ({ const Value t103366 = TX(51); set(g_47305, NM(126), t103366, SITE(69190)); t103366; }); set(g_47305, NM(125), t103367, SITE(69191)); t103367; });
(void)({ const Value t103368[] = {g_47305}; call(paint4_47297, undefined, t103368, uint32_t(1)); });
(void)(G.area3_730 = (G.area3_730 + (w_47301 * h4_47302)));
for (Walk t103369(G.KEPT3_728); t103369.next();) { const Value t103370 = listOf(t103369.now()); Value k_47306 = element(t103370, 0.0); Value v_47307 = element(t103370, 1.0);
{
if (((G.area3_730 < 5000000.0) && less(get(G.KEPT3_728, NM(326), SITE(69192)), Value(90.0), 0))) {
break;
}
(void)({ const Value t103371 = G.KEPT3_728; ({ const Value t103372[] = {k_47306}; invoke(t103371, NM(611), SITE(69193), t103372, uint32_t(1)); }); });
(void)(G.area3_730 = ({ double t103374 = G.area3_730; (t103374 - ({ Value t103373 = get(v_47307, NM(51), SITE(69194)); (num(t103373) * num(get(v_47307, NM(481), SITE(69195)))); })); }));
}
}
}
} else {
(void)({ const Value t103375 = G.KEPT3_728; ({ const Value t103376[] = {key7_47295}; invoke(t103375, NM(611), SITE(69196), t103376, uint32_t(1)); }); });
}
(void)({ const Value t103377 = G.KEPT3_728; ({ const Value t103378[] = {key7_47295, p_47303}; invoke(t103377, NM(328), SITE(69197), t103378, uint32_t(2)); }); });
(void)({ const Value t103379 = c2_47294; invoke(t103379, NM(54), SITE(69198), nullptr, uint32_t(0)); });
(void)({ const Value t103380 = c2_47294; ({ const Value t103381[] = {Value(1.0), Value((-1.0))}; invoke(t103380, NM(122), SITE(69199), t103381, uint32_t(2)); }); });
(void)({ const Value t103382 = c2_47294; ({ const Value t103383[] = {p_47303, element(box10_47296, 0.0), Value((-num(element(box10_47296, 3.0)))), Value((w_47301 / z_47300)), Value((h4_47302 / z_47300))}; invoke(t103382, NM(329), SITE(69200), t103383, uint32_t(5)); }); });
(void)({ const Value t103384 = c2_47294; invoke(t103384, NM(61), SITE(69201), nullptr, uint32_t(0)); });
return undefined;
}
// bay 26184
Value w7294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47723 = c[0]; Value side7_47724 = c[1]; 
for (Walk t104114(({ const Value t104115 = self; ({ const Value t104116[] = {s2_47723, add(s2_47723, Value(0.01)), side7_47724}; invoke(t104115, NM(1410), SITE(69653), t104116, uint32_t(3)); }); })); t104114.next();) { Value q2_47725 = t104114.now();
if (!truthy(get(q2_47725, NM(290), SITE(69654)))) {
return Value(({ Value t104122 = get(G.BAY_809, NM(64), SITE(69655)); (num(t104122) * ({ Value t104121 = ({ const Value t104117[] = {s2_47723, get(q2_47725, NM(80), SITE(69656)), ({ Value t104118 = get(q2_47725, NM(80), SITE(69657)); add(t104118, get(G.BAY_809, NM(100), SITE(69658))); })}; call(G.ease_27, undefined, t104117, uint32_t(3)); }); Jmin(num(t104121), (1.0 - num(({ const Value t104119[] = {s2_47723, Value(({ Value t104120 = get(q2_47725, NM(343), SITE(69659)); (num(t104120) - num(get(G.BAY_809, NM(100), SITE(69660)))); })), get(q2_47725, NM(343), SITE(69661))}; call(G.ease_27, undefined, t104119, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 26500
Value w7340(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_47843 = c.fn->held_()[0];  Value a2_47846 = c[0]; 
return Value(((((((!truthy(get(a2_47846, NM(905), SITE(69871))) && !truthy(get(a2_47846, NM(928), SITE(69872)))) && !truthy(get(a2_47846, NM(913), SITE(69873)))) && less(({ const Value t104382[] = {Value((num(get(a2_47846, NM(0), SITE(69874))) - num(D9_47843)))}; call(G.abs5_881, undefined, t104382, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_47846, NM(298), SITE(69875)), Value(23.5), 1)) && less(get(a2_47846, NM(298), SITE(69876)), Value(26.3), 0)) && (({ Value t104383 = get(a2_47846, NM(93), SITE(69877)); !equal(t104383, ({ 0.0; undefined; })); }) || (less(get(a2_47846, NM(298), SITE(69878)), Value(24.6), 1) && less(get(a2_47846, NM(298), SITE(69879)), Value(25.5), 0)))));
}
// inside9 26613
Value f7355(Value S37_47883, Value k_47886) { 
return lengthOf(({ const Value t104583 = get(S37_47883, NM(330), SITE(70068)); ({ const Value t104584[] = {Value(function(w7356, "", 1, {k_47886}, 2))}; invoke(t104583, NM(4), SITE(70069), t104584, uint32_t(1)); }); }), SITE(70070));
}
// function 30797
Value w7489(const Call& c) { (void)c;   const Value from3_48343 = c.fn->held_()[0];  Value a2_48362 = c[0]; 
return ({ const Value t106526 = a2_48362; ({ const Value t106527[] = {Value((equal(from3_48343, TX(35)) ? (-1.0) : 1.0))}; invoke(t106526, NM(901), SITE(71703), t106527, uint32_t(1)); }); });
}
// function 32662
static Sleeper g7534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48500 = c[0]; 
Value l_48501 = listed({({ const Value t107505 = S37_48500; ({ const Value t107506[] = {TX(695), TX(35)}; invoke(t107505, NM(897), SITE(72424), t107506, uint32_t(2)); }); }), ({ const Value t107507 = S37_48500; ({ const Value t107508[] = {TX(695), TX(35)}; invoke(t107507, NM(897), SITE(72425), t107508, uint32_t(2)); }); })});
(void)({ const Value t107509 = element(l_48501, 1.0); const Value t107511 = get(t107509, NM(0), SITE(72426)); const double t107512 = (num(t107511) - 1.2); set(t107509, NM(0), Value(t107512), SITE(72427)); t107512; });
(void)(co_await Each{({ const Value t107513 = S37_48500; ({ Arr* t107514 = array(1); spread(t107514, ({ const Value t107515 = l_48501; ({ const Value t107516[] = {Value(function(w7535, "", 2, {S37_48500}, 2))}; invoke(t107515, NM(41), SITE(72428), t107516, uint32_t(1)); }); })); const Value t107514r = invoke(t107513, NM(396), SITE(72429), t107514->a, uint32_t(t107514->n)); keep(t107514); t107514r; }); })});
for (Walk t107517(listed({TX(741), TX(1065), ({ const Value t107518 = S37_48500; ({ const Value t107519[] = {TX(1051), TX(1046)}; invoke(t107518, NM(896), SITE(72430), t107519, uint32_t(2)); }); }), TX(741)})); t107517.next();) { Value p_48504 = t107517.now();
(void)(co_await Each{({ const Value t107520 = S37_48500; ({ Arr* t107521 = array(1); spread(t107521, ({ const Value t107522 = l_48501; ({ const Value t107523[] = {Value(function(w7536, "", 1, {p_48504}, 2))}; invoke(t107522, NM(41), SITE(72431), t107523, uint32_t(1)); }); })); const Value t107521r = invoke(t107520, NM(396), SITE(72432), t107521->a, uint32_t(t107521->n)); keep(t107521); t107521r; }); })});
}
(void)(co_await Each{({ const Value t107524 = S37_48500; ({ Arr* t107525 = array(1); spread(t107525, ({ const Value t107526 = l_48501; ({ const Value t107527[] = {Value(function(w7537, "", 1, {}, 2))}; invoke(t107526, NM(41), SITE(72433), t107527, uint32_t(1)); }); })); const Value t107525r = invoke(t107524, NM(396), SITE(72434), t107525->a, uint32_t(t107525->n)); keep(t107525); t107525r; }); })});
co_return undefined;
}
Value w7534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 34159
Value w7627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(848), SITE(73543)), NM(906), SITE(73544));
}
// function 34691
Value w7717(const Call& c) { (void)c;     Value q2_49048 = c[0]; 
return element(get(q2_49048, NM(103), SITE(74357)), 1.0);
}
// inside 34789
Value w7737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49136 = c[0]; Value z_49137 = c[1]; 
Value P14_49138 = get(get(self, NM(906), SITE(74526)), NM(283), SITE(74527));
return ({ const Value t110040 = ({ const Value t110038 = get(get(self, NM(1378), SITE(74528)), NM(330), SITE(74529)); ({ const Value t110039[] = {Value(function(w7738, "", 1, {x_49136, P14_49138, z_49137}, 2))}; invoke(t110038, NM(469), SITE(74530), t110039, uint32_t(1)); }); }); truthy(t110040) ? t110040 : null; });
}
// siren 35312
Value w7827(const Call& c) { Globals& G = *now_; (void)c;     Value K_49686 = c[0]; Value a2_49687 = c[1]; Value x_49688 = c[2]; Value y_49689 = c[3]; Value m3_49690 = c[4]; 
Value P14_49691 = ({ const Value t110902[] = {K_49686, a2_49687, x_49688, y_49689, m3_49690}; call(G.pen2_1020, undefined, t110902, uint32_t(5)); }); bool b_49692 = (Jmod((num(get(K_49686, NM(90), SITE(75009))) * 3.0), 1.0) < 0.5);
for (Walk t110903(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_49692 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t110903.next();) { const Value t110904 = listOf(t110903.now()); Value d_49693 = element(t110904, 0.0); Value q2_49694 = element(t110904, 1.0);
{
(void)({ const Value t110905 = P14_49691; ({ const Value t110906[] = {d_49693, ({ const Value t110907 = get(a2_49687, NM(103), SITE(75010)); truthy(t110907) ? t110907 : Value(1.55); }), Value(0.5), ({ const Value t110908 = K_49686; ({ const Value t110909[] = {q2_49694, Value(((less(d_49693, Value(0.0), 1) == b_49692) ? 0.3 : 0.08))}; invoke(t110908, NM(359), SITE(75011), t110909, uint32_t(2)); }); }), Value(false)}; invoke(t110905, NM(130), SITE(75012), t110906, uint32_t(5)); }); });
(void)({ const Value t110910 = P14_49691; ({ const Value t110911[] = {d_49693, ({ const Value t110912 = get(a2_49687, NM(103), SITE(75013)); truthy(t110912) ? t110912 : Value(1.55); }), Value(0.09), ({ const Value t110913 = K_49686; ({ const Value t110914[] = {q2_49694, Value(((less(d_49693, Value(0.0), 1) == b_49692) ? 1.0 : 0.4))}; invoke(t110913, NM(359), SITE(75014), t110914, uint32_t(2)); }); }), Value(false)}; invoke(t110910, NM(130), SITE(75015), t110911, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp7 37709
Value w7910(const Call& c) { (void)c;     Value v_50128 = c[0]; Value t112093 = c[1]; if (t112093.undef()) t112093 = Value(0.0); Value a2_50129 = t112093; Value t112094 = c[2]; if (t112094.undef()) t112094 = Value(1.0); Value b_50130 = t112094; 
return (less(v_50128, a2_50129, 0) ? a2_50129 : (less(v_50128, b_50130, 1) ? b_50130 : v_50128));
}
// function 41320
Value w7964(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_50388 = c.fn->held_()[0];  Value s2_50389 = c[0]; 
Value m3_50390 = ({ const Value t112599 = s2_50389; ({ const Value t112600[] = {regex(TX(6417), "")}; invoke(t112599, NM(1023), SITE(76217), t112600, uint32_t(1)); }); });
if (!truthy(m3_50390)) {
throw Thrown{({ const Value t112601[] = {add(TX(6418), ({ const Value t112602 = s2_50389; ({ const Value t112603[] = {Value(0.0), Value(60.0)}; invoke(t112602, NM(358), SITE(76219), t112603, uint32_t(2)); }); }))}; call(global(NM(1465), SITE(76218)), undefined, t112601, uint32_t(1)); })};
}
Value p_50391 = construct(global(NM(485), SITE(76220)), nullptr, uint32_t(0)); double n3_50392 = ({ const double t112604 = num(element(m3_50390, 6.0)); truthy(t112604) ? t112604 : 1.0; }); Value B8_50393 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_50394 = Value(array());
Box* ox_50395 = box(Value(0.0)); Box* oy_50396 = box(Value(0.0));
Value q2_50398 = made(SHAPE(291), {Value(function(w7966, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50395), 0), Value(reinterpret_cast<uint64_t>(oy_50396), 0), p_50391, B8_50393, P14_50394}, 0)), Value(function(w7967, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50395), 0), Value(reinterpret_cast<uint64_t>(oy_50396), 0), p_50391, B8_50393, P14_50394}, 0)), Value(function(w7968, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_50395), 0), Value(reinterpret_cast<uint64_t>(oy_50396), 0), p_50391, B8_50393, P14_50394}, 0)), Value(function(w7969, "closePath", 0, {p_50391}, 0)), Value(function(w7970, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_50395), 0), Value(reinterpret_cast<uint64_t>(oy_50396), 0), p_50391, B8_50393, P14_50394}, 0))});
{ double i_50430 = 0.0;
for (; (i_50430 < n3_50392); (i_50430 = (i_50430 + 1.0))) {
{
(void)(ox_50395->v = Value(({ double t112607 = i_50430; (t112607 * ({ const double t112606 = num(element(m3_50390, 7.0)); truthy(t112606) ? t112606 : 0.0; })); })));
(void)(oy_50396->v = Value(({ double t112609 = i_50430; (t112609 * ({ const double t112608 = num(element(m3_50390, 8.0)); truthy(t112608) ? t112608 : 0.0; })); })));
(void)f1505(q2_50398, element(m3_50390, 9.0), ax2_50388, undefined);
}
} }
double w_50399 = ({ const double t112610 = num(element(m3_50390, 4.0)); truthy(t112610) ? t112610 : 0.0; }); double t_50400 = (({ double t112612 = ({ const double t112611 = num(element(m3_50390, 3.0)); truthy(t112611) ? t112611 : 0.0; }); (t112612 * G.TAU22_1114); }) / 360.0); Value U2_50401 = listed({Value((-std::sin(t_50400))), Value(std::cos(t_50400))}); Value H5_50402 = ({ const Value t112613 = P14_50394; ({ const Value t112614[] = {Value(function(w7971, "", 1, {U2_50401}, 2))}; invoke(t112613, NM(41), SITE(76221), t112614, uint32_t(1)); }); }); double h0_50403 = num(({ const Value t112615 = global(NM(39), SITE(76222)); ({ Arr* t112616 = array(1); spread(t112616, H5_50402); const Value t112616r = invoke(t112615, NM(411), SITE(76223), t112616->a, uint32_t(t112616->n)); keep(t112616); t112616r; }); })); double h1_50404 = num(({ const Value t112617 = global(NM(39), SITE(76224)); ({ Arr* t112618 = array(1); spread(t112618, H5_50402); const Value t112618r = invoke(t112617, NM(412), SITE(76225), t112618->a, uint32_t(t112618->n)); keep(t112618); t112618r; }); })); Value a2_50405 = element(P14_50394, 0.0); Value b_50406 = element(P14_50394, ({ double t112619 = (num(lengthOf(P14_50394, SITE(76226))) - 1.0); Jmin(t112619, Jmax(1.0, (Jround((num(lengthOf(P14_50394, SITE(76227))) / n3_50392)) - 1.0))); })); double l_50407 = ({ const double t112623 = ({ double t112622 = ({ Value t112620 = element(b_50406, 0.0); (num(t112620) - num(element(a2_50405, 0.0))); }); Jhypot(t112622, ({ Value t112621 = element(b_50406, 1.0); (num(t112621) - num(element(a2_50405, 1.0))); })); }); truthy(t112623) ? t112623 : 1.0; });
double nx_50408 = ((-({ Value t112624 = element(b_50406, 1.0); (num(t112624) - num(element(a2_50405, 1.0))); })) / l_50407); double ny_50409 = (({ Value t112625 = element(b_50406, 0.0); (num(t112625) - num(element(a2_50405, 0.0))); }) / l_50407);
if (((ny_50409 < (-0.05)) || ((std::fabs(ny_50409) <= 0.05) && (nx_50408 > 0.0)))) {
{
(void)(nx_50408 = (-nx_50408));
(void)(ny_50409 = (-ny_50409));
}
}
return made(SHAPE(1363), {p_50391, Value(w_50399), Value(equal(element(m3_50390, 5.0), TX(1402))), Value((equal(element(m3_50390, 1.0), TX(26)) ? 1.0 : num(element(m3_50390, 1.0)))), element(m3_50390, 2.0), (truthy(t_50400) ? listed({Value((num(element(U2_50401, 0.0)) * h1_50404)), Value((num(element(U2_50401, 1.0)) * h1_50404))}) : listed({Value(0.0), element(B8_50393, 3.0)})), (truthy(t_50400) ? listed({Value((num(element(U2_50401, 0.0)) * h0_50403)), Value((num(element(U2_50401, 1.0)) * h0_50403))}) : listed({Value(0.0), element(B8_50393, 1.0)})), listed({Value(nx_50408), Value(ny_50409)}), P14_50394, B8_50393});
}
// archOf 41531
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value i_50458 = c[0]; 
Value m3_50459 = ({ const Value t112719 = Value(toStr(({ const Value t112718 = ({ Value t112716; t112716 = ({ const Value t112717 = element(G.D3_1121, i_50458); if (t112717.none()) goto L112715; get(t112717, NM(901), SITE(76297)); }); L112715: t112716; }); truthy(t112718) ? t112718 : TX(26); }))); ({ const Value t112720[] = {regex(TX(6423), "")}; invoke(t112719, NM(1023), SITE(76298), t112720, uint32_t(1)); }); });
return (truthy(m3_50459) ? made(SHAPE(1368), {Value((num(element(m3_50459, 1.0)) / 100.0)), Value((num(({ const Value t112721 = element(m3_50459, 2.0); truthy(t112721) ? t112721 : Value(0.0); })) / 100.0)), Value((num(({ const Value t112722 = element(m3_50459, 3.0); truthy(t112722) ? t112722 : Value(0.0); })) / 100.0))}) : null);
}
// h4 43502
Value w8045(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_50674 = c.fn->held_()[0]; const Value i_50680 = c.fn->held_()[1];  Value e_50694 = c[0]; 
return ({ const Value t113227 = self; ({ const Value t113228[] = {add(e_50694, Value((less(side7_50674, Value(0.0), 0) ? 20.0 : 0.0))), i_50680}; invoke(t113227, NM(103), SITE(76695), t113228, uint32_t(2)); }); });
}
// function 43718
Value w8090(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value on13_50790 = c.fn->held_()[1]; const Value near11_50776 = c.fn->held_()[2]; const Value far6_50777 = c.fn->held_()[3]; const Value j_50763 = c.fn->held_()[4]; const Value area5_50773 = c.fn->held_()[5]; const Value soil_50858 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50918 = c[0]; 
double X_50919 = (S03_50767 + ({ Value t113675 = ({ const Value t113674[] = {Value(0.0)}; call(h4_50918, undefined, t113674, uint32_t(1)); }); (num(t113675) * G.CELL7_1168); })); double l_50920 = (2.5 + (9.0 * Jpow(num(({ const Value t113676[] = {Value(1.0)}; call(h4_50918, undefined, t113676, uint32_t(1)); })), 1.5))); double side7_50921 = (less(({ const Value t113677[] = {Value(2.0)}; call(h4_50918, undefined, t113677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_50922 = (0.16 + (0.36 * num(({ const Value t113678[] = {Value(3.0)}; call(h4_50918, undefined, t113678, uint32_t(1)); }))));
if (truthy(f8079(Value(X_50919), Value((X_50919 + l_50920)), free4_50775, N8_50768))) {
(void)({ const Value t113679 = self; ({ const Value t113680[] = {Value(X_50919), Value(l_50920), Value(d_50922), Value(side7_50921), near11_50776, far6_50777, j_50763, ({ const Value t113681[] = {Value(4.0)}; call(h4_50918, undefined, t113681, uint32_t(1)); }), Value(function(w8091, "", 1, {area5_50773, soil_50858, out7_50764}, 2))}; invoke(t113679, NM(2660), SITE(76884), t113680, uint32_t(9)); }); });
}
return undefined;
}
// tarCol 43903
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value K_51119 = c[0]; Value q2_51120 = c[1]; 
return ({ const Value t113995[] = {K_51119, q2_51120, Value((0.1 + (0.06 * (1.0 - num(get(get(K_51119, NM(97), SITE(76985)), NM(437), SITE(76986)))))))}; call(G.mixc__1200, undefined, t113995, uint32_t(3)); });
}
// now2 45188
Value w8193(const Call& c) { (void)c;      
return ({ const Value t114790 = global(NM(1006), SITE(77045)); invoke(t114790, NM(916), SITE(77046), nullptr, uint32_t(0)); });
}
// constructor 45642
Value w8209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_51795 = c[0]; 
(void)({ const Value t114834 = world_51795; set(self, NM(32), t114834, SITE(77091)); t114834; });
(void)({ const double t114840 = double(i32(num(({ Value t114839 = ({ Value t114838 = get(world_51795, NM(296), SITE(77092)); add(t114838, Value(Jmod((7919.0 * num(({ const Value t114836 = ({ Arr* t114835 = array(1); spread(t114835, get(get(world_51795, NM(287), SITE(77093)), NM(1), SITE(77094))); Value{t114835}; }); ({ const Value t114837[] = {Value(function(w8210, "", 2, {}, 2)), Value(7.0)}; invoke(t114836, NM(613), SITE(77095), t114837, uint32_t(2)); }); }))), 1000000.0))); }); add(t114839, Value((104729.0 * double(i32(num(get(world_51795, NM(464), SITE(77096)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(296), Value(t114840), SITE(77097)); t114840; });
(void)({ const Value t114841 = construct(global(NM(511), SITE(77098)), nullptr, uint32_t(0)); set(self, NM(555), t114841, SITE(77099)); t114841; });
(void)({ const Value t114842 = Value(array()); set(self, NM(1102), t114842, SITE(77100)); t114842; });
(void)({ const Value t114843 = Value(array()); set(self, NM(1204), t114843, SITE(77101)); t114843; });
(void)({ const double t114844 = 0.0; set(self, NM(304), Value(t114844), SITE(77102)); t114844; });
(void)({ const double t114845 = 0.0; set(self, NM(1424), Value(t114845), SITE(77103)); t114845; });
(void)({ const Value t114846 = null; set(self, NM(1804), t114846, SITE(77104)); t114846; });
(void)({ const Value t114847 = null; set(self, NM(2668), t114847, SITE(77105)); t114847; });
(void)({ const Value t114848 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1205), t114848, SITE(77106)); t114848; });
(void)({ const Value t114849 = null; set(self, NM(90), t114849, SITE(77107)); t114849; });
(void)({ const Value t114850 = null; set(self, NM(96), t114850, SITE(77108)); t114850; });
(void)({ const Value t114851 = null; set(self, NM(2669), t114851, SITE(77109)); t114851; });
(void)({ const double t114852 = 0.0; set(self, NM(2169), Value(t114852), SITE(77110)); t114852; });
(void)({ const Value t114853 = null; set(self, NM(502), t114853, SITE(77111)); t114853; });
(void)({ const double t114854 = 0.0; set(self, NM(1151), Value(t114854), SITE(77112)); t114854; });
(void)({ const bool t114855 = false; set(self, NM(900), Value(t114855), SITE(77113)); t114855; });
(void)({ const double t114856 = G.ROWS__1215; set(self, NM(2670), Value(t114856), SITE(77114)); t114856; });
(void)({ const Value t114857 = construct(global(NM(511), SITE(77115)), nullptr, uint32_t(0)); set(self, NM(1483), t114857, SITE(77116)); t114857; });
(void)({ const Value t114858 = construct(global(NM(511), SITE(77117)), nullptr, uint32_t(0)); set(self, NM(1220), t114858, SITE(77118)); t114858; });
(void)({ const Value t114860 = ({ const Value t114859[] = {Value(768.0)}; construct(global(NM(1152), SITE(77119)), t114859, uint32_t(1)); }); set(self, NM(2671), t114860, SITE(77120)); t114860; });
return self;
}
// sunk 48243
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52910 = c[0]; Value A3_52911 = c[1]; 
const Value t118237 = K_52910; needObject(t118237); Value c2_52912 = get(t118237, NM(127), SITE(80081)); Value css11_52913 = get(t118237, NM(359), SITE(80082)); Value mixc12_52914 = get(t118237, NM(360), SITE(80083)); Value L2_52915 = get(t118237, NM(97), SITE(80084)); Value PX_52916 = get(t118237, NM(419), SITE(80085)); Value PY_52917 = get(t118237, NM(420), SITE(80086)); Value WHITE30_52918 = get(t118237, NM(1001), SITE(80087)); Value time_52919 = get(t118237, NM(90), SITE(80088));
for (Walk t118238(({ const Value t118239 = get(self, NM(2366), SITE(80089)); truthy(t118239) ? t118239 : Value(array()); })); t118238.next();) { Value q2_52920 = t118238.now();
{
if (((({ Value t118241 = ({ Value t118240 = get(K_52910, NM(824), SITE(80090)); add(t118240, get(A3_52911, NM(11), SITE(80091))); }); less(t118241, get(q2_52920, NM(320), SITE(80092)), 0); }) || ({ double t118243 = ({ Value t118242 = get(K_52910, NM(824), SITE(80093)); (num(t118242) - num(get(A3_52911, NM(11), SITE(80094)))); }); less(Value(t118243), get(q2_52920, NM(618), SITE(80095)), 1); })) || (({ Value t118246 = get(q2_52920, NM(38), SITE(80096)); (num(t118246) - num(({ const Value t118244 = get(self, NM(32), SITE(80097)); ({ const Value t118245[] = {get(K_52910, NM(824), SITE(80098))}; invoke(t118244, NM(481), SITE(80099), t118245, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_52921 = (num(get(A3_52911, NM(1380), SITE(80100))) - 1.0); Value y02_52922 = ({ const Value t118247[] = {get(q2_52920, NM(38), SITE(80101)), Value(z_52921)}; call(PY_52917, undefined, t118247, uint32_t(2)); }); Value y12_52923 = ({ const Value t118248[] = {get(q2_52920, NM(38), SITE(80102)), Value(24.5)}; call(PY_52917, undefined, t118248, uint32_t(2)); }); Value g_52924 = ({ const Value t118249 = c2_52912; ({ const Value t118250[] = {Value(0.0), y02_52922, Value(0.0), y12_52923}; invoke(t118249, NM(66), SITE(80103), t118250, uint32_t(4)); }); }); Value mud_52925 = ({ const Value t118251[] = {({ const Value t118252 = L2_52915; ({ const Value t118253[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118252, NM(393), SITE(80104), t118253, uint32_t(1)); }); }), get(L2_52915, NM(399), SITE(80105)), Value(0.42)}; call(mixc12_52914, undefined, t118251, uint32_t(3)); }); double a2_52926 = ({ Value t118254 = get(K_52910, NM(306), SITE(80106)); Jmax(num(t118254), num(get(q2_52920, NM(320), SITE(80107)))); }); double b_52927 = ({ Value t118255 = get(K_52910, NM(307), SITE(80108)); Jmin(num(t118255), num(get(q2_52920, NM(618), SITE(80109)))); });
(void)({ const Value t118256 = g_52924; ({ const Value t118257[] = {Value(0.0), ({ const Value t118258[] = {mud_52925, Value(0.92)}; call(css11_52913, undefined, t118258, uint32_t(2)); })}; invoke(t118256, NM(68), SITE(80110), t118257, uint32_t(2)); }); });
(void)({ const Value t118259 = g_52924; ({ const Value t118260[] = {Value(1.0), ({ const Value t118261[] = {mud_52925, Value(0.0)}; call(css11_52913, undefined, t118261, uint32_t(2)); })}; invoke(t118259, NM(68), SITE(80111), t118260, uint32_t(2)); }); });
(void)({ const Value t118262 = g_52924; set(c2_52912, NM(49), t118262, SITE(80112)); t118262; });
(void)({ const Value t118263 = c2_52912; invoke(t118263, NM(148), SITE(80113), nullptr, uint32_t(0)); });
(void)({ const Value t118264 = c2_52912; ({ const Value t118265[] = {({ const Value t118266[] = {Value(a2_52926), Value(z_52921)}; call(PX_52916, undefined, t118266, uint32_t(2)); }), ({ const Value t118267[] = {get(q2_52920, NM(38), SITE(80114)), Value(z_52921)}; call(PY_52917, undefined, t118267, uint32_t(2)); })}; invoke(t118264, NM(149), SITE(80115), t118265, uint32_t(2)); }); });
for (Walk t118268(((b_52927 > a2_52926) ? ({ const Value t118269 = K_52910; ({ const Value t118270[] = {Value(a2_52926), Value(b_52927), Value(1.2)}; invoke(t118269, NM(482), SITE(80116), t118270, uint32_t(3)); }); }) : Value(array()))); t118268.next();) { Value X2_52931 = t118268.now();
{
(void)({ const Value t118271 = c2_52912; ({ const Value t118272[] = {({ const Value t118273[] = {X2_52931, Value(z_52921)}; call(PX_52916, undefined, t118273, uint32_t(2)); }), add(y02_52922, Value((0.7 * std::sin(({ double t118274 = (num(X2_52931) * 1.3); (t118274 + (num(time_52919) * 3.0)); })))))}; invoke(t118271, NM(62), SITE(80117), t118272, uint32_t(2)); }); });
}
}
(void)({ const Value t118275 = c2_52912; ({ const Value t118276[] = {({ const Value t118277[] = {Value(b_52927), Value(24.5)}; call(PX_52916, undefined, t118277, uint32_t(2)); }), y12_52923}; invoke(t118275, NM(62), SITE(80118), t118276, uint32_t(2)); }); });
(void)({ const Value t118278 = c2_52912; ({ const Value t118279[] = {({ const Value t118280[] = {Value(a2_52926), Value(24.5)}; call(PX_52916, undefined, t118280, uint32_t(2)); }), y12_52923}; invoke(t118278, NM(62), SITE(80119), t118279, uint32_t(2)); }); });
(void)({ const Value t118281 = c2_52912; invoke(t118281, NM(158), SITE(80120), nullptr, uint32_t(0)); });
(void)({ const Value t118282 = c2_52912; invoke(t118282, NM(74), SITE(80121), nullptr, uint32_t(0)); });
(void)({ const Value t118285 = ({ const Value t118283[] = {({ const Value t118284[] = {get(L2_52915, NM(399), SITE(80122)), WHITE30_52918, Value(0.5)}; call(mixc12_52914, undefined, t118284, uint32_t(3)); }), Value(0.5)}; call(css11_52913, undefined, t118283, uint32_t(2)); }); set(c2_52912, NM(146), t118285, SITE(80123)); t118285; });
(void)({ const double t118286 = 0.9; set(c2_52912, NM(147), Value(t118286), SITE(80124)); t118286; });
(void)({ const Value t118287 = c2_52912; invoke(t118287, NM(148), SITE(80125), nullptr, uint32_t(0)); });
Value m3_52928 = get(A3_52911, NM(824), SITE(80126)); Value v_52929 = ({ const Value t118288[] = {Value((num(get(K_52910, NM(321), SITE(80127))) / 12.0))}; call(G.clamp_24, undefined, t118288, uint32_t(1)); }); Value X_52930 = ({ Value t118289 = get(A3_52911, NM(1110), SITE(80128)); add(t118289, Value(((num(get(A3_52911, NM(11), SITE(80129))) * 0.5) * num(m3_52928)))); });
(void)({ const Value t118290 = c2_52912; ({ const Value t118291[] = {add(X_52930, Value((((6.0 * num(v_52929)) * num(m3_52928)) * 0.3))), Value((num(y02_52922) - 1.0))}; invoke(t118290, NM(149), SITE(80130), t118291, uint32_t(2)); }); });
(void)({ const Value t118292 = c2_52912; ({ const Value t118293[] = {X_52930, add(y02_52922, Value(1.0)), Value((num(X_52930) - ((num(get(A3_52911, NM(11), SITE(80131))) * num(m3_52928)) * 1.1))), ({ Value t118294 = add(y02_52922, Value(3.0)); add(t118294, Value((5.0 * num(v_52929)))); })}; invoke(t118292, NM(157), SITE(80132), t118293, uint32_t(4)); }); });
(void)({ const Value t118295 = c2_52912; invoke(t118295, NM(150), SITE(80133), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 48456
Value w8404(const Call& c) { (void)c;   const Value box10_53106 = c.fn->held_()[0]; const Value f3_53107 = c.fn->held_()[1]; const double E2_53112 = num(c.fn->held_()[2]);  Value z_53127 = c[0]; 
return Value(({ double t118618 = ({ double t118616 = f8400(z_53127, box10_53106, E2_53112, f3_53107); (t118616 * f8401(z_53127, box10_53106, E2_53112, f3_53107)); }); (t118618 / ({ double t118617 = (((num(get(box10_53106, NM(32), SITE(80471))) * num(z_53127)) / num(f3_53107)) + 6.0); (t118617 * (((num(get(box10_53106, NM(103), SITE(80472))) * num(z_53127)) / num(f3_53107)) + 4.0)); })); }));
}
// rgb2 48711
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53444 = c[0]; Value a2_53445 = c[1]; Value b_53446 = c[2]; 
double l_53447 = Jpow(num(({ Value t119067 = add(L2_53444, Value((0.3963377774 * num(a2_53445)))); add(t119067, Value((0.2158037573 * num(b_53446)))); })), 3.0); double m3_53448 = Jpow(({ double t119068 = (num(L2_53444) - (0.1055613458 * num(a2_53445))); (t119068 - (0.0638541728 * num(b_53446))); }), 3.0); double s2_53449 = Jpow(({ double t119069 = (num(L2_53444) - (0.0894841775 * num(a2_53445))); (t119069 - (1.291485548 * num(b_53446))); }), 3.0);
return listed({({ const Value t119070[] = {Value((((4.0767416621 * l_53447) - (3.3077115913 * m3_53448)) + (0.2309699292 * s2_53449)))}; call(G.s8_1345, undefined, t119070, uint32_t(1)); }), ({ const Value t119071[] = {Value(((((-1.2684380046) * l_53447) + (2.6097574011 * m3_53448)) - (0.3413193965 * s2_53449)))}; call(G.s8_1345, undefined, t119071, uint32_t(1)); }), ({ const Value t119072[] = {Value(((((-0.0041960863) * l_53447) - (0.7034186147 * m3_53448)) + (1.707614701 * s2_53449)))}; call(G.s8_1345, undefined, t119072, uint32_t(1)); })});
}
// throws 54705
Value w8582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_54225 = c[0]; Value far6_54226 = c[1]; 
const Value t120686 = self; needObject(t120686); Value gl_54227 = get(t120686, NM(75), SITE(81906)); Value S37_54228 = ({ const Value t120688 = self; Value t120687 = get(t120688, NM(283), SITE(81907)); if (!truthy(t120687)) { t120687 = ({ const Value t120689[] = {Value(54.0)}; construct(global(NM(624), SITE(81909)), t120689, uint32_t(1)); }); set(t120688, NM(283), t120687, SITE(81908)); } t120687; });
if (truthy(get(self, NM(901), SITE(81910)))) {
for (Walk t120690(get(self, NM(901), SITE(81911))); t120690.next();) { Value q2_54229 = t120690.now();
{
if ((!truthy(get(q2_54229, NM(89), SITE(81912))) || less(get(q2_54229, NM(449), SITE(81913)), far6_54226, 1))) {
continue;
}
double W6_54230 = ({ Value t120691 = get(get(q2_54229, NM(89), SITE(81914)), NM(32), SITE(81915)); (num(t120691) / num(get(q2_54229, NM(1130), SITE(81916)))); });
double j_54231 = 0.0;
for (Walk t120692(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t120692.next();) { const Value t120693 = listOf(t120692.now()); Value u_54232 = element(t120693, 0.0); Value v_54233 = element(t120693, 1.0);
{
(void)({ double t120697 = ({ const double t120695 = j_54231; j_54231 = (t120695 + 1.0); t120695; }); ({ const double t120696 = ({ Value t120694 = get(q2_54229, NM(0), SITE(81917)); (num(t120694) - num(element(eye3_54225, 0.0))); }); put(S37_54228, Value(t120697), Value(t120696)); t120696; }); });
(void)({ double t120701 = ({ const double t120699 = j_54231; j_54231 = (t120699 + 1.0); t120699; }); ({ const double t120700 = ({ Value t120698 = get(q2_54229, NM(33), SITE(81918)); (num(t120698) - num(element(eye3_54225, 1.0))); }); put(S37_54228, Value(t120701), Value(t120700)); t120700; }); });
(void)({ double t120705 = ({ const double t120703 = j_54231; j_54231 = (t120703 + 1.0); t120703; }); ({ const double t120704 = ({ Value t120702 = get(q2_54229, NM(32), SITE(81919)); (num(t120702) - num(element(eye3_54225, 2.0))); }); put(S37_54228, Value(t120705), Value(t120704)); t120704; }); });
(void)({ const Value t120707 = u_54232; put(S37_54228, Value(({ const double t120706 = j_54231; j_54231 = (t120706 + 1.0); t120706; })), t120707); t120707; });
(void)({ double t120710 = ({ const double t120708 = j_54231; j_54231 = (t120708 + 1.0); t120708; }); ({ const double t120709 = (truthy(v_54233) ? (1.0 - (num(get(q2_54229, NM(2768), SITE(81920))) / W6_54230)) : 0.0); put(S37_54228, Value(t120710), Value(t120709)); t120709; }); });
(void)({ double t120713 = ({ const double t120711 = j_54231; j_54231 = (t120711 + 1.0); t120711; }); ({ const double t120712 = ((num(u_54232) - 0.5) * W6_54230); put(S37_54228, Value(t120713), Value(t120712)); t120712; }); });
(void)({ double t120716 = ({ const double t120714 = j_54231; j_54231 = (t120714 + 1.0); t120714; }); ({ const double t120715 = (truthy(v_54233) ? 0.0 : (W6_54230 - num(get(q2_54229, NM(2768), SITE(81921))))); put(S37_54228, Value(t120716), Value(t120715)); t120715; }); });
(void)({ const double t120718 = 0.0; put(S37_54228, Value(({ const double t120717 = j_54231; j_54231 = (t120717 + 1.0); t120717; })), Value(t120718)); t120718; });
(void)({ const double t120720 = 0.0; put(S37_54228, Value(({ const double t120719 = j_54231; j_54231 = (t120719 + 1.0); t120719; })), Value(t120720)); t120720; });
}
}
(void)({ const Value t120721 = gl_54227; ({ const Value t120722[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t120721, NM(328), SITE(81922), t120722, uint32_t(2)); }); });
(void)({ const Value t120723 = gl_54227; ({ const Value t120724[] = {get(q2_54229, NM(89), SITE(81923))}; invoke(t120723, NM(896), SITE(81924), t120724, uint32_t(1)); }); });
(void)({ const Value t120725 = gl_54227; ({ const Value t120726[] = {TX(1367), S37_54228, Value(54.0)}; invoke(t120725, NM(766), SITE(81925), t120726, uint32_t(3)); }); });
}
}
}
return undefined;
}
// line 55080
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54314 = c[0]; 
Value l_54315 = ({ const Value t120931 = get(self, NM(361), SITE(82126)); ({ const Value t120932[] = {get(g_54314, NM(283), SITE(82127))}; invoke(t120931, NM(325), SITE(82128), t120932, uint32_t(1)); }); });
if (truthy(l_54315)) {
return l_54315;
}
Value F6_54316 = ({ Value t120933 = G.LINES_1507; element(t120933, get(g_54314, NM(286), SITE(82129))); }); Value c2_54317 = get(self, NM(127), SITE(82130)); Value z_54318 = ({ const Value t120934 = self; ({ const Value t120935[] = {g_54314, F6_54316}; invoke(t120934, NM(2773), SITE(82131), t120935, uint32_t(2)); }); }); double lat2_54319 = (30.0 - num(z_54318)); double n3_54320 = std::ceil(({ Value t120936 = add(get(F6_54316, NM(458), SITE(82132)), Value(100.0)); (num(t120936) / G.GAP2_1508); })); Value G14_54321 = Value(array()); Value top2_54322 = Value(array()); Value S37_54323 = Value(array());
{ double e_54329 = (-n3_54320);
for (; (e_54329 <= n3_54320); (e_54329 = (e_54329 + 1.0))) {
{
Value X_54330 = ({ Value t120939 = get(g_54314, NM(283), SITE(82133)); add(t120939, Value(({ double t120938 = e_54329; (t120938 * G.GAP2_1508); }))); });
(void)({ const Value t120940 = G14_54321; ({ const Value t120941[] = {({ const Value t120942 = self; ({ const Value t120943[] = {X_54330, Value(lat2_54319)}; invoke(t120942, NM(479), SITE(82134), t120943, uint32_t(2)); }); })}; invoke(t120940, NM(5), SITE(82135), t120941, uint32_t(1)); }); });
if (truthy(({ const Value t120944 = lengthOf(S37_54323, SITE(82136)); !truthy(t120944) ? t120944 : Value(double(i32(e_54329) & i32(1.0))); }))) {
(void)({ const Value t120945 = S37_54323; ({ const Value t120946[] = {element(S37_54323, (num(lengthOf(S37_54323, SITE(82137))) - 1.0))}; invoke(t120945, NM(5), SITE(82138), t120946, uint32_t(1)); }); });
} else {
{
Value eye3_54331 = add(({ const Value t120947 = get(c2_54317, NM(32), SITE(82139)); ({ const Value t120948[] = {X_54330}; invoke(t120947, NM(481), SITE(82140), t120948, uint32_t(1)); }); }), Value(2.0));
double t_54332 = (-9.0);
for (Walk t120949(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t120949.next();) { Value u_54333 = t120949.now();
(void)(t_54332 = ({ double t120952 = t_54332; Jmax(t120952, ((num(({ const Value t120950 = self; ({ const Value t120951[] = {X_54330, Value((lat2_54319 * num(u_54333)))}; invoke(t120950, NM(479), SITE(82141), t120951, uint32_t(2)); }); })) - num(eye3_54331)) / num(u_54333))); }));
}
(void)({ const Value t120953 = S37_54323; ({ const Value t120954[] = {add(add(eye3_54331, Value(t_54332)), Value(1.0))}; invoke(t120953, NM(5), SITE(82142), t120954, uint32_t(1)); }); });
}
}
}
} }
Value N8_54324 = lengthOf(G14_54321, SITE(82143)); double d_54325 = ({ Value t120955 = get(F6_54316, NM(2774), SITE(82144)); (num(t120955) * G.GAP2_1508); }); double most_54327 = (truthy(get(F6_54316, NM(115), SITE(82145))) ? 14.0 : 17.0);
{ double i_54338 = 0.0;
for (; less(Value(i_54338), N8_54324, 0); (i_54338 = (i_54338 + 1.0))) {
(void)({ const Value t120957 = top2_54322; ({ const Value t120958[] = {Value(({ Value t120961 = element(G14_54321, i_54338); Jmax(num(t120961), ({ double t120960 = ({ Value t120959 = element(S37_54323, i_54338); (num(t120959) - num(get(F6_54316, NM(104), SITE(82146)))); }); Jmin(t120960, (f8603(Value(i_54338), G14_54321) + most_54327)); })); }))}; invoke(t120957, NM(5), SITE(82147), t120958, uint32_t(1)); }); });
} }
{ double i_54339 = 1.0;
for (; less(Value(i_54339), N8_54324, 0); (i_54339 = (i_54339 + 1.0))) {
(void)({ double t120965 = i_54339; ({ const double t120964 = ({ Value t120963 = element(top2_54322, i_54339); Jmax(num(t120963), (num(element(top2_54322, (i_54339 - 1.0))) - d_54325)); }); put(top2_54322, Value(t120965), Value(t120964)); t120964; }); });
} }
{ double i_54340 = (num(N8_54324) - 2.0);
for (; (i_54340 >= 0.0); (i_54340 = (i_54340 - 1.0))) {
(void)({ double t120969 = i_54340; ({ const double t120968 = ({ Value t120967 = element(top2_54322, i_54340); Jmax(num(t120967), (num(element(top2_54322, (i_54340 + 1.0))) - d_54325)); }); put(top2_54322, Value(t120969), Value(t120968)); t120968; }); });
} }
Value H5_54328 = ({ const Value t120970 = G14_54321; ({ const Value t120971[] = {Value(function(w8604, "", 2, {top2_54322, Value(most_54327), G14_54321}, 2))}; invoke(t120970, NM(41), SITE(82148), t120971, uint32_t(1)); }); });
{ double r_54343 = 0.0;
for (; (r_54343 < 6.0); (r_54343 = (r_54343 + 1.0))) {
{ double i_54344 = 1.0;
for (; ({ double t120974 = i_54344; (t120974 < (num(N8_54324) - 1.0)); }); (i_54344 = (i_54344 + 1.0))) {
(void)({ Value t120981 = H5_54328; double t120982 = i_54344; ({ const double t120980 = (num(({ Value t120979 = ({ Value t120977 = ({ Value t120975 = H5_54328; element(t120975, (i_54344 - 1.0)); }); add(t120977, Value((2.0 * num(({ Value t120976 = H5_54328; element(t120976, i_54344); }))))); }); add(t120979, ({ Value t120978 = H5_54328; element(t120978, (i_54344 + 1.0)); })); })) / 4.0); put(t120981, Value(t120982), Value(t120980)); t120980; }); });
} }
} }
(void)(H5_54328 = ({ const Value t120983 = H5_54328; ({ const Value t120984[] = {Value(function(w8605, "", 2, {G14_54321, F6_54316}, 2))}; invoke(t120983, NM(41), SITE(82149), t120984, uint32_t(1)); }); }));
(void)(l_54315 = ({ Obj* t120985 = object(9); copyInto(t120985, F6_54316); t120985->put(NM(286), get(g_54314, NM(286), SITE(82150))); t120985->put(NM(283), get(g_54314, NM(283), SITE(82151))); t120985->put(NM(298), z_54318); t120985->put(NM(296), get(g_54314, NM(296), SITE(82152))); t120985->put(NM(509), Value(lat2_54319)); t120985->put(NM(304), Value(n3_54320)); t120985->put(NM(349), H5_54328); t120985->put(NM(540), G14_54321); Value{t120985}; }));
if (less(get(get(self, NM(361), SITE(82153)), NM(326), SITE(82154)), Value(40.0), 1)) {
(void)({ const Value t120986 = get(self, NM(361), SITE(82155)); invoke(t120986, NM(327), SITE(82156), nullptr, uint32_t(0)); });
}
(void)({ const Value t120987 = get(self, NM(361), SITE(82157)); ({ const Value t120988[] = {get(g_54314, NM(283), SITE(82158)), l_54315}; invoke(t120987, NM(328), SITE(82159), t120988, uint32_t(2)); }); });
return l_54315;
}
// mod 55769
Value w8661(const Call& c) { (void)c;     Value a2_54701 = c[0]; Value n3_54702 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_54701), num(n3_54702))), n3_54702)), num(n3_54702)));
}
// blob 55946
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54849 = c[0]; Value x_54850 = c[1]; Value y_54851 = c[2]; Value rx_54852 = c[3]; Value ry_54853 = c[4]; Value n3_54854 = c[5]; Value t121639 = c[6]; if (t121639.undef()) t121639 = Value(0.16); Value rough_54855 = t121639; 
Value l_54856 = Value(array());
if (!truthy(G.FINE_1578)) {
(void)(n3_54854 = Value(Jmax(5.0, std::ceil((num(n3_54854) * 0.6)))));
} else {
if (((less(rx_54852, Value(1.0), 1) && less(rough_54855, Value(0.28), 3)) && less(n3_54854, Value(20.0), 0))) {
{
(void)(n3_54854 = Value(((num(n3_54854) * 2.0) + 1.0)));
(void)(rough_54855 = Value((num(rough_54855) * 0.62)));
}
}
}
{ double e_54857 = 0.0;
for (; ({ double t121641 = e_54857; less(Value(t121641), n3_54854, 0); }); (e_54857 = (e_54857 + 1.0))) {
{
double a2_54858 = ({ double t121643 = ({ double t121642 = e_54857; (t121642 / num(n3_54854)); }); (t121643 * G.TAU33_1555); }); double k_54859 = ({ double t121646 = (1.0 + (({ Value t121645 = rough_54855; (num(t121645) * (num(({ const Value t121644[] = {s2_54849, Value(e_54857), n3_54854}; call(G.hash_28, undefined, t121644, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t121646 - (truthy(double(i32(e_54857) & i32(1.0))) ? (num(rough_54855) * 0.5) : 0.0)); });
(void)({ const Value t121647 = l_54856; ({ const Value t121648[] = {listed({add(x_54850, Value(((std::cos(a2_54858) * num(rx_54852)) * k_54859))), Value(Jmax(0.01, num(add(y_54851, Value(((std::sin(a2_54858) * num(ry_54853)) * k_54859))))))})}; invoke(t121647, NM(5), SITE(82589), t121648, uint32_t(1)); }); });
}
} }
return l_54856;
}
// waterfall 56832
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value K_55063 = c[0]; Value i_55064 = c[1]; Value T4_55065 = c[2]; 
const Value t122046 = T4_55065; needObject(t122046); Value r_55066 = get(t122046, NM(313), SITE(82797)); Value P14_55067 = ({ const Value t122047[] = {K_55063, get(T4_55065, NM(300), SITE(82798)), add(get(T4_55065, NM(33), SITE(82799)), Value(1.0)), get(T4_55065, NM(361), SITE(82800)), get(T4_55065, NM(92), SITE(82801))}; call(G.pen3_1566, undefined, t122047, uint32_t(5)); }); const Value t122048 = K_55063; needObject(t122048); Value c2_55068 = get(t122048, NM(127), SITE(82802)); Value css11_55069 = get(t122048, NM(359), SITE(82803)); Value L2_55070 = get(t122048, NM(97), SITE(82804)); Value time_55071 = get(t122048, NM(90), SITE(82805)); double H5_55072 = (24.0 + (12.0 * num(({ const Value t122049[] = {Value(1.0)}; call(r_55066, undefined, t122049, uint32_t(1)); })))); Value st4_55073 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t122050[] = {Value(2.0)}; call(r_55066, undefined, t122050, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t122051[] = {Value(3.0)}; call(r_55066, undefined, t122051, uint32_t(1)); }))))), Value(1.0)}); double W6_55074 = (30.0 + (12.0 * num(({ const Value t122052[] = {Value(4.0)}; call(r_55066, undefined, t122052, uint32_t(1)); })))); Value face4_55075 = ({ const Value t122053 = T4_55065; ({ const Value t122054[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t122053, NM(366), SITE(82806), t122054, uint32_t(1)); }); }); Value wood4_55076 = ({ const Value t122055 = T4_55065; ({ const Value t122056[] = {listed({Value(58.0), Value(88.0), Value(48.0)})}; invoke(t122055, NM(366), SITE(82807), t122056, uint32_t(1)); }); }); Value wood22_55077 = ({ const Value t122057 = T4_55065; ({ const Value t122058[] = {listed({Value(74.0), Value(108.0), Value(54.0)})}; invoke(t122057, NM(366), SITE(82808), t122058, uint32_t(1)); }); }); Value out7_55078 = listed({listed({Value(((-W6_55074) * 1.5)), Value((-1.0))})}); double full_55079 = (0.6 + (0.4 * num(get(get(K_55063, NM(309), SITE(82809)), NM(603), SITE(82810)))));
{ double e_55082 = 0.0;
for (; (e_55082 <= 12.0); (e_55082 = (e_55082 + 1.0))) {
{
double u_55083 = (((e_55082 / 12.0) * 2.0) - 1.0);
(void)({ const Value t122060 = out7_55078; ({ const Value t122061[] = {listed({Value(((u_55083 * W6_55074) * (1.25 - (0.3 * (1.0 - std::fabs(u_55083)))))), Value(((H5_55072 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_55083), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t122062[] = {Value((10.0 + e_55082))}; call(r_55066, undefined, t122062, uint32_t(1)); })) - 0.5)))))})}; invoke(t122060, NM(5), SITE(82811), t122061, uint32_t(1)); }); });
}
} }
(void)({ const Value t122063 = out7_55078; ({ const Value t122064[] = {listed({Value((W6_55074 * 1.5)), Value((-1.0))})}; invoke(t122063, NM(5), SITE(82812), t122064, uint32_t(1)); }); });
(void)({ const double t122065 = 0.8; set(get(K_55063, NM(127), SITE(82813)), NM(147), Value(t122065), SITE(82814)); t122065; });
(void)({ const Value t122066 = P14_55067; ({ const Value t122067[] = {out7_55078, face4_55075}; invoke(t122066, NM(129), SITE(82815), t122067, uint32_t(2)); }); });
{ double e_55084 = 0.0;
for (; (e_55084 < 9.0); (e_55084 = (e_55084 + 1.0))) {
{
double a2_55085 = (((num(({ const Value t122069[] = {Value((30.0 + e_55084))}; call(r_55066, undefined, t122069, uint32_t(1)); })) - 0.5) * W6_55074) * 1.7); double h4_55086 = (H5_55072 * (0.2 + (0.5 * num(({ const Value t122070[] = {Value((40.0 + e_55084))}; call(r_55066, undefined, t122070, uint32_t(1)); })))));
(void)({ const Value t122071 = P14_55067; ({ const Value t122072[] = {listed({listed({listed({Value(a2_55085), Value(h4_55086)}), listed({Value((a2_55085 + (1.5 * (num(({ const Value t122073[] = {Value((50.0 + e_55084))}; call(r_55066, undefined, t122073, uint32_t(1)); })) - 0.5)))), Value((h4_55086 - (H5_55072 * 0.2)))})})}), ({ const Value t122074[] = {G.BLACK7_1558, Value(0.28)}; call(css11_55069, undefined, t122074, uint32_t(2)); }), Value(1.0)}; invoke(t122071, NM(372), SITE(82816), t122072, uint32_t(3)); }); });
}
} }
{ double e_55087 = 0.0;
for (; (e_55087 < 15.0); (e_55087 = (e_55087 + 1.0))) {
{
double u_55088 = (((e_55087 / 14.0) * 2.0) - 1.0); Value b_55089 = element(out7_55078, (1.0 + Jround(((u_55088 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_55089, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t122076 = P14_55067; ({ const Value t122077[] = {({ const Value t122078[] = {({ Value t122079 = get(i_55064, NM(296), SITE(82817)); add(t122079, Value(e_55087)); }), element(b_55089, 0.0), Value((Jmax(1.5, num(element(b_55089, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t122080[] = {Value((60.0 + e_55087))}; call(r_55066, undefined, t122080, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t122081[] = {Value((80.0 + e_55087))}; call(r_55066, undefined, t122081, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob_1580, undefined, t122078, uint32_t(7)); }), (truthy(double(i32(e_55087) & i32(1.0))) ? wood4_55076 : wood22_55077), Value(false)}; invoke(t122076, NM(129), SITE(82818), t122077, uint32_t(3)); }); });
}
} }
Value x02_55080 = ({ const Value t122082 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t122083[] = {Value(function(w8735, "", 2, {r_55066}, 2))}; invoke(t122082, NM(41), SITE(82819), t122083, uint32_t(1)); }); }); Value w_55081 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_55092 = 0.0;
for (; (e_55092 < 3.0); (e_55092 = (e_55092 + 1.0))) {
{
Value a2_55093 = element(x02_55080, e_55092); double top2_55094 = ((H5_55072 * (1.0 - num(element(st4_55073, e_55092)))) - 0.3); double bot_55095 = Jmax(0.0, (H5_55072 * (1.0 - num(element(st4_55073, (e_55092 + 1.0)))))); double q2_55096 = (num(element(w_55081, e_55092)) * full_55079);
(void)({ const Value t122085 = P14_55067; ({ const Value t122086[] = {listed({listed({Value((num(a2_55093) - (q2_55096 * 0.42))), Value(top2_55094)}), listed({add(a2_55093, Value((q2_55096 * 0.42))), Value(top2_55094)}), listed({add(a2_55093, Value((q2_55096 * 0.56))), Value(bot_55095)}), listed({Value((num(a2_55093) - (q2_55096 * 0.56))), Value(bot_55095)})}), ({ const Value t122087[] = {({ const Value t122088 = K_55063; ({ const Value t122089[] = {get(L2_55070, NM(399), SITE(82820)), G.WHITE11_1556, Value((0.3 + (0.5 * num(get(L2_55070, NM(389), SITE(82821))))))}; invoke(t122088, NM(360), SITE(82822), t122089, uint32_t(3)); }); }), Value(0.92)}; call(css11_55069, undefined, t122087, uint32_t(2)); }), Value(false)}; invoke(t122085, NM(129), SITE(82823), t122086, uint32_t(3)); }); });
Value l_55097 = Value(array());
{ double g_55098 = 0.0;
for (; (g_55098 < 7.0); (g_55098 = (g_55098 + 1.0))) {
{
double u_55099 = (((g_55098 + 0.5) / 7.0) - 0.5); double v_55100 = Jmod(num(({ double t122092 = (num(time_55071) * 0.55); add(Value(t122092), ({ const Value t122091[] = {Value(g_55098), Value(e_55092)}; call(G.hash_28, undefined, t122091, uint32_t(2)); })); })), 1.0);
(void)({ const Value t122093 = l_55097; ({ const Value t122094[] = {listed({listed({add(a2_55093, Value(((u_55099 * q2_55096) * 0.9))), ({ const Value t122095[] = {Value(top2_55094), Value(bot_55095), Value(v_55100)}; call(G.mix_25, undefined, t122095, uint32_t(3)); })}), listed({add(a2_55093, Value((u_55099 * q2_55096))), ({ const Value t122096[] = {Value(top2_55094), Value(bot_55095), Value(Jmin(1.0, (v_55100 + 0.22)))}; call(G.mix_25, undefined, t122096, uint32_t(3)); })})})}; invoke(t122093, NM(5), SITE(82824), t122094, uint32_t(1)); }); });
}
} }
(void)({ const Value t122097 = P14_55067; ({ const Value t122098[] = {l_55097, ({ const Value t122099[] = {({ const Value t122100 = K_55063; ({ const Value t122101[] = {get(L2_55070, NM(399), SITE(82825)), ({ const Value t122102 = face4_55075; !truthy(t122102) ? t122102 : get(L2_55070, NM(287), SITE(82826)); }), Value(0.3)}; invoke(t122100, NM(360), SITE(82827), t122101, uint32_t(3)); }); }), Value(0.4)}; call(css11_55069, undefined, t122099, uint32_t(2)); }), Value(0.8)}; invoke(t122097, NM(372), SITE(82828), t122098, uint32_t(3)); }); });
(void)({ const Value t122103 = P14_55067; ({ const Value t122104[] = {({ const Value t122105[] = {({ double t122106 = e_55092; add(Value(t122106), get(i_55064, NM(296), SITE(82829))); }), a2_55093, Value((bot_55095 + 0.1)), Value((q2_55096 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob_1580, undefined, t122105, uint32_t(7)); }), ({ const Value t122107[] = {({ const Value t122108 = K_55063; ({ const Value t122109[] = {get(L2_55070, NM(399), SITE(82830)), G.WHITE11_1556, Value((0.4 + (0.4 * num(get(L2_55070, NM(389), SITE(82831))))))}; invoke(t122108, NM(360), SITE(82832), t122109, uint32_t(3)); }); }), Value(0.75)}; call(css11_55069, undefined, t122107, uint32_t(2)); }), Value(false)}; invoke(t122103, NM(129), SITE(82833), t122104, uint32_t(3)); }); });
if ((e_55092 < 2.0)) {
{
(void)({ const Value t122110 = P14_55067; ({ const Value t122111[] = {({ const Value t122112[] = {({ double t122113 = (e_55092 * 7.0); add(Value(t122113), get(i_55064, NM(296), SITE(82834))); }), Value(((num(a2_55093) - q2_55096) - 2.2)), Value((bot_55095 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t122112, uint32_t(7)); }), wood4_55076, Value(false)}; invoke(t122110, NM(129), SITE(82835), t122111, uint32_t(3)); }); });
(void)({ const Value t122114 = P14_55067; ({ const Value t122115[] = {({ const Value t122116[] = {({ double t122117 = (e_55092 * 9.0); add(Value(t122117), get(i_55064, NM(296), SITE(82836))); }), add(add(a2_55093, Value(q2_55096)), Value(2.0)), Value((bot_55095 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t122116, uint32_t(7)); }), wood22_55077, Value(false)}; invoke(t122114, NM(129), SITE(82837), t122115, uint32_t(3)); }); });
}
}
}
} }
{ double e_55101 = 0.0;
for (; (e_55101 < 4.0); (e_55101 = (e_55101 + 1.0))) {
{
Value u_55102 = f22(time_55071, 0.07, e_55101, Value(4.0), undefined);
(void)({ const Value t122122 = ({ const Value t122119[] = {({ const Value t122120 = K_55063; ({ const Value t122121[] = {get(L2_55070, NM(399), SITE(82838)), G.WHITE11_1556, Value((0.5 * num(get(L2_55070, NM(389), SITE(82839)))))}; invoke(t122120, NM(360), SITE(82840), t122121, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_55102) * M_PI))))}; call(css11_55069, undefined, t122119, uint32_t(2)); }); set(c2_55068, NM(49), t122122, SITE(82841)); t122122; });
(void)({ const Value t122123 = c2_55068; invoke(t122123, NM(148), SITE(82842), nullptr, uint32_t(0)); });
(void)({ const Value t122124 = c2_55068; ({ const Value t122125[] = {({ const Value t122126 = P14_55067; ({ const Value t122127[] = {({ Value t122128 = add(element(x02_55080, 2.0), Value(2.0)); add(t122128, Value((num(u_55102) * 9.0))); })}; invoke(t122126, NM(300), SITE(82843), t122127, uint32_t(1)); }); }), ({ const Value t122129 = P14_55067; ({ const Value t122130[] = {Value((1.5 + (num(u_55102) * 5.0)))}; invoke(t122129, NM(367), SITE(82844), t122130, uint32_t(1)); }); }), Value(({ double t122131 = (3.0 + (num(u_55102) * 6.0)); (t122131 * num(get(T4_55065, NM(361), SITE(82845)))); })), Value(({ double t122132 = (2.0 + (num(u_55102) * 3.0)); (t122132 * num(get(T4_55065, NM(361), SITE(82846)))); })), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t122124, NM(170), SITE(82847), t122125, uint32_t(7)); }); });
(void)({ const Value t122133 = c2_55068; invoke(t122133, NM(74), SITE(82848), nullptr, uint32_t(0)); });
}
} }
{ double e_55103 = 0.0;
for (; (e_55103 < 7.0); (e_55103 = (e_55103 + 1.0))) {
(void)({ const Value t122135 = P14_55067; ({ const Value t122136[] = {({ const Value t122137[] = {({ double t122138 = (e_55103 + 40.0); add(Value(t122138), get(i_55064, NM(296), SITE(82849))); }), Value((((((e_55103 / 6.0) * 2.0) - 1.0) * W6_55074) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t122139[] = {Value((90.0 + e_55103))}; call(r_55066, undefined, t122139, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t122140[] = {Value((100.0 + e_55103))}; call(r_55066, undefined, t122140, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob_1580, undefined, t122137, uint32_t(7)); }), (truthy(double(i32(e_55103) & i32(1.0))) ? wood22_55077 : wood4_55076), Value(false)}; invoke(t122135, NM(129), SITE(82850), t122136, uint32_t(3)); }); });
} }
return undefined;
}
// maple 58450
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value d_56060 = c[0]; 
return ({ const Value t125050[] = {d_56060, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span3_1644, undefined, t125050, uint32_t(5)); });
}
// h4 60696
Value f9011(Value d0_56840, Value p_56833, Value side7_56834, Value sc_56811) { 
return (less(d0_56840, Value(0.6), 0) ? Value((num(get(p_56833, NM(349), SITE(85574))) - 0.02)) : (less(side7_56834, Value(0.0), 0) ? ({ const Value t126461 = sc_56811; ({ const Value t126462[] = {get(p_56833, NM(283), SITE(85575)), add(add(Value(30.0), get(p_56833, NM(1482), SITE(85576))), d0_56840)}; invoke(t126461, NM(37), SITE(85577), t126462, uint32_t(2)); }); }) : ({ const Value t126463 = sc_56811; ({ const Value t126464[] = {get(p_56833, NM(283), SITE(85578)), add(Value(35.6), d0_56840)}; invoke(t126463, NM(422), SITE(85579), t126464, uint32_t(2)); }); })));
}
// function 60829
Value w9030(const Call& c) { (void)c;      
return Value(0.0);
}
// glow 61268
Value w9071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57101 = c[0]; Value y_57102 = c[1]; Value r_57103 = c[2]; Value v_57104 = c[3]; Value a2_57105 = c[4]; 
const Value t126802 = self; needObject(t126802); Value c2_57106 = get(t126802, NM(127), SITE(85856)); Value g_57107 = ({ const Value t126803 = c2_57106; ({ const Value t126804[] = {x_57101, y_57102, Value(0.0), x_57101, y_57102, r_57103}; invoke(t126803, NM(282), SITE(85857), t126804, uint32_t(6)); }); });
(void)({ const Value t126805 = g_57107; ({ const Value t126806[] = {Value(0.0), ({ const Value t126807[] = {v_57104, a2_57105}; call(G.css2_1800, undefined, t126807, uint32_t(2)); })}; invoke(t126805, NM(68), SITE(85858), t126806, uint32_t(2)); }); });
(void)({ const Value t126808 = g_57107; ({ const Value t126809[] = {Value(0.4), ({ const Value t126810[] = {v_57104, Value((num(a2_57105) * 0.3))}; call(G.css2_1800, undefined, t126810, uint32_t(2)); })}; invoke(t126808, NM(68), SITE(85859), t126809, uint32_t(2)); }); });
(void)({ const Value t126811 = g_57107; ({ const Value t126812[] = {Value(1.0), ({ const Value t126813[] = {v_57104, Value(0.0)}; call(G.css2_1800, undefined, t126813, uint32_t(2)); })}; invoke(t126811, NM(68), SITE(85860), t126812, uint32_t(2)); }); });
(void)({ const Value t126814 = g_57107; set(c2_57106, NM(49), t126814, SITE(85861)); t126814; });
(void)({ const Value t126815 = c2_57106; ({ const Value t126816[] = {Value((num(x_57101) - num(r_57103))), Value((num(y_57102) - num(r_57103))), Value((2.0 * num(r_57103))), Value((2.0 * num(r_57103)))}; invoke(t126815, NM(73), SITE(85862), t126816, uint32_t(4)); }); });
return undefined;
}
// sail 61456
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57209 = c[0]; Value w_57210 = c[1]; Value h4_57211 = c[2]; Value sd_57212 = c[3]; 
double s2_57213 = (truthy(double(i32(num(sd_57212)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_57216 = Value(array()); double n3_57217 = 14.0;
{ double i_57221 = 0.0;
for (; (i_57221 <= n3_57217); (i_57221 = (i_57221 + 1.0))) {
(void)({ const Value t126978 = l_57216; ({ const Value t126979[] = {listed({Value((s2_57213 * f9090((i_57221 / n3_57217), w_57210))), Value(((num(h4_57211) * i_57221) / n3_57217))})}; invoke(t126978, NM(5), SITE(85936), t126979, uint32_t(1)); }); });
} }
{ double i_57222 = n3_57217;
for (; (i_57222 >= 0.0); (i_57222 = (i_57222 - 1.0))) {
(void)({ const Value t126981 = l_57216; ({ const Value t126982[] = {listed({Value((s2_57213 * f9091((i_57222 / n3_57217), w_57210))), Value(((num(h4_57211) * i_57222) / n3_57217))})}; invoke(t126981, NM(5), SITE(85937), t126982, uint32_t(1)); }); });
} }
(void)({ const Value t126983 = B8_57209; ({ const Value t126984[] = {l_57216, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t126983, NM(129), SITE(85938), t126984, uint32_t(2)); }); });
Value c2_57218 = get(B8_57209, NM(127), SITE(85939));
(void)({ const Value t126985 = c2_57218; invoke(t126985, NM(54), SITE(85940), nullptr, uint32_t(0)); });
(void)({ const Value t126986 = B8_57209; ({ const Value t126987[] = {l_57216}; invoke(t126986, NM(371), SITE(85941), t126987, uint32_t(1)); }); });
(void)({ const Value t126988 = c2_57218; invoke(t126988, NM(158), SITE(85942), nullptr, uint32_t(0)); });
(void)({ const Value t126989 = c2_57218; invoke(t126989, NM(414), SITE(85943), nullptr, uint32_t(0)); });
(void)({ const Value t126990 = B8_57209; ({ const Value t126991[] = {Value(((-num(w_57210)) / 2.0)), Value((num(w_57210) / 2.0)), Value(3.0), Value((num(h4_57211) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_57212, Value(0.56), (truthy(Jmod(num(sd_57212), 3.0)) ? G.WARM9_1802 : G.TEAL_1805)}; invoke(t126990, NM(1550), SITE(85944), t126991, uint32_t(11)); }); });
{ double y_57223 = (-num(w_57210));
for (; ({ double t126994 = y_57223; less(Value(t126994), add(h4_57211, w_57210), 0); }); (void)(y_57223 = ({ double t126992 = y_57223; (t126992 + (num(w_57210) * 0.62)); }))) {
{
(void)({ const Value t126995 = B8_57209; ({ const Value t126996[] = {listed({listed({Value(((-num(w_57210)) / 2.0)), Value(y_57223)}), listed({Value((num(w_57210) / 2.0)), Value(({ double t126997 = y_57223; (t126997 + (num(w_57210) * 0.8)); }))})}), element(G.STONE3_1809, 2.0), Value(0.8), Value(0.9)}; invoke(t126995, NM(92), SITE(85945), t126996, uint32_t(4)); }); });
(void)({ const Value t126998 = B8_57209; ({ const Value t126999[] = {listed({listed({Value((num(w_57210) / 2.0)), Value(y_57223)}), listed({Value(((-num(w_57210)) / 2.0)), Value(({ double t127000 = y_57223; (t127000 + (num(w_57210) * 0.8)); }))})}), element(G.STONE3_1809, 2.0), Value(0.8), Value(0.9)}; invoke(t126998, NM(92), SITE(85946), t126999, uint32_t(4)); }); });
}
} }
(void)({ const Value t127001 = c2_57218; invoke(t127001, NM(61), SITE(85947), nullptr, uint32_t(0)); });
(void)({ const Value t127002 = B8_57209; ({ const Value t127003[] = {({ const Value t127004 = l_57216; ({ const Value t127005[] = {Value(0.0), Value((n3_57217 + 1.0))}; invoke(t127004, NM(358), SITE(85948), t127005, uint32_t(2)); }); }), element(G.STONE3_1809, 2.0), Value(1.1)}; invoke(t127002, NM(92), SITE(85949), t127003, uint32_t(3)); }); });
(void)({ const Value t127006 = B8_57209; ({ const Value t127007[] = {({ const Value t127008 = l_57216; ({ const Value t127009[] = {Value((n3_57217 + 1.0))}; invoke(t127008, NM(358), SITE(85950), t127009, uint32_t(1)); }); }), element(G.STONE3_1809, 2.0), Value(1.1)}; invoke(t127006, NM(92), SITE(85951), t127007, uint32_t(3)); }); });
return undefined;
}
// beds 62095
Value w9169(const Call& c) { (void)c;     Value E2_57657 = c[0]; 
for (Walk t127930(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t127930.next();) { const Value t127931 = listOf(t127930.now()); Value e_57658 = element(t127931, 0.0); Value dz_57659 = element(t127931, 1.0);
(void)({ const Value t127932 = E2_57657; ({ const Value t127933[] = {TX(6596), e_57658, dz_57659, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_57657, NM(302), SITE(86324))) * 3.0)), e_57658), Value(9.0)))) & i32(3.0)))}; invoke(t127932, NM(563), SITE(86325), t127933, uint32_t(6)); }); });
}
if (less(get(E2_57657, NM(900), SITE(86326)), Value(0.3), 1)) {
{
(void)({ const Value t127934 = E2_57657; ({ const Value t127935[] = {Value(1.0), Value((-1.2)), made(SHAPE(1492), {(truthy(double(i32(num(get(E2_57657, NM(302), SITE(86327)))) & i32(1.0))) ? TX(800) : TX(6247)), Value(2.0), TX(761), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t127934, NM(886), SITE(86328), t127935, uint32_t(4)); }); });
if (less(({ const Value t127936 = E2_57657; ({ const Value t127937[] = {Value(3.0)}; invoke(t127936, NM(313), SITE(86329), t127937, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t127938 = E2_57657; ({ const Value t127939[] = {Value(2.0), Value(3.6), made(SHAPE(1493), {TX(773), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t127938, NM(886), SITE(86330), t127939, uint32_t(4)); }); });
}
}
}
return undefined;
}
// class 62226
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57719 = c[0]; 
if ((!truthy(get(E2_57719, NM(389), SITE(86479))) || less(get(E2_57719, NM(900), SITE(86480)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t128131 = E2_57719; ({ const Value t128132[] = {Value(1.0), Value((-2.2)), made(SHAPE(1493), {TX(484), Value(1.0), Value(0.0)})}; invoke(t128131, NM(886), SITE(86481), t128132, uint32_t(3)); }); });
{ double k_57720 = 0.0;
for (; (k_57720 < 6.0); (k_57720 = (k_57720 + 1.0))) {
(void)({ const Value t128134[] = {E2_57719, Value((2.0 + k_57720)), Value(((-0.8) + (k_57720 * 0.62))), made(SHAPE(1503), {({ Value t128135 = listed({TX(217), TX(801), TX(215), TX(217), TX(801), TX(931)}); element(t128135, k_57720); }), Value((-1.0)), TX(848)})}; call(G.kid2_1848, undefined, t128134, uint32_t(4)); });
} }
return undefined;
}
// span4 62512
Value w9211(const Call& c) { (void)c;     Value K_57808 = c[0]; Value z_57809 = c[1]; Value t128356 = c[2]; if (t128356.undef()) t128356 = Value(0.0); Value pad2_57810 = t128356; 
if (truthy(get(K_57808, NM(322), SITE(86637)))) {
return ({ const Value t128357 = K_57808; ({ const Value t128358[] = {z_57809, pad2_57810}; invoke(t128357, NM(322), SITE(86638), t128358, uint32_t(2)); }); });
}
double q2_57811 = ({ Value t128359 = add(z_57809, get(K_57808, NM(409), SITE(86639))); (num(t128359) / num(get(K_57808, NM(101), SITE(86640)))); }); Value c2_57812 = ({ const Value t128360 = K_57808; ({ const Value t128361[] = {get(K_57808, NM(283), SITE(86641)), z_57809}; invoke(t128360, NM(419), SITE(86642), t128361, uint32_t(2)); }); });
return listed({Value((({ Value t128362 = get(K_57808, NM(283), SITE(86643)); (num(t128362) - ((num(c2_57812) - num(get(get(K_57808, NM(259), SITE(86644)), NM(0), SITE(86645)))) * q2_57811)); }) - num(pad2_57810))), add(({ Value t128363 = get(K_57808, NM(283), SITE(86646)); add(t128363, Value(((num(get(K_57808, NM(422), SITE(86647))) - num(c2_57812)) * q2_57811))); }), pad2_57810)});
}
// function 62546
Value w9218(const Call& c) { (void)c;   const Value h4_57846 = c.fn->held_()[0]; const Value w_57845 = c.fn->held_()[1];   

return made(SHAPE(1519), {h4_57846, add(TX(536), get(h4_57846, NM(296), SITE(86667))), get(h4_57846, NM(296), SITE(86668)), get(h4_57846, NM(9), SITE(86669)), Value(true), f9219(0.0, h4_57846), f9219(1.0, h4_57846), Value(function(w9221, "ground", 1, {w_57845, h4_57846}, 2)), Value(function(w9222, "roof", 2, {h4_57846, w_57845}, 2)), Value(function(w9223, "top", 1, {h4_57846}, 2)), Value(function(w9224, "may", 2, {h4_57846, w_57845}, 2))});
}
// a 63260
Value w9260(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// door 66782
Value w9452(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58977 = c[0]; 
(void)({ const Value t131361[] = {B8_58977, G.HULL3_2038, G.DADO_2039}; call(G.base2_2037, undefined, t131361, uint32_t(3)); });
(void)({ const Value t131362 = B8_58977; ({ const Value t131363[] = {({ const Value t131364 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t131365[] = {Value(function(w9453, "", 1, {}, 2))}; invoke(t131364, NM(41), SITE(88501), t131365, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t131362, NM(129), SITE(88502), t131363, uint32_t(3)); }); });
(void)({ const Value t131366 = B8_58977; ({ const Value t131367[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t131366, NM(259), SITE(88503), t131367, uint32_t(6)); }); });
(void)({ const Value t131368 = B8_58977; ({ const Value t131369[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t131368, NM(130), SITE(88504), t131369, uint32_t(5)); }); });
(void)({ const Value t131370 = B8_58977; ({ const Value t131371[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t131370, NM(130), SITE(88505), t131371, uint32_t(5)); }); });
(void)({ const Value t131372 = B8_58977; ({ const Value t131373[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t131372, NM(92), SITE(88506), t131373, uint32_t(3)); }); });
(void)({ const Value t131374 = B8_58977; ({ const Value t131375[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t131374, NM(92), SITE(88507), t131375, uint32_t(3)); }); });
for (Walk t131376(listed({Value(0.4), Value(1.2), Value(2.0)})); t131376.next();) { Value y_58979 = t131376.now();
(void)({ const Value t131377 = B8_58977; ({ const Value t131378[] = {Value((-1.36)), y_58979, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t131377, NM(259), SITE(88508), t131378, uint32_t(5)); }); });
}
(void)({ const Value t131379 = B8_58977; ({ const Value t131380[] = {TX(6654), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t131379, NM(60), SITE(88509), t131380, uint32_t(5)); }); });
(void)({ const Value t131381 = B8_58977; ({ const Value t131382[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t131381, NM(259), SITE(88510), t131382, uint32_t(6)); }); });
(void)({ const Value t131383 = B8_58977; ({ const Value t131384[] = {TX(1926), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t131383, NM(60), SITE(88511), t131384, uint32_t(5)); }); });
(void)({ const Value t131385 = B8_58977; ({ const Value t131386[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2023)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t131385, NM(92), SITE(88512), t131386, uint32_t(3)); }); });
(void)({ const Value t131387 = B8_58977; ({ const Value t131388[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2023)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t131387, NM(92), SITE(88513), t131388, uint32_t(3)); }); });
{ double y_58980 = 0.3;
for (; ({ double t131390 = y_58980; (t131390 < G.H3_2023); }); (void)(y_58980 = (y_58980 + 0.34))) {
(void)({ const Value t131391 = B8_58977; ({ const Value t131392[] = {listed({listed({Value(4.4), Value(y_58980)}), listed({Value(4.9), Value(y_58980)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t131391, NM(92), SITE(88514), t131392, uint32_t(3)); }); });
} }
(void)({ const Value t131393 = B8_58977; ({ const Value t131394[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t131393, NM(259), SITE(88515), t131394, uint32_t(6)); }); });
{ double e_58981 = 0.0;
for (; (e_58981 < 4.0); (e_58981 = (e_58981 + 1.0))) {
(void)({ const Value t131396 = B8_58977; ({ const Value t131397[] = {Value((-5.0)), Value((3.3 - (e_58981 * 0.42))), Value((2.2 - (0.4 * double(i32(e_58981) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t131396, NM(259), SITE(88516), t131397, uint32_t(6)); }); });
} }
(void)({ const Value t131398[] = {B8_58977, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2040, undefined, t131398, uint32_t(4)); });
(void)({ const Value t131399[] = {B8_58977, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131399, uint32_t(2)); });
return undefined;
}
// lockHull 67333
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value i_59080 = c[0]; Value B8_59081 = c[1]; 
return ({ const Value t131611[] = {B8_59081, Value(12.0), Value(3.2), i_59080}; call(G.ROOF4_2048, undefined, t131611, uint32_t(4)); });
}
// linesOf 67383
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value w_59108 = c[0]; Value q2_59109 = c[1]; Value side7_59110 = c[2]; 
Value m3_59111 = ({ const Value t131637 = G.LINES2_2074; ({ const Value t131638[] = {w_59108}; invoke(t131637, NM(325), SITE(88626), t131638, uint32_t(1)); }); });
if (!truthy(m3_59111)) {
(void)({ const Value t131639 = G.LINES2_2074; ({ const Value t131640[] = {w_59108, (m3_59111 = construct(global(NM(511), SITE(88627)), nullptr, uint32_t(0)))}; invoke(t131639, NM(328), SITE(88628), t131640, uint32_t(2)); }); });
}
Value id_59112 = add(({ Value t131643 = (({ Value t131641 = get(q2_59109, NM(80), SITE(88629)); !equal(t131641, ({ 0.0; undefined; })); }) ? TX(2001) : TX(1527)); add(t131643, Value(Jround(num(({ const Value t131642 = get(q2_59109, NM(80), SITE(88630)); !t131642.none() ? t131642 : get(q2_59109, NM(283), SITE(88631)); }))))); }), side7_59110);
Box* l_59113 = box(({ const Value t131644 = m3_59111; ({ const Value t131645[] = {id_59112}; invoke(t131644, NM(325), SITE(88632), t131645, uint32_t(1)); }); }));
if (!truthy(l_59113->v)) {
{
Value Q_59114 = ({ const Value t131646[] = {w_59108, q2_59109, side7_59110}; call(G.place3_1901, undefined, t131646, uint32_t(3)); }); Value mid6_59115 = (({ Value t131648 = get(q2_59109, NM(80), SITE(88636)); !equal(t131648, ({ 0.0; undefined; })); }) ? Value((num(({ Value t131647 = get(q2_59109, NM(80), SITE(88633)); add(t131647, get(q2_59109, NM(343), SITE(88634))); })) / 2.0)) : get(q2_59109, NM(1036), SITE(88635)));
(void)(l_59113->v = made(SHAPE(1554), {Q_59114, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t131649 = add(mid6_59115, Value(1.0)); f2769(w_59108, Q_59114, mid6_59115, t131649, Value(function(w9491, "", 2, {Value(reinterpret_cast<uint64_t>(l_59113), 0)}, 2)), undefined); });
if (less(get(m3_59111, NM(326), SITE(88637)), Value(60.0), 1)) {
(void)({ const Value t131650 = m3_59111; invoke(t131650, NM(327), SITE(88638), nullptr, uint32_t(0)); });
}
(void)({ const Value t131651 = m3_59111; ({ const Value t131652[] = {id_59112, l_59113->v}; invoke(t131651, NM(328), SITE(88639), t131652, uint32_t(2)); }); });
}
}
return l_59113->v;
}
// function 67634
Value w9565(const Call& c) { (void)c;   const Value lats_59378 = c.fn->held_()[0]; const Value R3_59387 = c.fn->held_()[1]; const Value l_59376 = c.fn->held_()[2]; const Value h4_59360 = c.fn->held_()[3]; const Value side7_59386 = c.fn->held_()[4]; const Value base9_59374 = c.fn->held_()[5];  Value s2_59391 = c[0]; Value i_59392 = c[1]; 
return ({ const Value t132254 = lats_59378; ({ const Value t132255[] = {Value(function(w9566, "", 2, {R3_59387, i_59392, lats_59378, l_59376, h4_59360, s2_59391, side7_59386, base9_59374}, 2))}; invoke(t132254, NM(41), SITE(89004), t132255, uint32_t(1)); }); });
}
// function 67662
Value w9570(const Call& c) { (void)c;     Value p_59439 = c[0]; Value q2_59440 = c[1]; 
return Value((num(p_59439) - num(q2_59440)));
}
// function 67822
Value w9600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59657 = c.fn->held_()[0];  Value i_59658 = c[0]; 
return Value(({ double t132548 = std::fabs((num(get(i_59658, NM(283), SITE(89139))) - num(s2_59657))); less(Value(t132548), add(get(G.STOP_570, NM(320), SITE(89140)), Value(30.0)), 0); }));
}
// at11 67920
Value f9628(Value p_59808, Value o_59809, Value h4_59810, Value pt_59796) { 
return ({ const Value t132687[] = {p_59808, o_59809, Value((num(h4_59810) - num(get(p_59808, NM(349), SITE(89221)))))}; call(pt_59796, undefined, t132687, uint32_t(3)); });
}
Value w9628(const Call& c) { (void)c; const Value pt_59796 = c.fn->held_()[0]; return Value(f9628(c[0], c[1], c[2], pt_59796)); }
// function 68028
Value w9678(const Call& c) { (void)c;   const Value h4_59986 = c.fn->held_()[0];  Value s2_59993 = c[0]; 
return Value((less(s2_59993, add(get(h4_59986, NM(80), SITE(89381)), Value(14.0)), 1) && less(s2_59993, Value((num(get(h4_59986, NM(343), SITE(89382))) - 14.0)), 0)));
}
// span5 68523
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value p_60448 = c[0]; Value y_60449 = c[1]; 
double a2_60450 = 1000000000.0; double b_60451 = (-1000000000.0);
{ double i_60452 = 0.0; double j_60453 = (num(lengthOf(p_60448, SITE(90018))) - 1.0);
for (; ({ double t133553 = i_60452; less(Value(t133553), lengthOf(p_60448, SITE(90019)), 0); }); (void)(j_60453 = ({ const double t133551 = i_60452; i_60452 = (t133551 + 1.0); t133551; }))) {
{
const Value t133554 = listOf(element(p_60448, j_60453)); Value x02_60454 = element(t133554, 0.0); Value y02_60455 = element(t133554, 1.0); const Value t133555 = listOf(element(p_60448, i_60452)); Value x12_60456 = element(t133555, 0.0); Value y12_60457 = element(t133555, 1.0);
if (equal(y02_60455, y12_60457)) {
{
if (less(({ const Value t133556[] = {Value((num(y02_60455) - num(y_60449)))}; call(G.abs10_2081, undefined, t133556, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_60450 = Jmin(Jmin(a2_60450, num(x02_60454)), num(x12_60456)));
(void)(b_60451 = Jmax(Jmax(b_60451, num(x02_60454)), num(x12_60456)));
}
}
continue;
}
}
double t_60458 = ({ double t133557 = (num(y_60449) - num(y02_60455)); (t133557 / (num(y12_60457) - num(y02_60455))); });
if (((t_60458 < 0.0) || (t_60458 > 1.0))) {
continue;
}
Value x_60459 = add(x02_60454, Value(((num(x12_60456) - num(x02_60454)) * t_60458)));
(void)(a2_60450 = Jmin(a2_60450, num(x_60459)));
(void)(b_60451 = Jmax(b_60451, num(x_60459)));
}
} }
return (({ double t133558 = a2_60450; (t133558 > b_60451); }) ? null : listed({Value(a2_60450), Value(b_60451)}));
}
// function 69017
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60552 = c[0]; Value b_60553 = c[1]; 
return Value(({ Value t133755 = ({ const Value t133753[] = {a2_60552}; call(G.lum_2086, undefined, t133753, uint32_t(1)); }); (num(t133755) - num(({ const Value t133754[] = {b_60553}; call(G.lum_2086, undefined, t133754, uint32_t(1)); }))); }));
}
// at11 70789
double f9873(Value d2_60840, Value p_60825, Value side7_60826, Value e_60829) { Globals& G = *now_; 
return std::fabs(num(({ const Value t134456[] = {p_60825, Value((num(side7_60826) * num(add(e_60829, d2_60840))))}; call(G.bow2_1486, undefined, t134456, uint32_t(2)); })));
}
// function 70842
Value w9885(const Call& c) { (void)c;     Value i_60940 = c[0]; 
return Value((equal(get(i_60940, NM(9), SITE(90911)), TX(17)) || (equal(get(i_60940, NM(9), SITE(90912)), TX(18)) && ({ Value t134786 = get(i_60940, NM(296), SITE(90913)); !equal(t134786, ({ 0.0; undefined; })); }))));
}
// u 71712
double f10038(Value m3_61839, Value c2_61828) { 
return ({ double t136438 = (num(m3_61839) - num(get(c2_61828, NM(442), SITE(92613)))); (t136438 / ({ Value t136437 = get(c2_61828, NM(727), SITE(92614)); (num(t136437) - num(get(c2_61828, NM(442), SITE(92615)))); })); });
}
Value w10038(const Call& c) { (void)c; const Value c2_61828 = c.fn->held_()[0]; return Value(f10038(c[0], c2_61828)); }
// function 72027
Value w10086(const Call& c) { (void)c;     Value e_62102 = c[0]; 
return Value(equal(({ Value t136891; t136891 = ({ const Value t136893 = ({ const Value t136892 = e_62102; if (t136892.none()) goto L136890; get(t136892, NM(361), SITE(92993)); }); if (t136893.none()) goto L136890; get(t136893, NM(9), SITE(92994)); }); L136890: t136891; }), TX(6621)));
}
// ropeOf 73619
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K_63073 = c[0]; Value i_63074 = c[1]; 
double dir_63075 = (truthy(double(i32(num(get(i_63074, NM(296), SITE(94669)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_63076 = Value(function(w10210, "X", 1, {i_63074, Value(dir_63075)}, 2)); Value l_63077 = ({ Arr* t139376 = array(3); t139376->push(listed({Value(4.0), add(({ const Value t139377 = get(K_63073, NM(308), SITE(94670)); ({ const Value t139378[] = {f10210(Value(4.0), i_63074, dir_63075)}; invoke(t139377, NM(481), SITE(94671), t139378, uint32_t(1)); }); }), Value(15.5))})); spread(t139376, ({ const Value t139379 = G.TOWERS_2281; ({ const Value t139380[] = {Value(function(w10211, "", 1, {K_63073, X_63076, i_63074, Value(dir_63075)}, 2))}; invoke(t139379, NM(41), SITE(94672), t139380, uint32_t(1)); }); })); t139376->push(listed({Value(940.0), add(({ const Value t139381 = get(K_63073, NM(287), SITE(94673)); ({ const Value t139382[] = {f10210(Value(940.0), i_63074, dir_63075), Value(940.0)}; invoke(t139381, NM(6), SITE(94674), t139382, uint32_t(2)); }); }), Value(9.0))})); Value{t139376}; });
return made(SHAPE(1618), {X_63076, Value(dir_63075), l_63077, Value(function(w10212, "y", 1, {l_63077}, 0))});
}
// function 74308
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     const Value t140312 = listOf(c[0]); Value k_63462 = element(t140312, 0.0); Value f3_63463 = element(t140312, 1.0); 
return listed({k_63462, (truthy(({ const Value t140314 = G.FLOAT_2319; ({ const Value t140315[] = {k_63462}; invoke(t140314, NM(401), SITE(95238), t140315, uint32_t(1)); }); })) ? f3_63463 : ({ const Value t140313[] = {f3_63463}; call(G.ashore_2320, undefined, t140313, uint32_t(1)); }))});
}
// bath 74319
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value e_63471 = c[0]; 
return ({ const bool t140326 = (less(get(e_63471, NM(446), SITE(95248)), Value(160.0), 1) && less(get(e_63471, NM(446), SITE(95249)), Value(250.0), 0)); !t140326 ? Value(t140326) : ({ const Value t140325[] = {e_63471}; call(G.day2_2323, undefined, t140325, uint32_t(1)); }); });
}
// out3 74583
Value w10319(const Call& c) { (void)c;     Value K_63508 = c[0]; 
return Value((less(get(get(K_63508, NM(97), SITE(95290)), NM(465), SITE(95291)), Value((-4.0)), 1) && less(get(get(K_63508, NM(309), SITE(95292)), NM(293), SITE(95293)), Value(0.3), 0)));
}
// function 74687
Value w10335(const Call& c) { (void)c;     Value __63588 = c[0]; Value e_63589 = c[1]; 
return listed({add(Value((-4.0)), e_63589), Value((2.1 - (0.3 * std::sin(((num(e_63589) / 8.0) * M_PI)))))});
}
// function 75248
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value e_63833 = c[0]; 
return ({ const Value t141036 = ({ const Value t141035[] = {e_63833}; call(G.open5_2352, undefined, t141035, uint32_t(1)); }); !truthy(t141036) ? t141036 : Value(less(get(get(e_63833, NM(309), SITE(95691)), NM(481), SITE(95692)), Value(2150.0), 0)); });
}
// sunSide2 75796
Value w10444(const Call& c) { (void)c;     Value K_64081 = c[0]; 
double d_64082 = ({ Value t141499 = get(get(get(K_64081, NM(432), SITE(95930)), NM(388), SITE(95931)), NM(438), SITE(95932)); (num(t141499) - (num(({ const Value t141497 = get(K_64081, NM(308), SITE(95933)); ({ const Value t141498[] = {get(K_64081, NM(283), SITE(95934))}; invoke(t141497, NM(526), SITE(95935), t141498, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_64082) >= 0.0) ? 1.0 : (-1.0)));
}
// nap 76782
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64568 = c[0]; Value q2_64569 = c[1]; Value T4_64570 = c[2]; 
Value P14_64571 = ({ const Value t143177[] = {K_64568, q2_64569, T4_64570}; call(G.straight_2405, undefined, t143177, uint32_t(3)); });
(void)({ const Value t143178 = T4_64570; ({ const Value t143179[] = {get(T4_64570, NM(0), SITE(97041)), get(T4_64570, NM(33), SITE(97042)), Value(0.9)}; invoke(t143178, NM(82), SITE(97043), t143179, uint32_t(3)); }); });
(void)({ const Value t143180[] = {K_64568, P14_64571, Value((-0.3)), Value(Jmod(num(get(q2_64569, NM(302), SITE(97044))), 71.0))}; call(G.sleeper_2409, undefined, t143180, uint32_t(4)); });
if (less(({ const Value t143181 = T4_64570; ({ const Value t143182[] = {Value(3.0)}; invoke(t143181, NM(313), SITE(97045), t143182, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t143183[] = {K_64568, P14_64571, Value(2.0), get(q2_64569, NM(302), SITE(97046))}; call(G.lyingDog_2410, undefined, t143183, uint32_t(4)); });
}
if (less(({ const Value t143184 = T4_64570; ({ const Value t143185[] = {Value(4.0)}; invoke(t143184, NM(313), SITE(97047), t143185, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t143186 = P14_64571; ({ const Value t143187[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t143188 = T4_64570; ({ const Value t143189[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t143188, NM(74), SITE(97048), t143189, uint32_t(1)); }); })}; invoke(t143186, NM(129), SITE(97049), t143187, uint32_t(2)); }); });
(void)({ const Value t143190 = P14_64571; ({ const Value t143191[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_64570, NM(365), SITE(97050)), Value(0.8)}; invoke(t143190, NM(372), SITE(97051), t143191, uint32_t(3)); }); });
(void)({ const Value t143192 = P14_64571; ({ const Value t143193[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t143194 = T4_64570; ({ const Value t143195[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t143194, NM(74), SITE(97052), t143195, uint32_t(1)); }); })}; invoke(t143192, NM(259), SITE(97053), t143193, uint32_t(5)); }); });
}
}
return undefined;
}
// people3 79026
Value w10682(const Call& c) { Globals& G = *now_; (void)c;     Value K_65188 = c[0]; Value i_65189 = c[1]; Value z_65190 = c[2]; Value l_65191 = c[3]; 
if (!truthy(({ const Value t144355[] = {K_65188}; call(G.day6_2512, undefined, t144355, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t144356 = l_65191; ({ const Value t144357[] = {Value(function(w10683, "", 2, {K_65188, i_65189, z_65190}, 2))}; invoke(t144356, NM(12), SITE(97748), t144357, uint32_t(1)); }); });
return undefined;
}
// function 79649
Value w10744(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65609 = c.fn->held_()[0];  Value __65617 = c[0]; Value e_65618 = c[1]; 
return listed({Value(((-32.0) + (num(e_65618) * 8.6))), ({ Value t145513 = listed({TX(1762), TX(1297), TX(1763), TX(1759)}); element(t145513, double(i32(num(add(e_65618, get(i_65609, NM(296), SITE(98435))))) & i32(3.0))); }), ({ Value t145515 = G.PAINT_2521; element(t145515, Jmod(num(({ double t145514 = (num(e_65618) * 3.0); add(Value(t145514), get(i_65609, NM(296), SITE(98436))); })), 7.0)); }), Value((truthy(double(i32(num(e_65618)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// table6 80562
Value w10840(const Call& c) { (void)c;     Value P14_66195 = c[0]; Value a2_66196 = c[1]; Value t147124 = c[2]; if (t147124.undef()) t147124 = Value(1.8); Value w_66197 = t147124; 
(void)({ const Value t147125 = P14_66195; ({ const Value t147126[] = {a2_66196, Value(0.7), w_66197, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t147125, NM(259), SITE(99434), t147126, uint32_t(5)); }); });
(void)({ const Value t147127 = P14_66195; ({ const Value t147128[] = {listed({listed({listed({add(a2_66196, Value(0.2)), Value(0.0)}), listed({add(a2_66196, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_66196, w_66197)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_66196, w_66197)) - 0.2)), Value(0.7)})})}), get(P14_66195, NM(365), SITE(99435)), Value(1.0)}; invoke(t147127, NM(372), SITE(99436), t147128, uint32_t(3)); }); });
return undefined;
}
// guitar 80759
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value K_66328 = c[0]; Value q2_66329 = c[1]; Value T4_66330 = c[2]; 
Value P14_66331 = f228(K_66328, T4_66330, undefined);
(void)({ const Value t147445[] = {P14_66331, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_66329, NM(302), SITE(99654))}; call(G.rockOf_2548, undefined, t147445, uint32_t(6)); });
(void)({ const Value t147446[] = {K_66328, q2_66329, Value(0.0), made(SHAPE(1682), {Value(1.0), TX(765), TX(764), Value(1.0), Value(2.0), TX(7265)})}; call(G.doer_2539, undefined, t147446, uint32_t(4)); });
(void)({ const Value t147447[] = {K_66328, q2_66329, Value(2.6), made(SHAPE(7), {TX(877), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t147447, uint32_t(5)); });
if (less(get(get(K_66328, NM(97), SITE(99655)), NM(79), SITE(99656)), Value(0.5), 1)) {
(void)({ const Value t147448[] = {K_66328, P14_66331, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2549, undefined, t147448, uint32_t(5)); });
}
return undefined;
}
// logpile 81233
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_66611 = c[0]; Value q2_66612 = c[1]; Value T4_66613 = c[2]; 
Value P14_66614 = f228(K_66611, T4_66613, undefined);
{ double r_66615 = 0.0;
for (; (r_66615 < 3.0); (r_66615 = (r_66615 + 1.0))) {
{ double e_66616 = 0.0;
for (; ({ double t148146 = e_66616; (t148146 < (8.0 - r_66615)); }); (e_66616 = (e_66616 + 1.0))) {
{
(void)({ const Value t148147 = P14_66614; ({ const Value t148148[] = {Value(({ double t148149 = ((-2.4) + (e_66616 * 0.7)); (t148149 + (r_66615 * 0.35)); })), Value((0.34 + (r_66615 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t148147, NM(130), SITE(100085), t148148, uint32_t(4)); }); });
(void)({ const Value t148150 = P14_66614; ({ const Value t148151[] = {Value(({ double t148152 = ((-2.4) + (e_66616 * 0.7)); (t148152 + (r_66615 * 0.35)); })), Value((0.34 + (r_66615 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t148150, NM(130), SITE(100086), t148151, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t148153[] = {K_66611}; call(G.snowy6_2535, undefined, t148153, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t148157 = less(({ const Value t148154 = T4_66613; ({ const Value t148155[] = {Value(1.0)}; invoke(t148154, NM(313), SITE(100087), t148155, uint32_t(1)); }); }), Value(0.5), 0); !t148157 ? Value(t148157) : ({ const Value t148156[] = {K_66611}; call(G.out4_2534, undefined, t148156, uint32_t(1)); }); }))) {
(void)({ const Value t148158[] = {K_66611, q2_66612, Value(4.2), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(4.0), TX(7300)})}; call(G.one4_2537, undefined, t148158, uint32_t(4)); });
}
return undefined;
}
// wing2 82267
Value f11024(double a2_67287, double w_67288, double f3_67289, Value P14_67282, Value st4_67284, Value log_67283, Value i_67280, Value rf_67285) { 
(void)({ const Value t149950 = P14_67282; ({ const Value t149951[] = {Value(a2_67287), Value(0.0), Value(w_67288), Value(2.6), st4_67284}; invoke(t149950, NM(259), SITE(101166), t149951, uint32_t(5)); }); });
(void)({ const Value t149952 = P14_67282; ({ const Value t149953[] = {Value(a2_67287), Value(2.6), Value(w_67288), Value((3.0 * f3_67289)), log_67283}; invoke(t149952, NM(259), SITE(101167), t149953, uint32_t(5)); }); });
if (less(get(P14_67282, NM(361), SITE(101168)), Value(5.0), 1)) {
(void)({ const Value t149954 = P14_67282; ({ const Value t149955[] = {({ const Value t149956 = global(NM(319), SITE(101169)); ({ const Value t149957[] = {made(SHAPE(14), {Value((6.0 * f3_67289))}), Value(function(w11025, "", 2, {Value(a2_67287), Value(w_67288)}, 2))}; invoke(t149956, NM(320), SITE(101170), t149957, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t149954, NM(372), SITE(101171), t149955, uint32_t(3)); }); });
}
{ double e_67292 = 0.0;
for (; (e_67292 < f3_67289); (e_67292 = (e_67292 + 1.0))) {
(void)({ const Value t149959 = P14_67282; ({ const Value t149960[] = {Value((a2_67287 + 1.3)), Value((3.3 + (e_67292 * 3.0))), Value(std::floor(((w_67288 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t149961 = add(get(i_67280, NM(296), SITE(101172)), Value(a2_67287)); add(t149961, Value(e_67292)); }), made(SHAPE(29), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t149959, NM(380), SITE(101173), t149960, uint32_t(10)); }); });
} }
(void)({ const Value t149962 = P14_67282; ({ const Value t149963[] = {Value((a2_67287 + 1.3)), Value(0.6), Value(std::floor(((w_67288 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_67280, NM(296), SITE(101174)), Value(a2_67287)), Value(9.0)), made(SHAPE(29), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t149962, NM(380), SITE(101175), t149963, uint32_t(10)); }); });
(void)({ const Value t149964 = P14_67282; ({ const Value t149965[] = {listed({listed({Value((a2_67287 - 1.1)), Value(((2.6 + (3.0 * f3_67289)) - 0.4))}), listed({Value((a2_67287 + 1.6)), Value(((2.6 + (3.0 * f3_67289)) + 3.2))}), listed({Value(((a2_67287 + w_67288) - 1.6)), Value(((2.6 + (3.0 * f3_67289)) + 3.2))}), listed({Value(((a2_67287 + w_67288) + 1.1)), Value(((2.6 + (3.0 * f3_67289)) - 0.4))})}), ({ const Value t149966 = P14_67282; ({ const Value t149967[] = {rf_67285}; invoke(t149966, NM(375), SITE(101176), t149967, uint32_t(1)); }); })}; invoke(t149964, NM(129), SITE(101177), t149965, uint32_t(2)); }); });
for (Walk t149968(listed({Value(0.22), Value(0.78)})); t149968.next();) { Value e_67293 = t149968.now();
(void)({ const Value t149969 = P14_67282; ({ const Value t149970[] = {Value(((a2_67287 + (num(e_67293) * w_67288)) - 1.2)), Value(((2.6 + (3.0 * f3_67289)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_67283, rf_67285, Value(0.3)}; invoke(t149969, NM(379), SITE(101178), t149970, uint32_t(8)); }); });
}
return undefined;
}
// function 83599
Value w11151(const Call& c) { (void)c;     Value __67824 = c[0]; Value j_67825 = c[1]; 
return ((equal(j_67825, Value(1.0)) || equal(j_67825, Value(4.0))) ? TX(1164) : TX(1052));
}
// oldstation 84822
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value K_68690 = c[0]; Value i_68691 = c[1]; Value T4_68692 = c[2]; 
if (!truthy(({ const Value t153307[] = {K_68690, i_68691, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t153307, uint32_t(4)); }))) {
return undefined;
}
Value P14_68693 = ({ const Value t153308[] = {K_68690, i_68691, T4_68692}; call(G.at5_2650, undefined, t153308, uint32_t(3)); }); Value wall4_68694 = ({ const Value t153309 = T4_68692; ({ const Value t153310[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t153309, NM(366), SITE(103248), t153310, uint32_t(1)); }); }); Value rail2_68695 = ({ const Value t153311 = T4_68692; ({ const Value t153312[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t153311, NM(366), SITE(103249), t153312, uint32_t(1)); }); });
(void)({ const Value t153313 = P14_68693; ({ const Value t153314[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_68694}; invoke(t153313, NM(259), SITE(103250), t153314, uint32_t(5)); }); });
(void)({ const Value t153315 = P14_68693; ({ const Value t153316[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t153317 = T4_68692; ({ const Value t153318[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t153317, NM(366), SITE(103251), t153318, uint32_t(1)); }); })}; invoke(t153315, NM(129), SITE(103252), t153316, uint32_t(2)); }); });
for (Walk t153319(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t153319.next();) { Value a2_68696 = t153319.now();
(void)({ const Value t153320 = P14_68693; ({ const Value t153321[] = {listed({listed({a2_68696, Value(0.8)}), listed({a2_68696, Value(2.3)}), listed({add(a2_68696, Value(0.55)), Value(2.7)}), listed({add(a2_68696, Value(1.1)), Value(2.3)}), listed({add(a2_68696, Value(1.1)), Value(0.8)})}), ({ const Value t153322 = T4_68692; ({ const Value t153323[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t153322, NM(366), SITE(103253), t153323, uint32_t(1)); }); })}; invoke(t153320, NM(129), SITE(103254), t153321, uint32_t(2)); }); });
}
(void)({ const Value t153324 = P14_68693; ({ const Value t153325[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t153326 = T4_68692; ({ const Value t153327[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t153326, NM(366), SITE(103255), t153327, uint32_t(1)); }); })}; invoke(t153324, NM(259), SITE(103256), t153325, uint32_t(5)); }); });
(void)({ const Value t153328 = P14_68693; ({ const Value t153329[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t153330 = K_68690; ({ const Value t153331[] = {({ const Value t153332 = K_68690; ({ const Value t153333[] = {get(i_68691, NM(298), SITE(103257)), ({ const Value t153334 = get(K_68690, NM(97), SITE(103258)); ({ const Value t153335[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t153334, NM(393), SITE(103259), t153335, uint32_t(1)); }); })}; invoke(t153332, NM(408), SITE(103260), t153333, uint32_t(2)); }); })}; invoke(t153330, NM(359), SITE(103261), t153331, uint32_t(1)); }); })}; invoke(t153328, NM(129), SITE(103262), t153329, uint32_t(2)); }); });
(void)({ const Value t153336 = P14_68693; ({ const Value t153337[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_68692, NM(92), SITE(103263)), Value(1.3)}; invoke(t153336, NM(372), SITE(103264), t153337, uint32_t(3)); }); });
(void)({ const Value t153338 = P14_68693; ({ const Value t153339[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t153340 = T4_68692; ({ const Value t153341[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t153340, NM(366), SITE(103265), t153341, uint32_t(1)); }); })}; invoke(t153338, NM(259), SITE(103266), t153339, uint32_t(5)); }); });
(void)({ const Value t153342 = P14_68693; ({ const Value t153343[] = {({ Value t153344 = listed({TX(7471), TX(7472), TX(7473), TX(7474)}); element(t153344, Jmod(num(get(i_68691, NM(296), SITE(103267))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t153345 = K_68690; ({ const Value t153346[] = {G.BLACK14_2620, Value(0.8)}; invoke(t153345, NM(359), SITE(103268), t153346, uint32_t(2)); }); })}; invoke(t153342, NM(60), SITE(103269), t153343, uint32_t(5)); }); });
(void)({ const Value t153347 = P14_68693; ({ const Value t153348[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_68695, Value(Jmax(1.4, (0.14 * num(get(P14_68693, NM(361), SITE(103270))))))}; invoke(t153347, NM(372), SITE(103271), t153348, uint32_t(3)); }); });
(void)({ const Value t153349 = P14_68693; ({ const Value t153350[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_68695, Value(1.4)}; invoke(t153349, NM(372), SITE(103272), t153350, uint32_t(3)); }); });
(void)({ const Value t153351[] = {K_68690, ({ const Value t153352[] = {K_68690, get(i_68691, NM(296), SITE(103273)), Value(0.0)}; call(G.day10_2613, undefined, t153352, uint32_t(3)); }), Value(function(w11316, "", 0, {K_68690, i_68691}, 2))}; call(G.show_2615, undefined, t153351, uint32_t(3)); });
return undefined;
}
// hens 85684
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68982 = c[0]; 
const Value t154119 = S37_68982; needObject(t154119); Value P14_68983 = get(t154119, NM(99), SITE(103747)); Value mat5_68984 = get(t154119, NM(366), SITE(103748)); Value K_68985 = get(t154119, NM(965), SITE(103749)); Value cane2_68986 = ({ const Value t154120[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_68984, undefined, t154120, uint32_t(1)); });
(void)({ const Value t154121[] = {S37_68982, Value(0.2), ({ const Value t154122 = S37_68982; ({ const Value t154123[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154122, NM(896), SITE(103750), t154123, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154121, uint32_t(3)); });
(void)({ const Value t154124 = S37_68982; ({ const Value t154125[] = {Value(function(w11392, "", 0, {P14_68983, K_68985, S37_68982, cane2_68986, mat5_68984}, 2))}; invoke(t154124, NM(1012), SITE(103751), t154125, uint32_t(1)); }); });
(void)({ const Value t154126[] = {S37_68982, Value(0.6)}; call(G.seller_2687, undefined, t154126, uint32_t(2)); });
(void)({ const Value t154127[] = {S37_68982, listed({Value((-2.4))})}; call(G.buyers_2688, undefined, t154127, uint32_t(2)); });
return undefined;
}
// splitgate 86998
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value K_69428 = c[0]; Value i_69429 = c[1]; Value T4_69430 = c[2]; 
Value P14_69431 = ({ const Value t155484[] = {K_69428, T4_69430, Value(1.0), Value(1.0)}; call(G.P0_2704, undefined, t155484, uint32_t(4)); }); const Value t155485 = T4_69430; needObject(t155485); Value r_69432 = get(t155485, NM(313), SITE(104536)); Value st4_69433 = ({ const Value t155486 = T4_69430; ({ const Value t155487[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155486, NM(366), SITE(104537), t155487, uint32_t(1)); }); }); Value rim4_69434 = ({ const Value t155488 = T4_69430; ({ const Value t155489[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155488, NM(366), SITE(104538), t155489, uint32_t(1)); }); }); Value black_69435 = ({ const Value t155490 = T4_69430; ({ const Value t155491[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155490, NM(366), SITE(104539), t155491, uint32_t(1)); }); }); double n3_69436 = (3.0 + (2.0 * double(i32((num(({ const Value t155492[] = {Value(1.0)}; call(r_69432, undefined, t155492, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155493 = P14_69431; ({ const Value t155494[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69433}; invoke(t155493, NM(259), SITE(104540), t155494, uint32_t(5)); }); });
(void)({ const Value t155495 = P14_69431; ({ const Value t155496[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69434}; invoke(t155495, NM(259), SITE(104541), t155496, uint32_t(5)); }); });
{ double e_69437 = 0.0;
for (; (e_69437 < 8.0); (e_69437 = (e_69437 + 1.0))) {
(void)({ const Value t155498 = P14_69431; ({ const Value t155499[] = {Value(((-23.0) + (e_69437 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69433}; invoke(t155498, NM(259), SITE(104542), t155499, uint32_t(5)); }); });
} }
for (Walk t155500(listed({listed({Value((-13.0)), Value(n3_69436), Value(0.9)}), listed({Value(13.4), Value((n3_69436 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155500.next();) { const Value t155501 = listOf(t155500.now()); Value a2_69438 = element(t155501, 0.0); Value k_69439 = element(t155501, 1.0); Value h4_69440 = element(t155501, 2.0);
{
(void)({ const Value t155502 = P14_69431; ({ const Value t155503[] = {Value((num(a2_69438) - (1.8 * num(h4_69440)))), Value(2.3), Value((3.6 * num(h4_69440))), Value((2.4 * num(h4_69440))), ({ const Value t155504 = T4_69430; ({ const Value t155505[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155504, NM(366), SITE(104543), t155505, uint32_t(1)); }); })}; invoke(t155502, NM(259), SITE(104544), t155503, uint32_t(5)); }); });
double y_69441 = (2.3 + (2.4 * num(h4_69440))); double w_69442 = (3.6 * num(h4_69440));
{ double e_69443 = 0.0;
for (; less(Value(e_69443), k_69439, 0); (e_69443 = (e_69443 + 1.0))) {
{
(void)({ const Value t155507 = P14_69431; ({ const Value t155508[] = {listed({listed({Value((num(a2_69438) - w_69442)), Value(y_69441)}), listed({Value((num(a2_69438) - (w_69442 * 0.7))), Value((y_69441 + 0.5)), Value((num(a2_69438) - (w_69442 * 0.4))), Value(({ double t155509 = y_69441; (t155509 + (1.15 * num(h4_69440))); }))}), listed({add(a2_69438, Value((w_69442 * 0.4))), Value(({ double t155510 = y_69441; (t155510 + (1.15 * num(h4_69440))); }))}), listed({add(a2_69438, Value((w_69442 * 0.7))), Value((y_69441 + 0.5)), add(a2_69438, Value(w_69442)), Value(y_69441)})}), black_69435}; invoke(t155507, NM(596), SITE(104545), t155508, uint32_t(2)); }); });
(void)(y_69441 = ({ double t155511 = y_69441; (t155511 + (1.7 * num(h4_69440))); }));
(void)(w_69442 = (w_69442 * 0.84));
(void)({ const Value t155512 = P14_69431; ({ const Value t155513[] = {Value((num(a2_69438) - (w_69442 * 0.3))), Value(({ double t155514 = y_69441; (t155514 - (0.6 * num(h4_69440))); })), Value((w_69442 * 0.6)), Value((0.65 * num(h4_69440))), ({ const Value t155515 = T4_69430; ({ const Value t155516[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155515, NM(366), SITE(104546), t155516, uint32_t(1)); }); }), Value(false)}; invoke(t155512, NM(259), SITE(104547), t155513, uint32_t(6)); }); });
}
} }
(void)({ const Value t155517 = P14_69431; ({ const Value t155518[] = {listed({listed({listed({a2_69438, Value((y_69441 - 0.4))}), listed({a2_69438, Value((y_69441 + 0.8))})})}), ({ const Value t155519 = T4_69430; ({ const Value t155520[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155519, NM(366), SITE(104548), t155520, uint32_t(1)); }); }), Value(1.4)}; invoke(t155517, NM(372), SITE(104549), t155518, uint32_t(3)); }); });
}
}
for (Walk t155521(listed({Value((-1.0)), Value(1.0)})); t155521.next();) { Value d_69444 = t155521.now();
{
Value g_69445 = ({ const Value t155522 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155523[] = {Value(function(w11483, "", 1, {d_69444}, 2))}; invoke(t155522, NM(41), SITE(104550), t155523, uint32_t(1)); }); });
(void)({ const Value t155524 = P14_69431; ({ const Value t155525[] = {g_69445, st4_69433}; invoke(t155524, NM(129), SITE(104551), t155525, uint32_t(2)); }); });
(void)({ const Value t155526 = P14_69431; ({ const Value t155527[] = {listed({listed({listed({Value((num(d_69444) * 1.1)), Value(7.9)}), listed({Value((num(d_69444) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69444) * 1.1)), Value(6.4)}), listed({Value((num(d_69444) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69444) * 1.1)), Value(4.7)}), listed({Value((num(d_69444) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69444) * 1.1)), Value(2.8)}), listed({Value((num(d_69444) * 4.7)), Value(2.8)})})}), rim4_69434, Value(Jmax(1.0, (0.16 * num(get(T4_69430, NM(361), SITE(104552))))))}; invoke(t155526, NM(372), SITE(104553), t155527, uint32_t(3)); }); });
(void)({ const Value t155528 = P14_69431; ({ const Value t155529[] = {listed({listed({listed({Value((num(d_69444) * 7.6)), Value(0.0)}), listed({Value((num(d_69444) * 7.6)), Value(5.0)})})}), ({ const Value t155530 = T4_69430; ({ const Value t155531[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155530, NM(366), SITE(104554), t155531, uint32_t(1)); }); }), Value(1.1)}; invoke(t155528, NM(372), SITE(104555), t155529, uint32_t(3)); }); });
(void)({ const Value t155532 = P14_69431; ({ const Value t155533[] = {listed({listed({Value(((num(d_69444) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69444) * 7.6)), Value(5.7)}), listed({Value(((num(d_69444) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155534 = T4_69430; ({ const Value t155535[] = {(less(d_69444, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155534, NM(366), SITE(104556), t155535, uint32_t(1)); }); })}; invoke(t155532, NM(129), SITE(104557), t155533, uint32_t(2)); }); });
}
}
(void)({ const Value t155536 = P14_69431; ({ const Value t155537[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155538 = T4_69430; ({ const Value t155539[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155538, NM(366), SITE(104558), t155539, uint32_t(1)); }); })}; invoke(t155536, NM(129), SITE(104559), t155537, uint32_t(2)); }); });
if (less(get(T4_69430, NM(361), SITE(104560)), Value(3.0), 1)) {
{
(void)({ const Value t155540 = K_69428; ({ const Value t155541[] = {Value((num(get(i_69429, NM(283), SITE(104561))) - 1.0)), Value((num(get(i_69429, NM(298), SITE(104562))) - 1.5)), ({ Obj* t155542 = object(4); copyInto(t155542, ({ const Value t155543 = K_69428; ({ const Value t155544[] = {get(i_69429, NM(296), SITE(104563))}; invoke(t155543, NM(466), SITE(104564), t155544, uint32_t(1)); }); })); t155542->put(NM(116), TX(7504)); t155542->put(NM(115), TX(7505)); t155542->put(NM(121), Value(1.0)); Value{t155542}; })}; invoke(t155540, NM(312), SITE(104565), t155541, uint32_t(3)); }); });
(void)({ const Value t155545 = K_69428; ({ const Value t155546[] = {add(get(i_69429, NM(283), SITE(104566)), Value(7.0)), Value((num(get(i_69429, NM(298), SITE(104567))) - 1.5)), ({ Obj* t155547 = object(3); copyInto(t155547, ({ const Value t155548 = K_69428; ({ const Value t155549[] = {add(get(i_69429, NM(296), SITE(104568)), Value(1.0))}; invoke(t155548, NM(466), SITE(104569), t155549, uint32_t(1)); }); })); t155547->put(NM(121), Value((-1.0))); t155547->put(NM(10), TX(639)); Value{t155547}; })}; invoke(t155545, NM(312), SITE(104570), t155546, uint32_t(3)); }); });
}
}
if (less(get(get(K_69428, NM(97), SITE(104571)), NM(79), SITE(104572)), Value(0.01), 1)) {
(void)({ const Value t155550[] = {K_69428, P14_69431, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_2701, Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t155550, uint32_t(6)); });
}
return undefined;
}
// ring5 87285
Value f11512(double k_69676, Value c2_69651, Value sd_69660, Value i_69649, double zn_69658, double zf_69657, Value K_69648, Value X_69656, Value H5_69659) { Globals& G = *now_; 
(void)({ const Value t156240 = c2_69651; invoke(t156240, NM(148), SITE(104977), nullptr, uint32_t(0)); });
{ double e_69677 = 0.0;
for (; (e_69677 <= 48.0); (e_69677 = (e_69677 + 1.0))) {
{
double g2_69678 = ({ double t156242 = (e_69677 / 48.0); (t156242 * G.TAU50_2699); }); double q2_69679 = (k_69676 * (1.0 + (0.1 * num(({ const Value t156243[] = {sd_69660, Value(double(i32(num(get(i_69649, NM(283), SITE(104978)))) | i32(0.0))), Value((((std::cos(g2_69678) * 1.7) + 9.0) + std::sin(g2_69678)))}; call(G.noise_29, undefined, t156243, uint32_t(3)); }))))); const Value t156246 = listOf(f11511(((std::cos(g2_69678) * 58.0) * q2_69679), ({ const Value t156244[] = {Value(zn_69658), Value(zf_69657), ({ const Value t156245[] = {Value((0.5 + ((0.5 * std::sin(g2_69678)) * q2_69679))), Value((-0.04)), Value(1.06)}; call(G.clamp_24, undefined, t156245, uint32_t(3)); })}; call(G.mix_25, undefined, t156244, uint32_t(3)); }), K_69648, X_69656, H5_69659)); Value x_69680 = element(t156246, 0.0); Value y_69681 = element(t156246, 1.0);
(void)({ const Value t156247 = c2_69651; const Value t156248 = element(t156247, (truthy(e_69677) ? TX(56) : TX(57))); ({ const Value t156249[] = {x_69680, y_69681}; call(t156248, t156247, t156249, uint32_t(2)); }); });
}
} }
(void)({ const Value t156250 = c2_69651; invoke(t156250, NM(158), SITE(104979), nullptr, uint32_t(0)); });
return undefined;
}
// function 88727
Value w11616(const Call& c) { (void)c;   const Value K_70462 = c.fn->held_()[0]; const Value i_70463 = c.fn->held_()[1];   
{ double e_70480 = 0.0;
for (; (e_70480 < 4.0); (e_70480 = (e_70480 + 1.0))) {
(void)({ double t158449 = ({ double t158447 = (num(get(i_70463, NM(283), SITE(106248))) - 20.0); (t158447 + (e_70480 * 13.0)); }); double t158450 = (num(get(i_70463, NM(298), SITE(106249))) - 2.0); Value t158451 = ({ Value t158448 = get(i_70463, NM(296), SITE(106250)); add(t158448, Value(e_70480)); }); f3612(K_70462, Value(t158449), Value(t158450), t158451, Value((truthy(double(i32(e_70480) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 88748
Value w11619(const Call& c) { (void)c;   const Value K_70481 = c.fn->held_()[0]; const Value i_70482 = c.fn->held_()[1];   
{ double e_70494 = 0.0;
for (; (e_70494 < 3.0); (e_70494 = (e_70494 + 1.0))) {
(void)({ const Value t158499 = K_70481; ({ const Value t158500[] = {Value(({ double t158501 = (num(get(i_70482, NM(283), SITE(106270))) - 8.0); (t158501 + (e_70494 * 1.6)); })), Value((num(get(i_70482, NM(298), SITE(106271))) - 1.6)), ({ Obj* t158502 = object(3); copyInto(t158502, ({ const Value t158503 = K_70481; ({ const Value t158504[] = {({ Value t158505 = get(i_70482, NM(296), SITE(106272)); add(t158505, Value(e_70494)); })}; invoke(t158503, NM(466), SITE(106273), t158504, uint32_t(1)); }); })); t158502->put(NM(94), ((e_70494 == 1.0) ? TX(640) : TX(208))); t158502->put(NM(121), Value((truthy(double(i32(e_70494) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158502}; })}; invoke(t158499, NM(312), SITE(106274), t158500, uint32_t(3)); }); });
} }
return undefined;
}
// function 89261
Value w11675(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70865 = c.fn->held_()[0]; const Value t_70866 = c.fn->held_()[1];  Value q2_70867 = c[0]; Value i_70868 = c[1]; 
return ({ const Value t159614[] = {q2_70867, element(b_70865, i_70868), t_70866}; call(G.mix_25, undefined, t159614, uint32_t(3)); });
}
// function 89454
Value w11704(const Call& c) { (void)c;     Value q2_70987 = c[0]; 
return Value(!equal(element(q2_70987, 0.0), TX(7539)));
}
// function 92615
Value w11915(const Call& c) { (void)c;   const double H5_71670 = num(c.fn->held_()[0]);  Value x_71686 = c[0]; 
return listed({listed({x_71686, Value((H5_71670 + 0.4))}), listed({x_71686, Value((H5_71670 + 1.4))})});
}
// x 96208
double f12209(double u_73766, double a2_73760, double d_73763) { 
return (a2_73760 + (u_73766 * d_73763));
}
// function 97365
Value w12313(const Call& c) { (void)c;     Value e_74158 = c[0]; 
return Value((less(get(e_74158, NM(446), SITE(112208)), Value(110.0), 1) && less(get(e_74158, NM(446), SITE(112209)), Value(300.0), 0)));
}
// toriipath 99234
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value K_74637 = c[0]; Value i_74638 = c[1]; Value T4_74639 = c[2]; 
Value P14_74640 = ({ const Value t169732[] = {K_74637, T4_74639}; call(G.at6_3053, undefined, t169732, uint32_t(2)); }); Value s2_74641 = get(i_74638, NM(296), SITE(112748)); Value f3_74642 = ({ const Value t169733[] = {K_74637}; call(G.near6_1563, undefined, t169733, uint32_t(1)); }); double n3_74643 = 26.0; double dir_74644 = (less(({ const Value t169734 = T4_74639; ({ const Value t169735[] = {Value(1.0)}; invoke(t169734, NM(313), SITE(112749), t169735, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t169736[] = {K_74637, P14_74640, listed({listed({Value((-20.0)), Value(20.0), TX(2244)}), listed({Value((-13.0)), Value(24.0), TX(2244)}), listed({Value((-5.0)), Value(21.0), TX(2244)}), listed({Value(4.0), Value(25.0), TX(2244)}), listed({Value(12.0), Value(22.0), TX(2244)}), listed({Value(20.0), Value(19.0), TX(2244)})}), s2_74641}; call(G.trees_3058, undefined, t169736, uint32_t(4)); });

(void)({ const Value t169737 = P14_74640; ({ const Value t169738[] = {({ Arr* t169739 = array(4); t169739->push(listed({Value((num(element(f12401(Value(0.0), dir_74644), 0.0)) - (dir_74644 * 3.0))), Value((-1.0))})); spread(t169739, ({ const Value t169740 = global(NM(319), SITE(112750)); ({ const Value t169741[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12402, "", 2, {Value(dir_74644)}, 2))}; invoke(t169740, NM(320), SITE(112751), t169741, uint32_t(2)); }); })); t169739->push(listed({add(element(f12401(Value(1.0), dir_74644), 0.0), Value((dir_74644 * 4.0))), Value(10.6)})); t169739->push(listed({add(element(f12401(Value(1.0), dir_74644), 0.0), Value((dir_74644 * 9.0))), Value(8.0), add(element(f12401(Value(1.0), dir_74644), 0.0), Value((dir_74644 * 13.0))), Value((-1.0))})); Value{t169739}; }), ({ const Value t169742[] = {listed({Value(78.0), Value(98.0), Value(58.0)})}; call(f3_74642, undefined, t169742, uint32_t(1)); })}; invoke(t169737, NM(596), SITE(112752), t169738, uint32_t(2)); }); });
(void)({ const Value t169743 = P14_74640; ({ const Value t169744[] = {listed({({ const Value t169745 = global(NM(319), SITE(112753)); ({ const Value t169746[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12403, "", 2, {Value(dir_74644)}, 2))}; invoke(t169745, NM(320), SITE(112754), t169746, uint32_t(2)); }); })}), ({ const Value t169747[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_74642, undefined, t169747, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_74640, NM(361), SITE(112755))))))}; invoke(t169743, NM(372), SITE(112756), t169744, uint32_t(3)); }); });
{ double e_74651 = n3_74643;
for (; (e_74651 >= 0.0); (e_74651 = (e_74651 - 1.0))) {
{
const Value t169749 = listOf(f12401(Value((e_74651 / n3_74643)), dir_74644)); Value x_74652 = element(t169749, 0.0); Value y_74653 = element(t169749, 1.0); Value h4_74654 = ({ const Value t169750[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_74651 / n3_74643)))}; call(G.mix_25, undefined, t169750, uint32_t(3)); });
(void)({ const Value t169751 = get(K_74637, NM(127), SITE(112757)); invoke(t169751, NM(54), SITE(112758), nullptr, uint32_t(0)); });
(void)({ const Value t169752 = get(K_74637, NM(127), SITE(112759)); ({ const Value t169753[] = {Value(0.0), Value(({ double t169754 = (-num(y_74653)); (t169754 * num(get(P14_74640, NM(361), SITE(112760)))); }))}; invoke(t169752, NM(120), SITE(112761), t169753, uint32_t(2)); }); });
(void)({ const Value t169755[] = {K_74637, P14_74640, x_74652, h4_74654, ((Jmod(e_74651, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_1637), made(SHAPE(1609), {Value(1.0)})}; call(G.torii_1663, undefined, t169755, uint32_t(6)); });
(void)({ const Value t169756 = get(K_74637, NM(127), SITE(112762)); invoke(t169756, NM(61), SITE(112763), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t169757[] = {K_74637, P14_74640, Value((num(element(f12401(Value(0.0), dir_74644), 0.0)) - (dir_74644 * 4.4))), Value(1.0)}; call(G.foxes_3079, undefined, t169757, uint32_t(4)); });
if (less(({ const Value t169758[] = {K_74637}; call(G.eve_1652, undefined, t169758, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t169759(listed({Value(0.1), Value(0.35), Value(0.6)})); t169759.next();) { Value u_74655 = t169759.now();
{
const Value t169760 = listOf(f12401(u_74655, dir_74644)); Value x_74656 = element(t169760, 0.0); Value y_74657 = element(t169760, 1.0);
(void)({ const Value t169761[] = {K_74637, ({ const Value t169762 = P14_74640; ({ const Value t169763[] = {x_74656}; invoke(t169762, NM(300), SITE(112764), t169763, uint32_t(1)); }); }), ({ const Value t169764 = P14_74640; ({ const Value t169765[] = {add(y_74657, Value(2.4))}; invoke(t169764, NM(367), SITE(112765), t169765, uint32_t(1)); }); }), Value((4.0 * num(get(P14_74640, NM(361), SITE(112766))))), G.WARM8_1633, Value((0.4 * num(({ const Value t169766[] = {K_74637}; call(G.eve_1652, undefined, t169766, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t169761, uint32_t(6)); });
}
}
}
if (less(get(get(K_74637, NM(97), SITE(112767)), NM(389), SITE(112768)), Value(0.3), 1)) {
(void)({ const Value t169767[] = {K_74637, ({ Value t169768 = get(i_74638, NM(283), SITE(112769)); add(t169768, element(f12401(Value(0.0), dir_74644), 0.0)); }), Value((num(get(i_74638, NM(298), SITE(112770))) - 0.4)), Value(2.0), s2_74641, Value(5.0), made(SHAPE(94), {TX(639)})}; call(G.crowd_3055, undefined, t169767, uint32_t(7)); });
}
return undefined;
}
// function 99642
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value __74940 = c[0]; Value e_74941 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_74941) * G.TAU34_1631) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_74941) * G.TAU34_1631) / 28.0)))))});
}
// reflect 99856
Value w12454(const Call& c) { (void)c;     Value K_75078 = c[0]; Value P14_75079 = c[1]; Value l_75080 = c[2]; Value q2_75081 = c[3]; Value t171130 = c[4]; if (t171130.undef()) t171130 = Value(0.42); Value al_75082 = t171130; 
const Value t171131 = K_75078; needObject(t171131); Value c2_75083 = get(t171131, NM(127), SITE(113456));
(void)({ const Value t171132 = c2_75083; invoke(t171132, NM(54), SITE(113457), nullptr, uint32_t(0)); });
(void)({ const Value t171139 = ({ const Value t171133 = K_75078; ({ const Value t171134[] = {({ const Value t171135 = K_75078; ({ const Value t171136[] = {({ const Value t171137 = get(K_75078, NM(97), SITE(113458)); ({ const Value t171138[] = {q2_75081}; invoke(t171137, NM(393), SITE(113459), t171138, uint32_t(1)); }); }), get(get(K_75078, NM(97), SITE(113460)), NM(399), SITE(113461)), Value(0.35)}; invoke(t171135, NM(360), SITE(113462), t171136, uint32_t(3)); }); }), al_75082}; invoke(t171133, NM(359), SITE(113463), t171134, uint32_t(2)); }); }); set(c2_75083, NM(49), t171139, SITE(113464)); t171139; });
(void)({ const Value t171140 = c2_75083; invoke(t171140, NM(148), SITE(113465), nullptr, uint32_t(0)); });
for (Walk t171141(l_75080); t171141.next();) { const Value t171142 = listOf(t171141.now()); Value a2_75084 = element(t171142, 0.0); Value w_75085 = element(t171142, 1.0); Value h4_75086 = element(t171142, 2.0);
{ double e_75087 = 0.0;
for (; (e_75087 < 7.0); (e_75087 = (e_75087 + 1.0))) {
{
double y_75088 = (({ double t171144 = ((-num(h4_75086)) * 0.5); (t171144 * (e_75087 + 0.4)); }) / 7.0); Value x_75089 = add(a2_75084, Value(({ double t171146 = (0.22 * num(w_75085)); (t171146 * std::sin(({ double t171145 = (num(get(K_75078, NM(90), SITE(113466))) * 1.1); (t171145 + (e_75087 * 1.9)); }))); }))); double W6_75090 = (num(w_75085) * (1.0 - (e_75087 * 0.08)));
(void)({ const Value t171147 = c2_75083; ({ const Value t171148[] = {({ const Value t171149 = P14_75079; ({ const Value t171150[] = {Value((num(x_75089) - (W6_75090 / 2.0)))}; invoke(t171149, NM(300), SITE(113467), t171150, uint32_t(1)); }); }), ({ const Value t171151 = P14_75079; ({ const Value t171152[] = {Value(y_75088)}; invoke(t171151, NM(367), SITE(113468), t171152, uint32_t(1)); }); }), Value((W6_75090 * num(get(P14_75079, NM(361), SITE(113469))))), Value(Jmax(0.7, ({ double t171153 = (num(h4_75086) * 0.042); (t171153 * num(get(P14_75079, NM(361), SITE(113470)))); })))}; invoke(t171147, NM(391), SITE(113471), t171148, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t171154 = c2_75083; invoke(t171154, NM(74), SITE(113472), nullptr, uint32_t(0)); });
(void)({ const Value t171155 = c2_75083; invoke(t171155, NM(61), SITE(113473), nullptr, uint32_t(0)); });
return undefined;
}
// deckAt 99931
Value w12462(const Call& c) { (void)c;     Value K_75137 = c[0]; Value X_75138 = c[1]; 
return ({ const Value t171244 = ({ const Value t171241 = ({ Value t171234; t171234 = ({ const Value t171238 = ({ Value t171237 = get(get(get(K_75137, NM(308), SITE(113514)), NM(287), SITE(113515)), NM(507), SITE(113516)); element(t171237, get(({ const Value t171235 = get(K_75137, NM(308), SITE(113517)); ({ const Value t171236[] = {X_75138}; invoke(t171235, NM(6), SITE(113518), t171236, uint32_t(1)); }); }), NM(491), SITE(113519))); }); if (t171238.none()) goto L171233; get(t171238, NM(1160), SITE(113520)); }); L171233: t171234; }); !truthy(t171241) ? t171241 : ({ const Value t171239 = K_75137; ({ const Value t171240[] = {X_75138, Value(30.0)}; invoke(t171239, NM(427), SITE(113521), t171240, uint32_t(2)); }); }); }); !truthy(t171244) ? t171244 : Value(!less(({ const Value t171242 = get(K_75137, NM(308), SITE(113522)); ({ const Value t171243[] = {X_75138}; invoke(t171242, NM(516), SITE(113523), t171243, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// posts 99956
Value w12465(const Call& c) { (void)c;     Value K_75159 = c[0]; Value a2_75160 = c[1]; Value b_75161 = c[2]; Value z_75162 = c[3]; Value S37_75163 = c[4]; Value h0_75164 = c[5]; Value h1_75165 = c[6]; Value col_75166 = c[7]; Value w_75167 = c[8]; 
const Value t171285 = K_75159; needObject(t171285); Value c2_75168 = get(t171285, NM(127), SITE(113544)); Value PX_75169 = get(t171285, NM(419), SITE(113545)); Value PY_75170 = get(t171285, NM(420), SITE(113546)); Value world_75171 = get(t171285, NM(308), SITE(113547));
(void)({ const Value t171286 = c2_75168; invoke(t171286, NM(148), SITE(113548), nullptr, uint32_t(0)); });
{ Value X_75172 = Value((std::ceil((num(a2_75160) / num(S37_75163))) * num(S37_75163)));
for (; less(X_75172, b_75161, 2); (void)(X_75172 = add(X_75172, S37_75163))) {
{
Value x_75173 = ({ const Value t171288[] = {X_75172, z_75162}; call(PX_75169, undefined, t171288, uint32_t(2)); });
(void)({ const Value t171289 = c2_75168; ({ const Value t171290[] = {x_75173, ({ const Value t171291[] = {add(({ const Value t171292 = world_75171; ({ const Value t171293[] = {X_75172}; invoke(t171292, NM(481), SITE(113549), t171293, uint32_t(1)); }); }), h0_75164), z_75162}; call(PY_75170, undefined, t171291, uint32_t(2)); })}; invoke(t171289, NM(149), SITE(113550), t171290, uint32_t(2)); }); });
(void)({ const Value t171294 = c2_75168; ({ const Value t171295[] = {x_75173, ({ const Value t171296[] = {add(({ const Value t171297 = world_75171; ({ const Value t171298[] = {X_75172}; invoke(t171297, NM(481), SITE(113551), t171298, uint32_t(1)); }); }), h1_75165), z_75162}; call(PY_75170, undefined, t171296, uint32_t(2)); })}; invoke(t171294, NM(62), SITE(113552), t171295, uint32_t(2)); }); });
}
} }
(void)({ const Value t171299 = col_75166; set(c2_75168, NM(146), t171299, SITE(113553)); t171299; });
(void)({ const Value t171300 = w_75167; set(c2_75168, NM(147), t171300, SITE(113554)); t171300; });
(void)({ const Value t171301 = c2_75168; invoke(t171301, NM(150), SITE(113555), nullptr, uint32_t(0)); });
return undefined;
}
// jizo 100215
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value K_75277 = c[0]; Value q2_75278 = c[1]; Value T4_75279 = c[2]; 
Value P14_75280 = ({ const Value t171527[] = {K_75277, T4_75279}; call(G.at7_3092, undefined, t171527, uint32_t(2)); }); Value f3_75281 = ({ const Value t171528[] = {K_75277}; call(G.near6_1563, undefined, t171528, uint32_t(1)); }); double n3_75282 = (1.0 + double(i32((num(({ const Value t171529 = T4_75279; ({ const Value t171530[] = {Value(1.0)}; invoke(t171529, NM(313), SITE(113671), t171530, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_75283 = ({ const Value t171531[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_75281, undefined, t171531, uint32_t(1)); });
(void)({ const Value t171532 = T4_75279; ({ const Value t171533[] = {get(T4_75279, NM(0), SITE(113672)), get(T4_75279, NM(33), SITE(113673)), Value((n3_75282 * 0.4))}; invoke(t171532, NM(82), SITE(113674), t171533, uint32_t(3)); }); });
{ double e_75284 = 0.0;
for (; (e_75284 < n3_75282); (e_75284 = (e_75284 + 1.0))) {
{
double a2_75285 = ((e_75284 - ((n3_75282 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t171535 = P14_75280; ({ const Value t171536[] = {Value((a2_75285 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_75283}; invoke(t171535, NM(259), SITE(113675), t171536, uint32_t(5)); }); });
(void)({ const Value t171537 = P14_75280; ({ const Value t171538[] = {listed({listed({Value((a2_75285 - 0.2)), Value(0.2)}), listed({Value((a2_75285 - 0.26)), Value(0.5), Value((a2_75285 - 0.15)), Value(0.72)}), listed({Value((a2_75285 + 0.15)), Value(0.72)}), listed({Value((a2_75285 + 0.26)), Value(0.5), Value((a2_75285 + 0.2)), Value(0.2)})}), st4_75283}; invoke(t171537, NM(596), SITE(113676), t171538, uint32_t(2)); }); });
(void)({ const Value t171539 = P14_75280; ({ const Value t171540[] = {Value(a2_75285), Value(0.86), Value(0.15), st4_75283}; invoke(t171539, NM(130), SITE(113677), t171540, uint32_t(4)); }); });
if (less(get(P14_75280, NM(361), SITE(113678)), Value(14.0), 1)) {
(void)({ const Value t171541 = P14_75280; ({ const Value t171542[] = {listed({listed({listed({Value((a2_75285 - 0.09)), Value(0.87)}), listed({Value((a2_75285 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_75285 + 0.03)), Value(0.855)}), listed({Value((a2_75285 + 0.09)), Value(0.87)})})}), ({ const Value t171543[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_75281, undefined, t171543, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_75280, NM(361), SITE(113679))))))}; invoke(t171541, NM(372), SITE(113680), t171542, uint32_t(3)); }); });
}
(void)({ const Value t171544 = P14_75280; ({ const Value t171545[] = {listed({listed({Value((a2_75285 - 0.17)), Value(0.72)}), listed({Value((a2_75285 - 0.15)), Value(0.44)}), listed({Value((a2_75285 + 0.15)), Value(0.44)}), listed({Value((a2_75285 + 0.17)), Value(0.72)})}), ({ const Value t171546[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_75281, undefined, t171546, uint32_t(1)); }), Value(false)}; invoke(t171544, NM(129), SITE(113681), t171545, uint32_t(3)); }); });
if (less(({ const Value t171547[] = {get(q2_75278, NM(302), SITE(113682)), Value(e_75284)}; call(G.hash_28, undefined, t171547, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t171548 = P14_75280; ({ const Value t171549[] = {listed({listed({Value((a2_75285 - 0.16)), Value(0.9)}), listed({Value((a2_75285 - 0.13)), Value(1.1), Value(a2_75285), Value(1.08)}), listed({Value((a2_75285 + 0.13)), Value(1.1), Value((a2_75285 + 0.16)), Value(0.9)})}), ({ const Value t171550[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_75281, undefined, t171550, uint32_t(1)); }), null}; invoke(t171548, NM(596), SITE(113683), t171549, uint32_t(3)); }); });
}
}
} }
{
double v_75286 = ((n3_75282 * 0.36) + 0.34);
(void)({ const Value t171551 = P14_75280; ({ const Value t171552[] = {listed({listed({listed({Value(v_75286), Value(0.16)}), listed({Value((v_75286 - 0.05)), Value(0.32)})}), listed({listed({Value(v_75286), Value(0.16)}), listed({Value((v_75286 + 0.07)), Value(0.36)})})}), ({ const Value t171553[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(f3_75281, undefined, t171553, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_75280, NM(361), SITE(113684))))))}; invoke(t171551, NM(372), SITE(113685), t171552, uint32_t(3)); }); });
(void)({ const Value t171554 = P14_75280; ({ const Value t171555[] = {listed({listed({Value((v_75286 - 0.06)), Value(0.0)}), listed({Value((v_75286 - 0.05)), Value(0.18)}), listed({Value((v_75286 + 0.05)), Value(0.18)}), listed({Value((v_75286 + 0.06)), Value(0.0)})}), ({ const Value t171556[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_75281, undefined, t171556, uint32_t(1)); })}; invoke(t171554, NM(129), SITE(113686), t171555, uint32_t(2)); }); });
(void)({ const Value t171557 = P14_75280; ({ const Value t171558[] = {Value((v_75286 - 0.05)), Value(0.34), Value(0.06), ({ const Value t171559[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_75281, undefined, t171559, uint32_t(1)); }), Value(false)}; invoke(t171557, NM(130), SITE(113687), t171558, uint32_t(5)); }); });
(void)({ const Value t171560 = P14_75280; ({ const Value t171561[] = {Value((v_75286 + 0.07)), Value(0.38), Value(0.055), ({ const Value t171562[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_75281, undefined, t171562, uint32_t(1)); }), Value(false)}; invoke(t171560, NM(130), SITE(113688), t171561, uint32_t(5)); }); });
}
if (less(({ const Value t171563 = T4_75279; ({ const Value t171564[] = {Value(2.0)}; invoke(t171563, NM(313), SITE(113689), t171564, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t171565 = P14_75280; ({ const Value t171566[] = {listed({listed({listed({Value((((-n3_75282) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_75282) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_75282 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_75282 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t171567[] = {element(G.WOOD3_3042, 0.0)}; call(f3_75281, undefined, t171567, uint32_t(1)); }), Value(1.6)}; invoke(t171565, NM(372), SITE(113690), t171566, uint32_t(3)); }); });
(void)({ const Value t171568 = P14_75280; ({ const Value t171569[] = {listed({listed({Value((((-n3_75282) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_75282 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t171570[] = {element(G.TILE5_3041, 1.0)}; call(f3_75281, undefined, t171570, uint32_t(1)); })}; invoke(t171568, NM(129), SITE(113691), t171569, uint32_t(2)); }); });
}
}
return undefined;
}
// species 101847
Value w12656(const Call& c) { (void)c;     Value r_76216 = c[0]; 
return (less(r_76216, Value(0.74), 0) ? listed({TX(2244), Value(15.0), Value(29.0)}) : (less(r_76216, Value(0.86), 0) ? listed({TX(6529), Value(8.0), Value(14.0)}) : (less(r_76216, Value(0.94), 0) ? listed({TX(2207), Value(5.0), Value(9.0)}) : listed({TX(6530), Value(9.0), Value(14.0)}))));
}
// draw 102612
Value w12690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76339 = c[0]; const Value t174442 = c[1]; needObject(t174442); Value yaw_76340 = get(t174442, NM(828), SITE(115523)); Value f3_76341 = get(t174442, NM(101), SITE(115524)); Value w_76342 = get(t174442, NM(32), SITE(115525)); Value h4_76343 = get(t174442, NM(103), SITE(115526)); Value yh_76344 = get(t174442, NM(705), SITE(115527)); Value t174443 = get(t174442, NM(652), SITE(115528)); if (t174443.undef()) t174443 = Value(0.0); Value roll4_76345 = t174443; Value t174444 = get(t174442, NM(658), SITE(115529)); if (t174444.undef()) t174444 = Value(0.0); Value mid6_76346 = t174444; Value hor_76347 = get(t174442, NM(399), SITE(115530)); Value t174445 = get(t174442, NM(1300), SITE(115531)); if (t174445.undef()) t174445 = Value(0.0); Value mist5_76348 = t174445; Value t174446 = get(t174442, NM(90), SITE(115532)); if (t174446.undef()) t174446 = Value(0.0); Value time_76349 = t174446; Value t174447 = get(t174442, NM(79), SITE(115533)); if (t174447.undef()) t174447 = Value(0.0); Value dark4_76350 = t174447; 
(void)({ const double t174448 = std::atan(((num(w_76342) / 2.0) / num(f3_76341))); set(self, NM(458), Value(t174448), SITE(115534)); t174448; });
const Value t174449 = listOf(get(self, NM(88), SITE(115535))); Value p_76351 = element(t174449, 0.0); Value q2_76352 = element(t174449, 1.0);
Value A3_76355 = ({ Value t174451; t174451 = ({ const Value t174452 = p_76351; if (t174452.none()) goto L174450; get(t174452, NM(89), SITE(115536)); }); L174450: t174451; }); Value B8_76356 = ({ Value t174454; t174454 = ({ const Value t174455 = q2_76352; if (t174455.none()) goto L174453; get(t174455, NM(89), SITE(115537)); }); L174453: t174454; });
if (!truthy(A3_76355)) {
return Value(false);
}
Value g_76357 = get(gl_76339, NM(362), SITE(115538)); Value lean4_76358 = listed({Value(std::sin(num(roll4_76345))), Value(std::cos(num(roll4_76345))), Value((num(w_76342) / num(h4_76343))), mid6_76346});
(void)({ const Value t174456 = g_76357; ({ const Value t174457[] = {get(g_76357, NM(2999), SITE(115539))}; invoke(t174456, NM(2896), SITE(115540), t174457, uint32_t(1)); }); });
(void)({ const Value t174458 = g_76357; ({ const Value t174459[] = {get(g_76357, NM(1616), SITE(115541))}; invoke(t174458, NM(2896), SITE(115542), t174459, uint32_t(1)); }); });
(void)({ const Value t174460 = gl_76339; ({ const Value t174461[] = {A3_76355, Value(0.0)}; invoke(t174460, NM(896), SITE(115543), t174461, uint32_t(2)); }); });
(void)({ const Value t174462 = gl_76339; ({ const Value t174463[] = {({ const Value t174464 = B8_76356; truthy(t174464) ? t174464 : A3_76355; }), Value(1.0)}; invoke(t174462, NM(896), SITE(115544), t174463, uint32_t(2)); }); });
(void)({ const Value t174465 = gl_76339; ({ const Value t174466[] = {TX(1281), made(SHAPE(1866), {Value(0.0), Value(1.0), (truthy(B8_76356) ? get(self, NM(89), SITE(115545)) : Value(0.0)), f12691(p_76351, yaw_76340), f12691((truthy(B8_76356) ? q2_76352 : p_76351), yaw_76340), listed({Value(f12692(p_76351)), Value(f12692((truthy(B8_76356) ? q2_76352 : p_76351)))}), listed({Value(((num(w_76342) / 2.0) / num(f3_76341))), Value(((num(h4_76343) / 2.0) / num(f3_76341))), Value((1.0 - ((2.0 * num(yh_76344)) / num(h4_76343))))}), hor_76347, listed({Value((1.0 - ((2.0 * num(yh_76344)) / num(h4_76343)))), mist5_76348}), lean4_76358})}; invoke(t174465, NM(699), SITE(115546), t174466, uint32_t(2)); }); });
(void)({ const Value t174467 = g_76357; ({ const Value t174468[] = {get(get(gl_76339, NM(1481), SITE(115547)), NM(321), SITE(115548))}; invoke(t174467, NM(3000), SITE(115549), t174468, uint32_t(1)); }); });
(void)({ const Value t174469 = g_76357; ({ const Value t174470[] = {get(g_76357, NM(3001), SITE(115550)), Value(0.0), Value(4.0)}; invoke(t174469, NM(3002), SITE(115551), t174470, uint32_t(3)); }); });
(void)({ const Value t174471 = g_76357; ({ const Value t174472[] = {get(g_76357, NM(1616), SITE(115552))}; invoke(t174471, NM(1617), SITE(115553), t174472, uint32_t(1)); }); });
(void)({ const Value t174473 = g_76357; ({ const Value t174474[] = {get(g_76357, NM(2897), SITE(115554)), get(g_76357, NM(2900), SITE(115555)), get(g_76357, NM(3009), SITE(115556)), get(g_76357, NM(2897), SITE(115557))}; invoke(t174473, NM(3010), SITE(115558), t174474, uint32_t(4)); }); });
Value see3_76359 = made(SHAPE(1867), {listed({Value(((num(w_76342) / 2.0) / num(f3_76341))), Value(((num(h4_76343) / 2.0) / num(f3_76341))), Value((1.0 - ((2.0 * num(yh_76344)) / num(h4_76343))))}), hor_76347, listed({Value((1.0 - ((2.0 * num(yh_76344)) / num(h4_76343)))), mist5_76348}), lean4_76358});
if (truthy(({ Value t174476; t174476 = ({ const Value t174477 = get(self, NM(2992), SITE(115559)); if (t174477.none()) goto L174475; get(t174477, NM(326), SITE(115560)); }); L174475: t174476; }))) {
{
Value net4_76362 = ({ const Value t174479 = self; Value t174478 = get(t174479, NM(1430), SITE(115561)); if (!truthy(t174478)) { t174478 = ({ const Value t174480 = Value(function(w12693, "", 0, {gl_76339}, 2)); call(t174480, undefined, nullptr, uint32_t(0)); }); set(t174479, NM(1430), t174478, SITE(115562)); } t174478; });
(void)({ const Value t174481 = gl_76339; ({ const Value t174482[] = {TX(6445), ({ Obj* t174483 = object(3); copyInto(t174483, see3_76359); t174483->put(NM(80), Value(0.0)); t174483->put(NM(343), Value(1.0)); Value{t174483}; })}; invoke(t174481, NM(699), SITE(115563), t174482, uint32_t(2)); }); });
for (Walk t174484(({ const Value t174487 = ({ Arr* t174485 = array(1); spread(t174485, ({ const Value t174486 = get(self, NM(2992), SITE(115564)); invoke(t174486, NM(1122), SITE(115565), nullptr, uint32_t(0)); })); Value{t174485}; }); ({ const Value t174488[] = {Value(function(w12694, "", 2, {}, 2))}; invoke(t174487, NM(21), SITE(115566), t174488, uint32_t(1)); }); })); t174484.next();) { Value e_76368 = t174484.now();
{
Value d_76369 = ({ const Value t174489[] = {Value((num(get(e_76368, NM(1361), SITE(115567))) - num(yaw_76340)))}; call(G.wrap_3171, undefined, t174489, uint32_t(1)); }); double g1_76370 = (0.8 + (0.2 * num(get(e_76368, NM(848), SITE(115568))))); double wide3_76371 = (({ Value t174490 = get(e_76368, NM(32), SITE(115569)); (num(t174490) / num(get(e_76368, NM(298), SITE(115570)))); }) * g1_76370); double o_76372 = ({ Value t174491 = get(e_76368, NM(133), SITE(115571)); (num(t174491) * num(get(e_76368, NM(848), SITE(115572)))); });
if (((o_76372 < 0.004) || less(Value((std::fabs(num(d_76369)) - (wide3_76371 / 2.0))), add(get(self, NM(458), SITE(115573)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t174492 = gl_76339; ({ const Value t174493[] = {get(e_76368, NM(89), SITE(115574)), Value(0.0)}; invoke(t174492, NM(896), SITE(115575), t174493, uint32_t(2)); }); });
(void)({ const Value t174494 = gl_76339; ({ const Value t174495[] = {({ const Value t174496 = get(e_76368, NM(3004), SITE(115576)); truthy(t174496) ? t174496 : get(e_76368, NM(89), SITE(115577)); }), Value(1.0)}; invoke(t174494, NM(896), SITE(115578), t174495, uint32_t(2)); }); });
(void)({ const Value t174497 = gl_76339; ({ const Value t174498[] = {TX(6445), made(SHAPE(1868), {listed({d_76369, Value(({ Value t174499 = get(e_76368, NM(1210), SITE(115579)); (num(t174499) / num(get(e_76368, NM(298), SITE(115580)))); })), Value(wide3_76371), Value((({ Value t174500 = get(e_76368, NM(103), SITE(115581)); (num(t174500) / num(get(e_76368, NM(298), SITE(115582)))); }) * g1_76370))}), get(e_76368, NM(361), SITE(115583)), Value(o_76372), (truthy(get(e_76368, NM(1189), SITE(115585))) ? ({ const Value t174501 = self; ({ const Value t174502[] = {e_76368, time_76349, dark4_76350}; invoke(t174501, NM(2851), SITE(115584), t174502, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t174497, NM(699), SITE(115586), t174498, uint32_t(2)); }); });
(void)({ const Value t174503 = gl_76339; ({ const Value t174504[] = {net4_76362}; invoke(t174503, NM(429), SITE(115587), t174504, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_76351, NM(103), SITE(115588)))) {
{
Value q22_76375 = (truthy(({ Value t174506; t174506 = ({ const Value t174507 = q2_76352; if (t174507.none()) goto L174505; get(t174507, NM(103), SITE(115589)); }); L174505: t174506; })) ? q2_76352 : p_76351);
(void)({ const Value t174508 = gl_76339; ({ const Value t174509[] = {get(p_76351, NM(103), SITE(115590)), Value(0.0)}; invoke(t174508, NM(896), SITE(115591), t174509, uint32_t(2)); }); });
(void)({ const Value t174510 = gl_76339; ({ const Value t174511[] = {get(q22_76375, NM(103), SITE(115592)), Value(1.0)}; invoke(t174510, NM(896), SITE(115593), t174511, uint32_t(2)); }); });
(void)({ const Value t174512 = gl_76339; ({ const Value t174513[] = {TX(7451), ({ Obj* t174514 = object(7); copyInto(t174514, see3_76359); t174514->put(NM(80), Value(0.0)); t174514->put(NM(343), Value(1.0)); t174514->put(NM(89), (truthy(q2_76352) ? get(self, NM(89), SITE(115594)) : Value(0.0))); t174514->put(NM(2194), f12695(p_76351, yaw_76340)); t174514->put(NM(3007), f12695(q22_76375, yaw_76340)); t174514->put(NM(3008), listed({Value(f12696(p_76351)), Value(f12696(q22_76375))})); Value{t174514}; })}; invoke(t174512, NM(699), SITE(115595), t174513, uint32_t(2)); }); });
(void)({ const Value t174515 = g_76357; ({ const Value t174516[] = {get(get(gl_76339, NM(1481), SITE(115596)), NM(321), SITE(115597))}; invoke(t174515, NM(3000), SITE(115598), t174516, uint32_t(1)); }); });
(void)({ const Value t174517 = g_76357; ({ const Value t174518[] = {get(g_76357, NM(3001), SITE(115599)), Value(0.0), Value(4.0)}; invoke(t174517, NM(3002), SITE(115600), t174518, uint32_t(3)); }); });
}
}
return Value(true);
}
// N4 103775
Value w12743(const Call& c) { (void)c;     Value v_76552 = c[0]; 
return Value(num(({ const Value t174794 = v_76552; ({ const Value t174795[] = {Value(2.0)}; invoke(t174794, NM(81), SITE(115759), t174795, uint32_t(1)); }); })));
}
// first 105301
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76878 = c[0]; 
(void)({ const Value t176294 = P14_76878; ({ const Value t176295[] = {({ const Value t176296[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3204, undefined, t176296, uint32_t(5)); }), TX(2336)}; invoke(t176294, NM(101), SITE(116173), t176295, uint32_t(2)); }); });
(void)({ const Value t176297 = P14_76878; ({ const Value t176298[] = {({ const Value t176299[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3203, undefined, t176299, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t176297, NM(101), SITE(116174), t176298, uint32_t(2)); }); });
for (Walk t176300(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t176300.next();) { Value x_76879 = t176300.now();
(void)({ const Value t176301 = P14_76878; ({ const Value t176302[] = {glue({TX(2295), x_76879, TX(8129), ({ const Value t176303[] = {Value((num(x_76879) * 0.3))}; call(G.N4_3201, undefined, t176303, uint32_t(1)); }), TX(8130)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t176301, NM(330), SITE(116175), t176302, uint32_t(4)); }); });
}
(void)({ const Value t176304 = P14_76878; ({ const Value t176305[] = {TX(8131), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t176304, NM(101), SITE(116176), t176305, uint32_t(2)); }); });
(void)({ const Value t176306 = P14_76878; ({ const Value t176307[] = {TX(8131), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t176306, NM(362), SITE(116177), t176307, uint32_t(4)); }); });
return undefined;
}
// back 105470
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76913 = c[0]; 
Value top2_76914 = ({ const Value t176501[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t176501, uint32_t(7)); });
(void)({ const Value t176502 = P14_76913; ({ const Value t176503[] = {top2_76914, Value(0.5), TX(2299), Value(0.4)}; invoke(t176502, NM(330), SITE(116236), t176503, uint32_t(4)); }); });
(void)({ const Value t176504 = P14_76913; ({ const Value t176505[] = {({ const Value t176506[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3204, undefined, t176506, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176504, NM(101), SITE(116237), t176505, uint32_t(2)); }); });
(void)({ const Value t176507 = P14_76913; ({ const Value t176508[] = {({ const Value t176509[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3204, undefined, t176509, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1457), Value(0.35)}), listed({Value(1.0), TX(1457), Value(0.35)})})}; invoke(t176507, NM(362), SITE(116238), t176508, uint32_t(4)); }); });
for (Walk t176510(listed({listed({TX(294), Value(88.0)}), listed({TX(1738), Value(64.0)})})); t176510.next();) { const Value t176511 = listOf(t176510.now()); Value k_76915 = element(t176511, 0.0); Value x_76916 = element(t176511, 1.0);
{
(void)({ const Value t176512 = P14_76913; ({ const Value t176513[] = {({ const Value t176514[] = {x_76916, Value(279.0), Value(11.6)}; call(G.ov_3205, undefined, t176514, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176512, NM(343), SITE(116239), t176513, uint32_t(2)); }); });
(void)({ const Value t176515 = P14_76913; ({ const Value t176516[] = {({ const Value t176517[] = {x_76916, Value(279.0), Value(9.0)}; call(G.ov_3205, undefined, t176517, uint32_t(3)); }), (equal(k_76915, TX(294)) ? TX(22) : TX(1437))}; invoke(t176515, NM(343), SITE(116240), t176516, uint32_t(2)); }); });
(void)({ const Value t176518 = P14_76913; ({ const Value t176519[] = {({ const Value t176520[] = {x_76916, Value(279.0), Value(9.0)}; call(G.ov_3205, undefined, t176520, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176518, NM(1711), SITE(116241), t176519, uint32_t(4)); }); });
}
}
(void)({ const Value t176521 = P14_76913; ({ const Value t176522[] = {({ const Value t176523[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3204, undefined, t176523, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.9)}; invoke(t176521, NM(330), SITE(116242), t176522, uint32_t(4)); }); });
(void)({ const Value t176524[] = {P14_76913, ({ const Value t176525[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3204, undefined, t176525, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3247, undefined, t176524, uint32_t(5)); });
(void)({ const Value t176526[] = {P14_76913, ({ const Value t176527[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3204, undefined, t176527, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3247, undefined, t176526, uint32_t(5)); });
(void)({ const Value t176528 = P14_76913; ({ const Value t176529[] = {({ const Value t176530[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3204, undefined, t176530, uint32_t(4)); }), TX(1457)}; invoke(t176528, NM(101), SITE(116243), t176529, uint32_t(2)); }); });
(void)({ const Value t176531 = P14_76913; ({ const Value t176532[] = {({ const Value t176533[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3204, undefined, t176533, uint32_t(5)); }), TX(2304)}; invoke(t176531, NM(101), SITE(116244), t176532, uint32_t(2)); }); });
(void)({ const Value t176534[] = {P14_76913, ({ const Value t176535[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3204, undefined, t176535, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3246, undefined, t176534, uint32_t(5)); });
for (Walk t176536(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1738), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2329), Value(82.0), Value(146.0), Value(6.4)})})); t176536.next();) { const Value t176537 = listOf(t176536.now()); Value k_76917 = element(t176537, 0.0); Value x_76918 = element(t176537, 1.0); Value y_76919 = element(t176537, 2.0); Value r_76920 = element(t176537, 3.0);
{
(void)({ const Value t176538 = P14_76913; ({ const Value t176539[] = {({ const Value t176540[] = {x_76918, y_76919, add(r_76920, Value(1.4))}; call(G.ov_3205, undefined, t176540, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176538, NM(343), SITE(116245), t176539, uint32_t(2)); }); });
(void)({ const Value t176541 = P14_76913; ({ const Value t176542[] = {k_76917, ({ const Value t176543[] = {x_76918, y_76919, r_76920}; call(G.ov_3205, undefined, t176543, uint32_t(3)); })}; invoke(t176541, NM(383), SITE(116246), t176542, uint32_t(2)); }); });
if (truthy(({ const Value t176544[] = {P14_76913}; call(G.dim4_3213, undefined, t176544, uint32_t(1)); }))) {
(void)({ const Value t176545 = P14_76913; ({ const Value t176546[] = {({ const Value t176547[] = {x_76918, y_76919, r_76920}; call(G.ov_3205, undefined, t176547, uint32_t(3)); }), Value((num(y_76919) - num(r_76920))), add(y_76919, r_76920), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176545, NM(1711), SITE(116247), t176546, uint32_t(4)); }); });
}
}
}
(void)({ const Value t176548 = P14_76913; ({ const Value t176549[] = {({ const Value t176550[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3205, undefined, t176550, uint32_t(3)); }), TX(22)}; invoke(t176548, NM(343), SITE(116248), t176549, uint32_t(2)); }); });
(void)({ const Value t176551 = P14_76913; ({ const Value t176552[] = {({ const Value t176553[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3204, undefined, t176553, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176551, NM(101), SITE(116249), t176552, uint32_t(2)); }); });
(void)({ const Value t176554 = P14_76913; ({ const Value t176555[] = {({ const Value t176556[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3204, undefined, t176556, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.8), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176554, NM(362), SITE(116250), t176555, uint32_t(4)); }); });
(void)({ const Value t176557 = P14_76913; ({ const Value t176558[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t176557, NM(676), SITE(116251), t176558, uint32_t(4)); }); });
(void)({ const Value t176559 = P14_76913; ({ const Value t176560[] = {({ const Value t176561[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3204, undefined, t176561, uint32_t(5)); }), TX(22)}; invoke(t176559, NM(101), SITE(116252), t176560, uint32_t(2)); }); });
(void)({ const Value t176562[] = {P14_76913, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3219, undefined, t176562, uint32_t(4)); });
return undefined;
}
// lid 105647
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76942 = c[0]; 
(void)({ const Value t176763 = P14_76942; ({ const Value t176764[] = {({ const Value t176765[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3204, undefined, t176765, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t176763, NM(101), SITE(116311), t176764, uint32_t(3)); }); });
return undefined;
}
// back 107797
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77349 = c[0]; 
Value d_77350 = ({ const Value t179106[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan_3206, undefined, t179106, uint32_t(5)); });
(void)({ const Value t179107 = P14_77349; ({ const Value t179108[] = {d_77350, Value(0.7), TX(2299), Value(0.8)}; invoke(t179107, NM(330), SITE(117050), t179108, uint32_t(4)); }); });
(void)({ const Value t179109 = P14_77349; ({ const Value t179110[] = {d_77350, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1435), Value(0.14)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179109, NM(362), SITE(117051), t179110, uint32_t(4)); }); });
(void)({ const Value t179111 = P14_77349; ({ const Value t179112[] = {({ const Value t179113[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3204, undefined, t179113, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179111, NM(101), SITE(117052), t179112, uint32_t(3)); }); });
(void)({ const Value t179114[] = {P14_77349, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8305), Value(true), Value(1.6), TX(1434)}; call(G.lam_5873, undefined, t179114, uint32_t(6)); });
(void)({ const Value t179115 = P14_77349; ({ const Value t179116[] = {({ const Value t179117[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3204, undefined, t179117, uint32_t(5)); }), TX(1434)}; invoke(t179115, NM(101), SITE(117053), t179116, uint32_t(2)); }); });
(void)({ const Value t179118 = P14_77349; ({ const Value t179119[] = {({ const Value t179120[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3204, undefined, t179120, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(0.6), TX(1578), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179118, NM(362), SITE(117054), t179119, uint32_t(4)); }); });
(void)({ const Value t179121 = P14_77349; ({ const Value t179122[] = {({ const Value t179123[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3204, undefined, t179123, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t179121, NM(330), SITE(117055), t179122, uint32_t(4)); }); });
(void)({ const Value t179124 = P14_77349; ({ const Value t179125[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t179124, NM(676), SITE(117056), t179125, uint32_t(4)); }); });
for (Walk t179126(listed({Value(16.0), Value(28.0), Value(40.0)})); t179126.next();) { Value x_77351 = t179126.now();
(void)({ const Value t179127 = P14_77349; ({ const Value t179128[] = {({ const Value t179129[] = {x_77351, Value(95.0), Value(2.4)}; call(G.ov_3205, undefined, t179129, uint32_t(3)); }), (equal(x_77351, Value(28.0)) ? TX(1437) : TX(22))}; invoke(t179127, NM(343), SITE(117057), t179128, uint32_t(2)); }); });
}
(void)({ const Value t179130[] = {P14_77349, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3219, undefined, t179130, uint32_t(4)); });
return undefined;
}
// wire 107914
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77368 = c[0]; Value x_77369 = c[1]; Value r_77370 = c[2]; Value w_77371 = c[3]; 
Value d_77372 = ({ const Value t179287[] = {Value((num(x_77369) - (num(w_77371) / 2.0))), Value(0.0), add(x_77369, Value((num(w_77371) / 2.0))), Value((2.0 * num(r_77370))), Value((num(w_77371) * 0.3))}; call(G.bx_3204, undefined, t179287, uint32_t(5)); });
(void)({ const Value t179288 = P14_77368; ({ const Value t179289[] = {d_77372, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t179288, NM(343), SITE(117114), t179289, uint32_t(2)); }); });
(void)({ const Value t179290 = P14_77368; ({ const Value t179291[] = {d_77372, Value(0.0), Value((2.0 * num(r_77370))), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179290, NM(1711), SITE(117115), t179291, uint32_t(4)); }); });
{ double i_77373 = 0.0;
for (; (i_77373 < 9.0); (i_77373 = (i_77373 + 1.0))) {
{
Value y_77374 = ({ const Value t179293[] = {Value(2.0), Value(((2.0 * num(r_77370)) - 6.0)), Value((i_77373 / 8.0))}; call(G.I_3202, undefined, t179293, uint32_t(3)); });
(void)({ const Value t179294 = P14_77368; ({ const Value t179295[] = {glue({TX(2295), Value(((num(x_77369) - (num(w_77371) / 2.0)) + 1.0)), TX(25), ({ const Value t179296[] = {y_77374}; call(G.N4_3201, undefined, t179296, uint32_t(1)); }), TX(2296), x_77369, TX(25), ({ const Value t179297[] = {add(y_77374, Value(5.0))}; call(G.N4_3201, undefined, t179297, uint32_t(1)); }), TX(2296), Value((num(add(x_77369, Value((num(w_77371) / 2.0)))) - 1.0)), TX(25), ({ const Value t179298[] = {y_77374}; call(G.N4_3201, undefined, t179298, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t179294, NM(1710), SITE(117116), t179295, uint32_t(4)); }); });
}
} }
(void)({ const Value t179299 = P14_77368; ({ const Value t179300[] = {d_77372, Value(0.7), TX(1435), Value(0.8)}; invoke(t179299, NM(1710), SITE(117117), t179300, uint32_t(4)); }); });
return undefined;
}
// first 107974
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77384 = c[0]; Value back4_77385 = c[1]; 
(void)({ const Value t179323 = P14_77384; ({ const Value t179324[] = {({ const Value t179325[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3204, undefined, t179325, uint32_t(5)); }), TX(2336)}; invoke(t179323, NM(343), SITE(117131), t179324, uint32_t(2)); }); });
(void)({ const Value t179326 = P14_77384; ({ const Value t179327[] = {TX(8321), Value(0.7), TX(1435), Value(0.4)}; invoke(t179326, NM(1710), SITE(117132), t179327, uint32_t(4)); }); });
if (!truthy(back4_77385)) {
{
(void)({ const Value t179328 = P14_77384; ({ const Value t179329[] = {({ const Value t179330[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3204, undefined, t179330, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t179328, NM(101), SITE(117133), t179329, uint32_t(2)); }); });
(void)({ Value t179331 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t179332 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4066(P14_77384, Value(0.0), Value(160.0), 1.0, t179331, t179332, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t179333 = P14_77384; ({ const Value t179334[] = {({ const Value t179335[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3204, undefined, t179335, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t179333, NM(343), SITE(117134), t179334, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t179336 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t179337 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4066(P14_77384, Value(0.0), Value(160.0), 1.0, t179336, t179337, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_77387 = ({ const Value t179338[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3204, undefined, t179338, uint32_t(5)); });
(void)({ const Value t179339 = P14_77384; ({ const Value t179340[] = {d_77387, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t179339, NM(101), SITE(117135), t179340, uint32_t(2)); }); });
(void)({ const Value t179341 = P14_77384; ({ const Value t179342[] = {d_77387, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179341, NM(362), SITE(117136), t179342, uint32_t(4)); }); });
(void)({ const Value t179343 = P14_77384; ({ const Value t179344[] = {d_77387, Value(0.6), TX(1435), Value(0.7)}; invoke(t179343, NM(330), SITE(117137), t179344, uint32_t(4)); }); });
}
}
Value r_77386 = ({ const Value t179345[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t179345, uint32_t(7)); });
(void)({ const Value t179346 = P14_77384; ({ const Value t179347[] = {r_77386, TX(2349)}; invoke(t179346, NM(101), SITE(117138), t179347, uint32_t(2)); }); });
(void)({ const Value t179348 = P14_77384; ({ const Value t179349[] = {r_77386, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t179348, NM(362), SITE(117139), t179349, uint32_t(4)); }); });
(void)({ const Value t179350 = P14_77384; ({ const Value t179351[] = {r_77386, Value(0.5), TX(1435), Value(0.5)}; invoke(t179350, NM(330), SITE(117140), t179351, uint32_t(4)); }); });
return undefined;
}
// face 108102
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77401 = c[0]; 
(void)({ const Value t179475 = P14_77401; ({ const Value t179476[] = {({ const Value t179477[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3204, undefined, t179477, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179475, NM(101), SITE(117179), t179476, uint32_t(3)); }); });
return undefined;
}
// nose 108111
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77403 = c[0]; 
(void)f4103(P14_77403, Value(1.0));
(void)({ const Value t179485[] = {P14_77403, TX(318), ({ const Value t179486[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3204, undefined, t179486, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179485, uint32_t(3)); });
(void)({ const Value t179487[] = {P14_77403, TX(1738), ({ const Value t179488[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3204, undefined, t179488, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179487, uint32_t(3)); });
return undefined;
}
// rear 108841
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77569 = c[0]; 
Value B8_77570 = ({ const Value t180200[] = {G.S02_3340, TX(8358)}; call(G.hull4_3335, undefined, t180200, uint32_t(2)); });
(void)({ const Value t180201 = P14_77569; ({ const Value t180202[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t180201, NM(650), SITE(117389), t180202, uint32_t(3)); }); });
(void)({ const Value t180203 = P14_77569; ({ const Value t180204[] = {({ const Value t180205[] = {TX(8359)}; call(G.m_3334, undefined, t180205, uint32_t(1)); }), TX(1435)}; invoke(t180203, NM(101), SITE(117390), t180204, uint32_t(2)); }); });
(void)({ const Value t180206 = P14_77569; ({ const Value t180207[] = {B8_77570}; invoke(t180206, NM(101), SITE(117391), t180207, uint32_t(1)); }); });
(void)({ const Value t180208[] = {P14_77569, B8_77570, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3338, undefined, t180208, uint32_t(6)); });
(void)({ const Value t180209 = P14_77569; ({ const Value t180210[] = {({ const Value t180211[] = {TX(8360)}; call(G.m_3334, undefined, t180211, uint32_t(1)); }), TX(1435)}; invoke(t180209, NM(101), SITE(117392), t180210, uint32_t(2)); }); });
(void)({ const Value t180212 = P14_77569; ({ const Value t180213[] = {({ const Value t180214[] = {TX(8361)}; call(G.m_3334, undefined, t180214, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t180212, NM(362), SITE(117393), t180213, uint32_t(4)); }); });
(void)({ const Value t180215 = P14_77569; ({ const Value t180216[] = {({ const Value t180217[] = {TX(8362)}; call(G.s_3333, undefined, t180217, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1368), Value(0.06)}), listed({Value(0.7), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t180215, NM(1711), SITE(117394), t180216, uint32_t(4)); }); });
(void)({ const Value t180218 = P14_77569; ({ const Value t180219[] = {({ const Value t180220[] = {TX(8363)}; call(G.s_3333, undefined, t180220, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180218, NM(1710), SITE(117395), t180219, uint32_t(4)); }); });
(void)({ const Value t180221 = P14_77569; ({ const Value t180222[] = {({ const Value t180223[] = {TX(8364)}; call(G.s_3333, undefined, t180223, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.18)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t180221, NM(1711), SITE(117396), t180222, uint32_t(4)); }); });
(void)({ const Value t180224 = P14_77569; ({ const Value t180225[] = {({ const Value t180226[] = {TX(8365)}; call(G.m_3334, undefined, t180226, uint32_t(1)); }), TX(1457)}; invoke(t180224, NM(101), SITE(117397), t180225, uint32_t(2)); }); });
(void)({ const Value t180227 = P14_77569; ({ const Value t180228[] = {({ const Value t180229[] = {TX(8365)}; call(G.m_3334, undefined, t180229, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.45), TX(1427), Value(0.15)}), listed({Value(0.7), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t180227, NM(362), SITE(117398), t180228, uint32_t(4)); }); });
(void)({ const Value t180230 = P14_77569; ({ const Value t180231[] = {({ const Value t180232[] = {TX(8366)}; call(G.m_3334, undefined, t180232, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t180230, NM(362), SITE(117399), t180231, uint32_t(4)); }); });
(void)({ const Value t180233 = P14_77569; ({ const Value t180234[] = {({ const Value t180235[] = {TX(8367)}; call(G.s_3333, undefined, t180235, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.75)}; invoke(t180233, NM(330), SITE(117400), t180234, uint32_t(4)); }); });
Value H5_77571 = ({ const Value t180236[] = {TX(8368)}; call(G.m_3334, undefined, t180236, uint32_t(1)); });
(void)({ const Value t180237 = P14_77569; ({ const Value t180238[] = {H5_77571, TX(1427), Value(0.5)}; invoke(t180237, NM(101), SITE(117401), t180238, uint32_t(3)); }); });
(void)({ const Value t180239 = P14_77569; ({ const Value t180240[] = {H5_77571, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1648), Value(0.15)}), listed({Value(0.3), TX(1427), Value(0.0)}), listed({Value(0.75), TX(1648), Value(0.25)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t180239, NM(362), SITE(117402), t180240, uint32_t(4)); }); });
(void)({ const Value t180241[] = {P14_77569, B8_77570, Value(74.0), Value(81.0), TX(1368), Value(0.22)}; call(G.band3_3339, undefined, t180241, uint32_t(6)); });
(void)({ const Value t180242 = P14_77569; ({ const Value t180243[] = {({ const Value t180244[] = {TX(8369)}; call(G.s_3333, undefined, t180244, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t180242, NM(1710), SITE(117403), t180243, uint32_t(4)); }); });
(void)({ const Value t180245 = P14_77569; ({ const Value t180246[] = {TX(8370), Value(0.5), TX(2299), Value(0.8)}; invoke(t180245, NM(330), SITE(117404), t180246, uint32_t(4)); }); });
(void)({ const Value t180247 = P14_77569; ({ const Value t180248[] = {TX(8371), Value(0.4), TX(2299), Value(0.7)}; invoke(t180247, NM(1710), SITE(117405), t180248, uint32_t(4)); }); });
(void)({ const Value t180249 = P14_77569; ({ const Value t180250[] = {({ const Value t180251[] = {TX(8372)}; call(G.s_3333, undefined, t180251, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180249, NM(1710), SITE(117406), t180250, uint32_t(4)); }); });
for (Walk t180252(listed({TX(8373), TX(8374)})); t180252.next();) { Value L2_77573 = t180252.now();
{
(void)({ const Value t180253 = P14_77569; ({ const Value t180254[] = {({ const Value t180255[] = {L2_77573}; call(G.s_3333, undefined, t180255, uint32_t(1)); }), TX(2336)}; invoke(t180253, NM(343), SITE(117407), t180254, uint32_t(2)); }); });
(void)({ const Value t180256 = P14_77569; ({ const Value t180257[] = {({ const Value t180258[] = {L2_77573}; call(G.s_3333, undefined, t180258, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t180256, NM(1710), SITE(117408), t180257, uint32_t(4)); }); });
}
}
for (Walk t180259(listed({TX(8375), TX(8376)})); t180259.next();) { Value L2_77574 = t180259.now();
{
(void)({ const Value t180260 = P14_77569; ({ const Value t180261[] = {TX(23), ({ const Value t180262[] = {L2_77574}; call(G.s_3333, undefined, t180262, uint32_t(1)); })}; invoke(t180260, NM(383), SITE(117409), t180261, uint32_t(2)); }); });
(void)({ const Value t180263 = P14_77569; ({ const Value t180264[] = {({ const Value t180265[] = {L2_77574}; call(G.s_3333, undefined, t180265, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8043), Value(0.85)}), listed({Value(0.35), TX(8043), Value(0.2)}), listed({Value(0.8), TX(8043), Value(0.0)}), listed({Value(1.0), TX(8043), Value(0.6)})})}; invoke(t180263, NM(1711), SITE(117410), t180264, uint32_t(4)); }); });
}
}
for (Walk t180266(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t180266.next();) { const Value t180267 = listOf(t180266.now()); Value a2_77575 = element(t180267, 0.0); Value b_77576 = element(t180267, 1.0);
(void)({ const Value t180268 = P14_77569; ({ const Value t180269[] = {glue({TX(2295), a2_77575, TX(8377), add(a2_77575, Value(1.2)), TX(8378), add(a2_77575, Value(3.4)), TX(8379), Value((num(add(a2_77575, b_77576)) / 2.0)), TX(8380), Value((num(b_77576) - 3.4)), TX(8379), Value((num(b_77576) - 1.2)), TX(8378), b_77576, TX(8381)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t180268, NM(1710), SITE(117411), t180269, uint32_t(4)); }); });
}
(void)({ const Value t180270 = P14_77569; ({ const Value t180271[] = {TX(1432), ({ const Value t180272[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box4_3337, undefined, t180272, uint32_t(5)); }), TX(8043)}; invoke(t180270, NM(383), SITE(117412), t180271, uint32_t(3)); }); });
(void)({ const Value t180273 = P14_77569; ({ const Value t180274[] = {({ const Value t180275[] = {TX(8382)}; call(G.m_3334, undefined, t180275, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.7), TX(1427), Value(0.35)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t180273, NM(362), SITE(117413), t180274, uint32_t(4)); }); });
(void)({ const Value t180276 = P14_77569; ({ const Value t180277[] = {TX(8383), Value(0.4), TX(2299), Value(0.7)}; invoke(t180276, NM(330), SITE(117414), t180277, uint32_t(4)); }); });
(void)({ const Value t180278 = P14_77569; ({ const Value t180279[] = {TX(8384), Value(0.35), TX(2299), Value(0.4)}; invoke(t180278, NM(1710), SITE(117415), t180279, uint32_t(4)); }); });
(void)({ const Value t180280 = P14_77569; ({ const Value t180281[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t180280, NM(676), SITE(117416), t180281, uint32_t(4)); }); });
(void)({ const Value t180282 = P14_77569; ({ const Value t180283[] = {({ const Value t180284[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box4_3337, undefined, t180284, uint32_t(5)); }), TX(1435)}; invoke(t180282, NM(343), SITE(117417), t180283, uint32_t(2)); }); });
(void)({ const Value t180285 = P14_77569; ({ const Value t180286[] = {TX(2329), ({ const Value t180287[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box4_3337, undefined, t180287, uint32_t(5)); })}; invoke(t180285, NM(383), SITE(117418), t180286, uint32_t(2)); }); });
(void)({ const Value t180288 = P14_77569; ({ const Value t180289[] = {({ const Value t180290[] = {TX(8385)}; call(G.s_3333, undefined, t180290, uint32_t(1)); }), TX(8043)}; invoke(t180288, NM(343), SITE(117419), t180289, uint32_t(2)); }); });
(void)({ const Value t180291 = P14_77569; ({ const Value t180292[] = {({ const Value t180293[] = {TX(8385)}; call(G.s_3333, undefined, t180293, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t180291, NM(1710), SITE(117420), t180292, uint32_t(4)); }); });
(void)({ const Value t180294[] = {P14_77569, B8_77570, Value(50.0), Value(58.0), TX(1368), Value(0.22)}; call(G.band3_3339, undefined, t180294, uint32_t(6)); });
(void)({ const Value t180295 = P14_77569; ({ const Value t180296[] = {({ const Value t180297[] = {TX(8386)}; call(G.s_3333, undefined, t180297, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t180295, NM(330), SITE(117421), t180296, uint32_t(4)); }); });
Value D9_77572 = ({ const Value t180298[] = {TX(8387)}; call(G.m_3334, undefined, t180298, uint32_t(1)); });
(void)({ const Value t180299 = P14_77569; ({ const Value t180300[] = {D9_77572, TX(2304)}; invoke(t180299, NM(101), SITE(117422), t180300, uint32_t(2)); }); });
(void)({ const Value t180301 = P14_77569; ({ const Value t180302[] = {D9_77572, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t180301, NM(362), SITE(117423), t180302, uint32_t(4)); }); });
(void)({ const Value t180303 = P14_77569; ({ const Value t180304[] = {({ const Value t180305[] = {TX(8388)}; call(G.m_3334, undefined, t180305, uint32_t(1)); }), TX(1435)}; invoke(t180303, NM(101), SITE(117424), t180304, uint32_t(2)); }); });
{ double x_77577 = 1.5;
for (; (x_77577 < 77.0); (void)(x_77577 = (x_77577 + 2.6))) {
(void)({ const Value t180307 = P14_77569; ({ const Value t180308[] = {glue({TX(2295), Value(x_77577), TX(25), Value((43.8 - (x_77577 * 0.012))), TX(2296), Value(x_77577), TX(25), Value((46.6 - (x_77577 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t180307, NM(1710), SITE(117425), t180308, uint32_t(4)); }); });
} }
(void)({ const Value t180309 = P14_77569; ({ const Value t180310[] = {({ const Value t180311[] = {TX(8389)}; call(G.s_3333, undefined, t180311, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t180309, NM(330), SITE(117426), t180310, uint32_t(4)); }); });
for (Walk t180312(listed({Value(15.0), Value(44.0)})); t180312.next();) { Value x_77578 = t180312.now();
{
(void)({ const Value t180313 = P14_77569; ({ const Value t180314[] = {({ const Value t180315[] = {glue({Value((num(x_77578) - 1.1)), TX(8390), add(x_77578, Value(1.1)), TX(8390), add(x_77578, Value(0.4)), TX(8391), Value((num(x_77578) - 1.6)), TX(8392)})}; call(G.s_3333, undefined, t180315, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t180313, NM(343), SITE(117427), t180314, uint32_t(2)); }); });
(void)({ const Value t180316 = P14_77569; ({ const Value t180317[] = {glue({TX(2295), add(x_77578, Value(1.1)), TX(8315), add(x_77578, Value(0.4)), TX(8393)}), Value(0.5), TX(1435), Value(0.8)}; invoke(t180316, NM(1710), SITE(117428), t180317, uint32_t(4)); }); });
}
}
(void)({ const Value t180318 = P14_77569; ({ const Value t180319[] = {({ const Value t180320[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3336, undefined, t180320, uint32_t(4)); }), TX(1435)}; invoke(t180318, NM(343), SITE(117429), t180319, uint32_t(2)); }); });
(void)({ const Value t180321 = P14_77569; ({ const Value t180322[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t180321, NM(257), SITE(117430), t180322, uint32_t(3)); }); });
(void)({ const Value t180323 = P14_77569; ({ const Value t180324[] = {({ const Value t180325[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3336, undefined, t180325, uint32_t(3)); }), Value(0.9), TX(1434), Value(0.95)}; invoke(t180323, NM(1710), SITE(117431), t180324, uint32_t(4)); }); });
(void)({ const Value t180326 = P14_77569; ({ const Value t180327[] = {({ const Value t180328[] = {TX(8394)}; call(G.s_3333, undefined, t180328, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t180326, NM(1710), SITE(117432), t180327, uint32_t(4)); }); });
return undefined;
}
// bonnet 110154
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77863 = c[0]; 
(void)({ const Value t183011 = P14_77863; ({ const Value t183012[] = {({ const Value t183013[] = {TX(8981)}; call(G.s_3333, undefined, t183013, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183011, NM(101), SITE(118356), t183012, uint32_t(2)); }); });
(void)({ const Value t183014 = P14_77863; ({ const Value t183015[] = {({ const Value t183016[] = {TX(8981)}; call(G.s_3333, undefined, t183016, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t183014, NM(362), SITE(118357), t183015, uint32_t(4)); }); });
{ double x_77866 = 6.0;
for (; (x_77866 < 31.0); (void)(x_77866 = (x_77866 + 3.2))) {
(void)({ const Value t183018 = P14_77863; ({ const Value t183019[] = {glue({TX(2295), Value(x_77866), TX(8982)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t183018, NM(330), SITE(118358), t183019, uint32_t(4)); }); });
} }
Value Z5_77864 = ({ const Value t183020[] = {TX(8983)}; call(G.s_3333, undefined, t183020, uint32_t(1)); });
(void)({ const Value t183021 = P14_77863; ({ const Value t183022[] = {Z5_77864}; invoke(t183021, NM(101), SITE(118359), t183022, uint32_t(1)); }); });
(void)({ const Value t183023 = P14_77863; ({ const Value t183024[] = {Z5_77864, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(0.5), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183023, NM(362), SITE(118360), t183024, uint32_t(4)); }); });
(void)({ const Value t183025 = P14_77863; ({ const Value t183026[] = {Z5_77864, Value(0.35), TX(2299), Value(0.7)}; invoke(t183025, NM(330), SITE(118361), t183026, uint32_t(4)); }); });
(void)({ const Value t183027 = P14_77863; ({ const Value t183028[] = {TX(8984), Value(0.8), TX(2336), Value(0.9)}; invoke(t183027, NM(330), SITE(118362), t183028, uint32_t(4)); }); });
Value d_77865 = ({ const Value t183029[] = {TX(8985)}; call(G.s_3333, undefined, t183029, uint32_t(1)); });
(void)({ const Value t183030 = P14_77863; ({ const Value t183031[] = {d_77865}; invoke(t183030, NM(101), SITE(118363), t183031, uint32_t(1)); }); });
(void)({ const Value t183032 = P14_77863; ({ const Value t183033[] = {d_77865, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183032, NM(362), SITE(118364), t183033, uint32_t(4)); }); });
(void)({ const Value t183034 = P14_77863; ({ const Value t183035[] = {({ const Value t183036[] = {TX(8986)}; call(G.s_3333, undefined, t183036, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t183034, NM(330), SITE(118365), t183035, uint32_t(4)); }); });
return undefined;
}
// bonnet 110365
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77916 = c[0]; 
Value T4_77917 = ({ const Value t183448[] = {TX(9046)}; call(G.s_3333, undefined, t183448, uint32_t(1)); }); Value G14_77918 = ({ const Value t183449[] = {TX(9047)}; call(G.s_3333, undefined, t183449, uint32_t(1)); });
for (Walk t183450(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t183450.next();) { const Value t183451 = listOf(t183450.now()); Value a2_77920 = element(t183451, 0.0); Value b_77921 = element(t183451, 1.0); Value c2_77922 = element(t183451, 2.0); Value d_77923 = element(t183451, 3.0); Value w_77924 = element(t183451, 4.0);
{
(void)({ const Value t183452 = P14_77916; ({ const Value t183453[] = {glue({TX(2295), a2_77920, TX(25), b_77921, TX(2296), c2_77922, TX(25), d_77923}), w_77924, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t183452, NM(1710), SITE(118513), t183453, uint32_t(4)); }); });
(void)({ const Value t183454 = P14_77916; ({ const Value t183455[] = {glue({TX(2295), a2_77920, TX(25), add(b_77921, Value((num(w_77924) * 0.25))), TX(2296), c2_77922, TX(25), add(d_77923, Value((num(w_77924) * 0.25)))}), Value((num(w_77924) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t183454, NM(1710), SITE(118514), t183455, uint32_t(4)); }); });
}
}
(void)({ const Value t183456 = P14_77916; ({ const Value t183457[] = {G14_77918, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t183456, NM(343), SITE(118515), t183457, uint32_t(2)); }); });
(void)({ const Value t183458 = P14_77916; ({ const Value t183459[] = {T4_77917, TX(2338)}; invoke(t183458, NM(343), SITE(118516), t183459, uint32_t(2)); }); });
(void)({ const Value t183460 = P14_77916; ({ const Value t183461[] = {T4_77917, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t183460, NM(1711), SITE(118517), t183461, uint32_t(4)); }); });
for (Walk t183462(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t183462.next();) { Value x_77925 = t183462.now();
(void)({ const Value t183463 = P14_77916; ({ const Value t183464[] = {glue({TX(2295), x_77925, TX(9048)}), Value(0.6), TX(1435), Value(0.85)}; invoke(t183463, NM(1710), SITE(118518), t183464, uint32_t(4)); }); });
}
(void)({ const Value t183465 = P14_77916; ({ const Value t183466[] = {({ const Value t183467[] = {TX(9049)}; call(G.s_3333, undefined, t183467, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t183465, NM(1710), SITE(118519), t183466, uint32_t(4)); }); });
Value N8_77919 = ({ const Value t183468[] = {TX(9050)}; call(G.m_3334, undefined, t183468, uint32_t(1)); });
(void)({ const Value t183469 = P14_77916; ({ const Value t183470[] = {N8_77919}; invoke(t183469, NM(101), SITE(118520), t183470, uint32_t(1)); }); });
(void)({ const Value t183471 = P14_77916; ({ const Value t183472[] = {N8_77919, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(0.6), TX(1368), Value(0.08)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183471, NM(362), SITE(118521), t183472, uint32_t(4)); }); });
(void)({ const Value t183473 = P14_77916; ({ const Value t183474[] = {N8_77919, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1648), Value(0.45)}), listed({Value(0.25), TX(1648), Value(0.04)}), listed({Value(0.5), TX(1368), Value(0.12)}), listed({Value(0.75), TX(1648), Value(0.04)}), listed({Value(1.0), TX(1648), Value(0.45)})})}; invoke(t183473, NM(1709), SITE(118522), t183474, uint32_t(4)); }); });
(void)({ const Value t183475 = P14_77916; ({ const Value t183476[] = {({ const Value t183477[] = {TX(9051)}; call(G.s_3333, undefined, t183477, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t183475, NM(330), SITE(118523), t183476, uint32_t(4)); }); });
(void)({ const Value t183478 = P14_77916; ({ const Value t183479[] = {TX(9052), Value(0.5), TX(1435), Value(0.9)}; invoke(t183478, NM(330), SITE(118524), t183479, uint32_t(4)); }); });
return undefined;
}
// under4 111179
Value w13253(const Call& c) { (void)c;     Value P14_78291 = c[0]; 
const Value t185003 = listOf(get(get(P14_78291, NM(88), SITE(119047)), NM(31), SITE(119048))); Value r_78292 = element(t185003, 0.0); Value g_78293 = element(t185003, 1.0); Value b_78294 = element(t185003, 2.0);
return (less(b_78294, add(r_78292, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_78292, add(g_78293, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_78291, NM(88), SITE(119049)), NM(31), SITE(119050))));
}
// draw 111954
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78421 = c[0]; 
Value c2_78422 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t186688[] = {P14_78421, Value(5.0)}; call(G.stalks_3372, undefined, t186688, uint32_t(2)); });
for (Walk t186689(listed({Value((-1.0)), Value(1.0)})); t186689.next();) { Value k_78424 = t186689.now();
{
(void)({ const Value t186690[] = {P14_78421, listed({listed({Value((num(k_78424) * 6.0)), Value(1.0)}), listed({Value((num(k_78424) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_78422}; call(G.spoke2_3370, undefined, t186690, uint32_t(5)); });
(void)({ const Value t186691[] = {P14_78421, listed({listed({Value((num(k_78424) * 3.4)), Value((-4.0))}), listed({Value((num(k_78424) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_78422}; call(G.spoke2_3370, undefined, t186691, uint32_t(5)); });
}
}
(void)({ const Value t186692[] = {P14_78421, Value(18.6), Value(3.2), c2_78422}; call(G.rim2_3369, undefined, t186692, uint32_t(4)); });
Value h4_78423 = ({ const Value t186693[] = {TX(9626)}; call(G.half2_3358, undefined, t186693, uint32_t(1)); });
(void)({ const Value t186694 = P14_78421; ({ const Value t186695[] = {h4_78423, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t186694, NM(362), SITE(119608), t186695, uint32_t(4)); }); });
(void)({ const Value t186696 = P14_78421; ({ const Value t186697[] = {h4_78423, Value(0.4), TX(1435), Value(0.8)}; invoke(t186696, NM(330), SITE(119609), t186697, uint32_t(4)); }); });
(void)({ const Value t186698 = P14_78421; ({ const Value t186699[] = {({ const Value t186700[] = {TX(9627)}; call(G.run4_3361, undefined, t186700, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t186698, NM(1710), SITE(119610), t186699, uint32_t(4)); }); });
(void)({ const Value t186701 = P14_78421; ({ const Value t186702[] = {({ const Value t186703[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3362, undefined, t186703, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t186701, NM(330), SITE(119611), t186702, uint32_t(4)); }); });
return undefined;
}
// function 116424
Value w13465(const Call& c) { (void)c;   Box* x_79456 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_79457 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t194777 = listOf(c[0]); Value a3_79459 = element(t194777, 0.0); Value b_79460 = element(t194777, 1.0); 
return glue({({ const Value t194778 = add(x_79456->v, a3_79459); ({ const Value t194779[] = {Value(1.0)}; invoke(t194778, NM(81), SITE(122604), t194779, uint32_t(1)); }); }), TX(25), ({ const Value t194780 = add(y_79457->v, b_79460); ({ const Value t194781[] = {Value(1.0)}; invoke(t194780, NM(81), SITE(122605), t194781, uint32_t(1)); }); })});
}
// p 117021
Value f13491(Value r_79631, double t_79632, double c2_79627, double s2_79628) { 
return glue({({ const Value t195715 = Value(((num(r_79631) * c2_79627) - (t_79632 * s2_79628))); ({ const Value t195716[] = {Value(2.0)}; invoke(t195715, NM(81), SITE(122967), t195716, uint32_t(1)); }); }), TX(25), ({ const Value t195717 = Value(((num(r_79631) * s2_79628) + (t_79632 * c2_79627))); ({ const Value t195718[] = {Value(2.0)}; invoke(t195717, NM(81), SITE(122968), t195718, uint32_t(1)); }); })});
}
// front 117104
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79648 = c[0]; 
Value D9_79649 = ({ const Value t195834[] = {G.F37_3477}; call(G.sym_3410, undefined, t195834, uint32_t(1)); });
(void)({ const Value t195835 = P14_79648; ({ const Value t195836[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t195835, NM(650), SITE(123018), t195836, uint32_t(3)); }); });
(void)({ const Value t195837[] = {P14_79648, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3416, undefined, t195837, uint32_t(4)); });
(void)({ const Value t195838 = P14_79648; ({ const Value t195839[] = {D9_79649}; invoke(t195838, NM(101), SITE(123019), t195839, uint32_t(1)); }); });
(void)({ const Value t195840[] = {P14_79648, D9_79649, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3414, undefined, t195840, uint32_t(5)); });
Value W6_79650 = TX(11450);
(void)({ const Value t195841[] = {P14_79648, W6_79650, TX(11451), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t195841, uint32_t(6)); });
(void)({ const Value t195842 = P14_79648; ({ const Value t195843[] = {W6_79650, Value(0.5), TX(2304), Value(0.9)}; invoke(t195842, NM(330), SITE(123020), t195843, uint32_t(4)); }); });
(void)({ const Value t195844 = P14_79648; ({ const Value t195845[] = {({ const Value t195846[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box6_3413, undefined, t195846, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t195844, NM(101), SITE(123021), t195845, uint32_t(3)); }); });
Value N8_79651 = TX(11452);
(void)({ const Value t195847 = P14_79648; ({ const Value t195848[] = {N8_79651, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.5), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t195847, NM(362), SITE(123022), t195848, uint32_t(4)); }); });
(void)({ const Value t195849 = P14_79648; ({ const Value t195850[] = {TX(11453), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.12)})})}; invoke(t195849, NM(362), SITE(123023), t195850, uint32_t(4)); }); });
(void)({ const Value t195851 = P14_79648; ({ const Value t195852[] = {TX(11454), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t195851, NM(1711), SITE(123024), t195852, uint32_t(4)); }); });
(void)({ const Value t195853 = P14_79648; ({ const Value t195854[] = {TX(11455), Value(0.3), TX(1368), Value(0.7)}; invoke(t195853, NM(1710), SITE(123025), t195854, uint32_t(4)); }); });
(void)({ const Value t195855 = P14_79648; ({ const Value t195856[] = {TX(11456), Value(0.5), TX(2299), Value(0.85)}; invoke(t195855, NM(330), SITE(123026), t195856, uint32_t(4)); }); });
(void)({ const Value t195857 = P14_79648; ({ const Value t195858[] = {TX(11457), Value(0.5), TX(2299), Value(0.8)}; invoke(t195857, NM(1710), SITE(123027), t195858, uint32_t(4)); }); });
Value G14_79652 = TX(11458);
(void)({ const Value t195859 = P14_79648; ({ const Value t195860[] = {G14_79652, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t195859, NM(101), SITE(123028), t195860, uint32_t(2)); }); });
(void)({ const Value t195861 = P14_79648; ({ const Value t195862[] = {G14_79652, Value(0.5), TX(2299), Value(0.8)}; invoke(t195861, NM(330), SITE(123029), t195862, uint32_t(4)); }); });
{ double x_79657 = (-13.0);
for (; (x_79657 < 14.0); (void)(x_79657 = (x_79657 + 1.6))) {
(void)({ const Value t195864 = P14_79648; ({ const Value t195865[] = {glue({TX(2295), Value(x_79657), TX(11459), Value((x_79657 * 0.97)), TX(11460)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t195864, NM(330), SITE(123030), t195865, uint32_t(4)); }); });
} }
Value K_79653 = TX(11461);
(void)({ const Value t195866 = P14_79648; ({ const Value t195867[] = {K_79653, TX(1435)}; invoke(t195866, NM(101), SITE(123031), t195867, uint32_t(2)); }); });
{ double x_79658 = (-45.0);
for (; (x_79658 < 46.0); (void)(x_79658 = (x_79658 + 1.7))) {
(void)({ const Value t195869 = P14_79648; ({ const Value t195870[] = {glue({TX(2295), Value(x_79658), TX(11462)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t195869, NM(330), SITE(123032), t195870, uint32_t(4)); }); });
} }
(void)({ const Value t195871 = P14_79648; ({ const Value t195872[] = {TX(11463), Value(0.9), TX(1435)}; invoke(t195871, NM(330), SITE(123033), t195872, uint32_t(3)); }); });
(void)({ const Value t195873 = P14_79648; ({ const Value t195874[] = {TX(11464), Value(0.9), TX(1435)}; invoke(t195873, NM(330), SITE(123034), t195874, uint32_t(3)); }); });
(void)({ const Value t195875 = P14_79648; ({ const Value t195876[] = {({ const Value t195877[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3412, undefined, t195877, uint32_t(3)); }), TX(1435)}; invoke(t195875, NM(101), SITE(123035), t195876, uint32_t(2)); }); });
(void)({ const Value t195878 = P14_79648; ({ const Value t195879[] = {({ const Value t195880[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3412, undefined, t195880, uint32_t(3)); }), TX(1435)}; invoke(t195878, NM(101), SITE(123036), t195879, uint32_t(2)); }); });
(void)({ const Value t195881 = P14_79648; ({ const Value t195882[] = {TX(11465), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t195881, NM(362), SITE(123037), t195882, uint32_t(4)); }); });
Value Z5_79654 = ({ const Value t195883[] = {TX(11466)}; call(G.sym_3410, undefined, t195883, uint32_t(1)); });
(void)({ const Value t195884 = P14_79648; ({ const Value t195885[] = {Z5_79654, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t195884, NM(101), SITE(123038), t195885, uint32_t(2)); }); });
(void)({ const Value t195886 = P14_79648; ({ const Value t195887[] = {Z5_79654, Value(0.4), TX(2299), Value(0.7)}; invoke(t195886, NM(330), SITE(123039), t195887, uint32_t(4)); }); });
{ double y_79659 = 51.6;
for (; (y_79659 < 65.0); (void)(y_79659 = (y_79659 + 1.85))) {
(void)({ const Value t195889 = P14_79648; ({ const Value t195890[] = {glue({TX(11467), Value(y_79659), TX(11468), Value(y_79659)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t195889, NM(330), SITE(123040), t195890, uint32_t(4)); }); });
} }
for (Walk t195891(listed({Value(16.6), Value(27.4)})); t195891.next();) { Value x_79660 = t195891.now();
(void)({ const Value t195892 = P14_79648; ({ const Value t195893[] = {glue({TX(2295), x_79660, TX(11469), x_79660, TX(11470)}), Value(0.5), TX(1435), Value(0.8)}; invoke(t195892, NM(1710), SITE(123041), t195893, uint32_t(4)); }); });
}
for (Walk t195894(listed({Value(45.0), Value(60.8)})); t195894.next();) { Value x_79661 = t195894.now();
{
(void)({ const Value t195895 = P14_79648; ({ const Value t195896[] = {({ const Value t195897[] = {x_79661, Value(58.4), Value(7.2)}; call(G.ell_3412, undefined, t195897, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195895, NM(343), SITE(123042), t195896, uint32_t(2)); }); });
(void)({ const Value t195898 = P14_79648; ({ const Value t195899[] = {({ const Value t195900[] = {x_79661, Value(58.4), Value(6.7)}; call(G.ell_3412, undefined, t195900, uint32_t(3)); }), TX(1434)}; invoke(t195898, NM(343), SITE(123043), t195899, uint32_t(2)); }); });
(void)({ const Value t195901 = P14_79648; ({ const Value t195902[] = {({ const Value t195903[] = {x_79661, Value(58.4), Value(6.7)}; call(G.ell_3412, undefined, t195903, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t195901, NM(1710), SITE(123044), t195902, uint32_t(4)); }); });
(void)({ const Value t195904 = P14_79648; ({ const Value t195905[] = {TX(318), ({ const Value t195906[] = {x_79661, Value(58.4), Value(6.0)}; call(G.ell_3412, undefined, t195906, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t195904, NM(383), SITE(123045), t195905, uint32_t(3)); }); });
(void)({ const Value t195907 = P14_79648; ({ const Value t195908[] = {({ const Value t195909[] = {x_79661, Value(58.4), Value(6.0)}; call(G.ell_3412, undefined, t195909, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1578), Value(0.26)}), listed({Value(0.5), TX(1435), Value(0.02)}), listed({Value(1.0), TX(1435), Value(0.26)})})}; invoke(t195907, NM(1711), SITE(123046), t195908, uint32_t(4)); }); });
{ double k_79662 = (-4.5);
for (; (k_79662 < 5.0); (void)(k_79662 = (k_79662 + 1.5))) {
(void)({ const Value t195911 = P14_79648; ({ const Value t195912[] = {glue({TX(2295), add(x_79661, Value(k_79662)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t195913 = k_79662; (t195913 * k_79662); }))))), TX(2296), add(x_79661, Value(k_79662)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t195914 = k_79662; (t195914 * k_79662); })))))}), Value(0.16), TX(2318), Value(0.55)}; invoke(t195911, NM(1710), SITE(123047), t195912, uint32_t(4)); }); });
} }
(void)({ const Value t195915 = P14_79648; ({ const Value t195916[] = {glue({TX(2295), Value((num(x_79661) - 5.8)), TX(11471), add(x_79661, Value(5.8)), TX(11472)}), Value(0.2), TX(2318), Value(0.5)}; invoke(t195915, NM(1710), SITE(123048), t195916, uint32_t(4)); }); });
}
}

(void)({ const Value t195917 = P14_79648; ({ const Value t195918[] = {f13494(1.06), TX(1434)}; invoke(t195917, NM(101), SITE(123049), t195918, uint32_t(2)); }); });
(void)({ const Value t195919 = P14_79648; ({ const Value t195920[] = {f13494(1.07), Value(0.3), TX(2299), Value(0.7)}; invoke(t195919, NM(330), SITE(123050), t195920, uint32_t(4)); }); });
(void)({ const Value t195921 = P14_79648; ({ const Value t195922[] = {f13494(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t195921, NM(101), SITE(123051), t195922, uint32_t(2)); }); });
{ double y_79664 = 53.6;
for (; (y_79664 < 64.0); (void)(y_79664 = (y_79664 + 1.85))) {
(void)({ const Value t195924 = P14_79648; ({ const Value t195925[] = {glue({TX(2295), Value(((-(y_79664 - 50.0)) * 0.62)), TX(25), Value(y_79664), TX(2296), Value(((y_79664 - 50.0) * 0.62)), TX(25), Value(y_79664)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t195924, NM(330), SITE(123052), t195925, uint32_t(4)); }); });
} }
(void)({ const Value t195926 = P14_79648; ({ const Value t195927[] = {({ const Value t195928[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3412, undefined, t195928, uint32_t(3)); }), TX(2336)}; invoke(t195926, NM(101), SITE(123053), t195927, uint32_t(2)); }); });
(void)({ const Value t195929 = P14_79648; ({ const Value t195930[] = {({ const Value t195931[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3412, undefined, t195931, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t195929, NM(101), SITE(123054), t195930, uint32_t(2)); }); });
(void)({ const Value t195932 = P14_79648; ({ const Value t195933[] = {TX(11473), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t195932, NM(330), SITE(123055), t195933, uint32_t(4)); }); });
Value U2_79656 = ({ const Value t195934[] = {TX(11474)}; call(G.sym_3410, undefined, t195934, uint32_t(1)); });
(void)({ const Value t195935 = P14_79648; ({ const Value t195936[] = {U2_79656, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t195935, NM(101), SITE(123056), t195936, uint32_t(2)); }); });
(void)({ const Value t195937 = P14_79648; ({ const Value t195938[] = {U2_79656, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.4), TX(1435), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t195937, NM(362), SITE(123057), t195938, uint32_t(4)); }); });
(void)({ const Value t195939 = P14_79648; ({ const Value t195940[] = {TX(11475), Value(0.6), TX(1435), Value(0.9)}; invoke(t195939, NM(330), SITE(123058), t195940, uint32_t(4)); }); });
(void)({ const Value t195941 = P14_79648; ({ const Value t195942[] = {TX(11476), Value(0.35), TX(2336), Value(0.5)}; invoke(t195941, NM(330), SITE(123059), t195942, uint32_t(4)); }); });
(void)({ const Value t195943 = P14_79648; ({ const Value t195944[] = {TX(11477), Value(0.9), TX(1435), Value(0.95)}; invoke(t195943, NM(330), SITE(123060), t195944, uint32_t(4)); }); });
(void)({ const Value t195945 = P14_79648; ({ const Value t195946[] = {TX(11478), Value(0.4), TX(2318), Value(0.8)}; invoke(t195945, NM(330), SITE(123061), t195946, uint32_t(4)); }); });
(void)({ const Value t195947 = P14_79648; ({ const Value t195948[] = {({ const Value t195949[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box6_3413, undefined, t195949, uint32_t(5)); }), TX(1435)}; invoke(t195947, NM(343), SITE(123062), t195948, uint32_t(2)); }); });
(void)({ const Value t195950 = P14_79648; ({ const Value t195951[] = {TX(1738), ({ const Value t195952[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box6_3413, undefined, t195952, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t195950, NM(383), SITE(123063), t195951, uint32_t(3)); }); });
{ double x_79665 = 54.6;
for (; (x_79665 < 69.0); (void)(x_79665 = (x_79665 + 1.4))) {
(void)({ const Value t195954 = P14_79648; ({ const Value t195955[] = {glue({TX(2295), Value(x_79665), TX(11479), Value(x_79665), TX(11480)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t195954, NM(1710), SITE(123064), t195955, uint32_t(4)); }); });
} }
(void)({ const Value t195956 = P14_79648; ({ const Value t195957[] = {TX(11481), TX(1435)}; invoke(t195956, NM(343), SITE(123065), t195957, uint32_t(2)); }); });
{ double y_79666 = 26.6;
for (; (y_79666 < 35.0); (void)(y_79666 = (y_79666 + 1.3))) {
(void)({ const Value t195959 = P14_79648; ({ const Value t195960[] = {glue({TX(11482), Value(y_79666), TX(11483), Value(y_79666)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t195959, NM(1710), SITE(123066), t195960, uint32_t(4)); }); });
} }
{ double x_79667 = 5.0;
for (; (x_79667 < 36.0); (void)(x_79667 = (x_79667 + 3.8))) {
(void)({ const Value t195962 = P14_79648; ({ const Value t195963[] = {glue({TX(2295), Value(x_79667), TX(11484), Value(x_79667), TX(11018)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t195962, NM(1710), SITE(123067), t195963, uint32_t(4)); }); });
} }
(void)({ const Value t195964 = P14_79648; ({ const Value t195965[] = {TX(11485), Value(0.4), TX(2318), Value(0.5)}; invoke(t195964, NM(330), SITE(123068), t195965, uint32_t(4)); }); });
(void)({ const Value t195966 = P14_79648; ({ const Value t195967[] = {TX(11486), Value(0.4), TX(2318), Value(0.6)}; invoke(t195966, NM(1710), SITE(123069), t195967, uint32_t(4)); }); });
(void)({ const Value t195968 = P14_79648; ({ const Value t195969[] = {U2_79656, Value(0.35), TX(2299), Value(0.8)}; invoke(t195968, NM(330), SITE(123070), t195969, uint32_t(4)); }); });
(void)({ const Value t195970 = P14_79648; ({ const Value t195971[] = {({ const Value t195972[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box6_3413, undefined, t195972, uint32_t(5)); }), TX(1435)}; invoke(t195970, NM(101), SITE(123071), t195971, uint32_t(2)); }); });
(void)({ const Value t195973 = P14_79648; ({ const Value t195974[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t195973, NM(676), SITE(123072), t195974, uint32_t(4)); }); });
(void)({ const Value t195975 = P14_79648; ({ const Value t195976[] = {({ const Value t195977[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3412, undefined, t195977, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t195975, NM(343), SITE(123073), t195976, uint32_t(2)); }); });
return undefined;
}
// dash 119855
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80320 = c[0]; 
Value T4_80321 = ({ const Value t201016[] = {P14_80320}; call(G.top_3511, undefined, t201016, uint32_t(1)); });
(void)({ const Value t201017 = P14_80320; ({ const Value t201018[] = {TX(12453), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201017, NM(101), SITE(124904), t201018, uint32_t(2)); }); });
(void)({ const Value t201019 = P14_80320; ({ const Value t201020[] = {TX(12454), T4_80321, Value(0.85)}; invoke(t201019, NM(101), SITE(124905), t201020, uint32_t(3)); }); });
(void)({ const Value t201021 = P14_80320; ({ const Value t201022[] = {TX(12455), Value(0.8), TX(1435), Value(1.0)}; invoke(t201021, NM(330), SITE(124906), t201022, uint32_t(4)); }); });
(void)({ const Value t201023 = P14_80320; ({ const Value t201024[] = {({ const Value t201025[] = {Value((-46.0)), Value(31.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3363, undefined, t201025, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201023, NM(101), SITE(124907), t201024, uint32_t(2)); }); });
(void)({ const Value t201026 = P14_80320; ({ const Value t201027[] = {TX(12456), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t201026, NM(101), SITE(124908), t201027, uint32_t(2)); }); });
Value A3_80322 = ({ const Value t201028[] = {TX(12457)}; call(G.shut_3360, undefined, t201028, uint32_t(1)); });
(void)({ const Value t201029 = P14_80320; ({ const Value t201030[] = {A3_80322, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t201029, NM(101), SITE(124909), t201030, uint32_t(2)); }); });
(void)({ const Value t201031 = P14_80320; ({ const Value t201032[] = {A3_80322, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.8), TX(1578), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t201031, NM(362), SITE(124910), t201032, uint32_t(4)); }); });
{ double x_80326 = (-108.0);
for (; (x_80326 < (-72.0)); (void)(x_80326 = (x_80326 + 5.0))) {
(void)({ const Value t201034 = P14_80320; ({ const Value t201035[] = {({ const Value t201036[] = {Value(x_80326), Value(((-42.6) + ((x_80326 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3362, undefined, t201036, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201034, NM(101), SITE(124911), t201035, uint32_t(2)); }); });
} }
Value Z5_80323 = ({ const Value t201037[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box5_3363, undefined, t201037, uint32_t(5)); });
(void)({ const Value t201038 = P14_80320; ({ const Value t201039[] = {Z5_80323, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t201038, NM(101), SITE(124912), t201039, uint32_t(2)); }); });
(void)({ const Value t201040 = P14_80320; ({ const Value t201041[] = {Z5_80323, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), TX(1578), Value(0.05)}), listed({Value(0.8), TX(1578), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.0)})})}; invoke(t201040, NM(362), SITE(124913), t201041, uint32_t(4)); }); });
(void)({ const Value t201042 = P14_80320; ({ const Value t201043[] = {({ const Value t201044[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box5_3363, undefined, t201044, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t201042, NM(101), SITE(124914), t201043, uint32_t(2)); }); });
for (Walk t201045(listed({Value((-90.0)), Value((-68.0))})); t201045.next();) { Value x_80327 = t201045.now();
(void)({ const Value t201046 = P14_80320; ({ const Value t201047[] = {({ const Value t201048[] = {x_80327, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box5_3363, undefined, t201048, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201046, NM(101), SITE(124915), t201047, uint32_t(2)); }); });
}
(void)({ const Value t201049 = P14_80320; ({ const Value t201050[] = {TX(12458), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t201049, NM(101), SITE(124916), t201050, uint32_t(2)); }); });
Value H5_80324 = ({ const Value t201051[] = {TX(12459)}; call(G.shut_3360, undefined, t201051, uint32_t(1)); });
(void)({ const Value t201052 = P14_80320; ({ const Value t201053[] = {H5_80324, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t201052, NM(101), SITE(124917), t201053, uint32_t(2)); }); });
(void)({ const Value t201054 = P14_80320; ({ const Value t201055[] = {H5_80324, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t201054, NM(362), SITE(124918), t201055, uint32_t(4)); }); });
(void)({ const Value t201056 = P14_80320; ({ const Value t201057[] = {({ const Value t201058[] = {TX(12460)}; call(G.run4_3361, undefined, t201058, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t201056, NM(330), SITE(124919), t201057, uint32_t(4)); }); });
Value R3_80325 = ({ const Value t201059[] = {TX(12461)}; call(G.shut_3360, undefined, t201059, uint32_t(1)); });
(void)({ const Value t201060 = P14_80320; ({ const Value t201061[] = {R3_80325, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t201060, NM(101), SITE(124920), t201061, uint32_t(2)); }); });
(void)({ const Value t201062 = P14_80320; ({ const Value t201063[] = {R3_80325, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t201062, NM(362), SITE(124921), t201063, uint32_t(4)); }); });
(void)({ const Value t201064[] = {P14_80320, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3513, undefined, t201064, uint32_t(5)); });
(void)({ const Value t201065[] = {P14_80320, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3513, undefined, t201065, uint32_t(5)); });
(void)({ const Value t201066[] = {P14_80320, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3513, undefined, t201066, uint32_t(5)); });
(void)({ const Value t201067[] = {P14_80320, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201067, uint32_t(5)); });
(void)({ const Value t201068[] = {P14_80320, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201068, uint32_t(5)); });
(void)({ const Value t201069[] = {P14_80320, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201069, uint32_t(5)); });
(void)({ const Value t201070 = P14_80320; ({ const Value t201071[] = {({ const Value t201072[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3362, undefined, t201072, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t201070, NM(101), SITE(124922), t201071, uint32_t(2)); }); });
(void)({ const Value t201073 = P14_80320; ({ const Value t201074[] = {({ const Value t201075[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3362, undefined, t201075, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201073, NM(362), SITE(124923), t201074, uint32_t(4)); }); });
(void)({ const Value t201076 = P14_80320; ({ const Value t201077[] = {({ const Value t201078[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3362, undefined, t201078, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t201076, NM(101), SITE(124924), t201077, uint32_t(2)); }); });
(void)({ const Value t201079 = P14_80320; ({ const Value t201080[] = {({ const Value t201081[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3362, undefined, t201081, uint32_t(3)); }), TX(1435)}; invoke(t201079, NM(101), SITE(124925), t201080, uint32_t(2)); }); });
(void)({ const Value t201082 = P14_80320; ({ const Value t201083[] = {({ const Value t201084[] = {TX(12462)}; call(G.shut_3360, undefined, t201084, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t201082, NM(101), SITE(124926), t201083, uint32_t(2)); }); });
for (Walk t201085(listed({Value((-60.0)), Value((-56.4))})); t201085.next();) { Value x_80328 = t201085.now();
(void)({ const Value t201086[] = {P14_80320, x_80328, Value((-33.6))}; call(G.flick2_3514, undefined, t201086, uint32_t(3)); });
}
(void)({ const Value t201087[] = {P14_80320, Value((-24.6)), Value((-36.6))}; call(G.flick2_3514, undefined, t201087, uint32_t(3)); });
(void)({ const Value t201088[] = {P14_80320, Value((-20.6)), Value((-36.8))}; call(G.flick2_3514, undefined, t201088, uint32_t(3)); });
for (Walk t201089(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t201089.next();) { const Value t201090 = listOf(t201089.now()); Value x_80329 = element(t201090, 0.0); Value y_80330 = element(t201090, 1.0); Value w_80331 = element(t201090, 2.0);
{
(void)({ const Value t201091 = P14_80320; ({ const Value t201092[] = {({ const Value t201093[] = {Value((num(x_80329) - (num(w_80331) / 2.0))), Value((num(y_80330) - 0.6)), w_80331, Value(1.2), Value(0.2)}; call(G.box5_3363, undefined, t201093, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t201091, NM(101), SITE(124927), t201092, uint32_t(2)); }); });
(void)({ const Value t201094 = P14_80320; ({ const Value t201095[] = {glue({TX(2295), Value(((num(x_80329) - (num(w_80331) / 2.0)) + 0.8)), TX(25), y_80330, TX(8446), Value((num(add(x_80329, Value((num(w_80331) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t201094, NM(330), SITE(124928), t201095, uint32_t(4)); }); });
}
}
(void)({ const Value t201096[] = {P14_80320, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3512, undefined, t201096, uint32_t(2)); });
(void)({ const Value t201097 = P14_80320; ({ const Value t201098[] = {({ const Value t201099[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3362, undefined, t201099, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t201097, NM(101), SITE(124929), t201098, uint32_t(2)); }); });
(void)({ const Value t201100 = P14_80320; ({ const Value t201101[] = {({ const Value t201102[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3362, undefined, t201102, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t201100, NM(362), SITE(124930), t201101, uint32_t(4)); }); });
(void)({ const Value t201103 = P14_80320; ({ const Value t201104[] = {({ const Value t201105[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3362, undefined, t201105, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201103, NM(101), SITE(124931), t201104, uint32_t(2)); }); });
(void)({ const Value t201106 = P14_80320; ({ const Value t201107[] = {TX(12463), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t201106, NM(330), SITE(124932), t201107, uint32_t(3)); }); });
(void)({ const Value t201108 = P14_80320; ({ const Value t201109[] = {TX(12464), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t201108, NM(330), SITE(124933), t201109, uint32_t(4)); }); });
(void)({ const Value t201110 = P14_80320; ({ const Value t201111[] = {TX(12465), Value(0.5), TX(1578), Value(0.3)}; invoke(t201110, NM(330), SITE(124934), t201111, uint32_t(4)); }); });
(void)({ const Value t201112 = P14_80320; ({ const Value t201113[] = {({ const Value t201114[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3362, undefined, t201114, uint32_t(3)); }), TX(1435)}; invoke(t201112, NM(101), SITE(124935), t201113, uint32_t(2)); }); });
(void)({ const Value t201115 = P14_80320; ({ const Value t201116[] = {({ const Value t201117[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3362, undefined, t201117, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t201115, NM(362), SITE(124936), t201116, uint32_t(4)); }); });
(void)({ const Value t201118 = P14_80320; ({ const Value t201119[] = {TX(12466), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t201118, NM(330), SITE(124937), t201119, uint32_t(3)); }); });
return undefined;
}
// mips 120983
Value w13682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80888 = c[0]; 
(void)({ const Value t202882 = self; ({ const Value t202883[] = {TX(12611), get(t_80888, NM(1), SITE(125411))}; invoke(t202882, NM(944), SITE(125412), t202883, uint32_t(2)); }); });
return undefined;
}
// function 121112
Value w13696(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80932 = c[0]; 
return Value((!truthy(({ const Value t203064 = get(i_80932, NM(1606), SITE(125655)); !truthy(t203064) ? t203064 : Value(!truthy(get(i_80932, NM(834), SITE(125656)))); })) && ({ Value t203065 = get(i_80932, NM(300), SITE(125657)); less(t203065, Value((num(get(get(self, NM(659), SITE(125658)), NM(283), SITE(125659))) - 55.0)), 1); })));
}
// function 121122
Value w13698(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_80931 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_80927 = c.fn->held_()[1]; const Value k_80928 = c.fn->held_()[2];  Value i_80934 = c[0]; Value n3_80935 = c[1]; 
Value mine4_80936 = ({ const Value t203067 = ({ const Value t203066 = get(i_80934, NM(559), SITE(125663)); truthy(t203066) ? t203066 : get(i_80934, NM(361), SITE(125664)); }); truthy(t203067) ? t203067 : Value(0.0); });
if (truthy(({ const Value t203070 = get(i_80934, NM(834), SITE(125665)); !truthy(t203070) ? t203070 : Value(!equal(({ const Value t203068 = get(e_80931->v, NM(555), SITE(125666)); ({ const Value t203069[] = {n3_80935}; invoke(t203068, NM(325), SITE(125667), t203069, uint32_t(1)); }); }), mine4_80936)); }))) {
{
(void)({ const Value t203071 = get(e_80931->v, NM(555), SITE(125668)); ({ const Value t203072[] = {n3_80935, mine4_80936}; invoke(t203071, NM(328), SITE(125669), t203072, uint32_t(2)); }); });
(void)({ const Value t203073 = self; ({ const Value t203074[] = {TX(12619), get(self, NM(2330), SITE(125670)), map_80927, k_80928, n3_80935, (truthy(({ const Value t203081 = get(i_80934, NM(361), SITE(125684)); truthy(t203081) ? t203081 : get(i_80934, NM(559), SITE(125685)); })) ? made(SHAPE(1924), {f13695(get(i_80934, NM(361), SITE(125671))), f13695(get(i_80934, NM(1013), SITE(125672))), f13695(({ Value t203076; t203076 = ({ const Value t203077 = get(i_80934, NM(1599), SITE(125673)); if (t203077.none()) goto L203075; get(t203077, NM(89), SITE(125674)); }); L203075: t203076; })), f13695(get(i_80934, NM(559), SITE(125675))), f13695(get(i_80934, NM(379), SITE(125676))), get(i_80934, NM(2880), SITE(125677)), get(i_80934, NM(300), SITE(125678)), ({ Value t203079; t203079 = ({ const Value t203080 = get(i_80934, NM(1599), SITE(125679)); if (t203080.none()) goto L203078; get(t203080, NM(351), SITE(125680)); }); L203078: t203079; })}) : (truthy(get(i_80934, NM(766), SITE(125683))) ? made(SHAPE(1925), {get(i_80934, NM(766), SITE(125681)), get(i_80934, NM(300), SITE(125682))}) : null))}; invoke(t203073, NM(944), SITE(125686), t203074, uint32_t(6)); }); });
}
}
return undefined;
}
// function 121718
Value w13753(const Call& c) { (void)c;   const Value was_81190 = c.fn->held_()[0]; const Value i_81188 = c.fn->held_()[1]; const Value v_81189 = c.fn->held_()[2];  Value q2_81193 = c[0]; Value n3_81194 = c[1]; 
return ({ const Value t204061 = global(NM(2), SITE(126626)); ({ const Value t204062[] = {({ const Value t204063 = element(was_81190, n3_81194); truthy(t204063) ? t204063 : Value(object()); }), element(q2_81193, 3.0), made(SHAPE(1943), {Value(({ Value t204065 = ({ Value t204064 = get(i_81188, NM(300), SITE(126627)); add(t204064, element(q2_81193, 1.0)); }); (num(t204065) - num(get(v_81189, NM(283), SITE(126628)))); })), get(v_81189, NM(301), SITE(126629)), add(Value((num(get(v_81189, NM(302), SITE(126630))) * 8.0)), n3_81194), Value(0.0), ({ const Value t204066 = get(element(q2_81193, 3.0), NM(829), SITE(126631)); truthy(t204066) ? t204066 : Value(1.0); })})}; invoke(t204061, NM(542), SITE(126632), t204062, uint32_t(3)); }); });
}
// function 121836
Value w13769(const Call& c) { (void)c;   const double day17_81300 = num(c.fn->held_()[0]);  Value v_81313 = c[0]; 
return Value((num(v_81313) * day17_81300));
}
// stamp 121989
Value w13784(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_81392 = c[0]; 
(void)({ const Value t204457 = ({ const Value t204456[] = {get(self, NM(32), SITE(126980))}; call(G.heavenOf_1281, undefined, t204456, uint32_t(1)); }); ({ const Value t204458[] = {K_81392}; invoke(t204457, NM(1201), SITE(126981), t204458, uint32_t(1)); }); });
return K_81392;
}
// function 123225
Value w13912(const Call& c) { (void)c;     Value c2_82071 = c[0]; 
return Value(!truthy(get(c2_82071, NM(650), SITE(128570))));
}
// function 123309
Value w13927(const Call& c) { (void)c;     Value c2_82133 = c[0]; 
return Value(equal(get(c2_82133, NM(88), SITE(128695)), TX(4722)));
}
// door 124039
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82672 = c[0]; 
(void)({ const Value t207565 = D9_82672; ({ const Value t207566[] = {({ const Value t207567 = D9_82672; ({ const Value t207568[] = {Value(0.0), Value(60.0)}; invoke(t207567, NM(1183), SITE(129642), t207568, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.74)}), listed({Value(0.6), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.04)})})}; invoke(t207565, NM(362), SITE(129643), t207566, uint32_t(2)); }); });
(void)({ const Value t207569 = D9_82672; ({ const Value t207570[] = {TX(12756), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207569, NM(101), SITE(129644), t207570, uint32_t(2)); }); });
(void)({ const Value t207571 = D9_82672; ({ const Value t207572[] = {TX(12757), Value(0.4), TX(1435), Value(0.7)}; invoke(t207571, NM(330), SITE(129645), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = D9_82672; ({ const Value t207574[] = {({ const Value t207575 = D9_82672; ({ const Value t207576[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t207575, NM(259), SITE(129646), t207576, uint32_t(5)); }); }), TX(1435)}; invoke(t207573, NM(101), SITE(129647), t207574, uint32_t(2)); }); });
(void)({ const Value t207577 = D9_82672; ({ const Value t207578[] = {({ const Value t207579 = D9_82672; ({ const Value t207580[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t207579, NM(259), SITE(129648), t207580, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t207577, NM(101), SITE(129649), t207578, uint32_t(4)); }); });
Value I2_82673 = TX(12758);
(void)({ const Value t207581 = D9_82672; ({ const Value t207582[] = {I2_82673, Value(0.4), TX(1435), Value(0.6)}; invoke(t207581, NM(450), SITE(129650), t207582, uint32_t(4)); }); });
(void)({ const Value t207583 = D9_82672; ({ const Value t207584[] = {I2_82673, listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.08)})})}; invoke(t207583, NM(362), SITE(129651), t207584, uint32_t(2)); }); });
(void)({ const Value t207585 = D9_82672; ({ const Value t207586[] = {TX(12759), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t207585, NM(101), SITE(129652), t207586, uint32_t(4)); }); });
(void)({ const Value t207587 = D9_82672; ({ const Value t207588[] = {TX(12760), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t207587, NM(330), SITE(129653), t207588, uint32_t(5)); }); });
(void)({ const Value t207589 = D9_82672; ({ const Value t207590[] = {TX(12761), Value(0.5), TX(1435), Value(0.6)}; invoke(t207589, NM(330), SITE(129654), t207590, uint32_t(4)); }); });
(void)({ const Value t207591[] = {D9_82672, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3639, undefined, t207591, uint32_t(5)); });
return undefined;
}
// door 124209
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82702 = c[0]; 
(void)({ const Value t207779 = D9_82702; ({ const Value t207780[] = {TX(12787), Value(0.5), TX(1435), Value(0.7)}; invoke(t207779, NM(330), SITE(129744), t207780, uint32_t(4)); }); });
Value I2_82703 = TX(12788);
(void)({ const Value t207781 = D9_82702; ({ const Value t207782[] = {I2_82703, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t207781, NM(101), SITE(129745), t207782, uint32_t(2)); }); });
(void)({ const Value t207783 = D9_82702; ({ const Value t207784[] = {I2_82703, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t207783, NM(362), SITE(129746), t207784, uint32_t(2)); }); });
(void)({ const Value t207785 = D9_82702; ({ const Value t207786[] = {I2_82703, Value(0.4), TX(1435), Value(0.7)}; invoke(t207785, NM(450), SITE(129747), t207786, uint32_t(4)); }); });
(void)({ const Value t207787[] = {D9_82702, Value(5.0), Value(10.0)}; call(G.opener_3644, undefined, t207787, uint32_t(3)); });
(void)({ const Value t207788 = D9_82702; ({ const Value t207789[] = {TX(12789), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t207788, NM(101), SITE(129748), t207789, uint32_t(4)); }); });
(void)({ const Value t207790 = D9_82702; ({ const Value t207791[] = {TX(12790), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207790, NM(330), SITE(129749), t207791, uint32_t(5)); }); });
(void)({ const Value t207792 = D9_82702; ({ const Value t207793[] = {({ const Value t207794 = D9_82702; ({ const Value t207795[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t207794, NM(259), SITE(129750), t207795, uint32_t(5)); }); }), TX(1435), Value(0.8), Value(5.4)}; invoke(t207792, NM(101), SITE(129751), t207793, uint32_t(4)); }); });
(void)({ const Value t207796[] = {D9_82702, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3643, undefined, t207796, uint32_t(4)); });
return undefined;
}
// wall3 125374
Value w14102(const Call& c) { (void)c;     Value D9_82924 = c[0]; Value q2_82925 = c[1]; Value P14_82926 = c[2]; Value far6_82927 = c[3]; 
Value m3_82928 = (truthy(far6_82927) ? ({ const Value t209211 = get(q2_82925, NM(3144), SITE(130416)); !t209211.none() ? t209211 : get(q2_82925, NM(1076), SITE(130417)); }) : get(q2_82925, NM(1076), SITE(130418))); Value sail_82929 = (truthy(far6_82927) ? ({ const Value t209212 = get(q2_82925, NM(3145), SITE(130419)); !t209212.none() ? t209212 : get(q2_82925, NM(3146), SITE(130420)); }) : get(q2_82925, NM(3146), SITE(130421))); Value post2_82930 = (truthy(far6_82927) ? ({ const Value t209213 = get(q2_82925, NM(3147), SITE(130422)); !t209213.none() ? t209213 : get(q2_82925, NM(858), SITE(130423)); }) : get(q2_82925, NM(858), SITE(130424)));
if (truthy(get(q2_82925, NM(136), SITE(130425)))) {
return ({ const Value t209214 = q2_82925; ({ const Value t209215[] = {D9_82924, P14_82926, far6_82927}; invoke(t209214, NM(835), SITE(130426), t209215, uint32_t(3)); }); });
}
(void)({ Value t209217; t209217 = ({ const Value t209218 = q2_82925; const Value t209219 = get(t209218, NM(1286), SITE(130427)); if (t209219.none()) goto L209216; ({ const Value t209220[] = {D9_82924, P14_82926, far6_82927}; call(t209219, t209218, t209220, uint32_t(3)); }); }); L209216: t209217; });
if (truthy(m3_82928)) {
(void)({ const Value t209221 = D9_82924; ({ const Value t209222[] = {m3_82928}; invoke(t209221, NM(1076), SITE(130428), t209222, uint32_t(1)); }); });
}
(void)({ const Value t209223 = D9_82924; ({ const Value t209224[] = {get(q2_82925, NM(368), SITE(130429))}; invoke(t209223, NM(479), SITE(130430), t209224, uint32_t(1)); }); });
Value c2_82931 = get(P14_82926, NM(127), SITE(130431));
(void)({ const Value t209225 = c2_82931; invoke(t209225, NM(54), SITE(130432), nullptr, uint32_t(0)); });
(void)({ const Value t209226 = c2_82931; ({ const Value t209227[] = {({ const Value t209228[] = {get(D9_82924, NM(1725), SITE(130433))}; construct(global(NM(485), SITE(130434)), t209228, uint32_t(1)); })}; invoke(t209226, NM(414), SITE(130435), t209227, uint32_t(1)); }); });
if (truthy(get(q2_82925, NM(652), SITE(130436)))) {
(void)({ const Value t209229 = D9_82924; ({ Arr* t209230 = array(1); spread(t209230, get(q2_82925, NM(652), SITE(130437))); const Value t209230r = invoke(t209229, NM(652), SITE(130438), t209230->a, uint32_t(t209230->n)); keep(t209230); t209230r; }); });
}
(void)({ Value t209232; t209232 = ({ const Value t209233 = q2_82925; const Value t209234 = get(t209233, NM(835), SITE(130439)); if (t209234.none()) goto L209231; ({ const Value t209235[] = {D9_82924, P14_82926, far6_82927}; call(t209234, t209233, t209235, uint32_t(3)); }); }); L209231: t209232; });
(void)({ const Value t209236 = P14_82926; ({ const Value t209237[] = {get(D9_82924, NM(1725), SITE(130440)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1435), Value(1.0)}), listed({Value(0.45), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t209236, NM(362), SITE(130441), t209237, uint32_t(4)); }); });
(void)({ const Value t209238 = c2_82931; invoke(t209238, NM(61), SITE(130442), nullptr, uint32_t(0)); });
(void)({ const Value t209239 = D9_82924; ({ const Value t209240[] = {get(q2_82925, NM(3148), SITE(130443))}; invoke(t209239, NM(3148), SITE(130444), t209240, uint32_t(1)); }); });
(void)({ const Value t209241 = D9_82924; ({ const Value t209242[] = {get(q2_82925, NM(425), SITE(130445))}; invoke(t209241, NM(425), SITE(130446), t209242, uint32_t(1)); }); });
if (truthy(get(D9_82924, NM(136), SITE(130447)))) {
return ({ Value t209244; t209244 = ({ const Value t209245 = q2_82925; const Value t209246 = get(t209245, NM(1298), SITE(130448)); if (t209246.none()) goto L209243; ({ const Value t209247[] = {D9_82924, P14_82926, far6_82927}; call(t209246, t209245, t209247, uint32_t(3)); }); }); L209243: t209244; });
}
if (truthy(post2_82930)) {
(void)({ const Value t209248 = D9_82924; ({ Arr* t209249 = array(1); spread(t209249, post2_82930); const Value t209249r = invoke(t209248, NM(858), SITE(130449), t209249->a, uint32_t(t209249->n)); keep(t209249); t209249r; }); });
}
(void)({ const Value t209250 = D9_82924; invoke(t209250, NM(3142), SITE(130450), nullptr, uint32_t(0)); });
if (truthy(sail_82929)) {
(void)({ const Value t209251 = D9_82924; ({ Arr* t209252 = array(1); spread(t209252, sail_82929); const Value t209252r = invoke(t209251, NM(3146), SITE(130451), t209252->a, uint32_t(t209252->n)); keep(t209252); t209252r; }); });
}
(void)({ Value t209254; t209254 = ({ const Value t209255 = q2_82925; const Value t209256 = get(t209255, NM(1298), SITE(130452)); if (t209256.none()) goto L209253; ({ const Value t209257[] = {D9_82924, P14_82926, far6_82927}; call(t209256, t209255, t209257, uint32_t(3)); }); }); L209253: t209254; });
return undefined;
}
// constructor 125459
Value w14110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t209294[] = {call(G.sheet6_3661, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t209294, uint32_t(1), fresh); });
(void)({ Value t209296 = get(self, NM(283), SITE(130477)); ({ const Value t209295 = Value(function(w14111, "", 0, {}, 2)); set(t209296, NM(2399), t209295, SITE(130478)); t209295; }); });
return self;
}
// turbo 126049
Value w14230(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_3725;
}
// function 127090
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83580 = c[0]; 
(void)({ const Value t210904 = p3_83580; ({ const Value t210905[] = {TX(13169), TX(13170), G.INK6_3767, Value(0.012)}; invoke(t210904, NM(285), SITE(131576), t210905, uint32_t(4)); }); });
for (Walk t210906(listed({Value((-0.3)), Value(0.3)})); t210906.next();) { Value a2_83581 = t210906.now();
(void)({ const Value t210907 = p3_83580; ({ const Value t210908[] = {listed({listed({a2_83581, Value((-0.02))}), listed({a2_83581, Value(0.085)})}), TX(2441), Value(0.012)}; invoke(t210907, NM(330), SITE(131577), t210908, uint32_t(3)); }); });
}
return undefined;
}
// kneel 127691
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value o_83861 = c[0]; Value u_83862 = c[1]; 
(void)({ const Value t211418[] = {o_83861, Value(0.5), Value(16.0), Value(24.0), TX(13225), TX(318)}; call(G.pose2_3839, undefined, t211418, uint32_t(6)); });
(void)({ const double t211419 = 0.28; put(o_83861, Value(3.0), Value(t211419)); t211419; });
(void)({ const double t211420 = (-0.3); put(o_83861, Value(6.0), Value(t211420)); t211420; });
(void)({ const double t211421 = 0.165; put(o_83861, Value(7.0), Value(t211421)); t211421; });
(void)({ const double t211422 = ((-62.0) * G.D5_3799); put(o_83861, Value(8.0), Value(t211422)); t211422; });
(void)({ const Value t211423 = o_83861; const Value t211424 = Value(11.0); const Value t211425 = element(t211423, t211424); const Value t211426 = add(t211425, Value((0.05 * std::sin((num(u_83862) * 2.2))))); put(t211423, t211424, t211426); t211426; });
return undefined;
}
// function 129745
Value w14557(const Call& c) { (void)c;   const Value x_84689 = c.fn->held_()[0]; const Value P14_84697 = c.fn->held_()[1]; const Value k_84692 = c.fn->held_()[2]; const Value hx7_84702 = c.fn->held_()[3]; const double C1_84700 = num(c.fn->held_()[4]); const double S110_84701 = num(c.fn->held_()[5]); const double hy2_84703 = num(c.fn->held_()[6]);  Value p_84718 = c[0]; 
return ({ const Value t214227 = x_84689; ({ Arr* t214228 = array(1); spread(t214228, f14554(p_84718, 0.012, P14_84697, k_84692, hx7_84702, C1_84700, S110_84701, hy2_84703)); const Value t214228r = invoke(t214227, NM(62), SITE(134187), t214228->a, uint32_t(t214228->n)); keep(t214228); t214228r; }); });
}
// car 130120
Value w14585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84878 = c[0]; 
if (truthy(({ const Value t214735 = ({ const Value t214733 = get(self, NM(127), SITE(134593)); !truthy(t214733) ? t214733 : Value(({ Value t214732 = get(c2_84878, NM(1), SITE(134594)); !equal(t214732, ({ 0.0; undefined; })); })); }); !truthy(t214735) ? t214735 : Value(({ Value t214734 = get(get(self, NM(127), SITE(134595)), NM(1), SITE(134596)); equal(t214734, get(c2_84878, NM(1), SITE(134597))); })); }))) {
return undefined;
}
(void)({ const Value t214736 = c2_84878; set(self, NM(127), t214736, SITE(134598)); t214736; });
(void)({ const Value t214738 = ({ const Value t214737[] = {get(c2_84878, NM(999), SITE(134599))}; call(G.hex10_3889, undefined, t214737, uint32_t(1)); }); set(self, NM(393), t214738, SITE(134600)); t214738; });
return undefined;
}
// waits 130859
Value w14633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1993), SITE(135529)))) {
return made(SHAPE(2022), {get(self, NM(1993), SITE(135530))});
}
if ((!truthy(({ const Value t215765 = self; invoke(t215765, NM(1384), SITE(135531), nullptr, uint32_t(0)); })) && less(get(self, NM(88), SITE(135532)), Value(0.0), 2))) {
return null;
}
Value A3_85328 = get(self, NM(1361), SITE(135533));
if (truthy(({ const Value t215768 = ({ const Value t215767 = ({ const Value t215766 = A3_85328; !truthy(t215766) ? t215766 : Value(less(get(self, NM(88), SITE(135534)), Value(1.0), 3)); }); !truthy(t215767) ? t215767 : get(self, NM(1878), SITE(135535)); }); !truthy(t215768) ? t215768 : get(get(A3_85328, NM(956), SITE(135536)), NM(824), SITE(135537)); }))) {
return made(SHAPE(420), {Value(1.0)});
}
if (!truthy(({ const Value t215769 = self; invoke(t215769, NM(1384), SITE(135538), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1929), {({ const Value t215770[] = {A3_85328, ({ const Value t215771 = get(self, NM(3262), SITE(135539)); truthy(t215771) ? t215771 : Value(0.0); }), get(self, NM(341), SITE(135540))}; call(G.parts_22, undefined, t215770, uint32_t(3)); })});
}
// down 130905
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2155), SITE(135602)))) {
{
(void)({ const Value t215818 = get(self, NM(2155), SITE(135603)); invoke(t215818, NM(2240), SITE(135604), nullptr, uint32_t(0)); });
(void)({ const Value t215819 = null; set(self, NM(2155), t215819, SITE(135605)); t215819; });
}
}
if (truthy(get(self, NM(277), SITE(135606)))) {
{
(void)({ const Value t215820 = TX(26); set(get(get(self, NM(277), SITE(135607)), NM(46), SITE(135608)), NM(3266), t215820, SITE(135609)); t215820; });
(void)({ const Value t215821 = null; set(self, NM(277), t215821, SITE(135610)); t215821; });
}
}
return undefined;
}
// side7 131422
Value f14679(Value n3_85585) { 
return ({ Value t216702; t216702 = ({ const Value t216705 = ({ const Value t216703 = global(NM(30), SITE(136595)); ({ const Value t216704[] = {n3_85585}; invoke(t216703, NM(2232), SITE(136596), t216704, uint32_t(1)); }); }); if (t216705.none()) goto L216701; invoke(t216705, NM(36), SITE(136597), nullptr, uint32_t(0)); }); L216701: t216702; });
}
// function 131435
Value w14682(const Call& c) { (void)c;   const Value FIN_85590 = c.fn->held_()[0];  Value s2_85602 = c[0]; 
return Value(({ Value t216758 = element(s2_85602, 1.0); less(t216758, add(FIN_85590, Value(0.1)), 2); }));
}
// copy 131573
Value w14721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t216898 = global(NM(2312), SITE(136758)); ({ const Value t216899[] = {made(SHAPE(2054), {TX(13317), Value(1.0), get(get(self, NM(916), SITE(136759)), NM(18), SITE(136760)), ({ const Value t216900 = global(NM(2), SITE(136761)); ({ const Value t216901[] = {({ const Value t216903 = ({ const Value t216902[] = {get(G.D7_3927, NM(916), SITE(136762))}; call(G.keys2_3925, undefined, t216902, uint32_t(1)); }); ({ const Value t216904[] = {Value(function(w14722, "", 1, {}, 2))}; invoke(t216903, NM(41), SITE(136763), t216904, uint32_t(1)); }); })}; invoke(t216900, NM(1062), SITE(136764), t216901, uint32_t(1)); }); })})}; invoke(t216898, NM(2313), SITE(136765), t216899, uint32_t(1)); }); });
}
// function 131819
Value w14747(const Call& c) { (void)c;   Box* id_85696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_85713 = c.fn->held_()[1];  Value e_85736 = c[0]; 
if (({ Value t217080 = get(e_85736, NM(2220), SITE(136946)); equal(t217080, id_85696->v); })) {
(void)({ const Value t217081[] = {Value(false)}; call(end_85713, undefined, t217081, uint32_t(1)); });
}
return undefined;
}
// function 131855
Value w14758(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_85767 = c.fn->held_()[0]; Box* was_85768 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_85769 = ({ Value t217242 = add(get(t2_85767, NM(3271), SITE(137116)), TX(1977)); add(t217242, get(t2_85767, NM(3311), SITE(137117))); });
if (truthy(({ const bool t217243 = !equal(now3_85769, was_85768->v); !t217243 ? Value(t217243) : get(t2_85767, NM(3271), SITE(137118)); }))) {
{
(void)(was_85768->v = now3_85769);
(void)({ const Value t217244 = self; invoke(t217244, NM(301), SITE(137119), nullptr, uint32_t(0)); });
(void)({ Value t217246; t217246 = ({ const Value t217249 = ({ const Value t217247 = get(self, NM(303), SITE(137120)); ({ const Value t217248[] = {TX(13340)}; invoke(t217247, NM(2232), SITE(137121), t217248, uint32_t(1)); }); }); if (t217249.none()) goto L217245; ({ const Value t217250[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217249, NM(3308), SITE(137122), t217250, uint32_t(1)); }); }); L217245: t217246; });
}
}
return undefined;
}
// function 131943
Value w14768(const Call& c) { (void)c;   const Value done2_85786 = c.fn->held_()[0];   
return ({ const Value t217338[] = {Value(true)}; call(done2_85786, undefined, t217338, uint32_t(1)); });
}
// function 133265
Value w14945(const Call& c) { (void)c;     Value e_86242 = c[0]; 
return Value((({ double t219410 = ({ Value t219407 = ({ Value t219404 = ({ const Value t219400 = e_86242; ({ const Value t219401[] = {TX(253)}; invoke(t219400, NM(6), SITE(139066), t219401, uint32_t(1)); }); }); add(t219404, Value((0.4 * num(({ const Value t219402 = e_86242; ({ const Value t219403[] = {Value(600.0)}; invoke(t219402, NM(346), SITE(139067), t219403, uint32_t(1)); }); }))))); }); (num(t219407) * num(({ const Value t219405 = e_86242; ({ const Value t219406[] = {Value((-1.0)), Value(4.0)}; invoke(t219405, NM(493), SITE(139068), t219406, uint32_t(2)); }); }))); }); (t219410 * num(add(Value(0.35), ({ const Value t219408 = e_86242; ({ const Value t219409[] = {Value(45.0), Value(215.0)}; invoke(t219408, NM(510), SITE(139069), t219409, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133279
Value w14957(const Call& c) { (void)c;     Value e_86254 = c[0]; 
return Value((({ Value t219492 = ({ const Value t219488 = e_86254; ({ const Value t219489[] = {TX(2136), TX(13503), TX(253)}; invoke(t219488, NM(6), SITE(139109), t219489, uint32_t(3)); }); }); (num(t219492) * num(({ const Value t219490 = e_86254; ({ const Value t219491[] = {Value((-1.0)), Value(4.0)}; invoke(t219490, NM(493), SITE(139110), t219491, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133295
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value e_86269 = c[0]; 
return Value(({ Value t219582 = ({ const Value t219580[] = {e_86269, TX(314), TX(2013), TX(13511), TX(7451)}; call(G.at9_3969, undefined, t219580, uint32_t(5)); }); (num(t219582) * num(({ Value t219581 = get(e_86269, NM(437), SITE(139149)); add(t219581, Value((0.3 * num(get(e_86269, NM(3414), SITE(139150)))))); }))); }));
}
// function 133313
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value e_86286 = c[0]; 
return Value((({ Value t219683 = ({ const Value t219680[] = {e_86286, TX(13508), TX(2013), TX(7451), TX(314)}; call(G.at9_3969, undefined, t219680, uint32_t(5)); }); (num(t219683) * num(({ const Value t219681 = e_86286; ({ const Value t219682[] = {Value((-3.0)), Value(2.0)}; invoke(t219681, NM(493), SITE(139201), t219682, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133367
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value e_86335 = c[0]; 
return Value((({ double t220074 = ({ double t220071 = ({ Value t220068 = ({ Value t220067 = ({ const Value t220064 = e_86335; ({ const Value t220065[] = {Value(2200.0)}; invoke(t220064, NM(346), SITE(139368), t220065, uint32_t(1)); }); }); add(t220067, Value((0.3 * num(({ const Value t220066[] = {e_86335, TX(2016), TX(2017)}; call(G.at9_3969, undefined, t220066, uint32_t(3)); }))))); }); (num(t220068) * ((!equal(get(e_86335, NM(287), SITE(139369)), TX(11)) && equal(get(e_86335, NM(1789), SITE(139370)), Value(0.0))) ? 0.0 : 1.0)); }); (t220071 * num(({ const Value t220069 = e_86335; ({ const Value t220070[] = {Value(4.0), Value(10.0)}; invoke(t220069, NM(493), SITE(139371), t220070, uint32_t(2)); }); }))); }); (t220074 * num(({ const Value t220072 = e_86335; ({ const Value t220073[] = {Value(265.0), Value(112.0)}; invoke(t220072, NM(510), SITE(139372), t220073, uint32_t(2)); }); }))); }) * 0.35));
}
// warm13 133422
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value e_86391 = c[0]; 
return ({ const Value t220427[] = {get(e_86391, NM(294), SITE(139547)), Value(25.0), Value(30.0)}; call(G.up3_3967, undefined, t220427, uint32_t(3)); });
}
// function 133451
Value w15111(const Call& c) { (void)c;     Value e_86411 = c[0]; 
return ({ const Value t220454 = e_86411; ({ const Value t220455[] = {Value(285.0), Value(110.0)}; invoke(t220454, NM(510), SITE(139560), t220455, uint32_t(2)); }); });
}
// function 135757
Value w15506(const Call& c) { (void)c;   const Value past_87521 = c.fn->held_()[0]; const double keep4_87522 = num(c.fn->held_()[1]);  Value c2_87534 = c[0]; 
return Value(!truthy(({ const Value t224840 = ({ const Value t224838 = past_87521; ({ const Value t224839[] = {Value(0.0), Value(keep4_87522)}; invoke(t224838, NM(358), SITE(143292), t224839, uint32_t(2)); }); }); ({ const Value t224841[] = {get(c2_87534, NM(1), SITE(143293))}; invoke(t224840, NM(401), SITE(143294), t224841, uint32_t(1)); }); })));
}
// function 135765
Value w15510(const Call& c) { (void)c;   const Value g_87538 = c.fn->held_()[0];  Value v_87539 = c[0]; 
return element(v_87539, g_87538);
}
// function 136441
Value w15581(const Call& c) { (void)c;   const Value l_87830 = c.fn->held_()[0]; const Value r_87831 = c.fn->held_()[1];  Value c2_87835 = c[0]; 
return Value((less(c2_87835, l_87830, 1) && less(c2_87835, r_87831, 0)));
}
// pace 137482
Value w15658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_88381 = c[0]; Value d_88382 = c[1]; Value v_88383 = c[2]; 
if (truthy(({ const Value t227247 = ({ const Value t227246 = ({ const bool t227245 = !truthy(get(self, NM(478), SITE(145430))); t227245 ? Value(t227245) : get(self, NM(546), SITE(145431)); }); truthy(t227246) ? t227246 : Value(less(v_88383, Value(0.0), 0)); }); truthy(t227247) ? t227247 : Value(less(d_88382, Value((-95.0)), 1)); }))) {
{
(void)({ const bool t227248 = false; set(self, NM(3526), Value(t227248), SITE(145432)); t227248; });
return undefined;
}
}
double to_88384 = Jmax(1.0, ((-num(get(G.STOP_570, NM(320), SITE(145433)))) - num(d_88382))); double need3_88385 = ({ const double t227251 = Jmax(0.0, (({ double t227250 = (num(v_88383) * num(v_88383)); (t227250 - ({ Value t227249 = get(G.STOP_570, NM(1878), SITE(145434)); (num(t227249) * num(get(G.STOP_570, NM(1878), SITE(145435)))); })); }) / (2.0 * to_88384))); set(out7_88381, NM(1344), Value(t227251), SITE(145436)); t227251; });
(void)({ const bool t227252 = (need3_88385 > (truthy(get(self, NM(3526), SITE(145437))) ? 0.6 : 1.2)); set(self, NM(3526), Value(t227252), SITE(145438)); t227252; });
(void)({ const Value t227256 = (less(v_88383, add(get(G.STOP_570, NM(1878), SITE(145442)), Value(1.4)), 2) ? TX(13686) : ((({ double t227255 = ({ double t227254 = (num(v_88383) * num(v_88383)); (t227254 - ({ Value t227253 = get(G.STOP_570, NM(638), SITE(145440)); (num(t227253) * num(get(G.STOP_570, NM(638), SITE(145441)))); })); }); (t227255 / (2.0 * Jmax(1.0, ((-95.0) - num(d_88382))))); }) > 8.5) ? TX(13687) : (truthy(get(self, NM(3526), SITE(145439))) ? TX(4490) : TX(13686)))); set(out7_88381, NM(595), t227256, SITE(145443)); t227256; });
return undefined;
}
// function 138696
Value w15788(const Call& c) { (void)c;     Value b_88842 = c[0]; 
return get(b_88842, NM(3546), SITE(147385));
}
// row5 139538
Value w15835(const Call& c) { (void)c;     Value good_88956 = c[0]; Value tired2_88957 = c[1]; Value eng_88958 = c[2]; Value box10_88959 = c[3]; Value clu_88960 = c[4]; Value tur_88961 = c[5]; Value tyre2_88962 = c[6]; Value tier2_88963 = c[7]; Value year_88964 = c[8]; Value kind3_88965 = c[9]; Value own8_88966 = c[10]; Value wear3_88967 = c[11]; Value fd_88968 = c[12]; Value gain2_88969 = c[13]; 
return made(SHAPE(2220), {good_88956, tired2_88957, eng_88958, box10_88959, clu_88960, tur_88961, tyre2_88962, tier2_88963, year_88964, kind3_88965, own8_88966, wear3_88967, fd_88968, gain2_88969});
}
// ollieDoes 139659
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value i_88989 = c[0]; Value part_88990 = c[1]; 
return Value(((equal(part_88990, TX(387)) || equal(part_88990, TX(2731))) || (less(get(element(G.CARS3_4135, i_88989), NM(510), SITE(147618)), Value(1996.0), 0) && !equal(part_88990, TX(2572)))));
}
// function 139749
Value w15861(const Call& c) { (void)c;     Value x_89007 = c[0]; 
return element(x_89007, 1.0);
}
// free2 140492
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89239 = c[0]; 
(void)({ const Value t229661[] = {Value(((!truthy(get(s2_89239, NM(1899), SITE(147972))) && !truthy(get(s2_89239, NM(1900), SITE(147973)))) && !truthy(get(s2_89239, NM(277), SITE(147974))))), TX(13879)}; call(G.need2_4281, undefined, t229661, uint32_t(2)); });
return undefined;
}
// function 140995
Value w16102(const Call& c) { (void)c;   const Value c2_89437 = c.fn->held_()[0];  Value g_89441 = c[0]; 
return Value(({ Value t230633 = get(g_89441, NM(907), SITE(148667)); !equal(t230633, get(c2_89437, NM(1), SITE(148668))); }));
}
// enter 141156
Value w16112(const Call& c) { (void)c;     Value s2_89468 = c[0]; Value key7_89469 = c[1]; Value ref_89470 = c[2]; Value t230677 = c[3]; if (t230677.undef()) t230677 = Value(0.0); Value cover3_89471 = t230677; 
(void)f4479(s2_89468, key7_89469, ref_89470, num(cover3_89471));
return undefined;
}
// function 142356
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value x_89693 = c[0]; 
return ({ const Value t231396[] = {x_89693}; call(G.sec4_4126, undefined, t231396, uint32_t(1)); });
}
// market 142455
Value w16291(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89833 = c[0]; Value id_89834 = c[1]; 
Value l_89835 = ({ const Value t231990 = get(s2_89833, NM(1600), SITE(150066)); ({ const Value t231991[] = {Value(function(w16292, "", 1, {id_89834}, 2))}; invoke(t231990, NM(469), SITE(150067), t231991, uint32_t(1)); }); });
if (!truthy(l_89835)) {
return made(SHAPE(2302), {TX(3344), TX(2042), ({ Value t231993 = listed({TX(14421), TX(14422), TX(14423), TX(14424)}); element(t231993, ({ const Value t231992[] = {s2_89833}; call(G.tier_4264, undefined, t231992, uint32_t(1)); })); }), G.SCREENS_4336, ({ Arr* t231994 = array(3); spread(t231994, ({ const Value t231998 = ({ const Value t231996 = ({ Arr* t231995 = array(1); spread(t231995, get(s2_89833, NM(1600), SITE(150068))); Value{t231995}; }); ({ const Value t231997[] = {Value(function(w16293, "", 2, {}, 2))}; invoke(t231996, NM(21), SITE(150069), t231997, uint32_t(1)); }); }); ({ const Value t231999[] = {Value(function(w16294, "", 1, {s2_89833}, 2))}; invoke(t231998, NM(41), SITE(150070), t231999, uint32_t(1)); }); })); t231994->push(made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(14414), listed({TX(14413)}), TX(14425)})})})); t231994->push(made(SHAPE(659), {Value(1.0), TX(14426), (truthy(({ const Value t232005 = lengthOf(get(s2_89833, NM(1896), SITE(150075)), SITE(150076)); !truthy(t232005) ? t232005 : Value(!truthy(get(s2_89833, NM(1890), SITE(150077)))); })) ? glue({TX(14348), ({ const Value t232000[] = {({ const Value t232001 = global(NM(39), SITE(150071)); ({ Arr* t232002 = array(1); spread(t232002, ({ const Value t232003 = get(s2_89833, NM(1896), SITE(150072)); ({ const Value t232004[] = {Value(function(w16295, "", 1, {}, 2))}; invoke(t232003, NM(41), SITE(150073), t232004, uint32_t(1)); }); })); const Value t232002r = invoke(t232001, NM(411), SITE(150074), t232002->a, uint32_t(t232002->n)); keep(t232002); t232002r; }); })}; call(G.money_4124, undefined, t232000, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_89833, NM(1890), SITE(150080))) ? glue({TX(14427), ({ const Value t232006[] = {get(get(s2_89833, NM(1890), SITE(150078)), NM(302), SITE(150079))}; call(G.a_4148, undefined, t232006, uint32_t(1)); }), TX(14428)}) : TX(14429)), (truthy(({ const Value t232009 = get(s2_89833, NM(1890), SITE(150083)); truthy(t232009) ? t232009 : get(s2_89833, NM(1889), SITE(150084)); })) ? Value(array()) : ({ const Value t232007 = get(s2_89833, NM(1896), SITE(150081)); ({ const Value t232008[] = {Value(function(w16296, "", 2, {s2_89833}, 2))}; invoke(t232007, NM(588), SITE(150082), t232008, uint32_t(1)); }); }))})); Value{t231994}; })});
}
Value c2_89836 = get(l_89835, NM(907), SITE(150085)); Value clues_89837 = ({ const Value t232010 = get(l_89835, NM(1784), SITE(150086)); ({ const Value t232011[] = {Value(function(w16297, "", 1, {}, 2))}; invoke(t232010, NM(41), SITE(150087), t232011, uint32_t(1)); }); }); Value k_89838 = get(l_89835, NM(1951), SITE(150088));
return made(SHAPE(2303), {TX(3344), glue({({ const Value t232012[] = {get(c2_89836, NM(302), SITE(150089))}; call(G.carName_4141, undefined, t232012, uint32_t(1)); }), TX(2677), get(({ Value t232013 = G.CARS3_4135; element(t232013, get(c2_89836, NM(302), SITE(150090))); }), NM(510), SITE(150091))}), glue({get(l_89835, NM(320), SITE(150092)), TX(335), (truthy(get(l_89835, NM(1213), SITE(150094))) ? glue({TX(14430), ({ const Value t232014[] = {get(l_89835, NM(1213), SITE(150093))}; call(G.money_4124, undefined, t232014, uint32_t(1)); }), TX(2621)}) : TX(26))}), get(c2_89836, NM(302), SITE(150095)), ({ const Value t232015[] = {c2_89836}; call(G.coatOf_4204, undefined, t232015, uint32_t(1)); }), get(l_89835, NM(1), SITE(150096)), (truthy(get(l_89835, NM(3622), SITE(150097))) ? TX(26) : TX(14431)), listed({listed({TX(14432), ({ const Value t232016[] = {get(l_89835, NM(631), SITE(150098))}; call(G.money_4124, undefined, t232016, uint32_t(1)); })}), listed({TX(14433), glue({({ const Value t232017[] = {get(({ Value t232018 = G.CARS3_4135; element(t232018, get(c2_89836, NM(302), SITE(150099))); }), NM(1874), SITE(150100))}; call(G.money_4124, undefined, t232017, uint32_t(1)); }), TX(2650), ({ const Value t232019[] = {get(({ Value t232020 = G.CARS3_4135; element(t232020, get(c2_89836, NM(302), SITE(150101))); }), NM(1878), SITE(150102))}; call(G.money_4124, undefined, t232019, uint32_t(1)); })})}), listed({TX(14204), glue({get(({ Value t232021 = G.TYRES2_4149; element(t232021, get(get(c2_89836, NM(1824), SITE(150103)), NM(9), SITE(150104))); }), NM(18), SITE(150105)), TX(2677), get(get(c2_89836, NM(1824), SITE(150106)), NM(37), SITE(150107)), TX(4424)})}), listed({TX(3361), ({ const Value t232022[] = {get(s2_89833, NM(861), SITE(150108))}; call(G.money_4124, undefined, t232022, uint32_t(1)); })})}), f4499(s2_89833, c2_89836), listed({TX(3344)}), listed({made(SHAPE(634), {TX(14434), ({ const Value t232041 = ({ Arr* t232023 = array(3); spread(t232023, (truthy(({ const Value t232024 = get(l_89835, NM(3622), SITE(150112)); truthy(t232024) ? t232024 : get(l_89835, NM(1950), SITE(150113)); })) ? (truthy(lengthOf(clues_89837, SITE(150110))) ? clues_89837 : listed({(truthy(get(l_89835, NM(1950), SITE(150109))) ? TX(14336) : TX(14435))})) : (truthy(get(l_89835, NM(3313), SITE(150111))) ? Value(array()) : listed({TX(14436)})))); spread(t232023, (truthy(get(l_89835, NM(3313), SITE(150121))) ? listed({(truthy(lengthOf(get(l_89835, NM(3313), SITE(150119)), SITE(150120))) ? ({ const Value t232029 = ({ const Value t232027 = ({ const Value t232025 = get(l_89835, NM(3313), SITE(150114)); ({ const Value t232026[] = {Value(function(w16298, "", 1, {}, 2))}; invoke(t232025, NM(41), SITE(150115), t232026, uint32_t(1)); }); }); ({ const Value t232028[] = {global(NM(615), SITE(150116))}; invoke(t232027, NM(4), SITE(150117), t232028, uint32_t(1)); }); }); ({ const Value t232030[] = {TX(335)}; invoke(t232029, NM(42), SITE(150118), t232030, uint32_t(1)); }); }) : TX(14437))}) : Value(array()))); spread(t232023, (truthy(k_89838) ? listed({glue({get(({ Value t232031 = G.HANDS_4159; element(t232031, get(k_89838, NM(886), SITE(150122))); }), NM(18), SITE(150123)), TX(14438), ({ const Value t232032[] = {get(k_89838, NM(1780), SITE(150124))}; call(G.cond_4332, undefined, t232032, uint32_t(1)); }), TX(14439), ({ const Value t232033[] = {get(k_89838, NM(1800), SITE(150125))}; call(G.cond_4332, undefined, t232033, uint32_t(1)); }), TX(14440), ({ const Value t232034[] = {get(k_89838, NM(1808), SITE(150126))}; call(G.cond_4332, undefined, t232034, uint32_t(1)); }), TX(2582), (truthy(({ const Value t232040 = lengthOf(get(k_89838, NM(3623), SITE(150132)), SITE(150133)); truthy(t232040) ? t232040 : get(l_89835, NM(959), SITE(150134)); })) ? add(({ const Value t232038 = ({ const Value t232036 = ({ Arr* t232035 = array(2); spread(t232035, get(k_89838, NM(3623), SITE(150127))); spread(t232035, (truthy(get(l_89835, NM(959), SITE(150129))) ? listed({get(l_89835, NM(959), SITE(150128))}) : Value(array()))); Value{t232035}; }); ({ const Value t232037[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t232036, NM(41), SITE(150130), t232037, uint32_t(1)); }); }); ({ const Value t232039[] = {TX(2582)}; invoke(t232038, NM(42), SITE(150131), t232039, uint32_t(1)); }); }), TX(2621)) : TX(14441))})}) : Value(array()))); Value{t232023}; }); ({ const Value t232042[] = {TX(335)}; invoke(t232041, NM(42), SITE(150135), t232042, uint32_t(1)); }); }), listed({({ const Value t232043[] = {TX(14442), listed({TX(14443), get(l_89835, NM(1), SITE(150136))}), made(SHAPE(644), {TX(14431), (truthy(get(l_89835, NM(3622), SITE(150137))) ? TX(14444) : TX(26))})}; call(G.ch_4333, undefined, t232043, uint32_t(3)); }), ({ const Value t232044[] = {TX(14445), listed({TX(14446), get(l_89835, NM(1), SITE(150138))}), made(SHAPE(640), {Value(1.0), TX(14447), (truthy(get(l_89835, NM(1950), SITE(150139))) ? TX(13882) : TX(26))})}; call(G.ch_4333, undefined, t232044, uint32_t(3)); }), ({ const Value t232045[] = {TX(14448), listed({TX(13242), get(l_89835, NM(1), SITE(150140)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14449), (truthy(k_89838) ? TX(13883) : TX(26))})}; call(G.ch_4333, undefined, t232045, uint32_t(3)); }), ({ const Value t232046[] = {TX(14450), listed({TX(13242), get(l_89835, NM(1), SITE(150141)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14344), (truthy(k_89838) ? TX(13883) : TX(26))})}; call(G.ch_4333, undefined, t232046, uint32_t(3)); })})}), made(SHAPE(634), {TX(14451), ({ const Value t232047[] = {s2_89833, c2_89836}; call(G.toRace_4220, undefined, t232047, uint32_t(2)); }), Value(array())}), made(SHAPE(631), {TX(14452), ({ Arr* t232048 = array(3); t232048->push(({ const Value t232049[] = {TX(14453), listed({TX(4298), get(l_89835, NM(1), SITE(150142))}), made(SHAPE(644), {TX(14454), (truthy(get(l_89835, NM(1952), SITE(150143))) ? TX(13884) : TX(26))})}; call(G.ch_4333, undefined, t232049, uint32_t(3)); })); t232048->push(({ const Value t232050[] = {TX(14455), listed({TX(4300), get(l_89835, NM(1), SITE(150144))}), made(SHAPE(2304), {get(l_89835, NM(631), SITE(150145)), Value(true), (less(lengthOf(get(s2_89833, NM(1371), SITE(150146)), SITE(150147)), Value(4.0), 3) ? TX(14456) : TX(26))})}; call(G.ch_4333, undefined, t232050, uint32_t(3)); })); spread(t232048, (less(get(l_89835, NM(631), SITE(150158)), Value(12000.0), 3) ? listed({({ const Value t232051[] = {TX(14457), listed({TX(4301), get(l_89835, NM(1), SITE(150148))}), made(SHAPE(639), {({ const Value t232052[] = {Value((num(get(l_89835, NM(631), SITE(150149))) * 0.35))}; call(G.round52_4125, undefined, t232052, uint32_t(1)); }), glue({TX(14458), ({ const Value t232053[] = {Value((({ Value t232055 = get(l_89835, NM(631), SITE(150150)); (num(t232055) - num(({ const Value t232054[] = {Value((num(get(l_89835, NM(631), SITE(150151))) * 0.35))}; call(G.round52_4125, undefined, t232054, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4124, undefined, t232053, uint32_t(1)); }), TX(14459)}), (less(get(s2_89833, NM(18), SITE(150157)), Value(40.0), 0) ? TX(14460) : (truthy(get(s2_89833, NM(1851), SITE(150156))) ? TX(14461) : (({ Value t232057 = get(get(s2_89833, NM(1815), SITE(150154)), NM(3624), SITE(150155)); less(t232057, ({ const Value t232056[] = {s2_89833}; call(G.stamp2_4217, undefined, t232056, uint32_t(1)); }), 1); }) ? TX(13973) : (less(lengthOf(get(s2_89833, NM(1371), SITE(150152)), SITE(150153)), Value(4.0), 3) ? TX(14456) : TX(26)))))})}; call(G.ch_4333, undefined, t232051, uint32_t(3)); })}) : Value(array()))); Value{t232048}; })})})});
}
// result 142740
Value w16363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90004 = c[0]; 
const Value t232533 = get(self, NM(3282), SITE(150800)); needObject(t232533); Value S37_90005 = get(t232533, NM(131), SITE(150801)); Value r_90006 = get(S37_90005, NM(100), SITE(150802)); bool left_90007 = ((!looseEqual(get(r_90006, NM(1919), SITE(150803)), null) || less(lengthOf(get(r_90006, NM(2200), SITE(150804)), SITE(150805)), Value(0.0), 1)) || less(get(t_90004, NM(1621), SITE(150806)), Value(0.4), 1));
return made(SHAPE(2322), {({ const Value t232534 = get(r_90006, NM(1919), SITE(150807)); !t232534.none() ? t232534 : null; }), ({ const Value t232535 = get(r_90006, NM(1871), SITE(150808)); !t232535.none() ? t232535 : null; }), ((left_90007 || less(get(t_90004, NM(1620), SITE(150810)), Value(0.0), 1)) ? get(t_90004, NM(1446), SITE(150809)) : Value(0.0)), get(t_90004, NM(1780), SITE(150811)), get(t_90004, NM(1800), SITE(150812)), get(t_90004, NM(1824), SITE(150813)), Value((less(get(t_90004, NM(1810), SITE(150814)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90004, NM(1939), SITE(150815)), Value(0.0), 1)), ({ const Value t232536 = get(r_90006, NM(2003), SITE(150816)); truthy(t232536) ? t232536 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_90004, NM(189), SITE(150817))) / 100.0)))), get(get(S37_90005, NM(2158), SITE(150818)), NM(1937), SITE(150819)), get(get(S37_90005, NM(2158), SITE(150820)), NM(3633), SITE(150821)), ({ const Value t232537 = get(self, NM(3282), SITE(150822)); invoke(t232537, NM(3645), SITE(150823), nullptr, uint32_t(0)); })});
}
// function 143432
Value w16428(const Call& c) { Globals& G = *now_; (void)c;   const double u_90122 = num(c.fn->held_()[0]);  Value p_90125 = c[0]; 
if ((u_90122 < 0.52)) {
(void)({ const Value t232839 = p_90125; ({ const Value t232840[] = {Value(0.0), Value((0.16 - ((4.9 * u_90122) * u_90122))), Value(0.008), Value(0.014), TX(14570), Value(0.0)}; invoke(t232839, NM(284), SITE(151171), t232840, uint32_t(6)); }); });
} else {
if ((u_90122 < 1.1)) {
{
double f3_90126 = ((u_90122 - 0.52) / 0.58);
(void)({ const Value t232841 = p_90125; ({ const Value t232842[] = {Value(0.0), Value(((-G.DEEP4_4362) + 0.2)), Value((0.12 * f3_90126)), Value((0.02 * f3_90126)), Value(0.0), glue({TX(14571), Value((0.6 * (1.0 - f3_90126))), TX(43)})}; invoke(t232841, NM(284), SITE(151172), t232842, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lifting 143450
Value w16434(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4384;
}
// function 144386
Value w16574(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90451 = c.fn->held_()[0]; const Value f3_90453 = c.fn->held_()[1]; const Value d_90454 = c.fn->held_()[2]; const Value s2_90452 = c.fn->held_()[3]; const double ear_90456 = num(c.fn->held_()[4]);  Value p2_90460 = c[0]; 
return ({ const Value t233710[] = {p2_90460, t_90451, f3_90453, d_90454, get(s2_90452, NM(104), SITE(151873)), Value(ear_90456)}; call(G.face3_4446, undefined, t233710, uint32_t(6)); });
}
// function 144692
Value w16588(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_90508 = c.fn->held_()[0]; const double deck3_90506 = num(c.fn->held_()[1]);  Value p3_90511 = c[0]; 
return ({ const Value t233859[] = {p3_90511, R3_90508, Value(deck3_90506), Value(0.0)}; call(G.posts2_4454, undefined, t233859, uint32_t(4)); });
}
// things17 145802
Value w16786(const Call& c) { (void)c;      
return Value(array());
}
// state2 145803
Value w16787(const Call& c) { (void)c;     Value shop2_90918 = c[0]; Value s2_90919 = c[1]; 
return ({ Obj* t234854 = object(2); t234854->put(NM(26), Value(1.0)); copyInto(t234854, (({ Value t234855 = get(get(shop2_90918, NM(659), SITE(152789)), NM(603), SITE(152790)); !equal(t234855, ({ 0.0; undefined; })); }) ? made(SHAPE(1983), {get(get(shop2_90918, NM(659), SITE(152787)), NM(603), SITE(152788))}) : Value(0.0))); Value{t234854}; });
}
// function 146458
Value w16855(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91081 = c.fn->held_()[0];  Value p_91082 = c[0]; 
(void)({ const Value t235381[] = {p_91082, made(SHAPE(787), {TX(14872)})}; call(G.radio_3743, undefined, t235381, uint32_t(2)); });
if (truthy(get(get(c2_91081, NM(283), SITE(153117)), NM(2191), SITE(153118)))) {
{ double n3_91083 = 0.0;
for (; (n3_91083 < 3.0); (n3_91083 = (n3_91083 + 1.0))) {
{
const Value t235384 = listOf(({ Value t235383 = get(c2_91081, NM(89), SITE(153119)); f23(t235383, Value(0.4), Value(n3_91083), Value(9.0)); })); Value f3_91084 = element(t235384, 0.0); Value r_91085 = element(t235384, 1.0);
(void)({ const Value t235385 = p_91082; ({ const Value t235386[] = {(less(({ const Value t235387[] = {Value(1.0)}; call(r_91085, undefined, t235387, uint32_t(1)); }), Value(0.5), 0) ? TX(14873) : TX(14874)), Value(({ double t235390 = (0.08 + (num(({ const Value t235388[] = {Value(2.0)}; call(r_91085, undefined, t235388, uint32_t(1)); })) * 0.16)); (t235390 + (0.05 * std::sin(({ double t235389 = (num(get(c2_91081, NM(89), SITE(153120))) * 2.0); (t235389 + n3_91083); })))); })), Value((0.24 + (num(f3_91084) * 0.4))), Value(0.11), glue({TX(14875), Value((0.8 * std::sin((num(f3_91084) * M_PI)))), TX(43)})}; invoke(t235385, NM(89), SITE(153121), t235386, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 146493
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91101 = c[0]; 
Value q2_91102 = get(get(get(c2_91101, NM(99), SITE(153182)), NM(6), SITE(153183)), NM(3684), SITE(153184));
if (!truthy(q2_91102)) {
return undefined;
}
(void)({ const Value t235436 = get(c2_91101, NM(702), SITE(153185)); ({ const Value t235437[] = {({ const Value t235438 = c2_91101; ({ const Value t235439[] = {add(get(q2_91102, NM(0), SITE(153186)), Value(1.28))}; invoke(t235438, NM(300), SITE(153187), t235439, uint32_t(1)); }); }), Value(({ Value t235441 = get(get(c2_91101, NM(2067), SITE(153188)), NM(808), SITE(153189)); (num(t235441) - ({ double t235440 = (G.HIGH7_4512 - 0.02); (t235440 * num(get(get(c2_91101, NM(2067), SITE(153190)), NM(88), SITE(153191)))); })); })), Value(function(w16865, "", 1, {c2_91101}, 2))}; invoke(t235436, NM(6), SITE(153192), t235437, uint32_t(3)); }); });
return undefined;
}
// at 146659
Value w16883(const Call& c) { (void)c;   const Value g_91154 = c.fn->held_()[0]; const Value h4_91155 = c.fn->held_()[1]; const Value t1_91158 = c.fn->held_()[2];  Value t_91159 = c[0]; 
Value m3_91160 = ({ const Value t235598 = g_91154; ({ const Value t235599[] = {t_91159}; invoke(t235598, NM(6), SITE(153302), t235599, uint32_t(1)); }); });
return made(SHAPE(2360), {({ const Value t235600 = h4_91155; ({ const Value t235601[] = {t_91159}; invoke(t235600, NM(6), SITE(153303), t235601, uint32_t(1)); }); }), listed({m3_91160}), (truthy(({ const bool t235602 = less(t_91159, t1_91158, 3); !t235602 ? Value(t235602) : m3_91160; })) ? listed({Value(function(w16884, "", 1, {m3_91160}, 2))}) : Value(array()))});
}
// function 147186
Value w16981(const Call& c) { (void)c;     Value p2_91412 = c[0]; 
(void)({ const Value t236375 = p2_91412; ({ const Value t236376[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t236375, NM(78), SITE(153787), t236376, uint32_t(5)); }); });
(void)({ const Value t236377 = p2_91412; ({ const Value t236378[] = {Value(0.0), Value(0.0), Value(0.15), TX(3811), Value(0.0)}; invoke(t236377, NM(133), SITE(153788), t236378, uint32_t(5)); }); });
return undefined;
}
// view 148474
Value w17080(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91689 = c.fn->held_()[0];  Value t_91694 = c[0]; 
return ({ const Value t236908 = a2_91689; ({ const Value t236909[] = {add(t_91694, Value(G.HALF7_4629))}; invoke(t236908, NM(433), SITE(154101), t236909, uint32_t(1)); }); });
}
// at 148869
Value w17112(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91761 = c.fn->held_()[0]; const Value w_91760 = c.fn->held_()[1]; const double a2_91758 = num(c.fn->held_()[2]); const Value t2_91764 = c.fn->held_()[3]; const Value t1_91763 = c.fn->held_()[4]; const Value t3_91765 = c.fn->held_()[5]; const Value b_91759 = c.fn->held_()[6]; const Value P14_91756 = c.fn->held_()[7];  Value t_91766 = c[0]; 
if (less(t_91766, t0_91761, 0)) {
return made(SHAPE(2350), {({ const Value t237035 = w_91760; ({ const Value t237036[] = {t_91766}; invoke(t237035, NM(6), SITE(154191), t237036, uint32_t(1)); }); }), listed({Value(function(w17113, "", 1, {Value(a2_91758)}, 2))})});
}
Value u_91767 = (less(t_91766, t2_91764, 0) ? ({ const Value t237037[] = {t_91766, t0_91761, t1_91763}; call(G.S23_4641, undefined, t237037, uint32_t(3)); }) : Value((1.0 - num(({ const Value t237038[] = {t_91766, t2_91764, t3_91765}; call(G.S23_4641, undefined, t237038, uint32_t(3)); }))))); Value x_91768 = ({ const Value t237039[] = {Value((a2_91758 - 0.2)), b_91759, u_91767}; call(G.mix27_4638, undefined, t237039, uint32_t(3)); }); bool up6_91769 = less(t_91766, add(t3_91765, Value(0.8)), 1);
if (up6_91769) {
return made(SHAPE(2350), {({ double t237040 = ((num(t_91766) - num(t3_91765)) - 0.8); f4697(Value(t237040), TX(2705), listed({listed({Value(0.0), Value((a2_91758 - 0.3)), TX(208), made(SHAPE(173), {Value((-1.0))})}), listed({Value((std::fabs(((a2_91758 - 0.3) - num(get(P14_91756, NM(562), SITE(154192))))) / 1.15)), get(P14_91756, NM(562), SITE(154193)), TX(208), made(SHAPE(173), {Value(1.0)})})}), undefined); }), listed({Value(function(w17115, "", 1, {Value(a2_91758)}, 2))})});
}
return made(SHAPE(2386), {made(SHAPE(2387), {TX(2705), Value((num(x_91768) - 0.15)), Value(0.0), TX(14604), t_91766, Value((-1.0)), Value(1.0), TX(6249)}), listed({Value(function(w17117, "", 1, {x_91768}, 2))})});
}
// function 149147
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92017 = c[0]; 
const Value t237671 = c2_92017; needObject(t237671); Value P14_92018 = get(t237671, NM(99), SITE(154705)); double x_92019 = (num(get(get(get(P14_92018, NM(6), SITE(154706)), NM(95), SITE(154707)), NM(0), SITE(154708))) - 0.22); Value k_92020 = ({ const Value t237672[] = {TX(955), Value((num(get(P14_92018, NM(37), SITE(154709))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237672, uint32_t(3)); }); Value h4_92021 = ({ const Value t237673[] = {TX(2707), get(P14_92018, NM(562), SITE(154710))}; construct(G.Way2_4397, t237673, uint32_t(2)); });
(void)({ const Value t237676 = ({ const Value t237674 = k_92020; ({ const Value t237675[] = {Value(x_92019), Value(1.1)}; invoke(t237674, NM(895), SITE(154711), t237675, uint32_t(2)); }); }); ({ const Value t237677[] = {Value(1.0)}; invoke(t237676, NM(117), SITE(154712), t237677, uint32_t(1)); }); });
Value t0_92022 = get(k_92020, NM(89), SITE(154713));
(void)({ const Value t237684 = ({ const Value t237682 = ({ const Value t237680 = ({ const Value t237678 = k_92020; ({ const Value t237679[] = {TX(3792), Value(4.6), made(SHAPE(94), {TX(3642)})}; invoke(t237678, NM(899), SITE(154714), t237679, uint32_t(3)); }); }); ({ const Value t237681[] = {TX(827), Value(2.6)}; invoke(t237680, NM(899), SITE(154715), t237681, uint32_t(2)); }); }); ({ const Value t237683[] = {Value((num(get(P14_92018, NM(37), SITE(154716))) - 0.5)), Value(1.2)}; invoke(t237682, NM(895), SITE(154717), t237683, uint32_t(2)); }); }); ({ const Value t237685[] = {Value(1.0)}; invoke(t237684, NM(85), SITE(154718), t237685, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_92020, NM(89), SITE(154719)), listed({listed({Value(((((x_92019 - num(get(P14_92018, NM(37), SITE(154720)))) + 0.5) / 1.1) + 4.8)), TX(955), TX(15071)})}), ({ const Value t237689 = ({ const Value t237687 = ({ const Value t237686[] = {add(t0_92022, Value(0.1)), add(t0_92022, Value(4.5))}; call(G.backs2_4392, undefined, t237686, uint32_t(2)); }); ({ const Value t237688[] = {Value(function(w17201, "", 2, {}, 2))}; invoke(t237687, NM(4), SITE(154721), t237688, uint32_t(1)); }); }); ({ const Value t237690[] = {Value(function(w17202, "", 1, {}, 2))}; invoke(t237689, NM(41), SITE(154722), t237690, uint32_t(1)); }); }), Value(function(w17203, "at", 1, {k_92020, Value(x_92019), t0_92022}, 2))});
}
// function 149742
Value w17289(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_92231 = c[0]; 
return ({ const Value t238283 = get(self, NM(3700), SITE(155227)); ({ const Value t238284[] = {n4_92231}; invoke(t238283, NM(10), SITE(155228), t238284, uint32_t(1)); }); });
}
// function 149782
Value w17291(const Call& c) { (void)c;   const Value v_92233 = c.fn->held_()[0]; const Value s2_92238 = c.fn->held_()[1]; const Value g_92236 = c.fn->held_()[2]; const Value p_92237 = c.fn->held_()[3];   
(void)({ const bool t238337 = true; set(v_92233, NM(905), Value(t238337), SITE(155290)); t238337; });
for (Walk t238338(listed({s2_92238, g_92236, p_92237})); t238338.next();) { Value q2_92244 = t238338.now();
{ try {
(void)({ Value t238341; t238341 = ({ const Value t238342 = q2_92244; if (t238342.none()) goto L238340; invoke(t238342, NM(3312), SITE(155291), nullptr, uint32_t(0)); }); L238340: t238341; });
}
 catch (Thrown& t238339) { (void)t238339; 
} }
}
return undefined;
}
// hear 150106
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92332 = c[0]; 
(void)({ const Value t238813 = dt_92332; set(self, NM(3713), t238813, SITE(155799)); t238813; });
Value h4_92333 = get(self, NM(2052), SITE(155800)); Value cues_92334 = Value(function(w17326, "cues", 4, {dt_92332, h4_92333, self}, 2)); Value r_92335 = get(self, NM(100), SITE(155801)); Value s2_92336 = get(self, NM(1980), SITE(155802));
if (truthy(r_92335)) {
(void)({ const Value t238814[] = {r_92335, Value(function(w17329, "", 0, {r_92335, self}, 2)), get(r_92335, NM(320), SITE(155803)), get(r_92335, NM(618), SITE(155804))}; call(cues_92334, undefined, t238814, uint32_t(4)); });
} else {
if (truthy(s2_92336)) {
(void)({ const Value t238815[] = {s2_92336, Value(function(w17330, "", 0, {s2_92336, self}, 2)), Value(0.0), get(s2_92336, NM(11), SITE(155805))}; call(cues_92334, undefined, t238815, uint32_t(4)); });
}
}
if (truthy(({ const bool t238816 = equal(get(self, NM(534), SITE(155806)), TX(2705)); !t238816 ? Value(t238816) : get(self, NM(328), SITE(155807)); }))) {
(void)({ Value t238818; t238818 = ({ const Value t238819 = h4_92333; const Value t238820 = get(t238819, NM(98), SITE(155808)); if (t238820.none()) goto L238817; ({ const Value t238821[] = {TX(3902), ({ const bool t238823 = !!truthy(get(self, NM(2230), SITE(155809))); !t238823 ? Value(t238823) : ({ const Value t238822[] = {get(self, NM(89), SITE(155810)), get(self, NM(328), SITE(155811))}; call(G.pumping_4369, undefined, t238822, uint32_t(2)); }); }), ({ const Value t238824 = self; ({ const Value t238825[] = {(truthy(({ Value t238831; t238831 = get(({ const Value t238832 = get(self, NM(560), SITE(155820)); if (t238832.none()) goto L238830; get(t238832, NM(6), SITE(155821)); }), NM(3714), SITE(155822)); L238830: t238831; })) ? ({ const Value t238826[] = {Value(({ Value t238829 = ({ const Value t238827 = get(self, NM(2067), SITE(155812)); ({ const Value t238828[] = {add(get(get(get(get(self, NM(560), SITE(155813)), NM(6), SITE(155814)), NM(3714), SITE(155815)), NM(0), SITE(155816)), Value(0.3))}; invoke(t238827, NM(300), SITE(155817), t238828, uint32_t(1)); }); }); (num(t238829) / num(get(get(self, NM(2067), SITE(155818)), NM(32), SITE(155819)))); }))}; call(G.clamp41_4679, undefined, t238826, uint32_t(1)); }) : Value(0.8))}; invoke(t238824, NM(2105), SITE(155823), t238825, uint32_t(1)); }); })}; call(t238820, t238819, t238821, uint32_t(3)); }); }); L238817: t238818; });
} else {
(void)({ Value t238834; t238834 = ({ const Value t238835 = h4_92333; const Value t238836 = get(t238835, NM(98), SITE(155824)); if (t238836.none()) goto L238833; ({ const Value t238837[] = {TX(3902), null}; call(t238836, t238835, t238837, uint32_t(2)); }); }); L238833: t238834; });
}
(void)({ Value t238839; t238839 = ({ const Value t238840 = h4_92333; const Value t238841 = get(t238840, NM(2270), SITE(155825)); if (t238841.none()) goto L238838; ({ const Value t238842[] = {({ const Value t238843 = listed({r_92335, s2_92336}); ({ const Value t238844[] = {global(NM(615), SITE(155826))}; invoke(t238843, NM(4), SITE(155827), t238844, uint32_t(1)); }); })}; call(t238841, t238840, t238842, uint32_t(1)); }); }); L238838: t238839; });
(void)({ const double t238845 = 0.0; set(self, NM(3713), Value(t238845), SITE(155828)); t238845; });
return undefined;
}
// function 150317
Value w17368(const Call& c) { (void)c;   const Value P14_92423 = c.fn->held_()[0];  Value p2_92464 = c[0]; 
return f4672(p2_92464, P14_92423, undefined);
}
// buy 151023
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value d_92819 = c[0]; 
return made(SHAPE(2372), {TX(15174), listed({({ const Value t240251[] = {d_92819, Value(function(w17504, "", 1, {d_92819}, 2)), Value(16.2)}; call(G.scene2_4713, undefined, t240251, uint32_t(3)); })})});
}
// show 151273
Value w17537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92901 = c[0]; Value t240390 = c[1]; if (t240390.undef()) t240390 = Value(object()); Value o_92902 = t240390; 
(void)({ const Value t240391 = global(NM(2), SITE(157282)); ({ const Value t240392[] = {self, made(SHAPE(2455), {q2_92901, get(q2_92901, NM(534), SITE(157283)), q2_92901, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t240391, NM(542), SITE(157284), t240392, uint32_t(2)); }); });
(void)({ const Value t240393 = get(self, NM(907), SITE(157285)); ({ const Value t240394[] = {get(q2_92901, NM(302), SITE(157286)), ({ const Value t240395 = get(q2_92901, NM(999), SITE(157287)); truthy(t240395) ? t240395 : Value(0.0); }), get(q2_92901, NM(3177), SITE(157288))}; invoke(t240393, NM(328), SITE(157289), t240394, uint32_t(3)); }); });
(void)({ Value t240397 = get(self, NM(1529), SITE(157290)); ({ const Value t240396 = ({ 0.0; undefined; }); set(t240397, NM(302), t240396, SITE(157291)); t240396; }); });
(void)({ const Value t240398 = get(get(self, NM(907), SITE(157292)), NM(362), SITE(157293)); set(self, NM(540), t240398, SITE(157294)); t240398; });
(void)({ const double t240399 = 1.0; set(get(self, NM(1313), SITE(157295)), NM(298), Value(t240399), SITE(157296)); t240399; });
Value s2_92903 = ({ const Value t240401 = ({ const Value t240400 = get(q2_92901, NM(1319), SITE(157297)); truthy(t240400) ? t240400 : get(q2_92901, NM(1789), SITE(157298)); }); truthy(t240401) ? t240401 : Value(1.0); }); Value set7_92904 = ({ Value t240402 = G.SETS4_4596; element(t240402, get(q2_92901, NM(534), SITE(157299))); });
(void)({ const Value t240403 = (truthy(set7_92904) ? Value(object()) : f5240(get(q2_92901, NM(534), SITE(157300)), q2_92901)); set(self, NM(1042), t240403, SITE(157301)); t240403; });
(void)({ const Value t240405 = made(SHAPE(2456), {s2_92903, Value(array()), ({ Value t240404 = listed({TX(3060), TX(4141), TX(4136)}); element(t240404, Jmod(num(s2_92903), 3.0)); })}); set(self, NM(321), t240405, SITE(157302)); t240405; });
const Value t240406 = listOf(listed({get(self, NM(32), SITE(157303)), get(self, NM(103), SITE(157304))})); Value w_92905 = element(t240406, 0.0); Value h4_92906 = element(t240406, 1.0);
if (truthy(w_92905)) {
(void)({ const Value t240407 = self; ({ const Value t240408[] = {w_92905, h4_92906}; invoke(t240407, NM(3576), SITE(157305), t240408, uint32_t(2)); }); });
}
(void)({ const Value t240409 = o_92902; set(self, NM(3371), t240409, SITE(157306)); t240409; });
return self;
}
// car 151377
Value w17554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92937 = c[0]; 
return ({ const Value t240586 = ({ const Value t240580 = get(get(self, NM(3282), SITE(157441)), NM(1371), SITE(157442)); ({ const Value t240581[] = {Value(function(w17555, "", 1, {q2_92937}, 2))}; invoke(t240580, NM(469), SITE(157443), t240581, uint32_t(1)); }); }); truthy(t240586) ? t240586 : ({ Value t240583; t240583 = ({ const Value t240584 = get(get(self, NM(3282), SITE(157444)), NM(3733), SITE(157445)); if (t240584.none()) goto L240582; ({ const Value t240585[] = {Value(function(w17556, "", 1, {q2_92937}, 2))}; invoke(t240584, NM(469), SITE(157446), t240585, uint32_t(1)); }); }); L240582: t240583; }); });
}
// pools3 151493
Value w17580(const Call& c) { (void)c;     Value p_93009 = c[0]; Value l_93010 = c[1]; 
for (Walk t240735(l_93010); t240735.next();) { const Value t240736 = listOf(t240735.now()); Value a2_93011 = element(t240736, 0.0); Value y_93012 = element(t240736, 1.0); Value r_93013 = element(t240736, 2.0);
(void)({ const Value t240737 = p_93009; ({ const Value t240738[] = {Value(0.5), Value(function(w17581, "", 0, {p_93009, r_93013, a2_93011, y_93012}, 2))}; invoke(t240737, NM(961), SITE(157561), t240738, uint32_t(2)); }); });
}
return undefined;
}
// cam 152042
Value w17649(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93346 = c[0]; 
return made(SHAPE(187), {Value((truthy(get(c2_93346, NM(565), SITE(157992))) ? 0.0 : ({ double t241552 = (1.1 * num(({ const Value t241550[] = {get(c2_93346, NM(89), SITE(157990)), Value(3.4), Value(G.STOP2_4794)}; call(G.st_4754, undefined, t241550, uint32_t(3)); }))); (t241552 * (1.0 - num(({ const Value t241551[] = {get(c2_93346, NM(89), SITE(157991)), Value((G.GO4_4796 + 0.4)), Value((G.OFF2_4797 - 0.4))}; call(G.st_4754, undefined, t241551, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 152895
Value w17736(const Call& c) { Globals& G = *now_; (void)c;   const double y_93776 = num(c.fn->held_()[0]); const Value q2_93775 = c.fn->held_()[1];  Value p2_93779 = c[0]; 
(void)({ const Value t242835 = p2_93779; ({ const Value t242836[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM23_4813, Value(0.3)}; invoke(t242835, NM(78), SITE(159149), t242836, uint32_t(5)); }); });
(void)({ const Value t242837 = p2_93779; ({ const Value t242838[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_93776 + 60.0) / num(get(q2_93775, NM(313), SITE(159150))))), TX(15468), Value(0.0)}; invoke(t242837, NM(313), SITE(159151), t242838, uint32_t(6)); }); });
(void)({ const Value t242839 = p2_93779; ({ const Value t242840[] = {TX(15469), TX(14606)}; invoke(t242839, NM(285), SITE(159152), t242840, uint32_t(2)); }); });
(void)({ const Value t242841 = p2_93779; ({ const Value t242842[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15470), G.INK18_4806, Value(0.02)}; invoke(t242841, NM(284), SITE(159153), t242842, uint32_t(7)); }); });
(void)({ const Value t242843 = p2_93779; ({ const Value t242844[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15471), Value(0.0)}; invoke(t242843, NM(133), SITE(159154), t242844, uint32_t(5)); }); });
(void)({ const Value t242845 = p2_93779; ({ const Value t242846[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t242845, NM(78), SITE(159155), t242846, uint32_t(5)); }); });
(void)({ const Value t242847 = get(p2_93779, NM(0), SITE(159156)); invoke(t242847, NM(148), SITE(159157), nullptr, uint32_t(0)); });
(void)({ const Value t242848 = get(p2_93779, NM(0), SITE(159158)); ({ const Value t242849[] = {Value((-1.0)), Value((-0.05))}; invoke(t242848, NM(149), SITE(159159), t242849, uint32_t(2)); }); });
(void)({ const Value t242850 = get(p2_93779, NM(0), SITE(159160)); ({ const Value t242851[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t242850, NM(477), SITE(159161), t242851, uint32_t(6)); }); });
(void)({ const Value t242852 = get(p2_93779, NM(0), SITE(159162)); ({ const Value t242853[] = {Value(0.16), Value(0.52)}; invoke(t242852, NM(62), SITE(159163), t242853, uint32_t(2)); }); });
(void)({ const Value t242854 = get(p2_93779, NM(0), SITE(159164)); ({ const Value t242855[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t242854, NM(477), SITE(159165), t242855, uint32_t(6)); }); });
(void)({ const Value t242856 = get(p2_93779, NM(0), SITE(159166)); ({ const Value t242857[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t242856, NM(477), SITE(159167), t242857, uint32_t(6)); }); });
(void)({ const Value t242858 = get(p2_93779, NM(0), SITE(159168)); invoke(t242858, NM(158), SITE(159169), nullptr, uint32_t(0)); });
(void)({ Value t242862 = get(p2_93779, NM(0), SITE(159171)); ({ const Value t242861 = ({ const Value t242859 = p2_93779; ({ const Value t242860[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15472)}), listed({Value(0.32), TX(15473)}), listed({Value(0.55), TX(15474)}), listed({Value(1.0), TX(15475)})}; invoke(t242859, NM(362), SITE(159170), t242860, uint32_t(8)); }); }); set(t242862, NM(49), t242861, SITE(159172)); t242861; }); });
(void)({ const Value t242863 = get(p2_93779, NM(0), SITE(159173)); invoke(t242863, NM(74), SITE(159174), nullptr, uint32_t(0)); });
(void)({ const Value t242864 = p2_93779; ({ const Value t242865[] = {Value(1.0), Value(0.02)}; invoke(t242864, NM(365), SITE(159175), t242865, uint32_t(2)); }); });
return undefined;
}
// function 154024
Value w17908(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94471 = c.fn->held_()[0];  Value p2_94473 = c[0]; 
(void)({ const Value t244403 = p2_94473; ({ const Value t244404[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15628), G.INK21_4878, Value(0.03)}; invoke(t244403, NM(313), SITE(160175), t244404, uint32_t(7)); }); });
(void)({ const Value t244405 = p2_94473; ({ const Value t244406[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t244407 = p2_94473; ({ const Value t244408[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5067)}), listed({Value(0.3), TX(15629)}), listed({Value(1.0), TX(15630)})}; invoke(t244407, NM(362), SITE(160176), t244408, uint32_t(7)); }); }), G.INK21_4878, Value(0.03)}; invoke(t244405, NM(313), SITE(160177), t244406, uint32_t(7)); }); });
(void)({ const Value t244409 = p2_94473; ({ const Value t244410[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15217)}; invoke(t244409, NM(313), SITE(160178), t244410, uint32_t(5)); }); });
(void)({ const Value t244411 = p2_94473; ({ const Value t244412[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15631), G.INK21_4878, Value(0.02)}; invoke(t244411, NM(313), SITE(160179), t244412, uint32_t(7)); }); });
for (Walk t244413(listed({listed({Value(1.3), TX(15632)}), listed({Value(1.12), TX(15633)})})); t244413.next();) { const Value t244414 = listOf(t244413.now()); Value y2_94474 = element(t244414, 0.0); Value s2_94475 = element(t244414, 1.0);
{
(void)({ const Value t244415 = p2_94473; ({ const Value t244416[] = {Value((-0.22)), y2_94474, Value(0.44), Value(0.13), TX(15634), Value(0.0)}; invoke(t244415, NM(313), SITE(160180), t244416, uint32_t(6)); }); });
(void)({ const Value t244417 = p2_94473; ({ const Value t244418[] = {s2_94475, Value(0.18), add(y2_94474, Value(0.025)), Value(0.1), TX(15635), TX(32), Value(600.0)}; invoke(t244417, NM(89), SITE(160181), t244418, uint32_t(7)); }); });
}
}
for (Walk t244419(listed({listed({Value((-0.16)), TX(15636)}), listed({Value(0.02), TX(4193)}), listed({Value(0.2), TX(15217)})})); t244419.next();) { const Value t244420 = listOf(t244419.now()); Value b_94476 = element(t244420, 0.0); Value c2_94477 = element(t244420, 1.0);
{
(void)({ const Value t244421 = p2_94473; ({ const Value t244422[] = {Value((num(b_94476) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_94477, G.INK21_4878, Value(0.02)}; invoke(t244421, NM(313), SITE(160182), t244422, uint32_t(7)); }); });
(void)({ const Value t244423 = p2_94473; ({ const Value t244424[] = {listed({listed({b_94476, Value(0.68)}), listed({add(b_94476, Value(0.03)), Value(0.44)}), listed({add(b_94476, Value(0.12)), Value(0.4)})}), TX(4799), Value(0.022)}; invoke(t244423, NM(381), SITE(160183), t244424, uint32_t(3)); }); });
}
}
(void)({ const Value t244425 = p2_94473; ({ const Value t244426[] = {Value(0.0), Value(1.84), Value(0.16), TX(15637), G.INK21_4878}; invoke(t244425, NM(133), SITE(160184), t244426, uint32_t(5)); }); });
(void)({ const Value t244427 = p2_94473; ({ const Value t244428[] = {Value(toStr(n3_94471)), Value(0.0), Value(1.76), Value(0.2), TX(15217)}; invoke(t244427, NM(89), SITE(160185), t244428, uint32_t(5)); }); });
return undefined;
}
// counter 154064
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value p_94490 = c[0]; Value w_94491 = c[1]; Value y02_94492 = c[2]; Value y12_94493 = c[3]; 
(void)({ const Value t244479 = p_94490; ({ const Value t244480[] = {Value((-0.1)), y02_94492, add(w_94491, Value(0.2)), Value(((num(y12_94493) - num(y02_94492)) + 0.1)), TX(15655), Value(0.0)}; invoke(t244479, NM(313), SITE(160203), t244480, uint32_t(6)); }); });
for (Walk t244481(listed({Value(1.2), Value(1.56)})); t244481.next();) { Value y_94494 = t244481.now();
{
(void)({ const Value t244482 = p_94490; ({ const Value t244483[] = {Value(0.2), y_94494, Value(2.3), Value(0.03), TX(15656)}; invoke(t244482, NM(313), SITE(160204), t244483, uint32_t(5)); }); });
{ double i_94495 = 0.0;
for (; (i_94495 < 15.0); (i_94495 = (i_94495 + 1.0))) {
(void)({ const Value t244485 = p_94490; ({ const Value t244486[] = {Value((0.25 + (i_94495 * 0.15))), add(y_94494, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t244487[] = {Value(double(i32((num(y_94494) * 9.0)) | i32(0.0))), Value(i_94495), Value(2.0)}; call(G.hash_28, undefined, t244487, uint32_t(3)); }))))), ({ Value t244489 = listed({TX(15643), TX(15644), TX(14902), TX(15645), TX(3565), TX(15646)}); element(t244489, double(i32((num(({ const Value t244488[] = {Value(i_94495), Value(double(i32((num(y_94494) * 5.0)) | i32(0.0)))}; call(G.hash_28, undefined, t244488, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_4878, Value(0.01)}; invoke(t244485, NM(313), SITE(160205), t244486, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t244490 = p_94490; ({ const Value t244491[] = {Value(3.5), Value(0.99), Value(function(w17911, "", 1, {}, 2))}; invoke(t244490, NM(546), SITE(160206), t244491, uint32_t(3)); }); });
return undefined;
}
// function 154275
Value w17935(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94597 = truthy(c.fn->held_()[0]); const double hit2_94599 = num(c.fn->held_()[1]); const Value on13_94598 = c.fn->held_()[2];  Value p2_94600 = c[0]; 
(void)({ const Value t244792 = p2_94600; ({ const Value t244793[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(15711)}; invoke(t244792, NM(313), SITE(160326), t244793, uint32_t(5)); }); });
for (Walk t244794(listed({Value(0.1), Value(1.36)})); t244794.next();) { Value a2_94601 = t244794.now();
(void)({ const Value t244795 = p2_94600; ({ const Value t244796[] = {a2_94601, Value(0.0), Value(0.05), Value(0.72), TX(2404)}; invoke(t244795, NM(313), SITE(160327), t244796, uint32_t(5)); }); });
}
(void)({ const Value t244797 = p2_94600; ({ const Value t244798[] = {Value(0.5), Value(0.77), Value(function(w17936, "", 1, {Value(dead2_94597), Value(hit2_94599), on13_94598}, 2))}; invoke(t244797, NM(546), SITE(160328), t244798, uint32_t(3)); }); });
(void)({ const Value t244799 = p2_94600; ({ const Value t244800[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5735), G.INK21_4878, Value(0.006)}; invoke(t244799, NM(313), SITE(160329), t244800, uint32_t(7)); }); });
(void)({ const Value t244801 = p2_94600; ({ const Value t244802[] = {Value(1.28), Value(0.77), Value(function(w17938, "", 1, {}, 2))}; invoke(t244801, NM(546), SITE(160330), t244802, uint32_t(3)); }); });
return undefined;
}
// function 154282
Value w17937(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94597 = truthy(c.fn->held_()[0]); const Value on13_94598 = c.fn->held_()[1];  Value p4_94603 = c[0]; 
(void)({ const Value t244811 = p4_94603; ({ const Value t244812[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t244813 = p4_94603; ({ const Value t244814[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15714)}), listed({Value(1.0), TX(15715)})}; invoke(t244813, NM(362), SITE(160335), t244814, uint32_t(6)); }); }), G.INK21_4878, Value(0.03)}; invoke(t244811, NM(313), SITE(160336), t244812, uint32_t(7)); }); });
(void)({ const Value t244815 = p4_94603; ({ const Value t244816[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_94597 ? TX(15716) : TX(15717)), G.INK21_4878, Value(0.03)}; invoke(t244815, NM(313), SITE(160337), t244816, uint32_t(7)); }); });
if (!dead2_94597) {
{
(void)({ const Value t244817 = p4_94603; ({ const Value t244818[] = {TX(15718), Value(0.28), Value(0.3), Value(0.11), TX(15719), TX(34), Value(600.0)}; invoke(t244817, NM(89), SITE(160338), t244818, uint32_t(7)); }); });
(void)({ const Value t244819 = p4_94603; ({ const Value t244820[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15720), Value(0.0)}; invoke(t244819, NM(313), SITE(160339), t244820, uint32_t(6)); }); });
}
} else {
if (less(on13_94598, Value(0.0), 1)) {
(void)({ const Value t244821 = p4_94603; ({ const Value t244822[] = {Value((0.28 - (0.18 * num(on13_94598)))), Value(0.33), Value((0.36 * num(on13_94598))), Value(0.008), TX(15721), Value(0.0)}; invoke(t244821, NM(313), SITE(160340), t244822, uint32_t(6)); }); });
}
}
(void)({ const Value t244823 = p4_94603; ({ const Value t244824[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5024), Value(0.02)}; invoke(t244823, NM(330), SITE(160341), t244824, uint32_t(3)); }); });
return undefined;
}
// prace 154466
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94675 = c[0]; 
Value la_94676 = ({ const Value t244971[] = {get(q2_94675, NM(824), SITE(160405))}; call(G.long2_4890, undefined, t244971, uint32_t(1)); }); Value lb_94677 = ({ const Value t244972[] = {get(q2_94675, NM(3022), SITE(160406))}; call(G.long2_4890, undefined, t244972, uint32_t(1)); }); double w_94678 = Jmax(11.5, num(add(add(la_94676, Value(Jmin(num(lb_94677), 5.0))), Value(3.4)))); double a2_94679 = (0.3 + (num(la_94676) / 2.0)); Value b_94680 = ({ Value t244973 = add(la_94676, Value(2.9)); add(t244973, Value((num(lb_94677) / 2.0))); });
return made(SHAPE(2503), {Value(w_94678), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t244974 = G.UNDER3_4903; ({ const Value t244975[] = {Value(function(w17974, "", 1, {Value(w_94678)}, 2))}; invoke(t244974, NM(41), SITE(160407), t244975, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13599), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13600), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4120), Value((-4.0)), Value(0.6)})}), Value(function(w17975, "back", 3, {la_94676, lb_94677}, 2)), Value(function(w17976, "live", 2, {q2_94675, Value(a2_94679), b_94680, la_94676}, 2))});
}
// live 154670
Value w18005(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94763 = c.fn->held_()[0];  Value p_94764 = c[0]; Value t_94765 = c[1]; 
(void)({ const Value t245200[] = {p_94764, get(q2_94763, NM(824), SITE(160511)), Value(6.5)}; call(G.auto_4892, undefined, t245200, uint32_t(3)); });
(void)({ const Value t245201[] = {p_94764, t_94765, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_94765, Value(3.4), 0) ? made(SHAPE(559), {TX(208)}) : (less(t_94765, Value(5.4), 0) ? made(SHAPE(793), {made(SHAPE(1115), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(793), {made(SHAPE(1115), {listed({({ const Value t245202[] = {Value(0.3), Value(0.16), ({ const Value t245203[] = {t_94765, Value(5.4), Value(6.2)}; call(G.st3_4835, undefined, t245203, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245202, uint32_t(3)); }), ({ const Value t245204[] = {Value((-0.42)), Value(0.06), ({ const Value t245205[] = {t_94765, Value(5.4), Value(6.2)}; call(G.st3_4835, undefined, t245205, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245204, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_4889, undefined, t245201, uint32_t(5)); });
(void)({ const Value t245206 = p_94764; ({ const Value t245207[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15755)}; invoke(t245206, NM(313), SITE(160512), t245207, uint32_t(5)); }); });
{ double a2_94766 = 0.06;
for (; (a2_94766 < 2.3); (void)(a2_94766 = (a2_94766 + 0.24))) {
{
(void)({ const Value t245209 = p_94764; ({ const Value t245210[] = {listed({listed({Value(a2_94766), Value(0.0)}), listed({Value((a2_94766 + 0.14)), Value(0.0)}), listed({Value((a2_94766 + 0.14)), Value(0.82)}), listed({Value((a2_94766 + 0.07)), Value(0.92)}), listed({Value(a2_94766), Value(0.82)})}), TX(3565)}; invoke(t245209, NM(702), SITE(160513), t245210, uint32_t(2)); }); });
}
} }
for (Walk t245211(listed({Value(0.24), Value(0.64)})); t245211.next();) { Value y_94767 = t245211.now();
(void)({ const Value t245212 = p_94764; ({ const Value t245213[] = {Value(0.0), y_94767, Value(2.32), Value(0.07), TX(15756)}; invoke(t245212, NM(313), SITE(160514), t245213, uint32_t(5)); }); });
}
return undefined;
}
// function 155839
Value w18238(const Call& c) { (void)c;   const Value m3_95278 = c.fn->held_()[0];  Value c2_95281 = c[0]; 
return Value(!equal(c2_95281, m3_95278));
}
// function 155932
Value w18282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_95386 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_95387 = c[0]; 
return glue({(truthy(({ const bool t247299 = ({ Value t247298 = get(l_95387, NM(33), SITE(162212)); !equal(t247298, y_95386->v); }); !t247299 ? Value(t247299) : (y_95386->v = get(l_95387, NM(33), SITE(162213))); })) ? glue({TX(16113), get(l_95387, NM(33), SITE(162211)), TX(4392)}) : TX(26)), TX(16114), get(l_95387, NM(88), SITE(162214)), TX(16115), get(l_95387, NM(32), SITE(162215)), TX(16116), ({ const Value t247300[] = {get(l_95387, NM(89), SITE(162216))}; call(G.h3_4923, undefined, t247300, uint32_t(1)); }), ({ const Value t247304 = ({ const Value t247302 = ({ const Value t247301[] = {get(get(self, NM(3282), SITE(162217)), NM(1642), SITE(162218)), get(self, NM(283), SITE(162219)), l_95387}; call(G.kept13_4748, undefined, t247301, uint32_t(3)); }); ({ const Value t247303[] = {Value(function(w18283, "", 1, {self}, 2))}; invoke(t247302, NM(41), SITE(162220), t247303, uint32_t(1)); }); }); ({ const Value t247305[] = {TX(26)}; invoke(t247304, NM(42), SITE(162221), t247305, uint32_t(1)); }); }), TX(16014)});
}
// freshTune 156056
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95426 = c[0]; 
return made(SHAPE(2554), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_95426, NM(2206), SITE(162407))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t247494[] = {get(c2_95426, NM(1183), SITE(162408))}; call(G.tankOf_111, undefined, t247494, uint32_t(1)); }), NM(2382), SITE(162409)), ({ const Value t247495 = get(get(c2_95426, NM(1183), SITE(162410)), NM(1750), SITE(162411)); ({ const Value t247496[] = {Value(function(w18309, "", 0, {}, 2))}; invoke(t247495, NM(41), SITE(162412), t247496, uint32_t(1)); }); })});
}
// noLamps 156767
Value w18369(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_4968 || (!less(get(get(G.host3_4939, NM(916), SITE(162789)), NM(1374), SITE(162790)), Value(0.0), 1) && ({ ({ const Value t247933[] = {TX(16218), TX(26), Value(1400.0)}; call(G.say3_6148, undefined, t247933, uint32_t(3)); }); (true); }))));
}
// function 156953
Value w18411(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_95518 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_95516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_95517 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95520 = c[0]; 
if (((({ Value t248065 = ({ const Value t248064 = global(NM(1006), SITE(162925)); invoke(t248064, NM(916), SITE(162926), nullptr, uint32_t(0)); }); (num(t248065) - num(t0_95518->v)); }) < 300.0) && (({ double t248068 = ({ Value t248066 = get(e_95520, NM(2390), SITE(162927)); (num(t248066) - num(x02_95516->v)); }); Jhypot(t248068, ({ Value t248067 = get(e_95520, NM(2218), SITE(162928)); (num(t248067) - num(y02_95517->v)); })); }) < 8.0))) {
(void)call(G.peek_5054, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ears3 156965
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value long3_95521 = c[0]; 
Value open10_95522 = ({ Value t248073; t248073 = ({ const Value t248075 = ({ Value t248074 = G.ART_1142; element(t248074, get(G.S36_4958, NM(302), SITE(162931))); }); if (t248075.none()) goto L248072; get(t248075, NM(567), SITE(162932)); }); L248072: t248073; });
return listed({TX(16222), (truthy(({ const Value t248076 = long3_95521; !truthy(t248076) ? t248076 : Value(!truthy(open10_95522)); })) ? TX(16223) : TX(2716)), (truthy(open10_95522) ? TX(16224) : TX(16225))});
}
// raceLine 157207
Value w18446(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_4958, NM(2158), SITE(163092)), NM(527), SITE(163093))) ? TX(16244) : glue({get(({ Value t248228 = G.DIST2_109; element(t248228, get(G.S36_4958, NM(1308), SITE(163090))); }), NM(18), SITE(163091)), TX(16245)}));
}
// function 157208
Value w18448(const Call& c) { (void)c;   const Value k_95551 = c.fn->held_()[0]; const Value on13_95553 = c.fn->held_()[1];  const Value t248233 = listOf(c[0]); Value v_95554 = element(t248233, 0.0); Value n3_95555 = element(t248233, 1.0); 
return glue({TX(16247), k_95551, TX(16248), v_95554, TX(4448), (equal(v_95554, on13_95553) ? TX(1957) : TX(26)), TX(13395), Value(equal(v_95554, on13_95553)), TX(4409), n3_95555, TX(4396)});
}
// gauges 157689
Value w18561(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_4958;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w142, "figure.js:200 pipe"},
{(const void*)f268, "waterface.js:8 lane"},
{(const void*)w306, "germanyview.js:122 function"},
{(const void*)w406, "road.js:124 function"},
{(const void*)f481, "road.js:51 owner"},
{(const void*)w507, "road.js:192 function"},
{(const void*)w543, "roadfine.js:50 function"},
{(const void*)f587, "massif.js:22 y"},
{(const void*)w613, "fauna.js:182 function"},
{(const void*)f660, "wildkin.js:38 go4"},
{(const void*)f720, "stationroom.js:83 empty"},
{(const void*)w764, "roadstop.js:52 function"},
{(const void*)g1056, "stationwild.js:20 function"}, {(const void*)w1056, "stationwild.js:20 function"},
{(const void*)w1075, "stationwild.js:30 function"},
{(const void*)w1233, "stationrest.js:63 function"},
{(const void*)g1306, "stationmoonrest.js:46 function"}, {(const void*)w1306, "stationmoonrest.js:46 function"},
{(const void*)g1342, "stationmoon.js:18 function"}, {(const void*)w1342, "stationmoon.js:18 function"},
{(const void*)w1376, "stationmoon.js:31 function"},
{(const void*)w1382, "stationmoon.js:33 function"},
{(const void*)w1392, "stationmoon.js:35 function"},
{(const void*)f1461, "carforms.js:383 patch2"},
{(const void*)f1486, "paint.js:100 r"}, {(const void*)w1486, "paint.js:100 r"},
{(const void*)w1542, "carart.js:1275 function"},
{(const void*)f1599, "carart.js:1391 grade"},
{(const void*)w1706, "roadpaint.js:48 function"},
{(const void*)w1739, "roadpaint.js:74 function"},
{(const void*)f1875, "lightview.js:32 tailGlow"},
{(const void*)f1876, "lightview.js:36 dazzle"},
{(const void*)w1910, "roadview.js:317 function"},
{(const void*)f1919, "roadview.js:333 headland"},
{(const void*)w1942, "roadview.js:372 function"},
{(const void*)f2060, "roadview.js:602 board9"}, {(const void*)w2060, "roadview.js:602 board9"},
{(const void*)w2083, "roadview.js:641 function"},
{(const void*)f2143, "roadview.js:180 coastOf"},
{(const void*)f2173, "roadview.js:277 open10"}, {(const void*)w2173, "roadview.js:277 open10"},
{(const void*)f2295, "stop.js:46 h4"},
{(const void*)f2372, "asiaview.js:392 fronts3"}, {(const void*)w2372, "asiaview.js:392 fronts3"},
{(const void*)f2521, "japantokyo.js:208 bed2"},
{(const void*)f2564, "moonlock.js:79 lockWord"}, {(const void*)w2564, "moonlock.js:79 lockWord"},
{(const void*)w2570, "moonstamp.js:42 lay"},
{(const void*)w2642, "mooncity.js:107 function"},
{(const void*)w2764, "mooncity.js:231 function"},
{(const void*)f2904, "moonlockview.js:93 sill2"},
{(const void*)f3146, "meet.js:50 board3"}, {(const void*)w3146, "meet.js:50 board3"},
{(const void*)w3159, "meet.js:75 function"},
{(const void*)f3201, "alpsland.js:42 long3"},
{(const void*)f3212, "alpsland.js:68 h4"},
{(const void*)w3334, "nevadaland.js:153 function"},
{(const void*)w3346, "nevadaland.js:165 function"},
{(const void*)w3398, "nevadacity.js:160 function"},
{(const void*)w3445, "africaview.js:91 X"},
{(const void*)w3452, "africaview.js:100 hut5"},
{(const void*)f3537, "asiaplaces.js:87 oldhouse"},
{(const void*)f3582, "africaplaces.js:65 capehouse"},
{(const void*)f3634, "floridaview.js:100 r"},
{(const void*)f3664, "floridaview.js:322 hotel2"}, {(const void*)w3664, "floridaview.js:322 hotel2"},
{(const void*)f3712, "floridaplaces.js:126 at11"},
{(const void*)w3760, "japansights.js:43 function"},
{(const void*)f3785, "japansights.js:86 kombinat"}, {(const void*)w3785, "japansights.js:86 kombinat"},
{(const void*)f3831, "skin.js:10 find"},
{(const void*)w3901, "solid.js:22 function"},
{(const void*)f3961, "solid.js:67 X_"}, {(const void*)w3961, "solid.js:67 X_"},
{(const void*)f3981, "solid.js:72 of2"},
{(const void*)w4185, "crash.js:137 function"},
{(const void*)f4237, "stage.js:18 print"},
{(const void*)f4270, "builder.js:101 door4"}, {(const void*)w4270, "builder.js:101 door4"},
{(const void*)f4353, "builder.js:95 seen2"}, {(const void*)w4353, "builder.js:95 seen2"},
{(const void*)f4443, "career.js:400 grudgeOffers"},
{(const void*)f4450, "career.js:429 mk"},
{(const void*)f4551, "career.js:823 without3"},
{(const void*)w4564, "career.js:841 function"},
{(const void*)f4672, "shoprudy.js:56 planks"}, {(const void*)w4672, "shoprudy.js:56 planks"},
{(const void*)w4830, "shopdrive.js:36 function"},
{(const void*)w4876, "shophome.js:56 function"},
{(const void*)w4979, "shopshed.js:165 function"},
{(const void*)w5102, "shopshed.js:296 function"},
{(const void*)w5165, "shopacts.js:54 at"},
{(const void*)f5305, "shopbig.js:13 street8"},
{(const void*)w5350, "shopfilm.js:53 function"},
{(const void*)w5447, "shim.js:2 getItem"},
{(const void*)w5464, "report.js:17 function"},
{(const void*)w5473, "report.js:24 event"},
{(const void*)w5502, "ready.js:13 constructor"},
{(const void*)w5519, "roadshape.js:18 zOf"},
{(const void*)w5521, "roadshape.js:21 nearOf"},
{(const void*)w5535, "motion.js:20 speedSet"},
{(const void*)w5584, "draw.js:8 clamp2"},
{(const void*)w5759, "dials2.js:179 max"},
{(const void*)w5780, "dials2.js:231 live"},
{(const void*)w5816, "dials2.js:324 back"},
{(const void*)w5869, "swaps.js:8 bodyOf"},
{(const void*)w5932, "dials.js:128 back"},
{(const void*)w5958, "dials.js:192 back"},
{(const void*)w5983, "dials.js:264 live"},
{(const void*)w6005, "dials.js:310 back"},
{(const void*)w6019, "dials.js:334 cell"},
{(const void*)w6164, "figure.js:17 argue"},
{(const void*)w6234, "figure.js:88 rake"},
{(const void*)w6322, "sightnames.js:48 say"},
{(const void*)w6335, "leafwork.js:10 area"},
{(const void*)w6388, "germanyview.js:29 function"},
{(const void*)w6394, "germanyview.js:69 stall"},
{(const void*)f6418, "germanyview.js:92 h4"},
{(const void*)w6450, "germanchurches.js:38 draw"},
{(const void*)f6500, "germanydom.js:66 p"},
{(const void*)w6870, "germanylittles.js:94 function"},
{(const void*)w7107, "roadroom.js:56 function"},
{(const void*)w7153, "traffic.js:15 constructor"},
{(const void*)w7204, "fauna.js:18 still3"},
{(const void*)w7294, "roadside.js:94 bay"},
{(const void*)w7340, "stationroom.js:24 function"},
{(const void*)f7355, "stationroom.js:47 inside9"},
{(const void*)w7489, "stationrest.js:32 function"},
{(const void*)g7534, "stationplays.js:92 function"}, {(const void*)w7534, "stationplays.js:92 function"},
{(const void*)w7627, "stationlife.js:72 place"},
{(const void*)w7717, "stationlife.js:175 function"},
{(const void*)w7737, "stationlife.js:198 inside"},
{(const void*)w7827, "stationlife.js:260 siren"},
{(const void*)w7910, "bodylight.js:5 clamp7"},
{(const void*)w7964, "carart.js:1265 function"},
{(const void*)w7983, "carart.js:1318 archOf"},
{(const void*)w8045, "roadage.js:59 h4"},
{(const void*)w8090, "roadage.js:119 function"},
{(const void*)w8125, "roadpaint.js:13 tarCol"},
{(const void*)w8193, "leaf.js:5 now2"},
{(const void*)w8209, "clouds.js:115 constructor"},
{(const void*)w8387, "weatherview.js:102 sunk"},
{(const void*)w8404, "weatherview.js:145 more"},
{(const void*)w8420, "light.js:18 rgb2"},
{(const void*)w8582, "herd.js:27 throws"},
{(const void*)w8602, "rails.js:13 line"},
{(const void*)w8661, "lap.js:3 mod"},
{(const void*)w8694, "asiaview.js:38 blob"},
{(const void*)w8734, "asiaview.js:205 waterfall"},
{(const void*)w8851, "japankit.js:16 maple"},
{(const void*)f9011, "close.js:24 h4"},
{(const void*)w9030, "moonlock.js:28 function"},
{(const void*)w9071, "moonstamp.js:19 glow"},
{(const void*)w9089, "moonstamp.js:60 sail"},
{(const void*)w9169, "moontown.js:78 beds"},
{(const void*)w9185, "moontown.js:97 class"},
{(const void*)w9211, "mooncity.js:6 span4"},
{(const void*)w9218, "mooncity.js:15 function"},
{(const void*)w9260, "mooncity.js:127 a"},
{(const void*)w9452, "moonlockview.js:25 door"},
{(const void*)w9478, "moonlockview.js:122 lockHull"},
{(const void*)w9490, "moon.js:17 linesOf"},
{(const void*)w9565, "moon.js:79 function"},
{(const void*)w9570, "moon.js:84 function"},
{(const void*)w9600, "moon.js:114 function"},
{(const void*)f9628, "moon.js:133 at11"}, {(const void*)w9628, "moon.js:133 at11"},
{(const void*)w9678, "moon.js:149 function"},
{(const void*)w9763, "form3.js:8 span5"},
{(const void*)w9788, "form3.js:94 function"},
{(const void*)f9873, "scene.js:51 at11"},
{(const void*)w9885, "scene.js:70 function"},
{(const void*)f10038, "scene.js:234 u"}, {(const void*)w10038, "scene.js:234 u"},
{(const void*)w10086, "moonview.js:61 function"},
{(const void*)w10209, "alpsvillage.js:18 ropeOf"},
{(const void*)w10290, "alpsland.js:82 function"},
{(const void*)w10298, "alpsregions.js:5 bath"},
{(const void*)w10319, "alpslittles.js:4 out3"},
{(const void*)w10335, "alpslittles.js:25 function"},
{(const void*)w10384, "alps.js:45 function"},
{(const void*)w10444, "nevadaview.js:88 sunSide2"},
{(const void*)w10519, "nevadaview.js:273 nap"},
{(const void*)w10682, "nevadasights.js:7 people3"},
{(const void*)w10744, "nevadasights.js:79 function"},
{(const void*)w10840, "nevadalittles.js:21 table6"},
{(const void*)w10864, "nevadalittles.js:55 guitar"},
{(const void*)w10916, "nevadalittles.js:121 logpile"},
{(const void*)f11024, "nevadacity.js:101 wing2"},
{(const void*)w11151, "africalittles.js:33 function"},
{(const void*)w11315, "africaview.js:72 oldstation"},
{(const void*)w11391, "africamarket.js:23 hens"},
{(const void*)w11482, "asiaplaces.js:176 splitgate"},
{(const void*)f11512, "asiaplaces.js:203 ring5"},
{(const void*)w11616, "africaplaces.js:160 function"},
{(const void*)w11619, "africaplaces.js:162 function"},
{(const void*)w11675, "africa.js:8 function"},
{(const void*)w11704, "africa.js:56 function"},
{(const void*)w11915, "floridaview.js:149 function"},
{(const void*)f12209, "floridaplaces.js:262 x"},
{(const void*)w12313, "florida.js:81 function"},
{(const void*)w12400, "japanplaces.js:39 toriipath"},
{(const void*)w12434, "japanplaces.js:73 function"},
{(const void*)w12454, "japanplaces.js:95 reflect"},
{(const void*)w12462, "japanroad.js:10 deckAt"},
{(const void*)w12465, "japanroad.js:13 posts"},
{(const void*)w12493, "japanlittles.js:52 jizo"},
{(const void*)w12656, "japan.js:65 species"},
{(const void*)w12690, "sky.js:61 draw"},
{(const void*)w12743, "traffic.js:6 N4"},
{(const void*)w12861, "traffic.js:257 first"},
{(const void*)w12876, "traffic.js:274 back"},
{(const void*)w12889, "traffic.js:288 lid"},
{(const void*)w13047, "traffic.js:574 back"},
{(const void*)w13052, "traffic.js:586 wire"},
{(const void*)w13056, "traffic.js:595 first"},
{(const void*)w13066, "traffic.js:609 face"},
{(const void*)w13068, "traffic.js:609 nose"},
{(const void*)w13147, "eight.js:34 rear"},
{(const void*)w13185, "eight.js:489 bonnet"},
{(const void*)w13191, "eight.js:560 bonnet"},
{(const void*)w13253, "young.js:52 under4"},
{(const void*)w13273, "young.js:327 draw"},
{(const void*)w13465, "icons.js:599 function"},
{(const void*)f13491, "cars3.js:98 p"},
{(const void*)w13493, "cars3.js:124 front"},
{(const void*)w13586, "groupc.js:58 dash"},
{(const void*)w13682, "maker.js:9 mips"},
{(const void*)w13696, "maker.js:31 function"},
{(const void*)w13698, "maker.js:33 function"},
{(const void*)w13753, "others.js:52 function"},
{(const void*)w13769, "fall.js:15 function"},
{(const void*)w13784, "view.js:8 stamp"},
{(const void*)w13912, "clocks.js:210 function"},
{(const void*)w13927, "clocks.js:226 function"},
{(const void*)w14020, "young.js:27 door"},
{(const void*)w14030, "street.js:11 door"},
{(const void*)w14102, "sides.js:7 wall3"},
{(const void*)w14110, "cab.js:15 constructor"},
{(const void*)w14230, "shopthings.js:1 turbo"},
{(const void*)w14358, "shopwrecks.js:66 function"},
{(const void*)w14423, "scene.js:134 kneel"},
{(const void*)w14557, "scene.js:597 function"},
{(const void*)w14585, "crash.js:13 car"},
{(const void*)w14633, "ride.js:14 waits"},
{(const void*)w14639, "ride.js:23 down"},
{(const void*)f14679, "strip.js:73 side7"},
{(const void*)w14682, "strip.js:79 function"},
{(const void*)w14721, "profile.js:17 copy"},
{(const void*)w14747, "garage.js:43 function"},
{(const void*)w14758, "garage.js:64 function"},
{(const void*)w14768, "garage.js:74 function"},
{(const void*)w14945, "surroundlife.js:58 function"},
{(const void*)w14957, "surroundlife.js:71 function"},
{(const void*)w14972, "surroundlife.js:87 function"},
{(const void*)w14989, "surroundlife.js:104 function"},
{(const void*)w15038, "surroundlife.js:157 function"},
{(const void*)w15092, "surroundlife.js:206 warm13"},
{(const void*)w15111, "surroundlife.js:210 function"},
{(const void*)w15506, "announcer.js:46 function"},
{(const void*)w15510, "announcer.js:49 function"},
{(const void*)w15581, "stage.js:105 function"},
{(const void*)w15658, "roaddock.js:42 pace"},
{(const void*)w15788, "pad.js:33 function"},
{(const void*)w15835, "career.js:26 row5"},
{(const void*)w15850, "career.js:118 ollieDoes"},
{(const void*)w15861, "career.js:179 function"},
{(const void*)w16036, "career.js:506 free2"},
{(const void*)w16102, "career.js:560 function"},
{(const void*)w16112, "career.js:580 enter"},
{(const void*)w16212, "career.js:898 function"},
{(const void*)w16291, "career.js:945 market"},
{(const void*)w16363, "careerrun.js:90 result"},
{(const void*)w16428, "shoprudy.js:74 function"},
{(const void*)w16434, "shopmarta.js:1 lifting"},
{(const void*)w16574, "shopollie.js:43 function"},
{(const void*)w16588, "shopollie.js:84 function"},
{(const void*)w16786, "shopdrive.js:69 things17"},
{(const void*)w16787, "shopdrive.js:69 state2"},
{(const void*)w16855, "shophome.js:95 function"},
{(const void*)w16864, "shophome.js:100 function"},
{(const void*)w16883, "shophome.js:131 at"},
{(const void*)w16981, "shopshed.js:82 function"},
{(const void*)w17080, "shopacts.js:169 view"},
{(const void*)w17112, "shoplife.js:23 at"},
{(const void*)w17200, "shoplife.js:49 function"},
{(const void*)w17289, "shopsound.js:46 function"},
{(const void*)w17291, "shopsound.js:51 function"},
{(const void*)w17325, "shop.js:46 hear"},
{(const void*)w17368, "shop.js:86 function"},
{(const void*)w17503, "shopdeal.js:106 buy"},
{(const void*)w17537, "shopfilm.js:21 show"},
{(const void*)w17554, "shopfilm.js:43 car"},
{(const void*)w17580, "firstplaces.js:17 pools3"},
{(const void*)w17649, "firstplaces.js:142 cam"},
{(const void*)w17736, "firstevening.js:154 function"},
{(const void*)w17908, "weekcard.js:37 function"},
{(const void*)w17910, "weekcard.js:44 counter"},
{(const void*)w17935, "weekcard.js:81 function"},
{(const void*)w17937, "weekcard.js:81 function"},
{(const void*)w17973, "weekcard.js:106 prace"},
{(const void*)w18005, "weekcard.js:126 live"},
{(const void*)w18238, "careerview.js:188 function"},
{(const void*)w18282, "careerview.js:239 function"},
{(const void*)w18308, "main.js:37 freshTune"},
{(const void*)w18369, "main.js:216 noLamps"},
{(const void*)w18411, "main.js:237 function"},
{(const void*)w18416, "main.js:240 ears3"},
{(const void*)w18446, "main.js:285 raceLine"},
{(const void*)w18448, "main.js:286 function"},
{(const void*)w18561, "main.js:393 gauges"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
