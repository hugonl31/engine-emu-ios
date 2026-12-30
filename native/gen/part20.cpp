#include "game.hpp"
// function 8523
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7098 = element(t148, 0.0); Value p_7099 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7099, Value(0.0), 1) && less(p_7099, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_231, k_7098); });
}
// function 19262
Value w329(const Call& c) { (void)c;     Value o_9683 = c[0]; 
return get(o_9683, NM(436), SITE(3051));
}
// next3 19020
Value f375(Value c2_9839, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (({ Value t5054 = add(get(c2_9839, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9839, NM(356), SITE(3188)), journeys9_9430, JOURNEYS_9424, seed2_9420), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9839, NM(356), SITE(3184)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5053, add(get(c2_9839, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9839, NM(356), SITE(3186)), Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0));
}
// chapter2 19411
Value f404(double id_9897, Box* chapters_9432, Box* build9_9456) { 
return f363(chapters_9432->v, Value(id_9897), build9_9456->v, 40.0);
}
// blind 19510
Value f419(Value s2_9963, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9964 = f405(s2_9963, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double k_9965 = std::floor(((num(s2_9963) - num(get(c2_9964, NM(98), SITE(3366)))) / 20.0)); Value m3_9966 = ({ const Value t5236 = c2_9964; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9967 = ({ const Value t5237 = m3_9966; ({ const Value t5238[] = {Value(k_9965)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9967; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9968 = ({ const Value t5240[] = {Value(((k_9965 * 20.0) + 10.0)), Value(0.0), get(c2_9964, NM(171), SITE(3371))}; call(G.clamp4_220, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9966; ({ const Value t5242[] = {Value(k_9965), (v_9967 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9964; ({ const Value t5244[] = {x_9968}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9964; ({ const Value t5246[] = {x_9968}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9967;
}
Value w419(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 20309
Value w481(const Call& c) { (void)c;     Value x_10350 = c[0]; 
return x_10350;
}
// box10 20479
Value f487(Value x02_10410, Value x12_10411, double y02_10412, double y12_10413, Value col_10414, double A3_10415, Value al_10399, Value c2_10396, Value T4_10401) { if (missing(A3_10415)) A3_10415 = 1.0; 
(void)({ const double t6157 = (num(al_10399) * A3_10415); set(c2_10396, NM(45), Value(t6157), SITE(4080)); t6157; });
(void)({ const Value t6159 = ({ const Value t6158[] = {col_10414}; call(T4_10401, undefined, t6158, uint32_t(1)); }); set(c2_10396, NM(25), t6159, SITE(4081)); t6159; });
(void)({ const Value t6160 = c2_10396; ({ const Value t6161[] = {x02_10410, Value(y02_10412), Value((num(x12_10411) - num(x02_10410))), Value((y12_10413 - y02_10412))}; invoke(t6160, NM(44), SITE(4082), t6161, uint32_t(4)); }); });
return undefined;
}
// go4 25266
Value f546(Value l_10931, double W8_10932, Value col_10933, Value c2_10808) { 
(void)({ const Value t7437 = c2_10808; invoke(t7437, NM(159), SITE(5044), nullptr, uint32_t(0)); });
(void)({ const Value t7438 = l_10931; ({ const Value t7439[] = {Value(function(w547, "", 2, {c2_10808}, 2))}; invoke(t7438, NM(21), SITE(5045), t7439, uint32_t(1)); }); });
(void)({ const Value t7440 = col_10933; set(c2_10808, NM(158), t7440, SITE(5046)); t7440; });
(void)({ const double t7441 = W8_10932; set(c2_10808, NM(162), Value(t7441), SITE(5047)); t7441; });
(void)({ const Value t7442 = c2_10808; invoke(t7442, NM(163), SITE(5048), nullptr, uint32_t(0)); });
return undefined;
}
// can 25614
Value w565(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value it_10986 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7784 = (num(x_10984) - 0.03); f555(Value(t7784), Value((num(y_10985) - 0.03)), 0.066, 0.13, it_10986, undefined, area5_10979); });
}
// tyre 25937
Value w648(const Call& c) { (void)c;   const Value disc_10980 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
(void)({ const Value t8179[] = {add(x_10984, Value(0.06)), Value((num(y_10985) - 0.1)), Value(0.31), ({ const Value t8180[] = {TX(436)}; call(tint4_10976, undefined, t8180, uint32_t(1)); })}; call(disc_10980, undefined, t8179, uint32_t(4)); });
(void)({ const Value t8181[] = {add(x_10984, Value(0.06)), Value((num(y_10985) - 0.1)), Value(0.16), ({ const Value t8182[] = {TX(81)}; call(tint4_10976, undefined, t8182, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8181, uint32_t(5)); });
return undefined;
}
// nk 27579
Value f702(Value q2_11431, Value eat_11470, Value fly3_11444, Value N1_11501, Value ends4_11503, Value H6_11434, Value c2_11425, Value a2_11459, Value b_11460, Value bx2_11457, Value ct_11466, Value st4_11467, double by3_11464) { Globals& G = *now_; 
double e_11564 = (truthy(({ const Value t10472 = get(q2_11431, NM(820), SITE(6758)); !truthy(t10472) ? t10472 : Value(less(eat_11470, Value(0.5), 0)); })) ? (1.0 - num(fly3_11444)) : 0.0); Value mxx_11565 = ({ const Value t10473[] = {element(N1_11501, 0.0), element(ends4_11503, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10473, uint32_t(3)); }); Value myy_11566 = ({ const Value t10474[] = {element(N1_11501, 1.0), element(ends4_11503, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10474, uint32_t(3)); }); Value p_11567 = (truthy(({ const Value t10481 = get(q2_11431, NM(820), SITE(6759)); !truthy(t10481) ? t10481 : Value(less(eat_11470, Value(0.5), 0)); })) ? listed({N1_11501, listed({({ Value t10475 = element(N1_11501, 0.0); add(t10475, Value(((((0.13 * e_11564) + (0.06 * num(fly3_11444))) * num(H6_11434)) * 0.9))); }), ({ const Value t10476[] = {element(N1_11501, 1.0), element(ends4_11503, 1.0), ({ const Value t10477[] = {Value((-0.12)), Value(0.22), Value(e_11564)}; call(G.mix3_221, undefined, t10477, uint32_t(3)); })}; call(G.mix3_221, undefined, t10476, uint32_t(3)); })}), listed({Value(({ double t10478 = (num(mxx_11565) - ((0.05 * num(H6_11434)) * e_11564)); (t10478 - ((0.02 * num(fly3_11444)) * num(H6_11434))); })), ({ const Value t10479[] = {element(N1_11501, 1.0), element(ends4_11503, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10479, uint32_t(3)); })}), ends4_11503}) : listed({N1_11501, listed({add(mxx_11565, Value(({ double t10480 = (0.035 * num(H6_11434)); (t10480 * (1.0 - num(fly3_11444))); }))), myy_11566}), ends4_11503}));
(void)({ Value t10489 = ({ Arr* t10482 = array(2); t10482->push(f696(Value((num(a2_11459) * 0.2)), Value(0.0), bx2_11457, ct_11466, st4_11467, by3_11464)); spread(t10482, p_11567); Value{t10482}; }); f652(c2_11425, t10489, ({ Arr* t10483 = array(4); t10483->push(Value((num(b_11460) * 0.8))); t10483->push(({ const Value t10484[] = {Value((num(get(q2_11431, NM(115), SITE(6760))) * 1.7)), Value((num(b_11460) * 0.5))}; call(G.max3_869, undefined, t10484, uint32_t(2)); })); spread(t10483, ({ const Value t10487 = ({ const Value t10485 = p_11567; ({ const Value t10486[] = {Value(2.0)}; invoke(t10485, NM(211), SITE(6761), t10486, uint32_t(1)); }); }); ({ const Value t10488[] = {Value(function(w703, "", 0, {q2_11431}, 2))}; invoke(t10487, NM(16), SITE(6762), t10488, uint32_t(1)); }); })); t10483->push(Value((num(get(q2_11431, NM(115), SITE(6763))) * 0.95))); Value{t10483}; })); });
return undefined;
}
// empty 29886
Value f782(double light4_12237, Value heap5_12198, Value c2_12156, Value G16_12169, Value css12_12157, Value I2_12172, Value T4_12150, Value n3_12162) { if (missing(light4_12237)) light4_12237 = 1.0; 
return ({ const Value t12579 = heap5_12198; ({ const Value t12580[] = {Value(function(w783, "", 2, {c2_12156, G16_12169, Value(light4_12237), css12_12157, I2_12172, T4_12150, n3_12162}, 2))}; invoke(t12579, NM(21), SITE(8044), t12580, uint32_t(1)); }); });
}
// slab2 30136
Value f803(Value xa_12367, Value xb_12368, Value za_12369, Value zb_12370, Value q2_12371, Value al_12372, Value X02_12336, Value X12_12337, Value c2_12329, Value PX_12334, Value PY_12335, Value world_12330, Value css12_12331) { if (missing(al_12372)) al_12372 = Value(1.0); 
if ((less(xb_12368, X02_12336, 0) || less(xa_12367, X12_12337, 1))) {
return undefined;
}
(void)({ const Value t12723 = c2_12329; invoke(t12723, NM(159), SITE(8147), nullptr, uint32_t(0)); });
(void)({ const Value t12724 = c2_12329; ({ const Value t12725[] = {({ const Value t12726[] = {xa_12367, za_12369}; call(PX_12334, undefined, t12726, uint32_t(2)); }), ({ const Value t12727[] = {({ const Value t12728 = world_12330; ({ const Value t12729[] = {xa_12367}; invoke(t12728, NM(40), SITE(8148), t12729, uint32_t(1)); }); }), za_12369}; call(PY_12335, undefined, t12727, uint32_t(2)); })}; invoke(t12724, NM(166), SITE(8149), t12725, uint32_t(2)); }); });
(void)({ const Value t12730 = c2_12329; ({ const Value t12731[] = {({ const Value t12732[] = {xb_12368, za_12369}; call(PX_12334, undefined, t12732, uint32_t(2)); }), ({ const Value t12733[] = {({ const Value t12734 = world_12330; ({ const Value t12735[] = {xb_12368}; invoke(t12734, NM(40), SITE(8150), t12735, uint32_t(1)); }); }), za_12369}; call(PY_12335, undefined, t12733, uint32_t(2)); })}; invoke(t12730, NM(165), SITE(8151), t12731, uint32_t(2)); }); });
(void)({ const Value t12736 = c2_12329; ({ const Value t12737[] = {({ const Value t12738[] = {xb_12368, zb_12370}; call(PX_12334, undefined, t12738, uint32_t(2)); }), ({ const Value t12739[] = {({ const Value t12740 = world_12330; ({ const Value t12741[] = {xb_12368}; invoke(t12740, NM(40), SITE(8152), t12741, uint32_t(1)); }); }), zb_12370}; call(PY_12335, undefined, t12739, uint32_t(2)); })}; invoke(t12736, NM(165), SITE(8153), t12737, uint32_t(2)); }); });
(void)({ const Value t12742 = c2_12329; ({ const Value t12743[] = {({ const Value t12744[] = {xa_12367, zb_12370}; call(PX_12334, undefined, t12744, uint32_t(2)); }), ({ const Value t12745[] = {({ const Value t12746 = world_12330; ({ const Value t12747[] = {xa_12367}; invoke(t12746, NM(40), SITE(8154), t12747, uint32_t(1)); }); }), zb_12370}; call(PY_12335, undefined, t12745, uint32_t(2)); })}; invoke(t12742, NM(165), SITE(8155), t12743, uint32_t(2)); }); });
(void)({ const Value t12748 = c2_12329; invoke(t12748, NM(164), SITE(8156), nullptr, uint32_t(0)); });
(void)({ const Value t12750 = ({ const Value t12749[] = {q2_12371, al_12372}; call(css12_12331, undefined, t12749, uint32_t(2)); }); set(c2_12329, NM(25), t12750, SITE(8157)); t12750; });
(void)({ const Value t12751 = c2_12329; invoke(t12751, NM(161), SITE(8158), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12336 = c.fn->held_()[0]; const Value X12_12337 = c.fn->held_()[1]; const Value c2_12329 = c.fn->held_()[2]; const Value PX_12334 = c.fn->held_()[3]; const Value PY_12335 = c.fn->held_()[4]; const Value world_12330 = c.fn->held_()[5]; const Value css12_12331 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331)); }
// function 30891
Value w846(const Call& c) { (void)c;   const Value c2_12565 = c.fn->held_()[0];   
return ({ const Value t13232 = c2_12565; invoke(t13232, NM(161), SITE(8510), nullptr, uint32_t(0)); });
}
// function 31831
Value w973(const Call& c) { (void)c;     Value b_13011 = c[0]; 
return Value(({ const double t14848 = (-1.0); set(b_13011, NM(114), Value(t14848), SITE(9437)); t14848; }));
}
// function 33483
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13503 = c.fn->held_()[0]; const Value f3_13497 = c.fn->held_()[1]; const Value S37_13494 = c.fn->held_()[2];  
(void)({ const Value t18480 = TX(1149); set(b_13503, NM(944), t18480, SITE(11921)); t18480; });
(void)(co_await Each{({ const Value t18481 = b_13503; ({ const Value t18482[] = {({ Value t18485 = get(f3_13497, NM(7), SITE(11922)); add(t18485, ({ const Value t18483 = S37_13494; ({ const Value t18484[] = {Value((-1.8)), Value(1.4)}; invoke(t18483, NM(115), SITE(11923), t18484, uint32_t(2)); }); })); }), get(b_13503, NM(108), SITE(11924)), made(SHAPE(181), {Value(1.8)})}; invoke(t18481, NM(916), SITE(11925), t18482, uint32_t(3)); }); })});
(void)({ const Value t18486 = TX(1150); set(b_13503, NM(944), t18486, SITE(11926)); t18486; });
(void)({ const double t18487 = 1.0; set(b_13503, NM(758), Value(t18487), SITE(11927)); t18487; });
(void)(co_await Each{({ const Value t18488 = S37_13494; ({ const Value t18489[] = {({ const Value t18490 = S37_13494; ({ const Value t18491[] = {Value(2.0), Value(5.0)}; invoke(t18490, NM(115), SITE(11928), t18491, uint32_t(2)); }); })}; invoke(t18488, NM(854), SITE(11929), t18489, uint32_t(1)); }); })});
(void)({ const double t18492 = 0.0; set(b_13503, NM(758), Value(t18492), SITE(11930)); t18492; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33648
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13531 = c[0]; 
Value L3_13532 = get(get(S37_13531, NM(937), SITE(12139)), NM(78), SITE(12140)); Value b_13533 = ({ const Value t18766 = S37_13531; ({ const Value t18767[] = {(equal(L3_13532, TX(34)) ? TX(1155) : (equal(L3_13532, TX(53)) ? TX(1156) : TX(451))), null, made(SHAPE(243), {Value((num(element(get(S37_13531, NM(322), SITE(12141)), 0.0)) - 3.0)), get(S37_13531, NM(108), SITE(12142)), Value(3.0), ({ const Value t18768 = S37_13531; ({ const Value t18769[] = {TX(1157), TX(1158), TX(980)}; invoke(t18768, NM(917), SITE(12143), t18769, uint32_t(3)); }); })})}; invoke(t18766, NM(919), SITE(12144), t18767, uint32_t(3)); }); }); Value l_13534 = ({ const Value t18770[] = {S37_13531, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18770, uint32_t(4)); });
(void)({ const Value t18771 = S37_13531; ({ const Value t18772[] = {TX(451), Value((-6.0)), b_13533}; invoke(t18771, NM(900), SITE(12145), t18772, uint32_t(3)); }); });
(void)({ const Value t18773 = S37_13531; ({ const Value t18774[] = {({ const Value t18775 = S37_13531; ({ Arr* t18776 = array(1); spread(t18776, ({ const Value t18777 = l_13534; ({ const Value t18778[] = {Value(function(w1215, "", 2, {S37_13531}, 2))}; invoke(t18777, NM(16), SITE(12146), t18778, uint32_t(1)); }); })); const Value t18776r = invoke(t18775, NM(270), SITE(12147), t18776->a, uint32_t(t18776->n)); keep(t18776); t18776r; }); })}; invoke(t18773, NM(317), SITE(12148), t18774, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18779 = b_13533; ({ const Value t18780[] = {get(S37_13531, NM(7), SITE(12149)), get(S37_13531, NM(108), SITE(12150)), made(SHAPE(181), {Value(3.0)})}; invoke(t18779, NM(916), SITE(12151), t18780, uint32_t(3)); }); })});
(void)({ const Value t18781 = S37_13531; ({ const Value t18782[] = {TX(986), Value((-8.0)), element(l_13534, 0.0)}; invoke(t18781, NM(900), SITE(12152), t18782, uint32_t(3)); }); });
(void)({ const Value t18783 = S37_13531; ({ const Value t18784[] = {({ const Value t18785 = S37_13531; ({ Arr* t18786 = array(1); spread(t18786, ({ const Value t18787 = l_13534; ({ const Value t18788[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18787, NM(16), SITE(12153), t18788, uint32_t(1)); }); })); const Value t18786r = invoke(t18785, NM(270), SITE(12154), t18786->a, uint32_t(t18786->n)); keep(t18786); t18786r; }); })}; invoke(t18783, NM(317), SITE(12155), t18784, uint32_t(1)); }); });
(void)({ const double t18789 = 1.0; set(b_13533, NM(758), Value(t18789), SITE(12156)); t18789; });
(void)(co_await Each{({ const Value t18790 = S37_13531; ({ const Value t18791[] = {Value(4.0)}; invoke(t18790, NM(854), SITE(12157), t18791, uint32_t(1)); }); })});
(void)({ const double t18792 = 0.0; set(b_13533, NM(758), Value(t18792), SITE(12158)); t18792; });
Value m3_13535 = ({ const Value t18793 = S37_13531; ({ const Value t18794[] = {(equal(L3_13532, TX(34)) ? TX(759) : TX(39)), TX(12)}; invoke(t18793, NM(918), SITE(12159), t18794, uint32_t(2)); }); });
(void)({ const Value t18795 = (equal(L3_13532, TX(34)) ? TX(680) : TX(934)); set(m3_13535, NM(57), t18795, SITE(12160)); t18795; });
(void)(co_await Each{({ const Value t18796 = m3_13535; ({ const Value t18797[] = {Value((num(get(S37_13531, NM(7), SITE(12161))) - 3.0)), get(S37_13531, NM(108), SITE(12162)), made(SHAPE(191), {Value(true)})}; invoke(t18796, NM(916), SITE(12163), t18797, uint32_t(3)); }); })});
(void)({ const Value t18798 = S37_13531; ({ const Value t18799[] = {TX(737), Value((-10.0)), m3_13535}; invoke(t18798, NM(900), SITE(12164), t18799, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18800 = m3_13535; ({ const Value t18801[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18800, NM(920), SITE(12165), t18801, uint32_t(3)); }); })});
{ double i_13539 = 0.0;
for (; (i_13539 < 2.0); (i_13539 = (i_13539 + 1.0))) {
{
(void)(co_await Each{({ const Value t18803 = b_13533; ({ const Value t18804[] = {add(get(S37_13531, NM(7), SITE(12166)), Value(3.6)), get(S37_13531, NM(108), SITE(12167)), made(SHAPE(181), {Value(2.6)})}; invoke(t18803, NM(916), SITE(12168), t18804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18805 = m3_13535; ({ const Value t18806[] = {Value((num(get(b_13533, NM(7), SITE(12169))) - 1.7)), get(S37_13531, NM(108), SITE(12170)), made(SHAPE(191), {Value(true)})}; invoke(t18805, NM(916), SITE(12171), t18806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18807 = b_13533; ({ const Value t18808[] = {Value((num(get(S37_13531, NM(7), SITE(12172))) - 1.0)), get(S37_13531, NM(108), SITE(12173)), made(SHAPE(181), {Value(2.0)})}; invoke(t18807, NM(916), SITE(12174), t18808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18809 = m3_13535; ({ const Value t18810[] = {TX(926), Value(1.4)}; invoke(t18809, NM(920), SITE(12175), t18810, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18811 = m3_13535; ({ const Value t18812[] = {TX(935), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18811, NM(920), SITE(12176), t18812, uint32_t(3)); }); })});
(void)({ const Value t18813 = ({ 0.0; undefined; }); set(m3_13535, NM(57), t18813, SITE(12177)); t18813; });
(void)({ const Value t18814 = m3_13535; set(b_13533, NM(955), t18814, SITE(12178)); t18814; });
(void)({ const bool t18815 = true; set(b_13533, NM(924), Value(t18815), SITE(12179)); t18815; });
(void)({ const double t18816 = 1.9; set(b_13533, NM(936), Value(t18816), SITE(12180)); t18816; });
(void)({ const double t18817 = 1.0; set(b_13533, NM(956), Value(t18817), SITE(12181)); t18817; });
(void)(co_await Each{({ const Value t18818 = m3_13535; ({ const Value t18819[] = {TX(682), Value(2.4)}; invoke(t18818, NM(920), SITE(12182), t18819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18820 = m3_13535; ({ const Value t18821[] = {Value((-1.0)), made(SHAPE(181), {Value(1.0)})}; invoke(t18820, NM(922), SITE(12183), t18821, uint32_t(2)); }); })});
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34606
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13857 = c[0]; 
Value a2_13858 = ({ const Value t20687 = S37_13857; ({ const Value t20688[] = {({ const Value t20689 = S37_13857; ({ const Value t20690[] = {TX(886), TX(672)}; invoke(t20689, NM(917), SITE(13364), t20690, uint32_t(2)); }); }), TX(12)}; invoke(t20687, NM(918), SITE(13365), t20688, uint32_t(2)); }); }); Value b_13859 = ({ const Value t20691 = S37_13857; ({ const Value t20692[] = {({ const Value t20693 = S37_13857; ({ const Value t20694[] = {TX(39), TX(671), TX(718)}; invoke(t20693, NM(917), SITE(13366), t20694, uint32_t(3)); }); }), TX(9)}; invoke(t20691, NM(918), SITE(13367), t20692, uint32_t(2)); }); }); Value p_13860 = ({ const Value t20695 = S37_13857; ({ const Value t20696[] = {({ const Value t20697 = S37_13857; ({ const Value t20698[] = {G.DOGS_1120}; invoke(t20697, NM(917), SITE(13368), t20698, uint32_t(1)); }); }), a2_13858}; invoke(t20695, NM(919), SITE(13369), t20696, uint32_t(2)); }); }); Value q2_13861 = ({ const Value t20699 = S37_13857; ({ const Value t20700[] = {({ const Value t20701 = S37_13857; ({ const Value t20702[] = {G.DOGS_1120}; invoke(t20701, NM(917), SITE(13370), t20702, uint32_t(1)); }); }), b_13859}; invoke(t20699, NM(919), SITE(13371), t20700, uint32_t(2)); }); });
(void)({ const Value t20704 = ({ const Value t20703 = ({ 0.0; undefined; }); set(b_13859, NM(57), t20703, SITE(13372)); t20703; }); set(a2_13858, NM(57), t20704, SITE(13373)); t20704; });
(void)(co_await Each{({ const Value t20705 = S37_13857; ({ const Value t20706[] = {({ const Value t20707 = a2_13858; ({ const Value t20708[] = {Value((num(get(S37_13857, NM(7), SITE(13374))) - 1.2)), get(S37_13857, NM(108), SITE(13375)), G.slow2_1119}; invoke(t20707, NM(916), SITE(13376), t20708, uint32_t(3)); }); }), ({ const Value t20709 = b_13859; ({ const Value t20710[] = {add(get(S37_13857, NM(7), SITE(13377)), Value(1.2)), get(S37_13857, NM(108), SITE(13378)), G.slow2_1119}; invoke(t20709, NM(916), SITE(13379), t20710, uint32_t(3)); }); })}; invoke(t20705, NM(270), SITE(13380), t20706, uint32_t(2)); }); })});
(void)({ const bool t20712 = ({ const bool t20711 = true; set(q2_13861, NM(921), Value(t20711), SITE(13381)); t20711; }); set(p_13860, NM(921), Value(t20712), SITE(13382)); t20712; });
(void)(co_await Each{({ const Value t20713 = S37_13857; ({ const Value t20714[] = {({ const Value t20715 = p_13860; ({ const Value t20716[] = {Value((num(get(S37_13857, NM(7), SITE(13383))) - 0.45)), Value((num(get(S37_13857, NM(108), SITE(13384))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20715, NM(916), SITE(13385), t20716, uint32_t(3)); }); }), ({ const Value t20717 = q2_13861; ({ const Value t20718[] = {add(get(S37_13857, NM(7), SITE(13386)), Value(0.45)), Value((num(get(S37_13857, NM(108), SITE(13387))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20717, NM(916), SITE(13388), t20718, uint32_t(3)); }); })}; invoke(t20713, NM(270), SITE(13389), t20714, uint32_t(2)); }); })});
(void)({ const double t20719 = 1.0; set(p_13860, NM(114), Value(t20719), SITE(13390)); t20719; });
(void)({ const double t20720 = (-1.0); set(q2_13861, NM(114), Value(t20720), SITE(13391)); t20720; });
(void)({ const double t20722 = ({ const double t20721 = 9.0; set(q2_13861, NM(751), Value(t20721), SITE(13392)); t20721; }); set(p_13860, NM(751), Value(t20722), SITE(13393)); t20722; });
(void)(co_await Each{({ const Value t20723[] = {S37_13857, a2_13858, b_13859, ({ const Value t20724 = S37_13857; ({ const Value t20725[] = {Value(9.0), Value(18.0)}; invoke(t20724, NM(115), SITE(13394), t20725, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t20723, uint32_t(4)); })});
(void)({ const bool t20727 = ({ const bool t20726 = false; set(q2_13861, NM(921), Value(t20726), SITE(13395)); t20726; }); set(p_13860, NM(921), Value(t20727), SITE(13396)); t20727; });
(void)({ const double t20729 = ({ const double t20728 = 5.0; set(q2_13861, NM(751), Value(t20728), SITE(13397)); t20728; }); set(p_13860, NM(751), Value(t20729), SITE(13398)); t20729; });
(void)(co_await Each{({ const Value t20730 = S37_13857; ({ const Value t20731[] = {({ const Value t20732 = a2_13858; ({ const Value t20733[] = {Value(1.0), G.slow2_1119}; invoke(t20732, NM(922), SITE(13399), t20733, uint32_t(2)); }); }), ({ const Value t20734 = b_13859; ({ const Value t20735[] = {Value((-1.0)), G.slow2_1119}; invoke(t20734, NM(922), SITE(13400), t20735, uint32_t(2)); }); })}; invoke(t20730, NM(270), SITE(13401), t20731, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36410
Value w1399(const Call& c) { (void)c;   const Value S37_14107 = c.fn->held_()[0];  Value a2_14114 = c[0]; 
return ({ const Value t22380 = a2_14114; ({ const Value t22381[] = {({ const Value t22382 = S37_14107; ({ const Value t22383[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22382, NM(917), SITE(14450), t22383, uint32_t(4)); }); }), Value(2.6)}; invoke(t22380, NM(920), SITE(14451), t22381, uint32_t(2)); }); });
}
// function 36447
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14136 = c.fn->held_()[0]; Box* t_14137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14135 = c.fn->held_()[2];  
while (!truthy(get(r_14136, NM(470), SITE(14530)))) {
{
(void)(t_14137->v = ({ Value t22506 = t_14137->v; add(t22506, (co_await Rest{undefined})); }));
(void)({ const Value t22508 = ({ Value t22507 = get(S37_14135, NM(7), SITE(14531)); add(t22507, Value((0.05 * std::sin((num(t_14137->v) * 7.0))))); }); set(r_14136, NM(7), t22508, SITE(14532)); t22508; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41706
Value w1559(const Call& c) { (void)c;   const double x02_15064 = num(c.fn->held_()[0]); const double x12_15065 = num(c.fn->held_()[1]); const double y02_15066 = num(c.fn->held_()[2]); const double y12_15067 = num(c.fn->held_()[3]);  const Value t25022 = listOf(c[0]); Value x_15085 = element(t25022, 0.0); Value y_15086 = element(t25022, 1.0); 
return Value((((less(x_15085, Value((x02_15064 - 7.0)), 1) && less(x_15085, Value((x12_15065 + 7.0)), 0)) && less(y_15086, Value((y02_15066 - 5.0)), 1)) && less(y_15086, Value((y12_15067 + 5.0)), 0)));
}
// opened 44356
Value f1590(Value st4_15343) { Globals& G = *now_; 
const Value t25480 = listOf(({ const Value t25478 = ({ const Value t25476 = st4_15343; ({ const Value t25477[] = {TX(1397)}; invoke(t25476, NM(20), SITE(16706), t25477, uint32_t(1)); }); }); ({ const Value t25479[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t25478, NM(16), SITE(16707), t25479, uint32_t(1)); }); })); Value holes2_15344 = element(t25480, 0.0); Value more7_15345 = tail(t25480, 1); const Value t25485 = listOf(({ const Value t25483 = ({ const Value t25481 = holes2_15344; ({ const Value t25482[] = {TX(1387)}; invoke(t25481, NM(20), SITE(16708), t25482, uint32_t(1)); }); }); ({ const Value t25484[] = {Value(function(w1592, "", 1, {}, 2))}; invoke(t25483, NM(16), SITE(16709), t25484, uint32_t(1)); }); })); Value head6_15346 = element(t25485, 0.0); Value L3_15347 = tail(t25485, 1); const Value t25490 = listOf(({ const Value t25488 = ({ const Value t25486 = head6_15346; ({ const Value t25487[] = {regex(TX(1388), "")}; invoke(t25486, NM(20), SITE(16710), t25487, uint32_t(1)); }); }); ({ const Value t25489[] = {global(NM(1041), SITE(16711))}; invoke(t25488, NM(16), SITE(16712), t25489, uint32_t(1)); }); })); Value n3_15348 = element(t25490, 0.0); Value t25491 = element(t25490, 1.0); if (t25491.undef()) t25491 = Value(0.0); Value turn5_15349 = t25491; Value p_15350 = construct(global(NM(369), SITE(16713)), nullptr, uint32_t(0)); Value q2_15351 = construct(global(NM(369), SITE(16714)), nullptr, uint32_t(0)); Value plate5_15352 = construct(global(NM(369), SITE(16715)), nullptr, uint32_t(0)); Value star3_15353 = Value(object());
for (Walk t25492(more7_15345); t25492.next();) { Value t_15356 = t25492.now();
{
const Value t25495 = listOf(({ const Value t25493 = t_15356; ({ const Value t25494[] = {regex(TX(1388), "")}; invoke(t25493, NM(20), SITE(16716), t25494, uint32_t(1)); }); })); Value k_15357 = element(t25495, 0.0); Value v_15358 = tail(t25495, 1);
(void)({ const Value t25500 = (equal(k_15357, TX(95)) ? ({ const Value t25496 = v_15358; ({ const Value t25497[] = {TX(197)}; invoke(t25496, NM(17), SITE(16717), t25497, uint32_t(1)); }); }) : ({ const Value t25498 = v_15358; ({ const Value t25499[] = {Value(function(w1593, "", 1, {}, 2))}; invoke(t25498, NM(16), SITE(16718), t25499, uint32_t(1)); }); })); put(star3_15353, k_15357, t25500); t25500; });
}
}
(void)({ const Value t25501 = plate5_15352; ({ const Value t25502[] = {Value(1.0), Value(0.0)}; invoke(t25501, NM(166), SITE(16719), t25502, uint32_t(2)); }); });
(void)({ const Value t25503 = plate5_15352; ({ const Value t25504[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25503, NM(175), SITE(16720), t25504, uint32_t(5)); }); });
(void)({ const Value t25505 = plate5_15352; invoke(t25505, NM(164), SITE(16721), nullptr, uint32_t(0)); });
{ double i_15360 = 0.0;
for (; less(Value(i_15360), n3_15348, 0); (i_15360 = (i_15360 + 1.0))) {
{
double t_15361 = ({ double t25508 = (({ double t25507 = (-i_15360); (t25507 * G.TAU22_1284); }) / num(n3_15348)); (t25508 + ((num(turn5_15349) * G.TAU22_1284) / 360.0)); }); double c2_15362 = (std::cos(t_15361) / 100.0); double d_15363 = (std::sin(t_15361) / 100.0);
for (Walk t25509(listed({p_15350, plate5_15352})); t25509.next();) { Value o_15367 = t25509.now();
for (Walk t25510(L3_15347); t25510.next();) { Value l_15368 = t25510.now();
(void)({ Value t25511 = made(SHAPE(301), {Value(function(w1595, "moveTo", 2, {o_15367, Value(c2_15362), Value(d_15363)}, 2)), Value(function(w1596, "lineTo", 2, {o_15367, Value(c2_15362), Value(d_15363)}, 2)), Value(function(w1597, "bezierCurveTo", 6, {o_15367, Value(c2_15362), Value(d_15363)}, 2)), Value(function(w1598, "closePath", 0, {o_15367}, 2)), Value(function(w1599, "arc", 6, {o_15367, Value(t_15361), Value(c2_15362), Value(d_15363)}, 2))}); f1570(t25511, l_15368, Value(array()), undefined); });
}
}
(void)({ const Value t25512 = q2_15351; ({ Arr* t25513 = array(1); spread(t25513, f1594(Value(0.0), Value(15.0), c2_15362, d_15363)); const Value t25513r = invoke(t25512, NM(166), SITE(16722), t25513->a, uint32_t(t25513->n)); keep(t25513); t25513r; }); });
(void)({ const Value t25514 = q2_15351; ({ Arr* t25515 = array(1); spread(t25515, f1594(Value(0.0), Value(95.0), c2_15362, d_15363)); const Value t25515r = invoke(t25514, NM(165), SITE(16723), t25515->a, uint32_t(t25515->n)); keep(t25515); t25515r; }); });
}
} }
if (truthy(get(star3_15353, NM(1063), SITE(16724)))) {
{
Value P14_15385 = ({ const Value t25518 = ({ const Value t25516 = get(star3_15353, NM(1063), SITE(16725)); ({ const Value t25517[] = {regex(TX(1398), "g")}; invoke(t25516, NM(1043), SITE(16726), t25517, uint32_t(1)); }); }); ({ const Value t25519[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25518, NM(16), SITE(16727), t25519, uint32_t(1)); }); }); Value M7_15386 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25520 = construct(global(NM(369), SITE(16728)), nullptr, uint32_t(0)); set(star3_15353, NM(557), t25520, SITE(16729)); t25520; });
(void)({ const Value t25521 = construct(global(NM(369), SITE(16730)), nullptr, uint32_t(0)); set(star3_15353, NM(1064), t25521, SITE(16731)); t25521; });
{ double i_15388 = 0.0;
for (; less(Value(i_15388), n3_15348, 0); (i_15388 = (i_15388 + 1.0))) {
for (Walk t25523(listed({Value((-1.0)), Value(1.0)})); t25523.next();) { Value g_15389 = t25523.now();
{
double t_15390 = ({ double t25525 = (({ double t25524 = (-i_15388); (t25524 * G.TAU22_1284); }) / num(n3_15348)); (t25525 + ((num(turn5_15349) * G.TAU22_1284) / 360.0)); }); double c2_15391 = (std::cos(t_15390) / 100.0); double d_15392 = (std::sin(t_15390) / 100.0); Value f3_15393 = Value(function(w1601, "f3", 1, {g_15389, Value(c2_15391), Value(d_15392)}, 2));
(void)({ const Value t25526 = P14_15385; ({ const Value t25527[] = {Value(function(w1602, "", 2, {star3_15353, f3_15393}, 2))}; invoke(t25526, NM(21), SITE(16732), t25527, uint32_t(1)); }); });
(void)({ const Value t25528 = get(star3_15353, NM(557), SITE(16733)); invoke(t25528, NM(164), SITE(16734), nullptr, uint32_t(0)); });
(void)({ const Value t25530 = star3_15353; Value t25529 = get(t25530, NM(1065), SITE(16735)); if (!truthy(t25529)) { t25529 = construct(global(NM(369), SITE(16737)), nullptr, uint32_t(0)); set(t25530, NM(1065), t25529, SITE(16736)); } t25529; });
(void)({ const Value t25531 = get(star3_15353, NM(1065), SITE(16738)); ({ Arr* t25532 = array(1); spread(t25532, ({ const Value t25533[] = {element(P14_15385, 1.0)}; call(f3_15393, undefined, t25533, uint32_t(1)); })); const Value t25532r = invoke(t25531, NM(166), SITE(16739), t25532->a, uint32_t(t25532->n)); keep(t25532); t25532r; }); });
(void)({ const Value t25534 = get(star3_15353, NM(1065), SITE(16740)); ({ Arr* t25535 = array(1); spread(t25535, ({ const Value t25536[] = {element(P14_15385, 2.0)}; call(f3_15393, undefined, t25536, uint32_t(1)); })); const Value t25535r = invoke(t25534, NM(165), SITE(16741), t25535->a, uint32_t(t25535->n)); keep(t25535); t25535r; }); });
(void)({ const Value t25537 = get(star3_15353, NM(1065), SITE(16742)); ({ Arr* t25538 = array(1); spread(t25538, ({ const Value t25539[] = {element(P14_15385, 3.0)}; call(f3_15393, undefined, t25539, uint32_t(1)); })); const Value t25538r = invoke(t25537, NM(165), SITE(16743), t25538->a, uint32_t(t25538->n)); keep(t25538); t25538r; }); });
(void)({ const Value t25540 = get(star3_15353, NM(1065), SITE(16744)); ({ Arr* t25541 = array(1); spread(t25541, ({ const Value t25542[] = {element(P14_15385, 0.0)}; call(f3_15393, undefined, t25542, uint32_t(1)); })); const Value t25541r = invoke(t25540, NM(165), SITE(16745), t25541->a, uint32_t(t25541->n)); keep(t25541); t25541r; }); });
(void)({ const Value t25543 = get(star3_15353, NM(1064), SITE(16746)); ({ Arr* t25544 = array(1); spread(t25544, ({ const Value t25545[] = {element(M7_15386, 0.0)}; call(f3_15393, undefined, t25545, uint32_t(1)); })); const Value t25544r = invoke(t25543, NM(166), SITE(16747), t25544->a, uint32_t(t25544->n)); keep(t25544); t25544r; }); });
{ double k_15398 = 1.0;
for (; ({ double t25547 = k_15398; (t25547 < (num(lengthOf(M7_15386, SITE(16748))) - 1.0)); }); (k_15398 = (k_15398 + 1.0))) {
(void)({ const Value t25548 = get(star3_15353, NM(1064), SITE(16749)); ({ Arr* t25549 = array(2); spread(t25549, ({ const Value t25550[] = {element(M7_15386, k_15398)}; call(f3_15393, undefined, t25550, uint32_t(1)); })); spread(t25549, ({ const Value t25551[] = {listed({Value((num(({ Value t25552 = element(element(M7_15386, k_15398), 0.0); add(t25552, element(element(M7_15386, (k_15398 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25553 = element(element(M7_15386, k_15398), 1.0); add(t25553, element(element(M7_15386, (k_15398 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_15393, undefined, t25551, uint32_t(1)); })); const Value t25549r = invoke(t25548, NM(212), SITE(16750), t25549->a, uint32_t(t25549->n)); keep(t25549); t25549r; }); });
} }
}
}
} }
}
}
return ({ const Value t25554 = global(NM(50), SITE(16751)); ({ const Value t25555[] = {listed({p_15350, q2_15351, Value(1.0), plate5_15352}), made(SHAPE(302), {star3_15353})}; invoke(t25554, NM(427), SITE(16752), t25555, uint32_t(2)); }); });
}
// function 44634
Value w1618(const Call& c) { (void)c;     Value e_15514 = c[0]; 
return element(e_15514, 1.0);
}
// coatOf2 44862
Value f1648(Value q2_15661, Value whole3_15662, Value P14_15573, Value d_15563, Value ctx_15556, Value base10_15584, Value tone3_15574, Value p_15564, Value lv_15569, Value o_15561, double px3_15566, Value a2_15562, Value i_15557, Value lit6_15591, Value topL_15587, Value footL_15588, Value lum2_15577, Value rgb10_15594, Value sun_15578) { Globals& G = *now_; 
if (truthy(({ const Value t26254 = whole3_15662; !truthy(t26254) ? t26254 : ({ const Value t26253 = get(P14_15573, NM(1039), SITE(17311)); truthy(t26253) ? t26253 : get(P14_15573, NM(13), SITE(17312)); }); }))) {
{
double l_15671 = (num(element(get(d_15563, NM(503), SITE(17313)), 0.0)) - 4.0); double w_15672 = ((num(element(get(d_15563, NM(503), SITE(17314)), 1.0)) - l_15671) + 4.0); Value h4_15673 = add(({ const Value t26255 = get(d_15563, NM(999), SITE(17315)); truthy(t26255) ? t26255 : get(d_15563, NM(428), SITE(17316)); }), Value(4.0));
(void)({ const Value t26256 = ctx_15556; invoke(t26256, NM(31), SITE(17317), nullptr, uint32_t(0)); });
(void)({ const Value t26257 = ctx_15556; ({ const Value t26258[] = {q2_15661}; invoke(t26257, NM(290), SITE(17318), t26258, uint32_t(1)); }); });
(void)({ const Value t26259 = base10_15584; set(ctx_15556, NM(45), t26259, SITE(17319)); t26259; });
if (truthy(get(P14_15573, NM(1039), SITE(17320)))) {
{
(void)({ const Value t26260 = ctx_15556; invoke(t26260, NM(31), SITE(17321), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15556; ({ const Value t26262[] = {Value(l_15671), h4_15673}; invoke(t26261, NM(180), SITE(17322), t26262, uint32_t(2)); }); });
(void)({ const Value t26263 = ctx_15556; ({ const Value t26264[] = {Value(1.0), Value((-1.0))}; invoke(t26263, NM(155), SITE(17323), t26264, uint32_t(2)); }); });
(void)({ const Value t26265 = ctx_15556; ({ const Value t26266[] = {f1550(P14_15573, w_15672, h4_15673), Value(0.0), Value(0.0), Value(w_15672), h4_15673}; invoke(t26265, NM(46), SITE(17324), t26266, uint32_t(5)); }); });
(void)({ const Value t26267 = ctx_15556; invoke(t26267, NM(38), SITE(17325), nullptr, uint32_t(0)); });
double f4_15674 = (num(({ const Value t26268[] = {({ const Value t26269[] = {TX(544)}; call(tone3_15574, undefined, t26269, uint32_t(1)); })}; call(G.lumOf_1328, undefined, t26268, uint32_t(1)); })) / 0.502);
if ((f4_15674 < 0.99)) {
{
(void)({ const Value t26270 = glue({TX(1493), Value((1.0 - f4_15674)), TX(21)}); set(ctx_15556, NM(25), t26270, SITE(17326)); t26270; });
(void)({ const Value t26271 = ctx_15556; ({ const Value t26272[] = {Value(l_15671), Value(0.0), Value(w_15672), h4_15673}; invoke(t26271, NM(44), SITE(17327), t26272, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26274 = ({ const Value t26273[] = {get(P14_15573, NM(13), SITE(17328))}; call(tone3_15574, undefined, t26273, uint32_t(1)); }); set(ctx_15556, NM(25), t26274, SITE(17329)); t26274; });
Value Y2_15675 = ({ const Value t26275 = get(d_15563, NM(1030), SITE(17330)); truthy(t26275) ? t26275 : Value((num(get(d_15563, NM(428), SITE(17331))) * 0.56)); });
(void)({ const Value t26276 = ctx_15556; invoke(t26276, NM(159), SITE(17332), nullptr, uint32_t(0)); });
if (truthy(get(p_15564, NM(20), SITE(17333)))) {
(void)({ const Value t26277 = ctx_15556; ({ const Value t26278[] = {get(p_15564, NM(20), SITE(17334))}; invoke(t26277, NM(161), SITE(17335), t26278, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15573, NM(1086), SITE(17336)))) {
{
(void)({ const Value t26279 = ctx_15556; ({ const Value t26280[] = {Value(l_15671), Value((num(Y2_15675) * 0.2))}; invoke(t26279, NM(166), SITE(17337), t26280, uint32_t(2)); }); });
(void)({ const Value t26281 = ctx_15556; ({ const Value t26282[] = {Value((l_15671 + (w_15672 * 0.42))), Value((num(Y2_15675) * 0.2))}; invoke(t26281, NM(165), SITE(17338), t26282, uint32_t(2)); }); });
(void)({ const Value t26283 = ctx_15556; ({ const Value t26284[] = {Value((l_15671 + (w_15672 * 0.62))), h4_15673}; invoke(t26283, NM(165), SITE(17339), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15556; ({ const Value t26286[] = {Value(l_15671), h4_15673}; invoke(t26285, NM(165), SITE(17340), t26286, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26287 = ctx_15556; ({ const Value t26288[] = {Value(l_15671), Y2_15675, Value(w_15672), h4_15673}; invoke(t26287, NM(214), SITE(17341), t26288, uint32_t(4)); }); });
for (Walk t26289(({ const Value t26291 = get(d_15563, NM(565), SITE(17342)); truthy(t26291) ? t26291 : Value(array()); })); t26289.next();) { const Value t26290 = listOf(t26289.now()); Value a3_15676 = element(t26290, 0.0); Value b2_15677 = element(t26290, 1.0); Value y2_15678 = element(t26290, 2.0);
(void)({ const Value t26292 = ctx_15556; ({ const Value t26293[] = {a3_15676, y2_15678, Value((num(b2_15677) - num(a3_15676))), Value((num(Y2_15675) - num(y2_15678)))}; invoke(t26292, NM(214), SITE(17343), t26293, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26294 = ctx_15556; invoke(t26294, NM(161), SITE(17344), nullptr, uint32_t(0)); });
(void)({ Value t26296; t26296 = ({ const Value t26297 = get(P14_15573, NM(436), SITE(17345)); if (t26297.none()) goto L26295; ({ const Value t26298[] = {Value(function(w1649, "", 2, {p_15564, tone3_15574, ctx_15556}, 2))}; invoke(t26297, NM(21), SITE(17346), t26298, uint32_t(1)); }); }); L26295: t26296; });
}
}
(void)({ const Value t26299 = ctx_15556; invoke(t26299, NM(38), SITE(17347), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26301 = ({ const Value t26300 = whole3_15662; !truthy(t26300) ? t26300 : get(P14_15573, NM(1107), SITE(17348)); }); !truthy(t26301) ? t26301 : get(p_15564, NM(1107), SITE(17349)); }))) {
{
(void)({ const Value t26302 = ctx_15556; invoke(t26302, NM(31), SITE(17350), nullptr, uint32_t(0)); });
(void)({ const Value t26303 = ctx_15556; ({ const Value t26304[] = {q2_15661}; invoke(t26303, NM(290), SITE(17351), t26304, uint32_t(1)); }); });
(void)({ const Value t26305 = base10_15584; set(ctx_15556, NM(45), t26305, SITE(17352)); t26305; });
(void)({ const Value t26307 = ({ const Value t26306[] = {get(P14_15573, NM(1107), SITE(17353))}; call(tone3_15574, undefined, t26306, uint32_t(1)); }); set(ctx_15556, NM(25), t26307, SITE(17354)); t26307; });
(void)({ const Value t26308 = ctx_15556; ({ const Value t26309[] = {get(p_15564, NM(1107), SITE(17355))}; invoke(t26308, NM(161), SITE(17356), t26309, uint32_t(1)); }); });
(void)({ const Value t26310 = ctx_15556; invoke(t26310, NM(38), SITE(17357), nullptr, uint32_t(0)); });
}
}
Value m3_15663 = (truthy(({ const Value t26324 = ({ const bool t26323 = (!truthy(whole3_15662) || !truthy(lv_15569)); t26323 ? Value(t26323) : get(o_15561, NM(107), SITE(17375)); }); truthy(t26324) ? t26324 : Value((px3_15566 <= 56.0)); })) ? null : (truthy(({ const Value t26322 = get(o_15561, NM(1032), SITE(17373)); !truthy(t26322) ? t26322 : get(d_15563, NM(271), SITE(17374)); })) ? ({ double t26312 = Jmin(3.0, (1500.0 / num(get(d_15563, NM(58), SITE(17358))))); Value t26313 = ({ const Value t26311 = get(d_15563, NM(1108), SITE(17359)); truthy(t26311) ? t26311 : Value(((less(get(d_15563, NM(58), SITE(17360)), Value(800.0), 1) && !truthy(get(d_15563, NM(766), SITE(17361)))) ? 3.0 : 1.0)); }); f1548(q2_15661, d_15563, t26312, t26313, (truthy(get(d_15563, NM(766), SITE(17363))) ? 0.8 : (truthy(get(d_15563, NM(1108), SITE(17362))) ? 0.72 : 1.0))); }) : ({ const Value t26321 = ({ const Value t26314 = get(o_15561, NM(1032), SITE(17364)); truthy(t26314) ? t26314 : Value((!truthy(get(d_15563, NM(271), SITE(17365))) && !truthy(get(a2_15562, NM(371), SITE(17366))))); }); !truthy(t26321) ? t26321 : ({ Value t26318 = ({ const Value t26315[] = {i_15557}; call(G.lowOf_1322, undefined, t26315, uint32_t(1)); }); double t26319 = (truthy(get(o_15561, NM(1032), SITE(17369))) ? 3.0 : (((px3_15566 * num(({ const Value t26316 = get(global(NM(1109), SITE(17367)), NM(1110), SITE(17368)); truthy(t26316) ? t26316 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26320 = ({ const Value t26317 = get(o_15561, NM(1032), SITE(17370)); truthy(t26317) ? t26317 : get(o_15561, NM(1111), SITE(17371)); }); f1536(i_15557, d_15563, p_15564, t26318, t26319, t26320, get(o_15561, NM(1032), SITE(17372))); }); }))); double f3_15664 = (truthy(m3_15663) ? (Jmin(1.0, ((px3_15566 - 56.0) / 16.0)) * num(get(m3_15663, NM(101), SITE(17376)))) : 0.0);
if ((f3_15664 < 1.0)) {
(void)f1646(q2_15661, (1.0 - f3_15664), ctx_15556, topL_15587, footL_15588, P14_15573, o_15561, rgb10_15594, lum2_15577, base10_15584);
}
if ((f3_15664 > 0.0)) {
(void)f1647(m3_15663, f3_15664, ctx_15556, base10_15584, o_15561, P14_15573, sun_15578, lum2_15577);
}
if (truthy(({ const Value t26325 = whole3_15662; !truthy(t26325) ? t26325 : element(lit6_15591, 1.0); }))) {
{
const Value t26326 = listOf(element(lit6_15591, 1.0)); Value lx2_15681 = element(t26326, 0.0); Value ly2_15682 = element(t26326, 1.0); Value a__15683 = element(t26326, 2.0); Value c2_15684 = element(t26326, 4.0); Value X02_15685 = element(get(d_15563, NM(503), SITE(17377)), 0.0); Value X12_15686 = element(get(d_15563, NM(503), SITE(17378)), 1.0); double x__15687 = (num(add(X02_15685, X12_15686)) / 2.0); double y__15688 = (num(add(topL_15587, footL_15588)) / 2.0); double h__15689 = ({ double t26327 = ((std::fabs(num(lx2_15681)) * (num(X12_15686) - num(X02_15685))) / 2.0); (t26327 + ((std::fabs(num(ly2_15682)) * (num(topL_15587) - num(footL_15588))) / 2.0)); }); Value g2_15690 = ({ const Value t26328 = ctx_15556; ({ const Value t26329[] = {Value((x__15687 + (num(lx2_15681) * h__15689))), Value((y__15688 + (num(ly2_15682) * h__15689))), Value((x__15687 - (num(lx2_15681) * h__15689))), Value((y__15688 - (num(ly2_15682) * h__15689)))}; invoke(t26328, NM(265), SITE(17379), t26329, uint32_t(4)); }); }); Value n3_15691 = ({ const Value t26332 = ({ const Value t26330 = c2_15684; ({ const Value t26331[] = {regex(TX(1444), "gi")}; invoke(t26330, NM(1043), SITE(17380), t26331, uint32_t(1)); }); }); ({ const Value t26333[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26332, NM(16), SITE(17381), t26333, uint32_t(1)); }); });
for (Walk t26334(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26334.next();) { const Value t26335 = listOf(t26334.now()); Value t_15693 = element(t26335, 0.0); Value v2_15694 = element(t26335, 1.0);
(void)({ const Value t26336 = g2_15690; ({ const Value t26337[] = {t_15693, glue({TX(85), n3_15691, TX(1), Value(({ double t26338 = (num(v2_15694) * num(a__15683)); (t26338 * (0.35 + (0.65 * num(lum2_15577)))); })), TX(21)})}; invoke(t26336, NM(43), SITE(17382), t26337, uint32_t(2)); }); });
}
(void)({ const Value t26339 = base10_15584; set(ctx_15556, NM(45), t26339, SITE(17383)); t26339; });
(void)({ const Value t26340 = g2_15690; set(ctx_15556, NM(25), t26340, SITE(17384)); t26340; });
(void)({ const Value t26341 = ctx_15556; ({ const Value t26342[] = {q2_15661}; invoke(t26341, NM(161), SITE(17385), t26342, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15662) || !truthy(lv_15569)) || (f3_15664 >= 1.0))) {
return undefined;
}
(void)({ const Value t26343 = ctx_15556; invoke(t26343, NM(31), SITE(17386), nullptr, uint32_t(0)); });
(void)({ const Value t26344 = ctx_15556; ({ const Value t26345[] = {q2_15661}; invoke(t26344, NM(290), SITE(17387), t26345, uint32_t(1)); }); });
double N8_15665 = (equal(lv_15569, Value(2.0)) ? 12.0 : 3.0); Value g_15666 = ({ const Value t26346 = ctx_15556; ({ const Value t26347[] = {Value(0.0), topL_15587, Value(0.0), Value((truthy(get(d_15563, NM(271), SITE(17389))) ? (num(topL_15587) - ((num(topL_15587) - num(footL_15588)) * 0.5)) : (num(get(d_15563, NM(428), SITE(17388))) * 0.54)))}; invoke(t26346, NM(265), SITE(17390), t26347, uint32_t(4)); }); }); double v_15667 = (({ double t26349 = ({ double t26348 = (truthy(get(P14_15573, NM(1105), SITE(17392))) ? 0.16 : (truthy(get(o_15561, NM(1032), SITE(17391))) ? 0.46 : 0.26)); (t26348 * (less(lum2_15577, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26349 * (truthy(get(d_15563, NM(271), SITE(17393))) ? 0.5 : 1.0)); }) / N8_15665);
(void)({ const Value t26350 = g_15666; ({ const Value t26351[] = {Value(0.0), glue({TX(85), rgb10_15594, TX(1), Value(v_15667), TX(21)})}; invoke(t26350, NM(43), SITE(17394), t26351, uint32_t(2)); }); });
(void)({ const Value t26352 = g_15666; ({ const Value t26353[] = {Value(0.6), glue({TX(85), rgb10_15594, TX(1), Value((v_15667 * 0.7)), TX(21)})}; invoke(t26352, NM(43), SITE(17395), t26353, uint32_t(2)); }); });
(void)({ const Value t26354 = g_15666; ({ const Value t26355[] = {Value(1.0), TX(1494)}; invoke(t26354, NM(43), SITE(17396), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15666; set(ctx_15556, NM(158), t26356, SITE(17397)); t26356; });
(void)({ const double t26357 = (num(base10_15584) * (1.0 - f3_15664)); set(ctx_15556, NM(45), Value(t26357), SITE(17398)); t26357; });
{ double e_15695 = 1.0;
for (; (e_15695 <= N8_15665); (e_15695 = (e_15695 + 1.0))) {
{
(void)({ const double t26360 = (({ double t26359 = (truthy(get(d_15563, NM(271), SITE(17399))) ? 7.0 : 18.0); (t26359 * e_15695); }) / N8_15665); set(ctx_15556, NM(162), Value(t26360), SITE(17400)); t26360; });
(void)({ const Value t26361 = ctx_15556; ({ const Value t26362[] = {q2_15661}; invoke(t26361, NM(163), SITE(17401), t26362, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15563, NM(271), SITE(17402)))) {
{
(void)({ const Value t26363 = ctx_15556; invoke(t26363, NM(38), SITE(17403), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15668 = ({ const Value t26364[] = {i_15557}; call(G.lowOf_1322, undefined, t26364, uint32_t(1)); }); double M7_15669 = (equal(lv_15569, Value(2.0)) ? 8.0 : 3.0); Value b_15670 = ({ const Value t26365 = ctx_15556; ({ const Value t26366[] = {Value(0.0), add(Y_15668, Value(((num(get(d_15563, NM(428), SITE(17404))) - num(Y_15668)) * 0.5))), Value(0.0), Y_15668}; invoke(t26365, NM(265), SITE(17405), t26366, uint32_t(4)); }); });
(void)({ const Value t26367 = b_15670; ({ const Value t26368[] = {Value(0.0), TX(1495)}; invoke(t26367, NM(43), SITE(17406), t26368, uint32_t(2)); }); });
(void)({ const Value t26369 = b_15670; ({ const Value t26370[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15669)), TX(21)})}; invoke(t26369, NM(43), SITE(17407), t26370, uint32_t(2)); }); });
(void)({ const Value t26371 = b_15670; ({ const Value t26372[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15669)), TX(21)})}; invoke(t26371, NM(43), SITE(17408), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15670; set(ctx_15556, NM(158), t26373, SITE(17409)); t26373; });
{ double e_15696 = 1.0;
for (; (e_15696 <= M7_15669); (e_15696 = (e_15696 + 1.0))) {
{
(void)({ const double t26375 = ((15.0 * e_15696) / M7_15669); set(ctx_15556, NM(162), Value(t26375), SITE(17410)); t26375; });
(void)({ const Value t26376 = ctx_15556; ({ const Value t26377[] = {q2_15661}; invoke(t26376, NM(163), SITE(17411), t26377, uint32_t(1)); }); });
}
} }
(void)({ const Value t26378 = ctx_15556; invoke(t26378, NM(38), SITE(17412), nullptr, uint32_t(0)); });
return undefined;
}
// ring6 45503
Value f1674(Value a3_15847, Value b_15848, Value ctx_15556) { Globals& G = *now_; 
(void)({ const Value t27081 = ctx_15556; invoke(t27081, NM(159), SITE(17945), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15556; ({ const Value t27083[] = {Value(0.0), Value(0.0), a3_15847, Value(0.0), Value(G.TAU22_1284)}; invoke(t27082, NM(175), SITE(17946), t27083, uint32_t(5)); }); });
(void)({ const Value t27084 = ctx_15556; ({ const Value t27085[] = {b_15848, Value(0.0)}; invoke(t27084, NM(166), SITE(17947), t27085, uint32_t(2)); }); });
(void)({ const Value t27086 = ctx_15556; ({ const Value t27087[] = {Value(0.0), Value(0.0), b_15848, Value(0.0), Value(G.TAU22_1284)}; invoke(t27086, NM(175), SITE(17948), t27087, uint32_t(5)); }); });
return undefined;
}
// function 45516
Value w1678(const Call& c) { (void)c;   const Value A3_15854 = c.fn->held_()[0]; const Value B12_15855 = c.fn->held_()[1]; const Value base10_15584 = c.fn->held_()[2]; const Value ctx_15556 = c.fn->held_()[3]; const Value line8_15843 = c.fn->held_()[4]; const Value tone3_15574 = c.fn->held_()[5]; const double u_15582 = num(c.fn->held_()[6]);   
(void)f1674(A3_15854, B12_15855, ctx_15556);
(void)({ const Value t27124 = base10_15584; set(ctx_15556, NM(45), t27124, SITE(17970)); t27124; });
(void)({ const Value t27125 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15854, ctx_15556, tone3_15574); set(ctx_15556, NM(25), t27125, SITE(17971)); t27125; });
(void)({ const Value t27126 = ctx_15556; ({ const Value t27127[] = {TX(207)}; invoke(t27126, NM(161), SITE(17972), t27127, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15582, ctx_15556, base10_15584);
(void)({ const Value t27128 = line8_15843; set(ctx_15556, NM(158), t27128, SITE(17973)); t27128; });
(void)({ const Value t27129 = ctx_15556; invoke(t27129, NM(163), SITE(17974), nullptr, uint32_t(0)); });
return undefined;
}
// function 45877
Value w1689(const Call& c) { (void)c;   const Value ctx_15556 = c.fn->held_()[0];  Value e_15925 = c[0]; Value n3_15926 = c[1]; 
return ({ const Value t27479 = ctx_15556; const Value t27480 = element(t27479, (truthy(n3_15926) ? TX(102) : TX(103))); ({ Arr* t27481 = array(1); spread(t27481, e_15925); const Value t27481r = call(t27480, t27479, t27481->a, uint32_t(t27481->n)); keep(t27481); t27481r; }); });
}
// function 46747
Value w1702(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16020 = c.fn->held_()[1]; const Value o_16003 = c.fn->held_()[2]; const Value flat10_16007 = c.fn->held_()[3]; const Value ox_16018 = c.fn->held_()[4]; const Value oy_16019 = c.fn->held_()[5]; const Value knit_16017 = c.fn->held_()[6]; const Value melt_16014 = c.fn->held_()[7]; const Value foot8_16006 = c.fn->held_()[8]; const Value fine_16010 = c.fn->held_()[9]; const Value rough_16008 = c.fn->held_()[10]; const Value wisp_16011 = c.fn->held_()[11]; const Value fray_16015 = c.fn->held_()[12]; const Value soft9_16009 = c.fn->held_()[13]; const Value bump3_16016 = c.fn->held_()[14]; const Value dark5_16012 = c.fn->held_()[15]; const Value high4_16013 = c.fn->held_()[16];  Value x_16022 = c[0]; Value y_16023 = c[1]; 
if (!equal(y_16023, row7_16021->v)) {
{
(void)(row7_16021->v = y_16023);
(void)({ const double t27565 = 0.0; set(near13_16020, NM(54), Value(t27565), SITE(18263)); t27565; });
for (Walk t27566(o_16003); t27566.next();) { Value q3_16036 = t27566.now();
if (({ double t27567 = std::fabs((num(y_16023) - num(element(q3_16036, 1.0)))); (t27567 < ((num(element(q3_16036, 2.0)) / num(flat10_16007)) * 1.5)); })) {
(void)({ const Value t27568 = near13_16020; ({ const Value t27569[] = {q3_16036}; invoke(t27568, NM(2), SITE(18264), t27569, uint32_t(1)); }); });
}
}
}
}
Value s1_16024 = ({ const Value t27570[] = {add(Value((num(x_16022) * 0.55)), ox_16018), add(Value((num(y_16023) * 0.55)), oy_16019)}; call(G.fb_1376, undefined, t27570, uint32_t(2)); }); Value s2_16025 = ({ const Value t27571[] = {add(Value((num(x_16022) * 1.7)), oy_16019), add(Value((num(y_16023) * 1.7)), ox_16018)}; call(G.fb_1376, undefined, t27571, uint32_t(2)); }); Value xx_16026 = ({ Value t27572 = add(x_16022, Value((0.06 * num(s1_16024)))); add(t27572, Value((0.025 * num(s2_16025)))); }); Value yy_16027 = ({ Value t27573 = add(y_16023, Value((0.045 * num(s1_16024)))); add(t27573, Value((0.015 * num(s2_16025)))); });
Value q2_16028 = Value((-3.0)); Value z_16029 = Value((less(knit_16017, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27574(near13_16020); t27574.next();) { const Value t27575 = listOf(t27574.now()); Value cx_16037 = element(t27575, 0.0); Value cy_16038 = element(t27575, 1.0); Value r_16039 = element(t27575, 2.0); Value f3_16040 = element(t27575, 3.0);
{
double dx_16041 = ((num(xx_16026) - num(cx_16037)) / num(r_16039)); double dy_16042 = (((num(yy_16027) - num(cy_16038)) * num(flat10_16007)) / num(r_16039)); double d_16043 = ((1.0 - (dx_16041 * dx_16041)) - (dy_16042 * dy_16042));
if ((d_16043 < (-1.6))) {
continue;
}
(void)(q2_16028 = ({ const Value t27576[] = {q2_16028, Value(d_16043), melt_16014}; call(G.join_1383, undefined, t27576, uint32_t(3)); }));
if (less(knit_16017, Value(0.06), 1)) {
(void)(z_16029 = ({ const Value t27577[] = {z_16029, Value(({ double t27578 = (0.7 * num(f3_16040)); (t27578 + (num(r_16039) * ((1.05 * d_16043) - 0.55))); })), knit_16017}; call(G.join_1383, undefined, t27577, uint32_t(3)); }));
} else {
if ((d_16043 > 0.0)) {
(void)(z_16029 = ({ const Value t27579[] = {z_16029, add(f3_16040, Value((num(r_16039) * std::sqrt(d_16043)))), knit_16017}; call(G.join_1383, undefined, t27579, uint32_t(3)); }));
}
}
}
}
if (less(q2_16028, Value((-0.95)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
return undefined;
}
}
Value up6_16030 = ({ const Value t27580[] = {Value(((num(y_16023) - num(foot8_16006)) / 0.14))}; call(G.clamp4_220, undefined, t27580, uint32_t(1)); }); Value g_16031 = ({ const Value t27581[] = {add(Value(((num(x_16022) * num(fine_16010)) * 0.42)), ox_16018), add(Value(((num(y_16023) * num(fine_16010)) * 0.42)), oy_16019)}; call(G.wo_1377, undefined, t27581, uint32_t(2)); }); Value g2_16032 = ({ const Value t27582[] = {add(Value((num(x_16022) * num(fine_16010))), oy_16019), add(Value((num(y_16023) * num(fine_16010))), ox_16018)}; call(G.wo_1377, undefined, t27582, uint32_t(2)); }); Value s3_16033 = ({ const Value t27583[] = {add(Value((num(x_16022) * 4.1)), ox_16018), add(Value((num(y_16023) * 4.1)), oy_16019)}; call(G.fb_1376, undefined, t27583, uint32_t(2)); });
(void)(q2_16028 = ({ Value t27588 = q2_16028; add(t27588, Value(({ double t27587 = ({ double t27586 = ({ double t27585 = (num(rough_16008) * ({ double t27584 = ((num(g_16031) - 0.52) * 0.95); (t27584 + ((num(g2_16032) - 0.5) * 0.5)); })); (t27585 * (0.35 + (0.65 * num(up6_16030)))); }); (t27586 + (num(wisp_16011) * num(s2_16025))); }); (t27587 + (num(fray_16015) * num(s3_16033))); }))); }));
Value base10_16034 = ({ Value t27589 = add(foot8_16006, Value((0.016 * num(s1_16024)))); add(t27589, Value((0.014 * num(s2_16025)))); }); Value body3_16035 = ({ const Value t27590[] = {q2_16028, Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t27590, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27594 = ({ const Value t27591[] = {q2_16028, Value((-0.08)), add(soft9_16009, Value((0.2 * (1.0 - num(up6_16030)))))}; call(G.ease_223, undefined, t27591, uint32_t(3)); }); (num(t27594) * num(({ const Value t27592[] = {y_16023, Value((num(base10_16034) - 0.03)), ({ Value t27593 = add(base10_16034, Value(0.045)); add(t27593, Value((0.03 * num(wisp_16011)))); })}; call(G.ease_223, undefined, t27592, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t27597 = z_16029; add(t27597, Value(({ double t27596 = ((({ double t27595 = (0.07 * num(g_16031)); (t27595 + (0.026 * num(g2_16032))); }) * num(bump3_16016)) * num(rough_16008)); (t27596 * (0.4 + (0.6 * num(body3_16035)))); }))); }));
(void)(G.O_1380 = Value(({ double t27601 = ({ double t27600 = ({ double t27599 = (num(dark5_16012) * (1.0 - num(({ const Value t27598[] = {y_16023, foot8_16006, add(foot8_16006, Value((0.42 * num(high4_16013))))}; call(G.ease_223, undefined, t27598, uint32_t(3)); })))); (t27599 * (0.55 + (0.45 * num(body3_16035)))); }); (t27600 + ((0.2 * (1.0 - num(g_16031))) * num(body3_16035))); }); (t27601 + (0.05 * num(s2_16025))); })));
return undefined;
}
// mass 46889
Value f1705(Value l_16138, Value r_16139, Value x_16140, Value foot8_16141, Value tall2_16142, double wa_16143, Value full_16144, Value lean5_16145, Value z_16146) { if (missing(full_16144)) full_16144 = Value(1.4); if (missing(lean5_16145)) lean5_16145 = Value(0.0); if (missing(z_16146)) z_16146 = Value(0.0); 
double y_16147 = 0.0;
{ double g_16148 = 0.0;
for (; (g_16148 < 30.0); (g_16148 = (g_16148 + 1.0))) {
{
double u_16149 = (y_16147 / num(tall2_16142)); double hw_16150 = ((wa_16143 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16149, num(full_16144)))), 0.62)) * num(({ const Value t27727[] = {Value(0.86), Value(1.12)}; call(r_16139, undefined, t27727, uint32_t(2)); })));
if (((u_16149 > 0.93) || (hw_16150 < 0.012))) {
break;
}
double R02_16151 = ({ double t27730 = (num(tall2_16142) * 0.36); Jmin(Jmin((hw_16150 * 0.72), t27730), ({ double t27729 = (num(tall2_16142) * 0.1); Jmax(t27729, (hw_16150 * num(({ const Value t27728[] = {Value(0.36), Value(0.52)}; call(r_16139, undefined, t27728, uint32_t(2)); })))); })); }); double n3_16152 = Jmax(1.0, Jround((((hw_16150 - (R02_16151 * 0.6)) * 2.0) / (R02_16151 * 1.15))));
(void)({ const Value t27731 = l_16138; ({ const Value t27732[] = {listed({add(x_16140, Value((num(lean5_16145) * y_16147))), add(add(foot8_16141, Value(y_16147)), Value((R02_16151 * 0.3))), Value((num(z_16146) - (hw_16150 * 0.5))), Value(Jmin((hw_16150 * 0.86), ((num(tall2_16142) - y_16147) * 0.62)))})}; invoke(t27731, NM(2), SITE(18286), t27732, uint32_t(1)); }); });
{ double k_16153 = 0.0;
for (; (k_16153 < n3_16152); (k_16153 = (k_16153 + 1.0))) {
{
Value q2_16154 = ((n3_16152 > 1.0) ? Value((((num(({ double t27735 = k_16153; add(Value(t27735), ({ const Value t27734[] = {Value((-0.3)), Value(0.3)}; call(r_16139, undefined, t27734, uint32_t(2)); })); })) / (n3_16152 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27736[] = {Value((-0.15)), Value(0.15)}; call(r_16139, undefined, t27736, uint32_t(2)); })); double R3_16155 = (R02_16151 * num(({ const Value t27737[] = {Value(0.72), Value(1.25)}; call(r_16139, undefined, t27737, uint32_t(2)); })));
(void)({ const Value t27738 = l_16138; ({ const Value t27739[] = {listed({({ Value t27740 = add(x_16140, Value((num(lean5_16145) * y_16147))); add(t27740, Value((num(q2_16154) * (hw_16150 - (R3_16155 * 0.7))))); }), ({ Value t27742 = add(foot8_16141, Value(y_16147)); add(t27742, Value((R3_16155 * num(({ const Value t27741[] = {Value(0.1), Value(0.55)}; call(r_16139, undefined, t27741, uint32_t(2)); }))))); }), Value((num(add(z_16146, Value(((0.5 * hw_16150) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16154) * num(q2_16154))))))))) - (R3_16155 * 0.4))), Value(R3_16155)})}; invoke(t27738, NM(2), SITE(18287), t27739, uint32_t(1)); }); });
}
} }
(void)(y_16147 = ({ double t27744 = y_16147; (t27744 + (R02_16151 * num(({ const Value t27743[] = {Value(0.62), Value(0.92)}; call(r_16139, undefined, t27743, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// pace 49129
Value f1758(Value world_16958, Value kind3_16959, Value t_16960) { Globals& G = *now_; 
if (!equal(kind3_16959, Value(4.0))) {
return ({ const Value t29115 = element(G.RATES_1466, kind3_16959); !t29115.none() ? t29115 : Value(1.0); });
}
double day17_16961 = std::floor((num(t_16960) / 24.0)); double h4_16962 = (num(t_16960) - (day17_16961 * 24.0)); Value m3_16963 = ({ const Value t29116 = G.SUNS_1467; ({ const Value t29117[] = {world_16958}; invoke(t29116, NM(176), SITE(19054), t29117, uint32_t(1)); }); }); const Value t29123 = listOf((equal(({ Value t29121; t29121 = ({ const Value t29122 = m3_16963; if (t29122.none()) goto L29120; get(t29122, NM(263), SITE(19056)); }); L29120: t29121; }), Value(day17_16961)) ? get(m3_16963, NM(183), SITE(19055)) : ({ const Value t29118 = Value(function(w1759, "", 1, {world_16958, Value(day17_16961)}, 2)); ({ const Value t29119[] = {f1753(world_16958, day17_16961, 2.0)}; call(t29118, undefined, t29119, uint32_t(1)); }); }))); Value a2_16964 = element(t29123, 0.0); Value b_16965 = element(t29123, 1.0);
if ((equal(a2_16964, null) || equal(b_16965, null))) {
return Value(72.0);
}
Value night11_16966 = add(Value((24.0 - num(b_16965))), a2_16964);
return Value(((less(Value(h4_16962), b_16965, 1) || less(Value(h4_16962), a2_16964, 0)) ? (num(night11_16966) * 6.0) : 30.0));
}
// function 50162
Value w1765(const Call& c) { (void)c;     Value a2_16992 = c[0]; Value b_16993 = c[1]; 
return (({ Value t29173 = element(b_16993, 0.0); less(t29173, element(a2_16992, 0.0), 1); }) ? b_16993 : a2_16992);
}
// die2 53615
Value f1935(double k_18149, Value seed2_18039, Value t_18038) { Globals& G = *now_; 
return ({ const Value t31586[] = {seed2_18039, Value((2100.0 + k_18149)), Value((((num(t_18038) / 24.0) * 2.0) + 0.5))}; call(G.noise_225, undefined, t31586, uint32_t(3)); });
}
// put6 53868
Value f1948(Value o_18273, Value M7_18274, double grey_18120, Value land_18144, Value dusty2_18122, Value share__18129) { Globals& G = *now_; 
double g_18275 = (num(({ Value t31662 = ({ Value t31661 = element(o_18273, 0.0); add(t31661, element(o_18273, 1.0)); }); add(t31662, element(o_18273, 2.0)); })) / 3.0); double r_18276 = ({ Value t31664 = ({ const Value t31663[] = {element(o_18273, 0.0), Value(g_18275), Value(grey_18120)}; call(G.mix3_221, undefined, t31663, uint32_t(3)); }); (num(t31664) * num(element(M7_18274, 0.0))); }); double e_18277 = ({ Value t31666 = ({ const Value t31665[] = {element(o_18273, 1.0), Value(g_18275), Value(grey_18120)}; call(G.mix3_221, undefined, t31665, uint32_t(3)); }); (num(t31666) * num(element(M7_18274, 1.0))); }); double b_18278 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18273, 2.0), Value(g_18275), Value(grey_18120)}; call(G.mix3_221, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18274, 2.0))); });
return listed({({ const Value t31669[] = {element(land_18144, 0.0), (truthy(dusty2_18122) ? ({ const Value t31670[] = {Value(r_18276), Value((g_18275 * 0.8)), Value((num(dusty2_18122) * 0.5))}; call(G.mix3_221, undefined, t31670, uint32_t(3)); }) : Value(r_18276)), share__18129}; call(G.mix3_221, undefined, t31669, uint32_t(3)); }), ({ const Value t31671[] = {element(land_18144, 1.0), (truthy(dusty2_18122) ? ({ const Value t31672[] = {Value(e_18277), Value((g_18275 * 0.62)), Value((num(dusty2_18122) * 0.5))}; call(G.mix3_221, undefined, t31672, uint32_t(3)); }) : Value(e_18277)), share__18129}; call(G.mix3_221, undefined, t31671, uint32_t(3)); }), ({ const Value t31673[] = {element(land_18144, 2.0), (truthy(dusty2_18122) ? ({ const Value t31674[] = {Value(b_18278), Value((g_18275 * 0.4)), Value((num(dusty2_18122) * 0.5))}; call(G.mix3_221, undefined, t31674, uint32_t(3)); }) : Value(b_18278)), share__18129}; call(G.mix3_221, undefined, t31673, uint32_t(3)); })});
}
// lightning 54901
Value f1972(Value world_18556, Value land_18557, Value time_18558, Value here3_18559) { 
double often_18560 = (({ Value t32071 = get(here3_18559, NM(1162), SITE(20632)); !equal(t32071, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18559, NM(1162), SITE(20628)))) : ((less(get(here3_18559, NM(103), SITE(20630)), Value(0.75), 0) || less(get(here3_18559, NM(104), SITE(20631)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18559, NM(103), SITE(20629))) - 0.55))));
if ((often_18560 <= 0.0)) {
return null;
}
double n3_18561 = std::floor((num(time_18558) / 11.0));
if (less(f1973(1300.0, world_18556, n3_18561), Value(often_18560), 1)) {
return null;
}
double u_18563 = ({ double t32072 = (num(time_18558) - (n3_18561 * 11.0)); (t32072 - (9.0 * num(f1973(1301.0, world_18556, n3_18561)))); });
if (((u_18563 < 0.0) || (u_18563 > 0.55))) {
return null;
}
double dist_18564 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18556, n3_18561)), 1.4)));
if (!equal(get(land_18557, NM(1336), SITE(20633)), Value(n3_18561))) {
{
(void)({ const double t32073 = n3_18561; set(land_18557, NM(1336), Value(t32073), SITE(20634)); t32073; });
(void)({ const Value t32076 = ({ const Value t32075 = land_18557; Value t32074 = get(t32075, NM(1334), SITE(20635)); if (!truthy(t32074)) { t32074 = Value(array()); set(t32075, NM(1334), t32074, SITE(20636)); } t32074; }); ({ const Value t32077[] = {made(SHAPE(346), {TX(1760), Value(dist_18564), Value(((num(f1973(1303.0, world_18556, n3_18561)) * 1.6) - 0.8))})}; invoke(t32076, NM(2), SITE(20637), t32077, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18556, n3_18561), Value(dist_18564), Value((std::exp(((-u_18563) * 7.0)) * (((u_18563 > 0.12) && (u_18563 < 0.2)) ? 0.25 : 1.0))), Value(n3_18561)});
}
// R3 55278
Value f1978(double n3_18867, Value world_18568, Box* i_18845) { Globals& G = *now_; 
return ({ const Value t33526[] = {get(world_18568, NM(106), SITE(21682)), Value((912.0 + n3_18867)), i_18845->v}; call(G.hash_224, undefined, t33526, uint32_t(3)); });
}
// lit6 56672
Value f2069(Value a2_19582, Value j_19583, Box* L3_18623, Value r_19564, Box* win3_18645, double haze2_19565, Value i_19560) { Globals& G = *now_; if (missing(a2_19582)) a2_19582 = Value(1.0); 
return ({ const Value t35803[] = {G.WARM8_1698, Value(((num((equal(j_19583, ({ 0.0; undefined; })) ? ({ const Value t35804[] = {get(L3_18623->v, NM(352), SITE(22990)), f2066(Value(58.0), undefined, i_19560), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t35804, uint32_t(5)); }) : ({ const Value t35805[] = {f2066(Value(60.0), j_19583, i_19560), f2066(Value(61.0), j_19583, i_19560)}; call(win3_18645->v, undefined, t35805, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19565))) * num(a2_19582)))}; call(G.css2_1625, undefined, t35803, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19564 = c.fn->held_()[1]; Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19565 = num(c.fn->held_()[3]); const Value i_19560 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18623, r_19564, win3_18645, haze2_19565, i_19560)); }
// top2 57467
double f2111(Value X_19959, Value q2_19942, Value world_18568) { Globals& G = *now_; 
return (({ double t36632 = ({ Value t36631 = get(q2_19942, NM(428), SITE(23472)); (num(t36631) * num(({ const Value t36629[] = {Value(({ double t36630 = (num(X_19959) - num(get(q2_19942, NM(95), SITE(23473)))); Jmin(t36630, (num(get(q2_19942, NM(96), SITE(23474))) - num(X_19959))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t36629, uint32_t(3)); }))); }); (t36632 * (1.0 + (0.3 * f2110(X_19959, MISSING, world_18568)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19942 = c.fn->held_()[0]; const Value world_18568 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19942, world_18568)); }
// veh 58462
Value f2178(Value o_20401_p, Value z_20402, Value H6_20403, Value beam2_20404, Box* note2_18670, Box* c2_18566, Box* rests_18570, Box* f3_18587, Box* dz_18579, Value world_18568, Box* tone3_18665, Box* L3_18623, Box* airy2_18663, Box* pale2_18660, Box* time_18581, Box* PX_18602, Box* PY_18603, Box* mo_18573, Box* need3_18631, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Box* facing_18610, Box* sunX_18608, Box* w_18571, Box* near13_18708, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* land_18584, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; Box* o_20401 = box(o_20401_p); 
if (truthy(note2_18670->v)) {
return ({ ({ const Value t37768 = note2_18670->v; ({ const Value t37769[] = {listed({TX(1851), get(o_20401->v, NM(77), SITE(24149)), z_20402, o_20401->v, get(c2_18566->v, NM(45), SITE(24150))})}; invoke(t37768, NM(2), SITE(24151), t37769, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37770 = rests_18570->v; !truthy(t37770) ? t37770 : Value(!truthy(get(o_20401->v, NM(167), SITE(24152)))); }))) {
(void)(o_20401->v = ({ Obj* t37771 = object(2); copyInto(t37771, o_20401->v); t37771->put(NM(114), rests_18570->v); Value{t37771}; }));
}
(void)({ const Value t37772[] = {Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(o_20401), 0), z_20402, H6_20403, beam2_20404, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), world_18568, Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))}; call(G.plain_438, undefined, t37772, uint32_t(1)); });
return undefined;
}
Value w2178(const Call& c) { (void)c; Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18568 = c.fn->held_()[5]; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_18569 = c.fn->held_()[23]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_18567 = c.fn->held_()[30]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2178(c[0], c[1], c[2], c[3], note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672)); }
// H6 58850
double f2207(Value X_20636, Value world_18568) { 
return (num(({ const Value t38463 = world_18568; ({ const Value t38464[] = {X_20636}; invoke(t38463, NM(40), SITE(24550), t38464, uint32_t(1)); }); })) - 0.12);
}
// at14 58880
Value f2211(Value X_20666, Value u_20667, Box* PX_18602, double z_20514, Box* PY_18603, double m3_20515, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Value world_18568, Box* yh_18599, Box* H0_18596) { 
return listed({f2216(X_20666, Value(z_20514), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ double t38485 = f2217(Value(f2207(X_20666, world_18568)), Value(z_20514), yh_18599, H0_18596, f3_18587, dz_18579); (t38485 - (num(u_20667) * m3_20515)); }))});
}
// get 55046
Value w2247(const Call& c) { (void)c;   const Value q2_20765 = c.fn->held_()[0]; const Value v2_20766 = c.fn->held_()[1];   
Value w2_20767 = ({ const Value t38578 = ({ const Value t38576 = ({ const Value t38574 = ({ const Value t38572 = get(construct(global(NM(1488), SITE(24594)), nullptr, uint32_t(0)), NM(1489), SITE(24595)); ({ const Value t38573[] = {TX(1864)}; invoke(t38572, NM(20), SITE(24596), t38573, uint32_t(1)); }); }); ({ const Value t38575[] = {Value(2.0), Value(4.0)}; invoke(t38574, NM(211), SITE(24597), t38575, uint32_t(2)); }); }); ({ const Value t38577[] = {Value(function(w2248, "", 1, {}, 2))}; invoke(t38576, NM(16), SITE(24598), t38577, uint32_t(1)); }); }); ({ const Value t38579[] = {TX(1865)}; invoke(t38578, NM(17), SITE(24599), t38579, uint32_t(1)); }); });
(void)({ Value t38583 = global(NM(1486), SITE(24601)); Value t38584 = add(add(q2_20765, TX(197)), w2_20767); ({ const Value t38582 = add(({ const Value t38581 = ({ Value t38580 = global(NM(1486), SITE(24600)); element(t38580, add(add(q2_20765, TX(197)), w2_20767)); }); truthy(t38581) ? t38581 : Value(0.0); }), Value(1.0)); put(t38583, t38584, t38582); t38582; }); });
return v2_20766;
}
// turn6 55109
Value f2256(Value az_20813, Value el2_20814, Box* view10_18604, Value st4_18569, Box* w_18571, Box* f3_18587, Value cx_20806, Box* yh_18599) { Globals& G = *now_; 
double d_20815 = (num(az_20813) - num(view10_18604->v));
(void)(d_20815 = ({ double t38623 = d_20815; (t38623 - ({ double t38622 = G.TAU33_1688; (t38622 * Jround(({ double t38621 = d_20815; (t38621 / G.TAU33_1688); }))); })); }));
return (truthy(get(st4_18569, NM(15), SITE(24618))) ? (({ double t38624 = std::fabs(d_20815); (t38624 > (((num(w_18571->v) / 2.0) / num(f3_18587->v)) + 0.6)); }) ? null : listed({add(cx_20806, Value((num(f3_18587->v) * d_20815))), Value((num(yh_18599->v) - (num(f3_18587->v) * std::tan(num(el2_20814))))), Value(d_20815)})) : ((std::fabs(d_20815) > 1.25) ? null : listed({add(cx_20806, Value((num(f3_18587->v) * std::tan(d_20815)))), Value((num(yh_18599->v) - ({ double t38625 = (num(f3_18587->v) * std::tan(num(el2_20814))); (t38625 / std::cos(d_20815)); }))), Value(d_20815)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18569 = c.fn->held_()[1]; Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20806 = c.fn->held_()[4]; Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599)); }
// function 55508
Value w2265(const Call& c) { (void)c;   Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20874 = c[0]; 
return Value((less(Value((num(get(i_20874, NM(77), SITE(24711))) - 420.0)), X12_18701->v, 0) && less(add(get(i_20874, NM(77), SITE(24712)), Value(420.0)), X02_18700->v, 1)));
}
// function 62273
Value w2396(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21542 = c.fn->held_()[0]; const Value q2_21545 = c.fn->held_()[1]; const Value K_21541 = c.fn->held_()[2]; const Value z_21543 = c.fn->held_()[3];  Value c2_21546 = c[0]; Value dim12_21547 = c[1]; Value x02_21548 = c[2]; 
(void)({ const Value t39822 = c2_21546; ({ const Value t39823[] = {Value((-num(x02_21548))), Value(0.0)}; invoke(t39822, NM(180), SITE(25515), t39823, uint32_t(2)); }); });
(void)({ const Value t39829 = ({ const Value t39824[] = {({ const Value t39825[] = {(equal(({ Value t39827; t39827 = ({ const Value t39828 = get(o_21542, NM(267), SITE(25517)); if (t39828.none()) goto L39826; element(t39828, 0.0); }); L39826: t39827; }), TX(1341)) ? get(o_21542, NM(267), SITE(25516)) : TX(1882))}; call(G.hexed_1880, undefined, t39825, uint32_t(1)); })}; call(dim12_21547, undefined, t39824, uint32_t(1)); }); set(c2_21546, NM(25), t39829, SITE(25518)); t39829; });
(void)({ const Value t39830 = c2_21546; ({ const Value t39831[] = {element(q2_21545, 0.0)}; invoke(t39830, NM(161), SITE(25519), t39831, uint32_t(1)); }); });
(void)({ const Value t39832 = c2_21546; ({ const Value t39833[] = {element(q2_21545, 0.0)}; invoke(t39832, NM(163), SITE(25520), t39833, uint32_t(1)); }); });
if ((({ Value t39834 = get(K_21541, NM(181), SITE(25521)); (num(t39834) / num(add(z_21543, get(K_21541, NM(285), SITE(25522))))); }) > 5.0)) {
{
(void)({ const Value t39835 = c2_21546; const Value t39837 = get(t39835, NM(162), SITE(25523)); const double t39838 = (num(t39837) * 0.7); set(t39835, NM(162), Value(t39838), SITE(25524)); t39838; });
(void)({ const Value t39839 = c2_21546; const Value t39841 = get(t39839, NM(45), SITE(25525)); const double t39842 = (num(t39841) * 0.5); set(t39839, NM(45), Value(t39842), SITE(25526)); t39842; });
(void)({ const Value t39843 = c2_21546; ({ const Value t39844[] = {element(q2_21545, 1.0)}; invoke(t39843, NM(163), SITE(25527), t39844, uint32_t(1)); }); });
(void)({ const Value t39845 = c2_21546; const Value t39847 = get(t39845, NM(45), SITE(25528)); const double t39848 = (num(t39847) / 0.5); set(t39845, NM(45), Value(t39848), SITE(25529)); t39848; });
}
}
return undefined;
}
// r 64079
Value f2471(double q3_22117, Value sd_22100, Box* j_22107, Value n3_22089) { Globals& G = *now_; 
return ({ const Value t41012[] = {sd_22100, Value((1795.0 + q3_22117)), j_22107->v, n3_22089}; call(G.hash_224, undefined, t41012, uint32_t(4)); });
}
// function 64464
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_22382 = c.fn->held_()[0]; const Value H6_22383 = c.fn->held_()[1]; const double s2_22384 = num(c.fn->held_()[2]);  Value K2_22390 = c[0]; Value P15_22391 = c[1]; 
Value L3_22392 = get(K2_22390, NM(171), SITE(26519)); Value c2_22393 = get(K2_22390, NM(128), SITE(26520)); double a3_22394 = (num(W8_22382) * 0.1); double w2_22395 = (num(W8_22382) * 0.56); double b_22396 = 3.0; double h4_22397 = (num(H6_22383) - 1.0); Value C5_22398 = ({ const Value t41484[] = {K2_22390, Value(Jmod(s2_22384, 13.0)), Value(9.0)}; call(G.hue2_1973, undefined, t41484, uint32_t(3)); }); Value D9_22399 = ({ const Value t41485[] = {K2_22390, Value(Jmod((s2_22384 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_1973, undefined, t41485, uint32_t(3)); }); double lum2_22400 = (0.3 + (0.7 * num(get(L3_22392, NM(203), SITE(26521)))));
(void)({ const Value t41486 = P15_22391; ({ const Value t41487[] = {Value(a3_22394), Value(b_22396), Value(w2_22395), Value(h4_22397), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t41486, NM(82), SITE(26522), t41487, uint32_t(5)); }); });
(void)({ const Value t41488 = c2_22393; invoke(t41488, NM(31), SITE(26523), nullptr, uint32_t(0)); });
(void)({ const Value t41489 = P15_22391; ({ const Value t41490[] = {listed({listed({Value((a3_22394 + 0.4)), Value((b_22396 + 0.4))}), listed({Value(((a3_22394 + w2_22395) - 0.4)), Value((b_22396 + 0.4))}), listed({Value(((a3_22394 + w2_22395) - 0.4)), Value(((b_22396 + h4_22397) - 0.4))}), listed({Value((a3_22394 + 0.4)), Value(((b_22396 + h4_22397) - 0.4))})})}; invoke(t41489, NM(244), SITE(26524), t41490, uint32_t(1)); }); });
(void)({ const Value t41491 = c2_22393; invoke(t41491, NM(290), SITE(26525), nullptr, uint32_t(0)); });
{ double e_22401 = 0.0;
for (; (e_22401 < 5.0); (e_22401 = (e_22401 + 1.0))) {
{
double u_22402 = (0.5 + (0.5 * std::sin(({ double t41494 = (({ Value t41493 = get(K2_22390, NM(123), SITE(26526)); (num(t41493) * (0.23 + (0.05 * e_22401))); }) + s2_22384); (t41494 + (e_22401 * 1.9)); })))); double v_22403 = (0.5 + (0.5 * std::sin((({ double t41495 = (num(get(K2_22390, NM(123), SITE(26527))) * 0.19); (t41495 + (e_22401 * 2.3)); }) + s2_22384)))); double R3_22404 = (h4_22397 * (0.5 + (0.16 * e_22401))); Value g_22405 = ({ const Value t41496 = c2_22393; ({ const Value t41497[] = {({ const Value t41498 = P15_22391; ({ const Value t41499[] = {Value((a3_22394 + (w2_22395 * u_22402)))}; invoke(t41498, NM(83), SITE(26528), t41499, uint32_t(1)); }); }), ({ const Value t41500 = P15_22391; ({ const Value t41501[] = {Value((b_22396 + (h4_22397 * v_22403)))}; invoke(t41500, NM(241), SITE(26529), t41501, uint32_t(1)); }); }), Value(0.0), ({ const Value t41502 = P15_22391; ({ const Value t41503[] = {Value((a3_22394 + (w2_22395 * u_22402)))}; invoke(t41502, NM(83), SITE(26530), t41503, uint32_t(1)); }); }), ({ const Value t41504 = P15_22391; ({ const Value t41505[] = {Value((b_22396 + (h4_22397 * v_22403)))}; invoke(t41504, NM(241), SITE(26531), t41505, uint32_t(1)); }); }), Value((R3_22404 * num(get(P15_22391, NM(235), SITE(26532)))))}; invoke(t41496, NM(42), SITE(26533), t41497, uint32_t(6)); }); });
(void)({ const Value t41506 = g_22405; ({ const Value t41507[] = {Value(0.0), ({ const Value t41508 = K2_22390; ({ const Value t41509[] = {(truthy(double(i32(e_22401) & i32(1.0))) ? C5_22398 : D9_22399), Value((0.8 * lum2_22400))}; invoke(t41508, NM(233), SITE(26534), t41509, uint32_t(2)); }); })}; invoke(t41506, NM(43), SITE(26535), t41507, uint32_t(2)); }); });
(void)({ const Value t41510 = g_22405; ({ const Value t41511[] = {Value(1.0), ({ const Value t41512 = K2_22390; ({ const Value t41513[] = {(truthy(double(i32(e_22401) & i32(1.0))) ? C5_22398 : D9_22399), Value(0.0)}; invoke(t41512, NM(233), SITE(26536), t41513, uint32_t(2)); }); })}; invoke(t41510, NM(43), SITE(26537), t41511, uint32_t(2)); }); });
(void)({ const Value t41514 = g_22405; set(c2_22393, NM(25), t41514, SITE(26538)); t41514; });
(void)({ const Value t41515 = c2_22393; ({ const Value t41516[] = {({ const Value t41517 = P15_22391; ({ const Value t41518[] = {Value(a3_22394)}; invoke(t41517, NM(83), SITE(26539), t41518, uint32_t(1)); }); }), ({ const Value t41519 = P15_22391; ({ const Value t41520[] = {Value((b_22396 + h4_22397))}; invoke(t41519, NM(241), SITE(26540), t41520, uint32_t(1)); }); }), Value((w2_22395 * num(get(P15_22391, NM(235), SITE(26541))))), Value((h4_22397 * num(get(P15_22391, NM(235), SITE(26542)))))}; invoke(t41515, NM(44), SITE(26543), t41516, uint32_t(4)); }); });
}
} }
(void)({ const Value t41521 = P15_22391; ({ const Value t41522[] = {element(listed({TX(1916), TX(1917), TX(1918), TX(1919), TX(1920), TX(1921)}), Jmod(s2_22384, 6.0)), Value((a3_22394 + (w2_22395 / 2.0))), Value((b_22396 + (h4_22397 * 0.34))), Value(Jmin((h4_22397 * 0.44), (w2_22395 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t41521, NM(37), SITE(26544), t41522, uint32_t(7)); }); });
(void)({ const Value t41523 = c2_22393; invoke(t41523, NM(38), SITE(26545), nullptr, uint32_t(0)); });
if (less(get(L3_22392, NM(203), SITE(26546)), Value(0.02), 1)) {
(void)({ const Value t41524[] = {K2_22390, ({ const Value t41525 = P15_22391; ({ const Value t41526[] = {Value((a3_22394 + (w2_22395 / 2.0)))}; invoke(t41525, NM(83), SITE(26547), t41526, uint32_t(1)); }); }), ({ const Value t41527 = P15_22391; ({ const Value t41528[] = {Value((b_22396 + (h4_22397 / 2.0)))}; invoke(t41527, NM(241), SITE(26548), t41528, uint32_t(1)); }); }), Value(((w2_22395 * 0.8) * num(get(P15_22391, NM(235), SITE(26549))))), C5_22398, Value((0.2 * num(get(L3_22392, NM(203), SITE(26550)))))}; call(G.glow_1890, undefined, t41524, uint32_t(6)); });
}
return undefined;
}
// function 64490
Value w2513(const Call& c) { (void)c;   const double a2_22387 = num(c.fn->held_()[0]); const double w_22388 = num(c.fn->held_()[1]); const Value K2_22407 = c.fn->held_()[2];  Value e_22409 = c[0]; 
return listed({Value((a2_22387 + ((w_22388 * num(add(e_22409, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41533 = (num(get(K2_22407, NM(123), SITE(26553))) * 2.2); (t41533 - (num(e_22409) * 0.9)); })))))});
}
// function 64605
Value w2522(const Call& c) { (void)c;   const double a2_22450 = num(c.fn->held_()[0]);  const Value t41745 = listOf(c[0]); Value x_22456 = element(t41745, 0.0); Value y_22457 = element(t41745, 1.0); 
return listed({Value((((2.0 * a2_22450) - num(x_22456)) + 0.0)), y_22457});
}
// function 69283
Value w2584(const Call& c) { (void)c;   const Value X_22872 = c.fn->held_()[0];  Value q3_22873 = c[0]; 
return Value(((equal(get(q3_22873, NM(56), SITE(27262)), TX(172)) && less(get(q3_22873, NM(108), SITE(27263)), Value(100.0), 0)) && (std::fabs((num(get(q3_22873, NM(77), SITE(27264))) - num(X_22872))) < 50.0)));
}
// at14 81812
Value f2908(double e_25685, Value x_25680, Value g_25683, double R3_25682, Value y_25681) { 
return listed({add(x_25680, Value((num(element(element(g_25683, e_25685), 0.0)) * R3_25682))), Value((num(y_25681) - (num(element(element(g_25683, e_25685), 1.0)) * R3_25682)))});
}
// deco 83396
bool f2923(double X_25782, Value world_25764) { 
return equal(get(({ const Value t48728 = world_25764; ({ const Value t48729[] = {Value(X_25782), Value(12.0)}; invoke(t48728, NM(53), SITE(30814), t48729, uint32_t(2)); }); }), NM(376), SITE(30815)), TX(2055));
}
// r 83400
Value f2925(Value n3_25792, Value world_25764, Box* i_25788) { Globals& G = *now_; 
return ({ const Value t48747[] = {get(world_25764, NM(106), SITE(30821)), add(Value(2300.0), n3_25792), i_25788->v}; call(G.hash_224, undefined, t48747, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value world_25764 = c.fn->held_()[0]; Box* i_25788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], world_25764, i_25788)); }
// over14 84054
Value f2961(Value K_26125, Value n3_26126, Value z_26127, Value i0_26128, Value N8_26129, Value x02_26130, Value dx_26131, Value SP_26132, Value Y_26133) { Globals& G = *now_; 
(void)({ const Value t49401 = G.view6_2526; ({ const Value t49402[] = {K_26125, n3_26126, z_26127, i0_26128, N8_26129, x02_26130, dx_26131, SP_26132, Y_26133}; invoke(t49401, NM(479), SITE(31163), t49402, uint32_t(9)); }); });
Value A3_26134 = ({ Value t49403 = get(K_26125, NM(372), SITE(31164)); element(t49403, get(K_26125, NM(373), SITE(31165))); }); Value B12_26135 = ({ Value t49404 = get(K_26125, NM(372), SITE(31166)); element(t49404, get(K_26125, NM(375), SITE(31167))); });
if (truthy(({ const bool t49405 = (equal(z_26127, Value(95.0)) || equal(z_26127, Value(68.0))); !t49405 ? Value(t49405) : f2962(TX(2064), A3_26134, B12_26135); }))) {
(void)f2748(K_26125, z_26127, i0_26128, N8_26129, x02_26130, dx_26131, SP_26132, Y_26133, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49406 = element(G.WET_2571, z_26127); !truthy(t49406) ? t49406 : f2962(TX(2060), A3_26134, B12_26135); }))) {
(void)f2946(K_26125, n3_26126, z_26127, i0_26128, N8_26129, dx_26131);
}
if (truthy(({ const bool t49407 = equal(z_26127, Value(68.0)); !t49407 ? Value(t49407) : f2962(TX(2061), A3_26134, B12_26135); }))) {
(void)f2949(K_26125);
}
if (truthy(({ const Value t49408 = element(G.CANE_2572, z_26127); !truthy(t49408) ? t49408 : f2962(TX(2062), A3_26134, B12_26135); }))) {
(void)f2953(K_26125, n3_26126, z_26127, i0_26128, N8_26129, x02_26130, dx_26131, SP_26132, Y_26133);
}
if (truthy(({ const bool t49409 = ((equal(z_26127, Value(68.0)) || equal(z_26127, Value(150.0))) || equal(z_26127, Value(260.0))); !t49409 ? Value(t49409) : f2962(TX(2063), A3_26134, B12_26135); }))) {
(void)f2959(K_26125, n3_26126, z_26127, i0_26128, N8_26129, x02_26130, dx_26131, SP_26132, Y_26133);
}
if (truthy(({ const bool t49410 = (((equal(z_26127, Value(1800.0)) || equal(z_26127, Value(900.0))) || equal(z_26127, Value(480.0))) || equal(z_26127, Value(260.0))); !t49410 ? Value(t49410) : f2962(TX(1783), A3_26134, B12_26135); }))) {
(void)({ const Value t49411[] = {K_26125, z_26127, i0_26128, N8_26129, x02_26130, dx_26131, SP_26132, Y_26133}; call(G.skyline3_6287, undefined, t49411, uint32_t(8)); });
}
return undefined;
}
Value w2961(const Call& c) { (void)c;  return Value(f2961(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// lay 87724
Value w3024(const Call& c) { Globals& G = *now_; (void)c;     Value K_26660 = c[0]; Value key7_26661 = c[1]; Value w_26662 = c[2]; Value lo_26663 = c[3]; Value hi_26664 = c[4]; Value x_26665 = c[5]; Value y_26666 = c[6]; Value m3_26667 = c[7]; Value paint4_26668 = c[8]; Value t50885 = c[9]; if (t50885.undef()) t50885 = get(get(K_26660, NM(171), SITE(31985)), NM(203), SITE(31986)); Value n3_26669 = t50885; Value t50886 = c[10]; if (t50886.undef()) t50886 = Value(object()); const Value t50887 = t50886; needObject(t50887); Value t50888 = get(t50887, NM(761), SITE(31987)); if (t50888.undef()) t50888 = Value(false); Value down5_26670 = t50888; Value t50889 = get(t50887, NM(95), SITE(31988)); if (t50889.undef()) t50889 = Value(1.0); Value a2_26671 = t50889; Value t50890 = get(t50887, NM(983), SITE(31989)); if (t50890.undef()) t50890 = Value(false); Value flip4_26672 = t50890; 
if (truthy(get(K_26660, NM(1592), SITE(31990)))) {
{
(void)({ const Value t50891 = K_26660; ({ const Value t50892[] = {TX(2108), made(SHAPE(461), {key7_26661, w_26662, lo_26663, hi_26664, x_26665, Value((1.0 / num(m3_26667))), Value((-num(y_26666))), paint4_26668, down5_26670, a2_26671, flip4_26672})}; invoke(t50891, NM(1592), SITE(31991), t50892, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t50894 = ({ Value t50893 = x_26665; add(t50893, Value(((num(w_26662) * num(m3_26667)) / 2.0))); }); less(t50894, Value((num(get(get(K_26660, NM(82), SITE(31992)), NM(7), SITE(31993))) - 2.0)), 0); }) || ({ double t50896 = ({ Value t50895 = x_26665; (num(t50895) - ((num(w_26662) * num(m3_26667)) / 2.0)); }); less(Value(t50896), add(get(K_26660, NM(300), SITE(31994)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t50897 = K_26660; needObject(t50897); Value c2_26673 = get(t50897, NM(128), SITE(31995)); Value S37_26674 = f3022(key7_26661, w_26662, lo_26663, hi_26664, m3_26667, paint4_26668); Value o_26675 = get(c2_26673, NM(45), SITE(31996));
if (!truthy(S37_26674)) {
{
(void)({ const Value t50898 = c2_26673; invoke(t50898, NM(31), SITE(31997), nullptr, uint32_t(0)); });
(void)({ const Value t50899 = c2_26673; ({ const Value t50900[] = {x_26665, y_26666}; invoke(t50899, NM(180), SITE(31998), t50900, uint32_t(2)); }); });
(void)({ const Value t50901 = c2_26673; ({ const Value t50902[] = {(truthy(flip4_26672) ? Value((-num(m3_26667))) : m3_26667), (truthy(down5_26670) ? m3_26667 : Value((-num(m3_26667))))}; invoke(t50901, NM(155), SITE(31999), t50902, uint32_t(2)); }); });
(void)({ const double t50903 = (num(o_26675) * num(a2_26671)); set(c2_26673, NM(45), Value(t50903), SITE(32000)); t50903; });
(void)({ const Value t50904[] = {({ const Value t50905[] = {c2_26673, Value((less(n3_26669, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_26667)))}; construct(G.Brush_2690, t50905, uint32_t(3)); })}; call(paint4_26668, undefined, t50904, uint32_t(1)); });
(void)({ const Value t50906 = c2_26673; invoke(t50906, NM(38), SITE(32001), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t50907 = down5_26670; truthy(t50907) ? t50907 : flip4_26672; }))) {
{
(void)({ const Value t50908 = c2_26673; invoke(t50908, NM(31), SITE(32002), nullptr, uint32_t(0)); });
(void)({ const Value t50909 = c2_26673; ({ const Value t50910[] = {x_26665, y_26666}; invoke(t50909, NM(180), SITE(32003), t50910, uint32_t(2)); }); });
(void)({ const Value t50911 = c2_26673; ({ const Value t50912[] = {Value((truthy(flip4_26672) ? (-1.0) : 1.0)), Value((truthy(down5_26670) ? (-1.0) : 1.0))}; invoke(t50911, NM(155), SITE(32004), t50912, uint32_t(2)); }); });
(void)(x_26665 = (y_26666 = Value(0.0)));
}
}
double X_26676 = ({ Value t50913 = x_26665; (num(t50913) - ((num(get(S37_26674, NM(4), SITE(32005))) / 2.0) * num(m3_26667))); }); double Y_26677 = ({ Value t50914 = y_26666; (num(t50914) - (num(get(S37_26674, NM(632), SITE(32006))) * num(m3_26667))); }); double W8_26678 = (num(get(S37_26674, NM(4), SITE(32007))) * num(m3_26667)); double H6_26679 = (num(get(S37_26674, NM(182), SITE(32008))) * num(m3_26667));
(void)({ const double t50915 = (num(o_26675) * num(a2_26671)); set(c2_26673, NM(45), Value(t50915), SITE(32009)); t50915; });
if ((less(n3_26669, Value(0.995), 0) || less(a2_26671, Value(1.0), 0))) {
(void)({ const Value t50916 = c2_26673; ({ const Value t50917[] = {get(S37_26674, NM(263), SITE(32010)), Value(X_26676), Value(Y_26677), Value(W8_26678), Value(H6_26679)}; invoke(t50916, NM(46), SITE(32011), t50917, uint32_t(5)); }); });
}
if (less(n3_26669, Value(0.005), 1)) {
{
(void)({ const double t50918 = ((num(o_26675) * num(a2_26671)) * num(n3_26669)); set(c2_26673, NM(45), Value(t50918), SITE(32012)); t50918; });
(void)({ const Value t50919 = c2_26673; ({ const Value t50920[] = {get(S37_26674, NM(326), SITE(32013)), Value(X_26676), Value(Y_26677), Value(W8_26678), Value(H6_26679)}; invoke(t50919, NM(46), SITE(32014), t50920, uint32_t(5)); }); });
}
}
(void)({ const Value t50921 = o_26675; set(c2_26673, NM(45), t50921, SITE(32015)); t50921; });
if (truthy(({ const Value t50922 = down5_26670; truthy(t50922) ? t50922 : flip4_26672; }))) {
(void)({ const Value t50923 = c2_26673; invoke(t50923, NM(38), SITE(32016), nullptr, uint32_t(0)); });
}
return undefined;
}
// who 88783
Value w3029(const Call& c) { (void)c;   const Value K_26680 = c.fn->held_()[0]; const double X_26684 = num(c.fn->held_()[1]); const double z_26685 = num(c.fn->held_()[2]); const Value Q2_26681 = c.fn->held_()[3]; const Value i_26687 = c.fn->held_()[4];  Value k_26698 = c[0]; Value x_26699 = c[1]; Value t50949 = c[2]; if (t50949.undef()) t50949 = Value(object()); Value o_26700 = t50949; Value t50950 = c[3]; if (t50950.undef()) t50950 = Value(0.0); Value up6_26701 = t50950; Value t50951 = c[4]; if (t50951.undef()) t50951 = Value(0.0); Value dz_26702 = t50951; 
Value q2_26703 = ({ Obj* t50952 = object(3); copyInto(t50952, f3065(Value(f3026(k_26698, Q2_26681, i_26687)))); copyInto(t50952, o_26700); t50952->put(NM(49), Value(Jmod(f3026(k_26698, Q2_26681, i_26687), 97.0))); Value{t50952}; });
if ((({ Value t50953 = get(o_26700, NM(135), SITE(32040)); equal(t50953, ({ 0.0; undefined; })); }) && less(get(q2_26703, NM(135), SITE(32041)), Value(0.8), 0))) {
(void)({ const double t50954 = 0.94; set(q2_26703, NM(135), Value(t50954), SITE(32042)); t50954; });
}
(void)({ Value t50956 = add(Value(X_26684), x_26699); double t50957 = (num(add(Value(z_26685), dz_26702)) - 0.15); f3068(K_26680, t50956, Value(t50957), q2_26703, (num(add(add(({ const Value t50955 = get(o_26700, NM(632), SITE(32043)); truthy(t50955) ? t50955 : Value(0.0); }), up6_26701), Value(0.3))) - 0.3)); });
return undefined;
}
// hanging 88957
Value f3048(Value K_26828, Value Q2_26829, double z_26830, Value o_26831) { Globals& G = *now_; 
const Value t51198 = listOf(({ const Value t51197[] = {K_26828, Value(z_26830), Value(40.0)}; call(G.span3_2737, undefined, t51197, uint32_t(3)); })); Value x02_26832 = element(t51198, 0.0); Value x12_26833 = element(t51198, 1.0); double m3_26834 = ({ Value t51199 = get(K_26828, NM(181), SITE(32213)); (num(t51199) / num(add(Value(z_26830), get(K_26828, NM(285), SITE(32214))))); }); Value see3_26835 = add(({ const Value t51200[] = {K_26828, Value(z_26830)}; call(G.up2_2750, undefined, t51200, uint32_t(2)); }), Value(5.0));
{ Box* i_26836 = box(Value(std::floor((num(x02_26832) / num(get(o_26831, NM(1599), SITE(32215)))))));
for (bool t51201 = false;; t51201 = true) { if (t51201) { i_26836 = box(i_26836->v); (i_26836->v = Value((num(i_26836->v) + 1.0)));
 } if (!({ Value t51202 = i_26836->v; less(t51202, Value(std::ceil((num(x12_26833) / num(get(o_26831, NM(1599), SITE(32216)))))), 2); })) break;
{

if (({ Value t51204 = f3049(0.0, Q2_26829, z_26830, i_26836); less(t51204, ({ const Value t51203 = get(o_26831, NM(60), SITE(32217)); !t51203.none() ? t51203 : Value(0.4); }), 1); })) {
continue;
}
double X_26838 = ({ Value t51206 = ({ Value t51205 = add(i_26836->v, Value(0.5)); add(t51205, Value((0.3 * (num(f3049(1.0, Q2_26829, z_26830, i_26836)) - 0.5)))); }); (num(t51206) * num(get(o_26831, NM(1599), SITE(32218)))); }); Value R3_26839 = ({ const Value t51207 = Q2_26829; ({ const Value t51208[] = {Value(X_26838), Value(z_26830)}; invoke(t51207, NM(249), SITE(32219), t51208, uint32_t(2)); }); }); Value D9_26840 = ({ double t51211 = double(i32((num(f3049(2.0, Q2_26829, z_26830, i_26836)) * 5.0)) | i32(0.0)); f3039(Q2_26829, Value((z_26830 + 1.0)), t51211, ({ Obj* t51209 = object(2); copyInto(t51209, o_26831); t51209->put(NM(56), ({ const Value t51210 = get(o_26831, NM(56), SITE(32220)); truthy(t51210) ? t51210 : TX(2111); })); Value{t51209}; })); });
if ((((less(R3_26839, ({ Value t51213 = get(D9_26840, NM(182), SITE(32221)); add(t51213, ({ const Value t51212 = get(o_26831, NM(470), SITE(32222)); !t51212.none() ? t51212 : Value(34.0); })); }), 0) || less(Value(((num(R3_26839) - num(get(D9_26840, NM(182), SITE(32223)))) - 8.0)), see3_26835, 1)) || less(Value(X_26838), add(({ const Value t51214 = Q2_26829; ({ const Value t51215[] = {Value(z_26830)}; invoke(t51214, NM(95), SITE(32224), t51215, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26838 > (num(({ const Value t51216 = Q2_26829; ({ const Value t51217[] = {Value(z_26830)}; invoke(t51216, NM(96), SITE(32225), t51217, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51218[] = {K_26828, glue({get(D9_26840, NM(56), SITE(32226)), TX(488), get(D9_26840, NM(4), SITE(32227)), TX(488), get(D9_26840, NM(182), SITE(32228)), TX(488), get(D9_26840, NM(1596), SITE(32229))}), Value((num(get(D9_26840, NM(4), SITE(32230))) * 1.5)), Value(((-num(get(D9_26840, NM(182), SITE(32231)))) - 24.0)), Value(9.0), ({ const Value t51219 = K_26828; ({ const Value t51220[] = {Value(X_26838), Value(z_26830)}; invoke(t51219, NM(296), SITE(32232), t51220, uint32_t(2)); }); }), ({ const Value t51221 = K_26828; ({ const Value t51222[] = {add(add(add(({ const Value t51223 = Q2_26829; ({ const Value t51224[] = {Value(X_26838)}; invoke(t51223, NM(364), SITE(32233), t51224, uint32_t(1)); }); }), R3_26839), Value(5.0)), Value((z_26830 * 0.015))), Value(z_26830)}; invoke(t51221, NM(297), SITE(32234), t51222, uint32_t(2)); }); }), Value(m3_26834), Value(function(w3050, "", 1, {D9_26840}, 2))}; call(G.lay_6355, undefined, t51218, uint32_t(9)); });
}
} }
return undefined;
}
// line8 89092
Value f3062(double h4_26955, double w_26956, Value col_26957, Value c2_26940, Value K_26935, double a2_26946, double z_26937, double G16_26949, double b_26947, Value Q2_26936, double H6_26938) { 
(void)({ const Value t51513 = c2_26940; invoke(t51513, NM(159), SITE(32419), nullptr, uint32_t(0)); });
(void)({ const Value t51514 = c2_26940; ({ const Value t51515[] = {({ const Value t51516 = K_26935; ({ const Value t51517[] = {Value(a2_26946), Value(z_26937)}; invoke(t51516, NM(296), SITE(32420), t51517, uint32_t(2)); }); }), f3061(a2_26946, h4_26955, K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51514, NM(166), SITE(32421), t51515, uint32_t(2)); }); });
{ double X_26958 = (std::ceil((a2_26946 / G16_26949)) * G16_26949);
for (; (X_26958 < b_26947); (void)(X_26958 = (X_26958 + G16_26949))) {
(void)({ const Value t51519 = c2_26940; ({ const Value t51520[] = {({ const Value t51521 = K_26935; ({ const Value t51522[] = {Value(X_26958), Value(z_26937)}; invoke(t51521, NM(296), SITE(32422), t51522, uint32_t(2)); }); }), f3061(X_26958, h4_26955, K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51519, NM(165), SITE(32423), t51520, uint32_t(2)); }); });
} }
(void)({ const Value t51523 = c2_26940; ({ const Value t51524[] = {({ const Value t51525 = K_26935; ({ const Value t51526[] = {Value(b_26947), Value(z_26937)}; invoke(t51525, NM(296), SITE(32424), t51526, uint32_t(2)); }); }), f3061(b_26947, h4_26955, K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51523, NM(165), SITE(32425), t51524, uint32_t(2)); }); });
(void)({ const Value t51527 = col_26957; set(c2_26940, NM(158), t51527, SITE(32426)); t51527; });
(void)({ const double t51528 = w_26956; set(c2_26940, NM(162), Value(t51528), SITE(32427)); t51528; });
(void)({ const Value t51529 = c2_26940; invoke(t51529, NM(163), SITE(32428), nullptr, uint32_t(0)); });
return undefined;
}
// cyclists 89523
Value f3115(Value K_27219, Value Q2_27220, double z_27221, Value v_27222, Value G16_27223, double share6_27224, Value key7_27225) { Globals& G = *now_; 
if (truthy(get(K_27219, NM(1592), SITE(32804)))) {
return undefined;
}
double off3_27226 = (num(v_27222) * num(get(K_27219, NM(123), SITE(32805)))); const Value t52126 = listOf(({ const Value t52125[] = {K_27219, Value(z_27221), Value(4.0)}; call(G.span3_2737, undefined, t52125, uint32_t(3)); })); Value x02_27227 = element(t52126, 0.0); Value x12_27228 = element(t52126, 1.0);
{ Box* i_27229 = box(Value((std::floor(((num(x02_27227) - off3_27226) / num(G16_27223))) - 1.0)));
for (bool t52127 = false;; t52127 = true) { if (t52127) { i_27229 = box(i_27229->v); (i_27229->v = Value((num(i_27229->v) + 1.0)));
 } if (!({ Value t52128 = i_27229->v; less(t52128, Value(std::ceil(((num(x12_27228) - off3_27226) / num(G16_27223)))), 2); })) break;
{

if (less(f3116(0.0, Q2_27220, key7_27225, i_27229), Value(share6_27224), 1)) {
continue;
}
double X_27231 = ((num(({ Value t52129 = i_27229->v; add(t52129, Value((0.7 * num(f3116(1.0, Q2_27220, key7_27225, i_27229))))); })) * num(G16_27223)) + off3_27226);
if ((less(Value(X_27231), add(({ const Value t52130 = Q2_27220; ({ const Value t52131[] = {Value(z_27221)}; invoke(t52130, NM(95), SITE(32806), t52131, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27231 > (num(({ const Value t52132 = Q2_27220; ({ const Value t52133[] = {Value(z_27221)}; invoke(t52132, NM(96), SITE(32807), t52133, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52134 = K_27219; ({ const Value t52135[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27229->v)), 7.0)), Value(X_27231), Value(Jsign(num(v_27222))), Value(std::fabs(num(v_27222))), Value(1.8), ({ Value t52136 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52136, Jmod(std::fabs(num(i_27229->v)), 4.0)); }), Value(std::fabs(X_27231)), Value(0.0), Value(true)}), Value(z_27221), Value(function(w3117, "", 1, {Q2_27220}, 2))}; invoke(t52134, NM(1473), SITE(32808), t52135, uint32_t(3)); }); });
double m3_27232 = ({ Value t52137 = get(K_27219, NM(181), SITE(32809)); (num(t52137) / num(add(Value(z_27221), get(K_27219, NM(285), SITE(32810))))); }); double n3_27233 = (0.74 * num(get(get(K_27219, NM(171), SITE(32811)), NM(203), SITE(32812))));
(void)({ Value t52147 = ({ const Value t52138[] = {K_27219, ({ const Value t52139 = K_27219; ({ const Value t52140[] = {Value(X_27231), Value(z_27221)}; invoke(t52139, NM(296), SITE(32813), t52140, uint32_t(2)); }); }), ({ const Value t52141 = K_27219; ({ const Value t52142[] = {add(({ const Value t52143 = Q2_27220; ({ const Value t52144[] = {Value(X_27231)}; invoke(t52143, NM(364), SITE(32814), t52144, uint32_t(1)); }); }), Value(0.3)), Value(z_27221)}; invoke(t52141, NM(297), SITE(32815), t52142, uint32_t(2)); }); }), Value(m3_27232), ({ const Value t52145 = K_27219; ({ const Value t52146[] = {get(K_27219, NM(48), SITE(32816)), Value(0.6)}; invoke(t52145, NM(233), SITE(32817), t52146, uint32_t(2)); }); }), Value(Jsign(num(v_27222)))}; call(G.pen5_2238, undefined, t52138, uint32_t(6)); }); Value t52148 = f3065(Value(std::floor((num(f3116(2.0, Q2_27220, key7_27225, i_27229)) * 1000000.0)))); f2591(t52147, std::fabs(X_27231), t52148, Value(function(w3118, "", 1, {K_27219, Value(n3_27233)}, 2)), undefined); });
}
} }
return undefined;
}
// function 91612
Value w3291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28505 = c.fn->held_()[0]; const double i_28506 = num(c.fn->held_()[1]);   
Value l_28507 = Value(array()); Value u_28508 = ({ const Value t55110[] = {q2_28505, Value(i_28506)}; call(G.role_2815, undefined, t55110, uint32_t(2)); }); double n3_28509 = (equal(u_28508, Value(3.0)) ? 5.0 : (equal(u_28508, Value(4.0)) ? 2.0 : 1.0)); Value a2_28510 = add(element(get(q2_28505, NM(1582), SITE(34583)), i_28506), Value(7.0)); double w_28511 = (({ Value t55111 = element(get(q2_28505, NM(1582), SITE(34584)), (i_28506 + 1.0)); (num(t55111) - num(element(get(q2_28505, NM(1582), SITE(34585)), i_28506))); }) - 14.0); double sd_28512 = ((num(({ const Value t55112[] = {q2_28505}; call(G.sum2_2827, undefined, t55112, uint32_t(1)); })) * 10.0) + i_28506);
{ Box* e_28513 = box(Value(0.0));
for (bool t55113 = false;; t55113 = true) { if (t55113) { e_28513 = box(e_28513->v); (e_28513->v = Value((num(e_28513->v) + 1.0)));
 } if (!less(e_28513->v, Value(n3_28509), 0)) break;
{
Value X_28515 = add(a2_28510, Value(((w_28511 * num(({ Value t55114 = add(e_28513->v, Value(0.2)); add(t55114, Value((0.6 * num(f3292(1.0, sd_28512, e_28513))))); }))) / n3_28509)));
(void)({ const Value t55115 = l_28507; ({ const Value t55116[] = {made(SHAPE(505), {X_28515, Value((37.1 + (0.4 * num(f3292(2.0, sd_28512, e_28513))))), Value(std::floor((num(f3292(3.0, sd_28512, e_28513)) * 1000000.0))), Value((less(f3292(4.0, sd_28512, e_28513), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28508, Value(3.0), 0) || (equal(u_28508, Value(3.0)) && (Jmod(num(e_28513->v), 2.0) == 0.0)))), (equal(u_28508, Value(3.0)) ? ({ Value t55117 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55117, e_28513->v); }) : ({ Value t55118 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55118, std::floor((4.0 * num(f3292(5.0, sd_28512, e_28513))))); })), Value((equal(u_28508, Value(3.0)) && equal(e_28513->v, Value(1.0)))), Value(equal(u_28508, Value(4.0)))})}; invoke(t55115, NM(2), SITE(34586), t55116, uint32_t(1)); }); });
if ((equal(u_28508, Value(3.0)) && equal(e_28513->v, Value(0.0)))) {
(void)({ const Value t55119 = l_28507; ({ const Value t55120[] = {made(SHAPE(506), {add(X_28515, Value(1.1)), Value(37.3), Value(std::floor((num(f3292(6.0, sd_28512, e_28513)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55119, NM(2), SITE(34587), t55120, uint32_t(1)); }); });
}
if ((equal(u_28508, Value(3.0)) && equal(e_28513->v, Value(3.0)))) {
(void)({ const Value t55121 = l_28507; ({ const Value t55122[] = {made(SHAPE(507), {Value((num(X_28515) - 1.0)), Value(37.2), Value(std::floor((num(f3292(7.0, sd_28512, e_28513)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55121, NM(2), SITE(34588), t55122, uint32_t(1)); }); });
}
}
} }
return l_28507;
}
// function 92147
Value w3308(const Call& c) { (void)c;   const Value K_28592 = c.fn->held_()[0]; const Value L3_28597 = c.fn->held_()[1];  Value cc_28605 = c[0]; 
(void)({ const Value t55294 = ({ const Value t55292 = K_28592; ({ const Value t55293[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_28597, NM(203), SITE(34712)))))}; invoke(t55292, NM(233), SITE(34713), t55293, uint32_t(2)); }); }); set(cc_28605, NM(25), t55294, SITE(34714)); t55294; });
for (Walk t55295(listed({Value((-1.9)), Value((-0.9))})); t55295.next();) { Value x_28606 = t55295.now();
{
(void)({ const Value t55296 = cc_28605; invoke(t55296, NM(159), SITE(34715), nullptr, uint32_t(0)); });
(void)({ const Value t55297 = cc_28605; ({ const Value t55298[] = {x_28606, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t55297, NM(175), SITE(34716), t55298, uint32_t(5)); }); });
(void)({ const Value t55299 = cc_28605; invoke(t55299, NM(161), SITE(34717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sh3 101070
Value f3682(Value c2_31483, double k_31484) { 
return listed({Value((num(element(c2_31483, 0.0)) * k_31484)), Value((num(element(c2_31483, 1.0)) * k_31484)), Value((num(element(c2_31483, 2.0)) * k_31484))});
}
// vapour 101241
Value f3690(Value A3_31559, Value st4_31560, Value light4_31561) { Globals& G = *now_; 
Value l_31562 = Value(array()); Value e_31563 = get(A3_31559, NM(802), SITE(38350)); Value s2_31564 = get(st4_31560, NM(77), SITE(38351)); Value time_31565 = ({ const Value t62245 = get(st4_31560, NM(123), SITE(38352)); truthy(t62245) ? t62245 : Value(0.0); });
for (Walk t62246(({ const Value t62247 = get(get(A3_31559, NM(1665), SITE(38353)), NM(197), SITE(38354)); invoke(t62247, NM(1294), SITE(38355), nullptr, uint32_t(0)); })); t62246.next();) { Value q2_31572 = t62246.now();
if ((({ Value t62248 = get(q2_31572, NM(77), SITE(38356)); less(t62248, Value((num(s2_31564) - 130.0)), 1); }) && ({ Value t62249 = get(q2_31572, NM(77), SITE(38357)); less(t62249, add(s2_31564, Value(1500.0)), 0); }))) {
{
for (Walk t62250(get(q2_31572, NM(440), SITE(38358))); t62250.next();) { Value i_31573 = t62250.now();
if (truthy(({ Value t62252; t62252 = ({ const Value t62253 = i_31573; if (t62253.none()) goto L62251; get(t62253, NM(1666), SITE(38359)); }); L62251: t62252; }))) {
for (Walk t62254(get(i_31573, NM(1666), SITE(38360))); t62254.next();) { Value p_31574 = t62254.now();
{
double x_31575 = ({ Value t62256 = ({ Value t62255 = element(p_31574, 0.0); add(t62255, get(q2_31572, NM(7), SITE(38361))); }); (num(t62256) - num(element(e_31563, 0.0))); }); double z_31576 = ({ Value t62258 = ({ Value t62257 = element(p_31574, 2.0); add(t62257, get(q2_31572, NM(108), SITE(38362))); }); (num(t62258) - num(element(e_31563, 2.0))); }); double d_31577 = Jhypot(x_31575, z_31576);
Value far7_31578 = ({ const Value t62259[] = {p_31574}; call(G.FAR7_3216, undefined, t62259, uint32_t(1)); });
if ((less(Value(d_31577), far7_31578, 0) && ({ double t62261 = ({ double t62260 = (x_31575 * num(element(get(A3_31559, NM(1667), SITE(38363)), 0.0))); (t62260 + (z_31576 * num(element(get(A3_31559, NM(1667), SITE(38364)), 2.0)))); }); (t62261 > (-num(element(p_31574, 7.0)))); }))) {
(void)({ const Value t62262 = l_31562; ({ const Value t62263[] = {listed({Value((d_31577 / num(far7_31578))), Value(x_31575), Value(({ Value t62265 = ({ Value t62264 = element(p_31574, 1.0); add(t62264, get(q2_31572, NM(8), SITE(38365))); }); (num(t62265) - num(element(e_31563, 1.0))); })), Value(z_31576), p_31574, get(i_31573, NM(204), SITE(38366)), Value(d_31577)})}; invoke(t62262, NM(2), SITE(38367), t62263, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62266 = 0.0; set(A3_31559, NM(1668), Value(t62266), SITE(38368)); t62266; });
if (!truthy(lengthOf(l_31562, SITE(38369)))) {
return undefined;
}
(void)({ const Value t62267 = l_31562; ({ const Value t62268[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t62267, NM(67), SITE(38370), t62268, uint32_t(1)); }); });
double n3_31566 = 0.0; double k_31567 = 0.0;
{ for (; (({ double t62270 = k_31567; less(Value(t62270), lengthOf(l_31562, SITE(38371)), 0); }) && ({ double t62271 = n3_31566; (t62271 < G.MOST10_3215); })); (k_31567 = (k_31567 + 1.0))) {
(void)(n3_31566 = ({ double t62272 = n3_31566; (t62272 + (less(element(element(l_31562, k_31567), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62273 = k_31567; set(l_31562, NM(54), Value(t62273), SITE(38372)); t62273; });
Value g_31568 = get(get(A3_31559, NM(312), SITE(38373)), NM(236), SITE(38374)); Value X_31569 = get(A3_31559, NM(1468), SITE(38375)); Value b_31570 = ({ const Value t62275 = A3_31559; Value t62274 = get(t62275, NM(1669), SITE(38376)); if (!truthy(t62274)) { t62274 = ({ const Value t62276[] = {Value(((9.0 * 6.0) * (G.MOST10_3215 + 8.0)))}; construct(global(NM(510), SITE(38378)), t62276, uint32_t(1)); }); set(t62275, NM(1669), t62274, SITE(38377)); } t62274; });
double j_31571 = 0.0;
{ Value i_31581 = lengthOf(l_31562, SITE(38379));
for (; truthy(({ const double t62278 = num(i_31581); i_31581 = Value((t62278 - 1.0)); t62278; })); ) {
{
const Value t62279 = listOf(element(l_31562, i_31581)); Value part_31582 = element(t62279, 0.0); Value x_31583 = element(t62279, 1.0); Value y_31584 = element(t62279, 2.0); Value z_31585 = element(t62279, 3.0); Value p_31586 = element(t62279, 4.0); Value lit6_31587 = element(t62279, 5.0); Value d_31588 = element(t62279, 6.0); double N8_31589 = (less(d_31588, Value(90.0), 0) ? 8.0 : 5.0); double dx_31590 = ({ Value t62280 = element(p_31586, 3.0); (num(t62280) - num(element(p_31586, 0.0))); }); double dy_31591 = ({ Value t62281 = element(p_31586, 4.0); (num(t62281) - num(element(p_31586, 1.0))); }); double dz_31592 = ({ Value t62282 = element(p_31586, 5.0); (num(t62282) - num(element(p_31586, 2.0))); }); double long5_31593 = Jhypot({dx_31590, dy_31591, dz_31592}); double seed2_31594 = std::fabs(Jround(({ double t62283 = (num(element(p_31586, 0.0)) * 7.0); (t62283 + (num(element(p_31586, 2.0)) * 13.0)); }))); double rate_31595 = ((1.1 + (0.5 * num(({ const Value t62284[] = {Value(seed2_31594), Value(1.0)}; call(G.hash_224, undefined, t62284, uint32_t(2)); })))) / Jmax(2.2, long5_31593)); double near13_31596 = (1.0 - num(({ const Value t62285[] = {part_31582, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t62285, uint32_t(3)); }))); Value was_31597 = (truthy(({ const Value t62288 = lit6_31587; !truthy(t62288) ? t62288 : Value(less(element(lit6_31587, 0.0), Value(0.0), 3)); })) ? ({ const Value t62286 = light4_31561; ({ const Value t62287[] = {Value(function(w3692, "", 2, {lit6_31587}, 2))}; invoke(t62286, NM(16), SITE(38380), t62287, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31600 = 0.0;
for (; (o_31600 < N8_31589); (o_31600 = (o_31600 + 1.0))) {
{
double u_31601 = Jmod(num(({ double t62294 = ({ double t62292 = (num(time_31565) * rate_31595); (t62292 + (({ double t62291 = o_31600; (t62291 + (0.5 * num(({ const Value t62290[] = {Value(seed2_31594), Value(2.0), Value(o_31600)}; call(G.hash_224, undefined, t62290, uint32_t(3)); })))); }) / N8_31589)); }); add(Value(t62294), ({ const Value t62293[] = {Value(seed2_31594), Value(3.0)}; call(G.hash_224, undefined, t62293, uint32_t(2)); })); })), 1.0); Value r_31602 = ({ const Value t62295[] = {element(p_31586, 6.0), element(p_31586, 7.0), Value(Jpow(u_31601, 0.8))}; call(G.mix3_221, undefined, t62295, uint32_t(3)); }); double a2_31603 = ({ double t62300 = (({ double t62298 = ((num(({ const Value t62296[] = {Value((num(element(p_31586, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t62296, uint32_t(3)); })) * Jpow((8.0 / N8_31589), 0.5)) * Jpow((1.0 - u_31601), 1.4)); (t62298 * num(({ const Value t62297[] = {Value(u_31601), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t62297, uint32_t(3)); }))); }) * near13_31596); (t62300 * num(({ const Value t62299[] = {d_31588, Value(0.8), Value(3.4)}; call(G.ease_223, undefined, t62299, uint32_t(3)); }))); });
if ((a2_31603 < 0.006)) {
continue;
}
double w_31604 = ((((0.22 * long5_31593) * u_31601) * std::sin((({ double t62301 = ((u_31601 * 4.0) + (num(time_31565) * 0.5)); (t62301 + (o_31600 * 2.4)); }) + seed2_31594))) * 0.4); Value cx_31605 = ({ Value t62302 = add(x_31583, Value((dx_31590 * Jpow(u_31601, 1.4)))); add(t62302, Value((num(element(X_31569, 0.0)) * w_31604))); }); Value cy_31606 = add(y_31584, Value((dy_31591 * u_31601))); Value cz_31607 = ({ Value t62303 = add(z_31585, Value((dz_31592 * Jpow(u_31601, 1.4)))); add(t62303, Value((num(element(X_31569, 2.0)) * w_31604))); });
for (Walk t62304(G.CORNER_3214); t62304.next();) { const Value t62305 = listOf(t62304.now()); Value U2_31608 = element(t62305, 0.0); Value V3_31609 = element(t62305, 1.0);
{
(void)({ double t62308 = ({ const double t62306 = j_31571; j_31571 = (t62306 + 1.0); t62306; }); ({ const Value t62307 = add(cx_31605, Value(((num(element(X_31569, 0.0)) * num(U2_31608)) * num(r_31602)))); put(b_31570, Value(t62308), t62307); t62307; }); });
(void)({ double t62311 = ({ const double t62309 = j_31571; j_31571 = (t62309 + 1.0); t62309; }); ({ const Value t62310 = add(cy_31606, Value((num(V3_31609) * num(r_31602)))); put(b_31570, Value(t62311), t62310); t62310; }); });
(void)({ double t62314 = ({ const double t62312 = j_31571; j_31571 = (t62312 + 1.0); t62312; }); ({ const Value t62313 = add(cz_31607, Value(((num(element(X_31569, 2.0)) * num(U2_31608)) * num(r_31602)))); put(b_31570, Value(t62314), t62313); t62313; }); });
(void)({ const Value t62316 = U2_31608; put(b_31570, Value(({ const double t62315 = j_31571; j_31571 = (t62315 + 1.0); t62315; })), t62316); t62316; });
(void)({ const Value t62318 = V3_31609; put(b_31570, Value(({ const double t62317 = j_31571; j_31571 = (t62317 + 1.0); t62317; })), t62318); t62318; });
{ double c2_31610 = 0.0;
for (; (c2_31610 < 3.0); (c2_31610 = (c2_31610 + 1.0))) {
(void)({ double t62324 = ({ const double t62322 = j_31571; j_31571 = (t62322 + 1.0); t62322; }); ({ const double t62323 = Jmin(1.2, ({ double t62321 = (num(({ Value t62320 = element(p_31586, 8.0); element(t62320, c2_31610); })) / 255.0); (t62321 * num(element(was_31597, c2_31610))); })); put(b_31570, Value(t62324), Value(t62323)); t62323; }); });
} }
(void)({ const double t62326 = a2_31603; put(b_31570, Value(({ const double t62325 = j_31571; j_31571 = (t62325 + 1.0); t62325; })), Value(t62326)); t62326; });
}
}
}
} }
}
} }
(void)({ const double t62327 = (j_31571 / 54.0); set(A3_31559, NM(1668), Value(t62327), SITE(38381)); t62327; });
if (!truthy(j_31571)) {
return undefined;
}
(void)({ const Value t62328 = g_31568; ({ const Value t62329[] = {get(g_31568, NM(1670), SITE(38382))}; invoke(t62328, NM(1671), SITE(38383), t62329, uint32_t(1)); }); });
(void)({ const Value t62330 = g_31568; ({ const Value t62331[] = {Value(false)}; invoke(t62330, NM(1672), SITE(38384), t62331, uint32_t(1)); }); });
(void)({ const Value t62332 = get(A3_31559, NM(312), SITE(38385)); ({ const Value t62333[] = {TX(2379)}; invoke(t62332, NM(596), SITE(38386), t62333, uint32_t(1)); }); });
(void)({ const Value t62334 = g_31568; ({ const Value t62335[] = {element(get(get(get(get(get(A3_31559, NM(312), SITE(38387)), NM(221), SITE(38388)), NM(855), SITE(38389)), NM(851), SITE(38390)), NM(53), SITE(38391)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62334, NM(1673), SITE(38392), t62335, uint32_t(4)); }); });
(void)({ const Value t62336 = get(A3_31559, NM(312), SITE(38393)); ({ const Value t62337[] = {TX(2379), b_31570, Value(j_31571)}; invoke(t62336, NM(787), SITE(38394), t62337, uint32_t(3)); }); });
(void)({ const Value t62338 = g_31568; ({ const Value t62339[] = {Value(true)}; invoke(t62338, NM(1672), SITE(38395), t62339, uint32_t(1)); }); });
return undefined;
}
// pt 101917
Value f3726(Value q2_31851, Value y_31852, double k_31853, Value side7_31841, Value out10_31731) { if (missing(k_31853)) k_31853 = 0.0; 
return listed({({ Value t62769 = get(get(q2_31851, NM(221), SITE(38570)), NM(7), SITE(38571)); add(t62769, Value(({ Value t62768 = get(get(q2_31851, NM(221), SITE(38572)), NM(128), SITE(38573)); (num(t62768) * num(({ Value t62767 = get(q2_31851, NM(112), SITE(38574)); add(t62767, Value((num(side7_31841) * k_31853))); }))); }))); }), add(Value(({ Value t62770 = get(get(q2_31851, NM(221), SITE(38575)), NM(200), SITE(38576)); (num(t62770) - num(get(out10_31731, NM(8), SITE(38577)))); })), y_31852), ({ Value t62773 = get(get(q2_31851, NM(221), SITE(38578)), NM(108), SITE(38579)); add(t62773, Value(({ Value t62772 = get(get(q2_31851, NM(221), SITE(38580)), NM(115), SITE(38581)); (num(t62772) * num(({ Value t62771 = get(q2_31851, NM(112), SITE(38582)); add(t62771, Value((num(side7_31841) * k_31853))); }))); }))); })});
}
// pool4 101961
double f3735(Value s2_31927, Value t_31880) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63264 = (num(s2_31927) - num(get(t_31880, NM(77), SITE(38826)))); (t63264 / G.LAMPS2_297); }) * 2.0) * M_PI))));
}
// function 101968
Value w3739(const Call& c) { (void)c;     Value p_31935 = c[0]; Value q2_31936 = c[1]; 
return Value((num(p_31935) - num(q2_31936)));
}
// over21 104976
Value f3875(Value f3_32959, double s2_32960, Value A3_32931, Value w_32925) { Globals& G = *now_; 
const Value t64395 = ({ const Value t64393 = A3_32931; ({ const Value t64394[] = {Value(s2_32960)}; invoke(t64393, NM(91), SITE(39353), t64394, uint32_t(1)); }); }); needObject(t64395); Value t_32961 = get(t64395, NM(291), SITE(39354)); Value paint4_32962 = get(t64395, NM(267), SITE(39355)); Value c2_32963 = ({ const Value t64398 = ({ Value t64397 = G.PAINT3_3330; element(t64397, get(({ const Value t64396[] = {get(w_32925, NM(78), SITE(39356))}; call(G.marksOf_245, undefined, t64396, uint32_t(1)); }), NM(187), SITE(39357))); }); truthy(t64398) ? t64398 : get(G.PAINT3_3330, NM(332), SITE(39358)); }); double k_32964 = ((0.36 + (0.64 * num(({ const Value t64399[] = {Value(1.0), paint4_32962}; call(G.min10_3331, undefined, t64399, uint32_t(2)); })))) * 0.87);
return ({ const Value t64400 = f3_32959; ({ const Value t64401[] = {Value(function(w3876, "", 2, {t_32961, Value(k_32964), c2_32963}, 2))}; invoke(t64400, NM(16), SITE(39359), t64401, uint32_t(1)); }); });
}
// function 107151
Value w3930(const Call& c) { (void)c;     Value s2_33444 = c[0]; 
return get(s2_33444, NM(1288), SITE(40059));
}
// function 107679
Value w4009(const Call& c) { (void)c;   const Value w_33817 = c.fn->held_()[0];  Value v_33837 = c[0]; 
return Value(less(v_33837, Value((num(w_33817) * 1.1)), 1));
}
// body 108252
Value w4098(const Call& c) { (void)c;   const Value lots_34342 = c.fn->held_()[0]; const Value out10_34331 = c.fn->held_()[1]; const Value at14_34340 = c.fn->held_()[2]; const double sg_34334 = num(c.fn->held_()[3]); const Value walk5_34336 = c.fn->held_()[4]; const Value sc_34329 = c.fn->held_()[5]; const Value off3_34333 = c.fn->held_()[6]; const Value mid5_34332 = c.fn->held_()[7]; const Value cols_34338 = c.fn->held_()[8];  Value s2_34364 = c[0]; 
Value u_34365 = s2_34364;
while (truthy(get(u_34365, NM(1288), SITE(41341)))) {
(void)(u_34365 = get(u_34365, NM(1288), SITE(41342)));
}
Value e_34366 = ({ const Value t66812 = ({ const Value t66810 = lots_34342; ({ const Value t66811[] = {get(u_34365, NM(1727), SITE(41343))}; invoke(t66810, NM(176), SITE(41344), t66811, uint32_t(1)); }); }); truthy(t66812) ? t66812 : listed({Value(0.0), Value(0.0), f4096(Value(0.0), Value(0.0), walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331), f4096(Value(0.0), Value(0.0), walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331)}); }); Value p_34367 = f4094(Value((num(({ Value t66813 = get(s2_34364, NM(222), SITE(41345)); add(t66813, get(s2_34364, NM(223), SITE(41346))); })) / 2.0)), cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331); double y02_34368 = ({ Value t66814 = element(e_34366, 3.0); (num(t66814) - num(get(out10_34331, NM(8), SITE(41347)))); });
return made(SHAPE(605), {Value(function(w4099, "at", 3, {at14_34340, Value(y02_34368), off3_34333, cols_34338, sc_34329, mid5_34332, Value(sg_34334), out10_34331}, 2)), listed({Value(((-sg_34334) * num(get(p_34367, NM(115), SITE(41348))))), Value((sg_34334 * num(get(p_34367, NM(128), SITE(41349)))))}), listed({get(p_34367, NM(128), SITE(41350)), get(p_34367, NM(115), SITE(41351))}), Value((truthy(({ const Value t66818 = ({ const Value t66817 = get(s2_34364, NM(1288), SITE(41353)); truthy(t66817) ? t66817 : Value(equal(get(s2_34364, NM(1711), SITE(41354)), TX(2414))); }); truthy(t66818) ? t66818 : Value(equal(get(s2_34364, NM(1711), SITE(41355)), TX(2111))); })) ? 0.0 : ({ double t66816 = (({ Value t66815 = element(e_34366, 3.0); (num(t66815) - num(element(e_34366, 2.0))); }) + 0.3); (t66816 + Jmax(0.0, num(get(s2_34364, NM(224), SITE(41352))))); })))});
}
// island 108272
Value f4101(Value f3_34380, Value at14_34381, Value t_34382, Value V3_34383) { Globals& G = *now_; 
double n3_34384 = 36.0; double cx_34385 = (num(({ Value t66830 = get(f3_34380, NM(222), SITE(41364)); add(t66830, get(f3_34380, NM(223), SITE(41365))); })) / 2.0); double cb_34386 = (num(({ Value t66831 = get(f3_34380, NM(1713), SITE(41366)); add(t66831, get(f3_34380, NM(1714), SITE(41367))); })) / 2.0); Value soil_34387 = ({ const Value t66832 = get(t_34382, NM(78), SITE(41368)); ({ const Value t66833[] = {Value(function(w4102, "", 2, {t_34382}, 2))}; invoke(t66832, NM(16), SITE(41369), t66833, uint32_t(1)); }); }); Value up6_34388 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34389 = listed({Value(0.0), Value(0.0)});
Value top2_34391 = f4103(11.0, 0.0, n3_34384, cx_34385, at14_34381, f3_34380, cb_34386); Value foot8_34392 = f4103(14.0, (-1.6), n3_34384, cx_34385, at14_34381, f3_34380, cb_34386); Value m3_34393 = ({ const Value t66834[] = {Value(cx_34385), Value(0.0), Value(cb_34386)}; call(at14_34381, undefined, t66834, uint32_t(3)); });
{ double e_34404 = 0.0;
for (; (e_34404 < n3_34384); (e_34404 = (e_34404 + 1.0))) {
{
double g_34405 = Jmod((e_34404 + 1.0), n3_34384);
for (Walk t66836(listed({m3_34393, element(top2_34391, e_34404), element(top2_34391, g_34405)})); t66836.next();) { Value p_34406 = t66836.now();
(void)({ const Value t66837 = V3_34383; ({ const Value t66838[] = {p_34406, no_34389, get(t_34382, NM(78), SITE(41370)), Value(G.PLAIN4_3428), up6_34388}; invoke(t66837, NM(448), SITE(41371), t66838, uint32_t(5)); }); });
}
for (Walk t66839(listed({element(top2_34391, e_34404), element(foot8_34392, e_34404), element(foot8_34392, g_34405), element(top2_34391, e_34404), element(foot8_34392, g_34405), element(top2_34391, g_34405)})); t66839.next();) { Value p_34407 = t66839.now();
(void)({ const Value t66840 = V3_34383; ({ const Value t66841[] = {p_34407, no_34389, soil_34387, Value(G.PLAIN4_3428), up6_34388}; invoke(t66840, NM(448), SITE(41372), t66841, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 109788
Value w4216(const Call& c) { (void)c;   const Value H6_35129 = c.fn->held_()[0]; const double o0_35131 = num(c.fn->held_()[1]); const Value A3_35125 = c.fn->held_()[2]; const Value m3_35127 = c.fn->held_()[3]; const Value e_35130 = c.fn->held_()[4];  Value q2_35137 = c[0]; Value i_35138 = c[1]; 
(void)({ const Value t68380 = H6_35129; ({ Arr* t68381 = array(3); spread(t68381, ({ const Value t68382 = q2_35137; ({ const Value t68383[] = {Value(function(w4217, "", 1, {i_35138, Value(o0_35131), A3_35125, m3_35127, e_35130}, 2))}; invoke(t68382, NM(16), SITE(42329), t68383, uint32_t(1)); }); })); t68381->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68381->push(Value(3.0)); const Value t68381r = invoke(t68380, NM(1623), SITE(42330), t68381->a, uint32_t(t68381->n)); keep(t68381); t68381r; }); });
(void)({ const Value t68384 = H6_35129; ({ Arr* t68385 = array(3); spread(t68385, ({ const Value t68386 = q2_35137; ({ const Value t68387[] = {Value(function(w4218, "", 1, {Value(o0_35131), i_35138, A3_35125, m3_35127, e_35130}, 2))}; invoke(t68386, NM(16), SITE(42331), t68387, uint32_t(1)); }); })); t68385->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68385->push(Value(3.0)); const Value t68385r = invoke(t68384, NM(1623), SITE(42332), t68385->a, uint32_t(t68385->n)); keep(t68385); t68385r; }); });
return undefined;
}
// function 112722
Value w4314(const Call& c) { (void)c;   const Value base10_35710 = c.fn->held_()[0];  Value __35738 = c[0]; Value i_35739 = c[1]; 
return add(base10_35710, i_35739);
}
// pipe6 113359
bool f4436(double z_36419, double y_36420, Value pz_36349, Value py2_36350) { 
return (less(Value(z_36419), pz_36349, 0) && less(Value(y_36420), py2_36350, 0));
}
// function 113431
Value w4458(const Call& c) { (void)c;     Value v_36502 = c[0]; Value q2_36503 = c[1]; 
return add(v_36502, element(get(q2_36503, NM(221), SITE(43788)), 1.0));
}
// function 113597
Value w4500(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value v_36717 = c[0]; 
return ({ double t71018 = (-num(element(v_36717, 0.0))); f4419(Value(t71018), element(v_36717, 1.0), Value(1.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// leaf4 113649
Value f4508(Value z_36809, double x02_36810, double x12_36811, double y02_36812, Value y12_36813, Value r_36814, Value put6_36140, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097, Value V3_36139, Value len2_36101) { 
Value q2_36815 = listed({listed({Value(x02_36810), Value(y02_36812), z_36809}), listed({Value(x12_36811), Value(y02_36812), z_36809}), listed({Value(x12_36811), y12_36813, z_36809}), listed({Value(x02_36810), y12_36813, z_36809})});
for (Walk t71038(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71038.next();) { Value i_36816 = t71038.now();
(void)({ Value t71040 = element(q2_36815, i_36816); Value t71041 = ({ Value t71039 = (truthy(r_36814) ? Value((-num(element(element(q2_36815, i_36816), 0.0)))) : element(element(q2_36815, i_36816), 0.0)); f4419(t71039, element(element(q2_36815, i_36816), 1.0), r_36814, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }); double t71042 = (truthy(r_36814) ? 2.0 : 1.0); f4420(t71040, t71041, Value(0.25), Value(t71042), listed({Value(0.0), Value(0.0), Value((truthy(r_36814) ? 1.0 : (-1.0)))}), V3_36139, len2_36101); });
}
return undefined;
}
// function 114091
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37155 = c.fn->held_()[0]; const Value v_37156 = c.fn->held_()[1]; const double at14_37160 = num(c.fn->held_()[2]);   
(void)({ const Value t71442[] = {P14_37155, Value((num(element(v_37156, 1.0)) * 0.47)), add(element(v_37156, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3636, undefined, t71442, uint32_t(5)); });
(void)f4552(P14_37155, Value(at14_37160), ({ const Value t71443[] = {element(v_37156, 0.0), element(v_37156, 2.0), Value(0.56)}; call(G.I_3623, undefined, t71443, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 114653
Value w4578(const Call& c) { (void)c;     Value p_37180 = c[0]; 
return element(p_37180, 0.0);
}
// function 114669
Value w4580(const Call& c) { (void)c;   const Value q2_37175 = c.fn->held_()[0]; const Value P14_37181 = c.fn->held_()[1];   
return ({ Value t71537; t71537 = ({ const Value t71538 = q2_37175; const Value t71539 = get(t71538, NM(667), SITE(44099)); if (t71539.none()) goto L71536; ({ const Value t71540[] = {P14_37181}; call(t71539, t71538, t71540, uint32_t(1)); }); }); L71536: t71537; });
}
// rowsOf 131784
Value f4635(Value o_37512, Value room8_37513) { if (missing(room8_37513)) room8_37513 = Value(Jmin(364.0, (num(global(NM(9), SITE(44536))) - 76.0))); 


for (Walk t72489(listed({Value(14.0), Value(6.0)})); t72489.next();) { Value pad3_37530 = t72489.now();
{
Value c2_37531 = ({ Value t72490 = lengthOf(o_37512, SITE(44537)); f4640(t72490, f4638(o_37512, pad3_37530, room8_37513)); });
if (truthy(c2_37531)) {
return f4636(o_37512, c2_37531, Value(function(w4641, "", 0, {}, 2)));
}
}
}
Value top2_37517 = ({ const Value t72491 = o_37512; ({ const Value t72492[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t72491, NM(52), SITE(44538), t72492, uint32_t(1)); }); }); Value rest5_37518 = ({ const Value t72493 = o_37512; ({ const Value t72494[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t72493, NM(52), SITE(44539), t72494, uint32_t(1)); }); });
if (truthy(({ const Value t72495 = lengthOf(top2_37517, SITE(44540)); !truthy(t72495) ? t72495 : lengthOf(rest5_37518, SITE(44541)); }))) {
for (Walk t72496(listed({Value(14.0), Value(6.0)})); t72496.next();) { Value pad3_37534 = t72496.now();
{
Value c2_37535 = ({ Value t72497 = lengthOf(rest5_37518, SITE(44542)); f4640(t72497, f4638(rest5_37518, pad3_37534, room8_37513)); });
if (truthy(({ const Value t72498 = c2_37535; !truthy(t72498) ? t72498 : Value(less(c2_37535, lengthOf(top2_37517, SITE(44543)), 1)); }))) {
return ({ Value t72500 = ({ Arr* t72499 = array(2); spread(t72499, top2_37517); spread(t72499, rest5_37518); Value{t72499}; }); double t72501 = (num(c2_37535) * num(lengthOf(top2_37517, SITE(44544)))); f4636(t72500, Value(t72501), Value(function(w4644, "", 1, {top2_37517, c2_37535}, 2))); });
}
}
}
}
return ({ double t72502 = f4638(o_37512, Value(14.0), room8_37513); f4636(o_37512, Value(t72502), Value(function(w4645, "", 0, {}, 2))); });
}
// function 141856
Value w4744(const Call& c) { (void)c;   const Value fun_38254 = c.fn->held_()[0];  Value c2_38259 = c[0]; 
return Value(!f4743(c2_38259));
}
// luck 151294
Value f4825(Value n3_38704, Box* die2_38572, Value s2_38698, Value now4_38699) { 
return ({ const Value t74819[] = {({ const Value t74820 = get(s2_38698, NM(106), SITE(46242)); truthy(t74820) ? t74820 : Value(1.0); }), now4_38699, n3_38704}; call(die2_38572->v, undefined, t74819, uint32_t(3)); });
}
// function 151368
Value w4839(const Call& c) { (void)c;   const Value s2_38733 = c.fn->held_()[0];  Value k_38752 = c[0]; 
return Value((!truthy(element(f4859(s2_38733), k_38752)) && f4860(s2_38733, k_38752)));
}
// function 151372
Value w4841(const Call& c) { (void)c;   const Value k_38755 = c.fn->held_()[0];  Value e_38762 = c[0]; 
return Value(equal(get(e_38762, NM(135), SITE(46366)), k_38755));
}
// needs 152966
Value f4985(Value s2_39188, Value car3_39189, Value et_39190, Value trap_39191, Value mine5_39192) { Globals& G = *now_; if (missing(mine5_39192)) mine5_39192 = Value(true); 
Value c2_39193 = ({ Value t76092 = G.CARS4_4610; element(t76092, get(car3_39189, NM(110), SITE(47441))); }); bool bike2_39194 = equal(get(c2_39193, NM(56), SITE(47442)), TX(1226)); Value y_39195 = get(c2_39193, NM(395), SITE(47443)); Value out10_39196 = Value(array());
if (bike2_39194) {
(void)f4986(TX(3022), s2_39188, out10_39196);
}
if (less(et_39190, Value(14.0), 0)) {
(void)f4986(TX(2613), s2_39188, out10_39196);
}
if ((less(et_39190, Value(10.0), 0) || less(trap_39191, Value(217.3), 1))) {
(void)f4986(TX(3023), s2_39188, out10_39196);
}
if (((bike2_39194 || equal(get(c2_39193, NM(56), SITE(47444)), TX(1159))) || equal(get(c2_39193, NM(56), SITE(47445)), TX(1285)))) {
return out10_39196;
}
bool spared_39199 = (((less(y_39195, Value(2014.0), 3) && less(et_39190, Value(9.0), 3)) && less(trap_39191, Value(240.0), 2)) || ((less(y_39195, Value(2008.0), 3) && less(et_39190, Value(10.0), 3)) && less(trap_39191, Value(217.3), 2)));
if ((equal(get(get(car3_39189, NM(1693), SITE(47446)), NM(56), SITE(47447)), TX(3024)) && less(et_39190, Value(14.0), 0))) {
(void)f4987(TX(3025), mine5_39192, car3_39189, out10_39196);
}
if (!spared_39199) {
{
if (less(et_39190, Value(12.0), 0)) {
(void)f4987(TX(3026), mine5_39192, car3_39189, out10_39196);
}
if ((less(et_39190, Value(10.0), 0) || less(trap_39191, Value(217.3), 1))) {
(void)f4987(TX(3027), mine5_39192, car3_39189, out10_39196);
} else {
if ((less(et_39190, Value(11.5), 0) && !truthy(get(get(car3_39189, NM(2043), SITE(47448)), NM(2045), SITE(47449))))) {
(void)f4987(TX(3028), mine5_39192, car3_39189, out10_39196);
}
}
}
}
if (less(trap_39191, Value(240.0), 1)) {
(void)f4987(TX(3029), mine5_39192, car3_39189, out10_39196);
}
return out10_39196;
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0], c[1], c[2], c[3], c[4])); }
// function 153148
Value w5012(const Call& c) { (void)c;   const Value s2_39274 = c.fn->held_()[0];  Value id2_39286 = c[0]; 
return Value(!truthy(get(element(get(s2_39274, NM(1945), SITE(47629)), id2_39286), NM(1123), SITE(47630))));
}
// function 153406
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39406 = c.fn->held_()[0];  Value c2_39410 = c[0]; 
return ({ const Value t76813 = ({ const Value t76812[] = {s2_39406, c2_39410}; call(G.ready6_4711, undefined, t76812, uint32_t(2)); }); !truthy(t76813) ? t76813 : Value(!truthy(get(c2_39410, NM(1923), SITE(48056)))); });
}
// recordRun 155071
Value f5133(Value s2_39738, Value e_39739, Value car3_39740, Value me_39741, Value dead2_39742) { Globals& G = *now_; 
({ const Value t78092 = e_39739; const Value t78094 = get(t78092, NM(1447), SITE(49389)); const double t78095 = (num(t78094) - 1.0); set(t78092, NM(1447), Value(t78095), SITE(49390)); t78095; });
if (truthy(dead2_39742)) {
{
(void)({ const Value t78096 = get(e_39739, NM(2034), SITE(49391)); ({ const Value t78097[] = {dead2_39742}; invoke(t78096, NM(2), SITE(49392), t78097, uint32_t(1)); }); });
(void)({ const bool t78098 = true; set(e_39739, NM(1925), Value(t78098), SITE(49393)); t78098; });
}
}
bool good_39743 = (!looseEqual(get(me_39741, NM(2047), SITE(49394)), null) && less(get(me_39741, NM(1468), SITE(49395)), Value(0.0), 3));
if (!truthy(get(e_39739, NM(457), SITE(49396)))) {
{
if ((good_39743 && ({ Value t78099 = get(me_39741, NM(2047), SITE(49397)); less(t78099, get(e_39739, NM(754), SITE(49398)), 0); }))) {
{
(void)({ const Value t78100 = get(me_39741, NM(2047), SITE(49399)); set(e_39739, NM(457), t78100, SITE(49400)); t78100; });
(void)({ const Value t78104 = glue({({ const Value t78101[] = {get(me_39741, NM(2047), SITE(49401)), Value(3.0)}; call(G.sec5_4601, undefined, t78101, uint32_t(2)); }), TX(3415), ({ const Value t78102[] = {get(e_39739, NM(754), SITE(49402)), Value(3.0)}; call(G.sec5_4601, undefined, t78102, uint32_t(2)); }), TX(2755), ((less(get(e_39739, NM(1447), SITE(49404)), Value(0.0), 1) && !truthy(dead2_39742)) ? glue({TX(3416), ({ const Value t78103[] = {Value((num(get(me_39741, NM(2047), SITE(49403))) * 1.01)), Value(3.0)}; call(G.sec5_4601, undefined, t78103, uint32_t(2)); }), TX(3417)}) : TX(3418))}); set(e_39739, NM(2128), t78104, SITE(49405)); t78104; });
}
} else {
(void)({ const Value t78109 = (looseEqual(get(me_39741, NM(2047), SITE(49411)), null) ? TX(3332) : (less(get(me_39741, NM(1468), SITE(49410)), Value(0.0), 0) ? glue({({ const Value t78105[] = {get(me_39741, NM(2047), SITE(49406)), Value(3.0)}; call(G.sec5_4601, undefined, t78105, uint32_t(2)); }), TX(3419), ({ const Value t78106[] = {get(e_39739, NM(754), SITE(49407)), Value(3.0)}; call(G.sec5_4601, undefined, t78106, uint32_t(2)); }), TX(2794)}) : glue({({ const Value t78107[] = {get(me_39741, NM(2047), SITE(49408)), Value(3.0)}; call(G.sec5_4601, undefined, t78107, uint32_t(2)); }), TX(3415), ({ const Value t78108[] = {get(e_39739, NM(754), SITE(49409)), Value(3.0)}; call(G.sec5_4601, undefined, t78108, uint32_t(2)); }), TX(2794)}))); set(e_39739, NM(2128), t78109, SITE(49412)); t78109; });
}
(void)({ const Value t78110 = ((less(get(e_39739, NM(1447), SITE(49413)), Value(0.0), 1) && !truthy(dead2_39742)) ? TX(3309) : TX(3335)); set(e_39739, NM(1753), t78110, SITE(49414)); t78110; });
if (truthy(({ const Value t78112 = get(e_39739, NM(457), SITE(49415)); !truthy(t78112) ? t78112 : ({ const bool t78111 = less(get(e_39739, NM(1447), SITE(49416)), Value(0.0), 2); t78111 ? Value(t78111) : dead2_39742; }); }))) {
{
(void)({ const Value t78113 = get(e_39739, NM(2034), SITE(49417)); ({ const Value t78114[] = {TX(3420)}; invoke(t78113, NM(2), SITE(49418), t78114, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_39743 && ({ Value t78115 = get(me_39741, NM(2047), SITE(49419)); less(t78115, Value((num(get(e_39739, NM(457), SITE(49420))) * 1.01)), 2); }))) {
{
double et_39744 = ({ Value t78116 = get(e_39739, NM(457), SITE(49421)); Jmin(num(t78116), num(get(me_39741, NM(2047), SITE(49422)))); });
(void)({ Value t78119 = get(s2_39738, NM(1010), SITE(49424)); Value t78120 = glue({get(car3_39740, NM(110), SITE(49425)), TX(2794), get(e_39739, NM(1335), SITE(49426))}); ({ const Value t78118 = made(SHAPE(811), {({ const Value t78117[] = {Value(et_39744)}; call(G.r3_4597, undefined, t78117, uint32_t(1)); }), get(s2_39738, NM(395), SITE(49423))}); put(t78119, t78120, t78118); t78118; }); });
(void)({ const bool t78121 = true; set(e_39739, NM(2118), Value(t78121), SITE(49427)); t78121; });
(void)({ const Value t78122 = TX(3337); set(e_39739, NM(1753), t78122, SITE(49428)); t78122; });
(void)({ const Value t78125 = glue({({ const Value t78123[] = {get(me_39741, NM(2047), SITE(49429)), Value(3.0)}; call(G.sec5_4601, undefined, t78123, uint32_t(2)); }), TX(3421), ({ const Value t78124[] = {Value(et_39744), Value(3.0)}; call(G.sec5_4601, undefined, t78124, uint32_t(2)); }), TX(2794)}); set(e_39739, NM(2128), t78125, SITE(49430)); t78125; });
}
} else {
{
(void)({ const Value t78126 = TX(3335); set(e_39739, NM(1753), t78126, SITE(49431)); t78126; });
(void)({ const Value t78128 = (looseEqual(get(me_39741, NM(2047), SITE(49433)), null) ? TX(3422) : glue({({ const Value t78127[] = {get(me_39741, NM(2047), SITE(49432)), Value(3.0)}; call(G.sec5_4601, undefined, t78127, uint32_t(2)); }), TX(3423)})); set(e_39739, NM(2128), t78128, SITE(49434)); t78128; });
}
}
return undefined;
}
// function 156612
Value w5278(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40197 = c[0]; 
return ({ const Value t79651 = p2_40197; ({ const Value t79652[] = {Value(0.04), Value(0.0), Value(function(w5279, "", 1, {s2_40121}, 2))}; invoke(t79651, NM(431), SITE(50702), t79652, uint32_t(3)); }); });
}
// function 156614
Value w5282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40201 = c[0]; 
(void)({ const Value t79659[] = {p2_40201, made(SHAPE(839), {Value(1.0), ({ const Value t79660 = get(s2_40121, NM(2174), SITE(50706)); !t79660.none() ? t79660 : Value(3.0); })})}; call(G.pizza_1531, undefined, t79659, uint32_t(2)); });
return undefined;
}
// function 157497
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40413 = c.fn->held_()[0];  Value p2_40422 = c[0]; 
return ({ const Value t80113[] = {p2_40422, made(SHAPE(846), {get(G16_40413, NM(116), SITE(51025)), Value(1.0)})}; call(G.gearbox_1514, undefined, t80113, uint32_t(2)); });
}
// function 157875
Value w5370(const Call& c) { (void)c;     Value p2_40575 = c[0]; 
(void)({ const Value t80422 = p2_40575; ({ const Value t80423[] = {TX(3979), TX(3863), TX(3980), Value(0.006)}; invoke(t80422, NM(217), SITE(51188), t80423, uint32_t(4)); }); });
return undefined;
}
// still10 159420
Value f5482(Value x_40954, Value V3_40955, Value P14_40956, Value s2_40957, Value shop2_40958) { Globals& G = *now_; 
if (truthy(get(P14_40956, NM(922), SITE(51757)))) {
return f5437(x_40954, V3_40955, P14_40956, s2_40957);
}
const Value t81563 = V3_40955; needObject(t81563); Value k_40959 = get(t81563, NM(135), SITE(51758)); Value X_40960 = get(t81563, NM(83), SITE(51759)); Value g_40961 = get(t81563, NM(8), SITE(51760)); Value w_40962 = get(t81563, NM(4), SITE(51761)); Value h4_40963 = get(t81563, NM(182), SITE(51762)); Value B12_40964 = get(V3_40955, NM(88), SITE(51763)); Value p_40965 = ({ const Value t81564[] = {x_40954, k_40959}; construct(G.Pen2_1493, t81564, uint32_t(2)); }); Value R3_40966 = ({ const Value t81565[] = {Value(41.0)}; call(G.rng5_5037, undefined, t81565, uint32_t(1)); }); Value H6_40967 = get(P14_40956, NM(200), SITE(51764)); double top2_40968 = (num(B12_40964) - (G.HIGH8_5039 * num(k_40959))); double y02_40969 = Jmax(0.0, top2_40968);
Value G16_40970 = undefined;
(void)({ const Value t81566 = TX(4186); set(x_40954, NM(25), t81566, SITE(51765)); t81566; });
(void)({ const Value t81567 = x_40954; ({ const Value t81568[] = {Value(0.0), Value(y02_40969), w_40962, Value((num(B12_40964) - y02_40969))}; invoke(t81567, NM(44), SITE(51766), t81568, uint32_t(4)); }); });
double bh_40971 = (0.2 * num(k_40959)); double bw_40972 = (0.4 * num(k_40959));
{ double r_40976 = 0.0;
for (; ({ double t81570 = (r_40976 * bh_40971); (t81570 < (num(B12_40964) - y02_40969)); }); (r_40976 = (r_40976 + 1.0))) {
{ double q2_40977 = (-1.0);
for (; ({ double t81572 = (q2_40977 * bw_40972); less(Value(t81572), add(w_40962, Value(bw_40972)), 0); }); (q2_40977 = (q2_40977 + 1.0))) {
{
double a2_40978 = ({ double t81573 = (q2_40977 * bw_40972); (t81573 + (truthy(double(i32(r_40976) & i32(1.0))) ? (bw_40972 / 2.0) : 0.0)); }); double b_40979 = (num(B12_40964) - ((r_40976 + 1.0) * bh_40971)); Value u_40980 = call(R3_40966, undefined, nullptr, uint32_t(0)); bool hi_40981 = ((((r_40976 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t81574 = (r_40976 * 7.0); (t81574 + (q2_40977 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t81575 = (hi_40981 ? glue({TX(2404), Value(double(i32((128.0 + (num(u_40980) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_40980) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_40980) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((184.0 + (num(u_40980) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_40980) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_40980) * 14.0))) | i32(0.0))), TX(21)})); set(x_40954, NM(25), t81575, SITE(51767)); t81575; });
(void)({ const Value t81576 = x_40954; ({ const Value t81577[] = {Value((a2_40978 + 0.6)), Value((b_40979 + 0.6)), Value((bw_40972 - 1.2)), Value((bh_40971 - 1.2))}; invoke(t81576, NM(44), SITE(51768), t81577, uint32_t(4)); }); });
}
} }
} }
(void)(G16_40970 = ({ const Value t81578 = x_40954; ({ const Value t81579[] = {Value(0.0), Value(y02_40969), Value(0.0), B12_40964}; invoke(t81578, NM(265), SITE(51769), t81579, uint32_t(4)); }); }));
(void)({ const Value t81580 = G16_40970; ({ const Value t81581[] = {Value(0.0), TX(4187)}; invoke(t81580, NM(43), SITE(51770), t81581, uint32_t(2)); }); });
(void)({ const Value t81582 = G16_40970; ({ const Value t81583[] = {Value(0.35), TX(4188)}; invoke(t81582, NM(43), SITE(51771), t81583, uint32_t(2)); }); });
(void)({ const Value t81584 = G16_40970; ({ const Value t81585[] = {Value(0.8), TX(4189)}; invoke(t81584, NM(43), SITE(51772), t81585, uint32_t(2)); }); });
(void)({ const Value t81586 = G16_40970; ({ const Value t81587[] = {Value(1.0), TX(1339)}; invoke(t81586, NM(43), SITE(51773), t81587, uint32_t(2)); }); });
(void)({ const Value t81588 = G16_40970; set(x_40954, NM(25), t81588, SITE(51774)); t81588; });
(void)({ const Value t81589 = x_40954; ({ const Value t81590[] = {Value(0.0), Value(y02_40969), w_40962, Value((num(B12_40964) - y02_40969))}; invoke(t81589, NM(44), SITE(51775), t81590, uint32_t(4)); }); });
if (!truthy(({ const Value t81591[] = {H6_40967, TX(4190)}; call(G.has8_5047, undefined, t81591, uint32_t(2)); }))) {
{
(void)(G16_40970 = ({ const Value t81592 = x_40954; ({ const Value t81593[] = {({ const Value t81594[] = {get(P14_40956, NM(257), SITE(51776))}; call(X_40960, undefined, t81594, uint32_t(1)); }), Value((num(B12_40964) - (2.1 * num(k_40959)))), Value((0.1 * num(k_40959))), ({ const Value t81595[] = {get(P14_40956, NM(257), SITE(51777))}; call(X_40960, undefined, t81595, uint32_t(1)); }), Value((num(B12_40964) - (1.6 * num(k_40959)))), Value((4.2 * num(k_40959)))}; invoke(t81592, NM(42), SITE(51778), t81593, uint32_t(6)); }); }));
(void)({ const Value t81596 = G16_40970; ({ const Value t81597[] = {Value(0.0), TX(4191)}; invoke(t81596, NM(43), SITE(51779), t81597, uint32_t(2)); }); });
(void)({ const Value t81598 = G16_40970; ({ const Value t81599[] = {Value(1.0), TX(4192)}; invoke(t81598, NM(43), SITE(51780), t81599, uint32_t(2)); }); });
(void)({ const Value t81600 = G16_40970; set(x_40954, NM(25), t81600, SITE(51781)); t81600; });
(void)({ const Value t81601 = x_40954; ({ const Value t81602[] = {Value(0.0), Value(y02_40969), w_40962, Value((num(B12_40964) - y02_40969))}; invoke(t81601, NM(44), SITE(51782), t81602, uint32_t(4)); }); });
}
}
if ((top2_40968 > 0.0)) {
{
(void)({ const Value t81603 = TX(4193); set(x_40954, NM(25), t81603, SITE(51783)); t81603; });
(void)({ const Value t81604 = x_40954; ({ const Value t81605[] = {Value(0.0), Value(0.0), w_40962, Value(top2_40968)}; invoke(t81604, NM(44), SITE(51784), t81605, uint32_t(4)); }); });
(void)({ const Value t81606 = p_40965; ({ const Value t81607[] = {Value(0.0), Value(top2_40968), Value(function(w5483, "", 1, {w_40962, k_40959, Value(top2_40968), X_40960, P14_40956}, 2))}; invoke(t81606, NM(53), SITE(51785), t81607, uint32_t(3)); }); });
(void)({ const Value t81608 = p_40965; ({ const Value t81609[] = {({ const Value t81610[] = {get(P14_40956, NM(128), SITE(51786))}; call(X_40960, undefined, t81610, uint32_t(1)); }), Value((top2_40968 + (0.02 * num(k_40959)))), Value(function(w5484, "", 1, {Value(top2_40968), k_40959, s2_40957}, 2))}; invoke(t81608, NM(53), SITE(51787), t81609, uint32_t(3)); }); });
}
}
(void)({ const Value t81611 = p_40965; ({ const Value t81612[] = {Value(0.0), Value(top2_40968), Value(function(w5488, "", 1, {w_40962, k_40959, X_40960, P14_40956}, 2))}; invoke(t81611, NM(53), SITE(51788), t81612, uint32_t(3)); }); });
(void)(G16_40970 = ({ const Value t81613 = x_40954; ({ const Value t81614[] = {Value(0.0), B12_40964, Value(0.0), g_40961}; invoke(t81613, NM(265), SITE(51789), t81614, uint32_t(4)); }); }));
(void)({ const Value t81615 = G16_40970; ({ const Value t81616[] = {Value(0.0), TX(4194)}; invoke(t81615, NM(43), SITE(51790), t81616, uint32_t(2)); }); });
(void)({ const Value t81617 = G16_40970; ({ const Value t81618[] = {Value(1.0), TX(4195)}; invoke(t81617, NM(43), SITE(51791), t81618, uint32_t(2)); }); });
(void)({ const Value t81619 = G16_40970; set(x_40954, NM(25), t81619, SITE(51792)); t81619; });
(void)({ const Value t81620 = x_40954; ({ const Value t81621[] = {Value(0.0), B12_40964, w_40962, Value((num(g_40961) - num(B12_40964)))}; invoke(t81620, NM(44), SITE(51793), t81621, uint32_t(4)); }); });
(void)({ const Value t81622 = TX(4196); set(x_40954, NM(158), t81622, SITE(51794)); t81622; });
(void)({ const double t81623 = Jmax(1.0, (0.008 * num(k_40959))); set(x_40954, NM(162), Value(t81623), SITE(51795)); t81623; });
(void)({ const Value t81624 = x_40954; invoke(t81624, NM(159), SITE(51796), nullptr, uint32_t(0)); });
(void)({ const Value t81625 = x_40954; ({ const Value t81626[] = {({ const Value t81627[] = {Value((num(get(P14_40956, NM(128), SITE(51797))) - 0.5))}; call(X_40960, undefined, t81627, uint32_t(1)); }), B12_40964}; invoke(t81625, NM(166), SITE(51798), t81626, uint32_t(2)); }); });
(void)({ const Value t81628 = x_40954; ({ const Value t81629[] = {({ const Value t81630[] = {Value((num(get(P14_40956, NM(128), SITE(51799))) - 0.42))}; call(X_40960, undefined, t81630, uint32_t(1)); }), add(B12_40964, Value((0.12 * num(k_40959))))}; invoke(t81628, NM(165), SITE(51800), t81629, uint32_t(2)); }); });
(void)({ const Value t81631 = x_40954; ({ const Value t81632[] = {({ const Value t81633[] = {Value((num(get(P14_40956, NM(128), SITE(51801))) - 0.6))}; call(X_40960, undefined, t81633, uint32_t(1)); }), add(B12_40964, Value((0.24 * num(k_40959))))}; invoke(t81631, NM(165), SITE(51802), t81632, uint32_t(2)); }); });
(void)({ const Value t81634 = x_40954; ({ const Value t81635[] = {({ const Value t81636[] = {Value((num(get(P14_40956, NM(128), SITE(51803))) - 0.5))}; call(X_40960, undefined, t81636, uint32_t(1)); }), g_40961}; invoke(t81634, NM(165), SITE(51804), t81635, uint32_t(2)); }); });
(void)({ const Value t81637 = x_40954; ({ const Value t81638[] = {({ const Value t81639[] = {Value((num(get(P14_40956, NM(128), SITE(51805))) - 0.6))}; call(X_40960, undefined, t81639, uint32_t(1)); }), add(B12_40964, Value((0.24 * num(k_40959))))}; invoke(t81637, NM(166), SITE(51806), t81638, uint32_t(2)); }); });
(void)({ const Value t81640 = x_40954; ({ const Value t81641[] = {({ const Value t81642[] = {Value((num(get(P14_40956, NM(128), SITE(51807))) - 0.95))}; call(X_40960, undefined, t81642, uint32_t(1)); }), add(B12_40964, Value((0.33 * num(k_40959))))}; invoke(t81640, NM(165), SITE(51808), t81641, uint32_t(2)); }); });
(void)({ const Value t81643 = x_40954; invoke(t81643, NM(163), SITE(51809), nullptr, uint32_t(0)); });
(void)({ const Value t81644 = p_40965; ({ const Value t81645[] = {({ const Value t81646[] = {Value((num(get(P14_40956, NM(128), SITE(51810))) - 0.72))}; call(X_40960, undefined, t81646, uint32_t(1)); }), Value((num(g_40961) - (0.12 * num(k_40959)))), Value(function(w5489, "", 1, {}, 2))}; invoke(t81644, NM(53), SITE(51811), t81645, uint32_t(3)); }); });
(void)({ const Value t81647 = TX(4197); set(x_40954, NM(25), t81647, SITE(51812)); t81647; });
for (Walk t81648(listed({listed({add(get(P14_40956, NM(128), SITE(51813)), Value(0.8)), Value(0.2)}), listed({add(get(P14_40956, NM(128), SITE(51814)), Value(1.05)), Value(0.1)}), listed({add(get(P14_40956, NM(183), SITE(51815)), Value(0.2)), Value(0.12)})})); t81648.next();) { const Value t81649 = listOf(t81648.now()); Value a2_41001 = element(t81649, 0.0); Value r_41002 = element(t81649, 1.0);
{
(void)({ const Value t81650 = x_40954; invoke(t81650, NM(159), SITE(51816), nullptr, uint32_t(0)); });
(void)({ const Value t81651 = x_40954; ({ const Value t81652[] = {({ const Value t81653[] = {a2_41001}; call(X_40960, undefined, t81653, uint32_t(1)); }), Value((num(g_40961) - (0.15 * num(k_40959)))), Value((num(r_41002) * num(k_40959))), Value((0.035 * num(k_40959))), Value(0.0), Value(0.0), G.TAU73_5029}; invoke(t81651, NM(160), SITE(51817), t81652, uint32_t(7)); }); });
(void)({ const Value t81654 = x_40954; invoke(t81654, NM(161), SITE(51818), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_40967, NM(1966), SITE(51819)), Value(40.0), 1)) {
{
(void)({ const Value t81655 = TX(4198); set(x_40954, NM(25), t81655, SITE(51820)); t81655; });
(void)({ const Value t81656 = x_40954; invoke(t81656, NM(159), SITE(51821), nullptr, uint32_t(0)); });
(void)({ const Value t81657 = x_40954; ({ const Value t81658[] = {({ const Value t81659[] = {add(get(P14_40956, NM(128), SITE(51822)), Value(0.9))}; call(X_40960, undefined, t81659, uint32_t(1)); }), Value((num(g_40961) - (0.16 * num(k_40959)))), Value((0.16 * num(k_40959))), Value((0.04 * num(k_40959))), Value(0.1), Value(0.0), G.TAU73_5029}; invoke(t81657, NM(160), SITE(51823), t81658, uint32_t(7)); }); });
(void)({ const Value t81660 = x_40954; invoke(t81660, NM(161), SITE(51824), nullptr, uint32_t(0)); });
}
}
(void)(G16_40970 = ({ const Value t81661 = x_40954; ({ const Value t81662[] = {Value(0.0), g_40961, Value(0.0), h4_40963}; invoke(t81661, NM(265), SITE(51825), t81662, uint32_t(4)); }); }));
(void)({ const Value t81663 = G16_40970; ({ const Value t81664[] = {Value(0.0), TX(4199)}; invoke(t81663, NM(43), SITE(51826), t81664, uint32_t(2)); }); });
(void)({ const Value t81665 = G16_40970; ({ const Value t81666[] = {Value(1.0), TX(4200)}; invoke(t81665, NM(43), SITE(51827), t81666, uint32_t(2)); }); });
(void)({ const Value t81667 = G16_40970; set(x_40954, NM(25), t81667, SITE(51828)); t81667; });
(void)({ const Value t81668 = x_40954; ({ const Value t81669[] = {Value(0.0), g_40961, w_40962, Value((0.12 * num(k_40959)))}; invoke(t81668, NM(44), SITE(51829), t81669, uint32_t(4)); }); });
(void)(G16_40970 = ({ const Value t81670 = x_40954; ({ const Value t81671[] = {Value(0.0), g_40961, Value(0.0), h4_40963}; invoke(t81670, NM(265), SITE(51830), t81671, uint32_t(4)); }); }));
(void)({ const Value t81672 = G16_40970; ({ const Value t81673[] = {Value(0.0), TX(4201)}; invoke(t81672, NM(43), SITE(51831), t81673, uint32_t(2)); }); });
(void)({ const Value t81674 = G16_40970; ({ const Value t81675[] = {Value(1.0), TX(4202)}; invoke(t81674, NM(43), SITE(51832), t81675, uint32_t(2)); }); });
(void)({ const Value t81676 = G16_40970; set(x_40954, NM(25), t81676, SITE(51833)); t81676; });
(void)({ const Value t81677 = x_40954; ({ const Value t81678[] = {Value(0.0), add(g_40961, Value((0.12 * num(k_40959)))), w_40962, h4_40963}; invoke(t81677, NM(44), SITE(51834), t81678, uint32_t(4)); }); });
{ double n3_41003 = double(i32(((num(w_40962) * (num(h4_40963) - num(g_40961))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t81680 = n3_41003; n3_41003 = (t81680 - 1.0); t81680; })); ) {
{
(void)({ const Value t81682 = ({ Value t81681 = listed({TX(4203), TX(3855)}); element(t81681, double(i32(n3_41003) & i32(1.0))); }); set(x_40954, NM(25), t81682, SITE(51835)); t81682; });
(void)({ const Value t81683 = x_40954; ({ const Value t81684[] = {Value((num(call(R3_40966, undefined, nullptr, uint32_t(0))) * num(w_40962))), ({ Value t81686 = add(g_40961, Value((0.13 * num(k_40959)))); add(t81686, Value(({ Value t81685 = call(R3_40966, undefined, nullptr, uint32_t(0)); (num(t81685) * (num(h4_40963) - num(g_40961))); }))); }), Value((1.0 + (num(call(R3_40966, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_40966, undefined, nullptr, uint32_t(0)))}; invoke(t81683, NM(44), SITE(51836), t81684, uint32_t(4)); }); });
}
} }
(void)({ const Value t81687 = TX(4204); set(x_40954, NM(25), t81687, SITE(51837)); t81687; });
(void)({ const Value t81688 = x_40954; ({ const Value t81689[] = {Value(0.0), g_40961, w_40962, Value(1.0)}; invoke(t81688, NM(44), SITE(51838), t81689, uint32_t(4)); }); });
(void)({ const Value t81690 = p_40965; ({ const Value t81691[] = {({ const Value t81692[] = {Value((num(get(P14_40956, NM(128), SITE(51839))) - 1.5))}; call(X_40960, undefined, t81692, uint32_t(1)); }), add(g_40961, Value((0.3 * num(k_40959)))), Value(function(w5490, "", 1, {}, 2))}; invoke(t81690, NM(53), SITE(51840), t81691, uint32_t(3)); }); });
(void)({ const Value t81693 = p_40965; ({ const Value t81694[] = {({ const Value t81695[] = {add(get(P14_40956, NM(126), SITE(51841)), Value(0.6))}; call(X_40960, undefined, t81695, uint32_t(1)); }), add(g_40961, Value((0.32 * num(k_40959)))), Value(function(w5491, "", 1, {}, 2))}; invoke(t81693, NM(53), SITE(51842), t81694, uint32_t(3)); }); });
Value sh3_40975 = Value(function(w5494, "sh3", 1, {}, 2));
(void)f5493(TX(3779), Value(function(w5495, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(3780), Value(function(w5496, "", 1, {s2_40957}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(150), sh3_40975, p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)({ const Value t81698 = ({ const Value t81696 = get(H6_40967, NM(1359), SITE(51843)); ({ const Value t81697[] = {Value((-2.0))}; invoke(t81696, NM(211), SITE(51844), t81697, uint32_t(1)); }); }); ({ const Value t81699[] = {Value(function(w5498, "", 2, {p_40965, X_40960, B12_40964, k_40959, P14_40956}, 2))}; invoke(t81698, NM(21), SITE(51845), t81699, uint32_t(1)); }); });
{ Box* n3_41017 = box(Value(0.0));
for (bool t81700 = false;; t81700 = true) { if (t81700) { n3_41017 = box(n3_41017->v); (n3_41017->v = Value((num(n3_41017->v) + 1.0)));
 } if (!less(n3_41017->v, Value(5.0), 0)) break;
(void)({ Value t81701 = add(TX(623), n3_41017->v); f5493(t81701, Value(function(w5499, "", 1, {H6_40967, Value(reinterpret_cast<uint64_t>(n3_41017), 0)}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956); });
} }
if (!truthy(get(H6_40967, NM(2032), SITE(51846)))) {
(void)({ const Value t81702 = p_40965; ({ const Value t81703[] = {({ const Value t81704[] = {add(get(get(get(P14_40956, NM(53), SITE(51847)), NM(868), SITE(51848)), NM(7), SITE(51849)), Value(1.18))}; call(X_40960, undefined, t81704, uint32_t(1)); }), Value((num(B12_40964) - (1.93 * num(k_40959)))), Value(function(w5501, "", 1, {}, 2))}; invoke(t81702, NM(53), SITE(51850), t81703, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_40967, NM(1359), SITE(51851)), SITE(51852)))) {
(void)({ const Value t81705 = p_40965; ({ const Value t81706[] = {({ const Value t81707[] = {add(get(get(get(P14_40956, NM(53), SITE(51853)), NM(868), SITE(51854)), NM(7), SITE(51855)), Value(0.16))}; call(X_40960, undefined, t81707, uint32_t(1)); }), Value((num(B12_40964) - (1.93 * num(k_40959)))), Value(function(w5502, "", 1, {}, 2))}; invoke(t81705, NM(53), SITE(51856), t81706, uint32_t(3)); }); });
}
(void)f5493(TX(3788), sh3_40975, p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4176), Value(function(w5503, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(2613), Value(function(w5504, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(3938), Value(function(w5505, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4177), Value(function(w5507, "", 1, {H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(2741), Value(function(w5508, "", 1, {H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(3023), Value(function(w5509, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(912), Value(function(w5510, "", 1, {H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(1814), Value(function(w5511, "", 1, {H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4174), Value(function(w5512, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(3774), G.vice_1523, p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4175), Value(function(w5513, "", 1, {H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4179), Value(function(w5525, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(39), Value(function(w5526, "", 1, {s2_40957, H6_40967}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(4183), Value(function(w5529, "", 1, {s2_40957}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(1125), Value(function(w5532, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
(void)f5493(TX(3893), G.chest2_5053, p_40965, X_40960, B12_40964, k_40959, P14_40956);
if (truthy(f5492(TX(3773), P14_40956))) {
(void)f5493(TX(3773), Value(function(w5534, "", 1, {}, 2)), p_40965, X_40960, B12_40964, k_40959, P14_40956);
}
if (truthy(({ const Value t81708[] = {H6_40967, TX(2155)}; call(G.has8_5047, undefined, t81708, uint32_t(2)); }))) {
(void)({ const Value t81709 = p_40965; ({ const Value t81710[] = {({ const Value t81711[] = {Value((num(get(P14_40956, NM(183), SITE(51857))) - 0.02))}; call(X_40960, undefined, t81711, uint32_t(1)); }), B12_40964, Value(function(w5535, "", 1, {}, 2))}; invoke(t81709, NM(53), SITE(51858), t81710, uint32_t(3)); }); });
} else {
(void)({ const Value t81712 = p_40965; ({ const Value t81713[] = {({ const Value t81714[] = {add(get(P14_40956, NM(183), SITE(51859)), Value(0.02))}; call(X_40960, undefined, t81714, uint32_t(1)); }), Value((num(B12_40964) - (1.18 * num(k_40959)))), Value(function(w5537, "", 1, {}, 2))}; invoke(t81712, NM(53), SITE(51860), t81713, uint32_t(3)); }); });
}
return undefined;
}
Value w5482(const Call& c) { (void)c;  return Value(f5482(c[0], c[1], c[2], c[3], c[4])); }
// function 159627
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41036 = c[0]; 
(void)({ const Value t81901 = p2_41036; ({ const Value t81902[] = {TX(4267), TX(4256)}; invoke(t81901, NM(217), SITE(51955), t81902, uint32_t(2)); }); });
(void)({ const Value t81903 = p2_41036; ({ const Value t81904[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5033, Value(0.005)}; invoke(t81903, NM(183), SITE(51956), t81904, uint32_t(3)); }); });
(void)({ const Value t81905 = p2_41036; ({ const Value t81906[] = {TX(4268), Value(0.15), Value(0.003), Value(0.017), TX(4238)}; invoke(t81905, NM(122), SITE(51957), t81906, uint32_t(5)); }); });
return undefined;
}
// function 159650
Value w5520(const Call& c) { (void)c;     Value p3_41048 = c[0]; 
(void)({ const Value t81956 = p3_41048; ({ const Value t81957[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4065), Value(1.0), Value(0.012)}; invoke(t81956, NM(126), SITE(51979), t81957, uint32_t(7)); }); });
(void)({ const Value t81958 = p3_41048; ({ const Value t81959[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81958, NM(183), SITE(51980), t81959, uint32_t(3)); }); });
return undefined;
}
// function 159974
Value w5548(const Call& c) { (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p2_41112 = c[0]; 
double a2_41113 = (0.16 * std::sin((num(t_41093) * 0.5)));
(void)({ const Value t82145 = p2_41112; ({ const Value t82146[] = {Value(a2_41113), Value(0.0), Value(function(w5549, "", 1, {t_41093}, 2)), Value(0.0), Value(((std::cos((num(t_41093) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82145, NM(431), SITE(52096), t82146, uint32_t(6)); }); });
return undefined;
}
// view 160992
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41384 = c.fn->held_()[0]; const double mid5_41388 = num(c.fn->held_()[1]);  Value t_41392 = c[0]; 
return (truthy(({ const Value t82773[] = {t_41392, Value(8.6), Value(10.6)}; call(G.on6_5084, undefined, t82773, uint32_t(3)); })) ? listed({add(get(G16_41384, NM(532), SITE(52453)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41388), Value(1.1), ({ const Value t82771[] = {Value(1.2), Value(1.32), ({ const Value t82772[] = {t_41392, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82772, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82771, uint32_t(3)); })}));
}
// x 161098
double f5679(Value t_41523, double hit2_41519) { 
return (less(t_41523, Value(hit2_41519), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41523) / hit2_41519)), 1.5)) : 0.0);
}
// function 161139
Value w5701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41569 = c[0]; 
(void)({ const Value t83071 = p2_41569; ({ const Value t83072[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83071, NM(112), SITE(52675), t83072, uint32_t(4)); }); });
(void)({ const Value t83073 = p2_41569; ({ const Value t83074[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83073, NM(112), SITE(52676), t83074, uint32_t(5)); }); });
{ double n3_41570 = 0.0;
for (; (n3_41570 < 5.0); (n3_41570 = (n3_41570 + 1.0))) {
(void)({ const Value t83076 = p2_41569; ({ const Value t83077[] = {listed({listed({Value((std::cos((({ double t83078 = n3_41570; (t83078 * num(G.TAU74_5081)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83079 = n3_41570; (t83079 * num(G.TAU74_5081)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83080 = n3_41570; (t83080 * num(G.TAU74_5081)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83081 = n3_41570; (t83081 * num(G.TAU74_5081)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83076, NM(183), SITE(52677), t83077, uint32_t(3)); }); });
} }
return undefined;
}
// function 161233
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41647 = c[0]; 
(void)({ const Value t83226[] = {p2_41647, Value(0.46)}; call(G.packed_1579, undefined, t83226, uint32_t(2)); });
(void)({ const Value t83227 = p2_41647; ({ const Value t83228[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4445), Value(0.0)}; invoke(t83227, NM(221), SITE(52770), t83228, uint32_t(3)); }); });
(void)({ const Value t83229 = p2_41647; ({ const Value t83230[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4446), Value(0.05)}; invoke(t83229, NM(183), SITE(52771), t83230, uint32_t(3)); }); });
return undefined;
}
// function 161595
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41937 = c.fn->held_()[0];  Value p2_41943 = c[0]; 
return ({ const Value t83787[] = {p2_41943, made(SHAPE(854), {Value(less(t_41937, Value(1.4), 1))})}; call(G.pan_1550, undefined, t83787, uint32_t(2)); });
}
// function 161659
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41982 = c.fn->held_()[0]; const double down5_41994 = num(c.fn->held_()[1]);  Value p3_42003 = c[0]; 
return ({ const Value t83873[] = {p3_42003, made(SHAPE(846), {get(G16_41982, NM(116), SITE(53161)), Value((down5_41994 > 0.5))})}; call(G.gearbox_1514, undefined, t83873, uint32_t(2)); });
}
// at 164374
Value w5907(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42449 = c.fn->held_()[0]; const Value go4_42461 = c.fn->held_()[1]; const Value z_42454 = c.fn->held_()[2]; const Value a2_42450 = c.fn->held_()[3]; const Value t1_42457 = c.fn->held_()[4]; const Value kick_42456 = c.fn->held_()[5]; const Value t2_42458 = c.fn->held_()[6]; const bool back5_42459 = truthy(c.fn->held_()[7]); const bool dealer2_42451 = truthy(c.fn->held_()[8]); const Value len0_42460 = c.fn->held_()[9]; const Value d_42447 = c.fn->held_()[10]; const Value f3_42453 = c.fn->held_()[11]; const bool girls_42464 = truthy(c.fn->held_()[12]); const Value foot8_42463 = c.fn->held_()[13]; const Value b_42452 = c.fn->held_()[14]; const Value P14_42448 = c.fn->held_()[15];  Value t_42466 = c[0]; 
Value g_42467 = ({ const Value t84695[] = {G16_42449, Value((num(t_42466) - num(go4_42461)))}; call(G.away_5243, undefined, t84695, uint32_t(2)); }); Value m3_42468 = ({ const Value t84696 = z_42454; ({ const Value t84697[] = {t_42466}; invoke(t84696, NM(53), SITE(53733), t84697, uint32_t(1)); }); }); Value y_42469 = made(SHAPE(917), {TX(2873), add(a2_42450, Value(1.0)), Value((-1.0)), (less(t_42466, Value((num(t1_42457) - 1.0)), 0) ? ((less(t_42466, kick_42456, 1) && less(t_42466, add(kick_42456, Value(1.6)), 0)) ? TX(682) : TX(941)) : TX(61)), t_42466}); Value it_42470 = Value(array());
if (truthy(({ const Value t84699 = ({ const Value t84698 = m3_42468; !truthy(t84698) ? t84698 : Value(less(t_42466, Value((num(t1_42457) - 0.6)), 1)); }); !truthy(t84699) ? t84699 : Value(less(t_42466, add(t2_42458, Value(1.6)), 0)); }))) {
{
(void)({ const Value t84700 = it_42470; ({ const Value t84701[] = {f5899(m3_42468, y_42469, t_42466, t1_42457, TX(3005)), f5899(y_42469, m3_42468, t_42466, t2_42458, TX(4567))}; invoke(t84700, NM(2), SITE(53734), t84701, uint32_t(2)); }); });
if (truthy(({ const Value t84702[] = {t_42466, add(t1_42457, Value(1.6)), Value((num(t2_42458) - 0.6))}; call(G.on10_5228, undefined, t84702, uint32_t(3)); }))) {
{
(void)({ const Value t84703 = TX(3005); set(y_42469, NM(57), t84703, SITE(53735)); t84703; });
(void)({ const Value t84704 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42466) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_42469, NM(630), t84704, SITE(53736)); t84704; });
}
}
}
}
if (less(t_42466, go4_42461, 1)) {
{
(void)({ const Value t84705 = ((back5_42459 && less(t_42466, add(go4_42461, Value(2.0)), 0)) ? TX(61) : ((less(t_42466, add(go4_42461, Value(1.4)), 1) && !dealer2_42451) ? (back5_42459 ? TX(926) : TX(988)) : TX(959))); set(y_42469, NM(113), t84705, SITE(53737)); t84705; });
if ((back5_42459 && less(t_42466, add(go4_42461, Value(2.0)), 0))) {
(void)({ const Value t84706 = made(SHAPE(928), {listed({Value(0.34), Value(0.3)})}); set(y_42469, NM(630), t84706, SITE(53738)); t84706; });
}
}
}
if (truthy(({ const Value t84707 = m3_42468; !truthy(t84707) ? t84707 : Value(less(t_42466, len0_42460, 1)); }))) {
(void)({ const double t84708 = 1.0; set(m3_42468, NM(108), Value(t84708), SITE(53739)); t84708; });
}
Value girl_42471 = ((equal(get(d_42447, NM(907), SITE(53741)), TX(721)) && less(t_42466, add(len0_42460, Value(1.0)), 0)) ? made(SHAPE(1007), {TX(721), add(get(G16_42449, NM(532), SITE(53740)), Value(0.02)), Value((-1.0)), TX(4357), t_42466, Value(1.0)}) : null);
return made(SHAPE(999), {made(SHAPE(1008), {g_42467, Value((num(g_42467) / num(get(f3_42453, NM(126), SITE(53742))))), Value((num(g_42467) / num(get(f3_42453, NM(126), SITE(53743))))), Value(0.0), Value(((less(t_42466, go4_42461, 1) || (girls_42464 && less(t_42466, add(kick_42456, Value(2.2)), 1))) && !truthy(foot8_42463))), Value((less(t_42466, add(kick_42456, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_42466) - num(kick_42456))) * 0.06))) : ((girls_42464 && less(t_42466, add(kick_42456, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_42466) * 90.0))) : 0.0))), Value(((less(t_42466, get(z_42454, NM(122), SITE(53744)), 1) && !truthy(foot8_42463)) ? 1.0 : 0.0))}), ({ Arr* t84709 = array(4); spread(t84709, (truthy(({ const Value t84711 = foot8_42463; !truthy(t84711) ? t84711 : Value(less(t_42466, get(z_42454, NM(122), SITE(53745)), 1)); })) ? listed({({ const Value t84710[] = {b_42452, G16_42449, t_42466, g_42467}; call(G.leads_5244, undefined, t84710, uint32_t(4)); })}) : Value(array()))); spread(t84709, (truthy(girl_42471) ? listed({girl_42471}) : Value(array()))); t84709->push(y_42469); spread(t84709, (truthy(m3_42468) ? listed({m3_42468}) : Value(array()))); Value{t84709}; }), (dealer2_42451 ? listed({Value(function(w5908, "", 1, {P14_42448}, 2))}) : Value(array())), listed({Value(function(w5910, "", 1, {G16_42449, d_42447}, 2))}), ({ Arr* t84712 = array(3); t84712->push(Value(function(w5911, "", 1, {g_42467, G16_42449, d_42447, t_42466}, 2))); spread(t84712, ({ const Value t84713 = it_42470; ({ const Value t84714[] = {global(NM(501), SITE(53746))}; invoke(t84713, NM(52), SITE(53747), t84714, uint32_t(1)); }); })); spread(t84712, (truthy(({ const bool t84716 = back5_42459; !t84716 ? Value(t84716) : ({ const Value t84715[] = {t_42466, go4_42461, add(go4_42461, Value(2.0))}; call(G.on10_5228, undefined, t84715, uint32_t(3)); }); })) ? listed({Value(function(w5913, "", 1, {y_42469}, 2))}) : Value(array()))); Value{t84712}; })});
}
// set 58
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43177 = c[0]; Value car3_43178 = c[1]; 
if (!looseEqual(mode_43177, null)) {
(void)({ const double t87379 = num(mode_43177); set(self, NM(1017), Value(t87379), SITE(56488)); t87379; });
}
(void)({ const Value t87382 = (equal(get(self, NM(1017), SITE(56492)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87381 = equal(get(self, NM(1017), SITE(56491)), Value(2.0)); !t87381 ? Value(t87381) : car3_43178; })) ? ({ const Value t87380[] = {get(car3_43178, NM(471), SITE(56489)), get(car3_43178, NM(395), SITE(56490))}; call(G.own_20, undefined, t87380, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(551), t87382, SITE(56493)); t87382; });
(void)({ const Value t87383 = get(get(self, NM(551), SITE(56496)), NM(897), SITE(56497)); const Value t87384 = listOf(t87383); ({ const Value t87385 = element(t87384, 0.0); set(self, NM(135), t87385, SITE(56494)); t87385; }); ({ const Value t87386 = element(t87384, 1.0); set(self, NM(115), t87386, SITE(56495)); t87386; }); t87383; });
return undefined;
}
// constructor 159
Value w6135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87443 = c[0]; if (t87443.undef()) t87443 = Value(3.0); Value most_43224 = t87443; Value t87444 = c[1]; if (t87444.undef()) t87444 = Value(1.7); Value least_43225 = t87444; Value t87445 = c[2]; if (t87445.undef()) t87445 = most_43224; Value roll4_43226 = t87445; 
(void)({ const Value t87446 = most_43224; set(self, NM(13), t87446, SITE(56531)); t87446; });
(void)({ const Value t87447 = least_43225; set(self, NM(1547), t87447, SITE(56532)); t87447; });
(void)({ const Value t87448 = roll4_43226; set(self, NM(543), t87448, SITE(56533)); t87448; });
(void)({ const Value t87449 = most_43224; set(self, NM(3), t87449, SITE(56534)); t87449; });
(void)({ const double t87450 = 1.0; set(self, NM(135), Value(t87450), SITE(56535)); t87450; });
(void)({ const double t87451 = 0.0; set(self, NM(946), Value(t87451), SITE(56536)); t87451; });
(void)({ const double t87452 = 0.0; set(self, NM(893), Value(t87452), SITE(56537)); t87452; });
(void)({ const double t87453 = 0.0; set(self, NM(757), Value(t87453), SITE(56538)); t87453; });
(void)({ const double t87454 = 8.0; set(self, NM(854), Value(t87454), SITE(56539)); t87454; });
(void)({ const double t87455 = 16.0; set(self, NM(2439), Value(t87455), SITE(56540)); t87455; });
(void)({ const double t87456 = 0.0; set(self, NM(450), Value(t87456), SITE(56541)); t87456; });
(void)({ const double t87457 = 1000000000.0; set(self, NM(632), Value(t87457), SITE(56542)); t87457; });
(void)({ const double t87458 = 0.0; set(self, NM(1269), Value(t87458), SITE(56543)); t87458; });
(void)({ const bool t87459 = false; set(self, NM(2440), Value(t87459), SITE(56544)); t87459; });
(void)({ const bool t87460 = false; set(self, NM(2441), Value(t87460), SITE(56545)); t87460; });
(void)({ const double t87461 = 0.0; set(self, NM(458), Value(t87461), SITE(56546)); t87461; });
(void)({ const double t87462 = 0.0; set(self, NM(1134), Value(t87462), SITE(56547)); t87462; });
(void)({ const Value t87463 = null; set(self, NM(1198), t87463, SITE(56548)); t87463; });
(void)({ const double t87464 = 0.0; set(self, NM(2442), Value(t87464), SITE(56549)); t87464; });
(void)({ const double t87465 = 0.0; set(self, NM(1642), Value(t87465), SITE(56550)); t87465; });
(void)({ const double t87466 = 0.0; set(self, NM(115), Value(t87466), SITE(56551)); t87466; });
return self;
}
// function 300
Value w6140(const Call& c) { (void)c;   const Value F6_43236 = c.fn->held_()[0]; const Value k_43237 = c.fn->held_()[1];  Value e_43238 = c[0]; 
Value o_43239 = ({ Value t87606; t87606 = ({ const Value t87607 = get(F6_43236, NM(2187), SITE(56698)); if (t87607.none()) goto L87605; get(t87607, NM(94), SITE(56699)); }); L87605: t87606; });
if (!truthy(o_43239)) {
return undefined;
}
(void)({ const Value t87608 = Value(function(w6141, "", 1, {F6_43236}, 2)); set(o_43239, NM(2356), t87608, SITE(56700)); t87608; });
(void)({ const Value t87609 = get(e_43238, NM(2444), SITE(56701)); set(o_43239, NM(2445), t87609, SITE(56702)); t87609; });
(void)({ const Value t87610 = o_43239; ({ const Value t87611[] = {({ const Value t87612[] = {k_43237, made(SHAPE(1077), {Value(false), Value(true), get(e_43238, NM(2355), SITE(56703)), get(e_43238, NM(2447), SITE(56704)), get(e_43238, NM(2448), SITE(56705)), get(e_43238, NM(2349), SITE(56706)), get(e_43238, NM(2350), SITE(56707)), get(e_43238, NM(2449), SITE(56708)), get(e_43238, NM(2450), SITE(56709))})}; construct((truthy(({ const Value t87613 = k_43237; ({ const Value t87614[] = {TX(5032)}; invoke(t87613, NM(354), SITE(56712), t87614, uint32_t(1)); }); })) ? global(NM(2451), SITE(56710)) : global(NM(2452), SITE(56711))), t87612, uint32_t(2)); })}; invoke(t87610, NM(2453), SITE(56713), t87611, uint32_t(1)); }); });
(void)({ const double t87615 = 0.0; set(o_43239, NM(2445), Value(t87615), SITE(56714)); t87615; });
return undefined;
}
// function 718
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43425 = num(c.fn->held_()[0]); const Value b_43442 = c.fn->held_()[1]; const double fs_43428 = num(c.fn->held_()[2]); const Value cw_43424 = c.fn->held_()[3]; const Value row7_43423 = c.fn->held_()[4]; const Value h4_43421 = c.fn->held_()[5]; const double L3_43422 = num(c.fn->held_()[6]); const Value w_43420 = c.fn->held_()[7]; const double y02_43426 = num(c.fn->held_()[8]);  Value c2_43443 = c[0]; Value i_43444 = c[1]; 
const Value t88088 = listOf(f6202(i_43444, row7_43423, cw_43424, h4_43421, ch2_43425, L3_43422, w_43420, y02_43426)); Value px3_43445 = element(t88088, 0.0); Value py2_43446 = element(t88088, 1.0); double y_43447 = (num(add(py2_43446, Value(ch2_43425))) - 9.0);
(void)({ const Value t88089[] = {b_43442, element(c2_43443, 1.0), px3_43445, Value(((y_43447 - (fs_43428 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88089, uint32_t(5)); });
(void)({ const Value t88091 = ({ const Value t88090[] = {Value(12.0)}; call(G.F_31, undefined, t88090, uint32_t(1)); }); set(b_43442, NM(24), t88091, SITE(57197)); t88091; });
(void)({ const Value t88092 = get(G.C_30, NM(250), SITE(57198)); set(b_43442, NM(25), t88092, SITE(57199)); t88092; });
(void)({ const Value t88093 = TX(9); set(b_43442, NM(28), t88093, SITE(57200)); t88093; });
(void)({ const Value t88094 = b_43442; ({ const Value t88095[] = {element(c2_43443, 2.0), Value((num(add(px3_43445, cw_43424)) - 2.0)), Value((y_43447 - 6.0))}; invoke(t88094, NM(29), SITE(57201), t88095, uint32_t(3)); }); });
(void)({ const Value t88096 = TX(12); set(b_43442, NM(28), t88096, SITE(57202)); t88096; });
(void)({ const Value t88097 = get(G.C_30, NM(48), SITE(57203)); set(b_43442, NM(25), t88097, SITE(57204)); t88097; });
(void)({ const Value t88098 = b_43442; ({ const Value t88099[] = {px3_43445, Value(y_43447), cw_43424, Value(2.0)}; invoke(t88098, NM(44), SITE(57205), t88099, uint32_t(4)); }); });
{ double k_43448 = 0.0;
for (; (k_43448 <= 10.0); (k_43448 = (k_43448 + 1.0))) {
{
(void)({ const Value t88101 = (truthy(Jmod(k_43448, 5.0)) ? TX(5088) : TX(5089)); set(b_43442, NM(25), t88101, SITE(57206)); t88101; });
(void)({ const Value t88102 = b_43442; ({ const Value t88103[] = {add(px3_43445, Value((({ double t88104 = (num(cw_43424) - 1.0); (t88104 * k_43448); }) / 10.0))), Value((y_43447 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43448, 5.0)) ? 2.0 : 4.0))}; invoke(t88102, NM(44), SITE(57207), t88103, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 975
Value w6239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43610 = num(c.fn->held_()[0]); const Value b_43617 = c.fn->held_()[1]; const Value w_43607 = c.fn->held_()[2]; const Value X_43611 = c.fn->held_()[3]; const Value hi_43612 = c.fn->held_()[4]; const Value best2_43613 = c.fn->held_()[5];  Value n3_43621 = c[0]; Value k_43622 = c[1]; 
double y02_43623 = (H6_43610 * num(add(k_43622, Value(1.0)))); Value Y_43624 = Value(function(w6240, "Y", 1, {Value(y02_43623), k_43622, Value(H6_43610), self}, 2));
(void)({ const Value t88497 = get(G.C_30, NM(48), SITE(57551)); set(b_43617, NM(25), t88497, SITE(57552)); t88497; });
(void)({ const Value t88498 = b_43617; ({ const Value t88499[] = {Value(0.0), Value(y02_43623), w_43607, Value(1.0)}; invoke(t88498, NM(44), SITE(57553), t88499, uint32_t(4)); }); });


if (truthy(get(self, NM(2307), SITE(57554)))) {
(void)({ Value t88500 = get(self, NM(2473), SITE(57555)); Value t88501 = f6243(get(self, NM(2473), SITE(57556)), k_43622); f6241(t88500, t88501, TX(5112), 1.2, listed({Value(3.0), Value(3.0)}), b_43617, X_43611, Y_43624); });
}
Value ys_43627 = f6243(hi_43612, k_43622);
(void)({ Value t88502 = (truthy(k_43622) ? get(G.C_30, NM(897), SITE(57557)) : get(G.C_30, NM(1506), SITE(57558))); f6241(hi_43612, ys_43627, t88502, 2.0, Value(array()), b_43617, X_43611, Y_43624); });
(void)({ const Value t88503[] = {b_43617, n3_43621, Value(0.0), Value(((H6_43610 * num(k_43622)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88503, uint32_t(5)); });
(void)({ const Value t88504[] = {b_43617, glue({({ const Value t88505 = G.U_21; ({ const Value t88506[] = {(truthy(k_43622) ? TX(2665) : TX(2662)), element(element(best2_43613, k_43622), 1.0)}; invoke(t88505, NM(77), SITE(57559), t88506, uint32_t(2)); }); }), TX(2699), element(element(best2_43613, k_43622), 0.0)}), Value(44.0), Value(((H6_43610 * num(k_43622)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57560)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88504, uint32_t(8)); });
return undefined;
}
// function 1179
Value w6270(const Call& c) { (void)c;   const Value p_43810 = c.fn->held_()[0];  Value f3_43815 = c[0]; Value i_43816 = c[1]; 
return ({ const Value t88739 = p_43810; ({ const Value t88740[] = {Value(((num(i_43816) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43815, TX(5172)}; invoke(t88739, NM(2509), SITE(57721), t88740, uint32_t(7)); }); });
}
// function 1600
Value w6302(const Call& c) { (void)c;   const Value p_43993 = c.fn->held_()[0]; const Value dim12_43999 = c.fn->held_()[1]; const Value W8_43998 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3];  const Value t89378 = listOf(c[0]); Value n3_44000 = element(t89378, 0.0); Value s2_44001 = element(t89378, 1.0); Value f3_44002 = element(t89378, 2.0); Value i_44003 = c[1]; 
double y_44004 = ((-35.0) + (num(i_44003) * 34.0));
bool low9_44005 = less(get(p_43993, NM(135), SITE(58091)), Value(0.82), 0);
(void)({ const Value t89379 = p_43993; ({ const Value t89380[] = {n3_44000, Value((-131.0)), Value((low9_44005 ? (y_44004 + 6.0) : (y_44004 - 1.0))), Value((low9_44005 ? 9.0 : 7.0)), dim12_43999, made(SHAPE(1126), {TX(12), Value(30.0), Value(9.0)})}; invoke(t89379, NM(593), SITE(58092), t89380, uint32_t(6)); }); });
if (!low9_44005) {
(void)({ const Value t89381 = p_43993; ({ const Value t89382[] = {s2_44001, Value((-131.0)), Value((y_44004 + 11.0)), Value(10.0), W8_43998, made(SHAPE(1127), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t89381, NM(37), SITE(58093), t89382, uint32_t(6)); }); });
}
(void)({ const Value t89383 = p_43993; ({ const Value t89384[] = {Value((-131.0)), Value((y_44004 + 19.0)), Value(32.0), Value(2.2), TX(5370)}; invoke(t89383, NM(214), SITE(58094), t89384, uint32_t(5)); }); });
(void)({ const Value t89385 = p_43993; ({ const Value t89386[] = {Value((-131.0)), Value((y_44004 + 19.0)), Value((32.0 * num(({ const Value t89387[] = {f3_44002}; call(clamp52_43684, undefined, t89387, uint32_t(1)); })))), Value(2.2), ((equal(n3_44000, TX(5124)) ? less(f3_44002, Value(0.12), 0) : less(f3_44002, Value(0.92), 1)) ? TX(5362) : W8_43998)}; invoke(t89385, NM(214), SITE(58095), t89386, uint32_t(5)); }); });
return undefined;
}
// live 1780
Value w6310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value TAU87_43692 = c.fn->held_()[4]; const Value clk2_43682 = c.fn->held_()[5]; const Value SOFT8_43700 = c.fn->held_()[6]; const Value TOP13_43704 = c.fn->held_()[7]; const Value bodyOf3_43694 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_44076 = c[0]; Value S37_44077 = c[1]; Value D9_44078 = c[2]; Value v_44079 = c[3]; 
Value t_44080 = get(v_44079, NM(122), SITE(58222)); Value N8_44081 = TX(5416); Value d_44082 = construct(global(NM(511), SITE(58223)), nullptr, uint32_t(0));
(void)({ const Value t89613 = listed({({ const Value t89609[] = {t_44080, D9_44078}; call(fuel2_43688, undefined, t89609, uint32_t(2)); }), ({ const Value t89610[] = {t_44080}; call(water5_43687, undefined, t89610, uint32_t(1)); }), ({ const Value t89611[] = {t_44080}; call(oilP2_43685, undefined, t89611, uint32_t(1)); }), ({ const Value t89612[] = {Value((truthy(get(t_44080, NM(2317), SITE(58225))) ? 0.56 : (truthy(get(v_44079, NM(101), SITE(58224))) ? 0.36 : 0.5)))}; call(clamp52_43684, undefined, t89612, uint32_t(1)); })}); ({ const Value t89614[] = {Value(function(w6311, "", 2, {p_44076, N8_44081, self}, 2))}; invoke(t89613, NM(21), SITE(58226), t89614, uint32_t(1)); }); });
double h4_44083 = ({ double t89617 = Jmod(num(({ const Value t89615 = d_44082; invoke(t89615, NM(1265), SITE(58227), nullptr, uint32_t(0)); })), 12.0); (t89617 + (num(({ const Value t89616 = d_44082; invoke(t89616, NM(1266), SITE(58228), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44084 = ({ const Value t89618 = d_44082; invoke(t89618, NM(1266), SITE(58229), nullptr, uint32_t(0)); });
(void)({ const Value t89619 = p_44076; ({ const Value t89620[] = {Value((-110.0)), Value(2.0), Value((((h4_44083 / 12.0) * num(TAU87_43692)) - (M_PI / 2.0))), TX(5171), Value(14.0), Value(2.4), TX(5417), Value(0.0)}; invoke(t89619, NM(549), SITE(58230), t89620, uint32_t(8)); }); });
(void)({ const Value t89621 = p_44076; ({ const Value t89622[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44084) / 60.0) * num(TAU87_43692)) - (M_PI / 2.0))), TX(5171), Value(21.0), Value(1.8), TX(5417), Value(0.0)}; invoke(t89621, NM(549), SITE(58231), t89622, uint32_t(8)); }); });
(void)({ const Value t89623 = p_44076; ({ const Value t89624[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5418)}; invoke(t89623, NM(231), SITE(58232), t89624, uint32_t(4)); }); });
{
Value a2_44087 = ({ const Value t89625 = p_44076; ({ const Value t89626[] = {S37_44077, get(v_44079, NM(0), SITE(58233))}; invoke(t89625, NM(1383), SITE(58234), t89626, uint32_t(2)); }); }); double c2_44088 = std::cos(num(a2_44087)); double s2_44089 = std::sin(num(a2_44087));
(void)({ const Value t89627 = p_44076; ({ const Value t89628[] = {TX(5419), Value(4.6), Value(((-110.0) + (c2_44088 * 34.0))), Value((2.0 + (s2_44089 * 34.0))), Value(((-110.0) + (c2_44088 * 50.0))), Value((2.0 + (s2_44089 * 50.0)))}; invoke(t89627, NM(48), SITE(58235), t89628, uint32_t(6)); }); });
(void)({ const Value t89629 = p_44076; ({ const Value t89630[] = {TX(5419), Value(3.0), Value(((-110.0) + (c2_44088 * 48.0))), Value((2.0 + (s2_44089 * 48.0))), Value(((-110.0) + (c2_44088 * 64.0))), Value((2.0 + (s2_44089 * 64.0)))}; invoke(t89629, NM(48), SITE(58236), t89630, uint32_t(6)); }); });
}
(void)f6254(p_44076, get(v_44079, NM(897), SITE(58237)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ Value t89633 = get(v_44079, NM(35), SITE(58238)); f6254(p_44076, t89633, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89631 = v_44079; ({ const Value t89632[] = {TX(5149), TX(5170)}; invoke(t89631, NM(239), SITE(58239), t89632, uint32_t(2)); }); }), undefined, SOFT8_43700); });
(void)({ const Value t89634 = p_44076; ({ const Value t89635[] = {Value(26.0), Value(2.0), ({ const Value t89636[] = {Value(((-130.0) + (260.0 * num(f6259(v_44079, f6255(D9_44078, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89636, uint32_t(1)); }), TX(5171), Value(52.0), Value(4.0), N8_44081, Value(9.0)}; invoke(t89634, NM(549), SITE(58240), t89635, uint32_t(8)); }); });
(void)({ const Value t89637 = p_44076; ({ const Value t89638[] = {Value(26.0), Value(2.0), Value(7.0), TX(5173)}; invoke(t89637, NM(231), SITE(58241), t89638, uint32_t(4)); }); });
(void)({ const Value t89639 = p_44076; ({ const Value t89640[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5174)}; invoke(t89639, NM(47), SITE(58242), t89640, uint32_t(5)); }); });
return undefined;
}
// function 2378
Value w6361(const Call& c) { (void)c;   const Value p_44438 = c.fn->held_()[0]; const Value l_44444 = c.fn->held_()[1]; const Value m3_44445 = c.fn->held_()[2];  const Value t90529 = listOf(c[0]); Value c2_44450 = element(t90529, 0.0); Value on13_44451 = element(t90529, 1.0); Value i_44452 = c[1]; 
return ({ const Value t90530 = p_44438; ({ const Value t90531[] = {Value(({ double t90532 = (num(l_44444) - 15.0); (t90532 + (num(i_44452) * 15.0)); })), Value((num(m3_44445) - 28.0)), Value(4.8), (truthy(on13_44451) ? c2_44450 : TX(210))}; invoke(t90530, NM(231), SITE(58768), t90531, uint32_t(4)); }); });
}
// gone 3887
Value w6455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45058 = c[0]; Value Y_45059 = c[1]; Value t91868 = c[2]; if (t91868.undef()) t91868 = Value(0.96); Value f3_45060 = t91868; Value t91869 = c[3]; if (t91869.undef()) t91869 = Value(0.0); Value more7_45061 = t91869; 
Value o_45062 = get(self, NM(295), SITE(59532));
return Value((!!truthy(o_45062) && ({ double t91871 = ({ double t91870 = (num(X_45058) - num(element(o_45062, 0.0))); Jhypot(t91870, (num(Y_45059) - num(element(o_45062, 1.0)))); }); less(Value(t91871), add(Value((num(element(o_45062, 2.0)) * num(f3_45060))), more7_45061), 1); })));
}
// weave 4480
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 4887
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45697 = c[0]; Value S37_45698 = c[1]; Value D9_45699 = c[2]; Value v_45700 = c[3]; 
Value t_45701 = get(v_45700, NM(122), SITE(60472));
for (Walk t93291(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t93293[] = {t_45701}; call(G.oilP_114, undefined, t93293, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t93294[] = {t_45701}; call(G.oilT_115, undefined, t93294, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t93295[] = {t_45701, D9_45699}; call(G.press_118, undefined, t93295, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t93296[] = {t_45701}; call(G.water_116, undefined, t93296, uint32_t(1)); })})})); t93291.next();) { const Value t93292 = listOf(t93291.now()); Value px3_45702 = element(t93292, 0.0); Value py2_45703 = element(t93292, 1.0); Value f3_45704 = element(t93292, 2.0);
{
(void)({ const Value t93297 = p_45697; ({ const Value t93298[] = {px3_45702, py2_45703, ({ const Value t93299[] = {Value(((-116.0) + (232.0 * num(({ const Value t93300[] = {f3_45704}; call(G.clamp2_96, undefined, t93300, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93299, uint32_t(1)); }), TX(5200), Value(18.5), Value(3.2), TX(5882), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93297, NM(549), SITE(60473), t93298, uint32_t(9)); }); });
(void)({ const Value t93301 = p_45697; ({ const Value t93302[] = {px3_45702, py2_45703, Value(5.0), TX(5465)}; invoke(t93301, NM(231), SITE(60474), t93302, uint32_t(4)); }); });
}
}
(void)({ const Value t93303 = p_45697; ({ const Value t93304[] = {get(v_45700, NM(35), SITE(60475)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t93305 = v_45700; ({ const Value t93306[] = {TX(5915), TX(5916)}; invoke(t93305, NM(239), SITE(60476), t93306, uint32_t(2)); }); }), ({ Obj* t93307 = object(2); copyInto(t93307, G.BOLD_130); t93307->put(NM(2458), Value(20.0)); Value{t93307}; })}; invoke(t93303, NM(2503), SITE(60477), t93304, uint32_t(6)); }); });
(void)({ const Value t93308 = p_45697; ({ const Value t93309[] = {get(v_45700, NM(897), SITE(60478)), Value(3.0), Value(84.5), Value(13.0), TX(5915), ({ Obj* t93310 = object(2); copyInto(t93310, G.SANS_126); t93310->put(NM(2458), Value(26.0)); Value{t93310}; })}; invoke(t93308, NM(2503), SITE(60479), t93309, uint32_t(6)); }); });
(void)({ const Value t93311 = p_45697; ({ const Value t93312[] = {get(v_45700, NM(2512), SITE(60480)), Value(30.0), Value(85.0), Value(7.0), TX(5915), made(SHAPE(1159), {Value(22.0), Value(700.0)})}; invoke(t93311, NM(37), SITE(60481), t93312, uint32_t(6)); }); });
(void)({ const Value t93313 = p_45697; ({ const Value t93314[] = {Value(0.0), Value((-8.0)), ({ const Value t93315 = p_45697; ({ const Value t93316[] = {S37_45698, get(v_45700, NM(0), SITE(60482))}; invoke(t93315, NM(1383), SITE(60483), t93316, uint32_t(2)); }); }), TX(5171), Value(74.0), Value(5.6), TX(5917), Value(0.0)}; invoke(t93313, NM(549), SITE(60484), t93314, uint32_t(8)); }); });
(void)({ const Value t93317 = p_45697; ({ const Value t93318[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1710)}; invoke(t93317, NM(231), SITE(60485), t93318, uint32_t(4)); }); });
(void)({ const Value t93319 = p_45697; ({ const Value t93320[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5918)}; invoke(t93319, NM(47), SITE(60486), t93320, uint32_t(5)); }); });
return undefined;
}
// live 5665
Value w6622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46022 = c[0]; Value S37_46023 = c[1]; Value D9_46024 = c[2]; Value v_46025 = c[3]; 
(void)({ const Value t94470 = self; ({ const Value t94471[] = {p_46022, S37_46023, Value(function(w6623, "", 1, {v_46025}, 2))}; invoke(t94470, NM(175), SITE(61199), t94471, uint32_t(3)); }); });
(void)({ const Value t94472 = p_46022; ({ const Value t94473[] = {get(v_46025, NM(35), SITE(61200)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94474 = v_46025; ({ const Value t94475[] = {TX(6124), TX(6134)}; invoke(t94474, NM(239), SITE(61201), t94475, uint32_t(2)); }); }), TX(6135), made(SHAPE(1142), {Value(40.0), Value(0.06)})}; invoke(t94472, NM(2511), SITE(61202), t94473, uint32_t(7)); }); });
(void)({ const Value t94476 = p_46022; ({ const Value t94477[] = {get(v_46025, NM(897), SITE(61203)), Value((-64.0)), Value(36.0), Value(21.0), TX(6124), TX(6135), made(SHAPE(1141), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94476, NM(2511), SITE(61204), t94477, uint32_t(7)); }); });
(void)({ const Value t94478 = p_46022; ({ const Value t94479[] = {get(v_46025, NM(2512), SITE(61205)), Value((-39.0)), Value(17.0), Value(7.4), TX(6124), made(SHAPE(1151), {TX(5611), Value(700.0), Value(25.0)})}; invoke(t94478, NM(37), SITE(61206), t94479, uint32_t(6)); }); });
(void)({ const Value t94480 = p_46022; ({ const Value t94481[] = {get(v_46025, NM(2535), SITE(61207)), Value(64.0), Value(36.0), Value(17.0), TX(6124), TX(6135), made(SHAPE(1141), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94480, NM(2511), SITE(61208), t94481, uint32_t(7)); }); });
(void)({ const Value t94482 = p_46022; ({ const Value t94483[] = {TX(5166), Value(39.0), Value(17.0), Value(7.4), TX(6124), made(SHAPE(1151), {TX(5611), Value(700.0), Value(25.0)})}; invoke(t94482, NM(37), SITE(61209), t94483, uint32_t(6)); }); });
(void)({ const Value t94484 = p_46022; ({ const Value t94485[] = {(truthy(get(v_46025, NM(101), SITE(61213))) ? Value(Jround(num(({ const Value t94486 = G.U_21; ({ const Value t94487[] = {TX(4958), get(get(v_46025, NM(122), SITE(61210)), NM(2510), SITE(61211))}; invoke(t94486, NM(302), SITE(61212), t94487, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6124), TX(6135), made(SHAPE(1141), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94484, NM(2511), SITE(61214), t94485, uint32_t(7)); }); });
(void)({ const Value t94488 = p_46022; ({ const Value t94489[] = {(truthy(get(v_46025, NM(101), SITE(61218))) ? Value(Jround(num(({ const Value t94490 = G.U_21; ({ const Value t94491[] = {TX(4958), get(get(v_46025, NM(122), SITE(61215)), NM(2318), SITE(61216))}; invoke(t94490, NM(302), SITE(61217), t94491, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6124), TX(6135), made(SHAPE(1141), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94488, NM(2511), SITE(61219), t94489, uint32_t(7)); }); });
for (Walk t94492(listed({Value((-1.0)), Value(1.0)})); t94492.next();) { Value m3_46027 = t94492.now();
(void)({ const Value t94493 = p_46022; ({ const Value t94494[] = {Value((num(m3_46027) * 118.0)), Value((-58.0)), Value(8.0), TX(6136), get(v_46025, NM(242), SITE(61220)), TX(6137)}; invoke(t94493, NM(257), SITE(61221), t94494, uint32_t(6)); }); });
}
return undefined;
}
// pos 5899
Value w6651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46130 = c[0]; Value r_46131 = c[1]; 
Value f3_46132 = ({ const Value t94809[] = {Value((num(r_46131) / num(get(S37_46130, NM(288), SITE(61422)))))}; call(G.clamp2_96, undefined, t94809, uint32_t(1)); });
return listed({({ const Value t94810 = self; ({ const Value t94811[] = {f3_46132}; invoke(t94810, NM(83), SITE(61423), t94811, uint32_t(1)); }); }), Value((num(({ const Value t94812 = self; ({ const Value t94813[] = {f3_46132}; invoke(t94812, NM(828), SITE(61424), t94813, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// col 6255
Value f6699(double x_46316, Value l_46317, Value p_46307, Value g_46312, Value G16_46311) { 
return ({ const Value t95344 = l_46317; ({ const Value t95345[] = {Value(function(w6700, "", 2, {p_46307, Value(x_46316), g_46312, G16_46311}, 2))}; invoke(t95344, NM(21), SITE(61800), t95345, uint32_t(1)); }); });
}
// css 6888
Value w6755(const Call& c) { (void)c;     Value v_46636 = c[0]; Value t96153 = c[1]; if (t96153.undef()) t96153 = Value(1.0); Value a2_46637 = t96153; 
return glue({TX(85), ({ const Value t96154 = v_46636; ({ const Value t96155[] = {Value(function(w6756, "", 1, {}, 2))}; invoke(t96154, NM(16), SITE(62609), t96155, uint32_t(1)); }); }), TX(1), a2_46637, TX(21)});
}
// function 8201
Value w6920(const Call& c) { (void)c;   const Value G16_47313 = c.fn->held_()[0];  Value b_47328 = c[0]; Value i_47329 = c[1]; Value a2_47330 = c[2]; 
return lengthOf(({ const Value t97813 = G16_47313; ({ const Value t97814[] = {Value(function(w6921, "", 1, {b_47328, a2_47330, i_47329}, 2))}; invoke(t97813, NM(52), SITE(64191), t97814, uint32_t(1)); }); }), SITE(64192));
}
// function 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_47336 = c.fn->held_()[0];  Value e_47340 = c[0]; 
if (((!equal(e_47340, Value(403.0)) && !equal(e_47340, Value(404.0))) && !equal(e_47340, Value(405.0)))) {
(void)({ const Value t97846 = get(self, NM(608), SITE(64221)); ({ Arr* t97847 = array(1); spread(t97847, ({ const Value t97848 = rows3_47336; ({ const Value t97849[] = {Value((-G.MOST_197))}; invoke(t97848, NM(211), SITE(64222), t97849, uint32_t(1)); }); })); const Value t97847r = invoke(t97846, NM(972), SITE(64223), t97847->a, uint32_t(t97847->n)); keep(t97847); t97847r; }); });
}
({ const Value t97850 = self; const Value t97852 = get(t97850, NM(2570), SITE(64224)); const double t97853 = (num(t97852) + 1.0); set(t97850, NM(2570), Value(t97853), SITE(64225)); t97853; });
(void)({ const Value t97855 = ({ Value t97854 = call(G.now_198, undefined, nullptr, uint32_t(0)); add(t97854, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2570), SITE(64226)))))))); }); set(self, NM(854), t97855, SITE(64227)); t97855; });
return undefined;
}
// taper 8556
Value w6971(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47477 = c[0]; Value b_47478 = c[1]; 
return Value(((({ Value t98153 = ({ const Value t98149 = G.WIDE3_251; ({ const Value t98150[] = {a2_47477}; invoke(t98149, NM(57), SITE(64449), t98150, uint32_t(1)); }); }); !equal(t98153, ({ const Value t98151 = G.WIDE3_251; ({ const Value t98152[] = {b_47478}; invoke(t98151, NM(57), SITE(64450), t98152, uint32_t(1)); }); })); }) || (equal(a2_47477, TX(6448)) || equal(b_47478, TX(6448)))) ? 130.0 : 75.0));
}
// fill 10976
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48189 = c[0]; Value r_48190 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48189, ({ 0.0; undefined; }))) {
return (equal(r_48190, ({ 0.0; undefined; })) ? ({ const Value t99338 = get(G.P2_404, NM(161), SITE(65370)); ({ const Value t99339[] = {self, q2_48189}; invoke(t99338, NM(226), SITE(65371), t99339, uint32_t(2)); }); }) : ({ const Value t99340 = get(G.P2_404, NM(161), SITE(65372)); ({ const Value t99341[] = {self, q2_48189, r_48190}; invoke(t99340, NM(226), SITE(65373), t99341, uint32_t(3)); }); }));
}
(void)({ const Value t99342 = get(G.P2_404, NM(161), SITE(65374)); ({ const Value t99343[] = {self}; invoke(t99342, NM(226), SITE(65375), t99343, uint32_t(1)); }); });
if ((!truthy(G.off_412) && ({ Value t99344 = G.x1_409; less(t99344, G.x0_407, 1); }))) {
(void)f166(false);
}
return undefined;
}
// q2 17790
Value f7598(Value u_51327, Value K_51319) { Globals& G = *now_; 
return ({ const Value t107724 = K_51319; ({ const Value t107725[] = {({ const Value t107726 = K_51319; ({ const Value t107727[] = {({ const Value t107728 = get(K_51319, NM(171), SITE(70975)); ({ const Value t107729[] = {u_51327}; invoke(t107728, NM(267), SITE(70976), t107729, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t107730 = get(K_51319, NM(171), SITE(70977)); ({ const Value t107731[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107730, NM(101), SITE(70978), t107731, uint32_t(4)); }); }))))}; invoke(t107726, NM(234), SITE(70979), t107727, uint32_t(3)); }); }), Value(0.75)}; invoke(t107724, NM(233), SITE(70980), t107725, uint32_t(2)); }); });
}
// breakdown 18485
Value w7653(const Call& c) { Globals& G = *now_; (void)c;     Value K_51719 = c[0]; Value q2_51720 = c[1]; Value T4_51721 = c[2]; 
(void)({ const Value t108895 = K_51719; ({ const Value t108896[] = {made(SHAPE(434), {({ Value t108897 = listed({TX(2058), TX(2255), TX(2057), TX(6545)}); element(t108897, Jmod(std::fabs(num(get(q2_51720, NM(110), SITE(71719)))), 4.0)); }), get(q2_51720, NM(77), SITE(71720)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108898 = listed({TX(6623), TX(238), TX(6624), TX(6625)}); element(t108898, Jmod(std::fabs(num(get(q2_51720, NM(110), SITE(71721)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51720, NM(108), SITE(71722)), get(T4_51721, NM(1432), SITE(71723))}; invoke(t108895, NM(1473), SITE(71724), t108896, uint32_t(3)); }); });
Value P14_51722 = f126(K_51719, T4_51721, undefined);
{
Value d_51723 = ({ Value t108900 = made(SHAPE(1302), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108900, ({ Value t108899 = listed({TX(2058), TX(2255), TX(2057), TX(6545)}); element(t108899, Jmod(std::fabs(num(get(q2_51720, NM(110), SITE(71725)))), 4.0)); })); });
(void)({ const Value t108901 = P14_51722; ({ const Value t108902[] = {listed({listed({d_51723, Value(1.02)}), listed({add(d_51723, Value(0.72)), Value(1.82)}), listed({add(d_51723, Value(0.8)), Value(1.76)}), listed({add(d_51723, Value(0.1)), Value(0.96)})}), ({ const Value t108906 = ({ const Value t108904 = ({ Value t108903 = listed({TX(6623), TX(238), TX(6624), TX(6625)}); element(t108903, Jmod(std::fabs(num(get(q2_51720, NM(110), SITE(71726)))), 4.0)); }); ({ const Value t108905[] = {regex(TX(6626), "g")}; invoke(t108904, NM(1043), SITE(71727), t108905, uint32_t(1)); }); }); ({ const Value t108907[] = {Value(function(w7654, "", 1, {}, 2))}; invoke(t108906, NM(16), SITE(71728), t108907, uint32_t(1)); }); })}; invoke(t108901, NM(245), SITE(71729), t108902, uint32_t(2)); }); });
(void)({ const Value t108908 = P14_51722; ({ const Value t108909[] = {listed({listed({listed({add(d_51723, Value(0.62)), Value(1.68)}), listed({add(d_51723, Value(0.85)), Value(0.92)})})}), get(P14_51722, NM(239), SITE(71730)), Value(0.8)}; invoke(t108908, NM(246), SITE(71731), t108909, uint32_t(3)); }); });
}
(void)({ const Value t108910 = P14_51722; ({ const Value t108911[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108910, NM(245), SITE(71732), t108911, uint32_t(2)); }); });
(void)({ const Value t108912 = P14_51722; ({ const Value t108913[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108912, NM(260), SITE(71733), t108913, uint32_t(7)); }); });
(void)({ const Value t108914[] = {K_51719, q2_51720, Value(3.0), made(SHAPE(1303), {TX(59), Value((-1.0)), TX(6608)})}; call(G.one2_642, undefined, t108914, uint32_t(4)); });
if (less(({ const Value t108915 = T4_51721; ({ const Value t108916[] = {Value(3.0)}; invoke(t108915, NM(126), SITE(71734), t108916, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108917[] = {K_51719, q2_51720, Value((-3.2)), made(SHAPE(1303), {TX(61), Value(1.0), TX(6608)}), Value(1.0)}; call(G.one2_642, undefined, t108917, uint32_t(5)); });
}
if ((std::sin((num(get(K_51719, NM(123), SITE(71735))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108918 = P14_51722; ({ const Value t108919[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108918, NM(257), SITE(71736), t108919, uint32_t(6)); }); });
(void)({ const Value t108920 = P14_51722; ({ const Value t108921[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108920, NM(257), SITE(71737), t108921, uint32_t(6)); }); });
}
}
return undefined;
}
// species 18745
Value w7674(const Call& c) { (void)c;     Value r_51807 = c[0]; 
return (less(r_51807, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51807, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// box2 20093
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51877 = c[0]; 
return ({ Obj* t109143 = object(9); t109143->put(NM(532), Value(1.5)); t109143->put(NM(533), Value((-12.1))); t109143->put(NM(428), Value(4.0)); t109143->put(NM(96), TX(6635)); t109143->put(NM(554), G.UNDER_716); t109143->put(NM(183), TX(6636)); t109143->put(NM(4), G.BOG_715); t109143->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109143, more7_51877); Value{t109143}; });
}
// function 20110
Value w7709(const Call& c) { (void)c;     Value i_51886 = c[0]; 
return glue({TX(1643), Value(((-10.7) + (num(i_51886) * 1.36))), TX(6637)});
}
// useHorns 20776
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value map_51957 = c[0]; 
return ({ const Value t109314 = global(NM(50), SITE(71917)); ({ const Value t109315[] = {G.number_739, map_51957}; invoke(t109314, NM(427), SITE(71918), t109315, uint32_t(2)); }); });
}
// function 21222
Value w7769(const Call& c) { (void)c;     Value __52070 = c[0]; Value i_52071 = c[1]; 
return add(i_52071, Value(5.0));
}
// feel 22325
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52622 = c[0]; Value white2_52623 = c[1]; Value made4_52624 = c[2]; 
(void)({ const double t111161 = Jmax(0.45, ({ double t111160 = ({ double t111159 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111157 = ({ const Value t111155 = get(here3_52622, NM(103), SITE(73909)); truthy(t111155) ? t111155 : Value(0.0); }); Jmax(num(t111157), (num(({ const Value t111156 = get(here3_52622, NM(488), SITE(73910)); truthy(t111156) ? t111156 : Value(0.0); })) * 0.8)); })))); (t111159 - (0.5 * num(({ const Value t111158 = white2_52623; truthy(t111158) ? t111158 : Value(0.0); })))); }); (t111160 * (equal(made4_52624, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(639), Value(t111161), SITE(73911)); t111161; });
return undefined;
}
// word 22698
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52844 = c[0]; Value t111629 = c[1]; if (t111629.undef()) t111629 = TX(9); Value right_52845 = t111629; 
if (((({ Value t111630 = get(self, NM(1184), SITE(74331)); !equal(t111630, ({ 0.0; undefined; })); }) && (({ Value t111631 = get(get(self, NM(828), SITE(74332)), NM(123), SITE(74333)); (num(t111631) - num(get(self, NM(1184), SITE(74334)))); }) < 2.0)) && ({ Value t111632 = get(get(self, NM(828), SITE(74335)), NM(123), SITE(74336)); less(t111632, get(self, NM(1184), SITE(74337)), 3); }))) {
return listed({TX(6662), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74338)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74339)))) {
return listed({glue({TX(6663)}), TX(2747)});
}
if ((!equal(get(self, NM(573), SITE(74340)), null) && less(get(self, NM(573), SITE(74341)), Value(0.0), 1))) {
return listed({glue({TX(6664), ({ const Value t111633[] = {get(self, NM(573), SITE(74342))}; call(far7_52844, undefined, t111633, uint32_t(1)); }), TX(6665), (truthy(right_52845) ? glue({TX(3313), right_52845}) : TX(6666))}), (equal(get(self, NM(135), SITE(74343)), null) ? TX(4960) : TX(2747))});
}
return null;
}
// waits 22867
Value w7938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52959 = c[0]; Value t_52960 = c[1]; 
return ({ const bool t111889 = (less(t_52960, ({ const Value t111884 = self; ({ const Value t111885[] = {o_52959}; invoke(t111884, NM(1642), SITE(74591), t111885, uint32_t(1)); }); }), 1) && less(t_52960, Value(13.0), 0)); !t111889 ? Value(t111889) : ({ const Value t111887 = o_52959; Value t111886 = get(t111887, NM(2766), SITE(74592)); if (t111886.none()) { t111886 = Value(less(({ const Value t111888 = get(self, NM(828), SITE(74594)); invoke(t111888, NM(1267), SITE(74595), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111887, NM(2766), t111886, SITE(74593)); } t111886; }); });
}
// wish 23452
Value w7978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53215 = c[0]; Value p_53216 = c[1]; 
Value v_53217 = (truthy(get(p_53216, NM(1069), SITE(75574))) ? get(o_53215, NM(470), SITE(75570)) : Value(({ double t112782 = ({ Value t112780 = ({ const Value t112778 = self; ({ const Value t112779[] = {p_53216}; invoke(t112778, NM(480), SITE(75571), t112779, uint32_t(1)); }); }); (num(t112780) * num(get(o_53215, NM(181), SITE(75572)))); }); (t112782 * num(({ const Value t112781 = get(o_53215, NM(1039), SITE(75573)); truthy(t112781) ? t112781 : Value(1.0); }))); })));
if (({ Value t112783 = v_53217; less(t112783, get(o_53215, NM(593), SITE(75575)), 1); })) {
(void)(v_53217 = get(o_53215, NM(593), SITE(75576)));
}
if (truthy(get(p_53216, NM(468), SITE(75577)))) {
(void)(v_53217 = Value(({ Value t112785 = v_53217; Jmin(num(t112785), ({ double t112784 = (num(get(p_53216, NM(468), SITE(75578))) / 3.6); (t112784 * num(get(o_53215, NM(479), SITE(75579)))); })); })));
}
if (less(get(p_53216, NM(481), SITE(75580)), Value(0.0001), 1)) {
(void)(v_53217 = Value(({ Value t112787 = v_53217; Jmin(num(t112787), std::sqrt(({ Value t112786 = get(o_53215, NM(84), SITE(75581)); (num(t112786) / num(get(p_53216, NM(481), SITE(75582)))); }))); })));
}
return Value(({ Value t112792 = v_53217; (num(t112792) * (1.0 - num(({ const Value t112791 = ({ Value t112789; t112789 = ({ const Value t112790 = get(get(self, NM(4), SITE(75583)), NM(410), SITE(75584)); if (t112790.none()) goto L112788; get(t112790, NM(480), SITE(75585)); }); L112788: t112789; }); truthy(t112791) ? t112791 : Value(0.0); })))); }));
}
// spray 24967
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value t_53792 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114652[] = {Value((num(t_53792) * 2.0))}; call(G.sin2_844, undefined, t114652, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// steady 25038
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53845 = c[0]; 
return made(SHAPE(1401), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114734[] = {Value((num(t_53845) * 3.0))}; call(G.sin2_844, undefined, t114734, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// torque 25039
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53846 = c[0]; 
double u_53847 = (0.5 - (0.5 * num(({ const Value t114735[] = {Value((num(t_53846) * 3.0))}; call(G.cos2_845, undefined, t114735, uint32_t(1)); }))));
return made(SHAPE(1370), {Value(0.5), Value((0.2 + (0.1 * u_53847))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_53847)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// f3 25989
double f8170(Value v_53882) { 
return num(({ const Value t114808 = v_53882; ({ const Value t114809[] = {Value(4.0)}; invoke(t114808, NM(174), SITE(77667), t114809, uint32_t(1)); }); }));
}
// function 29610
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54458 = c.fn->held_()[0];  Value a2_54461 = c[0]; 
return Value(((((((!truthy(get(a2_54461, NM(926), SITE(78380))) && !truthy(get(a2_54461, NM(950), SITE(78381)))) && !truthy(get(a2_54461, NM(934), SITE(78382)))) && less(({ const Value t115881[] = {Value((num(get(a2_54461, NM(7), SITE(78383))) - num(D9_54458)))}; call(G.abs5_1042, undefined, t115881, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54461, NM(108), SITE(78384)), Value(23.5), 1)) && less(get(a2_54461, NM(108), SITE(78385)), Value(26.3), 0)) && (({ Value t115882 = get(a2_54461, NM(111), SITE(78386)); !equal(t115882, ({ 0.0; undefined; })); }) || (less(get(a2_54461, NM(108), SITE(78387)), Value(24.6), 1) && less(get(a2_54461, NM(108), SITE(78388)), Value(25.5), 0)))));
}
// function 31244
Value w8427(const Call& c) { (void)c;   const Value S37_54876 = c.fn->held_()[0];  Value q2_54882 = c[0]; 
return ((equal(get(get(S37_54876, NM(937), SITE(79855)), NM(78), SITE(79856)), TX(34)) && (std::fabs(num(q2_54882)) < 5.0)) ? Value(({ double t117530 = (less(q2_54882, Value(0.0), 0) ? (-1.0) : 1.0); (t117530 * num(({ const Value t117528 = S37_54876; ({ const Value t117529[] = {Value(5.5), Value(10.0)}; invoke(t117528, NM(115), SITE(79854), t117529, uint32_t(2)); }); }))); })) : q2_54882);
}
// heard 35904
bool f8524(Value S37_55150) { 
return less(get(get(S37_55150, NM(937), SITE(81108)), NM(945), SITE(81109)), Value(0.5), 1);
}
// function 36132
static Sleeper g8552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55232 = c[0]; 
Value a2_55233 = ({ const Value t119727 = S37_55232; ({ const Value t119728[] = {TX(987), ({ const Value t119729 = S37_55232; ({ const Value t119730[] = {TX(12), TX(9)}; invoke(t119729, NM(917), SITE(81425), t119730, uint32_t(2)); }); })}; invoke(t119727, NM(918), SITE(81426), t119728, uint32_t(2)); }); });
(void)({ const Value t119731 = TX(510); set(a2_55233, NM(57), t119731, SITE(81427)); t119731; });
(void)(co_await Each{({ const Value t119732 = a2_55233; ({ const Value t119733[] = {Value((num(get(S37_55232, NM(7), SITE(81428))) - 1.0)), get(S37_55232, NM(108), SITE(81429))}; invoke(t119732, NM(916), SITE(81430), t119733, uint32_t(2)); }); })});
Value t_55234 = ({ const Value t119734 = S37_55232; ({ const Value t119735[] = {TX(6738), add(get(S37_55232, NM(7), SITE(81431)), Value(0.4)), get(S37_55232, NM(108), SITE(81432))}; invoke(t119734, NM(925), SITE(81433), t119735, uint32_t(3)); }); });
(void)({ const Value t119736 = ({ 0.0; undefined; }); set(a2_55233, NM(57), t119736, SITE(81434)); t119736; });
{ double i_55235 = 0.0;
for (; (i_55235 < 4.0); (i_55235 = (i_55235 + 1.0))) {
{
(void)(co_await Each{({ const Value t119738 = a2_55233; ({ const Value t119739[] = {TX(1115), ({ const Value t119740 = S37_55232; ({ const Value t119741[] = {Value(4.0), Value(7.0)}; invoke(t119740, NM(115), SITE(81435), t119741, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119738, NM(920), SITE(81436), t119739, uint32_t(3)); }); })});
(void)({ const Value t119742 = S37_55232; ({ const Value t119743[] = {({ const Value t119744 = S37_55232; ({ const Value t119745[] = {TX(3931), TX(2101), TX(2858), TX(1210)}; invoke(t119744, NM(917), SITE(81437), t119745, uint32_t(4)); }); }), Value((-20.0)), a2_55233}; invoke(t119742, NM(900), SITE(81438), t119743, uint32_t(3)); }); });
if (truthy(({ const Value t119746 = S37_55232; ({ const Value t119747[] = {Value(0.3)}; invoke(t119746, NM(221), SITE(81439), t119747, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119748 = a2_55233; ({ const Value t119749[] = {TX(682), Value(2.5)}; invoke(t119748, NM(920), SITE(81440), t119749, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119750 = a2_55233; ({ const Value t119751[] = {TX(788), Value(1.4)}; invoke(t119750, NM(920), SITE(81441), t119751, uint32_t(2)); }); })});
(void)({ const bool t119752 = true; set(t_55234, NM(926), Value(t119752), SITE(81442)); t119752; });
(void)({ const Value t119753 = TX(6738); set(a2_55233, NM(57), t119753, SITE(81443)); t119753; });
(void)({ const Value t119754 = TX(919); set(a2_55233, NM(458), t119754, SITE(81444)); t119754; });
(void)(co_await Each{({ const Value t119755 = a2_55233; invoke(t119755, NM(922), SITE(81445), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 37206
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55395 = c[0]; Value t120413 = c[1]; if (t120413.undef()) t120413 = Value((-14.0)); Value dB_55396 = t120413; 
(void)({ const Value t120414 = get(self, NM(598), SITE(81978)); ({ const Value t120415[] = {k_55395, dB_55396, self}; invoke(t120414, NM(900), SITE(81979), t120415, uint32_t(3)); }); });
return self;
}
// function 37500
Value w8642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55515 = c.fn->held_()[0];   
return ({ const Value t120838 = get(get(self, NM(871), SITE(82305)), NM(2841), SITE(82306)); ({ const Value t120839[] = {q2_55515}; invoke(t120838, NM(496), SITE(82307), t120839, uint32_t(1)); }); });
}
// function 37743
Value w8669(const Call& c) { (void)c;     Value S37_55614 = c[0]; 
return Value(!truthy(get(get(S37_55614, NM(888), SITE(82728)), NM(94), SITE(82729))));
}
// pace 37757
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55617 = get(self, NM(937), SITE(82744)); Value H6_55618 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55619 = Jmod(num(({ const Value t121256 = get(N8_55617, NM(102), SITE(82745)); !t121256.none() ? t121256 : Value(13.0); })), 24.0); Value i_55620 = ({ const Value t121257 = H6_55618; ({ const Value t121258[] = {Value(function(w8674, "", 1, {Value(h4_55619)}, 2))}; invoke(t121257, NM(500), SITE(82746), t121258, uint32_t(1)); }); }); const Value t121259 = listOf(element(H6_55618, (num(i_55620) - 1.0))); Value a2_55621 = element(t121259, 0.0); Value p_55622 = element(t121259, 1.0); const Value t121260 = listOf(element(H6_55618, i_55620)); Value b_55623 = element(t121260, 0.0); Value q2_55624 = element(t121260, 1.0); double c2_55625 = (Jmod((num(({ const Value t121264 = ({ Value t121262; t121262 = ({ const Value t121263 = get(self, NM(927), SITE(82747)); if (t121263.none()) goto L121261; get(t121263, NM(106), SITE(82748)); }); L121261: t121262; }); truthy(t121264) ? t121264 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121265[] = {Value(({ double t121272 = (({ Value t121270 = add(p_55622, Value(({ double t121267 = ({ double t121266 = (num(q2_55624) - num(p_55622)); (t121266 * (h4_55619 - num(a2_55621))); }); (t121267 / (num(b_55623) - num(a2_55621))); }))); (num(t121270) * num(({ const Value t121269 = ({ Value t121268 = made(SHAPE(1462), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121268, get(N8_55617, NM(78), SITE(82749))); }); truthy(t121269) ? t121269 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55625))); (t121272 * (truthy(({ const bool t121271 = less(get(N8_55617, NM(103), SITE(82750)), Value(0.3), 1); t121271 ? Value(t121271) : get(N8_55617, NM(243), SITE(82751)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1166, undefined, t121265, uint32_t(3)); });
}
// function 38040
Value w8740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55847 = c.fn->held_()[0]; const Value k_55848 = c.fn->held_()[1];  Value q2_55850 = c[0]; 
Value o_55851 = ({ const Value t121825[] = {q2_55850}; call(G.hx4_1167, undefined, t121825, uint32_t(1)); }); Value d_55852 = ({ const Value t121826 = K_55847; ({ const Value t121827[] = {({ const Value t121828 = get(K_55847, NM(171), SITE(83252)); ({ const Value t121829[] = {o_55851}; invoke(t121828, NM(267), SITE(83253), t121829, uint32_t(1)); }); }), get(get(K_55847, NM(171), SITE(83254)), NM(78), SITE(83255)), Value((0.25 * num(get(get(K_55847, NM(171), SITE(83256)), NM(203), SITE(83257)))))}; invoke(t121826, NM(234), SITE(83258), t121827, uint32_t(3)); }); });
return ({ const Value t121830 = K_55847; ({ const Value t121831[] = {(truthy(k_55848) ? ({ const Value t121832 = K_55847; ({ const Value t121833[] = {d_55852, listed({Value((num(element(o_55851, 0.0)) * 0.7)), Value((num(element(o_55851, 1.0)) * 0.63)), Value((num(element(o_55851, 2.0)) * 0.52))}), Value(({ double t121834 = (0.8 * num(k_55848)); (t121834 * num(get(get(K_55847, NM(171), SITE(83259)), NM(203), SITE(83260)))); }))}; invoke(t121832, NM(234), SITE(83261), t121833, uint32_t(3)); }); }) : d_55852)}; invoke(t121830, NM(233), SITE(83262), t121831, uint32_t(1)); }); });
}
// without 41583
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_56988 = c[0]; Value S37_56989 = c[1]; 
return (truthy(S37_56989) ? ({ const Value t124082 = ({ const Value t124081[] = {t_56988}; call(G.split_1275, undefined, t124081, uint32_t(1)); }); ({ const Value t124083[] = {Value(function(w8932, "", 2, {S37_56989}, 2))}; invoke(t124082, NM(52), SITE(84744), t124083, uint32_t(1)); }); }) : t_56988);
}
// function 44772
Value w9005(const Call& c) { (void)c;     Value t2_57196 = c[0]; 
return ({ const Value t124554 = ({ const Value t124552 = t2_57196; ({ const Value t124553[] = {TX(1)}; invoke(t124552, NM(20), SITE(85014), t124553, uint32_t(1)); }); }); ({ const Value t124555[] = {global(NM(1041), SITE(85015))}; invoke(t124554, NM(16), SITE(85016), t124555, uint32_t(1)); }); });
}
// Pen 46125
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1493;
}
// stand 46173
Value w9078(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1506;
}
// function 46685
Value w9194(const Call& c) { (void)c;   const Value P14_57701 = c.fn->held_()[0]; const Value g_57703 = c.fn->held_()[1];  Value x_57705 = c[0]; Value y_57706 = c[1]; 
(void)(x_57705 = Value((num(x_57705) * num(P14_57701))));
(void)(y_57706 = Value((num(y_57706) * num(P14_57701))));
double i_57707 = std::floor(num(x_57705)); double j_57708 = std::floor(num(y_57706));
double m3_57709 = 9.0;
{ double b_57710 = (-1.0);
for (; (b_57710 < 2.0); (b_57710 = (b_57710 + 1.0))) {
{ double a2_57711 = (-1.0);
for (; (a2_57711 < 2.0); (a2_57711 = (a2_57711 + 1.0))) {
{
double o_57712 = (({ double t125480 = (Jmod(num(add(Value((j_57708 + b_57710)), P14_57701)), num(P14_57701)) * num(P14_57701)); (t125480 + Jmod(num(add(Value((i_57707 + a2_57711)), P14_57701)), num(P14_57701))); }) * 2.0); double dx_57713 = ({ Value t125482 = ({ double t125481 = (i_57707 + a2_57711); add(Value(t125481), element(g_57703, o_57712)); }); (num(t125482) - num(x_57705)); }); double dy_57714 = ({ Value t125484 = ({ double t125483 = (j_57708 + b_57710); add(Value(t125483), element(g_57703, (o_57712 + 1.0))); }); (num(t125484) - num(y_57706)); }); double d_57715 = ((dx_57713 * dx_57713) + (dy_57714 * dy_57714));
if ((d_57715 < m3_57709)) {
(void)(m3_57709 = d_57715);
}
}
} }
} }
return Value(m3_57709);
}
// function 49566
Value w9375(const Call& c) { (void)c;   const Value P14_58870 = c.fn->held_()[0]; const bool west_58874 = truthy(c.fn->held_()[1]); const Value h4_58872 = c.fn->held_()[2]; const Value c2_58865 = c.fn->held_()[3]; const bool white2_58880 = truthy(c.fn->held_()[4]); const Value snow2_58881 = c.fn->held_()[5]; const Value L3_58867 = c.fn->held_()[6]; const Value K_58861 = c.fn->held_()[7];   
Value wall4_58893 = ({ const Value t128288[] = {(west_58874 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128290 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128290, double(i32((num(({ const Value t128289[] = {Value(1.0)}; call(h4_58872, undefined, t128289, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58870, undefined, t128288, uint32_t(1)); });
(void)({ const Value t128291 = wall4_58893; set(c2_58865, NM(25), t128291, SITE(87357)); t128291; });
if (west_58874) {
{
(void)({ const Value t128292 = c2_58865; invoke(t128292, NM(159), SITE(87358), nullptr, uint32_t(0)); });
(void)({ const Value t128293 = c2_58865; ({ const Value t128294[] = {Value((-3.4)), Value(0.5)}; invoke(t128293, NM(166), SITE(87359), t128294, uint32_t(2)); }); });
(void)({ const Value t128295 = c2_58865; ({ const Value t128296[] = {Value((-3.4)), Value(2.3)}; invoke(t128295, NM(165), SITE(87360), t128296, uint32_t(2)); }); });
(void)({ const Value t128297 = c2_58865; ({ const Value t128298[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128297, NM(212), SITE(87361), t128298, uint32_t(4)); }); });
(void)({ const Value t128299 = c2_58865; ({ const Value t128300[] = {Value(2.7), Value(2.8)}; invoke(t128299, NM(165), SITE(87362), t128300, uint32_t(2)); }); });
(void)({ const Value t128301 = c2_58865; ({ const Value t128302[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128301, NM(212), SITE(87363), t128302, uint32_t(4)); }); });
(void)({ const Value t128303 = c2_58865; ({ const Value t128304[] = {Value(3.4), Value(0.5)}; invoke(t128303, NM(165), SITE(87364), t128304, uint32_t(2)); }); });
(void)({ const Value t128305 = c2_58865; invoke(t128305, NM(164), SITE(87365), nullptr, uint32_t(0)); });
(void)({ const Value t128306 = c2_58865; invoke(t128306, NM(161), SITE(87366), nullptr, uint32_t(0)); });
(void)({ const Value t128307 = c2_58865; invoke(t128307, NM(163), SITE(87367), nullptr, uint32_t(0)); });
(void)({ const Value t128309 = ({ const Value t128308[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58870, undefined, t128308, uint32_t(1)); }); set(c2_58865, NM(25), t128309, SITE(87368)); t128309; });
(void)({ const Value t128310 = c2_58865; ({ const Value t128311[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128310, NM(44), SITE(87369), t128311, uint32_t(4)); }); });
(void)({ const Value t128312 = c2_58865; ({ const Value t128313[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128312, NM(44), SITE(87370), t128313, uint32_t(4)); }); });
(void)({ const Value t128314 = c2_58865; ({ const Value t128315[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128314, NM(361), SITE(87371), t128315, uint32_t(4)); }); });
if (white2_58880) {
{
(void)({ const Value t128316 = snow2_58881; set(c2_58865, NM(25), t128316, SITE(87372)); t128316; });
(void)({ const Value t128317 = c2_58865; ({ const Value t128318[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128317, NM(44), SITE(87373), t128318, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128319 = c2_58865; invoke(t128319, NM(159), SITE(87374), nullptr, uint32_t(0)); });
(void)({ const Value t128320 = c2_58865; ({ const Value t128321[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128320, NM(214), SITE(87375), t128321, uint32_t(4)); }); });
(void)({ const Value t128322 = c2_58865; invoke(t128322, NM(161), SITE(87376), nullptr, uint32_t(0)); });
(void)({ const Value t128323 = c2_58865; invoke(t128323, NM(163), SITE(87377), nullptr, uint32_t(0)); });
(void)({ const Value t128325 = ({ const Value t128324[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58870, undefined, t128324, uint32_t(1)); }); set(c2_58865, NM(25), t128325, SITE(87378)); t128325; });
(void)({ const Value t128326 = c2_58865; invoke(t128326, NM(159), SITE(87379), nullptr, uint32_t(0)); });
(void)({ const Value t128327 = c2_58865; ({ const Value t128328[] = {Value((-2.0)), Value(2.05)}; invoke(t128327, NM(166), SITE(87380), t128328, uint32_t(2)); }); });
(void)({ const Value t128329 = c2_58865; ({ const Value t128330[] = {Value(0.0), Value(3.1)}; invoke(t128329, NM(165), SITE(87381), t128330, uint32_t(2)); }); });
(void)({ const Value t128331 = c2_58865; ({ const Value t128332[] = {Value(2.0), Value(2.05)}; invoke(t128331, NM(165), SITE(87382), t128332, uint32_t(2)); }); });
(void)({ const Value t128333 = c2_58865; invoke(t128333, NM(164), SITE(87383), nullptr, uint32_t(0)); });
(void)({ const Value t128334 = c2_58865; invoke(t128334, NM(161), SITE(87384), nullptr, uint32_t(0)); });
(void)({ const Value t128335 = snow2_58881; set(c2_58865, NM(25), t128335, SITE(87385)); t128335; });
(void)({ const Value t128336 = c2_58865; invoke(t128336, NM(161), SITE(87386), nullptr, uint32_t(0)); });
(void)({ const Value t128337 = c2_58865; invoke(t128337, NM(163), SITE(87387), nullptr, uint32_t(0)); });
(void)({ const Value t128342 = ((less(get(L3_58867, NM(203), SITE(87390)), Value(0.4), 1) && less(({ const Value t128341[] = {Value(2.0)}; call(h4_58872, undefined, t128341, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128338 = K_58861; ({ const Value t128339[] = {get(K_58861, NM(619), SITE(87388)), Value(0.9)}; invoke(t128338, NM(233), SITE(87389), t128339, uint32_t(2)); }); }) : ({ const Value t128340[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58870, undefined, t128340, uint32_t(1)); })); set(c2_58865, NM(25), t128342, SITE(87391)); t128342; });
(void)({ const Value t128343 = c2_58865; ({ const Value t128344[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128343, NM(44), SITE(87392), t128344, uint32_t(4)); }); });
(void)({ const Value t128345 = c2_58865; ({ const Value t128346[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128345, NM(361), SITE(87393), t128346, uint32_t(4)); }); });
(void)({ const Value t128347 = c2_58865; ({ const Value t128348[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128347, NM(361), SITE(87394), t128348, uint32_t(4)); }); });
}
}
return undefined;
}
// function 50320
Value w9435(const Call& c) { (void)c;     Value v_59244 = c[0]; 
return Value((num(v_59244) / 100.0));
}
// front 50732
Value w9466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59628 = c[0]; Value A3_59629 = c[1]; 
(void)({ const Value t130067 = self; ({ const Value t130068[] = {K_59628}; invoke(t130067, NM(91), SITE(88836), t130068, uint32_t(1)); }); });
if (((({ Value t130069 = get(get(K_59628, NM(121), SITE(88837)), NM(56), SITE(88838)); !equal(t130069, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59628, NM(120), SITE(88839)), NM(453), SITE(88840)))) && less(get(get(K_59628, NM(120), SITE(88841)), NM(103), SITE(88842)), Value(0.03), 1))) {
{
Value g_59651 = ({ const Value t130070 = self; ({ const Value t130071[] = {made(SHAPE(1558), {Value(true), get(get(K_59628, NM(121), SITE(88843)), NM(56), SITE(88844))})}; invoke(t130070, NM(266), SITE(88845), t130071, uint32_t(1)); }); });
if (truthy(({ Value t130073; t130073 = ({ const Value t130074 = g_59651; if (t130074.none()) goto L130072; get(t130074, NM(4), SITE(88846)); }); L130072: t130073; }))) {
{
const Value t130075 = K_59628; needObject(t130075); Value c3_59652 = get(t130075, NM(128), SITE(88847)); Value H6_59653 = get(get(self, NM(4), SITE(88848)), NM(40), SITE(88849));
(void)({ const Value t130076 = c3_59652; invoke(t130076, NM(31), SITE(88850), nullptr, uint32_t(0)); });
(void)({ const Value t130077 = c3_59652; ({ const Value t130078[] = {get(A3_59629, NM(1185), SITE(88851)), get(A3_59629, NM(1497), SITE(88852))}; invoke(t130077, NM(180), SITE(88853), t130078, uint32_t(2)); }); });
(void)({ const Value t130079 = c3_59652; ({ const Value t130080[] = {Value((-std::atan((({ Value t130083 = ({ const Value t130081[] = {add(get(K_59628, NM(844), SITE(88854)), Value(1.3))}; call(H6_59653, undefined, t130081, uint32_t(1)); }); (num(t130083) - num(({ const Value t130082[] = {Value((num(get(K_59628, NM(844), SITE(88855))) - 1.3))}; call(H6_59653, undefined, t130082, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130079, NM(553), SITE(88856), t130080, uint32_t(1)); }); });
(void)({ const Value t130084 = get(self, NM(1039), SITE(88857)); ({ const Value t130085[] = {K_59628, get(g_59651, NM(4), SITE(88858)), get(A3_59629, NM(844), SITE(88859)), Value((0.5 + (0.5 * std::sin(({ Value t130088 = ({ const Value t130086 = get(self, NM(1039), SITE(88860)); ({ const Value t130087[] = {get(K_59628, NM(120), SITE(88861))}; invoke(t130086, NM(818), SITE(88862), t130087, uint32_t(1)); }); }); (num(t130088) * G.TAU27_1477); }))))), ({ const Value t130089[] = {get(get(K_59628, NM(120), SITE(88863)), NM(103), SITE(88864)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t130089, uint32_t(3)); })}; invoke(t130084, NM(2925), SITE(88865), t130085, uint32_t(5)); }); });
(void)({ const Value t130090 = c3_59652; invoke(t130090, NM(38), SITE(88866), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130091 = K_59628; needObject(t130091); Value c2_59630 = get(t130091, NM(128), SITE(88867)); Value box10_59631 = get(t130091, NM(82), SITE(88868)); Value t130092 = get(t130091, NM(4), SITE(88869)); if (t130092.undef()) t130092 = get(box10_59631, NM(4), SITE(88870)); Value w_59632 = t130092; Value right_59633 = get(t130091, NM(300), SITE(88871)); Value css12_59634 = get(t130091, NM(233), SITE(88872)); Value mixc16_59635 = get(t130091, NM(234), SITE(88873)); Value L3_59636 = get(t130091, NM(171), SITE(88874)); Value here3_59637 = get(t130091, NM(120), SITE(88875)); Value f3_59638 = get(t130091, NM(181), SITE(88876)); Value dz_59639 = get(t130091, NM(285), SITE(88877)); Value time_59640 = get(t130091, NM(123), SITE(88878)); Value WHITE32_59641 = get(t130091, NM(1021), SITE(88879)); Value LAMP7_59642 = get(t130091, NM(1328), SITE(88880)); Value PX_59643 = get(t130091, NM(296), SITE(88881)); Value PY_59644 = get(t130091, NM(297), SITE(88882)); Value world_59645 = get(t130091, NM(119), SITE(88883)); Value bot_59646 = get(t130091, NM(294), SITE(88884)); Value yh_59647 = get(t130091, NM(609), SITE(88885)); Value h4_59648 = get(box10_59631, NM(182), SITE(88886)); Value W_2_59649 = get(box10_59631, NM(4), SITE(88887));
(void)({ w_59632; undefined; });
(void)({ const Value t130093 = self; ({ const Value t130094[] = {K_59628, A3_59629}; invoke(t130093, NM(2936), SITE(88888), t130094, uint32_t(2)); }); });
Value V3_59650 = get(here3_59637, NM(184), SITE(88889));
if ((less(V3_59650, Value(1500.0), 0) && !truthy(get(here3_59637, NM(453), SITE(88890))))) {
{
Value k_59654 = ({ const Value t130095[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59650)))))}; call(G.clamp4_220, undefined, t130095, uint32_t(1)); }); Value col_59655 = get(L3_59636, NM(274), SITE(88891));
Value g_59656 = ({ const Value t130096 = c2_59630; ({ const Value t130097[] = {get(box10_59631, NM(7), SITE(88892)), Value(0.0), right_59633, Value(0.0)}; invoke(t130096, NM(265), SITE(88893), t130097, uint32_t(4)); }); });
Value near13_59657 = ({ const Value t130098[] = {Value((({ Value t130099 = get(A3_59629, NM(1185), SITE(88894)); (num(t130099) - num(get(box10_59631, NM(7), SITE(88895)))); }) / num(W_2_59649))), Value(0.1), Value(0.9)}; call(G.clamp4_220, undefined, t130098, uint32_t(3)); });
(void)({ const Value t130100 = g_59656; ({ const Value t130101[] = {Value(0.0), ({ const Value t130102[] = {col_59655, Value((0.62 * num(k_59654)))}; call(css12_59634, undefined, t130102, uint32_t(2)); })}; invoke(t130100, NM(43), SITE(88896), t130101, uint32_t(2)); }); });
(void)({ const Value t130103 = g_59656; ({ const Value t130104[] = {Value(Jmax(0.0, (num(near13_59657) - 0.22))), ({ const Value t130105[] = {col_59655, Value((0.3 * num(k_59654)))}; call(css12_59634, undefined, t130105, uint32_t(2)); })}; invoke(t130103, NM(43), SITE(88897), t130104, uint32_t(2)); }); });
(void)({ const Value t130106 = g_59656; ({ const Value t130107[] = {near13_59657, ({ const Value t130108[] = {col_59655, Value((0.16 * num(k_59654)))}; call(css12_59634, undefined, t130108, uint32_t(2)); })}; invoke(t130106, NM(43), SITE(88898), t130107, uint32_t(2)); }); });
(void)({ const Value t130109 = g_59656; ({ const Value t130110[] = {Value(Jmin(1.0, num(add(near13_59657, Value(0.28))))), ({ const Value t130111[] = {col_59655, Value((0.36 * num(k_59654)))}; call(css12_59634, undefined, t130111, uint32_t(2)); })}; invoke(t130109, NM(43), SITE(88899), t130110, uint32_t(2)); }); });
(void)({ const Value t130112 = g_59656; ({ const Value t130113[] = {Value(1.0), ({ const Value t130114[] = {col_59655, Value((0.74 * num(k_59654)))}; call(css12_59634, undefined, t130114, uint32_t(2)); })}; invoke(t130112, NM(43), SITE(88900), t130113, uint32_t(2)); }); });
(void)({ const Value t130115 = g_59656; set(c2_59630, NM(25), t130115, SITE(88901)); t130115; });
(void)({ const Value t130116 = c2_59630; ({ const Value t130117[] = {get(box10_59631, NM(7), SITE(88902)), get(box10_59631, NM(8), SITE(88903)), W_2_59649, h4_59648}; invoke(t130116, NM(44), SITE(88904), t130117, uint32_t(4)); }); });
if (less(get(here3_59637, NM(662), SITE(88905)), Value(0.05), 1)) {
{
Value y_59658 = ({ const Value t130118 = get(K_59628, NM(294), SITE(88906)); !t130118.none() ? t130118 : add(get(box10_59631, NM(8), SITE(88907)), h4_59648); }); Value y02_59659 = ({ const Value t130119[] = {get(here3_59637, NM(40), SITE(88908)), Value(27.5)}; call(PY_59644, undefined, t130119, uint32_t(2)); });
(void)({ const Value t130123 = ({ const Value t130120[] = {({ const Value t130121 = L3_59636; ({ const Value t130122[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130121, NM(267), SITE(88909), t130122, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59637, NM(662), SITE(88910)))))}; call(css12_59634, undefined, t130120, uint32_t(2)); }); set(c2_59630, NM(25), t130123, SITE(88911)); t130123; });
(void)({ const Value t130124 = c2_59630; ({ const Value t130125[] = {get(box10_59631, NM(7), SITE(88912)), y02_59659, W_2_59649, Value(Jmax(0.0, (num(add(get(box10_59631, NM(8), SITE(88913)), h4_59648)) - num(y02_59659))))}; invoke(t130124, NM(44), SITE(88914), t130125, uint32_t(4)); }); });
(void)({ y_59658; undefined; });
}
}
if ((less(get(here3_59637, NM(1145), SITE(88915)), Value(0.2), 1) || less(get(here3_59637, NM(189), SITE(88916)), Value(0.1), 1))) {
{
Value lump_59660 = (less(get(here3_59637, NM(189), SITE(88919)), Value(0.1), 1) ? get(here3_59637, NM(189), SITE(88917)) : ({ const Value t130126[] = {get(here3_59637, NM(1145), SITE(88918)), Value(0.2), Value(0.8)}; call(G.ease_223, undefined, t130126, uint32_t(3)); })); Value col2_59661 = ({ const Value t130127[] = {get(L3_59636, NM(274), SITE(88920)), (less(get(here3_59637, NM(189), SITE(88922)), Value(0.1), 1) ? get(L3_59636, NM(13), SITE(88921)) : WHITE32_59641), Value((less(get(here3_59637, NM(189), SITE(88924)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59636, NM(263), SITE(88923))))))}; call(mixc16_59635, undefined, t130127, uint32_t(3)); });
{ double i_59662 = 0.0;
for (; (i_59662 < 7.0); (i_59662 = (i_59662 + 1.0))) {
{
double G16_59663 = (80.0 + (50.0 * num(({ const Value t130129[] = {Value(26.0), Value(i_59662)}; call(G.hash_224, undefined, t130129, uint32_t(2)); })))); const Value t130134 = listOf(({ const Value t130130[] = {({ const Value t130131[] = {Value(22.0), Value(i_59662)}; call(G.hash_224, undefined, t130131, uint32_t(2)); }), Value(G16_59663), Value(({ Value t130133 = ({ Value t130132 = get(self, NM(77), SITE(88925)); add(t130132, Value((num(get(self, NM(1190), SITE(88926))) * 0.6))); }); (num(t130133) - (num(time_59640) * 0.4)); }))}; call(G.pass_1474, undefined, t130130, uint32_t(3)); })); Value d_59664 = element(t130134, 0.0); Value j_59665 = element(t130134, 1.0); double X_59666 = ((num(d_59664) - (G16_59663 / 2.0)) + 12.0); double z_59667 = (15.0 + (26.0 * num(({ const Value t130135[] = {Value(21.0), Value(i_59662), j_59665}; call(G.hash_224, undefined, t130135, uint32_t(3)); })))); double m3_59668 = (num(f3_59638) / num(add(Value(z_59667), dz_59639))); Value x_59669 = add(get(A3_59629, NM(1185), SITE(88927)), Value((X_59666 * m3_59668))); Value y_59670 = ({ const Value t130136[] = {({ Value t130138 = add(get(here3_59637, NM(40), SITE(88928)), Value(1.2)); add(t130138, Value((2.6 * num(({ const Value t130137[] = {Value(23.0), Value(i_59662), j_59665}; call(G.hash_224, undefined, t130137, uint32_t(3)); }))))); }), Value(z_59667)}; call(PY_59644, undefined, t130136, uint32_t(2)); });
(void)({ double t130141 = ((12.0 + (18.0 * num(({ const Value t130139[] = {Value(24.0), Value(i_59662), j_59665}; call(G.hash_224, undefined, t130139, uint32_t(3)); })))) * m3_59668); double t130142 = ((1.4 + (2.6 * num(({ const Value t130140[] = {Value(25.0), Value(i_59662), j_59665}; call(G.hash_224, undefined, t130140, uint32_t(3)); })))) * m3_59668); f1760(c2_59630, x_59669, y_59670, Value(t130141), Value(t130142), col2_59661, Value((0.3 * num(lump_59660)))); });
}
} }
}
}
if (truthy(({ const Value t130143 = get(A3_59629, NM(258), SITE(88929)); !truthy(t130143) ? t130143 : Value(!truthy(get(K_59628, NM(1467), SITE(88930)))); }))) {
{
Value x_59671 = ({ Value t130145 = get(A3_59629, NM(1185), SITE(88931)); add(t130145, Value(({ double t130144 = (num(get(A3_59629, NM(58), SITE(88932))) * 0.48); (t130144 * num(get(A3_59629, NM(844), SITE(88933)))); }))); }); double y_59672 = ({ Value t130146 = get(A3_59629, NM(1497), SITE(88934)); (num(t130146) - (0.7 * num(get(A3_59629, NM(844), SITE(88935))))); });
(void)({ Value t130148 = add(x_59671, Value((1.2 * num(get(A3_59629, NM(844), SITE(88936)))))); double t130149 = (3.4 * num(get(A3_59629, NM(844), SITE(88937)))); double t130150 = (1.8 * num(get(A3_59629, NM(844), SITE(88938)))); f1760(c2_59630, t130148, Value(y_59672), Value(t130149), Value(t130150), LAMP7_59642, Value(({ double t130147 = (0.5 * num(k_59654)); (t130147 * (0.35 + (0.65 * num(get(L3_59636, NM(203), SITE(88939)))))); }))); });
for (Walk t130151(get(A3_59629, NM(977), SITE(88940))); t130151.next();) { Value o_59673 = t130151.now();
if ((less(get(o_59673, NM(114), SITE(88941)), Value(0.0), 0) && !truthy(get(o_59673, NM(852), SITE(88942))))) {
{
Value z_59674 = ({ const Value t130152 = A3_59629; ({ const Value t130153[] = {o_59673}; invoke(t130152, NM(1398), SITE(88943), t130153, uint32_t(1)); }); }); double m3_59675 = (num(f3_59638) / num(add(z_59674, dz_59639)));
(void)({ Value t130160 = ({ const Value t130154[] = {Value(({ Value t130155 = get(o_59673, NM(77), SITE(88944)); (num(t130155) - (num(get(o_59673, NM(58), SITE(88945))) * 0.5)); })), z_59674}; call(PX_59643, undefined, t130154, uint32_t(2)); }); Value t130161 = ({ const Value t130156[] = {add(({ const Value t130157 = world_59645; ({ const Value t130158[] = {get(o_59673, NM(77), SITE(88946))}; invoke(t130157, NM(40), SITE(88947), t130158, uint32_t(1)); }); }), Value(0.7)), z_59674}; call(PY_59644, undefined, t130156, uint32_t(2)); }); f1760(c2_59630, t130160, t130161, Value((3.2 * m3_59675)), Value((2.0 * m3_59675)), LAMP7_59642, Value(({ double t130159 = (0.55 * num(k_59654)); (t130159 * (0.35 + (0.65 * num(get(L3_59636, NM(203), SITE(88948)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59637, NM(453), SITE(88949)))) {
{
if (less(get(here3_59637, NM(103), SITE(88950)), Value(0.015), 1)) {
(void)({ const Value t130162 = self; ({ const Value t130163[] = {K_59628, A3_59629}; invoke(t130162, NM(2179), SITE(88951), t130163, uint32_t(2)); }); });
}
if (less(get(here3_59637, NM(1253), SITE(88952)), Value(0.03), 1)) {
(void)({ const Value t130164 = self; ({ const Value t130165[] = {K_59628, A3_59629}; invoke(t130164, NM(2937), SITE(88953), t130165, uint32_t(2)); }); });
}
if (less(get(here3_59637, NM(189), SITE(88954)), Value(0.06), 1)) {
(void)({ const Value t130166 = self; ({ const Value t130167[] = {K_59628}; invoke(t130166, NM(2938), SITE(88955), t130167, uint32_t(1)); }); });
}
(void)({ const Value t130168 = self; ({ const Value t130169[] = {K_59628, A3_59629}; invoke(t130168, NM(2939), SITE(88956), t130169, uint32_t(2)); }); });
}
}
return undefined;
}
// o 51136
Value w9496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60042 = c[0]; Value b_60043 = c[1]; Value r_60044 = c[2]; Value f3_60045 = c[3]; Value t130693 = c[4]; if (t130693.undef()) t130693 = Value(1.0); Value s2_60046 = t130693; Value lw_60047 = c[5]; 
Value x_60048 = get(self, NM(7), SITE(89338));
(void)({ const Value t130694 = x_60048; invoke(t130694, NM(159), SITE(89339), nullptr, uint32_t(0)); });
(void)({ const Value t130695 = x_60048; ({ const Value t130696[] = {a2_60042, b_60043, r_60044, Value(0.0), Value(G.TAU28_1485)}; invoke(t130695, NM(175), SITE(89340), t130696, uint32_t(5)); }); });
if (truthy(f3_60045)) {
{
(void)({ const Value t130697 = f3_60045; set(x_60048, NM(25), t130697, SITE(89341)); t130697; });
(void)({ const Value t130698 = x_60048; invoke(t130698, NM(161), SITE(89342), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130699 = self; ({ const Value t130700[] = {s2_60046, lw_60047}; invoke(t130699, NM(239), SITE(89343), t130700, uint32_t(2)); }); });
return undefined;
}
// box4 51715
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p_60288 = c[0]; Value t_60289 = c[1]; Value t131404 = c[2]; if (t131404.undef()) t131404 = Value(object()); Value s2_60290 = t131404; 
(void)({ const Value t131405 = p_60288; ({ const Value t131406[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131407 = p_60288; ({ const Value t131408[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7072)}), listed({Value(1.0), G.CARD_1498})}; invoke(t131407, NM(236), SITE(89736), t131408, uint32_t(6)); }); })}; invoke(t131405, NM(126), SITE(89737), t131406, uint32_t(5)); }); });
(void)({ const Value t131409 = p_60288; ({ const Value t131410[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131409, NM(183), SITE(89738), t131410, uint32_t(3)); }); });
(void)({ const Value t131411 = p_60288; ({ const Value t131412[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1498, Value(0.018)}; invoke(t131411, NM(183), SITE(89739), t131412, uint32_t(3)); }); });
(void)({ const Value t131413 = p_60288; ({ const Value t131414[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7073), Value(0.0)}; invoke(t131413, NM(126), SITE(89740), t131414, uint32_t(6)); }); });
Value l_60291 = ({ const Value t131415 = t_60289; ({ const Value t131416[] = {TX(488)}; invoke(t131415, NM(20), SITE(89741), t131416, uint32_t(1)); }); });
(void)({ const Value t131417 = l_60291; ({ const Value t131418[] = {Value(function(w9557, "", 2, {p_60288, l_60291}, 2))}; invoke(t131417, NM(21), SITE(89742), t131418, uint32_t(1)); }); });
return undefined;
}
// jags 60503
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62162 = c[0]; Value k_62163 = c[1]; Value X_62164 = c[2]; Value z_62165 = c[3]; 
return Value(({ double t135804 = (Jmax(0.0, num(({ const Value t135802[] = {sd_62162, add(Value(1664.0), k_62163), Value((num(X_62164) / (num(z_62165) * 0.055)))}; call(G.noise_225, undefined, t135802, uint32_t(3)); }))) * 1.5); (t135804 + (0.5 * num(({ const Value t135803[] = {sd_62162, add(Value(1666.0), k_62163), Value((num(X_62164) / (num(z_62165) * 0.02)))}; call(G.noise_225, undefined, t135803, uint32_t(3)); })))); }));
}
// umbrella2 61137
Value w10002(const Call& c) { (void)c;     Value P14_62452 = c[0]; Value a2_62453 = c[1]; Value h4_62454 = c[2]; Value w_62455 = c[3]; Value q2_62456 = c[4]; 
(void)({ const Value t136253 = P14_62452; ({ const Value t136254[] = {listed({listed({listed({a2_62453, Value(0.0)}), listed({a2_62453, h4_62454})})}), get(P14_62452, NM(239), SITE(92777)), Value(1.0)}; invoke(t136253, NM(246), SITE(92778), t136254, uint32_t(3)); }); });
(void)({ const Value t136255 = P14_62452; ({ const Value t136256[] = {listed({listed({Value((num(a2_62453) - num(w_62455))), Value((num(h4_62454) - 0.5))}), listed({Value((num(a2_62453) - (num(w_62455) * 0.5))), Value((num(h4_62454) - 0.05))}), listed({a2_62453, add(h4_62454, Value(0.15))}), listed({add(a2_62453, Value((num(w_62455) * 0.5))), Value((num(h4_62454) - 0.05))}), listed({add(a2_62453, w_62455), Value((num(h4_62454) - 0.5))})}), q2_62456}; invoke(t136255, NM(245), SITE(92779), t136256, uint32_t(2)); }); });
return undefined;
}
// area 62059
Value w10093(const Call& c) { (void)c;   const Value c2_62850 = c.fn->held_()[0]; const Value X_62851 = c.fn->held_()[1]; const Value Y_62852 = c.fn->held_()[2]; const Value ink_62848 = c.fn->held_()[3]; const Value x_62845 = c.fn->held_()[4]; const Value m3_62847 = c.fn->held_()[5]; const Value dir_62849 = c.fn->held_()[6]; const Value y_62846 = c.fn->held_()[7];  Value l_62855 = c[0]; Value f3_62856 = c[1]; Value t137155 = c[2]; if (t137155.undef()) t137155 = Value(true); Value s2_62857 = t137155; 
(void)({ const Value t137156 = c2_62850; invoke(t137156, NM(159), SITE(93307), nullptr, uint32_t(0)); });
{ double i_62858 = 0.0;
for (; ({ double t137158 = i_62858; less(Value(t137158), lengthOf(l_62855, SITE(93308)), 0); }); (i_62858 = (i_62858 + 1.0))) {
(void)({ const Value t137159 = c2_62850; const Value t137160 = element(t137159, (truthy(i_62858) ? TX(102) : TX(103))); ({ const Value t137161[] = {f10091(element(element(l_62855, i_62858), 0.0), x_62845, m3_62847, dir_62849), Value(f10092(element(element(l_62855, i_62858), 1.0), y_62846, m3_62847))}; call(t137160, t137159, t137161, uint32_t(2)); }); });
} }
(void)({ const Value t137162 = c2_62850; invoke(t137162, NM(164), SITE(93309), nullptr, uint32_t(0)); });
(void)({ const Value t137163 = f3_62856; set(c2_62850, NM(25), t137163, SITE(93310)); t137163; });
(void)({ const Value t137164 = c2_62850; invoke(t137164, NM(161), SITE(93311), nullptr, uint32_t(0)); });
if (truthy(s2_62857)) {
{
(void)({ const Value t137165 = ink_62848; set(c2_62850, NM(158), t137165, SITE(93312)); t137165; });
(void)({ const Value t137166 = c2_62850; invoke(t137166, NM(163), SITE(93313), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pad3 62187
Value f10112(double x_62967, double y_62968, double a2_62969, double r_62970, double deep4_62971, Value m3_62965, Value s2_62964) { Globals& G = *now_; 
Value l_62972 = Value(array()); double cx_62973 = (x_62967 + (std::sin(a2_62969) * r_62970)); double cy_62974 = (y_62968 + (std::cos(a2_62969) * r_62970));
{ double e_62975 = 0.0;
for (; (e_62975 < 8.0); (e_62975 = (e_62975 + 1.0))) {
{
double t_62976 = ({ double t137332 = (e_62975 / 8.0); (t137332 * G.TAU34_1881); });
(void)({ const Value t137333 = l_62972; ({ const Value t137334[] = {listed({Value(((cx_62973 + (((std::cos(t_62976) * r_62970) * 0.72) * std::cos(a2_62969))) + ((std::sin(t_62976) * r_62970) * std::sin(a2_62969)))), Value(Jmax(0.0, ((cy_62974 - (((std::cos(t_62976) * r_62970) * 0.72) * std::sin(a2_62969))) + ((std::sin(t_62976) * r_62970) * std::cos(a2_62969)))))})}; invoke(t137333, NM(2), SITE(93398), t137334, uint32_t(1)); }); });
}
} }
(void)({ const Value t137335 = m3_62965; ({ const Value t137336[] = {l_62972}; invoke(t137335, NM(2), SITE(93399), t137336, uint32_t(1)); }); });
if (truthy(deep4_62971)) {
{
for (Walk t137337(listed({Value((-1.0)), Value(1.0)})); t137337.next();) { Value d_62977 = t137337.now();
if (less(({ const Value t137338[] = {s2_62964, lengthOf(m3_62965, SITE(93400))}; call(G.hash_224, undefined, t137338, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10112((x_62967 + ((std::sin(a2_62969) * r_62970) * 1.8)), (y_62968 + ((std::cos(a2_62969) * r_62970) * 1.8)), (a2_62969 + (num(d_62977) * (0.45 + (0.4 * num(({ const Value t137339[] = {s2_62964, lengthOf(m3_62965, SITE(93401)), Value(2.0)}; call(G.hash_224, undefined, t137339, uint32_t(3)); })))))), (r_62970 * 0.82), (deep4_62971 - 1.0), m3_62965, s2_62964);
}
}
}
}
return undefined;
}
// howl 63332
Value w10199(const Call& c) { (void)c;     Value K_63479 = c[0]; Value q2_63480 = c[1]; Value T4_63481 = c[2]; 
{ double j_63482 = 0.0;
for (; ({ double t139013 = j_63482; (t139013 < (1.0 + double(i32((num(({ const Value t139011 = T4_63481; ({ const Value t139012[] = {Value(1.0)}; invoke(t139011, NM(126), SITE(94443), t139012, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63482 = (j_63482 + 1.0))) {
{
Value X_63483 = ({ Value t139014 = get(q2_63480, NM(77), SITE(94444)); add(t139014, Value((j_63482 * 5.0))); });
(void)({ const Value t139015 = K_63479; ({ const Value t139016[] = {TX(7468), X_63483, get(q2_63480, NM(108), SITE(94445)), made(SHAPE(1621), {Value((truthy(double(i32(j_63482) & i32(1.0))) ? (-1.0) : 1.0)), TX(7469)})}; invoke(t139015, NM(944), SITE(94446), t139016, uint32_t(4)); }); });
}
} }
return undefined;
}
// species 64794
Value w10331(const Call& c) { (void)c;     Value r_64062 = c[0]; 
return (less(r_64062, Value(0.74), 0) ? listed({TX(7709), Value(3.6), Value(9.5)}) : (less(r_64062, Value(0.86), 0) ? listed({TX(7531), Value(1.0), Value(2.2)}) : (less(r_64062, Value(0.94), 0) ? listed({TX(7532), Value(0.8), Value(1.7)}) : listed({TX(7710), Value(2.0), Value(4.0)}))));
}
// function 65779
Value w10389(const Call& c) { (void)c;   const Value R3_64274 = c.fn->held_()[0];  Value p_64279 = c[0]; 
return ({ Arr* t140527 = array(1); spread(t140527, p_64279); const Value t140527r = call(R3_64274, undefined, t140527->a, uint32_t(t140527->n)); keep(t140527); t140527r; });
}
// function 66805
Value w10481(const Call& c) { (void)c;     Value a2_64887 = c[0]; 
return listed({listed({Value((num(a2_64887) - 18.0)), Value((53.0 - ((num(a2_64887) - 10.0) * 0.3)))}), listed({a2_64887, Value((-6.0))})});
}
// digteam 68160
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65765 = c[0]; Value q2_65766 = c[1]; Value T4_65767 = c[2]; 
Value P14_65768 = f126(K_65765, T4_65767, undefined);
(void)({ const Value t144507 = P14_65768; ({ const Value t144508[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144507, NM(245), SITE(97804), t144508, uint32_t(2)); }); });
(void)({ const Value t144509 = P14_65768; ({ const Value t144510[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65767, NM(235), SITE(97805))))))}; invoke(t144509, NM(246), SITE(97806), t144510, uint32_t(3)); }); });
(void)({ const Value t144511 = P14_65768; ({ const Value t144512[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144511, NM(248), SITE(97807), t144512, uint32_t(5)); }); });
(void)({ const Value t144513[] = {P14_65768, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2072, undefined, t144513, uint32_t(5)); });
(void)({ const Value t144514[] = {K_65765, q2_65766, Value((-2.4)), made(SHAPE(1287), {TX(625), Value(1.0), Value(2.0), TX(6617)})}; call(G.one4_2065, undefined, t144514, uint32_t(4)); });
(void)({ const Value t144515[] = {K_65765, q2_65766, Value(2.8), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(2.0), TX(6617)}), Value(1.0)}; call(G.one4_2065, undefined, t144515, uint32_t(5)); });
(void)({ const Value t144516[] = {K_65765, q2_65766, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t144516, uint32_t(5)); });
return undefined;
}
// lightball 68521
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66032 = c[0]; Value i_66033 = c[1]; Value T4_66034 = c[2]; 
Value P14_66035 = ({ const Value t145129[] = {K_66032, T4_66034}; call(G.kit4_2081, undefined, t145129, uint32_t(2)); }); Value c2_66036 = get(K_66032, NM(128), SITE(98207)); double R3_66037 = 78.0; double h4_66038 = 34.0; Value d_66039 = get(get(K_66032, NM(171), SITE(98208)), NM(203), SITE(98209)); Value L3_66040 = get(K_66032, NM(171), SITE(98210)); Value x_66041 = ({ const Value t145130 = P14_66035; ({ const Value t145131[] = {Value(0.0)}; invoke(t145130, NM(83), SITE(98211), t145131, uint32_t(1)); }); }); Value y_66042 = ({ const Value t145132 = P14_66035; ({ const Value t145133[] = {Value(h4_66038)}; invoke(t145132, NM(241), SITE(98212), t145133, uint32_t(1)); }); }); double r_66043 = (R3_66037 * num(get(P14_66035, NM(235), SITE(98213)))); double lum2_66044 = (0.5 + (0.5 * num(d_66039))); double u_66045 = ({ double t145134 = (num(get(K_66032, NM(123), SITE(98214))) / 14.0); (t145134 + Jmod(num(get(i_66033, NM(106), SITE(98215))), 5.0)); }); double e0_66046 = std::floor(u_66045); Value f3_66047 = ({ const Value t145135[] = {Value((u_66045 - e0_66046)), Value(0.78), Value(1.0)}; call(G.ease_223, undefined, t145135, uint32_t(3)); });
(void)({ const Value t145136 = P14_66035; ({ const Value t145137[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145136, NM(82), SITE(98216), t145137, uint32_t(5)); }); });
(void)({ const Value t145138 = P14_66035; ({ const Value t145139[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66033, NM(106), SITE(98217)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145138, NM(254), SITE(98218), t145139, uint32_t(10)); }); });
if (less(d_66039, Value(0.02), 1)) {
(void)({ const Value t145140[] = {K_66032, x_66041, Value((num(y_66042) - (r_66043 * 0.1))), Value((r_66043 * 1.9)), ({ const Value t145141[] = {K_66032, Value(Jmod(num(get(i_66033, NM(106), SITE(98219))), 7.0)), Value(14.0)}; call(G.hue2_1973, undefined, t145141, uint32_t(3)); }), Value((0.3 * num(d_66039)))}; call(G.glow_1890, undefined, t145140, uint32_t(6)); });
}
(void)({ const Value t145142 = c2_66036; invoke(t145142, NM(31), SITE(98220), nullptr, uint32_t(0)); });
(void)({ const Value t145143 = c2_66036; invoke(t145143, NM(159), SITE(98221), nullptr, uint32_t(0)); });
(void)({ const Value t145144 = c2_66036; ({ const Value t145145[] = {Value(((num(x_66041) - r_66043) - 2.0)), Value(((num(y_66042) - r_66043) - 2.0)), Value(((2.0 * r_66043) + 4.0)), Value(((r_66043 + 2.0) + (32.0 * num(get(P14_66035, NM(235), SITE(98222))))))}; invoke(t145144, NM(214), SITE(98223), t145145, uint32_t(4)); }); });
(void)({ const Value t145146 = c2_66036; invoke(t145146, NM(290), SITE(98224), nullptr, uint32_t(0)); });
(void)({ const Value t145147 = c2_66036; invoke(t145147, NM(159), SITE(98225), nullptr, uint32_t(0)); });
(void)({ const Value t145148 = c2_66036; ({ const Value t145149[] = {x_66041, y_66042, Value(r_66043), Value(0.0), Value(G.TAU7_390)}; invoke(t145148, NM(175), SITE(98226), t145149, uint32_t(5)); }); });
(void)({ const Value t145158 = ({ const Value t145150 = K_66032; ({ const Value t145151[] = {({ const Value t145152 = K_66032; ({ const Value t145153[] = {({ const Value t145154 = K_66032; ({ const Value t145155[] = {get(i_66033, NM(108), SITE(98227)), ({ const Value t145156 = L3_66040; ({ const Value t145157[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145156, NM(267), SITE(98228), t145157, uint32_t(1)); }); })}; invoke(t145154, NM(284), SITE(98229), t145155, uint32_t(2)); }); }), get(L3_66040, NM(274), SITE(98230)), Value(0.1)}; invoke(t145152, NM(234), SITE(98231), t145153, uint32_t(3)); }); })}; invoke(t145150, NM(233), SITE(98232), t145151, uint32_t(1)); }); }); set(c2_66036, NM(25), t145158, SITE(98233)); t145158; });
(void)({ const Value t145159 = c2_66036; invoke(t145159, NM(161), SITE(98234), nullptr, uint32_t(0)); });
(void)({ const Value t145160 = c2_66036; invoke(t145160, NM(290), SITE(98235), nullptr, uint32_t(0)); });
(void)({ const Value t145161 = TX(82); set(c2_66036, NM(156), t145161, SITE(98236)); t145161; });
for (Walk t145162((less(f3_66047, Value(0.0), 1) ? listed({listed({Value(e0_66046), Value(1.0)}), listed({Value((e0_66046 + 1.0)), f3_66047})}) : listed({listed({Value(e0_66046), Value(1.0)})}))); t145162.next();) { const Value t145163 = listOf(t145162.now()); Value k_66087 = element(t145163, 0.0); Value al_66088 = element(t145163, 1.0);
{
(void)({ const double t145164 = (num(al_66088) * lum2_66044); set(c2_66036, NM(45), Value(t145164), SITE(98237)); t145164; });
(void)f10687(Jmod((Jmod(num(k_66087), 6.0) + 6.0), 6.0), K_66032, c2_66036, x_66041, r_66043, y_66042, i_66033, L3_66040, d_66039);
}
}
(void)({ const double t145165 = 1.0; set(c2_66036, NM(45), Value(t145165), SITE(98238)); t145165; });
Value g_66049 = ({ const Value t145166 = c2_66036; ({ const Value t145167[] = {Value((num(x_66041) - (r_66043 * 0.3))), Value((num(y_66042) - (r_66043 * 0.35))), Value((r_66043 * 0.2)), x_66041, y_66042, Value(r_66043)}; invoke(t145166, NM(42), SITE(98239), t145167, uint32_t(6)); }); });
(void)({ const Value t145168 = g_66049; ({ const Value t145169[] = {Value(0.0), ({ const Value t145170 = K_66032; ({ const Value t145171[] = {G.WHITE2_391, Value((0.1 * num(get(L3_66040, NM(263), SITE(98240)))))}; invoke(t145170, NM(233), SITE(98241), t145171, uint32_t(2)); }); })}; invoke(t145168, NM(43), SITE(98242), t145169, uint32_t(2)); }); });
(void)({ const Value t145172 = g_66049; ({ const Value t145173[] = {Value(0.7), ({ const Value t145174 = K_66032; ({ const Value t145175[] = {G.BLACK2_393, Value(0.0)}; invoke(t145174, NM(233), SITE(98243), t145175, uint32_t(2)); }); })}; invoke(t145172, NM(43), SITE(98244), t145173, uint32_t(2)); }); });
(void)({ const Value t145176 = g_66049; ({ const Value t145177[] = {Value(1.0), ({ const Value t145178 = K_66032; ({ const Value t145179[] = {G.BLACK2_393, Value(0.42)}; invoke(t145178, NM(233), SITE(98245), t145179, uint32_t(2)); }); })}; invoke(t145176, NM(43), SITE(98246), t145177, uint32_t(2)); }); });
(void)({ const Value t145180 = g_66049; set(c2_66036, NM(25), t145180, SITE(98247)); t145180; });
(void)({ const Value t145181 = c2_66036; ({ const Value t145182[] = {Value((num(x_66041) - r_66043)), Value((num(y_66042) - r_66043)), Value((2.0 * r_66043)), Value((2.0 * r_66043))}; invoke(t145181, NM(44), SITE(98248), t145182, uint32_t(4)); }); });
if ((r_66043 > 60.0)) {
{
(void)({ const Value t145185 = ({ const Value t145183 = K_66032; ({ const Value t145184[] = {G.BLACK2_393, Value(0.16)}; invoke(t145183, NM(233), SITE(98249), t145184, uint32_t(2)); }); }); set(c2_66036, NM(158), t145185, SITE(98250)); t145185; });
(void)({ const double t145186 = 0.7; set(c2_66036, NM(162), Value(t145186), SITE(98251)); t145186; });
(void)({ const Value t145187 = c2_66036; invoke(t145187, NM(159), SITE(98252), nullptr, uint32_t(0)); });
{ double e_66089 = 1.0;
for (; (e_66089 < 6.0); (e_66089 = (e_66089 + 1.0))) {
{
(void)({ const Value t145189 = c2_66036; ({ const Value t145190[] = {add(x_66041, Value((r_66043 * std::cos((e_66089 * 0.52))))), y_66042}; invoke(t145189, NM(166), SITE(98253), t145190, uint32_t(2)); }); });
(void)({ const Value t145191 = c2_66036; ({ const Value t145192[] = {x_66041, y_66042, Value(std::fabs((r_66043 * std::cos((e_66089 * 0.52))))), Value(r_66043), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145191, NM(160), SITE(98254), t145192, uint32_t(7)); }); });
}
} }
{ double e_66090 = (-4.0);
for (; (e_66090 < 5.0); (e_66090 = (e_66090 + 1.0))) {
{
double q2_66091 = (std::sqrt((1.0 - Jpow((e_66090 / 5.0), 2.0))) * r_66043);
(void)({ const Value t145194 = c2_66036; ({ const Value t145195[] = {Value((num(x_66041) - q2_66091)), Value((num(y_66042) - ((e_66090 / 5.0) * r_66043)))}; invoke(t145194, NM(166), SITE(98255), t145195, uint32_t(2)); }); });
(void)({ const Value t145196 = c2_66036; ({ const Value t145197[] = {add(x_66041, Value(q2_66091)), Value((num(y_66042) - ((e_66090 / 5.0) * r_66043)))}; invoke(t145196, NM(165), SITE(98256), t145197, uint32_t(2)); }); });
}
} }
(void)({ const Value t145198 = c2_66036; invoke(t145198, NM(163), SITE(98257), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145199 = c2_66036; invoke(t145199, NM(38), SITE(98258), nullptr, uint32_t(0)); });
(void)({ const Value t145200 = c2_66036; invoke(t145200, NM(159), SITE(98259), nullptr, uint32_t(0)); });
(void)({ const Value t145201 = c2_66036; ({ const Value t145202[] = {x_66041, y_66042, Value(r_66043), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145201, NM(175), SITE(98260), t145202, uint32_t(5)); }); });
(void)({ const Value t145207 = ({ const Value t145203 = K_66032; ({ const Value t145204[] = {({ const Value t145205 = K_66032; ({ const Value t145206[] = {get(L3_66040, NM(78), SITE(98261)), get(L3_66040, NM(274), SITE(98262)), Value(0.4)}; invoke(t145205, NM(234), SITE(98263), t145206, uint32_t(3)); }); }), Value(0.7)}; invoke(t145203, NM(233), SITE(98264), t145204, uint32_t(2)); }); }); set(c2_66036, NM(158), t145207, SITE(98265)); t145207; });
(void)({ const double t145208 = 1.0; set(c2_66036, NM(162), Value(t145208), SITE(98266)); t145208; });
(void)({ const Value t145209 = c2_66036; invoke(t145209, NM(163), SITE(98267), nullptr, uint32_t(0)); });
for (Walk t145210(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145210.next();) { Value a2_66092 = t145210.now();
(void)({ const Value t145211[] = {P14_66035, a2_66092, Value(0.0), Value((11.0 + double(i32(num(a2_66092)) & i32(3.0)))), Value(double(i32(num(a2_66092)) & i32(15.0)))}; call(G.palm_1770, undefined, t145211, uint32_t(5)); });
}
return undefined;
}
// rimpoint 68890
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_66245 = c[0]; Value i_66246 = c[1]; Value T4_66247 = c[2]; 
Value P14_66248 = ({ const Value t145816[] = {K_66245, ({ const Value t145817[] = {K_66245, i_66246, T4_66247}; call(G.atRoad_2083, undefined, t145817, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145816, uint32_t(2)); });
for (Walk t145818(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145818.next();) { const Value t145819 = listOf(t145818.now()); Value a2_66249 = element(t145819, 0.0); Value h4_66250 = element(t145819, 1.0); Value n3_66251 = element(t145819, 2.0);
(void)({ const Value t145820 = P14_66248; ({ const Value t145821[] = {a2_66249, Value((-0.2)), h4_66250, TX(109), n3_66251}; invoke(t145820, NM(261), SITE(98601), t145821, uint32_t(5)); }); });
}
(void)({ const Value t145822 = P14_66248; ({ const Value t145823[] = {({ Arr* t145824 = array(5); t145824->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145824->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145824->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145824->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145824, ({ const Value t145825 = global(NM(154), SITE(98602)); ({ const Value t145826[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10714, "", 2, {}, 2))}; invoke(t145825, NM(100), SITE(98603), t145826, uint32_t(2)); }); })); Value{t145824}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66248, NM(235), SITE(98604))))))}; invoke(t145822, NM(246), SITE(98605), t145823, uint32_t(3)); }); });
(void)({ const Value t145827 = P14_66248; ({ const Value t145828[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145827, NM(246), SITE(98606), t145828, uint32_t(3)); }); });
(void)({ const Value t145829 = P14_66248; ({ const Value t145830[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145829, NM(245), SITE(98607), t145830, uint32_t(2)); }); });
(void)({ const Value t145831 = P14_66248; ({ const Value t145832[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145831, NM(245), SITE(98608), t145832, uint32_t(2)); }); });
(void)({ const Value t145833 = P14_66248; ({ const Value t145834[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66248, NM(239), SITE(98609)), Value(1.2)}; invoke(t145833, NM(246), SITE(98610), t145834, uint32_t(3)); }); });
(void)({ const Value t145835[] = {K_66245, i_66246, Value((num(get(i_66246, NM(108), SITE(98611))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1284), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1284), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1284), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1592), {Value(1.0), Value(2.0), TX(7859)})}), listed({Value(8.3), made(SHAPE(1639), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2084, undefined, t145835, uint32_t(4)); });
return undefined;
}
// each 70293
Value w10849(const Call& c) { (void)c;     Value j_66829 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66829, Value(1.0)) ? 0.7 : 1.0))});
}
// function 70370
Value w10870(const Call& c) { (void)c;   const Value T4_66905 = c.fn->held_()[0];  Value o_66907 = c[0]; 
return ({ const Value t146865 = T4_66905; ({ const Value t146866[] = {o_66907}; invoke(t146865, NM(161), SITE(99116), t146866, uint32_t(1)); }); });
}
// rhinos 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66913 = c[0]; Value q2_66914 = c[1]; Value T4_66915 = c[2]; 
(void)({ Value t146868 = ({ const Value t146867[] = {T4_66915, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146867, uint32_t(4)); }); f2607(K_66913, q2_66914, T4_66915, TX(7944), t146868, 11.0, made(SHAPE(1717), {Value(1.4), Value(0.3)})); });
return undefined;
}
// grill 72452
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68008 = c[0]; 
const Value t150232 = S37_68008; needObject(t150232); Value P14_68009 = get(t150232, NM(630), SITE(101338)); Value mat5_68010 = get(t150232, NM(240), SITE(101339)); Value K_68011 = get(t150232, NM(986), SITE(101340));
(void)({ const Value t150233[] = {S37_68008, Value(0.3), ({ const Value t150234 = S37_68008; ({ const Value t150235[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150234, NM(917), SITE(101341), t150235, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150233, uint32_t(3)); });
(void)({ const Value t150236 = P14_68009; ({ const Value t150237[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150238[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68010, undefined, t150238, uint32_t(1)); })}; invoke(t150236, NM(82), SITE(101342), t150237, uint32_t(5)); }); });
(void)({ const Value t150239 = P14_68009; ({ const Value t150240[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68008, NM(239), SITE(101343)), Value(1.3)}; invoke(t150239, NM(246), SITE(101344), t150240, uint32_t(3)); }); });
(void)({ const Value t150241 = S37_68008; ({ const Value t150242[] = {Value(function(w11096, "", 0, {P14_68009, K_68011, S37_68008, mat5_68010}, 2))}; invoke(t150241, NM(1032), SITE(101345), t150242, uint32_t(1)); }); });
(void)f2677(S37_68008, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68008, NM(204), SITE(101346)), Value(0.03), 1)) {
(void)({ const Value t150243[] = {K_68011, ({ const Value t150244 = P14_68009; ({ const Value t150245[] = {Value(0.0)}; invoke(t150244, NM(83), SITE(101347), t150245, uint32_t(1)); }); }), ({ const Value t150246 = P14_68009; ({ const Value t150247[] = {Value(0.9)}; invoke(t150246, NM(241), SITE(101348), t150247, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68008, NM(235), SITE(101349))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68008, NM(204), SITE(101350)))))}; call(G.glow_1890, undefined, t150243, uint32_t(6)); });
}
(void)({ const Value t150248 = S37_68008; ({ const Value t150249[] = {Value((-1.5)), made(SHAPE(1760), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150248, NM(125), SITE(101351), t150249, uint32_t(2)); }); });
(void)({ const Value t150250[] = {S37_68008, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2216, undefined, t150250, uint32_t(2)); });
(void)({ const Value t150251 = S37_68008; ({ const Value t150252[] = {Value(0.3), Value(1.9)}; invoke(t150251, NM(1545), SITE(101352), t150252, uint32_t(2)); }); });
return undefined;
}
// stick3 72914
Value w11157(const Call& c) { (void)c;     Value x02_68230 = c[0]; Value y02_68231 = c[1]; Value x12_68232 = c[2]; Value y12_68233 = c[3]; Value w0_68234 = c[4]; Value t150839 = c[5]; if (t150839.undef()) t150839 = w0_68234; Value w1_68235 = t150839; 
double d_68236 = ({ const double t150841 = ({ double t150840 = (num(x12_68232) - num(x02_68230)); Jhypot(t150840, (num(y12_68233) - num(y02_68231))); }); truthy(t150841) ? t150841 : 1.0; }); double a2_68237 = ((-(num(y12_68233) - num(y02_68231))) / d_68236); double b_68238 = ((num(x12_68232) - num(x02_68230)) / d_68236);
return listed({listed({add(x02_68230, Value((a2_68237 * num(w0_68234)))), add(y02_68231, Value((b_68238 * num(w0_68234))))}), listed({add(x12_68232, Value((a2_68237 * num(w1_68235)))), add(y12_68233, Value((b_68238 * num(w1_68235))))}), listed({Value((num(x12_68232) - (a2_68237 * num(w1_68235)))), Value((num(y12_68233) - (b_68238 * num(w1_68235))))}), listed({Value((num(x02_68230) - (a2_68237 * num(w0_68234)))), Value((num(y02_68231) - (b_68238 * num(w0_68234))))})});
}
// caverock 76145
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69590 = c[0]; Value i_69591 = c[1]; Value T4_69592 = c[2]; 
const Value t154580 = T4_69592; needObject(t154580); Value r_69593 = get(t154580, NM(126), SITE(104125)); Value P14_69594 = ({ const Value t154581[] = {K_69590, T4_69592, Value((less(({ const Value t154582[] = {Value(1.0)}; call(r_69593, undefined, t154582, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t154581, uint32_t(4)); }); const Value t154583 = K_69590; needObject(t154583); Value c2_69595 = get(t154583, NM(128), SITE(104126)); double W8_69596 = (17.0 + (5.0 * num(({ const Value t154584[] = {Value(2.0)}; call(r_69593, undefined, t154584, uint32_t(1)); })))); double H6_69597 = (20.0 + (9.0 * num(({ const Value t154585[] = {Value(3.0)}; call(r_69593, undefined, t154585, uint32_t(1)); })))); Value st4_69598 = ({ const Value t154586 = T4_69592; ({ const Value t154587[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154586, NM(240), SITE(104127), t154587, uint32_t(1)); }); }); Value dk_69599 = ({ const Value t154588 = T4_69592; ({ const Value t154589[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154588, NM(240), SITE(104128), t154589, uint32_t(1)); }); }); Value leaf4_69600 = ({ const Value t154590 = T4_69592; ({ const Value t154591[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154590, NM(240), SITE(104129), t154591, uint32_t(1)); }); }); Value leaf22_69601 = ({ const Value t154592 = T4_69592; ({ const Value t154593[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154592, NM(240), SITE(104130), t154593, uint32_t(1)); }); }); Value l_69602 = listed({listed({Value(((-W8_69596) - 2.0)), Value((-1.0))})});
{ double e_69606 = 0.0;
for (; (e_69606 <= 14.0); (e_69606 = (e_69606 + 1.0))) {
{
double u_69607 = (((e_69606 / 14.0) * 2.0) - 1.0); double h4_69608 = ((H6_69597 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69607), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154595[] = {Value((20.0 + e_69606))}; call(r_69593, undefined, t154595, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154596 = l_69602; ({ const Value t154597[] = {listed({Value((u_69607 * W8_69596)), Value(Jmax(0.4, h4_69608))})}; invoke(t154596, NM(2), SITE(104131), t154597, uint32_t(1)); }); });
}
} }
(void)({ const Value t154598 = l_69602; ({ const Value t154599[] = {listed({Value((W8_69596 + 2.0)), Value((-1.0))})}; invoke(t154598, NM(2), SITE(104132), t154599, uint32_t(1)); }); });
(void)({ const Value t154600 = P14_69594; ({ const Value t154601[] = {l_69602, st4_69598}; invoke(t154600, NM(245), SITE(104133), t154601, uint32_t(2)); }); });
{ double e_69609 = 0.0;
for (; (e_69609 < 7.0); (e_69609 = (e_69609 + 1.0))) {
{
double a2_69610 = (((num(({ const Value t154603[] = {Value((40.0 + e_69609))}; call(r_69593, undefined, t154603, uint32_t(1)); })) - 0.5) * 1.6) * W8_69596); double b_69611 = (H6_69597 * (0.35 + (0.5 * num(({ const Value t154604[] = {Value((50.0 + e_69609))}; call(r_69593, undefined, t154604, uint32_t(1)); })))));
(void)({ const Value t154605 = P14_69594; ({ const Value t154606[] = {listed({listed({Value(a2_69610), Value(b_69611)}), listed({Value((a2_69610 + 1.4)), Value((b_69611 + 1.0))}), listed({Value((a2_69610 + 2.0)), Value((b_69611 - 3.0))}), listed({Value((a2_69610 + 1.2)), Value((b_69611 - 6.4))}), listed({Value((a2_69610 + 0.3)), Value((b_69611 - 4.0))})}), dk_69599, Value(false)}; invoke(t154605, NM(245), SITE(104134), t154606, uint32_t(3)); }); });
}
} }
(void)({ const Value t154607 = P14_69594; ({ const Value t154608[] = {({ const Value t154609 = global(NM(154), SITE(104135)); ({ const Value t154610[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11331, "", 2, {r_69593, Value(W8_69596), Value(H6_69597)}, 2))}; invoke(t154609, NM(100), SITE(104136), t154610, uint32_t(2)); }); }), ({ const Value t154611[] = {K_69590, Value(0.32)}; call(G.shade5_2310, undefined, t154611, uint32_t(2)); }), Value(0.9)}; invoke(t154607, NM(246), SITE(104137), t154608, uint32_t(3)); }); });
{ double e_69616 = 0.0;
for (; (e_69616 < 11.0); (e_69616 = (e_69616 + 1.0))) {
{
double u_69617 = (((e_69616 / 10.0) * 2.0) - 1.0); double h4_69618 = (H6_69597 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69617), 3.4))), 0.6));
(void)({ const Value t154613 = P14_69594; ({ const Value t154614[] = {({ const Value t154615[] = {({ Value t154616 = get(i_69591, NM(106), SITE(104138)); add(t154616, Value(e_69616)); }), Value((u_69617 * W8_69596)), Value(Jmax(1.4, (h4_69618 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154617[] = {Value((100.0 + e_69616))}; call(r_69593, undefined, t154617, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154618[] = {Value((112.0 + e_69616))}; call(r_69593, undefined, t154618, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154615, uint32_t(7)); }), (truthy(double(i32(e_69616) & i32(1.0))) ? leaf4_69600 : leaf22_69601)}; invoke(t154613, NM(245), SITE(104139), t154614, uint32_t(2)); }); });
}
} }
double cy_69603 = 5.4;
(void)({ const Value t154619 = P14_69594; ({ const Value t154620[] = {listed({listed({Value((-4.4)), Value(cy_69603)}), listed({Value((-5.0)), Value((cy_69603 + 4.6)), Value((-1.6)), Value((cy_69603 + 6.0))}), listed({Value(1.4), Value((cy_69603 + 6.8)), Value(3.6), Value((cy_69603 + 4.0))}), listed({Value(4.6), Value((cy_69603 + 2.0)), Value(3.8), Value(cy_69603)})}), ({ const Value t154621 = K_69590; ({ const Value t154622[] = {({ const Value t154623 = K_69590; ({ const Value t154624[] = {G.BLACK12_2307, get(get(K_69590, NM(171), SITE(104140)), NM(78), SITE(104141)), Value(0.4)}; invoke(t154623, NM(234), SITE(104142), t154624, uint32_t(3)); }); }), Value(0.92)}; invoke(t154621, NM(233), SITE(104143), t154622, uint32_t(2)); }); })}; invoke(t154619, NM(481), SITE(104144), t154620, uint32_t(2)); }); });
{ double e_69619 = 0.0;
for (; (e_69619 < 5.0); (e_69619 = (e_69619 + 1.0))) {
(void)({ const Value t154626 = P14_69594; ({ const Value t154627[] = {listed({listed({Value(((-3.0) + (e_69619 * 1.4))), Value(((cy_69603 + 5.6) - (0.3 * std::fabs((e_69619 - 2.0)))))}), listed({Value(((-2.7) + (e_69619 * 1.4))), add(Value((cy_69603 + 3.8)), ({ const Value t154628[] = {Value((130.0 + e_69619))}; call(r_69593, undefined, t154628, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69619 * 1.4))), Value(((cy_69603 + 5.6) - (0.3 * std::fabs((e_69619 - 2.0)))))})}), st4_69598, Value(false)}; invoke(t154626, NM(245), SITE(104145), t154627, uint32_t(3)); }); });
} }
Value gold_69604 = ({ const Value t154629 = T4_69592; ({ const Value t154630[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154629, NM(240), SITE(104146), t154630, uint32_t(1)); }); });
(void)({ const Value t154631 = P14_69594; ({ const Value t154632[] = {listed({listed({Value((-1.4)), Value(cy_69603)}), listed({Value((-1.5)), Value((cy_69603 + 0.6)), Value((-0.6)), Value((cy_69603 + 0.7))}), listed({Value((-0.8)), Value((cy_69603 + 1.7)), Value((-0.3)), Value((cy_69603 + 1.9))}), listed({Value((-0.4)), Value((cy_69603 + 2.5)), Value(0.0), Value((cy_69603 + 2.8))}), listed({Value(0.4), Value((cy_69603 + 2.5)), Value(0.3), Value((cy_69603 + 1.9))}), listed({Value(0.8), Value((cy_69603 + 1.7)), Value(0.6), Value((cy_69603 + 0.7))}), listed({Value(1.5), Value((cy_69603 + 0.6)), Value(1.4), Value(cy_69603)})}), gold_69604}; invoke(t154631, NM(481), SITE(104147), t154632, uint32_t(2)); }); });
if (less(get(get(K_69590, NM(171), SITE(104148)), NM(203), SITE(104149)), Value(0.01), 1)) {
{
(void)({ const Value t154633[] = {K_69590, ({ const Value t154634 = P14_69594; ({ const Value t154635[] = {Value(0.0)}; invoke(t154634, NM(83), SITE(104150), t154635, uint32_t(1)); }); }), ({ const Value t154636 = P14_69594; ({ const Value t154637[] = {Value((cy_69603 + 1.6))}; invoke(t154636, NM(241), SITE(104151), t154637, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69592, NM(235), SITE(104152))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69590, NM(171), SITE(104153)), NM(203), SITE(104154)))))}; call(G.glow2_2239, undefined, t154633, uint32_t(6)); });
(void)({ const Value t154638[] = {K_69590, P14_69594, listed({listed({Value((-3.0)), Value((cy_69603 + 0.5))}), listed({Value(3.0), Value((cy_69603 + 0.5))})}), G.WARM13_2306, Value(1.0), Value(1.2)}; call(G.lampRow_2289, undefined, t154638, uint32_t(6)); });
}
}
(void)({ const Value t154639 = P14_69594; ({ const Value t154640[] = {listed({listed({Value(3.6), Value((cy_69603 + 0.1))}), listed({Value((-4.6)), Value((cy_69603 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154641 = T4_69592; ({ const Value t154642[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154641, NM(240), SITE(104155), t154642, uint32_t(1)); }); })}; invoke(t154639, NM(245), SITE(104156), t154640, uint32_t(2)); }); });
(void)({ const Value t154643 = P14_69594; ({ const Value t154644[] = {({ Arr* t154645 = array(2); t154645->push(listed({listed({Value((-4.6)), Value((cy_69603 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154645, ({ const Value t154646 = global(NM(154), SITE(104157)); ({ const Value t154647[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11332, "", 2, {Value(cy_69603)}, 2))}; invoke(t154646, NM(100), SITE(104158), t154647, uint32_t(2)); }); })); Value{t154645}; }), ({ const Value t154648 = T4_69592; ({ const Value t154649[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154648, NM(240), SITE(104159), t154649, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69592, NM(235), SITE(104160))))))}; invoke(t154643, NM(246), SITE(104161), t154644, uint32_t(3)); }); });
Value f3_69605 = Value(array());
{ double e_69622 = 0.0;
for (; (e_69622 <= 8.0); (e_69622 = (e_69622 + 1.0))) {
(void)({ const Value t154651 = f3_69605; ({ const Value t154652[] = {listed({Value((4.0 + (e_69622 * 1.1))), Value(({ double t154653 = ((cy_69603 + 4.0) - (e_69622 * 0.55)); (t154653 - (0.7 * std::sin(((e_69622 / 8.0) * M_PI)))); }))})}; invoke(t154651, NM(2), SITE(104162), t154652, uint32_t(1)); }); });
} }
(void)({ const Value t154654 = P14_69594; ({ const Value t154655[] = {listed({f3_69605}), get(T4_69592, NM(48), SITE(104163)), Value(0.7)}; invoke(t154654, NM(246), SITE(104164), t154655, uint32_t(3)); }); });
(void)({ const Value t154656 = f3_69605; ({ const Value t154657[] = {Value(function(w11333, "", 2, {P14_69594, K_69590, T4_69592}, 2))}; invoke(t154656, NM(21), SITE(104165), t154657, uint32_t(1)); }); });
if ((less(get(T4_69592, NM(235), SITE(104166)), Value(3.0), 1) && less(get(get(K_69590, NM(171), SITE(104167)), NM(203), SITE(104168)), Value(0.7), 0))) {
{
(void)({ const Value t154658 = K_69590; ({ const Value t154659[] = {Value(({ Value t154660 = get(i_69591, NM(77), SITE(104169)); (num(t154660) - (num(get(P14_69594, NM(114), SITE(104170))) * 13.5)); })), Value((num(get(i_69591, NM(108), SITE(104171))) - 1.6)), ({ Obj* t154661 = object(3); copyInto(t154661, ({ const Value t154662 = K_69590; ({ const Value t154663[] = {get(i_69591, NM(106), SITE(104172))}; invoke(t154662, NM(353), SITE(104173), t154663, uint32_t(1)); }); })); t154661->put(NM(114), get(P14_69594, NM(114), SITE(104174))); t154661->put(NM(57), TX(624)); Value{t154661}; })}; invoke(t154658, NM(125), SITE(104175), t154659, uint32_t(3)); }); });
(void)({ const Value t154664 = K_69590; ({ const Value t154665[] = {Value(({ Value t154666 = get(i_69591, NM(77), SITE(104176)); (num(t154666) - (num(get(P14_69594, NM(114), SITE(104177))) * 14.6)); })), Value((num(get(i_69591, NM(108), SITE(104178))) - 1.6)), ({ Obj* t154667 = object(3); copyInto(t154667, ({ const Value t154668 = K_69590; ({ const Value t154669[] = {add(get(i_69591, NM(106), SITE(104179)), Value(3.0))}; invoke(t154668, NM(353), SITE(104180), t154669, uint32_t(1)); }); })); t154667->put(NM(114), get(P14_69594, NM(114), SITE(104181))); t154667->put(NM(135), Value(0.64)); Value{t154667}; })}; invoke(t154664, NM(125), SITE(104182), t154665, uint32_t(3)); }); });
}
}
(void)({ c2_69595; undefined; });
return undefined;
}
// rosehouses 77935
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70644 = c[0]; Value i_70645 = c[1]; Value T4_70646 = c[2]; 
Value P14_70647 = ({ const Value t157603[] = {K_70644, T4_70646}; call(G.P02_2347, undefined, t157603, uint32_t(2)); }); const Value t157604 = K_70644; needObject(t157604); Value L3_70648 = get(t157604, NM(171), SITE(105903));
{ double y_70649 = 1.0;
for (; (y_70649 >= 0.0); (y_70649 = (y_70649 - 1.0))) {
{ double e_70650 = 0.0;
for (; (e_70650 < 11.0); (e_70650 = (e_70650 + 1.0))) {
{
double a2_70651 = ({ double t157607 = ((-46.0) + (e_70650 * 8.4)); (t157607 + (y_70649 * 3.0)); }); double b_70652 = (y_70649 * 2.6);
(void)({ const Value t157608 = P14_70647; ({ const Value t157609[] = {listed({listed({Value(a2_70651), Value(b_70652)}), listed({Value(a2_70651), Value((b_70652 + 2.6))}), listed({Value((a2_70651 + 1.0)), Value((b_70652 + 4.6)), Value((a2_70651 + 4.2)), Value((b_70652 + 4.7))}), listed({Value((a2_70651 + 7.4)), Value((b_70652 + 4.6)), Value((a2_70651 + 8.4)), Value((b_70652 + 2.6))}), listed({Value((a2_70651 + 8.4)), Value(b_70652)})}), ({ const Value t157610 = K_70644; ({ const Value t157611[] = {({ const Value t157612 = K_70644; ({ const Value t157613[] = {({ const Value t157614 = K_70644; ({ const Value t157615[] = {({ const Value t157616 = L3_70648; ({ const Value t157617[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157616, NM(267), SITE(105904), t157617, uint32_t(1)); }); }), get(L3_70648, NM(274), SITE(105905)), Value(0.2)}; invoke(t157614, NM(234), SITE(105906), t157615, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157621 = (0.5 * num(get(L3_70648, NM(203), SITE(105907)))); (t157621 * num(({ const Value t157618 = L3_70648; ({ const Value t157619[] = {({ const Value t157620[] = {Value(e_70650), Value(y_70649), get(i_70645, NM(106), SITE(105908))}; call(G.hash_224, undefined, t157620, uint32_t(3)); }), Value(0.4)}; invoke(t157618, NM(269), SITE(105909), t157619, uint32_t(2)); }); }))); }))}; invoke(t157612, NM(234), SITE(105910), t157613, uint32_t(3)); }); })}; invoke(t157610, NM(233), SITE(105911), t157611, uint32_t(1)); }); })}; invoke(t157608, NM(481), SITE(105912), t157609, uint32_t(2)); }); });
}
} }
} }
{ double e_70653 = 0.0;
for (; (e_70653 < 11.0); (e_70653 = (e_70653 + 1.0))) {
{
double a2_70654 = ((-46.0) + (e_70653 * 8.4));
(void)({ const Value t157623 = P14_70647; ({ const Value t157624[] = {Value((a2_70654 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157625 = T4_70646; ({ const Value t157626[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157625, NM(240), SITE(105913), t157626, uint32_t(1)); }); }), Value(false)}; invoke(t157623, NM(82), SITE(105914), t157624, uint32_t(6)); }); });
{ double k_70655 = 0.0;
for (; (k_70655 < 11.0); (k_70655 = (k_70655 + 1.0))) {
(void)({ const Value t157628 = P14_70647; ({ const Value t157629[] = {Value(((a2_70654 + 1.3) + (k_70655 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70655) & i32(1.0))))), Value(0.2), ({ const Value t157630 = T4_70646; ({ const Value t157631[] = {({ Value t157632 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157632, Jmod(e_70653, 3.0)); })}; invoke(t157630, NM(240), SITE(105915), t157631, uint32_t(1)); }); }), Value(false)}; invoke(t157628, NM(231), SITE(105916), t157629, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157633 = K_70644; ({ const Value t157634[] = {made(SHAPE(434), {TX(7849), Value((num(get(i_70645, NM(77), SITE(105917))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7976), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70645, NM(108), SITE(105918))) - 1.0)), Value(function(w11469, "", 1, {K_70644, i_70645}, 2))}; invoke(t157633, NM(1473), SITE(105919), t157634, uint32_t(3)); }); });
return undefined;
}
// dhows 78135
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70800 = c[0]; Value i_70801 = c[1]; Value T4_70802 = c[2]; 
const Value t158109 = K_70800; needObject(t158109); Value c2_70803 = get(t158109, NM(128), SITE(106175));
{ double j_70804 = 0.0;
for (; (j_70804 < 2.0); (j_70804 = (j_70804 + 1.0))) {
{
double v_70805 = (2.6 - (j_70804 * 0.6)); const Value t158116 = listOf(({ const Value t158111[] = {K_70800, ({ Value t158115 = ({ Value t158114 = get(K_70800, NM(123), SITE(106176)); add(t158114, Value((130.0 * num(({ const Value t158112 = T4_70802; ({ const Value t158113[] = {Value(91.0)}; invoke(t158112, NM(126), SITE(106177), t158113, uint32_t(1)); }); }))))); }); add(t158115, Value((j_70804 * 60.0))); }), Value(v_70805), Value(160.0), Value(14.0), Value(((j_70804 * 24.0) - 12.0))}; call(G.sail_2034, undefined, t158111, uint32_t(6)); })); Value u_70806 = element(t158116, 0.0); Value off3_70807 = element(t158116, 1.0); Value h4_70808 = element(t158116, 2.0); Value z_70809 = add(Value(({ Value t158120 = get(i_70801, NM(108), SITE(106178)); (num(t158120) * (truthy(({ Value t158118; t158118 = ({ const Value t158119 = get(K_70800, NM(121), SITE(106179)); if (t158119.none()) goto L158117; get(t158119, NM(1340), SITE(106180)); }); L158117: t158118; })) ? 1.0 : (1.0 + (0.3 * j_70804)))); })), off3_70807); Value dir_70810 = ({ const Value t158121[] = {h4_70808, Value(0.3)}; call(G.broad_2035, undefined, t158121, uint32_t(2)); }); double m3_70811 = ({ Value t158122 = get(K_70800, NM(181), SITE(106181)); (num(t158122) / num(add(z_70809, get(K_70800, NM(285), SITE(106182))))); }); Value x_70812 = ({ const Value t158123 = K_70800; ({ const Value t158124[] = {add(get(i_70801, NM(77), SITE(106183)), u_70806), z_70809}; invoke(t158123, NM(296), SITE(106184), t158124, uint32_t(2)); }); }); Value y_70813 = ({ const Value t158125 = K_70800; ({ const Value t158126[] = {Value(0.0), z_70809}; invoke(t158125, NM(297), SITE(106185), t158126, uint32_t(2)); }); }); Value P14_70814 = ({ const Value t158127[] = {K_70800, x_70812, y_70813, Value(m3_70811), get(T4_70802, NM(48), SITE(106186)), dir_70810}; call(G.pen5_2238, undefined, t158127, uint32_t(6)); }); Value g_70815 = get(c2_70803, NM(45), SITE(106187));
if ((less(x_70812, Value((num(get(get(K_70800, NM(82), SITE(106188)), NM(7), SITE(106189))) - (20.0 * m3_70811))), 0) || less(x_70812, add(get(K_70800, NM(300), SITE(106190)), Value((20.0 * m3_70811))), 1))) {
continue;
}
(void)({ const double t158128 = 0.9; set(c2_70803, NM(162), Value(t158128), SITE(106191)); t158128; });
(void)({ const Value t158129[] = {K_70800, x_70812, y_70813, Value((16.0 * m3_70811)), Value((2.0 * m3_70811)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t158129, uint32_t(6)); });
(void)({ const Value t158130 = P14_70814; ({ const Value t158131[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158132 = T4_70802; ({ const Value t158133[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158132, NM(240), SITE(106192), t158133, uint32_t(1)); }); })}; invoke(t158130, NM(481), SITE(106193), t158131, uint32_t(2)); }); });
(void)({ const Value t158134 = P14_70814; ({ const Value t158135[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158136 = T4_70802; ({ const Value t158137[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158136, NM(240), SITE(106194), t158137, uint32_t(1)); }); }), Value(1.0)}; invoke(t158134, NM(246), SITE(106195), t158135, uint32_t(3)); }); });
(void)({ const Value t158138 = P14_70814; ({ const Value t158139[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158140 = T4_70802; ({ const Value t158141[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158140, NM(240), SITE(106196), t158141, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70811)))}; invoke(t158138, NM(246), SITE(106197), t158139, uint32_t(3)); }); });
(void)({ const Value t158142 = P14_70814; ({ const Value t158143[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158144 = T4_70802; ({ const Value t158145[] = {(truthy(j_70804) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158144, NM(240), SITE(106198), t158145, uint32_t(1)); }); })}; invoke(t158142, NM(481), SITE(106199), t158143, uint32_t(2)); }); });
{ double e_70816 = 0.0;
for (; (e_70816 < 3.0); (e_70816 = (e_70816 + 1.0))) {
(void)({ const Value t158147 = P14_70814; ({ const Value t158148[] = {Value(((-4.0) + (e_70816 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158149 = T4_70802; ({ const Value t158150[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158149, NM(240), SITE(106200), t158150, uint32_t(1)); }); }), Value(false)}; invoke(t158147, NM(231), SITE(106201), t158148, uint32_t(5)); }); });
} }
if (less(get(get(K_70800, NM(171), SITE(106202)), NM(203), SITE(106203)), Value(0.01), 1)) {
(void)({ const Value t158151[] = {K_70800, P14_70814, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t158151, uint32_t(6)); });
}
(void)({ const Value t158152 = g_70815; set(c2_70803, NM(45), t158152, SITE(106204)); t158152; });
}
} }
return undefined;
}
// carpets 78482
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71051 = c[0]; Value q2_71052 = c[1]; Value T4_71053 = c[2]; 
Value P14_71054 = ({ const Value t158871[] = {K_71051, get(T4_71053, NM(7), SITE(106661)), get(T4_71053, NM(8), SITE(106662)), get(T4_71053, NM(235), SITE(106663)), get(T4_71053, NM(239), SITE(106664))}; call(G.pen5_2238, undefined, t158871, uint32_t(5)); }); Value f3_71055 = get(T4_71053, NM(161), SITE(106665));
(void)({ const Value t158872 = P14_71054; ({ const Value t158873[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158874[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71055, undefined, t158874, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71053, NM(235), SITE(106666))))))}; invoke(t158872, NM(246), SITE(106667), t158873, uint32_t(3)); }); });
{ double e_71056 = 0.0;
for (; (e_71056 < 6.0); (e_71056 = (e_71056 + 1.0))) {
{
double a2_71057 = ((-4.0) + (e_71056 * 1.36)); Value q0_71058 = ({ Value t158877 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158877, Jmod(double(i32(num(({ double t158876 = e_71056; add(Value(t158876), get(q2_71052, NM(110), SITE(106668))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158878 = P14_71054; ({ const Value t158879[] = {Value(a2_71057), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158880[] = {q0_71058}; call(f3_71055, undefined, t158880, uint32_t(1)); })}; invoke(t158878, NM(82), SITE(106669), t158879, uint32_t(5)); }); });
if (less(get(T4_71053, NM(235), SITE(106670)), Value(5.0), 1)) {
{
(void)({ const Value t158881 = P14_71054; ({ const Value t158882[] = {Value((a2_71057 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158883[] = {({ const Value t158884 = K_71051; ({ const Value t158885[] = {q0_71058, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158884, NM(234), SITE(106671), t158885, uint32_t(3)); }); })}; call(f3_71055, undefined, t158883, uint32_t(1)); }), Value(false)}; invoke(t158881, NM(82), SITE(106672), t158882, uint32_t(6)); }); });
(void)({ const Value t158886 = P14_71054; ({ const Value t158887[] = {listed({listed({Value((a2_71057 + 0.62)), Value(0.74)}), listed({Value((a2_71057 + 0.3)), Value(1.26)}), listed({Value((a2_71057 + 0.62)), Value(1.8)}), listed({Value((a2_71057 + 0.94)), Value(1.26)})}), ({ const Value t158888[] = {q0_71058}; call(f3_71055, undefined, t158888, uint32_t(1)); }), Value(false)}; invoke(t158886, NM(245), SITE(106673), t158887, uint32_t(3)); }); });
(void)({ const Value t158889 = P14_71054; ({ const Value t158890[] = {listed({listed({listed({Value((a2_71057 + 0.08)), Value(0.34)}), listed({Value((a2_71057 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71057 + 0.6)), Value(0.34)}), listed({Value((a2_71057 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71057 + 1.14)), Value(0.34)}), listed({Value((a2_71057 + 1.14)), Value(0.22)})})}), get(T4_71053, NM(239), SITE(106674)), Value(0.7)}; invoke(t158889, NM(246), SITE(106675), t158890, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158891 = add(get(q2_71052, NM(77), SITE(106676)), Value(5.2)); Value t158892 = get(q2_71052, NM(108), SITE(106677)); f2881(K_71051, t158891, t158892, get(q2_71052, NM(110), SITE(106678)), Value((-1.0)), undefined); });
return undefined;
}
// clovemats 78546
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71094 = c[0]; Value q2_71095 = c[1]; Value T4_71096 = c[2]; 
Value P14_71097 = ({ const Value t159011[] = {K_71094, get(T4_71096, NM(7), SITE(106767)), get(T4_71096, NM(8), SITE(106768)), get(T4_71096, NM(235), SITE(106769)), get(T4_71096, NM(239), SITE(106770))}; call(G.pen5_2238, undefined, t159011, uint32_t(5)); }); Value f3_71098 = get(T4_71096, NM(161), SITE(106771));
{ double e_71099 = 0.0;
for (; (e_71099 < 4.0); (e_71099 = (e_71099 + 1.0))) {
{
double a2_71100 = ((-5.0) + (e_71099 * 2.7));
(void)({ const Value t159013 = P14_71097; ({ const Value t159014[] = {listed({listed({Value(a2_71100), Value(0.0)}), listed({Value((a2_71100 + 0.5)), Value(0.34)}), listed({Value((a2_71100 + 2.7)), Value(0.34)}), listed({Value((a2_71100 + 2.3)), Value(0.0)})}), ({ const Value t159015[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71098, undefined, t159015, uint32_t(1)); })}; invoke(t159013, NM(245), SITE(106772), t159014, uint32_t(2)); }); });
(void)({ const Value t159016 = P14_71097; ({ const Value t159017[] = {listed({listed({Value((a2_71100 + 0.3)), Value(0.06)}), listed({Value((a2_71100 + 0.62)), Value(0.28)}), listed({Value((a2_71100 + 2.4)), Value(0.28)}), listed({Value((a2_71100 + 2.1)), Value(0.06)})}), ({ const Value t159018[] = {({ Value t159020 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159020, Jmod(double(i32(num(({ double t159019 = e_71099; add(Value(t159019), get(q2_71095, NM(110), SITE(106773))); }))) & i32(255.0)), 4.0)); })}; call(f3_71098, undefined, t159018, uint32_t(1)); }), Value(false)}; invoke(t159016, NM(245), SITE(106774), t159017, uint32_t(3)); }); });
}
} }
(void)({ const Value t159021 = K_71094; ({ const Value t159022[] = {Value((num(get(q2_71095, NM(77), SITE(106775))) - 2.4)), Value((num(get(q2_71095, NM(108), SITE(106776))) - 0.3)), ({ Obj* t159023 = object(3); copyInto(t159023, ({ const Value t159024 = K_71094; ({ const Value t159025[] = {get(q2_71095, NM(110), SITE(106777))}; invoke(t159024, NM(353), SITE(106778), t159025, uint32_t(1)); }); })); t159023->put(NM(113), TX(625)); t159023->put(NM(114), Value(1.0)); Value{t159023}; })}; invoke(t159021, NM(125), SITE(106779), t159022, uint32_t(3)); }); });
{ double e_71101 = 0.0;
for (; (e_71101 < 7.0); (e_71101 = (e_71101 + 1.0))) {
(void)({ const Value t159027 = P14_71097; ({ const Value t159028[] = {Value((6.6 + (Jmod(e_71101, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71101) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159029[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71098, undefined, t159029, uint32_t(1)); })}; invoke(t159027, NM(231), SITE(106780), t159028, uint32_t(4)); }); });
} }
(void)({ const Value t159030 = K_71094; ({ const Value t159031[] = {add(get(q2_71095, NM(77), SITE(106781)), Value(8.6)), get(q2_71095, NM(108), SITE(106782)), ({ Obj* t159032 = object(4); copyInto(t159032, ({ const Value t159033 = K_71094; ({ const Value t159034[] = {add(get(q2_71095, NM(110), SITE(106783)), Value(1.0))}; invoke(t159033, NM(353), SITE(106784), t159034, uint32_t(1)); }); })); t159032->put(NM(113), TX(866)); t159032->put(NM(538), TX(928)); t159032->put(NM(114), Value((-1.0))); Value{t159032}; })}; invoke(t159030, NM(125), SITE(106785), t159031, uint32_t(3)); }); });
return undefined;
}
// species 79291
Value w11586(const Call& c) { (void)c;     Value r_71304 = c[0]; 
return (less(r_71304, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// cane 80066
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71390 = c[0]; 
const Value t159548 = S37_71390; needObject(t159548); Value P14_71391 = get(t159548, NM(630), SITE(107039)); Value mat5_71392 = get(t159548, NM(240), SITE(107040)); Value K_71393 = get(t159548, NM(986), SITE(107041));
(void)({ const Value t159549[] = {S37_71390, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2418, undefined, t159549, uint32_t(4)); });
(void)({ const Value t159550 = P14_71391; ({ const Value t159551[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159552[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71392, undefined, t159552, uint32_t(1)); })}; invoke(t159550, NM(82), SITE(107042), t159551, uint32_t(5)); }); });
(void)({ const Value t159553 = P14_71391; ({ const Value t159554[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159555[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71392, undefined, t159555, uint32_t(1)); })}; invoke(t159553, NM(231), SITE(107043), t159554, uint32_t(4)); }); });
(void)({ const Value t159556 = P14_71391; ({ const Value t159557[] = {({ const Value t159558 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159559[] = {Value(function(w11628, "", 1, {K_71393, S37_71390}, 2))}; invoke(t159558, NM(16), SITE(107044), t159559, uint32_t(1)); }); }), get(S37_71390, NM(239), SITE(107045)), Value(1.0)}; invoke(t159556, NM(246), SITE(107046), t159557, uint32_t(3)); }); });
(void)({ const Value t159560 = S37_71390; ({ const Value t159561[] = {Value(function(w11629, "", 0, {P14_71391, S37_71390, mat5_71392}, 2))}; invoke(t159560, NM(1032), SITE(107047), t159561, uint32_t(1)); }); });
(void)({ const Value t159562[] = {S37_71390, Value(0.1), ({ const Value t159563 = S37_71390; ({ const Value t159564[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159563, NM(917), SITE(107048), t159564, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6258, undefined, t159562, uint32_t(4)); });
(void)({ const Value t159565[] = {S37_71390, listed({Value(0.5)})}; call(G.buyers2_2416, undefined, t159565, uint32_t(2)); });
return undefined;
}
// kind2 80177
Value w11647(const Call& c) { (void)c;     Value K_71445 = c[0]; Value X_71446 = c[1]; 
return get(({ Value t159745 = get(K_71445, NM(372), SITE(107160)); element(t159745, get(({ const Value t159743 = get(K_71445, NM(119), SITE(107161)); ({ const Value t159744[] = {X_71446}; invoke(t159743, NM(87), SITE(107162), t159744, uint32_t(1)); }); }), NM(89), SITE(107163))); }), NM(91), SITE(107164));
}
// small6 81317
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71725 = c[0]; Value T4_71726 = c[1]; 
(void)({ const double t160280 = 0.9; set(get(K_71725, NM(128), SITE(107455)), NM(162), Value(t160280), SITE(107456)); t160280; });
return ({ const Value t160281[] = {K_71725, get(T4_71726, NM(7), SITE(107457)), get(T4_71726, NM(8), SITE(107458)), get(T4_71726, NM(235), SITE(107459)), get(T4_71726, NM(239), SITE(107460))}; call(G.pen5_2238, undefined, t160281, uint32_t(5)); });
}
// watertank 82467
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72317 = c[0]; Value i_72318 = c[1]; Value T4_72319 = c[2]; 
Value P14_72320 = ({ const Value t162043[] = {K_72317, i_72318, T4_72319}; call(G.begin_2476, undefined, t162043, uint32_t(3)); }); Value q2_72321 = ({ const Value t162044 = T4_72319; ({ const Value t162045[] = {(truthy(double(i32(num(get(i_72318, NM(106), SITE(108454)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162044, NM(240), SITE(108455), t162045, uint32_t(1)); }); }); const Value t162046 = K_72317; needObject(t162046); Value c2_72322 = get(t162046, NM(128), SITE(108456));
(void)({ const Value t162047 = P14_72320; ({ const Value t162048[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162049 = T4_72319; ({ const Value t162050[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162049, NM(240), SITE(108457), t162050, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72320, NM(235), SITE(108458))))))}; invoke(t162047, NM(246), SITE(108459), t162048, uint32_t(3)); }); });
(void)({ const Value t162051 = P14_72320; ({ const Value t162052[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72321}; invoke(t162051, NM(481), SITE(108460), t162052, uint32_t(2)); }); });
(void)({ const Value t162053 = P14_72320; ({ const Value t162054[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72320, NM(239), SITE(108461)), Value(1.1)}; invoke(t162053, NM(246), SITE(108462), t162054, uint32_t(3)); }); });
(void)({ const Value t162055 = P14_72320; ({ const Value t162056[] = {({ const Value t162059 = ({ const Value t162058 = get(i_72318, NM(64), SITE(108463)); truthy(t162058) ? t162058 : ({ Value t162057 = listed({TX(8244), TX(8245), TX(8246)}); element(t162057, Jmod(num(get(i_72318, NM(106), SITE(108464))), 3.0)); }); }); invoke(t162059, NM(1561), SITE(108465), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162060 = K_72317; ({ const Value t162061[] = {({ const Value t162062 = K_72317; ({ const Value t162063[] = {({ const Value t162064 = get(K_72317, NM(171), SITE(108466)); ({ const Value t162065[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162064, NM(267), SITE(108467), t162065, uint32_t(1)); }); }), get(get(K_72317, NM(171), SITE(108468)), NM(78), SITE(108469)), Value(0.1)}; invoke(t162062, NM(234), SITE(108470), t162063, uint32_t(3)); }); })}; invoke(t162060, NM(233), SITE(108471), t162061, uint32_t(1)); }); })}; invoke(t162055, NM(37), SITE(108472), t162056, uint32_t(5)); }); });
if ((Jmod(num(get(i_72318, NM(106), SITE(108473))), 5.0) < 2.0)) {
{
(void)({ const Value t162066 = P14_72320; ({ const Value t162067[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162068 = T4_72319; ({ const Value t162069[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162068, NM(240), SITE(108474), t162069, uint32_t(1)); }); })}; invoke(t162066, NM(231), SITE(108475), t162067, uint32_t(4)); }); });
}
}
(void)({ const Value t162070[] = {K_72317, P14_72320, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72317, NM(123), SITE(108476))) * 1.9)))))}; call(G.lampRow_2289, undefined, t162070, uint32_t(5)); });
(void)({ c2_72322; undefined; });
return undefined;
}
// balloons 82480
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_72323 = c[0]; Value i_72324 = c[1]; Value T4_72325 = c[2]; 
const Value t162071 = K_72323; needObject(t162071); Value c2_72326 = get(t162071, NM(128), SITE(108477)); Value time_72327 = get(t162071, NM(123), SITE(108478)); Value L3_72328 = get(t162071, NM(171), SITE(108479)); double a2_72329 = ({ double t162075 = ({ Value t162074 = ({ const Value t162072[] = {Value(Jmod(num(get(get(K_72323, NM(121), SITE(108480)), NM(122), SITE(108481))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_223, undefined, t162072, uint32_t(3)); }); (num(t162074) * (1.0 - num(({ const Value t162073[] = {Value(Jmod(num(get(get(K_72323, NM(121), SITE(108482)), NM(122), SITE(108483))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_223, undefined, t162073, uint32_t(3)); })))); }); (t162075 * ((less(get(get(K_72323, NM(120), SITE(108484)), NM(319), SITE(108485)), Value(7.0), 0) && less(get(get(K_72323, NM(120), SITE(108486)), NM(103), SITE(108487)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72329 < 0.02)) {
return undefined;
}
(void)({ const Value t162076 = c2_72326; invoke(t162076, NM(31), SITE(108488), nullptr, uint32_t(0)); });
(void)({ const double t162077 = a2_72329; set(c2_72326, NM(45), Value(t162077), SITE(108489)); t162077; });
{ Box* j_72330 = box(Value(0.0));
for (bool t162078 = false;; t162078 = true) { if (t162078) { j_72330 = box(j_72330->v); (j_72330->v = Value((num(j_72330->v) + 1.0)));
 } if (!less(j_72330->v, Value(4.0), 0)) break;
{
double z_72332 = ({ Value t162079 = get(i_72324, NM(108), SITE(108490)); (num(t162079) * (0.8 + (0.6 * num(f11821(1.0, i_72324, j_72330))))); }); double m3_72333 = ({ Value t162080 = get(K_72323, NM(181), SITE(108491)); (num(t162080) / num(add(Value(z_72332), get(K_72323, NM(285), SITE(108492))))); }); Value P14_72334 = ({ const Value t162081[] = {K_72323, ({ const Value t162082 = K_72323; ({ const Value t162083[] = {({ Value t162085 = ({ Value t162084 = get(i_72324, NM(77), SITE(108493)); add(t162084, Value(((num(j_72330->v) - 1.5) * 90.0))); }); add(t162085, Value((40.0 * num(f11821(2.0, i_72324, j_72330))))); }), Value(z_72332)}; invoke(t162082, NM(296), SITE(108494), t162083, uint32_t(2)); }); }), Value(({ Value t162093 = add(get(get(K_72323, NM(82), SITE(108495)), NM(8), SITE(108496)), Value(116.0)); Jmax(num(t162093), ({ Value t162092 = ({ const Value t162086 = K_72323; ({ const Value t162087[] = {({ const Value t162088 = get(K_72323, NM(119), SITE(108497)); ({ const Value t162089[] = {get(i_72324, NM(77), SITE(108498))}; invoke(t162088, NM(40), SITE(108499), t162089, uint32_t(1)); }); }), Value(z_72332)}; invoke(t162086, NM(297), SITE(108500), t162087, uint32_t(2)); }); }); (num(t162092) - (({ double t162091 = (20.0 + (60.0 * num(f11821(3.0, i_72324, j_72330)))); (t162091 + (4.0 * std::sin(num(({ double t162090 = (num(time_72327) * 0.05); add(Value(t162090), j_72330->v); }))))); }) * m3_72333)); })); })), Value((Jmax(m3_72333, 0.5) * 1.2)), get(T4_72325, NM(48), SITE(108501))}; call(G.pen5_2238, undefined, t162081, uint32_t(5)); }); Value cols_72335 = listed({({ Value t162095 = G.SHADE_2472; element(t162095, Jmod(num(({ Value t162094 = j_72330->v; add(t162094, get(i_72324, NM(106), SITE(108502))); })), 6.0)); }), ({ Value t162097 = G.SHADE_2472; element(t162097, Jmod(num(({ double t162096 = ((num(j_72330->v) * 2.0) + 3.0); add(Value(t162096), get(i_72324, NM(106), SITE(108503))); })), 6.0)); })});
(void)({ const double t162098 = 0.8; set(c2_72326, NM(162), Value(t162098), SITE(108504)); t162098; });
{ double e_72338 = 0.0;
for (; (e_72338 < 6.0); (e_72338 = (e_72338 + 1.0))) {
{

(void)({ const Value t162100 = P14_72334; ({ const Value t162101[] = {listed({listed({Value((f11822(e_72338) * 0.16)), Value(0.0)}), listed({Value(f11822(e_72338)), Value(6.0), Value(f11822(e_72338)), Value(12.0)}), listed({Value(f11822(e_72338)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11822((e_72338 + 1.0))), Value(20.0), Value(f11822((e_72338 + 1.0))), Value(12.0)}), listed({Value(f11822((e_72338 + 1.0))), Value(6.0), Value((f11822((e_72338 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162102 = T4_72325; ({ const Value t162103[] = {element(cols_72335, double(i32(e_72338) & i32(1.0)))}; invoke(t162102, NM(240), SITE(108505), t162103, uint32_t(1)); }); }), Value(false)}; invoke(t162100, NM(481), SITE(108506), t162101, uint32_t(3)); }); });
}
} }
(void)({ const Value t162104 = P14_72334; ({ const Value t162105[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162104, NM(481), SITE(108507), t162105, uint32_t(2)); }); });
(void)({ const Value t162106 = P14_72334; ({ const Value t162107[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162108 = T4_72325; ({ const Value t162109[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162108, NM(240), SITE(108508), t162109, uint32_t(1)); }); })}; invoke(t162106, NM(82), SITE(108509), t162107, uint32_t(5)); }); });
(void)({ const Value t162110 = P14_72334; ({ const Value t162111[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162110, NM(246), SITE(108510), t162111, uint32_t(1)); }); });
double fire4_72336 = ((std::sin(({ double t162112 = (num(time_72327) * 0.7); (t162112 + (num(j_72330->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72336)) {
(void)({ const Value t162113[] = {K_72323, ({ const Value t162114 = P14_72334; ({ const Value t162115[] = {Value(0.0)}; invoke(t162114, NM(83), SITE(108511), t162115, uint32_t(1)); }); }), ({ const Value t162116 = P14_72334; ({ const Value t162117[] = {Value(3.0)}; invoke(t162116, NM(241), SITE(108512), t162117, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72334, NM(235), SITE(108513))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72328, NM(203), SITE(108514))))))}; call(G.glow2_2239, undefined, t162113, uint32_t(6)); });
}
}
} }
(void)({ const Value t162118 = c2_72326; invoke(t162118, NM(38), SITE(108515), nullptr, uint32_t(0)); });
return undefined;
}
// airboat 83131
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72809 = c[0]; Value q2_72810 = c[1]; Value T4_72811 = c[2]; 
const Value t163501 = listOf(({ const Value t163497[] = {({ Value t163500 = get(K_72809, NM(123), SITE(109378)); add(t163500, Value((num(({ const Value t163498 = T4_72811; ({ const Value t163499[] = {Value(2.0)}; invoke(t163498, NM(126), SITE(109379), t163499, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2033, undefined, t163497, uint32_t(4)); })); Value u_72812 = element(t163501, 0.0); Value off3_72813 = element(t163501, 1.0); Value h4_72814 = element(t163501, 2.0); Value z_72815 = add(get(q2_72810, NM(108), SITE(109380)), off3_72813); Value X_72816 = add(get(q2_72810, NM(77), SITE(109381)), u_72812); double m3_72817 = ({ Value t163502 = get(K_72809, NM(181), SITE(109382)); (num(t163502) / num(add(z_72815, get(K_72809, NM(285), SITE(109383))))); }); Value x_72818 = ({ const Value t163503 = K_72809; ({ const Value t163504[] = {X_72816, z_72815}; invoke(t163503, NM(296), SITE(109384), t163504, uint32_t(2)); }); });
if ((less(x_72818, Value((num(get(get(K_72809, NM(82), SITE(109385)), NM(7), SITE(109386))) - 60.0)), 0) || less(x_72818, add(get(K_72809, NM(300), SITE(109387)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163505 = 0.9; set(get(K_72809, NM(128), SITE(109388)), NM(162), Value(t163505), SITE(109389)); t163505; });
(void)({ Value t163512 = ({ const Value t163506[] = {K_72809, x_72818, ({ const Value t163507 = K_72809; ({ const Value t163508[] = {({ const Value t163509 = get(K_72809, NM(78), SITE(109390)); ({ const Value t163510[] = {X_72816, z_72815}; invoke(t163509, NM(53), SITE(109391), t163510, uint32_t(2)); }); }), z_72815}; invoke(t163507, NM(297), SITE(109392), t163508, uint32_t(2)); }); }), Value(m3_72817), get(T4_72811, NM(239), SITE(109393)), ({ const Value t163511[] = {h4_72814, Value(0.4)}; call(G.broad_2035, undefined, t163511, uint32_t(2)); })}; call(G.pen5_2238, undefined, t163506, uint32_t(6)); }); Value t163513 = Value(function(w11883, "", 1, {T4_72811}, 2)); f2914(K_72809, t163512, t163513, get(q2_72810, NM(110), SITE(109394)), u_72812, true); });
(void)({ const double t163514 = 1.0; set(get(K_72809, NM(128), SITE(109395)), NM(45), Value(t163514), SITE(109396)); t163514; });
return undefined;
}
// deerherd 83176
Value w11888(const Call& c) { (void)c;     Value K_72850 = c[0]; Value q2_72851 = c[1]; Value T4_72852 = c[2]; 
{ double j_72853 = 0.0;
for (; (j_72853 < 3.0); (j_72853 = (j_72853 + 1.0))) {
(void)({ const Value t163597 = K_72850; ({ const Value t163598[] = {TX(1827), ({ Value t163599 = get(q2_72851, NM(77), SITE(109453)); add(t163599, Value((j_72853 * 4.0))); }), ({ Value t163600 = get(q2_72851, NM(108), SITE(109454)); add(t163600, Value((j_72853 * 2.0))); }), made(SHAPE(1816), {Value((less(({ const Value t163601 = T4_72852; ({ const Value t163602[] = {Value((4.0 + j_72853))}; invoke(t163601, NM(126), SITE(109455), t163602, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163603 = (num(get(K_72850, NM(123), SITE(109456))) * 0.3); (t163603 + (j_72853 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8307)})}; invoke(t163597, NM(944), SITE(109457), t163598, uint32_t(4)); }); });
} }
return undefined;
}
// roll3 83746
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73086 = c[0]; Value k_73087 = c[1]; Value X_73088 = c[2]; Value z_73089 = c[3]; 
return Value(({ double t164272 = ({ double t164270 = (num(({ const Value t164268[] = {sd_73086, k_73087, Value((num(X_73088) / ((num(z_73089) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t164268, uint32_t(3)); })) * 0.6); (t164270 + (num(({ const Value t164269[] = {sd_73086, add(k_73087, Value(40.0)), Value((num(X_73088) / ((num(z_73089) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t164269, uint32_t(3)); })) * 0.27)); }); (t164272 + (num(({ const Value t164271[] = {sd_73086, add(k_73087, Value(80.0)), Value((num(X_73088) / ((num(z_73089) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t164271, uint32_t(3)); })) * 0.13)); }));
}
// person2 84064
Value w11951(const Call& c) { (void)c;     Value K_73174 = c[0]; Value X_73175 = c[1]; Value seed2_73176 = c[2]; Value t164395 = c[3]; if (t164395.undef()) t164395 = Value(object()); Value o_73177 = t164395; 
return ({ const Value t164396 = K_73174; ({ const Value t164397[] = {X_73175, Value(59.4), ({ Obj* t164398 = object(2); copyInto(t164398, ({ const Value t164399 = K_73174; ({ const Value t164400[] = {seed2_73176}; invoke(t164399, NM(353), SITE(109961), t164400, uint32_t(1)); }); })); copyInto(t164398, o_73177); Value{t164398}; })}; invoke(t164396, NM(125), SITE(109962), t164397, uint32_t(3)); }); });
}
// function 85025
Value w12012(const Call& c) { (void)c;   const double H6_73654 = num(c.fn->held_()[0]);  Value __73659 = c[0]; Value e_73660 = c[1]; 
return listed({listed({f12010((num(e_73660) * 5.0), H6_73654), Value((num(e_73660) * 5.0))}), listed({Value((-num(f12010(((num(e_73660) * 5.0) + 5.0), H6_73654)))), Value(((num(e_73660) * 5.0) + 5.0))})});
}
// shellpickers 85627
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74096 = c[0]; Value q2_74097 = c[1]; Value T4_74098 = c[2]; 
(void)({ const Value t167384 = K_74096; ({ const Value t167385[] = {get(q2_74097, NM(77), SITE(111546)), get(q2_74097, NM(108), SITE(111547)), ({ Obj* t167386 = object(5); copyInto(t167386, ({ const Value t167387 = K_74096; ({ const Value t167388[] = {get(q2_74097, NM(110), SITE(111548))}; invoke(t167387, NM(353), SITE(111549), t167388, uint32_t(1)); }); })); t167386->put(NM(113), TX(625)); t167386->put(NM(114), Value(1.0)); t167386->put(NM(143), Value(1.0)); t167386->put(NM(144), TX(8109)); Value{t167386}; })}; invoke(t167384, NM(125), SITE(111550), t167385, uint32_t(3)); }); });
(void)({ const Value t167389 = K_74096; ({ const Value t167390[] = {add(get(q2_74097, NM(77), SITE(111551)), Value(2.4)), add(get(q2_74097, NM(108), SITE(111552)), Value(1.0)), ({ Obj* t167391 = object(3); copyInto(t167391, ({ const Value t167392 = K_74096; ({ const Value t167393[] = {add(get(q2_74097, NM(110), SITE(111553)), Value(1.0))}; invoke(t167392, NM(353), SITE(111554), t167393, uint32_t(1)); }); })); t167391->put(NM(114), Value((-1.0))); t167391->put(NM(113), TX(959)); Value{t167391}; })}; invoke(t167389, NM(125), SITE(111555), t167390, uint32_t(3)); }); });
(void)({ const Value t167394 = K_74096; ({ const Value t167395[] = {add(get(q2_74097, NM(77), SITE(111556)), Value(4.0)), get(q2_74097, NM(108), SITE(111557)), ({ Obj* t167396 = object(4); copyInto(t167396, ({ const Value t167397 = K_74096; ({ const Value t167398[] = {add(get(q2_74097, NM(110), SITE(111558)), Value(2.0))}; invoke(t167397, NM(353), SITE(111559), t167398, uint32_t(1)); }); })); t167396->put(NM(135), Value(0.6)); t167396->put(NM(113), TX(625)); t167396->put(NM(114), Value((-1.0))); Value{t167396}; })}; invoke(t167394, NM(125), SITE(111560), t167395, uint32_t(3)); }); });
Value P14_74099 = ({ const Value t167399[] = {K_74096, T4_74098}; call(G.S0_2582, undefined, t167399, uint32_t(2)); }); Value f3_74100 = get(T4_74098, NM(161), SITE(111561));
(void)({ const Value t167400 = P14_74099; ({ const Value t167401[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167402[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74100, undefined, t167402, uint32_t(1)); })}; invoke(t167400, NM(245), SITE(111562), t167401, uint32_t(2)); }); });
{ double e_74101 = 0.0;
for (; (e_74101 < 8.0); (e_74101 = (e_74101 + 1.0))) {
(void)({ const Value t167404 = P14_74099; ({ const Value t167405[] = {Value(({ double t167408 = ((-3.0) + (e_74101 * 0.5)); (t167408 + (num(({ const Value t167406 = T4_74098; ({ const Value t167407[] = {Value(e_74101)}; invoke(t167406, NM(126), SITE(111563), t167407, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167409[] = {(truthy(double(i32(e_74101) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74100, undefined, t167409, uint32_t(1)); }), Value(false)}; invoke(t167404, NM(231), SITE(111564), t167405, uint32_t(5)); }); });
} }
return undefined;
}
// function 86235
Value w12147(const Call& c) { (void)c;     Value e_74426 = c[0]; 
return Value((less(get(e_74426, NM(333), SITE(112022)), Value(90.0), 1) && less(get(e_74426, NM(333), SITE(112023)), Value(300.0), 0)));
}
// species 86948
Value w12191(const Call& c) { (void)c;     Value r_74469 = c[0]; 
return (less(r_74469, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74469, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// fresh 87095
Value w12201(const Call& c) { (void)c;     Value X_74496 = c[0]; Value t_74497 = c[1]; 
return made(SHAPE(1826), {X_74496, t_74497, Value(0.0), Value(array())});
}
// kid2 88444
Value w12352(const Call& c) { (void)c;     Value E2_75242 = c[0]; Value k_75243 = c[1]; Value x_75244 = c[2]; Value o_75245 = c[3]; 
return ({ const Value t169724 = E2_75242; ({ const Value t169725[] = {k_75243, x_75244, ({ Obj* t169726 = object(5); t169726->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169727 = E2_75242; ({ const Value t169728[] = {add(k_75243, Value(30.0))}; invoke(t169727, NM(126), SITE(112827), t169728, uint32_t(1)); }); })))))); t169726->put(NM(145), Value(0.0)); t169726->put(NM(139), Value(0.0)); t169726->put(NM(147), Value(0.0)); copyInto(t169726, o_75245); Value{t169726}; })}; invoke(t169724, NM(907), SITE(112828), t169725, uint32_t(3)); }); });
}
// choose 88913
Value w12416(const Call& c) { (void)c;     Value l_75454 = c[0]; Value r_75455 = c[1]; 
double q2_75456 = (num(r_75455) * num(({ const Value t170219 = l_75454; ({ const Value t170220[] = {Value(function(w12417, "", 2, {}, 2)), Value(0.0)}; invoke(t170219, NM(498), SITE(113199), t170220, uint32_t(2)); }); })));
for (Walk t170221(l_75454); t170221.next();) { Value e_75459 = t170221.now();
if (((q2_75456 = ({ double t170222 = q2_75456; (t170222 - num(element(e_75459, 1.0))); })) < 0.0)) {
return element(e_75459, 0.0);
}
}
return element(element(l_75454, 0.0), 0.0);
}
// s2 90524
double f12455(Value X_75569, Value sum5_75564) { 
return (num(sum5_75564) - num(X_75569));
}
Value w12455(const Call& c) { (void)c; const Value sum5_75564 = c.fn->held_()[0]; return Value(f12455(c[0], sum5_75564)); }
// soft6 94007
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value K_76807 = c[0]; Value r_76808 = c[1]; Value q2_76809 = c[2]; Value a2_76810 = c[3]; 
Value key7_76811 = ({ const Value t173607 = ({ const Value t173605 = q2_76809; ({ const Value t173606[] = {Value(function(w12709, "", 1, {}, 2))}; invoke(t173605, NM(16), SITE(115190), t173606, uint32_t(1)); }); }); invoke(t173607, NM(17), SITE(115191), nullptr, uint32_t(0)); });
Value t_76812 = ({ const Value t173608 = G.SOFT3_2965; ({ const Value t173609[] = {key7_76811}; invoke(t173608, NM(176), SITE(115192), t173609, uint32_t(1)); }); });
if (({ Value t173610 = t_76812; equal(t173610, ({ 0.0; undefined; })); })) {
{
(void)(t_76812 = null);
Value o_76816 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173611 = global(NM(5), SITE(115193)); ({ const Value t173612[] = {TX(18)}; invoke(t173611, NM(39), SITE(115194), t173612, uint32_t(1)); }); }));
if (truthy(o_76816)) {
{
(void)({ const double t173614 = ({ const double t173613 = 48.0; set(o_76816, NM(40), Value(t173613), SITE(115195)); t173613; }); set(o_76816, NM(27), Value(t173614), SITE(115196)); t173614; });
Value g2_76817 = ({ Value t173616; t173616 = ({ const Value t173617 = o_76816; const Value t173618 = get(t173617, NM(41), SITE(115197)); if (t173618.none()) goto L173615; ({ const Value t173619[] = {TX(19)}; call(t173618, t173617, t173619, uint32_t(1)); }); }); L173615: t173616; }); Value l_76818 = ({ Value t173621; t173621 = ({ const Value t173622 = g2_76817; if (t173622.none()) goto L173620; const Value t173623 = get(t173622, NM(42), SITE(115198)); if (t173623.none()) goto L173620; ({ const Value t173624[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173623, t173622, t173624, uint32_t(6)); }); }); L173620: t173621; });
if (truthy(({ const Value t173628 = ({ Value t173626; t173626 = ({ const Value t173627 = l_76818; if (t173627.none()) goto L173625; get(t173627, NM(43), SITE(115199)); }); L173625: t173626; }); !truthy(t173628) ? t173628 : get(get(K_76807, NM(128), SITE(115200)), NM(2950), SITE(115201)); }))) {
{
for (Walk t173629(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173629.next();) { const Value t173630 = listOf(t173629.now()); Value u_76819 = element(t173630, 0.0); Value v_76820 = element(t173630, 1.0);
(void)({ const Value t173631 = l_76818; ({ const Value t173632[] = {u_76819, ({ const Value t173633 = K_76807; ({ const Value t173634[] = {q2_76809, v_76820}; invoke(t173633, NM(233), SITE(115202), t173634, uint32_t(2)); }); })}; invoke(t173631, NM(43), SITE(115203), t173632, uint32_t(2)); }); });
}
(void)({ const Value t173635 = l_76818; set(g2_76817, NM(25), t173635, SITE(115204)); t173635; });
(void)({ const Value t173636 = g2_76817; ({ const Value t173637[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173636, NM(44), SITE(115205), t173637, uint32_t(4)); }); });
(void)(t_76812 = o_76816);
}
}
}
}
if (less(get(G.SOFT3_2965, NM(177), SITE(115206)), Value(60.0), 1)) {
(void)({ const Value t173638 = G.SOFT3_2965; invoke(t173638, NM(178), SITE(115207), nullptr, uint32_t(0)); });
}
(void)({ const Value t173639 = G.SOFT3_2965; ({ const Value t173640[] = {key7_76811, t_76812}; invoke(t173639, NM(179), SITE(115208), t173640, uint32_t(2)); }); });
}
}
if (!truthy(t_76812)) {
return ({ const Value t173641[] = {K_76807, Value(0.0), Value(0.0), r_76808, q2_76809, a2_76810}; call(G.glow2_2239, undefined, t173641, uint32_t(6)); });
}
const Value t173642 = K_76807; needObject(t173642); Value c2_76813 = get(t173642, NM(128), SITE(115209)); Value g_76814 = get(c2_76813, NM(45), SITE(115210));
(void)({ const double t173643 = (num(g_76814) * Jmin(1.0, num(a2_76810))); set(c2_76813, NM(45), Value(t173643), SITE(115211)); t173643; });
(void)({ const Value t173644 = c2_76813; ({ const Value t173645[] = {t_76812, Value((-num(r_76808))), Value((-num(r_76808))), Value((2.0 * num(r_76808))), Value((2.0 * num(r_76808)))}; invoke(t173644, NM(46), SITE(115212), t173645, uint32_t(5)); }); });
(void)({ const Value t173646 = g_76814; set(c2_76813, NM(45), t173646, SITE(115213)); t173646; });
return undefined;
}
// gassho 97795
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78174 = c[0]; Value i_78175 = c[1]; Value T4_78176 = c[2]; 
Value P14_78177 = ({ const Value t176718[] = {K_78174, T4_78176}; call(G.at6_3069, undefined, t176718, uint32_t(2)); }); Value s2_78178 = get(i_78175, NM(106), SITE(116738));
for (Walk t176719(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176719.next();) { const Value t176720 = listOf(t176719.now()); Value a2_78179 = element(t176720, 0.0); Value k_78180 = element(t176720, 1.0); Value e_78181 = element(t176720, 2.0);
(void)f3621(K_78174, P14_78177, a2_78179, k_78180, add(s2_78178, e_78181));
}
(void)({ const Value t176721[] = {K_78174, P14_78177, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78178}; call(G.trees_3074, undefined, t176721, uint32_t(4)); });
return undefined;
}
// bay2 99623
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value X_79293 = c[0]; Value z_79294 = c[1]; Value base10_79295 = c[2]; Value k_79296 = c[3]; Value sd_79297 = c[4]; 
return Value((less(z_79294, Value(72.0), 0) ? (num(base10_79295) - 1.2) : (less(z_79294, Value(800.0), 0) ? (-8.0) : (less(z_79294, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179707[] = {sd_79297, add(k_79296, Value(100.0)), X_79293, Value((num(z_79294) * 0.3))}; call(G.ribs2_3158, undefined, t179707, uint32_t(4)); }))))))));
}
// W8 101467
Value f13234(Value q2_79817, Value o_79795) { 
return listed({Value(Jmod(num(get(q2_79817, NM(77), SITE(119076))), 4000.0)), o_79795});
}
// function 102292
Value w13276(const Call& c) { (void)c;   const Value X_80100 = c.fn->held_()[0];  Value b_80101 = c[0]; 
return Value((less(X_80100, get(b_80101, NM(77), SITE(119253)), 1) && less(X_80100, get(b_80101, NM(75), SITE(119254)), 0)));
}
// at 102778
Value w13288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80123 = c[0]; Value d_80124 = c[1]; 
(void)({ const Value t180938 = listed({X_80123, d_80124}); set(self, NM(236), t180938, SITE(119282)); t180938; });
return self;
}
// function 105904
Value w13546(const Call& c) { (void)c;     Value v_81662 = c[0]; Value i_81663 = c[1]; Value q2_81664 = c[2]; 
return Value((!truthy(i_81663) || ((num(v_81662) - num(element(q2_81664, (num(i_81663) - 1.0)))) > 0.2)));
}
// V3 106110
Value f13597(Value o_81919, Value y03_81920, double T4_81921, double u_81922, Value h4_81824, double into2_81916, Value F6_81829, Value s2_81894, Value pt_81830) { Globals& G = *now_; 
Value y_81923 = ({ const Value t184947[] = {y03_81920, Value(T4_81921), Value(u_81922)}; call(G.mix3_221, undefined, t184947, uint32_t(3)); }); double e_81924 = (({ double t184951 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t184948[] = {get(h4_81824, NM(106), SITE(121447)), Value(76.0), Value(((num(o_81919) / 11.0) + 50.0)), Value(((num(y_81923) / 9.0) + ((into2_81916 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_225, undefined, t184948, uint32_t(4)); }))))) * 5.0); (t184951 * num(({ const Value t184949[] = {Value(({ Value t184950 = add(o_81919, Value(2.3)); Jhypot(num(t184950), (num(y_81923) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_223, undefined, t184949, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81922) * 5.0))); Value g2_81925 = ({ const Value t184952[] = {add(s2_81894, Value((into2_81916 * e_81924)))}; call(F6_81829, undefined, t184952, uint32_t(1)); });
return listed({({ const Value t184953[] = {g2_81925, o_81919, y_81923}; call(pt_81830, undefined, t184953, uint32_t(3)); }), listed({add(o_81919, Value(e_81924)), y_81923}), Value(e_81924)});
}
// function 106487
Value w13710(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0];  Value f3_82471 = c[0]; 
return add(({ const Value t185594[] = {f3_82471}; call(o_82466, undefined, t185594, uint32_t(1)); }), Value(1.15));
}
// function 106543
Value w13729(const Call& c) { (void)c;   const Value o_82571 = c.fn->held_()[0];  Value f3_82584 = c[0]; 
return add(({ const Value t185729[] = {f3_82584}; call(o_82571, undefined, t185729, uint32_t(1)); }), Value(3.4));
}
// measure 106743
Value w13753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82692 = c[0]; 
Value W8_82693 = get(d_82692, NM(4), SITE(122202)); double H6_82694 = ({ Value t185947 = get(d_82692, NM(621), SITE(122203)); (num(t185947) - num(get(d_82692, NM(1052), SITE(122204)))); }); double q2_82695 = Jmin(4.0, (110.0 / Jmax(num(W8_82693), H6_82694))); Value c2_82696 = get(get(self, NM(1300), SITE(122205)), NM(128), SITE(122206)); double w_82697 = Jmax(2.0, std::ceil((num(W8_82693) * q2_82695))); double h4_82698 = Jmax(2.0, std::ceil((H6_82694 * q2_82695)));
(void)({ const double t185948 = w_82697; set(get(c2_82696, NM(1495), SITE(122207)), NM(27), Value(t185948), SITE(122208)); t185948; });
(void)({ const double t185949 = h4_82698; set(get(c2_82696, NM(1495), SITE(122209)), NM(40), Value(t185949), SITE(122210)); t185949; });
(void)({ const Value t185950 = c2_82696; ({ const Value t185951[] = {Value(q2_82695), Value(0.0), Value(0.0), Value((-q2_82695)), Value((w_82697 / 2.0)), Value((h4_82698 + (num(get(d_82692, NM(1052), SITE(122211))) * q2_82695)))}; invoke(t185950, NM(1037), SITE(122212), t185951, uint32_t(6)); }); });
{ try {
(void)({ const Value t185953 = d_82692; ({ const Value t185954[] = {({ const Value t185955[] = {c2_82696, Value(0.0), Value((1.0 / q2_82695))}; construct(G.Brush_2690, t185955, uint32_t(3)); })}; invoke(t185953, NM(267), SITE(122213), t185954, uint32_t(1)); }); });
}
 catch (Thrown& t185952) { (void)t185952; Value e_82709 = t185952.v;
(void)({ const Value t185956 = global(NM(2276), SITE(122214)); ({ const Value t185957[] = {TX(8771), get(d_82692, NM(193), SITE(122215)), get(e_82709, NM(2593), SITE(122216))}; invoke(t185956, NM(36), SITE(122217), t185957, uint32_t(3)); }); });
return undefined;
} }
Value p_82699 = ({ const Value t185958[] = {get(get(({ const Value t185959 = c2_82696; ({ const Value t185960[] = {Value(0.0), Value(0.0), Value(w_82697), Value(h4_82698)}; invoke(t185959, NM(1038), SITE(122218), t185960, uint32_t(4)); }); }), NM(626), SITE(122219)), NM(1659), SITE(122220))}; construct(global(NM(1660), SITE(122221)), t185958, uint32_t(1)); });
double x02_82700 = w_82697; double x12_82701 = (-1.0); double y02_82702 = h4_82698; double y12_82703 = (-1.0);
Value rows3_82704 = Value(array());
{ double y_82710 = 0.0;
for (; (y_82710 < h4_82698); (y_82710 = (y_82710 + 1.0))) {
{
double a2_82711 = w_82697; double b_82712 = (-1.0); double n3_82713 = 0.0;
{ double x_82714 = 0.0; double i_82715 = (y_82710 * w_82697);
for (; (x_82714 < w_82697); (x_82714 = (x_82714 + 1.0)), (i_82715 = (i_82715 + 1.0))) {
{
double v_82716 = double(u32(num(element(p_82699, i_82715))) >> (u32(24.0) & 31));
if ((v_82716 > 20.0)) {
{
if (({ double t185963 = x_82714; (t185963 < x02_82700); })) {
(void)(x02_82700 = x_82714);
}
if (({ double t185964 = x_82714; (t185964 > x12_82701); })) {
(void)(x12_82701 = x_82714);
}
if (({ double t185965 = y_82710; (t185965 < y02_82702); })) {
(void)(y02_82702 = y_82710);
}
if (({ double t185966 = y_82710; (t185966 > y12_82703); })) {
(void)(y12_82703 = y_82710);
}
}
}
if ((v_82716 > 150.0)) {
{
if (({ double t185967 = x_82714; (t185967 < a2_82711); })) {
(void)(a2_82711 = x_82714);
}
if (({ double t185968 = x_82714; (t185968 > b_82712); })) {
(void)(b_82712 = x_82714);
}
(n3_82713 = (n3_82713 + 1.0));
}
}
}
} }
(void)({ const Value t185969 = rows3_82704; ({ const Value t185970[] = {listed({Value(a2_82711), Value(b_82712), Value(n3_82713)})}; invoke(t185969, NM(2), SITE(122222), t185970, uint32_t(1)); }); });
}
} }
if ((x12_82701 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t185971 = G.GLOWS_3393; ({ const Value t185972[] = {get(d_82692, NM(193), SITE(122223))}; invoke(t185971, NM(210), SITE(122224), t185972, uint32_t(1)); }); }))) {
{
double m3_82719 = (5.0 * q2_82695);
(void)(x02_82700 = Jmax(1.0, (x02_82700 - m3_82719)));
(void)(x12_82701 = Jmin((w_82697 - 2.0), (x12_82701 + m3_82719)));
(void)(y02_82702 = Jmax(1.0, (y02_82702 - m3_82719)));
}
}
(void)({ const Value t185977 = listed({Value(({ double t185973 = ((-num(W8_82693)) / 2.0); Jmax(t185973, f13754(Value((x02_82700 - 1.0)), w_82697, q2_82695)); })), Value(({ Value t185974 = get(d_82692, NM(1052), SITE(122225)); Jmax(num(t185974), num(f13755((y12_82703 + 2.0), h4_82698, q2_82695, d_82692))); })), Value(({ double t185975 = (num(W8_82693) / 2.0); Jmin(t185975, f13754(Value((x12_82701 + 2.0)), w_82697, q2_82695)); })), Value(({ Value t185976 = get(d_82692, NM(621), SITE(122226)); Jmin(num(t185976), num(f13755((y02_82702 - 1.0), h4_82698, q2_82695, d_82692))); }))}); set(d_82692, NM(82), t185977, SITE(122227)); t185977; });
if (!truthy(({ const Value t185978 = G.BOX4_3392; ({ const Value t185979[] = {get(d_82692, NM(56), SITE(122228))}; invoke(t185978, NM(57), SITE(122229), t185979, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82707 = Value(array());
Value cur_82708 = null;
{ double y_82720 = (h4_82698 - 1.0);
for (; (y_82720 >= 0.0); (y_82720 = (y_82720 - 1.0))) {
{
const Value t185981 = listOf(element(rows3_82704, y_82720)); Value a2_82721 = element(t185981, 0.0); Value b_82722 = element(t185981, 1.0); Value n3_82723 = element(t185981, 2.0);
if ((((((num(b_82722) - num(a2_82721)) < ((2.0 / q2_82695) * q2_82695)) && less(b_82722, a2_82721, 0)) || ((((num(b_82722) - num(a2_82721)) + 1.0) / q2_82695) < 3.0)) || less(n3_82723, Value(((num(b_82722) - num(a2_82721)) * 0.55)), 0))) {
{
(void)(cur_82708 = null);
continue;
}
}
double L3_82724 = f13754(a2_82721, w_82697, q2_82695); double R3_82725 = f13754(add(b_82722, Value(1.0)), w_82697, q2_82695);
if (truthy(({ const Value t185983 = ({ const Value t185982 = cur_82708; !truthy(t185982) ? t185982 : Value((std::fabs((L3_82724 - num(element(cur_82708, 2.0)))) < (1.1 + (1.0 / q2_82695)))); }); !truthy(t185983) ? t185983 : Value((std::fabs((R3_82725 - num(element(cur_82708, 3.0)))) < (1.1 + (1.0 / q2_82695)))); }))) {
(void)({ Value t185985 = cur_82708; ({ const Value t185984 = f13755(y_82720, h4_82698, q2_82695, d_82692); put(t185985, Value(1.0), t185984); t185984; }); });
} else {
(void)({ const Value t185986 = l_82707; ({ const Value t185987[] = {(cur_82708 = listed({f13755((y_82720 + 1.0), h4_82698, q2_82695, d_82692), f13755(y_82720, h4_82698, q2_82695, d_82692), Value(L3_82724), Value(R3_82725)}))}; invoke(t185986, NM(2), SITE(122230), t185987, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t185992 = ({ const Value t185990 = ({ const Value t185988 = l_82707; ({ const Value t185989[] = {Value(function(w13756, "", 1, {}, 2))}; invoke(t185988, NM(52), SITE(122231), t185989, uint32_t(1)); }); }); ({ const Value t185991[] = {Value(0.0), Value(14.0)}; invoke(t185990, NM(211), SITE(122232), t185991, uint32_t(2)); }); }); set(d_82692, NM(1796), t185992, SITE(122233)); t185992; });
return undefined;
}
// quad 109953
Value w13909(const Call& c) { (void)c;     Value V3_83300 = c[0]; Value a2_83301 = c[1]; Value b_83302 = c[2]; Value c2_83303 = c[3]; Value d_83304 = c[4]; Value u0_83305 = c[5]; Value v0_83306 = c[6]; Value u1_83307 = c[7]; Value v1_83308 = c[8]; 
return ({ const Value t187166 = V3_83300; ({ Arr* t187167 = array(18); spread(t187167, a2_83301); t187167->push(u0_83305); t187167->push(v1_83308); spread(t187167, b_83302); t187167->push(u1_83307); t187167->push(v1_83308); spread(t187167, c2_83303); t187167->push(u1_83307); t187167->push(v0_83306); spread(t187167, a2_83301); t187167->push(u0_83305); t187167->push(v1_83308); spread(t187167, c2_83303); t187167->push(u1_83307); t187167->push(v0_83306); spread(t187167, d_83304); t187167->push(u0_83305); t187167->push(v0_83306); const Value t187167r = invoke(t187166, NM(2), SITE(123096), t187167->a, uint32_t(t187167->n)); keep(t187167); t187167r; }); });
}
// function 110170
Value w13925(const Call& c) { (void)c;   const Value X_83344 = c.fn->held_()[0];  Value K_83345 = c[0]; 
return f3441(K_83345, X_83344, 880.0);
}
// under 110499
Value w13948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83413 = c[0]; Value z_83414 = c[1]; Value side7_83415 = c[2]; Value h4_83416 = c[3]; 
Value b_83417 = ({ const bool t187429 = less(z_83414, Value(60.0), 0); !t187429 ? Value(t187429) : ({ const Value t187428[] = {get(self, NM(4), SITE(123347)), X_83413}; call(G.at8_3282, undefined, t187428, uint32_t(2)); }); });
if (!truthy(b_83417)) {
return h4_83416;
}
Value H6_83418 = ({ const Value t187430 = get(self, NM(4), SITE(123348)); ({ const Value t187431[] = {X_83413}; invoke(t187430, NM(40), SITE(123349), t187431, uint32_t(1)); }); });
if (less(z_83414, Value(53.0), 0)) {
(void)(h4_83416 = Value(({ Value t187443 = ({ const Value t187432[] = {Value((num(H6_83418) - 0.06)), ({ Value t187439 = (less(side7_83415, Value(0.0), 0) ? ({ const Value t187433 = self; ({ const Value t187434[] = {X_83413, Value(53.0)}; invoke(t187433, NM(3170), SITE(123350), t187434, uint32_t(2)); }); }) : ({ const Value t187435 = self; ({ const Value t187436[] = {X_83413, Value(53.0)}; invoke(t187435, NM(3171), SITE(123351), t187436, uint32_t(2)); }); })); add(t187439, ({ const Value t187437 = get(self, NM(78), SITE(123352)); ({ const Value t187438[] = {X_83413, Value(53.0), side7_83415}; invoke(t187437, NM(306), SITE(123353), t187438, uint32_t(3)); }); })); }), ({ const Value t187440[] = {Value(((num(z_83414) - 45.0) / 8.0))}; call(G.clamp4_220, undefined, t187440, uint32_t(1)); })}; call(G.mix3_221, undefined, t187432, uint32_t(3)); }); (num(t187443) - num(({ const Value t187441 = get(self, NM(78), SITE(123354)); ({ const Value t187442[] = {X_83413, z_83414, side7_83415}; invoke(t187441, NM(306), SITE(123355), t187442, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187445 = h4_83416; Jmin(num(t187445), (num(H6_83418) - ({ Value t187444 = get(self, NM(4), SITE(123356)); f3767(t187444, get(self, NM(78), SITE(123357)), X_83413, z_83414, side7_83415); }))); }));
}
// right 110518
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83428 = c[0]; Value z_83429 = c[1]; 
Value h4_83430 = ({ const Value t187465 = self; ({ const Value t187466[] = {X_83428, z_83429}; invoke(t187465, NM(3172), SITE(123370), t187466, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123372)), NM(92), SITE(123373))) ? ({ const Value t187467 = self; ({ const Value t187468[] = {X_83428, Value((num(z_83429) - 45.0)), h4_83430}; invoke(t187467, NM(3169), SITE(123371), t187468, uint32_t(3)); }); }) : h4_83430);
}
// function 110703
Value w13989(const Call& c) { (void)c;   const Value s2_83663 = c.fn->held_()[0];  Value i_83664 = c[0]; 
return Value((less(s2_83663, get(i_83664, NM(77), SITE(124011)), 1) && less(s2_83663, get(i_83664, NM(75), SITE(124012)), 0)));
}
// function 110882
Value w14017(const Call& c) { (void)c;   const double s0_83737 = num(c.fn->held_()[0]); const double S03_83624 = num(c.fn->held_()[1]); const Value C5_83730 = c.fn->held_()[2];  Value e_83799 = c[0]; 
return listed({get(e_83799, NM(108), SITE(124158)), Value(({ double t188295 = (num(add(Value(s0_83737), get(e_83799, NM(77), SITE(124159)))) - S03_83624); (t188295 / num(get(C5_83730, NM(608), SITE(124160)))); }))});
}
// free4 111381
Value w14133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84392 = c.fn->held_()[0]; const Value tun_84388 = c.fn->held_()[1]; const Value bri_84389 = c.fn->held_()[2];  Value X_84405 = c[0]; Value r_84406 = c[1]; 
return Value(((!truthy(({ const Value t189399 = get(self, NM(325), SITE(125115)); !truthy(t189399) ? t189399 : ({ const Value t189398 = ({ const Value t189395[] = {w_84392, X_84405}; call(G.domeAt_2663, undefined, t189395, uint32_t(2)); }); truthy(t189398) ? t189398 : lengthOf(({ const Value t189396 = get(self, NM(325), SITE(125116)); ({ const Value t189397[] = {Value((num(X_84405) - num(r_84406))), add(X_84405, r_84406)}; invoke(t189396, NM(2269), SITE(125117), t189397, uint32_t(2)); }); }), SITE(125118)); }); })) && !truthy(({ const Value t189400 = tun_84388; ({ const Value t189401[] = {Value(function(w14134, "", 1, {X_84405, r_84406}, 2))}; invoke(t189400, NM(55), SITE(125119), t189401, uint32_t(1)); }); }))) && !truthy(({ const Value t189402 = bri_84389; ({ const Value t189403[] = {Value(function(w14135, "", 1, {X_84405, r_84406}, 2))}; invoke(t189402, NM(55), SITE(125120), t189403, uint32_t(1)); }); }))));
}
// market 111941
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84882 = c[0]; Value out10_84883 = c[1]; 
Value c2_84884 = get(i_84882, NM(1726), SITE(126249)); Value V3_84885 = Value(array()); Value S37_84886 = Value(array()); Value G16_84887 = get(i_84882, NM(425), SITE(126250)); double A3_84888 = 0.86; double ca_84889 = std::cos(A3_84888); double sa_84890 = std::sin(A3_84888); Value X2_84891 = get(i_84882, NM(1774), SITE(126251)); double low9_84893 = Jmax(0.0, num(get(c2_84884, NM(224), SITE(126252)))); double v0_84894 = (less(get(c2_84884, NM(224), SITE(126256)), Value(0.0), 0) ? ({ Value t190330 = get(c2_84884, NM(225), SITE(126253)); (num(t190330) / ({ Value t190329 = get(c2_84884, NM(225), SITE(126254)); (num(t190329) - num(get(c2_84884, NM(224), SITE(126255)))); })); }) : 1.0); Value g_84895 = ({ const Value t190331[] = {Value((({ Value t190336 = ({ const Value t190332 = get(self, NM(4), SITE(126257)); ({ const Value t190333[] = {add(get(i_84882, NM(83), SITE(126258)), Value(31.0))}; invoke(t190332, NM(40), SITE(126259), t190333, uint32_t(1)); }); }); (num(t190336) - num(({ const Value t190334 = get(self, NM(4), SITE(126260)); ({ const Value t190335[] = {add(get(i_84882, NM(83), SITE(126261)), Value(19.0))}; invoke(t190334, NM(40), SITE(126262), t190335, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190331, uint32_t(3)); });
{ double n3_84897 = std::ceil(((num(X2_84891) / num(G16_84887)) - 0.5));
for (; ({ double t190338 = ((n3_84897 + 0.5) * num(G16_84887)); less(Value(t190338), add(X2_84891, Value(50.0)), 0); }); (n3_84897 = (n3_84897 + 1.0))) {
{
double m3_84898 = ((((n3_84897 + 0.5) * num(G16_84887)) - num(X2_84891)) - 25.0); double X_84899 = ({ Value t190339 = add(get(i_84882, NM(83), SITE(126263)), Value(25.0)); (num(t190339) - (num(get(i_84882, NM(84), SITE(126264))) * m3_84898)); }); Value p_84900 = ({ const Value t190340 = self; ({ const Value t190341[] = {Value(X_84899), out10_84883}; invoke(t190340, NM(173), SITE(126265), t190341, uint32_t(2)); }); }); Value o_84901 = (less(get(i_84882, NM(84), SITE(126268)), Value(0.0), 0) ? Value(((-num(get(p_84900, NM(1662), SITE(126266)))) - 6.4)) : add(get(p_84900, NM(1663), SITE(126267)), Value(6.4))); double rise_84902 = ({ Value t190346 = ({ const Value t190342 = get(self, NM(4), SITE(126269)); ({ const Value t190343[] = {add(add(X2_84891, Value(25.0)), Value(m3_84898))}; invoke(t190342, NM(40), SITE(126270), t190343, uint32_t(1)); }); }); (num(t190346) - num(({ const Value t190344 = get(self, NM(4), SITE(126271)); ({ const Value t190345[] = {add(X2_84891, Value(25.0))}; invoke(t190344, NM(40), SITE(126272), t190345, uint32_t(1)); }); }))); }); Value down5_84903 = listed({Value(0.0), Value(0.0)}); Value at14_84904 = Value(function(w14202, "at14", 2, {Value(X_84899), i_84882, Value(ca_84889), out10_84883, o_84901, Value(sa_84890), p_84900, down5_84903, Value(rise_84902), self}, 2)); Value a2_84905 = ({ const Value t190347[] = {Value(((-num(G16_84887)) / 2.0)), Value(0.0)}; call(at14_84904, undefined, t190347, uint32_t(2)); }); Value b_84906 = ({ const Value t190348[] = {Value((num(G16_84887) / 2.0)), Value(1.0)}; call(at14_84904, undefined, t190348, uint32_t(2)); }); Value ua_84907 = f14201(((m3_84898 - (num(G16_84887) / 2.0)) + 0.05), c2_84884); Value ub_84908 = f14201(((m3_84898 + (num(G16_84887) / 2.0)) - 0.05), c2_84884); Value lean5_84909 = listed({Value((num(get(p_84900, NM(115), SITE(126273))) * num(g_84895))), Value(((-num(get(p_84900, NM(128), SITE(126274)))) * num(g_84895)))});
for (Walk t190349(listed({listed({a2_84905, ua_84907, get(c2_84884, NM(224), SITE(126275)), Value(1.0)}), listed({b_84906, ub_84908, get(c2_84884, NM(224), SITE(126276)), Value(1.0)}), listed({b_84906, ub_84908, get(c2_84884, NM(225), SITE(126277)), Value(0.0)}), listed({a2_84905, ua_84907, get(c2_84884, NM(224), SITE(126278)), Value(1.0)}), listed({b_84906, ub_84908, get(c2_84884, NM(225), SITE(126279)), Value(0.0)}), listed({a2_84905, ua_84907, get(c2_84884, NM(225), SITE(126280)), Value(0.0)})})); t190349.next();) { const Value t190350 = listOf(t190349.now()); Value q2_84915 = element(t190350, 0.0); Value e_84916 = element(t190350, 1.0); Value y_84917 = element(t190350, 2.0); Value v_84918 = element(t190350, 3.0);
(void)({ const Value t190351 = V3_84885; ({ const Value t190352[] = {element(q2_84915, 0.0), add(element(q2_84915, 1.0), y_84917), element(q2_84915, 2.0), e_84916, v_84918}; invoke(t190351, NM(2), SITE(126281), t190352, uint32_t(5)); }); });
}
for (Walk t190353(listed({listed({a2_84905, ua_84907, Value(1.0)}), listed({b_84906, ub_84908, Value(1.0)}), listed({b_84906, ub_84908, Value(0.0)}), listed({a2_84905, ua_84907, Value(1.0)}), listed({b_84906, ub_84908, Value(0.0)}), listed({a2_84905, ua_84907, Value(0.0)})})); t190353.next();) { const Value t190354 = listOf(t190353.now()); Value q2_84919 = element(t190354, 0.0); Value e_84920 = element(t190354, 1.0); Value v_84921 = element(t190354, 2.0);
(void)({ const Value t190355 = S37_84886; ({ Arr* t190356 = array(6); spread(t190356, q2_84919); t190356->push(e_84920); t190356->push(Value((truthy(v_84921) ? v0_84894 : 0.0))); t190356->push(Value(0.0)); t190356->push((truthy(v_84921) ? Value(low9_84893) : get(c2_84884, NM(225), SITE(126282)))); spread(t190356, lean5_84909); const Value t190356r = invoke(t190355, NM(2), SITE(126283), t190356->a, uint32_t(t190356->n)); keep(t190356); t190356r; }); });
}
double w_84910 = ({ Value t190357 = element(down5_84903, 0.0); Jmin(num(t190357), num(element(down5_84903, 1.0))); });
if ((w_84910 < (-0.04))) {
(void)({ const Value t190358 = self; ({ const Value t190359[] = {V3_84885, element(a2_84905, 0.0), element(a2_84905, 2.0), ua_84907, element(b_84906, 0.0), element(b_84906, 2.0), ub_84908, Value(((num(({ Value t190360 = element(a2_84905, 1.0); add(t190360, element(b_84906, 1.0)); })) / 2.0) + rise_84902)), ({ double t190362 = (num(({ Value t190361 = element(a2_84905, 1.0); add(t190361, element(b_84906, 1.0)); })) / 2.0); add(Value(t190362), get(c2_84884, NM(224), SITE(126284))); }), Value((w_84910 - 0.2)), c2_84884}; invoke(t190358, NM(131), SITE(126285), t190359, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84885, SITE(126286)))) {
{
(void)({ const Value t190366 = ({ const Value t190363 = get(self, NM(312), SITE(126287)); ({ const Value t190364[] = {TX(2420), ({ const Value t190365[] = {V3_84885}; construct(global(NM(510), SITE(126288)), t190365, uint32_t(1)); })}; invoke(t190363, NM(1730), SITE(126289), t190364, uint32_t(2)); }); }); set(i_84882, NM(235), t190366, SITE(126290)); t190366; });
(void)({ const Value t190370 = ({ const Value t190367 = get(self, NM(312), SITE(126291)); ({ const Value t190368[] = {TX(1354), ({ const Value t190369[] = {S37_84886}; construct(global(NM(510), SITE(126292)), t190369, uint32_t(1)); })}; invoke(t190367, NM(1730), SITE(126293), t190368, uint32_t(2)); }); }); set(i_84882, NM(1033), t190370, SITE(126294)); t190370; });
}
}
return undefined;
}
// sheet10 112215
Value w14231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85083 = c[0]; Value canvas2_85084 = c[1]; 
Value t_85085 = (less(lengthOf(l_85083, SITE(126801)), Value(1.0), 1) ? ({ const Value t190820 = l_85083; invoke(t190820, NM(242), SITE(126800), nullptr, uint32_t(0)); }) : null);
Value w_85086 = get(canvas2_85084, NM(27), SITE(126802)); Value h4_85087 = get(canvas2_85084, NM(40), SITE(126803));
if (((!truthy(t_85085) || !equal(get(t_85085, NM(3209), SITE(126804)), w_85086)) || !equal(get(t_85085, NM(3210), SITE(126805)), h4_85087))) {
{
if (truthy(t_85085)) {
(void)({ const Value t190821 = get(self, NM(312), SITE(126806)); ({ const Value t190822[] = {t_85085}; invoke(t190821, NM(926), SITE(126807), t190822, uint32_t(1)); }); });
}
(void)(t_85085 = ({ const Value t190823 = get(self, NM(312), SITE(126808)); ({ const Value t190824[] = {w_85086, h4_85087, Value(false)}; invoke(t190823, NM(1319), SITE(126809), t190824, uint32_t(3)); }); }));
(void)({ const Value t190825 = w_85086; set(t_85085, NM(3209), t190825, SITE(126810)); t190825; });
(void)({ const Value t190826 = h4_85087; set(t_85085, NM(3210), t190826, SITE(126811)); t190826; });
}
}
(void)({ const Value t190827 = l_85083; ({ const Value t190828[] = {t_85085}; invoke(t190827, NM(2), SITE(126812), t190828, uint32_t(1)); }); });
(void)({ const Value t190829 = get(self, NM(312), SITE(126813)); ({ const Value t190830[] = {t_85085, canvas2_85084, Value(0.0), Value(0.0), Value(false)}; invoke(t190829, NM(161), SITE(126814), t190830, uint32_t(5)); }); });
return get(t_85085, NM(49), SITE(126815));
}
// sheets 116109
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85831 = c[0]; Value y_85832 = c[1]; Value t193865 = c[2]; if (t193865.undef()) t193865 = Value(88.0); Value x_85833 = t193865; Value t193866 = c[3]; if (t193866.undef()) t193866 = Value(46.0); Value w_85834 = t193866; 
Value d_85835 = ({ const Value t193867[] = {Value((num(x_85833) - (num(w_85834) / 2.0))), y_85832, add(x_85833, Value((num(w_85834) / 2.0))), add(y_85832, Value(17.0)), Value(1.0)}; call(G.bx_3625, undefined, t193867, uint32_t(5)); });
(void)({ const Value t193868 = P14_85831; ({ const Value t193869[] = {d_85835, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193868, NM(96), SITE(128083), t193869, uint32_t(2)); }); });
(void)({ const Value t193870 = P14_85831; ({ const Value t193871[] = {({ const Value t193872[] = {Value(((num(x_85833) - (num(w_85834) / 2.0)) + 1.4)), add(y_85832, Value(1.4)), Value((num(add(x_85833, Value((num(w_85834) / 2.0)))) - 1.4)), add(y_85832, Value(15.6)), Value(1.0)}; call(G.bx_3625, undefined, t193872, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193870, NM(1799), SITE(128084), t193871, uint32_t(4)); }); });
(void)({ const Value t193873 = P14_85831; ({ const Value t193874[] = {d_85835, y_85832, add(y_85832, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193873, NM(1800), SITE(128085), t193874, uint32_t(4)); }); });
return undefined;
}
// over 117169
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86054 = c[0]; Value back5_86055 = c[1]; 
if (!truthy(back5_86055)) {
return undefined;
}
for (Walk t194884(listed({Value(34.0)})); t194884.next();) { Value x_86056 = t194884.now();
{
(void)({ const Value t194885 = P14_86054; ({ const Value t194886[] = {glue({TX(1643), x_86056, TX(9017), x_86056, TX(9018)}), Value(3.0), TX(2542), Value(1.0)}; invoke(t194885, NM(1799), SITE(128399), t194886, uint32_t(4)); }); });
(void)({ const Value t194887 = P14_86054; ({ const Value t194888[] = {glue({TX(1643), add(x_86056, Value(1.0)), TX(9017), add(x_86056, Value(1.0)), TX(9018)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194887, NM(1799), SITE(128400), t194888, uint32_t(4)); }); });
}
}
(void)({ const Value t194889 = P14_86054; ({ const Value t194890[] = {({ const Value t194891[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3625, undefined, t194891, uint32_t(5)); }), TX(2542)}; invoke(t194889, NM(181), SITE(128401), t194890, uint32_t(2)); }); });
(void)({ const Value t194892 = P14_86054; ({ const Value t194893[] = {({ const Value t194894[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t194894, uint32_t(5)); }), TX(2525)}; invoke(t194892, NM(181), SITE(128402), t194893, uint32_t(2)); }); });
for (Walk t194895(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194895.next();) { const Value t194896 = listOf(t194895.now()); Value dx_86057 = element(t194896, 0.0); Value y_86058 = element(t194896, 1.0); Value c2_86059 = element(t194896, 2.0);
{
for (Walk t194897(listed({add(Value((-52.0)), dx_86057), add(Value(52.0), dx_86057)})); t194897.next();) { Value x_86061 = t194897.now();
{
(void)({ const Value t194898 = P14_86054; ({ const Value t194899[] = {({ const Value t194900[] = {x_86061, add(y_86058, Value(33.0)), Value(32.0)}; call(G.ov_3626, undefined, t194900, uint32_t(3)); }), Value(2.4), TX(2544), Value(1.0)}; invoke(t194898, NM(183), SITE(128403), t194899, uint32_t(4)); }); });
(void)({ const Value t194901 = P14_86054; ({ const Value t194902[] = {({ const Value t194903[] = {x_86061, add(y_86058, Value(33.0)), Value(29.6)}; call(G.ov_3626, undefined, t194903, uint32_t(3)); }), Value(0.8), TX(2542), Value(0.7)}; invoke(t194901, NM(183), SITE(128404), t194902, uint32_t(4)); }); });
(void)({ const Value t194904 = P14_86054; ({ const Value t194905[] = {({ const Value t194906[] = {x_86061, add(y_86058, Value(33.0)), Value(2.6)}; call(G.ov_3626, undefined, t194906, uint32_t(3)); }), TX(2524)}; invoke(t194904, NM(181), SITE(128405), t194905, uint32_t(2)); }); });
{ double i_86062 = 0.0;
for (; (i_86062 < 9.0); (i_86062 = (i_86062 + 1.0))) {
(void)({ const Value t194908 = P14_86054; ({ const Value t194909[] = {glue({TX(1643), x_86061, TX(1), add(y_86058, Value(33.0)), TX(2495), ({ const Value t194910[] = {add(x_86061, Value((29.0 * std::cos((i_86062 * 0.698)))))}; call(G.N4_3622, undefined, t194910, uint32_t(1)); }), TX(1), ({ const Value t194911[] = {({ Value t194912 = add(y_86058, Value(33.0)); add(t194912, Value((29.0 * std::sin((i_86062 * 0.698))))); })}; call(G.N4_3622, undefined, t194911, uint32_t(1)); })}), Value(0.25), TX(2542), Value(0.5)}; invoke(t194908, NM(183), SITE(128406), t194909, uint32_t(4)); }); });
} }
}
}
Value L3_86060 = Value(function(w14566, "L3", 0, {P14_86054, dx_86057, y_86058, c2_86059}, 2));
(void)({ const Value t194913[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86060, undefined, t194913, uint32_t(4)); });
(void)({ const Value t194914[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86060, undefined, t194914, uint32_t(3)); });
(void)({ const Value t194915[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86060, undefined, t194915, uint32_t(3)); });
(void)({ const Value t194916 = P14_86054; ({ const Value t194917[] = {glue({TX(1643), add(Value(33.0), dx_86057), TX(1), add(y_86058, Value(86.0)), TX(2495), add(Value(42.0), dx_86057), TX(1), add(y_86058, Value(90.0))}), Value(2.4), TX(2503), Value(1.0)}; invoke(t194916, NM(183), SITE(128407), t194917, uint32_t(4)); }); });
(void)({ const Value t194918 = P14_86054; ({ const Value t194919[] = {({ const Value t194920[] = {add(Value((-31.0)), dx_86057), add(y_86058, Value(78.0)), add(Value((-12.0)), dx_86057), add(y_86058, Value(82.0)), Value(1.6)}; call(G.bx_3625, undefined, t194920, uint32_t(5)); }), TX(2503)}; invoke(t194918, NM(181), SITE(128408), t194919, uint32_t(2)); }); });
(void)({ const Value t194921 = P14_86054; ({ const Value t194922[] = {glue({TX(1643), add(Value((-20.0)), dx_86057), TX(1), add(y_86058, Value(74.0)), TX(2495), add(Value((-21.0)), dx_86057), TX(1), add(y_86058, Value(79.0))}), Value(2.2), TX(2542), Value(1.0)}; invoke(t194921, NM(183), SITE(128409), t194922, uint32_t(4)); }); });
(void)({ const Value t194923 = P14_86054; ({ const Value t194924[] = {({ const Value t194925[] = {add(Value((-10.0)), dx_86057), add(y_86058, Value(30.0)), Value(8.0)}; call(G.ov_3626, undefined, t194925, uint32_t(3)); }), Value(2.0), TX(2524), Value(1.0)}; invoke(t194923, NM(183), SITE(128410), t194924, uint32_t(4)); }); });
}
}
(void)f4605(P14_86054);
return undefined;
}
// nose 117474
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86106 = c[0]; 
(void)({ const Value t195282 = P14_86106; ({ const Value t195283[] = {({ const Value t195284[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195284, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195282, NM(181), SITE(128527), t195283, uint32_t(2)); }); });
(void)({ const Value t195285 = P14_86106; ({ const Value t195286[] = {({ const Value t195287[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3624, undefined, t195287, uint32_t(4)); }), TX(1355), Value(0.9)}; invoke(t195285, NM(181), SITE(128528), t195286, uint32_t(3)); }); });
(void)({ const Value t195288 = P14_86106; ({ const Value t195289[] = {({ const Value t195290[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3624, undefined, t195290, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195288, NM(1800), SITE(128529), t195289, uint32_t(4)); }); });
(void)({ const Value t195291 = P14_86106; ({ const Value t195292[] = {({ const Value t195293[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3625, undefined, t195293, uint32_t(5)); }), TX(2542)}; invoke(t195291, NM(181), SITE(128530), t195292, uint32_t(2)); }); });
(void)({ const Value t195294 = P14_86106; ({ const Value t195295[] = {({ const Value t195296[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195296, uint32_t(5)); }), TX(2503)}; invoke(t195294, NM(181), SITE(128531), t195295, uint32_t(2)); }); });
(void)({ const Value t195297 = P14_86106; ({ const Value t195298[] = {TX(9042), Value(2.2), TX(2542), Value(1.0)}; invoke(t195297, NM(183), SITE(128532), t195298, uint32_t(4)); }); });
(void)({ const Value t195299 = P14_86106; ({ const Value t195300[] = {({ const Value t195301[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3625, undefined, t195301, uint32_t(5)); }), TX(1426)}; invoke(t195299, NM(96), SITE(128533), t195300, uint32_t(2)); }); });
(void)({ const Value t195302[] = {P14_86106, Value(46.0), Value(40.0)}; call(G.drawbar_3721, undefined, t195302, uint32_t(3)); });
return undefined;
}
// front 117698
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86171 = c[0]; 
Value c2_86172 = ({ const Value t195575[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3625, undefined, t195575, uint32_t(5)); });
(void)({ const Value t195576 = P14_86171; ({ const Value t195577[] = {c2_86172, TX(2555)}; invoke(t195576, NM(96), SITE(128631), t195577, uint32_t(2)); }); });
(void)({ const Value t195578 = P14_86171; ({ const Value t195579[] = {c2_86172, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195578, NM(1800), SITE(128632), t195579, uint32_t(4)); }); });
(void)({ const Value t195580[] = {P14_86171, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195580, uint32_t(5)); });
(void)({ const Value t195581[] = {P14_86171, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195581, uint32_t(5)); });
(void)({ const Value t195582[] = {P14_86171, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195582, uint32_t(6)); });
(void)({ const Value t195583 = P14_86171; ({ const Value t195584[] = {TX(9060), Value(0.8), TX(1424), Value(0.7)}; invoke(t195583, NM(183), SITE(128633), t195584, uint32_t(4)); }); });
(void)({ const Value t195585 = P14_86171; ({ const Value t195586[] = {({ const Value t195587[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3626, undefined, t195587, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195585, NM(96), SITE(128634), t195586, uint32_t(2)); }); });
(void)({ const Value t195588 = P14_86171; ({ const Value t195589[] = {({ const Value t195590[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195590, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195588, NM(1799), SITE(128635), t195589, uint32_t(4)); }); });
(void)({ const Value t195591[] = {P14_86171, Value(33.0), Value(13.0)}; call(G.tyre_3726, undefined, t195591, uint32_t(3)); });
(void)({ const Value t195592 = P14_86171; ({ const Value t195593[] = {TX(9061), Value(4.8), TX(2524), Value(1.0)}; invoke(t195592, NM(1799), SITE(128636), t195593, uint32_t(4)); }); });
(void)({ const Value t195594 = P14_86171; ({ const Value t195595[] = {TX(9062), Value(1.2), TX(1424), Value(0.4)}; invoke(t195594, NM(1799), SITE(128637), t195595, uint32_t(4)); }); });
(void)({ const Value t195596 = P14_86171; ({ const Value t195597[] = {({ const Value t195598[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3625, undefined, t195598, uint32_t(5)); }), TX(2542)}; invoke(t195596, NM(96), SITE(128638), t195597, uint32_t(2)); }); });
(void)({ const Value t195599 = P14_86171; ({ const Value t195600[] = {({ const Value t195601[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3625, undefined, t195601, uint32_t(5)); }), TX(2503)}; invoke(t195599, NM(96), SITE(128639), t195600, uint32_t(2)); }); });
(void)({ const Value t195602 = P14_86171; ({ const Value t195603[] = {TX(9063), TX(1446)}; invoke(t195602, NM(181), SITE(128640), t195603, uint32_t(2)); }); });
(void)({ const Value t195604[] = {P14_86171, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195604, uint32_t(4)); });
Value f3_86173 = ({ const Value t195605[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3624, undefined, t195605, uint32_t(6)); });
(void)({ const Value t195606 = P14_86171; ({ const Value t195607[] = {f3_86173, TX(1446)}; invoke(t195606, NM(181), SITE(128641), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = P14_86171; ({ const Value t195609[] = {f3_86173, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195608, NM(236), SITE(128642), t195609, uint32_t(4)); }); });
(void)({ const Value t195610 = P14_86171; ({ const Value t195611[] = {f3_86173, Value(0.6), TX(2498), Value(0.7)}; invoke(t195610, NM(183), SITE(128643), t195611, uint32_t(4)); }); });
(void)({ const Value t195612 = P14_86171; ({ const Value t195613[] = {({ const Value t195614[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195614, uint32_t(7)); }), G.SKY3_3635, Value(0.55)}; invoke(t195612, NM(181), SITE(128644), t195613, uint32_t(3)); }); });
(void)({ const Value t195615 = P14_86171; ({ const Value t195616[] = {({ const Value t195617[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195617, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195615, NM(236), SITE(128645), t195616, uint32_t(4)); }); });
(void)({ const Value t195618 = P14_86171; ({ const Value t195619[] = {({ const Value t195620[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195620, uint32_t(7)); }), Value(0.8), TX(2503), Value(0.9)}; invoke(t195618, NM(183), SITE(128646), t195619, uint32_t(4)); }); });
(void)({ const Value t195621 = P14_86171; ({ const Value t195622[] = {({ const Value t195623[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3626, undefined, t195623, uint32_t(4)); }), TX(1424)}; invoke(t195621, NM(181), SITE(128647), t195622, uint32_t(2)); }); });
(void)({ const Value t195624 = P14_86171; ({ const Value t195625[] = {TX(180), ({ const Value t195626[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t195626, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195624, NM(257), SITE(128648), t195625, uint32_t(3)); }); });
(void)({ const Value t195627 = P14_86171; ({ const Value t195628[] = {TX(1857), ({ const Value t195629[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3624, undefined, t195629, uint32_t(4)); })}; invoke(t195627, NM(257), SITE(128649), t195628, uint32_t(2)); }); });
Value g_86174 = ({ const Value t195630[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t195630, uint32_t(5)); });
(void)({ const Value t195631 = P14_86171; ({ const Value t195632[] = {g_86174, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195631, NM(96), SITE(128650), t195632, uint32_t(2)); }); });
(void)({ const Value t195633 = P14_86171; ({ const Value t195634[] = {g_86174, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195633, NM(1800), SITE(128651), t195634, uint32_t(4)); }); });
(void)({ const Value t195635[] = {P14_86171, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3732, undefined, t195635, uint32_t(4)); });
return undefined;
}
// nose 118297
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86266 = c[0]; 
(void)({ Value t196352 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4583(P14_86266, t196352, TX(12), made(SHAPE(2070), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196353 = P14_86266; ({ const Value t196354[] = {({ const Value t196355[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3624, undefined, t196355, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196353, NM(1800), SITE(128894), t196354, uint32_t(4)); }); });
(void)({ const Value t196356[] = {P14_86266, TX(180), ({ const Value t196357[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t196357, uint32_t(4)); })}; call(G.strip2_3742, undefined, t196356, uint32_t(3)); });
(void)({ const Value t196358[] = {P14_86266, TX(1857), ({ const Value t196359[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3625, undefined, t196359, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196358, uint32_t(3)); });
(void)({ const Value t196360 = P14_86266; ({ const Value t196361[] = {({ const Value t196362[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t196362, uint32_t(5)); }), TX(2555)}; invoke(t196360, NM(181), SITE(128895), t196361, uint32_t(2)); }); });
return undefined;
}
// back 118528
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86319 = c[0]; 
(void)({ const Value t196570[] = {P14_86319, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3747, undefined, t196570, uint32_t(5)); });
(void)({ const Value t196571 = P14_86319; ({ const Value t196572[] = {TX(9129), Value(1.6), TX(1416), Value(0.9)}; invoke(t196571, NM(183), SITE(128960), t196572, uint32_t(4)); }); });
(void)({ const Value t196573[] = {P14_86319, ({ const Value t196574[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196574, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3668, undefined, t196573, uint32_t(5)); });
(void)({ const Value t196575[] = {P14_86319, ({ const Value t196576[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3627, undefined, t196576, uint32_t(5)); }), Value(function(w14659, "", 0, {P14_86319}, 2))}; call(G.inside9_3632, undefined, t196575, uint32_t(3)); });
(void)({ const Value t196577 = P14_86319; ({ const Value t196578[] = {({ const Value t196579[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3625, undefined, t196579, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.7)}; invoke(t196577, NM(183), SITE(128961), t196578, uint32_t(4)); }); });
(void)({ const Value t196580[] = {P14_86319, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3688, undefined, t196580, uint32_t(6)); });
(void)({ const Value t196581[] = {P14_86319, TX(46), ({ const Value t196582[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3625, undefined, t196582, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196581, uint32_t(3)); });
(void)({ const Value t196583[] = {P14_86319, TX(1857), ({ const Value t196584[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3625, undefined, t196584, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196583, uint32_t(3)); });
(void)({ const Value t196585 = P14_86319; ({ const Value t196586[] = {TX(1421), ({ const Value t196587[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3625, undefined, t196587, uint32_t(5)); })}; invoke(t196585, NM(257), SITE(128962), t196586, uint32_t(2)); }); });
(void)({ const Value t196588[] = {P14_86319, Value(66.0), Value(100.0), TX(2525), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196588, uint32_t(6)); });
(void)({ const Value t196589 = P14_86319; ({ const Value t196590[] = {TX(2517), ({ const Value t196591[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t196591, uint32_t(5)); })}; invoke(t196589, NM(257), SITE(128963), t196590, uint32_t(2)); }); });
(void)({ const Value t196592 = P14_86319; ({ const Value t196593[] = {({ const Value t196594[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3625, undefined, t196594, uint32_t(4)); }), TX(2503)}; invoke(t196592, NM(96), SITE(128964), t196593, uint32_t(2)); }); });
return undefined;
}
// rear 120812
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86865 = c[0]; 
Value B12_86866 = ({ const Value t200841[] = {G.S42_3771, TX(9942)}; call(G.hull4_3756, undefined, t200841, uint32_t(2)); });
(void)({ const Value t200842 = P14_86865; ({ const Value t200843[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200842, NM(539), SITE(130423), t200843, uint32_t(3)); }); });
(void)({ const Value t200844 = P14_86865; ({ const Value t200845[] = {({ const Value t200846[] = {TX(9943)}; call(G.m_3755, undefined, t200846, uint32_t(1)); }), TX(1424)}; invoke(t200844, NM(181), SITE(130424), t200845, uint32_t(2)); }); });
(void)({ const Value t200847 = P14_86865; ({ const Value t200848[] = {B12_86866}; invoke(t200847, NM(181), SITE(130425), t200848, uint32_t(1)); }); });
(void)({ const Value t200849[] = {P14_86865, B12_86866, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3759, undefined, t200849, uint32_t(6)); });
(void)({ const Value t200850 = P14_86865; ({ const Value t200851[] = {({ const Value t200852[] = {TX(9944)}; call(G.s_3754, undefined, t200852, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200850, NM(1800), SITE(130426), t200851, uint32_t(4)); }); });
Value G16_86867 = ({ const Value t200853[] = {TX(9945)}; call(G.m_3755, undefined, t200853, uint32_t(1)); });
(void)({ const Value t200854 = P14_86865; ({ const Value t200855[] = {G16_86867, TX(1424)}; invoke(t200854, NM(181), SITE(130427), t200855, uint32_t(2)); }); });
(void)({ const Value t200856 = P14_86865; ({ const Value t200857[] = {({ const Value t200858[] = {TX(9946)}; call(G.m_3755, undefined, t200858, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200856, NM(236), SITE(130428), t200857, uint32_t(4)); }); });
(void)({ const Value t200859 = P14_86865; ({ const Value t200860[] = {TX(1421), ({ const Value t200861[] = {TX(9947)}; call(G.m_3755, undefined, t200861, uint32_t(1)); }), TX(8806)}; invoke(t200859, NM(257), SITE(130429), t200860, uint32_t(3)); }); });
(void)({ const Value t200862 = P14_86865; ({ const Value t200863[] = {({ const Value t200864[] = {TX(9948)}; call(G.s_3754, undefined, t200864, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200862, NM(1800), SITE(130430), t200863, uint32_t(4)); }); });
Value H6_86868 = ({ const Value t200865[] = {TX(9949)}; call(G.s_3754, undefined, t200865, uint32_t(1)); });
(void)({ const Value t200866 = P14_86865; ({ const Value t200867[] = {H6_86868}; invoke(t200866, NM(96), SITE(130431), t200867, uint32_t(1)); }); });
(void)({ const Value t200868 = P14_86865; ({ const Value t200869[] = {H6_86868, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200868, NM(1800), SITE(130432), t200869, uint32_t(4)); }); });
(void)({ const Value t200870 = P14_86865; ({ const Value t200871[] = {H6_86868, Value(0.35), TX(2498), Value(0.4)}; invoke(t200870, NM(1799), SITE(130433), t200871, uint32_t(4)); }); });
Value L3_86869 = ({ const Value t200872[] = {TX(9950)}; call(G.m_3755, undefined, t200872, uint32_t(1)); });
(void)({ const Value t200873 = P14_86865; ({ const Value t200874[] = {L3_86869}; invoke(t200873, NM(181), SITE(130434), t200874, uint32_t(1)); }); });
(void)({ const Value t200875 = P14_86865; ({ const Value t200876[] = {L3_86869, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200875, NM(236), SITE(130435), t200876, uint32_t(4)); }); });
(void)({ const Value t200877 = P14_86865; ({ const Value t200878[] = {({ const Value t200879[] = {TX(9951)}; call(G.s_3754, undefined, t200879, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t200877, NM(183), SITE(130436), t200878, uint32_t(4)); }); });
(void)({ const Value t200880 = P14_86865; ({ const Value t200881[] = {TX(9952), Value(0.4), TX(2498), Value(0.8)}; invoke(t200880, NM(1799), SITE(130437), t200881, uint32_t(4)); }); });
(void)({ const Value t200882 = P14_86865; ({ const Value t200883[] = {({ const Value t200884[] = {TX(9953)}; call(G.s_3754, undefined, t200884, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t200882, NM(183), SITE(130438), t200883, uint32_t(4)); }); });
for (Walk t200885(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2517)})})); t200885.next();) { const Value t200886 = listOf(t200885.now()); Value x_86876 = element(t200886, 0.0); Value y_86877 = element(t200886, 1.0); Value k_86878 = element(t200886, 2.0);
{
(void)({ const Value t200887 = P14_86865; ({ const Value t200888[] = {({ const Value t200889[] = {x_86876, y_86877, Value(7.0)}; call(G.ring3_3757, undefined, t200889, uint32_t(3)); }), TX(1424)}; invoke(t200887, NM(96), SITE(130439), t200888, uint32_t(2)); }); });
(void)({ const Value t200890 = P14_86865; ({ const Value t200891[] = {TX(46), ({ const Value t200892[] = {x_86876, y_86877, Value(6.3)}; call(G.ring3_3757, undefined, t200892, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200890, NM(257), SITE(130440), t200891, uint32_t(3)); }); });
(void)({ const Value t200893 = P14_86865; ({ const Value t200894[] = {({ const Value t200895[] = {x_86876, y_86877, Value(3.7)}; call(G.ring3_3757, undefined, t200895, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200893, NM(96), SITE(130441), t200894, uint32_t(2)); }); });
(void)({ const Value t200896 = P14_86865; ({ const Value t200897[] = {k_86878, ({ const Value t200898[] = {x_86876, y_86877, Value(2.6)}; call(G.ring3_3757, undefined, t200898, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200896, NM(257), SITE(130442), t200897, uint32_t(3)); }); });
(void)({ const Value t200899 = P14_86865; ({ const Value t200900[] = {({ const Value t200901[] = {x_86876, y_86877, Value(3.5)}; call(G.ring3_3757, undefined, t200901, uint32_t(3)); }), Value((num(y_86877) - 3.5)), add(y_86877, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200899, NM(1800), SITE(130443), t200900, uint32_t(4)); }); });
(void)({ const Value t200902 = P14_86865; ({ const Value t200903[] = {({ const Value t200904[] = {x_86876, y_86877, Value(2.6)}; call(G.ring3_3757, undefined, t200904, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200902, NM(1799), SITE(130444), t200903, uint32_t(4)); }); });
}
}
(void)({ const Value t200905 = P14_86865; ({ const Value t200906[] = {({ const Value t200907[] = {TX(9954)}; call(G.m_3755, undefined, t200907, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200905, NM(236), SITE(130445), t200906, uint32_t(4)); }); });
Value U2_86870 = ({ const Value t200908[] = {TX(9955)}; call(G.m_3755, undefined, t200908, uint32_t(1)); });
(void)({ const Value t200909 = P14_86865; ({ const Value t200910[] = {U2_86870, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200909, NM(236), SITE(130446), t200910, uint32_t(4)); }); });
(void)({ const Value t200911 = P14_86865; ({ const Value t200912[] = {({ const Value t200913[] = {TX(9956)}; call(G.s_3754, undefined, t200913, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t200911, NM(1799), SITE(130447), t200912, uint32_t(4)); }); });
(void)({ const Value t200914 = P14_86865; ({ const Value t200915[] = {({ const Value t200916[] = {TX(9957)}; call(G.s_3754, undefined, t200916, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.75)}; invoke(t200914, NM(1799), SITE(130448), t200915, uint32_t(4)); }); });
Value K_86871 = ({ const Value t200917[] = {TX(9958)}; call(G.s_3754, undefined, t200917, uint32_t(1)); });
(void)({ const Value t200918 = P14_86865; ({ const Value t200919[] = {K_86871, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200918, NM(1800), SITE(130449), t200919, uint32_t(4)); }); });
(void)({ const Value t200920 = P14_86865; ({ const Value t200921[] = {({ const Value t200922[] = {TX(9959)}; call(G.s_3754, undefined, t200922, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.4)}; invoke(t200920, NM(183), SITE(130450), t200921, uint32_t(4)); }); });
(void)({ const Value t200923 = P14_86865; ({ const Value t200924[] = {({ const Value t200925[] = {TX(9960)}; call(G.s_3754, undefined, t200925, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.3)}; invoke(t200923, NM(1799), SITE(130451), t200924, uint32_t(4)); }); });
(void)({ const Value t200926 = P14_86865; ({ const Value t200927[] = {({ const Value t200928[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3758, undefined, t200928, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200926, NM(96), SITE(130452), t200927, uint32_t(3)); }); });
(void)({ const Value t200929 = P14_86865; ({ const Value t200930[] = {({ const Value t200931[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3757, undefined, t200931, uint32_t(3)); }), TX(1424)}; invoke(t200929, NM(181), SITE(130453), t200930, uint32_t(2)); }); });
(void)({ const Value t200932 = P14_86865; ({ const Value t200933[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t200932, NM(570), SITE(130454), t200933, uint32_t(4)); }); });
for (Walk t200934(listed({Value(43.0), Value(70.0)})); t200934.next();) { Value x_86879 = t200934.now();
(void)({ const Value t200935 = P14_86865; ({ const Value t200936[] = {({ const Value t200937[] = {x_86879, Value((less(x_86879, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3757, undefined, t200937, uint32_t(3)); }), Value(0.25), TX(2498), Value(0.7)}; invoke(t200935, NM(1799), SITE(130455), t200936, uint32_t(4)); }); });
}
(void)({ const Value t200938 = P14_86865; ({ const Value t200939[] = {({ const Value t200940[] = {TX(9961)}; call(G.m_3755, undefined, t200940, uint32_t(1)); }), TX(1424)}; invoke(t200938, NM(181), SITE(130456), t200939, uint32_t(2)); }); });
Value D9_86872 = ({ const Value t200941[] = {TX(9962)}; call(G.m_3755, undefined, t200941, uint32_t(1)); });
(void)({ const Value t200942 = P14_86865; ({ const Value t200943[] = {D9_86872, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200942, NM(181), SITE(130457), t200943, uint32_t(2)); }); });
(void)({ const Value t200944 = P14_86865; ({ const Value t200945[] = {D9_86872, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t200944, NM(236), SITE(130458), t200945, uint32_t(4)); }); });
Value J4_86873 = ({ const Value t200946[] = {TX(9963)}; call(G.m_3755, undefined, t200946, uint32_t(1)); });
(void)({ const Value t200947 = P14_86865; ({ const Value t200948[] = {J4_86873}; invoke(t200947, NM(181), SITE(130459), t200948, uint32_t(1)); }); });
(void)({ const Value t200949 = P14_86865; ({ const Value t200950[] = {J4_86873, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t200949, NM(236), SITE(130460), t200950, uint32_t(4)); }); });
(void)({ const Value t200951 = P14_86865; ({ const Value t200952[] = {J4_86873, Value(0.3), TX(2498), Value(0.6)}; invoke(t200951, NM(183), SITE(130461), t200952, uint32_t(4)); }); });
(void)({ const Value t200953 = P14_86865; ({ const Value t200954[] = {({ const Value t200955[] = {TX(9964)}; call(G.s_3754, undefined, t200955, uint32_t(1)); })}; invoke(t200953, NM(96), SITE(130462), t200954, uint32_t(1)); }); });
(void)({ const Value t200956 = P14_86865; ({ const Value t200957[] = {({ const Value t200958[] = {TX(9964)}; call(G.s_3754, undefined, t200958, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t200956, NM(1800), SITE(130463), t200957, uint32_t(4)); }); });
(void)({ const Value t200959 = P14_86865; ({ const Value t200960[] = {({ const Value t200961[] = {TX(9964)}; call(G.s_3754, undefined, t200961, uint32_t(1)); }), Value(0.25), TX(2498), Value(0.6)}; invoke(t200959, NM(1799), SITE(130464), t200960, uint32_t(4)); }); });
(void)({ const Value t200962 = P14_86865; ({ const Value t200963[] = {({ const Value t200964[] = {TX(9965)}; call(G.s_3754, undefined, t200964, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t200962, NM(96), SITE(130465), t200963, uint32_t(2)); }); });
Value E2_86874 = ({ const Value t200965[] = {TX(9966)}; call(G.s_3754, undefined, t200965, uint32_t(1)); });
(void)({ const Value t200966 = P14_86865; ({ const Value t200967[] = {E2_86874, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200966, NM(96), SITE(130466), t200967, uint32_t(2)); }); });
(void)({ const Value t200968 = P14_86865; ({ const Value t200969[] = {E2_86874, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t200968, NM(1800), SITE(130467), t200969, uint32_t(4)); }); });
(void)({ const Value t200970 = P14_86865; ({ const Value t200971[] = {E2_86874, Value(0.4), TX(1424), Value(0.7)}; invoke(t200970, NM(1799), SITE(130468), t200971, uint32_t(4)); }); });
(void)({ const Value t200972 = P14_86865; ({ const Value t200973[] = {({ const Value t200974[] = {TX(9967)}; call(G.s_3754, undefined, t200974, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t200972, NM(96), SITE(130469), t200973, uint32_t(2)); }); });
Value O2_86875 = ({ const Value t200975[] = {TX(9968)}; call(G.s_3754, undefined, t200975, uint32_t(1)); });
(void)({ const Value t200976 = P14_86865; ({ const Value t200977[] = {O2_86875, TX(1424)}; invoke(t200976, NM(96), SITE(130470), t200977, uint32_t(2)); }); });
{ double y_86880 = 29.2; double q2_86881 = 0.0;
for (; (y_86880 < 41.6); (void)(y_86880 = (y_86880 + 0.95)), (q2_86881 = (q2_86881 + 1.0))) {
{ double x_86882 = (54.6 + (Jmod(q2_86881, 2.0) * 0.6));
for (; (x_86882 < 80.0); (void)(x_86882 = (x_86882 + 1.2))) {
if ((({ double t200980 = x_86882; (t200980 > (54.0 + (Jmax(0.0, (35.0 - y_86880)) * 0.85))); }) && ({ double t200981 = x_86882; (t200981 < (79.6 - (Jmax(0.0, (34.0 - y_86880)) * 1.1))); }))) {
(void)({ const Value t200982 = P14_86865; ({ const Value t200983[] = {({ const Value t200984[] = {Value(x_86882), Value(y_86880), Value(0.3)}; call(G.ring3_3757, undefined, t200984, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t200982, NM(96), SITE(130471), t200983, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t200985 = P14_86865; ({ const Value t200986[] = {O2_86875, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t200985, NM(1799), SITE(130472), t200986, uint32_t(4)); }); });
for (Walk t200987(listed({Value(73.8), Value(61.8)})); t200987.next();) { Value x_86883 = t200987.now();
{
(void)({ const Value t200988 = P14_86865; ({ const Value t200989[] = {x_86883, Value(35.4), Value(5.3)}; invoke(t200988, NM(740), SITE(130473), t200989, uint32_t(3)); }); });
(void)({ const Value t200990 = P14_86865; ({ const Value t200991[] = {({ const Value t200992[] = {x_86883, Value(35.4), Value(5.0)}; call(G.ring3_3757, undefined, t200992, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t200990, NM(1799), SITE(130474), t200991, uint32_t(4)); }); });
(void)({ const Value t200993 = P14_86865; ({ const Value t200994[] = {({ const Value t200995[] = {x_86883, Value(35.4), Value(4.2)}; call(G.ring3_3757, undefined, t200995, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t200993, NM(1800), SITE(130475), t200994, uint32_t(4)); }); });
}
}
(void)({ const Value t200996 = P14_86865; ({ const Value t200997[] = {({ const Value t200998[] = {TX(9969)}; call(G.s_3754, undefined, t200998, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t200996, NM(1799), SITE(130476), t200997, uint32_t(4)); }); });
return undefined;
}
// dash 122571
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87331 = c[0]; 
(void)({ const Value t204558 = P14_87331; ({ const Value t204559[] = {({ const Value t204560[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t204560, uint32_t(5)); }), TX(1424)}; invoke(t204558, NM(181), SITE(131654), t204559, uint32_t(2)); }); });
(void)({ const Value t204561 = P14_87331; ({ const Value t204562[] = {({ const Value t204563[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t204563, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204561, NM(236), SITE(131655), t204562, uint32_t(4)); }); });
(void)({ const Value t204564 = P14_87331; ({ const Value t204565[] = {({ const Value t204566[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3784, undefined, t204566, uint32_t(4)); }), TX(1424)}; invoke(t204564, NM(181), SITE(131656), t204565, uint32_t(2)); }); });
(void)({ const Value t204567 = P14_87331; ({ const Value t204568[] = {({ const Value t204569[] = {TX(10653)}; call(G.shut_3781, undefined, t204569, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204567, NM(236), SITE(131657), t204568, uint32_t(4)); }); });
(void)({ const Value t204570 = P14_87331; ({ const Value t204571[] = {({ const Value t204572[] = {TX(10654)}; call(G.shut_3781, undefined, t204572, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204570, NM(236), SITE(131658), t204571, uint32_t(4)); }); });
(void)({ const Value t204573 = P14_87331; ({ const Value t204574[] = {({ const Value t204575[] = {TX(10655)}; call(G.shut_3781, undefined, t204575, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204573, NM(236), SITE(131659), t204574, uint32_t(4)); }); });
(void)({ const Value t204576 = P14_87331; ({ const Value t204577[] = {({ const Value t204578[] = {TX(10656)}; call(G.shut_3781, undefined, t204578, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204576, NM(236), SITE(131660), t204577, uint32_t(4)); }); });
(void)({ const Value t204579 = P14_87331; ({ const Value t204580[] = {({ const Value t204581[] = {TX(10657)}; call(G.shut_3781, undefined, t204581, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204579, NM(236), SITE(131661), t204580, uint32_t(4)); }); });
(void)({ const Value t204582 = P14_87331; ({ const Value t204583[] = {({ const Value t204584[] = {TX(10658)}; call(G.run4_3782, undefined, t204584, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204582, NM(183), SITE(131662), t204583, uint32_t(4)); }); });
(void)({ const Value t204585 = P14_87331; ({ const Value t204586[] = {({ const Value t204587[] = {TX(10659)}; call(G.shut_3781, undefined, t204587, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204585, NM(236), SITE(131663), t204586, uint32_t(4)); }); });
(void)({ const Value t204588 = P14_87331; ({ const Value t204589[] = {({ const Value t204590[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204590, uint32_t(3)); }), TX(1424)}; invoke(t204588, NM(181), SITE(131664), t204589, uint32_t(2)); }); });
(void)({ const Value t204591 = P14_87331; ({ const Value t204592[] = {({ const Value t204593[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204593, uint32_t(3)); }), TX(1426)}; invoke(t204591, NM(181), SITE(131665), t204592, uint32_t(2)); }); });
for (Walk t204594(listed({Value((-28.4)), Value((-34.4))})); t204594.next();) { Value x_87332 = t204594.now();
{
(void)({ const Value t204595 = P14_87331; ({ const Value t204596[] = {({ const Value t204597[] = {x_87332, Value((-32.0)), Value(2.0)}; call(G.ov2_3783, undefined, t204597, uint32_t(3)); }), TX(1424)}; invoke(t204595, NM(181), SITE(131666), t204596, uint32_t(2)); }); });
(void)({ const Value t204598 = P14_87331; ({ const Value t204599[] = {({ const Value t204600[] = {x_87332, Value((-32.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204600, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204598, NM(181), SITE(131667), t204599, uint32_t(2)); }); });
}
}
(void)({ const Value t204601 = P14_87331; ({ const Value t204602[] = {({ const Value t204603[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204603, uint32_t(3)); }), TX(1424)}; invoke(t204601, NM(181), SITE(131668), t204602, uint32_t(2)); }); });
(void)({ const Value t204604 = P14_87331; ({ const Value t204605[] = {({ const Value t204606[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204606, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204604, NM(181), SITE(131669), t204605, uint32_t(2)); }); });
for (Walk t204607(listed({Value((-54.0)), Value((-44.0))})); t204607.next();) { Value x_87333 = t204607.now();
{
(void)({ const Value t204608 = P14_87331; ({ const Value t204609[] = {({ const Value t204610[] = {x_87333, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204610, uint32_t(3)); }), TX(2524)}; invoke(t204608, NM(181), SITE(131670), t204609, uint32_t(2)); }); });
(void)({ const Value t204611 = P14_87331; ({ const Value t204612[] = {({ const Value t204613[] = {x_87333, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204613, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204611, NM(236), SITE(131671), t204612, uint32_t(4)); }); });
(void)({ const Value t204614 = P14_87331; ({ const Value t204615[] = {({ const Value t204616[] = {x_87333, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204616, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204614, NM(183), SITE(131672), t204615, uint32_t(4)); }); });
(void)({ const Value t204617 = P14_87331; ({ const Value t204618[] = {({ const Value t204619[] = {x_87333, Value((-32.6)), Value(2.2)}; call(G.ov2_3783, undefined, t204619, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204617, NM(183), SITE(131673), t204618, uint32_t(4)); }); });
}
}
(void)({ const Value t204620 = P14_87331; ({ const Value t204621[] = {({ const Value t204622[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204622, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204620, NM(181), SITE(131674), t204621, uint32_t(2)); }); });
(void)({ const Value t204623 = P14_87331; ({ const Value t204624[] = {({ const Value t204625[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204625, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t204623, NM(183), SITE(131675), t204624, uint32_t(4)); }); });
for (Walk t204626(listed({Value(47.0), Value(61.0)})); t204626.next();) { Value x_87334 = t204626.now();
(void)({ const Value t204627 = P14_87331; ({ const Value t204628[] = {({ const Value t204629[] = {x_87334, Value((-40.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204629, uint32_t(3)); }), TX(2542), Value(0.7)}; invoke(t204627, NM(181), SITE(131676), t204628, uint32_t(3)); }); });
}
(void)({ const Value t204630 = P14_87331; ({ const Value t204631[] = {({ const Value t204632[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3784, undefined, t204632, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204630, NM(181), SITE(131677), t204631, uint32_t(3)); }); });
return undefined;
}
// front 124584
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87774 = c[0]; 
Value D9_87775 = ({ const Value t208062[] = {G.F22_3853}; call(G.sym_3830, undefined, t208062, uint32_t(1)); }); Value R3_87776 = ({ const Value t208063[] = {TX(11337)}; call(G.sym_3830, undefined, t208063, uint32_t(1)); });
(void)({ const Value t208064 = P14_87774; ({ const Value t208065[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208064, NM(539), SITE(132945), t208065, uint32_t(3)); }); });
(void)({ const Value t208066[] = {P14_87774, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t208066, uint32_t(4)); });
(void)({ const Value t208067 = P14_87774; ({ const Value t208068[] = {D9_87775}; invoke(t208067, NM(181), SITE(132946), t208068, uint32_t(1)); }); });
(void)({ const Value t208069[] = {P14_87774, D9_87775, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3834, undefined, t208069, uint32_t(5)); });
(void)({ const Value t208070[] = {P14_87774, D9_87775, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t208070, uint32_t(7)); });
(void)({ const Value t208071 = P14_87774; ({ const Value t208072[] = {R3_87776, TX(2555)}; invoke(t208071, NM(181), SITE(132947), t208072, uint32_t(2)); }); });
(void)({ const Value t208073 = P14_87774; ({ const Value t208074[] = {R3_87776, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208073, NM(236), SITE(132948), t208074, uint32_t(4)); }); });
(void)({ const Value t208075 = P14_87774; ({ const Value t208076[] = {TX(11338), Value(0.8), TX(2498), Value(0.6)}; invoke(t208075, NM(183), SITE(132949), t208076, uint32_t(4)); }); });
Value W8_87777 = TX(11339);
(void)({ const Value t208077[] = {P14_87774, W8_87777, TX(11340), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t208077, uint32_t(6)); });
(void)({ const Value t208078 = P14_87774; ({ const Value t208079[] = {W8_87777, Value(0.6), TX(2542), Value(0.7)}; invoke(t208078, NM(183), SITE(132950), t208079, uint32_t(4)); }); });
(void)({ const Value t208080 = P14_87774; ({ const Value t208081[] = {W8_87777, Value(0.25), TX(2498), Value(0.4)}; invoke(t208080, NM(183), SITE(132951), t208081, uint32_t(4)); }); });
(void)({ const Value t208082 = P14_87774; ({ const Value t208083[] = {({ const Value t208084[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3833, undefined, t208084, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208082, NM(181), SITE(132952), t208083, uint32_t(3)); }); });
(void)({ const Value t208085 = P14_87774; ({ const Value t208086[] = {TX(11341), Value(0.9), TX(2542), Value(0.95)}; invoke(t208085, NM(183), SITE(132953), t208086, uint32_t(4)); }); });
(void)({ const Value t208087 = P14_87774; ({ const Value t208088[] = {TX(11342), Value(0.9), TX(2542), Value(0.95)}; invoke(t208087, NM(183), SITE(132954), t208088, uint32_t(4)); }); });
for (Walk t208089(listed({Value(11.0), Value(57.0)})); t208089.next();) { Value x_87781 = t208089.now();
(void)({ const Value t208090 = P14_87774; ({ const Value t208091[] = {({ const Value t208092[] = {x_87781, Value(131.6), Value(1.3)}; call(G.ell_3832, undefined, t208092, uint32_t(3)); }), TX(2542)}; invoke(t208090, NM(181), SITE(132955), t208091, uint32_t(2)); }); });
}
(void)({ const Value t208093 = P14_87774; ({ const Value t208094[] = {TX(11343), Value(0.45), TX(2498), Value(0.45)}; invoke(t208093, NM(1799), SITE(132956), t208094, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_87774; ({ const Value t208096[] = {TX(11344), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208095, NM(236), SITE(132957), t208096, uint32_t(4)); }); });
(void)({ const Value t208097 = P14_87774; ({ const Value t208098[] = {TX(11345), Value(0.45), TX(1416), Value(0.6)}; invoke(t208097, NM(183), SITE(132958), t208098, uint32_t(4)); }); });
(void)({ const Value t208099 = P14_87774; ({ const Value t208100[] = {TX(11346), Value(0.4), TX(1416), Value(0.55)}; invoke(t208099, NM(183), SITE(132959), t208100, uint32_t(4)); }); });
Value G16_87778 = TX(11347);
(void)({ const Value t208101 = P14_87774; ({ const Value t208102[] = {G16_87778}; invoke(t208101, NM(181), SITE(132960), t208102, uint32_t(1)); }); });
(void)({ const Value t208103 = P14_87774; ({ const Value t208104[] = {G16_87778, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208103, NM(236), SITE(132961), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = P14_87774; ({ const Value t208106[] = {G16_87778, Value(0.8), TX(2542), Value(0.8)}; invoke(t208105, NM(183), SITE(132962), t208106, uint32_t(4)); }); });
(void)({ const Value t208107 = P14_87774; ({ const Value t208108[] = {G16_87778, Value(0.3), TX(2498), Value(0.5)}; invoke(t208107, NM(183), SITE(132963), t208108, uint32_t(4)); }); });
{ double x_87782 = 6.0;
for (; (x_87782 < 58.0); (void)(x_87782 = (x_87782 + 2.3))) {
(void)({ const Value t208110 = P14_87774; ({ const Value t208111[] = {glue({TX(1643), Value(x_87782), TX(11348), Value(x_87782), TX(8952)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208110, NM(1799), SITE(132964), t208111, uint32_t(4)); }); });
} }
(void)({ const Value t208112 = P14_87774; ({ const Value t208113[] = {({ const Value t208114[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3832, undefined, t208114, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208112, NM(181), SITE(132965), t208113, uint32_t(3)); }); });
(void)({ const Value t208115 = P14_87774; ({ const Value t208116[] = {({ const Value t208117[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3832, undefined, t208117, uint32_t(3)); })}; invoke(t208115, NM(181), SITE(132966), t208116, uint32_t(1)); }); });
(void)({ const Value t208118 = P14_87774; ({ const Value t208119[] = {({ const Value t208120[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3832, undefined, t208120, uint32_t(3)); }), Value(1.6), TX(2542), Value(0.95)}; invoke(t208118, NM(183), SITE(132967), t208119, uint32_t(4)); }); });
(void)({ const Value t208121 = P14_87774; ({ const Value t208122[] = {({ const Value t208123[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3832, undefined, t208123, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.5)}; invoke(t208121, NM(183), SITE(132968), t208122, uint32_t(4)); }); });
(void)({ const Value t208124 = P14_87774; ({ const Value t208125[] = {({ const Value t208126[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3832, undefined, t208126, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208124, NM(96), SITE(132969), t208125, uint32_t(3)); }); });
(void)({ const Value t208127 = P14_87774; ({ const Value t208128[] = {({ const Value t208129[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208129, uint32_t(3)); }), TX(1423)}; invoke(t208127, NM(96), SITE(132970), t208128, uint32_t(2)); }); });
(void)({ const Value t208130 = P14_87774; ({ const Value t208131[] = {({ const Value t208132[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208132, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t208130, NM(1799), SITE(132971), t208131, uint32_t(4)); }); });
(void)({ const Value t208133 = P14_87774; ({ const Value t208134[] = {({ const Value t208135[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3832, undefined, t208135, uint32_t(3)); }), TX(2525)}; invoke(t208133, NM(96), SITE(132972), t208134, uint32_t(2)); }); });
(void)({ const Value t208136 = P14_87774; ({ const Value t208137[] = {TX(180), ({ const Value t208138[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3832, undefined, t208138, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208136, NM(257), SITE(132973), t208137, uint32_t(3)); }); });
{ double x_87783 = 55.6;
for (; (x_87783 < 70.0); (void)(x_87783 = (x_87783 + 1.9))) {
(void)({ const Value t208140 = P14_87774; ({ const Value t208141[] = {glue({TX(1643), Value(x_87783), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87783 - 62.4), 2.0))))), TX(2495), Value(x_87783), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87783 - 62.4), 2.0)))))}), Value(0.25), TX(2525), Value(0.6)}; invoke(t208140, NM(1799), SITE(132974), t208141, uint32_t(4)); }); });
} }
Value V3_87779 = ({ const Value t208142[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3833, undefined, t208142, uint32_t(5)); });
(void)({ const Value t208143 = P14_87774; ({ const Value t208144[] = {V3_87779, TX(2542)}; invoke(t208143, NM(96), SITE(132975), t208144, uint32_t(2)); }); });
(void)({ const Value t208145 = P14_87774; ({ const Value t208146[] = {V3_87779, Value(0.35), TX(2498), Value(0.7)}; invoke(t208145, NM(1799), SITE(132976), t208146, uint32_t(4)); }); });
(void)({ const Value t208147 = P14_87774; ({ const Value t208148[] = {TX(1857), ({ const Value t208149[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3833, undefined, t208149, uint32_t(5)); }), TX(1426)}; invoke(t208147, NM(257), SITE(132977), t208148, uint32_t(3)); }); });
{ double x_87784 = 55.0;
for (; (x_87784 < 72.0); (void)(x_87784 = (x_87784 + 2.0))) {
(void)({ const Value t208151 = P14_87774; ({ const Value t208152[] = {glue({TX(1643), Value(x_87784), TX(11349)}), Value(0.25), TX(2498), Value(0.25)}; invoke(t208151, NM(1799), SITE(132978), t208152, uint32_t(4)); }); });
} }
Value K_87780 = ({ const Value t208153[] = {TX(11350)}; call(G.sym_3830, undefined, t208153, uint32_t(1)); });
(void)({ const Value t208154 = P14_87774; ({ const Value t208155[] = {K_87780, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208154, NM(181), SITE(132979), t208155, uint32_t(2)); }); });
(void)({ const Value t208156 = P14_87774; ({ const Value t208157[] = {K_87780, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2498), Value(0.6)}), listed({Value(0.25), TX(2498), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2498), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208156, NM(236), SITE(132980), t208157, uint32_t(4)); }); });
(void)({ const Value t208158 = P14_87774; ({ const Value t208159[] = {K_87780, Value(0.4), TX(2498), Value(0.7)}; invoke(t208158, NM(183), SITE(132981), t208159, uint32_t(4)); }); });
(void)({ const Value t208160 = P14_87774; ({ const Value t208161[] = {TX(11351), Value(0.4), TX(2498), Value(0.6)}; invoke(t208160, NM(1799), SITE(132982), t208161, uint32_t(4)); }); });
(void)({ const Value t208162 = P14_87774; ({ const Value t208163[] = {({ const Value t208164[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t208164, uint32_t(5)); }), TX(1424)}; invoke(t208162, NM(181), SITE(132983), t208163, uint32_t(2)); }); });
(void)({ const Value t208165 = P14_87774; ({ const Value t208166[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208165, NM(570), SITE(132984), t208166, uint32_t(4)); }); });
return undefined;
}
// function 125050
Value w14957(const Call& c) { (void)c;     const Value t208882 = listOf(c[0]); Value x_87916 = element(t208882, 0.0); Value y_87917 = element(t208882, 1.0); Value c2_87918 = element(t208882, 2.0); 
return listed({Value((-num(x_87916))), y_87917, c2_87918});
}
// bonnet 127033
Value w15053(const Call& c) { (void)c;     Value P14_88452 = c[0]; 
Value N8_88453 = TX(12161);
(void)({ const Value t212234 = P14_88452; ({ const Value t212235[] = {N8_88453, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212234, NM(236), SITE(134581), t212235, uint32_t(4)); }); });
(void)({ const Value t212236 = P14_88452; ({ const Value t212237[] = {TX(12162), Value(0.4), TX(2498), Value(0.6)}; invoke(t212236, NM(183), SITE(134582), t212237, uint32_t(4)); }); });
(void)({ const Value t212238 = P14_88452; ({ const Value t212239[] = {TX(12163), Value(0.9), TX(1416), Value(0.3)}; invoke(t212238, NM(183), SITE(134583), t212239, uint32_t(4)); }); });
(void)({ const Value t212240 = P14_88452; ({ const Value t212241[] = {TX(12164), Value(0.4), TX(2498), Value(0.4)}; invoke(t212240, NM(183), SITE(134584), t212241, uint32_t(4)); }); });
for (Walk t212242(listed({Value(6.0), Value(46.0)})); t212242.next();) { Value x_88454 = t212242.now();
(void)({ const Value t212243 = P14_88452; ({ const Value t212244[] = {glue({TX(1643), Value((num(x_88454) - 6.0)), TX(12165), add(x_88454, Value(6.0)), TX(12165), add(x_88454, Value(7.0)), TX(12166), Value((num(x_88454) - 7.0)), TX(12167)}), TX(1424), Value(0.55)}; invoke(t212243, NM(181), SITE(134585), t212244, uint32_t(3)); }); });
}
(void)({ const Value t212245 = P14_88452; ({ const Value t212246[] = {TX(12168), Value(0.8), TX(2542), Value(0.9)}; invoke(t212245, NM(183), SITE(134586), t212246, uint32_t(4)); }); });
return undefined;
}
// bonnet 127712
Value w15072(const Call& c) { (void)c;     Value P14_88628 = c[0]; 
Value N8_88629 = TX(12422);
(void)({ const Value t213470 = P14_88628; ({ const Value t213471[] = {N8_88629, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213470, NM(236), SITE(135068), t213471, uint32_t(4)); }); });
(void)({ const Value t213472 = P14_88628; ({ const Value t213473[] = {TX(12423), Value(0.4), TX(2498), Value(0.6)}; invoke(t213472, NM(183), SITE(135069), t213473, uint32_t(4)); }); });
(void)({ const Value t213474 = P14_88628; ({ const Value t213475[] = {TX(12424), Value(0.5), TX(1416), Value(0.5)}; invoke(t213474, NM(183), SITE(135070), t213475, uint32_t(4)); }); });
for (Walk t213476(listed({Value(14.6), Value(35.4)})); t213476.next();) { Value x_88630 = t213476.now();
{
Value V3_88631 = glue({TX(1643), Value((num(x_88630) - 6.4)), TX(12264), add(x_88630, Value(6.4)), TX(12264), add(x_88630, Value(7.6)), TX(12166), Value((num(x_88630) - 7.6)), TX(12167)});
(void)({ const Value t213477 = P14_88628; ({ const Value t213478[] = {V3_88631, TX(1416)}; invoke(t213477, NM(181), SITE(135071), t213478, uint32_t(2)); }); });
(void)({ const Value t213479 = P14_88628; ({ const Value t213480[] = {glue({TX(1643), Value((num(x_88630) - 6.0)), TX(12425), add(x_88630, Value(6.0)), TX(12425), add(x_88630, Value(7.0)), TX(12166), Value((num(x_88630) - 7.0)), TX(12167)}), TX(1424)}; invoke(t213479, NM(181), SITE(135072), t213480, uint32_t(2)); }); });
}
}
(void)({ const Value t213481 = P14_88628; ({ const Value t213482[] = {TX(12426), TX(1424), Value(0.85)}; invoke(t213481, NM(181), SITE(135073), t213482, uint32_t(3)); }); });
(void)({ const Value t213483 = P14_88628; ({ const Value t213484[] = {TX(12427), Value(0.9), TX(1424), Value(0.95)}; invoke(t213483, NM(183), SITE(135074), t213484, uint32_t(4)); }); });
return undefined;
}
// draw 128429
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88837 = c[0]; 
for (Walk t214711(listed({Value((-1.0)), Value(1.0)})); t214711.next();) { Value s2_88840 = t214711.now();
{
Value d_88841 = glue({TX(1643), Value((num(s2_88840) * 9.6)), TX(12653), Value((num(s2_88840) * 13.4)), TX(12654), Value((num(s2_88840) * 14.4)), TX(12655), Value((num(s2_88840) * 11.6)), TX(12656)});
(void)({ const Value t214712 = P14_88837; ({ const Value t214713[] = {d_88841, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214712, NM(181), SITE(135552), t214713, uint32_t(2)); }); });
(void)({ const Value t214714 = P14_88837; ({ const Value t214715[] = {d_88841, Value(0.3), TX(2498), Value(0.8)}; invoke(t214714, NM(183), SITE(135553), t214715, uint32_t(4)); }); });
}
}
Value R3_88838 = TX(12657);
(void)({ const Value t214716 = P14_88837; ({ const Value t214717[] = {R3_88838, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214716, NM(183), SITE(135554), t214717, uint32_t(4)); }); });
{
Value c2_88842 = get(P14_88837, NM(128), SITE(135555));
(void)({ const Value t214718 = c2_88842; invoke(t214718, NM(31), SITE(135556), nullptr, uint32_t(0)); });
(void)({ Value t214720; t214720 = ({ const Value t214721 = c2_88842; const Value t214722 = get(t214721, NM(1122), SITE(135557)); if (t214722.none()) goto L214719; ({ const Value t214723[] = {listed({Value(0.55), Value(0.55)})}; call(t214722, t214721, t214723, uint32_t(1)); }); }); L214719: t214720; });
(void)({ const Value t214724 = P14_88837; ({ const Value t214725[] = {R3_88838, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214724, NM(183), SITE(135558), t214725, uint32_t(4)); }); });
(void)({ const Value t214726 = c2_88842; invoke(t214726, NM(38), SITE(135559), nullptr, uint32_t(0)); });
}
(void)({ const Value t214727 = P14_88837; ({ const Value t214728[] = {TX(12658), Value(0.5), TX(1575), Value(0.5)}; invoke(t214727, NM(183), SITE(135560), t214728, uint32_t(4)); }); });
for (Walk t214729(listed({Value((-1.0)), Value(1.0)})); t214729.next();) { Value s2_88843 = t214729.now();
{
Value G16_88845 = glue({TX(1643), f15095(listed({listed({Value(11.0), Value(11.0)})}), s2_88843), TX(2519), f15095(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88843), TX(2519), f15095(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88843), TX(2495), f15095(listed({listed({Value(12.6), Value((-7.4))})}), s2_88843), TX(2519), f15095(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88843), TX(2519), f15095(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88843), TX(2519), f15095(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88843), TX(2496)});
(void)({ const Value t214730 = P14_88837; ({ const Value t214731[] = {G16_88845, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214730, NM(181), SITE(135561), t214731, uint32_t(2)); }); });
(void)({ const Value t214732 = P14_88837; ({ const Value t214733[] = {G16_88845, Value(({ double t214734 = (num(s2_88843) * 8.0); Jmin(t214734, (num(s2_88843) * 18.5)); })), Value(({ double t214735 = (num(s2_88843) * 8.0); Jmax(t214735, (num(s2_88843) * 18.5)); })), (less(s2_88843, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214732, NM(1798), SITE(135562), t214733, uint32_t(4)); }); });
(void)({ const Value t214736 = P14_88837; ({ const Value t214737[] = {G16_88845, Value(0.3), TX(1424), Value(0.7)}; invoke(t214736, NM(183), SITE(135563), t214737, uint32_t(4)); }); });
}
}
Value F6_88839 = TX(12659);
(void)({ const Value t214738 = P14_88837; ({ const Value t214739[] = {F6_88839, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214738, NM(236), SITE(135564), t214739, uint32_t(4)); }); });
(void)({ const Value t214740 = P14_88837; ({ const Value t214741[] = {F6_88839, Value(0.3), TX(2498), Value(0.7)}; invoke(t214740, NM(183), SITE(135565), t214741, uint32_t(4)); }); });
(void)({ const Value t214742 = P14_88837; ({ const Value t214743[] = {({ const Value t214744[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t214744, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214742, NM(181), SITE(135566), t214743, uint32_t(2)); }); });
(void)({ const Value t214745 = P14_88837; ({ const Value t214746[] = {({ const Value t214747[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3832, undefined, t214747, uint32_t(3)); }), TX(1424)}; invoke(t214745, NM(181), SITE(135567), t214746, uint32_t(2)); }); });
(void)({ const Value t214748 = P14_88837; ({ const Value t214749[] = {({ const Value t214750[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214750, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214748, NM(181), SITE(135568), t214749, uint32_t(2)); }); });
(void)({ const Value t214751 = P14_88837; ({ const Value t214752[] = {({ const Value t214753[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214753, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214751, NM(236), SITE(135569), t214752, uint32_t(4)); }); });
(void)({ const Value t214754 = P14_88837; ({ const Value t214755[] = {({ const Value t214756[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3832, undefined, t214756, uint32_t(4)); }), TX(1423)}; invoke(t214754, NM(181), SITE(135570), t214755, uint32_t(2)); }); });
(void)({ const Value t214757 = P14_88837; ({ const Value t214758[] = {({ const Value t214759[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3832, undefined, t214759, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214757, NM(181), SITE(135571), t214758, uint32_t(2)); }); });
for (Walk t214760(listed({Value((-8.9)), Value(8.9)})); t214760.next();) { Value x_88849 = t214760.now();
{
(void)({ const Value t214761 = P14_88837; ({ const Value t214762[] = {({ const Value t214763[] = {x_88849, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214763, uint32_t(3)); }), TX(1424)}; invoke(t214761, NM(181), SITE(135572), t214762, uint32_t(2)); }); });
(void)({ const Value t214764 = P14_88837; ({ const Value t214765[] = {({ const Value t214766[] = {x_88849, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214766, uint32_t(3)); }), Value(0.25), TX(2542), Value(0.7)}; invoke(t214764, NM(183), SITE(135573), t214765, uint32_t(4)); }); });
}
}
return undefined;
}
// function 128851
Value w15109(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88919 = c.fn->held_()[0];   
(void)({ const Value t215565[] = {P14_88919, G.T55r_3925, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215565, uint32_t(6)); });
(void)({ const Value t215566[] = {P14_88919, ({ const Value t215567[] = {TX(12814)}; call(G.half2_3779, undefined, t215567, uint32_t(1)); }), ({ const Value t215568[] = {TX(12815)}; call(G.half2_3779, undefined, t215568, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3788, undefined, t215566, uint32_t(5)); });
(void)({ const Value t215569 = P14_88919; ({ const Value t215570[] = {({ const Value t215571[] = {TX(12816)}; call(G.half2_3779, undefined, t215571, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215569, NM(181), SITE(135844), t215570, uint32_t(3)); }); });
for (Walk t215572(listed({Value((-30.0)), Value(30.0)})); t215572.next();) { Value x_88921 = t215572.now();
(void)({ const Value t215573 = P14_88919; ({ const Value t215574[] = {({ const Value t215575[] = {glue({Value((num(x_88921) - 10.0)), TX(12817), Value((num(x_88921) - 8.6)), TX(12818), Value((num(x_88921) - 5.0)), TX(12819), add(x_88921, Value(5.0)), TX(12819), add(x_88921, Value(8.6)), TX(12818), add(x_88921, Value(10.0)), TX(12820)})}; call(G.shut_3781, undefined, t215575, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215573, NM(96), SITE(135845), t215574, uint32_t(3)); }); });
}
for (Walk t215576(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215576.next();) { Value y_88922 = t215576.now();
(void)({ const Value t215577 = P14_88919; ({ const Value t215578[] = {({ const Value t215579[] = {glue({TX(9419), add(y_88922, Value(0.4)), TX(197), Value((56.0 - ((num(y_88922) - 95.0) * 0.44))), TX(1), y_88922})}; call(G.arch2_3780, undefined, t215579, uint32_t(1)); }), Value(0.2), TX(2525), Value(0.3)}; invoke(t215577, NM(183), SITE(135846), t215578, uint32_t(4)); }); });
}
(void)({ const Value t215580 = P14_88919; ({ const Value t215581[] = {({ const Value t215582[] = {TX(12821)}; call(G.half2_3779, undefined, t215582, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t215580, NM(183), SITE(135847), t215581, uint32_t(4)); }); });
(void)({ const Value t215583 = P14_88919; ({ const Value t215584[] = {({ const Value t215585[] = {TX(12822)}; call(G.run4_3782, undefined, t215585, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215583, NM(183), SITE(135848), t215584, uint32_t(4)); }); });
(void)({ const Value t215586 = P14_88919; ({ const Value t215587[] = {({ const Value t215588[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215588, uint32_t(4)); }), TX(1424)}; invoke(t215586, NM(181), SITE(135849), t215587, uint32_t(2)); }); });
(void)({ const Value t215589 = P14_88919; ({ const Value t215590[] = {({ const Value t215591[] = {TX(12823)}; call(G.half2_3779, undefined, t215591, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215589, NM(236), SITE(135850), t215590, uint32_t(4)); }); });
(void)({ const Value t215592 = P14_88919; ({ const Value t215593[] = {({ const Value t215594[] = {TX(12824)}; call(G.half2_3779, undefined, t215594, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215592, NM(236), SITE(135851), t215593, uint32_t(4)); }); });
(void)({ const Value t215595 = P14_88919; ({ const Value t215596[] = {({ const Value t215597[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3783, undefined, t215597, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215595, NM(181), SITE(135852), t215596, uint32_t(3)); }); });
(void)({ const Value t215598 = P14_88919; ({ const Value t215599[] = {({ const Value t215600[] = {TX(12825)}; call(G.run4_3782, undefined, t215600, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t215598, NM(1799), SITE(135853), t215599, uint32_t(4)); }); });
return undefined;
}
// d 130865
Value f15238(double e_89677, double w_89678, Value k_89679, double o_89680, Value P14_89668, double b_89674, double c2_89675, Value L3_89669, double a2_89673, double y_89671) { Globals& G = *now_; 
return ({ const Value t219360 = P14_89668; ({ const Value t219361[] = {glue({TX(1643), ({ const Value t219362[] = {Value((b_89674 - e_89677))}; call(G.N5_3949, undefined, t219362, uint32_t(1)); }), TX(8812), ({ const Value t219363[] = {Value(((((b_89674 + c2_89675) / 2.0) + 1.0) - e_89677))}; call(G.N5_3949, undefined, t219363, uint32_t(1)); }), TX(1), ({ const Value t219364[] = {Value((num(L3_89669) * 0.45))}; call(G.N5_3949, undefined, t219364, uint32_t(1)); }), TX(197), ({ const Value t219365[] = {Value((c2_89675 - e_89677))}; call(G.N5_3949, undefined, t219365, uint32_t(1)); }), TX(1), ({ const Value t219366[] = {Value(((num(L3_89669) - 36.0) - e_89677))}; call(G.N5_3949, undefined, t219366, uint32_t(1)); }), TX(2495), ({ const Value t219367[] = {Value(((a2_89673 - 1.4) - e_89677))}; call(G.N5_3949, undefined, t219367, uint32_t(1)); }), TX(1), ({ const Value t219368[] = {Value(((num(L3_89669) - 35.0) - e_89677))}; call(G.N5_3949, undefined, t219368, uint32_t(1)); }), TX(2495), ({ const Value t219369[] = {Value(((a2_89673 - 2.0) - e_89677))}; call(G.N5_3949, undefined, t219369, uint32_t(1)); }), TX(1), ({ const Value t219370[] = {Value(((y_89671 - 2.0) - e_89677))}; call(G.N5_3949, undefined, t219370, uint32_t(1)); }), TX(8810), ({ const Value t219371[] = {Value((a2_89673 * 0.5))}; call(G.N5_3949, undefined, t219371, uint32_t(1)); }), TX(1), ({ const Value t219372[] = {Value((y_89671 - e_89677))}; call(G.N5_3949, undefined, t219372, uint32_t(1)); }), TX(2550), ({ const Value t219373[] = {Value((y_89671 - e_89677))}; call(G.N5_3949, undefined, t219373, uint32_t(1)); })}), Value(w_89678), k_89679, Value(o_89680)}; invoke(t219360, NM(1799), SITE(137026), t219361, uint32_t(4)); }); });
}
// function 131103
Value w15288(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89859 = c.fn->held_()[0]; const Value top2_89855 = c.fn->held_()[1]; const Value H6_89858 = c.fn->held_()[2];  Value z_89861 = c[0]; Value i_89862 = c[1]; 
return ({ const Value t219658[] = {element(W8_89859, i_89862), Value((num(({ const Value t219659[] = {z_89861}; call(top2_89855, undefined, t219659, uint32_t(1)); })) - 7.0)), ({ Value t219661 = ({ const Value t219660[] = {z_89861}; call(top2_89855, undefined, t219660, uint32_t(1)); }); add(t219661, element(H6_89858, i_89862)); }), z_89861, Value(0.32)}; call(G.rounded_3980, undefined, t219658, uint32_t(5)); });
}
// function 131606
Value w15351(const Call& c) { (void)c;     Value a2_90080 = c[0]; Value b_90081 = c[1]; 
return Value(({ Value t220174 = get(element(a2_90080, 1.0), NM(1123), SITE(137687)); (num(t220174) - num(get(element(b_90081, 1.0), NM(1123), SITE(137688)))); }));
}
// function 131933
Value w15387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90170 = c.fn->held_()[0]; const Value m3_90206 = c.fn->held_()[1]; const Value id_90207 = c.fn->held_()[2];   
return ({ const Value t220597 = K_90170; ({ const Value t220598[] = {get(m3_90206, NM(83), SITE(138060)), get(m3_90206, NM(108), SITE(138061)), ({ Obj* t220599 = object(2); copyInto(t220599, ({ const Value t220600[] = {m3_90206, K_90170}; call(G.herdsman_1219, undefined, t220600, uint32_t(2)); })); t220599->put(NM(114), ({ const Value t220606 = ({ Value t220602; t220602 = ({ const Value t220605 = ({ const Value t220603 = get(self, NM(551), SITE(138062)); ({ const Value t220604[] = {id_90207}; invoke(t220603, NM(176), SITE(138063), t220604, uint32_t(1)); }); }); if (t220605.none()) goto L220601; get(t220605, NM(504), SITE(138064)); }); L220601: t220602; }); truthy(t220606) ? t220606 : Value(1.0); })); Value{t220599}; })}; invoke(t220597, NM(125), SITE(138065), t220598, uint32_t(3)); }); });
}
// function 132153
Value w15415(const Call& c) { (void)c;     Value q2_90391 = c[0]; 
return Value(equal(get(q2_90391, NM(56), SITE(138294)), TX(156)));
}
// FS 132807
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90820 = c[0]; Value body3_90821 = c[1]; 
return glue({TX(13397), G.COMMON_4044, TX(197), ({ const Value t221919 = out10_90820; ({ const Value t221920[] = {regex(TX(13399), "g"), TX(1422)}; invoke(t221919, NM(1534), SITE(139132), t221920, uint32_t(2)); }); }), TX(13402), body3_90821});
}
// put4 133890
Value w15540(const Call& c) { (void)c;     Value o_91311 = c[0]; Value k_91312 = c[1]; 
double g_91313 = (num(({ Value t223179 = ({ Value t223178 = element(o_91311, 0.0); add(t223178, element(o_91311, 1.0)); }); add(t223179, element(o_91311, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91311, 0.0)) * 0.9) + (g_91313 * 0.1)) * num(k_91312)) * 0.99) + 5.0)), Value(((((num(element(o_91311, 1.0)) * 0.9) + (g_91313 * 0.1)) * num(k_91312)) + 6.0)), Value((((((num(element(o_91311, 2.0)) * 0.9) + (g_91313 * 0.1)) * num(k_91312)) * 0.97) + 6.0))});
}
// function 134392
Value w15607(const Call& c) { (void)c;     Value q2_91588 = c[0]; 
return Value((num(q2_91588) * 0.09));
}
// g 134910
Value w15665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91975 = c[0]; Value stops2_91976 = c[1]; Value t225107 = c[2]; if (t225107.undef()) t225107 = Value(0.0); Value o_91977 = t225107; 
const Value t225110 = listOf(({ const Value t225108 = self; ({ const Value t225109[] = {t_91975, o_91977}; invoke(t225108, NM(428), SITE(141928), t225109, uint32_t(2)); }); })); Value a2_91978 = element(t225110, 0.0); Value b_91979 = element(t225110, 1.0);
(void)({ const Value t225111 = get(self, NM(630), SITE(141929)); ({ const Value t225112[] = {({ const Value t225113 = self; ({ const Value t225114[] = {t_91975, Value(true), o_91977}; invoke(t225113, NM(217), SITE(141930), t225114, uint32_t(3)); }); }), a2_91978, b_91979, stops2_91976}; invoke(t225111, NM(236), SITE(141931), t225112, uint32_t(4)); }); });
return undefined;
}
// also 135555
Value w15722(const Call& c) { (void)c;     Value P14_92236 = c[0]; Value near13_92237 = c[1]; Value far7_92238 = c[2]; 
Value b_92239 = ({ const Value t226010 = far7_92238; ({ const Value t226011[] = {TX(13532)}; invoke(t226010, NM(221), SITE(142399), t226011, uint32_t(1)); }); });
(void)({ const Value t226012 = P14_92236; ({ const Value t226013[] = {b_92239, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226012, NM(181), SITE(142400), t226013, uint32_t(2)); }); });
(void)({ const Value t226014 = P14_92236; ({ const Value t226015[] = {b_92239, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226014, NM(236), SITE(142401), t226015, uint32_t(4)); }); });
(void)({ const Value t226016 = P14_92236; ({ const Value t226017[] = {b_92239, Value(0.4), TX(1424), Value(0.8)}; invoke(t226016, NM(183), SITE(142402), t226017, uint32_t(4)); }); });
for (Walk t226018(listed({Value(67.0), Value(77.0)})); t226018.next();) { Value u_92240 = t226018.now();
(void)({ const Value t226019 = P14_92236; ({ const Value t226020[] = {({ const Value t226021 = far7_92238; ({ const Value t226022[] = {listed({listed({u_92240, Value((-37.6))}), listed({u_92240, Value((-49.4))})}), Value(false)}; invoke(t226021, NM(221), SITE(142403), t226022, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226019, NM(183), SITE(142404), t226020, uint32_t(4)); }); });
}
return undefined;
}
// draw 136811
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92513 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92580 = c[0]; Value box10_92581 = c[1]; Box* q2_92582 = box(c[2]); 
Value E2_92583 = ({ Value t227540 = G.ENDS_3968; element(t227540, get(q2_92582->v, NM(928), SITE(143233))); }); Value C5_92584 = ({ Value t227542; t227542 = ({ const Value t227543 = E2_92583; if (t227543.none()) goto L227541; get(t227543, NM(1448), SITE(143234)); }); L227541: t227542; });
if (!truthy(C5_92584)) {
return Value(false);
}
Value D9_92585 = ({ const Value t227544[] = {get(q2_92582->v, NM(928), SITE(143235)), C5_92584}; call(G.chief_192, undefined, t227544, uint32_t(2)); });
(void)({ const double t227545 = 0.0; set(self, NM(1115), Value(t227545), SITE(143236)); t227545; });
{
Value up6_92623 = ({ double t227565 = ({ Value t227557 = ({ const Value t227546 = get(C5_92584, NM(632), SITE(143237)); truthy(t227546) ? t227546 : Value(0.0); }); Value t227558 = (truthy(({ const Value t227552[] = {box10_92581}; call(G.upright2_4153, undefined, t227552, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227551 = ({ Value t227548; t227548 = ({ const Value t227550 = ({ Value t227549 = G.LIFT_4164; element(t227549, get(q2_92582->v, NM(928), SITE(143238))); }); if (t227550.none()) goto L227547; element(t227550, (truthy(get(q2_92582->v, NM(1324), SITE(143239))) ? 0.0 : 1.0)); }); L227547: t227548; }); truthy(t227551) ? t227551 : Value(0.0); })); Jmax(Jmax(num(t227557), num(t227558)), ((({ Value t227556 = get(q2_92582->v, NM(450), SITE(143244)); !equal(t227556, ({ 0.0; undefined; })); }) && !truthy(get(E2_92583, NM(634), SITE(143245)))) ? Jmin(8.0, ({ Value t227555 = ({ double t227554 = ({ Value t227553 = get(q2_92582->v, NM(604), SITE(143240)); (num(t227553) - num(get(box10_92581, NM(8), SITE(143241)))); }); add(Value(t227554), get(q2_92582->v, NM(450), SITE(143242))); }); (num(t227555) / num(get(q2_92582->v, NM(135), SITE(143243)))); })) : 0.0)); }); add(Value(t227565), (truthy(({ const Value t227564[] = {box10_92581}; call(G.upright2_4153, undefined, t227564, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227563 = ({ Value t227560; t227560 = ({ const Value t227562 = ({ Value t227561 = G.MORE_4165; element(t227561, get(q2_92582->v, NM(928), SITE(143246))); }); if (t227562.none()) goto L227559; element(t227562, (truthy(get(q2_92582->v, NM(1324), SITE(143247))) ? 0.0 : 1.0)); }); L227559: t227560; }); truthy(t227563) ? t227563 : Value(0.0); }))); });
if (less(up6_92623, Value(0.0), 1)) {
{
double u_92624 = ({ double t227566 = (Jround((num(up6_92623) * 4.0)) / 4.0); (t227566 * num(get(q2_92582->v, NM(135), SITE(143248)))); });
if (({ Value t227567 = get(C5_92584, NM(2655), SITE(143249)); !equal(t227567, ({ 0.0; undefined; })); })) {
(void)({ const double t227569 = Jmax(0.0, ({ double t227568 = (u_92624 / num(get(q2_92582->v, NM(135), SITE(143250)))); (t227568 - num(get(C5_92584, NM(2655), SITE(143251)))); })); set(self, NM(1115), Value(t227569), SITE(143252)); t227569; });
}
(void)(q2_92582->v = ({ Obj* t227570 = object(3); copyInto(t227570, q2_92582->v); t227570->put(NM(604), Value((num(get(q2_92582->v, NM(604), SITE(143253))) - u_92624))); t227570->put(NM(168), ({ const Value t227573 = get(q2_92582->v, NM(168), SITE(143254)); !truthy(t227573) ? t227573 : ({ const Value t227571 = get(q2_92582->v, NM(168), SITE(143255)); ({ const Value t227572[] = {Value(function(w15823, "", 1, {Value(u_92624)}, 2))}; invoke(t227571, NM(16), SITE(143256), t227572, uint32_t(1)); }); }); })); Value{t227570}; }));
}
}
}
(void)({ const Value t227574 = get(q2_92582->v, NM(604), SITE(143257)); set(self, NM(604), t227574, SITE(143258)); t227574; });
double mid5_92586 = ({ double t227577 = (num(get(box10_92581, NM(4), SITE(143259))) / 2.0); (t227577 - ({ Value t227576 = ({ const Value t227575[] = {get(q2_92582->v, NM(928), SITE(143260)), box10_92581, get(q2_92582->v, NM(135), SITE(143261))}; call(G.aside4_4154, undefined, t227575, uint32_t(3)); }); (num(t227576) * num(get(q2_92582->v, NM(135), SITE(143262)))); })); }); Value d_92587 = get(q2_92582->v, NM(2587), SITE(143263)); double W8_92588 = Jround((num(get(box10_92581, NM(4), SITE(143264))) * num(d_92587))); Value at14_92589 = (truthy(get(q2_92582->v, NM(168), SITE(143267))) ? element(get(q2_92582->v, NM(168), SITE(143265)), 1.0) : get(q2_92582->v, NM(604), SITE(143266))); Value tall2_92590 = (truthy(get(q2_92582->v, NM(168), SITE(143272))) ? Value(({ Value t227579 = ({ Value t227578 = get(box10_92581, NM(182), SITE(143268)); add(t227578, element(get(q2_92582->v, NM(168), SITE(143269)), 1.0)); }); (num(t227579) - num(element(get(q2_92582->v, NM(168), SITE(143270)), 0.0))); })) : get(box10_92581, NM(182), SITE(143271))); double H6_92591 = Jround((num(tall2_92590) * num(d_92587))); double k_92592 = (num(get(q2_92582->v, NM(135), SITE(143273))) * num(d_92587)); double hy2_92593 = (num(at14_92589) * num(d_92587)); Value l_92594 = ({ const Value t227580 = get(q2_92582->v, NM(271), SITE(143274)); ({ const Value t227581[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227580, NM(267), SITE(143275), t227581, uint32_t(1)); }); }); Value now4_92595 = ({ const Value t227582 = global(NM(1026), SITE(143276)); invoke(t227582, NM(937), SITE(143277), nullptr, uint32_t(0)); }); double glow3_92596 = ({ Value t227586 = ({ const Value t227583 = get(q2_92582->v, NM(258), SITE(143278)); truthy(t227583) ? t227583 : Value(0.0); }); (num(t227586) * num(({ const Value t227584[] = {Value((num(({ const Value t227585 = get(get(q2_92582->v, NM(271), SITE(143279)), NM(203), SITE(143280)); truthy(t227585) ? t227585 : Value(0.0); })) * 1.5))}; call(G.clamp14_4148, undefined, t227584, uint32_t(1)); }))); }); double burn2_92597 = (truthy(get(q2_92582->v, NM(258), SITE(143281))) ? 1.0 : 0.0); double glow22_92598 = (truthy(({ const Value t227587 = get(q2_92582->v, NM(258), SITE(143282)); truthy(t227587) ? t227587 : get(get(G.SEEN_138, NM(257), SITE(143283)), NM(1370), SITE(143284)); })) ? 0.85 : 0.0); Value O2_92599 = get(self, NM(2125), SITE(143285));
(void)({ const Value t227588 = O2_92599; ({ const Value t227589[] = {get(q2_92582->v, NM(928), SITE(143286)), get(q2_92582->v, NM(2206), SITE(143287)), ({ const Value t227590 = get(q2_92582->v, NM(1840), SITE(143288)); truthy(t227590) ? t227590 : Value(1.0); }), C5_92584}; invoke(t227588, NM(179), SITE(143289), t227589, uint32_t(4)); }); });
Value tight2_92600 = ({ const Value t227593 = ({ const Value t227592 = get(q2_92582->v, NM(1324), SITE(143290)); !truthy(t227592) ? t227592 : Value(!truthy(({ const Value t227591[] = {box10_92581}; call(G.upright2_4153, undefined, t227591, uint32_t(1)); }))); }); !truthy(t227593) ? t227593 : Value(!truthy(get(E2_92583, NM(634), SITE(143291)))); }); Value hid_92601 = (truthy(tight2_92600) ? Value(function(w15824, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92582), 0), box10_92581, C5_92584, Value(mid5_92586)}, 2)) : null); Value base10_92602 = ({ const Value t227600 = listed({tight2_92600, get(self, NM(1115), SITE(143292)), get(q2_92582->v, NM(928), SITE(143293)), get(q2_92582->v, NM(927), SITE(143294)), Value(W8_92588), Value(H6_92591), Value(Jround(hy2_92593)), ({ const Value t227594 = Value(k_92592); ({ const Value t227595[] = {Value(2.0)}; invoke(t227594, NM(174), SITE(143295), t227595, uint32_t(1)); }); }), get(get(q2_92582->v, NM(267), SITE(143296)), NM(128), SITE(143297)), ({ const Value t227597 = ({ const Value t227596 = get(get(q2_92582->v, NM(267), SITE(143298)), NM(13), SITE(143299)); truthy(t227596) ? t227596 : get(get(q2_92582->v, NM(267), SITE(143300)), NM(497), SITE(143301)); }); truthy(t227597) ? t227597 : TX(2); }), get(O2_92599, NM(193), SITE(143302)), ({ const Value t227598 = O2_92599; ({ const Value t227599[] = {get(q2_92582->v, NM(122), SITE(143303)), Value(0.0)}; invoke(t227598, NM(754), SITE(143304), t227599, uint32_t(2)); }); })}); invoke(t227600, NM(17), SITE(143305), nullptr, uint32_t(0)); }); Value key7_92603 = add(base10_92602, Value(Jround((glow3_92596 * 8.0)))); Value key22_92604 = ({ Value t227605 = add(add(add(base10_92602, TX(488)), Value(glow22_92598)), TX(488)); add(t227605, ({ const Value t227604 = ({ Value t227602; t227602 = ({ const Value t227603 = get(q2_92582->v, NM(3389), SITE(143306)); if (t227603.none()) goto L227601; get(t227603, NM(2106), SITE(143307)); }); L227601: t227602; }); truthy(t227604) ? t227604 : Value(0.0); })); }); bool far7_92605 = (!truthy(get(self, NM(183), SITE(143308))) || (({ double t227610 = ({ double t227608 = std::fabs(({ Value t227606 = element(l_92594, 0.0); (num(t227606) - num(element(get(self, NM(183), SITE(143309)), 0.0))); })); (t227608 + std::fabs(({ Value t227607 = element(l_92594, 1.0); (num(t227607) - num(element(get(self, NM(183), SITE(143310)), 1.0))); }))); }); (t227610 + std::fabs(({ Value t227609 = element(l_92594, 2.0); (num(t227609) - num(element(get(self, NM(183), SITE(143311)), 2.0))); }))); }) > 5.0)); Value other2_92606 = ({ const Value t227614 = get(q2_92582->v, NM(542), SITE(143312)); !truthy(t227614) ? t227614 : ({ const bool t227613 = !truthy(get(self, NM(3387), SITE(143313))); t227613 ? Value(t227613) : ({ const bool t227612 = ((((num(now4_92595) - num(get(self, NM(53), SITE(143314)))) > 1500.0) && less(get(self, NM(982), SITE(143315)), Value(1.0), 3)) && !less(get(q2_92582->v, NM(1288), SITE(143316)), Value(0.004), 1)); !t227612 ? Value(t227612) : ({ const Value t227611[] = {get(q2_92582->v, NM(542), SITE(143317)), get(self, NM(3387), SITE(143318))}; call(G.unlike_4167, undefined, t227611, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227617 = (!equal(get(self, NM(1316), SITE(143319)), Value(burn2_92597)) && equal(get(self, NM(88), SITE(143320)), base10_92602)); !t227617 ? Value(t227617) : ({ const bool t227616 = !equal(key7_92603, get(self, NM(1198), SITE(143321))); t227616 ? Value(t227616) : ({ const Value t227615 = get(self, NM(3386), SITE(143322)); !truthy(t227615) ? t227615 : Value(!equal(key22_92604, get(self, NM(3386), SITE(143323)))); }); }); }))) {
{
(void)({ const Value t227618 = self; ({ const Value t227619[] = {get(self, NM(385), SITE(143324)), get(self, NM(533), SITE(143325)), get(self, NM(3383), SITE(143326)), ({ const Value t227620[] = {({ const Value t227621 = get(q2_92582->v, NM(1288), SITE(143327)); truthy(t227621) ? t227621 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227620, uint32_t(1)); })}; invoke(t227618, NM(635), SITE(143328), t227619, uint32_t(4)); }); });
(void)({ const Value t227622 = self; ({ const Value t227623[] = {get(self, NM(3385), SITE(143329)), get(self, NM(206), SITE(143330)), get(self, NM(3384), SITE(143331)), ({ const Value t227624[] = {({ const Value t227625 = get(q2_92582->v, NM(1288), SITE(143332)); truthy(t227625) ? t227625 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227624, uint32_t(1)); })}; invoke(t227622, NM(635), SITE(143333), t227623, uint32_t(4)); }); });
(void)({ const double t227626 = 0.0; set(self, NM(982), Value(t227626), SITE(143334)); t227626; });
(void)({ const Value t227628 = ({ const Value t227627 = O2_92599; invoke(t227627, NM(3390), SITE(143335), nullptr, uint32_t(0)); }); set(self, NM(3391), t227628, SITE(143336)); t227628; });
}
}
(void)({ const double t227629 = burn2_92597; set(self, NM(1316), Value(t227629), SITE(143337)); t227629; });
(void)({ const Value t227630 = base10_92602; set(self, NM(88), t227630, SITE(143338)); t227630; });
double fresh4_92607 = 0.0;
if (truthy(({ const Value t227632 = ({ const bool t227631 = !equal(key7_92603, get(self, NM(1198), SITE(143339))); t227631 ? Value(t227631) : other2_92606; }); truthy(t227632) ? t227632 : Value((far7_92605 && ((num(now4_92595) - num(get(self, NM(53), SITE(143340)))) > 90.0))); }))) {
{
(void)({ const Value t227633 = key7_92603; set(self, NM(1198), t227633, SITE(143341)); t227633; });
(void)({ const Value t227634 = get(q2_92582->v, NM(542), SITE(143342)); set(self, NM(3387), t227634, SITE(143343)); t227634; });
(void)({ const Value t227635 = l_92594; set(self, NM(183), t227635, SITE(143344)); t227635; });
(void)({ const Value t227636 = now4_92595; set(self, NM(53), t227636, SITE(143345)); t227636; });
(void)(fresh4_92607 = 1.0);
(void)({ const Value t227637 = self; ({ const Value t227638[] = {Value(W8_92588), Value(H6_92591), Value(k_92592), Value(hy2_92593), get(q2_92582->v, NM(928), SITE(143346)), get(q2_92582->v, NM(267), SITE(143347)), get(q2_92582->v, NM(271), SITE(143348)), made(SHAPE(2175), {get(q2_92582->v, NM(927), SITE(143349)), Value(glow3_92596), Value(double((({ Value t227639 = get(get(q2_92582->v, NM(122), SITE(143350)), NM(1392), SITE(143351)); equal(t227639, ({ 0.0; undefined; })); }) || less(get(get(q2_92582->v, NM(122), SITE(143352)), NM(1392), SITE(143353)), Value(0.0), 1)))), get(q2_92582->v, NM(135), SITE(143354)), hid_92601}), Value((mid5_92586 * num(d_92587)))}; invoke(t227637, NM(3392), SITE(143355), t227638, uint32_t(9)); }); });
(void)({ const Value t227641 = ({ const Value t227640 = O2_92599; invoke(t227640, NM(3390), SITE(143356), nullptr, uint32_t(0)); }); set(self, NM(3393), t227641, SITE(143357)); t227641; });
}
}
Value under__92608 = (truthy(get(q2_92582->v, NM(2601), SITE(143359))) ? ({ const Value t227642[] = {({ const Value t227643 = get(q2_92582->v, NM(1288), SITE(143358)); truthy(t227643) ? t227643 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227642, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227646 = ({ const Value t227644 = get(q2_92582->v, NM(2601), SITE(143360)); !truthy(t227644) ? t227644 : Value(!equal(get(self, NM(3386), SITE(143361)), key22_92604)); }); !truthy(t227646) ? t227646 : Value(!truthy(({ const double t227645 = fresh4_92607; !truthy(t227645) ? Value(t227645) : Value(less(get(self, NM(982), SITE(143362)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227647 = key22_92604; set(self, NM(3386), t227647, SITE(143363)); t227647; });
(void)({ const Value t227648 = self; ({ const Value t227649[] = {Value(W8_92588), Value(H6_92591), Value(k_92592), Value(hy2_92593), get(q2_92582->v, NM(928), SITE(143364)), get(q2_92582->v, NM(267), SITE(143365)), get(q2_92582->v, NM(3389), SITE(143366)), made(SHAPE(2175), {get(q2_92582->v, NM(927), SITE(143367)), Value(glow22_92598), Value(double((({ Value t227650 = get(get(q2_92582->v, NM(122), SITE(143368)), NM(1392), SITE(143369)); equal(t227650, ({ 0.0; undefined; })); }) || less(get(get(q2_92582->v, NM(122), SITE(143370)), NM(1392), SITE(143371)), Value(0.0), 1)))), get(q2_92582->v, NM(135), SITE(143372)), hid_92601}), Value((mid5_92586 * num(d_92587))), get(self, NM(3383), SITE(143373)), get(self, NM(3384), SITE(143374)), ({ const Value t227651 = get(q2_92582->v, NM(542), SITE(143375)); !truthy(t227651) ? t227651 : G.UNDER2_4166; })}; invoke(t227648, NM(3392), SITE(143376), t227649, uint32_t(12)); }); });
(void)({ const Value t227653 = ({ const Value t227652 = O2_92599; invoke(t227652, NM(3390), SITE(143377), nullptr, uint32_t(0)); }); set(self, NM(3394), t227653, SITE(143378)); t227653; });
}
} else {
if (truthy(({ const bool t227654 = !truthy(get(q2_92582->v, NM(2601), SITE(143379))); !t227654 ? Value(t227654) : get(self, NM(3386), SITE(143380)); }))) {
{
(void)({ const Value t227655 = TX(2); set(self, NM(3386), t227655, SITE(143381)); t227655; });
(void)({ Value t227662 = get(self, NM(3383), SITE(143388)); ({ const double t227661 = ({ Value t227660 = get(self, NM(3383), SITE(143386)); ({ const double t227659 = ({ Value t227658 = get(self, NM(3384), SITE(143384)); ({ const double t227657 = ({ const double t227656 = 1.0; set(get(self, NM(3384), SITE(143382)), NM(40), Value(t227656), SITE(143383)); t227656; }); set(t227658, NM(27), Value(t227657), SITE(143385)); t227657; }); }); set(t227660, NM(40), Value(t227659), SITE(143387)); t227659; }); }); set(t227662, NM(27), Value(t227661), SITE(143389)); t227661; }); });
}
}
}
bool two7_92609 = (less(under__92608, Value(0.004), 1) && equal(get(self, NM(3386), SITE(143390)), key22_92604)); bool ready7_92610 = (!less(under__92608, Value(0.004), 1) || two7_92609);
if ((less(get(self, NM(982), SITE(143391)), Value(1.0), 0) && ready7_92610)) {
{
(void)({ const double t227664 = Jmin(1.0, num(({ Value t227663 = get(self, NM(982), SITE(143392)); add(t227663, Value((Jmax(num(get(q2_92582->v, NM(2410), SITE(143393))), 0.004) / 0.3))); }))); set(self, NM(982), Value(t227664), SITE(143394)); t227664; });
if (less(get(self, NM(982), SITE(143395)), Value(1.0), 3)) {
(void)({ Value t227671 = get(self, NM(385), SITE(143402)); ({ const double t227670 = ({ Value t227669 = get(self, NM(385), SITE(143400)); ({ const double t227668 = ({ Value t227667 = get(self, NM(3385), SITE(143398)); ({ const double t227666 = ({ const double t227665 = 1.0; set(get(self, NM(3385), SITE(143396)), NM(40), Value(t227665), SITE(143397)); t227665; }); set(t227667, NM(27), Value(t227666), SITE(143399)); t227666; }); }); set(t227669, NM(40), Value(t227668), SITE(143401)); t227668; }); }); set(t227671, NM(27), Value(t227670), SITE(143403)); t227670; }); });
}
}
}
Value f__92611 = get(self, NM(982), SITE(143404)); Value all6_92612 = ({ const Value t227672 = get(q2_92582->v, NM(606), SITE(143405)); !t227672.none() ? t227672 : Value(1.0); });
if (truthy(get(self, NM(3393), SITE(143406)))) {
{
(void)({ const Value t227673 = O2_92599; ({ const Value t227674[] = {get(self, NM(3393), SITE(143407)), (two7_92609 ? get(self, NM(3394), SITE(143408)) : null), under__92608}; invoke(t227673, NM(291), SITE(143409), t227674, uint32_t(3)); }); });
if (truthy(({ const bool t227675 = less(f__92611, Value(1.0), 0); !t227675 ? Value(t227675) : get(self, NM(3391), SITE(143410)); }))) {
(void)({ const Value t227676 = O2_92599; ({ const Value t227677[] = {get(self, NM(3391), SITE(143411)), ({ const Value t227678 = O2_92599; invoke(t227678, NM(3390), SITE(143412), nullptr, uint32_t(0)); }), f__92611}; invoke(t227676, NM(291), SITE(143413), t227677, uint32_t(3)); }); });
}
}
}
Value K_92613 = get(self, NM(1993), SITE(143414));
(void)({ const Value t227679 = get(D9_92585, NM(1949), SITE(143415)); set(K_92613, NM(634), t227679, SITE(143416)); t227679; });
if (({ Value t227684 = get(self, NM(56), SITE(143417)); !equal(t227684, ({ Value t227683 = add(get(q2_92582->v, NM(928), SITE(143418)), TX(488)); add(t227683, ({ Value t227681; t227681 = ({ const Value t227682 = get(q2_92582->v, NM(2206), SITE(143419)); if (t227682.none()) goto L227680; get(t227682, NM(1839), SITE(143420)); }); L227680: t227681; })); })); })) {
{
(void)({ const Value t227689 = ({ Value t227688 = add(get(q2_92582->v, NM(928), SITE(143421)), TX(488)); add(t227688, ({ Value t227686; t227686 = ({ const Value t227687 = get(q2_92582->v, NM(2206), SITE(143422)); if (t227687.none()) goto L227685; get(t227687, NM(1839), SITE(143423)); }); L227685: t227686; })); }); set(self, NM(56), t227689, SITE(143424)); t227689; });
(void)({ const Value t227690 = K_92613; ({ const Value t227691[] = {get(q2_92582->v, NM(2206), SITE(143425)), ({ const Value t227692 = get(q2_92582->v, NM(1840), SITE(143426)); truthy(t227692) ? t227692 : Value(1.0); })}; invoke(t227690, NM(2310), SITE(143427), t227691, uint32_t(2)); }); });
}
}
double wide4_92614 = ({ double t227693 = (num(get(D9_92585, NM(126), SITE(143428))) * 2.0); (t227693 * num(get(q2_92582->v, NM(135), SITE(143429)))); }); double over21_92615 = (equal(get(K_92613, NM(15), SITE(143430)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227694 = K_92613; ({ const Value t227695[] = {Value(Jmin(520.0, ((wide4_92614 * over21_92615) * Jmin(3.0, (num(d_92587) * 1.25)))))}; invoke(t227694, NM(177), SITE(143431), t227695, uint32_t(1)); }); });
(void)({ const Value t227696 = get(G.SEEN_138, NM(562), SITE(143432)); set(K_92613, NM(562), t227696, SITE(143433)); t227696; });
(void)({ const Value t227697 = get(G.SEEN_138, NM(107), SITE(143434)); set(K_92613, NM(107), t227697, SITE(143435)); t227697; });
(void)({ const Value t227698 = null; set(K_92613, NM(573), t227698, SITE(143436)); t227698; });
(void)({ const Value t227699 = K_92613; ({ const Value t227700[] = {get(q2_92582->v, NM(122), SITE(143437)), G.SEEN_138, get(q2_92582->v, NM(2410), SITE(143438))}; invoke(t227699, NM(307), SITE(143439), t227700, uint32_t(3)); }); });
(void)({ const Value t227701 = x_92580; invoke(t227701, NM(31), SITE(143440), nullptr, uint32_t(0)); });
(void)({ const Value t227703 = ({ const Value t227702 = get(q2_92582->v, NM(606), SITE(143441)); !t227702.none() ? t227702 : Value(1.0); }); set(x_92580, NM(45), t227703, SITE(143442)); t227703; });
(void)({ const bool t227704 = true; set(x_92580, NM(1153), Value(t227704), SITE(143443)); t227704; });
(void)({ const Value t227705 = x_92580; invoke(t227705, NM(159), SITE(143444), nullptr, uint32_t(0)); });
(void)({ const Value t227706 = x_92580; ({ const Value t227707[] = {get(box10_92581, NM(7), SITE(143445)), get(box10_92581, NM(8), SITE(143446)), get(box10_92581, NM(4), SITE(143447)), get(box10_92581, NM(182), SITE(143448))}; invoke(t227706, NM(214), SITE(143449), t227707, uint32_t(4)); }); });
(void)({ const Value t227708 = x_92580; invoke(t227708, NM(290), SITE(143450), nullptr, uint32_t(0)); });

(void)({ Value t227710 = get(self, NM(533), SITE(143451)); Value t227711 = get(self, NM(3383), SITE(143452)); Value t227712 = get(self, NM(385), SITE(143453)); Value t227713 = get(box10_92581, NM(7), SITE(143454)); double t227714 = (num(({ Value t227709 = get(box10_92581, NM(8), SITE(143455)); add(t227709, get(q2_92582->v, NM(604), SITE(143456))); })) - num(at14_92589)); f15825(t227710, t227711, t227712, t227713, t227714, get(box10_92581, NM(4), SITE(143457)), tall2_92590, f__92611, x_92580, all6_92612, two7_92609, under__92608); });
if (truthy(({ const Value t227722 = ({ const Value t227721 = ({ Value t227716; t227716 = ({ const Value t227717 = get(q2_92582->v, NM(542), SITE(143458)); if (t227717.none()) goto L227715; get(t227717, NM(787), SITE(143459)); }); L227715: t227716; }); !truthy(t227721) ? t227721 : ({ Value t227719; t227719 = ({ const Value t227720 = get(self, NM(2284), SITE(143460)); if (t227720.none()) goto L227718; lengthOf(t227720, SITE(143461)); }); L227718: t227719; }); }); !truthy(t227722) ? t227722 : Value(equal(all6_92612, Value(1.0))); }))) {
{
double t_92634 = (truthy(get(C5_92584, NM(3388), SITE(143462))) ? (-1.0) : 1.0);
(void)({ const Value t227723 = x_92580; invoke(t227723, NM(31), SITE(143463), nullptr, uint32_t(0)); });
(void)({ const Value t227724 = x_92580; ({ const Value t227725[] = {add(get(box10_92581, NM(7), SITE(143464)), Value(mid5_92586)), ({ Value t227726 = get(box10_92581, NM(8), SITE(143465)); add(t227726, get(q2_92582->v, NM(604), SITE(143466))); })}; invoke(t227724, NM(180), SITE(143467), t227725, uint32_t(2)); }); });
(void)({ const Value t227727 = x_92580; ({ const Value t227728[] = {Value((num(get(q2_92582->v, NM(135), SITE(143468))) * t_92634)), Value((-num(get(q2_92582->v, NM(135), SITE(143469)))))}; invoke(t227727, NM(155), SITE(143470), t227728, uint32_t(2)); }); });
(void)({ const Value t227729 = x_92580; ({ const Value t227730[] = {Value(0.0), Value((-num(get(self, NM(1115), SITE(143471)))))}; invoke(t227729, NM(180), SITE(143472), t227730, uint32_t(2)); }); });
(void)({ Value t227733 = ({ const Value t227731 = get(self, NM(2284), SITE(143473)); ({ const Value t227732[] = {Value(function(w15826, "", 1, {}, 2))}; invoke(t227731, NM(52), SITE(143474), t227732, uint32_t(1)); }); }); Value t227734 = get(get(q2_92582->v, NM(542), SITE(143475)), NM(787), SITE(143476)); f4675(x_92580, t227733, t227734, (less(get(q2_92582->v, NM(1288), SITE(143478)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92582->v, NM(542), SITE(143477))), t_92634); });
(void)({ const Value t227735 = x_92580; invoke(t227735, NM(38), SITE(143479), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92584, NM(2107), SITE(143480)))) {
{
(void)({ const Value t227736 = x_92580; invoke(t227736, NM(31), SITE(143481), nullptr, uint32_t(0)); });
(void)({ const Value t227737 = x_92580; ({ const Value t227738[] = {add(get(box10_92581, NM(7), SITE(143482)), Value(mid5_92586)), ({ Value t227739 = get(box10_92581, NM(8), SITE(143483)); add(t227739, get(q2_92582->v, NM(604), SITE(143484))); })}; invoke(t227737, NM(180), SITE(143485), t227738, uint32_t(2)); }); });
(void)({ const Value t227740 = x_92580; ({ const Value t227741[] = {get(q2_92582->v, NM(135), SITE(143486)), get(q2_92582->v, NM(135), SITE(143487))}; invoke(t227740, NM(155), SITE(143488), t227741, uint32_t(2)); }); });
(void)({ Value t227742 = get(C5_92584, NM(2107), SITE(143489)); Value t227743 = get(q2_92582->v, NM(122), SITE(143490)); bool t227744 = less(get(K_92613, NM(605), SITE(143491)), Value(0.3), 1); f4623(x_92580, t227742, t227743, t227744, get(q2_92582->v, NM(258), SITE(143492))); });
(void)({ const Value t227745 = x_92580; invoke(t227745, NM(38), SITE(143493), nullptr, uint32_t(0)); });
}
}
Value own8_92617 = made(SHAPE(2176), {get(q2_92582->v, NM(102), SITE(143494)), get(q2_92582->v, NM(135), SITE(143495)), Value(k_92592), hid_92601});
(void)({ const Value t227746 = x_92580; invoke(t227746, NM(31), SITE(143496), nullptr, uint32_t(0)); });
(void)({ const Value t227747 = x_92580; ({ const Value t227748[] = {add(get(box10_92581, NM(7), SITE(143497)), Value(mid5_92586)), ({ Value t227749 = get(box10_92581, NM(8), SITE(143498)); add(t227749, get(q2_92582->v, NM(604), SITE(143499))); })}; invoke(t227747, NM(180), SITE(143500), t227748, uint32_t(2)); }); });
(void)({ const Value t227750 = x_92580; ({ const Value t227751[] = {get(q2_92582->v, NM(135), SITE(143501)), get(q2_92582->v, NM(135), SITE(143502))}; invoke(t227750, NM(155), SITE(143503), t227751, uint32_t(2)); }); });
(void)({ const Value t227752 = O2_92599; ({ const Value t227753[] = {x_92580, get(q2_92582->v, NM(122), SITE(143504)), get(q2_92582->v, NM(2410), SITE(143505)), own8_92617}; invoke(t227752, NM(787), SITE(143506), t227753, uint32_t(4)); }); });
(void)({ const Value t227754 = x_92580; invoke(t227754, NM(38), SITE(143507), nullptr, uint32_t(0)); });
Value cx_92618 = ({ Value t227756 = add(get(box10_92581, NM(7), SITE(143508)), Value(mid5_92586)); add(t227756, Value(({ Value t227755 = get(D9_92585, NM(7), SITE(143509)); (num(t227755) * num(get(q2_92582->v, NM(135), SITE(143510)))); }))); }); double cy_92619 = ({ Value t227759 = ({ Value t227757 = get(box10_92581, NM(8), SITE(143511)); add(t227757, get(q2_92582->v, NM(604), SITE(143512))); }); (num(t227759) - ({ Value t227758 = get(D9_92585, NM(8), SITE(143513)); (num(t227758) * num(get(q2_92582->v, NM(135), SITE(143514)))); })); }); double r_92620 = (wide4_92614 / 2.0);
(void)({ const Value t227766 = ({ Arr* t227760 = array(2); spread(t227760, (equal(get(q2_92582->v, NM(928), SITE(143516)), Value(13.0)) ? ({ const Value t227761 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227762[] = {Value(function(w15827, "", 1, {cx_92618, Value(reinterpret_cast<uint64_t>(q2_92582), 0), Value(cy_92619)}, 2))}; invoke(t227761, NM(16), SITE(143515), t227762, uint32_t(1)); }); }) : listed({listed({cx_92618, Value(cy_92619), Value(r_92620)})}))); spread(t227760, ({ const Value t227764 = ({ const Value t227763[] = {get(q2_92582->v, NM(928), SITE(143517))}; call(G.large_183, undefined, t227763, uint32_t(1)); }); ({ const Value t227765[] = {Value(function(w15828, "", 1, {cx_92618, D9_92585, Value(reinterpret_cast<uint64_t>(q2_92582), 0), Value(cy_92619)}, 2))}; invoke(t227764, NM(16), SITE(143518), t227765, uint32_t(1)); }); })); Value{t227760}; }); set(self, NM(798), t227766, SITE(143519)); t227766; });
(void)({ const Value t227772 = ({ const Value t227770 = (truthy(({ const Value t227769[] = {box10_92581}; call(G.upright2_4153, undefined, t227769, uint32_t(1)); })) ? Value(array()) : ({ const Value t227768 = ({ Value t227767 = G.KNOBS_4168; element(t227767, get(q2_92582->v, NM(928), SITE(143520))); }); truthy(t227768) ? t227768 : Value(array()); })); ({ const Value t227771[] = {Value(function(w15829, "", 1, {cx_92618, D9_92585, Value(reinterpret_cast<uint64_t>(q2_92582), 0), Value(cy_92619)}, 2))}; invoke(t227770, NM(16), SITE(143521), t227771, uint32_t(1)); }); }); set(self, NM(3395), t227772, SITE(143522)); t227772; });
(void)({ const Value t227776 = ({ const Value t227774 = ({ const Value t227773[] = {get(q2_92582->v, NM(928), SITE(143523)), C5_92584}; call(G.small_187, undefined, t227773, uint32_t(2)); }); ({ const Value t227775[] = {Value(function(w15830, "", 1, {box10_92581, Value(mid5_92586), Value(reinterpret_cast<uint64_t>(q2_92582), 0)}, 2))}; invoke(t227774, NM(16), SITE(143524), t227775, uint32_t(1)); }); }); set(self, NM(3396), t227776, SITE(143525)); t227776; });
{
Value f3_92646 = ({ const Value t227777[] = {get(q2_92582->v, NM(928), SITE(143526)), C5_92584}; call(G.tank_189, undefined, t227777, uint32_t(2)); });
(void)({ const bool t227781 = ((!!truthy(f3_92646) && ((mid5_92586 + ({ Value t227778 = element(f3_92646, 0.0); (num(t227778) * num(get(q2_92582->v, NM(135), SITE(143527)))); })) > (-2.0))) && ({ double t227780 = (mid5_92586 + ({ Value t227779 = element(f3_92646, 1.0); (num(t227779) * num(get(q2_92582->v, NM(135), SITE(143528)))); })); less(Value(t227780), add(get(box10_92581, NM(4), SITE(143529)), Value(2.0)), 0); })); set(self, NM(441), Value(t227781), SITE(143530)); t227781; });
}
if (!truthy(get(D9_92585, NM(539), SITE(143531)))) {
(void)({ const Value t227782 = self; ({ const Value t227783[] = {x_92580, K_92613, cx_92618, Value(cy_92619), Value(r_92620), Value(over21_92615)}; invoke(t227782, NM(2049), SITE(143532), t227783, uint32_t(6)); }); });
}
if (truthy(({ const bool t227784 = equal(get(q2_92582->v, NM(928), SITE(143533)), Value(1.0)); !t227784 ? Value(t227784) : get(D9_92585, NM(126), SITE(143534)); }))) {
{
double s2_92647 = (r_92620 / 77.2);
(void)({ const Value t227785 = x_92580; invoke(t227785, NM(31), SITE(143535), nullptr, uint32_t(0)); });
(void)({ const Value t227786 = x_92580; ({ const Value t227787[] = {cx_92618, Value((cy_92619 + (20.0 * s2_92647)))}; invoke(t227786, NM(180), SITE(143536), t227787, uint32_t(2)); }); });
(void)({ const Value t227788 = x_92580; ({ const Value t227789[] = {Value(s2_92647), Value(s2_92647)}; invoke(t227788, NM(155), SITE(143537), t227789, uint32_t(2)); }); });
Value p_92648 = ({ const Value t227790[] = {x_92580, Value(s2_92647)}; construct(G.Pen_107, t227790, uint32_t(2)); });
(void)({ const Value t227794 = ({ const Value t227793 = get(G.SEEN_138, NM(257), SITE(143538)); !truthy(t227793) ? t227793 : Value(less(({ const Value t227791 = global(NM(14), SITE(143539)); ({ Arr* t227792 = array(1); spread(t227792, get(get(G.SEEN_138, NM(257), SITE(143540)), NM(490), SITE(143541))); const Value t227792r = invoke(t227791, NM(288), SITE(143542), t227792->a, uint32_t(t227792->n)); keep(t227792); t227792r; }); }), Value(0.5), 0)); }); set(p_92648, NM(326), t227794, SITE(143543)); t227794; });
(void)({ const Value t227795 = p_92648; ({ const Value t227796[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227797 = p_92648; ({ const Value t227798[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227797, NM(1696), SITE(143544), t227798, uint32_t(3)); }); }), TX(5153)}; invoke(t227795, NM(278), SITE(143545), t227796, uint32_t(4)); }); });
(void)({ const Value t227799 = p_92648; ({ const Value t227800[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5810), get(K_92613, NM(242), SITE(143546)), TX(5492)}; invoke(t227799, NM(257), SITE(143547), t227800, uint32_t(6)); }); });
(void)({ const Value t227801 = x_92580; invoke(t227801, NM(38), SITE(143548), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92582->v, NM(928), SITE(143549)), Value(12.0))) {
{
(void)({ const Value t227802 = x_92580; invoke(t227802, NM(31), SITE(143550), nullptr, uint32_t(0)); });
(void)({ const Value t227803 = x_92580; ({ const Value t227804[] = {cx_92618, Value(cy_92619)}; invoke(t227803, NM(180), SITE(143551), t227804, uint32_t(2)); }); });
double s2_92649 = (r_92620 / 100.0); Value p_92650 = ({ const Value t227805[] = {x_92580, Value(s2_92649)}; construct(G.Pen_107, t227805, uint32_t(2)); }); Value t_92651 = ({ const Value t227806 = get(q2_92582->v, NM(122), SITE(143552)); truthy(t227806) ? t227806 : Value(object()); }); bool go4_92652 = !!truthy(get(t_92651, NM(1392), SITE(143553))); bool all7_92653 = less(get(K_92613, NM(605), SITE(143554)), Value(0.0), 1);
(void)({ const Value t227807 = x_92580; ({ const Value t227808[] = {Value(s2_92649), Value(s2_92649)}; invoke(t227807, NM(155), SITE(143555), t227808, uint32_t(2)); }); });
(void)({ const Value t227812 = ({ const Value t227811 = get(G.SEEN_138, NM(257), SITE(143556)); !truthy(t227811) ? t227811 : Value(less(({ const Value t227809 = global(NM(14), SITE(143557)); ({ Arr* t227810 = array(1); spread(t227810, get(get(G.SEEN_138, NM(257), SITE(143558)), NM(490), SITE(143559))); const Value t227810r = invoke(t227809, NM(288), SITE(143560), t227810->a, uint32_t(t227810->n)); keep(t227810); t227810r; }); }), Value(0.5), 0)); }); set(p_92650, NM(326), t227812, SITE(143561)); t227812; });
bool oil3_92654 = (go4_92652 && less(({ const Value t227813 = get(t_92651, NM(2476), SITE(143562)); truthy(t227813) ? t227813 : Value(0.0); }), Value(0.7), 0)); bool dry6_92655 = (go4_92652 && !!truthy(get(t_92651, NM(2517), SITE(143563))));
for (Walk t227814(listed({listed({Value((-89.0)), Value((-64.0)), TX(5974), Value(oil3_92654)}), listed({Value(105.0), Value(38.0), TX(5191), Value(dry6_92655)}), listed({Value(89.0), Value((-64.0)), TX(5975), Value((go4_92652 && !truthy(get(t_92651, NM(35), SITE(143564)))))})})); t227814.next();) { const Value t227815 = listOf(t227814.now()); Value X_92656 = element(t227815, 0.0); Value Y_92657 = element(t227815, 1.0); Value c2_92658 = element(t227815, 2.0); Value on13_92659 = element(t227815, 3.0);
if (truthy(({ const Value t227816 = on13_92659; truthy(t227816) ? t227816 : Value((go4_92652 && all7_92653)); }))) {
(void)({ const Value t227817 = p_92650; ({ const Value t227818[] = {Value((({ double t227819 = (num(X_92656) * 10.0); (t227819 * num(get(q2_92582->v, NM(135), SITE(143565)))); }) / r_92620)), Value((({ double t227820 = (num(Y_92657) * 10.0); (t227820 * num(get(q2_92582->v, NM(135), SITE(143566)))); }) / r_92620)), Value(((90.0 * num(get(q2_92582->v, NM(135), SITE(143567)))) / r_92620)), c2_92658, ({ const bool t227821 = (go4_92652 && all7_92653); t227821 ? Value(t227821) : on13_92659; }), TX(4100)}; invoke(t227817, NM(257), SITE(143568), t227818, uint32_t(6)); }); });
}
}
(void)({ const Value t227822 = x_92580; invoke(t227822, NM(38), SITE(143569), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92613, NM(573), SITE(143570)))) {
(void)({ const Value t227823 = get(get(G.Tach_146, NM(3397), SITE(143571)), NM(72), SITE(143572)); ({ Arr* t227824 = array(4); t227824->push(K_92613); t227824->push(x_92580); t227824->push(made(SHAPE(2177), {cx_92618, Value(0.0), Value((52.0 + (r_92620 * 0.8))), Value((r_92620 * 1.6)), Value(((cy_92619 - r_92620) - 15.0))})); spread(t227824, get(K_92613, NM(573), SITE(143573))); const Value t227824r = invoke(t227823, NM(226), SITE(143574), t227824->a, uint32_t(t227824->n)); keep(t227824); t227824r; }); });
}
Value w_92621 = get(C5_92584, NM(539), SITE(143575)); double R3_92622 = (num(get(self, NM(90), SITE(143576))) / num(d_92587));
(void)({ const Value t227825 = x_92580; invoke(t227825, NM(31), SITE(143577), nullptr, uint32_t(0)); });
(void)({ const Value t227826 = x_92580; ({ const Value t227827[] = {({ Value t227829 = add(get(box10_92581, NM(7), SITE(143578)), Value(mid5_92586)); add(t227829, Value(({ Value t227828 = get(w_92621, NM(7), SITE(143579)); (num(t227828) * num(get(q2_92582->v, NM(135), SITE(143580)))); }))); }), Value(({ Value t227834 = ({ Value t227830 = get(box10_92581, NM(8), SITE(143581)); add(t227830, get(q2_92582->v, NM(604), SITE(143582))); }); (num(t227834) - ({ Value t227833 = ({ const Value t227831 = _Cab_92513->v; ({ const Value t227832[] = {get(q2_92582->v, NM(928), SITE(143583))}; invoke(t227831, NM(3378), SITE(143584), t227832, uint32_t(1)); }); }); (num(t227833) * num(get(q2_92582->v, NM(135), SITE(143585)))); })); }))}; invoke(t227826, NM(180), SITE(143586), t227827, uint32_t(2)); }); });
(void)({ const Value t227835 = x_92580; ({ const Value t227836[] = {Value(1.0), ({ const Value t227837 = get(w_92621, NM(3006), SITE(143587)); truthy(t227837) ? t227837 : Value(1.0); })}; invoke(t227835, NM(155), SITE(143588), t227836, uint32_t(2)); }); });
(void)({ const Value t227838 = x_92580; ({ const Value t227839[] = {(truthy(get(E2_92583, NM(634), SITE(143591))) ? ({ const Value t227840[] = {Value((num(get(q2_92582->v, NM(363), SITE(143589))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4148, undefined, t227840, uint32_t(3)); }) : get(q2_92582->v, NM(363), SITE(143590)))}; invoke(t227838, NM(553), SITE(143592), t227839, uint32_t(1)); }); });
(void)({ Value t227841 = get(self, NM(206), SITE(143593)); Value t227842 = get(self, NM(3384), SITE(143594)); f15825(t227841, t227842, get(self, NM(3385), SITE(143595)), Value((-R3_92622)), (-R3_92622), Value((2.0 * R3_92622)), Value((2.0 * R3_92622)), f__92611, x_92580, all6_92612, two7_92609, under__92608); });
if (truthy(({ const Value t227851 = ({ const Value t227846 = ({ Value t227844; t227844 = ({ const Value t227845 = get(q2_92582->v, NM(542), SITE(143596)); if (t227845.none()) goto L227843; get(t227845, NM(787), SITE(143597)); }); L227843: t227844; }); !truthy(t227846) ? t227846 : Value(equal(all6_92612, Value(1.0))); }); !truthy(t227851) ? t227851 : ({ Value t227848; t227848 = ({ const Value t227849 = get(self, NM(2284), SITE(143598)); if (t227849.none()) goto L227847; ({ const Value t227850[] = {Value(function(w15831, "", 1, {}, 2))}; invoke(t227849, NM(55), SITE(143599), t227850, uint32_t(1)); }); }); L227847: t227848; }); }))) {
{
(void)({ const Value t227852 = x_92580; invoke(t227852, NM(31), SITE(143600), nullptr, uint32_t(0)); });
(void)({ const Value t227853 = x_92580; ({ const Value t227854[] = {get(q2_92582->v, NM(135), SITE(143601)), Value((-num(get(q2_92582->v, NM(135), SITE(143602)))))}; invoke(t227853, NM(155), SITE(143603), t227854, uint32_t(2)); }); });
(void)({ Value t227857 = ({ const Value t227855 = get(self, NM(2284), SITE(143604)); ({ const Value t227856[] = {Value(function(w15832, "", 1, {}, 2))}; invoke(t227855, NM(52), SITE(143605), t227856, uint32_t(1)); }); }); Value t227858 = get(get(q2_92582->v, NM(542), SITE(143606)), NM(787), SITE(143607)); f4675(x_92580, t227857, t227858, (less(get(q2_92582->v, NM(1288), SITE(143609)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92582->v, NM(542), SITE(143608))), MISSING); });
(void)({ const Value t227859 = x_92580; invoke(t227859, NM(38), SITE(143610), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227860 = get(O2_92599, NM(171), SITE(143611)); ({ const Value t227861[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227860, NM(55), SITE(143612), t227861, uint32_t(1)); }); }))) {
{
(void)({ const Value t227862 = x_92580; ({ const Value t227863[] = {get(q2_92582->v, NM(135), SITE(143613)), get(q2_92582->v, NM(135), SITE(143614))}; invoke(t227862, NM(155), SITE(143615), t227863, uint32_t(2)); }); });
(void)({ const Value t227864 = O2_92599; ({ const Value t227865[] = {x_92580, get(q2_92582->v, NM(122), SITE(143616)), Value(0.0), ({ Obj* t227866 = object(2); copyInto(t227866, own8_92617); t227866->put(NM(295), Value(1.0)); Value{t227866}; })}; invoke(t227864, NM(787), SITE(143617), t227865, uint32_t(4)); }); });
}
}
(void)({ const Value t227867 = x_92580; invoke(t227867, NM(38), SITE(143618), nullptr, uint32_t(0)); });
if (truthy(get(D9_92585, NM(539), SITE(143619)))) {
(void)({ const Value t227868 = self; ({ const Value t227869[] = {x_92580, K_92613, cx_92618, Value(cy_92619), Value(r_92620), Value(over21_92615)}; invoke(t227868, NM(2049), SITE(143620), t227869, uint32_t(6)); }); });
}
(void)({ const Value t227870 = x_92580; invoke(t227870, NM(38), SITE(143621), nullptr, uint32_t(0)); });
return Value(true);
}
// function 137067
Value w15844(const Call& c) { (void)c;   const Value lamp8_92718 = c.fn->held_()[0]; const Value q2_92711 = c.fn->held_()[1];  Value v_92722 = c[0]; Value i_92723 = c[1]; 
return Value(Jmax(num(v_92722), ({ double t228077 = ({ Value t228076 = element(lamp8_92718, i_92723); (num(t228076) * num(({ const Value t228075 = get(q2_92711, NM(203), SITE(143782)); truthy(t228075) ? t228075 : Value(0.0); }))); }); (t228077 + (num(v_92722) * 0.4)); })));
}
// on 140197
Value w16068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146783)), Value(0.0), 3));
}
// close3 141193
Value w16157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233268 = false; set(self, NM(2154), Value(t233268), SITE(148193)); t233268; });
(void)({ Value t233270; t233270 = ({ const Value t233271 = get(self, NM(1472), SITE(148194)); if (t233271.none()) goto L233269; invoke(t233271, NM(75), SITE(148195), nullptr, uint32_t(0)); }); L233269: t233270; });
(void)({ const Value t233272 = null; set(self, NM(1472), t233272, SITE(148196)); t233272; });
(void)({ const Value t233273 = null; set(self, NM(90), t233273, SITE(148197)); t233273; });
return undefined;
}
// own6 141968
Value w16235(const Call& c) { Globals& G = *now_; (void)c;     Value i_94909 = c[0]; 
Value v_94910 = element(call(G.all5_4340, undefined, nullptr, uint32_t(0)), i_94909);
return (equal(Value(kindOf(v_94910)), TX(100)) ? ({ const Value t234442[] = {v_94910}; call(G.clean2_4341, undefined, t234442, uint32_t(1)); }) : TX(2));
}
// lim2 142619
Value w16302(const Call& c) { (void)c;     Value x_95101 = c[0]; Value t235007 = c[1]; if (t235007.undef()) t235007 = Value(0.0); Value a2_95102 = t235007; Value t235008 = c[2]; if (t235008.undef()) t235008 = Value(1.0); Value b_95103 = t235008; 
return (less(x_95101, a2_95102, 0) ? a2_95102 : (less(x_95101, b_95103, 1) ? b_95103 : x_95101));
}
// function 143786
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value e_95563 = c[0]; 
return Value(({ double t237421 = ({ Value t237418 = ({ Value t237415 = ({ const Value t237412[] = {e_95563, TX(2355)}; call(G.at12_4388, undefined, t237412, uint32_t(2)); }); add(t237415, Value(({ Value t237414 = get(e_95563, NM(1617), SITE(151835)); (num(t237414) * num(({ const Value t237413[] = {e_95563, TX(2022)}; call(G.at12_4388, undefined, t237413, uint32_t(2)); }))); }))); }); (num(t237418) * num(({ Value t237417 = ({ Value t237416 = get(e_95563, NM(263), SITE(151836)); add(t237416, get(e_95563, NM(3658), SITE(151837))); }); add(t237417, get(e_95563, NM(3657), SITE(151838))); }))); }); (t237421 * num(({ const Value t237419 = e_95563; ({ const Value t237420[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237419, NM(395), SITE(151839), t237420, uint32_t(3)); }); }))); }));
}
// function 143807
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ double t237604 = ({ double t237601 = ({ Value t237598 = ({ Value t237597 = ({ const Value t237594 = e_95582; ({ const Value t237595[] = {Value(2200.0)}; invoke(t237594, NM(197), SITE(151905), t237595, uint32_t(1)); }); }); add(t237597, Value((0.3 * num(({ const Value t237596[] = {e_95582, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237596, uint32_t(3)); }))))); }); (num(t237598) * ((!equal(get(e_95582, NM(78), SITE(151906)), TX(34)) && equal(get(e_95582, NM(1895), SITE(151907)), Value(0.0))) ? 0.0 : 1.0)); }); (t237601 * num(({ const Value t237599 = e_95582; ({ const Value t237600[] = {Value(4.0), Value(10.0)}; invoke(t237599, NM(377), SITE(151908), t237600, uint32_t(2)); }); }))); }); (t237604 * num(({ const Value t237602 = e_95582; ({ const Value t237603[] = {Value(265.0), Value(112.0)}; invoke(t237602, NM(395), SITE(151909), t237603, uint32_t(2)); }); }))); }) * 0.35));
}
// function 143870
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value e_95645 = c[0]; 
return ({ const Value t237963[] = {get(e_95645, NM(104), SITE(152091)), Value(2.0), Value(6.0)}; call(G.up3_4386, undefined, t237963, uint32_t(3)); });
}
// function 143999
Value w16685(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value((({ Value t238375 = ({ Value t238372 = get(e_95721, NM(326), SITE(152288)); add(t238372, Value((0.4 * num(get(e_95721, NM(3658), SITE(152289)))))); }); (num(t238375) * num(add(Value(0.5), ({ const Value t238373 = e_95721; ({ const Value t238374[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238373, NM(395), SITE(152290), t238374, uint32_t(3)); }); })))); }) * 0.9));
}
// function 144020
Value w16704(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value((({ Value t238491 = ({ Value t238487 = get(e_95740, NM(326), SITE(152351)); add(t238487, Value((0.5 * num(get(e_95740, NM(3657), SITE(152352)))))); }); (num(t238491) * num(({ Value t238490 = ({ const Value t238488 = e_95740; ({ const Value t238489[] = {TX(88), TX(1903)}; invoke(t238488, NM(53), SITE(152353), t238489, uint32_t(2)); }); }); add(t238490, Value((0.5 * double(equal(get(e_95740, NM(376), SITE(152354)), TX(14019)))))); }))); }) * 0.55));
}
// function 144024
Value w16708(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value((({ Value t238515 = ({ const Value t238511 = e_95744; ({ const Value t238512[] = {TX(182), TX(1799), TX(7985)}; invoke(t238511, NM(53), SITE(152369), t238512, uint32_t(3)); }); }); (num(t238515) * num(({ const Value t238513 = e_95744; ({ const Value t238514[] = {Value((-2.0)), Value(3.0)}; invoke(t238513, NM(377), SITE(152370), t238514, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144668
Value w16851(const Call& c) { (void)c;     Value d_96100 = c[0]; 
return ({ const Value t240136 = get(d_96100, NM(49), SITE(153692)); ({ const Value t240137[] = {TX(14083)}; invoke(t240136, NM(354), SITE(153693), t240137, uint32_t(1)); }); });
}
// function 144857
Value w16878(const Call& c) { (void)c;     const Value t240350 = c[0]; needObject(t240350); Value title_96171 = get(t240350, NM(1933), SITE(153912)); Value by3_96172 = get(t240350, NM(1503), SITE(153913)); Value land_96173 = get(t240350, NM(78), SITE(153914)); 
return made(SHAPE(2314), {title_96171, by3_96172, land_96173});
}
// pump 145029
Value w16894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96260 = c[0]; Value filling_96261 = c[1]; Value litres_96262 = c[2]; 
Value f3_96263 = get(self, NM(3703), SITE(154229)); bool still12_96264 = less(get(self, NM(1824), SITE(154230)), Value(3.0), 0); bool moon3_96265 = equal(get(self, NM(78), SITE(154231)), TX(1577)); bool old3_96266 = (equal(get(self, NM(78), SITE(154232)), TX(34)) || equal(get(self, NM(78), SITE(154233)), TX(33))); Value on13_96267 = ({ const Value t240707 = filling_96261; truthy(t240707) ? t240707 : Value(equal(state4_96260, TX(657))); }); Value C5_96268 = Value(function(w16895, "C5", 2, {self}, 2));
bool lane3_96269 = (equal(state4_96260, TX(26)) || equal(state4_96260, TX(2741)));
if ((((((old3_96266 && lane3_96269) && !equal(get(self, NM(1198), SITE(154234)), TX(26))) && less(get(self, NM(1824), SITE(154235)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154236)), Value(0.55), 1)) && ({ Value t240709 = get(self, NM(122), SITE(154237)); less(t240709, ({ const Value t240708 = get(get(self, NM(458), SITE(154238)), NM(695), SITE(154239)); !t240708.none() ? t240708 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240711 = get(self, NM(458), SITE(154241)); ({ const Value t240710 = add(get(self, NM(122), SITE(154240)), Value(20.0)); set(t240711, NM(695), t240710, SITE(154242)); t240710; }); });
(void)({ const Value t240712 = self; ({ const Value t240713[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2273), {Value(0.2), Value(0.2)})}; invoke(t240712, NM(3616), SITE(154243), t240713, uint32_t(4)); }); });
(void)({ const Value t240714 = TX(26); set(self, NM(1198), t240714, SITE(154244)); t240714; });
}
} else {
if (!lane3_96269) {
(void)({ const Value t240715 = state4_96260; set(self, NM(1198), t240715, SITE(154245)); t240715; });
}
}
if (truthy(({ const bool t240716 = !truthy(f3_96263); !t240716 ? Value(t240716) : on13_96267; }))) {
{
(void)({ const Value t240717 = made(SHAPE(2323), {Value(still12_96264), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154246))}); set(self, NM(3703), t240717, SITE(154247)); t240717; });
if (moon3_96265) {
(void)({ const Value t240718[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96268, undefined, t240718, uint32_t(3)); });
}
if (still12_96264) {
{
(void)({ const Value t240719[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96268, undefined, t240719, uint32_t(3)); });
(void)({ const Value t240720[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96268, undefined, t240720, uint32_t(3)); });
(void)({ const Value t240721[] = {TX(14102), Value(1.65), Value((-8.0))}; call(C5_96268, undefined, t240721, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96263)) {
return undefined;
}
if (truthy(({ const Value t240722 = filling_96261; !truthy(t240722) ? t240722 : Value(!truthy(get(f3_96263, NM(101), SITE(154248)))); }))) {
{
(void)({ const bool t240723 = true; set(f3_96263, NM(101), Value(t240723), SITE(154249)); t240723; });
if (!truthy(get(f3_96263, NM(2131), SITE(154250)))) {
(void)({ const Value t240724[] = {TX(14103), Value(0.0), Value((-10.0))}; call(C5_96268, undefined, t240724, uint32_t(3)); });
}
(void)({ const bool t240725 = true; set(f3_96263, NM(2131), Value(t240725), SITE(154251)); t240725; });
(void)({ const Value t240726 = get(self, NM(122), SITE(154252)); set(f3_96263, NM(2792), t240726, SITE(154253)); t240726; });
}
}
if (truthy(({ const Value t240728 = ({ const Value t240727 = filling_96261; !truthy(t240727) ? t240727 : Value(less(litres_96262, Value(0.0), 1)); }); !truthy(t240728) ? t240728 : Value(less(litres_96262, Value(5.0), 0)); }))) {
{
(void)({ const Value t240729 = f3_96263; const Value t240731 = get(t240729, NM(2097), SITE(154254)); const Value t240732 = add(t240731, litres_96262); set(t240729, NM(2097), t240732, SITE(154255)); t240732; });
(void)({ const Value t240733 = f3_96263; const Value t240735 = get(t240733, NM(782), SITE(154256)); const Value t240736 = add(t240735, litres_96262); set(t240733, NM(782), t240736, SITE(154257)); t240736; });
if (truthy(({ const Value t240739 = ({ const bool t240737 = old3_96266; !t240737 ? Value(t240737) : get(f3_96263, NM(523), SITE(154258)); }); !truthy(t240739) ? t240739 : Value(({ Value t240738 = get(f3_96263, NM(782), SITE(154259)); less(t240738, Value(G.GALLON_4422), 3); })); }))) {
{
(void)({ const Value t240740 = f3_96263; const Value t240742 = get(t240740, NM(782), SITE(154260)); const double t240743 = (num(t240742) - G.GALLON_4422); set(t240740, NM(782), Value(t240743), SITE(154261)); t240743; });
(void)({ const Value t240744[] = {TX(14104), Value(0.0), Value((-17.0)), made(SHAPE(2324), {Value(0.1)})}; call(C5_96268, undefined, t240744, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240745 = get(f3_96263, NM(101), SITE(154262)); !truthy(t240745) ? t240745 : Value(!truthy(filling_96261)); }))) {
{
(void)({ const bool t240746 = false; set(f3_96263, NM(101), Value(t240746), SITE(154263)); t240746; });
(void)({ const Value t240749 = ({ const Value t240747 = get(self, NM(445), SITE(154264)); ({ const Value t240748[] = {Value(function(w16896, "", 1, {}, 2))}; invoke(t240747, NM(52), SITE(154265), t240748, uint32_t(1)); }); }); set(self, NM(445), t240749, SITE(154266)); t240749; });
(void)({ const Value t240750[] = {TX(14105), Value(0.0), Value((-10.0))}; call(C5_96268, undefined, t240750, uint32_t(3)); });
(void)({ const Value t240751 = get(self, NM(122), SITE(154267)); set(f3_96263, NM(479), t240751, SITE(154268)); t240751; });
}
}
if (truthy(({ const bool t240752 = !still12_96264; !t240752 ? Value(t240752) : get(f3_96263, NM(523), SITE(154269)); }))) {
{
(void)({ const Value t240755 = ({ const Value t240753 = get(self, NM(445), SITE(154270)); ({ const Value t240754[] = {Value(function(w16897, "", 1, {}, 2))}; invoke(t240753, NM(52), SITE(154271), t240754, uint32_t(1)); }); }); set(self, NM(445), t240755, SITE(154272)); t240755; });
(void)({ const Value t240756 = null; set(self, NM(3703), t240756, SITE(154273)); t240756; });
return undefined;
}
}
if ((!truthy(on13_96267) && !truthy(get(f3_96263, NM(382), SITE(154274))))) {
{
(void)({ const bool t240757 = true; set(f3_96263, NM(382), Value(t240757), SITE(154275)); t240757; });
(void)({ const Value t240760 = ({ const Value t240758 = get(self, NM(445), SITE(154276)); ({ const Value t240759[] = {Value(function(w16898, "", 1, {}, 2))}; invoke(t240758, NM(52), SITE(154277), t240759, uint32_t(1)); }); }); set(self, NM(445), t240760, SITE(154278)); t240760; });
if (truthy(get(f3_96263, NM(523), SITE(154279)))) {
{
if (truthy(({ const Value t240762 = ({ const Value t240761 = get(f3_96263, NM(2131), SITE(154280)); !truthy(t240761) ? t240761 : Value(less(get(f3_96263, NM(2097), SITE(154281)), Value(1.0), 1)); }); !truthy(t240762) ? t240762 : Value(!moon3_96265); }))) {
(void)({ const Value t240763[] = {TX(14106), Value(1.0), Value((-20.0))}; call(C5_96268, undefined, t240763, uint32_t(3)); });
}
if (truthy(({ const Value t240765 = get(f3_96263, NM(2131), SITE(154282)); truthy(t240765) ? t240765 : Value((({ Value t240764 = get(self, NM(122), SITE(154283)); (num(t240764) - num(get(f3_96263, NM(100), SITE(154284)))); }) > 1.6)); }))) {
{
(void)({ const Value t240766[] = {TX(2736), Value(1.5), Value((-9.0))}; call(C5_96268, undefined, t240766, uint32_t(3)); });
(void)({ const Value t240767[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96268, undefined, t240767, uint32_t(3)); });
(void)({ const Value t240768[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96268, undefined, t240768, uint32_t(3)); });
}
}
if (moon3_96265) {
(void)({ const Value t240769[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96268, undefined, t240769, uint32_t(3)); });
}
}
}
(void)({ const Value t240771 = ({ Value t240770 = get(self, NM(122), SITE(154285)); add(t240770, Value((truthy(get(f3_96263, NM(523), SITE(154286))) ? 5.5 : 1.0))); }); set(f3_96263, NM(75), t240771, SITE(154287)); t240771; });
}
}
if (truthy(on13_96267)) {
(void)({ const bool t240772 = false; set(f3_96263, NM(382), Value(t240772), SITE(154288)); t240772; });
} else {
if (({ Value t240774 = get(self, NM(122), SITE(154289)); less(t240774, ({ const Value t240773 = get(f3_96263, NM(75), SITE(154290)); !t240773.none() ? t240773 : Value(0.0); }), 1); })) {
(void)({ const Value t240775 = null; set(self, NM(3703), t240775, SITE(154291)); t240775; });
}
}
return undefined;
}
// pick 145178
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96300 = ({ const Value t240897 = self; Value t240896 = get(t240897, NM(1890), SITE(154408)); if (!truthy(t240896)) { t240896 = Value(object()); set(t240897, NM(1890), t240896, SITE(154409)); } t240896; }); Value L3_96301 = ({ const Value t240900 = ({ const Value t240898 = global(NM(50), SITE(154410)); ({ const Value t240899[] = {get(self, NM(3701), SITE(154411))}; invoke(t240898, NM(442), SITE(154412), t240899, uint32_t(1)); }); }); ({ const Value t240901[] = {Value(function(w16904, "", 1, {self}, 2))}; invoke(t240900, NM(52), SITE(154413), t240901, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96301, SITE(154414)))) {
return null;
}
Value old3_96302 = ({ const Value t240902 = L3_96301; ({ const Value t240903[] = {Value(function(w16905, "", 1, {H6_96300}, 2))}; invoke(t240902, NM(52), SITE(154415), t240903, uint32_t(1)); }); }); double base10_96303 = num((truthy(lengthOf(old3_96302, SITE(154419))) ? ({ const Value t240904 = global(NM(14), SITE(154416)); ({ Arr* t240905 = array(1); spread(t240905, ({ const Value t240906 = old3_96302; ({ const Value t240907[] = {Value(function(w16906, "", 1, {H6_96300}, 2))}; invoke(t240906, NM(16), SITE(154417), t240907, uint32_t(1)); }); })); const Value t240905r = invoke(t240904, NM(287), SITE(154418), t240905->a, uint32_t(t240905->n)); keep(t240905); t240905r; }); }) : Value(0.0)));
for (Walk t240908(L3_96301); t240908.next();) { Value k2_96314 = t240908.now();
(void)({ const Value t240910 = H6_96300; const Value t240911 = k2_96314; Value t240909 = element(t240910, t240911); if (!truthy(t240909)) { t240909 = listed({Value(base10_96303), Value(0.0)}); put(t240910, t240911, t240909); } t240909; });
}
double few_96304 = num(({ const Value t240912 = global(NM(14), SITE(154420)); ({ Arr* t240913 = array(1); spread(t240913, ({ const Value t240914 = L3_96301; ({ const Value t240915[] = {Value(function(w16907, "", 1, {H6_96300}, 2))}; invoke(t240914, NM(16), SITE(154421), t240915, uint32_t(1)); }); })); const Value t240913r = invoke(t240912, NM(287), SITE(154422), t240913->a, uint32_t(t240913->n)); keep(t240913); t240913r; }); })); Value late3_96305 = ({ const Value t240921 = ({ const Value t240919 = ({ const Value t240917 = ({ Arr* t240916 = array(1); spread(t240916, L3_96301); Value{t240916}; }); ({ const Value t240918[] = {Value(function(w16908, "", 1, {H6_96300}, 2))}; invoke(t240917, NM(52), SITE(154423), t240918, uint32_t(1)); }); }); ({ const Value t240920[] = {Value(function(w16909, "", 2, {H6_96300}, 2))}; invoke(t240919, NM(67), SITE(154424), t240920, uint32_t(1)); }); }); ({ const Value t240922[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96301, SITE(154425))) / 3.0)) | i32(0.0))))}; invoke(t240921, NM(211), SITE(154426), t240922, uint32_t(2)); }); }); Value F6_96306 = ({ const Value t240923 = L3_96301; ({ const Value t240924[] = {Value(function(w16910, "", 1, {H6_96300, Value(few_96304)}, 2))}; invoke(t240923, NM(52), SITE(154427), t240924, uint32_t(1)); }); }); Value G16_96307 = ({ const Value t240925 = F6_96306; ({ const Value t240926[] = {Value(function(w16911, "", 1, {late3_96305}, 2))}; invoke(t240925, NM(52), SITE(154428), t240926, uint32_t(1)); }); }); Value N8_96308 = ({ const Value t240927 = F6_96306; ({ const Value t240928[] = {Value(function(w16912, "", 1, {late3_96305}, 2))}; invoke(t240927, NM(52), SITE(154429), t240928, uint32_t(1)); }); });
Value from3_96309 = (truthy(lengthOf(G16_96307, SITE(154431))) ? G16_96307 : (truthy(lengthOf(N8_96308, SITE(154430))) ? N8_96308 : F6_96306)); Value k_96310 = element(from3_96309, double(i32(({ Value t240930 = ({ const Value t240929 = self; invoke(t240929, NM(1267), SITE(154432), nullptr, uint32_t(0)); }); (num(t240930) * num(lengthOf(from3_96309, SITE(154433)))); })) | i32(0.0)));
(void)({ const Value t240933 = listed({Value((few_96304 + 1.0)), ({ const Value t240932 = add(({ const Value t240931 = get(H6_96300, NM(53), SITE(154434)); truthy(t240931) ? t240931 : Value(0.0); }), Value(1.0)); set(H6_96300, NM(53), t240932, SITE(154435)); t240932; })}); put(H6_96300, k_96310, t240933); t240933; });
(void)({ Value t240935; t240935 = ({ const Value t240936 = self; const Value t240937 = get(t240936, NM(2849), SITE(154436)); if (t240937.none()) goto L240934; ({ const Value t240938[] = {H6_96300}; call(t240937, t240936, t240938, uint32_t(1)); }); }); L240934: t240935; });
return k_96310;
}
// function 145278
Value w16921(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96349 = c.fn->held_()[0];   
(void)({ const bool t241063 = true; set(b_96349, NM(2127), Value(t241063), SITE(154571)); t241063; });
(void)({ const Value t241064 = self; ({ const Value t241065[] = {b_96349, Value(0.5)}; invoke(t241064, NM(3712), SITE(154572), t241065, uint32_t(2)); }); });
return undefined;
}
// shape 145436
Value w16941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96402 = ({ Value t241270 = G.HORN_4428; element(t241270, ({ const Value t241269 = get(self, NM(78), SITE(154813)); truthy(t241269) ? t241269 : TX(35); })); }); double n3_96403 = 1025.0; Value w_96404 = ({ const Value t241271[] = {Value(n3_96403)}; construct(global(NM(510), SITE(154814)), t241271, uint32_t(1)); });
(void)({ const Value t241272 = get(self, NM(78), SITE(154815)); set(self, NM(3721), t241272, SITE(154816)); t241272; });
{ double i_96405 = 0.0;
for (; (i_96405 < n3_96403); (i_96405 = (i_96405 + 1.0))) {
{
double x_96406 = (((i_96405 / (n3_96403 - 1.0)) * 2.0) - 1.0);
(void)({ double t241276 = i_96405; ({ const double t241275 = ({ double t241274 = std::tanh((num(get(h4_96402, NM(1842), SITE(154817))) * (x_96406 + ((0.12 * x_96406) * x_96406)))); (t241274 / std::tanh(num(get(h4_96402, NM(1842), SITE(154818))))); }); put(w_96404, Value(t241276), Value(t241275)); t241275; }); });
}
} }
(void)({ const Value t241277 = w_96404; set(get(self, NM(1305), SITE(154819)), NM(481), t241277, SITE(154820)); t241277; });
(void)({ Value t241279 = get(get(self, NM(3726), SITE(154822)), NM(3639), SITE(154823)); ({ const Value t241278 = get(h4_96402, NM(1052), SITE(154821)); set(t241279, NM(495), t241278, SITE(154824)); t241278; }); });
(void)({ Value t241281 = get(get(self, NM(3727), SITE(154826)), NM(3639), SITE(154827)); ({ const double t241280 = (num(get(h4_96402, NM(1052), SITE(154825))) * 0.8); set(t241281, NM(495), Value(t241280), SITE(154828)); t241280; }); });
(void)({ Value t241283 = get(get(self, NM(3722), SITE(154830)), NM(3639), SITE(154831)); ({ const double t241282 = (num(get(h4_96402, NM(1052), SITE(154829))) * 1.3); set(t241283, NM(495), Value(t241282), SITE(154832)); t241282; }); });
(void)({ Value t241285 = get(get(self, NM(3729), SITE(154834)), NM(3639), SITE(154835)); ({ const Value t241284 = element(get(h4_96402, NM(550), SITE(154833)), 0.0); set(t241285, NM(495), t241284, SITE(154836)); t241284; }); });
(void)({ Value t241287 = get(get(self, NM(3729), SITE(154838)), NM(624), SITE(154839)); ({ const Value t241286 = element(get(h4_96402, NM(550), SITE(154837)), 1.0); set(t241287, NM(495), t241286, SITE(154840)); t241286; }); });
(void)({ Value t241289 = get(get(self, NM(3730), SITE(154842)), NM(3639), SITE(154843)); ({ const Value t241288 = get(h4_96402, NM(621), SITE(154841)); set(t241289, NM(495), t241288, SITE(154844)); t241288; }); });
(void)({ Value t241291 = get(get(self, NM(3731), SITE(154846)), NM(3639), SITE(154847)); ({ const double t241290 = (num(get(h4_96402, NM(621), SITE(154845))) * 1.15); set(t241291, NM(495), Value(t241290), SITE(154848)); t241290; }); });
(void)({ Value t241293 = get(get(self, NM(3672), SITE(154850)), NM(624), SITE(154851)); ({ const double t241292 = (num(get(h4_96402, NM(3672), SITE(154849))) * 2.0); set(t241293, NM(495), Value(t241292), SITE(154852)); t241292; }); });
return undefined;
}
// wide 145671
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96509 = c[0]; Value buf2_96510 = c[1]; const Value t241635 = listOf(c[2]); Value i_96511 = element(t241635, 0.0); Value o_96512 = element(t241635, 1.0); Value dr_96513 = c[3]; 
Value c2_96514 = get(self, NM(1986), SITE(155171)); Value g_96515 = ({ const Value t241636 = c2_96514; invoke(t241636, NM(3637), SITE(155172), nullptr, uint32_t(0)); }); Value f3_96516 = ({ const Value t241637 = c2_96514; invoke(t241637, NM(3638), SITE(155173), nullptr, uint32_t(0)); }); Value f22_96517 = ({ const Value t241638 = c2_96514; invoke(t241638, NM(3638), SITE(155174), nullptr, uint32_t(0)); }); double L3_96518 = (num(o_96512) - num(i_96511)); Value S37_96519 = Value(array()); Value a2_96520 = add(i_96511, Value((num(({ const Value t241639 = self; invoke(t241639, NM(1267), SITE(155175), nullptr, uint32_t(0)); })) * L3_96518)));
(void)({ const double t241640 = 0.0; set(get(g_96515, NM(624), SITE(155176)), NM(495), Value(t241640), SITE(155177)); t241640; });
(void)({ const Value t241642 = ({ const Value t241641 = TX(13989); set(f22_96517, NM(89), t241641, SITE(155178)); t241641; }); set(f3_96516, NM(89), t241642, SITE(155179)); t241642; });
(void)({ Value t241645 = get(f3_96516, NM(1152), SITE(155182)); ({ const double t241644 = ({ const double t241643 = (-6.02); set(get(f22_96517, NM(1152), SITE(155180)), NM(495), Value(t241643), SITE(155181)); t241643; }); set(t241645, NM(495), Value(t241644), SITE(155183)); t241644; }); });
(void)({ Value t241648 = get(f3_96516, NM(3639), SITE(155186)); ({ const double t241647 = ({ const double t241646 = 16000.0; set(get(f22_96517, NM(3639), SITE(155184)), NM(495), Value(t241646), SITE(155185)); t241646; }); set(t241648, NM(495), Value(t241647), SITE(155187)); t241647; }); });
(void)({ const Value t241649 = f3_96516; ({ const Value t241650[] = {f22_96517}; invoke(t241649, NM(3629), SITE(155188), t241650, uint32_t(1)); }); });
(void)({ const Value t241651 = f22_96517; ({ const Value t241652[] = {g_96515}; invoke(t241651, NM(3629), SITE(155189), t241652, uint32_t(1)); }); });
Value n3_96521 = ({ const Value t241657 = dr_96513; !truthy(t241657) ? t241657 : ({ Value t241654; t241654 = ({ const Value t241655 = c2_96514; const Value t241656 = get(t241655, NM(3647), SITE(155190)); if (t241656.none()) goto L241653; call(t241656, t241655, nullptr, uint32_t(0)); }); L241653: t241654; }); });
if (truthy(n3_96521)) {
{
(void)({ const Value t241658 = g_96515; ({ const Value t241659[] = {n3_96521}; invoke(t241658, NM(3629), SITE(155191), t241659, uint32_t(1)); }); });
(void)({ const Value t241660 = n3_96521; ({ const Value t241661[] = {get(self, NM(2147), SITE(155192))}; invoke(t241660, NM(3629), SITE(155193), t241661, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241662 = g_96515; ({ const Value t241663[] = {get(self, NM(2147), SITE(155194))}; invoke(t241662, NM(3629), SITE(155195), t241663, uint32_t(1)); }); });
}
Box* h4_96522 = box(null);
if (equal(({ Value t241665; t241665 = ({ const Value t241666 = dr_96513; if (t241666.none()) goto L241664; get(t241666, NM(135), SITE(155196)); }); L241664: t241665; }), TX(3775))) {
{
(void)(h4_96522->v = ({ const Value t241667 = c2_96514; invoke(t241667, NM(3638), SITE(155197), nullptr, uint32_t(0)); }));
(void)({ const Value t241668 = TX(14110); set(h4_96522->v, NM(89), t241668, SITE(155198)); t241668; });
(void)({ const double t241669 = 1250.0; set(get(h4_96522->v, NM(3639), SITE(155199)), NM(495), Value(t241669), SITE(155200)); t241669; });
(void)({ const double t241670 = 0.9; set(get(h4_96522->v, NM(1152), SITE(155201)), NM(495), Value(t241670), SITE(155202)); t241670; });
(void)({ const Value t241671 = h4_96522->v; ({ const Value t241672[] = {f3_96516}; invoke(t241671, NM(3629), SITE(155203), t241672, uint32_t(1)); }); });
}
}
for (Walk t241673((truthy(dr_96513) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241673.next();) { Value side7_96523 = t241673.now();
{
Value s2_96524 = ({ const Value t241674 = c2_96514; invoke(t241674, NM(3642), SITE(155204), nullptr, uint32_t(0)); });
(void)({ const Value t241675 = buf2_96510; set(s2_96524, NM(1659), t241675, SITE(155205)); t241675; });
(void)({ const bool t241676 = true; set(s2_96524, NM(935), Value(t241676), SITE(155206)); t241676; });
(void)({ const Value t241677 = i_96511; set(s2_96524, NM(3651), t241677, SITE(155207)); t241677; });
(void)({ const Value t241678 = o_96512; set(s2_96524, NM(3652), t241678, SITE(155208)); t241678; });
(void)({ Value t241684 = get(s2_96524, NM(3643), SITE(155214)); ({ const Value t241683 = (truthy(dr_96513) ? get(dr_96513, NM(1587), SITE(155209)) : Value(({ double t241682 = (1.0 + (num(side7_96523) * 0.02)); (t241682 * num((equal(get(b_96509, NM(135), SITE(155213)), TX(817)) ? Value(1.0) : ({ const Value t241680 = b_96509; Value t241679 = get(t241680, NM(2112), SITE(155210)); if (t241679.none()) { t241679 = Value((0.94 + (0.12 * num(({ const Value t241681 = self; invoke(t241681, NM(1267), SITE(155212), nullptr, uint32_t(0)); }))))); set(t241680, NM(2112), t241679, SITE(155211)); } t241679; })))); }))); set(t241684, NM(495), t241683, SITE(155215)); t241683; }); });
if (truthy(({ const Value t241685 = dr_96513; truthy(t241685) ? t241685 : Value(!truthy(get(c2_96514, NM(3647), SITE(155216)))); }))) {
(void)({ const Value t241686 = s2_96524; ({ const Value t241687[] = {({ const Value t241688 = h4_96522->v; truthy(t241688) ? t241688 : f3_96516; })}; invoke(t241686, NM(3629), SITE(155217), t241687, uint32_t(1)); }); });
} else {
{
Value p_96525 = ({ const Value t241689 = c2_96514; invoke(t241689, NM(3647), SITE(155218), nullptr, uint32_t(0)); });
(void)({ const Value t241690 = side7_96523; set(get(p_96525, NM(738), SITE(155219)), NM(495), t241690, SITE(155220)); t241690; });
Value w_96526 = ({ const Value t241691 = c2_96514; invoke(t241691, NM(3637), SITE(155221), nullptr, uint32_t(0)); });
(void)({ const double t241692 = 0.7; set(get(w_96526, NM(624), SITE(155222)), NM(495), Value(t241692), SITE(155223)); t241692; });
(void)({ const Value t241693 = s2_96524; ({ const Value t241694[] = {p_96525}; invoke(t241693, NM(3629), SITE(155224), t241694, uint32_t(1)); }); });
(void)({ const Value t241695 = p_96525; ({ const Value t241696[] = {w_96526}; invoke(t241695, NM(3629), SITE(155225), t241696, uint32_t(1)); }); });
(void)({ const Value t241697 = w_96526; ({ const Value t241698[] = {f3_96516}; invoke(t241697, NM(3629), SITE(155226), t241698, uint32_t(1)); }); });
(void)({ const Value t241701 = ({ const Value t241700 = b_96509; Value t241699 = get(t241700, NM(1410), SITE(155227)); if (!truthy(t241699)) { t241699 = Value(array()); set(t241700, NM(1410), t241699, SITE(155228)); } t241699; }); ({ const Value t241702[] = {w_96526}; invoke(t241701, NM(2), SITE(155229), t241702, uint32_t(1)); }); });
}
}
(void)({ const Value t241703 = s2_96524; ({ const Value t241704[] = {Value(0.0), add(i_96511, Value(Jmod(({ double t241705 = (num(a2_96520) - num(i_96511)); (t241705 + (less(side7_96523, Value(0.0), 1) ? (L3_96518 * 0.47) : 0.0)); }), L3_96518)))}; invoke(t241703, NM(930), SITE(155230), t241704, uint32_t(2)); }); });
(void)({ const Value t241706 = S37_96519; ({ const Value t241707[] = {s2_96524}; invoke(t241706, NM(2), SITE(155231), t241707, uint32_t(1)); }); });
}
}
(void)({ const Value t241708 = made(SHAPE(246), {Value(function(w16958, "stop", 1, {S37_96519}, 2))}); set(b_96509, NM(843), t241708, SITE(155232)); t241708; });
(void)({ Value t241710 = element(S37_96519, 0.0); ({ const Value t241709 = Value(function(w16960, "", 0, {g_96515, f3_96516, f22_96517, n3_96521, Value(reinterpret_cast<uint64_t>(h4_96522), 0)}, 2)); set(t241710, NM(3649), t241709, SITE(155233)); t241709; }); });
(void)({ const Value t241711 = g_96515; set(b_96509, NM(624), t241711, SITE(155234)); t241711; });
(void)({ const Value t241712 = made(SHAPE(2340), {f3_96516, f22_96517, n3_96521, element(S37_96519, 0.0)}); set(b_96509, NM(3738), t241712, SITE(155235)); t241712; });
return undefined;
}
// function 146172
Value w17016(const Call& c) { (void)c;     Value r_96742 = c[0]; 
return (truthy(get(r_96742, NM(1213), SITE(155836))) ? ({ const Value t242352 = r_96742; invoke(t242352, NM(1214), SITE(155835), nullptr, uint32_t(0)); }) : Value(object()));
}
// only 147823
Value w17196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244790 = ({ Value t244788; t244788 = ({ const Value t244789 = get(self, NM(3770), SITE(157813)); if (t244789.none()) goto L244787; get(t244789, NM(1335), SITE(157814)); }); L244787: t244788; }); !t244790.none() ? t244790 : null; });
}
// PX 148197
Value f17256(Value X_97845, Value d_97846, Value x02_97819, Value s2_97813, Value sc_97820, Value m3_97806) { 
return add(x02_97819, Value(({ double t245624 = (num(X_97845) - num(s2_97813)); (t245624 * f17255(d_97846, m3_97806)); })));
}
Value w17256(const Call& c) { (void)c; const Value x02_97819 = c.fn->held_()[0]; const Value s2_97813 = c.fn->held_()[1]; const Value sc_97820 = c.fn->held_()[2]; const Value m3_97806 = c.fn->held_()[3]; return Value(f17256(c[0], c[1], x02_97819, s2_97813, sc_97820, m3_97806)); }
// keepRight 148607
Value w17312(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98168 = c[0]; Value T4_98169 = c[1]; Value v_98170 = c[2]; 
Value f3_98171 = get(D9_98168, NM(441), SITE(158944));
(void)({ const Value t246138 = ({ const bool t246137 = !truthy(get(D9_98168, NM(431), SITE(158945))); !t246137 ? Value(t246137) : ({ const bool t246136 = less(get(T4_98169, NM(922), SITE(158946)), Value(0.7), 1); t246136 ? Value(t246136) : ({ const bool t246135 = less(get(T4_98169, NM(922), SITE(158947)), Value(0.2), 1); !t246135 ? Value(t246135) : ({ const Value t246133 = get(T4_98169, NM(183), SITE(158948)); ({ const Value t246134[] = {Value(function(w17313, "", 1, {T4_98169, v_98170}, 2))}; invoke(t246133, NM(55), SITE(158949), t246134, uint32_t(1)); }); }); }); }); }); set(D9_98168, NM(1184), t246138, SITE(158950)); t246138; });
if (truthy(({ const Value t246141 = ({ const Value t246139 = get(D9_98168, NM(1184), SITE(158951)); !truthy(t246139) ? t246139 : get(D9_98168, NM(363), SITE(158952)); }); !truthy(t246141) ? t246141 : Value(({ Value t246140 = get(f3_98171, NM(3781), SITE(158953)); less(t246140, Value(Jmax(6.0, (num(v_98170) * 0.3))), 0); })); }))) {
(void)({ const Value t246142 = D9_98168; invoke(t246142, NM(417), SITE(158954), nullptr, uint32_t(0)); });
}
(void)({ const Value t246147 = ({ const bool t246146 = less(v_98170, Value(0.0), 1); !t246146 ? Value(t246146) : (truthy(get(D9_98168, NM(431), SITE(158961))) ? Value((less(get(D9_98168, NM(852), SITE(158955)), Value(2.6), 0) && ({ Value t246143 = get(f3_98171, NM(12), SITE(158956)); less(t246143, get(G.STOP_672, NM(504), SITE(158957)), 1); }))) : ({ const Value t246145 = get(D9_98168, NM(363), SITE(158958)); !truthy(t246145) ? t246145 : Value((equal(get(f3_98171, NM(520), SITE(158959)), TX(205)) || ({ Value t246144 = get(f3_98171, NM(3781), SITE(158960)); less(t246144, Value((num(v_98170) * 12.0)), 0); }))); })); }); set(T4_98169, NM(931), t246147, SITE(158962)); t246147; });
(void)({ const Value t246148 = (truthy(get(D9_98168, NM(431), SITE(158966))) ? (less(get(D9_98168, NM(852), SITE(158963)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98169, NM(931), SITE(158965))) ? Value(Jmax(0.0, num(get(f3_98171, NM(3781), SITE(158964))))) : ({ 0.0; undefined; }))); set(T4_98169, NM(79), t246148, SITE(158967)); t246148; });
if (truthy(get(T4_98169, NM(931), SITE(158968)))) {
{
(void)({ const bool t246149 = false; set(T4_98169, NM(12), Value(t246149), SITE(158969)); t246149; });
(void)({ const double t246150 = 0.0; set(T4_98169, NM(916), Value(t246150), SITE(158970)); t246150; });
(void)({ const double t246151 = 0.0; set(get(T4_98169, NM(549), SITE(158971)), NM(519), Value(t246151), SITE(158972)); t246151; });
}
}
if (!truthy(({ const Value t246153 = get(T4_98169, NM(931), SITE(158973)); !truthy(t246153) ? t246153 : ({ const Value t246152 = get(D9_98168, NM(431), SITE(158974)); truthy(t246152) ? t246152 : Value(less(get(f3_98171, NM(3781), SITE(158975)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98172 = null;
for (Walk t246154(get(T4_98169, NM(183), SITE(158976))); t246154.next();) { Value o_98174 = t246154.now();
if (((((less(get(o_98174, NM(114), SITE(158977)), Value(0.0), 1) && !truthy(get(o_98174, NM(523), SITE(158978)))) && less(get(o_98174, NM(53), SITE(158979)), Value(0.6), 0)) && less(get(o_98174, NM(53), SITE(158980)), Value((-1.3)), 1)) && ({ Value t246155 = get(o_98174, NM(77), SITE(158981)); less(t246155, get(T4_98169, NM(77), SITE(158982)), 1); }))) {
{
double d_98175 = ({ double t246158 = ({ Value t246156 = get(o_98174, NM(77), SITE(158983)); (num(t246156) - num(get(T4_98169, NM(77), SITE(158984)))); }); (t246158 - (num(({ Value t246157 = get(o_98174, NM(58), SITE(158985)); add(t246157, get(T4_98169, NM(58), SITE(158986))); })) / 2.0)); });
if (((d_98175 < 90.0) && (!truthy(r_98172) || less(Value(d_98175), get(r_98172, NM(217), SITE(158987)), 0)))) {
(void)(r_98172 = made(SHAPE(2392), {Value(d_98175), get(o_98174, NM(167), SITE(158988))}));
}
}
}
}
return r_98172;
}
// frame 149888
Value w17421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98617 = get(self, NM(77), SITE(160988));
if ((({ Value t247843 = get(self, NM(1667), SITE(160989)); equal(t247843, get(q2_98617, NM(4), SITE(160990))); }) && ({ Value t247844 = get(self, NM(2560), SITE(160991)); equal(t247844, get(q2_98617, NM(182), SITE(160992))); }))) {
return get(self, NM(3526), SITE(160993));
}
(void)({ const Value t247845 = get(q2_98617, NM(4), SITE(160994)); set(self, NM(1667), t247845, SITE(160995)); t247845; });
(void)({ const Value t247846 = get(q2_98617, NM(182), SITE(160996)); set(self, NM(2560), t247846, SITE(160997)); t247846; });
Value r_98618 = ({ const Value t247847 = get(q2_98617, NM(324), SITE(160998)); invoke(t247847, NM(11), SITE(160999), nullptr, uint32_t(0)); }); bool full_98619 = ({ Value t247848 = get(r_98618, NM(27), SITE(161000)); less(t247848, Value((num(global(NM(9), SITE(161001))) - 2.0)), 3); }); bool wide4_98620 = (full_98619 && less(global(NM(10), SITE(161002)), Value(520.0), 2)); Value car3_98622 = f17422(TX(13791));
Value hands2_98623 = ({ const Value t247854 = ({ const Value t247849 = get(get(global(NM(5), SITE(161003)), NM(6), SITE(161004)), NM(18), SITE(161005)); ({ const Value t247850[] = {TX(4747)}; invoke(t247849, NM(2342), SITE(161006), t247850, uint32_t(1)); }); }); truthy(t247854) ? t247854 : ({ const bool t247853 = !wide4_98620; !t247853 ? Value(t247853) : ({ const Value t247851 = get(get(global(NM(5), SITE(161007)), NM(6), SITE(161008)), NM(18), SITE(161009)); ({ const Value t247852[] = {TX(1743)}; invoke(t247851, NM(2342), SITE(161010), t247852, uint32_t(1)); }); }); }); }); Value open11_98624 = ({ const bool t247855 = wide4_98620; !t247855 ? Value(t247855) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t247871 = made(SHAPE(2426), {Value(wide4_98620), hands2_98623, open11_98624, Value((truthy(({ const bool t247859 = !wide4_98620; !t247859 ? Value(t247859) : ({ const Value t247857 = get(get(global(NM(5), SITE(161013)), NM(6), SITE(161014)), NM(18), SITE(161015)); ({ const Value t247858[] = {TX(1743)}; invoke(t247857, NM(2342), SITE(161016), t247858, uint32_t(1)); }); }); })) ? ({ Value t247856 = get(f17422(TX(4799)), NM(13), SITE(161011)); (num(t247856) - num(get(r_98618, NM(13), SITE(161012)))); }) : 0.0)), (truthy(open11_98624) ? add(({ Value t247860 = get(f17422(TX(13794)), NM(12), SITE(161017)); add(t247860, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98620 ? ({ double t247863 = ({ Value t247861 = global(NM(10), SITE(161018)); (num(t247861) - num(get(f17422(TX(13792)), NM(1864), SITE(161019)))); }); (t247863 + (truthy(({ const Value t247862 = open11_98624; !truthy(t247862) ? t247862 : hands2_98623; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98620 ? ({ Value t247865 = global(NM(10), SITE(161020)); (num(t247865) - num((truthy(({ const Value t247864 = open11_98624; !truthy(t247864) ? t247864 : hands2_98623; })) ? add(get(f17422(TX(13792)), NM(1864), SITE(161021)), Value(5.0)) : Value((num(get(f17422(TX(13795)), NM(13), SITE(161022))) - 5.0))))); }) : 0.0)), Value((wide4_98620 ? ({ double t247867 = (num(({ const Value t247866 = get(f17422(TX(14273)), NM(13), SITE(161023)); truthy(t247866) ? t247866 : get(f17422(TX(13794)), NM(13), SITE(161024)); })) - 14.0); (t247867 / num(global(NM(10), SITE(161025)))); }) : 0.0)), (wide4_98620 ? add(get(f17422(TX(13792)), NM(12), SITE(161026)), Value(2.0)) : Value((full_98619 ? 14.0 : 8.0))), Value((wide4_98620 ? (({ Value t247868 = global(NM(9), SITE(161027)); (num(t247868) - num(get(f17422(TX(13792)), NM(300), SITE(161028)))); }) + 2.0) : (full_98619 ? 14.0 : 8.0))), (wide4_98620 ? f17422(TX(13794)) : null), Value((truthy(({ const bool t247870 = full_98619; !t247870 ? Value(t247870) : car3_98622; })) ? ({ Value t247869 = get(car3_98622, NM(1864), SITE(161029)); (num(t247869) - num(get(r_98618, NM(13), SITE(161030)))); }) : 0.0))}); set(self, NM(3526), t247871, SITE(161031)); t247871; });
}
// function 150560
Value w17499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_98929 = c[0]; Value i_98930 = c[1]; 
if (less(v_98929, Value((-0.9)), 0)) {
(void)({ const double t248896 = (-1.0); put(get(self, NM(458), SITE(162034)), i_98930, Value(t248896)); t248896; });
}
return undefined;
}
// moved 151439
Value w17542(const Call& c) { (void)c;     Value x_99034 = c[0]; 
return Value(!!truthy(get(get(get(x_99034, NM(77), SITE(162261)), NM(1978), SITE(162262)), NM(48), SITE(162263))));
}
// then 151558
Value w17575(const Call& c) { (void)c;     Value x_99063 = c[0]; Value k_99064 = c[1]; 
return (equal(k_99064, TX(3223)) ? listed({listed({TX(3162), TX(14480), TX(14383)})}) : listed({listed({TX(3162), TX(14481), TX(14482)})}));
}
// only 151832
Value w17661(const Call& c) { Globals& G = *now_; (void)c;     Value x_99140 = c[0]; 
return ({ const Value t249217 = ({ const Value t249216[] = {x_99140}; call(G.know_4577, undefined, t249216, uint32_t(1)); }); !truthy(t249217) ? t249217 : Value(equal(get(get(x_99140, NM(217), SITE(162366)), NM(3859), SITE(162367)), TX(3159))); });
}
// ask 152138
Value w17744(const Call& c) { (void)c;     Value x_99223 = c[0]; 
return (truthy(get(get(x_99223, NM(181), SITE(162477)), NM(1739), SITE(162478))) ? listed({TX(15155), listed({listed({TX(15156), TX(15157), TX(15158)}), listed({TX(2861), TX(15159), TX(14593)})})}) : null);
}
// none 152229
Value w17773(const Call& c) { (void)c;      
return TX(15281);
}
// tease 152256
Value w17785(const Call& c) { (void)c;      
return TX(15309);
}
// given 152669
Value w17841(const Call& c) { (void)c;      
return TX(2);
}
// function 153051
Value w17934(const Call& c) { (void)c;     Value h4_99532 = c[0]; 
return ({ const bool t249719 = less(get(h4_99532, NM(115), SITE(162861)), Value(0.0), 1); !t249719 ? Value(t249719) : get(h4_99532, NM(64), SITE(162862)); });
}
// function 153079
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99552 = c.fn->held_()[0];  Value x_99554 = c[0]; 
return made(SHAPE(777), {get(({ Value t249774 = G.FAULTS_4632; element(t249774, get(x_99554, NM(181), SITE(162896))); }), NM(905), SITE(162897)), get(({ const Value t249775[] = {get(x_99554, NM(181), SITE(162898)), get(car3_99552, NM(110), SITE(162899))}; call(G.faultOf_4642, undefined, t249775, uint32_t(2)); }), NM(128), SITE(162900))});
}
// fuelBill 153118
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99571 = c[0]; Value car3_99572 = c[1]; Value km_99573 = c[2]; Value land_99574 = c[3]; 
return Value(Jround(({ double t249837 = ((num(km_99573) * num(({ const Value t249835[] = {get(car3_99572, NM(110), SITE(162932))}; call(G.thirst_4748, undefined, t249835, uint32_t(1)); }))) / 100.0); (t249837 * num(({ const Value t249836[] = {s2_99571, land_99574}; call(G.fuelPrice_4747, undefined, t249836, uint32_t(2)); }))); })));
}
// title 153511
Value w18041(const Call& c) { (void)c;     Value r_99657 = c[0]; 
return glue({get(r_99657, NM(115), SITE(163057)), TX(15398)});
}
// riskOf 154502
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100025 = c[0]; Value car3_100026 = c[1]; 
return ({ const Value t251313[] = {Value(Jmax(250.0, ({ double t251314 = f4983(car3_100026); (t251314 * (0.1 + (0.05 * num(get(s2_100025, NM(2023), SITE(164090)))))); })))}; call(G.round52_4600, undefined, t251313, uint32_t(1)); });
}
// hopeOf 155500
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100112 = c[0]; Value c2_100113 = c[1]; Value dist_100114 = c[2]; 
Value m3_100115 = ({ const Value t251493[] = {s2_100112, get(c2_100113, NM(110), SITE(164256)), dist_100114}; call(G.markOf_4848, undefined, t251493, uint32_t(3)); }); Value e_100116 = ({ const Value t251494[] = {c2_100113, dist_100114}; call(G.expected_4707, undefined, t251494, uint32_t(2)); });
return glue({TX(15687), ({ const Value t251495[] = {m3_100115}; call(G.sec5_4601, undefined, t251495, uint32_t(1)); }), TX(3473), (less(e_100116, m3_100115, 2) ? TX(15688) : (less(e_100116, Value((num(m3_100115) * 1.008)), 2) ? TX(15689) : glue({TX(15690), ({ const Value t251496[] = {Value((num(e_100116) - num(m3_100115)))}; call(G.sec5_4601, undefined, t251496, uint32_t(1)); }), TX(15691)}))), TX(197)});
}
// function 155621
Value w18288(const Call& c) { (void)c;     Value x_100195 = c[0]; Value y_100196 = c[1]; 
return Value(({ Value t251822 = ({ const Value t251820 = get(y_100196, NM(3892), SITE(164669)); !t251820.none() ? t251820 : Value(1000000000.0); }); (num(t251822) - num(({ const Value t251821 = get(x_100195, NM(3892), SITE(164670)); !t251821.none() ? t251821 : Value(1000000000.0); }))); }));
}
// function 155774
Value w18396(const Call& c) { Globals& G = *now_; (void)c;     const Value t252867 = listOf(c[0]); Value k_100398 = element(t252867, 0.0); Value v_100399 = element(t252867, 1.0); 
return listed({({ const Value t252868[] = {k_100398}; call(G.cap3_4673, undefined, t252868, uint32_t(1)); }), ({ const Value t252869[] = {v_100399}; call(G.money_4599, undefined, t252869, uint32_t(1)); })});
}
// function 156709
Value w18502(const Call& c) { (void)c;   const Value on13_100627 = c.fn->held_()[0]; const Value n3_100630 = c.fn->held_()[1];  Value p_100631 = c[0]; 
Value u_100632 = element(on13_100627, n3_100630);
for (Walk t253511(listed({Value((-0.5)), Value(0.5)})); t253511.next();) { Value a2_100633 = t253511.now();
(void)({ const Value t253512 = p_100631; ({ const Value t253513[] = {listed({listed({a2_100633, Value(0.09)}), listed({a2_100633, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253512, NM(183), SITE(166498), t253513, uint32_t(3)); }); });
}
(void)({ const Value t253514 = p_100631; ({ const Value t253515[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16191), Value(1.0)}; invoke(t253514, NM(126), SITE(166499), t253515, uint32_t(6)); }); });
(void)({ const Value t253516 = p_100631; ({ const Value t253517[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100632, Value(0.5), 1) ? TX(16192) : TX(16193))}; invoke(t253516, NM(126), SITE(166500), t253517, uint32_t(5)); }); });
if (less(u_100632, Value(0.06), 1)) {
{
(void)({ const Value t253518 = p_100631; ({ const Value t253519[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100632))), Value(0.55)}; invoke(t253518, NM(314), SITE(166501), t253519, uint32_t(6)); }); });
(void)({ const Value t253520 = p_100631; ({ const Value t253521[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100632))), Value(1.5)}; invoke(t253520, NM(314), SITE(166502), t253521, uint32_t(6)); }); });
}
}
return undefined;
}
// plan 156822
Value w18537(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6839;
}
// on4 157564
Value w18656(const Call& c) { (void)c;     Value t_100967 = c[0]; Value a2_100968 = c[1]; Value b_100969 = c[2]; 
return Value((less(t_100967, a2_100968, 3) && less(t_100967, b_100969, 0)));
}
// function 158256
Value w18729(const Call& c) { (void)c;     Value c2_101173 = c[0]; 
double u_101174 = (0.5 + (0.5 * std::sin((num(get(c2_101173, NM(122), SITE(167669))) * 0.23)))); Value q2_101175 = get(get(get(c2_101173, NM(630), SITE(167670)), NM(53), SITE(167671)), NM(1994), SITE(167672));
(void)({ const Value t254902 = get(c2_101173, NM(221), SITE(167673)); ({ const Value t254903[] = {({ const Value t254904 = c2_101173; ({ const Value t254905[] = {add(get(q2_101175, NM(7), SITE(167674)), Value(0.93))}; invoke(t254904, NM(83), SITE(167675), t254905, uint32_t(1)); }); }), Value(({ Value t254906 = get(get(c2_101173, NM(2201), SITE(167676)), NM(88), SITE(167677)); (num(t254906) - (2.95 * num(get(get(c2_101173, NM(2201), SITE(167678)), NM(135), SITE(167679))))); })), Value(function(w18730, "", 1, {Value(u_101174)}, 2))}; invoke(t254902, NM(53), SITE(167680), t254903, uint32_t(3)); }); });
return undefined;
}
// extras 158652
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5026;
}
// still 160477
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value x_101927 = c[0]; Value V3_101928 = c[1]; Value P14_101929 = c[2]; Value s2_101930 = c[3]; 
const Value t257059 = V3_101928; needObject(t257059); Value k_101931 = get(t257059, NM(135), SITE(169214)); Value X_101932 = get(t257059, NM(83), SITE(169215)); Value g_101933 = get(t257059, NM(8), SITE(169216)); Value w_101934 = get(t257059, NM(4), SITE(169217)); Value h4_101935 = get(t257059, NM(182), SITE(169218)); Value B12_101936 = get(V3_101928, NM(88), SITE(169219)); Value R3_101937 = ({ const Value t257060[] = {Value(31.0)}; call(G.rng6_5085, undefined, t257060, uint32_t(1)); }); Value p_101938 = ({ const Value t257061[] = {x_101927, k_101931}; construct(G.Pen2_1493, t257061, uint32_t(2)); }); double L3_101939 = (num(w_101934) / num(k_101931));
Value G16_101940 = ({ const Value t257062 = x_101927; ({ const Value t257063[] = {Value(0.0), Value(0.0), Value(0.0), B12_101936}; invoke(t257062, NM(265), SITE(169220), t257063, uint32_t(4)); }); });
(void)({ const Value t257064 = G16_101940; ({ const Value t257065[] = {Value(0.0), TX(16598)}; invoke(t257064, NM(43), SITE(169221), t257065, uint32_t(2)); }); });
(void)({ const Value t257066 = G16_101940; ({ const Value t257067[] = {Value(1.0), TX(16599)}; invoke(t257066, NM(43), SITE(169222), t257067, uint32_t(2)); }); });
(void)({ const Value t257068 = G16_101940; set(x_101927, NM(25), t257068, SITE(169223)); t257068; });
(void)({ const Value t257069 = x_101927; ({ const Value t257070[] = {Value(0.0), Value(0.0), w_101934, B12_101936}; invoke(t257069, NM(44), SITE(169224), t257070, uint32_t(4)); }); });
(void)({ const Value t257071 = p_101938; ({ const Value t257072[] = {Value(0.0), B12_101936, Value(function(w19074, "", 1, {Value(L3_101939), R3_101937}, 2))}; invoke(t257071, NM(53), SITE(169225), t257072, uint32_t(3)); }); });
(void)(G16_101940 = ({ const Value t257073 = x_101927; ({ const Value t257074[] = {Value(0.0), B12_101936, Value(0.0), g_101933}; invoke(t257073, NM(265), SITE(169226), t257074, uint32_t(4)); }); }));
(void)({ const Value t257075 = G16_101940; ({ const Value t257076[] = {Value(0.0), TX(16600)}; invoke(t257075, NM(43), SITE(169227), t257076, uint32_t(2)); }); });
(void)({ const Value t257077 = G16_101940; ({ const Value t257078[] = {Value(1.0), TX(16601)}; invoke(t257077, NM(43), SITE(169228), t257078, uint32_t(2)); }); });
(void)({ const Value t257079 = G16_101940; set(x_101927, NM(25), t257079, SITE(169229)); t257079; });
(void)({ const Value t257080 = x_101927; ({ const Value t257081[] = {Value(0.0), B12_101936, w_101934, Value((num(h4_101935) - num(B12_101936)))}; invoke(t257080, NM(44), SITE(169230), t257081, uint32_t(4)); }); });
{ double n3_101946 = 0.0;
for (; (n3_101946 < (L3_101939 * 110.0)); (n3_101946 = (n3_101946 + 1.0))) {
{
(void)({ const Value t257083 = (less(call(R3_101937, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16602) : TX(16603)); set(x_101927, NM(25), t257083, SITE(169231)); t257083; });
(void)({ const Value t257084 = x_101927; ({ const Value t257085[] = {Value((num(call(R3_101937, undefined, nullptr, uint32_t(0))) * num(w_101934))), add(B12_101936, Value(({ Value t257086 = call(R3_101937, undefined, nullptr, uint32_t(0)); (num(t257086) * (num(h4_101935) - num(B12_101936))); }))), Value(2.2), Value(1.5)}; invoke(t257084, NM(44), SITE(169232), t257085, uint32_t(4)); }); });
}
} }
(void)({ const Value t257087 = TX(16604); set(x_101927, NM(158), t257087, SITE(169233)); t257087; });
for (Walk t257088(listed({Value(0.2), Value(0.04)})); t257088.next();) { Value y_101947 = t257088.now();
{
(void)({ const double t257089 = (0.11 * num(k_101931)); set(x_101927, NM(162), Value(t257089), SITE(169234)); t257089; });
(void)({ const Value t257090 = x_101927; invoke(t257090, NM(159), SITE(169235), nullptr, uint32_t(0)); });
(void)({ const Value t257091 = x_101927; ({ const Value t257092[] = {({ const Value t257093[] = {add(get(P14_101929, NM(341), SITE(169236)), Value(0.3))}; call(X_101932, undefined, t257093, uint32_t(1)); }), Value((num(g_101933) - (num(y_101947) * num(k_101931))))}; invoke(t257091, NM(166), SITE(169237), t257092, uint32_t(2)); }); });
(void)({ const Value t257094 = x_101927; ({ const Value t257095[] = {({ const Value t257096[] = {add(get(P14_101929, NM(128), SITE(169238)), Value(1.0))}; call(X_101932, undefined, t257096, uint32_t(1)); }), Value((num(g_101933) - ((num(y_101947) - 0.05) * num(k_101931)))), add(w_101934, Value(9.0)), Value((num(g_101933) - ((num(y_101947) - 0.16) * num(k_101931))))}; invoke(t257094, NM(212), SITE(169239), t257095, uint32_t(4)); }); });
(void)({ const Value t257097 = x_101927; invoke(t257097, NM(163), SITE(169240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257098 = TX(16415); set(x_101927, NM(25), t257098, SITE(169241)); t257098; });
(void)({ const Value t257099 = x_101927; ({ const Value t257100[] = {Value(0.0), B12_101936, w_101934, Value((0.03 * num(k_101931)))}; invoke(t257099, NM(44), SITE(169242), t257100, uint32_t(4)); }); });
return undefined;
}
// function 160667
Value w19103(const Call& c) { (void)c;     Value q2_102056 = c[0]; 
return element(q2_102056, 1.0);
}
// shed 160693
Value w19116(const Call& c) { Globals& G = *now_; (void)c;     Value d_102086 = c[0]; 
return made(SHAPE(2606), {TX(2763), listed({({ Obj* t257453 = object(6); copyInto(t257453, d_102086); t257453->put(NM(419), TX(4449)); t257453->put(NM(110), Value(19.0)); t257453->put(NM(1923), get(d_102086, NM(135), SITE(169430))); t257453->put(NM(102), Value((truthy(({ const Value t257454[] = {d_102086}; call(G.kin2_5087, undefined, t257454, uint32_t(1)); })) ? 17.0 : 19.6))); t257453->put(NM(888), ({ Value t257455 = made(SHAPE(888), {G.shedV10_6870, G.shedTruck_6871, G.shedStar_6872, G.shedBlown_6873}); element(t257455, get(d_102086, NM(135), SITE(169431))); })); Value{t257453}; })})});
}
// rgb9 161277
Value w19160(const Call& c) { (void)c;     Value c2_102185 = c[0]; 
return ({ const Value t257626 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257627[] = {Value(function(w19161, "", 1, {c2_102185}, 2))}; invoke(t257626, NM(16), SITE(169526), t257627, uint32_t(1)); }); });
}
// function 162418
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102499 = c[0]; 
const Value t258258 = c2_102499; needObject(t258258); Value P14_102500 = get(t258258, NM(630), SITE(170027)); Value k_102501 = ({ const Value t258259[] = {TX(944), Value((num(get(P14_102500, NM(12), SITE(170028))) - 0.5))}; construct(G.Way2_4924, t258259, uint32_t(2)); }); Value h4_102502 = ({ const Value t258260[] = {TX(2879), get(P14_102500, NM(447), SITE(170029))}; construct(G.Way2_4924, t258260, uint32_t(2)); }); double a2_102503 = (num(get(P14_102500, NM(447), SITE(170030))) - 1.1);
(void)({ const Value t258263 = ({ const Value t258261 = k_102501; ({ const Value t258262[] = {Value(Jmin(a2_102503, num(get(P14_102500, NM(3950), SITE(170031))))), Value(1.25), made(SHAPE(2599), {TX(51), TX(16690), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258261, NM(916), SITE(170032), t258262, uint32_t(3)); }); }); ({ const Value t258264[] = {Value(1.0)}; invoke(t258263, NM(641), SITE(170033), t258264, uint32_t(1)); }); });
Value t0_102504 = get(k_102501, NM(122), SITE(170034));
(void)({ const Value t258269 = ({ const Value t258267 = ({ const Value t258265 = k_102501; ({ const Value t258266[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16690)})}; invoke(t258265, NM(920), SITE(170035), t258266, uint32_t(3)); }); }); ({ const Value t258268[] = {Value((num(get(P14_102500, NM(12), SITE(170036))) - 0.5)), Value(1.3), made(SHAPE(2599), {TX(51), TX(16690), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258267, NM(916), SITE(170037), t258268, uint32_t(3)); }); }); ({ const Value t258270[] = {Value(1.0)}; invoke(t258269, NM(75), SITE(170038), t258270, uint32_t(1)); }); });
(void)({ const Value t258277 = ({ const Value t258275 = ({ const Value t258273 = ({ const Value t258271 = h4_102502; ({ const Value t258272[] = {Value((num(t0_102504) - 0.3))}; invoke(t258271, NM(933), SITE(170039), t258272, uint32_t(1)); }); }); ({ const Value t258274[] = {Value((-1.0))}; invoke(t258273, NM(641), SITE(170040), t258274, uint32_t(1)); }); }); ({ const Value t258276[] = {TX(941), Value(5.2)}; invoke(t258275, NM(920), SITE(170041), t258276, uint32_t(2)); }); }); invoke(t258277, NM(75), SITE(170042), nullptr, uint32_t(0)); });
return made(SHAPE(2602), {get(k_102501, NM(122), SITE(170043)), listed({listed({add(t0_102504, Value(0.1)), TX(944), TX(16691)}), listed({add(t0_102504, Value(3.0)), TX(2879), TX(16692)})}), Value(array()), TX(16693), Value(function(w19275, "at", 1, {h4_102502, k_102501}, 2))});
}
// function 162440
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102518 = c[0]; 
const Value t258332 = c2_102518; needObject(t258332); Value P14_102519 = get(t258332, NM(630), SITE(170084)); Value g_102520 = ({ const Value t258333[] = {get(c2_102518, NM(908), SITE(170085)), Value((num(get(P14_102519, NM(12), SITE(170086))) - 0.5))}; construct(G.Way2_4924, t258333, uint32_t(2)); }); Value h4_102521 = ({ const Value t258334[] = {TX(2879), get(P14_102519, NM(447), SITE(170087))}; construct(G.Way2_4924, t258334, uint32_t(2)); }); Value a2_102522 = get(P14_102519, NM(3950), SITE(170088));
(void)({ const Value t258337 = ({ const Value t258335 = g_102520; ({ const Value t258336[] = {a2_102522, Value(1.35)}; invoke(t258335, NM(916), SITE(170089), t258336, uint32_t(2)); }); }); ({ const Value t258338[] = {Value(1.0)}; invoke(t258337, NM(641), SITE(170090), t258338, uint32_t(1)); }); });
Value t0_102523 = get(g_102520, NM(122), SITE(170091));
(void)({ const Value t258347 = ({ const Value t258345 = ({ const Value t258343 = ({ const Value t258341 = ({ const Value t258339 = g_102520; ({ const Value t258340[] = {TX(58), Value(3.0)}; invoke(t258339, NM(920), SITE(170092), t258340, uint32_t(2)); }); }); ({ const Value t258342[] = {TX(926), Value(0.8)}; invoke(t258341, NM(920), SITE(170093), t258342, uint32_t(2)); }); }); ({ const Value t258344[] = {TX(747), Value(3.0)}; invoke(t258343, NM(920), SITE(170094), t258344, uint32_t(2)); }); }); ({ const Value t258346[] = {Value((num(get(P14_102519, NM(12), SITE(170095))) - 0.5)), Value(1.35)}; invoke(t258345, NM(916), SITE(170096), t258346, uint32_t(2)); }); }); ({ const Value t258348[] = {Value(1.0)}; invoke(t258347, NM(75), SITE(170097), t258348, uint32_t(1)); }); });
(void)({ const Value t258357 = ({ const Value t258355 = ({ const Value t258353 = ({ const Value t258351 = ({ const Value t258349 = h4_102521; ({ const Value t258350[] = {Value((num(t0_102523) - 0.3))}; invoke(t258349, NM(933), SITE(170098), t258350, uint32_t(1)); }); }); ({ const Value t258352[] = {Value((-1.0))}; invoke(t258351, NM(641), SITE(170099), t258352, uint32_t(1)); }); }); ({ const Value t258354[] = {TX(941), Value(3.0)}; invoke(t258353, NM(920), SITE(170100), t258354, uint32_t(2)); }); }); ({ const Value t258356[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4308), TX(420)})}; invoke(t258355, NM(920), SITE(170101), t258356, uint32_t(3)); }); }); invoke(t258357, NM(75), SITE(170102), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {({ const Value t258358[] = {g_102520, h4_102521}; call(G.long2_5171, undefined, t258358, uint32_t(2)); }), listed({listed({add(t0_102523, Value(0.2)), TX(3308), TX(16672)}), listed({add(t0_102523, Value(3.2)), TX(2879), TX(16697)})}), Value(array()), Value(function(w19281, "at", 1, {h4_102521, g_102520}, 2))});
}
// function 162691
Value w19339(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102634 = c.fn->held_()[0]; const Value d_102633 = c.fn->held_()[1];  Value f3_102637 = c[0]; Value k_102638 = c[1]; 
return (truthy(({ const Value t258621 = ({ const Value t258618 = want_102634; !truthy(t258618) ? t258618 : get(d_102633, NM(907), SITE(170340)); }); !truthy(t258621) ? t258621 : Value(!truthy(({ const Value t258619 = want_102634; ({ const Value t258620[] = {element(get(d_102633, NM(907), SITE(170341)), k_102638)}; invoke(t258619, NM(277), SITE(170342), t258620, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258616 = self; ({ const Value t258617[] = {k_102638}; invoke(t258616, NM(1783), SITE(170339), t258617, uint32_t(1)); }); }));
}
// function 163487
Value w19428(const Call& c) { (void)c;   const Value q2_102912 = c.fn->held_()[0]; const Value now4_102909 = c.fn->held_()[1];   
return Value(({ Value t259695 = element(q2_102912, 0.0); (num(t259695) - num(call(now4_102909, undefined, nullptr, uint32_t(0)))); }));
}
// X 163617
Value w19457(const Call& c) { (void)c;   const double cx_102971 = num(c.fn->held_()[0]); const double k_102967 = num(c.fn->held_()[1]);  Value m3_102973 = c[0]; 
return Value((cx_102971 + (num(m3_102973) * k_102967)));
}
// hang 163665
Value w19465(const Call& c) { (void)c;   const Value P14_102994 = c.fn->held_()[0]; const Value p_103013 = c.fn->held_()[1]; const Value X_103014 = c.fn->held_()[2]; const Value B12_103012 = c.fn->held_()[3]; const Value k_102995 = c.fn->held_()[4];  Value id_103025 = c[0]; Value f3_103026 = c[1]; 
Value q2_103027 = element(get(P14_102994, NM(53), SITE(171948)), id_103025);
if (truthy(q2_103027)) {
(void)({ const Value t260283 = p_103013; ({ const Value t260284[] = {({ const Value t260285[] = {get(q2_103027, NM(7), SITE(171949))}; call(X_103014, undefined, t260285, uint32_t(1)); }), Value((num(B12_103012) - (num(get(q2_103027, NM(8), SITE(171950))) * num(k_102995)))), f3_103026}; invoke(t260283, NM(53), SITE(171951), t260284, uint32_t(3)); }); });
}
return undefined;
}
// function 163909
Value w19509(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103148 = c.fn->held_()[0];  Value p2_103175 = c[0]; 
(void)({ const Value t260538 = p2_103175; ({ const Value t260539[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260538, NM(314), SITE(172219), t260539, uint32_t(6)); }); });
(void)({ const Value t260540[] = {p2_103175, made(SHAPE(2672), {t_103148, Value(1.0), Value(1.0)})}; call(G.robot_1547, undefined, t260540, uint32_t(2)); });
return undefined;
}
// tread2 164181
Value w19562(const Call& c) { (void)c;     Value p_103287 = c[0]; Value q2_103288 = c[1]; Value m3_103289 = c[2]; 
Value r_103290 = get(q2_103288, NM(126), SITE(172609)); double h4_103291 = (1.0 - num(get(m3_103289, NM(663), SITE(172610))));
{ double a2_103292 = 0.2;
for (; (a2_103292 < (M_PI - 0.1)); (void)(a2_103292 = (a2_103292 + 0.11))) {
if ((h4_103291 > 0.08)) {
{
double c2_103293 = std::cos(a2_103292); double s2_103294 = (-std::sin(a2_103292));
(void)({ const Value t260932 = p_103287; ({ const Value t260933[] = {listed({listed({({ Value t260934 = get(q2_103288, NM(7), SITE(172611)); add(t260934, Value((c2_103293 * (num(r_103290) - 0.006)))); }), add(r_103290, Value((s2_103294 * (num(r_103290) - 0.006))))}), listed({({ Value t260935 = get(q2_103288, NM(7), SITE(172612)); add(t260935, Value((c2_103293 * ((num(r_103290) - 0.012) - (0.024 * h4_103291))))); }), add(r_103290, Value((s2_103294 * ((num(r_103290) - 0.012) - (0.024 * h4_103291)))))})}), TX(5228), Value(0.008)}; invoke(t260932, NM(183), SITE(172613), t260933, uint32_t(3)); }); });
}
}
} }
if ((h4_103291 < 0.5)) {
(void)({ const Value t260936 = p_103287; ({ const Value t260937[] = {get(q2_103288, NM(7), SITE(172614)), r_103290, Value((num(r_103290) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16778), Value(0.009)}; invoke(t260936, NM(175), SITE(172615), t260937, uint32_t(7)); }); });
}
return undefined;
}
// function 164515
Value w19620(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103433 = c.fn->held_()[0]; const Value u_103434 = c.fn->held_()[1];  Value p2_103435 = c[0]; 
(void)({ const Value t261140 = p2_103435; ({ const Value t261141[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16810), G.INK15_5252, Value(0.01)}; invoke(t261140, NM(126), SITE(172763), t261141, uint32_t(7)); }); });
(void)({ const Value t261142 = p2_103435; ({ const Value t261143[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16811), Value(0.012)}; invoke(t261142, NM(183), SITE(172764), t261143, uint32_t(3)); }); });
{ double n4_103438 = 0.0;
for (; (n4_103438 < 10.0); (n4_103438 = (n4_103438 + 1.0))) {
(void)({ const Value t261145 = p2_103435; ({ const Value t261146[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103438 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103438 * 0.068)))})}), TX(16812), Value(0.003)}; invoke(t261145, NM(183), SITE(172765), t261146, uint32_t(3)); }); });
} }
(void)({ const Value t261147 = p2_103435; ({ const Value t261148[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16813), Value(0.014)}; invoke(t261147, NM(112), SITE(172766), t261148, uint32_t(6)); }); });
(void)({ const Value t261149 = p2_103435; ({ const Value t261150[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16814), Value(0.006)}; invoke(t261149, NM(112), SITE(172767), t261150, uint32_t(6)); }); });
(void)({ const Value t261151 = p2_103435; ({ const Value t261152[] = {(truthy(get(d_103433, NM(2275), SITE(172768))) ? TX(16815) : TX(16816)), Value(0.28), Value(0.31), Value(0.05), TX(3816), TX(11), Value(600.0)}; invoke(t261151, NM(122), SITE(172769), t261152, uint32_t(7)); }); });
(void)({ const Value t261153 = p2_103435; ({ const Value t261154[] = {TX(16817), Value((-0.28)), Value(0.31), Value(0.04), TX(3828)}; invoke(t261153, NM(122), SITE(172770), t261154, uint32_t(5)); }); });
(void)({ const Value t261155 = p2_103435; ({ const Value t261156[] = {TX(16818), Value((-0.28)), Value(0.26), Value(0.04), TX(3828)}; invoke(t261155, NM(122), SITE(172771), t261156, uint32_t(5)); }); });
(void)({ const Value t261157 = p2_103435; ({ const Value t261158[] = {({ const Value t261159[] = {get(d_103433, NM(1198), SITE(172772))}; call(G.sec6_5261, undefined, t261159, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16819)}; invoke(t261157, NM(122), SITE(172773), t261158, uint32_t(5)); }); });
if (less(u_103434, Value(0.12), 1)) {
(void)({ const Value t261160 = p2_103435; ({ const Value t261161[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261162[] = {Value(0.14), Value(0.42), ({ const Value t261163[] = {Value(((num(u_103434) - 0.12) / 0.2))}; call(G.clamp44_5249, undefined, t261163, uint32_t(1)); })}; call(G.mix31_5250, undefined, t261162, uint32_t(3)); }), Value(0.2)})}), TX(16780), Value(0.009)}; invoke(t261160, NM(183), SITE(172774), t261161, uint32_t(3)); }); });
}
Value s2_103436 = ({ const Value t261164[] = {get(d_103433, NM(2047), SITE(172775))}; call(G.sec6_5261, undefined, t261164, uint32_t(1)); }); double n3_103437 = std::floor((({ Value t261166 = ({ const Value t261165[] = {Value(((num(u_103434) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261165, uint32_t(1)); }); (num(t261166) * num(lengthOf(s2_103436, SITE(172776)))); }) + 0.001));
(void)({ const Value t261167 = p2_103435; ({ const Value t261168[] = {({ const Value t261169 = s2_103436; ({ const Value t261170[] = {Value(0.0), Value(n3_103437)}; invoke(t261169, NM(211), SITE(172777), t261170, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103437))), Value(0.03), Value(0.085), TX(16820), TX(11), Value(600.0)}; invoke(t261167, NM(122), SITE(172778), t261168, uint32_t(7)); }); });
if (less(u_103434, Value(0.9), 1)) {
(void)({ const Value t261171 = p2_103435; ({ const Value t261172[] = {add(TX(16821), get(d_103433, NM(395), SITE(172779))), Value(0.28), Value((-0.05)), Value(0.045), TX(16820)}; invoke(t261171, NM(122), SITE(172780), t261172, uint32_t(5)); }); });
}
if ((less(u_103434, Value(0.3), 1) && less(u_103434, Value(0.98), 0))) {
(void)({ const Value t261173 = p2_103435; ({ const Value t261174[] = {Value((0.16 + (0.24 * num(({ const Value t261175[] = {Value(((num(u_103434) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261175, uint32_t(1)); }))))), Value(0.05), Value(function(w19621, "", 1, {}, 2))}; invoke(t261173, NM(431), SITE(172781), t261174, uint32_t(3)); }); });
}
return undefined;
}
// function 165866
Value w19807(const Call& c) { (void)c;   const Value t_104088 = c.fn->held_()[0];  const Value t263014 = listOf(c[0]); Value a2_104089 = element(t263014, 0.0); Value d_104090 = element(t263014, 1.0); 
return Value((less(t_104088, a2_104089, 3) && less(t_104088, add(a2_104089, d_104090), 0)));
}
// plant 166225
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263573 = self; needObject(t263573); Value x_104297 = get(t263573, NM(7), SITE(174618)); Value L3_104298 = get(t263573, NM(171), SITE(174619)); Value T4_104299 = get(t263573, NM(828), SITE(174620)); Value P14_104300 = get(L3_104298, NM(2675), SITE(174621)); Value r_104301 = get(L3_104298, NM(419), SITE(174622)); Value p_104302 = ({ const Value t263574[] = {x_104297, r_104301}; construct(G.Pen5_5333, t263574, uint32_t(2)); });
(void)({ const Value t263575 = p_104302; ({ const Value t263576[] = {Value(({ Value t263579 = ({ Value t263577 = get(P14_104300, NM(7), SITE(174623)); add(t263577, get(P14_104300, NM(4), SITE(174624))); }); (num(t263579) - (num(r_104301) * (({ Value t263578 = get(get(L3_104298, NM(2675), SITE(174625)), NM(4), SITE(174626)); less(t263578, Value((num(get(get(L3_104298, NM(2675), SITE(174627)), NM(182), SITE(174628))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263581 = ({ Value t263580 = get(P14_104300, NM(8), SITE(174629)); add(t263580, get(P14_104300, NM(182), SITE(174630))); }); add(t263581, Value((num(r_104301) * 0.046))); }), Value(function(w19831, "", 1, {T4_104299}, 2))}; invoke(t263575, NM(53), SITE(174631), t263576, uint32_t(3)); }); });
return undefined;
}
// key 166360
Value w19849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104410 = ({ const Value t263805 = get(get(self, NM(3586), SITE(174788)), NM(2018), SITE(174789)); truthy(t263805) ? t263805 : Value(0.0); }); double turn5_104411 = (truthy(get(self, NM(3992), SITE(174790))) ? 1.0 : 0.0);
(void)({ const Value t263809 = (truthy(get(self, NM(523), SITE(174793))) ? Value(0.0) : ({ Value t263808 = ({ const Value t263806 = get(self, NM(3388), SITE(174791)); truthy(t263806) ? t263806 : Value(0.0); }); add(t263808, Value(((turn5_104411 - num(({ const Value t263807 = get(self, NM(3388), SITE(174792)); truthy(t263807) ? t263807 : Value(0.0); }))) * 0.3))); })); set(self, NM(3388), t263809, SITE(174794)); t263809; });
Value q2_104412 = get(self, NM(3388), SITE(174795)); double z_104413 = (0.012 * num(a2_104410));
(void)({ const Value t263810 = self; ({ const Value t263811[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t263810, NM(4003), SITE(174796), t263811, uint32_t(6)); }); });
(void)({ const Value t263812 = self; ({ const Value t263813[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t263812, NM(4003), SITE(174797), t263813, uint32_t(6)); }); });
for (Walk t263814(listed({Value(0.0), Value(0.004), Value(0.008)})); t263814.next();) { Value e_104414 = t263814.now();
(void)({ const Value t263815 = self; ({ const Value t263816[] = {Value(0.0), add(e_104414, Value(z_104413)), Value(function(w19850, "", 1, {e_104414, q2_104412}, 2))}; invoke(t263815, NM(1191), SITE(174798), t263816, uint32_t(3)); }); });
}
(void)({ const Value t263817 = self; ({ const Value t263818[] = {Value(0.0), Value((0.006 + z_104413)), Value(function(w19852, "", 1, {}, 2))}; invoke(t263817, NM(1191), SITE(174799), t263818, uint32_t(3)); }); });
(void)({ const Value t263819 = self; ({ const Value t263820[] = {Value(0.0), Value((0.007 + z_104413)), Value(function(w19853, "", 1, {q2_104412}, 2))}; invoke(t263819, NM(1191), SITE(174800), t263820, uint32_t(3)); }); });
return undefined;
}
// live 167692
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value p_105188 = c[0]; Value t_105189 = c[1]; 
bool dead2_105190 = less(t_105189, Value(1.9), 1); Value on13_105191 = ({ const Value t265665[] = {Value((1.0 - ((num(t_105189) - 1.9) * 6.0)))}; call(G.clamp50_5409, undefined, t265665, uint32_t(1)); }); double hit2_105192 = ({ double t265666 = (1.0 - (std::fabs((num(t_105189) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265666), (1.0 - (std::fabs((num(t_105189) - 4.37)) * 9.0))); });
(void)({ const Value t265667[] = {p_105188, Value(3.95), TX(2614), made(SHAPE(2724), {t_105189, Value((-1.0)), (less(t_105189, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105189, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5418, undefined, t265667, uint32_t(4)); });
(void)({ const Value t265668[] = {p_105188, Value(1.55), TX(17333), made(SHAPE(2725), {TX(4068), TX(17334), TX(16397), Value(1.0), TX(17335), TX(16396), G.L_5416, t_105189, TX(625), (less(t_105189, Value(3.2), 0) ? made(SHAPE(1360), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265669[] = {Value((num(t_105189) * 13.0))}; call(G.sin9_5413, undefined, t265669, uint32_t(1)); }))) * (dead2_105190 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105189, Value(4.9), 0) ? made(SHAPE(1360), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105192)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1360), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265670[] = {Value((num(t_105189) * 9.0))}; call(G.sin9_5413, undefined, t265670, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5418, undefined, t265668, uint32_t(4)); });
(void)({ const Value t265671 = p_105188; ({ const Value t265672[] = {Value(1.85), Value(0.0), Value(function(w20042, "", 1, {Value(dead2_105190), Value(hit2_105192), on13_105191}, 2))}; invoke(t265671, NM(431), SITE(175898), t265672, uint32_t(3)); }); });
if (dead2_105190) {
(void)({ const Value t265673[] = {p_105188, t_105189, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265674[] = {Value(((num(t_105189) - 1.9) * 2.0))}; call(G.clamp50_5409, undefined, t265674, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5425, undefined, t265673, uint32_t(11)); });
}
return undefined;
}
// function 167821
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105235 = c[0]; 
(void)({ const Value t265806 = p2_105235; ({ const Value t265807[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17356), G.INK20_5408, Value(0.01)}; invoke(t265806, NM(126), SITE(175958), t265807, uint32_t(7)); }); });
{ Box* i_105236 = box(Value(0.0));
for (bool t265808 = false;; t265808 = true) { if (t265808) { i_105236 = box(i_105236->v); (i_105236->v = Value((num(i_105236->v) + 1.0)));
 } if (!less(i_105236->v, Value(11.0), 0)) break;
(void)({ const Value t265809 = p2_105235; ({ const Value t265810[] = {Value((0.09 + (num(i_105236->v) * 0.13))), Value(0.16), Value(function(w20065, "", 1, {Value(reinterpret_cast<uint64_t>(i_105236), 0)}, 2)), Value(0.0)}; invoke(t265809, NM(431), SITE(175959), t265810, uint32_t(4)); }); });
} }
return undefined;
}
// function 167832
Value w20067(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105230 = c.fn->held_()[0];  Value p2_105240 = c[0]; 
(void)({ const Value t265816[] = {p2_105240}; call(G.bench_1525, undefined, t265816, uint32_t(1)); });
(void)({ const Value t265817 = p2_105240; ({ const Value t265818[] = {Value(0.5), Value(0.88), Value(function(w20068, "", 1, {q2_105230}, 2)), Value(0.0), Value(0.72)}; invoke(t265817, NM(431), SITE(175961), t265818, uint32_t(5)); }); });
(void)({ const Value t265819 = p2_105240; ({ const Value t265820[] = {Value(1.2), Value(0.88), Value(function(w20069, "", 1, {}, 2))}; invoke(t265819, NM(431), SITE(175962), t265820, uint32_t(3)); }); });
return undefined;
}
// live 168042
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p_105336 = c[0]; Value t_105337 = c[1]; 
Value c2_105338 = made(SHAPE(1039), {Value(19.0), Value(1.0)}); double a2_105339 = 5.4; double n3_105340 = (a2_105339 + (num(({ const Value t266044[] = {c2_105338}; call(G.long3_5420, undefined, t266044, uint32_t(1)); })) / 2.0));
Value b_105341 = listed({Value((n3_105340 - 1.02)), Value(0.98)}); double u_105342 = 1.02;
(void)({ const Value t266045[] = {p_105336, c2_105338, Value(a2_105339)}; call(G.auto_5422, undefined, t266045, uint32_t(3)); });
(void)({ const Value t266046 = p_105336; ({ const Value t266047[] = {listed({listed({element(b_105341, 0.0), Value((num(element(b_105341, 1.0)) - 0.04))}), listed({Value((n3_105340 - 0.12)), Value(0.72)}), listed({Value((n3_105340 - 0.16)), Value(0.62)}), listed({add(element(b_105341, 0.0), Value(0.04)), Value(0.86)})}), TX(5432), Value(0.0)}; invoke(t266046, NM(221), SITE(176077), t266047, uint32_t(3)); }); });
(void)({ const Value t266048 = p_105336; ({ const Value t266049[] = {listed({listed({element(b_105341, 0.0), element(b_105341, 1.0)}), listed({add(element(b_105341, 0.0), Value((std::cos(u_105342) * 0.95))), add(element(b_105341, 1.0), Value((std::sin(u_105342) * 0.95)))}), listed({add(add(element(b_105341, 0.0), Value((std::cos(u_105342) * 0.95))), Value(0.05)), Value((num(add(element(b_105341, 1.0), Value((std::sin(u_105342) * 0.95)))) - 0.03))}), listed({add(element(b_105341, 0.0), Value(0.06)), Value((num(element(b_105341, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266048, NM(221), SITE(176078), t266049, uint32_t(2)); }); });
(void)({ const Value t266050 = p_105336; ({ const Value t266051[] = {listed({listed({Value((n3_105340 - 0.3)), Value(0.74)}), listed({add(element(b_105341, 0.0), Value((std::cos(u_105342) * 0.8))), add(element(b_105341, 1.0), Value((std::sin(u_105342) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266050, NM(183), SITE(176079), t266051, uint32_t(3)); }); });
(void)({ const Value t266052[] = {p_105336, t_105337, Value((n3_105340 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5425, undefined, t266052, uint32_t(11)); });
(void)({ const Value t266053[] = {p_105336, Value((n3_105340 + 0.52)), TX(4417), made(SHAPE(2734), {t_105337, Value((-1.0)), (less(t_105337, Value(2.4), 0) ? TX(1110) : (less(t_105337, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5418, undefined, t266053, uint32_t(4)); });
(void)({ const Value t266054[] = {p_105336, Value(0.95), TX(2873), made(SHAPE(2739), {t_105337, (less(t_105337, Value(4.0), 0) ? TX(61) : TX(4357)), (less(t_105337, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1360), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5418, undefined, t266054, uint32_t(4)); });
return undefined;
}
// function 168133
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105376 = c[0]; 
(void)({ const Value t266147[] = {p3_105376, made(SHAPE(570), {TX(17385)})}; call(G.drum_1532, undefined, t266147, uint32_t(2)); });
(void)({ const Value t266148 = p3_105376; ({ const Value t266149[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17386), G.INK20_5408, Value(0.01)}; invoke(t266148, NM(126), SITE(176107), t266149, uint32_t(7)); }); });
(void)({ const Value t266150 = p3_105376; ({ const Value t266151[] = {TX(17387), TX(6967), G.INK20_5408, Value(0.008)}; invoke(t266150, NM(217), SITE(176108), t266151, uint32_t(4)); }); });
(void)({ const Value t266152 = p3_105376; ({ const Value t266153[] = {Value(0.255), Value(0.465), Value(0.011), TX(17329), Value(0.0)}; invoke(t266152, NM(112), SITE(176109), t266153, uint32_t(5)); }); });
(void)({ const Value t266154 = p3_105376; ({ const Value t266155[] = {Value(0.325), Value(0.465), Value(0.011), TX(17329), Value(0.0)}; invoke(t266154, NM(112), SITE(176110), t266155, uint32_t(5)); }); });
(void)({ const Value t266156 = p3_105376; ({ const Value t266157[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266156, NM(112), SITE(176111), t266157, uint32_t(5)); }); });
return undefined;
}
// eleven 168630
Value f20203(Value p2_105594, double W8_105582, double H6_105583) { Globals& G = *now_; 
return ({ const Value t266833[] = {p2_105594, Value(W8_105582), Value(H6_105583), Value(11.0), Value(function(w20204, "", 1, {Value(H6_105583)}, 2))}; call(G.page3_5441, undefined, t266833, uint32_t(5)); });
}
Value w20203(const Call& c) { (void)c; const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]); return Value(f20203(c[0], W8_105582, H6_105583)); }
// function 169621
Value w20337(const Call& c) { (void)c;   const Value q3_106047 = c.fn->held_()[0]; const Value t_106046 = c.fn->held_()[1];  Value p2_106048 = c[0]; 
return ({ const Value t267944 = q3_106047; ({ const Value t267945[] = {p2_106048, t_106046, TX(2451), Value(3.05), made(SHAPE(2778), {TX(60), Value((truthy(({ const Value t267946 = q3_106047; ({ const Value t267947[] = {TX(14375)}; invoke(t267946, NM(57), SITE(176952), t267947, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t267944, NM(1971), SITE(176953), t267945, uint32_t(6)); }); });
}
// function 169774
Value w20366(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106101 = c.fn->held_()[0];  Value p2_106102 = c[0]; 
return ({ const Value t268156[] = {p2_106102, made(SHAPE(570), {(less(a2_106101, Value(1.5), 0) ? TX(3849) : TX(17264))})}; call(G.mug_1529, undefined, t268156, uint32_t(2)); });
}
// live 170091
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value p_106235 = c[0]; Value t_106236 = c[1]; Value q3_106237 = c[2]; 
Value a2_106238 = ({ const Value t268560 = q3_106237; ({ const Value t268561[] = {p_106235, t_106236, TX(15123), Value(2.95), made(SHAPE(2809), {TX(919), TX(58), Value(1.0), (equal(get(q3_106237, NM(917), SITE(177204)), TX(15156)) ? TX(694) : Value(0.0)), TX(17675)})}; invoke(t268560, NM(1971), SITE(177205), t268561, uint32_t(5)); }); }); double roll4_106239 = 0.0;
if (!equal(a2_106238, null)) {
{
(void)({ const Value t268562 = p_106235; ({ const Value t268563[] = {listed({listed({add(a2_106238, Value(0.3)), Value(0.95)}), listed({add(a2_106238, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268562, NM(255), SITE(177206), t268563, uint32_t(3)); }); });
(void)({ const Value t268564 = p_106235; ({ const Value t268565[] = {add(a2_106238, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17796), Value(0.03)}; invoke(t268564, NM(112), SITE(177207), t268565, uint32_t(6)); }); });
{ double i_106240 = 0.0;
for (; (i_106240 < 4.0); (i_106240 = (i_106240 + 1.0))) {
(void)({ const Value t268567 = p_106235; ({ const Value t268568[] = {listed({listed({({ Value t268570 = add(a2_106238, Value(0.64)); add(t268570, Value((num(({ const Value t268569[] = {Value(((i_106240 * 0.785) + roll4_106239))}; call(G.cos10_5467, undefined, t268569, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268571[] = {Value(((i_106240 * 0.785) + roll4_106239))}; call(G.sin11_5466, undefined, t268571, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268573 = add(a2_106238, Value(0.64)); (num(t268573) - (num(({ const Value t268572[] = {Value(((i_106240 * 0.785) + roll4_106239))}; call(G.cos10_5467, undefined, t268572, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268574[] = {Value(((i_106240 * 0.785) + roll4_106239))}; call(G.sin11_5466, undefined, t268574, uint32_t(1)); })) * 0.15)))})}), TX(4156), Value(0.01)}; invoke(t268567, NM(183), SITE(177208), t268568, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268575 = q3_106237; ({ const Value t268576[] = {p_106235, t_106236, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268575, NM(1971), SITE(177209), t268576, uint32_t(5)); }); });
(void)({ const Value t268577 = q3_106237; ({ const Value t268578[] = {p_106235, t_106236, TX(2878), Value(1.25), made(SHAPE(2810), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268577, NM(1971), SITE(177210), t268578, uint32_t(5)); }); });
(void)({ const Value t268579 = q3_106237; ({ const Value t268580[] = {p_106235, t_106236, TX(14541), Value(0.6), made(SHAPE(1034), {TX(941), Value(1.0)})}; invoke(t268579, NM(1971), SITE(177211), t268580, uint32_t(5)); }); });
if (truthy(get(get(q3_106237, NM(4012), SITE(177212)), NM(1996), SITE(177213)))) {
(void)({ const Value t268581 = q3_106237; ({ const Value t268582[] = {p_106235, t_106236, TX(2453), Value(4.5), made(SHAPE(2811), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268581, NM(1971), SITE(177214), t268582, uint32_t(6)); }); });
}
(void)({ const Value t268583 = q3_106237; ({ const Value t268584[] = {p_106235, t_106236, TX(3159), Value(5.0), ({ Obj* t268585 = object(3); t268585->put(NM(114), Value((-1.0))); t268585->put(NM(113), TX(60)); copyInto(t268585, (truthy(get(get(q3_106237, NM(4012), SITE(177215)), NM(1998), SITE(177216))) ? Value(0.0) : made(SHAPE(1808), {Value(2.0), TX(4670)}))); Value{t268585}; })}; invoke(t268583, NM(1971), SITE(177217), t268584, uint32_t(5)); }); });
return undefined;
}
// live 170222
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value p_106285 = c[0]; Value t_106286 = c[1]; Value q3_106287 = c[2]; 
(void)({ const Value t268738[] = {p_106285, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268740; t268740 = ({ const Value t268742 = ({ const Value t268741 = get(q3_106287, NM(302), SITE(177283)); if (t268741.none()) goto L268739; get(t268741, NM(181), SITE(177284)); }); if (t268742.none()) goto L268739; get(t268742, NM(1192), SITE(177285)); }); L268739: t268740; })) ? 7.0 : 0.0)), made(SHAPE(2765), {TX(17286), t_106286})}; call(G.clockface_5482, undefined, t268738, uint32_t(7)); });
Value back5_106288 = ({ const Value t268743 = listed({TX(2966), TX(2953), TX(14635), TX(14541), TX(2878), TX(2879), TX(14375)}); ({ const Value t268744[] = {Value(function(w20441, "", 1, {q3_106287}, 2))}; invoke(t268743, NM(52), SITE(177286), t268744, uint32_t(1)); }); }); Value C5_106290 = listed({TX(17293), TX(17700), TX(16847), TX(1661), TX(17704), TX(4229), TX(5565)});
(void)({ const Value t268745 = back5_106288; ({ const Value t268746[] = {Value(function(w20443, "", 2, {p_106285, C5_106290, q3_106287, t_106286, back5_106288}, 2))}; invoke(t268745, NM(21), SITE(177287), t268746, uint32_t(1)); }); });
(void)({ const Value t268747 = p_106285; ({ const Value t268748[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3746)}; invoke(t268747, NM(126), SITE(177288), t268748, uint32_t(5)); }); });
(void)({ const Value t268749 = p_106285; ({ const Value t268750[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17823)}; invoke(t268749, NM(221), SITE(177289), t268750, uint32_t(2)); }); });
{ double i_106297 = 0.0;
for (; (i_106297 < 10.0); (i_106297 = (i_106297 + 1.0))) {
{
double a2_106298 = (1.25 + (i_106297 * 0.53));
if (((a2_106298 > 3.2) && (a2_106298 < 4.1))) {
continue;
}
(void)({ const Value t268752 = p_106285; ({ const Value t268753[] = {Value(a2_106298), Value(0.755), Value(0.15), Value(0.02), TX(16306)}; invoke(t268752, NM(216), SITE(177290), t268753, uint32_t(5)); }); });
(void)({ const Value t268754 = p_106285; ({ const Value t268755[] = {Value(a2_106298), Value(0.765), Value(0.09), Value(0.015), ({ Value t268756 = listed({TX(17270), TX(3845), TX(17272)}); element(t268756, Jmod(i_106297, 3.0)); }), Value(0.0)}; invoke(t268754, NM(216), SITE(177291), t268755, uint32_t(6)); }); });
(void)({ const Value t268757 = p_106285; ({ const Value t268758[] = {Value((a2_106298 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106297, 2.0)) ? TX(17824) : TX(17351)), G.INK21_5463, Value(0.01)}; invoke(t268757, NM(126), SITE(177292), t268758, uint32_t(7)); }); });
}
} }
(void)({ const Value t268759 = p_106285; ({ const Value t268760[] = {Value(3.65), Value(0.74), Value(function(w20445, "", 1, {}, 2))}; invoke(t268759, NM(431), SITE(177293), t268760, uint32_t(3)); }); });
for (Walk t268761(listed({Value(2.95), Value(4.35)})); t268761.next();) { Value a2_106300 = t268761.now();
(void)({ const Value t268762 = p_106285; ({ const Value t268763[] = {a2_106300, Value(0.74), Value(function(w20446, "", 1, {}, 2))}; invoke(t268762, NM(431), SITE(177294), t268763, uint32_t(3)); }); });
}
(void)({ const Value t268764 = p_106285; ({ const Value t268765[] = {TX(17825), TX(17826), G.INK21_5463}; invoke(t268764, NM(217), SITE(177295), t268765, uint32_t(3)); }); });
(void)({ const Value t268766[] = {p_106285, t_106286, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5426, undefined, t268766, uint32_t(5)); });
for (Walk t268767(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17293)}), listed({TX(14352), Value(5.2), Value((-1.0)), TX(4611)}), listed({TX(2769), Value(1.75), Value(1.0), TX(1636)})})); t268767.next();) { const Value t268768 = listOf(t268767.now()); Value who4_106302 = element(t268768, 0.0); Value a2_106303 = element(t268768, 1.0); Value dir_106304 = element(t268768, 2.0); Value c2_106305 = element(t268768, 3.0);
if (truthy(({ const Value t268769 = q3_106287; ({ const Value t268770[] = {who4_106302}; invoke(t268769, NM(57), SITE(177296), t268770, uint32_t(1)); }); }))) {
{
double y_106306 = (equal(who4_106302, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268771 = p_106285; ({ const Value t268772[] = {Value(0.0), Value(y_106306), Value(function(w20447, "", 1, {a2_106303, dir_106304, c2_106305}, 2))}; invoke(t268771, NM(431), SITE(177297), t268772, uint32_t(3)); }); });
(void)({ const Value t268773 = q3_106287; ({ const Value t268774[] = {p_106285, t_106286, who4_106302, a2_106303, ({ Obj* t268775 = object(5); t268775->put(NM(114), dir_106304); t268775->put(NM(538), Value(1.0)); t268775->put(NM(113), (equal(who4_106302, TX(14352)) ? TX(866) : TX(1009))); copyInto(t268775, (equal(who4_106302, TX(14352)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268775->put(NM(1679), Value(1.0)); Value{t268775}; }), Value(y_106306)}; invoke(t268773, NM(1971), SITE(177298), t268774, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268776[] = {p_106285, Value(6.8), Value((-1.0)), TX(3845)}; call(G.chair2_5488, undefined, t268776, uint32_t(4)); });
(void)({ const Value t268777 = q3_106287; ({ const Value t268778[] = {p_106285, t_106286, TX(2453), Value(6.8), made(SHAPE(2790), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268777, NM(1971), SITE(177299), t268778, uint32_t(5)); }); });
return undefined;
}
// back 170473
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value p_106439 = c[0]; Value w_106440 = c[1]; Value h4_106441 = c[2]; 
(void)({ const Value t269055[] = {p_106439, w_106440, h4_106441, made(SHAPE(2828), {Value(0.34), listed({TX(17873), TX(17874)}), listed({TX(17875), TX(17876)}), TX(17877), TX(17878), Value(0.0), Value(16.0)})}; call(G.FAR13_5514, undefined, t269055, uint32_t(4)); });
(void)({ const Value t269056[] = {p_106439, w_106440, TX(17804), Value((num(h4_106441) * 0.3))}; call(G.tarmac2_5429, undefined, t269056, uint32_t(4)); });
(void)({ const Value t269057 = p_106439; ({ const Value t269058[] = {Value((-0.1)), Value((-0.12)), add(w_106440, Value(0.2)), Value(0.05), TX(17879), Value(0.0)}; invoke(t269057, NM(126), SITE(177439), t269058, uint32_t(6)); }); });
return undefined;
}
// function 170643
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106549 = c[0]; 
(void)({ const Value t269373 = p3_106549; ({ const Value t269374[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5463, Value(0.026)}; invoke(t269373, NM(175), SITE(177584), t269374, uint32_t(7)); }); });
(void)({ const Value t269375 = p3_106549; ({ const Value t269376[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17588), Value(0.018)}; invoke(t269375, NM(175), SITE(177585), t269376, uint32_t(7)); }); });
(void)({ const Value t269377 = p3_106549; ({ const Value t269378[] = {TX(17935), TX(17588), G.INK21_5463, Value(0.003)}; invoke(t269377, NM(217), SITE(177586), t269378, uint32_t(4)); }); });
(void)({ const Value t269379 = p3_106549; ({ const Value t269380[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17588), Value(0.026)}; invoke(t269379, NM(255), SITE(177587), t269380, uint32_t(3)); }); });
(void)({ const Value t269381 = p3_106549; ({ const Value t269382[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17936), G.INK21_5463, Value(0.002)}; invoke(t269381, NM(216), SITE(177588), t269382, uint32_t(7)); }); });
(void)({ const Value t269383 = p3_106549; ({ const Value t269384[] = {Value(0.0), Value(0.17), Value(0.013), TX(17936)}; invoke(t269383, NM(112), SITE(177589), t269384, uint32_t(4)); }); });
return undefined;
}
// live 170657
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value p_106555 = c[0]; Value t_106556 = c[1]; Value q3_106557 = c[2]; 
double y_106558 = ((num(get(q3_106557, NM(200), SITE(177594))) / 2.0) - 0.12); Value took_106559 = (equal(get(q3_106557, NM(917), SITE(177595)), TX(640)) ? ({ const Value t269395[] = {({ const Value t269396[] = {q3_106557, t_106556}; call(G.now3_5512, undefined, t269396, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269395, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269397 = p_106555; ({ const Value t269398[] = {listed({listed({Value(0.26), Value((y_106558 - 0.02))}), listed({Value(0.5), Value((y_106558 - 0.02))}), listed({Value(0.5), Value((y_106558 + 0.02))}), listed({Value(0.3), Value((y_106558 + 0.02))}), listed({Value(0.3), Value((y_106558 + 0.2))}), listed({Value(0.26), Value((y_106558 + 0.2))})}), ({ const Value t269399 = p_106555; ({ const Value t269400[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4156)}), listed({Value(0.5), TX(4713)}), listed({Value(1.0), TX(4037)})}; invoke(t269399, NM(236), SITE(177596), t269400, uint32_t(7)); }); }), G.INK21_5463, Value(0.003)}; invoke(t269397, NM(221), SITE(177597), t269398, uint32_t(4)); }); });
(void)({ const Value t269401 = p_106555; ({ const Value t269402[] = {listed({listed({Value(0.3), Value((y_106558 + 0.02))}), listed({Value(0.36), Value((y_106558 + 0.02))}), listed({Value(0.3), Value((y_106558 + 0.08))})}), TX(17937), G.INK21_5463, Value(0.002)}; invoke(t269401, NM(221), SITE(177598), t269402, uint32_t(4)); }); });
(void)({ const Value t269403 = p_106555; ({ const Value t269404[] = {Value(0.33), Value((y_106558 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269405 = p_106555; ({ const Value t269406[] = {Value(0.0), Value((y_106558 + 0.1)), Value(0.0), Value((y_106558 + 0.13)), listed({Value(0.0), TX(4156)}), listed({Value(0.5), TX(17938)}), listed({Value(1.0), TX(4156)})}; invoke(t269405, NM(236), SITE(177599), t269406, uint32_t(7)); }); }), G.INK21_5463, Value(0.004), Value(0.003)}; invoke(t269403, NM(126), SITE(177600), t269404, uint32_t(8)); }); });
for (Walk t269407(listed({listed({Value(0.28), Value((y_106558 + 0.16))}), listed({Value(0.28), Value((y_106558 + 0.06))}), listed({Value(0.36), Value(y_106558)}), listed({Value(0.46), Value(y_106558)})})); t269407.next();) { const Value t269408 = listOf(t269407.now()); Value a2_106560 = element(t269408, 0.0); Value b_106561 = element(t269408, 1.0);
{
(void)({ const Value t269409 = p_106555; ({ const Value t269410[] = {a2_106560, b_106561, Value(0.0085), TX(17938), G.INK21_5463, Value(0.0016)}; invoke(t269409, NM(112), SITE(177601), t269410, uint32_t(6)); }); });
(void)({ const Value t269411 = p_106555; ({ const Value t269412[] = {Value((num(a2_106560) - 0.002)), add(b_106561, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269411, NM(112), SITE(177602), t269412, uint32_t(5)); }); });
}
}
(void)({ const Value t269413 = p_106555; ({ const Value t269414[] = {Value(0.36), Value((y_106558 + 0.02)), Value(0.15), Value(0.26), TX(17262), G.INK21_5463, Value(0.02), Value(0.003)}; invoke(t269413, NM(126), SITE(177603), t269414, uint32_t(8)); }); });
(void)({ const Value t269415 = p_106555; ({ const Value t269416[] = {Value(0.375), Value((y_106558 + 0.03)), Value(0.02), Value(0.23), TX(4462), Value(0.0)}; invoke(t269415, NM(126), SITE(177604), t269416, uint32_t(6)); }); });
(void)({ const Value t269417 = p_106555; ({ const Value t269418[] = {Value(0.365), Value((y_106558 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269417, NM(126), SITE(177605), t269418, uint32_t(8)); }); });
(void)({ const Value t269419 = p_106555; ({ const Value t269420[] = {Value(0.385), Value((y_106558 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269419, NM(126), SITE(177606), t269420, uint32_t(8)); }); });
(void)({ const Value t269421 = p_106555; ({ const Value t269422[] = {Value(0.33), Value((y_106558 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269421, NM(126), SITE(177607), t269422, uint32_t(6)); }); });
(void)({ const Value t269423[] = {p_106555, Value((0.63 + (0.02 * num(took_106559)))), Value(((y_106558 - 0.02) + (0.09 * num(took_106559)))), TX(1661), Value(0.9)}; call(G.MUG_5523, undefined, t269423, uint32_t(5)); });
if (truthy(took_106559)) {
(void)({ double t269425 = ((y_106558 + 0.03) + (0.09 * num(took_106559))); f5991(p_106555, TX(4673), Value(0.82), Value(t269425), Value(0.05), 0.9, ({ Obj* t269424 = object(2); copyInto(t269424, get(G.CUFF_5515, NM(2054), SITE(177608))); t269424->put(NM(114), Value((-1.0))); Value{t269424}; })); });
}
(void)({ const Value t269426[] = {p_106555, t_106556, Value(0.63), Value(((y_106558 + 0.09) + (0.09 * num(took_106559)))), Value(4.0)}; call(G.steam3_5426, undefined, t269426, uint32_t(5)); });
return undefined;
}
// function 170701
Value w20534(const Call& c) { (void)c;   const double spin_106591 = num(c.fn->held_()[0]);  Value p2_106592 = c[0]; 
return ({ const Value t269472 = p2_106592; ({ const Value t269473[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2835), {Value(1.0), Value(1.0), Value(false), Value(spin_106591), Value(0.0)})}; invoke(t269472, NM(928), SITE(177626), t269473, uint32_t(5)); }); });
}
// near12 171578
Value w20693(const Call& c) { (void)c;     Value v_107048 = c[0]; 
return ({ const Value t270765 = Value((less(v_107048, Value(1000.0), 3) ? (Jround((num(v_107048) / 1000.0)) * 1000.0) : (less(v_107048, Value(100.0), 3) ? (Jround((num(v_107048) / 10.0)) * 10.0) : Jround(num(v_107048))))); ({ const Value t270766[] = {TX(1839)}; invoke(t270765, NM(1452), SITE(178577), t270766, uint32_t(1)); }); });
}
// h3 171586
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107060 = c[0]; 
return ({ const Value t270788 = ({ const Value t270785[] = {({ const Value t270786[] = {Value(toStr(({ const Value t270787 = s2_107060; !t270787.none() ? t270787 : TX(2); })))}; call(G.inUnits_5537, undefined, t270786, uint32_t(1)); })}; call(G.perGal_5538, undefined, t270785, uint32_t(1)); }); ({ const Value t270789[] = {regex(TX(13822), "g"), Value(function(w20702, "", 1, {}, 2))}; invoke(t270788, NM(1534), SITE(178596), t270789, uint32_t(2)); }); });
}
// function 171686
Value w20720(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107067 = c.fn->held_()[0];   
return ({ const bool t270892 = !truthy(get(el2_107067, NM(950), SITE(178684))); !t270892 ? Value(t270892) : ({ const Value t270891 = self; invoke(t270891, NM(3966), SITE(178685), nullptr, uint32_t(0)); }); });
}
// function 172031
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107149 = c[0]; 
double i_107150 = num(get(get(c2_107149, NM(2359), SITE(179255)), NM(110), SITE(179256))); Value d_107151 = get(c2_107149, NM(2359), SITE(179257));
(void)f4757(c2_107149, Value(i_107150), made(SHAPE(2869), {get(G.C_30, NM(37), SITE(179258)), (truthy(get(d_107151, NM(1503), SITE(179261))) ? ({ const Value t271369[] = {Value(i_107150), Value(num(get(d_107151, NM(1503), SITE(179259)))), null}; call(G.other_1270, undefined, t271369, uint32_t(3)); }) : ({ const Value t271370[] = {Value(i_107150), ({ const Value t271371[] = {({ const Value t271372 = get(d_107151, NM(1019), SITE(179260)); truthy(t271372) ? t271372 : TX(10); })}; call(G.coatIn_5533, undefined, t271371, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t271370, uint32_t(2)); }))}));
return undefined;
}
// function 172116
Value w20801(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107251 = c.fn->held_()[0];   
return ({ const Value t271731 = ({ const Value t271729 = get(g_107251, NM(1947), SITE(179636)); ({ const Value t271730[] = {Value(function(w20802, "", 1, {self}, 2))}; invoke(t271729, NM(16), SITE(179637), t271730, uint32_t(1)); }); }); ({ const Value t271732[] = {TX(2)}; invoke(t271731, NM(17), SITE(179638), t271732, uint32_t(1)); }); });
}
// function 172207
Value w20841(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107334 = c.fn->held_()[0]; const Value c2_107331 = c.fn->held_()[1]; const bool shift_107337 = truthy(c.fn->held_()[2]);  const Value t271985 = listOf(c[0]); Value n3_107341 = element(t271985, 0.0); Value t_107342 = element(t271985, 1.0); 
return glue({TX(18080), (truthy(keys4_107334) ? TX(2) : ({ const Value t271986 = self; ({ const Value t271987[] = {n3_107341, c2_107331, Value(shift_107337)}; invoke(t271986, NM(4036), SITE(179867), t271987, uint32_t(3)); }); })), TX(2700), t_107342, TX(18224)});
}
// diary 172248
Value w20865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107403 = c[0]; 
Box* y_107404 = box(Value(0.0));
(void)({ const Value t272120 = Value(array()); set(self, NM(4026), t272120, SITE(180031)); t272120; });
return made(SHAPE(2883), {TX(3648), listed({TX(2885)}), ({ Value t272134 = ({ const Value t272126 = ({ const Value t272124 = ({ const Value t272122 = ({ const Value t272121 = get(v_107403, NM(1950), SITE(180032)); truthy(t272121) ? t272121 : Value(array()); }); ({ const Value t272123[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t272122, NM(52), SITE(180033), t272123, uint32_t(1)); }); }); ({ const Value t272125[] = {Value(function(w20867, "", 1, {self}, 2))}; invoke(t272124, NM(16), SITE(180034), t272125, uint32_t(1)); }); }); ({ const Value t272127[] = {TX(2)}; invoke(t272126, NM(17), SITE(180035), t272127, uint32_t(1)); }); }); add(t272134, ({ const Value t272132 = ({ const Value t272130 = ({ const Value t272129 = ({ Arr* t272128 = array(1); spread(t272128, get(v_107403, NM(246), SITE(180036))); Value{t272128}; }); invoke(t272129, NM(201), SITE(180037), nullptr, uint32_t(0)); }); ({ const Value t272131[] = {Value(function(w20870, "", 1, {Value(reinterpret_cast<uint64_t>(y_107404), 0), self}, 2))}; invoke(t272130, NM(16), SITE(180038), t272131, uint32_t(1)); }); }); ({ const Value t272133[] = {TX(2)}; invoke(t272132, NM(17), SITE(180039), t272133, uint32_t(1)); }); })); })});
}
// function 172309
Value w20894(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107451 = c.fn->held_()[0];   
return ({ const Value t272389 = ({ const Value t272387 = l_107451; ({ const Value t272388[] = {Value(function(w20895, "", 1, {self}, 2))}; invoke(t272387, NM(16), SITE(180284), t272388, uint32_t(1)); }); }); ({ const Value t272390[] = {TX(2)}; invoke(t272389, NM(17), SITE(180285), t272390, uint32_t(1)); }); });
}
// function 172395
Value w20918(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107494 = c[0]; 
return ({ Value t272497 = G.cars5_5557; element(t272497, get(c2_107494, NM(110), SITE(180363))); });
}
// function 172746
Value w20954(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107538 = c.fn->held_()[0]; const Value k_107539 = c.fn->held_()[1];  Value __107540 = c[0]; Value n3_107541 = c[1]; 
return ({ const Value t272649[] = {g_107538, Value((num(n3_107541) * num(k_107539)))}; call(G.along2_4361, undefined, t272649, uint32_t(2)); });
}
// function 173224
Value w20980(const Call& c) { (void)c;   const Value el2_107586 = c.fn->held_()[0]; Box* id_107591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107593 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107587 = c.fn->held_()[4];  Value e_107596 = c[0]; 
(void)({ const Value t273018 = e_107596; invoke(t273018, NM(2354), SITE(180853), nullptr, uint32_t(0)); });
if (truthy(get(el2_107586, NM(2386), SITE(180854)))) {
return undefined;
}
(void)(id_107591->v = get(e_107596, NM(2355), SITE(180855)));
(void)(gone2_107593->v = Value(false));
(void)(r_107592->v = ({ const Value t273019 = el2_107586; invoke(t273019, NM(11), SITE(180856), nullptr, uint32_t(0)); }));
(void)({ const Value t273020 = get(el2_107586, NM(18), SITE(180857)); ({ const Value t273021[] = {TX(2951)}; invoke(t273020, NM(232), SITE(180858), t273021, uint32_t(1)); }); });
{ try {
(void)({ const Value t273023 = el2_107586; ({ const Value t273024[] = {id_107591->v}; invoke(t273023, NM(2356), SITE(180859), t273024, uint32_t(1)); }); });
}
 catch (Thrown& t273022) { (void)t273022; 
} }
(void)call(down5_107587, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173556
Value w21022(const Call& c) { (void)c;      
return undefined;
}
// togThree 173927
Value w21094(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5579, NM(322), SITE(181419)), TX(2780)) && !equal(get(G.S36_5579, NM(322), SITE(181420)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273570 = equal(get(G.S36_5579, NM(322), SITE(181421)), TX(2780)); !t273570 ? Value(t273570) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273571 = G.tour_5823; ({ const Value t273572[] = {Value(!truthy(get(get(G.tour_5823, NM(179), SITE(181422)), NM(1698), SITE(181423))))}; invoke(t273571, NM(874), SITE(181424), t273572, uint32_t(1)); }); });
(void)f6062();
return undefined;
}
// function 174124
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value k_107753 = c[0]; 
return glue({({ const Value t273803 = ({ Value t273801; t273801 = ({ const Value t273802 = element(G.SAY2_3309, k_107753); if (t273802.none()) goto L273800; element(t273802, 0.0); }); L273800: t273801; }); truthy(t273803) ? t273803 : TX(2); }), TX(2758), ({ Value t273807 = ({ const Value t273804 = element(get(element(G.SITES_3319, k_107753), NM(64), SITE(181667)), 0.0); invoke(t273804, NM(1974), SITE(181668), nullptr, uint32_t(0)); }); add(t273807, ({ const Value t273805 = get(element(G.SITES_3319, k_107753), NM(64), SITE(181669)); ({ const Value t273806[] = {Value(1.0)}; invoke(t273805, NM(211), SITE(181670), t273806, uint32_t(1)); }); })); }), (truthy(({ const Value t273808 = element(G.LANDOF_5581, k_107753); truthy(t273808) ? t273808 : get(element(G.SITES_3319, k_107753), NM(78), SITE(181671)); })) ? TX(2) : TX(18610))});
}
// race 174202
Value w21184(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274065 = 2.0; set(G.S36_5579, NM(337), Value(t274065), SITE(181901)); t274065; });
(void)f6010(TX(2), Value(true));
(void)({ const Value t274066[] = {made(SHAPE(2896), {Value(2.0), TX(4743), Value(1.0), Value(0.0)})}; call(G.put5_5810, undefined, t274066, uint32_t(1)); });
(void)({ const double t274067 = 0.0; set(G.strip4_5571, NM(1735), Value(t274067), SITE(181902)); t274067; });
(void)f6023();
(void)f6015(undefined);
return undefined;
}
// sound 174210
Value w21185(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274068[] = {made(SHAPE(2897), {({ Obj* t274069 = object(1); copyInto(t274069, G.MIX3_5575); Value{t274069}; }), Value(0.9), Value(0.0), ({ Obj* t274070 = object(1); copyInto(t274070, G.TALKS_5578); Value{t274070}; }), Value(0.0)})}; call(G.put5_5810, undefined, t274068, uint32_t(1)); });
(void)({ const Value t274071 = G.pa_5561; ({ const Value t274072[] = {get(G.S36_5579, NM(2281), SITE(181903))}; invoke(t274071, NM(2365), SITE(181904), t274072, uint32_t(1)); }); });
(void)f6023();
return undefined;
}
// level 174712
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(422), SITE(182258));
}
// function 174880
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(1017), SITE(182407)), TX(2201)) && !truthy(({ const Value t274668 = get(G.body2_5553, NM(18), SITE(182408)); ({ const Value t274669[] = {TX(4922)}; invoke(t274668, NM(2342), SITE(182409), t274669, uint32_t(1)); }); })))) {
return call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274670[] = {G.againT_5843}; call(global(NM(1212), SITE(182410)), undefined, t274670, uint32_t(1)); });
if (((equal(get(G.S36_5579, NM(1017), SITE(182411)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5843 = ({ const Value t274671[] = {G.again2_5846, Value(600.0)}; call(global(NM(1028), SITE(182412)), undefined, t274671, uint32_t(2)); }));
} else {
(void)call(G.again2_5846, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 175705
Value w21371(const Call& c) { (void)c;     Value e_107983 = c[0]; 
return ({ const Value t274873 = e_107983; invoke(t274873, NM(2354), SITE(182658), nullptr, uint32_t(0)); });
}
// onmessage 175758
Value w21378(const Call& c) { Globals& G = *now_; (void)c;     Value e_107989 = c[0]; 
if (truthy(get(get(e_107989, NM(626), SITE(182676)), NM(2097), SITE(182677)))) {
{
(void)(G.open10_5882 = Value(({ Value t274898 = G.open10_5882; (num(t274898) - num(get(get(e_107989, NM(626), SITE(182678)), NM(2097), SITE(182679)))); })));
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5891 = ({ const Value t274899 = G.row6_5891; ({ const Value t274900[] = {Value(function(w21379, "", 0, {e_107989}, 2))}; invoke(t274899, NM(1217), SITE(182680), t274900, uint32_t(1)); }); }));
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w10, "roadshape.js:51 function"},
{(const void*)w329, "road.js:129 function"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)f1758, "weather.js:224 pace"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)f2207, "roadview.js:739 H6"},
{(const void*)f2211, "roadview.js:741 at14"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)w2396, "nevadaview.js:62 function"},
{(const void*)f2471, "nevadaland.js:59 r"},
{(const void*)w2511, "nevadaland.js:137 function"},
{(const void*)w2513, "nevadaland.js:140 function"},
{(const void*)w2522, "nevadaland.js:162 function"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)f2908, "floridaview.js:117 at14"},
{(const void*)f2923, "floridaview.js:316 deco"},
{(const void*)f2925, "floridaview.js:317 r"}, {(const void*)w2925, "floridaview.js:317 r"},
{(const void*)f2961, "floridaplaces.js:82 over14"}, {(const void*)w2961, "floridaplaces.js:82 over14"},
{(const void*)w3024, "moonstamp.js:42 lay"},
{(const void*)w3029, "moontown.js:140 who"},
{(const void*)f3048, "mooncity.js:38 hanging"},
{(const void*)f3062, "mooncity.js:52 line8"},
{(const void*)f3115, "mooncity.js:115 cyclists"},
{(const void*)w3291, "moonlockview.js:107 function"},
{(const void*)w3308, "mooncars.js:31 function"},
{(const void*)f3682, "coarse.js:75 sh3"},
{(const void*)f3690, "steam.js:5 vapour"},
{(const void*)f3726, "portal.js:53 pt"},
{(const void*)f3735, "borewall.js:8 pool4"},
{(const void*)w3739, "borewall.js:9 function"},
{(const void*)f3875, "mend.js:18 over21"},
{(const void*)w3930, "form3.js:39 function"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)w4098, "houses.js:43 body"},
{(const void*)f4101, "houses.js:46 island"},
{(const void*)w4216, "meet.js:111 function"},
{(const void*)w4314, "skin.js:11 function"},
{(const void*)f4436, "solid.js:65 pipe6"},
{(const void*)w4458, "solid.js:74 function"},
{(const void*)w4500, "solid.js:100 function"},
{(const void*)f4508, "solid.js:115 leaf4"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)w4578, "traffic.js:151 function"},
{(const void*)w4580, "traffic.js:152 function"},
{(const void*)f4635, "rows.js:6 rowsOf"},
{(const void*)w4744, "order.js:10 function"},
{(const void*)f4825, "builder.js:82 luck"},
{(const void*)w4839, "builder.js:113 function"},
{(const void*)w4841, "builder.js:117 function"},
{(const void*)f4985, "career.js:255 needs"}, {(const void*)w4985, "career.js:255 needs"},
{(const void*)w5012, "career.js:360 function"},
{(const void*)w5051, "career.js:439 function"},
{(const void*)f5133, "career.js:809 recordRun"},
{(const void*)w5278, "shoprudy.js:40 function"},
{(const void*)w5282, "shoprudy.js:41 function"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)f5482, "shophome.js:41 still10"}, {(const void*)w5482, "shophome.js:41 still10"},
{(const void*)w5512, "shophome.js:63 function"},
{(const void*)w5520, "shophome.js:64 function"},
{(const void*)w5548, "shophome.js:116 function"},
{(const void*)w5637, "shopshed.js:216 view"},
{(const void*)f5679, "shopshed.js:258 x"},
{(const void*)w5701, "shopshed.js:272 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)w5790, "shopacts.js:56 function"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5907, "shopdeal.js:97 at"},
{(const void*)w6118, "units.js:17 set"},
{(const void*)w6135, "draw.js:15 constructor"},
{(const void*)w6140, "draw.js:39 function"},
{(const void*)w6207, "draw.js:188 function"},
{(const void*)w6239, "draw.js:256 function"},
{(const void*)w6270, "dials2.js:29 function"},
{(const void*)w6302, "dials2.js:110 function"},
{(const void*)w6310, "dials2.js:145 live"},
{(const void*)w6361, "dials2.js:276 function"},
{(const void*)w6455, "dials.js:37 gone"},
{(const void*)w6530, "dials.js:148 weave"},
{(const void*)w6568, "dials.js:237 live"},
{(const void*)w6622, "dials.js:370 live"},
{(const void*)w6651, "dials.js:407 pos"},
{(const void*)f6699, "dials.js:453 col"},
{(const void*)w6755, "clocks.js:7 css"},
{(const void*)w6920, "report.js:42 function"},
{(const void*)w6926, "report.js:47 function"},
{(const void*)w6971, "roadshape.js:62 taper"},
{(const void*)w7096, "form.js:41 fill"},
{(const void*)f7598, "germanylittles.js:12 q2"},
{(const void*)w7653, "germanylittles.js:111 breakdown"},
{(const void*)w7674, "europe.js:44 species"},
{(const void*)w7705, "roadcars.js:8 box2"},
{(const void*)w7709, "roadcars.js:15 function"},
{(const void*)w7734, "roadhorn.js:7 useHorns"},
{(const void*)w7769, "roadfast.js:9 function"},
{(const void*)w7878, "roadroom.js:14 feel"},
{(const void*)w7924, "roadhand.js:35 word"},
{(const void*)w7938, "roadhand.js:66 waits"},
{(const void*)w7978, "traffic.js:23 wish"},
{(const void*)w8112, "figure.js:88 spray"},
{(const void*)w8158, "figure.js:135 steady"},
{(const void*)w8159, "figure.js:136 torque"},
{(const void*)f8170, "fauna.js:13 f3"},
{(const void*)w8315, "stationroom.js:24 function"},
{(const void*)w8427, "stationlocal.js:16 function"},
{(const void*)f8524, "stationplays.js:99 heard"},
{(const void*)g8552, "stationplays.js:114 function"}, {(const void*)w8552, "stationplays.js:114 function"},
{(const void*)w8597, "stationlife.js:56 say"},
{(const void*)w8642, "stationlife.js:109 function"},
{(const void*)w8669, "stationlife.js:150 function"},
{(const void*)w8673, "stationlife.js:155 pace"},
{(const void*)w8740, "stationlife.js:228 function"},
{(const void*)w8931, "carvents.js:42 without"},
{(const void*)w9005, "carart.js:1343 function"},
{(const void*)w9030, "shopthings.js:1 Pen"},
{(const void*)w9078, "shopthings.js:1 stand"},
{(const void*)w9194, "cloudpaint.js:11 function"},
{(const void*)w9375, "wild.js:85 function"},
{(const void*)w9435, "weatherview.js:63 function"},
{(const void*)w9466, "weatherview.js:130 front"},
{(const void*)w9496, "shopthings.js:29 o"},
{(const void*)w9556, "shopthings.js:118 box4"},
{(const void*)w9923, "alpsland.js:8 jags"},
{(const void*)w10002, "alpslittles.js:5 umbrella2"},
{(const void*)w10093, "nevadaview.js:12 area"},
{(const void*)f10112, "nevadaview.js:33 pad3"},
{(const void*)w10199, "nevadaview.js:269 howl"},
{(const void*)w10331, "nevadaregions.js:17 species"},
{(const void*)w10389, "nevadasights.js:22 function"},
{(const void*)w10481, "nevadasights.js:130 function"},
{(const void*)w10640, "nevadalittles.js:154 digteam"},
{(const void*)w10686, "nevadacity.js:30 lightball"},
{(const void*)w10713, "nevadacity.js:88 rimpoint"},
{(const void*)w10849, "africalittles.js:34 each"},
{(const void*)w10870, "africalittles.js:46 function"},
{(const void*)w10873, "africalittles.js:47 rhinos"},
{(const void*)w11095, "africamarket.js:30 grill"},
{(const void*)w11157, "asiaview.js:34 stick3"},
{(const void*)w11330, "asiaplaces.js:157 caverock"},
{(const void*)w11468, "africaplaces.js:148 rosehouses"},
{(const void*)w11487, "africaplaces.js:170 dhows"},
{(const void*)w11526, "africaplaces.js:217 carpets"},
{(const void*)w11532, "africaplaces.js:227 clovemats"},
{(const void*)w11586, "africa.js:107 species"},
{(const void*)w11627, "asiabazaar.js:23 cane"},
{(const void*)w11647, "asiabazaar.js:40 kind2"},
{(const void*)w11731, "floridaview.js:12 small6"},
{(const void*)w11819, "floridaview.js:197 watertank"},
{(const void*)w11820, "floridaview.js:199 balloons"},
{(const void*)w11882, "floridaview.js:268 airboat"},
{(const void*)w11888, "floridaview.js:274 deerherd"},
{(const void*)w11934, "floridaplaces.js:20 roll3"},
{(const void*)w11951, "floridaplaces.js:89 person2"},
{(const void*)w12012, "floridaplaces.js:206 function"},
{(const void*)w12078, "floridaplaces.js:270 shellpickers"},
{(const void*)w12147, "florida.js:21 function"},
{(const void*)w12191, "florida.js:103 species"},
{(const void*)w12201, "grains.js:4 fresh"},
{(const void*)w12352, "moontown.js:75 kid2"},
{(const void*)w12416, "mooncity.js:24 choose"},
{(const void*)f12455, "mooncity.js:240 s2"}, {(const void*)w12455, "mooncity.js:240 s2"},
{(const void*)w12708, "japankit.js:47 soft6"},
{(const void*)w12916, "japanplaces.js:83 gassho"},
{(const void*)w13106, "japan.js:15 bay2"},
{(const void*)f13234, "rails.js:30 W8"},
{(const void*)w13276, "bridges.js:8 function"},
{(const void*)w13288, "sites.js:22 at"},
{(const void*)w13546, "moon.js:51 function"},
{(const void*)f13597, "moon.js:97 V3"},
{(const void*)w13710, "moon.js:161 function"},
{(const void*)w13729, "moon.js:167 function"},
{(const void*)w13753, "moon.js:205 measure"},
{(const void*)w13909, "lines.js:15 quad"},
{(const void*)w13925, "skyline.js:10 function"},
{(const void*)w13948, "scene.js:40 under"},
{(const void*)w13952, "scene.js:44 right"},
{(const void*)w13989, "scene.js:100 function"},
{(const void*)w14017, "scene.js:117 function"},
{(const void*)w14133, "scene.js:221 free4"},
{(const void*)w14200, "scene.js:316 market"},
{(const void*)w14231, "sky.js:20 sheet10"},
{(const void*)w14478, "traffic.js:341 sheets"},
{(const void*)w14565, "traffic.js:492 over"},
{(const void*)w14587, "traffic.js:517 nose"},
{(const void*)w14601, "traffic.js:553 front"},
{(const void*)w14639, "traffic.js:620 nose"},
{(const void*)w14658, "traffic.js:649 back"},
{(const void*)w14764, "v12.js:15 rear"},
{(const void*)w14854, "young.js:525 dash"},
{(const void*)w14935, "street.js:392 front"},
{(const void*)w14957, "icons.js:4 function"},
{(const void*)w15053, "cars3.js:82 bonnet"},
{(const void*)w15072, "cars3.js:259 bonnet"},
{(const void*)w15094, "cars3.js:456 draw"},
{(const void*)w15109, "cars2.js:150 function"},
{(const void*)f15238, "hoods.js:100 d"},
{(const void*)w15288, "out.js:40 function"},
{(const void*)w15351, "mirror.js:21 function"},
{(const void*)w15387, "herd.js:17 function"},
{(const void*)w15415, "moonview.js:47 function"},
{(const void*)w15468, "gl.js:53 FS"},
{(const void*)w15540, "hall.js:3 put4"},
{(const void*)w15607, "view.js:76 function"},
{(const void*)w15665, "room.js:30 g"},
{(const void*)w15722, "street.js:60 also"},
{(const void*)w15822, "cab.js:60 draw"},
{(const void*)w15844, "glass.js:18 function"},
{(const void*)w16068, "crash.js:15 on"},
{(const void*)w16157, "strip.js:21 close3"},
{(const void*)w16235, "names.js:5 own6"},
{(const void*)w16302, "crowd.js:24 lim2"},
{(const void*)w16535, "surroundlife.js:136 function"},
{(const void*)w16554, "surroundlife.js:157 function"},
{(const void*)w16614, "surroundlife.js:208 function"},
{(const void*)w16685, "surround.js:83 function"},
{(const void*)w16704, "surround.js:103 function"},
{(const void*)w16708, "surround.js:107 function"},
{(const void*)w16851, "surround.js:286 function"},
{(const void*)w16878, "station.js:47 function"},
{(const void*)w16894, "station.js:92 pump"},
{(const void*)w16903, "station.js:125 pick"},
{(const void*)w16921, "station.js:142 function"},
{(const void*)w16941, "station.js:169 shape"},
{(const void*)w16957, "station.js:210 wide"},
{(const void*)w17016, "announcer.js:39 function"},
{(const void*)w17196, "venue.js:35 only"},
{(const void*)f17256, "venue.js:121 PX"}, {(const void*)w17256, "venue.js:121 PX"},
{(const void*)w17312, "roaddock.js:14 keepRight"},
{(const void*)w17421, "tour.js:168 frame"},
{(const void*)w17499, "pad.js:41 function"},
{(const void*)w17542, "story.js:24 moved"},
{(const void*)w17575, "story.js:93 then"},
{(const void*)w17661, "story.js:252 only"},
{(const void*)w17744, "story.js:383 ask"},
{(const void*)w17773, "story.js:432 none"},
{(const void*)w17785, "story.js:445 tease"},
{(const void*)w17841, "career.js:79 given"},
{(const void*)w17934, "career.js:298 function"},
{(const void*)w17953, "career.js:319 function"},
{(const void*)w17962, "career.js:345 fuelBill"},
{(const void*)w18041, "career.js:495 title"},
{(const void*)w18210, "career.js:671 riskOf"},
{(const void*)w18250, "career.js:916 hopeOf"},
{(const void*)w18288, "career.js:979 function"},
{(const void*)w18396, "career.js:1048 function"},
{(const void*)w18502, "shoprudy.js:63 function"},
{(const void*)w18537, "shopmarta.js:1 plan"},
{(const void*)w18656, "shopollie.js:5 on4"},
{(const void*)w18729, "shopollie.js:112 function"},
{(const void*)w18841, "shopdrive.js:1 extras"},
{(const void*)w19073, "shopshed.js:67 still"},
{(const void*)w19103, "shopshed.js:101 function"},
{(const void*)w19116, "shopshed.js:112 shed"},
{(const void*)w19160, "shoppaint.js:8 rgb9"},
{(const void*)w19274, "shoplife.js:39 function"},
{(const void*)w19280, "shoplife.js:42 function"},
{(const void*)w19339, "shopvoice.js:41 function"},
{(const void*)w19428, "shop.js:47 function"},
{(const void*)w19457, "shop.js:69 X"},
{(const void*)w19465, "shop.js:83 hang"},
{(const void*)w19509, "shop.js:117 function"},
{(const void*)w19562, "shopdeal.js:34 tread2"},
{(const void*)w19620, "shopbig.js:47 function"},
{(const void*)w19807, "firstevening.js:77 function"},
{(const void*)w19830, "firstevening.js:142 plant"},
{(const void*)w19849, "firstevening.js:166 key"},
{(const void*)w20041, "weekcard.js:82 live"},
{(const void*)w20064, "weekcard.js:101 function"},
{(const void*)w20067, "weekcard.js:102 function"},
{(const void*)w20101, "weekcard.js:125 live"},
{(const void*)w20118, "weekcard.js:135 function"},
{(const void*)f20203, "weekcard.js:191 eleven"}, {(const void*)w20203, "weekcard.js:191 eleven"},
{(const void*)w20337, "storyart.js:99 function"},
{(const void*)w20366, "storyart.js:115 function"},
{(const void*)w20424, "storyart.js:139 live"},
{(const void*)w20440, "storyart.js:145 live"},
{(const void*)w20487, "storyart.js:180 back"},
{(const void*)w20521, "storyart.js:190 function"},
{(const void*)w20524, "storyart.js:192 live"},
{(const void*)w20534, "storyart.js:195 function"},
{(const void*)w20693, "careerview.js:11 near12"},
{(const void*)w20701, "careerview.js:14 h3"},
{(const void*)w20720, "careerview.js:71 function"},
{(const void*)w20757, "careerview.js:136 function"},
{(const void*)w20801, "careerview.js:181 function"},
{(const void*)w20841, "careerview.js:224 function"},
{(const void*)w20865, "careerview.js:251 diary"},
{(const void*)w20894, "careerview.js:270 function"},
{(const void*)w20918, "main.js:21 function"},
{(const void*)w20954, "main.js:110 function"},
{(const void*)w20980, "main.js:221 function"},
{(const void*)w21022, "main.js:270 function"},
{(const void*)w21094, "main.js:321 togThree"},
{(const void*)w21140, "main.js:366 function"},
{(const void*)w21184, "main.js:406 race"},
{(const void*)w21185, "main.js:407 sound"},
{(const void*)w21261, "main.js:478 level"},
{(const void*)w21327, "main.js:501 function"},
{(const void*)w21371, "main.js:660 function"},
{(const void*)w21378, "makerwork.js:5 onmessage"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
