#include "game.hpp"
// lightAt 8626
Value f23(Value i_7168, Value t_7169, Value land_7170) { 
Value C5_7171 = get(i_7168, NM(69), SITE(146)); double u_7172 = Jmod(num(add(Value(Jmod((num(t_7169) - num(get(i_7168, NM(70), SITE(147)))), num(C5_7171))), C5_7171)), num(C5_7171)); double g_7173 = (num(C5_7171) * num(get(i_7168, NM(71), SITE(148)))); double both_7174 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7170; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7170; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7170; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7172 < g_7173) ? listed({TX(43), Value((g_7173 - u_7172))}) : ((u_7172 < (g_7173 + 3.0)) ? listed({TX(44), Value(((g_7173 + 3.0) - u_7172))}) : ((u_7172 < (num(C5_7171) - both_7174)) ? listed({TX(45), Value(((num(C5_7171) - both_7174) - u_7172))}) : listed({TX(46), Value((num(C5_7171) - u_7172))}))));
}
// shift 10425
Value w130(const Call& c) { (void)c;   Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7943 = c[0]; Value f3_7944 = c[1]; 
(void)(ox_7938->v = add(ox_7938->v, a2_7943));
(void)call(f3_7944, undefined, nullptr, uint32_t(0));
(void)(ox_7938->v = Value((num(ox_7938->v) - num(a2_7943))));
return undefined;
}
// function 11457
Value w177(const Call& c) { (void)c;   const Value sun_8368 = c.fn->held_()[0]; const Value lo_8369 = c.fn->held_()[1]; const Value hi_8370 = c.fn->held_()[2];  Value g_8371 = c[0]; 
return Value(((equal(element(g_8371, 5.0), sun_8368) && less(element(g_8371, 4.0), lo_8369, 1)) && less(element(g_8371, 4.0), hi_8370, 2)));
}
// function 19292
Value w331(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9692 = c[0]; 
return Value(({ Value t4908 = get(q2_9692, NM(7), SITE(3061)); less(t4908, top2_9507->v, 0); }));
}
// beach4 19056
Value f381(Value q2_9862, Box* REG_9429) { 
return ({ const Value t5082 = f380(q2_9862, REG_9429); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9862, TX(200), REG_9429))); });
}
// function 20219
Value w477(const Call& c) { (void)c;   const Value Ha_10314 = c.fn->held_()[0]; const double g3_10317 = num(c.fn->held_()[1]); const Value Xa_10313 = c.fn->held_()[2];  Value X_10318 = c[0]; 
return add(Ha_10314, Value((g3_10317 * (num(X_10318) - num(Xa_10313)))));
}
// box10 20508
Value f487(Value x02_10417, Value x12_10418, double y02_10419, double y12_10420, Value col_10421, double A3_10422, Value al_10406, Value c2_10403, Value T4_10408) { if (missing(A3_10422)) A3_10422 = 1.0; 
(void)({ const double t6161 = (num(al_10406) * A3_10422); set(c2_10403, NM(45), Value(t6161), SITE(4088)); t6161; });
(void)({ const Value t6163 = ({ const Value t6162[] = {col_10421}; call(T4_10408, undefined, t6162, uint32_t(1)); }); set(c2_10403, NM(25), t6163, SITE(4089)); t6163; });
(void)({ const Value t6164 = c2_10403; ({ const Value t6165[] = {x02_10417, Value(y02_10419), Value((num(x12_10418) - num(x02_10417))), Value((y12_10420 - y02_10419))}; invoke(t6164, NM(44), SITE(4090), t6165, uint32_t(4)); }); });
return undefined;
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
// sketch 24493
Value f507(Value c2_10583, Value name_10584, Value x_10585, Value y_10586, Value m3_10587, Value o_10588) { Globals& G = *now_; if (missing(o_10588)) o_10588 = Value(object()); 
Value q2_10589 = element(G.LIFE_834, name_10584);
if (!truthy(q2_10589)) {
return undefined;
}
(void)({ const Value t6608 = c2_10583; invoke(t6608, NM(31), SITE(4457), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10588, NM(609), SITE(4458)), null)) {
(void)({ const Value t6609 = c2_10583; const Value t6611 = get(t6609, NM(45), SITE(4459)); const double t6612 = (num(t6611) * num(get(o_10588, NM(609), SITE(4460)))); set(t6609, NM(45), Value(t6612), SITE(4461)); t6612; });
}
(void)({ const Value t6613 = c2_10583; ({ const Value t6614[] = {x_10585, y_10586}; invoke(t6613, NM(180), SITE(4462), t6614, uint32_t(2)); }); });
if (truthy(get(o_10588, NM(169), SITE(4463)))) {
(void)({ const Value t6615 = c2_10583; ({ const Value t6616[] = {Value((-num(get(o_10588, NM(169), SITE(4464)))))}; invoke(t6615, NM(556), SITE(4465), t6616, uint32_t(1)); }); });
}
(void)({ const Value t6617 = c2_10583; ({ const Value t6618[] = {Value((num(({ const Value t6619 = get(o_10588, NM(114), SITE(4466)); truthy(t6619) ? t6619 : Value(1.0); })) * num(m3_10587))), Value((-num(m3_10587)))}; invoke(t6617, NM(155), SITE(4467), t6618, uint32_t(2)); }); });
(void)({ const Value t6620 = TX(82); set(c2_10583, NM(156), t6620, SITE(4468)); t6620; });
(void)({ const Value t6621 = get(o_10588, NM(48), SITE(4469)); set(c2_10583, NM(158), t6621, SITE(4470)); t6621; });
(void)({ const Value t6622 = get(o_10588, NM(161), SITE(4471)); set(c2_10583, NM(25), t6622, SITE(4472)); t6622; });
double w_10590 = (num(({ const Value t6623 = get(o_10588, NM(4), SITE(4473)); truthy(t6623) ? t6623 : Value(1.1); })) / num(m3_10587));
(void)({ const double t6624 = w_10590; set(c2_10583, NM(162), Value(t6624), SITE(4474)); t6624; });
if (truthy(get(q2_10589, NM(96), SITE(4475)))) {
{
(void)({ const Value t6625 = c2_10583; ({ const Value t6626[] = {get(q2_10589, NM(96), SITE(4476))}; invoke(t6625, NM(161), SITE(4477), t6626, uint32_t(1)); }); });
(void)({ const Value t6627 = c2_10583; ({ const Value t6628[] = {get(q2_10589, NM(96), SITE(4478))}; invoke(t6627, NM(163), SITE(4479), t6628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10589, NM(183), SITE(4480)))) {
{
(void)({ const Value t6629 = c2_10583; const Value t6631 = get(t6629, NM(45), SITE(4481)); const double t6632 = (num(t6631) * 0.85); set(t6629, NM(45), Value(t6632), SITE(4482)); t6632; });
(void)({ const double t6633 = (w_10590 * 0.75); set(c2_10583, NM(162), Value(t6633), SITE(4483)); t6633; });
(void)({ const Value t6634 = c2_10583; ({ const Value t6635[] = {get(q2_10589, NM(183), SITE(4484))}; invoke(t6634, NM(163), SITE(4485), t6635, uint32_t(1)); }); });
}
}
(void)({ const Value t6636 = c2_10583; invoke(t6636, NM(38), SITE(4486), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 25157
Value w532(const Call& c) { (void)c;   const Value q2_10892 = c.fn->held_()[0];  Value e_10893 = c[0]; 
return Value(equal(element(e_10893, 2.0), q2_10892));
}
// alone 25162
Value f533(Value f4_10894, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
bool k2_10895 = truthy(few_10841->v);
(void)(few_10841->v = Value(false));
(void)call(f4_10894, undefined, nullptr, uint32_t(0));
(void)(few_10841->v = Value(k2_10895));
return undefined;
}
// flute 25884
Value w627(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
return ({ Value t8079 = listed({listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.17))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.02))})}); f556(t8079, 0.025, ({ const Value t8078[] = {TX(417)}; call(tint4_10983, undefined, t8078, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// nk 27606
Value f702(Value q2_11438, Value eat_11477, Value fly3_11451, Value N1_11508, Value ends4_11510, Value H6_11441, Value c2_11432, Value a2_11466, Value b_11467, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { Globals& G = *now_; 
double e_11571 = (truthy(({ const Value t10476 = get(q2_11438, NM(822), SITE(6766)); !truthy(t10476) ? t10476 : Value(less(eat_11477, Value(0.5), 0)); })) ? (1.0 - num(fly3_11451)) : 0.0); Value mxx_11572 = ({ const Value t10477[] = {element(N1_11508, 0.0), element(ends4_11510, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10477, uint32_t(3)); }); Value myy_11573 = ({ const Value t10478[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10478, uint32_t(3)); }); Value p_11574 = (truthy(({ const Value t10485 = get(q2_11438, NM(822), SITE(6767)); !truthy(t10485) ? t10485 : Value(less(eat_11477, Value(0.5), 0)); })) ? listed({N1_11508, listed({({ Value t10479 = element(N1_11508, 0.0); add(t10479, Value(((((0.13 * e_11571) + (0.06 * num(fly3_11451))) * num(H6_11441)) * 0.9))); }), ({ const Value t10480[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), ({ const Value t10481[] = {Value((-0.12)), Value(0.22), Value(e_11571)}; call(G.mix3_223, undefined, t10481, uint32_t(3)); })}; call(G.mix3_223, undefined, t10480, uint32_t(3)); })}), listed({Value(({ double t10482 = (num(mxx_11572) - ((0.05 * num(H6_11441)) * e_11571)); (t10482 - ((0.02 * num(fly3_11451)) * num(H6_11441))); })), ({ const Value t10483[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t10483, uint32_t(3)); })}), ends4_11510}) : listed({N1_11508, listed({add(mxx_11572, Value(({ double t10484 = (0.035 * num(H6_11441)); (t10484 * (1.0 - num(fly3_11451))); }))), myy_11573}), ends4_11510}));
(void)({ Value t10493 = ({ Arr* t10486 = array(2); t10486->push(f696(Value((num(a2_11466) * 0.2)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471)); spread(t10486, p_11574); Value{t10486}; }); f652(c2_11432, t10493, ({ Arr* t10487 = array(4); t10487->push(Value((num(b_11467) * 0.8))); t10487->push(({ const Value t10488[] = {Value((num(get(q2_11438, NM(115), SITE(6768))) * 1.7)), Value((num(b_11467) * 0.5))}; call(G.max3_871, undefined, t10488, uint32_t(2)); })); spread(t10487, ({ const Value t10491 = ({ const Value t10489 = p_11574; ({ const Value t10490[] = {Value(2.0)}; invoke(t10489, NM(211), SITE(6769), t10490, uint32_t(1)); }); }); ({ const Value t10492[] = {Value(function(w703, "", 0, {q2_11438}, 2))}; invoke(t10491, NM(16), SITE(6770), t10492, uint32_t(1)); }); })); t10487->push(Value((num(get(q2_11438, NM(115), SITE(6771))) * 0.95))); Value{t10487}; })); });
return undefined;
}
// boxes 30199
Value f807(Value K_12410, Value i_12411, Value ink_12412, Value level2_12413) { 
const Value t12779 = K_12410; needObject(t12779); Value c2_12414 = get(t12779, NM(128), SITE(8183)); Value world_12415 = get(t12779, NM(119), SITE(8184)); Value css12_12416 = get(t12779, NM(233), SITE(8185)); Value mixc16_12417 = get(t12779, NM(234), SITE(8186)); Value PX_12418 = get(t12779, NM(296), SITE(8187)); Value PY_12419 = get(t12779, NM(297), SITE(8188)); Value f3_12420 = get(t12779, NM(181), SITE(8189)); Value dz_12421 = get(t12779, NM(285), SITE(8190)); Value line8_12422 = get(t12779, NM(48), SITE(8191));
return Value(function(w809, "", 1, {f3_12420, dz_12421, PX_12418, i_12411, PY_12419, K_12410, c2_12414, css12_12416, ink_12412, mixc16_12417, line8_12422, level2_12413, world_12415}, 2));
}
// shopCard 30259
Value f820(Value K_12465, Value i_12466, double shop2_12467, Value level2_12468, Value hush2_12469) { Globals& G = *now_; 
const Value t12870 = K_12465; needObject(t12870); Value css12_12470 = get(t12870, NM(233), SITE(8240)); Value mixc16_12471 = get(t12870, NM(234), SITE(8241)); Value L3_12472 = get(t12870, NM(171), SITE(8242)); Value line8_12473 = get(t12870, NM(48), SITE(8243)); Value c2_12474 = get(t12870, NM(128), SITE(8244)); Value world_12475 = get(t12870, NM(119), SITE(8245)); Value ink_12476 = ({ const Value t12871[] = {({ const Value t12872[] = {line8_12473, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12471, undefined, t12872, uint32_t(3)); }), Value(0.9)}; call(css12_12470, undefined, t12871, uint32_t(2)); }); Value box10_12477 = f807(K_12465, i_12466, ink_12476, level2_12468); Value look7_12478 = ({ const Value t12873 = get(get(world_12475, NM(78), SITE(8246)), NM(522), SITE(8247)); truthy(t12873) ? t12873 : Value(object()); }); Value own8_12479 = ({ const Value t12875 = ({ Value t12874 = G.LOOK3_1073; element(t12874, get(i_12466, NM(91), SITE(8248))); }); truthy(t12875) ? t12875 : get(G.LOOK3_1073, NM(522), SITE(8249)); }); Value T4_12480 = ({ const Value t12876[] = {K_12465, i_12466, look7_12478, ink_12476}; call(G.tint_1058, undefined, t12876, uint32_t(4)); });
(void)({ const Value t12877 = Value(function(w821, "", 1, {world_12475, i_12466, K_12465, T4_12480, box10_12477, hush2_12469}, 2)); set(T4_12480, NM(419), t12877, SITE(8250)); t12877; });
(void)({ const Value t12878 = c2_12474; invoke(t12878, NM(31), SITE(8251), nullptr, uint32_t(0)); });
if (truthy(shop2_12467)) {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12478, NM(360), SITE(8252)); truthy(t12879) ? t12879 : get(own8_12479, NM(360), SITE(8253)); }); ({ const Value t12881[] = {K_12465, i_12466, ({ const Value t12882[] = {get(G.AT_1055, NM(360), SITE(8254))}; call(box10_12477, undefined, t12882, uint32_t(1)); }), T4_12480}; call(t12880, undefined, t12881, uint32_t(4)); }); });
} else {
(void)({ const Value t12884 = ({ const Value t12883 = get(look7_12478, NM(477), SITE(8255)); truthy(t12883) ? t12883 : G.price_6049; }); ({ const Value t12885[] = {K_12465, i_12466, ({ const Value t12886[] = {Value(26.3)}; call(box10_12477, undefined, t12886, uint32_t(1)); }), T4_12480, Value((-58.0))}; call(t12884, undefined, t12885, uint32_t(5)); }); });
}
(void)({ const Value t12887 = c2_12474; invoke(t12887, NM(38), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// function 31454
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12862 = c[0]; 
Value o_12863 = ({ const Value t13930 = S37_12862; ({ const Value t13931[] = {({ const Value t13932 = S37_12862; ({ const Value t13933[] = {TX(39), TX(672), TX(721)}; invoke(t13932, NM(919), SITE(8839), t13933, uint32_t(3)); }); }), ({ const Value t13934 = S37_12862; ({ const Value t13935[] = {TX(12), TX(9)}; invoke(t13934, NM(919), SITE(8840), t13935, uint32_t(2)); }); })}; invoke(t13930, NM(920), SITE(8841), t13931, uint32_t(2)); }); }); Value g_12864 = ({ const Value t13936 = S37_12862; ({ const Value t13937[] = {TX(696), o_12863, made(SHAPE(182), {TX(924)})}; invoke(t13936, NM(921), SITE(8842), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938 = o_12863; ({ const Value t13939[] = {get(S37_12862, NM(7), SITE(8843)), get(S37_12862, NM(108), SITE(8844)), made(SHAPE(181), {Value(0.9)})}; invoke(t13938, NM(918), SITE(8845), t13939, uint32_t(3)); }); })});
(void)({ const Value t13940 = S37_12862; ({ const Value t13941[] = {TX(696), Value((-16.0)), g_12864}; invoke(t13940, NM(902), SITE(8846), t13941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13942[] = {S37_12862, g_12864, Value(3.0)}; call(G.sniff_6073, undefined, t13942, uint32_t(3)); })});
(void)({ const bool t13943 = true; set(g_12864, NM(923), Value(t13943), SITE(8847)); t13943; });
Value b_12865 = ({ const Value t13944 = S37_12862; ({ const Value t13945[] = {TX(684), TX(9)}; invoke(t13944, NM(920), SITE(8848), t13945, uint32_t(2)); }); });
(void)({ const Value t13946 = TX(693); set(b_12865, NM(57), t13946, SITE(8849)); t13946; });
(void)(co_await Each{({ const Value t13947 = b_12865; ({ const Value t13948[] = {add(get(S37_12862, NM(7), SITE(8850)), Value(1.6)), get(S37_12862, NM(108), SITE(8851))}; invoke(t13947, NM(918), SITE(8852), t13948, uint32_t(2)); }); })});
(void)({ const Value t13949 = TX(925); set(b_12865, NM(113), t13949, SITE(8853)); t13949; });
(void)(co_await Each{({ const Value t13950 = g_12864; ({ const Value t13951[] = {Value((num(get(b_12865, NM(7), SITE(8854))) - 0.5)), Value((num(get(S37_12862, NM(108), SITE(8855))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13950, NM(918), SITE(8856), t13951, uint32_t(3)); }); })});
(void)({ const double t13952 = 1.0; set(g_12864, NM(114), Value(t13952), SITE(8857)); t13952; });
(void)({ const double t13953 = 0.3; set(g_12864, NM(761), Value(t13953), SITE(8858)); t13953; });
(void)(co_await Each{({ const Value t13954 = S37_12862; ({ const Value t13955[] = {Value(1.5)}; invoke(t13954, NM(856), SITE(8859), t13955, uint32_t(1)); }); })});
(void)({ const Value t13956 = ({ 0.0; undefined; }); set(b_12865, NM(57), t13956, SITE(8860)); t13956; });
(void)(co_await Each{({ const Value t13957 = b_12865; ({ const Value t13958[] = {TX(926), Value(2.0)}; invoke(t13957, NM(922), SITE(8861), t13958, uint32_t(2)); }); })});
(void)({ const double t13959 = 1.0; set(g_12864, NM(761), Value(t13959), SITE(8862)); t13959; });
(void)({ const Value t13960 = S37_12862; ({ const Value t13961[] = {TX(696), Value((-18.0)), g_12864}; invoke(t13960, NM(902), SITE(8863), t13961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13962 = S37_12862; ({ const Value t13963[] = {({ const Value t13964 = o_12863; ({ const Value t13965[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13964, NM(922), SITE(8864), t13965, uint32_t(3)); }); }), ({ const Value t13966 = b_12865; ({ const Value t13967[] = {TX(923), Value(3.0)}; invoke(t13966, NM(922), SITE(8865), t13967, uint32_t(2)); }); })}; invoke(t13962, NM(270), SITE(8866), t13963, uint32_t(2)); }); })});
(void)({ const double t13968 = 0.0; set(g_12864, NM(761), Value(t13968), SITE(8867)); t13968; });
(void)({ const bool t13969 = false; set(g_12864, NM(923), Value(t13969), SITE(8868)); t13969; });
(void)(co_await Each{({ const Value t13970[] = {S37_12862, g_12864}; call(G.pee_6074, undefined, t13970, uint32_t(2)); })});
(void)({ const Value t13971 = S37_12862; ({ const Value t13972[] = {({ const Value t13973 = b_12865; ({ const Value t13974[] = {Value(1.0)}; invoke(t13973, NM(924), SITE(8869), t13974, uint32_t(1)); }); })}; invoke(t13971, NM(317), SITE(8870), t13972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13975 = o_12863; ({ const Value t13976[] = {Value((-1.0))}; invoke(t13975, NM(924), SITE(8871), t13976, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31832
Value w964(const Call& c) { (void)c;     Value a2_13003 = c[0]; 
return ({ const Value t14759 = a2_13003; ({ const Value t14760[] = {TX(731), Value(2.0)}; invoke(t14759, NM(922), SITE(9393), t14760, uint32_t(2)); }); });
}
// function 32116
Value w1010(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value i_13097 = c[0]; 
return ({ const Value t15404 = S37_13092; ({ const Value t15405[] = {TX(928), add(get(S37_13092, NM(7), SITE(9847)), Value(0.9)), Value(({ Value t15406 = get(S37_13092, NM(108), SITE(9848)); (num(t15406) - (0.02 * num(i_13097))); })), made(SHAPE(205), {Value((num(i_13097) * 0.36)), TX(1033)})}; invoke(t15404, NM(927), SITE(9849), t15405, uint32_t(4)); }); });
}
// function 32200
Value w1027(const Call& c) { (void)c;   const Value S37_13124 = c.fn->held_()[0]; const Value s2_13125 = c.fn->held_()[1];  Value c2_13129 = c[0]; Value i_13130 = c[1]; 
return ({ const Value t15561 = c2_13129; ({ const Value t15562[] = {Value(({ Value t15563 = get(S37_13124, NM(7), SITE(9954)); (num(t15563) - ((num(s2_13125) * num(i_13130)) * 0.3)); })), get(c2_13129, NM(108), SITE(9955)), made(SHAPE(181), {Value(0.6)})}; invoke(t15561, NM(918), SITE(9956), t15562, uint32_t(3)); }); });
}
// function 32260
Value w1036(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13151 = c[0]; Value i_13152 = c[1]; 
return ({ const Value t15686 = d_13151; ({ const Value t15687[] = {Value(({ double t15688 = (num(get(S37_13147, NM(7), SITE(10042))) - 2.0); (t15688 + (num(i_13152) * 0.42)); })), get(d_13151, NM(108), SITE(10043)), made(SHAPE(181), {Value(0.8)})}; invoke(t15686, NM(918), SITE(10044), t15687, uint32_t(3)); }); });
}
// function 32528
Value w1085(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13248 = c[0]; Value i_13249 = c[1]; 
return ({ const Value t16341 = a2_13248; ({ const Value t16342[] = {element(listed({TX(955), TX(675), TX(674)}), i_13249), ({ const Value t16343 = S37_13244; ({ const Value t16344[] = {Value(9.0), Value(14.0)}; invoke(t16343, NM(115), SITE(10474), t16344, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13249)})}; invoke(t16341, NM(922), SITE(10475), t16342, uint32_t(3)); }); });
}
// function 32532
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13251 = c[0]; 
Value a2_13252 = ({ const Value t16347 = S37_13251; ({ const Value t16348[] = {({ const Value t16349 = S37_13251; ({ const Value t16350[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16349, NM(909), SITE(10477), t16350, uint32_t(2)); }); }), TX(12)}; invoke(t16347, NM(920), SITE(10478), t16348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16351 = a2_13252; ({ const Value t16352[] = {get(S37_13251, NM(7), SITE(10479)), get(S37_13251, NM(108), SITE(10480))}; invoke(t16351, NM(918), SITE(10481), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13252; ({ const Value t16354[] = {TX(1059), Value(6.0)}; invoke(t16353, NM(922), SITE(10482), t16354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16355 = a2_13252; ({ const Value t16356[] = {TX(908), Value(3.4)}; invoke(t16355, NM(922), SITE(10483), t16356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16357 = a2_13252; ({ const Value t16358[] = {Value(1.0)}; invoke(t16357, NM(924), SITE(10484), t16358, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34192
Value w1281(const Call& c) { (void)c;     Value a2_13705 = c[0]; 
return ({ const Value t19775 = a2_13705; ({ const Value t19776[] = {Value((-1.0))}; invoke(t19775, NM(924), SITE(12771), t19776, uint32_t(1)); }); });
}
// function 34199
Value w1283(const Call& c) { (void)c;   const Value at14_13710 = c.fn->held_()[0]; const Value S37_13706 = c.fn->held_()[1];  Value a2_13711 = c[0]; Value i_13712 = c[1]; 
return ({ const Value t19818 = a2_13711; ({ const Value t19819[] = {add(at14_13710, Value(((num(i_13712) - 1.0) * 0.9))), ({ Value t19820 = get(S37_13706, NM(108), SITE(12795)); add(t19820, Value(((num(i_13712) - 1.0) * 0.14))); }), made(SHAPE(191), {Value(true)})}; invoke(t19818, NM(918), SITE(12796), t19819, uint32_t(3)); }); });
}
// function 34824
Value w1345(const Call& c) { (void)c;     Value a2_13918 = c[0]; Value i_13919 = c[1]; 
return Value(({ const double t21123 = (truthy(i_13919) ? (-1.0) : 1.0); set(a2_13918, NM(114), Value(t21123), SITE(13650)); t21123; }));
}
// function 35163
Value w1382(const Call& c) { (void)c;     Value q2_14032 = c[0]; 
return get(q2_14032, NM(860), SITE(14108));
}
// function 36445
Value w1404(const Call& c) { (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14131 = c[0]; Value i_14132 = c[1]; 
return listed({a2_14131, ({ Value t22433 = ({ Value t22432 = add(get(S37_14124, NM(7), SITE(14483)), Value(0.4)); add(t22432, ({ const Value t22430 = S37_14124; ({ const Value t22431[] = {Value(0.0), Value(2.4)}; invoke(t22430, NM(115), SITE(14484), t22431, uint32_t(2)); }); })); }); add(t22433, Value((num(i_14132) * 0.1))); })});
}
// function 36602
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14181 = c[0]; 
Value a2_14182 = ({ const Value t22782 = S37_14181; ({ const Value t22783[] = {TX(1277), Value((num(element(get(S37_14181, NM(322), SITE(14724)), 0.0)) - 2.0)), get(S37_14181, NM(108), SITE(14725)), made(SHAPE(183), {Value(1.0)})}; invoke(t22782, NM(927), SITE(14726), t22783, uint32_t(4)); }); }); Value b_14183 = ({ const Value t22784 = S37_14181; ({ const Value t22785[] = {TX(1277), add(element(get(S37_14181, NM(322), SITE(14727)), 1.0), Value(2.0)), add(get(S37_14181, NM(108), SITE(14728)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22784, NM(927), SITE(14729), t22785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22786 = S37_14181; ({ const Value t22787[] = {({ const Value t22788 = S37_14181; ({ const Value t22789[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14730))) - 0.55)), Value(1.3)}; invoke(t22788, NM(969), SITE(14731), t22789, uint32_t(3)); }); }), ({ const Value t22790 = S37_14181; ({ const Value t22791[] = {b_14183, add(get(S37_14181, NM(7), SITE(14732)), Value(0.55)), Value(1.3)}; invoke(t22790, NM(969), SITE(14733), t22791, uint32_t(3)); }); })}; invoke(t22786, NM(270), SITE(14734), t22787, uint32_t(2)); }); })});
{ double i_14184 = 0.0;
for (; ({ double t22795 = i_14184; less(Value(t22795), ({ const Value t22793 = S37_14181; ({ const Value t22794[] = {Value(2.0), Value(3.0)}; invoke(t22793, NM(919), SITE(14735), t22794, uint32_t(2)); }); }), 0); }); (i_14184 = (i_14184 + 1.0))) {
{
(void)(co_await Each{({ const Value t22796 = S37_14181; ({ const Value t22797[] = {Value(0.7)}; invoke(t22796, NM(856), SITE(14736), t22797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22798 = S37_14181; ({ const Value t22799[] = {({ const Value t22800 = S37_14181; ({ const Value t22801[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14737))) - 0.8)), Value(0.8), Value(true)}; invoke(t22800, NM(969), SITE(14738), t22801, uint32_t(4)); }); }), ({ const Value t22802 = S37_14181; ({ const Value t22803[] = {b_14183, add(get(S37_14181, NM(7), SITE(14739)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22802, NM(969), SITE(14740), t22803, uint32_t(4)); }); })}; invoke(t22798, NM(270), SITE(14741), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804 = S37_14181; ({ const Value t22805[] = {Value(0.5)}; invoke(t22804, NM(856), SITE(14742), t22805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22806 = S37_14181; ({ const Value t22807[] = {({ const Value t22808 = S37_14181; ({ const Value t22809[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14743))) - 0.5)), Value(0.8)}; invoke(t22808, NM(969), SITE(14744), t22809, uint32_t(3)); }); }), ({ const Value t22810 = S37_14181; ({ const Value t22811[] = {b_14183, add(get(S37_14181, NM(7), SITE(14745)), Value(0.5)), Value(0.8)}; invoke(t22810, NM(969), SITE(14746), t22811, uint32_t(3)); }); })}; invoke(t22806, NM(270), SITE(14747), t22807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22812 = S37_14181; ({ const Value t22813[] = {Value(1.4)}; invoke(t22812, NM(856), SITE(14748), t22813, uint32_t(1)); }); })});
(void)({ const double t22814 = (num(get(S37_14181, NM(108), SITE(14749))) - 0.2); set(b_14183, NM(108), Value(t22814), SITE(14750)); t22814; });
(void)(co_await Each{({ const Value t22815 = S37_14181; ({ const Value t22816[] = {b_14183, Value((num(element(get(S37_14181, NM(322), SITE(14751)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22815, NM(969), SITE(14752), t22816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22817 = S37_14181; ({ const Value t22818[] = {Value(0.4)}; invoke(t22817, NM(856), SITE(14753), t22818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22819 = S37_14181; ({ const Value t22820[] = {a2_14182, add(element(get(S37_14181, NM(322), SITE(14754)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22819, NM(969), SITE(14755), t22820, uint32_t(3)); }); })});
(void)({ const bool t22822 = ({ const bool t22821 = true; set(b_14183, NM(928), Value(t22821), SITE(14756)); t22821; }); set(a2_14182, NM(928), Value(t22822), SITE(14757)); t22822; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39603
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value o_14500 = c.fn->held_()[1]; const bool big3_14506 = truthy(c.fn->held_()[2]); const Value c2_14495 = c.fn->held_()[3]; const Value name_14496 = c.fn->held_()[4]; const Value C5_14504 = c.fn->held_()[5]; const double m3_14503 = num(c.fn->held_()[6]); const Value al_14516 = c.fn->held_()[7]; const double w_14505 = num(c.fn->held_()[8]); const Value wag_14507 = c.fn->held_()[9]; const double turn5_14520 = num(c.fn->held_()[10]); const bool moving_14508 = truthy(c.fn->held_()[11]); const double ph_14512 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24009 = ({ const Value t24008 = get(q2_14501, NM(787), SITE(15752)); !truthy(t24008) ? t24008 : Value(!truthy(get(o_14500, NM(1014), SITE(15753)))); }); !truthy(t24009) ? t24009 : Value(big3_14506); }))) {
{
(void)({ const Value t24010 = c2_14495; invoke(t24010, NM(31), SITE(15754), nullptr, uint32_t(0)); });
(void)({ const Value t24011 = c2_14495; ({ const Value t24012[] = {Value((0.055 * num(get(q2_14501, NM(428), SITE(15755))))), Value(((-0.012) * num(get(q2_14501, NM(428), SITE(15756)))))}; invoke(t24011, NM(180), SITE(15757), t24012, uint32_t(2)); }); });
(void)({ const Value t24013 = c2_14495; ({ const Value t24014[] = {Value((-0.07))}; invoke(t24013, NM(556), SITE(15758), t24014, uint32_t(1)); }); });
(void)({ const Value t24015 = (equal(name_14496, TX(1156)) ? get(C5_14504, NM(1011), SITE(15759)) : get(C5_14504, NM(217), SITE(15760))); set(c2_14495, NM(158), t24015, SITE(15761)); t24015; });
(void)({ const double t24016 = Jmax((num(get(q2_14501, NM(428), SITE(15762))) * 0.032), (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24016), SITE(15763)); t24016; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
(void)({ const Value t24017 = c2_14495; invoke(t24017, NM(38), SITE(15764), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24018 = get(q2_14501, NM(1006), SITE(15765)); !truthy(t24018) ? t24018 : get(o_14500, NM(1007), SITE(15766)); }))) {
{
(void)({ const Value t24019 = get(C5_14504, NM(217), SITE(15767)); set(c2_14495, NM(25), t24019, SITE(15768)); t24019; });
(void)({ const Value t24020 = c2_14495; ({ const Value t24021[] = {get(q2_14501, NM(1006), SITE(15769))}; invoke(t24020, NM(161), SITE(15770), t24021, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(139), SITE(15771)))) {
{
(void)({ const Value t24022 = get(C5_14504, NM(217), SITE(15772)); set(c2_14495, NM(25), t24022, SITE(15773)); t24022; });
(void)({ const Value t24023 = c2_14495; ({ const Value t24024[] = {get(q2_14501, NM(139), SITE(15774))}; invoke(t24023, NM(161), SITE(15775), t24024, uint32_t(1)); }); });
}
}
(void)({ const Value t24025 = get(C5_14504, NM(181), SITE(15776)); set(c2_14495, NM(25), t24025, SITE(15777)); t24025; });
(void)({ const Value t24026 = c2_14495; ({ const Value t24027[] = {get(q2_14501, NM(182), SITE(15778))}; invoke(t24026, NM(161), SITE(15779), t24027, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15780)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const Value t24028 = c2_14495; invoke(t24028, NM(161), SITE(15781), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(({ const Value t24029 = get(q2_14501, NM(209), SITE(15782)); !truthy(t24029) ? t24029 : Value(big3_14506); }))) {
{
(void)({ const Value t24030 = get(C5_14504, NM(217), SITE(15783)); set(c2_14495, NM(158), t24030, SITE(15784)); t24030; });
(void)({ const double t24031 = 0.02; set(c2_14495, NM(162), Value(t24031), SITE(15785)); t24031; });
(void)({ const double t24032 = (num(al_14516) * 0.6); set(c2_14495, NM(45), Value(t24032), SITE(15786)); t24032; });
(void)({ const Value t24033 = c2_14495; invoke(t24033, NM(159), SITE(15787), nullptr, uint32_t(0)); });
{ double e_14610 = 0.0;
for (; (e_14610 < 5.0); (e_14610 = (e_14610 + 1.0))) {
{
double Y_14611 = ({ Value t24036 = element(get(q2_14501, NM(209), SITE(15788)), 1.0); (num(t24036) - ({ Value t24035 = element(get(q2_14501, NM(209), SITE(15789)), 3.0); (num(t24035) * (0.18 + (e_14610 * 0.1))); })); }); Value X_14612 = ({ Value t24037 = element(get(q2_14501, NM(209), SITE(15790)), 0.0); add(t24037, Value((num(element(get(q2_14501, NM(209), SITE(15791)), 2.0)) * 0.5))); });
(void)({ const Value t24038 = c2_14495; ({ const Value t24039[] = {Value((num(X_14612) - (num(element(get(q2_14501, NM(209), SITE(15792)), 2.0)) * 0.3))), Value(Y_14611)}; invoke(t24038, NM(166), SITE(15793), t24039, uint32_t(2)); }); });
(void)({ const Value t24040 = c2_14495; ({ const Value t24041[] = {add(X_14612, Value((num(element(get(q2_14501, NM(209), SITE(15794)), 2.0)) * 0.1))), Value((Y_14611 - 0.03))}; invoke(t24040, NM(165), SITE(15795), t24041, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14500, NM(761), SITE(15796)))) {
(void)({ const Value t24042 = c2_14495; invoke(t24042, NM(163), SITE(15797), nullptr, uint32_t(0)); });
}
(void)({ const Value t24043 = al_14516; set(c2_14495, NM(45), t24043, SITE(15798)); t24043; });
}
}
if (truthy(get(q2_14501, NM(780), SITE(15799)))) {
{
(void)({ const Value t24044 = get(C5_14504, NM(217), SITE(15800)); set(c2_14495, NM(158), t24044, SITE(15801)); t24044; });
(void)({ const Value t24045 = element(get(q2_14501, NM(780), SITE(15802)), 1.0); set(c2_14495, NM(162), t24045, SITE(15803)); t24045; });
(void)({ const Value t24046 = c2_14495; ({ const Value t24047[] = {element(get(q2_14501, NM(780), SITE(15804)), 0.0)}; invoke(t24046, NM(163), SITE(15805), t24047, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15806)))) {
{
(void)({ const Value t24048 = (truthy(get(q2_14501, NM(209), SITE(15809))) ? get(C5_14504, NM(315), SITE(15807)) : get(C5_14504, NM(181), SITE(15808))); set(c2_14495, NM(25), t24048, SITE(15810)); t24048; });
(void)({ const Value t24049 = c2_14495; ({ const Value t24050[] = {get(q2_14501, NM(1005), SITE(15811))}; invoke(t24049, NM(161), SITE(15812), t24050, uint32_t(1)); }); });
if (big3_14506) {
{
(void)({ const Value t24051 = get(C5_14504, NM(217), SITE(15813)); set(c2_14495, NM(158), t24051, SITE(15814)); t24051; });
(void)({ const double t24052 = Jmax(0.012, (w_14505 * 0.7)); set(c2_14495, NM(162), Value(t24052), SITE(15815)); t24052; });
(void)({ const Value t24053 = c2_14495; ({ const Value t24054[] = {get(q2_14501, NM(1005), SITE(15816))}; invoke(t24053, NM(163), SITE(15817), t24054, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24055 = get(q2_14501, NM(810), SITE(15818)); !truthy(t24055) ? t24055 : Value(!truthy(get(o_14500, NM(1014), SITE(15819)))); }))) {
{
(void)({ const Value t24056 = get(C5_14504, NM(182), SITE(15820)); set(c2_14495, NM(25), t24056, SITE(15821)); t24056; });
(void)({ const Value t24057 = c2_14495; ({ const Value t24058[] = {get(q2_14501, NM(810), SITE(15822))}; invoke(t24057, NM(161), SITE(15823), t24058, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(797), SITE(15824)))) {
{
(void)({ const Value t24059 = c2_14495; invoke(t24059, NM(31), SITE(15825), nullptr, uint32_t(0)); });
(void)({ const Value t24060 = c2_14495; ({ const Value t24061[] = {Value(0.2), Value(0.0)}; invoke(t24060, NM(180), SITE(15826), t24061, uint32_t(2)); }); });
(void)({ const Value t24062 = c2_14495; ({ const Value t24063[] = {Value(({ double t24064 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14507) * 1.9))))); (t24064 + (truthy(get(o_14500, NM(456), SITE(15827))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24062, NM(155), SITE(15828), t24063, uint32_t(2)); }); });
(void)({ const Value t24065 = c2_14495; ({ const Value t24066[] = {Value((-0.2)), Value(0.0)}; invoke(t24065, NM(180), SITE(15829), t24066, uint32_t(2)); }); });
(void)({ const Value t24067 = get(C5_14504, NM(315), SITE(15830)); set(c2_14495, NM(25), t24067, SITE(15831)); t24067; });
(void)({ const Value t24068 = c2_14495; ({ const Value t24069[] = {get(q2_14501, NM(797), SITE(15832))}; invoke(t24068, NM(161), SITE(15833), t24069, uint32_t(1)); }); });
(void)({ const Value t24071 = ({ const Value t24070 = get(C5_14504, NM(48), SITE(15834)); truthy(t24070) ? t24070 : get(C5_14504, NM(217), SITE(15835)); }); set(c2_14495, NM(158), t24071, SITE(15836)); t24071; });
(void)({ const double t24072 = (num(al_14516) * 0.5); set(c2_14495, NM(45), Value(t24072), SITE(15837)); t24072; });
(void)({ const double t24073 = (w_14505 * 0.9); set(c2_14495, NM(162), Value(t24073), SITE(15838)); t24073; });
(void)({ const Value t24074 = c2_14495; ({ const Value t24075[] = {get(q2_14501, NM(797), SITE(15839))}; invoke(t24074, NM(163), SITE(15840), t24075, uint32_t(1)); }); });
(void)({ const Value t24076 = al_14516; set(c2_14495, NM(45), t24076, SITE(15841)); t24076; });
(void)({ const Value t24077 = c2_14495; invoke(t24077, NM(38), SITE(15842), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1015), SITE(15843)))) {
{
(void)({ const Value t24078 = get(C5_14504, NM(182), SITE(15844)); set(c2_14495, NM(25), t24078, SITE(15845)); t24078; });
(void)({ const Value t24079 = c2_14495; ({ const Value t24080[] = {get(q2_14501, NM(1015), SITE(15846))}; invoke(t24079, NM(161), SITE(15847), t24080, uint32_t(1)); }); });
(void)({ const Value t24081 = get(C5_14504, NM(217), SITE(15848)); set(c2_14495, NM(158), t24081, SITE(15849)); t24081; });
(void)({ const double t24082 = (w_14505 * 0.7); set(c2_14495, NM(162), Value(t24082), SITE(15850)); t24082; });
if (big3_14506) {
(void)({ const Value t24083 = c2_14495; ({ const Value t24084[] = {get(q2_14501, NM(1015), SITE(15851))}; invoke(t24083, NM(163), SITE(15852), t24084, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24085 = get(q2_14501, NM(787), SITE(15853)); !truthy(t24085) ? t24085 : Value(!truthy(get(o_14500, NM(1014), SITE(15854)))); }))) {
{
(void)({ const Value t24086 = get(C5_14504, NM(182), SITE(15855)); set(c2_14495, NM(158), t24086, SITE(15856)); t24086; });
(void)({ const double t24087 = Jmax((num(get(q2_14501, NM(428), SITE(15857))) * 0.036), (1.3 / m3_14503)); set(c2_14495, NM(162), Value(t24087), SITE(15858)); t24087; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
}
}
if (truthy(get(q2_14501, NM(768), SITE(15859)))) {
{
(void)({ const Value t24088 = get(C5_14504, NM(217), SITE(15860)); set(c2_14495, NM(158), t24088, SITE(15861)); t24088; });
(void)({ const double t24089 = Jmax(0.05, (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24089), SITE(15862)); t24089; });
(void)({ const Value t24090 = c2_14495; ({ const Value t24091[] = {get(q2_14501, NM(768), SITE(15863))}; invoke(t24090, NM(163), SITE(15864), t24091, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24092 = get(q2_14501, NM(805), SITE(15865)); !truthy(t24092) ? t24092 : Value((m3_14503 > 7.0)); }))) {
{
(void)({ const Value t24093 = TX(1347); set(c2_14495, NM(25), t24093, SITE(15866)); t24093; });
double r_14613 = Jmax((0.016 * std::sqrt(num(get(q2_14501, NM(428), SITE(15867))))), (0.7 / m3_14503));
(void)({ const Value t24094 = c2_14495; invoke(t24094, NM(159), SITE(15868), nullptr, uint32_t(0)); });
(void)({ const Value t24095 = c2_14495; ({ const Value t24096[] = {element(get(q2_14501, NM(805), SITE(15869)), 0.0), element(get(q2_14501, NM(805), SITE(15870)), 1.0), Value(r_14613), Value(0.0), Value(G.TAU21_1196)}; invoke(t24095, NM(175), SITE(15871), t24096, uint32_t(5)); }); });
(void)({ const Value t24097 = c2_14495; invoke(t24097, NM(161), SITE(15872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44387
Value w1593(const Call& c) { (void)c;     Value x_15366 = c[0]; 
return (truthy(({ const Value t25562[] = {x_15366}; call(global(NM(1069), SITE(16763)), undefined, t25562, uint32_t(1)); })) ? x_15366 : Value(num(x_15366)));
}
// function 44676
Value w1623(const Call& c) { (void)c;     Value t_15537 = c[0]; 
return ({ const Value t25857 = t_15537; invoke(t25857, NM(1056), SITE(16933), nullptr, uint32_t(0)); });
}
// band5 52339
Value f1791(Value Yb_17172, Value thick_17173, Value paint4_17174, Value c2_17132, Value pts3_17141, Value m3_17143) { 
(void)({ const Value t29898 = c2_17132; invoke(t29898, NM(159), SITE(19433), nullptr, uint32_t(0)); });
(void)({ const Value t29899 = pts3_17141; ({ const Value t29900[] = {Value(function(w1792, "", 2, {c2_17132, Yb_17172}, 2))}; invoke(t29899, NM(21), SITE(19434), t29900, uint32_t(1)); }); });
{ Value i_17177 = lengthOf(pts3_17141, SITE(19435));
for (; truthy(({ const double t29902 = num(i_17177); i_17177 = Value((t29902 - 1.0)); t29902; })); ) {
(void)({ const Value t29903 = c2_17132; ({ const Value t29904[] = {element(element(pts3_17141, i_17177), 0.0), ({ Value t29907 = ({ const Value t29905[] = {element(pts3_17141, i_17177)}; call(Yb_17172, undefined, t29905, uint32_t(1)); }); add(t29907, Value((num(({ const Value t29906[] = {element(element(pts3_17141, i_17177), 3.0)}; call(thick_17173, undefined, t29906, uint32_t(1)); })) * num(m3_17143)))); })}; invoke(t29903, NM(165), SITE(19436), t29904, uint32_t(2)); }); });
} }
(void)({ const Value t29908 = c2_17132; invoke(t29908, NM(164), SITE(19437), nullptr, uint32_t(0)); });
(void)({ const Value t29909 = paint4_17174; set(c2_17132, NM(25), t29909, SITE(19438)); t29909; });
(void)({ const Value t29910 = c2_17132; invoke(t29910, NM(161), SITE(19439), nullptr, uint32_t(0)); });
return undefined;
}
// kAt 52966
Value f1845(Value X_17566, Value parts4_17543) { 
return get(({ const Value t30423 = ({ const Value t30421 = parts4_17543; ({ const Value t30422[] = {Value(function(w1846, "", 1, {X_17566}, 2))}; invoke(t30421, NM(355), SITE(19792), t30422, uint32_t(1)); }); }); truthy(t30423) ? t30423 : element(parts4_17543, 0.0); }), NM(135), SITE(19793));
}
// glareLow 55868
Value f1992(double q2_19012, Box* inTunnel_18689, Box* L3_18630, Box* w_18578, Box* yh_18606, Box* here3_18601, Box* sunX_18615, Value box10_18574, Box* c2_18573, Box* bot_18607) { Globals& G = *now_; 
if (truthy(({ const Value t33850 = inTunnel_18689->v; truthy(t33850) ? t33850 : Value(less(get(L3_18630->v, NM(1326), SITE(21873)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19013 = (num(w_18578->v) * 0.74); double Y02_19014 = (num(yh_18606->v) - 6.0); double A4_19015 = ({ double t33854 = ({ double t33851 = ((0.3 * q2_19012) * num(get(L3_18630->v, NM(1326), SITE(21874)))); (t33851 * (1.0 - (0.5 * num(get(here3_18601->v, NM(186), SITE(21875)))))); }); (t33854 * (1.0 - num(({ const Value t33852[] = {Value(std::fabs(({ double t33853 = (num(sunX_18615->v) - num(get(box10_18574, NM(7), SITE(21876)))); (t33853 - (num(w_18578->v) / 2.0)); }))), Value((num(w_18578->v) * 0.5)), Value((num(w_18578->v) * 1.1))}; call(G.ease_225, undefined, t33852, uint32_t(3)); })))); });
if ((A4_19015 < 0.006)) {
return undefined;
}
Value g_19016 = ({ const Value t33855 = c2_18573->v; ({ const Value t33856[] = {sunX_18615->v, Value(Y02_19014), Value(0.0), sunX_18615->v, Value(Y02_19014), Value(R3_19013)}; invoke(t33855, NM(42), SITE(21877), t33856, uint32_t(6)); }); });
for (Walk t33857(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33857.next();) { const Value t33858 = listOf(t33857.now()); Value u_19018 = element(t33858, 0.0); Value e_19019 = element(t33858, 1.0);
(void)({ const Value t33859 = g_19016; ({ const Value t33860[] = {u_19018, ({ const Value t33861[] = {get(L3_18630->v, NM(231), SITE(21878)), Value((A4_19015 * num(e_19019)))}; call(G.css2_1628, undefined, t33861, uint32_t(2)); })}; invoke(t33859, NM(43), SITE(21879), t33860, uint32_t(2)); }); });
}
(void)({ const Value t33862 = g_19016; set(c2_18573->v, NM(25), t33862, SITE(21880)); t33862; });
double y02_19017 = Jmax(num(get(box10_18574, NM(8), SITE(21881))), (Y02_19014 - R3_19013));
(void)({ const Value t33863 = c2_18573->v; ({ const Value t33864[] = {get(box10_18574, NM(7), SITE(21882)), Value(y02_19017), w_18578->v, Value((Jmin(num(bot_18607->v), (Y02_19014 + R3_19013)) - y02_19017))}; invoke(t33863, NM(44), SITE(21883), t33864, uint32_t(4)); }); });
return undefined;
}
// drifts 55899
Value f1996(double n3_19041, Value z_19042, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* c2_18573, Value world_18575, Box* PY_18610, Box* land_18591, Box* PX_18609, Box* L3_18630, Box* white2_18624, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_19043 = (num(f3_18594->v) / num(add(z_19042, dz_18586->v))); Value z2_19044 = element(G.Z3_1696, (n3_19041 + 1.0)); double G16_19045 = 34.0; double a2_19046 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21918)))) / m3_19043)) / G16_19045)) - 1.0); double b_19047 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19043)))) / G16_19045)) + 1.0);
(void)({ const Value t33905 = c2_18573->v; invoke(t33905, NM(159), SITE(21919), nullptr, uint32_t(0)); });
{ double i_19048 = a2_19046;
for (; (i_19048 <= b_19047); (i_19048 = (i_19048 + 1.0))) {
{
if (less(({ const Value t33907[] = {get(world_18575, NM(106), SITE(21920)), Value((840.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33907, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19049 = (num(({ double t33909 = i_19048; add(Value(t33909), ({ const Value t33908[] = {get(world_18575, NM(106), SITE(21921)), Value((841.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33908, uint32_t(3)); })); })) * G16_19045); double u_19050 = (0.15 + (0.7 * num(({ const Value t33910[] = {get(world_18575, NM(106), SITE(21922)), Value((842.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33910, uint32_t(3)); })))); double w2_19051 = (7.0 + (20.0 * num(({ const Value t33911[] = {get(world_18575, NM(106), SITE(21923)), Value((843.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33911, uint32_t(3)); })))); Value x_19053 = f2216(Value(X_19049), ({ const Value t33912[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33912, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586); Value y_19054 = f1997(X_19049, PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); Value y12_19055 = f1997((X_19049 + w2_19051), PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); double mm_19056 = (num(f3_18594->v) / num(add(({ const Value t33913[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33913, uint32_t(3)); }), dz_18586->v)));
if ((less(y12_19055, Value((num(y_19054) - 30.0)), 0) || less(y12_19055, add(y_19054, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33914 = c2_18573->v; ({ const Value t33915[] = {x_19053, y_19054}; invoke(t33914, NM(166), SITE(21924), t33915, uint32_t(2)); }); });
(void)({ const Value t33916 = c2_18573->v; ({ const Value t33917[] = {add(x_19053, Value(((w2_19051 * 0.4) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) - (0.5 * mm_19056))), add(x_19053, Value((w2_19051 * mm_19056))), y12_19055}; invoke(t33916, NM(212), SITE(21925), t33917, uint32_t(4)); }); });
(void)({ const Value t33918 = c2_18573->v; ({ const Value t33919[] = {add(x_19053, Value(((w2_19051 * 0.5) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) + (0.45 * mm_19056))), x_19053, y_19054}; invoke(t33918, NM(212), SITE(21926), t33919, uint32_t(4)); }); });
}
} }
(void)({ Value t33923 = c2_18573->v; ({ const Value t33922 = ({ const Value t33920[] = {({ const Value t33921[] = {get(L3_18630->v, NM(78), SITE(21927)), get(L3_18630->v, NM(13), SITE(21928)), Value(0.5)}; call(G.mixc2_1629, undefined, t33921, uint32_t(3)); }), Value(((0.15 * num(get(L3_18630->v, NM(263), SITE(21929)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33920, uint32_t(2)); }); set(t33923, NM(25), t33922, SITE(21930)); t33922; }); });
(void)({ const Value t33924 = c2_18573->v; invoke(t33924, NM(161), SITE(21931), nullptr, uint32_t(0)); });
(void)({ const Value t33925 = c2_18573->v; invoke(t33925, NM(159), SITE(21932), nullptr, uint32_t(0)); });
{ double i_19058 = double(i32(a2_19046) >> (u32(2.0) & 31));
for (; (i_19058 <= double(i32(b_19047) >> (u32(2.0) & 31))); (i_19058 = (i_19058 + 1.0))) {
if (less(({ const Value t33927[] = {get(world_18575, NM(106), SITE(21933)), Value((845.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33927, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19059 = ((i_19058 * G16_19045) * 4.0); double up6_19060 = ((1.5 * num(({ const Value t33928[] = {get(world_18575, NM(106), SITE(21934)), Value((846.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33928, uint32_t(3)); }))) - 0.75);
{ double q2_19061 = 0.0;
for (; (q2_19061 < 22.0); (q2_19061 = (q2_19061 + 1.0))) {
{
double X13_19062 = (X_19059 + (q2_19061 * 1.5)); Value k2_19063 = ({ const Value t33930[] = {Value(({ double t33931 = (0.5 + (up6_19060 * ((q2_19061 / 22.0) - 0.5))); (t33931 + (0.06 * std::sin((q2_19061 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_222, undefined, t33930, uint32_t(3)); }); Value x_19064 = f2216(Value(X13_19062), ({ const Value t33932[] = {z_19042, z2_19044, k2_19063}; call(G.mix3_223, undefined, t33932, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586);
if ((less(x_19064, get(box10_18574, NM(7), SITE(21935)), 0) || less(x_19064, right_18608->v, 1))) {
continue;
}
Value y_19065 = ({ const Value t33933[] = {Value(f2217(({ const Value t33934 = land_18591->v; ({ const Value t33935[] = {Value(X13_19062), z_19042}; invoke(t33934, NM(53), SITE(21936), t33935, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33936 = land_18591->v; ({ const Value t33937[] = {Value(X13_19062), z2_19044}; invoke(t33936, NM(53), SITE(21937), t33937, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), k2_19063}; call(G.mix3_223, undefined, t33933, uint32_t(3)); });
(void)({ const Value t33938 = c2_18573->v; ({ const Value t33939[] = {x_19064, add(y_19065, Value(double(i32(q2_19061) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33938, NM(214), SITE(21938), t33939, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33943 = c2_18573->v; ({ const Value t33942 = ({ const Value t33940[] = {({ const Value t33941[] = {get(L3_18630->v, NM(78), SITE(21939)), get(L3_18630->v, NM(13), SITE(21940)), Value(0.4)}; call(G.mixc2_1629, undefined, t33941, uint32_t(3)); }), Value(((0.35 * num(get(L3_18630->v, NM(263), SITE(21941)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33940, uint32_t(2)); }); set(t33943, NM(25), t33942, SITE(21942)); t33942; }); });
(void)({ const Value t33944 = c2_18573->v; invoke(t33944, NM(161), SITE(21943), nullptr, uint32_t(0)); });
return undefined;
}
// yard3 56229
Value f2025(Box* near13_18715, Box* X12_18708, Box* X02_18707, Box* FARS2_18702, Value world_18575, Box* along3_18784, Box* frost_18662, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Value box10_18574, Box* right_18608, Box* tone3_18672, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
for (Walk t34455(near13_18715->v); t34455.next();) { Value t_19268 = t34455.now();
if ((((equal(get(t_19268, NM(56), SITE(22192)), TX(52)) && !truthy(get(t_19268, NM(94), SITE(22193)))) && ({ Value t34456 = add(get(t_19268, NM(77), SITE(22194)), Value(60.0)); less(t34456, add(X12_18708->v, Value(12.0)), 0); })) && ({ double t34457 = (num(get(t_19268, NM(75), SITE(22195))) - 80.0); (t34457 > (num(X02_18707->v) - 12.0)); }))) {
(void)f2026(t_19268, X02_18707, X12_18708, along3_18784, world_18575, frost_18662, L3_18630, FARS2_18702, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, snowy7_18661, white2_18624, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)({ Value t34458 = add(FARS2_18702->v, Value(0.3)); Value t34459 = get(world_18575, NM(40), SITE(22196)); f2001(Value(60.5), t34458, t34459, get(world_18575, NM(40), SITE(22197)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
return undefined;
}
// function 56479
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; const Value name_19393 = c.fn->held_()[1]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19418 = c[0]; 
Value T5_19419 = element(l_19392, add(i_19418, Value(3.0))); double w2_19420 = Jmax(0.6, (num(T5_19419) * 0.024));
if (truthy(({ const bool t34947 = less(T5_19419, Value(13.0), 0); t34947 ? Value(t34947) : ({ const Value t34946 = ({ const bool t34945 = !truthy(get(element(l_19392, i_19418), NM(209), SITE(22503))); !t34945 ? Value(t34945) : element(G.STEM_1720, name_19393); }); !truthy(t34946) ? t34946 : Value(!equal(name_19393, TX(106))); }); }))) {
return undefined;
}
Value up6_19421 = (equal(name_19393, TX(106)) ? Value(0.64) : ({ const Value t34948[] = {element(l_19392, i_19418)}; call(G.topOf_1730, undefined, t34948, uint32_t(1)); })); double h5_19422 = ((w2_19420 / 2.0) / num(T5_19419));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34949 = WX_18631->v; ({ const Value t34950[] = {element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(4.0))), name_19393}; invoke(t34949, NM(438), SITE(22504), t34950, uint32_t(3)); }); }));
}
(void)({ const Value t34951[] = {c2_18573->v, ({ const Value t34952 = get(element(l_19392, i_19418), NM(209), SITE(22505)); truthy(t34952) ? t34952 : listed({listed({Value((-h5_19422)), Value(0.0)}), listed({Value((-h5_19422)), up6_19421}), listed({Value(h5_19422), up6_19421}), listed({Value(h5_19422), Value(0.0)})}); }), element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(2.0))), T5_19419}; call(G.poly_1742, undefined, t34951, uint32_t(5)); });
return undefined;
}
// function 56586
Value w2053(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35050 = c2_18573->v; invoke(t35050, NM(161), SITE(22557), nullptr, uint32_t(0)); });
}
// function 56618
Value w2060(const Call& c) { (void)c;   const bool pole2_19523 = truthy(c.fn->held_()[0]);  Value q2_19535 = c[0]; 
return ({ const Value t35156 = q2_19535; !truthy(t35156) ? t35156 : Value(equal(get(q2_19535, NM(460), SITE(22615)), Value(pole2_19523))); });
}
// at14 57838
Value f2127(Value X_20049, Box* PX_18609, Value zf_20041, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20049, ({ const Value t36790[] = {X_20049}; call(zf_20041, undefined, t36790, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36794 = ({ const Value t36791 = world_18575; ({ const Value t36792[] = {X_20049}; invoke(t36791, NM(40), SITE(23567), t36792, uint32_t(1)); }); }); f2217(t36794, ({ const Value t36793[] = {X_20049}; call(zf_20041, undefined, t36793, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))});
}
// on13 58232
bool f2164(Value X_20295, double pad3_20296, Box* PX_18609, Value z_20289, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { if (missing(pad3_20296)) pad3_20296 = 60.0; 
Value x_20297 = f2216(X_20295, z_20289, carX_18604, s2_18596, f3_18594, dz_18586);
return (less(x_20297, Value((num(get(box10_18574, NM(7), SITE(24009))) - pad3_20296)), 1) && less(x_20297, add(right_18608->v, Value(pad3_20296)), 0));
}
// veh_ 58479
Value f2180(Value o_20412, Value z_20413, Value H6_20414, Value beam2_20415, Box* f3_18594, Box* dz_18586, Value world_18575, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* pale2_18667, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* mo_18580, Box* need3_18638, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(beam2_20415)) beam2_20415 = Value(less(f2227(o_20412, L3_18630, world_18575, need3_18638), Value(0.5), 1)); 
double m3_20416 = (num(f3_18594->v) / num(add(z_20413, dz_18586->v))); double kin4_20417 = (less(z_20413, Value(52.0), 1) ? 0.0 : f25(world_18575, get(o_20412, NM(77), SITE(24163)))); Value own__20419 = f2181(get(o_20412, NM(267), SITE(24164)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601); Value ink_20421 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {own__20419, f2181(TX(1565), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.edgeOf_1753, undefined, t37780, uint32_t(2)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37779, uint32_t(2)); }); Value metal_20422 = ({ const Value t37781[] = {f2182(({ const Value t37782[] = {f2181(TX(1559), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), G.WHITE8_1702, Value((0.22 * num(get(L3_18630->v, NM(263), SITE(24165)))))}; call(G.mixc2_1629, undefined, t37782, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t37781, uint32_t(2)); }); Value foot8_20423 = ({ const Value t37783[] = {f2182(({ const Value t37784[] = {own__20419, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t37784, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37783, uint32_t(2)); }); Value pen7_20424 = ({ const Value t37785[] = {f2182(({ const Value t37786[] = {({ const Value t37787[] = {pale2_18667->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t37787, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(24166)), Value((0.5 * num(get(L3_18630->v, NM(203), SITE(24167)))))}; call(G.mixc2_1629, undefined, t37786, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37785, uint32_t(2)); }); Value body3_20425 = ({ const Value t37788[] = {own__20419}; call(G.css2_1628, undefined, t37788, uint32_t(1)); }); bool on13_20426 = less(get(o_20412, NM(535), SITE(24168)), Value(0.3), 1); Value wink_20427 = ({ const Value t37791 = get(o_20412, NM(572), SITE(24169)); truthy(t37791) ? t37791 : ({ const Value t37790 = get(o_20412, NM(379), SITE(24170)); !truthy(t37790) ? t37790 : Value((Jmod(num(add(time_18588->v, Value((num(({ const Value t37789 = get(o_20412, NM(49), SITE(24171)); truthy(t37789) ? t37789 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20428 = ({ const Value t37792 = get(o_20412, NM(574), SITE(24172)); !truthy(t37792) ? t37792 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20412, NM(1393), SITE(24173)))) {
{
Value q2_20437 = ({ Value t37793 = G.ART_1315; element(t37793, get(o_20412, NM(135), SITE(24174))); }); Value x_20438 = f2216(get(o_20412, NM(77), SITE(24175)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double y_20439 = f2217(({ const Value t37794[] = {get(o_20412, NM(77), SITE(24176))}; call(H6_20414, undefined, t37794, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double g_20440 = (({ Value t37797 = ({ const Value t37795[] = {add(get(o_20412, NM(77), SITE(24177)), Value(1.0))}; call(H6_20414, undefined, t37795, uint32_t(1)); }); (num(t37797) - num(({ const Value t37796[] = {Value((num(get(o_20412, NM(77), SITE(24178))) - 1.0))}; call(H6_20414, undefined, t37796, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37798 = c2_18573->v; invoke(t37798, NM(31), SITE(24179), nullptr, uint32_t(0)); });
(void)({ const Value t37799 = c2_18573->v; ({ const Value t37800[] = {x_20438, Value(y_20439)}; invoke(t37799, NM(180), SITE(24180), t37800, uint32_t(2)); }); });
(void)({ const Value t37801 = c2_18573->v; ({ const Value t37802[] = {Value((-std::atan(g_20440)))}; invoke(t37801, NM(556), SITE(24181), t37802, uint32_t(1)); }); });
double sh3_20441 = ((({ double t37804 = (-num(get(o_20412, NM(114), SITE(24182)))); (t37804 * num(({ Value t37803 = get(q2_20437, NM(532), SITE(24183)); add(t37803, get(q2_20437, NM(534), SITE(24184))); }))); }) / 2.0) * m3_20416);
(void)({ Value t37808 = c2_18573->v; Value t37809 = get(o_20412, NM(135), SITE(24185)); f1787(t37808, t37809, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(402), {get(o_20412, NM(114), SITE(24186)), ({ Value t37806; t37806 = ({ const Value t37807 = get(o_20412, NM(1021), SITE(24187)); if (t37807.none()) goto L37805; get(t37807, NM(128), SITE(24188)); }); L37805: t37806; })})); });
(void)({ Value t37819 = c2_18573->v; Value t37820 = get(o_20412, NM(135), SITE(24189)); f1633(t37819, t37820, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(403), {get(o_20412, NM(114), SITE(24190)), f2177(get(o_20412, NM(77), SITE(24191)), x_20438, undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), pen7_20424, ({ const Value t37811 = o_20412; Value t37810 = get(t37811, NM(1021), SITE(24192)); if (!truthy(t37810)) { t37810 = ({ const Value t37812[] = {get(o_20412, NM(135), SITE(24194)), ({ const Value t37813 = get(o_20412, NM(49), SITE(24195)); truthy(t37813) ? t37813 : Value(0.0); })}; call(G.other_1272, undefined, t37812, uint32_t(2)); }); set(t37811, NM(1021), t37810, SITE(24193)); } t37810; }), Value(function(w2185, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), Value(({ Value t37815 = get(o_20412, NM(544), SITE(24196)); (num(t37815) / num(({ const Value t37814 = get(element(get(q2_20437, NM(583), SITE(24197)), 0.0), NM(126), SITE(24198)); truthy(t37814) ? t37814 : Value(0.33); }))); })), (truthy(mo_18580->v) ? ({ const Value t37816 = mo_18580->v; ({ const Value t37817[] = {get(o_20412, NM(167), SITE(24199)), get(element(get(q2_20437, NM(583), SITE(24200)), 0.0), NM(126), SITE(24201))}; invoke(t37816, NM(1459), SITE(24202), t37817, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37818 = beam2_20415; truthy(t37818) ? t37818 : flash4_20428; }), Value(on13_20426), Value(!truthy(get(o_20412, NM(540), SITE(24203)))), Value(1.0)})); });
if (truthy(wink_20427)) {
for (Walk t37821(listed({get(q2_20437, NM(532), SITE(24204)), get(q2_20437, NM(534), SITE(24205))})); t37821.next();) { Value e_20443 = t37821.now();
{
double X_20444 = ({ double t37822 = (sh3_20441 + ((num(get(o_20412, NM(114), SITE(24206))) * num(e_20443)) * m3_20416)); (t37822 - (num((less(e_20443, Value(0.0), 1) ? get(o_20412, NM(114), SITE(24207)) : Value((-num(get(o_20412, NM(114), SITE(24208))))))) * 2.0)); });
(void)f478(c2_18573->v, Value(X_20444), Value(((-0.68) * m3_20416)), Jmax((0.22 * m3_20416), 6.0), TX(262));
(void)({ const Value t37823 = TX(263); set(c2_18573->v, NM(25), t37823, SITE(24209)); t37823; });
(void)({ const Value t37824 = c2_18573->v; ({ const Value t37825[] = {Value((X_20444 - 1.5)), Value((((-0.68) * m3_20416) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37824, NM(44), SITE(24210), t37825, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20428)) {
{
(void)({ Value t37828 = c2_18573->v; f478(t37828, Value(({ double t37827 = (sh3_20441 + (({ Value t37826 = get(o_20412, NM(114), SITE(24211)); (num(t37826) * num(get(q2_20437, NM(532), SITE(24212)))); }) * m3_20416)); (t37827 - num(get(o_20412, NM(114), SITE(24213)))); })), Value(((-0.7) * m3_20416)), Jmax((0.55 * m3_20416), 13.0), TX(264)); });
(void)({ const Value t37829 = TX(265); set(c2_18573->v, NM(25), t37829, SITE(24214)); t37829; });
(void)({ const Value t37830 = c2_18573->v; ({ const Value t37831[] = {Value(({ double t37833 = ((sh3_20441 + (({ Value t37832 = get(o_20412, NM(114), SITE(24215)); (num(t37832) * num(get(q2_20437, NM(532), SITE(24216)))); }) * m3_20416)) - 2.0); (t37833 - num(get(o_20412, NM(114), SITE(24217)))); })), Value(((-0.72) * m3_20416)), Value(4.0), Value(4.0)}; invoke(t37830, NM(44), SITE(24218), t37831, uint32_t(4)); }); });
}
}
(void)({ const Value t37834 = c2_18573->v; invoke(t37834, NM(38), SITE(24219), nullptr, uint32_t(0)); });
(void)f2183(q2_20437, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
return undefined;
}
}
Value T_2_20430 = (less(z_20413, Value(52.0), 1) ? null : ({ Value t37835 = get(o_20412, NM(77), SITE(24220)); f2177(t37835, f2216(get(o_20412, NM(77), SITE(24221)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586), undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715); }));
(void)({ Value t37851 = c2_18573->v; Value t37852 = ({ Obj* t37836 = object(20); copyInto(t37836, o_20412); t37836->put(NM(321), ({ const Value t37839 = ({ const Value t37837 = f2182(f2181(TX(1852), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); ({ const Value t37838[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37837, NM(16), SITE(24222), t37838, uint32_t(1)); }); }); ({ const Value t37840[] = {TX(1)}; invoke(t37839, NM(17), SITE(24223), t37840, uint32_t(1)); }); })); t37836->put(NM(562), f2186(own__20419, T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665)); t37836->put(NM(563), (truthy(get(o_20412, NM(934), SITE(24225))) ? f2186(f2181(get(o_20412, NM(934), SITE(24224)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665) : null)); t37836->put(NM(326), get(L3_18630->v, NM(203), SITE(24226))); t37836->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); t37836->put(NM(48), ink_20421); t37836->put(NM(558), metal_20422); t37836->put(NM(188), foot8_20423); t37836->put(NM(161), body3_20425); t37836->put(NM(561), ({ const Value t37841[] = {f2181(({ const Value t37842 = get(o_20412, NM(934), SITE(24227)); truthy(t37842) ? t37842 : get(o_20412, NM(267), SITE(24228)); }), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37841, uint32_t(1)); })); t37836->put(NM(203), ({ const Value t37843[] = {({ const Value t37844[] = {({ const Value t37845 = L3_18630->v; ({ const Value t37846[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37845, NM(267), SITE(24229), t37846, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t37844, uint32_t(3)); })}; call(G.css2_1628, undefined, t37843, uint32_t(1)); })); t37836->put(NM(266), ({ const Value t37847[] = {({ const Value t37848[] = {G.BLACK7_1705, get(L3_18630->v, NM(274), SITE(24230)), Value(({ double t37850 = (0.12 + (0.1 * num(get(L3_18630->v, NM(263), SITE(24231))))); (t37850 + (truthy(({ const Value t37849 = beam2_20415; !truthy(t37849) ? t37849 : Value(equal(get(o_20412, NM(135), SITE(24232)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1629, undefined, t37848, uint32_t(3)); })}; call(G.css2_1628, undefined, t37847, uint32_t(1)); })); t37836->put(NM(4), Value((less(z_20413, Value(52.0), 1) ? 0.8 : 1.1))); t37836->put(NM(247), beam2_20415); t37836->put(NM(535), Value(on13_20426)); t37836->put(NM(574), flash4_20428); t37836->put(NM(572), wink_20427); t37836->put(NM(530), Value((std::fabs(num(get(o_20412, NM(167), SITE(24233)))) * 0.03))); t37836->put(NM(123), time_18588->v); Value{t37836}; }); Value t37853 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), z_20413, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); f479(t37851, t37852, t37853, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18610), 0), z_20413, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)), m3_20416, H6_20414); });
(void)f2183(null, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ Value t37855; t37855 = ({ const Value t37856 = get(world_18575, NM(78), SITE(24234)); const Value t37857 = get(t37856, NM(1443), SITE(24235)); if (t37857.none()) goto L37854; ({ const Value t37858[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20412, z_20413, H6_20414}; call(t37857, t37856, t37858, uint32_t(4)); }); }); L37854: t37855; });
return undefined;
}
// draw 55554
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18653 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38805[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), rill_18653, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_459, undefined, t38805, uint32_t(4)); });
}
// r 65425
Value f2551(double q2_22651, Value sd_22643, Box* j_22645) { Globals& G = *now_; 
return ({ const Value t42103[] = {sd_22643, Value((1750.0 + q2_22651)), j_22645->v}; call(G.hash_226, undefined, t42103, uint32_t(3)); });
}
// haul 67152
Value f2554(Value P14_22682, Value x_22683, double y_22684, double d_22685, bool full_22686) { 
Value q2_22687 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22686) {
(void)({ const Value t42185 = P14_22682; ({ const Value t42186[] = {f2555(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22683, d_22685, y_22684), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42185, NM(245), SITE(26930), t42186, uint32_t(2)); }); });
}
(void)({ const Value t42187 = P14_22682; ({ const Value t42188[] = {f2555(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42187, NM(245), SITE(26931), t42188, uint32_t(2)); }); });
(void)({ const Value t42189 = P14_22682; ({ const Value t42190[] = {f2555(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42189, NM(245), SITE(26932), t42190, uint32_t(2)); }); });
(void)({ const Value t42191 = P14_22682; ({ const Value t42192[] = {f2555(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42191, NM(245), SITE(26933), t42192, uint32_t(2)); }); });
(void)({ const Value t42193 = P14_22682; ({ const Value t42194[] = {f2555(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42193, NM(245), SITE(26934), t42194, uint32_t(3)); }); });
for (Walk t42195(listed({Value((-3.6)), Value(3.8)})); t42195.next();) { Value a2_22692 = t42195.now();
{
(void)({ const Value t42196 = P14_22682; ({ const Value t42197[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42196, NM(231), SITE(26935), t42197, uint32_t(4)); }); });
(void)({ const Value t42198 = P14_22682; ({ const Value t42199[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(0.8), q2_22687}; invoke(t42198, NM(231), SITE(26936), t42199, uint32_t(4)); }); });
}
}
(void)({ const Value t42200 = P14_22682; ({ const Value t42201[] = {add(x_22683, Value((6.4 * d_22685))), Value((y_22684 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42200, NM(257), SITE(26937), t42201, uint32_t(4)); }); });
(void)({ const Value t42202 = P14_22682; ({ const Value t42203[] = {add(x_22683, Value((7.4 * d_22685))), Value((y_22684 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42202, NM(259), SITE(26938), t42203, uint32_t(5)); }); });
return undefined;
}
// function 73268
Value w2718(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23830 = c[0]; Value i_23831 = c[1]; 
return ({ const Value t44631 = c2_23795; const Value t44632 = element(t44631, (truthy(i_23831) ? TX(102) : TX(103))); ({ const Value t44633[] = {element(p_23830, 0.0), element(p_23830, 1.0)}; call(t44632, t44631, t44633, uint32_t(2)); }); });
}
// H6 73638
Value f2765(Value X_24193, Value world_24171) { 
return ({ const Value t45427 = world_24171; ({ const Value t45428[] = {X_24193}; invoke(t45427, NM(40), SITE(28956), t45428, uint32_t(1)); }); });
}
// function 77352
Value w2847(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47190 = c2_24972; invoke(t47190, NM(161), SITE(29909), nullptr, uint32_t(0)); });
}
// function 89526
Value w3109(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 41.4, 1.3, 8.0, (0.55 * S37_27129), 3.0, st4_27115);
}
// r 90200
Value f3183(double i_27687, Value sd_27683) { Globals& G = *now_; 
return ({ const Value t53396[] = {sd_27683, Value(90.0), Value(i_27687)}; call(G.hash_226, undefined, t53396, uint32_t(3)); });
}
// function 90507
Value w3219(const Call& c) { (void)c;     Value B12_27924 = c[0]; 
(void)({ const Value t53902 = B12_27924; ({ const Value t53903[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53902, NM(82), SITE(33884), t53903, uint32_t(5)); }); });
(void)({ const Value t53904 = B12_27924; ({ const Value t53905[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53904, NM(82), SITE(33885), t53905, uint32_t(6)); }); });
return undefined;
}
// function 91715
Value w3305(const Call& c) { (void)c;     Value v_28593 = c[0]; 
return Value((num(v_28593) * 0.8));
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
// function 94570
Value w3392(const Call& c) { (void)c;     Value q2_29271 = c[0]; 
return ({ const Value t56738 = get(q2_29271, NM(1555), SITE(35635)); truthy(t56738) ? t56738 : Value(0.0); });
}
// h4 94699
Value f3412(double e_29407, Value sd_29337, Value n3_29319, Box* i_29396, Box* q2_29394, Value H_2_29398) { Globals& G = *now_; 
return ({ const Value t57028 = H_2_29398; const Value t57029 = Value(((num(q2_29394->v) * 8.0) + e_29407)); Value t57027 = element(t57028, t57029); if (t57027.none()) { t57027 = ({ const Value t57030[] = {sd_29337, Value(((3590.0 + e_29407) + (num(n3_29319) * 7.0))), ({ double t57031 = (num(i_29396->v) * 5.0); add(Value(t57031), q2_29394->v); })}; call(G.hash_226, undefined, t57030, uint32_t(3)); }); put(t57028, t57029, t57027); } t57027; });
}
// has9 95974
Value w3535(const Call& c) { (void)c;   const Value l_30312 = c.fn->held_()[0];  Value q2_30315 = restArgs(c, 0); 
return ({ const Value t59213 = l_30312; ({ const Value t59214[] = {Value(function(w3536, "", 1, {q2_30315}, 2))}; invoke(t59213, NM(55), SITE(36886), t59214, uint32_t(1)); }); });
}
// pt 101930
Value f3728(Value q2_31861, Value y_31862, double k_31863, Value side7_31851, Value out10_31741) { if (missing(k_31863)) k_31863 = 0.0; 
return listed({({ Value t62779 = get(get(q2_31861, NM(221), SITE(38582)), NM(7), SITE(38583)); add(t62779, Value(({ Value t62778 = get(get(q2_31861, NM(221), SITE(38584)), NM(128), SITE(38585)); (num(t62778) * num(({ Value t62777 = get(q2_31861, NM(112), SITE(38586)); add(t62777, Value((num(side7_31851) * k_31863))); }))); }))); }), add(Value(({ Value t62780 = get(get(q2_31861, NM(221), SITE(38587)), NM(200), SITE(38588)); (num(t62780) - num(get(out10_31741, NM(8), SITE(38589)))); })), y_31862), ({ Value t62783 = get(get(q2_31861, NM(221), SITE(38590)), NM(108), SITE(38591)); add(t62783, Value(({ Value t62782 = get(get(q2_31861, NM(221), SITE(38592)), NM(115), SITE(38593)); (num(t62782) * num(({ Value t62781 = get(q2_31861, NM(112), SITE(38594)); add(t62781, Value((num(side7_31851) * k_31863))); }))); }))); })});
}
// mid5 102181
double f3761(Value p_32152) { 
return (num(({ double t63320 = (-num(get(p_32152, NM(1665), SITE(38869)))); add(Value(t63320), get(p_32152, NM(1666), SITE(38870))); })) / 2.0);
}
// X 102221
Value f3766(Value v_32203, Value lo_32186, bool flip4_32188, double wide4_32181, double high4_32175, double k_32180) { 
return add(lo_32186, Value((flip4_32188 ? ((wide4_32181 - (high4_32175 * 0.17)) - (num(v_32203) * k_32180)) : ((high4_32175 * 0.17) + (num(v_32203) * k_32180)))));
}
// limb6 102506
Value f3806(Value p_32510, double w_32511, Value col_32512, Value L3_32482) { 
return ({ const Value t63730 = L3_32482; ({ const Value t63731[] = {listed({Value(0.0), p_32510, Value(w_32511), col_32512})}; invoke(t63730, NM(2), SITE(39107), t63731, uint32_t(1)); }); });
}
// function 104844
Value w3858(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32859 = c[0]; Value X_32860 = c[1]; Value h4_32861 = c[2]; 
(void)f3829(X_32860, 0.74, 0.035, out10_32660, L3_32661, R3_32662);
for (Walk t64207(({ const Value t64210 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64210, NM(51), SITE(39267), nullptr, uint32_t(0)); })); t64207.next();) { const Value t64208 = listOf(t64207.now()); Value j_32862 = element(t64208, 0.0); const Value t64209 = listOf(element(t64208, 1.0)); Value o0_32863 = element(t64209, 0.0); Value o1_32864 = element(t64209, 1.0);
{
double v_32865 = (0.965 + (0.07 * num(({ const Value t64211[] = {j_32862}; call(h4_32861, undefined, t64211, uint32_t(1)); }))));
(void)({ const Value t64212 = out10_32660; ({ const Value t64213[] = {made(SHAPE(583), {listed({listed({X_32860, o0_32863}), listed({add(X_32860, Value(8.0)), o0_32863}), listed({add(X_32860, Value(8.0)), o1_32864}), listed({X_32860, o1_32864})}), listed({Value(v_32865), Value(v_32865), Value(v_32865)})})}; invoke(t64212, NM(2), SITE(39268), t64213, uint32_t(1)); }); });
if (less(({ const Value t64214[] = {j_32862, Value(1.0)}; call(h4_32861, undefined, t64214, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64219 = add(X_32860, Value((6.0 * num(({ const Value t64215[] = {j_32862, Value(2.0)}; call(h4_32861, undefined, t64215, uint32_t(2)); }))))); Value t64220 = add(o0_32863, Value((3.6 * num(({ const Value t64216[] = {j_32862, Value(3.0)}; call(h4_32861, undefined, t64216, uint32_t(2)); }))))); double t64221 = (0.5 + (1.4 * num(({ const Value t64217[] = {j_32862, Value(4.0)}; call(h4_32861, undefined, t64217, uint32_t(2)); })))); double t64222 = (0.3 + (0.8 * num(({ const Value t64218[] = {j_32862, Value(5.0)}; call(h4_32861, undefined, t64218, uint32_t(2)); })))); f3826(t64219, t64220, t64221, t64222, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32660); });
}
}
}
return undefined;
}
// at 108226
Value w4093(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value y02_34329 = c.fn->held_()[1]; const Value out10_34285 = c.fn->held_()[2]; const Value off3_34287 = c.fn->held_()[3]; const Value sg_34291 = c.fn->held_()[4]; const Value cols_34293 = c.fn->held_()[5]; const Value sc_34283 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7];  Value x_34332 = c[0]; Value y_34333 = c[1]; Value b_34334 = c[2]; 
Value q2_34335 = f4087(x_34332, b_34334, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34335, 0.0), add(Value((num(y02_34329) - num(get(out10_34285, NM(8), SITE(41318))))), y_34333), element(q2_34335, 1.0)});
}
// at14 108241
Value f4097(Value x_34357, Value b_34358, Value off3_34343, Value cols_34348, Value sc_34339, Value mid5_34342, double sg_34344, Value out10_34341) { Globals& G = *now_; 
Value p_34359 = f4096(x_34357, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); Value o_34360 = ({ const Value t66814[] = {p_34359, add(off3_34343, b_34358)}; call(G.bow2_3193, undefined, t66814, uint32_t(2)); });
return listed({({ Value t66815 = get(p_34359, NM(7), SITE(41347)); add(t66815, Value((num(get(p_34359, NM(128), SITE(41348))) * num(o_34360)))); }), ({ Value t66816 = get(p_34359, NM(108), SITE(41349)); add(t66816, Value((num(get(p_34359, NM(115), SITE(41350))) * num(o_34360)))); })});
}
Value w4097(const Call& c) { (void)c; const Value off3_34343 = c.fn->held_()[0]; const Value cols_34348 = c.fn->held_()[1]; const Value sc_34339 = c.fn->held_()[2]; const Value mid5_34342 = c.fn->held_()[3]; const double sg_34344 = num(c.fn->held_()[4]); const Value out10_34341 = c.fn->held_()[5]; return Value(f4097(c[0], c[1], off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341)); }
// body 108265
Value w4100(const Call& c) { (void)c;   const Value lots_34352 = c.fn->held_()[0]; const Value out10_34341 = c.fn->held_()[1]; const Value at14_34350 = c.fn->held_()[2]; const double sg_34344 = num(c.fn->held_()[3]); const Value walk5_34346 = c.fn->held_()[4]; const Value sc_34339 = c.fn->held_()[5]; const Value off3_34343 = c.fn->held_()[6]; const Value mid5_34342 = c.fn->held_()[7]; const Value cols_34348 = c.fn->held_()[8];  Value s2_34374 = c[0]; 
Value u_34375 = s2_34374;
while (truthy(get(u_34375, NM(1290), SITE(41353)))) {
(void)(u_34375 = get(u_34375, NM(1290), SITE(41354)));
}
Value e_34376 = ({ const Value t66822 = ({ const Value t66820 = lots_34352; ({ const Value t66821[] = {get(u_34375, NM(1730), SITE(41355))}; invoke(t66820, NM(176), SITE(41356), t66821, uint32_t(1)); }); }); truthy(t66822) ? t66822 : listed({Value(0.0), Value(0.0), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341), f4098(Value(0.0), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341)}); }); Value p_34377 = f4096(Value((num(({ Value t66823 = get(s2_34374, NM(222), SITE(41357)); add(t66823, get(s2_34374, NM(223), SITE(41358))); })) / 2.0)), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); double y02_34378 = ({ Value t66824 = element(e_34376, 3.0); (num(t66824) - num(get(out10_34341, NM(8), SITE(41359)))); });
return made(SHAPE(605), {Value(function(w4101, "at", 3, {at14_34350, Value(y02_34378), off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2)), listed({Value(((-sg_34344) * num(get(p_34377, NM(115), SITE(41360))))), Value((sg_34344 * num(get(p_34377, NM(128), SITE(41361)))))}), listed({get(p_34377, NM(128), SITE(41362)), get(p_34377, NM(115), SITE(41363))}), Value((truthy(({ const Value t66828 = ({ const Value t66827 = get(s2_34374, NM(1290), SITE(41365)); truthy(t66827) ? t66827 : Value(equal(get(s2_34374, NM(1714), SITE(41366)), TX(2414))); }); truthy(t66828) ? t66828 : Value(equal(get(s2_34374, NM(1714), SITE(41367)), TX(2111))); })) ? 0.0 : ({ double t66826 = (({ Value t66825 = element(e_34376, 3.0); (num(t66825) - num(element(e_34376, 2.0))); }) + 0.3); (t66826 + Jmax(0.0, num(get(s2_34374, NM(224), SITE(41364))))); })))});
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
// B12 110048
double f4252(Value p_35348, Value F6_35336) { Globals& G = *now_; 
return ({ double t68788 = f4251(p_35348); (t68788 - G.WIDE11_3542); });
}
Value w4252(const Call& c) { (void)c; const Value F6_35336 = c.fn->held_()[0]; return Value(f4252(c[0], F6_35336)); }
// near13 110127
double f4259(Value p_35415, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return ({ double t68849 = ((-num(get(p_35415, NM(1665), SITE(42673)))) - 1.6); (t68849 - (5.5 * (1.0 - num(({ const Value t68848[] = {Value(f4258(get(p_35415, NM(77), SITE(42674)), H6_35393, a0_35405, b0_35406)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t68848, uint32_t(3)); }))))); });
}
Value w4259(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// function 112981
Value w4369(const Call& c) { (void)c;   const double k_36028 = num(c.fn->held_()[0]);  Value v_36029 = c[0]; 
return Value((num(v_36029) * k_36028));
}
// f3 113442
Value w4456(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36506 = c[0]; 
return ({ Value t70865 = element(p_36506, 2.0); f4420(t70865, element(p_36506, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// out_ 113735
Value w4515(const Call& c) { (void)c;     Value a2_36882 = c[0]; Value b_36883 = c[1]; Value d_36884 = c[2]; Value n4_36885 = c[3]; 
Value e_36886 = ({ const Value t71061 = b_36883; ({ const Value t71062[] = {Value(function(w4516, "", 2, {a2_36882}, 2))}; invoke(t71061, NM(16), SITE(43891), t71062, uint32_t(1)); }); }); Value f3_36887 = ({ const Value t71063 = d_36884; ({ const Value t71064[] = {Value(function(w4517, "", 2, {a2_36882}, 2))}; invoke(t71063, NM(16), SITE(43892), t71064, uint32_t(1)); }); });
return Value((({ double t71078 = ({ double t71073 = ({ double t71068 = ({ double t71067 = ({ Value t71065 = element(e_36886, 1.0); (num(t71065) * num(element(f3_36887, 2.0))); }); (t71067 - ({ Value t71066 = element(e_36886, 2.0); (num(t71066) * num(element(f3_36887, 1.0))); })); }); (t71068 * num(element(n4_36885, 0.0))); }); (t71073 + ({ double t71072 = ({ double t71071 = ({ Value t71069 = element(e_36886, 2.0); (num(t71069) * num(element(f3_36887, 0.0))); }); (t71071 - ({ Value t71070 = element(e_36886, 0.0); (num(t71070) * num(element(f3_36887, 2.0))); })); }); (t71072 * num(element(n4_36885, 1.0))); })); }); (t71078 + ({ double t71077 = ({ double t71076 = ({ Value t71074 = element(e_36886, 0.0); (num(t71074) * num(element(f3_36887, 1.0))); }); (t71076 - ({ Value t71075 = element(e_36886, 1.0); (num(t71075) * num(element(f3_36887, 0.0))); })); }); (t71077 * num(element(n4_36885, 2.0))); })); }) >= 0.0));
}
// lug 117513
Value f4609(Value P14_37337, double x_37338, double r_37339, double w_37340, Value small11_37341) { Globals& G = *now_; 
(void)({ const Value t72081 = P14_37337; ({ const Value t72082[] = {Value(x_37338), Value(r_37339), Value(w_37340)}; invoke(t72081, NM(539), SITE(44332), t72082, uint32_t(3)); }); });
Value d_37342 = ({ const Value t72083[] = {Value((x_37338 - (w_37340 / 2.0))), Value(0.0), Value((x_37338 + (w_37340 / 2.0))), Value((2.0 * r_37339)), Value((w_37340 * 0.22))}; call(G.bx_3628, undefined, t72083, uint32_t(5)); });
(void)({ const Value t72084 = P14_37337; ({ const Value t72085[] = {d_37342, TX(2551)}; invoke(t72084, NM(96), SITE(44333), t72085, uint32_t(2)); }); });
double n3_37343 = (truthy(small11_37341) ? 9.0 : 11.0);
{ double i_37344 = 0.0;
for (; (i_37344 < n3_37343); (i_37344 = (i_37344 + 1.0))) {
{
Value y_37345 = ({ const Value t72087[] = {Value(4.0), Value(((2.0 * r_37339) - 8.0)), Value((i_37344 / (n3_37343 - 1.0)))}; call(G.I_3626, undefined, t72087, uint32_t(3)); }); double k_37346 = (std::cos((((num(y_37345) / r_37339) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72088 = P14_37337; ({ const Value t72089[] = {glue({TX(1643), Value(((x_37338 - (w_37340 / 2.0)) + 1.0)), TX(1), ({ const Value t72090[] = {Value((num(y_37345) - (k_37346 * 0.2)))}; call(G.N4_3625, undefined, t72090, uint32_t(1)); }), TX(2502), Value((x_37338 - 1.0)), TX(1), ({ const Value t72091[] = {add(y_37345, Value(k_37346))}; call(G.N4_3625, undefined, t72091, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72088, NM(1805), SITE(44334), t72089, uint32_t(4)); }); });
(void)({ const Value t72092 = P14_37337; ({ const Value t72093[] = {glue({TX(1643), Value(((x_37338 + (w_37340 / 2.0)) - 1.0)), TX(1), ({ const Value t72094[] = {Value(((num(y_37345) - (k_37346 * 0.2)) + 3.0))}; call(G.N4_3625, undefined, t72094, uint32_t(1)); }), TX(2502), Value((x_37338 + 1.0)), TX(1), ({ const Value t72095[] = {add(add(y_37345, Value(k_37346)), Value(3.0))}; call(G.N4_3625, undefined, t72095, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72092, NM(1805), SITE(44335), t72093, uint32_t(4)); }); });
}
} }
(void)({ const Value t72096 = P14_37337; ({ const Value t72097[] = {d_37342, Value(0.0), Value((2.0 * r_37339)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72096, NM(1806), SITE(44336), t72097, uint32_t(4)); }); });
return undefined;
}
// rolled 137653
Value f4706(double x_37961, double t_37962) { Globals& G = *now_; 
double q2_37963 = ((t_37962 > 0.0) ? G.HEEL_4229 : G.BALL_4233); double C1_37964 = std::cos(t_37962); double S110_37965 = std::sin(t_37962);
(void)({ Value t73314 = G._f_4243; ({ const double t73313 = (((x_37961 + q2_37963) - (q2_37963 * C1_37964)) - (G.AN_4224 * S110_37965)); put(t73314, Value(0.0), Value(t73313)); t73313; }); });
(void)({ Value t73316 = G._f_4243; ({ const double t73315 = ((G.AN_4224 * C1_37964) - (q2_37963 * S110_37965)); put(t73316, Value(1.0), Value(t73315)); t73315; }); });
(void)({ const double t73317 = t_37962; put(G._f_4243, Value(2.0), Value(t73317)); t73317; });
return undefined;
}
// face4 140825
Value f4723(Value l_38145, double v_38146, Value x_38115, Value P14_38130, Value light4_38121, Value c2_38129) { Globals& G = *now_; 
(void)({ const Value t73741 = x_38115; invoke(t73741, NM(159), SITE(45374), nullptr, uint32_t(0)); });
(void)({ const Value t73742 = l_38145; ({ const Value t73743[] = {Value(function(w4724, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73742, NM(21), SITE(45375), t73743, uint32_t(1)); }); });
(void)({ const Value t73744 = x_38115; invoke(t73744, NM(164), SITE(45376), nullptr, uint32_t(0)); });
(void)({ const Value t73746 = ({ const Value t73745[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73745, uint32_t(1)); }); set(x_38115, NM(25), t73746, SITE(45377)); t73746; });
(void)({ const Value t73747 = x_38115; invoke(t73747, NM(161), SITE(45378), nullptr, uint32_t(0)); });
(void)({ const Value t73749 = ({ const Value t73748[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73748, uint32_t(1)); }); set(x_38115, NM(158), t73749, SITE(45379)); t73749; });
(void)({ const double t73750 = 1.0; set(x_38115, NM(162), Value(t73750), SITE(45380)); t73750; });
(void)({ const Value t73751 = x_38115; invoke(t73751, NM(163), SITE(45381), nullptr, uint32_t(0)); });
return undefined;
}
// function 151437
Value w4920(const Call& c) { (void)c;   Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38962 = c[0]; 
return ({ const Value t75504 = get(element(GEAR2_38568->v, k_38962), NM(64), SITE(46905)); invoke(t75504, NM(1980), SITE(46906), nullptr, uint32_t(0)); });
}
// function 152457
Value w4952(const Call& c) { (void)c;     const Value t75749 = listOf(c[0]); Value i_39082 = element(t75749, 0.0); Value v_39083 = element(t75749, 1.0); 
return listed({i_39082, v_39083});
}
// keeps 152645
Value w4966(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39120 = c[0]; Value id_39121 = c[1]; 
return Value(((equal(id_39121, TX(2960)) && (f4950(s2_39120, D9_38983) > 2.0)) && ({ double t75813 = f4950(s2_39120, D9_38983); less(Value(t75813), add(({ const Value t75812 = ({ Value t75810; t75810 = ({ const Value t75811 = get(get(s2_39120, NM(1984), SITE(47224)), NM(445), SITE(47225)); if (t75811.none()) goto L75809; get(t75811, NM(1995), SITE(47226)); }); L75809: t75810; }); !t75812.none() ? t75812 : Value(11.0); }), Value(1.0)), 0); })));
}
// decide 153085
Value w4990(const Call& c) { (void)c;     Value me_39213 = c[0]; Value you_39214 = c[1]; Value t76112 = c[2]; if (t76112.undef()) t76112 = Value(object()); const Value t76113 = t76112; needObject(t76113); Value t76114 = get(t76113, NM(2053), SITE(47470)); if (t76114.undef()) t76114 = Value(false); Value bracket_39215 = t76114; Value t76115 = get(t76113, NM(926), SITE(47471)); if (t76115.undef()) t76115 = Value(0.0); Value lead_39216 = t76115; Value t76116 = get(t76113, NM(857), SITE(47472)); if (t76116.undef()) t76116 = Value(false); Value soft9_39217 = t76116; 
double w_39218 = (truthy(bracket_39215) ? ({ Value t76117 = get(me_39213, NM(2054), SITE(47473)); Jmax(num(t76117), num(get(you_39214, NM(2054), SITE(47474)))); }) : 0.0); double wa_39219 = (truthy(bracket_39215) ? (w_39218 - num(get(me_39213, NM(2054), SITE(47475)))) : Jmax(0.0, (-num(lead_39216)))); double wb_39220 = (truthy(bracket_39215) ? (w_39218 - num(get(you_39214, NM(2054), SITE(47476)))) : Jmax(0.0, num(lead_39216)));
if ((less(get(me_39213, NM(1471), SITE(47477)), Value(0.0), 0) || less(get(you_39214, NM(1471), SITE(47478)), Value(0.0), 0))) {
{
if ((less(get(me_39213, NM(1471), SITE(47479)), Value(0.0), 0) && less(get(you_39214, NM(1471), SITE(47480)), Value(0.0), 0))) {
return (({ Value t76120 = get(me_39213, NM(1471), SITE(47485)); less(t76120, get(you_39214, NM(1471), SITE(47486)), 1); }) ? f4992(true, TX(3037), ({ Value t76118 = get(me_39213, NM(1471), SITE(47481)); (num(t76118) - num(get(you_39214, NM(1471), SITE(47482)))); })) : f4992(false, TX(3037), ({ Value t76119 = get(me_39213, NM(1471), SITE(47483)); (num(t76119) - num(get(you_39214, NM(1471), SITE(47484)))); })));
}
return ({ bool t76122 = less(get(you_39214, NM(1471), SITE(47487)), Value(0.0), 0); f4992(t76122, TX(45), ({ Value t76121 = get(me_39213, NM(1471), SITE(47488)); Jmin(num(t76121), num(get(you_39214, NM(1471), SITE(47489)))); })); });
}
}
if (truthy(({ const Value t76123 = f4991(me_39213); truthy(t76123) ? t76123 : f4991(you_39214); }))) {
return f4992(!truthy(f4991(me_39213)), TX(2959), MISSING);
}
double gap3_39223 = ({ Value t76126 = ({ Value t76124 = add(Value(wb_39220), get(you_39214, NM(1471), SITE(47490))); add(t76124, get(you_39214, NM(2052), SITE(47491))); }); (num(t76126) - num(({ Value t76125 = add(Value(wa_39219), get(me_39213, NM(1471), SITE(47492))); add(t76125, get(me_39213, NM(2052), SITE(47493))); }))); });
if (truthy(({ const Value t76127 = bracket_39215; !truthy(t76127) ? t76127 : Value(!truthy(soft9_39217)); }))) {
{
double ba_39228 = ({ Value t76128 = get(me_39213, NM(2054), SITE(47494)); (num(t76128) - num(get(me_39213, NM(2052), SITE(47495)))); }); double bb_39229 = ({ Value t76129 = get(you_39214, NM(2054), SITE(47496)); (num(t76129) - num(get(you_39214, NM(2052), SITE(47497)))); });
if (((ba_39228 > 0.000001) && (bb_39229 > 0.000001))) {
return f4992((ba_39228 < bb_39229), TX(3038), (ba_39228 - bb_39229));
}
if ((ba_39228 > 0.000001)) {
return f4992(false, TX(3039), ba_39228);
}
if ((bb_39229 > 0.000001)) {
return f4992(true, TX(3039), bb_39229);
}
}
}
return f4992((gap3_39223 > 0.0), TX(512), gap3_39223);
}
// function 153189
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39267 = c.fn->held_()[0];  Value f4_39271 = c[0]; 
return ({ const Value t76248 = ({ const Value t76246 = ({ const Value t76243 = element(G.BEGINS_4643, f4_39271); !truthy(t76243) ? t76243 : Value(!truthy(({ const Value t76242[] = {car3_39267, f4_39271}; call(G.has7_4686, undefined, t76242, uint32_t(2)); }))); }); !truthy(t76246) ? t76246 : Value(({ Value t76245 = element(car3_39267, ({ Value t76244 = G.FIELD4_4644; element(t76244, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47557))); })); less(t76245, element(G.BEGINS_4643, f4_39271), 0); })); }); !truthy(t76248) ? t76248 : Value(less(element(car3_39267, ({ Value t76247 = G.FIELD4_4644; element(t76247, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47558))); })), Value(0.0), 1)); });
}
// function 153475
Value w5050(const Call& c) { Globals& G = *now_; (void)c;     Value k_39405 = c[0]; 
return ({ Value t76777; t76777 = ({ const Value t76778 = element(G.LAND_4749, k_39405); if (t76778.none()) goto L76776; get(t76778, NM(1448), SITE(48031)); }); L76776: t76777; });
}
// function 154749
Value w5093(const Call& c) { (void)c;     Value x_39576 = c[0]; 
return get(x_39576, NM(115), SITE(48655));
}
// function 156710
Value w5279(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40207 = c[0]; 
return ({ const Value t79664[] = {p3_40207}; call(G.can_1533, undefined, t79664, uint32_t(1)); });
}
// at14 157637
Value f5351(Value t_40492, double T1_40490, Value y02_40485, double y12_40486, bool swap3_40481, Value X_40484, double end_40487, Value c2_40475, double mx_40488, Value up6_40483, Value i1_40479, Value i2_40480) { Globals& G = *now_; 
bool old3_40493 = less(t_40492, Value(T1_40490), 0); Value y_40494 = (old3_40493 ? ({ const Value t80215[] = {y02_40485, Value(y12_40486), ({ const Value t80216[] = {t_40492, Value(0.9), Value(2.1)}; call(G.S16_4935, undefined, t80216, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80215, uint32_t(3)); }) : ({ const Value t80217[] = {Value(y12_40486), y02_40485, Value((num(({ Value t80222 = ({ Value t80220 = ({ const Value t80218[] = {t_40492, Value(5.14), Value(5.5)}; call(G.S16_4935, undefined, t80218, uint32_t(3)); }); add(t80220, ({ const Value t80219[] = {t_40492, Value(5.6), Value(5.96)}; call(G.S16_4935, undefined, t80219, uint32_t(3)); })); }); add(t80222, ({ const Value t80221[] = {t_40492, Value(6.06), Value(6.42)}; call(G.S16_4935, undefined, t80221, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4932, undefined, t80217, uint32_t(3)); })); Value u_40495 = (old3_40493 ? ({ const Value t80223[] = {t_40492, Value(2.3), Value((swap3_40481 ? 3.6 : 4.5))}; call(G.S16_4935, undefined, t80223, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80224[] = {t_40492, Value(3.8), Value(5.0)}; call(G.S16_4935, undefined, t80224, uint32_t(3)); }))))); Value x_40496 = ({ const Value t80225[] = {X_40484, Value(end_40487), u_40495}; call(G.mix21_4932, undefined, t80225, uint32_t(3)); }); bool bolts2_40497 = (old3_40493 ? less(t_40492, Value(0.85), 0) : less(t_40492, Value(6.7), 1)); Value m3_40498 = (bolts2_40497 ? ({ const Value t80226[] = {t_40492, get(c2_40475, NM(909), SITE(51094)), Value(((num(X_40484) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3932)})}; call(G.lies2_4942, undefined, t80226, uint32_t(5)); }) : made(SHAPE(855), {get(c2_40475, NM(909), SITE(51095)), Value((mx_40488 - 0.02)), Value(1.0), t_40492, TX(3934)}));
if (bolts2_40497) {
(void)({ const Value t80227[] = {m3_40498, add(X_40484, Value(0.1)), Value(({ double t80229 = Jmin(num(add(y02_40485, Value(0.03))), 0.69); (t80229 + (0.03 * num(({ const Value t80228[] = {(old3_40493 ? t_40492 : Value(Jmin(num(t_40492), 7.9))), Value((old3_40493 ? 0.02 : 6.72))}; call(G.swing2_4923, undefined, t80228, uint32_t(2)); })))); }))}; call(G.reach5_4938, undefined, t80227, uint32_t(3)); });
} else {
(void)({ double t80230 = Jmin((num(x_40496) - 0.5), (mx_40488 + 0.62)); f5323(m3_40498, Value(t80230), Value(0.36), made(SHAPE(856), {Value(1.0)})); });
}
double j_40499 = ((bolts2_40497 || (!old3_40493 && less(y_40494, Value((num(y02_40485) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80231 = object(5); t80231->put(NM(930), made(SHAPE(247), {up6_40483})); t80231->put(NM(2190), listed({m3_40498})); t80231->put(NM(450), (bolts2_40497 ? listed({({ const Value t80232[] = {add(X_40484, Value(0.62)), Value(1.0)}; call(G.board7_4939, undefined, t80232, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40495, Value(0.02), 1) ? TX(664) : TX(495))); t80231->put(k_, listed({Value(function(w5352, "", 1, {x_40496, y_40494, Value(old3_40493), i1_40479, i2_40480}, 2))})); } t80231->put(NM(2199), Value(j_40499)); Value{t80231}; });
}
Value w5351(const Call& c) { (void)c; const double T1_40490 = num(c.fn->held_()[0]); const Value y02_40485 = c.fn->held_()[1]; const double y12_40486 = num(c.fn->held_()[2]); const bool swap3_40481 = truthy(c.fn->held_()[3]); const Value X_40484 = c.fn->held_()[4]; const double end_40487 = num(c.fn->held_()[5]); const Value c2_40475 = c.fn->held_()[6]; const double mx_40488 = num(c.fn->held_()[7]); const Value up6_40483 = c.fn->held_()[8]; const Value i1_40479 = c.fn->held_()[9]; const Value i2_40480 = c.fn->held_()[10]; return Value(f5351(c[0], T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480)); }
// put6 157695
Value f5360(Value id_40521, double x_40522, double y_40523, Value on13_40524, Value more7_40525, Value W8_40518) { Globals& G = *now_; 
const Value t80269 = listOf(({ const Value t80268 = ({ const Value t80267 = ({ Value t80260; t80260 = ({ const Value t80261 = more7_40525; if (t80261.none()) goto L80259; get(t80261, NM(177), SITE(51114)); }); L80259: t80260; }); truthy(t80267) ? t80267 : ({ Value t80266 = G.SIZE5_4950; element(t80266, ({ const Value t80265 = ({ Value t80263; t80263 = ({ const Value t80264 = more7_40525; if (t80264.none()) goto L80262; get(t80264, NM(2168), SITE(51115)); }); L80262: t80263; }); truthy(t80265) ? t80265 : id_40521; })); }); }); truthy(t80268) ? t80268 : listed({Value(0.3), Value(0.3)}); })); Value w_40526 = element(t80269, 0.0); Value h5_40527 = element(t80269, 1.0);
(void)({ const Value t80270 = W8_40518; ({ const Value t80271[] = {({ Obj* t80272 = object(7); t80272->put(NM(49), id_40521); t80272->put(NM(7), Value(x_40522)); t80272->put(NM(8), Value(y_40523)); t80272->put(NM(4), w_40526); t80272->put(NM(182), h5_40527); t80272->put(NM(101), on13_40524); copyInto(t80272, more7_40525); Value{t80272}; })}; invoke(t80270, NM(2), SITE(51116), t80271, uint32_t(1)); }); });
return undefined;
}
// function 159039
Value w5473(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40926 = c[0]; 
(void)({ const Value t81462 = p3_40926; ({ const Value t81463[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81462, NM(112), SITE(51717), t81463, uint32_t(4)); }); });
(void)({ const Value t81464 = p3_40926; ({ const Value t81465[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81466[] = {TX(1697)}; call(dim12_40819, undefined, t81466, uint32_t(1)); })}; invoke(t81464, NM(112), SITE(51718), t81465, uint32_t(4)); }); });
return undefined;
}
// function 160833
Value w5579(const Call& c) { (void)c;     Value p2_41222 = c[0]; 
return f5560(p2_41222, undefined);
}
// function 161235
Value w5699(const Call& c) { (void)c;   const Value P14_41559 = c.fn->held_()[0];  Value m3_41576 = c[0]; 
return ({ const Value t83077 = ({ const Value t83075 = m3_41576; !truthy(t83075) ? t83075 : Value(({ Value t83074 = get(m3_41576, NM(7), SITE(52681)); less(t83074, Value((num(get(P14_41559, NM(12), SITE(52682))) - 0.5)), 1); })); }); !truthy(t83077) ? t83077 : Value(({ Value t83076 = get(m3_41576, NM(7), SITE(52683)); less(t83076, add(get(P14_41559, NM(300), SITE(52684)), Value(0.4)), 0); })); });
}
// function 161293
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]);  Value p2_41634 = c[0]; 
if (v_41625) {
{
(void)({ const Value t83163 = p2_41634; ({ const Value t83164[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4442), G.INK13_5087, Value(0.02)}; invoke(t83163, NM(126), SITE(52736), t83164, uint32_t(7)); }); });
(void)({ const Value t83165 = p2_41634; ({ const Value t83166[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4443)}; invoke(t83165, NM(126), SITE(52737), t83166, uint32_t(5)); }); });
(void)({ const Value t83167 = p2_41634; ({ const Value t83168[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83167, NM(112), SITE(52738), t83168, uint32_t(4)); }); });
(void)({ const Value t83169 = p2_41634; ({ const Value t83170[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t83169, NM(126), SITE(52739), t83170, uint32_t(7)); }); });
(void)({ const Value t83171 = p2_41634; ({ const Value t83172[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5087, Value(0.004)}; invoke(t83171, NM(221), SITE(52740), t83172, uint32_t(4)); }); });
(void)({ const Value t83173 = p2_41634; ({ const Value t83174[] = {TX(4444), Value(0.0), TX(1636), Value(0.009)}; invoke(t83173, NM(217), SITE(52741), t83174, uint32_t(4)); }); });
(void)({ const Value t83175 = p2_41634; ({ const Value t83176[] = {TX(4445), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83175, NM(122), SITE(52742), t83176, uint32_t(5)); }); });
}
} else {
for (Walk t83177(listed({Value((-0.04)), Value(0.03)})); t83177.next();) { Value a2_41635 = t83177.now();
{
(void)({ const Value t83178 = p2_41634; ({ const Value t83179[] = {a2_41635, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5087, Value(0.004)}; invoke(t83178, NM(126), SITE(52743), t83179, uint32_t(7)); }); });
(void)({ const Value t83180 = p2_41634; ({ const Value t83181[] = {Value((num(a2_41635) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t83180, NM(126), SITE(52744), t83181, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 164915
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5732(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// at14 173286
Value f6048(Value e_43006, Value el2_42999, Value key7_43000, Box* box10_43002, Value set7_43003) { Globals& G = *now_; 
Value r_43007 = ({ const Value t86050 = el2_42999; invoke(t86050, NM(11), SITE(54978), nullptr, uint32_t(0)); }); Value low9_43008 = ({ const Value t86051 = get(G.body2_5558, NM(18), SITE(54979)); ({ const Value t86052[] = {TX(1743)}; invoke(t86051, NM(2345), SITE(54980), t86052, uint32_t(1)); }); }); Value y12_43009 = (truthy(low9_43008) ? Value(({ Value t86053 = global(NM(10), SITE(54981)); (num(t86053) - G.LOW15_5636); })) : get(r_43007, NM(1870), SITE(54982))); Value h4_43010 = (truthy(low9_43008) ? Value(({ Value t86054 = call(G.far6_5638, undefined, nullptr, uint32_t(0)); (num(t86054) - G.LOW15_5636); })) : get(r_43007, NM(40), SITE(54983)));
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(({ Value t86056 = get(e_43006, NM(2353), SITE(54984)); less(t86056, Value(((truthy(box10_43002->v) ? ({ Value t86055 = get(r_43007, NM(13), SITE(54985)); Jmin(num(t86055), (num(y12_43009) - num(h4_43010))); }) : (num(y12_43009) - num(h4_43010))) - 14.0)), 0); })));
}
(void)f6047(Value(Jmax(0.06, Jmin(1.0, ({ double t86057 = (num(y12_43009) - num(get(e_43006, NM(2353), SITE(54986)))); (t86057 / (num(h4_43010) - G.TOP12_5635)); })))), key7_43000, el2_42999);
return undefined;
}
// chip 337
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43260 = c[0]; 
Value F6_43261 = (truthy(({ const Value t87666 = on13_43260; !truthy(t87666) ? t87666 : get(self, NM(4), SITE(56766)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43262 = (equal(({ Value t87668; t87668 = ({ const Value t87669 = get(G.CHIP_43, NM(283), SITE(56768)); if (t87669.none()) goto L87667; get(t87669, NM(2192), SITE(56769)); }); L87667: t87668; }), self) ? get(G.CHIP_43, NM(283), SITE(56767)) : null);
if (equal(F6_43261, has9_43262)) {
return undefined;
}
if (truthy(has9_43262)) {
{
(void)({ const Value t87670 = get(has9_43262, NM(631), SITE(56770)); ({ const Value t87671[] = {get(self, NM(94), SITE(56771))}; invoke(t87670, NM(2462), SITE(56772), t87671, uint32_t(1)); }); });
(void)({ const Value t87672 = get(self, NM(805), SITE(56773)); ({ const Value t87673[] = {get(has9_43262, NM(631), SITE(56774))}; invoke(t87672, NM(2463), SITE(56775), t87673, uint32_t(1)); }); });
(void)({ const Value t87674 = get(self, NM(94), SITE(56776)); set(self, NM(324), t87674, SITE(56777)); t87674; });
(void)({ const Value t87677 = ({ const Value t87675 = get(self, NM(324), SITE(56778)); ({ const Value t87676[] = {TX(19), get(self, NM(790), SITE(56779))}; invoke(t87675, NM(41), SITE(56780), t87676, uint32_t(2)); }); }); set(self, NM(7), t87677, SITE(56781)); t87677; });
(void)({ const Value t87678 = null; set(has9_43262, NM(2192), t87678, SITE(56782)); t87678; });
(void)({ Value t87681 = get(has9_43262, NM(631), SITE(56785)); ({ const double t87680 = ({ const double t87679 = 1.0; set(get(has9_43262, NM(631), SITE(56783)), NM(40), Value(t87679), SITE(56784)); t87679; }); set(t87681, NM(27), Value(t87680), SITE(56786)); t87680; }); });
(void)({ const Value t87682 = null; set(self, NM(94), t87682, SITE(56787)); t87682; });
(void)({ const bool t87683 = true; set(self, NM(2361), Value(t87683), SITE(56788)); t87683; });
return undefined;
}
}
if (truthy(get(F6_43261, NM(2192), SITE(56789)))) {
(void)({ const Value t87684 = get(F6_43261, NM(2192), SITE(56790)); ({ const Value t87685[] = {Value(false)}; invoke(t87684, NM(2414), SITE(56791), t87685, uint32_t(1)); }); });
}
Value o_43263 = ({ const Value t87686 = get(self, NM(324), SITE(56792)); set(self, NM(94), t87686, SITE(56793)); t87686; }); Value c2_43264 = get(F6_43261, NM(631), SITE(56794));
for (Walk t87687(({ Arr* t87688 = array(1); spread(t87688, get(c2_43264, NM(2464), SITE(56795))); Value{t87688}; })); t87687.next();) { Value a2_43265 = t87687.now();
if (!truthy(({ const Value t87689 = listed({TX(5040), TX(5041)}); ({ const Value t87690[] = {get(a2_43265, NM(64), SITE(56796))}; invoke(t87689, NM(277), SITE(56797), t87690, uint32_t(1)); }); }))) {
(void)({ const Value t87691 = c2_43264; ({ const Value t87692[] = {get(a2_43265, NM(64), SITE(56798))}; invoke(t87691, NM(2465), SITE(56799), t87692, uint32_t(1)); }); });
}
}
for (Walk t87693(get(o_43263, NM(2464), SITE(56800))); t87693.next();) { Value a2_43266 = t87693.now();
if (!truthy(({ const Value t87694 = listed({TX(5040), TX(5041)}); ({ const Value t87695[] = {get(a2_43266, NM(64), SITE(56801))}; invoke(t87694, NM(277), SITE(56802), t87695, uint32_t(1)); }); }))) {
(void)({ const Value t87696 = c2_43264; ({ const Value t87697[] = {get(a2_43266, NM(64), SITE(56803)), get(a2_43266, NM(495), SITE(56804))}; invoke(t87696, NM(2356), SITE(56805), t87697, uint32_t(2)); }); });
}
}
(void)({ const Value t87698 = self; set(F6_43261, NM(2192), t87698, SITE(56806)); t87698; });
(void)({ const Value t87699 = c2_43264; set(self, NM(324), t87699, SITE(56807)); t87699; });
(void)({ const Value t87700 = get(F6_43261, NM(1277), SITE(56808)); set(self, NM(7), t87700, SITE(56809)); t87700; });
(void)({ const Value t87701 = o_43263; ({ const Value t87702[] = {c2_43264}; invoke(t87701, NM(2462), SITE(56810), t87702, uint32_t(1)); }); });
(void)({ const double t87704 = ({ const double t87703 = 1.0; set(o_43263, NM(40), Value(t87703), SITE(56811)); t87703; }); set(o_43263, NM(27), Value(t87704), SITE(56812)); t87704; });
(void)({ const Value t87705 = get(self, NM(805), SITE(56813)); ({ const Value t87706[] = {c2_43264}; invoke(t87705, NM(2460), SITE(56814), t87706, uint32_t(1)); }); });
(void)({ const bool t87707 = true; set(self, NM(2361), Value(t87707), SITE(56815)); t87707; });
return undefined;
}
// live 1326
Value w6284(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilP2_43701 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value ITAL_43715 = c.fn->held_()[5];  Value p_43882 = c[0]; Value S37_43883 = c[1]; Value D9_43884 = c[2]; Value v_43885 = c[3]; 
Value t_43886 = get(v_43885, NM(122), SITE(57877));
(void)({ const Value t88975 = listed({({ const Value t88970[] = {t_43886}; call(oilT2_43702, undefined, t88970, uint32_t(1)); }), ({ const Value t88971[] = {t_43886}; call(water5_43703, undefined, t88971, uint32_t(1)); }), ({ const Value t88972[] = {t_43886, D9_43884}; call(fuel2_43704, undefined, t88972, uint32_t(2)); }), ({ const Value t88973[] = {t_43886}; call(oilP2_43701, undefined, t88973, uint32_t(1)); }), ({ const Value t88974[] = {t_43886}; call(volt2_43706, undefined, t88974, uint32_t(1)); })}); ({ const Value t88976[] = {Value(function(w6285, "", 2, {p_43882, self}, 2))}; invoke(t88975, NM(21), SITE(57878), t88976, uint32_t(1)); }); });
(void)({ const Value t88977 = p_43882; ({ const Value t88978[] = {get(v_43885, NM(35), SITE(57879)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88979 = v_43885; ({ const Value t88980[] = {TX(5239), TX(5252)}; invoke(t88979, NM(239), SITE(57880), t88980, uint32_t(2)); }); }), ({ Obj* t88981 = object(2); copyInto(t88981, ITAL_43715); t88981->put(NM(2461), Value(17.0)); Value{t88981}; })}; invoke(t88977, NM(2508), SITE(57881), t88978, uint32_t(6)); }); });
(void)({ const Value t88982 = p_43882; ({ const Value t88983[] = {get(v_43885, NM(899), SITE(57882)), Value((-28.0)), Value(54.0), Value(14.5), TX(5239), ({ Obj* t88984 = object(2); copyInto(t88984, ITAL_43715); t88984->put(NM(2461), Value(36.0)); Value{t88984}; })}; invoke(t88982, NM(2508), SITE(57883), t88983, uint32_t(6)); }); });
(void)({ const Value t88985 = p_43882; ({ const Value t88986[] = {get(v_43885, NM(2517), SITE(57884)), Value((-28.0)), Value(66.6), Value(6.8), TX(5240), made(SHAPE(1117), {Value(1.0), Value(36.0)})}; invoke(t88985, NM(37), SITE(57885), t88986, uint32_t(6)); }); });
(void)({ const Value t88987 = p_43882; ({ const Value t88988[] = {Value((-40.0)), Value(0.0), ({ const Value t88989 = p_43882; ({ const Value t88990[] = {S37_43883, get(v_43885, NM(0), SITE(57886))}; invoke(t88989, NM(1385), SITE(57887), t88990, uint32_t(2)); }); }), TX(5253), Value(82.0), Value(5.4), TX(5239), Value(18.0)}; invoke(t88987, NM(552), SITE(57888), t88988, uint32_t(8)); }); });
(void)({ const Value t88991 = p_43882; ({ const Value t88992[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5254)}; invoke(t88991, NM(231), SITE(57889), t88992, uint32_t(4)); }); });
(void)({ const Value t88993 = p_43882; ({ const Value t88994[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5255)}; invoke(t88993, NM(47), SITE(57890), t88994, uint32_t(5)); }); });
return undefined;
}
// function 4683
Value w6557(const Call& c) { (void)c;   const double lit6_45623 = num(c.fn->held_()[0]); const Value S37_45620 = c.fn->held_()[1]; const Value v_45622 = c.fn->held_()[2];  Value i_45624 = c[0]; Value f3_45625 = c[1]; 
return (less(add(i_45624, Value(0.3)), Value(lit6_45623), 1) ? Value(0.0) : (less(f3_45625, get(S37_45620, NM(1097), SITE(60318)), 3) ? TX(5846) : (truthy(get(v_45622, NM(1275), SITE(60317))) ? TX(5847) : (((num(i_45624) / 22.0) < 0.06) ? TX(5848) : TX(5849)))));
}
// back 5160
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45805 = c[0]; Value S37_45806 = c[1]; 
Value x_45807 = get(p_45805, NM(7), SITE(60774));
(void)({ const Value t93744 = p_45805; ({ const Value t93745[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t93746 = p_45805; ({ const Value t93747[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5998), TX(5999), TX(6000)}; invoke(t93746, NM(1062), SITE(60775), t93747, uint32_t(7)); }); })}; invoke(t93744, NM(82), SITE(60776), t93745, uint32_t(6)); }); });
for (Walk t93748(listed({Value((-1.0)), Value(1.0)})); t93748.next();) { Value m3_45810 = t93748.now();
{
(void)({ const Value t93749 = p_45805; ({ const Value t93750[] = {Value(((num(m3_45810) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5624), TX(5523)}; invoke(t93749, NM(82), SITE(60777), t93750, uint32_t(7)); }); });
(void)({ const Value t93751 = p_45805; ({ const Value t93752[] = {Value((num(m3_45810) * 74.0)), Value((-84.0)), Value(4.6), m3_45810}; invoke(t93751, NM(2523), SITE(60778), t93752, uint32_t(4)); }); });
}
}
(void)({ const Value t93753 = p_45805; ({ const Value t93754[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6001)}; invoke(t93753, NM(278), SITE(60779), t93754, uint32_t(3)); }); });
(void)({ const Value t93755 = p_45805; ({ const Value t93756[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6002), TX(5157), Value(1.4)}; invoke(t93755, NM(278), SITE(60780), t93756, uint32_t(5)); }); });
(void)({ const Value t93757 = p_45805; ({ const Value t93758[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4016)}; invoke(t93757, NM(2520), SITE(60781), t93758, uint32_t(5)); }); });
for (Walk t93759(listed({listed({Value((-88.0)), TX(6003)}), listed({Value(88.0), TX(6004)})})); t93759.next();) { const Value t93760 = listOf(t93759.now()); Value px3_45811 = element(t93760, 0.0); Value n4_45812 = element(t93760, 1.0);
{
(void)({ const Value t93761 = p_45805; ({ const Value t93762[] = {px3_45811, Value((-36.0)), Value(11.5), TX(5157)}; invoke(t93761, NM(231), SITE(60782), t93762, uint32_t(4)); }); });
{ double i_45813 = 0.0;
for (; (i_45813 < 14.0); (i_45813 = (i_45813 + 1.0))) {
{
double a2_45814 = (({ double t93764 = i_45813; (t93764 * G.TAU2_97); }) / 14.0);
(void)({ const Value t93765 = p_45805; ({ const Value t93766[] = {TX(5216), Value(1.6), add(px3_45811, Value((std::cos(a2_45814) * 7.0))), Value(((-36.0) + (std::sin(a2_45814) * 7.0))), add(px3_45811, Value((std::cos(a2_45814) * 10.8))), Value(((-36.0) + (std::sin(a2_45814) * 10.8)))}; invoke(t93765, NM(48), SITE(60783), t93766, uint32_t(6)); }); });
}
} }
(void)({ const Value t93767 = p_45805; ({ const Value t93768[] = {px3_45811, Value((-36.0)), Value(7.0), TX(5507)}; invoke(t93767, NM(231), SITE(60784), t93768, uint32_t(4)); }); });
(void)({ const Value t93769 = p_45805; ({ const Value t93770[] = {n4_45812, px3_45811, Value((-15.0)), Value(8.0), TX(6005), made(SHAPE(108), {Value(6.8)})}; invoke(t93769, NM(596), SITE(60785), t93770, uint32_t(6)); }); });
}
}
(void)({ const Value t93771 = p_45805; ({ const Value t93772[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93771, NM(82), SITE(60786), t93772, uint32_t(8)); }); });
(void)({ const Value t93773 = p_45805; ({ const Value t93774[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t93775 = p_45805; ({ const Value t93776[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6006), TX(6007)}; invoke(t93775, NM(1062), SITE(60787), t93776, uint32_t(6)); }); })}; invoke(t93773, NM(82), SITE(60788), t93774, uint32_t(6)); }); });
(void)({ const Value t93777 = p_45805; ({ const Value t93778[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93777, NM(82), SITE(60789), t93778, uint32_t(8)); }); });
(void)({ const Value t93779 = p_45805; ({ const Value t93780[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t93781 = p_45805; ({ const Value t93782[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6006), TX(6007)}; invoke(t93781, NM(1062), SITE(60790), t93782, uint32_t(6)); }); })}; invoke(t93779, NM(82), SITE(60791), t93780, uint32_t(6)); }); });
{ double i_45815 = 0.0;
for (; (i_45815 < 40.0); (i_45815 = (i_45815 + 1.0))) {
(void)({ const Value t93784 = p_45805; ({ const Value t93785[] = {({ const Value t93786 = self; ({ const Value t93787[] = {Value((i_45815 / 40.0))}; invoke(t93786, NM(83), SITE(60792), t93787, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t93788 = self; ({ const Value t93789[] = {Value((i_45815 / 40.0))}; invoke(t93788, NM(635), SITE(60793), t93789, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t93790 = self; ({ const Value t93791[] = {Value((i_45815 / 40.0))}; invoke(t93790, NM(635), SITE(60794), t93791, uint32_t(1)); }); })))), TX(6007)}; invoke(t93784, NM(214), SITE(60795), t93785, uint32_t(5)); }); });
} }
double n3_45808 = ({ Value t93792 = get(S37_45806, NM(288), SITE(60796)); (num(t93792) / num(get(S37_45806, NM(2534), SITE(60797)))); }); Value e_45809 = ({ const Value t93793 = p_45805; ({ const Value t93794[] = {S37_45806, Value((196.0 / n3_45808)), Value(9.6), Value(1.0)}; invoke(t93793, NM(304), SITE(60798), t93794, uint32_t(4)); }); });
{ Value i_45816 = Value(0.0);
for (; less(i_45816, Value(n3_45808), 2); (void)(i_45816 = add(i_45816, e_45809))) {
(void)({ const Value t93796 = p_45805; ({ const Value t93797[] = {Value(toStr(Value(({ double t93799 = ({ Value t93798 = i_45816; (num(t93798) * num(get(S37_45806, NM(2534), SITE(60799)))); }); (t93799 / num(get(S37_45806, NM(2511), SITE(60800)))); })))), ({ const Value t93800[] = {({ const Value t93801 = self; ({ const Value t93802[] = {Value((num(i_45816) / n3_45808))}; invoke(t93801, NM(83), SITE(60801), t93802, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_98, undefined, t93800, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93796, NM(37), SITE(60802), t93797, uint32_t(6)); }); });
} }
{ Value q2_45817 = ({ const Value t93804 = self; ({ const Value t93805[] = {Value(({ Value t93806 = get(S37_45806, NM(1097), SITE(60803)); (num(t93806) / num(get(S37_45806, NM(288), SITE(60804)))); }))}; invoke(t93804, NM(83), SITE(60805), t93805, uint32_t(1)); }); });
for (; less(q2_45817, Value(97.0), 0); (void)(q2_45817 = add(q2_45817, Value(5.0)))) {
(void)({ const Value t93807 = p_45805; ({ const Value t93808[] = {q2_45817, Value(47.4), Value(3.0), Value(2.4), TX(6008)}; invoke(t93807, NM(214), SITE(60806), t93808, uint32_t(5)); }); });
} }
(void)({ const Value t93809 = p_45805; ({ const Value t93810[] = {add(add(TX(5175), get(S37_45806, NM(2511), SITE(60807))), TX(5919)), Value(0.0), Value(69.6), Value(7.4), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93809, NM(596), SITE(60808), t93810, uint32_t(6)); }); });
(void)({ const Value t93811 = p_45805; ({ const Value t93812[] = {get(G.U_21, NM(115), SITE(60809)), Value(53.0), Value((-21.4)), Value(7.0), TX(6008), made(SHAPE(1172), {TX(9), Value(700.0), Value(21.0)})}; invoke(t93811, NM(37), SITE(60810), t93812, uint32_t(6)); }); });
return undefined;
}
// back 5341
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value p_45880 = c[0]; Value S37_45881 = c[1]; 
Value x_45882 = get(p_45880, NM(7), SITE(60938));
Box* s2_45883 = box(Value(9.0));
Value edge5_45885 = Value(array());

(void)f6604((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45885, s2_45883);
(void)f6604(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45885, s2_45883);
(void)f6604(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45885, s2_45883);
(void)f6604((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45885, s2_45883);
(void)({ const Value t94018 = p_45880; ({ const Value t94019[] = {({ const Value t94020 = edge5_45885; ({ const Value t94021[] = {Value(function(w6605, "", 2, {}, 2))}; invoke(t94020, NM(16), SITE(60939), t94021, uint32_t(1)); }); }), Value(0.0), TX(6047)}; invoke(t94018, NM(278), SITE(60940), t94019, uint32_t(3)); }); });
(void)({ const Value t94022 = p_45880; ({ const Value t94023[] = {edge5_45885, Value(0.0), TX(6048)}; invoke(t94022, NM(278), SITE(60941), t94023, uint32_t(3)); }); });
(void)({ const Value t94024 = x_45882; invoke(t94024, NM(31), SITE(60942), nullptr, uint32_t(0)); });
(void)({ const Value t94025 = x_45882; invoke(t94025, NM(290), SITE(60943), nullptr, uint32_t(0)); });
{ double i_45897 = (-100.0);
for (; (i_45897 < 100.0); (void)(i_45897 = (i_45897 + 7.0))) {
(void)({ const Value t94027 = p_45880; ({ const Value t94028[] = {TX(6049), Value(1.6), Value((-115.0)), Value(i_45897), Value(115.0), Value((i_45897 + 2.0))}; invoke(t94027, NM(48), SITE(60944), t94028, uint32_t(6)); }); });
} }
(void)({ const Value t94029 = p_45880; ({ const Value t94030[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6050)}; invoke(t94029, NM(82), SITE(60945), t94030, uint32_t(6)); }); });
(void)({ const Value t94031 = x_45882; invoke(t94031, NM(38), SITE(60946), nullptr, uint32_t(0)); });
for (Walk t94032(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t94032.next();) { const Value t94033 = listOf(t94032.now()); Value a2_45898 = element(t94033, 0.0); Value b_45899 = element(t94033, 1.0); Value r_45900 = element(t94033, 2.0);
{
(void)({ const Value t94034 = x_45882; invoke(t94034, NM(31), SITE(60947), nullptr, uint32_t(0)); });
(void)({ const Value t94035 = x_45882; ({ const Value t94036[] = {a2_45898, b_45899}; invoke(t94035, NM(180), SITE(60948), t94036, uint32_t(2)); }); });
(void)({ const Value t94037 = x_45882; ({ const Value t94038[] = {r_45900}; invoke(t94037, NM(556), SITE(60949), t94038, uint32_t(1)); }); });
(void)({ const Value t94039 = p_45880; ({ const Value t94040[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6051), TX(6052), Value(0.8)}; invoke(t94039, NM(82), SITE(60950), t94040, uint32_t(8)); }); });
(void)({ const Value t94041 = x_45882; invoke(t94041, NM(38), SITE(60951), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94042 = TX(82); set(x_45882, NM(157), t94042, SITE(60952)); t94042; });
(void)({ const Value t94043 = p_45880; ({ const Value t94044[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3860), ({ const Value t94045 = p_45880; ({ const Value t94046[] = {S37_45881, Value(0.0)}; invoke(t94045, NM(1385), SITE(60953), t94046, uint32_t(2)); }); }), ({ const Value t94047 = p_45880; ({ const Value t94048[] = {S37_45881, get(S37_45881, NM(288), SITE(60954))}; invoke(t94047, NM(1385), SITE(60955), t94048, uint32_t(2)); }); })}; invoke(t94043, NM(47), SITE(60956), t94044, uint32_t(7)); }); });
(void)({ const Value t94049 = TX(666); set(x_45882, NM(157), t94049, SITE(60957)); t94049; });
(void)({ const Value t94050 = p_45880; ({ const Value t94051[] = {S37_45881, Value(76.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6053), TX(6053), Value(0.0)}), TX(6054)})}; invoke(t94050, NM(2509), SITE(60958), t94051, uint32_t(3)); }); });
(void)({ const Value t94052 = p_45880; ({ const Value t94053[] = {S37_45881, Value(53.0), Value(17.0), TX(6053), made(SHAPE(1112), {made(SHAPE(1177), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6054)})}; invoke(t94052, NM(2510), SITE(60959), t94053, uint32_t(5)); }); });
(void)({ const Value t94054 = TX(6054); set(x_45882, NM(158), t94054, SITE(60960)); t94054; });
(void)({ const double t94055 = 2.4; set(x_45882, NM(162), Value(t94055), SITE(60961)); t94055; });
(void)({ const Value t94056 = x_45882; invoke(t94056, NM(159), SITE(60962), nullptr, uint32_t(0)); });
Value A3_45887 = ({ const Value t94057 = p_45880; ({ const Value t94058[] = {S37_45881, get(S37_45881, NM(1097), SITE(60963))}; invoke(t94057, NM(1385), SITE(60964), t94058, uint32_t(2)); }); }); Value Z6_45888 = ({ const Value t94059 = p_45880; ({ const Value t94060[] = {S37_45881, get(S37_45881, NM(288), SITE(60965))}; invoke(t94059, NM(1385), SITE(60966), t94060, uint32_t(2)); }); });
{ double i_45901 = 0.0;
for (; (i_45901 <= 22.0); (i_45901 = (i_45901 + 1.0))) {
{
Value q2_45902 = ({ const Value t94062[] = {A3_45887, Z6_45888, Value((i_45901 / 22.0))}; call(G.mix_100, undefined, t94062, uint32_t(3)); }); double k_45903 = (truthy(double(i32(i_45901) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94063 = x_45882; ({ const Value t94064[] = {Value(((-2.0) + (std::cos(num(q2_45902)) * k_45903))), Value(((-8.0) + (std::sin(num(q2_45902)) * k_45903)))}; invoke(t94063, NM(165), SITE(60967), t94064, uint32_t(2)); }); });
}
} }
(void)({ const Value t94065 = x_45882; invoke(t94065, NM(163), SITE(60968), nullptr, uint32_t(0)); });
(void)({ const Value t94066 = p_45880; ({ const Value t94067[] = {add(TX(6055), get(S37_45881, NM(2511), SITE(60969))), Value((-2.0)), Value(34.0), Value(10.5), TX(6056), made(SHAPE(1155), {TX(4623), Value(700.0), Value(62.0)})}; invoke(t94066, NM(37), SITE(60970), t94067, uint32_t(6)); }); });
for (Walk t94068(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6057)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6058)})})); t94068.next();) { const Value t94069 = listOf(t94068.now()); Value a2_45904 = element(t94069, 0.0); Value b_45905 = element(t94069, 1.0); Value w_45906 = element(t94069, 2.0); Value h4_45907 = element(t94069, 3.0); Value r_45908 = element(t94069, 4.0); Value c2_45909 = element(t94069, 5.0);
{
(void)({ const Value t94070 = x_45882; invoke(t94070, NM(31), SITE(60971), nullptr, uint32_t(0)); });
(void)({ const Value t94071 = x_45882; ({ const Value t94072[] = {a2_45904, b_45905}; invoke(t94071, NM(180), SITE(60972), t94072, uint32_t(2)); }); });
(void)({ const Value t94073 = x_45882; ({ const Value t94074[] = {r_45908}; invoke(t94073, NM(556), SITE(60973), t94074, uint32_t(1)); }); });
(void)({ const Value t94075 = p_45880; ({ const Value t94076[] = {Value((((-num(w_45906)) / 2.0) + 1.5)), Value((((-num(h4_45907)) / 2.0) + 2.5)), w_45906, h4_45907, Value(0.0), TX(6059)}; invoke(t94075, NM(82), SITE(60974), t94076, uint32_t(6)); }); });
(void)({ const Value t94077 = p_45880; ({ const Value t94078[] = {Value(((-num(w_45906)) / 2.0)), Value(((-num(h4_45907)) / 2.0)), w_45906, h4_45907, Value(0.0), c2_45909}; invoke(t94077, NM(82), SITE(60975), t94078, uint32_t(6)); }); });
(void)({ const Value t94079 = x_45882; invoke(t94079, NM(38), SITE(60976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94080 = p_45880; ({ const Value t94081[] = {TX(6060), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94080, NM(48), SITE(60977), t94081, uint32_t(10)); }); });
(void)({ const Value t94082 = p_45880; ({ const Value t94083[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6060)}; invoke(t94082, NM(82), SITE(60978), t94083, uint32_t(6)); }); });
return undefined;
}
// back 5485
Value w6610(const Call& c) { (void)c; Value self = c.self;    Value p_45934 = c[0]; Value S37_45935 = c[1]; 
(void)({ const Value t94209 = p_45934; ({ const Value t94210[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5835), Value(1.6)}; invoke(t94209, NM(278), SITE(61055), t94210, uint32_t(5)); }); });
(void)({ const Value t94211 = p_45934; ({ const Value t94212[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5490), TX(5985)}; invoke(t94211, NM(278), SITE(61056), t94212, uint32_t(4)); }); });
for (Walk t94213(listed({Value((-1.0)), Value(1.0)})); t94213.next();) { Value m3_45937 = t94213.now();
{
(void)({ const Value t94214 = self; ({ const Value t94215[] = {p_45934, m3_45937, Value(0.0), Value(1.0), TX(6086)}; invoke(t94214, NM(581), SITE(61057), t94215, uint32_t(5)); }); });
(void)({ const Value t94216 = self; ({ const Value t94217[] = {p_45934, m3_45937, Value(({ Value t94218 = get(S37_45935, NM(1097), SITE(61058)); (num(t94218) / num(get(S37_45935, NM(288), SITE(61059)))); })), Value(1.0), TX(6087)}; invoke(t94216, NM(581), SITE(61060), t94217, uint32_t(5)); }); });
}
}
double st4_45936 = ({ Value t94221 = get(S37_45935, NM(2534), SITE(61061)); (num(t94221) * ((({ Value t94220 = get(S37_45935, NM(288), SITE(61066)); (num(t94220) / num(get(S37_45935, NM(2534), SITE(61067)))); }) > 9.0) ? (less(get(p_45934, NM(135), SITE(61062)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94219 = get(S37_45935, NM(288), SITE(61063)); (num(t94219) / num(get(S37_45935, NM(2534), SITE(61064)))); }) > 6.0) && less(get(p_45934, NM(135), SITE(61065)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45938 = 0.0;
for (; ({ double t94223 = v_45938; less(Value(t94223), get(S37_45935, NM(288), SITE(61068)), 2); }); (void)(v_45938 = (v_45938 + st4_45936))) {
{
double f3_45939 = ({ double t94224 = v_45938; (t94224 / num(get(S37_45935, NM(288), SITE(61069)))); }); const Value t94227 = listOf(({ const Value t94225 = self; ({ const Value t94226[] = {Value(f3_45939), Value(1.0)}; invoke(t94225, NM(53), SITE(61070), t94226, uint32_t(2)); }); })); Value a2_45940 = element(t94227, 0.0); Value b_45941 = element(t94227, 1.0); Value z_45942 = (({ double t94228 = v_45938; less(Value(t94228), get(S37_45935, NM(1097), SITE(61071)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94229 = p_45934; ({ const Value t94230[] = {Value(toStr(Value(({ double t94231 = v_45938; (t94231 / num(get(S37_45935, NM(2511), SITE(61072)))); })))), ((f3_45939 < 0.4) ? Value((num(a2_45940) - 9.0)) : a2_45940), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94229, NM(37), SITE(61073), t94230, uint32_t(6)); }); });
(void)({ const Value t94232 = p_45934; ({ const Value t94233[] = {Value(toStr(Value(({ double t94234 = v_45938; (t94234 / num(get(S37_45935, NM(2511), SITE(61074)))); })))), Value(((f3_45939 < 0.4) ? (9.0 - num(a2_45940)) : (-num(a2_45940)))), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94232, NM(37), SITE(61075), t94233, uint32_t(6)); }); });
}
} }
(void)({ const Value t94235 = p_45934; ({ const Value t94236[] = {add(add(TX(5175), get(S37_45935, NM(2511), SITE(61076))), TX(6088)), Value(0.0), Value((-70.0)), Value(7.6), TX(6089)}; invoke(t94235, NM(596), SITE(61077), t94236, uint32_t(5)); }); });
return undefined;
}
// D9 5639
Value f6622(double r_46027, Value c2_46028, Value e_46029, Value x_46023) { Globals& G = *now_; 
(void)({ const Value t94482 = x_46023; invoke(t94482, NM(159), SITE(61224), nullptr, uint32_t(0)); });
(void)({ const Value t94483 = x_46023; ({ const Value t94484[] = {Value(0.0), Value(22.0), Value(r_46027), Value((G.PI_96 * 1.02)), Value((G.PI_96 * 1.98))}; invoke(t94483, NM(175), SITE(61225), t94484, uint32_t(5)); }); });
(void)({ const Value t94485 = x_46023; ({ const Value t94486[] = {Value(r_46027), Value(74.0), Value((r_46027 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94485, NM(2531), SITE(61226), t94486, uint32_t(5)); }); });
(void)({ const Value t94487 = x_46023; ({ const Value t94488[] = {Value(((-r_46027) + 20.0)), Value(74.0)}; invoke(t94487, NM(165), SITE(61227), t94488, uint32_t(2)); }); });
(void)({ const Value t94489 = x_46023; ({ const Value t94490[] = {Value((-r_46027)), Value(74.0), Value((-r_46027)), Value(30.0), Value(12.0)}; invoke(t94489, NM(2531), SITE(61228), t94490, uint32_t(5)); }); });
(void)({ const Value t94491 = x_46023; invoke(t94491, NM(164), SITE(61229), nullptr, uint32_t(0)); });
(void)({ const Value t94492 = c2_46028; set(x_46023, NM(25), t94492, SITE(61230)); t94492; });
(void)({ const Value t94493 = x_46023; invoke(t94493, NM(161), SITE(61231), nullptr, uint32_t(0)); });
if (truthy(e_46029)) {
{
(void)({ const Value t94494 = e_46029; set(x_46023, NM(158), t94494, SITE(61232)); t94494; });
(void)({ const double t94495 = 1.4; set(x_46023, NM(162), Value(t94495), SITE(61233)); t94495; });
(void)({ const Value t94496 = x_46023; invoke(t94496, NM(163), SITE(61234), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5660
Value w6623(const Call& c) { (void)c;      
return TX(6140);
}
// mid5 6475
double f6722(double half6_46420, Value edge5_46411, Value sl_46401, Value w_46397, Value sr_46402) { 
return (truthy(edge5_46411) ? (half6_46420 + 2.0) : ({ double t95644 = ((num(add(sl_46401, w_46397)) - num(sr_46402)) / 2.0); (t95644 + (truthy(({ const Value t95643 = sl_46401; !truthy(t95643) ? t95643 : Value(!truthy(sr_46402)); })) ? 4.0 : 0.0)); }));
}
// function 6628
Value w6733(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46454 = c.fn->held_()[0]; const Value quiet4_46463 = c.fn->held_()[1]; const Value D9_46455 = c.fn->held_()[2]; const Value S37_46456 = c.fn->held_()[3]; const Value t_46451 = c.fn->held_()[4]; const Value o_46452 = c.fn->held_()[5]; const double rpm_46479 = num(c.fn->held_()[6]); const bool on13_46465 = truthy(c.fn->held_()[7]); const Value L3_46464 = c.fn->held_()[8]; const Value v_46486 = c.fn->held_()[9]; const double first3_46474 = num(c.fn->held_()[10]); const Value last4_46473 = c.fn->held_()[11]; const Value said_46488 = c.fn->held_()[12]; const Value lit6_46487 = c.fn->held_()[13];  Value k_46510 = c[0]; Value i_46511 = c[1]; 
Value p_46512 = ({ const Value t95889[] = {x_46454, k_46510}; construct(G.Pen_109, t95889, uint32_t(2)); });
(void)({ const Value t95890 = get(self, NM(939), SITE(62319)); set(p_46512, NM(295), t95890, SITE(62320)); t95890; });
(void)({ const Value t95891 = quiet4_46463; set(p_46512, NM(2103), t95891, SITE(62321)); t95891; });
if (!truthy(i_46511)) {
(void)({ const Value t95892 = self; ({ const Value t95893[] = {p_46512, D9_46455, S37_46456, t_46451, o_46452, Value(rpm_46479), Value(on13_46465), Value((truthy(get(element(get(L3_46464, NM(2545), SITE(62324)), 0.0), NM(126), SITE(62325))) ? (num(get(element(get(L3_46464, NM(2545), SITE(62322)), 0.0), NM(126), SITE(62323))) / num(k_46510)) : 0.0))}; invoke(t95892, NM(1012), SITE(62326), t95893, uint32_t(8)); }); });
} else {
(void)({ const double t95894 = 0.0; set(v_46486, NM(2413), Value(t95894), SITE(62327)); t95894; });
}
(void)({ const bool t95895 = (first3_46474 < 0.5); set(p_46512, NM(326), Value(t95895), SITE(62328)); t95895; });
(void)({ const Value t95896 = (((less(last4_46473, Value(0.97), 0) && !truthy(get(D9_46455, NM(1955), SITE(62329)))) && !truthy(get(D9_46455, NM(2536), SITE(62330)))) ? Value(array()) : null); set(p_46512, NM(94), t95896, SITE(62331)); t95896; });
Value f3_46513 = element(get(L3_46464, NM(2545), SITE(62332)), i_46511);
if (truthy(said_46488)) {
{
(void)({ const double t95898 = (truthy(get(f3_46513, NM(126), SITE(62335))) ? (({ Value t95897 = get(f3_46513, NM(235), SITE(62333)); (num(t95897) - num(get(f3_46513, NM(7), SITE(62334)))); }) / num(k_46510)) : 0.0); set(said_46488, NM(7), Value(t95898), SITE(62336)); t95898; });
(void)({ const double t95900 = (truthy(get(f3_46513, NM(126), SITE(62339))) ? (({ Value t95899 = get(f3_46513, NM(128), SITE(62337)); (num(t95899) - num(get(f3_46513, NM(8), SITE(62338)))); }) / num(k_46510)) : 0.0); set(said_46488, NM(8), Value(t95900), SITE(62340)); t95900; });
(void)({ const double t95901 = (truthy(get(f3_46513, NM(126), SITE(62342))) ? (num(get(f3_46513, NM(126), SITE(62341))) / num(k_46510)) : 999.0); set(said_46488, NM(126), Value(t95901), SITE(62343)); t95901; });
}
}
(void)({ const Value t95902 = said_46488; set(p_46512, NM(517), t95902, SITE(62344)); t95902; });
(void)({ const Value t95903 = get(D9_46455, NM(790), SITE(62345)); ({ const Value t95904[] = {D9_46455, p_46512, S37_46456, self, v_46486}; invoke(t95903, NM(226), SITE(62346), t95904, uint32_t(5)); }); });
(void)({ const Value t95905 = null; set(p_46512, NM(517), t95905, SITE(62347)); t95905; });
(void)({ Value t95907; t95907 = ({ const Value t95908 = get(D9_46455, NM(359), SITE(62348)); if (t95908.none()) goto L95906; ({ const Value t95909[] = {D9_46455, p_46512, S37_46456, self}; invoke(t95908, NM(226), SITE(62349), t95909, uint32_t(4)); }); }); L95906: t95907; });
(void)({ const Value t95910 = get(p_46512, NM(94), SITE(62350)); put(lit6_46487, i_46511, t95910); t95910; });
(void)({ const Value t95911 = null; set(p_46512, NM(94), t95911, SITE(62351)); t95911; });
return undefined;
}
// needle 7881
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47212 = c[0]; Value c2_47213 = c[1]; Value col_47214 = c[2]; Value a2_47215 = c[3]; 
Value x_47216 = get(p_47212, NM(7), SITE(63695)); Value r_47217 = get(c2_47213, NM(126), SITE(63696)); Value X_47218 = ({ Value t97338 = get(c2_47213, NM(7), SITE(63697)); add(t97338, element(get(c2_47213, NM(854), SITE(63698)), 0.0)); }); Value Y_47219 = ({ Value t97339 = get(c2_47213, NM(241), SITE(63699)); add(t97339, element(get(c2_47213, NM(854), SITE(63700)), 1.0)); }); double L3_47220 = (truthy(get(c2_47213, NM(1962), SITE(63703))) ? (num(r_47217) * (equal(get(c2_47213, NM(2572), SITE(63701)), TX(934)) ? 0.84 : 0.87)) : (num(r_47217) * num(({ const Value t97340 = get(c2_47213, NM(2568), SITE(63702)); truthy(t97340) ? t97340 : Value(0.74); })))); double T4_47221 = (equal(get(c2_47213, NM(1073), SITE(63704)), Value(0.0)) ? 0.0 : (num(r_47217) * 0.1)); double w_47222 = ({ double t97341 = (truthy(get(c2_47213, NM(1962), SITE(63706))) ? (num(r_47217) * (equal(get(c2_47213, NM(2572), SITE(63705)), TX(934)) ? 0.036 : 0.062)) : (num(r_47217) * 0.085)); Jmax(t97341, (1.2 / num(get(p_47212, NM(2551), SITE(63707))))); }); double h4_47223 = (w_47222 / 2.0);
(void)({ const Value t97342 = x_47216; invoke(t97342, NM(31), SITE(63708), nullptr, uint32_t(0)); });
(void)({ const Value t97343 = x_47216; ({ const Value t97344[] = {X_47218, Y_47219}; invoke(t97343, NM(180), SITE(63709), t97344, uint32_t(2)); }); });
(void)({ const Value t97345 = x_47216; ({ const Value t97346[] = {a2_47215}; invoke(t97345, NM(556), SITE(63710), t97346, uint32_t(1)); }); });
(void)({ const Value t97347 = x_47216; invoke(t97347, NM(159), SITE(63711), nullptr, uint32_t(0)); });
if (equal(get(c2_47213, NM(2572), SITE(63712)), TX(934))) {
(void)({ const Value t97348 = x_47216; ({ const Value t97349[] = {Value((-T4_47221)), Value((-h4_47223)), Value((L3_47220 + T4_47221)), Value(w_47222)}; invoke(t97348, NM(214), SITE(63713), t97349, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97350 = equal(get(c2_47213, NM(2572), SITE(63714)), TX(5253)); !t97350 ? Value(t97350) : get(c2_47213, NM(1962), SITE(63715)); }))) {
{
(void)({ const Value t97351 = x_47216; ({ const Value t97352[] = {Value((-T4_47221)), Value((-h4_47223))}; invoke(t97351, NM(166), SITE(63716), t97352, uint32_t(2)); }); });
(void)({ const Value t97353 = x_47216; ({ const Value t97354[] = {Value((L3_47220 * 0.58)), Value(((-h4_47223) * 0.45))}; invoke(t97353, NM(165), SITE(63717), t97354, uint32_t(2)); }); });
(void)({ const Value t97355 = x_47216; ({ const Value t97356[] = {Value((L3_47220 * 0.68)), Value(((-h4_47223) * 1.5))}; invoke(t97355, NM(165), SITE(63718), t97356, uint32_t(2)); }); });
(void)({ const Value t97357 = x_47216; ({ const Value t97358[] = {Value(L3_47220), Value(0.0)}; invoke(t97357, NM(165), SITE(63719), t97358, uint32_t(2)); }); });
(void)({ const Value t97359 = x_47216; ({ const Value t97360[] = {Value((L3_47220 * 0.68)), Value((h4_47223 * 1.5))}; invoke(t97359, NM(165), SITE(63720), t97360, uint32_t(2)); }); });
(void)({ const Value t97361 = x_47216; ({ const Value t97362[] = {Value((L3_47220 * 0.58)), Value((h4_47223 * 0.45))}; invoke(t97361, NM(165), SITE(63721), t97362, uint32_t(2)); }); });
(void)({ const Value t97363 = x_47216; ({ const Value t97364[] = {Value((-T4_47221)), Value(h4_47223)}; invoke(t97363, NM(165), SITE(63722), t97364, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97365 = x_47216; ({ const Value t97366[] = {Value((-T4_47221)), Value((-h4_47223))}; invoke(t97365, NM(166), SITE(63723), t97366, uint32_t(2)); }); });
(void)({ const Value t97367 = x_47216; ({ const Value t97368[] = {Value(L3_47220), Value(((-h4_47223) * 0.42))}; invoke(t97367, NM(165), SITE(63724), t97368, uint32_t(2)); }); });
(void)({ const Value t97369 = x_47216; ({ const Value t97370[] = {Value(L3_47220), Value((h4_47223 * 0.42))}; invoke(t97369, NM(165), SITE(63725), t97370, uint32_t(2)); }); });
(void)({ const Value t97371 = x_47216; ({ const Value t97372[] = {Value((-T4_47221)), Value(h4_47223)}; invoke(t97371, NM(165), SITE(63726), t97372, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97373 = x_47216; invoke(t97373, NM(164), SITE(63727), nullptr, uint32_t(0)); });
(void)({ const Value t97374 = col_47214; set(x_47216, NM(25), t97374, SITE(63728)); t97374; });
(void)({ const Value t97375 = x_47216; invoke(t97375, NM(161), SITE(63729), nullptr, uint32_t(0)); });
(void)({ const Value t97376 = x_47216; invoke(t97376, NM(38), SITE(63730), nullptr, uint32_t(0)); });
return undefined;
}
// function 8051
Value w6898(const Call& c) { (void)c;     Value q2_47284 = c[0]; 
return ({ const Value t97609 = ({ const Value t97606 = ({ Value t97601; t97601 = ({ const Value t97602 = q2_47284; if (t97602.none()) goto L97600; get(t97602, NM(1492), SITE(63985)); }); L97600: t97601; }); truthy(t97606) ? t97606 : ({ Value t97604; t97604 = ({ const Value t97605 = q2_47284; if (t97605.none()) goto L97603; get(t97605, NM(2597), SITE(63986)); }); L97603: t97604; }); }); truthy(t97609) ? t97609 : (equal(Value(kindOf(q2_47284)), TX(98)) ? ({ const Value t97607 = global(NM(2598), SITE(63987)); ({ const Value t97608[] = {q2_47284}; invoke(t97607, NM(2599), SITE(63988), t97608, uint32_t(1)); }); }) : Value(toStr(q2_47284))); });
}
// function 8057
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47286 = c[0]; 
return ({ const Value t97612 = self; ({ const Value t97613[] = {TX(4967), t_47286}; invoke(t97612, NM(2600), SITE(63990), t97613, uint32_t(2)); }); });
}
// function 8058
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47287 = c[0]; 
return ({ const Value t97614 = self; ({ const Value t97615[] = {TX(6441), ({ const Value t97619 = ({ Value t97617; t97617 = ({ const Value t97618 = get(e_47287, NM(2601), SITE(63991)); if (t97618.none()) goto L97616; get(t97618, NM(1492), SITE(63992)); }); L97616: t97617; }); truthy(t97619) ? t97619 : glue({get(e_47287, NM(2597), SITE(63993)), TX(197), get(e_47287, NM(2602), SITE(63994)), TX(115), get(e_47287, NM(2603), SITE(63995))}); })}; invoke(t97614, NM(2600), SITE(63996), t97615, uint32_t(2)); }); });
}
// within 9163
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47910 = c[0]; Value t98995 = c[1]; if (t98995.undef()) t98995 = null; Value w_47911 = t98995; Value t98996 = c[2]; if (t98996.undef()) t98996 = Value(0.0); Value s2_47912 = t98996; 
double k_47913 = (truthy(w_47911) ? f25(w_47911, s2_47912) : 0.0); Value q2_47914 = ({ const Value t98997 = L3_47910; ({ const Value t98998[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t98997, NM(267), SITE(65127), t98998, uint32_t(1)); }); });
return ({ const Value t98999 = G.LAMPS_290; ({ const Value t99000[] = {Value(function(w7018, "", 2, {q2_47914, Value(k_47913)}, 2))}; invoke(t98999, NM(16), SITE(65128), t99000, uint32_t(1)); }); });
}
// function 9274
Value w7032(const Call& c) { (void)c;   const Value X_47959 = c.fn->held_()[0]; const Value r_47960 = c.fn->held_()[1];  Value i_47961 = c[0]; 
return Value(((({ Value t99050 = get(i_47961, NM(75), SITE(65208)); !equal(t99050, ({ 0.0; undefined; })); }) && !equal(get(i_47961, NM(56), SITE(65209)), TX(52))) ? (less(X_47959, Value((num(get(i_47961, NM(77), SITE(65200))) - num(r_47960))), 1) && less(X_47959, add(get(i_47961, NM(75), SITE(65201)), r_47960), 0)) : (((!equal(get(i_47961, NM(56), SITE(65202)), TX(52)) && !equal(get(i_47961, NM(56), SITE(65203)), TX(172))) || less(Value(std::fabs((num(X_47959) - num(get(i_47961, NM(77), SITE(65204)))))), r_47960, 0)) && ({ double t99049 = std::fabs((num(X_47959) - num(get(i_47961, NM(77), SITE(65205))))); less(Value(t99049), ((equal(get(i_47961, NM(56), SITE(65206)), TX(40)) || equal(get(i_47961, NM(56), SITE(65207)), TX(41))) ? Value(90.0) : r_47960), 0); }))));
}
// glowOf2 9286
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value w_47967 = c[0]; Value s2_47968 = c[1]; 
Value c2_47969 = ({ const Value t99056 = w_47967; ({ const Value t99057[] = {s2_47968}; invoke(t99056, NM(87), SITE(65210), t99057, uint32_t(1)); }); });
return Value((!truthy(({ Value t99063; t99063 = ({ const Value t99064 = get(c2_47969, NM(90), SITE(65214)); if (t99064.none()) goto L99062; get(t99064, NM(99), SITE(65215)); }); L99062: t99063; })) ? 0.0 : (truthy(({ const Value t99060 = G.LATE3_318; ({ const Value t99061[] = {get(c2_47969, NM(89), SITE(65212))}; invoke(t99060, NM(57), SITE(65213), t99061, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t99059 = ({ Value t99058 = G.MANY2_317; element(t99058, get(c2_47969, NM(89), SITE(65211))); }); !t99059.none() ? t99059 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// isTrain 9583
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value i_47989 = c[0]; 
return Value(!!truthy(({ Value t99112 = G.KINDS2_336; element(t99112, get(i_47989, NM(85), SITE(65254))); })));
}
// source 9628
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48011 = c[0]; Value x_48012 = c[1]; Value y_48013 = c[2]; Value dx_48014 = c[3]; Value dy_48015 = c[4]; Value r0_48016 = c[5]; Value r12_48017 = c[6]; Value col_48018 = c[7]; Value a2_48019 = c[8]; 
if (!truthy(G.list_344)) {
return Value(false);
}
Value M7_48020 = ({ const Value t99146 = c2_48011; invoke(t99146, NM(215), SITE(65269), nullptr, uint32_t(0)); }); double k_48021 = ({ Value t99147 = get(M7_48020, NM(95), SITE(65270)); Jhypot(num(t99147), num(get(M7_48020, NM(96), SITE(65271)))); });
(void)(G.last_345 = null);
(void)({ const Value t99148 = G.list_344; ({ const Value t99149[] = {listed({({ double t99151 = ({ double t99150 = (num(get(M7_48020, NM(95), SITE(65272))) * num(x_48012)); (t99150 + (num(get(M7_48020, NM(128), SITE(65273))) * num(y_48013))); }); add(Value(t99151), get(M7_48020, NM(216), SITE(65274))); }), ({ double t99153 = ({ double t99152 = (num(get(M7_48020, NM(96), SITE(65275))) * num(x_48012)); (t99152 + (num(get(M7_48020, NM(217), SITE(65276))) * num(y_48013))); }); add(Value(t99153), get(M7_48020, NM(181), SITE(65277))); }), Value(({ double t99154 = (num(get(M7_48020, NM(95), SITE(65278))) * num(dx_48014)); (t99154 + (num(get(M7_48020, NM(128), SITE(65279))) * num(dy_48015))); })), Value(({ double t99155 = (num(get(M7_48020, NM(96), SITE(65280))) * num(dx_48014)); (t99155 + (num(get(M7_48020, NM(217), SITE(65281))) * num(dy_48015))); })), Value((num(r0_48016) * k_48021)), Value((num(r12_48017) * k_48021)), col_48018, Value((num(a2_48019) * num(get(c2_48011, NM(45), SITE(65282)))))})}; invoke(t99148, NM(2), SITE(65283), t99149, uint32_t(1)); }); });
return Value(true);
}
// say 9736
Value w7056(const Call& c) { (void)c;     Value l_48051 = c[0]; 
return Value(function(w7057, "", 1, {l_48051}, 2));
}
// PX0 11964
Value w7178(const Call& c) { (void)c;     Value K_48637 = c[0]; Value X_48638 = c[1]; 
return ({ const Value t100410 = K_48637; ({ const Value t100411[] = {X_48638, Value(54.0)}; invoke(t100410, NM(296), SITE(66171), t100411, uint32_t(2)); }); });
}
// dykewalk 12249
Value w7200(const Call& c) { (void)c;     Value K_48778 = c[0]; Value q2_48779 = c[1]; Value T4_48780 = c[2]; 
if ((less(get(get(K_48778, NM(171), SITE(66383)), NM(352), SITE(66384)), Value((-4.0)), 1) && less(get(get(K_48778, NM(120), SITE(66385)), NM(103), SITE(66386)), Value(0.4), 0))) {
(void)({ const Value t100686 = K_48778; ({ const Value t100687[] = {q2_48779, Value(90.0), Value(1.3), ({ const Value t100688 = K_48778; ({ const Value t100689[] = {get(q2_48779, NM(110), SITE(66387))}; invoke(t100688, NM(353), SITE(66388), t100689, uint32_t(1)); }); }), (less(({ const Value t100690 = T4_48780; ({ const Value t100691[] = {Value(2.0)}; invoke(t100690, NM(126), SITE(66389), t100691, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100694 = T4_48780; ({ const Value t100695[] = {Value(3.0)}; invoke(t100694, NM(126), SITE(66392), t100695, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100692 = K_48778; ({ const Value t100693[] = {add(get(q2_48779, NM(110), SITE(66390)), Value(5.0))}; invoke(t100692, NM(353), SITE(66391), t100693, uint32_t(1)); }); }) : null)}; invoke(t100686, NM(1478), SITE(66393), t100687, uint32_t(6)); }); });
}
return undefined;
}
// draw 12481
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48892 = c[0]; Value r_48893 = c[1]; Value s2_48894 = c[2]; 
Value q2_48895 = (less(({ const Value t101053[] = {Value(1.0)}; call(r_48893, undefined, t101053, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : G.SAND_481);
(void)({ const Value t101054 = P14_48892; ({ const Value t101055[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48895}; invoke(t101054, NM(82), SITE(66541), t101055, uint32_t(5)); }); });
(void)({ const Value t101056 = P14_48892; ({ const Value t101057[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t101058 = P14_48892; ({ const Value t101059[] = {G.TILE2_488}; invoke(t101058, NM(249), SITE(66542), t101059, uint32_t(1)); }); })}; invoke(t101056, NM(245), SITE(66543), t101057, uint32_t(2)); }); });
(void)({ const Value t101060[] = {P14_48892, ({ const Value t101061 = global(NM(154), SITE(66544)); ({ const Value t101062[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7223, "", 2, {}, 2))}; invoke(t101061, NM(100), SITE(66545), t101062, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t101060, uint32_t(3)); });
(void)({ const Value t101063[] = {P14_48892, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48894, Value(0.3)}; call(G.win_491, undefined, t101063, uint32_t(9)); });
(void)({ const Value t101064 = P14_48892; ({ const Value t101065[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48895}; invoke(t101064, NM(245), SITE(66546), t101065, uint32_t(2)); }); });
(void)({ const Value t101066 = P14_48892; ({ const Value t101067[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t101068 = P14_48892; ({ const Value t101069[] = {G.TILE2_488}; invoke(t101068, NM(249), SITE(66547), t101069, uint32_t(1)); }); })}; invoke(t101066, NM(245), SITE(66548), t101067, uint32_t(2)); }); });
(void)({ const Value t101070 = P14_48892; ({ const Value t101071[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t101070, NM(82), SITE(66549), t101071, uint32_t(5)); }); });
(void)({ const Value t101072 = P14_48892; ({ const Value t101073[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t101072, NM(82), SITE(66550), t101073, uint32_t(5)); }); });
(void)({ const Value t101074[] = {P14_48892, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101074, uint32_t(7)); });
(void)({ const Value t101075[] = {P14_48892, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_492, undefined, t101075, uint32_t(4)); });
return undefined;
}
// function 13809
Value w7340(const Call& c) { (void)c;   const Value K_49557 = c.fn->held_()[0]; const Value i_49558 = c.fn->held_()[1]; const double w_49568 = num(c.fn->held_()[2]);  Value a2_49590 = c[0]; 
return Value((f7336(a2_49590, K_49557, i_49558, w_49568) - 1.5));
}
// allotment 17854
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51379 = c[0]; Value q2_51380 = c[1]; Value T4_51381 = c[2]; 
{ double e_51382 = 0.0;
for (; (e_51382 < 3.0); (e_51382 = (e_51382 + 1.0))) {
{
const Value t107856 = listOf(({ const Value t107853 = T4_51381; ({ const Value t107854[] = {({ Value t107855 = get(q2_51380, NM(77), SITE(71063)); add(t107855, Value(((e_51382 - 1.0) * 9.0))); })}; invoke(t107853, NM(53), SITE(71064), t107854, uint32_t(1)); }); })); Value x_51383 = element(t107856, 0.0); Value y_51384 = element(t107856, 1.0); Value P14_51385 = f126(K_51379, ({ Obj* t107857 = object(3); copyInto(t107857, T4_51381); t107857->put(NM(7), x_51383); t107857->put(NM(8), y_51384); Value{t107857}; }), undefined); double s2_51386 = ({ double t107858 = (num(get(q2_51380, NM(110), SITE(71065))) * 5.0); (t107858 + e_51382); }); Value sum5_51387 = ({ const Value t107859 = get(K_51379, NM(1359), SITE(71066)); !t107859.none() ? t107859 : Value((1.0 - num(get(K_51379, NM(276), SITE(71067))))); });
(void)({ const Value t107860 = P14_51385; ({ const Value t107861[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107863 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107863, double(i32((num(({ const Value t107862[] = {Value(s2_51386), Value(1.0)}; call(G.hash_226, undefined, t107862, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107860, NM(253), SITE(71068), t107861, uint32_t(8)); }); });
(void)({ const Value t107864 = P14_51385; ({ const Value t107865[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51386)}; invoke(t107864, NM(254), SITE(71069), t107865, uint32_t(9)); }); });
(void)({ const Value t107866 = P14_51385; ({ const Value t107867[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107866, NM(82), SITE(71070), t107867, uint32_t(5)); }); });
if (less(sum5_51387, Value(0.4), 1)) {
{
{ double u_51388 = 0.0;
for (; (u_51388 < 5.0); (u_51388 = (u_51388 + 1.0))) {
{
(void)({ const Value t107869 = P14_51385; ({ const Value t107870[] = {listed({listed({listed({Value((2.2 + (u_51388 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51388 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107869, NM(246), SITE(71071), t107870, uint32_t(3)); }); });
(void)({ const Value t107871 = P14_51385; ({ const Value t107872[] = {Value((2.2 + (u_51388 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107871, NM(248), SITE(71072), t107872, uint32_t(6)); }); });
}
} }
(void)({ const Value t107873[] = {P14_51385, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_649, undefined, t107873, uint32_t(5)); });
}
}
(void)({ const Value t107874 = P14_51385; ({ const Value t107875[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107874, NM(82), SITE(71073), t107875, uint32_t(5)); }); });
if (less(({ const Value t107876[] = {Value(s2_51386), Value(2.0)}; call(G.hash_226, undefined, t107876, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107877 = P14_51385; ({ const Value t107878[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51385, NM(239), SITE(71074)), Value(1.0)}; invoke(t107877, NM(246), SITE(71075), t107878, uint32_t(3)); }); });
(void)({ const Value t107879 = P14_51385; ({ const Value t107880[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107881 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107881, double(i32(e_51382) & i32(1.0))); })}; invoke(t107879, NM(245), SITE(71076), t107880, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107884 = ({ const Value t107882[] = {K_51379}; call(G.out_642, undefined, t107882, uint32_t(1)); }); !truthy(t107884) ? t107884 : ({ const Value t107883[] = {K_51379}; call(G.warm3_643, undefined, t107883, uint32_t(1)); }); }))) {
{
(void)({ const Value t107885[] = {K_51379, q2_51380, Value((2.9 - 9.0)), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6593)})}; call(G.one2_644, undefined, t107885, uint32_t(4)); });
(void)({ const Value t107886[] = {K_51379, q2_51380, Value(6.0), made(SHAPE(1290), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_644, undefined, t107886, uint32_t(5)); });
}
}
return undefined;
}
// function 20123
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value i_51916 = c[0]; 
double row7_51917 = Jmod(num(i_51916), 6.0); double y_51918 = (1.36 + (row7_51917 * 0.36)); double a2_51919 = ({ double t109229 = (less(i_51916, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109229 + (0.3 * num(({ const Value t109228[] = {i_51916, Value(61.0)}; call(G.hash_226, undefined, t109228, uint32_t(2)); })))); }); double b_51920 = ({ double t109231 = (less(i_51916, Value(6.0), 0) ? (-5.75) : 1.05); (t109231 - (0.35 * num(({ const Value t109230[] = {i_51916, Value(62.0)}; call(G.hash_226, undefined, t109230, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109232 = Value(a2_51919); ({ const Value t109233[] = {Value(2.0)}; invoke(t109232, NM(174), SITE(71891), t109233, uint32_t(1)); }); }), TX(197), ({ const Value t109234 = Value((y_51918 + 0.02)); ({ const Value t109235[] = {Value(2.0)}; invoke(t109234, NM(174), SITE(71892), t109235, uint32_t(1)); }); }), TX(1525), ({ const Value t109236 = Value((a2_51919 - 0.06)); ({ const Value t109237[] = {Value(2.0)}; invoke(t109236, NM(174), SITE(71893), t109237, uint32_t(1)); }); }), TX(197), ({ const Value t109238 = Value((y_51918 + 0.18)); ({ const Value t109239[] = {Value(2.0)}; invoke(t109238, NM(174), SITE(71894), t109239, uint32_t(1)); }); }), TX(197), ({ const Value t109240 = Value(a2_51919); ({ const Value t109241[] = {Value(2.0)}; invoke(t109240, NM(174), SITE(71895), t109241, uint32_t(1)); }); }), TX(197), ({ const Value t109242 = Value((y_51918 + 0.35)); ({ const Value t109243[] = {Value(2.0)}; invoke(t109242, NM(174), SITE(71896), t109243, uint32_t(1)); }); }), TX(1894), ({ const Value t109244 = Value(b_51920); ({ const Value t109245[] = {Value(2.0)}; invoke(t109244, NM(174), SITE(71897), t109245, uint32_t(1)); }); }), TX(197), ({ const Value t109246 = Value((y_51918 + 0.32)); ({ const Value t109247[] = {Value(2.0)}; invoke(t109246, NM(174), SITE(71898), t109247, uint32_t(1)); }); }), TX(1525), ({ const Value t109248 = Value((b_51920 + 0.05)); ({ const Value t109249[] = {Value(2.0)}; invoke(t109248, NM(174), SITE(71899), t109249, uint32_t(1)); }); }), TX(197), ({ const Value t109250 = Value((y_51918 + 0.18)); ({ const Value t109251[] = {Value(2.0)}; invoke(t109250, NM(174), SITE(71900), t109251, uint32_t(1)); }); }), TX(197), ({ const Value t109252 = Value(b_51920); ({ const Value t109253[] = {Value(2.0)}; invoke(t109252, NM(174), SITE(71901), t109253, uint32_t(1)); }); }), TX(197), ({ const Value t109254 = Value((y_51918 + 0.04)); ({ const Value t109255[] = {Value(2.0)}; invoke(t109254, NM(174), SITE(71902), t109255, uint32_t(1)); }); }), TX(3696)});
}
// function 21533
Value w7805(const Call& c) { (void)c;   Box* x_52259 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52265 = c[0]; 
return ({ const Value t110207 = ({ const Value t110204 = ({ const Value t110201 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110202[] = {get(i_52265, NM(56), SITE(72843))}; invoke(t110201, NM(277), SITE(72844), t110202, uint32_t(1)); }); }); !truthy(t110204) ? t110204 : Value(({ Value t110203 = get(i_52265, NM(77), SITE(72845)); less(t110203, add(x_52259->v, Value(330.0)), 0); })); }); !truthy(t110207) ? t110207 : Value(({ Value t110206 = ({ const Value t110205 = get(i_52265, NM(75), SITE(72846)); !t110205.none() ? t110205 : get(i_52265, NM(77), SITE(72847)); }); less(t110206, Value((num(x_52259->v) - 330.0)), 1); })); });
}
// lane 21656
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52335 = c[0]; 
return (equal(o_52335, get(self, NM(830), SITE(73035))) ? Value(({ Value t110400 = get(o_52335, NM(924), SITE(73027)); Jmax(num(t110400), num((less(get(o_52335, NM(924), SITE(73029)), Value(0.0), 0) ? get(o_52335, NM(924), SITE(73028)) : Value(0.0)))); })) : (less(get(o_52335, NM(114), SITE(73034)), Value(0.0), 1) ? get(o_52335, NM(53), SITE(73030)) : ({ Value t110401 = get(o_52335, NM(53), SITE(73031)); add(t110401, get(get(o_52335, NM(554), SITE(73032)), NM(235), SITE(73033))); })));
}
// touch 23652
Value w8004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53362 = c[0]; 
return Value((num(add(({ Value t113170 = ({ const Value t113168[] = {o_53362}; call(G.halfOf_800, undefined, t113168, uint32_t(1)); }); add(t113170, ({ const Value t113169[] = {self}; call(G.halfOf_800, undefined, t113169, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// function 24352
Value w8025(const Call& c) { (void)c;   const Value o_53612 = c.fn->held_()[0]; const Value s2_53614 = c.fn->held_()[1];  Value q3_53631 = c[0]; 
return ({ const Value t114377 = ({ const bool t114376 = ((!equal(q3_53631, o_53612) && less(get(q3_53631, NM(114), SITE(77476)), Value(0.0), 1)) && !truthy(get(q3_53631, NM(523), SITE(77477)))); !t114376 ? Value(t114376) : get(q3_53631, NM(519), SITE(77478)); }); !truthy(t114377) ? t114377 : Value((std::fabs((num(get(q3_53631, NM(77), SITE(77479))) - num(s2_53614))) < 60.0)); });
}
// toss 25008
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
Value u_53844 = ({ const Value t114737[] = {t_53843, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_857, undefined, t114737, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114738[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53844}; call(G.mid2_858, undefined, t114738, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53844))))});
}
// function 25994
Value w8172(const Call& c) { (void)c;   const Value s2_53901 = c.fn->held_()[0];  Value i_53904 = c[0]; 
return ({ const Value t114848[] = {({ const Value t114849 = s2_53901; ({ const Value t114850[] = {i_53904, add(i_53904, Value(2.0))}; invoke(t114849, NM(211), SITE(77701), t114850, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(77700)), undefined, t114848, uint32_t(2)); });
}
// ready 27999
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54072 = c[0]; 
if (!truthy(get(q2_54072, NM(1215), SITE(77810)))) {
{
(void)({ const double t115095 = 1.0; set(q2_54072, NM(1215), Value(t115095), SITE(77811)); t115095; });
(void)({ const Value t115099 = ({ const Value t115096[] = {(truthy(get(q2_54072, NM(781), SITE(77814))) ? ({ const Value t115097[] = {get(q2_54072, NM(769), SITE(77812)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115097, uint32_t(5)); }) : ({ const Value t115098[] = {get(q2_54072, NM(769), SITE(77813)), Value(0.55)}; call(G.smooth_883, undefined, t115098, uint32_t(2)); }))}; call(G.P6_928, undefined, t115096, uint32_t(1)); }); set(q2_54072, NM(601), t115099, SITE(77815)); t115099; });
(void)({ const Value t115103 = ({ const Value t115100[] = {(truthy(get(q2_54072, NM(781), SITE(77818))) ? ({ const Value t115101[] = {get(q2_54072, NM(111), SITE(77816)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115101, uint32_t(5)); }) : ({ const Value t115102[] = {get(q2_54072, NM(111), SITE(77817)), Value(0.55)}; call(G.smooth_883, undefined, t115102, uint32_t(2)); }))}; call(G.P6_928, undefined, t115100, uint32_t(1)); }); set(q2_54072, NM(770), t115103, SITE(77819)); t115103; });
(void)({ const Value t115106 = ({ const Value t115104[] = {({ const Value t115105[] = {get(q2_54072, NM(2810), SITE(77820)), Value(0.55)}; call(G.smooth_883, undefined, t115105, uint32_t(2)); })}; call(G.P6_928, undefined, t115104, uint32_t(1)); }); set(q2_54072, NM(200), t115106, SITE(77821)); t115106; });
(void)({ const Value t115108 = ({ const Value t115107[] = {get(q2_54072, NM(644), SITE(77822))}; call(G.P6_928, undefined, t115107, uint32_t(1)); }); set(q2_54072, NM(283), t115108, SITE(77823)); t115108; });
(void)({ const Value t115111 = ({ const Value t115110 = get(q2_54072, NM(781), SITE(77824)); !truthy(t115110) ? t115110 : ({ const Value t115109[] = {G.RUFF_937}; call(G.P6_928, undefined, t115109, uint32_t(1)); }); }); set(q2_54072, NM(90), t115111, SITE(77825)); t115111; });
}
}
return q2_54072;
}
// ridge 28732
Value w8223(const Call& c) { (void)c;     Value s2_54143 = c[0]; Value high4_54144 = c[1]; 
Value n3_54145 = ({ const Value t115236 = ({ const Value t115235 = ({ const Value t115233 = s2_54143; ({ const Value t115234[] = {regex(TX(6701), "g")}; invoke(t115233, NM(1045), SITE(77891), t115234, uint32_t(1)); }); }); truthy(t115235) ? t115235 : Value(array()); }); ({ const Value t115237[] = {global(NM(1043), SITE(77892))}; invoke(t115236, NM(16), SITE(77893), t115237, uint32_t(1)); }); });
double y_54146 = 0.0;
{ double i_54147 = 0.0;
for (; ({ double t115239 = (i_54147 + 1.0); less(Value(t115239), lengthOf(n3_54145, SITE(77894)), 0); }); (void)(i_54147 = (i_54147 + 2.0))) {
if ((({ Value t115240 = element(n3_54145, i_54147); less(t115240, Value(((-0.5) * num(high4_54144))), 1); }) && ({ Value t115241 = element(n3_54145, i_54147); less(t115241, Value((0.12 * num(high4_54144))), 0); }))) {
(void)(y_54146 = ({ double t115242 = y_54146; Jmax(t115242, num(element(n3_54145, (i_54147 + 1.0)))); }));
}
} }
return Value(y_54146);
}
// rear 30799
Value w8402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54816 = c[0]; Value i_54817 = c[1]; Value m3_54818 = c[2]; 
double x_54819 = ({ Value t117287 = get(g_54816, NM(77), SITE(79649)); (num(t117287) - (({ double t117286 = std::cos(num(get(g_54816, NM(602), SITE(79650)))); (t117286 * num(add(get(g_54816, NM(58), SITE(79651)), m3_54818))); }) / 2.0)); }); Value y_54820 = ({ const Value t117288[] = {Value((x_54819 - num(get(i_54817, NM(77), SITE(79652))))), Value(({ Value t117290 = get(g_54816, NM(854), SITE(79653)); (num(t117290) - (({ double t117289 = std::sin(num(get(g_54816, NM(602), SITE(79654)))); (t117289 * num(add(get(g_54816, NM(58), SITE(79655)), m3_54818))); }) / 2.0)); }))}; call(G.lat_1007, undefined, t117288, uint32_t(2)); });
return ({ const Value t117291[] = {Value(x_54819), y_54820, m3_54818, ({ const Value t117292[] = {g_54816}; call(G.width_1013, undefined, t117292, uint32_t(1)); }), get(g_54816, NM(602), SITE(79656))}; call(G.box3_1014, undefined, t117291, uint32_t(5)); });
}
// function 33918
static Sleeper g8467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55014 = c.fn->held_()[0]; const Value Q2_55006 = c.fn->held_()[1]; const Value i_55015 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118085 = a2_55014; ({ const Value t118086[] = {element(element(Q2_55006, i_55015), 0.0), element(element(Q2_55006, i_55015), 1.0)}; invoke(t118085, NM(918), SITE(80250), t118086, uint32_t(2)); }); })});
(void)({ const Value t118087 = element(element(Q2_55006, i_55015), 2.0); set(a2_55014, NM(114), t118087, SITE(80251)); t118087; });
(void)({ const Value t118089 = ({ const Value t118088 = TX(866); set(a2_55014, NM(113), t118088, SITE(80252)); t118088; }); set(a2_55014, NM(458), t118089, SITE(80253)); t118089; });
co_return undefined;
}
Value w8467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36011
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55216 = c[0]; 
Value s2_55217 = ({ const Value t119486 = S37_55216; ({ const Value t119487[] = {TX(12), TX(9)}; invoke(t119486, NM(919), SITE(81256), t119487, uint32_t(2)); }); }); Value a2_55218 = ({ const Value t119488 = S37_55216; ({ const Value t119489[] = {TX(684), s2_55217}; invoke(t119488, NM(920), SITE(81257), t119489, uint32_t(2)); }); });
(void)({ const Value t119492 = ({ const Value t119490 = S37_55216; ({ const Value t119491[] = {TX(6739), TX(6740), TX(74)}; invoke(t119490, NM(919), SITE(81258), t119491, uint32_t(3)); }); }); set(a2_55218, NM(147), t119492, SITE(81259)); t119492; });
(void)({ const double t119493 = 2.0; set(a2_55218, NM(143), Value(t119493), SITE(81260)); t119493; });
(void)({ const Value t119494 = TX(924); set(a2_55218, NM(144), t119494, SITE(81261)); t119494; });
(void)({ const Value t119495 = TX(934); set(a2_55218, NM(57), t119495, SITE(81262)); t119495; });
(void)(co_await Each{({ const Value t119496 = a2_55218; ({ const Value t119497[] = {get(S37_55216, NM(7), SITE(81263)), get(S37_55216, NM(108), SITE(81264))}; invoke(t119496, NM(918), SITE(81265), t119497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119498 = a2_55218; ({ const Value t119499[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119498, NM(922), SITE(81266), t119499, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119500 = a2_55218; ({ const Value t119501[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119500, NM(922), SITE(81267), t119501, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119502 = a2_55218; ({ const Value t119503[] = {TX(470), Value(1.6)}; invoke(t119502, NM(922), SITE(81268), t119503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119504 = a2_55218; ({ const Value t119505[] = {Value((equal(s2_55217, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119504, NM(924), SITE(81269), t119505, uint32_t(1)); }); })});
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38033
Value w8732(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55863 = c[0]; 
return ({ const Value t121811 = self; ({ const Value t121812[] = {a2_55863}; invoke(t121811, NM(852), SITE(83222), t121812, uint32_t(1)); }); });
}
// startle 38665
Value w8831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122845 = get(self, NM(123), SITE(83878)); equal(t122845, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83879)), SITE(83880)), Value(4.0), 1))) {
return undefined;
}
Value k_56491 = (less(({ const Value t122846 = self; invoke(t122846, NM(1269), SITE(83881), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6501) : TX(6499)); Value K_56492 = element(G.KIND7_1190, k_56491); Value z_56493 = ({ const Value t122847[] = {Value(60.0), Value(130.0), ({ const Value t122848 = self; invoke(t122848, NM(1269), SITE(83882), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122847, uint32_t(3)); }); double dir_56494 = (less(({ const Value t122849 = self; invoke(t122849, NM(1269), SITE(83883), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56495 = double(i32((4.0 + (6.0 * num(({ const Value t122850 = self; invoke(t122850, NM(1269), SITE(83884), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122851 = get(self, NM(183), SITE(83885)); ({ const Value t122852[] = {made(SHAPE(1479), {k_56491, K_56492, z_56493, ({ Arr* t122853 = array(2); spread(t122853, get(K_56492, NM(167), SITE(83886))); t122853->push(({ const Value t122854 = self; invoke(t122854, NM(1269), SITE(83887), nullptr, uint32_t(0)); })); const Value t122853r = call(G.mix3_223, undefined, t122853->a, uint32_t(t122853->n)); keep(t122853); t122853r; }), Value(n3_56495), add(get(K_56492, NM(456), SITE(83888)), Value(8.0)), Value(dir_56494), ({ Value t122857 = get(self, NM(77), SITE(83889)); add(t122857, ({ const Value t122855[] = {Value(6.0), Value(40.0), ({ const Value t122856 = self; invoke(t122856, NM(1269), SITE(83890), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122855, uint32_t(3)); })); }), add(({ const Value t122858 = get(self, NM(4), SITE(83891)); ({ const Value t122859[] = {get(self, NM(77), SITE(83892))}; invoke(t122858, NM(40), SITE(83893), t122859, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122860 = self; invoke(t122860, NM(1269), SITE(83894), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83895)), Value(2.6)})}; invoke(t122851, NM(2), SITE(83896), t122852, uint32_t(1)); }); });
(void)({ const Value t122861 = get(self, NM(1336), SITE(83897)); ({ const Value t122862[] = {made(SHAPE(346), {TX(6825), z_56493, Value(0.2)})}; invoke(t122861, NM(2), SITE(83898), t122862, uint32_t(1)); }); });
return undefined;
}
// function 41431
Value w8918(const Call& c) { (void)c;   const Value g_56944 = c.fn->held_()[0];  const Value t123960 = listOf(c[0]); Value c2_56945 = element(t123960, 0.0); Value p_56946 = element(t123960, 1.0); 
return ({ const Value t123961 = g_56944; ({ const Value t123962[] = {p_56946, c2_56945}; invoke(t123961, NM(43), SITE(84709), t123962, uint32_t(2)); }); });
}
// worn 41512
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value i_56984 = c[0]; 
return ({ const Value t124057[] = {i_56984, ({ const Value t124059 = element(G.mine2_1266, i_56984); !t124059.none() ? t124059 : ({ const Value t124058[] = {i_56984}; call(G.first_1265, undefined, t124058, uint32_t(1)); }); })}; call(G.paintOf2_1263, undefined, t124057, uint32_t(2)); });
}
// round4 41755
Value w8944(const Call& c) { (void)c;     Value g_57036 = c[0]; Value M7_57037 = c[1]; Value tone3_57038 = c[2]; 
for (Walk t124176(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124176.next();) { const Value t124177 = listOf(t124176.now()); Value t_57039 = element(t124177, 0.0); Value n3_57040 = element(t124177, 1.0);
(void)({ const Value t124178 = g_57036; ({ const Value t124179[] = {t_57039, ({ const Value t124180[] = {element(M7_57037, n3_57040)}; call(tone3_57038, undefined, t124180, uint32_t(1)); })}; invoke(t124178, NM(43), SITE(84805), t124179, uint32_t(2)); }); });
}
return g_57036;
}
// lowOf 44775
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value i_57185 = c[0]; 
return ({ const Value t124485 = G.LOW3_1323; const Value t124486 = i_57185; Value t124484 = element(t124485, t124486); if (t124484.none()) { t124484 = ({ const Value t124487 = global(NM(14), SITE(84993)); ({ Arr* t124488 = array(1); spread(t124488, ({ const Value t124497 = ({ const Value t124495 = ({ const Value t124493 = ({ const Value t124491 = ({ const Value t124489 = Value(array()); ({ const Value t124490[] = {get(element(G.D3_1293, i_57185), NM(924), SITE(84994))}; invoke(t124489, NM(386), SITE(84995), t124490, uint32_t(1)); }); }); ({ const Value t124492[] = {TX(197)}; invoke(t124491, NM(17), SITE(84996), t124492, uint32_t(1)); }); }); ({ const Value t124494[] = {regex(TX(1475), "")}; invoke(t124493, NM(20), SITE(84997), t124494, uint32_t(1)); }); }); ({ const Value t124496[] = {Value(function(w8991, "", 1, {}, 2))}; invoke(t124495, NM(52), SITE(84998), t124496, uint32_t(1)); }); }); ({ const Value t124498[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124497, NM(16), SITE(84999), t124498, uint32_t(1)); }); })); const Value t124488r = invoke(t124487, NM(287), SITE(85000), t124488->a, uint32_t(t124488->n)); keep(t124488); t124488r; }); }); put(t124485, t124486, t124484); } t124484; });
}
// function 44795
Value w9009(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57212 = c.fn->held_()[0];  Value q2_57216 = c[0]; 
return Value(less(({ const Value t124596[] = {element(q2_57216, 0.0), c2_57212}; call(G.apart2_1333, undefined, t124596, uint32_t(2)); }), Value(125.0), 1));
}
// engineSize 46174
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1516;
}
// ageOf 46679
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value w_57718 = c[0]; 
Value a2_57719 = ({ const Value t125523 = G.own4_1364; ({ const Value t125524[] = {w_57718}; invoke(t125523, NM(176), SITE(85443), t125524, uint32_t(1)); }); });
if (!truthy(a2_57719)) {
(void)({ const Value t125525 = G.own4_1364; ({ const Value t125526[] = {w_57718, (a2_57719 = ({ const Value t125527[] = {w_57718}; construct(G.Age_1363, t125527, uint32_t(1)); }))}; invoke(t125525, NM(179), SITE(85444), t125526, uint32_t(2)); }); });
}
return a2_57719;
}
// cas 46945
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57823 = c[0]; Value seed2_57824 = c[1]; Value r_57825 = c[2]; 
Value l_57826 = Value(array()); double foot8_57827 = 0.16;
double at14_57828 = (num(W8_57823) * num(({ const Value t125627[] = {Value(0.05), Value(0.12)}; call(r_57825, undefined, t125627, uint32_t(2)); })));
while (({ double t125628 = at14_57828; (t125628 < (num(W8_57823) * 0.9)); })) {
{
double g_57829 = ({ double t125631 = Jpow(num(({ const Value t125629[] = {Value(0.35), Value(1.5)}; call(r_57825, undefined, t125629, uint32_t(2)); })), 1.3); Jmin(t125631, ({ double t125630 = (num(W8_57823) * 0.93); (t125630 - at14_57828); })); }); Value k_57830 = ({ const Value t125632[] = {Value(0.45), Value(1.0)}; call(r_57825, undefined, t125632, uint32_t(2)); }); Value up6_57831 = ({ const Value t125633[] = {Value((-0.03)), Value(0.16)}; call(r_57825, undefined, t125633, uint32_t(2)); });
if ((g_57829 < 0.16)) {
break;
}
(void)({ const Value t125634[] = {l_57826, r_57825, Value(at14_57828), Value((at14_57828 + g_57829)), add(Value(foot8_57827), up6_57831), Value(({ Value t125636 = ({ const Value t125635[] = {Value(0.15), Value(0.24)}; call(r_57825, undefined, t125635, uint32_t(2)); }); (num(t125636) * (0.7 + (0.4 * num(k_57830)))); })), Value((std::ceil((g_57829 * 8.0)) + 3.0))}; call(G.bank2_1388, undefined, t125634, uint32_t(7)); });
double n3_57832 = (1.0 + double(i32((g_57829 * num(({ const Value t125637[] = {Value(1.0), Value(2.4)}; call(r_57825, undefined, t125637, uint32_t(2)); })))) | i32(0.0)));
{ double i_57833 = 0.0;
for (; (i_57833 < n3_57832); (i_57833 = (i_57833 + 1.0))) {
{
double x_57834 = ({ double t125642 = at14_57828; (t125642 + (g_57829 * num(({ const Value t125639[] = {Value((num(({ double t125641 = i_57833; add(Value(t125641), ({ const Value t125640[] = {Value(0.2), Value(0.8)}; call(r_57825, undefined, t125640, uint32_t(2)); })); })) / n3_57832)), Value(0.12), Value(0.88)}; call(G.clamp4_222, undefined, t125639, uint32_t(3)); })))); }); double t_57835 = (Jpow(num(({ const Value t125643[] = {Value(0.2), Value(0.62)}; call(r_57825, undefined, t125643, uint32_t(2)); })), 1.2) * num(k_57830)); double wa_57836 = Jmin((g_57829 * 0.42), num(({ Value t125646 = ({ const Value t125644[] = {Value(0.09), Value(0.16)}; call(r_57825, undefined, t125644, uint32_t(2)); }); add(t125646, Value((t_57835 * num(({ const Value t125645[] = {Value(0.14), Value(0.26)}; call(r_57825, undefined, t125645, uint32_t(2)); }))))); })));
(void)({ Value t125650 = ({ const Value t125647[] = {W8_57823, Value(x_57834), Value(wa_57836)}; call(G.within2_1387, undefined, t125647, uint32_t(3)); }); Value t125651 = add(Value(foot8_57827), up6_57831); Value t125652 = ({ const Value t125648[] = {Value(1.8), Value(3.2)}; call(r_57825, undefined, t125648, uint32_t(2)); }); f1705(l_57826, r_57825, t125650, t125651, Value(t_57835), wa_57836, t125652, ({ const Value t125649[] = {Value((-0.34)), Value((-0.05))}; call(r_57825, undefined, t125649, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57825, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125653 = l_57826; ({ const Value t125654[] = {listed({({ double t125656 = (at14_57828 + g_57829); add(Value(t125656), ({ const Value t125655[] = {Value(0.03), Value(0.1)}; call(r_57825, undefined, t125655, uint32_t(2)); })); }), ({ Value t125658 = add(Value(foot8_57827), up6_57831); add(t125658, ({ const Value t125657[] = {Value(0.02), Value(0.12)}; call(r_57825, undefined, t125657, uint32_t(2)); })); }), Value(0.0), ({ const Value t125659[] = {Value(0.02), Value(0.04)}; call(r_57825, undefined, t125659, uint32_t(2)); })})}; invoke(t125653, NM(2), SITE(85459), t125654, uint32_t(1)); }); });
}
(void)(at14_57828 = ({ double t125661 = at14_57828; (t125661 + (g_57829 + Jpow(num(({ const Value t125660[] = {Value(0.05), Value(0.7)}; call(r_57825, undefined, t125660, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57826, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1523), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// when 49160
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58711 = c[0]; 
return Value(({ Value t127697 = ({ const Value t127696[] = {get(q2_58711, NM(121), SITE(86877)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t127696, uint32_t(3)); }); (num(t127697) * (1.0 - (0.7 * num(get(q2_58711, NM(103), SITE(86878)))))); }));
}
// state 49196
Value w9348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58726 = c[0]; 
const Value t127732 = o_58726; needObject(t127732); Value t127733 = get(t127732, NM(1181), SITE(86910)); if (t127733.undef()) t127733 = Value(0.0); Value storm_58727 = t127733; Value t127734 = get(t127732, NM(1345), SITE(86911)); if (t127734.undef()) t127734 = Value(0.0); Value twister_58728 = t127734; Value t127735 = get(t127732, NM(103), SITE(86912)); if (t127735.undef()) t127735 = Value(0.0); Value rain2_58729 = t127735; Value t127736 = get(t127732, NM(889), SITE(86913)); if (t127736.undef()) t127736 = Value(0.0); Value snowy7_58730 = t127736;
return made(SHAPE(1553), {({ const Value t127737[] = {Value(Jmax(num(storm_58727), (0.95 * num(({ const Value t127738[] = {twister_58728, Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127738, uint32_t(3)); })))))}; call(G.clamp4_222, undefined, t127737, uint32_t(1)); }), Value((num(rain2_58729) * (1.0 - num(snowy7_58730)))), Value((num(rain2_58729) * num(snowy7_58730))), Value(less(get(o_58726, NM(104), SITE(86914)), Value(3.0), 0))});
}
// fronts 50358
Value w9442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59284 = c[0]; 
const Value t129436 = K_59284; needObject(t129436); Value c2_59285 = get(t129436, NM(128), SITE(88287)); Value box10_59286 = get(t129436, NM(82), SITE(88288)); Value right_59287 = get(t129436, NM(300), SITE(88289)); Value f3_59288 = get(t129436, NM(181), SITE(88290)); Value s2_59289 = get(t129436, NM(77), SITE(88291)); Value st4_59290 = get(t129436, NM(121), SITE(88292)); Value css12_59291 = get(t129436, NM(233), SITE(88293)); Value mixc16_59292 = get(t129436, NM(234), SITE(88294)); Value L3_59293 = get(t129436, NM(171), SITE(88295)); Value yh_59294 = get(t129436, NM(612), SITE(88296)); Value here3_59295 = get(t129436, NM(120), SITE(88297)); double z_59296 = 9000.0; double clear2_59297 = std::exp(((-6000.0) / num(get(here3_59295, NM(184), SITE(88298)))));
if ((clear2_59297 < 0.04)) {
return undefined;
}
double dX_59298 = 300.0; double W8_59299 = ((dX_59298 * num(f3_59288)) / z_59296); Value dark5_59300 = ({ const Value t129437[] = {({ const Value t129438[] = {get(L3_59293, NM(13), SITE(88299)), get(L3_59293, NM(78), SITE(88300)), Value(0.55)}; call(mixc16_59292, undefined, t129438, uint32_t(3)); }), get(L3_59293, NM(274), SITE(88301)), Value(0.1)}; call(mixc16_59292, undefined, t129437, uint32_t(3)); }); Value low9_59301 = ({ const Value t129439[] = {get(L3_59293, NM(274), SITE(88302)), get(L3_59293, NM(78), SITE(88303)), Value(0.4)}; call(mixc16_59292, undefined, t129439, uint32_t(3)); }); Value own8_59302 = get(here3_59295, NM(103), SITE(88304)); double top2_59303 = ({ Value t129440 = get(box10_59286, NM(8), SITE(88305)); Jmax(num(t129440), (num(yh_59294) - 210.0)); });
bool any2_59304 = false;
Value l_59305 = Value(array()); Value c0_59306 = ({ const Value t129441 = K_59284; ({ const Value t129442[] = {s2_59289, Value(1000000000.0)}; invoke(t129441, NM(296), SITE(88306), t129442, uint32_t(2)); }); }); double i0_59307 = std::floor((num(add(s2_59289, Value(((((num(get(box10_59286, NM(7), SITE(88307))) - 60.0) - num(c0_59306)) * z_59296) / num(f3_59288))))) / dX_59298)); double many4_59308 = (std::ceil((((num(right_59287) - num(get(box10_59286, NM(7), SITE(88308)))) + 120.0) / W8_59299)) + 1.0);
{ double j_59316 = 0.0;
for (; (j_59316 < many4_59308); (j_59316 = (j_59316 + 1.0))) {
{
double X_59317 = ((i0_59307 + j_59316) * dX_59298); Value x_59318 = add(c0_59306, Value((((X_59317 - num(s2_59289)) * num(f3_59288)) / z_59296))); double u_59319 = (X_59317 / 400.0); double i_59320 = std::floor(u_59319); Value a2_59321 = ({ const Value t129444 = self; ({ const Value t129445[] = {Value((i_59320 * 400.0)), get(st4_59290, NM(122), SITE(88309))}; invoke(t129444, NM(2935), SITE(88310), t129445, uint32_t(2)); }); }); Value b_59322 = ({ const Value t129446 = self; ({ const Value t129447[] = {Value(((i_59320 * 400.0) + 400.0)), get(st4_59290, NM(122), SITE(88311))}; invoke(t129446, NM(2935), SITE(88312), t129447, uint32_t(2)); }); }); double q3_59323 = (u_59319 - i_59320); Value r_59324 = ({ const Value t129448[] = {element(a2_59321, 0.0), element(b_59322, 0.0), Value(q3_59323)}; call(G.mix3_223, undefined, t129448, uint32_t(3)); }); double v_59325 = ({ double t129450 = (num(({ const Value t129449[] = {r_59324, Value(0.06), Value(0.75)}; call(G.ease_225, undefined, t129449, uint32_t(3)); })) * clear2_59297); (t129450 * (1.0 - (0.6 * num(own8_59302)))); });
if ((v_59325 > 0.02)) {
(void)(any2_59304 = true);
}
(void)({ const Value t129451 = l_59305; ({ const Value t129452[] = {x_59318, Value((v_59325 * (0.72 + (0.28 * num(({ const Value t129453[] = {Value(7.0), Value(3.0), Value((X_59317 / 800.0))}; call(G.noise_227, undefined, t129453, uint32_t(3)); }))))))}; invoke(t129451, NM(2), SITE(88313), t129452, uint32_t(2)); }); });
}
} }
if (!any2_59304) {
return undefined;
}
if (!G.DOM9_1481) {
return undefined;
}
double n3_59309 = (num(lengthOf(l_59305, SITE(88314))) / 2.0); double H6_59310 = 48.0; Value q2_59311 = ({ const Value t129455 = self; Value t129454 = get(t129455, NM(2936), SITE(88315)); if (!truthy(t129454)) { t129454 = ({ const Value t129456 = global(NM(5), SITE(88317)); ({ const Value t129457[] = {TX(18)}; invoke(t129456, NM(39), SITE(88318), t129457, uint32_t(1)); }); }); set(t129455, NM(2936), t129454, SITE(88316)); } t129454; });
if ((!equal(get(q2_59311, NM(27), SITE(88319)), Value(n3_59309)) || !equal(get(q2_59311, NM(40), SITE(88320)), Value(H6_59310)))) {
{
(void)({ const double t129458 = n3_59309; set(q2_59311, NM(27), Value(t129458), SITE(88321)); t129458; });
(void)({ const double t129459 = H6_59310; set(q2_59311, NM(40), Value(t129459), SITE(88322)); t129459; });
}
}
Value d_59312 = ({ const Value t129460 = q2_59311; ({ const Value t129461[] = {TX(19)}; invoke(t129460, NM(41), SITE(88323), t129461, uint32_t(1)); }); }); Value e_59313 = ({ const Value t129462 = d_59312; ({ const Value t129463[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59310)}; invoke(t129462, NM(265), SITE(88324), t129463, uint32_t(4)); }); });
(void)({ const Value t129464 = d_59312; ({ const Value t129465[] = {Value(0.0), Value(0.0), Value(n3_59309), Value(H6_59310)}; invoke(t129464, NM(1771), SITE(88325), t129465, uint32_t(4)); }); });
Value hang2_59314 = ({ const Value t129466[] = {Value(({ double t129467 = ((top2_59303 + 20.0) - num(get(box10_59286, NM(8), SITE(88326)))); (t129467 / (num(yh_59294) - num(get(box10_59286, NM(8), SITE(88327))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_222, undefined, t129466, uint32_t(3)); });
(void)({ const Value t129468 = e_59313; ({ const Value t129469[] = {Value(0.0), ({ const Value t129470[] = {dark5_59300, Value(0.0)}; call(css12_59291, undefined, t129470, uint32_t(2)); })}; invoke(t129468, NM(43), SITE(88328), t129469, uint32_t(2)); }); });
(void)({ const Value t129471 = e_59313; ({ const Value t129472[] = {hang2_59314, ({ const Value t129473[] = {dark5_59300, Value(0.0)}; call(css12_59291, undefined, t129473, uint32_t(2)); })}; invoke(t129471, NM(43), SITE(88329), t129472, uint32_t(2)); }); });
(void)({ const Value t129474 = e_59313; ({ const Value t129475[] = {add(hang2_59314, Value(0.3)), ({ const Value t129476[] = {dark5_59300, Value(0.5)}; call(css12_59291, undefined, t129476, uint32_t(2)); })}; invoke(t129474, NM(43), SITE(88330), t129475, uint32_t(2)); }); });
(void)({ const Value t129477 = e_59313; ({ const Value t129478[] = {Value(0.84), ({ const Value t129479[] = {dark5_59300, Value(0.62)}; call(css12_59291, undefined, t129479, uint32_t(2)); })}; invoke(t129477, NM(43), SITE(88331), t129478, uint32_t(2)); }); });
(void)({ const Value t129480 = e_59313; ({ const Value t129481[] = {Value(1.0), ({ const Value t129482[] = {low9_59301, Value(0.5)}; call(css12_59291, undefined, t129482, uint32_t(2)); })}; invoke(t129480, NM(43), SITE(88332), t129481, uint32_t(2)); }); });
(void)({ const Value t129483 = e_59313; set(d_59312, NM(25), t129483, SITE(88333)); t129483; });
{ double i_59326 = 0.0;
for (; (i_59326 < n3_59309); (i_59326 = (i_59326 + 1.0))) {
if (less(element(l_59305, ((i_59326 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129485 = Jmin(1.0, num(element(l_59305, ((i_59326 * 2.0) + 1.0)))); set(d_59312, NM(45), Value(t129485), SITE(88334)); t129485; });
(void)({ const Value t129486 = d_59312; ({ const Value t129487[] = {Value(i_59326), Value(0.0), Value(1.0), Value(H6_59310)}; invoke(t129486, NM(44), SITE(88335), t129487, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129488 = 1.0; set(d_59312, NM(45), Value(t129488), SITE(88336)); t129488; });
(void)({ const Value t129489 = c2_59285; invoke(t129489, NM(31), SITE(88337), nullptr, uint32_t(0)); });
Value lean5_59315 = ({ const Value t129490[] = {Value(((-num(get(here3_59295, NM(273), SITE(88338)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_222, undefined, t129490, uint32_t(3)); });
(void)({ const Value t129491 = c2_59285; ({ const Value t129492[] = {Value(1.0), Value(0.0), Value((-num(lean5_59315))), Value(1.0), Value((num(lean5_59315) * num(yh_59294))), Value(0.0)}; invoke(t129491, NM(1499), SITE(88339), t129492, uint32_t(6)); }); });
(void)({ const Value t129493 = c2_59285; ({ const Value t129494[] = {q2_59311, element(l_59305, 0.0), get(box10_59286, NM(8), SITE(88340)), Value((n3_59309 * W8_59299)), Value((num(yh_59294) - num(get(box10_59286, NM(8), SITE(88341)))))}; invoke(t129493, NM(46), SITE(88342), t129494, uint32_t(5)); }); });
(void)({ const Value t129495 = c2_59285; invoke(t129495, NM(38), SITE(88343), nullptr, uint32_t(0)); });
return undefined;
}
// road 50397
Value w9443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59327 = c[0]; Value R3_59328 = c[1]; 
const Value t129496 = K_59327; needObject(t129496); Value c2_59329 = get(t129496, NM(128), SITE(88344)); Value box10_59330 = get(t129496, NM(82), SITE(88345)); Value right_59331 = get(t129496, NM(300), SITE(88346)); Value css12_59332 = get(t129496, NM(233), SITE(88347)); Value mixc16_59333 = get(t129496, NM(234), SITE(88348)); Value L3_59334 = get(t129496, NM(171), SITE(88349)); Value here3_59335 = get(t129496, NM(120), SITE(88350)); Value PX_59336 = get(t129496, NM(296), SITE(88351)); Value PY_59337 = get(t129496, NM(297), SITE(88352)); Value world_59338 = get(t129496, NM(119), SITE(88353)); Value WHITE32_59339 = get(t129496, NM(1023), SITE(88354)); Value smear_59340 = get(t129496, NM(370), SITE(88355)); Value W8_59341 = get(self, NM(770), SITE(88356)); Value g_59342 = get(W8_59341, NM(364), SITE(88357));
if (truthy(get(here3_59335, NM(453), SITE(88358)))) {
return undefined;
}
Value wet7_59343 = get(here3_59335, NM(488), SITE(88359)); Value sky2_59344 = ({ const Value t129497[] = {get(L3_59334, NM(274), SITE(88360)), WHITE32_59339, Value((0.18 * num(get(L3_59334, NM(263), SITE(88361)))))}; call(mixc16_59333, undefined, t129497, uint32_t(3)); }); Value hh_59345 = ({ const Value t129498[] = {get(here3_59335, NM(40), SITE(88362)), get(R3_59328, NM(1473), SITE(88363))}; call(PY_59337, undefined, t129498, uint32_t(2)); }); Value hn_59346 = ({ const Value t129499[] = {get(here3_59335, NM(40), SITE(88364)), Value(28.1)}; call(PY_59337, undefined, t129499, uint32_t(2)); });
(void)({ const Value t129500 = TX(666); set(c2_59329, NM(157), t129500, SITE(88365)); t129500; });

if (less(wet7_59343, Value(0.05), 1)) {
{
Value d_59355 = ({ const Value t129501 = c2_59329; ({ const Value t129502[] = {Value(0.0), Value((num(hh_59345) - 3.0)), Value(0.0), add(hn_59346, Value(3.0))}; invoke(t129501, NM(265), SITE(88366), t129502, uint32_t(4)); }); });
double mud_59356 = (1.0 - ({ double t129505 = (0.85 * num(({ const Value t129503 = get(R3_59328, NM(59), SITE(88367)); ({ const Value t129504[] = {Value(function(w9448, "", 2, {}, 2)), Value(0.0)}; invoke(t129503, NM(498), SITE(88368), t129504, uint32_t(2)); }); }))); (t129505 / num(lengthOf(get(R3_59328, NM(59), SITE(88369)), SITE(88370)))); }));
(void)({ const Value t129506 = d_59355; ({ const Value t129507[] = {Value(0.0), ({ const Value t129508[] = {sky2_59344, Value(((0.34 * num(wet7_59343)) * mud_59356))}; call(css12_59332, undefined, t129508, uint32_t(2)); })}; invoke(t129506, NM(43), SITE(88371), t129507, uint32_t(2)); }); });
(void)({ const Value t129509 = d_59355; ({ const Value t129510[] = {Value(1.0), ({ const Value t129511[] = {({ const Value t129512[] = {get(L3_59334, NM(13), SITE(88372)), get(L3_59334, NM(78), SITE(88373)), Value(0.5)}; call(mixc16_59333, undefined, t129512, uint32_t(3)); }), Value(((0.34 * num(wet7_59343)) * mud_59356))}; call(css12_59332, undefined, t129511, uint32_t(2)); })}; invoke(t129509, NM(43), SITE(88374), t129510, uint32_t(2)); }); });
(void)({ Value t129513 = get(R3_59328, NM(1385), SITE(88375)); f9447(t129513, get(R3_59328, NM(1386), SITE(88376)), c2_59329, R3_59328); });
(void)({ const Value t129514 = d_59355; set(c2_59329, NM(25), t129514, SITE(88377)); t129514; });
(void)({ const Value t129515 = c2_59329; invoke(t129515, NM(161), SITE(88378), nullptr, uint32_t(0)); });
double line8_59357 = ((less(get(here3_59335, NM(103), SITE(88381)), Value(0.04), 0) && less(get(here3_59335, NM(2906), SITE(88382)), Value(0.1), 0)) ? ({ Value t129518 = ({ const Value t129516[] = {Value((0.24 - num(get(g_59342, NM(509), SITE(88379))))), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t129516, uint32_t(3)); }); (num(t129518) * num(({ const Value t129517[] = {get(g_59342, NM(509), SITE(88380)), Value(0.002), Value(0.05)}; call(G.ease_225, undefined, t129517, uint32_t(3)); }))); }) : 0.0);
if (((line8_59357 > 0.03) && less(smear_59340, Value(9.0), 0))) {
{
(void)({ const Value t129521 = ({ const Value t129519[] = {({ const Value t129520[] = {get(R3_59328, NM(1305), SITE(88383)), WHITE32_59339, Value(0.08)}; call(mixc16_59333, undefined, t129520, uint32_t(3)); }), Value((0.7 * line8_59357))}; call(css12_59332, undefined, t129519, uint32_t(2)); }); set(c2_59329, NM(25), t129521, SITE(88384)); t129521; });
for (Walk t129522(({ const Value t129523 = R3_59328; invoke(t129523, NM(1495), SITE(88385), nullptr, uint32_t(0)); })); t129522.next();) { Value z_59360 = t129522.now();
{
(void)f9444(z_59360, 0.3, c2_59329, R3_59328);
(void)({ const Value t129524 = c2_59329; invoke(t129524, NM(161), SITE(88386), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59342, NM(2882), SITE(88387)), Value(0.05), 1) || less(get(here3_59335, NM(2879), SITE(88388)), Value(0.03), 1))) {
{
(void)({ Value t129525 = get(R3_59328, NM(1385), SITE(88389)); f9447(t129525, get(R3_59328, NM(1386), SITE(88390)), c2_59329, R3_59328); });
(void)({ const Value t129529 = ({ const Value t129526[] = {({ const Value t129527[] = {get(L3_59334, NM(274), SITE(88391)), WHITE32_59339, Value(0.5)}; call(mixc16_59333, undefined, t129527, uint32_t(3)); }), Value(({ double t129528 = (0.16 * num(get(g_59342, NM(2882), SITE(88392)))); (t129528 + (0.22 * num(get(here3_59335, NM(2879), SITE(88393))))); }))}; call(css12_59332, undefined, t129526, uint32_t(2)); }); set(c2_59329, NM(25), t129529, SITE(88394)); t129529; });
(void)({ const Value t129530 = c2_59329; invoke(t129530, NM(161), SITE(88395), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59335, NM(2906), SITE(88396)), Value(0.02), 1)) {
{
Value q2_59361 = ({ const Value t129531[] = {get(here3_59335, NM(2906), SITE(88397)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t129531, uint32_t(3)); }); Value snow2_59362 = ({ const Value t129532[] = {get(L3_59334, NM(78), SITE(88398)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129533 = (0.22 + (0.16 * num(get(L3_59334, NM(325), SITE(88399))))); (t129533 + (0.62 * num(get(L3_59334, NM(263), SITE(88400))))); }))}; call(mixc16_59333, undefined, t129532, uint32_t(3)); });
(void)({ Value t129534 = get(R3_59328, NM(1385), SITE(88401)); f9447(t129534, get(R3_59328, NM(1386), SITE(88402)), c2_59329, R3_59328); });
(void)({ const Value t129536 = ({ const Value t129535[] = {snow2_59362, Value((0.9 * num(q2_59361)))}; call(css12_59332, undefined, t129535, uint32_t(2)); }); set(c2_59329, NM(25), t129536, SITE(88403)); t129536; });
(void)({ const Value t129537 = c2_59329; invoke(t129537, NM(161), SITE(88404), nullptr, uint32_t(0)); });
Value slush_59363 = ({ const Value t129538[] = {snow2_59362, get(R3_59328, NM(1305), SITE(88405)), Value((0.95 - (0.25 * num(({ const Value t129539[] = {get(here3_59335, NM(2906), SITE(88406)), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t129539, uint32_t(3)); })))))}; call(mixc16_59333, undefined, t129538, uint32_t(3)); });
(void)({ const Value t129542 = ({ const Value t129540[] = {slush_59363, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129541[] = {get(here3_59335, NM(2906), SITE(88407)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129541, uint32_t(3)); }))))))}; call(css12_59332, undefined, t129540, uint32_t(2)); }); set(c2_59329, NM(25), t129542, SITE(88408)); t129542; });
for (Walk t129543(({ const Value t129544 = R3_59328; invoke(t129544, NM(1495), SITE(88409), nullptr, uint32_t(0)); })); t129543.next();) { Value z_59364 = t129543.now();
{
(void)f9444(z_59364, 0.24, c2_59329, R3_59328);
(void)({ const Value t129545 = c2_59329; invoke(t129545, NM(161), SITE(88410), nullptr, uint32_t(0)); });
}
}
{
Value grit_59365 = ({ const Value t129546[] = {snow2_59362, ({ const Value t129547 = L3_59334; ({ const Value t129548[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129547, NM(267), SITE(88411), t129548, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59333, undefined, t129546, uint32_t(3)); }); Value n3_59366 = get(R3_59328, NM(1302), SITE(88412)); Value dX_59367 = get(R3_59328, NM(1299), SITE(88413));
(void)({ const Value t129550 = ({ const Value t129549[] = {grit_59365, Value((0.34 * num(q2_59361)))}; call(css12_59332, undefined, t129549, uint32_t(2)); }); set(c2_59329, NM(25), t129550, SITE(88414)); t129550; });
(void)({ Value t129551 = Value(function(w9450, "", 1, {R3_59328}, 2)); Value t129552 = Value(function(w9451, "", 1, {R3_59328}, 2)); f9449(t129551, t129552, G.sanded_1362, c2_59329, K_59327, dX_59367, n3_59366, PX_59336, PY_59337, world_59338); });
(void)({ const Value t129554 = ({ const Value t129553[] = {grit_59365, Value((0.42 * num(q2_59361)))}; call(css12_59332, undefined, t129553, uint32_t(2)); }); set(c2_59329, NM(25), t129554, SITE(88415)); t129554; });
Value some2_59369 = Value(function(w9452, "some2", 1, {world_59338}, 2));
(void)({ Value t129555 = Value(function(w9453, "", 1, {R3_59328}, 2)); f9449(t129555, Value(function(w9454, "", 1, {R3_59328}, 2)), some2_59369, c2_59329, K_59327, dX_59367, n3_59366, PX_59336, PY_59337, world_59338); });
(void)({ Value t129556 = Value(function(w9455, "", 1, {R3_59328}, 2)); f9449(t129556, Value(function(w9456, "", 1, {R3_59328}, 2)), some2_59369, c2_59329, K_59327, dX_59367, n3_59366, PX_59336, PY_59337, world_59338); });
}
(void)({ const Value t129559 = ({ const Value t129557[] = {({ const Value t129558[] = {snow2_59362, get(L3_59334, NM(13), SITE(88416)), Value(0.25)}; call(mixc16_59333, undefined, t129558, uint32_t(3)); }), Value((0.5 * num(q2_59361)))}; call(css12_59332, undefined, t129557, uint32_t(2)); }); set(c2_59329, NM(25), t129559, SITE(88417)); t129559; });
(void)({ const Value t129560 = c2_59329; invoke(t129560, NM(159), SITE(88418), nullptr, uint32_t(0)); });
for (Walk t129561(({ Arr* t129563 = array(2); spread(t129563, (truthy(get(K_59327, NM(414), SITE(88419))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129563->push(listed({Value(28.4), Value(0.16)})); Value{t129563}; })); t129561.next();) { const Value t129562 = listOf(t129561.now()); Value z_59387 = element(t129562, 0.0); Value up6_59388 = element(t129562, 1.0);
{
double m3_59389 = ({ Value t129564 = get(K_59327, NM(181), SITE(88420)); (num(t129564) / num(add(z_59387, get(K_59327, NM(285), SITE(88421))))); });
{ double X_59390 = (std::floor((num(get(K_59327, NM(117), SITE(88422))) / 2.6)) * 2.6);
for (; ({ double t129566 = X_59390; less(Value(t129566), get(K_59327, NM(118), SITE(88423)), 0); }); (void)(X_59390 = (X_59390 + 2.6))) {
{
Value h4_59391 = ({ const Value t129567[] = {get(world_59338, NM(106), SITE(88424)), Value((2110.0 + double(i32(num(z_59387)) | i32(0.0)))), Value(Jround((X_59390 / 2.6)))}; call(G.hash_226, undefined, t129567, uint32_t(3)); });
(void)({ const Value t129568 = c2_59329; ({ const Value t129569[] = {({ const Value t129570[] = {Value(({ double t129572 = X_59390; (t129572 + (2.6 * num(({ const Value t129571[] = {get(world_59338, NM(106), SITE(88425)), Value((2112.0 + double(i32(num(z_59387)) | i32(0.0)))), Value(Jround((X_59390 / 2.6)))}; call(G.hash_226, undefined, t129571, uint32_t(3)); })))); })), z_59387}; call(PX_59336, undefined, t129570, uint32_t(2)); }), ({ const Value t129573[] = {({ Value t129576 = ({ const Value t129574 = world_59338; ({ const Value t129575[] = {Value(X_59390)}; invoke(t129574, NM(40), SITE(88426), t129575, uint32_t(1)); }); }); add(t129576, Value((num(up6_59388) * num(h4_59391)))); }), z_59387}; call(PY_59337, undefined, t129573, uint32_t(2)); }), Value(({ double t129577 = ((0.7 + (1.6 * num(h4_59391))) * m3_59389); (t129577 + ((num(smear_59340) * m3_59389) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59388) * num(h4_59391)) * m3_59389)))}; invoke(t129568, NM(214), SITE(88427), t129569, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129578 = c2_59329; invoke(t129578, NM(161), SITE(88428), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59335, NM(665), SITE(88429)), Value(0.03), 1)) {
{
Value sand3_59392 = ({ const Value t129579 = L3_59334; ({ const Value t129580[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129579, NM(267), SITE(88430), t129580, uint32_t(1)); }); }); Value z0_59393 = element(get(R3_59328, NM(1386), SITE(88431)), 0.0); double dz__59394 = (num(get(R3_59328, NM(1473), SITE(88432))) - 28.0); double cell3_59395 = 9.0;
(void)({ const Value t129581 = c2_59329; invoke(t129581, NM(159), SITE(88433), nullptr, uint32_t(0)); });
{ double e_59396 = 0.0;
for (; (e_59396 < 7.0); (e_59396 = (e_59396 + 1.0))) {
{
Value z_59397 = add(z0_59393, Value(((dz__59394 * (e_59396 + 0.5)) / 7.0))); double m3_59398 = ({ Value t129583 = get(K_59327, NM(181), SITE(88434)); (num(t129583) / num(add(z_59397, get(K_59327, NM(285), SITE(88435))))); }); double run9_59399 = ({ double t129585 = (num(get(self, NM(1192), SITE(88436))) * 0.22); (t129585 * (0.8 + (0.4 * num(({ const Value t129584[] = {Value(2.0), Value(e_59396)}; call(G.hash_226, undefined, t129584, uint32_t(2)); }))))); });
{ double i_59400 = std::floor((num(add(get(K_59327, NM(117), SITE(88437)), Value(run9_59399))) / cell3_59395));
for (; ({ double t129587 = i_59400; (t129587 <= (num(add(get(K_59327, NM(118), SITE(88438)), Value(run9_59399))) / cell3_59395)); }); (i_59400 = (i_59400 + 1.0))) {
{
double q2_59401 = ({ double t129589 = (num(({ const Value t129588[] = {get(world_59338, NM(106), SITE(88439)), Value((2120.0 + e_59396)), Value(i_59400)}; call(G.hash_226, undefined, t129588, uint32_t(3)); })) - 1.0); (t129589 + (0.85 * num(get(here3_59335, NM(665), SITE(88440))))); });
if ((q2_59401 < 0.0)) {
continue;
}
double X_59402 = ({ double t129591 = ((i_59400 * cell3_59395) - run9_59399); (t129591 + (cell3_59395 * num(({ const Value t129590[] = {get(world_59338, NM(106), SITE(88441)), Value((2131.0 + (7.0 * e_59396))), Value(i_59400)}; call(G.hash_226, undefined, t129590, uint32_t(3)); })))); }); double l_59403 = ((2.0 + (9.0 * q2_59401)) * (1.0 + (num(smear_59340) * 0.3))); Value x_59404 = ({ const Value t129592[] = {Value(X_59402), z_59397}; call(PX_59336, undefined, t129592, uint32_t(2)); }); Value y_59405 = ({ const Value t129593[] = {({ const Value t129594 = world_59338; ({ const Value t129595[] = {Value(X_59402)}; invoke(t129594, NM(40), SITE(88442), t129595, uint32_t(1)); }); }), z_59397}; call(PY_59337, undefined, t129593, uint32_t(2)); }); double t_59406 = Jmax(0.7, (((0.1 + (0.22 * q2_59401)) * m3_59398) * 0.5));
(void)({ const Value t129596 = c2_59329; ({ const Value t129597[] = {Value((num(x_59404) - (l_59403 * m3_59398))), y_59405}; invoke(t129596, NM(166), SITE(88443), t129597, uint32_t(2)); }); });
(void)({ const Value t129598 = c2_59329; ({ const Value t129599[] = {x_59404, Value((num(y_59405) - t_59406)), add(x_59404, Value(((l_59403 * m3_59398) * 0.6))), y_59405}; invoke(t129598, NM(212), SITE(88444), t129599, uint32_t(4)); }); });
(void)({ const Value t129600 = c2_59329; ({ const Value t129601[] = {x_59404, add(y_59405, Value((t_59406 * 0.8))), Value((num(x_59404) - (l_59403 * m3_59398))), y_59405}; invoke(t129600, NM(212), SITE(88445), t129601, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129603 = ({ const Value t129602[] = {sand3_59392, Value((0.34 + (0.3 * num(get(here3_59335, NM(665), SITE(88446))))))}; call(css12_59332, undefined, t129602, uint32_t(2)); }); set(c2_59329, NM(25), t129603, SITE(88447)); t129603; });
(void)({ const Value t129604 = c2_59329; invoke(t129604, NM(161), SITE(88448), nullptr, uint32_t(0)); });
{ double i_59407 = 0.0;
for (; (i_59407 < 5.0); (i_59407 = (i_59407 + 1.0))) {
{
double G16_59408 = (50.0 + (35.0 * num(({ const Value t129606[] = {Value(43.0), Value(i_59407)}; call(G.hash_226, undefined, t129606, uint32_t(2)); })))); const Value t129610 = listOf(({ const Value t129607[] = {({ const Value t129608[] = {Value(42.0), Value(i_59407)}; call(G.hash_226, undefined, t129608, uint32_t(2)); }), Value(G16_59408), ({ Value t129609 = get(self, NM(77), SITE(88449)); add(t129609, get(self, NM(1192), SITE(88450))); })}; call(G.pass_1477, undefined, t129607, uint32_t(3)); })); Value d_59409 = element(t129610, 0.0); Value j_59410 = element(t129610, 1.0); double X_59411 = (num(d_59409) - (G16_59408 * 0.35)); Value z_59412 = add(z0_59393, Value((dz__59394 * num(({ const Value t129611[] = {Value(41.0), Value(i_59407), j_59410}; call(G.hash_226, undefined, t129611, uint32_t(3)); }))))); double m3_59413 = ({ Value t129612 = get(K_59327, NM(181), SITE(88451)); (num(t129612) / num(add(z_59412, get(K_59327, NM(285), SITE(88452))))); }); Value q2_59414 = ({ const Value t129613[] = {Value(44.0), Value(i_59407), j_59410}; call(G.hash_226, undefined, t129613, uint32_t(3)); });
(void)({ Value t129618 = ({ const Value t129614[] = {add(get(self, NM(77), SITE(88453)), Value(X_59411)), z_59412}; call(PX_59336, undefined, t129614, uint32_t(2)); }); Value t129619 = ({ const Value t129615[] = {({ Value t129616 = add(get(here3_59335, NM(40), SITE(88454)), Value(0.15)); add(t129616, Value((0.2 * num(q2_59414)))); }), z_59412}; call(PY_59337, undefined, t129615, uint32_t(2)); }); double t129620 = ((5.0 + (10.0 * num(q2_59414))) * m3_59413); double t129621 = ((0.3 + (0.4 * num(({ const Value t129617[] = {Value(45.0), Value(i_59407), j_59410}; call(G.hash_226, undefined, t129617, uint32_t(3)); })))) * m3_59413); f1760(c2_59329, t129618, t129619, Value(t129620), Value(t129621), sand3_59392, Value((0.42 * num(get(here3_59335, NM(665), SITE(88455)))))); });
}
} }
}
}
(void)({ const Value t129622 = self; ({ const Value t129623[] = {K_59327, R3_59328}; invoke(t129622, NM(2937), SITE(88456), t129623, uint32_t(2)); }); });
(void)({ const Value t129624 = self; ({ const Value t129625[] = {K_59327, R3_59328}; invoke(t129624, NM(252), SITE(88457), t129625, uint32_t(2)); }); });
return undefined;
}
// grit 50975
Value w9484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59936 = c[0]; 
const Value t130550 = K_59936; needObject(t130550); Value c2_59937 = get(t130550, NM(128), SITE(89227)); Value box10_59938 = get(t130550, NM(82), SITE(89228)); Value css12_59939 = get(t130550, NM(233), SITE(89229)); Value mixc16_59940 = get(t130550, NM(234), SITE(89230)); Value L3_59941 = get(t130550, NM(171), SITE(89231)); Value here3_59942 = get(t130550, NM(120), SITE(89232)); Value f3_59943 = get(t130550, NM(181), SITE(89233)); Value dz_59944 = get(t130550, NM(285), SITE(89234)); Value WHITE32_59945 = get(t130550, NM(1023), SITE(89235)); Value PX_59946 = get(t130550, NM(296), SITE(89236)); Value PY_59947 = get(t130550, NM(297), SITE(89237)); Value world_59948 = get(t130550, NM(119), SITE(89238)); Value time_59949 = get(t130550, NM(123), SITE(89239)); Value a2_59950 = get(here3_59942, NM(189), SITE(89240)); Value own8_59951 = ({ const Value t130551 = self; ({ const Value t130552[] = {({ const Value t130553 = get(get(K_59936, NM(121), SITE(89241)), NM(167), SITE(89242)); truthy(t130553) ? t130553 : Value(0.0); })}; invoke(t130551, NM(1125), SITE(89243), t130552, uint32_t(1)); }); }); Value speed_59952 = add(own8_59951, get(here3_59942, NM(273), SITE(89244))); Value expo_59953 = ({ const Value t130554[] = {Value((1.05 * num(({ const Value t130555 = get(self, NM(958), SITE(89245)); truthy(t130555) ? t130555 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_222, undefined, t130554, uint32_t(3)); }); double G16_59954 = 9.0; double big3_59955 = ({ double t130557 = std::sqrt((({ Value t130556 = get(box10_59938, NM(4), SITE(89246)); (num(t130556) * num(get(box10_59938, NM(182), SITE(89247)))); }) / 100000.0)); (t130557 * num(get(self, NM(895), SITE(89248)))); }); Value light4_59956 = ({ const Value t130558[] = {({ const Value t130559 = L3_59941; ({ const Value t130560[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130559, NM(267), SITE(89249), t130560, uint32_t(1)); }); }), WHITE32_59945, Value((0.3 * num(get(L3_59941, NM(263), SITE(89250)))))}; call(mixc16_59940, undefined, t130558, uint32_t(3)); }); Value deep4_59957 = ({ const Value t130561 = L3_59941; ({ const Value t130562[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130561, NM(267), SITE(89251), t130562, uint32_t(1)); }); });
for (Walk t130563(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130563.next();) { const Value t130564 = listOf(t130563.now()); Value e_59958 = element(t130564, 0.0); Value z_59959 = element(t130564, 1.0); Value n3_59960 = element(t130564, 2.0); Value w_59961 = element(t130564, 3.0); Value al_59962 = element(t130564, 4.0);
{
double m3_59963 = (num(f3_59943) / num(add(z_59959, dz_59944))); double W8_59964 = ((num(get(box10_59938, NM(4), SITE(89252))) / m3_59963) + G16_59954); double X02_59965 = (num(({ Value t130567 = get(K_59936, NM(77), SITE(89253)); add(t130567, Value((({ Value t130566 = get(box10_59938, NM(7), SITE(89254)); (num(t130566) - num(({ const Value t130565[] = {get(K_59936, NM(77), SITE(89255)), Value(1.0)}; call(PX_59946, undefined, t130565, uint32_t(2)); }))); }) / m3_59963))); })) - 3.0);
(void)({ const Value t130568 = c2_59937; invoke(t130568, NM(159), SITE(89256), nullptr, uint32_t(0)); });
{ double i_59966 = 0.0; double N8_59967 = Jround(((((num(n3_59960) * num(a2_59950)) * big3_59955) * W8_59964) / 40.0));
for (; (i_59966 < N8_59967); (i_59966 = (i_59966 + 1.0))) {
{
double k_59968 = (0.55 + (0.5 * num(({ const Value t130570[] = {Value(82.0), Value(i_59966), e_59958}; call(G.hash_226, undefined, t130570, uint32_t(3)); })))); const Value t130573 = listOf(({ const Value t130571[] = {({ const Value t130572[] = {Value(81.0), Value(i_59966), e_59958}; call(G.hash_226, undefined, t130572, uint32_t(3)); }), Value(W8_59964), Value(((num(get(self, NM(1192), SITE(89257))) * k_59968) + X02_59965))}; call(G.pass_1477, undefined, t130571, uint32_t(3)); })); Value d_59969 = element(t130573, 0.0); Value j_59970 = element(t130573, 1.0); Value X_59971 = add(Value(X02_59965), d_59969); double gust2_59972 = (0.5 + (0.5 * std::sin(({ double t130576 = ({ double t130575 = ({ double t130574 = (num(X_59971) * 0.21); (t130574 + (num(get(self, NM(1192), SITE(89258))) * 0.2)); }); (t130575 + (num(e_59958) * 2.0)); }); (t130576 + (std::sin((num(X_59971) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130577[] = {Value(84.0), Value(i_59966), e_59958}; call(G.hash_226, undefined, t130577, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59972))), 1)) {
continue;
}
double up6_59973 = ({ double t130580 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130578[] = {Value(83.0), Value(i_59966), e_59958, j_59970}; call(G.hash_226, undefined, t130578, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59972))); (t130580 + (0.05 * std::sin(({ double t130579 = (num(time_59949) * 9.0); (t130579 + i_59966); })))); }); Value x_59974 = ({ const Value t130581[] = {X_59971, z_59959}; call(PX_59946, undefined, t130581, uint32_t(2)); }); Value y_59975 = ({ const Value t130582[] = {add(({ const Value t130583 = world_59948; ({ const Value t130584[] = {X_59971}; invoke(t130583, NM(40), SITE(89259), t130584, uint32_t(1)); }); }), Value(up6_59973)), z_59959}; call(PY_59947, undefined, t130582, uint32_t(2)); });
(void)({ const Value t130585 = c2_59937; ({ const Value t130586[] = {x_59974, y_59975}; invoke(t130585, NM(166), SITE(89260), t130586, uint32_t(2)); }); });
(void)({ const Value t130587 = c2_59937; ({ const Value t130588[] = {add(x_59974, ({ const Value t130589[] = {Value(((num(add(own8_59951, Value((num(get(here3_59942, NM(273), SITE(89261))) * k_59968)))) * num(expo_59953)) * m3_59963)), Value((-34.0)), Value(34.0)}; call(G.clamp4_222, undefined, t130589, uint32_t(3)); })), Value((num(y_59975) - (0.02 * m3_59963)))}; invoke(t130587, NM(165), SITE(89262), t130588, uint32_t(2)); }); });
}
} }
(void)({ const Value t130592 = ({ const Value t130590[] = {(truthy(double(i32(num(e_59958)) & i32(1.0))) ? deep4_59957 : light4_59956), Value(({ double t130591 = (num(al_59962) * (0.4 + (0.6 * num(get(L3_59941, NM(263), SITE(89263)))))); (t130591 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59952)) * num(expo_59953)) * m3_59963))), 0.5))); }))}; call(css12_59939, undefined, t130590, uint32_t(2)); }); set(c2_59937, NM(158), t130592, SITE(89264)); t130592; });
(void)({ const Value t130593 = w_59961; set(c2_59937, NM(162), t130593, SITE(89265)); t130593; });
(void)({ const Value t130594 = c2_59937; invoke(t130594, NM(163), SITE(89266), nullptr, uint32_t(0)); });
}
}
{ double i_59976 = 0.0;
for (; (i_59976 < 9.0); (i_59976 = (i_59976 + 1.0))) {
{
double W8_59977 = (75.0 + (45.0 * num(({ const Value t130596[] = {Value(84.0), Value(i_59976)}; call(G.hash_226, undefined, t130596, uint32_t(2)); })))); const Value t130602 = listOf(({ const Value t130597[] = {({ const Value t130598[] = {Value(86.0), Value(i_59976)}; call(G.hash_226, undefined, t130598, uint32_t(2)); }), Value(W8_59977), ({ Value t130601 = get(self, NM(77), SITE(89267)); add(t130601, Value(({ Value t130600 = get(self, NM(1192), SITE(89268)); (num(t130600) * (0.7 + (0.3 * num(({ const Value t130599[] = {Value(87.0), Value(i_59976)}; call(G.hash_226, undefined, t130599, uint32_t(2)); }))))); }))); })}; call(G.pass_1477, undefined, t130597, uint32_t(3)); })); Value d_59978 = element(t130602, 0.0); Value j_59979 = element(t130602, 1.0); double X_59980 = (num(d_59978) - (W8_59977 * 0.4)); double z_59981 = (16.0 + (34.0 * num(({ const Value t130603[] = {Value(85.0), Value(i_59976), j_59979}; call(G.hash_226, undefined, t130603, uint32_t(3)); })))); double m3_59982 = (num(f3_59943) / num(add(Value(z_59981), dz_59944)));
(void)({ Value t130612 = ({ const Value t130604[] = {add(get(self, NM(77), SITE(89269)), Value(X_59980)), Value(z_59981)}; call(PX_59946, undefined, t130604, uint32_t(2)); }); Value t130613 = ({ const Value t130605[] = {({ Value t130609 = add(({ const Value t130606 = world_59948; ({ const Value t130607[] = {add(get(self, NM(77), SITE(89270)), Value(X_59980))}; invoke(t130606, NM(40), SITE(89271), t130607, uint32_t(1)); }); }), Value(0.35)); add(t130609, Value((0.5 * num(({ const Value t130608[] = {Value(88.0), Value(i_59976), j_59979}; call(G.hash_226, undefined, t130608, uint32_t(3)); }))))); }), Value(z_59981)}; call(PY_59947, undefined, t130605, uint32_t(2)); }); double t130614 = ((5.0 + (12.0 * num(({ const Value t130610[] = {Value(89.0), Value(i_59976), j_59979}; call(G.hash_226, undefined, t130610, uint32_t(3)); })))) * m3_59982); double t130615 = ((0.3 + (0.6 * num(({ const Value t130611[] = {Value(90.0), Value(i_59976), j_59979}; call(G.hash_226, undefined, t130611, uint32_t(3)); })))) * m3_59982); Value t130616 = (truthy(double(i32(i_59976) & i32(1.0))) ? light4_59956 : deep4_59957); f1760(c2_59937, t130612, t130613, Value(t130614), Value(t130615), t130616, Value((0.26 * num(a2_59950)))); });
}
} }
return undefined;
}
// w 51105
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130712 = c[0]; if (t130712.undef()) t130712 = Value(0.0); Value m3_60042 = t130712; 
return Value(Jmax(num(m3_60042), ({ double t130713 = (0.9 / num(get(self, NM(135), SITE(89346)))); (t130713 / std::sqrt(num(get(_Pen_60025->v, NM(108), SITE(89347))))); })));
}
// pegboard 51571
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value p_60251 = c[0]; Value t131213 = c[1]; if (t131213.undef()) t131213 = Value(object()); Value s2_60252 = t131213; 
(void)({ const Value t131214 = p_60251; ({ const Value t131215[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7021)}; invoke(t131214, NM(126), SITE(89634), t131215, uint32_t(5)); }); });
if (less(get(p_60251, NM(135), SITE(89635)), Value(40.0), 1)) {
{ double a2_60253 = 0.06;
for (; (a2_60253 < 1.24); (void)(a2_60253 = (a2_60253 + 0.08))) {
{ double b_60254 = 0.06;
for (; (b_60254 < 0.76); (void)(b_60254 = (b_60254 + 0.08))) {
(void)({ const Value t131218 = p_60251; ({ const Value t131219[] = {Value(a2_60253), Value(b_60254), Value(0.012), Value(0.012), TX(7022), Value(0.0)}; invoke(t131218, NM(126), SITE(89636), t131219, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t131220 = G.SPAN_1529; ({ const Value t131221[] = {Value(function(w9545, "", 2, {s2_60252, p_60251}, 2))}; invoke(t131220, NM(21), SITE(89637), t131221, uint32_t(1)); }); });
(void)({ const Value t131222 = p_60251; ({ const Value t131223[] = {TX(7023), TX(7024), TX(1636), Value(0.02)}; invoke(t131222, NM(217), SITE(89638), t131223, uint32_t(4)); }); });
(void)({ const Value t131224 = p_60251; ({ const Value t131225[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1499, Value(0.03)}; invoke(t131224, NM(183), SITE(89639), t131225, uint32_t(3)); }); });
(void)({ const Value t131226 = p_60251; ({ const Value t131227[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4072), Value(0.035)}; invoke(t131226, NM(183), SITE(89640), t131227, uint32_t(3)); }); });
(void)({ const Value t131228 = p_60251; ({ const Value t131229[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131228, NM(183), SITE(89641), t131229, uint32_t(3)); }); });
(void)({ const Value t131230 = p_60251; ({ const Value t131231[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3975), Value(0.035)}; invoke(t131230, NM(183), SITE(89642), t131231, uint32_t(3)); }); });
(void)({ const Value t131232 = p_60251; ({ const Value t131233[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131232, NM(183), SITE(89643), t131233, uint32_t(3)); }); });
(void)({ const Value t131234 = p_60251; ({ const Value t131235[] = {TX(7025), Value(0.0), G.BLACK5_1502, Value(0.02)}; invoke(t131234, NM(217), SITE(89644), t131235, uint32_t(4)); }); });
(void)({ const Value t131236 = p_60251; ({ const Value t131237[] = {TX(7026), Value(0.0), G.STEEL3_1497, Value(0.018)}; invoke(t131236, NM(217), SITE(89645), t131237, uint32_t(4)); }); });
return undefined;
}
// function 51725
Value w9561(const Call& c) { (void)c;   const Value p_60307 = c.fn->held_()[0]; const Value w_60310 = c.fn->held_()[1];  const Value t131463 = listOf(c[0]); Value t_60313 = element(t131463, 0.0); Value y_60314 = element(t131463, 1.0); Value z_60315 = element(t131463, 2.0); Value c2_60316 = element(t131463, 3.0); 
return ({ const Value t131464 = p_60307; ({ const Value t131465[] = {t_60313, Value((num(w_60310) / 2.0)), y_60314, z_60315, ({ const Value t131466 = c2_60316; truthy(t131466) ? t131466 : TX(7079); })}; invoke(t131464, NM(122), SITE(89775), t131465, uint32_t(5)); }); });
}
// one 54523
Value w9751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61055 = c[0]; Value X_61056 = c[1]; Value z_61057 = c[2]; Value base10_61058 = c[3]; Value k_61059 = c[4]; 
Value sd_61060 = get(get(self, NM(4), SITE(90777)), NM(106), SITE(90778)); Value R3_61061 = element(get(self, NM(372), SITE(90779)), kind3_61055);
if (truthy(get(R3_61061, NM(537), SITE(90780)))) {
return ({ const Value t132997 = R3_61061; ({ const Value t132998[] = {X_61056, z_61057, base10_61058, k_61059, sd_61060, get(self, NM(4), SITE(90781)), self}; invoke(t132997, NM(537), SITE(90782), t132998, uint32_t(7)); }); });
}
const Value t132999 = listOf(get(R3_61061, NM(78), SITE(90783))); Value a2_61062 = element(t132999, 0.0); Value M7_61063 = element(t132999, 1.0); double off3_61064 = Jmax(0.0, (num(z_61057) - 36.0)); double n3_61065 = ({ double t133004 = ({ double t133002 = (num(({ const Value t133000[] = {sd_61060, k_61059, Value((num(X_61056) / ((num(z_61057) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t133000, uint32_t(3)); })) * 0.62); (t133002 + (num(({ const Value t133001[] = {sd_61060, add(k_61059, Value(40.0)), Value((num(X_61056) / ((num(z_61057) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t133001, uint32_t(3)); })) * 0.25)); }); (t133004 + (num(({ const Value t133003[] = {sd_61060, add(k_61059, Value(80.0)), Value((num(X_61056) / ((num(z_61057) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t133003, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61061, NM(417), SITE(90784)))) {
{
Value side7_61067 = ({ const Value t133005[] = {sd_61060, Value(610.0), Value((num(X_61056) / 2300.0))}; call(G.noise_227, undefined, t133005, uint32_t(3)); }); Value near13_61068 = add(add(base10_61058, Value((Jmin(off3_61064, 700.0) * (less(side7_61067, Value(0.0), 1) ? (0.22 * num(side7_61067)) : (0.75 * num(side7_61067)))))), Value(((off3_61064 * 0.05) * n3_61065))); double r_61069 = (1.0 - std::fabs(num(({ const Value t133006[] = {sd_61060, k_61059, Value((num(X_61056) / ((num(z_61057) * 0.33) + 2300.0)))}; call(G.noise_227, undefined, t133006, uint32_t(3)); })))); double r22_61070 = (1.0 - std::fabs(num(({ const Value t133007[] = {sd_61060, add(k_61059, Value(40.0)), Value((num(X_61056) / ((num(z_61057) * 0.12) + 640.0)))}; call(G.noise_227, undefined, t133007, uint32_t(3)); })))); double r32_61071 = (1.0 - std::fabs(num(({ const Value t133008[] = {sd_61060, add(k_61059, Value(60.0)), Value((num(X_61056) / ((num(z_61057) * 0.036) + 150.0)))}; call(G.noise_227, undefined, t133008, uint32_t(3)); })))); double peaks2_61072 = ((((1380.0 + ((1250.0 * r_61069) * r_61069)) + ((520.0 * r22_61070) * r22_61070)) + ((170.0 * r32_61071) * r32_61071)) + (120.0 * n3_61065));
return ({ const Value t133009[] = {near13_61068, Value((Jmax(peaks2_61072, 700.0) + (less(z_61057, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t133010[] = {Value(std::log(num(z_61057))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_225, undefined, t133010, uint32_t(3)); })}; call(G.mix3_223, undefined, t133009, uint32_t(3)); });
}
}
double rise_61066 = (num(M7_61063) * (1.0 - std::exp((((-num(a2_61062)) * Jmax(4.0, off3_61064)) / num(M7_61063)))));
if (truthy(get(R3_61061, NM(478), SITE(90785)))) {
{
double q2_61073 = (1.0 - std::fabs(num(({ const Value t133011[] = {sd_61060, k_61059, Value((num(X_61056) / ((num(z_61057) * 0.5) + 600.0)))}; call(G.noise_227, undefined, t133011, uint32_t(3)); }))));
return Value(({ double t133023 = ({ Value t133014 = add(base10_61058, Value(({ double t133013 = (rise_61066 * ((1.5 * num(({ const Value t133012[] = {Value(q2_61073), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t133012, uint32_t(3)); }))) + (0.12 * n3_61065))); (t133013 * (less(z_61057, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t133014) - ((off3_61064 * 0.0016) * (less(z_61057, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t133023 + ((less(z_61057, Value(1500.0), 1) && less(z_61057, Value(20000.0), 0)) ? ({ double t133022 = ({ double t133016 = (90.0 + (190.0 * num(({ const Value t133015[] = {k_61059, Value(3.0)}; call(G.hash_226, undefined, t133015, uint32_t(2)); })))); (t133016 * (less(z_61057, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t133022 * ({ double t133021 = (0.72 * num(({ const Value t133017[] = {({ const Value t133018[] = {sd_61060, add(k_61059, Value(300.0)), Value((num(X_61056) / ((num(z_61057) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133018, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_225, undefined, t133017, uint32_t(3)); }))); (t133021 + (0.28 * num(({ const Value t133019[] = {({ const Value t133020[] = {sd_61060, add(k_61059, Value(300.0)), Value((num(X_61056) / ((num(z_61057) * 0.16) + 500.0)))}; call(G.noise_227, undefined, t133020, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t133019, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t133024 = add(base10_61058, Value((rise_61066 * ((n3_61065 * 0.85) + 0.28)))); (num(t133024) - (num(z_61057) * 0.0006)); }));
}
// function 54864
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61327 = c[0]; 
return ({ const Value t133477[] = {s2_61327, Value((0.29 + (0.09 * num(({ const Value t133478[] = {s2_61327, Value(9.0)}; call(G.hash_226, undefined, t133478, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1713, undefined, t133477, uint32_t(3)); });
}
// scree 59383
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_61510 = c[0]; Value P14_61511 = c[1]; Value w_61512 = c[2]; Value h4_61513 = c[3]; Value s2_61514 = c[4]; Value t133874 = c[5]; if (t133874.undef()) t133874 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61515 = t133874; 
Value l_61516 = listed({listed({Value((((-num(w_61512)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61512)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61512))), Value((-8.0))})});
{ double e_61517 = 0.0;
for (; (e_61517 <= 16.0); (e_61517 = (e_61517 + 1.0))) {
{
double u_61518 = (e_61517 / 16.0);
(void)({ const Value t133876 = l_61516; ({ const Value t133877[] = {listed({Value(({ double t133878 = (-num(w_61512)); (t133878 + ((2.0 * num(w_61512)) * u_61518)); })), Value(({ double t133880 = (num(h4_61513) * Jpow(std::sin((M_PI * u_61518)), 0.7)); (t133880 * (0.7 + (0.5 * num(({ const Value t133879[] = {s2_61514, Value((70.0 + e_61517))}; call(G.hash_226, undefined, t133879, uint32_t(2)); }))))); }))})}; invoke(t133876, NM(2), SITE(91261), t133877, uint32_t(1)); }); });
}
} }
(void)({ const Value t133881 = l_61516; ({ const Value t133882[] = {listed({w_61512, Value((-8.0))}), listed({add(w_61512, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61512) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133881, NM(2), SITE(91262), t133882, uint32_t(3)); }); });
(void)({ const Value t133883 = P14_61511; ({ const Value t133884[] = {l_61516, ({ const Value t133885 = K_61510; ({ const Value t133886[] = {col_61515, Value(0.7)}; invoke(t133885, NM(281), SITE(91263), t133886, uint32_t(2)); }); }), Value(false)}; invoke(t133883, NM(245), SITE(91264), t133884, uint32_t(3)); }); });
return undefined;
}
// watercastle 59534
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_61582 = c[0]; Value i_61583 = c[1]; Value T4_61584 = c[2]; 
Value R3_61585 = ({ const Value t134143[] = {K_61582}; call(G.river3_1763, undefined, t134143, uint32_t(1)); });
if (!truthy(R3_61585)) {
return undefined;
}
Value B12_61586 = ({ const Value t134144[] = {get(K_61582, NM(119), SITE(91414)), get(i_61583, NM(77), SITE(91415))}; call(G.far2_477, undefined, t134144, uint32_t(2)); }); Value z_61587 = ({ const Value t134145[] = {Value((150.0 + (230.0 * num(({ const Value t134146 = T4_61584; ({ const Value t134147[] = {Value(6.0)}; invoke(t134146, NM(126), SITE(91416), t134147, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61586) - 60.0)))}; call(G.clamp4_222, undefined, t134145, uint32_t(3)); });
if ((less(B12_61586, Value(200.0), 0) || ({ Value t134150 = ({ const Value t134148 = get(K_61582, NM(78), SITE(91417)); ({ const Value t134149[] = {get(i_61583, NM(77), SITE(91418)), z_61587}; invoke(t134148, NM(53), SITE(91419), t134149, uint32_t(2)); }); }); less(t134150, Value((num(get(R3_61585, NM(422), SITE(91420))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61588 = ({ Value t134151 = get(K_61582, NM(181), SITE(91421)); (num(t134151) / num(add(z_61587, get(K_61582, NM(285), SITE(91422))))); }); Value P14_61589 = ({ Value t134159 = ({ Obj* t134152 = object(4); copyInto(t134152, T4_61584); t134152->put(NM(83), ({ const Value t134153 = K_61582; ({ const Value t134154[] = {get(i_61583, NM(77), SITE(91423)), z_61587}; invoke(t134153, NM(296), SITE(91424), t134154, uint32_t(2)); }); })); t134152->put(NM(8), ({ const Value t134155 = K_61582; ({ const Value t134156[] = {get(R3_61585, NM(422), SITE(91425)), z_61587}; invoke(t134155, NM(297), SITE(91426), t134156, uint32_t(2)); }); })); t134152->put(NM(235), Value(m3_61588)); Value{t134152}; }); f126(K_61582, t134159, made(SHAPE(183), {Value((less(({ const Value t134157 = T4_61584; ({ const Value t134158[] = {Value(1.0)}; invoke(t134157, NM(126), SITE(91427), t134158, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61590 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61591 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134160 = P14_61589; ({ const Value t134161[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134160, NM(245), SITE(91428), t134161, uint32_t(2)); }); });
(void)({ const Value t134162 = P14_61589; ({ const Value t134163[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61590}; invoke(t134162, NM(82), SITE(91429), t134163, uint32_t(5)); }); });
(void)({ const Value t134164 = P14_61589; ({ const Value t134165[] = {listed({({ const Value t134166 = global(NM(154), SITE(91430)); ({ const Value t134167[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9829, "", 2, {}, 2))}; invoke(t134166, NM(100), SITE(91431), t134167, uint32_t(2)); }); })}), s2_61590, Value(Jmax(1.0, (0.7 * m3_61588)))}; invoke(t134164, NM(246), SITE(91432), t134165, uint32_t(3)); }); });
(void)({ const Value t134168 = P14_61589; ({ const Value t134169[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61583, NM(106), SITE(91433)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134168, NM(254), SITE(91434), t134169, uint32_t(10)); }); });
(void)({ const Value t134170 = P14_61589; ({ const Value t134171[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61583, NM(106), SITE(91435)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134170, NM(254), SITE(91436), t134171, uint32_t(10)); }); });
(void)({ const Value t134172 = P14_61589; ({ const Value t134173[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61583, NM(106), SITE(91437)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134172, NM(254), SITE(91438), t134173, uint32_t(10)); }); });
for (Walk t134174(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134174.next();) { const Value t134175 = listOf(t134174.now()); Value a2_61594 = element(t134175, 0.0); Value w_61595 = element(t134175, 1.0); Value h4_61596 = element(t134175, 2.0);
{
(void)({ const Value t134176 = P14_61589; ({ const Value t134177[] = {a2_61594, Value(1.0), w_61595, h4_61596, s2_61590}; invoke(t134176, NM(255), SITE(91439), t134177, uint32_t(5)); }); });
(void)({ const Value t134178 = P14_61589; ({ const Value t134179[] = {listed({listed({Value((num(a2_61594) - 1.0)), add(h4_61596, Value(1.0))}), listed({add(a2_61594, Value((num(w_61595) / 2.0))), add(h4_61596, Value(9.0))}), listed({add(add(a2_61594, w_61595), Value(1.0)), add(h4_61596, Value(1.0))})}), ({ const Value t134180 = P14_61589; ({ const Value t134181[] = {tile_61591}; invoke(t134180, NM(249), SITE(91440), t134181, uint32_t(1)); }); })}; invoke(t134178, NM(245), SITE(91441), t134179, uint32_t(2)); }); });
}
}
(void)({ const Value t134182 = P14_61589; ({ const Value t134183[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61590}; invoke(t134182, NM(82), SITE(91442), t134183, uint32_t(5)); }); });
(void)({ const Value t134184 = P14_61589; ({ const Value t134185[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134186 = P14_61589; ({ const Value t134187[] = {tile_61591}; invoke(t134186, NM(249), SITE(91443), t134187, uint32_t(1)); }); })}; invoke(t134184, NM(245), SITE(91444), t134185, uint32_t(2)); }); });
(void)({ const Value t134188 = P14_61589; ({ const Value t134189[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61590, tile_61591, Value(2.0), Value(0.6)}; invoke(t134188, NM(151), SITE(91445), t134189, uint32_t(9)); }); });
(void)({ const Value t134190 = P14_61589; ({ const Value t134191[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61590, tile_61591, Value(1.0), Value(0.6)}; invoke(t134190, NM(151), SITE(91446), t134191, uint32_t(9)); }); });
for (Walk t134192(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134192.next();) { const Value t134193 = listOf(t134192.now()); Value a2_61597 = element(t134193, 0.0); Value b_61598 = element(t134193, 1.0);
(void)({ const Value t134194 = P14_61589; ({ const Value t134195[] = {a2_61597, b_61598, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61583, NM(106), SITE(91447)), a2_61597), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134194, NM(254), SITE(91448), t134195, uint32_t(10)); }); });
}
(void)({ const Value t134196 = P14_61589; ({ const Value t134197[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61583, NM(106), SITE(91449)), Value(2.0))}; invoke(t134196, NM(254), SITE(91450), t134197, uint32_t(9)); }); });
(void)({ const Value t134198 = P14_61589; ({ const Value t134199[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61588)))}; invoke(t134198, NM(246), SITE(91451), t134199, uint32_t(3)); }); });
(void)({ const Value t134200 = P14_61589; ({ const Value t134201[] = {({ const Value t134202 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134203[] = {Value(function(w9830, "", 1, {}, 2))}; invoke(t134202, NM(16), SITE(91452), t134203, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61588)))}; invoke(t134200, NM(246), SITE(91453), t134201, uint32_t(3)); }); });
(void)({ const Value t134204 = P14_61589; ({ const Value t134205[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134204, NM(245), SITE(91454), t134205, uint32_t(2)); }); });
(void)({ const Value t134206 = P14_61589; ({ const Value t134207[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134206, NM(252), SITE(91455), t134207, uint32_t(3)); }); });
(void)({ const Value t134208 = P14_61589; ({ const Value t134209[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61589, NM(239), SITE(91456)), Value(0.9)}; invoke(t134208, NM(246), SITE(91457), t134209, uint32_t(3)); }); });
(void)({ const Value t134210 = P14_61589; ({ const Value t134211[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134210, NM(245), SITE(91458), t134211, uint32_t(3)); }); });
(void)({ const Value t134212[] = {K_61582, P14_61589, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_405, undefined, t134212, uint32_t(5)); });
return undefined;
}
// X 60380
Value f9911(double u_62121, Value i_62111, double d_62113) { 
return add(get(i_62111, NM(77), SITE(92410)), Value((d_62113 * (((30.0 * std::sin((u_62121 * 13.0))) * (1.0 - (0.3 * u_62121))) + (26.0 * u_62121)))));
}
// function 60871
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     const Value t136270 = listOf(c[0]); Value k_62425 = element(t136270, 0.0); Value f3_62426 = element(t136270, 1.0); 
return listed({k_62425, (truthy(({ const Value t136272 = G.FLOAT_1837; ({ const Value t136273[] = {k_62425}; invoke(t136272, NM(277), SITE(92751), t136273, uint32_t(1)); }); })) ? f3_62426 : ({ const Value t136271[] = {f3_62426}; call(G.ashore_1838, undefined, t136271, uint32_t(1)); }))});
}
// species 61698
Value w10067(const Call& c) { (void)c;     Value r_62794 = c[0]; Value d_62795 = c[1]; Value H6_62796 = c[2]; 
return (less(r_62794, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62794, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62794, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// only2 64739
Value w10333(const Call& c) { (void)c;     Value l_64086 = c[0]; Value k_64087 = restArgs(c, 1); 
return ({ const Value t140269 = l_64086; ({ const Value t140270[] = {Value(function(w10334, "", 1, {k_64087}, 2))}; invoke(t140269, NM(52), SITE(95237), t140270, uint32_t(1)); }); });
}
// night2 65486
Value w10362(const Call& c) { (void)c;     Value e_64154 = c[0]; 
return Value(less(get(e_64154, NM(203), SITE(95251)), Value(0.75), 1));
}
// umbrella3 67238
Value w10539(const Call& c) { (void)c;     Value P14_65215 = c[0]; Value a2_65216 = c[1]; Value h4_65217 = c[2]; Value w_65218 = c[3]; Value q2_65219 = c[4]; 
(void)({ const Value t143167 = P14_65215; ({ const Value t143168[] = {listed({listed({listed({a2_65216, Value(0.0)}), listed({a2_65216, h4_65217})})}), get(P14_65215, NM(239), SITE(96970)), Value(1.0)}; invoke(t143167, NM(246), SITE(96971), t143168, uint32_t(3)); }); });
(void)({ const Value t143169 = P14_65215; ({ const Value t143170[] = {listed({listed({Value((num(a2_65216) - num(w_65218))), Value((num(h4_65217) - 0.5))}), listed({Value((num(a2_65216) - (num(w_65218) * 0.5))), Value((num(h4_65217) - 0.05))}), listed({a2_65216, add(h4_65217, Value(0.15))}), listed({add(a2_65216, Value((num(w_65218) * 0.5))), Value((num(h4_65217) - 0.05))}), listed({add(a2_65216, w_65218), Value((num(h4_65217) - 0.5))})}), q2_65219}; invoke(t143169, NM(245), SITE(96972), t143170, uint32_t(2)); }); });
return undefined;
}
// dogwalk 67689
Value w10590(const Call& c) { (void)c;     Value K_65498 = c[0]; Value q2_65499 = c[1]; Value T4_65500 = c[2]; 
if (less(get(get(K_65498, NM(120), SITE(97398)), NM(103), SITE(97399)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143814 = K_65498; ({ const Value t143815[] = {q2_65499, Value(26.0), Value(1.2), ({ Obj* t143816 = object(2); copyInto(t143816, ({ const Value t143817 = K_65498; ({ const Value t143818[] = {get(q2_65499, NM(110), SITE(97400))}; invoke(t143817, NM(353), SITE(97401), t143818, uint32_t(1)); }); })); t143816->put(NM(143), Value(1.0)); Value{t143816}; }), TX(513), (less(({ const Value t143821 = T4_65500; ({ const Value t143822[] = {Value(2.0)}; invoke(t143821, NM(126), SITE(97404), t143822, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143819 = K_65498; ({ const Value t143820[] = {add(get(q2_65499, NM(110), SITE(97402)), Value(9.0))}; invoke(t143819, NM(353), SITE(97403), t143820, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143814, NM(1478), SITE(97405), t143815, uint32_t(6)); }); });
return undefined;
}
// sleddogs 67897
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65619 = c[0]; Value q2_65620 = c[1]; Value T4_65621 = c[2]; 
Value g_65622 = ({ const Value t144153[] = {K_65619, Value(160.0), Value(4.6), Value((num(({ const Value t144154 = T4_65621; ({ const Value t144155[] = {Value(1.0)}; invoke(t144154, NM(126), SITE(97603), t144155, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144153, uint32_t(4)); }); Value d_65623 = ({ const Value t144156 = get(g_65622, NM(114), SITE(97604)); truthy(t144156) ? t144156 : Value(1.0); }); Value X_65624 = ({ Value t144157 = get(q2_65620, NM(77), SITE(97605)); add(t144157, get(g_65622, NM(7), SITE(97606))); }); const Value t144160 = listOf(({ const Value t144158 = T4_65621; ({ const Value t144159[] = {X_65624}; invoke(t144158, NM(53), SITE(97607), t144159, uint32_t(1)); }); })); Value x_65625 = element(t144160, 0.0); Value y_65626 = element(t144160, 1.0); Value P14_65627 = ({ Value t144162 = ({ Obj* t144161 = object(3); copyInto(t144161, T4_65621); t144161->put(NM(7), x_65625); t144161->put(NM(8), y_65626); Value{t144161}; }); f126(K_65619, t144162, made(SHAPE(183), {d_65623})); });
{ double e_65628 = 0.0;
for (; (e_65628 < 8.0); (e_65628 = (e_65628 + 1.0))) {
(void)({ const Value t144164 = K_65619; ({ const Value t144165[] = {TX(513), add(X_65624, Value((num(d_65623) * ({ double t144166 = (3.4 + (double(i32(e_65628) >> (u32(1.0) & 31)) * 1.6)); (t144166 + (double(i32(e_65628) & i32(1.0)) * 0.3)); })))), ({ Value t144167 = get(q2_65620, NM(108), SITE(97608)); add(t144167, Value((double(i32(e_65628) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65623, Value(({ double t144168 = (num(get(K_65619, NM(123), SITE(97609))) * 9.0); (t144168 + e_65628); })), ({ Value t144169 = listed({TX(7830), TX(7831), TX(7832), TX(773)}); element(t144169, Jmod(e_65628, 4.0)); }), TX(7833)})}; invoke(t144164, NM(946), SITE(97610), t144165, uint32_t(4)); }); });
} }
(void)({ const Value t144170 = P14_65627; ({ const Value t144171[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65627, NM(239), SITE(97611)), Value(0.8)}; invoke(t144170, NM(246), SITE(97612), t144171, uint32_t(3)); }); });
(void)({ const Value t144172 = P14_65627; ({ const Value t144173[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144172, NM(246), SITE(97613), t144173, uint32_t(3)); }); });
(void)({ const Value t144174 = P14_65627; ({ const Value t144175[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144174, NM(82), SITE(97614), t144175, uint32_t(5)); }); });
(void)({ const Value t144176 = K_65619; ({ const Value t144177[] = {Value((num(X_65624) - (1.5 * num(d_65623)))), get(q2_65620, NM(108), SITE(97615)), ({ Obj* t144178 = object(4); copyInto(t144178, ({ const Value t144179 = K_65619; ({ const Value t144180[] = {get(q2_65620, NM(110), SITE(97616))}; invoke(t144179, NM(353), SITE(97617), t144180, uint32_t(1)); }); })); t144178->put(NM(114), d_65623); t144178->put(NM(143), Value(3.0)); t144178->put(NM(130), TX(7834)); Value{t144178}; })}; invoke(t144176, NM(125), SITE(97618), t144177, uint32_t(3)); }); });
return undefined;
}
// basesign 68002
Value w10627(const Call& c) { (void)c;     Value K_65688 = c[0]; Value q2_65689 = c[1]; Value T4_65690 = c[2]; 
Value P14_65691 = f126(K_65688, T4_65690, undefined); double w_65692 = Jmod(std::fabs(num(get(q2_65689, NM(110), SITE(97677)))), 3.0);
if ((w_65692 == 2.0)) {
{
(void)({ const Value t144302 = P14_65691; ({ const Value t144303[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65691, NM(239), SITE(97678)), Value(1.4)}; invoke(t144302, NM(246), SITE(97679), t144303, uint32_t(3)); }); });
(void)({ const Value t144304 = P14_65691; ({ const Value t144305[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144304, NM(82), SITE(97680), t144305, uint32_t(5)); }); });
(void)({ const Value t144306 = P14_65691; ({ const Value t144307[] = {TX(7847), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144306, NM(37), SITE(97681), t144307, uint32_t(4)); }); });
(void)({ const Value t144308 = P14_65691; ({ const Value t144309[] = {TX(7848), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144308, NM(37), SITE(97682), t144309, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144310 = P14_65691; ({ const Value t144311[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65691, NM(239), SITE(97683)), Value(1.3)}; invoke(t144310, NM(246), SITE(97684), t144311, uint32_t(3)); }); });
(void)({ const Value t144312 = P14_65691; ({ const Value t144313[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144312, NM(82), SITE(97685), t144313, uint32_t(5)); }); });
(void)({ const Value t144314 = P14_65691; ({ const Value t144315[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65692) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144314, NM(82), SITE(97686), t144315, uint32_t(5)); }); });
(void)({ const Value t144316 = P14_65691; ({ const Value t144317[] = {(truthy(w_65692) ? TX(7849) : TX(7850)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144316, NM(37), SITE(97687), t144317, uint32_t(4)); }); });
(void)({ const Value t144318 = P14_65691; ({ const Value t144319[] = {(truthy(w_65692) ? TX(7851) : TX(7852)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144318, NM(37), SITE(97688), t144319, uint32_t(5)); }); });
(void)({ const Value t144320 = P14_65691; ({ const Value t144321[] = {(truthy(w_65692) ? TX(7853) : TX(7854)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144320, NM(37), SITE(97689), t144321, uint32_t(5)); }); });
return undefined;
}
// convoy 68055
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value q2_65717 = c[1]; Value T4_65718 = c[2]; 
Value g_65719 = ({ const Value t144373[] = {K_65716, Value(360.0), Value(11.0), ({ const Value t144374 = T4_65718; ({ const Value t144375[] = {Value(1.0)}; invoke(t144374, NM(126), SITE(97715), t144375, uint32_t(1)); }); }), Value((less(({ const Value t144376 = T4_65718; ({ const Value t144377[] = {Value(2.0)}; invoke(t144376, NM(126), SITE(97716), t144377, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t144373, uint32_t(5)); }); double d_65720 = (less(({ const Value t144378 = T4_65718; ({ const Value t144379[] = {Value(2.0)}; invoke(t144378, NM(126), SITE(97717), t144379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65721 = 0.0;
for (; (e_65721 < 4.0); (e_65721 = (e_65721 + 1.0))) {
(void)({ const Value t144381 = K_65716; ({ const Value t144382[] = {made(SHAPE(394), {(truthy(Jmod(e_65721, 3.0)) ? TX(7857) : TX(1284)), Value(({ Value t144383 = add(get(q2_65717, NM(77), SITE(97718)), g_65719); (num(t144383) - ((d_65720 * e_65721) * 22.0)); })), Value(d_65720), Value(11.0), Value((truthy(Jmod(e_65721, 3.0)) ? 7.0 : 5.4)), TX(7858), Value((num(g_65719) * d_65720))}), get(q2_65717, NM(108), SITE(97719)), Value(function(w10634, "", 1, {K_65716, q2_65717}, 2))}; invoke(t144381, NM(1476), SITE(97720), t144382, uint32_t(3)); }); });
} }
if (less(get(get(K_65716, NM(120), SITE(97721)), NM(488), SITE(97722)), Value(0.3), 0)) {
(void)({ const Value t144384 = K_65716; ({ const Value t144385[] = {Value((num(add(get(q2_65717, NM(77), SITE(97723)), g_65719)) - (d_65720 * 70.0))), Value(function(w10635, "", 1, {K_65716, q2_65717}, 2)), get(q2_65717, NM(108), SITE(97724)), Value(d_65720), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144384, NM(665), SITE(97725), t144385, uint32_t(9)); }); });
}
return undefined;
}
// some 70215
Value w10836(const Call& c) { (void)c;     Value T4_66778 = c[0]; Value n3_66779 = c[1]; Value a2_66780 = c[2]; Value b_66781 = c[3]; 
return Value(double(i32(num(add(a2_66780, Value(({ Value t146708 = ({ const Value t146706 = T4_66778; ({ const Value t146707[] = {n3_66779}; invoke(t146706, NM(126), SITE(99020), t146707, uint32_t(1)); }); }); (num(t146708) * ((num(b_66781) - num(a2_66780)) + 0.99)); }))))) | i32(0.0)));
}
// angler 70740
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_67210 = c[0]; Value q2_67211 = c[1]; Value T4_67212 = c[2]; 
Value P14_67213 = ({ const Value t147822[] = {K_67210, q2_67211, T4_67212}; call(G.straight2_2161, undefined, t147822, uint32_t(3)); });
(void)({ const Value t147823[] = {K_67210, q2_67211, made(SHAPE(1738), {TX(1284), Value((num(get(q2_67211, NM(77), SITE(99716))) - 5.0)), Value(5.4), TX(7778)})}; call(G.van_2175, undefined, t147823, uint32_t(3)); });
{ double j_67214 = 0.0;
for (; (j_67214 < 2.0); (j_67214 = (j_67214 + 1.0))) {
{
(void)({ const Value t147825 = K_67210; ({ const Value t147826[] = {({ Value t147827 = get(q2_67211, NM(77), SITE(99717)); add(t147827, Value((j_67214 * 2.4))); }), get(q2_67211, NM(108), SITE(99718)), ({ Obj* t147828 = object(3); copyInto(t147828, ({ const Value t147829 = K_67210; ({ const Value t147830[] = {({ Value t147831 = get(q2_67211, NM(110), SITE(99719)); add(t147831, Value(j_67214)); })}; invoke(t147829, NM(353), SITE(99720), t147830, uint32_t(1)); }); })); t147828->put(NM(143), Value(1.0)); t147828->put(NM(113), TX(657)); Value{t147828}; })}; invoke(t147825, NM(125), SITE(99721), t147826, uint32_t(3)); }); });
(void)({ const Value t147832 = P14_67213; ({ const Value t147833[] = {listed({listed({listed({Value(((j_67214 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67214 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67214)))}), listed({Value(((j_67214 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67214)))})})}), get(T4_67212, NM(239), SITE(99722)), Value(1.0)}; invoke(t147832, NM(246), SITE(99723), t147833, uint32_t(3)); }); });
}
} }
(void)({ const Value t147834 = P14_67213; ({ const Value t147835[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147836 = T4_67212; ({ const Value t147837[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147836, NM(161), SITE(99724), t147837, uint32_t(1)); }); })}; invoke(t147834, NM(82), SITE(99725), t147835, uint32_t(5)); }); });
return undefined;
}
// inside6 70858
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67265 = c[0]; Value s2_67266 = c[1]; 
return ({ const Value t147939 = get(K_67265, NM(171), SITE(99787)); ({ const Value t147940[] = {({ const Value t147941[] = {s2_67266, Value(773.0)}; call(G.hash_226, undefined, t147941, uint32_t(2)); }), ({ const Value t147942[] = {s2_67266, Value(774.0)}; call(G.hash_226, undefined, t147942, uint32_t(2)); })}; invoke(t147939, NM(269), SITE(99788), t147940, uint32_t(2)); }); });
}
// function 71295
Value w10997(const Call& c) { (void)c;   const Value P14_67574 = c.fn->held_()[0]; const Value wood4_67569 = c.fn->held_()[1]; const Value T4_67568 = c.fn->held_()[2]; Box* e_67573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148921 = P14_67574; ({ const Value t148922[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67569}; invoke(t148921, NM(82), SITE(100497), t148922, uint32_t(5)); }); });
{ double q2_67579 = 0.0;
for (; (q2_67579 < 6.0); (q2_67579 = (q2_67579 + 1.0))) {
{
Value c2_67580 = ({ const Value t148924 = T4_67568; ({ const Value t148925[] = {({ Value t148927 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148927, Jmod(num(({ double t148926 = q2_67579; add(Value(t148926), e_67573->v); })), 6.0)); })}; invoke(t148924, NM(240), SITE(100498), t148925, uint32_t(1)); }); });
(void)({ const Value t148928 = P14_67574; ({ const Value t148929[] = {listed({listed({Value(((-1.8) + (q2_67579 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67579 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67579 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67579 * 0.62))), Value(0.72)})}), c2_67580, Value(less(get(P14_67574, NM(235), SITE(100499)), Value(7.0), 1))}; invoke(t148928, NM(245), SITE(100500), t148929, uint32_t(3)); }); });
}
} }
return undefined;
}
// squid 74285
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68829 = c[0]; Value i_68830 = c[1]; Value T4_68831 = c[2]; 
const Value t152426 = K_68829; needObject(t152426); Value c2_68832 = get(t152426, NM(128), SITE(102664)); Value css12_68833 = get(t152426, NM(233), SITE(102665)); Value L3_68834 = get(t152426, NM(171), SITE(102666)); const Value t152427 = T4_68831; needObject(t152427); Value r_68835 = get(t152427, NM(126), SITE(102667)); Value y_68836 = ({ const Value t152428 = K_68829; ({ const Value t152429[] = {Value(0.0), get(i_68830, NM(108), SITE(102668))}; invoke(t152428, NM(297), SITE(102669), t152429, uint32_t(2)); }); }); double n3_68837 = 6.0;
{ double j_68838 = 0.0;
for (; (j_68838 < n3_68837); (j_68838 = (j_68838 + 1.0))) {
{
Value x_68839 = ({ Value t152434 = get(T4_68831, NM(83), SITE(102670)); add(t152434, Value(({ double t152433 = ({ double t152432 = ((j_68838 - (n3_68837 / 2.0)) * 240.0); (t152432 + (160.0 * num(({ const Value t152431[] = {Value(j_68838)}; call(r_68835, undefined, t152431, uint32_t(1)); })))); }); (t152433 * num(get(T4_68831, NM(235), SITE(102671)))); }))); });
if (less(get(L3_68834, NM(203), SITE(102672)), Value(0.9), 0)) {
{
(void)({ const Value t152437 = ({ const Value t152435 = T4_68831; ({ const Value t152436[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152435, NM(240), SITE(102673), t152436, uint32_t(1)); }); }); set(c2_68832, NM(25), t152437, SITE(102674)); t152437; });
(void)({ const Value t152438 = c2_68832; ({ const Value t152439[] = {Value((num(x_68839) - 2.4)), Value((num(y_68836) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152438, NM(44), SITE(102675), t152439, uint32_t(4)); }); });
(void)({ const Value t152440 = c2_68832; ({ const Value t152441[] = {Value((num(x_68839) - 1.0)), Value((num(y_68836) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152440, NM(44), SITE(102676), t152441, uint32_t(4)); }); });
}
}
if (less(get(L3_68834, NM(203), SITE(102677)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152442[] = {K_68829, x_68839, Value((num(y_68836) - 2.0)), Value(30.0), (less(({ const Value t152443[] = {Value((10.0 + j_68838))}; call(r_68835, undefined, t152443, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68834, NM(203), SITE(102678)))))}; call(G.glow2_2242, undefined, t152442, uint32_t(6)); });
(void)({ const Value t152445 = ({ const Value t152444[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68834, NM(203), SITE(102679))}; call(css12_68833, undefined, t152444, uint32_t(2)); }); set(c2_68832, NM(25), t152445, SITE(102680)); t152445; });
(void)({ const Value t152446 = c2_68832; ({ const Value t152447[] = {Value((num(x_68839) - 1.8)), Value((num(y_68836) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152446, NM(44), SITE(102681), t152447, uint32_t(4)); }); });
(void)({ const Value t152449 = ({ const Value t152448[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68834, NM(203), SITE(102682)))))}; call(css12_68833, undefined, t152448, uint32_t(2)); }); set(c2_68832, NM(25), t152449, SITE(102683)); t152449; });
(void)({ const Value t152450 = c2_68832; ({ const Value t152451[] = {Value((num(x_68839) - 0.8)), add(y_68836, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152450, NM(44), SITE(102684), t152451, uint32_t(4)); }); });
}
} }
return undefined;
}
// kmstone 74623
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69064 = c[0]; Value q2_69065 = c[1]; Value T4_69066 = c[2]; 
const Value t153198 = T4_69066; needObject(t153198); Value m3_69067 = get(t153198, NM(235), SITE(103164)); Value P14_69068 = ({ const Value t153199[] = {K_69064, get(T4_69066, NM(7), SITE(103165)), get(T4_69066, NM(8), SITE(103166)), m3_69067, get(T4_69066, NM(239), SITE(103167))}; call(G.pen5_2241, undefined, t153199, uint32_t(5)); }); Value f3_69069 = get(T4_69066, NM(161), SITE(103168)); double km_69070 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69065, NM(77), SITE(103169))) / 1000.0))), 98.0));
(void)({ const Value t153200 = T4_69066; ({ const Value t153201[] = {get(T4_69066, NM(7), SITE(103170)), get(T4_69066, NM(8), SITE(103171)), Value(0.4)}; invoke(t153200, NM(315), SITE(103172), t153201, uint32_t(3)); }); });
(void)({ const double t153202 = 1.0; set(get(K_69064, NM(128), SITE(103173)), NM(162), Value(t153202), SITE(103174)); t153202; });
(void)({ const Value t153203 = P14_69068; ({ const Value t153204[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153205[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69069, undefined, t153205, uint32_t(1)); })}; invoke(t153203, NM(481), SITE(103175), t153204, uint32_t(2)); }); });
(void)({ const Value t153206 = P14_69068; ({ const Value t153207[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153208[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69069, undefined, t153208, uint32_t(1)); })}; invoke(t153206, NM(481), SITE(103176), t153207, uint32_t(2)); }); });
(void)({ const Value t153209 = P14_69068; ({ const Value t153210[] = {Value(toStr(Value(km_69070))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153211 = K_69064; ({ const Value t153212[] = {G.BLACK11_2233, Value(0.8)}; invoke(t153211, NM(233), SITE(103177), t153212, uint32_t(2)); }); })}; invoke(t153209, NM(37), SITE(103178), t153210, uint32_t(5)); }); });
if (less(({ const Value t153213 = T4_69066; ({ const Value t153214[] = {Value(1.0)}; invoke(t153213, NM(126), SITE(103179), t153214, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69071 = 0.0;
for (; (e_69071 < 5.0); (e_69071 = (e_69071 + 1.0))) {
{
double a2_69072 = (0.34 + (e_69071 * 0.07)); double h4_69073 = (0.16 + (0.2 * num(({ const Value t153216[] = {get(q2_69065, NM(110), SITE(103180)), Value(e_69071)}; call(G.hash_226, undefined, t153216, uint32_t(2)); })))); double s2_69074 = ((e_69071 - 2.0) * 0.05);
(void)({ const Value t153217 = P14_69068; ({ const Value t153218[] = {listed({listed({Value((a2_69072 - 0.025)), Value(0.0)}), listed({Value((a2_69072 + s2_69074)), Value(h4_69073)}), listed({Value((a2_69072 + 0.025)), Value(0.0)})}), ({ const Value t153219[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69069, undefined, t153219, uint32_t(1)); }), Value(false)}; invoke(t153217, NM(245), SITE(103181), t153218, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// basketwomen 74908
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69297 = c[0]; Value q2_69298 = c[1]; Value T4_69299 = c[2]; 
double n3_69300 = (2.0 + double(i32((num(({ const Value t153791 = T4_69299; ({ const Value t153792[] = {Value(1.0)}; invoke(t153791, NM(126), SITE(103615), t153792, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69301 = (less(({ const Value t153793 = T4_69299; ({ const Value t153794[] = {Value(2.0)}; invoke(t153793, NM(126), SITE(103616), t153794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69302 = (Jmod(num(({ Value t153797 = get(K_69297, NM(123), SITE(103617)); add(t153797, Value((num(({ const Value t153795 = T4_69299; ({ const Value t153796[] = {Value(3.0)}; invoke(t153795, NM(126), SITE(103618), t153796, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69303 = 0.0;
for (; (j_69303 < n3_69300); (j_69303 = (j_69303 + 1.0))) {
{
Value X_69304 = ({ Value t153799 = get(q2_69298, NM(77), SITE(103619)); add(t153799, Value((dir_69301 * (u_69302 - (j_69303 * 1.7))))); }); double k_69305 = ((j_69303 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153800 = K_69297; ({ const Value t153801[] = {X_69304, get(q2_69298, NM(108), SITE(103620)), ({ Obj* t153802 = object(6); copyInto(t153802, ({ const Value t153803 = K_69297; ({ const Value t153804[] = {({ Value t153805 = get(q2_69298, NM(110), SITE(103621)); add(t153805, Value(j_69303)); })}; invoke(t153803, NM(353), SITE(103622), t153804, uint32_t(1)); }); })); t153802->put(NM(130), ({ Value t153806 = listed({TX(8076), TX(8077), TX(8078)}); element(t153806, Jmod(j_69303, 3.0)); })); t153802->put(NM(131), TX(8079)); t153802->put(NM(111), Value(((u_69302 * 4.0) + j_69303))); t153802->put(NM(114), Value(dir_69301)); t153802->put(NM(135), Value(k_69305)); Value{t153802}; })}; invoke(t153800, NM(125), SITE(103623), t153801, uint32_t(3)); }); });
const Value t153808 = listOf(({ const Value t153807[] = {K_69297, X_69304, get(q2_69298, NM(108), SITE(103624))}; call(G.foot4_2283, undefined, t153807, uint32_t(3)); })); Value x_69306 = element(t153808, 0.0); Value y_69307 = element(t153808, 1.0); Value m3_69308 = element(t153808, 2.0); Value P14_69309 = ({ const Value t153809[] = {K_69297, x_69306, y_69307, Value((num(m3_69308) * k_69305)), get(T4_69299, NM(239), SITE(103625)), Value(dir_69301)}; call(G.pen5_2241, undefined, t153809, uint32_t(6)); }); Value f3_69310 = get(T4_69299, NM(161), SITE(103626));
if (less(m3_69308, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153810 = P14_69309; ({ const Value t153811[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153812[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69310, undefined, t153812, uint32_t(1)); })}; invoke(t153810, NM(245), SITE(103627), t153811, uint32_t(2)); }); });
(void)({ const Value t153813 = P14_69309; ({ const Value t153814[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153815[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69310, undefined, t153815, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69308))))}; invoke(t153813, NM(246), SITE(103628), t153814, uint32_t(3)); }); });
(void)({ const Value t153816 = P14_69309; ({ const Value t153817[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153818[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69310, undefined, t153818, uint32_t(1)); })}; invoke(t153816, NM(245), SITE(103629), t153817, uint32_t(2)); }); });
(void)({ const Value t153819 = P14_69309; ({ const Value t153820[] = {({ const Value t153821[] = {({ Value t153822 = get(q2_69298, NM(110), SITE(103630)); add(t153822, Value(j_69303)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153821, uint32_t(7)); }), ({ const Value t153823[] = {(truthy(double(i32(j_69303) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69310, undefined, t153823, uint32_t(1)); })}; invoke(t153819, NM(245), SITE(103631), t153820, uint32_t(2)); }); });
(void)({ const Value t153824 = P14_69309; ({ const Value t153825[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153826[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69310, undefined, t153826, uint32_t(1)); })}; invoke(t153824, NM(245), SITE(103632), t153825, uint32_t(2)); }); });
}
} }
return undefined;
}
// treefern 75454
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69494 = c[0]; 
Value m3_69495 = listed({({ const Value t154335[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2252, undefined, t154335, uint32_t(6)); })});
{ double i_69497 = 0.0;
for (; (i_69497 < 9.0); (i_69497 = (i_69497 + 1.0))) {
{
Value a2_69498 = ({ Value t154339 = ({ const Value t154337[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69497 / 8.0))}; call(G.mix3_223, undefined, t154337, uint32_t(3)); }); add(t154339, Value((0.12 * (num(({ const Value t154338[] = {s2_69494, Value(i_69497)}; call(G.hash_226, undefined, t154338, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154340 = m3_69495; ({ const Value t154341[] = {({ const Value t154342[] = {Value(0.0), Value(0.72), a2_69498, Value((0.44 + (0.08 * num(({ const Value t154343[] = {s2_69494, Value(i_69497), Value(2.0)}; call(G.hash_226, undefined, t154343, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69498)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2256, undefined, t154342, uint32_t(7)); })}; invoke(t154340, NM(2), SITE(104003), t154341, uint32_t(1)); }); });
}
} }
Value g_69496 = ({ const Value t154344[] = {m3_69495}; call(G.many3_2251, undefined, t154344, uint32_t(1)); });
(void)({ const Value t154345 = element(m3_69495, 0.0); set(g_69496, NM(209), t154345, SITE(104004)); t154345; });
return g_69496;
}
// floatvillage 76087
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_69579 = c[0]; Value i_69580 = c[1]; Value T4_69581 = c[2]; 
const Value t154458 = T4_69581; needObject(t154458); Value r_69582 = get(t154458, NM(126), SITE(104051)); Value y_69583 = ({ const Value t154459 = K_69579; ({ const Value t154460[] = {Value(0.0), get(i_69580, NM(108), SITE(104052))}; invoke(t154459, NM(297), SITE(104053), t154460, uint32_t(2)); }); }); Value P14_69584 = ({ const Value t154461[] = {K_69579, get(T4_69581, NM(83), SITE(104054)), y_69583, get(T4_69581, NM(235), SITE(104055)), get(T4_69581, NM(48), SITE(104056))}; call(G.pen5_2241, undefined, t154461, uint32_t(5)); }); const Value t154462 = K_69579; needObject(t154462); Value c2_69585 = get(t154462, NM(128), SITE(104057)); Value L3_69586 = get(t154462, NM(171), SITE(104058)); double n3_69587 = (5.0 + double(i32((num(({ const Value t154463[] = {Value(1.0)}; call(r_69582, undefined, t154463, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69588 = Value(array());
(void)({ const double t154464 = 0.9; set(c2_69585, NM(162), Value(t154464), SITE(104059)); t154464; });
double a2_69589 = ((-n3_69587) * 5.4);
{ double j_69593 = 0.0;
for (; (j_69593 < n3_69587); (j_69593 = (j_69593 + 1.0))) {
{
double w_69594 = (6.0 + (3.0 * num(({ const Value t154466[] = {Value((10.0 + j_69593))}; call(r_69582, undefined, t154466, uint32_t(1)); })))); bool school3_69595 = ({ double t154468 = j_69593; (t154468 == double(i32((num(({ const Value t154467[] = {Value(2.0)}; call(r_69582, undefined, t154467, uint32_t(1)); })) * n3_69587)) | i32(0.0))); }); double h4_69596 = (school3_69595 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154469[] = {Value((20.0 + j_69593))}; call(r_69582, undefined, t154469, uint32_t(1)); }))))); Value wall4_69597 = ({ const Value t154470 = T4_69581; ({ const Value t154471[] = {(school3_69595 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154473 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154473, double(i32((num(({ const Value t154472[] = {Value((30.0 + j_69593))}; call(r_69582, undefined, t154472, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154470, NM(240), SITE(104060), t154471, uint32_t(1)); }); }); double W8_69598 = (school3_69595 ? 11.0 : w_69594);
(void)({ const Value t154474[] = {K_69579, ({ const Value t154475 = P14_69584; ({ const Value t154476[] = {Value((a2_69589 + (W8_69598 / 2.0)))}; invoke(t154475, NM(83), SITE(104061), t154476, uint32_t(1)); }); }), add(y_69583, Value(1.0)), Value(((W8_69598 + 2.0) * num(get(T4_69581, NM(235), SITE(104062))))), Value((2.4 * num(get(T4_69581, NM(235), SITE(104063))))), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154474, uint32_t(6)); });
(void)({ const Value t154477 = P14_69584; ({ const Value t154478[] = {Value((a2_69589 - 1.2)), Value((-0.1)), Value((W8_69598 + 2.4)), Value(0.45), ({ const Value t154479 = T4_69581; ({ const Value t154480[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154479, NM(240), SITE(104064), t154480, uint32_t(1)); }); })}; invoke(t154477, NM(82), SITE(104065), t154478, uint32_t(5)); }); });
(void)({ const Value t154481 = P14_69584; ({ const Value t154482[] = {Value((a2_69589 - 1.4)), Value(0.35), Value((W8_69598 + 2.8)), Value(0.22), ({ const Value t154483 = T4_69581; ({ const Value t154484[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154483, NM(240), SITE(104066), t154484, uint32_t(1)); }); })}; invoke(t154481, NM(82), SITE(104067), t154482, uint32_t(5)); }); });
(void)({ const Value t154485 = P14_69584; ({ const Value t154486[] = {Value(a2_69589), Value(0.57), Value(W8_69598), Value(h4_69596), wall4_69597}; invoke(t154485, NM(82), SITE(104068), t154486, uint32_t(5)); }); });
if (less(({ const Value t154487[] = {Value((40.0 + j_69593))}; call(r_69582, undefined, t154487, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154488 = P14_69584; ({ const Value t154489[] = {listed({listed({Value((a2_69589 - 0.7)), Value((h4_69596 + 0.4))}), listed({Value((a2_69589 + 0.4)), Value((h4_69596 + 1.9))}), listed({Value(((a2_69589 + W8_69598) - 0.4)), Value((h4_69596 + 1.9))}), listed({Value(((a2_69589 + W8_69598) + 0.7)), Value((h4_69596 + 0.4))})}), ({ const Value t154490 = T4_69581; ({ const Value t154491[] = {({ Value t154493 = G.TIN2_2279; element(t154493, double(i32((num(({ const Value t154492[] = {Value((50.0 + j_69593))}; call(r_69582, undefined, t154492, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154490, NM(240), SITE(104069), t154491, uint32_t(1)); }); })}; invoke(t154488, NM(245), SITE(104070), t154489, uint32_t(2)); }); });
} else {
(void)({ const Value t154494 = P14_69584; ({ const Value t154495[] = {listed({listed({Value((a2_69589 - 0.7)), Value((h4_69596 + 0.5))}), listed({Value((a2_69589 + (W8_69598 / 2.0))), Value((h4_69596 + 1.9))}), listed({Value(((a2_69589 + W8_69598) + 0.7)), Value((h4_69596 + 0.5))})}), ({ const Value t154496 = T4_69581; ({ const Value t154497[] = {({ Value t154499 = G.TIN2_2279; element(t154499, double(i32((num(({ const Value t154498[] = {Value((50.0 + j_69593))}; call(r_69582, undefined, t154498, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154496, NM(240), SITE(104071), t154497, uint32_t(1)); }); })}; invoke(t154494, NM(245), SITE(104072), t154495, uint32_t(2)); }); });
}
(void)({ const Value t154500 = P14_69584; ({ const Value t154501[] = {Value((a2_69589 + (W8_69598 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154502[] = {K_69579, ({ const Value t154503[] = {Value((60.0 + j_69593))}; call(r_69582, undefined, t154503, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154502, uint32_t(3)); })}; invoke(t154500, NM(82), SITE(104073), t154501, uint32_t(5)); }); });
{ double e_69599 = 0.0;
for (; (e_69599 < (school3_69595 ? 4.0 : 1.0)); (e_69599 = (e_69599 + 1.0))) {
(void)({ const Value t154505 = P14_69584; ({ const Value t154506[] = {Value(({ double t154507 = a2_69589; (t154507 + (W8_69598 * (0.36 + (0.16 * e_69599)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154508[] = {K_69579, ({ const Value t154509[] = {Value(({ double t154510 = (70.0 + j_69593); (t154510 + e_69599); }))}; call(r_69582, undefined, t154509, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154508, uint32_t(3)); })}; invoke(t154505, NM(82), SITE(104074), t154506, uint32_t(5)); }); });
} }
if (school3_69595) {
{
(void)({ const Value t154511 = P14_69584; ({ const Value t154512[] = {listed({listed({listed({Value(((a2_69589 + W8_69598) + 0.8)), Value(0.5)}), listed({Value(((a2_69589 + W8_69598) + 0.8)), Value(6.4)})})}), ({ const Value t154513 = T4_69581; ({ const Value t154514[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154513, NM(240), SITE(104075), t154514, uint32_t(1)); }); }), Value(1.1)}; invoke(t154511, NM(246), SITE(104076), t154512, uint32_t(3)); }); });
(void)({ const Value t154515 = P14_69584; ({ const Value t154516[] = {listed({listed({Value(((a2_69589 + W8_69598) + 0.8)), Value(6.4)}), listed({Value(({ double t154517 = ((a2_69589 + W8_69598) + 2.5); (t154517 + (0.15 * std::sin((num(get(K_69579, NM(123), SITE(104077))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69589 + W8_69598) + 2.4)), Value(5.2)}), listed({Value(((a2_69589 + W8_69598) + 0.8)), Value(5.3)})}), ({ const Value t154518 = T4_69581; ({ const Value t154519[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154518, NM(240), SITE(104078), t154519, uint32_t(1)); }); })}; invoke(t154515, NM(245), SITE(104079), t154516, uint32_t(2)); }); });
}
}
(void)({ const Value t154520 = l_69588; ({ const Value t154521[] = {listed({Value((a2_69589 + (W8_69598 * 0.2))), Value(2.6)})}; invoke(t154520, NM(2), SITE(104080), t154521, uint32_t(1)); }); });
if (less(({ const Value t154522[] = {Value((80.0 + j_69593))}; call(r_69582, undefined, t154522, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154523[] = {K_69579, P14_69584, Value(((a2_69589 + W8_69598) + 3.4)), Value(4.6), ({ const Value t154524 = T4_69581; ({ const Value t154525[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154524, NM(240), SITE(104081), t154525, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154523, uint32_t(5)); });
}
if ((less(get(T4_69581, NM(235), SITE(104082)), Value(2.0), 1) && less(({ const Value t154526[] = {Value((90.0 + j_69593))}; call(r_69582, undefined, t154526, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154527[] = {K_69579, P14_69584, Value((a2_69589 + (W8_69598 * 0.5))), Value(((a2_69589 + W8_69598) + 0.9)), Value(1.8), ({ Value t154528 = get(i_69580, NM(106), SITE(104083)); add(t154528, Value(j_69593)); }), get(T4_69581, NM(240), SITE(104084))}; call(G.washing_2287, undefined, t154527, uint32_t(7)); });
}
(void)(a2_69589 = ({ double t154530 = a2_69589; (t154530 + ((W8_69598 + 3.6) + (less(({ const Value t154529[] = {Value((80.0 + j_69593))}; call(r_69582, undefined, t154529, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69600 = (a2_69589 + 1.0);
(void)({ const Value t154531 = P14_69584; ({ const Value t154532[] = {({ const Value t154533 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154534[] = {Value(function(w11334, "", 1, {Value(b_69600)}, 2))}; invoke(t154533, NM(472), SITE(104085), t154534, uint32_t(1)); }); }), ({ const Value t154535 = T4_69581; ({ const Value t154536[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154535, NM(240), SITE(104086), t154536, uint32_t(1)); }); }), Value(1.2)}; invoke(t154531, NM(246), SITE(104087), t154532, uint32_t(3)); }); });
{ double e_69602 = 0.0;
for (; (e_69602 < 5.0); (e_69602 = (e_69602 + 1.0))) {
(void)({ const Value t154538 = P14_69584; ({ const Value t154539[] = {Value((b_69600 + (e_69602 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154540 = T4_69581; ({ const Value t154541[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154540, NM(240), SITE(104088), t154541, uint32_t(1)); }); })}; invoke(t154538, NM(231), SITE(104089), t154539, uint32_t(4)); }); });
} }
}
double run9_69590 = (Jmod((Jmod(({ double t154543 = (num(get(K_69579, NM(123), SITE(104090))) * 1.3); (t154543 + (60.0 * num(({ const Value t154542[] = {Value(3.0)}; call(r_69582, undefined, t154542, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q2_69591 = ({ const Value t154544[] = {K_69579, ({ Value t154545 = get(T4_69581, NM(83), SITE(104091)); add(t154545, Value((run9_69590 * num(get(T4_69581, NM(235), SITE(104092)))))); }), add(y_69583, Value(2.0)), get(T4_69581, NM(235), SITE(104093)), get(T4_69581, NM(48), SITE(104094))}; call(G.pen5_2241, undefined, t154544, uint32_t(5)); }); Value fade_69592 = ({ const Value t154546[] = {Value(std::fabs(run9_69590)), Value(65.0), Value(58.0)}; call(G.ease_225, undefined, t154546, uint32_t(3)); });
(void)({ const Value t154547 = c2_69585; const Value t154549 = get(t154547, NM(45), SITE(104095)); const double t154550 = (num(t154549) * num(fade_69592)); set(t154547, NM(45), Value(t154550), SITE(104096)); t154550; });
(void)({ const Value t154551[] = {K_69579, Q2_69591, Value(0.0), Value(5.0), ({ const Value t154552 = T4_69581; ({ const Value t154553[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154552, NM(240), SITE(104097), t154553, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154551, uint32_t(5)); });
if (less(get(T4_69581, NM(235), SITE(104098)), Value(1.5), 1)) {
{
(void)({ const Value t154554 = Q2_69591; ({ const Value t154555[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154556 = T4_69581; ({ const Value t154557[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154556, NM(240), SITE(104099), t154557, uint32_t(1)); }); })}; invoke(t154554, NM(245), SITE(104100), t154555, uint32_t(2)); }); });
(void)({ const Value t154558[] = {K_69579, ({ const Value t154559 = Q2_69591; ({ const Value t154560[] = {Value((-0.6))}; invoke(t154559, NM(83), SITE(104101), t154560, uint32_t(1)); }); }), ({ const Value t154561 = Q2_69591; ({ const Value t154562[] = {Value(0.35)}; invoke(t154561, NM(241), SITE(104102), t154562, uint32_t(1)); }); }), get(T4_69581, NM(235), SITE(104103)), Value(1.25), Value(0.28), get(i_69580, NM(108), SITE(104104))}; call(G.cone4_2282, undefined, t154558, uint32_t(7)); });
(void)({ const Value t154563 = Q2_69591; ({ const Value t154564[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69579, NM(123), SITE(104105))) * 2.0))))), Value((-0.2))})})}), get(T4_69581, NM(48), SITE(104106)), Value(0.9)}; invoke(t154563, NM(246), SITE(104107), t154564, uint32_t(3)); }); });
}
}
(void)({ const double t154565 = 1.0; set(c2_69585, NM(45), Value(t154565), SITE(104108)); t154565; });
if (less(get(L3_69586, NM(203), SITE(104109)), Value(0.01), 1)) {
{
(void)({ const Value t154566[] = {K_69579, P14_69584, l_69588, G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154566, uint32_t(6)); });
(void)({ const Value t154569 = ({ const Value t154567 = K_69579; ({ const Value t154568[] = {G.KEROSENE_2278, Value((0.2 * num(get(L3_69586, NM(203), SITE(104110)))))}; invoke(t154567, NM(233), SITE(104111), t154568, uint32_t(2)); }); }); set(c2_69585, NM(25), t154569, SITE(104112)); t154569; });
for (Walk t154570(l_69588); t154570.next();) { const Value t154571 = listOf(t154570.now()); Value x_69603 = element(t154571, 0.0);
(void)({ const Value t154572 = c2_69585; ({ const Value t154573[] = {Value((num(({ const Value t154574 = P14_69584; ({ const Value t154575[] = {x_69603}; invoke(t154574, NM(83), SITE(104113), t154575, uint32_t(1)); }); })) - 0.6)), add(y_69583, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154572, NM(44), SITE(104114), t154573, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 76773
Value w11393(const Call& c) { (void)c;     const Value t156145 = listOf(c[0]); Value a2_70093 = element(t156145, 0.0); Value b_70094 = element(t156145, 1.0); 
return listed({a2_70093, add(b_70094, Value(1.1))});
}
// shade6 77199
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_70371 = c[0]; Value a2_70372 = c[1]; 
return ({ const Value t156907 = K_70371; ({ const Value t156908[] = {G.BLACK13_2347, a2_70372}; invoke(t156907, NM(233), SITE(105548), t156908, uint32_t(2)); }); });
}
// backhouse 78635
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value K_71188 = c[0]; Value P14_71189 = c[1]; Value mat5_71190 = c[2]; Value look7_71191 = c[3]; Value i_71192 = c[4]; Value r_71193 = c[5]; 
if (equal(look7_71191, TX(1982))) {
{
(void)({ Value t159245 = ({ const Value t159236[] = {K_71188, ({ const Value t159237 = P14_71189; ({ const Value t159238[] = {Value(4.0)}; invoke(t159237, NM(83), SITE(106921), t159238, uint32_t(1)); }); }), ({ const Value t159239 = P14_71189; ({ const Value t159240[] = {Value(0.0)}; invoke(t159239, NM(241), SITE(106922), t159240, uint32_t(1)); }); }), get(P14_71189, NM(235), SITE(106923)), get(P14_71189, NM(239), SITE(106924))}; call(G.pen5_2241, undefined, t159236, uint32_t(5)); }); double t159246 = (6.0 + (4.0 * num(({ const Value t159241[] = {Value(5.0)}; call(r_71193, undefined, t159241, uint32_t(1)); })))); double t159247 = (3.0 + (2.4 * num(({ const Value t159242[] = {Value(6.0)}; call(r_71193, undefined, t159242, uint32_t(1)); })))); Value t159248 = ({ Value t159244 = G.MUD_2367; element(t159244, double(i32((num(({ const Value t159243[] = {Value(20.0)}; call(r_71193, undefined, t159243, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_71188, t159245, mat5_71190, r_71193, Value(t159246), Value(t159247), t159248, less(get(P14_71189, NM(235), SITE(106925)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159249[] = {K_71188, P14_71189, mat5_71190, i_71192, made(SHAPE(1803), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159250[] = {Value(5.0)}; call(r_71193, undefined, t159250, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159251[] = {Value(6.0)}; call(r_71193, undefined, t159251, uint32_t(1)); }))))), get(get(K_71188, NM(171), SITE(106926)), NM(203), SITE(106927)), Value(false)})}; call(G.tinhouse_6242, undefined, t159249, uint32_t(5)); });
return undefined;
}
// school 78653
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value e_71208 = c[0]; 
return ({ const Value t159263 = ({ const Value t159262[] = {e_71208}; call(G.dryDay2_2389, undefined, t159262, uint32_t(1)); }); !truthy(t159263) ? t159263 : Value(less(get(e_71208, NM(323), SITE(106937)), Value(5.0), 1)); });
}
// function 78709
Value w11572(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71309 = c.fn->held_()[0]; const Value b_71310 = c.fn->held_()[1]; const Value most_71311 = c.fn->held_()[2];  Value d_71312 = c[0]; 
return ({ const Value t159375[] = {a2_71309, b_71310, Value((num(({ const Value t159376[] = {d_71312}; call(G.rainNorth_2405, undefined, t159376, uint32_t(1)); })) * num(most_71311)))}; call(G.rgb6_2385, undefined, t159375, uint32_t(3)); });
}
// species 79304
Value w11592(const Call& c) { (void)c;     Value r_71333 = c[0]; 
return (less(r_71333, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// each2 80193
Value w11656(const Call& c) { (void)c;     Value K_71480 = c[0]; Value z_71481 = c[1]; Value G16_71482 = c[2]; Value f3_71483 = c[3]; 
double m3_71484 = ({ Value t159817 = get(K_71480, NM(181), SITE(107212)); (num(t159817) / num(add(z_71481, get(K_71480, NM(285), SITE(107213))))); }); Value x02_71485 = ({ const Value t159818 = K_71480; ({ const Value t159819[] = {get(K_71480, NM(77), SITE(107214)), z_71481}; invoke(t159818, NM(296), SITE(107215), t159819, uint32_t(2)); }); }); double a2_71486 = (std::floor((({ Value t159820 = get(K_71480, NM(77), SITE(107216)); (num(t159820) - (((num(x02_71485) - num(get(get(K_71480, NM(82), SITE(107217)), NM(7), SITE(107218)))) + 60.0) / m3_71484)); }) / num(G16_71482))) - 1.0); double b_71487 = std::ceil((num(({ Value t159821 = get(K_71480, NM(77), SITE(107219)); add(t159821, Value((((num(get(K_71480, NM(300), SITE(107220))) - num(x02_71485)) + 60.0) / m3_71484))); })) / num(G16_71482)));
(void)({ const double t159822 = 0.9; set(get(K_71480, NM(128), SITE(107221)), NM(162), Value(t159822), SITE(107222)); t159822; });
{ double i_71488 = a2_71486;
for (; (i_71488 <= b_71487); (i_71488 = (i_71488 + 1.0))) {
(void)({ const Value t159824[] = {Value(i_71488), Value((i_71488 * num(G16_71482))), Value(m3_71484)}; call(f3_71483, undefined, t159824, uint32_t(3)); });
} }
return undefined;
}
// beach2 80484
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value X_71683 = c[0]; Value z_71684 = c[1]; Value base10_71685 = c[2]; Value k_71686 = c[3]; Value sd_71687 = c[4]; 
Value shore5_71688 = ({ const Value t160254[] = {sd_71687, X_71683}; call(G.SHORE_2246, undefined, t160254, uint32_t(2)); }); Value n3_71689 = ({ const Value t160255[] = {sd_71687, k_71686, X_71683, Value(((num(z_71684) * 0.42) + 230.0)), Value(((num(z_71684) * 0.15) + 70.0)), Value(((num(z_71684) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160255, uint32_t(6)); });
if (less(z_71684, shore5_71688, 0)) {
return ({ Value t160260 = ({ const Value t160256[] = {Value((num(base10_71685) - 0.6)), ({ const Value t160257[] = {Value(Jmax(2.2, (num(base10_71685) - 3.4))), Value(0.9), ({ const Value t160258[] = {z_71684, Value(58.0), shore5_71688}; call(G.ease_225, undefined, t160258, uint32_t(3)); })}; call(G.mix3_223, undefined, t160257, uint32_t(3)); }), ({ const Value t160259[] = {z_71684, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t160259, uint32_t(3)); })}; call(G.mix3_223, undefined, t160256, uint32_t(3)); }); add(t160260, Value((0.2 * num(n3_71689)))); });
}
double cape2_71690 = (less(z_71684, Value(700.0), 1) ? (num(({ const Value t160261[] = {sd_71687, add(k_71686, Value(200.0)), Value((num(X_71683) / ((num(z_71684) * 0.5) + 700.0)))}; call(G.noise_227, undefined, t160261, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71690 > 0.0) ? Value(({ double t160262 = ((1.0 - std::exp(((-cape2_71690) * 3.0))) * (90.0 + (num(z_71684) * 0.03))); (t160262 * (0.7 + (0.5 * num(n3_71689)))); })) : ({ const Value t160263[] = {Value(8.0), z_71684}; call(G.deep2_2454, undefined, t160263, uint32_t(2)); }));
}
// raceboats 82032
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_72028 = c[0]; Value i_72029 = c[1]; Value T4_72030 = c[2]; 
const Value t160927 = K_72028; needObject(t160927); Value c2_72031 = get(t160927, NM(128), SITE(107794)); Value css12_72032 = get(t160927, NM(233), SITE(107795)); Value L3_72033 = get(t160927, NM(171), SITE(107796)); Value time_72034 = get(t160927, NM(123), SITE(107797)); Value t0_72035 = add(time_72034, Value((num(({ const Value t160928 = T4_72030; ({ const Value t160929[] = {Value(1.0)}; invoke(t160928, NM(126), SITE(107798), t160929, uint32_t(1)); }); })) * 120.0)));
{ double j_72036 = 0.0;
for (; (j_72036 < 3.0); (j_72036 = (j_72036 + 1.0))) {
{
const Value t160934 = listOf(({ const Value t160931[] = {Value(({ double t160933 = (num(t0_72035) - j_72036); (t160933 - (0.4 * std::sin(({ double t160932 = (num(time_72034) * 0.21); (t160932 + (j_72036 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2036, undefined, t160931, uint32_t(4)); })); Value u_72037 = element(t160934, 0.0); Value off3_72038 = element(t160934, 1.0); Value h4_72039 = element(t160934, 2.0); Value z_72040 = add(Value(({ Value t160935 = get(i_72029, NM(108), SITE(107799)); (num(t160935) * (1.0 - (0.1 * j_72036))); })), off3_72038); double m3_72041 = ({ Value t160936 = get(K_72028, NM(181), SITE(107800)); (num(t160936) / num(add(z_72040, get(K_72028, NM(285), SITE(107801))))); }); Value X_72042 = add(get(i_72029, NM(77), SITE(107802)), u_72037); Value x_72043 = ({ const Value t160937 = K_72028; ({ const Value t160938[] = {X_72042, z_72040}; invoke(t160937, NM(296), SITE(107803), t160938, uint32_t(2)); }); }); double hop2_72044 = (0.5 * std::fabs(std::sin(({ double t160939 = (num(time_72034) * 2.1); (t160939 + (j_72036 * 1.7)); })))); Value P14_72045 = ({ const Value t160940[] = {K_72028, x_72043, Value((num(({ const Value t160941 = K_72028; ({ const Value t160942[] = {Value(0.0), z_72040}; invoke(t160941, NM(297), SITE(107804), t160942, uint32_t(2)); }); })) - (hop2_72044 * m3_72041))), Value((m3_72041 * 1.5)), get(T4_72030, NM(48), SITE(107805)), ({ const Value t160943[] = {h4_72039, Value(0.26)}; call(G.broad_2038, undefined, t160943, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160940, uint32_t(6)); });
if ((less(x_72043, Value((num(get(get(K_72028, NM(82), SITE(107806)), NM(7), SITE(107807))) - 160.0)), 0) || less(x_72043, add(get(K_72028, NM(300), SITE(107808)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160944 = 0.8; set(c2_72031, NM(162), Value(t160944), SITE(107809)); t160944; });
Value g_72046 = ({ const Value t160945 = c2_72031; ({ const Value t160946[] = {({ const Value t160947 = P14_72045; ({ const Value t160948[] = {Value((-5.0))}; invoke(t160947, NM(83), SITE(107810), t160948, uint32_t(1)); }); }), Value(0.0), ({ const Value t160949 = P14_72045; ({ const Value t160950[] = {Value((-70.0))}; invoke(t160949, NM(83), SITE(107811), t160950, uint32_t(1)); }); }), Value(0.0)}; invoke(t160945, NM(265), SITE(107812), t160946, uint32_t(4)); }); });
(void)({ const Value t160951 = g_72046; ({ const Value t160952[] = {Value(0.0), ({ const Value t160953[] = {({ const Value t160954 = K_72028; ({ const Value t160955[] = {get(L3_72033, NM(48), SITE(107813)), G.WHITE15_2468, Value((0.85 * num(get(L3_72033, NM(263), SITE(107814)))))}; invoke(t160954, NM(234), SITE(107815), t160955, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72033, NM(263), SITE(107816))))))}; call(css12_72032, undefined, t160953, uint32_t(2)); })}; invoke(t160951, NM(43), SITE(107817), t160952, uint32_t(2)); }); });
(void)({ const Value t160956 = g_72046; ({ const Value t160957[] = {Value(1.0), ({ const Value t160958[] = {get(L3_72033, NM(48), SITE(107818)), Value(0.0)}; call(css12_72032, undefined, t160958, uint32_t(2)); })}; invoke(t160956, NM(43), SITE(107819), t160957, uint32_t(2)); }); });
(void)({ const Value t160959 = g_72046; set(c2_72031, NM(25), t160959, SITE(107820)); t160959; });
(void)({ const Value t160960 = c2_72031; invoke(t160960, NM(159), SITE(107821), nullptr, uint32_t(0)); });
(void)({ const Value t160961 = c2_72031; ({ const Value t160962[] = {({ const Value t160963 = P14_72045; ({ const Value t160964[] = {Value((-3.0))}; invoke(t160963, NM(83), SITE(107822), t160964, uint32_t(1)); }); }), ({ const Value t160965 = P14_72045; ({ const Value t160966[] = {Value((-0.4))}; invoke(t160965, NM(241), SITE(107823), t160966, uint32_t(1)); }); })}; invoke(t160961, NM(166), SITE(107824), t160962, uint32_t(2)); }); });
(void)({ const Value t160967 = c2_72031; ({ const Value t160968[] = {({ const Value t160969 = P14_72045; ({ const Value t160970[] = {Value((-12.0))}; invoke(t160969, NM(83), SITE(107825), t160970, uint32_t(1)); }); }), ({ const Value t160971 = P14_72045; ({ const Value t160972[] = {Value(4.4)}; invoke(t160971, NM(241), SITE(107826), t160972, uint32_t(1)); }); }), ({ const Value t160973 = P14_72045; ({ const Value t160974[] = {Value((-26.0))}; invoke(t160973, NM(83), SITE(107827), t160974, uint32_t(1)); }); }), ({ const Value t160975 = P14_72045; ({ const Value t160976[] = {Value(1.6)}; invoke(t160975, NM(241), SITE(107828), t160976, uint32_t(1)); }); })}; invoke(t160967, NM(212), SITE(107829), t160968, uint32_t(4)); }); });
(void)({ const Value t160977 = c2_72031; ({ const Value t160978[] = {({ const Value t160979 = P14_72045; ({ const Value t160980[] = {Value((-70.0))}; invoke(t160979, NM(83), SITE(107830), t160980, uint32_t(1)); }); }), ({ const Value t160981 = P14_72045; ({ const Value t160982[] = {Value(0.2)}; invoke(t160981, NM(241), SITE(107831), t160982, uint32_t(1)); }); })}; invoke(t160977, NM(165), SITE(107832), t160978, uint32_t(2)); }); });
(void)({ const Value t160983 = c2_72031; ({ const Value t160984[] = {({ const Value t160985 = P14_72045; ({ const Value t160986[] = {Value((-70.0))}; invoke(t160985, NM(83), SITE(107833), t160986, uint32_t(1)); }); }), ({ const Value t160987 = P14_72045; ({ const Value t160988[] = {Value((-0.5))}; invoke(t160987, NM(241), SITE(107834), t160988, uint32_t(1)); }); })}; invoke(t160983, NM(165), SITE(107835), t160984, uint32_t(2)); }); });
(void)({ const Value t160989 = c2_72031; invoke(t160989, NM(164), SITE(107836), nullptr, uint32_t(0)); });
(void)({ const Value t160990 = c2_72031; invoke(t160990, NM(161), SITE(107837), nullptr, uint32_t(0)); });
(void)({ const Value t160991 = P14_72045; ({ const Value t160992[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160993 = T4_72030; ({ const Value t160994[] = {({ Value t160995 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160995, j_72036); })}; invoke(t160993, NM(240), SITE(107838), t160994, uint32_t(1)); }); })}; invoke(t160991, NM(481), SITE(107839), t160992, uint32_t(2)); }); });
(void)({ const Value t160996 = P14_72045; ({ const Value t160997[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t160998 = T4_72030; ({ const Value t160999[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t160998, NM(240), SITE(107840), t160999, uint32_t(1)); }); })}; invoke(t160996, NM(245), SITE(107841), t160997, uint32_t(2)); }); });
(void)({ const Value t161000 = P14_72045; ({ const Value t161001[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t161002[] = {G.WHITE15_2468, Value(0.7)}; call(css12_72032, undefined, t161002, uint32_t(2)); }), Value(1.0)}; invoke(t161000, NM(246), SITE(107842), t161001, uint32_t(3)); }); });
if (less(get(L3_72033, NM(203), SITE(107843)), Value(0.1), 1)) {
(void)({ const Value t161003[] = {K_72028, P14_72045, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161003, uint32_t(4)); });
}
}
} }
(void)({ const double t161004 = 1.0; set(c2_72031, NM(45), Value(t161004), SITE(107844)); t161004; });
return undefined;
}
// condos 82153
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72132 = c[0]; Value i_72133 = c[1]; Value T4_72134 = c[2]; 
const Value t161211 = T4_72134; needObject(t161211); Value r_72135 = get(t161211, NM(126), SITE(107984)); const Value t161212 = K_72132; needObject(t161212); Value c2_72136 = get(t161212, NM(128), SITE(107985)); Value css12_72137 = get(t161212, NM(233), SITE(107986)); Value L3_72138 = get(t161212, NM(171), SITE(107987)); Value m3_72139 = get(T4_72134, NM(235), SITE(107988)); Value P14_72140 = ({ const Value t161213[] = {K_72132, i_72133, T4_72134}; call(G.begin_2479, undefined, t161213, uint32_t(3)); }); Value l_72141 = Value(array());
{ double e_72142 = 0.0;
for (; (e_72142 < 11.0); (e_72142 = (e_72142 + 1.0))) {
{
double h4_72143 = ({ double t161216 = (26.0 + (92.0 * Jpow(num(({ const Value t161215[] = {get(i_72133, NM(106), SITE(107989)), Value(e_72142), Value(1.0)}; call(G.hash_226, undefined, t161215, uint32_t(3)); })), 1.4))); (t161216 * (1.0 - (0.05 * std::fabs((e_72142 - 5.0))))); }); double w_72144 = (14.0 + (12.0 * num(({ const Value t161217[] = {get(i_72133, NM(106), SITE(107990)), Value(e_72142), Value(2.0)}; call(G.hash_226, undefined, t161217, uint32_t(3)); })))); double x_72145 = ({ double t161219 = ((e_72142 - 5.5) * 21.0); (t161219 + (9.0 * num(({ const Value t161218[] = {get(i_72133, NM(106), SITE(107991)), Value(e_72142), Value(3.0)}; call(G.hash_226, undefined, t161218, uint32_t(3)); })))); });
(void)({ const Value t161220 = l_72141; ({ const Value t161221[] = {listed({({ const Value t161222[] = {get(i_72133, NM(106), SITE(107992)), Value(e_72142), Value(4.0)}; call(G.hash_226, undefined, t161222, uint32_t(3)); }), Value(x_72145), Value(w_72144), Value(h4_72143), Value(e_72142)})}; invoke(t161220, NM(2), SITE(107993), t161221, uint32_t(1)); }); });
}
} }
(void)({ const Value t161223 = l_72141; ({ const Value t161224[] = {Value(function(w11797, "", 2, {}, 2))}; invoke(t161223, NM(67), SITE(107994), t161224, uint32_t(1)); }); });
for (Walk t161225(l_72141); t161225.next();) { const Value t161226 = listOf(t161225.now()); Value k_72148 = element(t161226, 0.0); Value x_72149 = element(t161226, 1.0); Value w_72150 = element(t161226, 2.0); Value h4_72151 = element(t161226, 3.0); Value e_72152 = element(t161226, 4.0);
{
bool glass3_72153 = less(k_72148, Value(0.4), 0); Value q2_72154 = ({ const Value t161227 = T4_72134; ({ const Value t161228[] = {(glass3_72153 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161229 = G.PASTEL_2472; element(t161229, Jmod(num(e_72152), 8.0)); }))}; invoke(t161227, NM(240), SITE(107995), t161228, uint32_t(1)); }); });
(void)({ const Value t161230 = P14_72140; ({ const Value t161231[] = {x_72149, Value((-2.0)), w_72150, add(h4_72151, Value(2.0)), q2_72154}; invoke(t161230, NM(82), SITE(107996), t161231, uint32_t(5)); }); });
if (less(k_72148, Value(0.7), 1)) {
(void)({ const Value t161232 = P14_72140; ({ const Value t161233[] = {add(x_72149, Value((num(w_72150) * 0.25))), h4_72151, Value((num(w_72150) * 0.5)), Value(5.0), q2_72154}; invoke(t161232, NM(82), SITE(107997), t161233, uint32_t(5)); }); });
} else {
if (less(k_72148, Value(0.5), 1)) {
(void)({ const Value t161234 = P14_72140; ({ const Value t161235[] = {listed({listed({x_72149, h4_72151}), listed({add(x_72149, Value((num(w_72150) * 0.5))), add(h4_72151, Value(9.0))}), listed({add(x_72149, w_72150), h4_72151})}), q2_72154}; invoke(t161234, NM(245), SITE(107998), t161235, uint32_t(2)); }); });
}
}
if (less(m3_72139, Value(0.5), 1)) {
(void)({ const Value t161236 = P14_72140; ({ const Value t161237[] = {({ const Value t161238 = global(NM(154), SITE(107999)); ({ const Value t161239[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72151) / 6.0)) | i32(0.0))))}), Value(function(w11798, "", 2, {x_72149, w_72150}, 2))}; invoke(t161238, NM(100), SITE(108000), t161239, uint32_t(2)); }); }), ({ const Value t161240[] = {get(K_72132, NM(48), SITE(108001)), Value(0.28)}; call(css12_72137, undefined, t161240, uint32_t(2)); }), Value(0.7)}; invoke(t161236, NM(246), SITE(108002), t161237, uint32_t(3)); }); });
}
if (less(get(L3_72138, NM(203), SITE(108003)), Value(0.01), 1)) {
{
double n3_72157 = Jmin(46.0, double(i32(((num(h4_72151) * num(w_72150)) / 26.0)) | i32(0.0)));
{ double v_72158 = 0.0;
for (; (v_72158 < n3_72157); (v_72158 = (v_72158 + 1.0))) {
{
Value on13_72159 = ({ const Value t161242 = L3_72138; ({ const Value t161243[] = {({ const Value t161244[] = {e_72152, Value(v_72158), Value(1.0)}; call(G.hash_226, undefined, t161244, uint32_t(3)); }), ({ const Value t161245[] = {e_72152, Value(v_72158), Value(2.0)}; call(G.hash_226, undefined, t161245, uint32_t(3)); })}; invoke(t161242, NM(269), SITE(108004), t161243, uint32_t(2)); }); });
if (less(on13_72159, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161248 = ({ const Value t161246[] = {(less(({ const Value t161247[] = {e_72152, Value(v_72158), Value(5.0)}; call(G.hash_226, undefined, t161247, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2469), Value((0.85 * num(on13_72159)))}; call(css12_72137, undefined, t161246, uint32_t(2)); }); set(c2_72136, NM(25), t161248, SITE(108005)); t161248; });
(void)({ const Value t161249 = c2_72136; ({ const Value t161250[] = {({ const Value t161251 = P14_72140; ({ const Value t161252[] = {({ Value t161255 = add(x_72149, Value(1.5)); add(t161255, Value(({ double t161254 = (num(w_72150) - 3.0); (t161254 * num(({ const Value t161253[] = {e_72152, Value(v_72158), Value(3.0)}; call(G.hash_226, undefined, t161253, uint32_t(3)); }))); }))); })}; invoke(t161251, NM(83), SITE(108006), t161252, uint32_t(1)); }); }), ({ const Value t161256 = P14_72140; ({ const Value t161257[] = {Value((4.0 + ({ double t161259 = (num(h4_72151) - 6.0); (t161259 * num(({ const Value t161258[] = {e_72152, Value(v_72158), Value(4.0)}; call(G.hash_226, undefined, t161258, uint32_t(3)); }))); })))}; invoke(t161256, NM(241), SITE(108007), t161257, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161249, NM(44), SITE(108008), t161250, uint32_t(4)); }); });
}
} }
if (less(k_72148, Value(0.5), 1)) {
(void)({ const Value t161260[] = {K_72132, P14_72140, listed({listed({listed({x_72149, h4_72151}), listed({add(x_72149, w_72150), h4_72151})})}), ({ Value t161262 = G.NEON3_2236; element(t161262, ({ Value t161261 = G.TUBES_2474; element(t161261, Jmod(num(e_72152), 7.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t161260, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72135; undefined; });
return undefined;
}
// function 84526
Value w11972(const Call& c) { (void)c;     Value __73342 = c[0]; Value e_73343 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73343) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73343) * 3.4)))})});
}
// edge5 84939
Value f12010(double k_73621, double e_73622, Value sd_73606, Value i_73596, double zn_73605, double zf_73604) { Globals& G = *now_; 
double g2_73623 = ((e_73622 / 48.0) * G.TAU43_2534); double q2_73624 = (k_73621 * (1.0 + (0.12 * num(({ const Value t165881[] = {sd_73606, Value((1780.0 + double(i32(num(get(i_73596, NM(106), SITE(110763)))) & i32(63.0)))), Value((((std::cos(g2_73623) * 1.6) + 5.0) + std::sin(g2_73623)))}; call(G.noise_227, undefined, t165881, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73623) * 46.0) * q2_73624)), ({ const Value t165882[] = {Value(zn_73605), Value(zf_73604), ({ const Value t165883[] = {Value((0.5 + ((0.5 * std::sin(g2_73623)) * q2_73624))), Value((-0.03)), Value(1.05)}; call(G.clamp4_222, undefined, t165883, uint32_t(3)); })}; call(G.mix3_223, undefined, t165882, uint32_t(3)); })});
}
// dryport 85084
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73731 = c[0]; Value i_73732 = c[1]; Value T4_73733 = c[2]; 
Value P14_73734 = ({ const Value t166138[] = {K_73731, i_73732, T4_73733}; call(G.float_2481, undefined, t166138, uint32_t(3)); }); const Value t166139 = T4_73733; needObject(t166139); Value mat5_73735 = get(t166139, NM(240), SITE(110905)); Value m3_73736 = get(t166139, NM(235), SITE(110906)); Value con_73737 = ({ const Value t166140[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73735, undefined, t166140, uint32_t(1)); });
(void)({ const Value t166141 = P14_73734; ({ const Value t166142[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166143[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73735, undefined, t166143, uint32_t(1)); })}; invoke(t166141, NM(82), SITE(110907), t166142, uint32_t(5)); }); });
for (Walk t166144(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166144.next();) { const Value t166145 = listOf(t166144.now()); Value x_73740 = element(t166145, 0.0); Value w_73741 = element(t166145, 1.0);
{
(void)({ const Value t166146 = P14_73734; ({ const Value t166147[] = {listed({listed({Value((num(x_73740) - num(w_73741))), Value(3.2)}), listed({Value(((num(x_73740) - num(w_73741)) + 1.0)), Value(24.0), x_73740, Value(25.0)}), listed({Value((num(add(x_73740, w_73741)) - 1.0)), Value(24.0), add(x_73740, w_73741), Value(3.2)})}), con_73737}; invoke(t166146, NM(481), SITE(110908), t166147, uint32_t(2)); }); });
(void)({ const Value t166148 = P14_73734; ({ const Value t166149[] = {listed({listed({add(x_73740, Value((num(w_73741) * 0.3))), Value(3.2)}), listed({add(x_73740, Value((num(w_73741) * 0.55))), Value(23.0), x_73740, Value(25.0)}), listed({Value((num(add(x_73740, w_73741)) - 1.0)), Value(24.0), add(x_73740, w_73741), Value(3.2)})}), ({ const Value t166150[] = {K_73731, Value(0.1)}; call(G.dark2_2545, undefined, t166150, uint32_t(2)); }), Value(false)}; invoke(t166148, NM(481), SITE(110909), t166149, uint32_t(3)); }); });
(void)({ const Value t166151 = P14_73734; ({ const Value t166152[] = {Value((num(x_73740) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73737}; invoke(t166151, NM(82), SITE(110910), t166152, uint32_t(5)); }); });
}
}
Value st4_73738 = ({ const Value t166153[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73735, undefined, t166153, uint32_t(1)); });
(void)({ const Value t166154 = P14_73734; ({ const Value t166155[] = {({ Arr* t166156 = array(6); t166156->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166156->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166156->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166156, ({ const Value t166157 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166158[] = {Value(function(w12032, "", 1, {}, 2))}; invoke(t166157, NM(16), SITE(110911), t166158, uint32_t(1)); }); })); t166156->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166156->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166156}; }), st4_73738, Value(Jmax(1.4, (1.8 * num(m3_73736))))}; invoke(t166154, NM(246), SITE(110912), t166155, uint32_t(3)); }); });
Value S37_73739 = ({ const Value t166159[] = {K_73731, ({ const Value t166160 = K_73731; ({ const Value t166161[] = {add(get(i_73732, NM(77), SITE(110913)), Value(118.0)), Value((num(get(i_73732, NM(108), SITE(110914))) - 16.0))}; invoke(t166160, NM(296), SITE(110915), t166161, uint32_t(2)); }); }), ({ const Value t166162 = K_73731; ({ const Value t166163[] = {Value(0.0), Value((num(get(i_73732, NM(108), SITE(110916))) - 16.0))}; invoke(t166162, NM(297), SITE(110917), t166163, uint32_t(2)); }); }), Value(({ Value t166165 = get(K_73731, NM(181), SITE(110918)); (num(t166165) / num(({ double t166164 = (num(get(i_73732, NM(108), SITE(110919))) - 16.0); add(Value(t166164), get(K_73731, NM(285), SITE(110920))); }))); })), get(P14_73734, NM(239), SITE(110921))}; call(G.pen5_2241, undefined, t166159, uint32_t(5)); });
(void)({ const Value t166166 = S37_73739; ({ const Value t166167[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166168[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73735, undefined, t166168, uint32_t(1)); })}; invoke(t166166, NM(481), SITE(110922), t166167, uint32_t(2)); }); });
(void)({ const Value t166169 = S37_73739; ({ const Value t166170[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166171[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73735, undefined, t166171, uint32_t(1)); })}; invoke(t166169, NM(82), SITE(110923), t166170, uint32_t(5)); }); });
{ double e_73743 = 0.0;
for (; (e_73743 < 4.0); (e_73743 = (e_73743 + 1.0))) {
(void)({ const Value t166173 = S37_73739; ({ const Value t166174[] = {Value(((-40.0) + (e_73743 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166175[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73735, undefined, t166175, uint32_t(1)); })}; invoke(t166173, NM(82), SITE(110924), t166174, uint32_t(5)); }); });
} }
(void)({ const Value t166176[] = {K_73731, P14_73734, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166176, uint32_t(6)); });
if (truthy(({ const Value t166177[] = {K_73731}; call(G.day13_2548, undefined, t166177, uint32_t(1)); }))) {
{ double e_73744 = 0.0;
for (; (e_73744 < 3.0); (e_73744 = (e_73744 + 1.0))) {
(void)({ Value t166185 = get(K_73731, NM(128), SITE(110925)); Value t166186 = ({ const Value t166179 = P14_73734; ({ const Value t166180[] = {Value((112.0 + (e_73744 * 2.0)))}; invoke(t166179, NM(83), SITE(110926), t166180, uint32_t(1)); }); }); Value t166187 = ({ const Value t166181 = P14_73734; ({ const Value t166182[] = {Value((17.0 - (e_73744 * 4.0)))}; invoke(t166181, NM(241), SITE(110927), t166182, uint32_t(1)); }); }); double t166188 = ((3.0 + e_73744) * num(m3_73736)); Value t166189 = ({ const Value t166183 = K_73731; ({ const Value t166184[] = {get(get(K_73731, NM(171), SITE(110928)), NM(274), SITE(110929)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73731, NM(171), SITE(110930)), NM(263), SITE(110931)))))}; invoke(t166183, NM(234), SITE(110932), t166184, uint32_t(3)); }); }); f66(t166185, t166186, t166187, t166188, t166189, Value(0.22), Value(e_73744)); });
} }
}
return undefined;
}
// function 85301
Value w12044(const Call& c) { (void)c;     Value __73875 = c[0]; Value e_73876 = c[1]; 
return listed({Value(((-46.0) + (num(e_73876) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73876) * 2.0)))))});
}
// function 85753
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74206 = c.fn->held_()[0]; const Value q2_74207 = c.fn->held_()[1]; const double dir_74209 = num(c.fn->held_()[2]); const Value u_74210 = c.fn->held_()[3]; const Value T4_74208 = c.fn->held_()[4];   
{ double e_74216 = 0.0;
for (; (e_74216 < 6.0); (e_74216 = (e_74216 + 1.0))) {
(void)({ const Value t167722 = K_74206; ({ const Value t167723[] = {({ Value t167725 = get(q2_74207, NM(77), SITE(111748)); add(t167725, Value((dir_74209 * ({ double t167724 = (num(u_74210) - (truthy(e_74216) ? 1.6 : 0.0)); (t167724 - (e_74216 * 0.8)); })))); }), ({ Value t167726 = get(q2_74207, NM(108), SITE(111749)); add(t167726, Value((Jmod(e_74216, 3.0) * 0.4))); }), ({ Obj* t167727 = object(4); copyInto(t167727, ({ const Value t167728 = K_74206; ({ const Value t167729[] = {({ Value t167730 = get(q2_74207, NM(110), SITE(111750)); add(t167730, Value(e_74216)); })}; invoke(t167728, NM(353), SITE(111751), t167729, uint32_t(1)); }); })); t167727->put(NM(114), Value(dir_74209)); t167727->put(NM(111), Value(({ double t167731 = (num(u_74210) * 4.0); (t167731 + e_74216); }))); copyInto(t167727, (truthy(e_74216) ? Value(object()) : made(SHAPE(165), {TX(8372), TX(8372)}))); Value{t167727}; })}; invoke(t167722, NM(125), SITE(111752), t167723, uint32_t(3)); }); });
} }
const Value t167734 = listOf(({ const Value t167732[] = {K_74206, ({ Value t167733 = get(q2_74207, NM(77), SITE(111753)); add(t167733, Value((dir_74209 * num(add(u_74210, Value(0.5)))))); }), get(q2_74207, NM(108), SITE(111754))}; call(G.foot4_2283, undefined, t167732, uint32_t(3)); })); Value x_74212 = element(t167734, 0.0); Value y_74213 = element(t167734, 1.0); Value m3_74214 = element(t167734, 2.0); Value P14_74215 = ({ const Value t167735[] = {K_74206, x_74212, y_74213, m3_74214, get(T4_74208, NM(239), SITE(111755)), Value(dir_74209)}; call(G.pen5_2241, undefined, t167735, uint32_t(6)); });
(void)({ const Value t167736 = P14_74215; ({ const Value t167737[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167738 = K_74206; ({ const Value t167739[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167738, NM(233), SITE(111756), t167739, uint32_t(1)); }); })}; invoke(t167736, NM(82), SITE(111757), t167737, uint32_t(5)); }); });
(void)({ const Value t167740 = P14_74215; ({ const Value t167741[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167742 = T4_74208; ({ const Value t167743[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167742, NM(161), SITE(111758), t167743, uint32_t(1)); }); }), Value(1.0)}; invoke(t167740, NM(246), SITE(111759), t167741, uint32_t(3)); }); });
(void)({ const Value t167744[] = {K_74206, ({ const Value t167745 = P14_74215; ({ const Value t167746[] = {Value(0.0)}; invoke(t167745, NM(83), SITE(111760), t167746, uint32_t(1)); }); }), ({ const Value t167747 = P14_74215; ({ const Value t167748[] = {Value(0.83)}; invoke(t167747, NM(241), SITE(111761), t167748, uint32_t(1)); }); }), Value((6.0 * num(m3_74214))), G.WARM16_2536, Value(0.6)}; call(G.glow2_2242, undefined, t167744, uint32_t(6)); });
return undefined;
}
// terrace3 86077
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74346 = c[0]; Value i_74347 = c[1]; Value X_74348 = c[2]; Value m3_74349 = c[3]; 

if ((less(f12130(Value(1.0), K_74346, i_74347), Value(0.62), 1) || less(get(get(K_74346, NM(120), SITE(111938)), NM(103), SITE(111939)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74351 = ({ const Value t168035[] = {K_74346}; call(G.near6_2238, undefined, t168035, uint32_t(1)); }); Value P14_74352 = ({ const Value t168036[] = {K_74346, ({ const Value t168037 = K_74346; ({ const Value t168038[] = {X_74348, Value(56.6)}; invoke(t168037, NM(296), SITE(111940), t168038, uint32_t(2)); }); }), add(({ const Value t168039 = K_74346; ({ const Value t168040[] = {({ const Value t168041 = get(K_74346, NM(119), SITE(111941)); ({ const Value t168042[] = {add(X_74348, Value(9.0))}; invoke(t168041, NM(40), SITE(111942), t168042, uint32_t(1)); }); }), Value(56.6)}; invoke(t168039, NM(297), SITE(111943), t168040, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t168043 = get(K_74346, NM(181), SITE(111944)); (num(t168043) / num(add(Value(56.6), get(K_74346, NM(285), SITE(111945))))); })), ({ const Value t168044 = K_74346; ({ const Value t168045[] = {get(K_74346, NM(48), SITE(111946)), Value(0.7)}; invoke(t168044, NM(233), SITE(111947), t168045, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168036, uint32_t(5)); }); Value q2_74353 = ({ const Value t168046[] = {({ Value t168047 = G.SHADE_2475; element(t168047, double(i32((num(f12130(Value(2.0), K_74346, i_74347)) * 6.0)) | i32(0.0))); })}; call(mat5_74351, undefined, t168046, uint32_t(1)); });
(void)({ const double t168048 = 0.9; set(get(K_74346, NM(128), SITE(111948)), NM(162), Value(t168048), SITE(111949)); t168048; });
{ double e_74355 = 0.0;
for (; (e_74355 < 4.0); (e_74355 = (e_74355 + 1.0))) {
{
double a2_74356 = (2.4 + (e_74355 * 4.0));
(void)({ const Value t168050[] = {K_74346, P14_74352, Value(a2_74356), Value(2.5), q2_74353, Value(0.0)}; call(G.parasol2_2516, undefined, t168050, uint32_t(6)); });
(void)({ const Value t168051 = P14_74352; ({ const Value t168052[] = {Value((a2_74356 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t168053[] = {G.CREAM4_2596}; call(mat5_74351, undefined, t168053, uint32_t(1)); })}; invoke(t168051, NM(82), SITE(111950), t168052, uint32_t(5)); }); });
(void)({ const Value t168054 = P14_74352; ({ const Value t168055[] = {listed({listed({listed({Value(a2_74356), Value(0.0)}), listed({Value(a2_74356), Value(0.7)})})}), get(P14_74352, NM(239), SITE(111951)), Value(1.0)}; invoke(t168054, NM(246), SITE(111952), t168055, uint32_t(3)); }); });
if ((less(get(get(K_74346, NM(171), SITE(111953)), NM(352), SITE(111954)), Value((-22.0)), 1) && less(get(K_74346, NM(102), SITE(111955)), Value(8.0), 1))) {
{
for (Walk t168056(listed({Value((-1.0)), Value(1.0)})); t168056.next();) { Value d_74357 = t168056.now();
if (less(f12130(add(Value((10.0 + (e_74355 * 2.0))), d_74357), K_74346, i_74347), Value(0.72), 0)) {
(void)({ const Value t168057 = K_74346; ({ const Value t168058[] = {({ Value t168059 = add(X_74348, Value(a2_74356)); add(t168059, Value((num(d_74357) * 0.85))); }), Value(56.4), ({ Obj* t168060 = object(5); copyInto(t168060, ({ const Value t168061 = K_74346; ({ const Value t168062[] = {Value(double(i32(num(add(Value(({ double t168063 = (num(i_74347) * 11.0); (t168063 + (e_74355 * 2.0)); })), d_74357))) & i32(4095.0)))}; invoke(t168061, NM(353), SITE(111956), t168062, uint32_t(1)); }); })); t168060->put(NM(113), TX(866)); t168060->put(NM(538), TX(1006)); t168060->put(NM(114), Value((-num(d_74357)))); t168060->put(NM(57), (less(d_74357, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t168060}; })}; invoke(t168057, NM(125), SITE(111957), t168058, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168064 = P14_74352; ({ const Value t168065[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168066[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74351, undefined, t168066, uint32_t(1)); })}; invoke(t168064, NM(245), SITE(111958), t168065, uint32_t(2)); }); });
(void)({ m3_74349; undefined; });
return undefined;
}
// function 86878
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value e_74494 = c[0]; 
return ({ const Value t168308 = ({ const Value t168307 = ({ const Value t168306[] = {e_74494}; call(G.night6_2619, undefined, t168306, uint32_t(1)); }); !truthy(t168307) ? t168307 : Value(less(get(e_74494, NM(333), SITE(112104)), Value(70.0), 1)); }); !truthy(t168308) ? t168308 : Value(less(get(e_74494, NM(333), SITE(112105)), Value(170.0), 0)); });
}
// mixc3 87557
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74684 = c[0]; Value b_74685 = c[1]; Value t_74686 = c[2]; 
return listed({({ const Value t168582[] = {element(a2_74684, 0.0), element(b_74685, 0.0), t_74686}; call(G.mix3_223, undefined, t168582, uint32_t(3)); }), ({ const Value t168583[] = {element(a2_74684, 1.0), element(b_74685, 1.0), t_74686}; call(G.mix3_223, undefined, t168583, uint32_t(3)); }), ({ const Value t168584[] = {element(a2_74684, 2.0), element(b_74685, 2.0), t_74686}; call(G.mix3_223, undefined, t168584, uint32_t(3)); })});
}
// r 88091
Value f12316(Value i_75058, Value sd_75049) { Globals& G = *now_; 
return ({ const Value t169276[] = {sd_75049, Value(60.0), i_75058}; call(G.hash_226, undefined, t169276, uint32_t(3)); });
}
// b 88917
Value w12419(const Call& c) { (void)c;   const Value d_75475 = c.fn->held_()[0];  Value z_75479 = c[0]; 
return Value((num(({ Value t170275 = get(d_75475, NM(1058), SITE(113231)); add(t170275, Value(f12417(z_75479, d_75475))); })) - 14.0));
}
// paint 89621
Value w12442(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75547 = c.fn->held_()[0]; const Value z_75549 = c.fn->held_()[1]; const double v_75553 = num(c.fn->held_()[2]); const Value name_75546 = c.fn->held_()[3];  Value B12_75554 = c[0]; 
const Value t170427 = B12_75554; needObject(t170427); Value c2_75555 = get(t170427, NM(128), SITE(113345)); double S37_75556 = 20.0; Value P14_75557 = Value(function(w12443, "P14", 1, {B12_75554}, 2));
(void)({ const Value t170428 = c2_75555; invoke(t170428, NM(31), SITE(113346), nullptr, uint32_t(0)); });
(void)({ const Value t170429 = c2_75555; ({ const Value t170430[] = {Value((1.0 / S37_75556)), Value(((-1.0) / S37_75556))}; invoke(t170429, NM(155), SITE(113347), t170430, uint32_t(2)); }); });
(void)({ const Value t170431[] = {made(SHAPE(1869), {c2_75555, Value((S37_75556 * num(z_75549))), Value(0.0), Value(0.0), Value((3.0 + (v_75553 * 2.3))), Value(function(w12444, "PX", 1, {Value(S37_75556)}, 2)), Value(function(w12445, "PY", 1, {Value(S37_75556)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12446, "span", 0, {}, 2)), Value(function(w12447, "css", 1, {}, 2)), G.mixc4_2735, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1870), {Value(function(w12448, "height", 0, {}, 2))}), made(SHAPE(1871), {P14_75557, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75554, NM(115), SITE(113348)), Value((1.0 - num(get(B12_75554, NM(115), SITE(113349))))), Value(0.0)})}), made(SHAPE(1872), {Value(function(w12449, "ground", 0, {}, 2)), Value(function(w12450, "a", 0, {}, 2)), Value(function(w12451, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(883), {P14_75557}), Value(0.0), Value((equal(name_75546, TX(2142)) ? (v_75553 * 0.9) : v_75553))}; call(f3_75547, undefined, t170431, uint32_t(5)); });
(void)({ const Value t170432 = c2_75555; invoke(t170432, NM(38), SITE(113350), nullptr, uint32_t(0)); });
return undefined;
}
// quadOf 91427
Value w12511(const Call& c) { (void)c;     Value K_75778 = c[0]; Value X_75779 = c[1]; 
Value G16_75780 = ({ const Value t170923 = get(K_75778, NM(119), SITE(113605)); ({ const Value t170924[] = {X_75779}; invoke(t170923, NM(40), SITE(113606), t170924, uint32_t(1)); }); }); Value p_75781 = Value(function(w12512, "p", 2, {K_75778, X_75779, G16_75780}, 2));
return made(SHAPE(1875), {G16_75780, p_75781, Value(function(w12513, "quad", 5, {K_75778, p_75781, X_75779, G16_75780}, 2))});
}
// function 92728
Value w12604(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76300 = c.fn->held_()[0];  Value a2_76309 = c[0]; 
return ({ const Value t172434 = K_76300; ({ const Value t172435[] = {G.BLACK19_2891, a2_76309}; invoke(t172434, NM(233), SITE(114510), t172435, uint32_t(2)); }); });
}
// pts 93337
Value w12640(const Call& c) { (void)c;     Value sd_76545 = c[0]; Value n3_76546 = c[1]; Value k_76547 = c[2]; 
return ({ const Value t173069 = global(NM(154), SITE(114860)); ({ const Value t173070[] = {made(SHAPE(11), {n3_76546}), Value(function(w12641, "", 2, {n3_76546, sd_76545, k_76547}, 2))}; invoke(t173069, NM(100), SITE(114861), t173070, uint32_t(2)); }); });
}
// rocks 93626
Value w12661(const Call& c) { (void)c;     Value q2_76691 = c[0]; 
return ({ const Value t173468 = global(NM(50), SITE(115165)); ({ const Value t173469[] = {({ const Value t173470[] = {Value(6.0), Value(function(w12662, "", 1, {}, 2))}; call(q2_76691, undefined, t173470, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t173468, NM(427), SITE(115166), t173469, uint32_t(2)); }); });
}
// bays 96059
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77484 = c[0]; Value P14_77485 = c[1]; Value x_77486 = c[2]; Value w_77487 = c[3]; Value b_77488 = c[4]; Value h4_77489 = c[5]; Value n3_77490 = c[6]; Value red_77491 = c[7]; Value s2_77492 = c[8]; Value t174731 = c[9]; if (t174731.undef()) t174731 = Value(1.0); Value open11_77493 = t174731; 
Value f3_77494 = ({ const Value t174732[] = {K_77484}; call(G.near6_2238, undefined, t174732, uint32_t(1)); }); Value wood4_77495 = ({ const Value t174733[] = {(truthy(red_77491) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_77494, undefined, t174733, uint32_t(1)); }); double W8_77496 = (num(w_77487) / num(n3_77490));
(void)({ const Value t174734 = P14_77485; ({ const Value t174735[] = {Value((num(x_77486) - (num(w_77487) / 2.0))), b_77488, w_77487, h4_77489, ({ const Value t174736[] = {G.PLASTER3_3062}; call(f3_77494, undefined, t174736, uint32_t(1)); })}; invoke(t174734, NM(82), SITE(115711), t174735, uint32_t(5)); }); });
{ double e_77497 = 0.0;
for (; less(Value(e_77497), n3_77490, 0); (e_77497 = (e_77497 + 1.0))) {
{
double a2_77498 = ({ double t174738 = (num(x_77486) - (num(w_77487) / 2.0)); (t174738 + (e_77497 * W8_77496)); }); bool mid5_77499 = less(Value(std::fabs(({ double t174739 = e_77497; (t174739 - ((num(n3_77490) - 1.0) / 2.0)); }))), open11_77493, 2);
if (mid5_77499) {
(void)({ const Value t174740[] = {K_77484, P14_77485, Value((a2_77498 + 0.1)), b_77488, Value((W8_77496 - 0.2)), Value((num(h4_77489) * 0.72)), Value(4.0), s2_77492, wood4_77495}; call(G.shoji_3064, undefined, t174740, uint32_t(9)); });
} else {
{
(void)({ const Value t174741 = P14_77485; ({ const Value t174742[] = {Value((a2_77498 + 0.1)), b_77488, Value((W8_77496 - 0.2)), Value((num(h4_77489) * 0.34)), ({ const Value t174743[] = {(truthy(red_77491) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77494, undefined, t174743, uint32_t(1)); })}; invoke(t174741, NM(82), SITE(115712), t174742, uint32_t(5)); }); });
if (less(get(P14_77485, NM(235), SITE(115713)), Value(3.0), 1)) {
(void)({ const Value t174744 = P14_77485; ({ const Value t174745[] = {({ const Value t174746 = global(NM(154), SITE(115714)); ({ const Value t174747[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12829, "", 2, {Value(a2_77498), Value(W8_77496), b_77488, h4_77489}, 2))}; invoke(t174746, NM(100), SITE(115715), t174747, uint32_t(2)); }); }), ({ const Value t174748[] = {(truthy(red_77491) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77494, undefined, t174748, uint32_t(1)); }), Value(1.0)}; invoke(t174744, NM(246), SITE(115716), t174745, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174749 = P14_77485; ({ const Value t174750[] = {({ const Value t174751 = global(NM(154), SITE(115717)); ({ const Value t174752[] = {made(SHAPE(11), {add(n3_77490, Value(1.0))}), Value(function(w12830, "", 2, {x_77486, w_77487, Value(W8_77496), b_77488, h4_77489}, 2))}; invoke(t174751, NM(100), SITE(115718), t174752, uint32_t(2)); }); }), wood4_77495, Value(Jmax(1.2, (0.34 * num(get(P14_77485, NM(235), SITE(115719))))))}; invoke(t174749, NM(246), SITE(115720), t174750, uint32_t(3)); }); });
(void)({ const Value t174753 = P14_77485; ({ const Value t174754[] = {Value(((num(x_77486) - (num(w_77487) / 2.0)) - 0.2)), add(b_77488, Value((num(h4_77489) * 0.74))), add(w_77487, Value(0.4)), Value(0.26), wood4_77495, Value(false)}; invoke(t174753, NM(82), SITE(115721), t174754, uint32_t(6)); }); });
(void)({ const Value t174755 = P14_77485; ({ const Value t174756[] = {Value(((num(x_77486) - (num(w_77487) / 2.0)) - 0.2)), Value((num(add(b_77488, h4_77489)) - 0.3)), add(w_77487, Value(0.4)), Value(0.3), wood4_77495, Value(false)}; invoke(t174755, NM(82), SITE(115722), t174756, uint32_t(6)); }); });
return undefined;
}
// function 96067
Value w12829(const Call& c) { (void)c;   const double a2_77498 = num(c.fn->held_()[0]); const double W8_77496 = num(c.fn->held_()[1]); const Value b_77488 = c.fn->held_()[2]; const Value h4_77489 = c.fn->held_()[3];  Value __77500 = c[0]; Value i_77501 = c[1]; 
return listed({listed({Value(((a2_77498 + 0.2) + ((num(i_77501) * (W8_77496 - 0.4)) / 4.0))), add(b_77488, Value((num(h4_77489) * 0.36)))}), listed({Value(((a2_77498 + 0.2) + ((num(i_77501) * (W8_77496 - 0.4)) / 4.0))), add(b_77488, Value((num(h4_77489) * 0.7)))})});
}
// garden 97676
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K_78109 = c[0]; Value i_78110 = c[1]; Value T4_78111 = c[2]; 
Value P14_78112 = ({ const Value t176475[] = {K_78109, T4_78111}; call(G.at6_3072, undefined, t176475, uint32_t(2)); }); Value f3_78113 = ({ const Value t176476[] = {K_78109}; call(G.near6_2238, undefined, t176476, uint32_t(1)); }); Value s2_78114 = get(i_78110, NM(106), SITE(116617));
(void)({ const Value t176477 = P14_78112; ({ const Value t176478[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176479 = K_78109; ({ const Value t176480[] = {({ const Value t176481 = K_78109; ({ const Value t176482[] = {get(get(K_78109, NM(171), SITE(116618)), NM(274), SITE(116619)), ({ const Value t176483 = get(K_78109, NM(171), SITE(116620)); ({ const Value t176484[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176483, NM(267), SITE(116621), t176484, uint32_t(1)); }); }), Value(0.45)}; invoke(t176481, NM(234), SITE(116622), t176482, uint32_t(3)); }); })}; invoke(t176479, NM(233), SITE(116623), t176480, uint32_t(1)); }); }), Value(false)}; invoke(t176477, NM(245), SITE(116624), t176478, uint32_t(3)); }); });
(void)({ const Value t176485 = P14_78112; ({ const Value t176486[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176487 = K_78109; ({ const Value t176488[] = {({ const Value t176489 = K_78109; ({ const Value t176490[] = {get(get(K_78109, NM(171), SITE(116625)), NM(274), SITE(116626)), G.WHITE23_2945, Value(0.4)}; invoke(t176489, NM(234), SITE(116627), t176490, uint32_t(3)); }); }), Value(0.6)}; invoke(t176487, NM(233), SITE(116628), t176488, uint32_t(2)); }); }), Value(1.0)}; invoke(t176485, NM(246), SITE(116629), t176486, uint32_t(3)); }); });
(void)({ const Value t176491[] = {K_78109, P14_78112, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78114}; call(G.trees_3077, undefined, t176491, uint32_t(4)); });
(void)({ const Value t176492 = P14_78112; ({ const Value t176493[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176494[] = {G.VERM_2950}; call(f3_78113, undefined, t176494, uint32_t(1)); })}; invoke(t176492, NM(481), SITE(116630), t176493, uint32_t(2)); }); });
(void)({ const Value t176495 = P14_78112; ({ const Value t176496[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176497[] = {G.VERM_2950}; call(f3_78113, undefined, t176497, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78112, NM(235), SITE(116631))))))}; invoke(t176495, NM(246), SITE(116632), t176496, uint32_t(3)); }); });
(void)({ const Value t176498[] = {K_78109, P14_78112, Value(9.6), Value(2.0)}; call(G.lantern_3066, undefined, t176498, uint32_t(4)); });
for (Walk t176499(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176499.next();) { const Value t176500 = listOf(t176499.now()); Value a2_78115 = element(t176500, 0.0); Value r_78116 = element(t176500, 1.0);
(void)({ const Value t176501 = P14_78112; ({ const Value t176502[] = {({ const Value t176503[] = {add(s2_78114, a2_78115), a2_78115, Value(0.2), Value((num(r_78116) * 1.3)), r_78116, Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t176503, uint32_t(7)); }), ({ const Value t176504[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78113, undefined, t176504, uint32_t(1)); })}; invoke(t176501, NM(245), SITE(116633), t176502, uint32_t(2)); }); });
}
{ double e_78117 = 0.0;
for (; (e_78117 < 7.0); (e_78117 = (e_78117 + 1.0))) {
(void)({ const Value t176506 = P14_78112; ({ const Value t176507[] = {({ const Value t176508[] = {add(s2_78114, Value((e_78117 * 5.0))), Value(((-18.0) + (e_78117 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2255, undefined, t176508, uint32_t(7)); }), ({ const Value t176509[] = {(less(({ const Value t176510 = G.WHEN_2958; ({ const Value t176511[] = {Value((num(({ const Value t176512[] = {K_78109}; call(G.dayOf2_2953, undefined, t176512, uint32_t(1)); })) - 30.0))}; invoke(t176510, NM(3057), SITE(116634), t176511, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78113, undefined, t176509, uint32_t(1)); }), Value(false)}; invoke(t176506, NM(245), SITE(116635), t176507, uint32_t(3)); }); });
} }
{ double e_78118 = 0.0;
for (; (e_78118 < 4.0); (e_78118 = (e_78118 + 1.0))) {
{
double u_78119 = ({ double t176514 = (num(get(K_78109, NM(123), SITE(116636))) * 0.18); (t176514 + (e_78118 * 1.7)); });
(void)({ const Value t176515 = P14_78112; ({ const Value t176516[] = {({ const Value t176517[] = {Value(e_78118), Value((((-7.0) + (14.0 * num(({ const Value t176518 = T4_78111; ({ const Value t176519[] = {Value(e_78118)}; invoke(t176518, NM(126), SITE(116637), t176519, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78119)))), Value(((-0.5) + (0.2 * std::cos((u_78119 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2255, undefined, t176517, uint32_t(7)); }), ({ const Value t176520[] = {({ Value t176521 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176521, Jmod(e_78118, 3.0)); })}; call(f3_78113, undefined, t176520, uint32_t(1)); }), Value(false)}; invoke(t176515, NM(245), SITE(116638), t176516, uint32_t(3)); }); });
}
} }
(void)({ const Value t176522 = K_78109; ({ const Value t176523[] = {Value(({ double t176524 = (num(get(i_78110, NM(77), SITE(116639))) - 1.0); (t176524 + (2.0 * std::sin((num(get(K_78109, NM(123), SITE(116640))) * 0.1)))); })), Value((num(get(i_78110, NM(108), SITE(116641))) - 0.1)), ({ Obj* t176525 = object(3); copyInto(t176525, ({ const Value t176526 = K_78109; ({ const Value t176527[] = {s2_78114}; invoke(t176526, NM(353), SITE(116642), t176527, uint32_t(1)); }); })); t176525->put(NM(130), TX(8606)); t176525->put(NM(131), TX(8606)); Value{t176525}; })}; invoke(t176522, NM(125), SITE(116643), t176523, uint32_t(3)); }); });
return undefined;
}
// line 101412
Value w13223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79753 = c[0]; 
Value l_79754 = ({ const Value t180485 = get(self, NM(235), SITE(118962)); ({ const Value t180486[] = {get(g_79753, NM(77), SITE(118963))}; invoke(t180485, NM(176), SITE(118964), t180486, uint32_t(1)); }); });
if (truthy(l_79754)) {
return l_79754;
}
Value F6_79755 = ({ Value t180487 = G.LINES_3239; element(t180487, get(g_79753, NM(85), SITE(118965))); }); Value c2_79756 = get(self, NM(128), SITE(118966)); Value z_79757 = ({ const Value t180488 = self; ({ const Value t180489[] = {g_79753, F6_79755}; invoke(t180488, NM(3096), SITE(118967), t180489, uint32_t(2)); }); }); double lat2_79758 = (30.0 - num(z_79757)); double n3_79759 = std::ceil(({ Value t180490 = add(get(F6_79755, NM(345), SITE(118968)), Value(100.0)); (num(t180490) / G.GAP2_3240); })); Value G16_79760 = Value(array()); Value top2_79761 = Value(array()); Value S37_79762 = Value(array());
{ double e_79768 = (-n3_79759);
for (; (e_79768 <= n3_79759); (e_79768 = (e_79768 + 1.0))) {
{
Value X_79769 = ({ Value t180493 = get(g_79753, NM(77), SITE(118969)); add(t180493, Value(({ double t180492 = e_79768; (t180492 * G.GAP2_3240); }))); });
(void)({ const Value t180494 = G16_79760; ({ const Value t180495[] = {({ const Value t180496 = self; ({ const Value t180497[] = {X_79769, Value(lat2_79758)}; invoke(t180496, NM(364), SITE(118970), t180497, uint32_t(2)); }); })}; invoke(t180494, NM(2), SITE(118971), t180495, uint32_t(1)); }); });
if (truthy(({ const Value t180498 = lengthOf(S37_79762, SITE(118972)); !truthy(t180498) ? t180498 : Value(double(i32(e_79768) & i32(1.0))); }))) {
(void)({ const Value t180499 = S37_79762; ({ const Value t180500[] = {element(S37_79762, (num(lengthOf(S37_79762, SITE(118973))) - 1.0))}; invoke(t180499, NM(2), SITE(118974), t180500, uint32_t(1)); }); });
} else {
{
Value eye4_79770 = add(({ const Value t180501 = get(c2_79756, NM(4), SITE(118975)); ({ const Value t180502[] = {X_79769}; invoke(t180501, NM(40), SITE(118976), t180502, uint32_t(1)); }); }), Value(2.0));
double t_79771 = (-9.0);
for (Walk t180503(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180503.next();) { Value u_79772 = t180503.now();
(void)(t_79771 = ({ double t180506 = t_79771; Jmax(t180506, ((num(({ const Value t180504 = self; ({ const Value t180505[] = {X_79769, Value((lat2_79758 * num(u_79772)))}; invoke(t180504, NM(364), SITE(118977), t180505, uint32_t(2)); }); })) - num(eye4_79770)) / num(u_79772))); }));
}
(void)({ const Value t180507 = S37_79762; ({ const Value t180508[] = {add(add(eye4_79770, Value(t_79771)), Value(1.0))}; invoke(t180507, NM(2), SITE(118978), t180508, uint32_t(1)); }); });
}
}
}
} }
Value N8_79763 = lengthOf(G16_79760, SITE(118979)); double d_79764 = ({ Value t180509 = get(F6_79755, NM(3097), SITE(118980)); (num(t180509) * G.GAP2_3240); }); double most_79766 = (truthy(get(F6_79755, NM(131), SITE(118981))) ? 14.0 : 17.0);
{ double i_79777 = 0.0;
for (; less(Value(i_79777), N8_79763, 0); (i_79777 = (i_79777 + 1.0))) {
(void)({ const Value t180511 = top2_79761; ({ const Value t180512[] = {Value(({ Value t180515 = element(G16_79760, i_79777); Jmax(num(t180515), ({ double t180514 = ({ Value t180513 = element(S37_79762, i_79777); (num(t180513) - num(get(F6_79755, NM(635), SITE(118982)))); }); Jmin(t180514, (f13224(Value(i_79777), G16_79760) + most_79766)); })); }))}; invoke(t180511, NM(2), SITE(118983), t180512, uint32_t(1)); }); });
} }
{ double i_79778 = 1.0;
for (; less(Value(i_79778), N8_79763, 0); (i_79778 = (i_79778 + 1.0))) {
(void)({ double t180519 = i_79778; ({ const double t180518 = ({ Value t180517 = element(top2_79761, i_79778); Jmax(num(t180517), (num(element(top2_79761, (i_79778 - 1.0))) - d_79764)); }); put(top2_79761, Value(t180519), Value(t180518)); t180518; }); });
} }
{ double i_79779 = (num(N8_79763) - 2.0);
for (; (i_79779 >= 0.0); (i_79779 = (i_79779 - 1.0))) {
(void)({ double t180523 = i_79779; ({ const double t180522 = ({ Value t180521 = element(top2_79761, i_79779); Jmax(num(t180521), (num(element(top2_79761, (i_79779 + 1.0))) - d_79764)); }); put(top2_79761, Value(t180523), Value(t180522)); t180522; }); });
} }
Value H6_79767 = ({ const Value t180524 = G16_79760; ({ const Value t180525[] = {Value(function(w13225, "", 2, {top2_79761, Value(most_79766), G16_79760}, 2))}; invoke(t180524, NM(16), SITE(118984), t180525, uint32_t(1)); }); });
{ double r_79782 = 0.0;
for (; (r_79782 < 6.0); (r_79782 = (r_79782 + 1.0))) {
{ double i_79783 = 1.0;
for (; ({ double t180528 = i_79783; (t180528 < (num(N8_79763) - 1.0)); }); (i_79783 = (i_79783 + 1.0))) {
(void)({ Value t180535 = H6_79767; double t180536 = i_79783; ({ const double t180534 = (num(({ Value t180533 = ({ Value t180531 = ({ Value t180529 = H6_79767; element(t180529, (i_79783 - 1.0)); }); add(t180531, Value((2.0 * num(({ Value t180530 = H6_79767; element(t180530, i_79783); }))))); }); add(t180533, ({ Value t180532 = H6_79767; element(t180532, (i_79783 + 1.0)); })); })) / 4.0); put(t180535, Value(t180536), Value(t180534)); t180534; }); });
} }
} }
(void)(H6_79767 = ({ const Value t180537 = H6_79767; ({ const Value t180538[] = {Value(function(w13226, "", 2, {G16_79760, F6_79755}, 2))}; invoke(t180537, NM(16), SITE(118985), t180538, uint32_t(1)); }); }));
(void)(l_79754 = ({ Obj* t180539 = object(9); copyInto(t180539, F6_79755); t180539->put(NM(85), get(g_79753, NM(85), SITE(118986))); t180539->put(NM(77), get(g_79753, NM(77), SITE(118987))); t180539->put(NM(108), z_79757); t180539->put(NM(106), get(g_79753, NM(106), SITE(118988))); t180539->put(NM(394), Value(lat2_79758)); t180539->put(NM(115), Value(n3_79759)); t180539->put(NM(200), H6_79767); t180539->put(NM(425), G16_79760); Value{t180539}; }));
if (less(get(get(self, NM(235), SITE(118989)), NM(177), SITE(118990)), Value(40.0), 1)) {
(void)({ const Value t180540 = get(self, NM(235), SITE(118991)); invoke(t180540, NM(178), SITE(118992), nullptr, uint32_t(0)); });
}
(void)({ const Value t180541 = get(self, NM(235), SITE(118993)); ({ const Value t180542[] = {get(g_79753, NM(77), SITE(118994)), l_79754}; invoke(t180541, NM(179), SITE(118995), t180542, uint32_t(2)); }); });
return l_79754;
}
// bulbs 102856
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80237 = c[0]; Value X12_80238 = c[1]; Value d_80239 = c[2]; Value y_80240 = c[3]; Value n3_80241 = c[4]; Value t181089 = c[5]; if (t181089.undef()) t181089 = Value(0.4); Value sag_80242 = t181089; Value t181090 = c[6]; if (t181090.undef()) t181090 = get(G.C2_3308, NM(257), SITE(119364)); Value c2_80243 = t181090; 
{ double i_80244 = 0.0;
for (; less(Value(i_80244), n3_80241, 0); (i_80244 = (i_80244 + 1.0))) {
{
double u_80245 = ((i_80244 + 0.5) / num(n3_80241)); Value X_80246 = add(X02_80237, Value(((num(X12_80238) - num(X02_80237)) * u_80245))); double Y_80247 = (num(y_80240) - (((num(sag_80242) * 4.0) * u_80245) * (1.0 - u_80245)));
{
double e_80248 = (truthy(get(get(self, NM(1746), SITE(119365)), NM(552), SITE(119366))) ? 0.045 : 0.07);
(void)({ const Value t181092 = self; ({ const Value t181093[] = {Value((num(X_80246) - e_80248)), add(X_80246, Value(e_80248)), Value((Y_80247 - (e_80248 * 1.3))), Value((Y_80247 + e_80248)), d_80239, c2_80243, Value(2.0)}; invoke(t181092, NM(341), SITE(119367), t181093, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1746), SITE(119368)), NM(552), SITE(119369)))) {
{
double u1_80249 = ((i_80244 + 1.5) / num(n3_80241)); double Z6_80250 = ((u1_80249 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80250)) {
(void)({ const Value t181094 = self; ({ const Value t181095[] = {X_80246, Value((Y_80247 + e_80248)), d_80239, add(X02_80237, Value(((num(X12_80238) - num(X02_80237)) * u1_80249))), Value(((num(y_80240) - (((num(sag_80242) * 4.0) * u1_80249) * (1.0 - u1_80249))) + e_80248)), d_80239, Value(0.018), get(G.C2_3308, NM(203), SITE(119370))}; invoke(t181094, NM(576), SITE(119371), t181095, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181096 = get(self, NM(258), SITE(119372)); ({ const Value t181097[] = {made(SHAPE(611), {Value((num(add(X02_80237, X12_80238)) / 2.0)), d_80239, Value((num(y_80240) - num(sag_80242))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181096, NM(2), SITE(119373), t181097, uint32_t(1)); }); });
return undefined;
}
// E2 106152
Value f13606(Value q2_81987, Value pt_81859, Value o_81976, double R3_81977) { 
return Value(function(w13607, "", 2, {pt_81859, q2_81987, o_81976, Value(R3_81977)}, 2));
}
// function 106279
Value w13632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82155 = c.fn->held_()[0];  Value i_82156 = c[0]; 
return Value(({ double t185286 = std::fabs((num(get(i_82156, NM(77), SITE(121620))) - num(s2_82155))); less(Value(t185286), add(get(G.STOP_674, NM(100), SITE(121621)), Value(30.0)), 0); }));
}
// D9 106337
Value f13651(Value v_82253) { 
return listed({element(v_82253, 0.0), Value((num(element(v_82253, 1.0)) - 7.0)), element(v_82253, 2.0)});
}
// steam 108368
Value w13860(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6647;
}
// function 110188
Value w13931(const Call& c) { (void)c;   const Value X_83379 = c.fn->held_()[0];  Value K_83380 = c[0]; 
return f3443(K_83380, X_83379, 880.0);
}
// piece 110718
Value w13987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83652 = c[0]; Value len2_83653 = c[1]; Value step4_83654 = c[2]; Value D9_83655 = c[3]; Value fine_83656 = c[4]; 
Value w_83657 = get(self, NM(4), SITE(123669)); Value T4_83658 = get(self, NM(122), SITE(123670)); double S03_83659 = (num(k_83652) * num(len2_83653)); Value o0_83660 = ({ const Value t187830 = T4_83658; ({ const Value t187831[] = {Value(S03_83659), Value(object())}; invoke(t187830, NM(53), SITE(123671), t187831, uint32_t(2)); }); }); Value ox_83661 = get(o0_83660, NM(7), SITE(123672)); Value oy_83662 = get(o0_83660, NM(8), SITE(123673)); Value oz_83663 = get(o0_83660, NM(108), SITE(123674)); Value L3_83664 = ({ const Value t187832[] = {Value((truthy(fine_83656) ? 4000.0 : 2400.0))}; construct(G.Heap_3588, t187832, uint32_t(1)); }); Value out10_83665 = made(SHAPE(2004), {Value(S03_83659), len2_83653, ox_83661, oy_83662, oz_83663, Value(array()), Value(array()), Value(array())}); double N8_83666 = Jround((num(len2_83653) / num(step4_83654))); Value P14_83667 = Value(array());
Value M7_83668 = ({ Value t187834; t187834 = ({ const Value t187835 = get(self, NM(325), SITE(123675)); if (t187835.none()) goto L187833; ({ const Value t187836[] = {Value(S03_83659), add(Value(S03_83659), len2_83653)}; invoke(t187835, NM(197), SITE(123676), t187836, uint32_t(2)); }); }); L187833: t187834; }); Value list5_83669 = ({ const Value t187837 = w_83657; ({ const Value t187838[] = {Value((S03_83659 - 700.0)), add(add(Value(S03_83659), len2_83653), Value(700.0))}; invoke(t187837, NM(74), SITE(123677), t187838, uint32_t(2)); }); }); Value near13_83670 = ({ const Value t187839 = list5_83669; set(out10_83665, NM(74), t187839, SITE(123678)); t187839; }); Value tun_83671 = ({ const Value t187840 = list5_83669; ({ const Value t187841[] = {Value(function(w13988, "", 1, {}, 2))}; invoke(t187840, NM(52), SITE(123679), t187841, uint32_t(1)); }); }); Value bri_83672 = ({ const Value t187842 = list5_83669; ({ const Value t187843[] = {Value(function(w13989, "", 1, {}, 2))}; invoke(t187842, NM(52), SITE(123680), t187843, uint32_t(1)); }); }); Value town2_83673 = ({ const Value t187844 = list5_83669; ({ const Value t187845[] = {Value(function(w13990, "", 1, {}, 2))}; invoke(t187844, NM(52), SITE(123681), t187845, uint32_t(1)); }); }); Value stops2_83674 = ({ const Value t187846 = list5_83669; ({ const Value t187847[] = {Value(function(w13991, "", 1, {}, 2))}; invoke(t187846, NM(52), SITE(123682), t187847, uint32_t(1)); }); });

Value line8_83678 = Value(function(w13998, "line8", 1, {T4_83658, w_83657, ox_83661, oy_83662, oz_83663, stops2_83674, tun_83671, self}, 2));
{ double i_83705 = 0.0;
for (; (i_83705 <= N8_83666); (i_83705 = (i_83705 + 1.0))) {
(void)({ const Value t187849 = P14_83667; ({ const Value t187850[] = {({ const Value t187851[] = {Value((S03_83659 + (i_83705 * num(step4_83654))))}; call(line8_83678, undefined, t187851, uint32_t(1)); })}; invoke(t187849, NM(2), SITE(123683), t187850, uint32_t(1)); }); });
} }
Value LG_83679 = ({ const Value t187852 = P14_83667; invoke(t187852, NM(211), SITE(123684), nullptr, uint32_t(0)); }); Value more7_83680 = ({ const Value t187853 = self; ({ const Value t187854[] = {Value(S03_83659), len2_83653, fine_83656}; invoke(t187853, NM(1012), SITE(123685), t187854, uint32_t(3)); }); });
for (Walk t187855(more7_83680); t187855.next();) { Value s2_83706 = t187855.now();
if ((less(s2_83706, Value((S03_83659 + 0.005)), 1) && less(s2_83706, Value((num(add(Value(S03_83659), len2_83653)) - 0.005)), 0))) {
(void)({ const Value t187856 = LG_83679; ({ const Value t187857[] = {({ const Value t187858[] = {s2_83706}; call(line8_83678, undefined, t187858, uint32_t(1)); })}; invoke(t187856, NM(2), SITE(123686), t187857, uint32_t(1)); }); });
}
}
if (({ Value t187859 = lengthOf(LG_83679, SITE(123687)); less(t187859, lengthOf(P14_83667, SITE(123688)), 1); })) {
{
(void)({ const Value t187860 = LG_83679; ({ const Value t187861[] = {Value(function(w13999, "", 2, {}, 2))}; invoke(t187860, NM(67), SITE(123689), t187861, uint32_t(1)); }); });
{ double i_83709 = (num(lengthOf(LG_83679, SITE(123690))) - 2.0);
for (; (i_83709 > 0.0); (i_83709 = (i_83709 - 1.0))) {
if ((({ Value t187863 = get(element(LG_83679, (i_83709 + 1.0)), NM(77), SITE(123691)); (num(t187863) - num(get(element(LG_83679, i_83709), NM(77), SITE(123692)))); }) < 0.000001)) {
(void)({ const Value t187864 = LG_83679; ({ const Value t187865[] = {Value(i_83709), Value(1.0)}; invoke(t187864, NM(318), SITE(123693), t187865, uint32_t(2)); }); });
}
} }
}
}
double NG_83681 = (num(lengthOf(LG_83679, SITE(123694))) - 1.0);
Value at14_83682 = Value(function(w14000, "at14", 3, {oy_83662}, 2));
Value lines4_83683 = ({ const Value t187870 = ({ Value t187867; t187867 = ({ const Value t187868 = get(self, NM(1067), SITE(123695)); if (t187868.none()) goto L187866; ({ const Value t187869[] = {Value(S03_83659), add(Value(S03_83659), len2_83653)}; invoke(t187868, NM(197), SITE(123696), t187869, uint32_t(2)); }); }); L187866: t187867; }); truthy(t187870) ? t187870 : Value(array()); }); Value seen2_83684 = (truthy(M7_83668) ? Value(array()) : ({ const Value t187875 = ({ const Value t187873 = ({ const Value t187871 = list5_83669; ({ const Value t187872[] = {Value(function(w14001, "", 1, {}, 2))}; invoke(t187871, NM(52), SITE(123697), t187872, uint32_t(1)); }); }); ({ const Value t187874[] = {Value(function(w14002, "", 1, {self}, 2))}; invoke(t187873, NM(16), SITE(123698), t187874, uint32_t(1)); }); }); ({ const Value t187876[] = {Value(function(w14003, "", 1, {}, 2))}; invoke(t187875, NM(52), SITE(123699), t187876, uint32_t(1)); }); }));
for (Walk t187877(listed({Value((-1.0)), Value(1.0)})); t187877.next();) { Value side7_83720 = t187877.now();
{
Value col_83721 = ({ const Value t187878 = LG_83679; ({ const Value t187879[] = {Value(function(w14005, "", 1, {M7_83668, w_83657, D9_83655, side7_83720, lines4_83683, at14_83682, seen2_83684, oy_83662, self}, 2))}; invoke(t187878, NM(16), SITE(123700), t187879, uint32_t(1)); }); });
(void)({ const Value t187880 = LG_83679; ({ const Value t187881[] = {Value(function(w14006, "", 2, {col_83721, side7_83720, at14_83682, oy_83662, self}, 2))}; invoke(t187880, NM(21), SITE(123701), t187881, uint32_t(1)); }); });
for (Walk t187882(col_83721); t187882.next();) { Value l_83751 = t187882.now();
{
Value r_83752 = get(element(l_83751, 0.0), NM(108), SITE(123702)); Value o_83753 = null;
for (Walk t187883(l_83751); t187883.next();) { Value q2_83754 = t187883.now();
{
if (truthy(o_83753)) {
(void)(r_83752 = ({ Value t187887 = r_83752; add(t187887, Value(({ double t187886 = ({ Value t187884 = get(q2_83754, NM(108), SITE(123703)); (num(t187884) - num(get(o_83753, NM(108), SITE(123704)))); }); Jhypot(t187886, ({ Value t187885 = get(q2_83754, NM(182), SITE(123705)); (num(t187885) - num(get(o_83753, NM(182), SITE(123706)))); })); }))); }));
}
(void)({ const Value t187888 = r_83752; set(q2_83754, NM(336), t187888, SITE(123707)); t187888; });
(void)(o_83753 = q2_83754);
}
}
}
}
{ Box* i_83755 = box(Value(0.0));
for (bool t187889 = false;; t187889 = true) { if (t187889) { i_83755 = box(i_83755->v); (i_83755->v = Value((num(i_83755->v) + 1.0)));
 } if (!less(i_83755->v, Value(NG_83681), 0)) break;
{ Box* j_83756 = box(Value(0.0));
for (bool t187890 = false;; t187890 = true) { if (t187890) { j_83756 = box(j_83756->v); (j_83756->v = Value((num(j_83756->v) + 1.0)));
 } if (!({ Value t187891 = j_83756->v; less(t187891, add(lengthOf(D9_83655, SITE(123708)), Value(2.0)), 0); })) break;
{
double step5_83757 = ({ Value t187892 = get(element(LG_83679, add(i_83755->v, Value(1.0))), NM(77), SITE(123709)); (num(t187892) - num(get(element(LG_83679, i_83755->v), NM(77), SITE(123710)))); });
Value a2_83758 = ({ Value t187893 = element(col_83721, i_83755->v); element(t187893, j_83756->v); }); Value b_83759 = ({ Value t187894 = element(col_83721, add(i_83755->v, Value(1.0))); element(t187894, j_83756->v); });
Value c2_83760 = ({ Value t187895 = element(col_83721, add(i_83755->v, Value(1.0))); element(t187895, add(j_83756->v, Value(1.0))); }); Value d_83761 = ({ Value t187896 = element(col_83721, i_83755->v); element(t187896, add(j_83756->v, Value(1.0))); });
if (truthy(get(c2_83760, NM(450), SITE(123711)))) {
(void)(c2_83760 = get(c2_83760, NM(450), SITE(123712)));
}
if (truthy(get(d_83761, NM(450), SITE(123713)))) {
(void)(d_83761 = get(d_83761, NM(450), SITE(123714)));
}
if (({ double t187900 = ({ Value t187897 = get(a2_83758, NM(182), SITE(123715)); Value t187898 = get(b_83759, NM(182), SITE(123716)); Value t187899 = get(c2_83760, NM(182), SITE(123717)); Jmax(Jmax(Jmax(num(t187897), num(t187898)), num(t187899)), num(get(d_83761, NM(182), SITE(123718)))); }); (t187900 < (num(get(element(LG_83679, i_83755->v), NM(200), SITE(123719))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187903 = ({ const Value t187901 = get(element(LG_83679, i_83755->v), NM(1781), SITE(123720)); !truthy(t187901) ? t187901 : Value(!truthy(get(element(LG_83679, add(i_83755->v, Value(1.0))), NM(1781), SITE(123721)))); }); truthy(t187903) ? t187903 : ({ const bool t187902 = !truthy(get(element(LG_83679, i_83755->v), NM(1781), SITE(123722))); !t187902 ? Value(t187902) : get(element(LG_83679, add(i_83755->v, Value(1.0))), NM(1781), SITE(123723)); }); }))) {
{
if (!truthy(M7_83668)) {
{
if (truthy(({ const Value t187904 = fine_83656; truthy(t187904) ? t187904 : Value(less(get(a2_83758, NM(217), SITE(123724)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83774 = (less(side7_83720, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83760, NM(217), SITE(123725)), Value(w0_83774), 2)) {
continue;
}
if (less(get(a2_83758, NM(217), SITE(123726)), Value(w0_83774), 0)) {
{
double u_83775 = ({ double t187906 = (w0_83774 - num(get(a2_83758, NM(217), SITE(123727)))); (t187906 / ({ Value t187905 = get(c2_83760, NM(217), SITE(123728)); (num(t187905) - num(get(a2_83758, NM(217), SITE(123729)))); })); });
(void)(a2_83758 = ({ Value t187907 = a2_83758; Value t187908 = d_83761; f14007(t187907, t187908, element(LG_83679, i_83755->v), u_83775, w0_83774, at14_83682, side7_83720, oy_83662); }));
(void)(b_83759 = ({ Value t187909 = b_83759; Value t187910 = c2_83760; f14007(t187909, t187910, element(LG_83679, add(i_83755->v, Value(1.0))), u_83775, w0_83774, at14_83682, side7_83720, oy_83662); }));
Value low9_83777 = (truthy(get(element(LG_83679, i_83755->v), NM(1781), SITE(123730))) ? b_83759 : a2_83758); Value up6_83778 = (truthy(get(element(LG_83679, i_83755->v), NM(1781), SITE(123731))) ? a2_83758 : b_83759); Value lp_83779 = (truthy(get(element(LG_83679, i_83755->v), NM(1781), SITE(123732))) ? element(LG_83679, add(i_83755->v, Value(1.0))) : element(LG_83679, i_83755->v)); double o_83780 = (num(side7_83720) * num(add((less(side7_83720, Value(0.0), 0) ? get(lp_83779, NM(1665), SITE(123733)) : get(lp_83779, NM(1666), SITE(123734))), Value(w0_83774)))); Value C22_83783 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83757 > 1.0)) {
(void)({ const Value t187911 = L3_83664; ({ const Value t187912[] = {f14009(low9_83777, up6_83778, LG_83679, i_83755, lp_83779, at14_83682, o_83780, oy_83662), f14009(up6_83778, up6_83778, LG_83679, i_83755, lp_83779, at14_83682, o_83780, oy_83662), f14008(up6_83778), f14008(low9_83777), C22_83783, Value(3.0)}; invoke(t187911, NM(1626), SITE(123735), t187912, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187919 = ((((less(side7_83720, Value(0.0), 0) && !truthy(M7_83668)) && ({ bool t187913 = !equal(get(a2_83758, NM(488), SITE(123736)), null); !(t187913 == !equal(get(d_83761, NM(488), SITE(123737)), null)); })) && ({ bool t187914 = !equal(get(b_83759, NM(488), SITE(123738)), null); !(t187914 == !equal(get(c2_83760, NM(488), SITE(123739)), null)); })) && ({ bool t187915 = !equal(get(a2_83758, NM(488), SITE(123740)), null); (t187915 == !equal(get(b_83759, NM(488), SITE(123741)), null)); })); !t187919 ? Value(t187919) : get(({ Value t187918 = get(get(self, NM(78), SITE(123742)), NM(372), SITE(123743)); element(t187918, element(({ const Value t187916 = w_83657; ({ const Value t187917[] = {get(element(LG_83679, i_83755->v), NM(77), SITE(123744))}; invoke(t187916, NM(400), SITE(123745), t187917, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123746)); }))) {
{
bool far7_83791 = !equal(get(a2_83758, NM(488), SITE(123747)), null); const Value t187920 = listOf((far7_83791 ? listed({a2_83758, b_83759, c2_83760, d_83761}) : listed({d_83761, c2_83760, b_83759, a2_83758}))); Value p_83792 = element(t187920, 0.0); Value q3_83793 = element(t187920, 1.0); Value r_83794 = element(t187920, 2.0); Value t_83795 = element(t187920, 3.0); Value z_83798 = listed({f14011(p_83792), f14011(q3_83793), f14010(q3_83793, r_83794, far7_83791), f14010(p_83792, t_83795, far7_83791)}); Value C6_83799 = ({ const Value t187921 = self; ({ const Value t187922[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187921, NM(281), SITE(123748), t187922, uint32_t(1)); }); });
if (far7_83791) {
(void)({ const Value t187923 = L3_83664; ({ const Value t187924[] = {element(z_83798, 3.0), element(z_83798, 0.0), element(z_83798, 1.0), element(z_83798, 2.0), C6_83799, Value(0.0)}; invoke(t187923, NM(1626), SITE(123749), t187924, uint32_t(6)); }); });
} else {
(void)({ const Value t187925 = L3_83664; ({ const Value t187926[] = {element(z_83798, 0.0), element(z_83798, 3.0), element(z_83798, 2.0), element(z_83798, 1.0), C6_83799, Value(0.0)}; invoke(t187925, NM(1626), SITE(123750), t187926, uint32_t(6)); }); });
}
}
}
Value over21_83762 = ({ const Value t187929 = ({ const Value t187928 = ({ const bool t187927 = !truthy(M7_83668); !t187927 ? Value(t187927) : get(element(LG_83679, i_83755->v), NM(1781), SITE(123751)); }); !truthy(t187928) ? t187928 : get(element(LG_83679, add(i_83755->v, Value(1.0))), NM(1781), SITE(123752)); }); !truthy(t187929) ? t187929 : Value(less(get(a2_83758, NM(217), SITE(123753)), Value(17.0), 0)); }); double zm_83763 = (truthy(over21_83762) ? 55.0 : (num(({ Value t187930 = get(a2_83758, NM(108), SITE(123754)); add(t187930, get(d_83761, NM(108), SITE(123755))); })) / 2.0)); Value sm_83764 = add(get(element(LG_83679, i_83755->v), NM(77), SITE(123756)), Value((step5_83757 / 2.0))); Value C5_83765 = ({ const Value t187931 = self; ({ const Value t187932[] = {sm_83764, Value(zm_83763), get(a2_83758, NM(182), SITE(123757)), side7_83720}; invoke(t187931, NM(1706), SITE(123758), t187932, uint32_t(4)); }); }); Value isTown2_83766 = ({ const Value t187939 = ({ const Value t187936 = fine_83656; !truthy(t187936) ? t187936 : Value(!truthy(({ const bool t187935 = less(side7_83720, Value(0.0), 1); !t187935 ? Value(t187935) : ({ const Value t187933 = stops2_83674; ({ const Value t187934[] = {Value(function(w14012, "", 1, {sm_83764}, 2))}; invoke(t187933, NM(55), SITE(123759), t187934, uint32_t(1)); }); }); }))); }); !truthy(t187939) ? t187939 : ({ const Value t187937 = town2_83673; ({ const Value t187938[] = {Value(function(w14013, "", 1, {sm_83764}, 2))}; invoke(t187937, NM(355), SITE(123760), t187938, uint32_t(1)); }); }); });
Box* q2_83767 = box(get(C5_83765, NM(128), SITE(123761))); Box* kind3_83768 = box(Value(0.0));
double wetN_83769 = ({ double t187942 = ({ double t187941 = ({ bool t187940 = !equal(get(a2_83758, NM(488), SITE(123762)), null); (double(t187940) + double(!equal(get(b_83759, NM(488), SITE(123763)), null))); }); (t187941 + double(!equal(get(c2_83760, NM(488), SITE(123764)), null))); }); (t187942 + double(!equal(get(d_83761, NM(488), SITE(123765)), null))); });
Value dry6_83770 = ((wetN_83769 == 3.0) ? (equal(get(a2_83758, NM(488), SITE(123768)), null) ? a2_83758 : (equal(get(b_83759, NM(488), SITE(123767)), null) ? b_83759 : (equal(get(c2_83760, NM(488), SITE(123766)), null) ? c2_83760 : d_83761))) : null); Value bank7_83771 = ({ const Value t187947 = dry6_83770; !truthy(t187947) ? t187947 : Value((({ Value t187946 = get(dry6_83770, NM(182), SITE(123769)); (num(t187946) - ({ Value t187943 = get(a2_83758, NM(182), SITE(123770)); Value t187944 = get(b_83759, NM(182), SITE(123771)); Value t187945 = get(c2_83760, NM(182), SITE(123772)); Jmin(Jmin(Jmin(num(t187943), num(t187944)), num(t187945)), num(get(d_83761, NM(182), SITE(123773)))); })); }) > 2.5)); });
if (((wetN_83769 > 2.0) && !truthy(bank7_83771))) {
{
(void)(q2_83767->v = ({ const Value t187948 = self; ({ const Value t187949[] = {sm_83764}; invoke(t187948, NM(3182), SITE(123774), t187949, uint32_t(1)); }); }));
(void)(kind3_83768->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187952 = ({ const Value t187950 = get(C5_83765, NM(488), SITE(123775)); !truthy(t187950) ? t187950 : Value(!truthy(isTown2_83766)); }); !truthy(t187952) ? t187952 : Value((std::fabs(({ Value t187951 = get(d_83761, NM(182), SITE(123776)); (num(t187951) - num(get(a2_83758, NM(182), SITE(123777)))); })) < 4.0)); }))) {
{
(void)(q2_83767->v = get(C5_83765, NM(128), SITE(123778)));
(void)(kind3_83768->v = Value(1.0));
}
} else {
{
double slope2_83806 = ({ double t187955 = std::fabs(({ Value t187953 = get(d_83761, NM(182), SITE(123779)); (num(t187953) - num(get(a2_83758, NM(182), SITE(123780)))); })); (t187955 / Jmax(0.5, ({ Value t187954 = get(d_83761, NM(217), SITE(123781)); (num(t187954) - num(get(a2_83758, NM(217), SITE(123782)))); }))); }); double run9_83807 = (std::fabs(({ Value t187956 = get(b_83759, NM(182), SITE(123783)); (num(t187956) - num(get(a2_83758, NM(182), SITE(123784)))); })) / Jmax(step5_83757, 6.0)); double wo2_83808 = (num(({ Value t187959 = ({ Value t187958 = ({ Value t187957 = get(a2_83758, NM(1061), SITE(123785)); add(t187957, get(b_83759, NM(1061), SITE(123786))); }); add(t187958, get(c2_83760, NM(1061), SITE(123787))); }); add(t187959, get(d_83761, NM(1061), SITE(123788))); })) / 4.0); double r_83809 = ({ double t187968 = (num(({ const Value t187960[] = {Value(((Jmax(slope2_83806, run9_83807) - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t187960, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83808))); (t187968 * num((truthy(({ const Value t187967 = get(get(C5_83765, NM(90), SITE(123793)), NM(1536), SITE(123794)); truthy(t187967) ? t187967 : M7_83668; })) ? Value(1.0) : ({ const Value t187961[] = {Value(0.24), Value((truthy(({ const Value t187962 = get(get(C5_83765, NM(90), SITE(123789)), NM(478), SITE(123790)); truthy(t187962) ? t187962 : Value(less(get(self, NM(332), SITE(123791)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187963[] = {({ Value t187966 = ({ const Value t187964[] = {get(w_83657, NM(106), SITE(123792)), Value(58.0), Value(((num(sm_83764) / 46.0) + (zm_83763 / 60.0))), Value((zm_83763 / 38.0))}; call(G.noise_227, undefined, t187964, uint32_t(4)); }); add(t187966, Value((0.22 * num(({ const Value t187965[] = {Value((slope2_83806 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187965, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_225, undefined, t187963, uint32_t(3)); })}; call(G.mix3_223, undefined, t187961, uint32_t(3)); })))); });
(void)(q2_83767->v = ({ const Value t187969[] = {q2_83767->v, ({ const Value t187970 = get(C5_83765, NM(339), SITE(123795)); truthy(t187970) ? t187970 : G.ROCK2_3580; }), Value(r_83809)}; call(G.mixc10_3575, undefined, t187969, uint32_t(3)); }));
if (truthy(({ const Value t187975 = ({ const Value t187973 = get(w_83657, NM(92), SITE(123796)); !truthy(t187973) ? t187973 : Value(({ Value t187972 = get(a2_83758, NM(217), SITE(123797)); less(t187972, ({ const Value t187971 = get(get(w_83657, NM(1746), SITE(123798)), NM(299), SITE(123799)); truthy(t187971) ? t187971 : Value(17.0); }), 0); })); }); !truthy(t187975) ? t187975 : ({ const Value t187974[] = {w_83657, sm_83764}; call(G.near11_3519, undefined, t187974, uint32_t(2)); }); }))) {
(void)(q2_83767->v = ({ const Value t187976 = self; ({ const Value t187977[] = {({ const Value t187978 = get(get(w_83657, NM(1746), SITE(123800)), NM(654), SITE(123801)); truthy(t187978) ? t187978 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187976, NM(281), SITE(123802), t187977, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187979 = isTown2_83766; !truthy(t187979) ? t187979 : Value((zm_83763 < 62.0)); }))) {
{
(void)(q2_83767->v = ({ const Value t187980 = self; ({ const Value t187981[] = {({ const Value t187982 = get(get(C5_83765, NM(90), SITE(123803)), NM(1415), SITE(123804)); !t187982.none() ? t187982 : get(get(w_83657, NM(78), SITE(123805)), NM(1415), SITE(123806)); })}; invoke(t187980, NM(939), SITE(123807), t187981, uint32_t(1)); }); }));
if (!truthy(({ const Value t187983 = global(NM(154), SITE(123808)); ({ const Value t187984[] = {q2_83767->v}; invoke(t187983, NM(1467), SITE(123809), t187984, uint32_t(1)); }); }))) {
(void)(q2_83767->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83811 = (({ Value t187989 = ({ const Value t187985 = global(NM(14), SITE(123810)); ({ Arr* t187986 = array(1); spread(t187986, q2_83767->v); const Value t187986r = invoke(t187985, NM(288), SITE(123811), t187986->a, uint32_t(t187986->n)); keep(t187986); t187986r; }); }); (num(t187989) - num(({ const Value t187987 = global(NM(14), SITE(123812)); ({ Arr* t187988 = array(1); spread(t187988, q2_83767->v); const Value t187988r = invoke(t187987, NM(287), SITE(123813), t187988->a, uint32_t(t187988->n)); keep(t187988); t187988r; }); }))); }) < 34.0);
if ((pave2_83811 && less(get(a2_83758, NM(217), SITE(123814)), Value(9.0), 0))) {
{
(void)(kind3_83768->v = Value(5.0));
(void)(q2_83767->v = (equal(j_83756->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187990 = q2_83767->v; ({ const Value t187991[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187990, NM(16), SITE(123815), t187991, uint32_t(1)); }); })));
}
}
(void)(q2_83767->v = ({ const Value t187992 = self; ({ const Value t187993[] = {q2_83767->v, Value(0.6)}; invoke(t187992, NM(281), SITE(123816), t187993, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83813 = (truthy(({ const Value t187998 = ({ const Value t187997 = ({ const Value t187996 = get(get(C5_83765, NM(90), SITE(123818)), NM(1570), SITE(123819)); !truthy(t187996) ? t187996 : Value(!truthy(M7_83668)); }); !truthy(t187997) ? t187997 : Value(!truthy(over21_83762)); }); !truthy(t187998) ? t187998 : Value((zm_83763 < 1300.0)); })) ? ({ const Value t187994 = self; ({ const Value t187995[] = {sm_83764, Value(zm_83763), side7_83720}; invoke(t187994, NM(1730), SITE(123817), t187995, uint32_t(3)); }); }) : null);
if ((equal(j_83756->v, Value(0.0)) && !truthy(over21_83762))) {
(void)(q2_83767->v = ({ const Value t187999[] = {q2_83767->v, ({ const Value t188000 = get(C5_83765, NM(339), SITE(123820)); truthy(t188000) ? t188000 : G.ROCK2_3580; }), Value(0.45)}; call(G.mixc10_3575, undefined, t187999, uint32_t(3)); }));
}
if (truthy(lot4_83813)) {
{
(void)(q2_83767->v = ({ const Value t188001 = lot4_83813; ({ const Value t188002[] = {Value(function(w14015, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83767), 0)}, 2))}; invoke(t188001, NM(16), SITE(123821), t188002, uint32_t(1)); }); }));
if ((zm_83763 < 300.0)) {
(void)(kind3_83768->v = Value(5.0));
}
}
}
(void)(q2_83767->v = ({ const Value t188003 = self; ({ const Value t188004[] = {q2_83767->v}; invoke(t188003, NM(281), SITE(123822), t188004, uint32_t(1)); }); }));
if ((wo2_83808 > 0.02)) {
{
double k2_83816 = (0.9 + (0.2 * num(({ const Value t188005[] = {get(w_83657, NM(106), SITE(123823)), Value(79.0), Value(double(i32(num(sm_83764)) | i32(0.0))), Value(double(i32(zm_83763) | i32(0.0)))}; call(G.hash_226, undefined, t188005, uint32_t(4)); }))));
(void)(q2_83767->v = ({ const Value t188006[] = {q2_83767->v, ({ const Value t188007 = self; ({ const Value t188008[] = {({ const Value t188011 = ({ const Value t188009 = self; ({ const Value t188010[] = {sm_83764, Value(zm_83763), side7_83720}; invoke(t188009, NM(1411), SITE(123824), t188010, uint32_t(3)); }); }); ({ const Value t188012[] = {Value(function(w14016, "", 1, {Value(k2_83816)}, 2))}; invoke(t188011, NM(16), SITE(123825), t188012, uint32_t(1)); }); }), Value(0.5)}; invoke(t188007, NM(281), SITE(123826), t188008, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83808 * 1.3)))}; call(G.mixc10_3575, undefined, t188006, uint32_t(3)); }));
if ((wo2_83808 > 0.4)) {
(void)(kind3_83768->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83810 = ({ const Value t188013[] = {Value(({ double t188019 = (1.0 + (({ double t188016 = (num(side7_83720) * ({ Value t188014 = get(d_83761, NM(182), SITE(123827)); (num(t188014) - num(get(a2_83758, NM(182), SITE(123828)))); })); (t188016 / Jmax(1.0, ({ Value t188015 = get(d_83761, NM(217), SITE(123829)); (num(t188015) - num(get(a2_83758, NM(217), SITE(123830)))); }))); }) * 0.35)); (t188019 + ({ double t188018 = (({ Value t188017 = get(a2_83758, NM(182), SITE(123831)); (num(t188017) - num(get(b_83759, NM(182), SITE(123832)))); }) / Jmax(step5_83757, 6.0)); (t188018 * (truthy(get(C5_83765, NM(479), SITE(123833))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188013, uint32_t(3)); });
(void)(q2_83767->v = listed({Value((num(element(q2_83767->v, 0.0)) * num(sh3_83810))), Value((num(element(q2_83767->v, 1.0)) * num(sh3_83810))), Value((num(element(q2_83767->v, 2.0)) * num(sh3_83810)))}));
if (truthy(({ const Value t188020 = M7_83668; !truthy(t188020) ? t188020 : Value((step5_83757 < 0.1)); }))) {
{
(void)(kind3_83768->v = Value(3.0));
(void)(q2_83767->v = ({ const Value t188021 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t188022[] = {Value(function(w14017, "", 1, {w_83657, Value(reinterpret_cast<uint64_t>(j_83756), 0), side7_83720}, 2))}; invoke(t188021, NM(16), SITE(123834), t188022, uint32_t(1)); }); }));
Value lo_83818 = (({ Value t188023 = get(d_83761, NM(182), SITE(123835)); less(t188023, get(c2_83760, NM(182), SITE(123836)), 0); }) ? listed({a2_83758, d_83761}) : listed({b_83759, c2_83760})); Value hi_83819 = (({ Value t188024 = get(d_83761, NM(182), SITE(123837)); less(t188024, get(c2_83760, NM(182), SITE(123838)), 0); }) ? listed({b_83759, c2_83760}) : listed({a2_83758, d_83761}));
if ((({ Value t188025 = get(element(hi_83819, 1.0), NM(182), SITE(123839)); (num(t188025) - num(get(element(lo_83818, 1.0), NM(182), SITE(123840)))); }) > 1.5)) {
{
double u_83821 = (0.16 / Jmax(0.4, ({ Value t188026 = get(element(lo_83818, 1.0), NM(217), SITE(123841)); (num(t188026) - num(get(element(lo_83818, 0.0), NM(217), SITE(123842)))); })));
(void)({ const Value t188027 = L3_83664; ({ const Value t188028[] = {({ Value t188029 = element(lo_83818, 1.0); f14018(t188029, element(lo_83818, 0.0), u_83821); }), get(element(lo_83818, 1.0), NM(221), SITE(123843)), get(element(hi_83819, 1.0), NM(221), SITE(123844)), ({ Value t188030 = element(hi_83819, 1.0); f14018(t188030, element(hi_83819, 0.0), u_83821); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t188027, NM(1626), SITE(123845), t188028, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t188032 = ({ const Value t188031 = get(get(C5_83765, NM(90), SITE(123846)), NM(1536), SITE(123847)); !truthy(t188031) ? t188031 : Value((r_83809 > 0.3)); }); !truthy(t188032) ? t188032 : Value(less(get(a2_83758, NM(217), SITE(123848)), Value(8.0), 1)); }))) {
(void)(kind3_83768->v = Value(6.0));
} else {
if (truthy(({ const Value t188034 = ({ const Value t188033 = get(C5_83765, NM(611), SITE(123849)); !truthy(t188033) ? t188033 : Value((wo2_83808 < 0.3)); }); !truthy(t188034) ? t188034 : Value((r_83809 < 0.5)); }))) {
(void)(kind3_83768->v = Value(7.0));
}
}
}
if (((((less(side7_83720, Value(0.0), 0) && !truthy(M7_83668)) && less(get(a2_83758, NM(217), SITE(123850)), Value(1.0), 1)) && less(get(a2_83758, NM(217), SITE(123851)), Value(4.0), 0)) && less(({ const Value t188035 = self; ({ const Value t188036[] = {sm_83764}; invoke(t188035, NM(341), SITE(123852), t188036, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83828 = element(({ const Value t188037 = get(self, NM(78), SITE(123853)); ({ const Value t188038[] = {Value((num(sm_83764) - 1.0)), add(sm_83764, Value(1.0))}; invoke(t188037, NM(1356), SITE(123854), t188038, uint32_t(2)); }); }), 0.0); Value g_83829 = ({ const Value t188041 = e_83828; !truthy(t188041) ? t188041 : ({ const Value t188040 = ({ const Value t188039[] = {get(get(w_83657, NM(78), SITE(123855)), NM(49), SITE(123856)), get(e_83828, NM(56), SITE(123857))}; call(G.soilOf2_1596, undefined, t188039, uint32_t(2)); }); truthy(t188040) ? t188040 : get(get(C5_83765, NM(90), SITE(123858)), NM(339), SITE(123859)); }); });
if (truthy(g_83829)) {
{
Value t_83830 = ({ const Value t188042 = self; ({ const Value t188043[] = {sm_83764}; invoke(t188042, NM(341), SITE(123860), t188043, uint32_t(1)); }); });
(void)(q2_83767->v = ({ const Value t188044[] = {({ const Value t188047 = ({ const Value t188045 = self; ({ const Value t188046[] = {get(C5_83765, NM(128), SITE(123861))}; invoke(t188045, NM(281), SITE(123862), t188046, uint32_t(1)); }); }); ({ const Value t188048[] = {Value(function(w14020, "", 1, {}, 2))}; invoke(t188047, NM(16), SITE(123863), t188048, uint32_t(1)); }); }), ({ const Value t188053 = ({ const Value t188049 = self; ({ const Value t188050[] = {({ const Value t188051 = self; ({ const Value t188052[] = {g_83829}; invoke(t188051, NM(939), SITE(123864), t188052, uint32_t(1)); }); }), Value(0.3)}; invoke(t188049, NM(281), SITE(123865), t188050, uint32_t(2)); }); }); ({ const Value t188054[] = {Value(function(w14021, "", 1, {w_83657, sm_83764}, 2))}; invoke(t188053, NM(16), SITE(123866), t188054, uint32_t(1)); }); }), ({ const Value t188055[] = {t_83830, Value(0.2), Value(3.4)}; call(G.ease_225, undefined, t188055, uint32_t(3)); })}; call(G.mixc10_3575, undefined, t188044, uint32_t(3)); }));
if (less(t_83830, Value(0.8), 1)) {
{
(void)(kind3_83768->v = Value(7.0));
(void)(q2_83767->v = ({ const Value t188056 = q2_83767->v; ({ const Value t188057[] = {Value(function(w14022, "", 1, {t_83830}, 2))}; invoke(t188056, NM(16), SITE(123867), t188057, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83768->v, Value(5.0), 1)) {
(void)(kind3_83768->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83772 = Jmod(S03_83659, 4000.0); Value W8_83773 = (truthy(({ const Value t188060 = get(C5_83765, NM(764), SITE(123871)); !truthy(t188060) ? t188060 : Value(equal(kind3_83768->v, Value(7.0))); })) ? Value(function(w14023, "", 1, {Value(s0_83772), Value(S03_83659), C5_83765}, 2)) : (equal(kind3_83768->v, Value(6.0)) ? Value(function(w14024, "", 1, {Value(s0_83772), Value(S03_83659)}, 2)) : (((((equal(kind3_83768->v, Value(7.0)) && less(get(a2_83758, NM(217), SITE(123868)), Value(1.0), 1)) && less(get(a2_83758, NM(217), SITE(123869)), Value(4.0), 0)) && less(side7_83720, Value(0.0), 0)) && less(({ const Value t188058 = self; ({ const Value t188059[] = {sm_83764}; invoke(t188058, NM(341), SITE(123870), t188059, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14025, "", 1, {w_83657, sm_83764, Value(s0_83772), Value(S03_83659), LG_83679, Value(reinterpret_cast<uint64_t>(i_83755), 0), self}, 2)) : (equal(kind3_83768->v, Value(7.0)) ? Value(function(w14026, "", 1, {Value(s0_83772), Value(S03_83659), C5_83765}, 2)) : Value(function(w14027, "", 1, {Value(s0_83772), Value(S03_83659), side7_83720, Value(reinterpret_cast<uint64_t>(kind3_83768), 0)}, 2))))));
if (truthy(({ const Value t188061 = bank7_83771; !truthy(t188061) ? t188061 : Value((less(side7_83720, Value(0.0), 0) ? (equal(dry6_83770, a2_83758) || equal(dry6_83770, c2_83760)) : (equal(dry6_83770, b_83759) || equal(dry6_83770, d_83761)))); }))) {
{
Value sea_83839 = ({ const Value t188062 = self; ({ const Value t188063[] = {sm_83764}; invoke(t188062, NM(3182), SITE(123872), t188063, uint32_t(1)); }); });
for (Walk t188064((less(side7_83720, Value(0.0), 0) ? listed({listed({d_83761, a2_83758, b_83759}), listed({d_83761, b_83759, c2_83760})}) : listed({listed({a2_83758, d_83761, c2_83760}), listed({a2_83758, c2_83760, b_83759})}))); t188064.next();) { Value t_83840 = t188064.now();
{
bool wet7_83841 = !truthy(({ const Value t188065 = t_83840; ({ const Value t188066[] = {dry6_83770}; invoke(t188065, NM(277), SITE(123873), t188066, uint32_t(1)); }); }));
for (Walk t188067(t_83840); t188067.next();) { Value e_83842 = t188067.now();
if (wet7_83841) {
(void)({ const Value t188068 = L3_83664; ({ const Value t188069[] = {get(e_83842, NM(221), SITE(123874)), sea_83839, Value(1.0), Value((num(add(Value(s0_83772), get(e_83842, NM(77), SITE(123875)))) - S03_83659)), Value((num(side7_83720) * num(get(e_83842, NM(108), SITE(123876)))))}; invoke(t188068, NM(448), SITE(123877), t188069, uint32_t(5)); }); });
} else {
(void)({ const Value t188070 = L3_83664; ({ Arr* t188071 = array(4); t188071->push(get(e_83842, NM(221), SITE(123878))); t188071->push(q2_83767->v); t188071->push(kind3_83768->v); spread(t188071, ({ const Value t188072[] = {e_83842}; call(W8_83773, undefined, t188072, uint32_t(1)); })); const Value t188071r = invoke(t188070, NM(448), SITE(123879), t188071->a, uint32_t(t188071->n)); keep(t188071); t188071r; }); });
}
}
}
}
}
} else {
if (less(side7_83720, Value(0.0), 0)) {
(void)({ const Value t188073 = L3_83664; ({ const Value t188074[] = {get(d_83761, NM(221), SITE(123880)), get(a2_83758, NM(221), SITE(123881)), get(b_83759, NM(221), SITE(123882)), get(c2_83760, NM(221), SITE(123883)), q2_83767->v, kind3_83768->v, ({ const Value t188075[] = {d_83761}; call(W8_83773, undefined, t188075, uint32_t(1)); }), ({ const Value t188076[] = {a2_83758}; call(W8_83773, undefined, t188076, uint32_t(1)); }), ({ const Value t188077[] = {b_83759}; call(W8_83773, undefined, t188077, uint32_t(1)); }), ({ const Value t188078[] = {c2_83760}; call(W8_83773, undefined, t188078, uint32_t(1)); })}; invoke(t188073, NM(1626), SITE(123884), t188074, uint32_t(10)); }); });
} else {
(void)({ const Value t188079 = L3_83664; ({ const Value t188080[] = {get(a2_83758, NM(221), SITE(123885)), get(d_83761, NM(221), SITE(123886)), get(c2_83760, NM(221), SITE(123887)), get(b_83759, NM(221), SITE(123888)), q2_83767->v, kind3_83768->v, ({ const Value t188081[] = {a2_83758}; call(W8_83773, undefined, t188081, uint32_t(1)); }), ({ const Value t188082[] = {d_83761}; call(W8_83773, undefined, t188082, uint32_t(1)); }), ({ const Value t188083[] = {c2_83760}; call(W8_83773, undefined, t188083, uint32_t(1)); }), ({ const Value t188084[] = {b_83759}; call(W8_83773, undefined, t188084, uint32_t(1)); })}; invoke(t188079, NM(1626), SITE(123889), t188080, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188086; t188086 = ({ const Value t188087 = M7_83668; if (t188087.none()) goto L188085; get(t188087, NM(122), SITE(123890)); }); L188085: t188086; }))) {
{ double i_83843 = 0.0;
for (; (i_83843 < NG_83681); (i_83843 = (i_83843 + 1.0))) {
{
Value a2_83844 = element(LG_83679, i_83843); Value b_83845 = element(LG_83679, (i_83843 + 1.0)); double ds_83846 = Jmax(6.0, ({ Value t188089 = get(b_83845, NM(77), SITE(123891)); (num(t188089) - num(get(a2_83844, NM(77), SITE(123892)))); }));
if (truthy(({ const Value t188090 = get(a2_83844, NM(1781), SITE(123893)); !truthy(t188090) ? t188090 : get(b_83845, NM(1781), SITE(123894)); }))) {
{
Value C5_83847 = ({ const Value t188091 = self; ({ const Value t188092[] = {({ Value t188094 = get(a2_83844, NM(77), SITE(123895)); add(t188094, Value((({ Value t188093 = get(b_83845, NM(77), SITE(123896)); (num(t188093) - num(get(a2_83844, NM(77), SITE(123897)))); }) / 2.0))); }), Value(55.0), get(a2_83844, NM(768), SITE(123898)), Value((-1.0))}; invoke(t188091, NM(1706), SITE(123899), t188092, uint32_t(4)); }); }); double up6_83848 = (std::fabs(({ Value t188095 = get(b_83845, NM(768), SITE(123900)); (num(t188095) - num(get(a2_83844, NM(768), SITE(123901)))); })) / ds_83846); Value sh3_83849 = ({ const Value t188096[] = {Value((1.0 + ((({ Value t188097 = get(a2_83844, NM(768), SITE(123902)); (num(t188097) - num(get(b_83845, NM(768), SITE(123903)))); }) / ds_83846) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188096, uint32_t(3)); });
(void)({ const Value t188098 = L3_83664; ({ const Value t188099[] = {({ double t188100 = (-num(get(a2_83844, NM(1665), SITE(123904)))); f14000(a2_83844, Value(t188100), get(a2_83844, NM(768), SITE(123905)), oy_83662); }), ({ Value t188101 = get(a2_83844, NM(1666), SITE(123906)); f14000(a2_83844, t188101, get(a2_83844, NM(3183), SITE(123907)), oy_83662); }), ({ Value t188102 = get(b_83845, NM(1666), SITE(123908)); f14000(b_83845, t188102, get(b_83845, NM(3183), SITE(123909)), oy_83662); }), ({ double t188103 = (-num(get(b_83845, NM(1665), SITE(123910)))); f14000(b_83845, Value(t188103), get(b_83845, NM(768), SITE(123911)), oy_83662); }), ({ const Value t188107 = ({ const Value t188104[] = {get(C5_83847, NM(128), SITE(123912)), ({ const Value t188105 = get(C5_83847, NM(339), SITE(123913)); truthy(t188105) ? t188105 : G.ROCK2_3580; }), Value(Jmax(0.45, num(({ const Value t188106[] = {Value(((up6_83848 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188106, uint32_t(1)); }))))}; call(G.mixc10_3575, undefined, t188104, uint32_t(3)); }); ({ const Value t188108[] = {Value(function(w14029, "", 1, {sh3_83849}, 2))}; invoke(t188107, NM(16), SITE(123914), t188108, uint32_t(1)); }); }), Value(0.0), f14028(a2_83844, a2_83844, b_83845), ({ const Value t188109 = f14028(a2_83844, a2_83844, b_83845); ({ const Value t188110[] = {Value(function(w14030, "", 2, {}, 2))}; invoke(t188109, NM(16), SITE(123915), t188110, uint32_t(1)); }); }), ({ const Value t188111 = f14028(b_83845, a2_83844, b_83845); ({ const Value t188112[] = {Value(function(w14031, "", 2, {}, 2))}; invoke(t188111, NM(16), SITE(123916), t188112, uint32_t(1)); }); }), f14028(b_83845, a2_83844, b_83845)}; invoke(t188098, NM(1626), SITE(123917), t188099, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83668)) {
(void)({ const Value t188113 = get(self, NM(325), SITE(123918)); ({ const Value t188114[] = {self, L3_83664, out10_83665, M7_83668, len2_83653, step4_83654, fine_83656}; invoke(t188113, NM(449), SITE(123919), t188114, uint32_t(7)); }); });
}
{ double i_83857 = 0.0;
for (; (i_83857 < NG_83681); (i_83857 = (i_83857 + 1.0))) {
{
Value a2_83858 = element(LG_83679, i_83857); Value b_83859 = element(LG_83679, (i_83857 + 1.0)); double ds_83860 = ({ Value t188116 = get(b_83859, NM(77), SITE(123920)); (num(t188116) - num(get(a2_83858, NM(77), SITE(123921)))); }); Value m3_83861 = add(get(a2_83858, NM(77), SITE(123922)), Value((ds_83860 / 2.0))); Value bore2_83862 = ({ const Value t188118 = ({ const bool t188117 = !truthy(M7_83668); !t188117 ? Value(t188117) : get(a2_83858, NM(1781), SITE(123923)); }); !truthy(t188118) ? t188118 : get(b_83859, NM(1781), SITE(123924)); });
if ((!truthy(bore2_83862) && !truthy(({ const Value t188119[] = {w_83657, m3_83861}; call(G.at8_3285, undefined, t188119, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188121 = (!truthy(M7_83668) && !truthy(fine_83656)); !t188121 ? Value(t188121) : ({ const Value t188120 = get(a2_83858, NM(1781), SITE(123925)); truthy(t188120) ? t188120 : get(b_83859, NM(1781), SITE(123926)); }); }))) {
{
Value e_83870 = (truthy(get(a2_83858, NM(1781), SITE(123927))) ? a2_83858 : b_83859);
(void)({ const Value t188122 = L3_83664; ({ const Value t188123[] = {({ double t188124 = (-num(get(e_83870, NM(1665), SITE(123928)))); f14000(e_83870, Value(t188124), get(e_83870, NM(200), SITE(123929)), oy_83662); }), ({ Value t188125 = get(e_83870, NM(1666), SITE(123930)); f14000(e_83870, t188125, get(e_83870, NM(200), SITE(123931)), oy_83662); }), ({ Value t188126 = get(e_83870, NM(1666), SITE(123932)); f14000(e_83870, t188126, get(e_83870, NM(3183), SITE(123933)), oy_83662); }), ({ double t188127 = (-num(get(e_83870, NM(1665), SITE(123934)))); f14000(e_83870, Value(t188127), get(e_83870, NM(768), SITE(123935)), oy_83662); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188122, NM(1626), SITE(123936), t188123, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83864 = ({ const Value t188128 = self; ({ const Value t188129[] = {m3_83861, Value(55.0), get(a2_83858, NM(768), SITE(123937)), Value((-1.0))}; invoke(t188128, NM(1706), SITE(123938), t188129, uint32_t(4)); }); }); double up6_83865 = (std::fabs(({ Value t188130 = get(b_83859, NM(768), SITE(123939)); (num(t188130) - num(get(a2_83858, NM(768), SITE(123940)))); })) / Jmax(0.1, ds_83860));
Value c2_83866 = get(C5_83864, NM(128), SITE(123941)); double kind3_83867 = 0.0;
if (truthy(({ const Value t188132 = ({ const bool t188131 = !truthy(bore2_83862); !t188131 ? Value(t188131) : get(a2_83858, NM(3184), SITE(123942)); }); !truthy(t188132) ? t188132 : get(b_83859, NM(3184), SITE(123943)); }))) {
{
(void)(c2_83866 = ({ const Value t188135 = ({ const Value t188133 = self; ({ const Value t188134[] = {m3_83861}; invoke(t188133, NM(3182), SITE(123944), t188134, uint32_t(1)); }); }); ({ const Value t188136[] = {Value(function(w14033, "", 1, {}, 2))}; invoke(t188135, NM(16), SITE(123945), t188136, uint32_t(1)); }); }));
(void)(kind3_83867 = 1.0);
}
} else {
{
(void)(c2_83866 = ({ const Value t188142 = ({ const Value t188137 = self; ({ const Value t188138[] = {({ const Value t188139[] = {c2_83866, ({ const Value t188140 = get(C5_83864, NM(339), SITE(123946)); truthy(t188140) ? t188140 : G.ROCK2_3580; }), Value((truthy(bore2_83862) ? (num(({ const Value t188141[] = {Value(((up6_83865 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188141, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3575, undefined, t188139, uint32_t(3)); }), Value((truthy(bore2_83862) ? 1.0 : 0.2))}; invoke(t188137, NM(281), SITE(123947), t188138, uint32_t(2)); }); }); ({ const Value t188143[] = {Value(function(w14034, "", 1, {bore2_83862, a2_83858, b_83859, Value(ds_83860)}, 2))}; invoke(t188142, NM(16), SITE(123948), t188143, uint32_t(1)); }); }));
}
}
(void)({ const Value t188144 = L3_83664; ({ const Value t188145[] = {({ double t188146 = (-num(get(a2_83858, NM(1665), SITE(123949)))); f14000(a2_83858, Value(t188146), get(a2_83858, NM(768), SITE(123950)), oy_83662); }), ({ Value t188147 = get(a2_83858, NM(1666), SITE(123951)); f14000(a2_83858, t188147, get(a2_83858, NM(3183), SITE(123952)), oy_83662); }), ({ Value t188148 = get(b_83859, NM(1666), SITE(123953)); f14000(b_83859, t188148, get(b_83859, NM(3183), SITE(123954)), oy_83662); }), ({ double t188149 = (-num(get(b_83859, NM(1665), SITE(123955)))); f14000(b_83859, Value(t188149), get(b_83859, NM(768), SITE(123956)), oy_83662); }), c2_83866, Value(kind3_83867), f14032(a2_83858, get(a2_83858, NM(1665), SITE(123957))), f14032(a2_83858, Value((-num(get(a2_83858, NM(1666), SITE(123958)))))), f14032(b_83859, Value((-num(get(b_83859, NM(1666), SITE(123959)))))), f14032(b_83859, get(b_83859, NM(1665), SITE(123960)))}; invoke(t188144, NM(1626), SITE(123961), t188145, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83668) && !truthy(get(w_83657, NM(92), SITE(123962))))) {
{
(void)({ Value t188157 = ({ const Value t188155 = ({ const Value t188150[] = {({ const Value t188151 = self; ({ const Value t188152[] = {Value((S03_83659 + (num(len2_83653) / 2.0)))}; invoke(t188151, NM(3182), SITE(123963), t188152, uint32_t(1)); }); }), get(({ const Value t188153 = self; ({ const Value t188154[] = {Value((S03_83659 + (num(len2_83653) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188153, NM(1706), SITE(123964), t188154, uint32_t(4)); }); }), NM(128), SITE(123965)), Value(0.45)}; call(G.mixc10_3575, undefined, t188150, uint32_t(3)); }); ({ const Value t188156[] = {Value(function(w14035, "", 1, {}, 2))}; invoke(t188155, NM(16), SITE(123966), t188156, uint32_t(1)); }); }); f3784(self, L3_83664, out10_83665, t188157, Value(function(w14036, "", 1, {self}, 2))); });
if (truthy(fine_83656)) {
(void)f3796(self, L3_83664, out10_83665);
}
}
}
if (((!truthy(M7_83668) && !truthy(get(w_83657, NM(92), SITE(123967)))) && equal(get(get(w_83657, NM(78), SITE(123968)), NM(49), SITE(123969)), TX(35)))) {
(void)f4275(self, L3_83664, LG_83679, at14_83682, D9_83655);
}
if (((!truthy(M7_83668) && !truthy(get(w_83657, NM(92), SITE(123970)))) && equal(get(get(w_83657, NM(78), SITE(123971)), NM(49), SITE(123972)), TX(33)))) {
(void)f4289(self, L3_83664, P14_83667, at14_83682, out10_83665, fine_83656, Value(function(w14037, "", 2, {tun_83671, bri_83672, town2_83673, stops2_83674}, 2)));
}
if (!truthy(M7_83668)) {
(void)f3663(self, L3_83664, out10_83665, S03_83659, len2_83653, Value(function(w14042, "", 4, {at14_83682, oy_83662}, 2)));
}
if (truthy(lengthOf(lines4_83683, SITE(123973)))) {
(void)({ const Value t188158 = get(self, NM(1067), SITE(123974)); ({ const Value t188159[] = {L3_83664, P14_83667, at14_83682, step4_83654, fine_83656, out10_83665}; invoke(t188158, NM(449), SITE(123975), t188159, uint32_t(6)); }); });
}
if (truthy(({ const Value t188161 = ({ const Value t188160 = fine_83656; !truthy(t188160) ? t188160 : Value(!truthy(M7_83668)); }); !truthy(t188161) ? t188161 : Value(!truthy(get(w_83657, NM(92), SITE(123976)))); }))) {
{
(void)f4245(self, L3_83664, at14_83682, out10_83665);
if (equal(get(get(w_83657, NM(78), SITE(123977)), NM(49), SITE(123978)), TX(653))) {
(void)f4248(self, L3_83664, at14_83682, out10_83665);
}
}
}
if (truthy(({ const Value t188163 = ({ const Value t188162 = fine_83656; !truthy(t188162) ? t188162 : Value(!truthy(M7_83668)); }); !truthy(t188163) ? t188163 : Value(!truthy(get(w_83657, NM(92), SITE(123979)))); }))) {
(void)({ const Value t188164 = self; ({ const Value t188165[] = {L3_83664, at14_83682, P14_83667, Value(S03_83659), len2_83653}; invoke(t188164, NM(3185), SITE(123980), t188165, uint32_t(5)); }); });
}
if ((!truthy(get(w_83657, NM(92), SITE(123981))) && equal(get(get(w_83657, NM(78), SITE(123982)), NM(49), SITE(123983)), TX(42)))) {
(void)f3696(self, L3_83664, out10_83665, step4_83654, fine_83656);
}
if (truthy(({ const Value t188167 = ({ const Value t188166 = fine_83656; !truthy(t188166) ? t188166 : Value(!truthy(M7_83668)); }); !truthy(t188167) ? t188167 : Value(!truthy(get(w_83657, NM(92), SITE(123984)))); }))) {
{
Value free4_83886 = Value(function(w14043, "free4", 2, {tun_83671, bri_83672, town2_83673, stops2_83674}, 2));
(void)f3682(self, L3_83664, out10_83665, S03_83659, len2_83653, free4_83886);
(void)f3679(self, L3_83664, out10_83665, S03_83659, len2_83653, free4_83886);
}
}
if (truthy(fine_83656)) {
{
(void)({ const Value t188168 = self; ({ const Value t188169[] = {L3_83664, P14_83667, at14_83682, out10_83665, made(SHAPE(2005), {tun_83671, bri_83672, town2_83673, stops2_83674, step4_83654, Value(N8_83666), M7_83668})}; invoke(t188168, NM(3186), SITE(123985), t188169, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188171; t188171 = ({ const Value t188172 = M7_83668; if (t188172.none()) goto L188170; get(t188172, NM(122), SITE(123986)); }); L188170: t188171; }))) {
{
{ double i_83893 = 0.0;
for (; (i_83893 < N8_83666); (i_83893 = (i_83893 + 1.0))) {
if (truthy(get(w_83657, NM(92), SITE(123987)))) {
{
Value a2_83894 = element(P14_83667, i_83893); Value b_83895 = element(P14_83667, (i_83893 + 1.0)); double r_83896 = ({ Value t188175 = ({ Value t188174 = get(a2_83894, NM(77), SITE(123988)); add(t188174, Value((num(step4_83654) / 2.0))); }); (num(t188175) - num(get(get(w_83657, NM(92), SITE(123989)), NM(77), SITE(123990)))); });
if (((r_83896 < (-62.0)) || less(Value(r_83896), get(get(w_83657, NM(92), SITE(123991)), NM(75), SITE(123992)), 1))) {
(void)({ const Value t188176 = L3_83664; ({ const Value t188177[] = {({ double t188178 = (-num(get(a2_83894, NM(1665), SITE(123993)))); f14000(a2_83894, Value(t188178), Value((num(get(a2_83894, NM(200), SITE(123994))) - 0.02)), oy_83662); }), ({ Value t188179 = get(a2_83894, NM(1666), SITE(123995)); f14000(a2_83894, t188179, Value((num(get(a2_83894, NM(200), SITE(123996))) - 0.02)), oy_83662); }), ({ Value t188180 = get(b_83895, NM(1666), SITE(123997)); f14000(b_83895, t188180, Value((num(get(b_83895, NM(200), SITE(123998))) - 0.02)), oy_83662); }), ({ double t188181 = (-num(get(b_83895, NM(1665), SITE(123999)))); f14000(b_83895, Value(t188181), Value((num(get(b_83895, NM(200), SITE(124000))) - 0.02)), oy_83662); }), ({ const Value t188182 = self; ({ const Value t188183[] = {({ const Value t188184 = self; ({ const Value t188185[] = {get(({ Value t188188 = get(get(self, NM(78), SITE(124001)), NM(372), SITE(124002)); element(t188188, element(({ const Value t188186 = w_83657; ({ const Value t188187[] = {get(a2_83894, NM(77), SITE(124003))}; invoke(t188186, NM(400), SITE(124004), t188187, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(124005))}; invoke(t188184, NM(939), SITE(124006), t188185, uint32_t(1)); }); })}; invoke(t188182, NM(281), SITE(124007), t188183, uint32_t(1)); }); }), Value(0.0)}; invoke(t188176, NM(1626), SITE(124008), t188177, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188190 = !truthy(M7_83668); !t188190 ? Value(t188190) : f13994(({ Value t188189 = get(element(P14_83667, i_83893), NM(77), SITE(124009)); add(t188189, Value((num(step4_83654) / 2.0))); }), bri_83672); }))) {
{
Value a2_83897 = element(P14_83667, i_83893); Value b_83898 = element(P14_83667, (i_83893 + 1.0));
for (Walk t188191(listed({Value((-1.0)), Value(1.0)})); t188191.next();) { Value e_83899 = t188191.now();
{

(void)({ const Value t188192 = L3_83664; ({ const Value t188193[] = {({ double t188194 = f14048(a2_83897, e_83899); f14000(a2_83897, Value(t188194), Value((num(get(a2_83897, NM(200), SITE(124010))) - 1.7)), oy_83662); }), ({ double t188195 = f14048(b_83898, e_83899); f14000(b_83898, Value(t188195), Value((num(get(b_83898, NM(200), SITE(124011))) - 1.7)), oy_83662); }), ({ double t188196 = f14048(b_83898, e_83899); f14000(b_83898, Value(t188196), add(get(b_83898, NM(200), SITE(124012)), Value(0.15)), oy_83662); }), ({ double t188197 = f14048(a2_83897, e_83899); f14000(a2_83897, Value(t188197), add(get(a2_83897, NM(200), SITE(124013)), Value(0.15)), oy_83662); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188192, NM(1626), SITE(124014), t188193, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83665, NM(3171), SITE(124015)))) {
(void)({ const Value t188201 = ({ const Value t188198 = get(self, NM(312), SITE(124016)); ({ const Value t188199[] = {TX(1354), ({ const Value t188200[] = {get(out10_83665, NM(3171), SITE(124017))}; construct(global(NM(510), SITE(124018)), t188200, uint32_t(1)); })}; invoke(t188198, NM(1733), SITE(124019), t188199, uint32_t(2)); }); }); set(out10_83665, NM(3171), t188201, SITE(124020)); t188201; });
}
(void)({ const Value t188205 = ({ const Value t188202 = get(self, NM(312), SITE(124021)); ({ const Value t188203[] = {TX(1763), ({ const Value t188204 = L3_83664; invoke(t188204, NM(629), SITE(124022), nullptr, uint32_t(0)); })}; invoke(t188202, NM(1733), SITE(124023), t188203, uint32_t(2)); }); }); set(out10_83665, NM(78), t188205, SITE(124024)); t188205; });
Value off3_83686 = ({ const Value t188206 = near13_83670; ({ const Value t188207[] = {Value(function(w14049, "", 1, {}, 2))}; invoke(t188206, NM(52), SITE(124025), t188207, uint32_t(1)); }); });
Value V3_83688 = Value(array()); Value lights3_83689 = ({ const Value t188208 = near13_83670; ({ const Value t188209[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188208, NM(52), SITE(124026), t188209, uint32_t(1)); }); }); Value X_83691 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83909 = box(Value(0.0));
for (bool t188210 = false;; t188210 = true) { if (t188210) { i_83909 = box(i_83909->v); (i_83909->v = Value((num(i_83909->v) + 1.0)));
 } if (!less(i_83909->v, Value(N8_83666), 0)) break;
{ double j_83910 = 0.0;
for (; (j_83910 < 4.0); (j_83910 = (j_83910 + 1.0))) {
{
Value race_83911 = get(w_83657, NM(92), SITE(124027)); Value rm_83912 = ({ const Value t188214 = race_83911; !truthy(t188214) ? t188214 : Value(({ Value t188213 = ({ Value t188212 = get(element(P14_83667, i_83909->v), NM(77), SITE(124028)); add(t188212, Value((num(step4_83654) / 2.0))); }); (num(t188213) - num(get(race_83911, NM(77), SITE(124029)))); })); });
if (truthy(({ const Value t188215 = race_83911; !truthy(t188215) ? t188215 : Value((less(rm_83912, Value((-62.0)), 0) || less(rm_83912, get(race_83911, NM(75), SITE(124030)), 1))); }))) {
{
continue;
}
}
double lap2_83913 = (std::floor((num(get(element(P14_83667, i_83909->v), NM(77), SITE(124031))) / 11960.0)) * 11960.0); Value C5_83914 = (truthy(j_83910) ? get(self, NM(3187), SITE(124032)) : ({ const Value t188217 = ({ const Value t188216[] = {w_83657, get(element(P14_83667, i_83909->v), NM(77), SITE(124033)), get(element(P14_83667, add(i_83909->v, Value(1.0))), NM(77), SITE(124034))}; call(G.coat2_3342, undefined, t188216, uint32_t(3)); }); set(self, NM(3187), t188217, SITE(124035)); t188217; }));
Value a2_83916 = element(P14_83667, i_83909->v); Value b_83917 = element(P14_83667, add(i_83909->v, Value(1.0)));
(void)f14054(a2_83916, element(X_83691, j_83910), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
(void)f14054(a2_83916, element(X_83691, (j_83910 + 1.0)), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
(void)f14054(b_83917, element(X_83691, (j_83910 + 1.0)), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
(void)f14054(a2_83916, element(X_83691, j_83910), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
(void)f14054(b_83917, element(X_83691, (j_83910 + 1.0)), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
(void)f14054(b_83917, element(X_83691, j_83910), lights3_83689, V3_83688, at14_83682, race_83911, lap2_83913, off3_83686, w_83657, P14_83667, i_83909, step4_83654, M7_83668, C5_83914, oy_83662);
}
} }
} }
(void)({ const Value t188221 = (truthy(lengthOf(V3_83688, SITE(124039))) ? ({ const Value t188218 = get(self, NM(312), SITE(124036)); ({ const Value t188219[] = {TX(2787), ({ const Value t188220[] = {V3_83688}; construct(global(NM(510), SITE(124037)), t188220, uint32_t(1)); })}; invoke(t188218, NM(1733), SITE(124038), t188219, uint32_t(2)); }); }) : null); set(out10_83665, NM(412), t188221, SITE(124040)); t188221; });
if (truthy(fine_83656)) {
{
Value m3_83925 = f3868(w_83657, P14_83667, at14_83682, S03_83659, add(Value(S03_83659), len2_83653));
if (truthy(m3_83925)) {
(void)({ const Value t188224 = ({ const Value t188222 = get(self, NM(312), SITE(124041)); ({ const Value t188223[] = {TX(8805), m3_83925}; invoke(t188222, NM(1733), SITE(124042), t188223, uint32_t(2)); }); }); set(out10_83665, NM(2394), t188224, SITE(124043)); t188224; });
}
}
}
if (truthy(fine_83656)) {
{
(void)({ const Value t188225 = self; ({ const Value t188226[] = {out10_83665, P14_83667, made(SHAPE(2006), {tun_83671, bri_83672, town2_83673, stops2_83674})}; invoke(t188225, NM(1361), SITE(124044), t188226, uint32_t(3)); }); });
}
}
return out10_83665;
}
// inTun 110721
Value f13992(Value s2_83696, Value tun_83671) { 
return ({ const Value t188228 = tun_83671; ({ const Value t188229[] = {Value(function(w13993, "", 1, {s2_83696}, 2))}; invoke(t188228, NM(355), SITE(124052), t188229, uint32_t(1)); }); });
}
// function 110780
Value w14006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83721 = c.fn->held_()[0]; const Value side7_83720 = c.fn->held_()[1]; const Value at14_83682 = c.fn->held_()[2]; const Value oy_83662 = c.fn->held_()[3];  Value p_83735 = c[0]; Value i_83736 = c[1]; 
Value l_83737 = element(col_83721, i_83736); Value q2_83738 = element(l_83737, (num(lengthOf(l_83737, SITE(124134))) - 1.0)); Value e_83739 = (less(side7_83720, Value(0.0), 0) ? get(p_83735, NM(1665), SITE(124135)) : get(p_83735, NM(1666), SITE(124136))); double o02_83740 = std::fabs(num(({ const Value t188316[] = {p_83735, Value((num(side7_83720) * num(add(e_83739, get(q2_83738, NM(217), SITE(124137))))))}; call(G.bow2_3193, undefined, t188316, uint32_t(2)); }))); Value u0_83741 = ({ const Value t188317[] = {Value((num(add(e_83739, get(q2_83738, NM(217), SITE(124138)))) - o02_83740)), Value(60.0), Value(700.0)}; call(G.ease_225, undefined, t188317, uint32_t(3)); }); Value deep4_83742 = (!equal(get(q2_83738, NM(488), SITE(124146)), null) ? get(q2_83738, NM(182), SITE(124139)) : ({ const Value t188318[] = {get(q2_83738, NM(182), SITE(124140)), Value(({ Value t188321 = get(q2_83738, NM(182), SITE(124141)); Jmin(num(t188321), num((truthy(get(self, NM(325), SITE(124145))) ? Value((num(get(p_83735, NM(200), SITE(124142))) - 30.0)) : ({ const Value t188319 = self; ({ const Value t188320[] = {get(p_83735, NM(77), SITE(124143))}; invoke(t188319, NM(3178), SITE(124144), t188320, uint32_t(1)); }); })))); })), u0_83741}; call(G.mix3_223, undefined, t188318, uint32_t(3)); }));
if (truthy(({ const Value t188324 = ({ const Value t188323 = ({ const Value t188322 = get(self, NM(325), SITE(124147)); !truthy(t188322) ? t188322 : Value(!truthy(get(p_83735, NM(1781), SITE(124148)))); }); !truthy(t188323) ? t188323 : Value(less(u0_83741, Value(0.02), 1)); }); !truthy(t188324) ? t188324 : Value(less(deep4_83742, Value((num(get(q2_83738, NM(182), SITE(124149))) - 4.0)), 0)); }))) {
{ double j_83743 = 1.0;
for (; ({ double t188326 = j_83743; less(Value(t188326), lengthOf(l_83737, SITE(124150)), 0); }); (j_83743 = (j_83743 + 1.0))) {
{
Value g_83744 = element(l_83737, j_83743); double r_83745 = std::fabs(num(({ const Value t188327[] = {p_83735, Value((num(side7_83720) * num(add(e_83739, get(g_83744, NM(217), SITE(124151))))))}; call(G.bow2_3193, undefined, t188327, uint32_t(2)); }))); Value u_83746 = ({ const Value t188328[] = {Value(r_83745), Value(Jmax((0.4 * o02_83740), Jmin(460.0, (0.85 * o02_83740)))), Value((0.98 * o02_83740))}; call(G.ease_225, undefined, t188328, uint32_t(3)); });
if (less(u_83746, Value(0.0), 1)) {
{
(void)({ const Value t188330 = ({ const Value t188329[] = {get(g_83744, NM(182), SITE(124152)), Value(Jmin(num(get(g_83744, NM(182), SITE(124153))), num(deep4_83742))), u_83746}; call(G.mix3_223, undefined, t188329, uint32_t(3)); }); set(g_83744, NM(182), t188330, SITE(124154)); t188330; });
(void)({ const Value t188332 = ({ double t188331 = (num(side7_83720) * num(add(e_83739, get(g_83744, NM(217), SITE(124155))))); f14000(p_83735, Value(t188331), get(g_83744, NM(182), SITE(124156)), oy_83662); }); set(g_83744, NM(221), t188332, SITE(124157)); t188332; });
}
}
}
} }
}
(void)({ const Value t188333 = l_83737; ({ const Value t188334[] = {({ Obj* t188335 = object(5); copyInto(t188335, q2_83738); t188335->put(NM(221), f14000(p_83735, Value((num(side7_83720) * num(add(e_83739, get(q2_83738, NM(217), SITE(124158)))))), deep4_83742, oy_83662)); t188335->put(NM(182), deep4_83742); t188335->put(NM(217), add(get(q2_83738, NM(217), SITE(124159)), Value(1.0))); t188335->put(NM(1061), Value(0.0)); Value{t188335}; })}; invoke(t188333, NM(2), SITE(124160), t188334, uint32_t(1)); }); });
for (Walk t188336(listed({Value(4900.0), Value(7200.0)})); t188336.next();) { Value d_83747 = t188336.now();
{
double u_83748 = (1.0 - num(({ const Value t188337[] = {Value(((std::fabs(num(({ const Value t188338[] = {p_83735, Value((num(side7_83720) * num(add(e_83739, d_83747))))}; call(G.bow2_3193, undefined, t188338, uint32_t(2)); }))) - o02_83740) / 900.0))}; call(G.clamp4_222, undefined, t188337, uint32_t(1)); }))); Value h4_83749 = (!equal(get(q2_83738, NM(488), SITE(124165)), null) ? get(q2_83738, NM(182), SITE(124161)) : Value(Jmin(num(deep4_83742), num(({ const Value t188339[] = {Value(({ double t188340 = (num(get(p_83735, NM(200), SITE(124162))) - 30.0); Jmin(t188340, num(get(q2_83738, NM(182), SITE(124163)))); })), get(q2_83738, NM(182), SITE(124164)), Value(u_83748)}; call(G.mix3_223, undefined, t188339, uint32_t(3)); }))))); double o_83750 = (num(side7_83720) * num(add(e_83739, d_83747)));
(void)({ const Value t188341 = l_83737; ({ const Value t188342[] = {({ Obj* t188343 = object(5); copyInto(t188343, q2_83738); t188343->put(NM(221), (less(u0_83741, Value(0.02), 1) ? listed({({ Value t188344 = get(p_83735, NM(7), SITE(124166)); add(t188344, Value((num(get(p_83735, NM(128), SITE(124167))) * o_83750))); }), Value((num(h4_83749) - num(oy_83662))), ({ Value t188345 = get(p_83735, NM(108), SITE(124168)); add(t188345, Value((num(get(p_83735, NM(115), SITE(124169))) * o_83750))); })}) : f14000(p_83735, Value(o_83750), h4_83749, oy_83662))); t188343->put(NM(182), h4_83749); t188343->put(NM(217), d_83747); t188343->put(NM(1061), Value(({ Value t188346 = get(q2_83738, NM(1061), SITE(124170)); (num(t188346) * (((u_83748 > 0.0) && less(u0_83741, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188343}; })}; invoke(t188341, NM(2), SITE(124171), t188342, uint32_t(1)); }); });
}
}
return undefined;
}
// put6 110990
Value f14054(Value p_83918, Value u_83919, Value lights3_83689, Value V3_83688, Value at14_83682, Value race_83911, double lap2_83913, Value off3_83686, Value w_83657, Value P14_83667, Box* i_83909, Value step4_83654, Value M7_83668, Value C5_83914, Value oy_83662) { Globals& G = *now_; 
double o_83920 = (less(u_83919, Value(0.0), 0) ? ({ double t188414 = (-num(get(p_83918, NM(1665), SITE(124274)))); (t188414 * (-num(u_83919))); }) : (num(get(p_83918, NM(1666), SITE(124275))) * num(u_83919))); double base10_83921 = (30.0 - num(({ const Value t188415[] = {get(p_83918, NM(554), SITE(124276))}; call(G.nearOf_239, undefined, t188415, uint32_t(1)); }))); Value li_83922 = ({ const Value t188416 = lights3_83689; ({ const Value t188417[] = {Value(function(w14055, "", 1, {p_83918}, 2))}; invoke(t188416, NM(355), SITE(124277), t188417, uint32_t(1)); }); });
(void)({ const Value t188418 = V3_83688; ({ Arr* t188419 = array(18); spread(t188419, f14000(p_83918, Value(o_83920), get(p_83918, NM(200), SITE(124278)), oy_83662)); t188419->push(Value(o_83920)); t188419->push(Value((truthy(race_83911) ? ({ Value t188420 = get(p_83918, NM(77), SITE(124279)); (num(t188420) - num(get(race_83911, NM(77), SITE(124280)))); }) : (num(get(p_83918, NM(77), SITE(124281))) - lap2_83913)))); t188419->push(get(get(p_83918, NM(554), SITE(124282)), NM(115), SITE(124283))); t188419->push(get(get(p_83918, NM(554), SITE(124284)), NM(235), SITE(124285))); t188419->push(get(get(p_83918, NM(554), SITE(124286)), NM(1308), SITE(124287))); t188419->push(get(get(p_83918, NM(554), SITE(124288)), NM(505), SITE(124289))); t188419->push(get(get(p_83918, NM(554), SITE(124290)), NM(1307), SITE(124291))); t188419->push(get(get(p_83918, NM(554), SITE(124292)), NM(337), SITE(124293))); t188419->push(get(get(p_83918, NM(554), SITE(124294)), NM(553), SITE(124295))); t188419->push((truthy(({ const Value t188421 = lengthOf(off3_83686, SITE(124298)); !truthy(t188421) ? t188421 : f14050(p_83918, off3_83686); })) ? Value(3.0) : get(get(p_83918, NM(554), SITE(124296)), NM(187), SITE(124297)))); t188419->push((truthy(race_83911) ? get(race_83911, NM(1704), SITE(124299)) : Value((truthy(({ const Value t188422 = w_83657; ({ const Value t188423[] = {get(p_83918, NM(77), SITE(124300))}; invoke(t188422, NM(403), SITE(124301), t188423, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188419->push((truthy(race_83911) ? ({ const Value t188424 = get(get(w_83657, NM(1746), SITE(124302)), NM(66), SITE(124303)); !t188424.none() ? t188424 : Value(3.0); }) : Value(f14053(({ Value t188425 = get(element(P14_83667, i_83909->v), NM(77), SITE(124304)); add(t188425, Value((num(step4_83654) / 2.0))); }), w_83657)))); t188419->push(Value((truthy(li_83922) ? ({ Value t188426 = add(Value(50.0), get(p_83918, NM(77), SITE(124305))); (num(t188426) - num(get(li_83922, NM(77), SITE(124306)))); }) : 0.0))); t188419->push((truthy(get(p_83918, NM(1781), SITE(124314))) ? (truthy(({ Value t188429; t188429 = ({ const Value t188430 = M7_83668; if (t188430.none()) goto L188428; get(t188430, NM(122), SITE(124309)); }); L188428: t188429; })) ? ({ const Value t188427[] = {get(M7_83668, NM(122), SITE(124307)), get(p_83918, NM(77), SITE(124308))}; call(G.share5_3400, undefined, t188427, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188434; t188434 = ({ const Value t188436 = ({ const Value t188435 = M7_83668; if (t188435.none()) goto L188433; get(t188435, NM(3039), SITE(124312)); }); ({ const Value t188437[] = {Value(function(w14056, "", 1, {p_83918}, 2))}; invoke(t188436, NM(55), SITE(124313), t188437, uint32_t(1)); }); }); L188433: t188434; })) ? 0.5 : (truthy(({ const bool t188432 = !truthy(get(p_83918, NM(1781), SITE(124310))); !t188432 ? Value(t188432) : ({ const Value t188431[] = {w_83657, get(p_83918, NM(77), SITE(124311))}; call(G.roofed_3231, undefined, t188431, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188419->push(element(C5_83914, 0.0)); t188419->push(element(C5_83914, 1.0)); t188419->push(element(C5_83914, 2.0)); const Value t188419r = invoke(t188418, NM(2), SITE(124315), t188419->a, uint32_t(t188419->n)); keep(t188419); t188419r; }); });
(void)({ base10_83921; undefined; });
return undefined;
}
// nose 114388
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85578 = c[0]; 
(void)({ Value t192032 = ({ const Value t192031[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3627, undefined, t192031, uint32_t(4)); }); f4565(P14_85578, t192032, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192033 = P14_85578; ({ const Value t192034[] = {({ const Value t192035[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3629, undefined, t192035, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192033, NM(1805), SITE(127603), t192034, uint32_t(4)); }); });
(void)({ const Value t192036 = P14_85578; ({ const Value t192037[] = {TX(1857), ({ const Value t192038[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3627, undefined, t192038, uint32_t(4)); })}; invoke(t192036, NM(257), SITE(127604), t192037, uint32_t(2)); }); });
Value d_85579 = ({ const Value t192039[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3630, undefined, t192039, uint32_t(7)); });
(void)({ const Value t192040[] = {P14_85578, d_85579, Value(55.0), Value(67.0)}; call(G.hole2_3653, undefined, t192040, uint32_t(4)); });
{ double x_85580 = 4.0;
for (; (x_85580 < 38.0); (void)(x_85580 = (x_85580 + 5.0))) {
(void)({ const Value t192042 = P14_85578; ({ const Value t192043[] = {glue({TX(1643), Value(x_85580), TX(8850), Value((x_85580 + 1.2)), TX(8851)}), Value(0.7), TX(2549), Value(0.6)}; invoke(t192042, NM(1805), SITE(127605), t192043, uint32_t(4)); }); });
} }
(void)({ const Value t192044 = P14_85578; ({ const Value t192045[] = {d_85579, Value(1.1), TX(2549), Value(0.85)}; invoke(t192044, NM(183), SITE(127606), t192045, uint32_t(4)); }); });
(void)({ const Value t192046[] = {P14_85578, ({ const Value t192047[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192047, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192046, uint32_t(4)); });
(void)({ const Value t192048 = P14_85578; ({ const Value t192049[] = {({ const Value t192050[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3629, undefined, t192050, uint32_t(4)); }), TX(1424)}; invoke(t192048, NM(96), SITE(127607), t192049, uint32_t(2)); }); });
(void)f4577(P14_85578, 70.0, 32.0, 3.4);
return undefined;
}
// nose 114597
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85617 = c[0]; 
(void)({ Value t192229 = ({ const Value t192228[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3627, undefined, t192228, uint32_t(4)); }); f4565(P14_85617, t192229, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192230 = P14_85617; ({ const Value t192231[] = {TX(1857), ({ const Value t192232[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t192232, uint32_t(4)); })}; invoke(t192230, NM(257), SITE(127662), t192231, uint32_t(2)); }); });
Value d_85618 = ({ const Value t192233[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192233, uint32_t(7)); });
(void)({ const Value t192234[] = {P14_85617, d_85618, Value(62.0), Value(77.0)}; call(G.hole2_3653, undefined, t192234, uint32_t(4)); });
(void)({ const Value t192235[] = {P14_85617, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2549), Value(0.55), Value(0.9)}; call(G.slats_3652, undefined, t192235, uint32_t(9)); });
(void)({ const Value t192236 = P14_85617; ({ const Value t192237[] = {d_85618, Value(1.4), TX(1423), Value(0.8)}; invoke(t192236, NM(183), SITE(127663), t192237, uint32_t(4)); }); });
(void)({ const Value t192238[] = {P14_85617, ({ const Value t192239[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3630, undefined, t192239, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3653, undefined, t192238, uint32_t(4)); });
(void)({ const Value t192240 = P14_85617; ({ const Value t192241[] = {({ const Value t192242[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192242, uint32_t(5)); }), TX(2510)}; invoke(t192240, NM(181), SITE(127664), t192241, uint32_t(2)); }); });
(void)({ const Value t192243 = P14_85617; ({ const Value t192244[] = {({ const Value t192245[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192245, uint32_t(5)); }), TX(2510)}; invoke(t192243, NM(96), SITE(127665), t192244, uint32_t(2)); }); });
(void)({ const Value t192246 = P14_85617; ({ const Value t192247[] = {({ const Value t192248[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t192248, uint32_t(5)); }), TX(2510)}; invoke(t192246, NM(181), SITE(127666), t192247, uint32_t(2)); }); });
(void)({ const Value t192249 = P14_85617; ({ const Value t192250[] = {({ const Value t192251[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192251, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192249, NM(1806), SITE(127667), t192250, uint32_t(4)); }); });
(void)({ const Value t192252 = P14_85617; ({ const Value t192253[] = {({ const Value t192254[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3629, undefined, t192254, uint32_t(4)); }), TX(2549), Value(0.85)}; invoke(t192252, NM(96), SITE(127668), t192253, uint32_t(3)); }); });
(void)({ const Value t192255 = P14_85617; ({ const Value t192256[] = {TX(8874), Value(1.4), TX(2510), Value(1.0)}; invoke(t192255, NM(1805), SITE(127669), t192256, uint32_t(4)); }); });
return undefined;
}
// lid 115114
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85726 = c[0]; 
(void)({ const Value t192781 = P14_85726; ({ const Value t192782[] = {({ const Value t192783[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3628, undefined, t192783, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192781, NM(181), SITE(127814), t192782, uint32_t(3)); }); });
return undefined;
}
// nose 115365
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85758 = c[0]; 
(void)({ Value t193108 = ({ const Value t193107[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193107, uint32_t(4)); }); f4565(P14_85758, t193108, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193109 = P14_85758; ({ const Value t193110[] = {TX(1857), ({ const Value t193111[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3627, undefined, t193111, uint32_t(4)); })}; invoke(t193109, NM(257), SITE(127902), t193110, uint32_t(2)); }); });
Value d_85759 = ({ const Value t193112[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193112, uint32_t(7)); });
(void)({ const Value t193113[] = {P14_85758, d_85759, Value(72.0), Value(86.0)}; call(G.hole2_3653, undefined, t193113, uint32_t(4)); });
(void)({ const Value t193114[] = {P14_85758, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2549), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193114, uint32_t(9)); });
(void)({ const Value t193115 = P14_85758; ({ const Value t193116[] = {({ const Value t193117[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193117, uint32_t(4)); }), TX(1424)}; invoke(t193115, NM(96), SITE(127903), t193116, uint32_t(2)); }); });
(void)f4577(P14_85758, 66.0, 42.0, 3.8);
return undefined;
}
// nose 115689
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85817 = c[0]; 
Value v_85818 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4585(P14_85817, v_85818, TX(9), made(SHAPE(665), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193506 = P14_85817; ({ const Value t193507[] = {TX(8948), Value(3.0), TX(1424), Value(1.0)}; invoke(t193506, NM(183), SITE(128017), t193507, uint32_t(4)); }); });
(void)({ const Value t193508[] = {P14_85817, Value(154.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193508, uint32_t(3)); });
(void)({ const Value t193509 = P14_85817; ({ const Value t193510[] = {({ const Value t193511[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193511, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193509, NM(181), SITE(128018), t193510, uint32_t(2)); }); });
(void)({ const Value t193512 = P14_85817; ({ const Value t193513[] = {({ const Value t193514[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3628, undefined, t193514, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.6)}; invoke(t193512, NM(183), SITE(128019), t193513, uint32_t(4)); }); });
Value d_85819 = ({ const Value t193515[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3628, undefined, t193515, uint32_t(5)); });
(void)({ const Value t193516[] = {P14_85817, d_85819, Value(82.0), Value(106.0)}; call(G.hole2_3653, undefined, t193516, uint32_t(4)); });
(void)({ const Value t193517[] = {P14_85817, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t193517, uint32_t(9)); });
for (Walk t193518(listed({Value(72.0), Value(94.0)})); t193518.next();) { Value x_85820 = t193518.now();
(void)({ const Value t193519 = P14_85817; ({ const Value t193520[] = {TX(180), ({ const Value t193521[] = {Value((num(x_85820) - 9.0)), Value(84.0), add(x_85820, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193521, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193519, NM(257), SITE(128020), t193520, uint32_t(3)); }); });
(void)({ const Value t193522 = P14_85817; ({ const Value t193523[] = {({ const Value t193524[] = {Value((num(x_85820) - 9.0)), Value(84.0), add(x_85820, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193524, uint32_t(5)); }), Value(1.4), TX(2510), Value(1.0)}; invoke(t193522, NM(1805), SITE(128021), t193523, uint32_t(4)); }); });
}
(void)({ const Value t193525 = P14_85817; ({ const Value t193526[] = {TX(1857), ({ const Value t193527[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3628, undefined, t193527, uint32_t(5)); })}; invoke(t193525, NM(257), SITE(128022), t193526, uint32_t(2)); }); });
(void)({ const Value t193528[] = {P14_85817, Value(54.0), Value(78.0), TX(2510), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t193528, uint32_t(7)); });
(void)({ const Value t193529[] = {P14_85817, Value(66.0), TX(1830)}; call(G.plate4_6677, undefined, t193529, uint32_t(3)); });
(void)({ const Value t193530 = P14_85817; ({ const Value t193531[] = {({ const Value t193532[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3628, undefined, t193532, uint32_t(5)); }), TX(1426)}; invoke(t193530, NM(96), SITE(128023), t193531, uint32_t(2)); }); });
return undefined;
}
// lid 116686
Value w14525(const Call& c) { (void)c;     Value P14_85971 = c[0]; 
Value t_85972 = TX(8994);
(void)({ const Value t194418 = P14_85971; ({ const Value t194419[] = {t_85972, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194418, NM(181), SITE(128276), t194419, uint32_t(2)); }); });
(void)({ const Value t194420 = P14_85971; ({ const Value t194421[] = {t_85972, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194420, NM(236), SITE(128277), t194421, uint32_t(4)); }); });
return undefined;
}
// beacon2 118389
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86313 = c[0]; Value x_86314 = c[1]; Value y_86315 = c[2]; 
(void)({ const Value t196460 = P14_86313; ({ const Value t196461[] = {({ const Value t196462[] = {Value((num(x_86314) - 6.0)), y_86315, add(x_86314, Value(6.0)), add(y_86315, Value(4.0)), Value(1.0)}; call(G.bx_3628, undefined, t196462, uint32_t(5)); }), TX(2510)}; invoke(t196460, NM(181), SITE(128948), t196461, uint32_t(2)); }); });
Value d_86316 = ({ const Value t196463[] = {Value((num(x_86314) - 5.0)), add(y_86315, Value(3.0)), add(x_86314, Value(5.0)), add(y_86315, Value(14.0)), Value(4.0)}; call(G.bx_3628, undefined, t196463, uint32_t(5)); });
(void)({ const Value t196464 = P14_86313; ({ const Value t196465[] = {d_86316, TX(1426)}; invoke(t196464, NM(181), SITE(128949), t196465, uint32_t(2)); }); });
(void)({ const Value t196466 = P14_86313; ({ const Value t196467[] = {d_86316, add(y_86315, Value(3.0)), add(y_86315, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196466, NM(236), SITE(128950), t196467, uint32_t(4)); }); });
return undefined;
}
// function 118724
Value w14681(const Call& c) { (void)c;   const Value P14_86387 = c.fn->held_()[0];   
return f4603(P14_86387, 134.0, 144.0, 70.0);
}
// function 118839
Value w14694(const Call& c) { (void)c;   const Value P14_86406 = c.fn->held_()[0];   
return f4603(P14_86406, 98.0, 112.0, 90.0);
}
// first 118856
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86408 = c[0]; 
(void)({ const Value t196965[] = {P14_86408, Value(108.0), Value(108.0)}; call(G.deck3_3712, undefined, t196965, uint32_t(3)); });
(void)({ const Value t196966[] = {P14_86408, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3751, undefined, t196966, uint32_t(4)); });
return undefined;
}
// draw 119915
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86675 = c[0]; 
Value T4_86676 = ({ const Value t199109[] = {TX(9634)}; call(G.m_3758, undefined, t199109, uint32_t(1)); }); Value c2_86677 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199110 = P14_86675; ({ const Value t199111[] = {T4_86676, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199110, NM(183), SITE(129821), t199111, uint32_t(4)); }); });
(void)({ const Value t199112 = P14_86675; ({ const Value t199113[] = {T4_86676, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199112, NM(183), SITE(129822), t199113, uint32_t(4)); }); });
for (Walk t199114(listed({Value((-1.0)), Value(1.0)})); t199114.next();) { Value k_86678 = t199114.now();
(void)({ const Value t199115 = P14_86675; ({ const Value t199116[] = {glue({TX(1643), Value((num(k_86678) * 18.1)), TX(9635), Value((num(k_86678) * 21.0)), TX(9636)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199115, NM(183), SITE(129823), t199116, uint32_t(4)); }); });
}
for (Walk t199117(listed({Value((-1.0)), Value(1.0)})); t199117.next();) { Value k_86679 = t199117.now();
{

(void)({ const Value t199118 = P14_86675; ({ const Value t199119[] = {f14744(TX(9637), k_86679), c2_86677}; invoke(t199118, NM(181), SITE(129824), t199119, uint32_t(2)); }); });
(void)({ const Value t199120 = P14_86675; ({ const Value t199121[] = {f14744(TX(9637), k_86679), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199120, NM(236), SITE(129825), t199121, uint32_t(4)); }); });
(void)({ const Value t199122 = P14_86675; ({ const Value t199123[] = {f14744(TX(9638), k_86679), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199122, NM(181), SITE(129826), t199123, uint32_t(2)); }); });
(void)({ const Value t199124 = P14_86675; ({ const Value t199125[] = {({ const Value t199126[] = {Value((num(k_86679) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3761, undefined, t199126, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199124, NM(181), SITE(129827), t199125, uint32_t(2)); }); });
(void)({ const Value t199127 = P14_86675; ({ const Value t199128[] = {glue({TX(1643), Value((num(k_86679) * 14.6)), TX(9639)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199127, NM(183), SITE(129828), t199128, uint32_t(4)); }); });
(void)({ const Value t199129 = P14_86675; ({ const Value t199130[] = {glue({TX(1643), Value(((num(k_86679) * 12.0) - 0.8)), TX(9640)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t199129, NM(183), SITE(129829), t199130, uint32_t(4)); }); });
}
}
(void)({ const Value t199131 = P14_86675; ({ const Value t199132[] = {({ const Value t199133[] = {TX(9641)}; call(G.s_3757, undefined, t199133, uint32_t(1)); }), c2_86677}; invoke(t199131, NM(181), SITE(129830), t199132, uint32_t(2)); }); });
(void)({ const Value t199134 = P14_86675; ({ const Value t199135[] = {({ const Value t199136[] = {TX(9642)}; call(G.s_3757, undefined, t199136, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199134, NM(181), SITE(129831), t199135, uint32_t(2)); }); });
(void)({ const Value t199137 = P14_86675; ({ const Value t199138[] = {({ const Value t199139[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199139, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199137, NM(181), SITE(129832), t199138, uint32_t(2)); }); });
(void)({ const Value t199140 = P14_86675; ({ const Value t199141[] = {({ const Value t199142[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199142, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199140, NM(236), SITE(129833), t199141, uint32_t(4)); }); });
(void)({ const Value t199143 = P14_86675; ({ const Value t199144[] = {({ const Value t199145[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199145, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199143, NM(183), SITE(129834), t199144, uint32_t(4)); }); });
(void)({ const Value t199146 = P14_86675; ({ const Value t199147[] = {({ const Value t199148[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3760, undefined, t199148, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199146, NM(183), SITE(129835), t199147, uint32_t(4)); }); });
(void)({ const Value t199149 = P14_86675; ({ const Value t199150[] = {TX(9643), Value(0.3), TX(1575), Value(0.2)}; invoke(t199149, NM(183), SITE(129836), t199150, uint32_t(4)); }); });
return undefined;
}
// bonnet 122007
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87286 = c[0]; 
Value b_87287 = ({ const Value t203370[] = {TX(10392)}; call(G.shut_3784, undefined, t203370, uint32_t(1)); });
(void)({ const Value t203371 = P14_87286; ({ const Value t203372[] = {b_87287, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203371, NM(236), SITE(131293), t203372, uint32_t(4)); }); });
(void)({ const Value t203373 = P14_87286; ({ const Value t203374[] = {({ const Value t203375[] = {TX(10393)}; call(G.run4_3785, undefined, t203375, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203373, NM(183), SITE(131294), t203374, uint32_t(4)); }); });
(void)({ const Value t203376 = P14_87286; ({ const Value t203377[] = {({ const Value t203378[] = {TX(10394)}; call(G.run4_3785, undefined, t203378, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203376, NM(183), SITE(131295), t203377, uint32_t(4)); }); });
(void)({ const Value t203379 = P14_87286; ({ const Value t203380[] = {({ const Value t203381[] = {TX(10395)}; call(G.run4_3785, undefined, t203381, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203379, NM(183), SITE(131296), t203380, uint32_t(4)); }); });
(void)({ const Value t203382 = P14_87286; ({ const Value t203383[] = {({ const Value t203384[] = {TX(10396)}; call(G.run4_3785, undefined, t203384, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203382, NM(183), SITE(131297), t203383, uint32_t(4)); }); });
return undefined;
}
// bonnet 124356
Value w14930(const Call& c) { (void)c;     Value P14_87754 = c[0]; 
Value N8_87755 = TX(11254);
(void)({ const Value t207730 = P14_87754; ({ const Value t207731[] = {N8_87755, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207730, NM(236), SITE(132829), t207731, uint32_t(4)); }); });
(void)({ const Value t207732 = P14_87754; ({ const Value t207733[] = {TX(11255), Value(0.4), TX(2505), Value(0.6)}; invoke(t207732, NM(183), SITE(132830), t207733, uint32_t(4)); }); });
(void)({ const Value t207734 = P14_87754; ({ const Value t207735[] = {TX(11256), Value(0.6), TX(1416), Value(0.45)}; invoke(t207734, NM(183), SITE(132831), t207735, uint32_t(4)); }); });
(void)({ const Value t207736 = P14_87754; ({ const Value t207737[] = {TX(11257), Value(0.4), TX(2505), Value(0.55)}; invoke(t207736, NM(183), SITE(132832), t207737, uint32_t(4)); }); });
(void)({ const Value t207738 = P14_87754; ({ const Value t207739[] = {TX(11258), Value(0.8), TX(2549), Value(0.9)}; invoke(t207738, NM(183), SITE(132833), t207739, uint32_t(4)); }); });
(void)({ const Value t207740 = P14_87754; ({ const Value t207741[] = {TX(11259), Value(0.8), TX(2549), Value(0.9)}; invoke(t207740, NM(183), SITE(132834), t207741, uint32_t(4)); }); });
return undefined;
}
// bonnet 124980
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87907 = c[0]; 
Value T4_87908 = (truthy(get(get(P14_87907, NM(112), SITE(133266)), NM(1056), SITE(133267))) ? TX(2562) : TX(1446)); Value N8_87909 = TX(11499);
(void)({ const Value t208791 = P14_87907; ({ const Value t208792[] = {N8_87909}; invoke(t208791, NM(181), SITE(133268), t208792, uint32_t(1)); }); });
(void)({ const Value t208793 = P14_87907; ({ const Value t208794[] = {N8_87909, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208793, NM(236), SITE(133269), t208794, uint32_t(4)); }); });
(void)({ const Value t208795 = P14_87907; ({ const Value t208796[] = {TX(11500), T4_87908}; invoke(t208795, NM(181), SITE(133270), t208796, uint32_t(2)); }); });
(void)({ const Value t208797 = P14_87907; ({ const Value t208798[] = {TX(11501), T4_87908}; invoke(t208797, NM(181), SITE(133271), t208798, uint32_t(2)); }); });
(void)({ const Value t208799 = P14_87907; ({ const Value t208800[] = {TX(11502), Value(0.4), TX(2505), Value(0.6)}; invoke(t208799, NM(183), SITE(133272), t208800, uint32_t(4)); }); });
for (Walk t208801(listed({Value(34.6), Value((-86.6))})); t208801.next();) { Value x_87910 = t208801.now();
{
(void)({ const Value t208802 = P14_87907; ({ const Value t208803[] = {glue({TX(1643), Value((num(x_87910) - 0.7)), TX(11503), add(x_87910, Value(0.7)), TX(11503), add(x_87910, Value(0.5)), TX(11504), Value((num(x_87910) - 0.5)), TX(11505)})}; invoke(t208802, NM(181), SITE(133273), t208803, uint32_t(1)); }); });
(void)({ const Value t208804 = P14_87907; ({ const Value t208805[] = {({ const Value t208806[] = {x_87910, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208806, uint32_t(5)); })}; invoke(t208804, NM(181), SITE(133274), t208805, uint32_t(1)); }); });
(void)({ const Value t208807 = P14_87907; ({ const Value t208808[] = {({ const Value t208809[] = {x_87910, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3836, undefined, t208809, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208807, NM(181), SITE(133275), t208808, uint32_t(2)); }); });
(void)({ const Value t208810 = P14_87907; ({ const Value t208811[] = {({ const Value t208812[] = {x_87910, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208812, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t208810, NM(183), SITE(133276), t208811, uint32_t(4)); }); });
}
}
(void)({ const Value t208813 = P14_87907; ({ const Value t208814[] = {TX(11506), Value(0.9), TX(1424), Value(1.0)}; invoke(t208813, NM(183), SITE(133277), t208814, uint32_t(4)); }); });
return undefined;
}
// front 125983
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88184 = c[0]; 
(void)({ const Value t210591 = P14_88184; ({ const Value t210592[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210591, NM(539), SITE(133946), t210592, uint32_t(3)); }); });
(void)({ const Value t210593 = P14_88184; ({ const Value t210594[] = {TX(11825), TX(1424)}; invoke(t210593, NM(181), SITE(133947), t210594, uint32_t(2)); }); });
(void)({ const Value t210595 = P14_88184; ({ const Value t210596[] = {TX(11806), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210595, NM(183), SITE(133948), t210596, uint32_t(4)); }); });
(void)({ const Value t210597 = P14_88184; ({ const Value t210598[] = {TX(11826), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210597, NM(96), SITE(133949), t210598, uint32_t(2)); }); });
Value O2_88185 = ({ const Value t210599[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3865, undefined, t210599, uint32_t(1)); });
(void)({ const Value t210600[] = {P14_88184, O2_88185, Value(85.4), Value(111.0), made(SHAPE(2079), {Value(0.4), Value(0.34)})}; call(G.shell3_3869, undefined, t210600, uint32_t(5)); });
(void)({ const Value t210601[] = {P14_88184, ({ const Value t210602[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3865, undefined, t210602, uint32_t(1)); }), ({ const Value t210603[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3865, undefined, t210603, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210601, uint32_t(6)); });
(void)({ const Value t210604 = P14_88184; ({ const Value t210605[] = {TX(11827), TX(1424)}; invoke(t210604, NM(96), SITE(133950), t210605, uint32_t(2)); }); });
(void)({ const Value t210606 = P14_88184; ({ const Value t210607[] = {TX(11828), Value(1.0), TX(1424), Value(1.0)}; invoke(t210606, NM(183), SITE(133951), t210607, uint32_t(4)); }); });
(void)({ const Value t210608[] = {P14_88184, TX(11829), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210608, uint32_t(5)); });
(void)({ const Value t210609 = P14_88184; ({ const Value t210610[] = {TX(11830), Value(0.4), TX(2505), Value(0.4)}; invoke(t210609, NM(1805), SITE(133952), t210610, uint32_t(4)); }); });
(void)({ const Value t210611 = P14_88184; ({ const Value t210612[] = {({ const Value t210613[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3865, undefined, t210613, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210611, NM(236), SITE(133953), t210612, uint32_t(4)); }); });
for (Walk t210614(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210614.next();) { const Value t210615 = listOf(t210614.now()); Value a2_88187 = element(t210615, 0.0); Value b_88188 = element(t210615, 1.0); Value c2_88189 = element(t210615, 2.0); Value d_88190 = element(t210615, 3.0);
{
(void)({ const Value t210616 = P14_88184; ({ const Value t210617[] = {glue({TX(1643), a2_88187, TX(11831), b_88188, TX(11831), d_88190, TX(11832), c2_88189, TX(11833)}), Value(0.35), TX(2505), Value(0.6)}; invoke(t210616, NM(1805), SITE(133954), t210617, uint32_t(4)); }); });
{ double i_88191 = 0.0;
for (; (i_88191 < 8.0); (i_88191 = (i_88191 + 1.0))) {
{
double y_88192 = (65.4 + (i_88191 * 1.2)); double t_88193 = ((y_88192 - 64.4) / 10.6); Value l_88194 = add(add(a2_88187, Value(((num(c2_88189) - num(a2_88187)) * t_88193))), Value(1.0)); double r_88195 = (num(add(b_88188, Value(((num(d_88190) - num(b_88188)) * t_88193)))) - 1.0);
(void)({ const Value t210619 = P14_88184; ({ const Value t210620[] = {glue({TX(1643), l_88194, TX(1), Value(y_88192), TX(2502), Value(r_88195), TX(1), Value(y_88192)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210619, NM(1805), SITE(133955), t210620, uint32_t(4)); }); });
(void)({ const Value t210621 = P14_88184; ({ const Value t210622[] = {glue({TX(1643), l_88194, TX(1), Value((y_88192 + 0.5)), TX(2502), Value(r_88195), TX(1), Value((y_88192 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210621, NM(1805), SITE(133956), t210622, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210623 = P14_88184; ({ const Value t210624[] = {TX(11834), Value(0.35), TX(2505), Value(0.3)}; invoke(t210623, NM(1805), SITE(133957), t210624, uint32_t(4)); }); });
if (truthy(({ const Value t210626 = get(get(P14_88184, NM(112), SITE(133958)), NM(476), SITE(133959)); !truthy(t210626) ? t210626 : Value(!truthy(({ const Value t210625[] = {P14_88184, TX(180)}; call(G.on2_3871, undefined, t210625, uint32_t(2)); }))); }))) {
(void)({ const Value t210627 = get(get(P14_88184, NM(112), SITE(133960)), NM(476), SITE(133961)); ({ const Value t210628[] = {made(SHAPE(2051), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210627, NM(2), SITE(133962), t210628, uint32_t(1)); }); });
}
if (truthy(({ const Value t210629[] = {P14_88184, TX(180)}; call(G.on2_3871, undefined, t210629, uint32_t(2)); }))) {
{
(void)({ const Value t210630 = P14_88184; ({ const Value t210631[] = {TX(11835), TX(1416)}; invoke(t210630, NM(96), SITE(133963), t210631, uint32_t(2)); }); });
(void)({ const Value t210632 = P14_88184; ({ const Value t210633[] = {({ const Value t210634[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3867, undefined, t210634, uint32_t(5)); }), TX(1424)}; invoke(t210632, NM(96), SITE(133964), t210633, uint32_t(2)); }); });
(void)({ const Value t210635 = P14_88184; ({ const Value t210636[] = {TX(180), ({ const Value t210637[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3867, undefined, t210637, uint32_t(5)); })}; invoke(t210635, NM(257), SITE(133965), t210636, uint32_t(2)); }); });
}
} else {
{
Value l_88196 = TX(11836);
(void)({ const Value t210638 = P14_88184; ({ const Value t210639[] = {l_88196, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210638, NM(1806), SITE(133966), t210639, uint32_t(4)); }); });
(void)({ const Value t210640 = P14_88184; ({ const Value t210641[] = {l_88196, Value(0.5), TX(2505), Value(0.8)}; invoke(t210640, NM(1805), SITE(133967), t210641, uint32_t(4)); }); });
}
}
(void)({ const Value t210642 = P14_88184; ({ const Value t210643[] = {({ const Value t210644[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t210644, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210642, NM(236), SITE(133968), t210643, uint32_t(4)); }); });
(void)({ const Value t210645 = P14_88184; ({ const Value t210646[] = {TX(11837), Value(0.6), TX(2505), Value(0.7)}; invoke(t210645, NM(183), SITE(133969), t210646, uint32_t(4)); }); });
(void)({ const Value t210647 = P14_88184; ({ const Value t210648[] = {TX(11838), Value(0.4), TX(2505), Value(0.6)}; invoke(t210647, NM(1805), SITE(133970), t210648, uint32_t(4)); }); });
Value g_88186 = ({ const Value t210649[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3865, undefined, t210649, uint32_t(1)); });
(void)({ const Value t210650 = P14_88184; ({ const Value t210651[] = {g_88186, TX(1424)}; invoke(t210650, NM(181), SITE(133971), t210651, uint32_t(2)); }); });
(void)({ const Value t210652 = P14_88184; ({ const Value t210653[] = {g_88186, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210652, NM(236), SITE(133972), t210653, uint32_t(4)); }); });
{ double x_88197 = (-35.0);
for (; (x_88197 < 36.0); (void)(x_88197 = (x_88197 + 2.2))) {
(void)({ const Value t210655 = P14_88184; ({ const Value t210656[] = {glue({TX(1643), Value(x_88197), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88197) - 31.0)) * 1.6))), TX(2502), Value(x_88197), TX(11839)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210655, NM(183), SITE(133973), t210656, uint32_t(4)); }); });
} }
{ double y_88198 = 34.0;
for (; (y_88198 < 48.0); (void)(y_88198 = (y_88198 + 2.0))) {
(void)({ const Value t210658 = P14_88184; ({ const Value t210659[] = {glue({TX(11840), Value(y_88198), TX(11841), Value(y_88198)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210658, NM(183), SITE(133974), t210659, uint32_t(4)); }); });
} }
(void)({ const Value t210660 = P14_88184; ({ const Value t210661[] = {g_88186, Value(0.5), TX(2505), Value(0.7)}; invoke(t210660, NM(183), SITE(133975), t210661, uint32_t(4)); }); });
(void)({ const Value t210662 = P14_88184; ({ const Value t210663[] = {({ const Value t210664[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3867, undefined, t210664, uint32_t(5)); }), TX(1424)}; invoke(t210662, NM(96), SITE(133976), t210663, uint32_t(2)); }); });
(void)({ const Value t210665 = P14_88184; ({ const Value t210666[] = {({ const Value t210667[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210667, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210665, NM(96), SITE(133977), t210666, uint32_t(2)); }); });
(void)({ const Value t210668 = P14_88184; ({ const Value t210669[] = {({ const Value t210670[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210670, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210668, NM(1806), SITE(133978), t210669, uint32_t(4)); }); });
{ double x_88199 = 42.8;
for (; (x_88199 < 55.0); (void)(x_88199 = (x_88199 + 1.5))) {
(void)({ const Value t210672 = P14_88184; ({ const Value t210673[] = {glue({TX(1643), Value(x_88199), TX(11842), Value(x_88199), TX(11843)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210672, NM(1805), SITE(133979), t210673, uint32_t(4)); }); });
} }
(void)({ const Value t210674 = P14_88184; ({ const Value t210675[] = {TX(11844), TX(1424)}; invoke(t210674, NM(96), SITE(133980), t210675, uint32_t(2)); }); });
(void)({ const Value t210676 = P14_88184; ({ const Value t210677[] = {TX(1857), TX(11845), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210676, NM(257), SITE(133981), t210677, uint32_t(3)); }); });
{ double i_88200 = 0.0;
for (; (i_88200 < 7.0); (i_88200 = (i_88200 + 1.0))) {
(void)({ const Value t210679 = P14_88184; ({ const Value t210680[] = {glue({TX(1643), Value((58.6 + (i_88200 * 1.6))), TX(11787), Value((58.8 + (i_88200 * 1.6))), TX(11846)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210679, NM(1805), SITE(133982), t210680, uint32_t(4)); }); });
} }
(void)({ const Value t210681 = P14_88184; ({ const Value t210682[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210681, NM(573), SITE(133983), t210682, uint32_t(4)); }); });
return undefined;
}
// X 126214
double f15019(double x_88247, Value s2_88244) { 
return (33.0 + (num(s2_88244) * x_88247));
}
// front 126989
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88472 = c[0]; 
Value D9_88473 = ({ const Value t212190[] = {G.F36_3900}; call(G.sym_3833, undefined, t212190, uint32_t(1)); });
(void)({ const Value t212191 = P14_88472; ({ const Value t212192[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212191, NM(539), SITE(134581), t212192, uint32_t(3)); }); });
(void)({ const Value t212193[] = {P14_88472, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t212193, uint32_t(4)); });
(void)({ const Value t212194 = P14_88472; ({ const Value t212195[] = {D9_88473}; invoke(t212194, NM(181), SITE(134582), t212195, uint32_t(1)); }); });
(void)({ const Value t212196[] = {P14_88472, D9_88473, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3837, undefined, t212196, uint32_t(5)); });
Value W8_88474 = TX(12140);
(void)({ const Value t212197[] = {P14_88472, W8_88474, TX(12141), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212197, uint32_t(6)); });
(void)({ const Value t212198 = P14_88472; ({ const Value t212199[] = {W8_88474, Value(0.9), TX(1423), Value(0.95)}; invoke(t212198, NM(183), SITE(134583), t212199, uint32_t(4)); }); });
(void)({ const Value t212200 = P14_88472; ({ const Value t212201[] = {W8_88474, Value(0.3), TX(2505), Value(0.4)}; invoke(t212200, NM(183), SITE(134584), t212201, uint32_t(4)); }); });
(void)({ const Value t212202 = P14_88472; ({ const Value t212203[] = {({ const Value t212204[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212204, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212202, NM(181), SITE(134585), t212203, uint32_t(3)); }); });
(void)({ const Value t212205 = P14_88472; ({ const Value t212206[] = {TX(12142), Value(0.8), TX(2549), Value(0.9)}; invoke(t212205, NM(183), SITE(134586), t212206, uint32_t(4)); }); });
Value N8_88475 = TX(12143);
(void)({ const Value t212207 = P14_88472; ({ const Value t212208[] = {N8_88475, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212207, NM(236), SITE(134587), t212208, uint32_t(4)); }); });
(void)({ const Value t212209 = P14_88472; ({ const Value t212210[] = {TX(12144), Value(0.5), TX(2505), Value(0.85)}; invoke(t212209, NM(1805), SITE(134588), t212210, uint32_t(4)); }); });
(void)({ const Value t212211 = P14_88472; ({ const Value t212212[] = {TX(12145), Value(0.7), TX(1416), Value(0.3)}; invoke(t212211, NM(183), SITE(134589), t212212, uint32_t(4)); }); });
(void)({ const Value t212213 = P14_88472; ({ const Value t212214[] = {TX(12146), Value(1.4), TX(1416), Value(0.2)}; invoke(t212213, NM(1805), SITE(134590), t212214, uint32_t(4)); }); });

(void)({ const Value t212215 = P14_88472; ({ const Value t212216[] = {f15057(1.0), TX(1423)}; invoke(t212215, NM(181), SITE(134591), t212216, uint32_t(2)); }); });
(void)({ const Value t212217 = P14_88472; ({ const Value t212218[] = {f15057(1.1), Value(0.4), TX(2505), Value(0.8)}; invoke(t212217, NM(183), SITE(134592), t212218, uint32_t(4)); }); });
(void)({ const Value t212219 = P14_88472; ({ const Value t212220[] = {f15057(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212219, NM(181), SITE(134593), t212220, uint32_t(2)); }); });
(void)({ const Value t212221 = P14_88472; ({ const Value t212222[] = {f15057(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212221, NM(236), SITE(134594), t212222, uint32_t(4)); }); });
(void)({ const Value t212223 = P14_88472; ({ const Value t212224[] = {TX(12147), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212223, NM(1806), SITE(134595), t212224, uint32_t(4)); }); });

(void)({ const Value t212225 = P14_88472; ({ const Value t212226[] = {f15058(1.0), TX(1423)}; invoke(t212225, NM(96), SITE(134596), t212226, uint32_t(2)); }); });
(void)({ const Value t212227 = P14_88472; ({ const Value t212228[] = {f15058(1.1), Value(0.35), TX(2505), Value(0.8)}; invoke(t212227, NM(1805), SITE(134597), t212228, uint32_t(4)); }); });
(void)({ const Value t212229 = P14_88472; ({ const Value t212230[] = {f15058(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212229, NM(96), SITE(134598), t212230, uint32_t(2)); }); });
for (Walk t212231(listed({Value(54.4), Value(68.6)})); t212231.next();) { Value x_88483 = t212231.now();
(void)({ const Value t212232 = P14_88472; ({ const Value t212233[] = {TX(180), ({ const Value t212234[] = {x_88483, Value(71.0), Value(6.4)}; call(G.ell_3835, undefined, t212234, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212232, NM(257), SITE(134599), t212233, uint32_t(3)); }); });
}
{ double x_88484 = 12.2;
for (; (x_88484 < 77.0); (void)(x_88484 = (x_88484 + 1.7))) {
(void)({ const Value t212236 = P14_88472; ({ const Value t212237[] = {glue({TX(1643), Value(x_88484), TX(12148), Value(x_88484), TX(12149)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212236, NM(1805), SITE(134600), t212237, uint32_t(4)); }); });
} }
{ double y_88485 = 66.4;
for (; (y_88485 < 77.0); (void)(y_88485 = (y_88485 + 2.6))) {
(void)({ const Value t212239 = P14_88472; ({ const Value t212240[] = {glue({TX(12150), Value(y_88485), TX(12151), Value(y_88485)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212239, NM(1805), SITE(134601), t212240, uint32_t(4)); }); });
} }
(void)({ const Value t212241 = P14_88472; ({ const Value t212242[] = {TX(12152), Value(0.6), TX(1424), Value(1.0)}; invoke(t212241, NM(1805), SITE(134602), t212242, uint32_t(4)); }); });
(void)({ const Value t212243 = P14_88472; ({ const Value t212244[] = {TX(12153), Value(0.25), TX(2549), Value(0.6)}; invoke(t212243, NM(1805), SITE(134603), t212244, uint32_t(4)); }); });
Value s2_88478 = ({ const Value t212245[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3836, undefined, t212245, uint32_t(5)); });
(void)({ const Value t212246 = P14_88472; ({ const Value t212247[] = {s2_88478, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212246, NM(236), SITE(134604), t212247, uint32_t(4)); }); });
(void)({ const Value t212248 = P14_88472; ({ const Value t212249[] = {s2_88478, Value(0.3), TX(2505), Value(0.5)}; invoke(t212248, NM(183), SITE(134605), t212249, uint32_t(4)); }); });
for (Walk t212250(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212250.next();) { Value x_88486 = t212250.now();
{
(void)({ const Value t212251 = P14_88472; ({ const Value t212252[] = {({ const Value t212253[] = {x_88486, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212253, uint32_t(5)); }), TX(1424)}; invoke(t212251, NM(181), SITE(134606), t212252, uint32_t(2)); }); });
(void)({ const Value t212254 = P14_88472; ({ const Value t212255[] = {({ const Value t212256[] = {x_88486, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212256, uint32_t(5)); }), Value(0.25), TX(2549), Value(0.8)}; invoke(t212254, NM(183), SITE(134607), t212255, uint32_t(4)); }); });
}
}
Value V3_88479 = ({ const Value t212257[] = {TX(12154)}; call(G.sym_3833, undefined, t212257, uint32_t(1)); });
(void)({ const Value t212258 = P14_88472; ({ const Value t212259[] = {V3_88479, TX(1446)}; invoke(t212258, NM(181), SITE(134608), t212259, uint32_t(2)); }); });
(void)({ const Value t212260 = P14_88472; ({ const Value t212261[] = {V3_88479, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212260, NM(236), SITE(134609), t212261, uint32_t(4)); }); });
(void)({ const Value t212262 = P14_88472; ({ const Value t212263[] = {TX(12155), TX(1424), Value(0.92)}; invoke(t212262, NM(96), SITE(134610), t212263, uint32_t(3)); }); });
(void)({ const Value t212264 = P14_88472; ({ const Value t212265[] = {TX(12156), Value(0.3), TX(2532), Value(0.5)}; invoke(t212264, NM(1805), SITE(134611), t212265, uint32_t(4)); }); });
(void)({ const Value t212266 = P14_88472; ({ const Value t212267[] = {({ const Value t212268[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212268, uint32_t(3)); }), TX(1446)}; invoke(t212266, NM(96), SITE(134612), t212267, uint32_t(2)); }); });
(void)({ const Value t212269 = P14_88472; ({ const Value t212270[] = {({ const Value t212271[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212271, uint32_t(3)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t212269, NM(1805), SITE(134613), t212270, uint32_t(4)); }); });
(void)({ const Value t212272 = P14_88472; ({ const Value t212273[] = {({ const Value t212274[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3835, undefined, t212274, uint32_t(3)); }), TX(1423)}; invoke(t212272, NM(96), SITE(134614), t212273, uint32_t(2)); }); });
(void)({ const Value t212275 = P14_88472; ({ const Value t212276[] = {TX(1857), ({ const Value t212277[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3835, undefined, t212277, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212275, NM(257), SITE(134615), t212276, uint32_t(3)); }); });
(void)({ const Value t212278 = P14_88472; ({ const Value t212279[] = {({ const Value t212280[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3835, undefined, t212280, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t212278, NM(1805), SITE(134616), t212279, uint32_t(4)); }); });
(void)({ const Value t212281 = P14_88472; ({ const Value t212282[] = {({ const Value t212283[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3836, undefined, t212283, uint32_t(5)); }), TX(1424)}; invoke(t212281, NM(181), SITE(134617), t212282, uint32_t(2)); }); });
(void)({ const Value t212284 = P14_88472; ({ const Value t212285[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212284, NM(573), SITE(134618), t212285, uint32_t(4)); }); });
Value M7_88480 = ({ const Value t212286[] = {TX(12157)}; call(G.sym_3833, undefined, t212286, uint32_t(1)); });
(void)({ const Value t212287 = P14_88472; ({ const Value t212288[] = {M7_88480, TX(1423)}; invoke(t212287, NM(181), SITE(134619), t212288, uint32_t(2)); }); });
(void)({ const Value t212289 = P14_88472; ({ const Value t212290[] = {M7_88480, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.6)}), listed({Value(0.4), TX(2505), Value(0.4)}), listed({Value(0.54), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212289, NM(236), SITE(134620), t212290, uint32_t(4)); }); });
(void)({ const Value t212291 = P14_88472; ({ const Value t212292[] = {M7_88480, Value(0.4), TX(2505), Value(0.8)}; invoke(t212291, NM(183), SITE(134621), t212292, uint32_t(4)); }); });
(void)({ const Value t212293 = P14_88472; ({ const Value t212294[] = {TX(12158), Value(0.4), TX(2505), Value(0.4)}; invoke(t212293, NM(1805), SITE(134622), t212294, uint32_t(4)); }); });
(void)({ const Value t212295 = P14_88472; ({ const Value t212296[] = {TX(12159), TX(1423)}; invoke(t212295, NM(96), SITE(134623), t212296, uint32_t(2)); }); });
(void)({ const Value t212297 = P14_88472; ({ const Value t212298[] = {TX(12160), Value(0.4), TX(2505), Value(0.7)}; invoke(t212297, NM(1805), SITE(134624), t212298, uint32_t(4)); }); });
(void)({ const Value t212299 = P14_88472; ({ const Value t212300[] = {TX(12161), Value(0.5), TX(2532), Value(0.7)}; invoke(t212299, NM(1805), SITE(134625), t212300, uint32_t(4)); }); });
return undefined;
}
// draw 130559
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89477 = c[0]; Value L3_89478 = c[1]; Value X_89479 = c[2]; 
const Value t218867 = listOf(({ const Value t218866[] = {P14_89477, L3_89478, X_89479, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3956, undefined, t218866, uint32_t(4)); })); Value x_89480 = element(t218867, 0.0); Value y_89481 = element(t218867, 1.0);
(void)({ const Value t218868[] = {P14_89477, ({ const Value t218869[] = {Value((num(x_89480) * 0.62)), Value(0.0), Value((num(x_89480) * 0.34)), Value((num(y_89481) - 6.0)), Value(8.0)}; call(G.between4_3967, undefined, t218869, uint32_t(5)); }), Value(0.0), y_89481, Value(0.08)}; call(G.raise_3959, undefined, t218868, uint32_t(5)); });
(void)({ const Value t218870[] = {P14_89477, ({ const Value t218871[] = {Value((num(x_89480) * 0.62)), Value(0.0), Value((num(x_89480) * 0.34)), Value((num(y_89481) - 6.0)), Value(8.0)}; call(G.two5_3965, undefined, t218871, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3958, undefined, t218870, uint32_t(4)); });
(void)({ const Value t218872[] = {P14_89477, Value((num(x_89480) * 0.4)), Value(12.0)}; call(G.jets_3964, undefined, t218872, uint32_t(3)); });
return undefined;
}
// draw 130775
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89624 = c[0]; Value L3_89625 = c[1]; Value X_89626 = c[2]; 
const Value t219196 = listOf(({ const Value t219195[] = {P14_89624, L3_89625, X_89626, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219195, uint32_t(4)); })); Value x_89627 = element(t219196, 0.0); Value y_89628 = element(t219196, 1.0);
(void)({ const Value t219197[] = {P14_89624, ({ const Value t219198[] = {Value((num(x_89627) * 1.1)), Value(0.0), Value((num(x_89627) * 0.92)), y_89628, Value(3.0)}; call(G.between4_3967, undefined, t219198, uint32_t(5)); }), Value(0.0), y_89628, Value(0.07)}; call(G.raise_3959, undefined, t219197, uint32_t(5)); });
(void)({ const Value t219199[] = {P14_89624, ({ const Value t219200[] = {Value((num(x_89627) * 1.4)), Value(0.0), Value((num(x_89627) * 1.34)), y_89628, Value(5.0)}; call(G.two5_3965, undefined, t219200, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3958, undefined, t219199, uint32_t(4)); });
(void)({ const Value t219201[] = {P14_89624, Value((num(x_89627) * 1.42)), Value((num(x_89627) * 1.4)), Value(0.0), add(L3_89625, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219201, uint32_t(8)); });
(void)({ const Value t219202[] = {P14_89624, Value((num(x_89627) * 0.62)), Value((num(x_89627) * 0.42)), Value(0.0), Value((num(L3_89625) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2097), {Value(14.0)})}; call(G.swell_3953, undefined, t219202, uint32_t(8)); });
Value D9_89629 = glue({TX(1643), ({ const Value t219203[] = {Value(((-num(x_89627)) * 0.6))}; call(G.N5_3952, undefined, t219203, uint32_t(1)); }), TX(13364), ({ const Value t219204[] = {Value(((-num(x_89627)) * 0.445))}; call(G.N5_3952, undefined, t219204, uint32_t(1)); }), TX(1), ({ const Value t219205[] = {Value((num(L3_89625) * 0.258))}; call(G.N5_3952, undefined, t219205, uint32_t(1)); }), TX(8818), ({ const Value t219206[] = {Value(((-num(x_89627)) * 0.42))}; call(G.N5_3952, undefined, t219206, uint32_t(1)); }), TX(1), ({ const Value t219207[] = {Value((num(L3_89625) * 0.3))}; call(G.N5_3952, undefined, t219207, uint32_t(1)); }), TX(197), ({ const Value t219208[] = {Value(((-num(x_89627)) * 0.34))}; call(G.N5_3952, undefined, t219208, uint32_t(1)); }), TX(1), ({ const Value t219209[] = {Value((num(L3_89625) * 0.305))}; call(G.N5_3952, undefined, t219209, uint32_t(1)); }), TX(2528), ({ const Value t219210[] = {Value((num(L3_89625) * 0.324))}; call(G.N5_3952, undefined, t219210, uint32_t(1)); }), TX(197), ({ const Value t219211[] = {Value((num(x_89627) * 0.34))}; call(G.N5_3952, undefined, t219211, uint32_t(1)); }), TX(1), ({ const Value t219212[] = {Value((num(L3_89625) * 0.305))}; call(G.N5_3952, undefined, t219212, uint32_t(1)); }), TX(8818), ({ const Value t219213[] = {Value((num(x_89627) * 0.42))}; call(G.N5_3952, undefined, t219213, uint32_t(1)); }), TX(1), ({ const Value t219214[] = {Value((num(L3_89625) * 0.3))}; call(G.N5_3952, undefined, t219214, uint32_t(1)); }), TX(197), ({ const Value t219215[] = {Value((num(x_89627) * 0.445))}; call(G.N5_3952, undefined, t219215, uint32_t(1)); }), TX(1), ({ const Value t219216[] = {Value((num(L3_89625) * 0.258))}; call(G.N5_3952, undefined, t219216, uint32_t(1)); }), TX(2502), ({ const Value t219217[] = {Value((num(x_89627) * 0.6))}; call(G.N5_3952, undefined, t219217, uint32_t(1)); }), TX(13365)});
(void)({ const Value t219218 = P14_89624; ({ const Value t219219[] = {add(D9_89629, TX(2503)), Value(3.0), Value((num(L3_89625) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219218, NM(236), SITE(137040), t219219, uint32_t(4)); }); });
(void)({ const Value t219220 = P14_89624; ({ const Value t219221[] = {D9_89629, Value(0.4), TX(1424), Value(0.34)}; invoke(t219220, NM(183), SITE(137041), t219221, uint32_t(4)); }); });
return undefined;
}
// function 131100
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89854 = c.fn->held_()[0]; Box* u_89858 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89863 = c.fn->held_()[2];  Value __89866 = c[0]; Value j_89867 = c[1]; 
double a2_89868 = ({ double t219706 = (num(j_89867) / num(n3_89854)); (t219706 * G.TAU58_3974); });
return ({ const Value t219707[] = {({ const Value t219708 = u_89858->v; ({ const Value t219709[] = {Value(function(w15287, "", 1, {Value(a2_89868)}, 2))}; invoke(t219708, NM(16), SITE(137198), t219709, uint32_t(1)); }); }), w_89863, Value(std::sin(a2_89868))}; call(G.add9_3975, undefined, t219707, uint32_t(3)); });
}
// hex8 131263
Value w15314(const Call& c) { (void)c;     Value s2_90003 = c[0]; 
Value q2_90004 = ({ const Value t219851 = regex(TX(13380), "i"); ({ const Value t219852[] = {({ const Value t219853 = s2_90003; truthy(t219853) ? t219853 : TX(2); })}; invoke(t219851, NM(229), SITE(137245), t219852, uint32_t(1)); }); });
return (truthy(q2_90004) ? ({ const Value t219854 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219855[] = {Value(function(w15315, "", 1, {q2_90004}, 2))}; invoke(t219854, NM(16), SITE(137246), t219855, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// at 131604
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90106 = c[0]; 
(void)({ const Value t220205 = q2_90106; set(self, NM(1271), t220205, SITE(137688)); t220205; });
if (truthy(get(q2_90106, NM(3080), SITE(137689)))) {
(void)({ const Value t220206 = get(q2_90106, NM(3080), SITE(137690)); set(self, NM(1810), t220206, SITE(137691)); t220206; });
}
if (truthy(get(self, NM(135), SITE(137692)))) {
(void)({ const Value t220207 = get(self, NM(135), SITE(137693)); ({ const Value t220208[] = {made(SHAPE(248), {q2_90106})}; invoke(t220207, NM(2585), SITE(137694), t220208, uint32_t(1)); }); });
} else {
(void)({ const Value t220209 = get(self, NM(235), SITE(137695)); ({ const Value t220210[] = {q2_90106}; invoke(t220209, NM(53), SITE(137696), t220210, uint32_t(1)); }); });
}
return undefined;
}
// widthOf 131794
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90168 = c[0]; 
Value w_90169 = ({ const Value t220463 = G.wide3_4003; ({ const Value t220464[] = {s2_90168}; invoke(t220463, NM(176), SITE(137927), t220464, uint32_t(1)); }); });
if (({ Value t220465 = w_90169; equal(t220465, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220466 = G.ruler_4002; if (!truthy(t220466)) { t220466 = ({ const Value t220469 = ({ const Value t220467 = global(NM(5), SITE(137928)); ({ const Value t220468[] = {TX(18)}; invoke(t220467, NM(39), SITE(137929), t220468, uint32_t(1)); }); }); ({ const Value t220470[] = {TX(19)}; invoke(t220469, NM(41), SITE(137930), t220470, uint32_t(1)); }); }); G.ruler_4002 = t220466; } t220466; });
(void)({ const Value t220471 = TX(13396); set(G.ruler_4002, NM(24), t220471, SITE(137931)); t220471; });
(void)({ const Value t220472 = G.wide3_4003; ({ const Value t220473[] = {s2_90168, (w_90169 = get(({ const Value t220474 = G.ruler_4002; ({ const Value t220475[] = {s2_90168}; invoke(t220474, NM(26), SITE(137932), t220475, uint32_t(1)); }); }), NM(27), SITE(137933)))}; invoke(t220472, NM(179), SITE(137934), t220473, uint32_t(2)); }); });
}
}
return w_90169;
}
// function 132172
Value w15421(const Call& c) { (void)c;     Value q2_90426 = c[0]; 
return Value(equal(get(q2_90426, NM(56), SITE(138339)), TX(156)));
}
// function 132572
Value w15459(const Call& c) { (void)c;   const Value eye4_90693 = c.fn->held_()[0];  Value v_90695 = c[0]; Value i_90696 = c[1]; 
return Value((num(v_90695) - num(element(eye4_90693, i_90696))));
}
// function 134022
Value w15574(const Call& c) { (void)c;   const Value z_91400 = c.fn->held_()[0]; const Value m3_91401 = c.fn->held_()[1]; const Value L3_91396 = c.fn->held_()[2]; const double k__91397 = num(c.fn->held_()[3]); const Value S37_91398 = c.fn->held_()[4];  Value e_91407 = c[0]; Value i_91408 = c[1]; 
Value q2_91409 = f15572(e_91407, L3_91396, k__91397, S37_91398);
{ double k_91410 = 0.0;
for (; (k_91410 < 3.0); (k_91410 = (k_91410 + 1.0))) {
(void)({ double t223437 = ({ double t223435 = (num(i_91408) * 4.0); (t223435 + k_91410); }); ({ const double t223436 = (({ Value t223434 = element(q2_91409, k_91410); (num(t223434) - num(element(z_91400, k_91410))); }) / 255.0); put(m3_91401, Value(t223437), Value(t223436)); t223436; }); });
} }
return undefined;
}
// function 134389
Value w15604(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91532 = c.fn->held_()[0];  Value v2_91618 = c[0]; Value k_91619 = c[1]; 
return Value((num(({ const Value t224338[] = {Value((num(element(lit6_91532, k_91619)) / Jmax(0.04, num(v2_91618)))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224338, uint32_t(3)); })) * 0.74));
}
// tone 134477
Value w15616(const Call& c) { (void)c;     Value q2_91636 = c[0]; 
return q2_91636;
}
// run 134526
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91666 = c[0]; Value g_91667 = c[1]; const Value t224427 = c[2]; needObject(t224427); Value v_91668 = get(t224427, NM(167), SITE(141356)); Value f3_91669 = get(t224427, NM(181), SITE(141357)); Value w_91670 = get(t224427, NM(4), SITE(141358)); Value h4_91671 = get(t224427, NM(182), SITE(141359)); Value yh_91672 = get(t224427, NM(612), SITE(141360)); Value gr_91673 = get(t224427, NM(3328), SITE(141361)); Value up6_91674 = get(t224427, NM(635), SITE(141362)); Value dir_91675 = get(t224427, NM(114), SITE(141363)); Value chase_91676 = get(t224427, NM(2714), SITE(141364)); Value hood_91677 = get(t224427, NM(1279), SITE(141365)); Value K_91678 = get(t224427, NM(988), SITE(141366)); Value L3_91679 = get(t224427, NM(171), SITE(141367)); 
double far7_91680 = ((std::fabs(num(v_91668)) * 0.024) * num(({ const Value t224428[] = {Value(std::fabs(num(v_91668))), Value(22.0), Value(72.0)}; call(G.ease_225, undefined, t224428, uint32_t(3)); })));
(void)({ const Value t224429 = g_91667; ({ const Value t224430[] = {get(g_91667, NM(3223), SITE(141368))}; invoke(t224429, NM(3222), SITE(141369), t224430, uint32_t(1)); }); });
if ((far7_91680 > 0.06)) {
{
{
(void)({ const Value t224431 = g_91667; ({ const Value t224432[] = {get(g_91667, NM(3223), SITE(141370))}; invoke(t224431, NM(1674), SITE(141371), t224432, uint32_t(1)); }); });
(void)({ const Value t224433 = g_91667; ({ const Value t224434[] = {get(g_91667, NM(3293), SITE(141372))}; invoke(t224433, NM(3294), SITE(141373), t224434, uint32_t(1)); }); });
(void)({ const Value t224435 = g_91667; ({ const Value t224436[] = {Value(false)}; invoke(t224435, NM(1675), SITE(141374), t224436, uint32_t(1)); }); });
(void)({ const Value t224437 = g_91667; ({ const Value t224438[] = {get(g_91667, NM(1673), SITE(141375))}; invoke(t224437, NM(3222), SITE(141376), t224438, uint32_t(1)); }); });
(void)({ const Value t224439 = g_91667; ({ const Value t224440[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224439, NM(3345), SITE(141377), t224440, uint32_t(4)); }); });
(void)({ const Value t224441 = g_91667; ({ const Value t224442[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224441, NM(3296), SITE(141378), t224442, uint32_t(4)); }); });
(void)({ const Value t224443 = g_91667; ({ const Value t224444[] = {get(g_91667, NM(3302), SITE(141379))}; invoke(t224443, NM(178), SITE(141380), t224444, uint32_t(1)); }); });
{ double n3_91683 = 1.0;
for (; (n3_91683 < 9.0); (n3_91683 = (n3_91683 + 1.0))) {
{
(void)({ const Value t224446 = gl_91666; ({ const Value t224447[] = {TX(13451), made(SHAPE(2169), {({ const Value t224448 = gl_91666; ({ const Value t224449[] = {Value((4.0 * Jpow(1.7, (n3_91683 - 1.0))))}; invoke(t224448, NM(127), SITE(141381), t224449, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91683)))})}; invoke(t224446, NM(599), SITE(141382), t224447, uint32_t(2)); }); });
(void)({ const Value t224450 = g_91667; ({ const Value t224451[] = {get(get(gl_91666, NM(1626), SITE(141383)), NM(167), SITE(141384))}; invoke(t224450, NM(3224), SITE(141385), t224451, uint32_t(1)); }); });
(void)({ const Value t224452 = g_91667; ({ const Value t224453[] = {get(g_91667, NM(3225), SITE(141386)), Value(0.0), Value(4.0)}; invoke(t224452, NM(3226), SITE(141387), t224453, uint32_t(3)); }); });
}
} }
(void)({ const Value t224454 = g_91667; ({ const Value t224455[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224454, NM(3345), SITE(141388), t224455, uint32_t(4)); }); });
(void)({ const Value t224456 = g_91667; ({ const Value t224457[] = {Value(true)}; invoke(t224456, NM(1675), SITE(141389), t224457, uint32_t(1)); }); });
(void)({ const Value t224458 = g_91667; ({ const Value t224459[] = {get(g_91667, NM(3223), SITE(141390))}; invoke(t224458, NM(3222), SITE(141391), t224459, uint32_t(1)); }); });
}
Value pace5_91681 = ({ const Value t224460 = get(get(self, NM(979), SITE(141392)), NM(183), SITE(141393)); ({ const Value t224461[] = {Value(function(w15625, "", 1, {v_91668}, 2))}; invoke(t224460, NM(52), SITE(141394), t224461, uint32_t(1)); }); });
if (truthy(chase_91676)) {
(void)({ const Value t224462 = pace5_91681; ({ const Value t224463[] = {chase_91676}; invoke(t224462, NM(2), SITE(141395), t224463, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91681, SITE(141396)))) {
{
(void)({ const Value t224464 = g_91667; ({ const Value t224465[] = {get(g_91667, NM(3223), SITE(141397))}; invoke(t224464, NM(1674), SITE(141398), t224465, uint32_t(1)); }); });
(void)({ const Value t224466 = g_91667; ({ const Value t224467[] = {Value(false)}; invoke(t224466, NM(1675), SITE(141399), t224467, uint32_t(1)); }); });
(void)({ const Value t224468 = g_91667; ({ const Value t224469[] = {get(g_91667, NM(1673), SITE(141400))}; invoke(t224468, NM(3222), SITE(141401), t224469, uint32_t(1)); }); });
(void)({ const Value t224470 = g_91667; ({ const Value t224471[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224470, NM(3345), SITE(141402), t224471, uint32_t(4)); }); });
for (Walk t224472(pace5_91681); t224472.next();) { Value q2_91685 = t224472.now();
(void)({ const Value t224473 = self; ({ const Value t224474[] = {get(q2_91685, NM(221), SITE(141403)), listed({get(q2_91685, NM(7), SITE(141404)), get(q2_91685, NM(8), SITE(141405)), get(q2_91685, NM(108), SITE(141406))}), get(q2_91685, NM(95), SITE(141407)), get(q2_91685, NM(169), SITE(141408)), get(q2_91685, NM(544), SITE(141409)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91678, L3_91679, Value(2.0), get(q2_91685, NM(3087), SITE(141410)), get(q2_91685, NM(112), SITE(141411))}; invoke(t224473, NM(6), SITE(141412), t224474, uint32_t(11)); }); });
}
(void)({ const Value t224475 = g_91667; ({ const Value t224476[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224475, NM(3345), SITE(141413), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = g_91667; ({ const Value t224478[] = {Value(true)}; invoke(t224477, NM(1675), SITE(141414), t224478, uint32_t(1)); }); });
(void)({ const Value t224479 = g_91667; ({ const Value t224480[] = {get(g_91667, NM(3223), SITE(141415))}; invoke(t224479, NM(3222), SITE(141416), t224480, uint32_t(1)); }); });
}
}
Value t_91682 = ({ const Value t224481 = gl_91666; invoke(t224481, NM(3356), SITE(141417), nullptr, uint32_t(0)); });
(void)({ const Value t224482 = g_91667; ({ const Value t224483[] = {get(g_91667, NM(1673), SITE(141418))}; invoke(t224482, NM(3222), SITE(141419), t224483, uint32_t(1)); }); });
(void)({ const Value t224484 = gl_91666; ({ const Value t224485[] = {TX(6457), made(SHAPE(2170), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224486[] = {dir_91675, Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t224486, uint32_t(3)); }))) * num(f3_91669)) / num(w_91670)))), Value((1.0 - ((num(yh_91672) - (num(gr_91673) * num(f3_91669))) / num(h4_91671))))}), listed({Value(({ double t224487 = (far7_91680 * num(h4_91671)); (t224487 / (num(up6_91674) * num(f3_91669))); })), Value(({ double t224488 = (far7_91680 * num(w_91670)); (t224488 / (8.5 * num(f3_91669))); })), Value(0.3), Value(far7_91680)})})}; invoke(t224484, NM(599), SITE(141420), t224485, uint32_t(2)); }); });
(void)({ const Value t224489 = gl_91666; ({ const Value t224490[] = {t_91682}; invoke(t224489, NM(919), SITE(141421), t224490, uint32_t(1)); }); });
(void)({ const Value t224491 = gl_91666; ({ const Value t224492[] = {({ Obj* t224493 = object(2); copyInto(t224493, get(gl_91666, NM(1626), SITE(141422))); t224493->put(NM(115), Value(0.0)); Value{t224493}; }), Value(0.0), Value(0.0)}; invoke(t224491, NM(307), SITE(141423), t224492, uint32_t(3)); }); });
(void)({ const Value t224494 = g_91667; ({ const Value t224495[] = {get(get(gl_91666, NM(1626), SITE(141424)), NM(167), SITE(141425))}; invoke(t224494, NM(3224), SITE(141426), t224495, uint32_t(1)); }); });
(void)({ const Value t224496 = g_91667; ({ const Value t224497[] = {get(g_91667, NM(3225), SITE(141427)), Value(0.0), Value(4.0)}; invoke(t224496, NM(3226), SITE(141428), t224497, uint32_t(3)); }); });
(void)({ const Value t224498 = g_91667; ({ const Value t224499[] = {get(g_91667, NM(1673), SITE(141429))}; invoke(t224498, NM(1674), SITE(141430), t224499, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224500 = g_91667; ({ const Value t224501[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224500, NM(3345), SITE(141431), t224501, uint32_t(4)); }); });
(void)({ const Value t224502 = g_91667; ({ const Value t224503[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224502, NM(3296), SITE(141432), t224503, uint32_t(4)); }); });
(void)({ const Value t224504 = g_91667; ({ const Value t224505[] = {get(g_91667, NM(3302), SITE(141433))}; invoke(t224504, NM(178), SITE(141434), t224505, uint32_t(1)); }); });
(void)({ const Value t224506 = g_91667; ({ const Value t224507[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224506, NM(3345), SITE(141435), t224507, uint32_t(4)); }); });
if (truthy(({ const Value t224508 = hood_91677; !truthy(t224508) ? t224508 : Value(double(i32(num(get(self, NM(115), SITE(141436)))) & i32(1.0))); }))) {
(void)({ const Value t224509 = gl_91666; invoke(t224509, NM(3356), SITE(141437), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224510 = g_91667; ({ const Value t224511[] = {get(g_91667, NM(3223), SITE(141438))}; invoke(t224510, NM(1674), SITE(141439), t224511, uint32_t(1)); }); });
return undefined;
}
// door 136071
Value w15765(const Call& c) { (void)c;     Value D9_92393 = c[0]; 
(void)({ const Value t226736 = D9_92393; ({ const Value t226737[] = {TX(13620), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226736, NM(181), SITE(142767), t226737, uint32_t(2)); }); });
(void)({ const Value t226738 = D9_92393; ({ const Value t226739[] = {TX(13621), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226738, NM(183), SITE(142768), t226739, uint32_t(4)); }); });
(void)({ const Value t226740 = D9_92393; ({ const Value t226741[] = {TX(13620), Value(0.35), TX(1424), Value(0.8)}; invoke(t226740, NM(47), SITE(142769), t226741, uint32_t(4)); }); });
(void)({ const Value t226742 = D9_92393; ({ const Value t226743[] = {({ const Value t226744 = D9_92393; ({ const Value t226745[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226744, NM(82), SITE(142770), t226745, uint32_t(5)); }); }), TX(1424)}; invoke(t226742, NM(181), SITE(142771), t226743, uint32_t(2)); }); });
(void)({ const Value t226746 = D9_92393; ({ const Value t226747[] = {TX(13622), TX(1423), Value(0.85), Value(1.6)}; invoke(t226746, NM(181), SITE(142772), t226747, uint32_t(4)); }); });
(void)({ const Value t226748 = D9_92393; ({ const Value t226749[] = {TX(13623), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226748, NM(181), SITE(142773), t226749, uint32_t(4)); }); });
(void)({ const Value t226750 = D9_92393; ({ const Value t226751[] = {TX(13624), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226750, NM(183), SITE(142774), t226751, uint32_t(5)); }); });
(void)({ const Value t226752 = D9_92393; ({ const Value t226753[] = {TX(13625), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226752, NM(181), SITE(142775), t226753, uint32_t(4)); }); });
(void)({ const Value t226754 = D9_92393; ({ const Value t226755[] = {TX(13626), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226754, NM(183), SITE(142776), t226755, uint32_t(5)); }); });
return undefined;
}
// door 136268
Value w15774(const Call& c) { (void)c;     Value D9_92421 = c[0]; 
Value I2_92422 = TX(13662);
(void)({ const Value t226975 = D9_92421; ({ const Value t226976[] = {I2_92422, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226975, NM(181), SITE(142880), t226976, uint32_t(2)); }); });
(void)({ const Value t226977 = D9_92421; ({ const Value t226978[] = {I2_92422, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226977, NM(236), SITE(142881), t226978, uint32_t(2)); }); });
(void)({ const Value t226979 = D9_92421; ({ const Value t226980[] = {TX(13663), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226979, NM(183), SITE(142882), t226980, uint32_t(4)); }); });
(void)({ const Value t226981 = D9_92421; ({ const Value t226982[] = {TX(13664), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226981, NM(181), SITE(142883), t226982, uint32_t(4)); }); });
(void)({ const Value t226983 = D9_92421; ({ const Value t226984[] = {TX(13665), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226983, NM(183), SITE(142884), t226984, uint32_t(5)); }); });
(void)({ const Value t226985 = D9_92421; ({ const Value t226986[] = {TX(13666), TX(1424), Value(1.0), Value(1.0)}; invoke(t226985, NM(181), SITE(142885), t226986, uint32_t(4)); }); });
(void)({ const Value t226987 = D9_92421; ({ const Value t226988[] = {TX(13667), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226987, NM(183), SITE(142886), t226988, uint32_t(5)); }); });
(void)({ const Value t226989 = D9_92421; ({ const Value t226990[] = {({ const Value t226991 = D9_92421; ({ const Value t226992[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226991, NM(15), SITE(142887), t226992, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226989, NM(181), SITE(142888), t226990, uint32_t(4)); }); });
(void)({ const Value t226993 = D9_92421; ({ const Value t226994[] = {({ const Value t226995 = D9_92421; ({ const Value t226996[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226995, NM(15), SITE(142889), t226996, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4), Value(2.0)}; invoke(t226993, NM(47), SITE(142890), t226994, uint32_t(5)); }); });
return undefined;
}
// function 136617
Value w15794(const Call& c) { (void)c;   const Value q2_92485 = c.fn->held_()[0];  Value i_92486 = c[0]; 
return ({ const Value t227379[] = {({ const Value t227380 = element(q2_92485, 1.0); ({ const Value t227381[] = {i_92486, add(i_92486, Value(2.0))}; invoke(t227380, NM(211), SITE(143089), t227381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(143088)), undefined, t227379, uint32_t(2)); });
}
// script 137891
Value w15929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93053 = c[0]; 
(void)({ const Value t228696 = q2_93053; set(self, NM(554), t228696, SITE(144070)); t228696; });
(void)({ const double t228697 = (-1.0); set(self, NM(135), Value(t228697), SITE(144071)); t228697; });
(void)({ const Value t228698 = self; invoke(t228698, NM(494), SITE(144072), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 138442
Value w15955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228984 = 0.0; set(self, NM(1), Value(t228984), SITE(144351)); t228984; });
(void)({ const Value t228985 = get(self, NM(1302), SITE(144352)); ({ const Value t228986[] = {Value(0.0)}; invoke(t228985, NM(161), SITE(144353), t228986, uint32_t(1)); }); });
return undefined;
}
// riderFlies 138655
Value w15971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93245 = get(self, NM(1982), SITE(144708)); Value X_93246 = ({ const Value t229331 = get(self, NM(75), SITE(144709)); truthy(t229331) ? t229331 : get(self, NM(532), SITE(144710)); }); Value S37_93247 = element(get(self, NM(538), SITE(144711)), 1.0); Value l_93248 = get(get(self, NM(128), SITE(144712)), NM(639), SITE(144713)); Value x_93249 = ({ double t229332 = (num(X_93246) - num(get(get(self, NM(3158), SITE(144714)), NM(532), SITE(144715)))); add(Value(t229332), element(get(self, NM(538), SITE(144716)), 0.0)); }); Value a2_93250 = ({ const Value t229333 = self; ({ const Value t229334[] = {x_93249, Value(1.0)}; invoke(t229333, NM(1102), SITE(144717), t229334, uint32_t(2)); }); }); Value deep4_93251 = ({ const Value t229335[] = {Value(({ double t229337 = ({ Value t229336 = get(c2_93245, NM(167), SITE(144718)); (num(t229336) * num(get(c2_93245, NM(167), SITE(144719)))); }); (t229337 / ((2.0 * 11.0) * G.G13_4203)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4206, undefined, t229335, uint32_t(3)); }); double T4_93252 = Jmax(0.12, ({ double t229338 = (2.0 * num(add(Value(1.2), deep4_93251))); (t229338 / Jmax(3.0, num(get(c2_93245, NM(167), SITE(144720))))); })); double land_93253 = (num(add(X_93246, deep4_93251)) - 0.25); double sit2_93254 = (num(X_93246) - 0.35); Value W8_93255 = get(get(self, NM(128), SITE(144721)), NM(198), SITE(144722));
(void)({ const bool t229339 = false; set(get(self, NM(2408), SITE(144723)), NM(1102), Value(t229339), SITE(144724)); t229339; });
(void)({ const bool t229340 = true; set(self, NM(2340), Value(t229340), SITE(144725)); t229340; });
(void)({ const Value t229341 = a2_93250; ({ const Value t229342[] = {({ Arr* t229343 = array(2); t229343->push(({ const Value t229344[] = {Value(0.0), listed({({ const Value t229345[] = {Value(0.0), x_93249, S37_93247, l_93248, Value(0.0), listed({Value(0.2), Value((num(S37_93247) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93247) - 0.53)), Value((-10.0))}), W8_93255, W8_93255, Value(0.0)}; call(G.key3_4250, undefined, t229345, uint32_t(10)); }), ({ const Value t229346[] = {Value((T4_93252 * 0.5)), ({ const Value t229347[] = {x_93249, Value(land_93253), Value(0.5)}; call(G.mix13_4207, undefined, t229347, uint32_t(3)); }), add(S37_93247, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_93247) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_93247) - 0.28)), Value((-60.0))}), TX(470), TX(2743), Value(0.0)}; call(G.key3_4250, undefined, t229346, uint32_t(10)); }), ({ const Value t229348[] = {Value(T4_93252), Value(land_93253), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13720), TX(941), Value(0.0)}; call(G.key3_4250, undefined, t229348, uint32_t(10)); }), ({ const Value t229349[] = {Value((T4_93252 + 0.4)), ({ const Value t229350[] = {Value(land_93253), Value(sit2_93254), Value(0.35)}; call(G.mix13_4207, undefined, t229350, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2743), TX(2743), Value(40.0)}; call(G.key3_4250, undefined, t229349, uint32_t(10)); }), ({ const Value t229351[] = {Value((T4_93252 + 1.0)), Value((sit2_93254 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13722), TX(13722), Value(150.0)}; call(G.key3_4250, undefined, t229351, uint32_t(10)); }), ({ const Value t229352[] = {Value((T4_93252 + 1.3)), Value(sit2_93254), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13722), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229352, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229344, uint32_t(3)); })); spread(t229343, (truthy(({ const Value t229369 = self; ({ const Value t229370[] = {get(self, NM(939), SITE(144732))}; invoke(t229369, NM(3453), SITE(144733), t229370, uint32_t(1)); }); })) ? ({ Arr* t229353 = array(3); t229353->push(({ const Value t229354[] = {TX(866), Value(0.35)}; call(G.act_4263, undefined, t229354, uint32_t(2)); })); t229353->push(({ const Value t229355[] = {Value(sit2_93254), ({ const Value t229356 = self; ({ const Value t229357[] = {Value(1.55)}; invoke(t229356, NM(3454), SITE(144726), t229357, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229355, uint32_t(3)); })); spread(t229353, ({ const Value t229358 = self; ({ const Value t229359[] = {TX(8451), get(self, NM(939), SITE(144727)), Value(true)}; invoke(t229358, NM(1328), SITE(144728), t229359, uint32_t(3)); }); })); Value{t229353}; }) : ({ Arr* t229360 = array(4); t229360->push(({ const Value t229361[] = {TX(866), Value((less(get(c2_93245, NM(1948), SITE(144729)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4263, undefined, t229361, uint32_t(2)); })); t229360->push(({ const Value t229362[] = {Value(sit2_93254), ({ const Value t229363 = self; ({ const Value t229364[] = {Value(1.0)}; invoke(t229363, NM(3454), SITE(144730), t229364, uint32_t(1)); }); }), Value(false)}; call(G.clip_4265, undefined, t229362, uint32_t(3)); })); t229360->push(({ const Value t229365[] = {TX(1794), ({ const Value t229366[] = {Value(1.6), Value(2.6)}; call(G.between3_3469, undefined, t229366, uint32_t(2)); })}; call(G.act_4263, undefined, t229365, uint32_t(2)); })); spread(t229360, ({ const Value t229367 = self; ({ const Value t229368[] = {TX(8451)}; invoke(t229367, NM(1328), SITE(144731), t229368, uint32_t(1)); }); })); Value{t229360}; }))); Value{t229343}; })}; invoke(t229341, NM(3455), SITE(144734), t229342, uint32_t(1)); }); });
return undefined;
}
// free 141099
Value w16143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94565 = c[0]; Value t_94566 = c[1]; Value r_94567 = c[2]; Value b_94568 = c[3]; Value words2_94569 = c[4]; 
return (truthy(get(self, NM(2404), SITE(147935))) ? ({ const Value t233094 = ({ Arr* t233091 = array(2); spread(t233091, ({ const Value t233092 = get(get(self, NM(1451), SITE(147930)), NM(801), SITE(147931)); truthy(t233092) ? t233092 : Value(array()); })); spread(t233091, (truthy(words2_94569) ? Value(array()) : ({ const Value t233093 = get(get(self, NM(1451), SITE(147932)), NM(3401), SITE(147933)); truthy(t233093) ? t233093 : Value(array()); }))); Value{t233091}; }); ({ const Value t233095[] = {Value(function(w16144, "", 2, {t_94566, b_94568, r_94567}, 2)), l_94565}; invoke(t233094, NM(498), SITE(147934), t233095, uint32_t(2)); }); }) : l_94565);
}
// overlook 141343
Value w16174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94688 = c[0]; Value t_94689 = c[1]; Value dt_94690 = c[2]; Value w_94691 = c[3]; Value k0_94692 = c[4]; 
Value c2_94693 = (truthy(({ Value t233517; t233517 = ({ const Value t233518 = get(self, NM(3518), SITE(148423)); if (t233518.none()) goto L233516; get(t233518, NM(120), SITE(148424)); }); L233516: t233517; })) ? get(get(self, NM(3518), SITE(148421)), NM(1035), SITE(148422)) : null); double to_94694 = (truthy(({ const Value t233524 = ({ const Value t233522 = ({ Value t233520; t233520 = ({ const Value t233521 = c2_94693; if (t233521.none()) goto L233519; get(t233521, NM(1977), SITE(148425)); }); L233519: t233520; }); !truthy(t233522) ? t233522 : Value(!less(get(t_94689, NM(1756), SITE(148426)), Value(0.0), 1)); }); !truthy(t233524) ? t233524 : Value(less(({ const Value t233523 = get(t_94689, NM(1755), SITE(148427)); truthy(t233523) ? t233523 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94695 = ({ const Value t233525 = get(self, NM(3494), SITE(148428)); truthy(t233525) ? t233525 : Value(0.0); }); double u_94696 = ({ const double t233526 = (less(Value(to_94694), o_94695, 1) ? Jmin(1.0, num(add(o_94695, Value((num(dt_94690) * 0.9))))) : Jmax(0.0, (num(o_94695) - (num(dt_94690) * 0.9)))); set(self, NM(3494), Value(t233526), SITE(148429)); t233526; });
if (((u_94696 <= 0.0) || !truthy(({ Value t233528; t233528 = ({ const Value t233529 = c2_94693; if (t233529.none()) goto L233527; get(t233529, NM(53), SITE(148430)); }); L233527: t233528; })))) {
return cam_94688;
}
double e_94697 = ((u_94696 * u_94696) * (3.0 - (2.0 * u_94696)));
return ({ Obj* t233530 = object(4); copyInto(t233530, cam_94688); t233530->put(NM(53), f16175(get(cam_94688, NM(53), SITE(148431)), Value(0.28), e_94697)); t233530->put(NM(3415), ({ Value t233532 = get(cam_94688, NM(3415), SITE(148432)); f16175(t233532, ({ const Value t233531 = get(t_94689, NM(1755), SITE(148433)); truthy(t233531) ? t233531 : Value(0.0); }), e_94697); })); t233530->put(NM(1340), ({ Value t233534 = get(cam_94688, NM(1340), SITE(148434)); f16175(t233534, Value(Jmax(0.6, Jmin(1.1, (({ double t233533 = (0.4 * num(w_94691)); (t233533 / num(get(c2_94693, NM(53), SITE(148435)))); }) / num(k0_94692))))), e_94697); })); Value{t233530}; });
}
// function 143310
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95309 = c[0]; Value b_95310 = c[1]; 
return Value(({ Value t235999 = ({ const Value t235996 = ({ Value t235995 = get(self, NM(2876), SITE(150801)); element(t235995, get(a2_95309, NM(49), SITE(150802))); }); !t235996.none() ? t235996 : Value((-99.0)); }); (num(t235999) - num(({ const Value t235998 = ({ Value t235997 = get(self, NM(2876), SITE(150803)); element(t235997, get(b_95310, NM(49), SITE(150804))); }); !t235998.none() ? t235998 : Value((-99.0)); }))); }));
}
// function 143754
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value((({ double t236927 = ({ double t236925 = ({ Value t236922 = ({ const Value t236920[] = {e_95533, TX(1875), TX(7282)}; call(G.at12_4391, undefined, t236920, uint32_t(3)); }); (num(t236922) * num(({ Value t236921 = get(e_95533, NM(326), SITE(151621)); add(t236921, Value((0.4 * num(get(e_95533, NM(3664), SITE(151622)))))); }))); }); (t236925 * num(({ const Value t236923 = e_95533; ({ const Value t236924[] = {Value(112.0), Value(240.0)}; invoke(t236923, NM(395), SITE(151623), t236924, uint32_t(2)); }); }))); }); (t236927 * num(({ const Value t236926[] = {get(e_95533, NM(104), SITE(151624)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236926, uint32_t(3)); }))); }) * 1.3));
}
// function 143873
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95642 = c[0]; 
return Value(({ double t237714 = (({ double t237713 = ({ double t237710 = ({ double t237707 = ({ double t237705 = ({ double t237701 = ({ Value t237700 = ({ Value t237698 = ({ const Value t237694 = e_95642; ({ const Value t237695[] = {Value(1500.0)}; invoke(t237694, NM(197), SITE(151980), t237695, uint32_t(1)); }); }); add(t237698, Value((0.5 * num(({ const Value t237696 = e_95642; ({ const Value t237697[] = {TX(52)}; invoke(t237696, NM(53), SITE(151981), t237697, uint32_t(1)); }); }))))); }); (num(t237700) * (truthy(({ const Value t237699[] = {e_95642, TX(14015), TX(14009), TX(2055)}; call(G.at12_4391, undefined, t237699, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237701 * (((less(get(e_95642, NM(1901), SITE(151982)), Value(0.0), 1) || equal(get(e_95642, NM(78), SITE(151983)), TX(34))) || equal(get(e_95642, NM(78), SITE(151984)), TX(33))) ? 1.0 : 0.0)); }); (t237705 * num(({ Value t237704 = ({ const Value t237702[] = {e_95642, Value(9.0), Value(12.0)}; call(G.hours_4392, undefined, t237702, uint32_t(3)); }); add(t237704, ({ const Value t237703[] = {e_95642, Value(14.0), Value(19.0)}; call(G.hours_4392, undefined, t237703, uint32_t(3)); })); }))); }); (t237707 * num(({ const Value t237706[] = {get(e_95642, NM(104), SITE(151985)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237706, uint32_t(3)); }))); }); (t237710 * num((equal(get(e_95642, NM(78), SITE(151987)), TX(33)) ? Value(1.0) : ({ const Value t237708 = e_95642; ({ const Value t237709[] = {Value(98.0), Value(290.0)}; invoke(t237708, NM(395), SITE(151986), t237709, uint32_t(2)); }); })))); }); (t237713 * num(({ const Value t237711 = e_95642; ({ const Value t237712[] = {Value(3.0), Value(10.0)}; invoke(t237711, NM(377), SITE(151988), t237712, uint32_t(2)); }); }))); }) * 0.4); (t237714 * double(less(get(e_95642, NM(182), SITE(151989)), Value(1500.0), 0))); }));
}
// function 143910
Value w16596(const Call& c) { (void)c;     Value e_95677 = c[0]; 
return Value(((equal(get(e_95677, NM(419), SITE(152111)), TX(156)) || equal(get(e_95677, NM(419), SITE(152112)), TX(1410))) ? 0.35 : 0.0));
}
// function 143950
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value e_95711 = c[0]; 
return Value(({ Value t238100 = get(e_95711, NM(847), SITE(152180)); (num(t238100) * num(({ const Value t238098 = ({ const Value t238097[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238097, uint32_t(2)); }); ({ const Value t238099[] = {e_95711}; call(t238098, undefined, t238099, uint32_t(1)); }); }))); }));
}
// function 144116
Value w16738(const Call& c) { (void)c;     Value e_95827 = c[0]; 
return Value((({ Value t238769 = ({ Value t238766 = ({ const Value t238762 = e_95827; ({ const Value t238763[] = {TX(199), TX(57)}; invoke(t238762, NM(53), SITE(152532), t238763, uint32_t(2)); }); }); add(t238766, Value((0.45 * num(({ const Value t238764 = e_95827; ({ const Value t238765[] = {TX(1761), TX(3334)}; invoke(t238764, NM(53), SITE(152533), t238765, uint32_t(2)); }); }))))); }); (num(t238769) * num(({ const Value t238767 = e_95827; ({ const Value t238768[] = {Value(6.0), Value(14.0)}; invoke(t238767, NM(377), SITE(152534), t238768, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144149
Value w16780(const Call& c) { (void)c;     Value e_95869 = c[0]; 
return Value(({ Value t239079 = ({ const Value t239077 = e_95869; ({ const Value t239078[] = {TX(199)}; invoke(t239077, NM(53), SITE(152702), t239078, uint32_t(1)); }); }); (num(t239079) * (equal(get(e_95869, NM(376), SITE(152703)), TX(2085)) ? 0.35 : 1.0)); }));
}
// function 145250
Value w16918(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0]; const double few_96365 = num(c.fn->held_()[1]);  Value k2_96380 = c[0]; 
return Value(equal(element(element(H6_96361, k2_96380), 0.0), Value(few_96365)));
}
// chain 145415
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96440 = get(get(self, NM(182), SITE(154763)), NM(1992), SITE(154764));
if (equal(c2_96440, get(self, NM(1992), SITE(154765)))) {
{
if (({ Value t241287 = get(self, NM(3727), SITE(154766)); !equal(t241287, get(self, NM(78), SITE(154767))); })) {
(void)({ const Value t241288 = self; invoke(t241288, NM(537), SITE(154768), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241289 = c2_96440; set(self, NM(1992), t241289, SITE(154769)); t241289; });
(void)({ const Value t241290 = Value(object()); set(self, NM(289), t241290, SITE(154770)); t241290; });
for (Walk t241291(get(self, NM(1358), SITE(154771))); t241291.next();) { Value v_96446 = t241291.now();
(void)({ const Value t241292 = null; set(v_96446, NM(627), t241292, SITE(154772)); t241292; });
}
Value m3_96441 = get(self, NM(939), SITE(154773));
if (truthy(({ Value t241294; t241294 = ({ const Value t241295 = m3_96441; if (t241295.none()) goto L241293; get(t241295, NM(627), SITE(154774)); }); L241293: t241294; }))) {
{
(void)({ const bool t241296 = true; set(m3_96441, NM(2132), Value(t241296), SITE(154775)); t241296; });
(void)({ const Value t241301 = made(SHAPE(2333), {get(m3_96441, NM(135), SITE(154776)), ({ const Value t241297[] = {Value(({ Value t241299 = ({ Value t241298 = get(m3_96441, NM(53), SITE(154777)); add(t241298, get(self, NM(122), SITE(154778))); }); (num(t241299) - num(get(m3_96441, NM(3724), SITE(154779)))); })), Value(0.0), Value((num(get(({ Value t241300 = get(self, NM(3707), SITE(154780)); element(t241300, get(m3_96441, NM(135), SITE(154781))); }), NM(77), SITE(154782))) - 6.0))}; call(G.lim5_4423, undefined, t241297, uint32_t(3)); }), Value(true)}); set(self, NM(939), t241301, SITE(154783)); t241301; });
}
}

(void)({ const Value t241302 = f16946(Value(0.0), c2_96440); set(self, NM(924), t241302, SITE(154784)); t241302; });
Value top2_96445 = ({ const Value t241303 = c2_96440; invoke(t241303, NM(3636), SITE(154785), nullptr, uint32_t(0)); });
(void)({ const double t241304 = (-10.0); set(get(top2_96445, NM(3637), SITE(154786)), NM(495), Value(t241304), SITE(154787)); t241304; });
(void)({ const double t241305 = 8.0; set(get(top2_96445, NM(658), SITE(154788)), NM(495), Value(t241305), SITE(154789)); t241305; });
(void)({ const double t241306 = 8.0; set(get(top2_96445, NM(1865), SITE(154790)), NM(495), Value(t241306), SITE(154791)); t241306; });
(void)({ const double t241307 = 0.004; set(get(top2_96445, NM(3638), SITE(154792)), NM(495), Value(t241307), SITE(154793)); t241307; });
(void)({ const double t241308 = 0.2; set(get(top2_96445, NM(3639), SITE(154794)), NM(495), Value(t241308), SITE(154795)); t241308; });
(void)({ const Value t241309 = f16947(TX(13997), Value(16000.0), undefined, c2_96440); set(self, NM(284), t241309, SITE(154796)); t241309; });
(void)({ const Value t241310 = get(self, NM(284), SITE(154797)); ({ const Value t241311[] = {top2_96445}; invoke(t241310, NM(3635), SITE(154798), t241311, uint32_t(1)); }); });
(void)({ const Value t241312 = top2_96445; ({ const Value t241313[] = {get(self, NM(924), SITE(154799))}; invoke(t241312, NM(3635), SITE(154800), t241313, uint32_t(1)); }); });
(void)({ const Value t241314 = get(self, NM(924), SITE(154801)); ({ const Value t241315[] = {get(c2_96440, NM(3633), SITE(154802))}; invoke(t241314, NM(3635), SITE(154803), t241315, uint32_t(1)); }); });
(void)({ const Value t241316 = f16946(Value(1.0), c2_96440); set(self, NM(2152), t241316, SITE(154804)); t241316; });
(void)({ const Value t241317 = get(self, NM(2152), SITE(154805)); ({ const Value t241318[] = {get(self, NM(284), SITE(154806))}; invoke(t241317, NM(3635), SITE(154807), t241318, uint32_t(1)); }); });
(void)({ const Value t241319 = f16946(Value(1.0), c2_96440); set(self, NM(787), t241319, SITE(154808)); t241319; });
(void)({ const Value t241320 = f16947(TX(14117), Value(560.0), Value(2.4), c2_96440); set(self, NM(3728), t241320, SITE(154809)); t241320; });
(void)({ const double t241321 = 5.0; set(get(get(self, NM(3728), SITE(154810)), NM(627), SITE(154811)), NM(495), Value(t241321), SITE(154812)); t241321; });
(void)({ const Value t241322 = f16947(TX(14117), Value(2700.0), Value(2.0), c2_96440); set(self, NM(3729), t241322, SITE(154813)); t241322; });
(void)({ const double t241323 = 7.0; set(get(get(self, NM(3729), SITE(154814)), NM(627), SITE(154815)), NM(495), Value(t241323), SITE(154816)); t241323; });
(void)({ const Value t241324 = f16947(TX(14118), Value(8000.0), Value(1.6), c2_96440); set(self, NM(3730), t241324, SITE(154817)); t241324; });
(void)({ const Value t241325 = f16946(Value(0.16), c2_96440); set(self, NM(3731), t241325, SITE(154818)); t241325; });
(void)({ const Value t241326 = f16947(TX(13998), Value(300.0), Value(0.8), c2_96440); set(self, NM(3732), t241326, SITE(154819)); t241326; });
(void)({ const Value t241327 = f16947(TX(13998), Value(240.0), undefined, c2_96440); set(self, NM(3733), t241327, SITE(154820)); t241327; });
(void)({ const Value t241329 = ({ const Value t241328 = c2_96440; invoke(t241328, NM(3734), SITE(154821), nullptr, uint32_t(0)); }); set(self, NM(1307), t241329, SITE(154822)); t241329; });
(void)({ const Value t241330 = f16947(TX(14117), Value(1300.0), Value(0.9), c2_96440); set(self, NM(3735), t241330, SITE(154823)); t241330; });
(void)({ const Value t241331 = f16947(TX(13997), Value(4500.0), Value(0.8), c2_96440); set(self, NM(3736), t241331, SITE(154824)); t241331; });
(void)({ const Value t241332 = f16947(TX(13997), Value(5200.0), undefined, c2_96440); set(self, NM(3737), t241332, SITE(154825)); t241332; });
(void)({ const Value t241333 = f16946(Value(1.0), c2_96440); set(self, NM(1056), t241333, SITE(154826)); t241333; });
(void)({ const Value t241334 = f16946(Value(0.0), c2_96440); set(self, NM(371), t241334, SITE(154827)); t241334; });
(void)({ const Value t241335 = f16946(Value(0.16), c2_96440); set(self, NM(3678), t241335, SITE(154828)); t241335; });
(void)({ const Value t241336 = get(self, NM(787), SITE(154829)); ({ const Value t241337[] = {get(self, NM(3732), SITE(154830))}; invoke(t241336, NM(3635), SITE(154831), t241337, uint32_t(1)); }); });
(void)({ const Value t241338 = get(self, NM(3732), SITE(154832)); ({ const Value t241339[] = {get(self, NM(1307), SITE(154833))}; invoke(t241338, NM(3635), SITE(154834), t241339, uint32_t(1)); }); });
(void)({ const Value t241340 = get(self, NM(1307), SITE(154835)); ({ const Value t241341[] = {get(self, NM(3733), SITE(154836))}; invoke(t241340, NM(3635), SITE(154837), t241341, uint32_t(1)); }); });
(void)({ const Value t241342 = get(self, NM(3733), SITE(154838)); ({ const Value t241343[] = {get(self, NM(3728), SITE(154839))}; invoke(t241342, NM(3635), SITE(154840), t241343, uint32_t(1)); }); });
(void)({ const Value t241344 = get(self, NM(3728), SITE(154841)); ({ const Value t241345[] = {get(self, NM(3735), SITE(154842))}; invoke(t241344, NM(3635), SITE(154843), t241345, uint32_t(1)); }); });
(void)({ const Value t241346 = get(self, NM(3735), SITE(154844)); ({ const Value t241347[] = {get(self, NM(3729), SITE(154845))}; invoke(t241346, NM(3635), SITE(154846), t241347, uint32_t(1)); }); });
(void)({ const Value t241348 = get(self, NM(3729), SITE(154847)); ({ const Value t241349[] = {get(self, NM(3736), SITE(154848))}; invoke(t241348, NM(3635), SITE(154849), t241349, uint32_t(1)); }); });
(void)({ const Value t241350 = get(self, NM(3736), SITE(154850)); ({ const Value t241351[] = {get(self, NM(3737), SITE(154851))}; invoke(t241350, NM(3635), SITE(154852), t241351, uint32_t(1)); }); });
(void)({ const Value t241352 = get(self, NM(3737), SITE(154853)); ({ const Value t241353[] = {get(self, NM(1056), SITE(154854))}; invoke(t241352, NM(3635), SITE(154855), t241353, uint32_t(1)); }); });
(void)({ const Value t241354 = get(self, NM(3735), SITE(154856)); ({ const Value t241355[] = {get(self, NM(3730), SITE(154857))}; invoke(t241354, NM(3635), SITE(154858), t241355, uint32_t(1)); }); });
(void)({ const Value t241356 = get(self, NM(3730), SITE(154859)); ({ const Value t241357[] = {get(self, NM(3731), SITE(154860))}; invoke(t241356, NM(3635), SITE(154861), t241357, uint32_t(1)); }); });
(void)({ const Value t241358 = get(self, NM(3731), SITE(154862)); ({ const Value t241359[] = {get(self, NM(1056), SITE(154863))}; invoke(t241358, NM(3635), SITE(154864), t241359, uint32_t(1)); }); });
(void)({ const Value t241360 = get(self, NM(1056), SITE(154865)); ({ const Value t241361[] = {get(self, NM(371), SITE(154866))}; invoke(t241360, NM(3635), SITE(154867), t241361, uint32_t(1)); }); });
(void)({ const Value t241362 = get(self, NM(371), SITE(154868)); ({ const Value t241363[] = {get(self, NM(284), SITE(154869))}; invoke(t241362, NM(3635), SITE(154870), t241363, uint32_t(1)); }); });
for (Walk t241364(G.ABOVE_4432); t241364.next();) { const Value t241365 = listOf(t241364.now()); Value s2_96455 = element(t241365, 0.0); Value g_96456 = element(t241365, 1.0); Value side7_96457 = element(t241365, 2.0); Value dull_96458 = element(t241365, 3.0);
{
Value d_96459 = f16948(s2_96455, c2_96440); Value l_96460 = f16947(TX(13997), dull_96458, undefined, c2_96440); Value e_96461 = f16946(g_96456, c2_96440);
(void)({ const Value t241366 = get(self, NM(3737), SITE(154871)); ({ const Value t241367[] = {d_96459}; invoke(t241366, NM(3635), SITE(154872), t241367, uint32_t(1)); }); });
(void)({ const Value t241368 = d_96459; ({ const Value t241369[] = {l_96460}; invoke(t241368, NM(3635), SITE(154873), t241369, uint32_t(1)); }); });
(void)({ const Value t241370 = l_96460; ({ const Value t241371[] = {e_96461}; invoke(t241370, NM(3635), SITE(154874), t241371, uint32_t(1)); }); });
Value end_96462 = e_96461;
if (truthy(get(c2_96440, NM(3653), SITE(154875)))) {
{
(void)(end_96462 = ({ const Value t241372 = c2_96440; invoke(t241372, NM(3653), SITE(154876), nullptr, uint32_t(0)); }));
(void)({ const Value t241373 = side7_96457; set(get(end_96462, NM(741), SITE(154877)), NM(495), t241373, SITE(154878)); t241373; });
(void)({ const Value t241374 = e_96461; ({ const Value t241375[] = {end_96462}; invoke(t241374, NM(3635), SITE(154879), t241375, uint32_t(1)); }); });
}
}
(void)({ const Value t241376 = end_96462; ({ const Value t241377[] = {get(self, NM(3678), SITE(154880))}; invoke(t241376, NM(3635), SITE(154881), t241377, uint32_t(1)); }); });
}
}
(void)({ const Value t241378 = get(self, NM(3678), SITE(154882)); ({ const Value t241379[] = {get(self, NM(1056), SITE(154883))}; invoke(t241378, NM(3635), SITE(154884), t241379, uint32_t(1)); }); });
(void)({ const Value t241380 = self; invoke(t241380, NM(537), SITE(154885), nullptr, uint32_t(0)); });
return undefined;
}
// breeze 145791
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96591 = c[0]; 
Value e_96592 = get(get(self, NM(3711), SITE(155324)), NM(216), SITE(155325)); Value c2_96593 = get(self, NM(1992), SITE(155326));
if (!truthy(e_96592)) {
return undefined;
}
Value q2_96594 = get(self, NM(3750), SITE(155327));
if ((!truthy(q2_96594) || !equal(get(q2_96594, NM(302), SITE(155328)), c2_96593))) {
(void)(q2_96594 = ({ const Value t241845 = ({ const Value t241843 = self; ({ const Value t241844[] = {c2_96593}; invoke(t241843, NM(3751), SITE(155329), t241844, uint32_t(1)); }); }); set(self, NM(3750), t241845, SITE(155330)); t241845; }));
}

double leaf4_96596 = ({ Value t241851 = ({ const Value t241846 = e_96592; ({ const Value t241847[] = {TX(1854), TX(8154), TX(2047)}; invoke(t241846, NM(53), SITE(155331), t241847, uint32_t(3)); }); }); (num(t241851) * (truthy(({ const Value t241850 = ({ const Value t241848 = e_96592; ({ const Value t241849[] = {Value(118.0), Value(300.0)}; invoke(t241848, NM(395), SITE(155332), t241849, uint32_t(2)); }); }); truthy(t241850) ? t241850 : Value(!equal(get(e_96592, NM(78), SITE(155333)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96597 = get(e_96592, NM(273), SITE(155334)); Value t_96598 = ({ Value t241855 = get(self, NM(122), SITE(155335)); add(t241855, ({ const Value t241853 = self; Value t241852 = get(t241853, NM(1256), SITE(155336)); if (t241852.none()) { t241852 = Value((5000.0 * num(({ const Value t241854 = self; invoke(t241854, NM(1269), SITE(155338), nullptr, uint32_t(0)); })))); set(t241853, NM(1256), t241852, SITE(155337)); } t241852; })); }); double hand7_96601 = (truthy(get(self, NM(1736), SITE(155339))) ? (1.0 - num(({ const Value t241856[] = {Value(((num(w_96597) - 4.0) / 3.0))}; call(G.lim5_4423, undefined, t241856, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241857[] = {Value(((num(w_96597) - 8.0) / 6.0))}; call(G.lim5_4423, undefined, t241857, uint32_t(1)); }))))); bool moon3_96602 = equal(get(self, NM(78), SITE(155340)), TX(1577)); double all6_96603 = (truthy(get(self, NM(917), SITE(155348))) ? 0.0 : (moon3_96602 ? ({ Value t241859 = ({ const Value t241858[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3711), SITE(155341)), NM(797), SITE(155342))))))}; call(G.db2_4424, undefined, t241858, uint32_t(1)); }); (num(t241859) * num(get(self, NM(847), SITE(155343)))); }) : ({ double t241864 = (num(({ const Value t241860[] = {Value(({ double t241863 = ({ double t241862 = ((-41.0) + (9.0 * num(({ const Value t241861[] = {Value((num(w_96597) / 6.0))}; call(G.lim5_4423, undefined, t241861, uint32_t(1)); })))); (t241862 - (4.0 * num(get(e_96592, NM(326), SITE(155344))))); }); (t241863 + (8.0 * num(get(get(self, NM(3711), SITE(155345)), NM(797), SITE(155346))))); }))}; call(G.db2_4424, undefined, t241860, uint32_t(1)); })) * hand7_96601); (t241864 * num(get(self, NM(847), SITE(155347)))); })));
(void)({ const Value t241865 = get(get(q2_96594, NM(624), SITE(155349)), NM(3645), SITE(155350)); ({ const Value t241866[] = {Value((moon3_96602 ? 90.0 : (truthy(leaf4_96596) ? 520.0 : 230.0))), a2_96591, Value(2.0)}; invoke(t241865, NM(3627), SITE(155351), t241866, uint32_t(3)); }); });
(void)({ const Value t241867 = get(get(q2_96594, NM(1054), SITE(155352)), NM(3645), SITE(155353)); ({ const Value t241868[] = {Value(((moon3_96602 ? 420.0 : (truthy(leaf4_96596) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16971(1.0, 3.1, t_96598)))))), a2_96591, Value(0.6)}; invoke(t241867, NM(3627), SITE(155354), t241868, uint32_t(3)); }); });
(void)({ Value t241871 = get(q2_96594, NM(450), SITE(155355)); f16970(t241871, ((all6_96603 * 0.55) * num(({ const Value t241869[] = {Value(({ double t241870 = ((-4.0) + (12.0 * f16972(2.0, 6.1, t_96598))); (t241870 + (4.0 * num(f16971(3.0, 1.7, t_96598)))); }))}; call(G.db2_4424, undefined, t241869, uint32_t(1)); }))), 0.2, a2_96591); });
(void)({ Value t241874 = get(q2_96594, NM(183), SITE(155356)); f16970(t241874, ((all6_96603 * 0.75) * num(({ const Value t241872[] = {Value(({ double t241873 = ((-3.0) + (11.0 * f16972(4.0, 7.3, t_96598))); (t241873 + (3.0 * num(f16971(5.0, 0.9, t_96598)))); }))}; call(G.db2_4424, undefined, t241872, uint32_t(1)); }))), 0.18, a2_96591); });
(void)({ Value t241877 = get(q2_96594, NM(126), SITE(155357)); f16970(t241877, ((all6_96603 * 0.75) * num(({ const Value t241875[] = {Value(({ double t241876 = ((-3.0) + (11.0 * f16972(6.0, 8.7, t_96598))); (t241876 + (3.0 * num(f16971(7.0, 1.1, t_96598)))); }))}; call(G.db2_4424, undefined, t241875, uint32_t(1)); }))), 0.18, a2_96591); });
(void)({ Value t241884 = get(q2_96594, NM(350), SITE(155358)); f16970(t241884, ({ double t241883 = ({ double t241880 = (all6_96603 * (moon3_96602 ? 0.06 : (truthy(leaf4_96596) ? 1.5 : (truthy(({ const Value t241878 = e_96592; ({ const Value t241879[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241878, NM(53), SITE(155359), t241879, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241880 * (truthy(get(e_96592, NM(3677), SITE(155360))) ? 0.1 : 1.0)); }); (t241883 * num(({ const Value t241881[] = {Value(({ double t241882 = ((-8.0) + (15.0 * f16972(4.0, 7.3, t_96598))); (t241882 + (6.0 * num(f16971(9.0, 0.7, t_96598)))); }))}; call(G.db2_4424, undefined, t241881, uint32_t(1)); }))); }), 0.15, a2_96591); });
return undefined;
}
// meet 146204
Value w17014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242394 = self; Value t242393 = get(t242394, NM(1998), SITE(155845)); if (!truthy(t242393)) { t242393 = ({ const Value t242401 = ({ const Value t242399 = ({ const Value t242397 = ({ const Value t242395[] = {({ const Value t242396[] = {TX(14125), TX(13392)}; construct(global(NM(3257), SITE(155848)), t242396, uint32_t(2)); })}; call(global(NM(1208), SITE(155847)), undefined, t242395, uint32_t(1)); }); ({ const Value t242398[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t242397, NM(1219), SITE(155849), t242398, uint32_t(1)); }); }); ({ const Value t242400[] = {Value(function(w17016, "", 0, {}, 2))}; invoke(t242399, NM(2596), SITE(155850), t242400, uint32_t(1)); }); }); ({ const Value t242402[] = {Value(function(w17017, "", 1, {self}, 2))}; invoke(t242401, NM(1219), SITE(155851), t242402, uint32_t(1)); }); }); set(t242394, NM(1998), t242393, SITE(155846)); } t242393; });
}
// function 146432
Value w17077(const Call& c) { (void)c;     Value w_96964 = c[0]; 
return Value(equal(Value(kindOf(w_96964)), TX(100)));
}
// hand7 147656
Value f17188(double u_97504, double l_97505, double w_97506, Value c2_97507, Value x_97496, Value a2_97497, Value b_97498, Value r_97499) { Globals& G = *now_; if (missing(c2_97507)) c2_97507 = G.INK7_4469; 
(void)({ const Value t244556 = c2_97507; set(x_97496, NM(158), t244556, SITE(157568)); t244556; });
(void)({ const double t244557 = w_97506; set(x_97496, NM(162), Value(t244557), SITE(157569)); t244557; });
(void)({ const Value t244558 = x_97496; invoke(t244558, NM(159), SITE(157570), nullptr, uint32_t(0)); });
(void)({ const Value t244559 = x_97496; ({ const Value t244560[] = {a2_97497, b_97498}; invoke(t244559, NM(166), SITE(157571), t244560, uint32_t(2)); }); });
(void)({ const Value t244561 = x_97496; ({ const Value t244562[] = {add(a2_97497, Value(((std::sin((u_97504 * G.TAU65_4467)) * l_97505) * num(r_97499)))), Value((num(b_97498) - ((std::cos((u_97504 * G.TAU65_4467)) * l_97505) * num(r_97499))))}; invoke(t244561, NM(165), SITE(157572), t244562, uint32_t(2)); }); });
(void)({ const Value t244563 = x_97496; invoke(t244563, NM(163), SITE(157573), nullptr, uint32_t(0)); });
return undefined;
}
// open 147937
Value w17216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97599 = c[0]; 
Value s2_97600 = get(self, NM(77), SITE(157956)); Value H6_97601 = ({ const Value t244978 = w_97599; ({ const Value t244979[] = {s2_97600}; invoke(t244978, NM(40), SITE(157957), t244979, uint32_t(1)); }); }); Value a2_97602 = ({ const Value t244980 = w_97599; ({ const Value t244981[] = {s2_97600}; invoke(t244980, NM(411), SITE(157958), t244981, uint32_t(1)); }); }); Value height_97603 = Value(function(w17217, "height", 1, {s2_97600, H6_97601, w_97599}, 2));
return ({ const Value t244982 = global(NM(50), SITE(157959)); ({ const Value t244983[] = {({ const Value t244984 = global(NM(50), SITE(157960)); ({ const Value t244985[] = {({ const Value t244986 = get(w_97599, NM(981), SITE(157961)); truthy(t244986) ? t244986 : w_97599; })}; invoke(t244984, NM(1488), SITE(157962), t244985, uint32_t(1)); }); }), made(SHAPE(2384), {a2_97602, H6_97601, height_97603, Value(function(w17218, "heading", 0, {a2_97602}, 2)), Value(function(w17219, "lanes", 0, {}, 2)), Value(function(w17220, "blind", 0, {}, 2)), Value(function(w17221, "wires", 0, {}, 2)), null, null, Value(function(w17222, "list", 3, {w_97599}, 2)), Value(function(w17223, "at", 2, {w_97599, height_97603, a2_97602, s2_97600, H6_97601, self}, 2))})}; invoke(t244982, NM(427), SITE(157963), t244983, uint32_t(2)); }); });
}
// share 147987
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97625 = c[0]; 
Value h4_97626 = get(self, NM(120), SITE(158021));
if (truthy(({ const bool t245045 = !truthy(h4_97626); t245045 ? Value(t245045) : get(self, NM(350), SITE(158022)); }))) {
return Value(1.0);
}
Value g_97627 = ({ const Value t245046[] = {v_97625, ({ const Value t245047 = get(h4_97626, NM(1857), SITE(158023)); truthy(t245047) ? t245047 : Value(0.0); })}; call(G.wetShare_4359, undefined, t245046, uint32_t(2)); });
(void)(g_97627 = ({ Value t245051 = g_97627; add(t245051, Value(({ double t245050 = ({ double t245048 = Jmin(num(g_97627), 0.1); (t245048 - num(g_97627)); }); (t245050 * num(({ const Value t245049[] = {get(h4_97626, NM(2906), SITE(158024)), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t245049, uint32_t(3)); }))); }))); }));
return ({ Value t245054 = g_97627; add(t245054, Value(({ double t245053 = ({ double t245052 = Jmin(num(g_97627), 0.04); (t245052 - num(g_97627)); }); (t245053 * num(get(h4_97626, NM(2879), SITE(158025)))); }))); });
}
// function 148257
Value w17260(const Call& c) { (void)c;     Value f3_97862 = c[0]; 
return Value(less(get(f3_97862, NM(217), SITE(158477)), Value((-0.2)), 2));
}
// ink 148520
Value f17301(Value q2_98139, Value L3_98122, Value K_98117) { Globals& G = *now_; 
return ({ const Value t246135[] = {({ const Value t246136[] = {({ const Value t246137 = L3_98122; ({ const Value t246138[] = {q2_98139}; invoke(t246137, NM(267), SITE(158953), t246138, uint32_t(1)); }); }), q2_98139, Value((0.4 * num(get(K_98117, NM(204), SITE(158954)))))}; call(G.mixc2_1629, undefined, t246136, uint32_t(3)); })}; call(G.css2_1628, undefined, t246135, uint32_t(1)); });
}
Value w17301(const Call& c) { (void)c; const Value L3_98122 = c.fn->held_()[0]; const Value K_98117 = c.fn->held_()[1]; return Value(f17301(c[0], L3_98122, K_98117)); }
// constructor 149050
Value w17343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246727 = false; set(self, NM(101), Value(t246727), SITE(159528)); t246727; });
(void)({ const double t246728 = 0.0; set(self, NM(96), Value(t246728), SITE(159529)); t246728; });
(void)({ const Value t246729 = null; set(self, NM(1200), t246729, SITE(159530)); t246729; });
(void)({ const double t246730 = 0.0; set(self, NM(2437), Value(t246730), SITE(159531)); t246730; });
(void)({ const double t246731 = 0.0; set(self, NM(856), Value(t246731), SITE(159532)); t246731; });
(void)({ const double t246732 = 0.0; set(self, NM(122), Value(t246732), SITE(159533)); t246732; });
return self;
}
// constructor 149095
Value w17346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246780 = self; invoke(t246780, NM(178), SITE(159583), nullptr, uint32_t(0)); });
(void)({ const double t246783 = ({ const double t246782 = ({ const double t246781 = 0.0; set(self, NM(470), Value(t246781), SITE(159584)); t246781; }); set(self, NM(3792), Value(t246782), SITE(159585)); t246782; }); set(self, NM(95), Value(t246783), SITE(159586)); t246783; });
(void)({ const double t246784 = (-0.3); set(self, NM(3793), Value(t246784), SITE(159587)); t246784; });
(void)({ const double t246785 = 4.5; set(self, NM(2863), Value(t246785), SITE(159588)); t246785; });
(void)({ const Value t246786 = made(SHAPE(2403), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1302), t246786, SITE(159589)); t246786; });
return self;
}
// rest 149111
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246796 = ({ const double t246795 = ({ const double t246794 = 0.0; set(self, NM(110), Value(t246794), SITE(159597)); t246794; }); set(self, NM(236), Value(t246795), SITE(159598)); t246795; }); set(self, NM(96), Value(t246796), SITE(159599)); t246796; });
(void)({ const Value t246797 = ({ 0.0; undefined; }); set(self, NM(1200), t246797, SITE(159600)); t246797; });
return undefined;
}
// function 150097
Value w17449(const Call& c) { (void)c;   const Value x_98703 = c.fn->held_()[0];  Value q2_98819 = c[0]; 
return ({ double t248487 = (truthy(element(q2_98819, 3.0)) ? 16.0 : 0.0); add(Value(t248487), get(({ const Value t248485 = x_98703; ({ const Value t248486[] = {element(q2_98819, 1.0)}; invoke(t248485, NM(26), SITE(161725), t248486, uint32_t(1)); }); }), NM(27), SITE(161726))); });
}
// constructor 150582
Value w17500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98988 = c[0]; Value t248923 = c[1]; if (t248923.undef()) t248923 = Value(function(w17501, "get", 0, {}, 2)); Value get_98989 = t248923; 
(void)({ const Value t248924 = h4_98988; set(self, NM(182), t248924, SITE(162040)); t248924; });
(void)({ const Value t248925 = get_98989; set(self, NM(176), t248925, SITE(162041)); t248925; });
(void)({ const Value t248927 = ({ Obj* t248926 = object(1); copyInto(t248926, G.STD_4553); Value{t248926}; }); set(self, NM(16), t248927, SITE(162042)); t248927; });
(void)({ const Value t248928 = TX(1442); set(self, NM(387), t248928, SITE(162043)); t248928; });
(void)({ const double t248929 = 1.0; set(self, NM(481), Value(t248929), SITE(162044)); t248929; });
(void)({ const double t248930 = 0.06; set(self, NM(2132), Value(t248930), SITE(162045)); t248930; });
(void)({ const Value t248931 = Value(object()); set(self, NM(1200), t248931, SITE(162046)); t248931; });
(void)({ const Value t248932 = Value(object()); set(self, NM(167), t248932, SITE(162047)); t248932; });
(void)({ const Value t248933 = Value(object()); set(self, NM(458), t248933, SITE(162048)); t248933; });
(void)({ const Value t248934 = made(SHAPE(2438), {Value(true), Value(true)}); set(self, NM(3841), t248934, SITE(162049)); t248934; });
(void)({ const double t248935 = 0.0; set(self, NM(3842), Value(t248935), SITE(162050)); t248935; });
return self;
}
// log 151616
Value w17577(const Call& c) { (void)c;     Value x_99143 = c[0]; Value k_99144 = c[1]; 
return glue({TX(14439), (equal(k_99144, TX(14428)) ? TX(14440) : TX(14441))});
}
// tease 151795
Value w17632(const Call& c) { (void)c;      
return TX(14638);
}
// tease 151820
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value x_99196 = c[0]; 
return glue({TX(14680), (truthy(({ const Value t249404[] = {x_99196}; call(G.signed_4580, undefined, t249404, uint32_t(1)); })) ? TX(14681) : TX(2))});
}
// lines 151890
Value w17661(const Call& c) { Globals& G = *now_; (void)c;     Value x_99218 = c[0]; 
return ({ Arr* t249418 = array(7); t249418->push(listed({TX(2453), TX(14418), TX(162)})); t249418->push(listed({TX(2), glue({TX(14797), ({ const Value t249419[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249419, uint32_t(1)); }), TX(2801)})})); t249418->push(listed({TX(2), TX(14798)})); t249418->push(listed({TX(2453), TX(14721), TX(14539)})); t249418->push(listed({TX(2453), TX(14799), TX(14539)})); spread(t249418, (equal(get(get(x_99218, NM(217), SITE(162529)), NM(1468), SITE(162530)), TX(14428)) ? listed({listed({TX(2453), TX(14800), TX(6407)})}) : listed({listed({TX(2453), TX(14801), TX(6407)})}))); t249418->push(listed({TX(2453), TX(14802), TX(6407)})); Value{t249418}; });
}
// act 151947
Value w17680(const Call& c) { (void)c;     Value x_99231 = c[0]; Value k_99232 = c[1]; 
(void)({ const double t249427 = 1.0; set(get(x_99231, NM(181), SITE(162539)), NM(2004), Value(t249427), SITE(162540)); t249427; });
if (equal(k_99232, TX(13978))) {
(void)({ const double t249428 = 1.0; set(get(x_99231, NM(181), SITE(162541)), NM(2002), Value(t249428), SITE(162542)); t249428; });
}
return undefined;
}
// function 152397
Value w17806(const Call& c) { (void)c;     Value x_99356 = c[0]; 
return get(get(x_99356, NM(181), SITE(162743)), NM(74), SITE(162744));
}
// function 152437
Value w17833(const Call& c) { (void)c;     Value x_99384 = c[0]; 
return Value(!truthy(({ Value t249555; t249555 = ({ const Value t249556 = get(x_99384, NM(181), SITE(162803)); if (t249556.none()) goto L249554; get(t249556, NM(2002), SITE(162804)); }); L249554: t249555; })));
}
// ollieDoes 152836
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     Value i_99471 = c[0]; Value part_99472 = c[1]; 
return Value(((equal(part_99472, TX(51)) || equal(part_99472, TX(2908))) || (less(get(element(G.CARS4_4615, i_99471), NM(395), SITE(162855)), Value(1996.0), 0) && !equal(part_99472, TX(2752)))));
}
// edgeOf3 152880
Value w17879(const Call& c) { Globals& G = *now_; (void)c;     Value id_99474 = c[0]; Value m3_99475 = c[1]; Value s2_99476 = c[2]; 
return Value(({ double t249684 = ({ double t249682 = (num(element(G.EDGE5_4669, id_99474)) - 0.08); (t249682 + (0.07 * num(({ const Value t249681 = get(m3_99475, NM(2148), SITE(162856)); truthy(t249681) ? t249681 : Value(0.0); })))); }); (t249684 + (0.02 * Jmin(6.0, num(({ const Value t249683 = get(get(s2_99476, NM(1926), SITE(162857)), NM(1546), SITE(162858)); truthy(t249683) ? t249683 : Value(0.0); }))))); }));
}
// wearOf 152964
Value w17895(const Call& c) { (void)c;     Value car3_99499 = c[0]; Value part_99500 = c[1]; 
return ({ const Value t249721 = get(car3_99499, NM(1912), SITE(162885)); ({ const Value t249722[] = {Value(function(w17896, "", 2, {part_99500}, 2)), Value(1.0)}; invoke(t249721, NM(498), SITE(162886), t249722, uint32_t(2)); }); });
}
// baseOf2 152965
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value i_99503 = c[0]; 
Value c2_99504 = element(G.CARS4_4615, i_99503);
return made(SHAPE(2459), {get(c2_99504, NM(1916), SITE(162892)), get(c2_99504, NM(82), SITE(162893)), get(c2_99504, NM(2017), SITE(162894)), get(c2_99504, NM(1918), SITE(162895)), get(c2_99504, NM(2016), SITE(162896))});
}
// ok 153621
Value w18093(const Call& c) { (void)c;      
return Value(true);
}
// function 155765
Value w18317(const Call& c) { (void)c;     Value x_100328 = c[0]; 
return ({ const bool t252329 = !truthy(get(x_100328, NM(1877), SITE(165097))); !t252329 ? Value(t252329) : ({ const Value t252328 = get(x_100328, NM(1896), SITE(165098)); truthy(t252328) ? t252328 : get(x_100328, NM(2073), SITE(165099)); }); });
}
// slip 155771
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100338 = c[0]; 
Value p_100339 = get(s2_100338, NM(1994), SITE(165109));
if (truthy(get(p_100339, NM(412), SITE(165110)))) {
return made(SHAPE(2519), {TX(2748), get(p_100339, NM(64), SITE(165111)), ({ const Value t252349 = ({ const Value t252347 = ({ Arr* t252343 = array(2); t252343->push(({ Value t252345; t252345 = ({ const Value t252346 = get(p_100339, NM(2079), SITE(165112)); if (t252346.none()) goto L252344; get(t252346, NM(122), SITE(165113)); }); L252344: t252345; })); spread(t252343, get(p_100339, NM(246), SITE(165114))); Value{t252343}; }); ({ const Value t252348[] = {global(NM(501), SITE(165115))}; invoke(t252347, NM(52), SITE(165116), t252348, uint32_t(1)); }); }); ({ const Value t252350[] = {TX(197)}; invoke(t252349, NM(17), SITE(165117), t252350, uint32_t(1)); }); }), (looseEqual(get(p_100339, NM(1973), SITE(165120)), null) ? null : made(SHAPE(2520), {get(p_100339, NM(1973), SITE(165118)), get(p_100339, NM(2078), SITE(165119))})), ({ Arr* t252351 = array(4); t252351->push(listed({TX(15920), ({ const Value t252352[] = {get(p_100339, NM(337), SITE(165121))}; call(G.kms_4859, undefined, t252352, uint32_t(1)); })})); spread(t252351, (truthy(get(p_100339, NM(302), SITE(165126))) ? listed({listed({TX(15921), ({ const Value t252353[] = {get(p_100339, NM(302), SITE(165122))}; call(G.kms_4859, undefined, t252353, uint32_t(1)); })})}) : (({ Value t252355 = get(p_100339, NM(80), SITE(165124)); less(t252355, add(get(p_100339, NM(337), SITE(165125)), Value(0.5)), 1); }) ? listed({listed({TX(15922), ({ const Value t252354[] = {get(p_100339, NM(80), SITE(165123))}; call(G.kms_4859, undefined, t252354, uint32_t(1)); })})}) : Value(array())))); spread(t252351, ({ const Value t252357 = ({ const Value t252356 = get(p_100339, NM(2047), SITE(165127)); truthy(t252356) ? t252356 : Value(array()); }); ({ const Value t252358[] = {Value(function(w18327, "", 1, {}, 2))}; invoke(t252357, NM(16), SITE(165128), t252358, uint32_t(1)); }); })); spread(t252351, (truthy(({ const Value t252361 = get(p_100339, NM(1933), SITE(165132)); !truthy(t252361) ? t252361 : Value(!looseEqual(get(p_100339, NM(1973), SITE(165133)), null)); })) ? listed({listed({TX(15915), ({ const Value t252359[] = {get(p_100339, NM(1933), SITE(165129))}; call(G.kms_4859, undefined, t252359, uint32_t(1)); })}), listed({TX(15923), (truthy(get(p_100339, NM(1122), SITE(165131))) ? add(TX(4796), ({ const Value t252360[] = {get(p_100339, NM(1122), SITE(165130))}; call(G.money_4604, undefined, t252360, uint32_t(1)); })) : TX(15924))})}) : Value(array()))); Value{t252351}; }), get(p_100339, NM(1218), SITE(165134)), ({ const Value t252362 = G.ROADDO_4745; ({ const Value t252363[] = {Value(function(w18328, "", 1, {p_100339}, 2))}; invoke(t252362, NM(16), SITE(165135), t252363, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(2), TX(2), listed({({ const Value t252364[] = {(truthy(get(p_100339, NM(1998), SITE(165136))) ? TX(15925) : TX(15926)), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252364, uint32_t(3)); })})})})});
}
return made(SHAPE(2521), {TX(2748), (truthy(get(p_100339, NM(2123), SITE(165138))) ? TX(15927) : get(p_100339, NM(64), SITE(165137))), ({ const Value t252368 = ({ const Value t252366 = ({ Arr* t252365 = array(2); t252365->push(get(p_100339, NM(2133), SITE(165139))); spread(t252365, get(p_100339, NM(1727), SITE(165140))); Value{t252365}; }); ({ const Value t252367[] = {global(NM(501), SITE(165141))}; invoke(t252366, NM(52), SITE(165142), t252367, uint32_t(1)); }); }); ({ const Value t252369[] = {TX(197)}; invoke(t252368, NM(17), SITE(165143), t252369, uint32_t(1)); }); }), ({ Arr* t252370 = array(2); spread(t252370, ({ const Value t252372 = ({ const Value t252371 = get(p_100339, NM(2047), SITE(165144)); truthy(t252371) ? t252371 : Value(array()); }); ({ const Value t252373[] = {Value(function(w18329, "", 1, {}, 2))}; invoke(t252372, NM(16), SITE(165145), t252373, uint32_t(1)); }); })); spread(t252370, (less(({ Value t252379; t252379 = ({ const Value t252380 = get(p_100339, NM(2047), SITE(165148)); if (t252380.none()) goto L252378; lengthOf(t252380, SITE(165149)); }); L252378: t252379; }), Value(1.0), 1) ? listed({listed({TX(15928), ({ const Value t252374[] = {({ const Value t252375[] = {({ const Value t252376 = get(p_100339, NM(2047), SITE(165146)); ({ const Value t252377[] = {Value(function(w18330, "", 1, {}, 2))}; invoke(t252376, NM(16), SITE(165147), t252377, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252375, uint32_t(1)); })}; call(G.plus_4683, undefined, t252374, uint32_t(1)); })})}) : Value(array()))); Value{t252370}; }), get(p_100339, NM(1913), SITE(165150)), listed({made(SHAPE(708), {TX(2), ({ const Value t252386 = ({ Value t252382; t252382 = ({ const Value t252385 = ({ const Value t252383 = get(s2_100338, NM(2036), SITE(165151)); ({ const Value t252384[] = {Value((-1.0))}; invoke(t252383, NM(53), SITE(165152), t252384, uint32_t(1)); }); }); if (t252385.none()) goto L252381; get(t252385, NM(122), SITE(165153)); }); L252381: t252382; }); truthy(t252386) ? t252386 : TX(2); }), listed({({ const Value t252387[] = {TX(15926), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252387, uint32_t(3)); })})})})});
}
// function 155873
Value w18409(const Call& c) { (void)c;     Value x_100485 = c[0]; 
return element(x_100485, 1.0);
}
// f 155919
Value w18433(const Call& c) { (void)c;     Value v_100521 = c[0]; Value t253124 = c[1]; if (t253124.undef()) t253124 = Value(3.0); Value d_100522 = t253124; 
return (looseEqual(v_100521, null) ? TX(3421) : ({ const Value t253125 = v_100521; ({ const Value t253126[] = {d_100522}; invoke(t253125, NM(174), SITE(165898), t253126, uint32_t(1)); }); }));
}
// function 155990
Value w18450(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100557 = c.fn->held_()[0];  Value l_100559 = c[0]; 
return Value(equal(({ const Value t253237[] = {get(l_100559, NM(49), SITE(166023))}; call(G.landOf3_4751, undefined, t253237, uint32_t(1)); }), land_100557));
}
// off3 156220
Value f18482(Value e_100681, Value d_100682) { 
return (looseEqual(e_100681, null) ? TX(3421) : glue({(less(e_100681, d_100682, 0) ? TX(4796) : TX(4795)), ({ const Value t253633 = Value(std::fabs((num(e_100681) - num(d_100682)))); ({ const Value t253634[] = {Value(3.0)}; invoke(t253633, NM(174), SITE(166571), t253634, uint32_t(1)); }); })}));
}
// HIGH 156280
Value w18492(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4895);
}
// plan 156284
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6838;
}
// function 156882
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100765 = c[0]; 
double a2_100766 = ({ double t253830 = (std::sin((num(get(c2_100765, NM(122), SITE(166794))) * 1.1)) * 0.05); (t253830 + (({ Value t253829 = ({ const Value t253828 = get(get(c2_100765, NM(77), SITE(166795)), NM(1703), SITE(166796)); truthy(t253828) ? t253828 : Value(0.0); }); (num(t253829) * std::sin((num(get(c2_100765, NM(122), SITE(166797))) * 5.0))); }) * 0.4)); }); double L3_100767 = 1.05; double top2_100768 = Jmax(0.0, ({ Value t253832 = get(get(c2_100765, NM(2206), SITE(166798)), NM(88), SITE(166799)); (num(t253832) - ({ double t253831 = G.HIGH5_4895; (t253831 * num(get(get(c2_100765, NM(2206), SITE(166800)), NM(135), SITE(166801)))); })); })); Value X02_100769 = ({ const Value t253833 = c2_100765; ({ const Value t253834[] = {get(get(c2_100765, NM(633), SITE(166802)), NM(1548), SITE(166803))}; invoke(t253833, NM(83), SITE(166804), t253834, uint32_t(1)); }); });
(void)({ const Value t253835 = get(c2_100765, NM(221), SITE(166805)); ({ const Value t253836[] = {X02_100769, Value(top2_100768), Value(function(w18539, "", 1, {Value(L3_100767), c2_100765, Value(a2_100766)}, 2))}; invoke(t253835, NM(53), SITE(166806), t253836, uint32_t(3)); }); });
(void)({ Value t253839 = get(c2_100765, NM(77), SITE(166813)); ({ const Value t253838 = listed({add(get(get(c2_100765, NM(633), SITE(166807)), NM(1548), SITE(166808)), Value((std::sin(a2_100766) * 1.2))), Value(((({ double t253837 = (num(get(get(c2_100765, NM(2206), SITE(166809)), NM(88), SITE(166810))) - top2_100768); (t253837 / num(get(get(c2_100765, NM(2206), SITE(166811)), NM(135), SITE(166812)))); }) - L3_100767) - 0.2))}); set(t253839, NM(3919), t253838, SITE(166814)); t253838; }); });
return undefined;
}
// function 158617
Value w18788(const Call& c) { (void)c;   const Value P14_101394 = c.fn->held_()[0]; const double u_101399 = num(c.fn->held_()[1]);  Value p_101400 = c[0]; 
return ({ const Value t255402 = p_101400; ({ const Value t255403[] = {add(get(get(get(P14_101394, NM(53), SITE(168059)), NM(3939), SITE(168060)), NM(7), SITE(168061)), Value(0.16)), Value(0.26), Value(function(w18789, "", 1, {Value(u_101399)}, 2))}; invoke(t255402, NM(431), SITE(168062), t255403, uint32_t(3)); }); });
}
// function 158646
Value w18796(const Call& c) { (void)c;     Value q2_101420 = c[0]; Value n3_101421 = c[1]; 
return listed({q2_101420, TX(16370), Value((truthy(double(i32(num(n3_101421)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// dim 158809
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101476 = c.fn->held_()[0]; const Value d_101477 = c.fn->held_()[1]; const Value dusk4_101478 = c.fn->held_()[2];  Value c2_101480 = c[0]; Value t255640 = c[1]; if (t255640.undef()) t255640 = Value(1.0); Value a2_101481 = t255640; 
return ({ const Value t255641[] = {({ const Value t255643 = (equal(Value(kindOf(c2_101480)), TX(100)) ? ({ const Value t255642[] = {c2_101480}; call(G.hex12_5025, undefined, t255642, uint32_t(1)); }) : c2_101480); ({ const Value t255644[] = {Value(function(w18873, "", 2, {lamps3_101476, d_101477, dusk4_101478}, 2))}; invoke(t255643, NM(16), SITE(168225), t255644, uint32_t(1)); }); }), a2_101481}; call(G.css11_5024, undefined, t255641, uint32_t(2)); });
}
// function 159140
Value w18878(const Call& c) { (void)c;     Value c2_101495 = c[0]; 
return ({ const Value t255681 = c2_101495; ({ const Value t255682[] = {TX(4086), Value(function(w18879, "", 1, {c2_101495}, 2))}; invoke(t255681, NM(2212), SITE(168274), t255682, uint32_t(2)); }); });
}
// at 160168
Value w19011(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101847 = c.fn->held_()[0]; const Value t0_101848 = c.fn->held_()[1]; const Value x_101846 = c.fn->held_()[2];  Value t_101849 = c[0]; 
return made(SHAPE(2589), {({ const Value t256722 = w_101847; ({ const Value t256723[] = {t_101849}; invoke(t256722, NM(53), SITE(169054), t256723, uint32_t(1)); }); }), (truthy(({ const Value t256724[] = {t_101849, Value(0.5), add(t0_101848, Value(11.0))}; call(G.on5_5041, undefined, t256724, uint32_t(3)); })) ? listed({Value(function(w19012, "", 1, {x_101846}, 2))}) : Value(array()))});
}
// function 160189
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101865 = c[0]; 
const Value t256771 = c2_101865; needObject(t256771); Value P14_101866 = get(t256771, NM(633), SITE(169085)); Value x_101867 = add(get(get(get(P14_101866, NM(53), SITE(169086)), NM(870), SITE(169087)), NM(7), SITE(169088)), Value(0.9)); Value w_101868 = ({ const Value t256772[] = {TX(2880), get(P14_101866, NM(447), SITE(169089)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256772, uint32_t(3)); });
(void)({ const Value t256775 = ({ const Value t256773 = w_101868; ({ const Value t256774[] = {x_101867, Value(1.0)}; invoke(t256773, NM(918), SITE(169090), t256774, uint32_t(2)); }); }); ({ const Value t256776[] = {Value(1.0)}; invoke(t256775, NM(644), SITE(169091), t256776, uint32_t(1)); }); });
Value t0_101869 = get(w_101868, NM(122), SITE(169092));
(void)({ const Value t256785 = ({ const Value t256783 = ({ const Value t256781 = ({ const Value t256779 = ({ const Value t256777 = w_101868; ({ const Value t256778[] = {TX(790), Value(3.2), made(SHAPE(2605), {TX(781), made(SHAPE(932), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256777, NM(922), SITE(169093), t256778, uint32_t(3)); }); }); ({ const Value t256780[] = {TX(61), Value(0.8)}; invoke(t256779, NM(922), SITE(169094), t256780, uint32_t(2)); }); }); ({ const Value t256782[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.3))})})}; invoke(t256781, NM(922), SITE(169095), t256782, uint32_t(3)); }); }); ({ const Value t256784[] = {get(P14_101866, NM(447), SITE(169096)), Value(1.0)}; invoke(t256783, NM(918), SITE(169097), t256784, uint32_t(2)); }); }); invoke(t256785, NM(75), SITE(169098), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101868, NM(122), SITE(169099)), Value(array()), Value(array()), Value(function(w19020, "at", 1, {w_101868}, 2))});
}
// play 160794
Value w19137(const Call& c) { (void)c;   const Value d_102178 = c.fn->held_()[0];  Value c2_102181 = c[0]; 
return f5633(c2_102181, d_102178);
}
// view 161947
Value w19196(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102349 = c.fn->held_()[0];  Value t_102354 = c[0]; 
return ({ const Value t257942 = a2_102349; ({ const Value t257943[] = {add(t_102354, Value(G.HALF8_5161))}; invoke(t257942, NM(322), SITE(169788), t257943, uint32_t(1)); }); });
}
// function 162489
Value w19275(const Call& c) { (void)c;   const Value m3_102558 = c.fn->held_()[0]; const Value r_102548 = c.fn->held_()[1]; const Value G16_102547 = c.fn->held_()[2]; const Value c2_102545 = c.fn->held_()[3];  Value p_102560 = c[0]; 
Value x_102561 = ({ Value t258404 = get(m3_102558, NM(7), SITE(170153)); add(t258404, Value(({ Value t258403 = ({ const Value t258402 = get(m3_102558, NM(114), SITE(170154)); truthy(t258402) ? t258402 : Value(1.0); }); (num(t258403) * num(add(r_102548, Value(0.24)))); }))); });
(void)({ const Value t258405 = p_102560; ({ const Value t258406[] = {x_102561, Value(0.0), Value(function(w19276, "", 1, {}, 2))}; invoke(t258405, NM(431), SITE(170155), t258406, uint32_t(3)); }); });
(void)({ const Value t258407 = p_102560; ({ const Value t258408[] = {x_102561, r_102548, Value(function(w19277, "", 1, {G16_102547, x_102561, r_102548, c2_102545}, 2))}; invoke(t258407, NM(431), SITE(170156), t258408, uint32_t(3)); }); });
return undefined;
}
// at 162580
Value w19303(const Call& c) { (void)c;   const Value w_102640 = c.fn->held_()[0]; const Value SHUT2_102642 = c.fn->held_()[1]; const Value t0_102641 = c.fn->held_()[2]; const Value x_102639 = c.fn->held_()[3];  Value t_102643 = c[0]; 
Value m3_102644 = ({ const Value t258638 = w_102640; ({ const Value t258639[] = {t_102643}; invoke(t258638, NM(53), SITE(170339), t258639, uint32_t(1)); }); }); bool shut3_102645 = less(t_102643, SHUT2_102642, 3);
if ((equal(get(m3_102644, NM(113), SITE(170340)), TX(788)) && less(t_102643, add(t0_102641, Value(1.0)), 0))) {
(void)({ const Value t258640 = TX(3035); set(m3_102644, NM(57), t258640, SITE(170341)); t258640; });
}
return made(SHAPE(2645), {m3_102644, Value(shut3_102645), listed({Value(function(w19304, "", 1, {x_102639, t_102643, t0_102641, Value(shut3_102645)}, 2))})});
}
// lim8 162979
Value w19371(const Call& c) { (void)c;     Value v_102793 = c[0]; Value t259045 = c[1]; if (t259045.undef()) t259045 = Value(0.0); Value a2_102794 = t259045; Value t259046 = c[2]; if (t259046.undef()) t259046 = Value(1.0); Value b_102795 = t259046; 
return (less(v_102793, a2_102794, 0) ? a2_102794 : (less(v_102793, b_102795, 1) ? b_102795 : v_102793));
}
// bonnet 163941
Value w19506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103206 = c[0]; Value V3_103207 = c[1]; Value G16_103208 = c[2]; Value rudy_103209 = c[3]; Value R3_103210 = c[4]; 
Value L3_103211 = get(get(get(self, NM(930), SITE(172280)), NM(1146), SITE(172281)), NM(851), SITE(172282)); Value q2_103212 = ({ const Value t260633 = L3_103211; !truthy(t260633) ? t260633 : (truthy(get(G16_103208, NM(555), SITE(172285))) ? get(L3_103211, NM(776), SITE(172283)) : get(L3_103211, NM(1279), SITE(172284))); });
if ((!truthy(q2_103212) || less(lengthOf(q2_103212, SITE(172286)), Value(3.0), 0))) {
return undefined;
}
double w_103213 = ({ Value t260636 = element(({ const Value t260634 = q2_103212; ({ const Value t260635[] = {Value((-1.0))}; invoke(t260634, NM(53), SITE(172287), t260635, uint32_t(1)); }); }), 0.0); (num(t260636) - num(element(element(q2_103212, 0.0), 0.0))); }); Value m3_103214 = (truthy(R3_103210) ? get(get(self, NM(445), SITE(172288)), NM(670), SITE(172289)) : (truthy(rudy_103209) ? Value((num(get(get(get(get(self, NM(445), SITE(172290)), NM(53), SITE(172291)), NM(1492), SITE(172292)), NM(7), SITE(172293))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172294)), NM(53), SITE(172295)), NM(632), SITE(172296)), NM(7), SITE(172297)), Value(0.1))));
(void)({ const Value t260637 = p_103206; ({ const Value t260638[] = {({ const Value t260639 = V3_103207; ({ const Value t260640[] = {m3_103214}; invoke(t260639, NM(83), SITE(172298), t260640, uint32_t(1)); }); }), ({ Value t260641 = get(V3_103207, NM(88), SITE(172299)); add(t260641, Value((0.05 * num(get(V3_103207, NM(135), SITE(172300)))))); }), Value(function(w19507, "", 1, {Value(w_103213), self}, 2))}; invoke(t260637, NM(53), SITE(172301), t260638, uint32_t(3)); }); });
return undefined;
}
// function 163999
Value w19521(const Call& c) { (void)c;     Value p2_103258 = c[0]; 
for (Walk t260739(listed({Value(0.03), Value(0.022), Value(0.014)})); t260739.next();) { Value r_103259 = t260739.now();
(void)({ const Value t260740 = p2_103258; ({ const Value t260741[] = {Value(0.0), Value(0.0), Value((num(r_103259) * 0.72)), r_103259, Value(0.0), TX(16759), Value(0.006)}; invoke(t260740, NM(216), SITE(172387), t260741, uint32_t(7)); }); });
}
return undefined;
}
// sound 164039
Value w19530(const Call& c) { (void)c;   const Value snd_103268 = c.fn->held_()[0];  Value q2_103271 = restArgs(c, 0); 
return ({ const Value t260793 = snd_103268; ({ Arr* t260794 = array(1); spread(t260794, q2_103271); const Value t260794r = invoke(t260793, NM(890), SITE(172427), t260794->a, uint32_t(t260794->n)); keep(t260794); t260794r; }); });
}
// function 164866
Value w19674(const Call& c) { (void)c;   const Value q2_103612 = c.fn->held_()[0];  Value c2_103614 = c[0]; 
return Value(({ Value t261656 = get(c2_103614, NM(110), SITE(173173)); equal(t261656, get(q2_103612, NM(110), SITE(173174))); }));
}
// lamps 165288
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103863 = c[0]; 
Value L3_103864 = ({ const Value t262215 = G.barn_5321; ({ const Value t262216[] = {c2_103863}; invoke(t262215, NM(271), SITE(173465), t262216, uint32_t(1)); }); }); double o_103865 = (truthy(get(c2_103863, NM(101), SITE(173466))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5293, Value((1.25 * num(L3_103864)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5293, Value((0.5 * num(L3_103864)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5293, Value((0.62 * num(L3_103864)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5294, Value((0.75 * o_103865))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5294, Value((0.5 * o_103865))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103865))})});
}
// spots 165346
Value w19739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103919 = c[0]; 
return ({ const Value t262294 = get(c2_103919, NM(217), SITE(173504)); Value t262293 = get(t262294, NM(801), SITE(173502)); if (!truthy(t262293)) { t262293 = ({ const Value t262295[] = {get(c2_103919, NM(217), SITE(173505))}; call(G.place7_5324, undefined, t262295, uint32_t(1)); }); set(t262294, NM(801), t262293, SITE(173503)); } t262293; });
}
// function 166471
Value w19867(const Call& c) { (void)c;   const Value q2_104500 = c.fn->held_()[0];  Value p_104506 = c[0]; 
return ({ const Value t264038 = p_104506; ({ const Value t264039[] = {Value(0.02), Value(0.016), Value(function(w19868, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104500))))}; invoke(t264038, NM(431), SITE(174976), t264039, uint32_t(4)); }); });
}
// constructor 166873
Value w19933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104722 = c[0]; 
(void)({ const Value t264498[] = {app_104722, TX(17178), listed({TX(693), TX(951), TX(673), TX(4408), TX(4403)})}; superCall(self, c.fn, t264498, uint32_t(3), fresh); });
return self;
}
// bake 166891
Value w19937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264533 = listOf(({ const Value t264531 = self; ({ const Value t264532[] = {Value(G.HIGH10_5373), Value(G.LOW13_5374)}; invoke(t264531, NM(2576), SITE(175313), t264532, uint32_t(2)); }); })); Value b_104729 = element(t264533, 0.0); Value l_104730 = element(t264533, 1.0); Value d_104731 = element(t264533, 2.0); Value k_104732 = get(self, NM(135), SITE(175314)); Value x_104733 = ({ const Value t264534 = b_104729; ({ const Value t264535[] = {TX(19)}; invoke(t264534, NM(41), SITE(175315), t264535, uint32_t(1)); }); }); Value p_104734 = ({ const Value t264536[] = {x_104733, k_104732}; construct(G.Pen6_5364, t264536, uint32_t(2)); });
(void)({ const bool t264537 = true; set(p_104734, NM(832), Value(t264537), SITE(175316)); t264537; });
(void)({ const Value t264538 = self; ({ const Value t264539[] = {x_104733, b_104729, d_104731}; invoke(t264538, NM(341), SITE(175317), t264539, uint32_t(3)); }); });
(void)({ const Value t264540 = p_104734; ({ const Value t264541[] = {Value(0.0), get(self, NM(224), SITE(175318)), Value(function(w19938, "", 1, {x_104733, k_104732, self}, 2))}; invoke(t264540, NM(53), SITE(175319), t264541, uint32_t(3)); }); });
Value y_104735 = ({ const Value t264542 = l_104730; ({ const Value t264543[] = {TX(19)}; invoke(t264542, NM(41), SITE(175320), t264543, uint32_t(1)); }); });
(void)({ const Value t264544 = TX(17180); set(y_104735, NM(25), t264544, SITE(175321)); t264544; });
(void)({ const Value t264545 = y_104735; ({ const Value t264546[] = {Value(0.0), Value(0.0), get(l_104730, NM(27), SITE(175322)), get(l_104730, NM(40), SITE(175323))}; invoke(t264545, NM(44), SITE(175324), t264546, uint32_t(4)); }); });
(void)({ const Value t264547 = TX(296); set(y_104735, NM(220), t264547, SITE(175325)); t264547; });
(void)({ double t264548 = (num(get(l_104730, NM(27), SITE(175326))) * 0.62); double t264549 = (num(get(l_104730, NM(40), SITE(175327))) * 0.3); double t264550 = (num(get(l_104730, NM(27), SITE(175328))) * 0.8); double t264551 = (num(get(l_104730, NM(40), SITE(175329))) * 1.25); f1760(y_104735, Value(t264548), Value(t264549), Value(t264550), Value(t264551), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264552 = (num(get(l_104730, NM(27), SITE(175330))) * 0.72); double t264553 = (num(get(l_104730, NM(40), SITE(175331))) * 0.3); double t264554 = (num(get(l_104730, NM(27), SITE(175332))) * 0.45); double t264555 = (num(get(l_104730, NM(40), SITE(175333))) * 0.9); f1760(y_104735, Value(t264552), Value(t264553), Value(t264554), Value(t264555), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264556 = (num(get(l_104730, NM(27), SITE(175334))) * 0.12); double t264557 = (num(get(l_104730, NM(40), SITE(175335))) * 0.75); double t264558 = (num(get(l_104730, NM(27), SITE(175336))) * 0.3); double t264559 = (num(get(l_104730, NM(40), SITE(175337))) * 0.6); f1760(y_104735, Value(t264556), Value(t264557), Value(t264558), Value(t264559), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// heardcard 167861
Value w20065(const Call& c) { (void)c;     Value q2_105297 = c[0]; 
return made(SHAPE(2735), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3316), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20066, "back", 1, {}, 2)), Value(function(w20068, "live", 2, {}, 2))});
}
// live 167901
Value w20075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105315 = c.fn->held_()[0];  Value p_105316 = c[0]; Value t_105317 = c[1]; 
if (!truthy(get(q2_105315, NM(1734), SITE(176117)))) {
(void)({ const Value t265990[] = {p_105316, get(q2_105315, NM(846), SITE(176118)), Value(6.6), Value(1.0)}; call(G.auto_5427, undefined, t265990, uint32_t(4)); });
}
(void)({ const Value t265991[] = {p_105316, Value(1.9), ({ const Value t265992 = get(q2_105315, NM(49), SITE(176119)); truthy(t265992) ? t265992 : TX(15043); }), made(SHAPE(1044), {t_105317, TX(58)})}; call(G.man2_5423, undefined, t265991, uint32_t(4)); });
(void)({ const Value t265993[] = {p_105316, Value(3.1), TX(2880), made(SHAPE(2736), {add(t_105317, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4073)})}; call(G.man2_5423, undefined, t265993, uint32_t(4)); });
return undefined;
}
// live 168107
Value w20111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105402 = c.fn->held_()[0];  Value p_105410 = c[0]; Value t_105411 = c[1]; 
double a2_105412 = 4.9; double l_105413 = ((a2_105412 - (num(({ const Value t266210[] = {get(q2_105402, NM(3252), SITE(176211))}; call(G.long3_5425, undefined, t266210, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105414 = (num(({ const Value t266211[] = {t_105411, Value(4.6), Value(5.4)}; call(G.st3_5370, undefined, t266211, uint32_t(3)); })) * 0.75); Value c2_105415 = ({ const Value t266212[] = {self, get(q2_105402, NM(3252), SITE(176212)), get(p_105410, NM(135), SITE(176213))}; call(G.sheeted_5448, undefined, t266212, uint32_t(3)); });
(void)({ const Value t266213 = p_105410; ({ const Value t266214[] = {Value(a2_105412), Value((num(({ const Value t266215[] = {get(q2_105402, NM(3252), SITE(176214))}; call(G.long3_5425, undefined, t266215, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266213, NM(315), SITE(176215), t266214, uint32_t(4)); }); });
if (truthy(up6_105414)) {
(void)({ const Value t266216[] = {p_105410, get(q2_105402, NM(3252), SITE(176216)), Value(a2_105412), Value(1.0)}; call(G.auto_5427, undefined, t266216, uint32_t(4)); });
}
double lift6_105416 = ((l_105413 + 0.1) + (0.9 * up6_105414));
if (truthy(up6_105414)) {
{
(void)({ const Value t266217 = get(p_105410, NM(7), SITE(176217)); invoke(t266217, NM(31), SITE(176218), nullptr, uint32_t(0)); });
(void)({ const Value t266218 = get(p_105410, NM(7), SITE(176219)); invoke(t266218, NM(159), SITE(176220), nullptr, uint32_t(0)); });
(void)({ const Value t266219 = get(p_105410, NM(7), SITE(176221)); ({ const Value t266220[] = {Value((lift6_105416 + (0.3 * up6_105414))), Value((-0.3))}; invoke(t266219, NM(166), SITE(176222), t266220, uint32_t(2)); }); });
(void)({ const Value t266221 = get(p_105410, NM(7), SITE(176223)); ({ const Value t266222[] = {Value((lift6_105416 + (0.75 * up6_105414))), Value(0.55)}; invoke(t266221, NM(165), SITE(176224), t266222, uint32_t(2)); }); });
(void)({ const Value t266223 = get(p_105410, NM(7), SITE(176225)); ({ const Value t266224[] = {Value((l_105413 + 0.2)), Value(1.05)}; invoke(t266223, NM(165), SITE(176226), t266224, uint32_t(2)); }); });
(void)({ const Value t266225 = get(p_105410, NM(7), SITE(176227)); ({ const Value t266226[] = {Value((l_105413 - 0.4)), Value(2.6)}; invoke(t266225, NM(165), SITE(176228), t266226, uint32_t(2)); }); });
(void)({ const Value t266227 = get(p_105410, NM(7), SITE(176229)); ({ const Value t266228[] = {Value(11.0), Value(2.6)}; invoke(t266227, NM(165), SITE(176230), t266228, uint32_t(2)); }); });
(void)({ const Value t266229 = get(p_105410, NM(7), SITE(176231)); ({ const Value t266230[] = {Value(11.0), Value((-0.3))}; invoke(t266229, NM(165), SITE(176232), t266230, uint32_t(2)); }); });
(void)({ const Value t266231 = get(p_105410, NM(7), SITE(176233)); invoke(t266231, NM(164), SITE(176234), nullptr, uint32_t(0)); });
(void)({ const Value t266232 = get(p_105410, NM(7), SITE(176235)); invoke(t266232, NM(290), SITE(176236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266233[] = {p_105410, Value(a2_105412), Value(0.0), Value(function(w20112, "", 2, {c2_105415}, 2))}; call(G.px2_5295, undefined, t266233, uint32_t(4)); });
if (truthy(up6_105414)) {
{
(void)({ const Value t266234 = get(p_105410, NM(7), SITE(176237)); invoke(t266234, NM(38), SITE(176238), nullptr, uint32_t(0)); });
(void)({ const Value t266235 = p_105410; ({ const Value t266236[] = {listed({listed({Value((lift6_105416 + (0.3 * up6_105414))), Value((-0.02))}), listed({Value((lift6_105416 + (0.75 * up6_105414))), Value(0.55)}), listed({Value((l_105413 + 0.25)), Value(1.05)}), listed({Value((l_105413 + 0.12)), Value(0.92)}), listed({Value((l_105413 + 0.3)), Value(0.62)})}), TX(17387), G.INK20_5413}; invoke(t266235, NM(221), SITE(176239), t266236, uint32_t(3)); }); });
}
}
double f3_105417 = ({ double t266238 = (0.05 * num(({ const Value t266237[] = {Value((num(t_105411) * 3.1))}; call(G.sin9_5418, undefined, t266237, uint32_t(1)); }))); (t266238 * (less(t_105411, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266239 = p_105410; ({ const Value t266240[] = {listed({listed({Value(((a2_105412 + (num(({ const Value t266241[] = {get(q2_105402, NM(3252), SITE(176240))}; call(G.long3_5425, undefined, t266241, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105412 + (num(({ const Value t266242[] = {get(q2_105402, NM(3252), SITE(176241))}; call(G.long3_5425, undefined, t266242, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105412 + (num(({ const Value t266243[] = {get(q2_105402, NM(3252), SITE(176242))}; call(G.long3_5425, undefined, t266243, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105417)), Value((0.14 + f3_105417))}), listed({Value(((a2_105412 + (num(({ const Value t266244[] = {get(q2_105402, NM(3252), SITE(176243))}; call(G.long3_5425, undefined, t266244, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17388), G.INK20_5413}; invoke(t266239, NM(221), SITE(176244), t266240, uint32_t(3)); }); });
(void)({ const Value t266245[] = {p_105410, t_105411, TX(3315), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105413 - 0.32))}), listed({Value(9.0), Value((l_105413 - 0.32))})}), (less(t_105411, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266246[] = {Value(0.2), Value(0.5), Value((up6_105414 / 0.75))}; call(G.mix38_5415, undefined, t266246, uint32_t(3)); }), ({ const Value t266247[] = {Value((-0.5)), Value((-0.36)), Value((up6_105414 / 0.75))}; call(G.mix38_5415, undefined, t266247, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5424, undefined, t266245, uint32_t(5)); });
return undefined;
}
// function 168356
Value w20153(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168655
Value w20201(const Call& c) { (void)c;     Value p3_105649 = c[0]; 
return f5560(p3_105649, undefined);
}
// function 168686
Value w20208(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105659 = c[0]; 
(void)({ const Value t266986 = p2_105659; ({ const Value t266987[] = {TX(17488), TX(17489), G.INK20_5413, Value(0.01)}; invoke(t266986, NM(217), SITE(176493), t266987, uint32_t(4)); }); });
(void)({ const Value t266988 = p2_105659; ({ const Value t266989[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266988, NM(126), SITE(176494), t266989, uint32_t(7)); }); });
(void)({ const Value t266990 = p2_105659; ({ const Value t266991[] = {Value(0.04), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266990, NM(112), SITE(176495), t266991, uint32_t(6)); }); });
return undefined;
}
// FLAT2 169546
Value w20318(const Call& c) { (void)c;     Value w_106057 = c[0]; Value low9_106058 = c[1]; Value back5_106059 = c[2]; Value t267872 = c[3]; if (t267872.undef()) t267872 = Value(object()); Value o_106060 = t267872; 
return made(SHAPE(2776), {w_106057, low9_106058, Value(1.0), ({ const Value t267873 = get(o_106060, NM(1144), SITE(177004)); truthy(t267873) ? t267873 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_106060, NM(258), SITE(177005)), get(o_106060, NM(2116), SITE(177006)), back5_106059, ({ const Value t267874 = get(o_106060, NM(790), SITE(177007)); truthy(t267874) ? t267874 : Value(function(w20319, "", 0, {}, 2)); }), get(o_106060, NM(479), SITE(177008))});
}
// live 169590
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value p_106082 = c[0]; Value t_106083 = c[1]; Value q2_106084 = c[2]; 
if (equal(get(q2_106084, NM(919), SITE(177035)), TX(663))) {
(void)({ const Value t267934[] = {p_106082, Value(0.56), Value(0.03), TX(4073), Value(0.9)}; call(G.MUG_5528, undefined, t267934, uint32_t(5)); });
}
if (equal(get(q2_106084, NM(919), SITE(177036)), TX(662))) {
{
(void)({ const Value t267935 = p_106082; ({ const Value t267936[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17598), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267935, NM(126), SITE(177037), t267936, uint32_t(8)); }); });
(void)({ const Value t267937 = p_106082; ({ const Value t267938[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267937, NM(126), SITE(177038), t267938, uint32_t(6)); }); });
}
}
return undefined;
}
// home 170065
Value w20414(const Call& c) { (void)c;      
return made(SHAPE(2769), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4408), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17786), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20415, "back", 4, {}, 2)), Value(function(w20418, "live", 3, {}, 2)), Value(function(w20420, "over", 1, {}, 2))});
}
// over 170113
Value w20424(const Call& c) { (void)c;     Value p_106294 = c[0]; Value t_106295 = c[1]; Value q3_106296 = c[2]; 
if (truthy(({ const Value t268683 = ({ const Value t268677 = q3_106296; ({ const Value t268678[] = {TX(15125), TX(2964)}; invoke(t268677, NM(4016), SITE(177334), t268678, uint32_t(2)); }); }); !truthy(t268683) ? t268683 : Value(equal(({ Value t268680; t268680 = ({ const Value t268682 = ({ const Value t268681 = get(q3_106296, NM(302), SITE(177335)); if (t268681.none()) goto L268679; get(t268681, NM(181), SITE(177336)); }); if (t268682.none()) goto L268679; get(t268682, NM(445), SITE(177337)); }); L268679: t268680; }), TX(2964))); }))) {
{
(void)({ const Value t268684 = p_106294; ({ const Value t268685[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268684, NM(314), SITE(177338), t268685, uint32_t(6)); }); });
(void)({ const Value t268686 = p_106294; ({ const Value t268687[] = {Value(6.95), Value(0.8), Value(0.07), TX(17109), Value(0.0)}; invoke(t268686, NM(112), SITE(177339), t268687, uint32_t(5)); }); });
}
}
(void)({ const Value t268688 = p_106294; ({ const Value t268689[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268688, NM(314), SITE(177340), t268689, uint32_t(5)); }); });
return undefined;
}
// over 170358
Value w20462(const Call& c) { (void)c;     Value p_106396 = c[0]; 
for (Walk t269010(listed({Value(2.6), Value(5.0)})); t269010.next();) { Value a2_106397 = t269010.now();
{
(void)({ const Value t269011 = p_106396; ({ const Value t269012[] = {listed({listed({a2_106397, Value(5.0)}), listed({a2_106397, Value(2.62)})}), TX(5572), Value(0.015)}; invoke(t269011, NM(183), SITE(177482), t269012, uint32_t(3)); }); });
(void)({ const Value t269013 = p_106396; ({ const Value t269014[] = {listed({listed({Value((num(a2_106397) - 0.25)), Value(2.48)}), listed({add(a2_106397, Value(0.25)), Value(2.48)}), listed({add(a2_106397, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106397) - 0.11)), Value(2.66)})}), TX(16857)}; invoke(t269013, NM(221), SITE(177483), t269014, uint32_t(2)); }); });
(void)({ const Value t269015 = p_106396; ({ const Value t269016[] = {a2_106397, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t269015, NM(314), SITE(177484), t269016, uint32_t(5)); }); });
}
}
return undefined;
}
// what 170842
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106714 = c[0]; Value h4_106715 = c[1]; 
(void)({ const Value t269743 = p2_106714; ({ const Value t269744[] = {add(element(h4_106715, 0.0), Value(0.055)), Value((num(element(h4_106715, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17272), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269743, NM(126), SITE(177829), t269744, uint32_t(8)); }); });
(void)({ const Value t269745 = p2_106714; ({ const Value t269746[] = {add(element(h4_106715, 0.0), Value(0.055)), add(element(h4_106715, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5468, Value(0.006), Value(0.003)}; invoke(t269745, NM(126), SITE(177830), t269746, uint32_t(8)); }); });
return undefined;
}
// tick 171083
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106864 = c[0]; 
return ({ const Value t270114[] = {Value(0.56), Value(0.0), Value(function(w20607, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20609, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270114, uint32_t(4)); });
}
// function 171219
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value p_106952 = c[0]; Value w_106953 = c[1]; Value h4_106954 = c[2]; 
(void)({ const Value t270305[] = {p_106952, w_106953, h4_106954, made(SHAPE(2855), {Value(0.42), listed({TX(17808), TX(17809)}), listed({TX(17810), TX(17811)}), TX(17812), TX(17813), TX(17814)})}; call(G.FAR13_5519, undefined, t270305, uint32_t(4)); });
(void)({ const Value t270306 = p_106952; ({ const Value t270307[] = {Value(1.42), Value(((num(h4_106954) * 0.42) - 0.02)), Value(function(w20638, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270306, NM(431), SITE(178097), t270307, uint32_t(5)); }); });
for (Walk t270308(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270308.next();) { const Value t270309 = listOf(t270308.now()); Value a2_106956 = element(t270309, 0.0); Value b_106957 = element(t270309, 1.0);
(void)({ const Value t270310 = p_106952; ({ const Value t270311[] = {a2_106956, Value((num(h4_106954) * num(b_106957))), Value(0.03), TX(17562), Value(0.0)}; invoke(t270310, NM(112), SITE(178098), t270311, uint32_t(5)); }); });
}
return undefined;
}
// function 171221
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106955 = c[0]; 
return ({ const Value t270312[] = {p2_106955, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t270312, uint32_t(5)); });
}
// live 171237
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value p_106974 = c[0]; Value t_106975 = c[1]; Value q3_106976 = c[2]; 
double y_106977 = (num(get(q3_106976, NM(200), SITE(178116))) / 2.0);
(void)({ const Value t270341 = p_106974; ({ const Value t270342[] = {Value(0.28), Value(y_106977), Value(function(w20645, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270343[] = {Value((num(t_106975) * 0.8))}; call(G.sin11_5471, undefined, t270343, uint32_t(1)); })))))}; invoke(t270341, NM(431), SITE(178117), t270342, uint32_t(4)); }); });
(void)f5993(p_106974, TX(4712), Value(0.06), Value((y_106977 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5520, NM(2002), SITE(178118)));
(void)f5993(p_106974, TX(4712), Value(0.5), Value((y_106977 - 0.08)), Value(0.3), 0.85, ({ Obj* t270344 = object(2); copyInto(t270344, get(G.CUFF_5520, NM(2002), SITE(178119))); t270344->put(NM(114), Value((-1.0))); Value{t270344}; }));
return undefined;
}
// say 171328
Value w20660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107015 = c[0]; Value s2_107016 = c[1]; 
(void)({ const double t270471 = 0.0; set(self, NM(1864), Value(t270471), SITE(178205)); t270471; });
(void)({ const bool t270472 = true; set(self, NM(1273), Value(t270472), SITE(178206)); t270472; });
(void)({ const Value t270473 = who4_107015; set(self, NM(909), t270473, SITE(178207)); t270473; });
(void)({ const Value t270474 = get(self, NM(122), SITE(178208)); set(self, NM(100), t270474, SITE(178209)); t270474; });
(void)({ const Value t270475 = add(get(self, NM(122), SITE(178210)), s2_107016); set(self, NM(871), t270475, SITE(178211)); t270475; });
if (truthy(({ const Value t270477 = who4_107015; !truthy(t270477) ? t270477 : Value(({ Value t270476 = element(get(self, NM(457), SITE(178212)), who4_107015); equal(t270476, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270479 = get(self, NM(457), SITE(178214)); ({ const Value t270478 = get(self, NM(122), SITE(178213)); put(t270479, who4_107015, t270478); t270478; }); });
}
if ((!truthy(who4_107015) && ({ Value t270480 = get(get(self, NM(457), SITE(178215)), NM(2002), SITE(178216)); !equal(t270480, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270482 = self; Value t270481 = get(t270482, NM(2103), SITE(178217)); if (t270481.none()) { t270481 = get(self, NM(122), SITE(178219)); set(t270482, NM(2103), t270481, SITE(178218)); } t270481; });
}
return undefined;
}
// draw 171414
Value w20672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178331)))) {
(void)({ const Value t270603 = self; invoke(t270603, NM(4007), SITE(178332), nullptr, uint32_t(0)); });
}
Value E2_107067 = get(self, NM(426), SITE(178333)); Value x_107068 = get(self, NM(7), SITE(178334)); Value t_107069 = get(self, NM(122), SITE(178335)); Value p_107070 = ({ const Value t270604[] = {x_107068, get(self, NM(1302), SITE(178336))}; construct(G.Pen9_5466, t270604, uint32_t(2)); }); Value at14_107071 = Value(function(w20673, "at14", 1, {p_107070, self}, 2));
(void)({ const Value t270605 = x_107068; ({ const Value t270606[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270605, NM(1039), SITE(178337), t270606, uint32_t(6)); }); });
(void)({ const Value t270607 = TX(97); set(x_107068, NM(220), t270607, SITE(178338)); t270607; });
(void)({ const double t270608 = 1.0; set(x_107068, NM(45), Value(t270608), SITE(178339)); t270608; });
(void)({ const Value t270609 = x_107068; ({ const Value t270610[] = {get(self, NM(88), SITE(178340)), Value(0.0), Value(0.0)}; invoke(t270609, NM(46), SITE(178341), t270610, uint32_t(3)); }); });
(void)({ const Value t270611[] = {Value(function(w20674, "", 1, {E2_107067, t_107069, self}, 2))}; call(at14_107071, undefined, t270611, uint32_t(1)); });
(void)({ const Value t270612 = TX(1868); set(x_107068, NM(220), t270612, SITE(178342)); t270612; });
(void)({ const Value t270613 = x_107068; ({ const Value t270614[] = {get(self, NM(271), SITE(178343)), Value(0.0), Value(0.0)}; invoke(t270613, NM(46), SITE(178344), t270614, uint32_t(3)); }); });
(void)({ const Value t270615 = TX(97); set(x_107068, NM(220), t270615, SITE(178345)); t270615; });
if (truthy(get(E2_107067, NM(479), SITE(178346)))) {
(void)({ const Value t270616[] = {Value(function(w20675, "", 1, {E2_107067, t_107069, self}, 2))}; call(at14_107071, undefined, t270616, uint32_t(1)); });
}
return undefined;
}
// ctx 171770
Value w20727(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271082 = G.tale_4872; ({ const Value t271083[] = {get(self, NM(77), SITE(178837))}; invoke(t271082, NM(1992), SITE(178838), t271083, uint32_t(1)); }); });
}
// function 172262
Value w20840(const Call& c) { (void)c;     Value c2_107392 = c[0]; 
return get(c2_107392, NM(1962), SITE(179959));
}
// starts 173495
Value w21013(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107714 = get(G.host3_5565, NM(939), SITE(181199)); double v_107715 = std::fabs(num(({ const Value t273383 = get(t_107714, NM(1830), SITE(181200)); truthy(t273383) ? t273383 : Value(0.0); })));
return Value(((equal(get(t_107714, NM(35), SITE(181201)), Value(1.0)) && !((num(get(t_107714, NM(2550), SITE(181202))) - v_107715) > 8.0)) && ((v_107715 < 3.0) || (equal(get(G.S36_5584, NM(1019), SITE(181203)), TX(38)) && (equal(get(t_107714, NM(1756), SITE(181204)), Value(0.0)) || (equal(get(t_107714, NM(1756), SITE(181205)), Value(1.0)) && less(get(t_107714, NM(71), SITE(181206)), Value(0.0), 0)))))));
}
// upDown 173507
Value w21015(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273389 = true; set(G.S36_5584, NM(1722), Value(t273389), SITE(181208)); t273389; });
(void)(G.footOnly_5660 = ({ const Value t273390 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273390) ? t273390 : call(G.starts_5662, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273391 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273391) ? t273391 : Value(less(get(get(G.host3_5565, NM(939), SITE(181209)), NM(35), SITE(181210)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5663 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
Value t_107716 = get(G.host3_5565, NM(939), SITE(181211));
(void)({ const Value t273392[] = {G.inT_5661}; call(global(NM(1214), SITE(181212)), undefined, t273392, uint32_t(1)); });
if (((((equal(get(t_107716, NM(35), SITE(181213)), Value(0.0)) && !truthy(get(t_107716, NM(2387), SITE(181214)))) && less(get(t_107716, NM(2322), SITE(181215)), Value(0.0), 1)) && (std::fabs(num(get(t_107716, NM(1830), SITE(181216)))) < 3.0)) && !less(get(t_107716, NM(1756), SITE(181217)), Value(1.0), 1))) {
(void)(G.inT_5661 = ({ const Value t273393[] = {Value(function(w21016, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1030), SITE(181218)), undefined, t273393, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273394 = G.host3_5565; ({ const Value t273395[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273394, NM(2318), SITE(181219), t273395, uint32_t(2)); }); });
}
return undefined;
}
// keyDown 173711
Value w21046(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5715 = ({ const Value t273537 = global(NM(1028), SITE(181343)); invoke(t273537, NM(939), SITE(181344), nullptr, uint32_t(0)); }));
Value t_107740 = get(G.host3_5565, NM(939), SITE(181345));
(void)({ const Value t273538[] = {G.keyT_5713}; call(global(NM(1214), SITE(181346)), undefined, t273538, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if ((less(get(t_107740, NM(1840), SITE(181347)), Value(0.0), 2) && !truthy(get(G.S36_5584, NM(1784), SITE(181348))))) {
{
(void)(G.keyIs_5714 = TX(2));
bool st4_107741 = equal(get(G.S36_5584, NM(1019), SITE(181349)), TX(38));
if ((!st4_107741 || less(get(get(G.S36_5584, NM(2327), SITE(181350)), NM(2328), SITE(181351)), Value(1.0), 1))) {
(void)f6024();
}
if (st4_107741) {
(void)f6044();
}
return undefined;
}
}
(void)(G.keyIs_5714 = (!less(get(t_107740, NM(1394), SITE(181353)), Value(0.0), 1) ? TX(2415) : (less(get(t_107740, NM(2322), SITE(181352)), Value(0.0), 1) ? TX(3235) : TX(2750))));
if (equal(G.keyIs_5714, TX(2415))) {
{
(void)({ const Value t273539[] = {Value(true)}; call(G.power_5719, undefined, t273539, uint32_t(1)); });
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273540[] = {Value(true)}; call(G.crank6_5727, undefined, t273540, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273541[] = {Value(function(w21047, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1030), SITE(181354)), undefined, t273541, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5714, TX(2750))) {
{
if (truthy(G.cranking_5726)) {
return undefined;
}
(void)(G.keyT_5713 = (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? ({ const Value t273542[] = {Value(function(w21048, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1030), SITE(181355)), undefined, t273542, uint32_t(2)); }) : ({ const Value t273543[] = {Value(function(w21049, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1030), SITE(181356)), undefined, t273543, uint32_t(2)); })));
}
} else {
if (less(get(t_107740, NM(1830), SITE(181357)), Value(3.0), 0)) {
(void)({ const Value t273544[] = {Value(false)}; call(G.power_5719, undefined, t273544, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273545[] = {Value(function(w21050, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1030), SITE(181358)), undefined, t273545, uint32_t(2)); }));
}
}
}
return undefined;
}
// bDown 173854
Value w21075(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5738 = Value(false)); (call(G.live2_5671, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273637 = less(get(get(G.host3_5565, NM(939), SITE(181445)), NM(1394), SITE(181446)), Value(0.0), 1); t273637 ? Value(t273637) : ({ const Value t273636[] = {Value(true)}; call(G.power_5719, undefined, t273636, uint32_t(1)); }); }); (({ const Value t273638[] = {Value(true)}; call(G.crank6_5727, undefined, t273638, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5640, undefined, nullptr, uint32_t(0))) ? f6052(Value(true)) : (truthy(({ const Value t273642 = ({ const bool t273641 = equal(get(G.S36_5584, NM(1019), SITE(181448)), TX(38)); !t273641 ? Value(t273641) : get(get(get(G.S36_5584, NM(930), SITE(181449)), NM(1433), SITE(181450)), NM(2390), SITE(181451)); }); !truthy(t273642) ? t273642 : Value(less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273639 = G.host3_5565; ({ const Value t273640[] = {TX(3036)}; invoke(t273639, NM(2318), SITE(181447), t273640, uint32_t(1)); }); }) : (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0)))))));
}
// display 174344
Value w21203(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274309[] = {made(SHAPE(2904), {({ Obj* t274310 = object(1); copyInto(t274310, G.DISPLAY_5581); Value{t274310}; }), ({ Obj* t274311 = object(2); copyInto(t274311, get(G.S36_5584, NM(2360), SITE(182101))); copyInto(t274311, ({ const Value t274312[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274312, uint32_t(2)); })); Value{t274311}; })})}; call(G.put5_5816, undefined, t274309, uint32_t(1)); });
(void)f6060();
return undefined;
}
// function 174577
Value w21239(const Call& c) { (void)c;   const Value v_107936 = c.fn->held_()[0];  Value x_107953 = c[0]; 
return Value(!equal(x_107953, v_107936));
}
// find 174955
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274861 = G.pad2_5854; invoke(t274861, NM(355), SITE(182578), nullptr, uint32_t(0)); });
}
// function 174992
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5855, undefined, nullptr, uint32_t(0));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)w331, "road.js:129 function"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)f2551, "nevadacanyon.js:51 r"},
{(const void*)f2554, "nevadasights.js:168 haul"},
{(const void*)w2718, "asiaview.js:103 function"},
{(const void*)f2765, "asiaview.js:167 H6"},
{(const void*)w2847, "africaplaces.js:46 function"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)f3183, "mooncity.js:188 r"},
{(const void*)w3219, "mooncity.js:231 function"},
{(const void*)w3305, "moonlockview.js:127 function"},
{(const void*)w3310, "mooncars.js:31 function"},
{(const void*)w3392, "japankit.js:154 function"},
{(const void*)f3412, "japankit.js:177 h4"},
{(const void*)w3535, "japantokyo.js:231 has9"},
{(const void*)f3728, "portal.js:53 pt"},
{(const void*)f3761, "borewall.js:52 mid5"},
{(const void*)f3766, "borewall.js:57 X"},
{(const void*)f3806, "fans.js:32 limb6"},
{(const void*)w3858, "sites.js:340 function"},
{(const void*)w4093, "houses.js:36 at"},
{(const void*)f4097, "houses.js:41 at14"}, {(const void*)w4097, "houses.js:41 at14"},
{(const void*)w4100, "houses.js:43 body"},
{(const void*)f4152, "cast.js:51 L3"},
{(const void*)f4252, "tokyo.js:15 B12"}, {(const void*)w4252, "tokyo.js:15 B12"},
{(const void*)f4259, "tokyo.js:34 near13"}, {(const void*)w4259, "tokyo.js:34 near13"},
{(const void*)w4369, "solid.js:10 function"},
{(const void*)w4456, "solid.js:75 f3"},
{(const void*)w4515, "solid.js:130 out_"},
{(const void*)f4609, "traffic.js:520 lug"},
{(const void*)f4706, "scene.js:113 rolled"},
{(const void*)f4723, "crash.js:131 face4"},
{(const void*)w4920, "builder.js:99 function"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)w4966, "story.js:588 keeps"},
{(const void*)w4990, "career.js:265 decide"},
{(const void*)w5003, "career.js:324 function"},
{(const void*)w5050, "career.js:426 function"},
{(const void*)w5093, "career.js:716 function"},
{(const void*)w5279, "shoprudy.js:39 function"},
{(const void*)f5351, "shopunder.js:46 at14"}, {(const void*)w5351, "shopunder.js:46 at14"},
{(const void*)f5360, "shopollie.js:16 put6"},
{(const void*)w5473, "shopdrive.js:48 function"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5720, "shopshed.js:287 function"},
{(const void*)w5974, "shopfilm.js:51 function"},
{(const void*)f6048, "main.js:212 at14"},
{(const void*)w6148, "draw.js:55 chip"},
{(const void*)w6284, "dials2.js:57 live"},
{(const void*)w6557, "dials.js:193 function"},
{(const void*)w6586, "dials.js:282 back"},
{(const void*)w6602, "dials.js:316 back"},
{(const void*)w6610, "dials.js:335 back"},
{(const void*)f6622, "dials.js:365 D9"},
{(const void*)w6623, "dials.js:366 function"},
{(const void*)f6722, "dials.js:502 mid5"},
{(const void*)w6733, "dials.js:540 function"},
{(const void*)w6879, "clocks.js:316 needle"},
{(const void*)w6898, "report.js:16 function"},
{(const void*)w6900, "report.js:17 function"},
{(const void*)w6901, "report.js:17 function"},
{(const void*)w7017, "shelter.js:16 within"},
{(const void*)w7032, "built.js:32 function"},
{(const void*)w7034, "townfolk.js:14 glowOf2"},
{(const void*)w7049, "trains.js:9 isTrain"},
{(const void*)w7053, "puff.js:12 source"},
{(const void*)w7056, "sightnames.js:48 say"},
{(const void*)w7178, "germanyview.js:87 PX0"},
{(const void*)w7200, "germanyview.js:130 dykewalk"},
{(const void*)w7222, "germanchurches.js:40 draw"},
{(const void*)w7340, "alpsview.js:79 function"},
{(const void*)w7606, "germanylittles.js:20 allotment"},
{(const void*)w7713, "roadcars.js:10 function"},
{(const void*)w7805, "roadfast.js:67 function"},
{(const void*)w7827, "roadclose.js:13 lane"},
{(const void*)w8004, "traffic.js:63 touch"},
{(const void*)w8025, "traffic.js:180 function"},
{(const void*)w8132, "figure.js:102 toss"},
{(const void*)w8172, "fauna.js:10 function"},
{(const void*)w8202, "wildkin.js:30 ready"},
{(const void*)w8223, "roadbeasts.js:34 ridge"},
{(const void*)w8402, "roadstop.js:180 rear"},
{(const void*)g8467, "stationrest.js:30 function"}, {(const void*)w8467, "stationrest.js:30 function"},
{(const void*)g8538, "stationplays.js:103 function"}, {(const void*)w8538, "stationplays.js:103 function"},
{(const void*)w8732, "stationlife.js:216 function"},
{(const void*)w8831, "roadsky.js:47 startle"},
{(const void*)w8918, "paint.js:82 function"},
{(const void*)w8928, "paint.js:95 worn"},
{(const void*)w8944, "carpipes.js:32 round4"},
{(const void*)w8990, "carart.js:1333 lowOf"},
{(const void*)w9009, "carart.js:1340 function"},
{(const void*)w9058, "shopthings.js:1 engineSize"},
{(const void*)w9194, "roadage.js:159 ageOf"},
{(const void*)w9212, "cloudpaint.js:82 cas"},
{(const void*)w9337, "wild.js:13 when"},
{(const void*)w9348, "wild.js:29 state"},
{(const void*)w9442, "weatherview.js:67 fronts"},
{(const void*)w9443, "weatherview.js:75 road"},
{(const void*)w9484, "weatherview.js:179 grit"},
{(const void*)w9494, "shopthings.js:23 w"},
{(const void*)w9544, "shopthings.js:103 pegboard"},
{(const void*)w9561, "shopthings.js:117 function"},
{(const void*)w9751, "roadview.js:59 one"},
{(const void*)w9790, "roadview.js:126 function"},
{(const void*)w9819, "alpssights.js:25 scree"},
{(const void*)w9828, "alpssights.js:42 watercastle"},
{(const void*)f9911, "alpsvillage.js:67 X"},
{(const void*)w9975, "alpsland.js:90 function"},
{(const void*)w10067, "alps.js:29 species"},
{(const void*)w10333, "nevadaregions.js:8 only2"},
{(const void*)w10362, "nevadathird.js:4 night2"},
{(const void*)w10539, "nevadalittles.js:21 umbrella3"},
{(const void*)w10590, "nevadalittles.js:92 dogwalk"},
{(const void*)w10614, "nevadalittles.js:119 sleddogs"},
{(const void*)w10627, "nevadalittles.js:132 basesign"},
{(const void*)w10633, "nevadalittles.js:138 convoy"},
{(const void*)w10836, "africalittles.js:4 some"},
{(const void*)w10931, "africalittles.js:93 angler"},
{(const void*)w10941, "africaview.js:5 inside6"},
{(const void*)w10997, "africaview.js:57 function"},
{(const void*)w11234, "asiaview.js:281 squid"},
{(const void*)w11260, "asiaview.js:317 kmstone"},
{(const void*)w11284, "asiaview.js:356 basketwomen"},
{(const void*)w11317, "asiaplaces.js:17 treefern"},
{(const void*)w11333, "asiaplaces.js:147 floatvillage"},
{(const void*)w11393, "asiaplaces.js:214 function"},
{(const void*)w11424, "africaplaces.js:7 shade6"},
{(const void*)w11545, "africaplaces.js:237 backhouse"},
{(const void*)w11555, "africa.js:9 school"},
{(const void*)w11572, "africa.js:32 function"},
{(const void*)w11592, "africa.js:107 species"},
{(const void*)w11656, "asiabazaar.js:41 each2"},
{(const void*)w11701, "asia.js:20 beach2"},
{(const void*)w11788, "floridaview.js:152 raceboats"},
{(const void*)w11796, "floridaview.js:166 condos"},
{(const void*)w11972, "floridaplaces.js:158 function"},
{(const void*)f12010, "floridaplaces.js:197 edge5"},
{(const void*)w12031, "floridaplaces.js:211 dryport"},
{(const void*)w12044, "floridaplaces.js:226 function"},
{(const void*)w12097, "floridaplaces.js:282 function"},
{(const void*)w12129, "floridacity.js:42 terrace3"},
{(const void*)w12193, "florida.js:94 function"},
{(const void*)w12251, "moonstamp.js:5 mixc3"},
{(const void*)f12316, "moontown.js:25 r"},
{(const void*)w12419, "mooncity.js:16 b"},
{(const void*)w12442, "mooncity.js:127 paint"},
{(const void*)w12511, "moonlockview.js:73 quadOf"},
{(const void*)w12604, "dreamview.js:23 function"},
{(const void*)w12640, "dreamview.js:130 pts"},
{(const void*)w12661, "dreamview.js:188 rocks"},
{(const void*)w12828, "japantowns.js:12 bays"},
{(const void*)w12829, "japantowns.js:12 function"},
{(const void*)w12907, "japanplaces.js:73 garden"},
{(const void*)w13223, "rails.js:13 line"},
{(const void*)w13307, "sites.js:38 bulbs"},
{(const void*)f13606, "moon.js:101 E2"},
{(const void*)w13632, "moon.js:126 function"},
{(const void*)f13651, "moon.js:135 D9"},
{(const void*)w13860, "meet.js:1 steam"},
{(const void*)w13931, "skyline.js:10 function"},
{(const void*)w13987, "scene.js:97 piece"},
{(const void*)f13992, "scene.js:100 inTun"},
{(const void*)w14006, "scene.js:110 function"},
{(const void*)f14054, "scene.js:135 put6"},
{(const void*)w14354, "traffic.js:102 nose"},
{(const void*)w14371, "traffic.js:137 nose"},
{(const void*)w14407, "traffic.js:221 lid"},
{(const void*)w14425, "traffic.js:250 nose"},
{(const void*)w14450, "traffic.js:280 nose"},
{(const void*)w14525, "traffic.js:419 lid"},
{(const void*)w14649, "traffic.js:630 beacon2"},
{(const void*)w14681, "traffic.js:663 function"},
{(const void*)w14694, "traffic.js:673 function"},
{(const void*)w14695, "traffic.js:675 first"},
{(const void*)w14743, "eight.js:375 draw"},
{(const void*)w14836, "young.js:311 bonnet"},
{(const void*)w14930, "street.js:304 bonnet"},
{(const void*)w14956, "street.js:526 bonnet"},
{(const void*)w15011, "icons.js:402 front"},
{(const void*)f15019, "icons.js:496 X"},
{(const void*)w15056, "cars3.js:63 front"},
{(const void*)w15200, "hoods.js:44 draw"},
{(const void*)w15227, "hoods.js:83 draw"},
{(const void*)w15286, "out.js:29 function"},
{(const void*)w15314, "fleet.js:6 hex8"},
{(const void*)w15353, "mirror.js:17 at"},
{(const void*)w15368, "rows.js:4 widthOf"},
{(const void*)w15421, "moonview.js:47 function"},
{(const void*)w15459, "folk.js:26 function"},
{(const void*)w15574, "view.js:18 function"},
{(const void*)w15604, "view.js:71 function"},
{(const void*)w15616, "view.js:82 tone"},
{(const void*)w15624, "view.js:94 run"},
{(const void*)w15765, "icons.js:54 door"},
{(const void*)w15774, "cars3.js:38 door"},
{(const void*)w15794, "cab.js:7 function"},
{(const void*)w15929, "scene.js:161 script"},
{(const void*)w15955, "scene.js:280 wipe"},
{(const void*)w15971, "scene.js:347 riderFlies"},
{(const void*)w16143, "ride.js:54 free"},
{(const void*)w16174, "strip.js:38 overlook"},
{(const void*)w16359, "crowd.js:217 function"},
{(const void*)w16452, "surroundlife.js:40 function"},
{(const void*)w16561, "surroundlife.js:156 function"},
{(const void*)w16596, "surroundlife.js:193 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16738, "surround.js:131 function"},
{(const void*)w16780, "surround.js:165 function"},
{(const void*)w16918, "station.js:127 function"},
{(const void*)w16945, "station.js:160 chain"},
{(const void*)w16969, "station.js:216 breeze"},
{(const void*)w17014, "announcer.js:27 meet"},
{(const void*)w17077, "announcer.js:91 function"},
{(const void*)f17188, "stage.js:164 hand7"},
{(const void*)w17216, "venue.js:52 open"},
{(const void*)w17229, "venue.js:69 share"},
{(const void*)w17260, "venue.js:119 function"},
{(const void*)f17301, "venue.js:164 ink"}, {(const void*)w17301, "venue.js:164 ink"},
{(const void*)w17343, "roadaid.js:40 constructor"},
{(const void*)w17346, "roadaid.js:55 constructor"},
{(const void*)w17348, "roadaid.js:57 rest"},
{(const void*)w17449, "tour.js:198 function"},
{(const void*)w17500, "pad.js:26 constructor"},
{(const void*)w17577, "story.js:69 log"},
{(const void*)w17632, "story.js:168 tease"},
{(const void*)w17639, "story.js:184 tease"},
{(const void*)w17661, "story.js:229 lines"},
{(const void*)w17680, "story.js:259 act"},
{(const void*)w17806, "story.js:475 function"},
{(const void*)w17833, "story.js:516 function"},
{(const void*)w17877, "career.js:128 ollieDoes"},
{(const void*)w17879, "career.js:166 edgeOf3"},
{(const void*)w17895, "career.js:202 wearOf"},
{(const void*)w17897, "career.js:203 baseOf2"},
{(const void*)w18093, "career.js:503 ok"},
{(const void*)w18317, "career.js:1001 function"},
{(const void*)w18326, "career.js:1006 slip"},
{(const void*)w18409, "career.js:1048 function"},
{(const void*)w18433, "careerrun.js:7 f"},
{(const void*)w18450, "careerrun.js:38 function"},
{(const void*)f18482, "careerrun.js:105 off3"},
{(const void*)w18492, "shoprudy.js:1 HIGH"},
{(const void*)w18496, "shoprudy.js:1 plan"},
{(const void*)w18538, "shoprudy.js:72 function"},
{(const void*)w18788, "shopollie.js:181 function"},
{(const void*)w18796, "shopollie.js:183 function"},
{(const void*)w18872, "shopdrive.js:27 dim"},
{(const void*)w18878, "shopdrive.js:60 function"},
{(const void*)w19011, "shophome.js:135 at"},
{(const void*)w19019, "shophome.js:137 function"},
{(const void*)w19137, "shopshed.js:114 play"},
{(const void*)w19196, "shopacts.js:169 view"},
{(const void*)w19275, "shoplife.js:36 function"},
{(const void*)w19303, "shoplife.js:45 at"},
{(const void*)w19371, "shopsound.js:5 lim8"},
{(const void*)w19506, "shop.js:107 bonnet"},
{(const void*)w19521, "shop.js:116 function"},
{(const void*)w19530, "shopview.js:18 sound"},
{(const void*)w19674, "shopfilm.js:43 function"},
{(const void*)w19729, "firstplaces.js:86 lamps"},
{(const void*)w19739, "firstplaces.js:103 spots"},
{(const void*)w19867, "firstevening.js:169 function"},
{(const void*)w19933, "tin.js:69 constructor"},
{(const void*)w19937, "tin.js:75 bake"},
{(const void*)w20065, "weekcard.js:93 heardcard"},
{(const void*)w20075, "weekcard.js:98 live"},
{(const void*)w20111, "weekcard.js:123 live"},
{(const void*)w20153, "weekcard.js:147 function"},
{(const void*)w20201, "weekcard.js:182 function"},
{(const void*)w20208, "weekcard.js:186 function"},
{(const void*)w20318, "storyart.js:84 FLAT2"},
{(const void*)w20330, "storyart.js:90 live"},
{(const void*)w20414, "storyart.js:131 home"},
{(const void*)w20424, "storyart.js:133 over"},
{(const void*)w20462, "storyart.js:150 over"},
{(const void*)w20558, "storyart.js:198 what"},
{(const void*)w20606, "storyart.js:216 tick"},
{(const void*)w20637, "storyart.js:228 function"},
{(const void*)w20638, "storyart.js:228 function"},
{(const void*)w20644, "storyart.js:229 live"},
{(const void*)w20660, "storyart.js:247 say"},
{(const void*)w20672, "storyart.js:266 draw"},
{(const void*)w20727, "careerview.js:71 ctx"},
{(const void*)w20840, "careerview.js:201 function"},
{(const void*)w21013, "main.js:251 starts"},
{(const void*)w21015, "main.js:254 upDown"},
{(const void*)w21046, "main.js:278 keyDown"},
{(const void*)w21075, "main.js:296 bDown"},
{(const void*)w21203, "main.js:409 display"},
{(const void*)w21239, "main.js:438 function"},
{(const void*)w21315, "main.js:499 find"},
{(const void*)w21340, "main.js:501 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
