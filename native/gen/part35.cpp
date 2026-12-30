#include "game.hpp"
// X 10388
Value f127(Value a2_7934, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921) { 
return add(x_7922, Value(((num(add(a2_7934, ox_7932->v)) * m3_7920) * num(dir_7921))));
}
Value w127(const Call& c) { (void)c; const Value x_7922 = c.fn->held_()[0]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7920 = num(c.fn->held_()[2]); const Value dir_7921 = c.fn->held_()[3]; return Value(f127(c[0], x_7922, ox_7932, m3_7920, dir_7921)); }
// skyAt2 11511
Value f186(double u_8473, double w_8432, Value f3_8410, Value L3_8405, double el2_8436, Value mixc16_8404, Value here3_8414) { Globals& G = *now_; 
double x_8474 = (((u_8473 - 0.5) * w_8432) / num(f3_8410)); Value q2_8475 = (truthy(get(L3_8405, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8405; ({ const Value t2256[] = {Value(x_8474), Value(el2_8436)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8405; ({ const Value t2258[] = {Value(u_8473)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8475, ({ const Value t2260[] = {get(L3_8405, NM(274), SITE(1506)), get(L3_8405, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8404, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8414, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_223, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8404, undefined, t2259, uint32_t(3)); });
}
// function 11530
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8480 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2];  Value p_8481 = c[0]; Value i_8482 = c[1]; 
Value y_8483 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8481, 3.0), element(p_8481, 1.0), u_8480}; call(G.mix3_221, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8401, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8481, 4.0); (num(t2269) / (num(get(b_8401, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_225, undefined, t2268, uint32_t(3)); }))))); }); Value x_8484 = ({ const Value t2271[] = {element(p_8481, 2.0), element(p_8481, 0.0), u_8480}; call(G.mix3_221, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8402; const Value t2273 = element(t2272, (truthy(i_8482) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8484, y_8483}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// function 12476
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8720 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_498; ({ const Value t2677[] = {k_8720}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// r 12744
Value f227(double n4_8807, double i_8798) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8798), Value(n4_8807), Value(71.0)}; call(G.hash_224, undefined, t2852, uint32_t(3)); });
}
// function 17064
Value w288(const Call& c) { (void)c;   const double q2_9328 = num(c.fn->held_()[0]); const double v_9329 = num(c.fn->held_()[1]); const double b_9322 = num(c.fn->held_()[2]);  Value __9330 = c[0]; Value i_9331 = c[1]; 
return listed({listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.12))}), listed({Value((q2_9328 + (((v_9329 - q2_9328) * num(add(i_9331, Value(0.5)))) / 5.0))), Value((b_9322 + 0.78))})});
}
// place9 19223
bool f321(Value x2_9656, Value len2_9657, double gap3_9658, Value L3_9492, Value taken_9531) { 
double a2_9659 = ((num(x2_9656) - (num(len2_9657) / 2.0)) - gap3_9658); Value b_9660 = add(add(x2_9656, Value((num(len2_9657) / 2.0))), Value(gap3_9658));
if (truthy(({ const bool t4858 = ((a2_9659 < 150.0) || less(b_9660, Value((num(L3_9492) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9531; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9659), b_9660}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9531; ({ const Value t4860[] = {listed({Value(a2_9659), b_9660})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// function 19245
Value w327(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9680 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9678->v, u_9680), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// keep4 18983
Value f363(Value map_9802, Value k_9803, Value make6_9804, double max12_9805) { 
Value v_9806 = ({ const Value t4998 = map_9802; ({ const Value t4999[] = {k_9803}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9806)) {
{
if (less(get(map_9802, NM(177), SITE(3155)), Value(max12_9805), 3)) {
(void)({ const Value t5000 = map_9802; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9802; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9802; ({ const Value t5005[] = {k_9803, (v_9806 = ({ const Value t5006[] = {k_9803}; call(make6_9804, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9806;
}
// order3 18991
Value f364(double b_9807, Box* JOURNEYS_9424, Box* seed2_9420) { Globals& G = *now_; 
Value l_9808 = ({ const Value t5007 = JOURNEYS_9424->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9811 = (num(lengthOf(l_9808, SITE(3162))) - 1.0);
for (; (i_9811 > 0.0); (i_9811 = (i_9811 - 1.0))) {
{
double k_9812 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9420->v, Value(11.0), Value(b_9807), Value(i_9811)}; call(G.hash_224, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9811 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9808, k_9812), element(l_9808, i_9811)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9808, Value(i_9811), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9808, Value(k_9812), t5015); t5015; }); t5012; });
}
} }
return l_9808;
}
// function 19524
Value w422(const Call& c) { (void)c;   Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9975 = c.fn->held_()[1];  Value R3_9977 = c[0]; 
return (equal(Value(kindOf(get(R3_9977, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9977; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9428->v, Value((num(t_9975) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9977, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// bodies 22132
Value f503(Value T4_10558, Value o_10559, Value out10_10560) { Globals& G = *now_; if (missing(out10_10560)) out10_10560 = Value(array()); 
(void)({ const double t6577 = 0.0; set(out10_10560, NM(54), Value(t6577), SITE(4412)); t6577; });
Value g_10561 = get(o_10559, NM(608), SITE(4413)); Value p_10562 = ({ const Value t6578[] = {o_10559}; call(G.partsOf_787, undefined, t6578, uint32_t(1)); }); double y_10563 = (-(num(({ const Value t6579 = get(T4_10558, NM(4), SITE(4414)); ({ const Value t6580[] = {get(o_10559, NM(77), SITE(4415)), get(o_10559, NM(53), SITE(4416)), get(o_10559, NM(114), SITE(4417))}; invoke(t6579, NM(108), SITE(4418), t6580, uint32_t(3)); }); })) - 30.0)); Value w_10564 = ({ const Value t6581[] = {o_10559}; call(G.halfOf_798, undefined, t6581, uint32_t(1)); });
if (!truthy(p_10562)) {
{
(void)({ const Value t6582 = out10_10560; ({ const Value t6583[] = {made(SHAPE(81), {get(o_10559, NM(77), SITE(4419)), Value(y_10563), (truthy(g_10561) ? get(g_10561, NM(602), SITE(4420)) : Value(0.0)), Value((num(get(o_10559, NM(58), SITE(4421))) / 2.0)), w_10564})}; invoke(t6582, NM(2), SITE(4422), t6583, uint32_t(1)); }); });
return out10_10560;
}
}
Value mid5_10565 = (less(lengthOf(p_10562, SITE(4428)), Value(1.0), 1) ? Value((({ Value t6586 = ({ Value t6585 = ({ Value t6584 = get(element(p_10562, 0.0), NM(53), SITE(4423)); add(t6584, Value((num(get(element(p_10562, 0.0), NM(58), SITE(4424))) / 2.0))); }); add(t6585, get(element(p_10562, 1.0), NM(53), SITE(4425))); }); (num(t6586) - (num(get(element(p_10562, 1.0), NM(58), SITE(4426))) / 2.0)); }) / 2.0)) : get(element(p_10562, 0.0), NM(53), SITE(4427)));
(void)({ const Value t6587 = p_10562; ({ const Value t6588[] = {Value(function(w504, "", 2, {out10_10560, o_10559, mid5_10565, Value(y_10563), g_10561, w_10564}, 2))}; invoke(t6587, NM(21), SITE(4429), t6588, uint32_t(1)); }); });
return out10_10560;
}
// function 25123
Value w530(const Call& c) { (void)c;   const bool big3_10822 = truthy(c.fn->held_()[0]); const Value l_10870 = c.fn->held_()[1]; const double w_10816 = num(c.fn->held_()[2]); const Value line8_10819 = c.fn->held_()[3]; const Value c2_10809 = c.fn->held_()[4]; const Value cols_10871 = c.fn->held_()[5];   
if (big3_10822) {
{
(void)f528(({ const Value t7328 = l_10870; ({ const Value t7329[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7328, NM(52), SITE(4985), t7329, uint32_t(1)); }); }), (1.3 * w_10816), 0.0, c2_10809);
(void)({ const Value t7330 = line8_10819; set(c2_10809, NM(25), t7330, SITE(4986)); t7330; });
(void)({ const Value t7331 = c2_10809; invoke(t7331, NM(161), SITE(4987), nullptr, uint32_t(0)); });
}
}
for (Walk t7332(cols_10871); t7332.next();) { Value q2_10886 = t7332.now();
{
(void)f528(({ const Value t7333 = l_10870; ({ const Value t7334[] = {Value(function(w532, "", 1, {q2_10886}, 2))}; invoke(t7333, NM(52), SITE(4988), t7334, uint32_t(1)); }); }), 0.0, (1.1 * w_10816), c2_10809);
(void)({ const Value t7335 = q2_10886; set(c2_10809, NM(25), t7335, SITE(4989)); t7335; });
(void)({ const Value t7336 = c2_10809; invoke(t7336, NM(161), SITE(4990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rag 25711
Value w588(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t7902[] = {listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.08)), Value((num(y_10986) - 0.1))}), listed({Value((num(x_10985) - 0.03)), Value((num(y_10986) - 0.08))})}), ({ const Value t7903[] = {({ const Value t7904 = get(o_10983, NM(149), SITE(5337)); truthy(t7904) ? t7904 : TX(372); })}; call(tint4_10977, undefined, t7903, uint32_t(1)); })}; call(area5_10980, undefined, t7902, uint32_t(2)); });
}
// ball 25756
Value w602(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t7953[] = {add(x_10985, Value(0.06)), add(y_10986, Value(0.02)), Value(0.11), ({ const Value t7954[] = {({ const Value t7955 = get(o_10983, NM(149), SITE(5344)); truthy(t7955) ? t7955 : TX(384); })}; call(tint4_10977, undefined, t7954, uint32_t(1)); })}; call(disc_10981, undefined, t7953, uint32_t(4)); });
}
// fiddle 25846
Value w625(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value x_10985 = c.fn->held_()[4]; const Value y_10986 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value c2_10974 = c.fn->held_()[7]; const Value w_10975 = c.fn->held_()[8];   
Value a2_11042 = listed({add(element(S37_10982, 0.0), Value(0.1)), add(element(S37_10982, 1.0), Value(0.07))});
(void)({ Value t8067 = listed({a2_11042, listed({add(element(L3_10973, 0.0), Value(0.1)), add(element(L3_10973, 1.0), Value(0.02))})}); f556(t8067, 0.03, ({ const Value t8066[] = {TX(411)}; call(tint4_10977, undefined, t8066, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8068[] = {add(element(a2_11042, 0.0), Value(0.06)), element(a2_11042, 1.0), Value(0.08), ({ const Value t8069[] = {TX(414)}; call(tint4_10977, undefined, t8069, uint32_t(1)); })}; call(disc_10981, undefined, t8068, uint32_t(4)); });
(void)({ const Value t8070[] = {add(element(a2_11042, 0.0), Value(0.17)), Value((num(element(a2_11042, 1.0)) - 0.005)), Value(0.065), ({ const Value t8071[] = {TX(414)}; call(tint4_10977, undefined, t8071, uint32_t(1)); })}; call(disc_10981, undefined, t8070, uint32_t(4)); });
(void)({ Value t8073 = listed({listed({Value((num(x_10985) - 0.1)), Value((num(y_10986) - 0.3))}), listed({add(x_10985, Value(0.08)), add(y_10986, Value(0.3))})}); f556(t8073, 0.014, ({ const Value t8072[] = {TX(415)}; call(tint4_10977, undefined, t8072, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// head6 26581
Value f669(double X_11286, double Y_11287, Value N8_11133, Value ha_11134, double hs_11131) { Globals& G = *now_; 
return listed({({ Value t8987 = element(N8_11133, 0.0); add(t8987, Value((({ double t8986 = (X_11286 * num(({ const Value t8984[] = {ha_11134}; call(G.cos3_867, undefined, t8984, uint32_t(1)); }))); (t8986 - (Y_11287 * num(({ const Value t8985[] = {ha_11134}; call(G.sin3_866, undefined, t8985, uint32_t(1)); })))); }) * hs_11131))); }), ({ Value t8991 = element(N8_11133, 1.0); add(t8991, Value((({ double t8990 = (X_11286 * num(({ const Value t8988[] = {ha_11134}; call(G.sin3_866, undefined, t8988, uint32_t(1)); }))); (t8990 + (Y_11287 * num(({ const Value t8989[] = {ha_11134}; call(G.cos3_867, undefined, t8989, uint32_t(1)); })))); }) * hs_11131))); })});
}
// function 29834
Value w771(const Call& c) { (void)c;   const Value o2_12180 = c.fn->held_()[0]; const double k_12181 = num(c.fn->held_()[1]); const Value v_12179 = c.fn->held_()[2]; const Value n3_12163 = c.fn->held_()[3];  Value e_12182 = c[0]; 
return Value(({ double t12559 = ((num(element(o2_12180, e_12182)) * 0.62) * (1.0 - k_12181)); (t12559 + ({ double t12558 = (({ Value t12557 = element(v_12179, e_12182); (num(t12557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12182))); }) * k_12181); (t12558 * (0.86 + (0.1 * num(n3_12163)))); })); }));
}
// slab2 30136
Value f803(Value xa_12368, Value xb_12369, Value za_12370, Value zb_12371, Value q2_12372, Value al_12373, Value X02_12337, Value X12_12338, Value c2_12330, Value PX_12335, Value PY_12336, Value world_12331, Value css12_12332) { if (missing(al_12373)) al_12373 = Value(1.0); 
if ((less(xb_12369, X02_12337, 0) || less(xa_12368, X12_12338, 1))) {
return undefined;
}
(void)({ const Value t12727 = c2_12330; invoke(t12727, NM(159), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12728 = c2_12330; ({ const Value t12729[] = {({ const Value t12730[] = {xa_12368, za_12370}; call(PX_12335, undefined, t12730, uint32_t(2)); }), ({ const Value t12731[] = {({ const Value t12732 = world_12331; ({ const Value t12733[] = {xa_12368}; invoke(t12732, NM(40), SITE(8156), t12733, uint32_t(1)); }); }), za_12370}; call(PY_12336, undefined, t12731, uint32_t(2)); })}; invoke(t12728, NM(166), SITE(8157), t12729, uint32_t(2)); }); });
(void)({ const Value t12734 = c2_12330; ({ const Value t12735[] = {({ const Value t12736[] = {xb_12369, za_12370}; call(PX_12335, undefined, t12736, uint32_t(2)); }), ({ const Value t12737[] = {({ const Value t12738 = world_12331; ({ const Value t12739[] = {xb_12369}; invoke(t12738, NM(40), SITE(8158), t12739, uint32_t(1)); }); }), za_12370}; call(PY_12336, undefined, t12737, uint32_t(2)); })}; invoke(t12734, NM(165), SITE(8159), t12735, uint32_t(2)); }); });
(void)({ const Value t12740 = c2_12330; ({ const Value t12741[] = {({ const Value t12742[] = {xb_12369, zb_12371}; call(PX_12335, undefined, t12742, uint32_t(2)); }), ({ const Value t12743[] = {({ const Value t12744 = world_12331; ({ const Value t12745[] = {xb_12369}; invoke(t12744, NM(40), SITE(8160), t12745, uint32_t(1)); }); }), zb_12371}; call(PY_12336, undefined, t12743, uint32_t(2)); })}; invoke(t12740, NM(165), SITE(8161), t12741, uint32_t(2)); }); });
(void)({ const Value t12746 = c2_12330; ({ const Value t12747[] = {({ const Value t12748[] = {xa_12368, zb_12371}; call(PX_12335, undefined, t12748, uint32_t(2)); }), ({ const Value t12749[] = {({ const Value t12750 = world_12331; ({ const Value t12751[] = {xa_12368}; invoke(t12750, NM(40), SITE(8162), t12751, uint32_t(1)); }); }), zb_12371}; call(PY_12336, undefined, t12749, uint32_t(2)); })}; invoke(t12746, NM(165), SITE(8163), t12747, uint32_t(2)); }); });
(void)({ const Value t12752 = c2_12330; invoke(t12752, NM(164), SITE(8164), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12753[] = {q2_12372, al_12373}; call(css12_12332, undefined, t12753, uint32_t(2)); }); set(c2_12330, NM(25), t12754, SITE(8165)); t12754; });
(void)({ const Value t12755 = c2_12330; invoke(t12755, NM(161), SITE(8166), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12337 = c.fn->held_()[0]; const Value X12_12338 = c.fn->held_()[1]; const Value c2_12330 = c.fn->held_()[2]; const Value PX_12335 = c.fn->held_()[3]; const Value PY_12336 = c.fn->held_()[4]; const Value world_12331 = c.fn->held_()[5]; const Value css12_12332 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332)); }
// function 32482
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13225 = c.fn->held_()[0]; const Value i_13233 = c.fn->held_()[1]; const Value a2_13232 = c.fn->held_()[2]; const Value p_13230 = c.fn->held_()[3]; const Value d_13231 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16267 = S37_13225; ({ const Value t16268[] = {({ double t16271 = (0.12 * num(i_13233)); add(Value(t16271), ({ const Value t16269 = S37_13225; ({ const Value t16270[] = {Value(0.0), Value(0.2)}; invoke(t16269, NM(115), SITE(10433), t16270, uint32_t(2)); }); })); })}; invoke(t16267, NM(856), SITE(10434), t16268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16272 = a2_13232; ({ const Value t16273[] = {p_13230, d_13231}; invoke(t16272, NM(922), SITE(10435), t16273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32515
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13247 = c[0]; 
const Value t16362 = listOf(({ const Value t16359[] = {S37_13247, ({ const Value t16360 = S37_13247; ({ const Value t16361[] = {TX(39), TX(886), TX(672)}; invoke(t16360, NM(919), SITE(10485), t16361, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1107, undefined, t16359, uint32_t(3)); })); Value a2_13248 = element(t16362, 0.0); Value b_13249 = element(t16362, 1.0);
(void)(co_await Each{({ const Value t16363 = S37_13247; ({ const Value t16364[] = {({ const Value t16365 = a2_13248; ({ const Value t16366[] = {add(get(S37_13247, NM(7), SITE(10486)), Value(0.5)), get(S37_13247, NM(108), SITE(10487))}; invoke(t16365, NM(918), SITE(10488), t16366, uint32_t(2)); }); }), ({ const Value t16367 = b_13249; ({ const Value t16368[] = {Value((num(get(S37_13247, NM(7), SITE(10489))) - 0.5)), get(S37_13247, NM(108), SITE(10490))}; invoke(t16367, NM(918), SITE(10491), t16368, uint32_t(2)); }); })}; invoke(t16363, NM(270), SITE(10492), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_13248; ({ const Value t16370[] = {TX(470), Value(2.4)}; invoke(t16369, NM(922), SITE(10493), t16370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16371 = S37_13247; ({ const Value t16372[] = {({ const Value t16373 = a2_13248; ({ const Value t16374[] = {TX(620), Value(5.0)}; invoke(t16373, NM(922), SITE(10494), t16374, uint32_t(2)); }); }), ({ const Value t16375 = b_13249; ({ const Value t16376[] = {TX(60), Value(5.0)}; invoke(t16375, NM(922), SITE(10495), t16376, uint32_t(2)); }); })}; invoke(t16371, NM(270), SITE(10496), t16372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16377 = S37_13247; ({ const Value t16378[] = {({ const Value t16379 = a2_13248; ({ const Value t16380[] = {TX(60), Value(2.0)}; invoke(t16379, NM(922), SITE(10497), t16380, uint32_t(2)); }); }), ({ const Value t16381 = b_13249; ({ const Value t16382[] = {TX(908), Value(1.7)}; invoke(t16381, NM(922), SITE(10498), t16382, uint32_t(2)); }); })}; invoke(t16377, NM(270), SITE(10499), t16378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16383[] = {S37_13247, a2_13248, b_13249, Value(10.0)}; call(G.chat_6073, undefined, t16383, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16384 = S37_13247; ({ const Value t16385[] = {({ const Value t16386 = a2_13248; ({ const Value t16387[] = {Value(1.0)}; invoke(t16386, NM(924), SITE(10500), t16387, uint32_t(1)); }); }), ({ const Value t16388 = b_13249; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(924), SITE(10501), t16389, uint32_t(1)); }); })}; invoke(t16384, NM(270), SITE(10502), t16385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32715
Value w1116(const Call& c) { (void)c;     Value b_13308 = c[0]; 
return ({ const Value t16821 = b_13308; ({ const Value t16822[] = {TX(731), Value(2.5)}; invoke(t16821, NM(922), SITE(10758), t16822, uint32_t(2)); }); });
}
// function 32997
Value w1144(const Call& c) { (void)c;   const Value o_13385 = c.fn->held_()[0];   
return get(o_13385, NM(928), SITE(11187));
}
// function 33064
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; const Value i_13422 = c.fn->held_()[1]; const Value a2_13421 = c.fn->held_()[2]; const Value D9_13405 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17714 = S37_13403; ({ const Value t17715[] = {Value((num(i_13422) * 0.5))}; invoke(t17714, NM(856), SITE(11375), t17715, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17716 = a2_13421; ({ const Value t17717[] = {D9_13405, get(G.Z_1125, NM(341), SITE(11376)), made(SHAPE(191), {Value(true)})}; invoke(t17716, NM(918), SITE(11377), t17717, uint32_t(3)); }); })});
if (truthy(get(get(S37_13403, NM(873), SITE(11378)), NM(419), SITE(11379)))) {
(void)(co_await Each{({ const Value t17718 = a2_13421; ({ const Value t17719[] = {Value(({ Value t17720 = get(get(get(get(S37_13403, NM(873), SITE(11380)), NM(419), SITE(11381)), NM(221), SITE(11382)), NM(863), SITE(11383)); (num(t17720) - ((num(get(get(get(get(S37_13403, NM(873), SITE(11384)), NM(419), SITE(11385)), NM(221), SITE(11386)), NM(77), SITE(11387))) * num(i_13422)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17718, NM(918), SITE(11388), t17719, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33174
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13440 = c[0]; 
Value v_13441 = (co_await Each{({ const Value t17758 = S37_13440; ({ const Value t17759[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17758, NM(930), SITE(11427), t17759, uint32_t(1)); }); })});
if (!truthy(v_13441)) {
co_return undefined;
}
Value a2_13442 = ({ const Value t17760 = v_13441; ({ const Value t17761[] = {TX(684)}; invoke(t17760, NM(924), SITE(11428), t17761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17762 = a2_13442; ({ const Value t17763[] = {add(get(v_13441, NM(533), SITE(11429)), Value(0.5)), get(v_13441, NM(84), SITE(11430))}; invoke(t17762, NM(918), SITE(11431), t17763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17764 = a2_13442; ({ const Value t17765[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17764, NM(922), SITE(11432), t17765, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17766 = a2_13442; ({ const Value t17767[] = {({ const Value t17768[] = {S37_13440}; call(G.door_1109, undefined, t17768, uint32_t(1)); }), get(G.Z_1125, NM(341), SITE(11433))}; invoke(t17766, NM(918), SITE(11434), t17767, uint32_t(2)); }); })});
(void)({ const Value t17769 = S37_13440; ({ const Value t17770[] = {TX(1136), Value((-20.0)), a2_13442}; invoke(t17769, NM(902), SITE(11435), t17770, uint32_t(3)); }); });
Value buy2_13443 = ({ const Value t17771 = S37_13440; ({ const Value t17772[] = {({ const Value t17773 = a2_13442; ({ const Value t17774[] = {Value(60.0)}; invoke(t17773, NM(360), SITE(11436), t17774, uint32_t(1)); }); })}; invoke(t17771, NM(317), SITE(11437), t17772, uint32_t(1)); }); });
Value t_13444 = ({ const Value t17775 = S37_13440; ({ const Value t17776[] = {({ Obj* t17777 = object(4); copyInto(t17777, ({ const Value t17778 = S37_13440; ({ const Value t17779[] = {TX(1137)}; invoke(t17778, NM(909), SITE(11438), t17779, uint32_t(1)); }); })); t17777->put(NM(662), Value(0.0)); t17777->put(NM(143), Value(1.0)); t17777->put(NM(144), TX(1143)); Value{t17777}; }), TX(12)}; invoke(t17775, NM(920), SITE(11439), t17776, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17780 = t_13444; ({ const Value t17781[] = {Value((num(get(v_13441, NM(533), SITE(11440))) - 1.4)), get(v_13441, NM(84), SITE(11441)), made(SHAPE(181), {Value(1.0)})}; invoke(t17780, NM(918), SITE(11442), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = t_13444; ({ const Value t17783[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17782, NM(922), SITE(11443), t17783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17784 = t_13444; ({ const Value t17785[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17784, NM(922), SITE(11444), t17785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17786 = v_13441; ({ const Value t17787[] = {t_13444}; invoke(t17786, NM(931), SITE(11445), t17787, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17788 = S37_13440; ({ const Value t17789[] = {Value(0.6)}; invoke(t17788, NM(856), SITE(11446), t17789, uint32_t(1)); }); })});
(void)({ const Value t17790 = v_13441; invoke(t17790, NM(932), SITE(11447), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17791 = S37_13440; ({ const Value t17792[] = {Value(1.1)}; invoke(t17791, NM(856), SITE(11448), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = S37_13440; ({ const Value t17794[] = {TX(1144), Value((-12.0)), v_13441}; invoke(t17793, NM(902), SITE(11449), t17794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17795 = S37_13440; ({ const Value t17796[] = {Value(1.0)}; invoke(t17795, NM(856), SITE(11450), t17796, uint32_t(1)); }); })});
(void)({ const Value t17797 = v_13441; invoke(t17797, NM(955), SITE(11451), nullptr, uint32_t(0)); });
(void)({ const bool t17798 = true; set(buy2_13443, NM(860), Value(t17798), SITE(11452)); t17798; });
Value LR_13445 = get(get(S37_13440, NM(873), SITE(11453)), NM(419), SITE(11454));
if (truthy(LR_13445)) {
(void)({ const Value t17801 = ({ const Value t17799 = get(LR_13445, NM(554), SITE(11455)); ({ const Value t17800[] = {Value(function(w1175, "", 1, {a2_13442}, 2))}; invoke(t17799, NM(52), SITE(11456), t17800, uint32_t(1)); }); }); set(LR_13445, NM(554), t17801, SITE(11457)); t17801; });
}
(void)({ const bool t17802 = false; set(a2_13442, NM(952), Value(t17802), SITE(11458)); t17802; });
(void)({ const Value t17803 = ({ 0.0; undefined; }); set(a2_13442, NM(57), t17803, SITE(11459)); t17803; });
(void)({ const double t17804 = 0.0; set(a2_13442, NM(145), Value(t17804), SITE(11460)); t17804; });
if (!truthy(get(a2_13442, NM(431), SITE(11461)))) {
{
(void)({ const Value t17806 = ({ const Value t17805[] = {S37_13440}; call(G.door_1109, undefined, t17805, uint32_t(1)); }); set(a2_13442, NM(7), t17806, SITE(11462)); t17806; });
(void)({ const Value t17807 = get(G.Z_1125, NM(111), SITE(11463)); set(a2_13442, NM(108), t17807, SITE(11464)); t17807; });
}
}
(void)({ const Value t17808 = S37_13440; ({ const Value t17809[] = {TX(1053), Value((-8.0)), a2_13442}; invoke(t17808, NM(902), SITE(11465), t17809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17810 = a2_13442; ({ const Value t17811[] = {add(({ const Value t17812[] = {S37_13440}; call(G.door_1109, undefined, t17812, uint32_t(1)); }), Value(5.0)), get(G.Z_1125, NM(111), SITE(11466)), made(SHAPE(191), {Value(true)})}; invoke(t17810, NM(918), SITE(11467), t17811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13442; ({ const Value t17814[] = {TX(926), Value(2.5)}; invoke(t17813, NM(922), SITE(11468), t17814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17815 = a2_13442; ({ const Value t17816[] = {TX(923), Value(2.4)}; invoke(t17815, NM(922), SITE(11469), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = a2_13442; ({ const Value t17818[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17817, NM(922), SITE(11470), t17818, uint32_t(3)); }); })});
Value c2_13446 = ({ const Value t17823 = ({ const Value t17819 = S37_13440; ({ const Value t17820[] = {Value(0.7)}; invoke(t17819, NM(221), SITE(11471), t17820, uint32_t(1)); }); }); !truthy(t17823) ? t17823 : (co_await Each{({ const Value t17821[] = {S37_13440, Value((num(({ const Value t17822[] = {S37_13440}; call(G.door_1109, undefined, t17822, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17821, uint32_t(3)); })}); });
if (truthy(c2_13446)) {
{
Value p_13448 = ({ const Value t17824 = c2_13446; ({ const Value t17825[] = {({ const Value t17826 = S37_13440; invoke(t17826, NM(953), SITE(11472), nullptr, uint32_t(0)); })}; invoke(t17824, NM(924), SITE(11473), t17825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = S37_13440; ({ const Value t17828[] = {({ const Value t17829 = p_13448; ({ const Value t17830[] = {Value((num(get(a2_13442, NM(7), SITE(11474))) - 0.9)), get(G.Z_1125, NM(111), SITE(11475)), made(SHAPE(191), {Value(true)})}; invoke(t17829, NM(918), SITE(11476), t17830, uint32_t(3)); }); }), ({ const Value t17831 = a2_13442; ({ const Value t17832[] = {TX(762), Value(3.0)}; invoke(t17831, NM(922), SITE(11477), t17832, uint32_t(2)); }); })}; invoke(t17827, NM(270), SITE(11478), t17828, uint32_t(2)); }); })});
(void)({ const double t17833 = (-1.0); set(a2_13442, NM(114), Value(t17833), SITE(11479)); t17833; });
(void)(co_await Each{({ const Value t17834 = S37_13440; ({ const Value t17835[] = {({ const Value t17836 = p_13448; ({ const Value t17837[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17836, NM(922), SITE(11480), t17837, uint32_t(3)); }); }), ({ const Value t17838 = a2_13442; ({ const Value t17839[] = {TX(923), Value(6.0)}; invoke(t17838, NM(922), SITE(11481), t17839, uint32_t(2)); }); })}; invoke(t17834, NM(270), SITE(11482), t17835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17840 = a2_13442; ({ const Value t17841[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17840, NM(922), SITE(11483), t17841, uint32_t(3)); }); })});
(void)({ const Value t17842 = S37_13440; ({ const Value t17843[] = {({ const Value t17844 = Value(function(w1176, "", 0, {a2_13442, c2_13446}, 0)); call(t17844, undefined, nullptr, uint32_t(0)); })}; invoke(t17842, NM(317), SITE(11484), t17843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17845 = c2_13446; ({ const Value t17846[] = {p_13448}; invoke(t17845, NM(931), SITE(11485), t17846, uint32_t(1)); }); })});
(void)({ const Value t17847 = c2_13446; invoke(t17847, NM(932), SITE(11486), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17848 = S37_13440; ({ const Value t17849[] = {Value(2.0)}; invoke(t17848, NM(856), SITE(11487), t17849, uint32_t(1)); }); })});
(void)({ const Value t17850 = S37_13440; ({ const Value t17851[] = {TX(737), Value((-10.0)), c2_13446}; invoke(t17850, NM(902), SITE(11488), t17851, uint32_t(3)); }); });
(void)({ const Value t17852 = c2_13446; invoke(t17852, NM(955), SITE(11489), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17853 = a2_13442; ({ const Value t17854[] = {Value(1.0)}; invoke(t17853, NM(924), SITE(11490), t17854, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33727
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13558 = c.fn->held_()[0]; const Value v_13555 = c.fn->held_()[1]; Box* i_13557 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13554 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18932 = a2_13558; ({ const Value t18933[] = {Value(({ double t18934 = (num(get(v_13555, NM(7), SITE(12263))) - 3.2); (t18934 + (num(i_13557->v) * 0.95)); })), Value((num(get(v_13555, NM(84), SITE(12264))) - 0.1))}; invoke(t18932, NM(918), SITE(12265), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13558; ({ const Value t18936[] = {({ const Value t18937 = S37_13554; ({ const Value t18938[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18937, NM(919), SITE(12266), t18938, uint32_t(4)); }); }), Value(3.0)}; invoke(t18935, NM(922), SITE(12267), t18936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18939 = a2_13558; ({ const Value t18940[] = {({ const Value t18941 = S37_13554; ({ const Value t18942[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18941, NM(919), SITE(12268), t18942, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18939, NM(922), SITE(12269), t18940, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33955
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13614 = c[0]; Value l_13615 = c[1]; 
Value a2_13616 = ({ const Value t19308 = S37_13614; ({ const Value t19309[] = {l_13615}; invoke(t19308, NM(919), SITE(12476), t19309, uint32_t(1)); }); });
(void)({ const Value t19310 = S37_13614; ({ const Value t19311[] = {TX(1053), Value((-26.0)), a2_13616}; invoke(t19310, NM(902), SITE(12477), t19311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19312 = a2_13616; ({ const Value t19313[] = {TX(1010), Value(2.0)}; invoke(t19312, NM(922), SITE(12478), t19313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34161
Value w1278(const Call& c) { (void)c;   const Value S37_13689 = c.fn->held_()[0];  Value a2_13694 = c[0]; 
return ({ const Value t19769 = a2_13694; ({ const Value t19770[] = {get(a2_13694, NM(504), SITE(12766)), get(S37_13689, NM(108), SITE(12767))}; invoke(t19769, NM(918), SITE(12768), t19770, uint32_t(2)); }); });
}
// function 34288
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13743 = c[0]; 
Value a2_13744 = ({ const Value t20031 = S37_13743; ({ const Value t20032[] = {({ const Value t20033 = S37_13743; ({ const Value t20034[] = {TX(672), TX(718), TX(689)}; invoke(t20033, NM(919), SITE(12939), t20034, uint32_t(3)); }); }), TX(9)}; invoke(t20031, NM(920), SITE(12940), t20032, uint32_t(2)); }); });
(void)({ const Value t20035 = TX(151); set(a2_13744, NM(57), t20035, SITE(12941)); t20035; });
(void)(co_await Each{({ const Value t20036 = a2_13744; ({ const Value t20037[] = {get(S37_13743, NM(7), SITE(12942)), get(S37_13743, NM(108), SITE(12943))}; invoke(t20036, NM(918), SITE(12944), t20037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20038 = a2_13744; ({ const Value t20039[] = {TX(180), Value(2.0)}; invoke(t20038, NM(922), SITE(12945), t20039, uint32_t(2)); }); })});
(void)({ const Value t20040 = ({ 0.0; undefined; }); set(a2_13744, NM(57), t20040, SITE(12946)); t20040; });
Value c2_13745 = ({ const Value t20041 = S37_13743; ({ const Value t20042[] = {TX(1006), get(S37_13743, NM(7), SITE(12947)), add(get(S37_13743, NM(108), SITE(12948)), Value(0.04))}; invoke(t20041, NM(927), SITE(12949), t20042, uint32_t(3)); }); }); Value g_13746 = ({ const Value t20043 = S37_13743; ({ const Value t20044[] = {TX(1227), add(get(S37_13743, NM(7), SITE(12950)), Value(1.0)), get(S37_13743, NM(108), SITE(12951))}; invoke(t20043, NM(927), SITE(12952), t20044, uint32_t(3)); }); }); Value k_13747 = ({ const Value t20045 = S37_13743; ({ const Value t20046[] = {TX(763), add(get(S37_13743, NM(7), SITE(12953)), Value(1.0)), Value((num(get(S37_13743, NM(108), SITE(12954))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20045, NM(927), SITE(12955), t20046, uint32_t(4)); }); });
(void)({ const double t20047 = 1.0; set(a2_13744, NM(114), Value(t20047), SITE(12956)); t20047; });
(void)({ const Value t20048 = TX(866); set(a2_13744, NM(458), t20048, SITE(12957)); t20048; });
{ double i_13748 = 0.0;
for (; ({ double t20052 = i_13748; less(Value(t20052), ({ const Value t20050 = S37_13743; ({ const Value t20051[] = {Value(5.0), Value(7.0)}; invoke(t20050, NM(919), SITE(12958), t20051, uint32_t(2)); }); }), 0); }); (i_13748 = (i_13748 + 1.0))) {
(void)(co_await Each{({ const Value t20053 = a2_13744; ({ const Value t20054[] = {({ const Value t20055 = S37_13743; ({ const Value t20056[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20055, NM(919), SITE(12959), t20056, uint32_t(4)); }); }), ({ const Value t20057 = S37_13743; ({ const Value t20058[] = {Value(5.0), Value(10.0)}; invoke(t20057, NM(115), SITE(12960), t20058, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20059 = S37_13743; ({ const Value t20060[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20059, NM(919), SITE(12961), t20060, uint32_t(3)); }); }), TX(1167)})}; invoke(t20053, NM(922), SITE(12962), t20054, uint32_t(3)); }); })});
} }
(void)({ const double t20061 = 0.0; set(a2_13744, NM(458), Value(t20061), SITE(12963)); t20061; });
(void)({ const bool t20062 = true; set(k_13747, NM(928), Value(t20062), SITE(12964)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13744; ({ const Value t20064[] = {TX(180), Value(3.0)}; invoke(t20063, NM(922), SITE(12965), t20064, uint32_t(2)); }); })});
(void)({ const bool t20066 = ({ const bool t20065 = true; set(g_13746, NM(928), Value(t20065), SITE(12966)); t20065; }); set(c2_13745, NM(928), Value(t20066), SITE(12967)); t20066; });
(void)(co_await Each{({ const Value t20067 = a2_13744; ({ const Value t20068[] = {Value(1.0)}; invoke(t20067, NM(924), SITE(12968), t20068, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36531
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14156 = c[0]; 
Value l_14157 = ({ const Value t22671[] = {S37_14156, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1136, undefined, t22671, uint32_t(3)); });
(void)({ const Value t22672 = l_14157; ({ const Value t22673[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22672, NM(21), SITE(14649), t22673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22674 = S37_14156; ({ Arr* t22675 = array(1); spread(t22675, ({ const Value t22676 = l_14157; ({ const Value t22677[] = {Value(function(w1422, "", 2, {S37_14156}, 2))}; invoke(t22676, NM(16), SITE(14650), t22677, uint32_t(1)); }); })); const Value t22675r = invoke(t22674, NM(270), SITE(14651), t22675->a, uint32_t(t22675->n)); keep(t22675); t22675r; }); })});
(void)({ const Value t22678 = l_14157; ({ const Value t22679[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22678, NM(21), SITE(14652), t22679, uint32_t(1)); }); });
for (Walk t22680(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22680.next();) { Value p_14162 = t22680.now();
(void)(co_await Each{({ const Value t22681 = S37_14156; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14157; ({ const Value t22684[] = {Value(function(w1424, "", 2, {S37_14156, p_14162}, 2))}; invoke(t22683, NM(16), SITE(14653), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14654), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
}
(void)(co_await Each{({ const Value t22685 = S37_14156; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_14157; ({ const Value t22688[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22687, NM(16), SITE(14655), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(270), SITE(14656), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36652
Value w1443(const Call& c) { (void)c;   const Value S37_14202 = c.fn->held_()[0];  Value a2_14211 = c[0]; 
return ({ const Value t22975 = a2_14211; ({ const Value t22976[] = {({ const Value t22977 = S37_14202; ({ const Value t22978[] = {TX(620), TX(682), TX(470)}; invoke(t22977, NM(919), SITE(14856), t22978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22975, NM(922), SITE(14857), t22976, uint32_t(3)); }); });
}
// tail3 39399
Value f1504(double T4_14567, Value q2_14495, Value c2_14489, double swing3_14516, Value run9_14503, bool moving_14502, Value o_14494) { 
if (truthy(get(q2_14495, NM(1002), SITE(15592)))) {
{
const Value t23872 = listOf(get(q2_14495, NM(1002), SITE(15593))); Value a2_14573 = element(t23872, 0.0); Value b_14574 = element(t23872, 1.0);
(void)({ const Value t23873 = c2_14489; invoke(t23873, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23874 = c2_14489; ({ const Value t23875[] = {a2_14573, b_14574}; invoke(t23874, NM(166), SITE(15595), t23875, uint32_t(2)); }); });
(void)({ const Value t23876 = c2_14489; ({ const Value t23877[] = {Value((num(a2_14573) - 0.1)), add(b_14574, Value(0.22)), Value((num(a2_14573) - 0.24)), add(b_14574, Value(0.1))}; invoke(t23876, NM(212), SITE(15596), t23877, uint32_t(4)); }); });
(void)({ const Value t23878 = c2_14489; ({ const Value t23879[] = {Value(((num(a2_14573) - 0.32) - (0.02 * swing3_14516))), Value((num(b_14574) - 0.32))}; invoke(t23878, NM(165), SITE(15597), t23879, uint32_t(2)); }); });
(void)({ const double t23880 = (0.045 + T4_14567); set(c2_14489, NM(162), Value(t23880), SITE(15598)); t23880; });
(void)({ const Value t23881 = c2_14489; invoke(t23881, NM(163), SITE(15599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14495, NM(122), SITE(15600)))) {
return undefined;
}
const Value t23882 = listOf(get(q2_14495, NM(122), SITE(15601))); Value X_14568 = element(t23882, 0.0); Value Y_14569 = element(t23882, 1.0); Value dx_14570 = element(t23882, 2.0); Value dy_14571 = element(t23882, 3.0); Value t_14572 = element(t23882, 4.0);
(void)({ const Value t23883 = c2_14489; invoke(t23883, NM(159), SITE(15602), nullptr, uint32_t(0)); });
(void)({ const Value t23884 = c2_14489; ({ const Value t23885[] = {X_14568, Y_14569}; invoke(t23884, NM(166), SITE(15603), t23885, uint32_t(2)); }); });
if (truthy(({ const Value t23887 = get(q2_14495, NM(635), SITE(15604)); !truthy(t23887) ? t23887 : ({ const Value t23886 = run9_14503; truthy(t23886) ? t23886 : Value((moving_14502 && !equal(get(o_14494, NM(1003), SITE(15605)), Value(false)))); }); }))) {
{
(void)({ const Value t23888 = c2_14489; ({ const Value t23889[] = {add(X_14568, Value((num(element(get(q2_14495, NM(635), SITE(15606)), 0.0)) * 0.6))), add(Y_14569, Value((num(element(get(q2_14495, NM(635), SITE(15607)), 1.0)) * 0.8)))}; invoke(t23888, NM(165), SITE(15608), t23889, uint32_t(2)); }); });
(void)({ const Value t23890 = c2_14489; ({ const Value t23891[] = {add(X_14568, element(get(q2_14495, NM(635), SITE(15609)), 0.0)), add(Y_14569, element(get(q2_14495, NM(635), SITE(15610)), 1.0))}; invoke(t23890, NM(165), SITE(15611), t23891, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14503)) {
(void)({ const Value t23892 = c2_14489; ({ const Value t23893[] = {Value((num(X_14568) - (0.2 * num(get(q2_14495, NM(428), SITE(15612)))))), add(Y_14569, Value(0.06)), Value((num(X_14568) - (0.42 * num(get(q2_14495, NM(428), SITE(15613)))))), Value((num(Y_14569) - (0.14 * num(get(q2_14495, NM(428), SITE(15614))))))}; invoke(t23892, NM(212), SITE(15615), t23893, uint32_t(4)); }); });
} else {
(void)({ const Value t23894 = c2_14489; ({ const Value t23895[] = {add(X_14568, Value((num(dx_14570) * 1.2))), add(Y_14569, Value((num(dy_14571) * 0.4))), add(add(X_14568, dx_14570), Value(((swing3_14516 * 0.16) * std::fabs(num(dy_14571))))), add(Y_14569, dy_14571)}; invoke(t23894, NM(212), SITE(15616), t23895, uint32_t(4)); }); });
}
}
(void)({ const Value t23896 = add(t_14572, Value(T4_14567)); set(c2_14489, NM(162), t23896, SITE(15617)); t23896; });
(void)({ const Value t23897 = c2_14489; invoke(t23897, NM(163), SITE(15618), nullptr, uint32_t(0)); });
return undefined;
}
// function 45943
Value w1693(const Call& c) { (void)c;   const Value g_15937 = c.fn->held_()[0]; const Value L3_15936 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value c2_15938 = c[0]; Value n3_15939 = c[1]; 
return ({ const Value t27490 = g_15937; ({ const Value t27491[] = {Value((num(n3_15939) / (num(lengthOf(L3_15936, SITE(18238))) - 1.0))), ({ const Value t27492[] = {c2_15938}; call(tone3_15575, undefined, t27492, uint32_t(1)); })}; invoke(t27490, NM(43), SITE(18239), t27491, uint32_t(2)); }); });
}
// function 52016
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17101 = c[0]; 
for (Walk t29547(listed({Value((-1.0)), Value(1.0)})); t29547.next();) { Value d_17102 = t29547.now();
{
(void)({ const Value t29548 = p2_17101; ({ const Value t29549[] = {glue({TX(1715), Value((num(d_17102) * 0.06)), TX(1716), Value((num(d_17102) * 0.1)), TX(1717), Value((num(d_17102) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29548, NM(217), SITE(19261), t29549, uint32_t(4)); }); });
(void)({ const Value t29550 = p2_17101; ({ const Value t29551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17102) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29550, NM(183), SITE(19262), t29551, uint32_t(3)); }); });
}
}
(void)({ const Value t29552 = p2_17101; ({ const Value t29553[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29552, NM(183), SITE(19263), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p2_17101; ({ const Value t29555[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1558, Value(0.003)}; invoke(t29554, NM(112), SITE(19264), t29555, uint32_t(6)); }); });
return undefined;
}
// function 52945
Value w1841(const Call& c) { (void)c;     Value q2_17543 = c[0]; 
return Value(!equal(get(get(q2_17543, NM(135), SITE(19790)), NM(56), SITE(19791)), TX(28)));
}
// q3 53847
Value f1943(Value p_18265, Value u_18266, double b_18263) { Globals& G = *now_; 
return ({ const Value t31649[] = {({ const Value t31650[] = {element(p_18265, 0.0), Value((num(element(u_18266, 0.0)) * 0.86)), Value(b_18263)}; call(G.mix3_221, undefined, t31650, uint32_t(3)); }), ({ const Value t31651[] = {element(p_18265, 1.0), Value(((num(element(u_18266, 1.0)) * 0.7) + 0.004)), Value(b_18263)}; call(G.mix3_221, undefined, t31651, uint32_t(3)); }), ({ const Value t31652[] = {element(p_18265, 2.0), Value(Jmin(num(element(u_18266, 2.0)), (-0.034))), Value(b_18263)}; call(G.mix3_221, undefined, t31652, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31649, uint32_t(3)); });
}
// inner2 56509
Value f2045(Value l_19426, Value name_19427, Value paint4_19428, Value leaf4_19429, Value z_19430, double crisp_19431, Box* c2_18567, Box* L3_18624, Box* airy2_18664, Box* WX_18625, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
double s0_19433 = f2046(0.0, l_19426);
{ double i_19446 = 5.0;
for (; ({ double t34963 = i_19446; less(Value(t34963), lengthOf(l_19426, SITE(22510)), 0); }); (void)(i_19446 = (i_19446 + 5.0))) {
if (!(f2046(i_19446, l_19426) == s0_19433)) {
{
Value parts4_19447 = construct(global(NM(396), SITE(22511)), nullptr, uint32_t(0));
{ double e_19448 = 0.0;
for (; ({ double t34965 = e_19448; less(Value(t34965), lengthOf(l_19426, SITE(22512)), 0); }); (void)(e_19448 = (e_19448 + 5.0))) {
{
double k3_19449 = f2046(e_19448, l_19426);
if ((k3_19449 > 0.0)) {
(void)({ const Value t34973 = ({ const Value t34972 = ({ const Value t34966 = parts4_19447; ({ const Value t34967[] = {Value(k3_19449)}; invoke(t34966, NM(176), SITE(22513), t34967, uint32_t(1)); }); }); truthy(t34972) ? t34972 : ({ const Value t34970 = ({ const Value t34968 = parts4_19447; ({ const Value t34969[] = {Value(k3_19449), Value(array())}; invoke(t34968, NM(179), SITE(22514), t34969, uint32_t(2)); }); }); ({ const Value t34971[] = {Value(k3_19449)}; invoke(t34970, NM(176), SITE(22515), t34971, uint32_t(1)); }); }); }); ({ const Value t34974[] = {element(l_19426, e_19448), element(l_19426, (e_19448 + 1.0)), element(l_19426, (e_19448 + 2.0)), element(l_19426, (e_19448 + 3.0)), element(l_19426, (e_19448 + 4.0))}; invoke(t34973, NM(2), SITE(22516), t34974, uint32_t(5)); }); });
}
}
} }
for (Walk t34975(({ const Value t34976 = parts4_19447; invoke(t34976, NM(1296), SITE(22517), nullptr, uint32_t(0)); })); t34975.next();) { Value p_19450 = t34975.now();
(void)f2045(p_19450, name_19427, paint4_19428, leaf4_19429, z_19430, crisp_19431, c2_18567, L3_18624, airy2_18664, WX_18625, st4_18570, here3_18595);
}
return undefined;
}
}
} }
Value P15_19434 = ({ const Value t34977 = global(NM(50), SITE(22518)); ({ const Value t34978[] = {c2_18567->v}; invoke(t34977, NM(1423), SITE(22519), t34978, uint32_t(1)); }); }); Value move__19435 = ({ const Value t34979 = get(P15_19434, NM(166), SITE(22520)); truthy(t34979) ? t34979 : get(c2_18567->v, NM(166), SITE(22521)); }); Value line_2_19436 = ({ const Value t34980 = get(P15_19434, NM(165), SITE(22522)); truthy(t34980) ? t34980 : get(c2_18567->v, NM(165), SITE(22523)); });
double day17_19437 = (0.28 + (0.72 * num(get(L3_18624->v, NM(263), SITE(22524))))); double k2_19438 = (less(get(L3_18624->v, NM(84), SITE(22525)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19439 = ({ const Value t34981[] = {Value((0.45 + (0.55 * ({ Value t34983 = get(L3_18624->v, NM(262), SITE(22526)); Jmax(num(t34983), ({ const double t34982 = (0.7 * num(get(L3_18624->v, NM(282), SITE(22527)))); truthy(t34982) ? t34982 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t34981, uint32_t(1)); }); Value big4_19441 = ({ const Value t34984 = l_19426; ({ const Value t34985[] = {Value(function(w2048, "", 3, {l_19426}, 2)), Value(0.0)}; invoke(t34984, NM(498), SITE(22528), t34985, uint32_t(2)); }); }); double A4_19442 = ({ double t34986 = ((crisp_19431 * num(f2047(big4_19441))) * day17_19437); (t34986 * (1.0 - f2234(z_19430, st4_18570, here3_18595))); });
if ((A4_19442 < 0.03)) {
return undefined;
}

if (((crisp_19431 * num(f2047(big4_19441))) <= 0.85)) {
(void)({ Value t34987 = Value(function(w2051, "", 1, {}, 2)); f2049(t34987, paint4_19428, (crisp_19431 * num(f2047(big4_19441))), 22.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
} else {
{
(void)({ Value t34990 = c2_18567->v; ({ const Value t34989 = ({ const Value t34988[] = {paint4_19428, Value((crisp_19431 * num(f2047(big4_19441))))}; call(G.css2_1625, undefined, t34988, uint32_t(2)); }); set(t34990, NM(25), t34989, SITE(22529)); t34989; }); });
{ Box* i_19470 = box(Value(0.0));
for (bool t34991 = false;; t34991 = true) { if (t34991) { i_19470 = box(i_19470->v); (void)(i_19470->v = add(i_19470->v, Value(5.0)));
 } if (!({ Value t34992 = i_19470->v; less(t34992, lengthOf(l_19426, SITE(22530)), 0); })) break;
{
Value T5_19471 = element(l_19426, add(i_19470->v, Value(3.0))); Value X_19472 = element(l_19426, add(i_19470->v, Value(1.0))); Value Y2_19473 = element(l_19426, add(i_19470->v, Value(2.0))); Value w2_19474 = ({ const Value t34993[] = {name_19427, element(l_19426, i_19470->v)}; call(G.workOf_376, undefined, t34993, uint32_t(2)); });
if ((!truthy(w2_19474) || !truthy(lengthOf(get(w2_19474, NM(206), SITE(22531)), SITE(22532))))) {
continue;
}
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34994 = WX_18625->v; ({ const Value t34995[] = {X_19472, element(l_19426, add(i_19470->v, Value(4.0))), name_19427}; invoke(t34994, NM(438), SITE(22533), t34995, uint32_t(3)); }); }));
}
const Value t34999 = listOf(({ const Value t34997 = w2_19474; Value t34996 = get(t34997, NM(82), SITE(22534)); if (!truthy(t34996)) { t34996 = ({ const Value t34998 = Value(function(w2052, "", 0, {l_19426, Value(reinterpret_cast<uint64_t>(i_19470), 0)}, 2)); call(t34998, undefined, nullptr, uint32_t(0)); }); set(t34997, NM(82), t34996, SITE(22535)); } t34996; })); Value a2_19475 = element(t34999, 0.0); Value b_19476 = element(t34999, 1.0); Value d_19477 = element(t34999, 2.0); Value e_19478 = element(t34999, 3.0);
(void)({ const Value t35000 = c2_18567->v; invoke(t35000, NM(159), SITE(22536), nullptr, uint32_t(0)); });
for (Walk t35001(get(w2_19474, NM(206), SITE(22537))); t35001.next();) { Value q2_19486 = t35001.now();
{ double o_19487 = 0.0;
for (; ({ double t35003 = o_19487; less(Value(t35003), lengthOf(q2_19486, SITE(22538)), 0); }); (o_19487 = (o_19487 + 1.0))) {
{
Value y_19488 = element(element(q2_19486, o_19487), 1.0); Value x_19489 = add(X_19472, Value((num(({ Value t35004 = element(element(q2_19486, o_19487), 0.0); add(t35004, Value(((num(G.BEND_1738) * num(y_19488)) * num(y_19488)))); })) * num(T5_19471))));
if (truthy(o_19487)) { (void)({ const Value t35005 = c2_18567->v; ({ const Value t35006[] = {x_19489, Value((num(Y2_19473) - (num(y_19488) * num(T5_19471))))}; invoke(t35005, NM(165), SITE(22539), t35006, uint32_t(2)); }); });
 } else { (void)({ const Value t35007 = c2_18567->v; ({ const Value t35008[] = {x_19489, Value((num(Y2_19473) - (num(y_19488) * num(T5_19471))))}; invoke(t35007, NM(166), SITE(22540), t35008, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35009[] = {add(X_19472, Value((num(a2_19475) * num(T5_19471)))), Value((num(Y2_19473) - (num(e_19478) * num(T5_19471)))), add(X_19472, Value((num(b_19476) * num(T5_19471)))), Value((num(Y2_19473) - (num(d_19477) * num(T5_19471)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.partOf_437, undefined, t35009, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35011 = Value(function(w2054, "", 1, {}, 2)); f2049(t35011, ({ const Value t35010[] = {paint4_19428, G.BLACK7_1702, Value(0.36)}; call(G.mixc2_1626, undefined, t35010, uint32_t(3)); }), (0.6 * A4_19442), MISSING, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
Value light4_19444 = ({ const Value t35012[] = {paint4_19428, ({ const Value t35013[] = {({ const Value t35014 = L3_18624->v; ({ const Value t35015[] = {leaf4_19429}; invoke(t35014, NM(204), SITE(22541), t35015, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(22542)), Value(0.22)}; call(G.mixc2_1626, undefined, t35013, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1626, undefined, t35012, uint32_t(3)); });
(void)({ Value t35016 = Value(function(w2055, "", 1, {Value(k2_19438)}, 2)); f2049(t35016, light4_19444, ((0.72 * A4_19442) * num(sun_19439)), MISSING, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
(void)({ Value t35017 = Value(function(w2056, "", 1, {Value(k2_19438)}, 2)); f2049(t35017, light4_19444, ((0.8 * A4_19442) * num(sun_19439)), 44.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
(void)({ Value t35019 = Value(function(w2057, "", 1, {}, 2)); f2049(t35019, ({ const Value t35018[] = {paint4_19428, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t35018, uint32_t(3)); }), (0.6 * A4_19442), 34.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
return undefined;
}
// function 56579
Value w2055(const Call& c) { (void)c;   const double k2_19438 = num(c.fn->held_()[0]);  Value w2_19491 = c[0]; 
return element(get(w2_19491, NM(204), SITE(22557)), k2_19438);
}
// function 57518
Value w2114(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19980 = c[0]; Value i_19981 = c[1]; 
return ({ const Value t36642 = c2_18567->v; const Value t36643 = element(t36642, (truthy(i_19981) ? TX(102) : TX(103))); ({ const Value t36644[] = {element(p_19980, 0.0), Value(({ Value t36645 = element(p_19980, 1.0); (num(t36645) - num(element(p_19980, 2.0))); }))}; call(t36643, t36642, t36644, uint32_t(2)); }); });
}
// banks2 57769
Value f2115(Box* FARS2_18696, Box* f3_18588, Box* dz_18580, Value world_18569, Box* white2_18618, Box* near13_18709, Box* blocked_18715, Value bridges_18710, Box* stop2_18713, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* X02_18701, Box* X12_18702, Box* tunnels_18711, Box* stations_18712, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
Value z_19999 = add(FARS2_18696->v, Value(0.75)); double m3_20001 = (num(f3_18588->v) / num(add(z_19999, dz_18580->v)));
double step4_20004 = 1.5; Value up6_20005 = ({ const Value t36646[] = {get(L3_18624->v, NM(78), SITE(23484)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36647 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23485))))); (t36647 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23486))))); }))}; call(G.mixc2_1626, undefined, t36646, uint32_t(3)); }); Value low9_20006 = ({ const Value t36648[] = {up6_20005, ({ const Value t36649[] = {get(L3_18624->v, NM(78), SITE(23487)), get(L3_18624->v, NM(13), SITE(23488)), Value(0.5)}; call(G.mixc2_1626, undefined, t36649, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1626, undefined, t36648, uint32_t(3)); });
Box* l_20007 = box(Value(array()));

{ double X_20029 = (std::floor((num(X02_18701->v) / step4_20004)) * step4_20004);
for (; ({ double t36651 = X_20029; less(Value(t36651), add(X12_18702->v, Value(step4_20004)), 2); }); (void)(X_20029 = (X_20029 + step4_20004))) {
{
if (f2118(X_20029, near13_18709, blocked_18715, bridges_18710, stop2_18713, tunnels_18711, stations_18712)) {
(void)({ const Value t36652 = l_20007->v; ({ const Value t36653[] = {listed({Value(X_20029), Value(Jmax(0.06, f2117(X_20029, world_18569, white2_18618)))})}; invoke(t36652, NM(2), SITE(23489), t36653, uint32_t(1)); }); });
} else {
(void)f2122(l_20007, c2_18567, PX_18603, PY_18604, world_18569, low9_20006, up6_20005, m3_20001, z_19999, L3_18624, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
} }
(void)f2122(l_20007, c2_18567, PX_18603, PY_18604, world_18569, low9_20006, up6_20005, m3_20001, z_19999, L3_18624, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
return undefined;
}
// function 57830
Value w2129(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20035 = c.fn->held_()[2]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20034 = c.fn->held_()[11]; const double m3_20038 = num(c.fn->held_()[12]);  Value X_20046 = c[0]; Value i_20047 = c[1]; 
const Value t36795 = listOf(f2127(X_20046, PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20048 = element(t36795, 0.0); Value y_20049 = element(t36795, 1.0);
(void)({ const Value t36796 = c2_18567->v; const Value t36797 = element(t36796, (truthy(i_20047) ? TX(102) : TX(103))); ({ const Value t36798[] = {x_20048, Value((num(y_20049) - f2128(X_20046, g_20034, m3_20038)))}; call(t36797, t36796, t36798, uint32_t(2)); }); });
return undefined;
}
// function 57979
Value w2150(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20157 = c[0]; Value i_20158 = c[1]; 
return ({ const Value t37157 = c2_18567->v; const Value t37158 = element(t37157, (truthy(i_20158) ? TX(102) : TX(103))); ({ Arr* t37159 = array(1); spread(t37159, p_20157); const Value t37159r = call(t37158, t37157, t37159->a, uint32_t(t37159->n)); keep(t37159); t37159r; }); });
}
// signAt 55490
Value f2261(Value X_20865, Value world_18569, Box* land_18585) { Globals& G = *now_; 
Value q2_20866 = ({ const Value t38764 = world_18569; ({ const Value t38765[] = {X_20865}; invoke(t38764, NM(116), SITE(24707), t38765, uint32_t(1)); }); });
return ({ Value t38770 = ({ const Value t38766[] = {q2_20866}; call(G.farOf_238, undefined, t38766, uint32_t(1)); }); add(t38770, ({ const Value t38767[] = {q2_20866, Value((-1.0)), ({ const Value t38768 = get(land_18585->v, NM(84), SITE(24708)); ({ const Value t38769[] = {X_20865, Value((-1.0))}; invoke(t38768, NM(505), SITE(24709), t38769, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t38767, uint32_t(3)); })); });
}
// blocked 55509
bool f2267(Value X_20877, Box* tunnels_18711, Box* stations_18712) { 
for (Walk t38775(tunnels_18711->v); t38775.next();) { Value i_20878 = t38775.now();
if ((less(X_20877, Value((num(get(i_20878, NM(77), SITE(24724))) - 6.0)), 1) && less(X_20877, add(get(i_20878, NM(75), SITE(24725)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38776(stations_18712->v); t38776.next();) { Value i_20879 = t38776.now();
if ((std::fabs((num(X_20877) - num(get(i_20879, NM(77), SITE(24726))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18711, stations_18712)); }
// function 59119
Value w2349(const Call& c) { (void)c;   const Value q2_21309 = c.fn->held_()[0]; const double own8_21261 = num(c.fn->held_()[1]); const double past_21262 = num(c.fn->held_()[2]); const double per_21250 = num(c.fn->held_()[3]);  Value o_21310 = c[0]; 
return Value(((equal(o_21310, q2_21309) || !truthy(({ Value t39342; t39342 = ({ const Value t39343 = get(o_21310, NM(122), SITE(25190)); if (t39343.none()) goto L39341; get(t39343, NM(101), SITE(25191)); }); L39341: t39342; }))) || !(({ Value t39344 = get(o_21310, NM(77), SITE(25192)); less(t39344, get(q2_21309, NM(77), SITE(25193)), 0); }) ? f2346(o_21310, q2_21309, own8_21261, past_21262, per_21250) : f2346(q2_21309, o_21310, own8_21261, past_21262, per_21250))));
}
// boards11 63635
Value f2444(double a2_21907, double b_21908, double h0_21909, double h1_21910, bool all6_21902, Value P14_21891, Value K_21890) { Globals& G = *now_; 
if (!all6_21902) {
return undefined;
}
Value l_21911 = Value(array());
{ double y_21912 = (h0_21909 + 0.4);
for (; (y_21912 < h1_21910); (void)(y_21912 = (y_21912 + 0.5))) {
(void)({ const Value t40703 = l_21911; ({ const Value t40704[] = {listed({listed({Value(a2_21907), Value(y_21912)}), listed({Value(b_21908), Value(y_21912)})})}; invoke(t40703, NM(2), SITE(26038), t40704, uint32_t(1)); }); });
} }
(void)({ const Value t40705 = P14_21891; ({ const Value t40706[] = {l_21911, ({ const Value t40707 = K_21890; ({ const Value t40708[] = {G.BLACK8_1884, Value(0.13)}; invoke(t40707, NM(233), SITE(26039), t40708, uint32_t(2)); }); }), Value(0.6)}; invoke(t40705, NM(246), SITE(26040), t40706, uint32_t(3)); }); });
return undefined;
}
// front 70034
Value w2604(const Call& c) { (void)c;   const double x_22956 = num(c.fn->held_()[0]); const double r_22957 = num(c.fn->held_()[1]); const Value s2_22958 = c.fn->held_()[2]; const Value P14_22954 = c.fn->held_()[3]; const Value wood4_22959 = c.fn->held_()[4];   
return f2602((-0.7), 9.0, x_22956, r_22957, s2_22958, P14_22954, wood4_22959);
}
// r 72768
Value f2697(Value e_23700, Value world_23687, Value n3_23686, Box* i_23695) { Globals& G = *now_; 
return ({ const Value t44382[] = {get(world_23687, NM(106), SITE(28313)), add(Value((2780.0 + (num(n3_23686) * 31.0))), e_23700), i_23695->v}; call(G.hash_224, undefined, t44382, uint32_t(3)); });
}
Value w2697(const Call& c) { (void)c; const Value world_23687 = c.fn->held_()[0]; const Value n3_23686 = c.fn->held_()[1]; Box* i_23695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2697(c[0], world_23687, n3_23686, i_23695)); }
// function 73435
Value w2737(const Call& c) { (void)c;     Value q2_24013 = c[0]; 
return ({ const Value t45085 = get(q2_24013, NM(893), SITE(28737)); truthy(t45085) ? t45085 : Value(0.0); });
}
// barerows 77393
Value f2849(Value c2_25056, Value rows3_25057, double m3_25058, double mb_25059, Value col_25060) { 
(void)({ const Value t47253 = col_25060; set(c2_25056, NM(158), t47253, SITE(29949)); t47253; });
(void)({ const Value t47254 = c2_25056; invoke(t47254, NM(159), SITE(29950), nullptr, uint32_t(0)); });
for (Walk t47255(rows3_25057); t47255.next();) { const Value t47256 = listOf(t47255.now()); Value x_25061 = element(t47256, 0.0); Value y_25062 = element(t47256, 1.0); Value xb_25063 = element(t47256, 2.0); Value yb_25064 = element(t47256, 3.0);
{
(void)({ const Value t47257 = c2_25056; ({ const Value t47258[] = {x_25061, y_25062}; invoke(t47257, NM(166), SITE(29951), t47258, uint32_t(2)); }); });
(void)({ const Value t47259 = c2_25056; ({ const Value t47260[] = {x_25061, Value((num(y_25062) - (1.5 * m3_25058)))}; invoke(t47259, NM(165), SITE(29952), t47260, uint32_t(2)); }); });
(void)({ const Value t47261 = c2_25056; ({ const Value t47262[] = {xb_25063, yb_25064}; invoke(t47261, NM(166), SITE(29953), t47262, uint32_t(2)); }); });
(void)({ const Value t47263 = c2_25056; ({ const Value t47264[] = {xb_25063, Value((num(yb_25064) - (1.5 * mb_25059)))}; invoke(t47263, NM(165), SITE(29954), t47264, uint32_t(2)); }); });
}
}
(void)({ const double t47265 = Jmax(0.7, (0.11 * m3_25058)); set(c2_25056, NM(162), Value(t47265), SITE(29955)); t47265; });
(void)({ const Value t47266 = c2_25056; invoke(t47266, NM(163), SITE(29956), nullptr, uint32_t(0)); });
(void)({ const Value t47267 = c2_25056; invoke(t47267, NM(159), SITE(29957), nullptr, uint32_t(0)); });
for (Walk t47268(rows3_25057); t47268.next();) { const Value t47269 = listOf(t47268.now()); Value x_25065 = element(t47269, 0.0); Value y_25066 = element(t47269, 1.0); Value xb_25067 = element(t47269, 2.0); Value yb_25068 = element(t47269, 3.0);
for (Walk t47270(((m3_25058 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47270.next();) { Value h4_25069 = t47270.now();
{
(void)({ const Value t47271 = c2_25056; ({ const Value t47272[] = {x_25065, Value((num(y_25066) - (num(h4_25069) * m3_25058)))}; invoke(t47271, NM(166), SITE(29958), t47272, uint32_t(2)); }); });
(void)({ const Value t47273 = c2_25056; ({ const Value t47274[] = {xb_25067, Value((num(yb_25068) - (num(h4_25069) * mb_25059)))}; invoke(t47273, NM(165), SITE(29959), t47274, uint32_t(2)); }); });
}
}
}
(void)({ const double t47275 = Jmax(0.4, (0.025 * m3_25058)); set(c2_25056, NM(162), Value(t47275), SITE(29960)); t47275; });
(void)({ const Value t47276 = c2_25056; invoke(t47276, NM(163), SITE(29961), nullptr, uint32_t(0)); });
(void)({ const Value t47277 = c2_25056; invoke(t47277, NM(159), SITE(29962), nullptr, uint32_t(0)); });
for (Walk t47278(rows3_25057); t47278.next();) { const Value t47279 = listOf(t47278.now()); Value x_25070 = element(t47279, 0.0); Value y_25071 = element(t47279, 1.0); Value xb_25072 = element(t47279, 2.0); Value yb_25073 = element(t47279, 3.0);
{ double e_25074 = 1.0;
for (; (e_25074 < 9.0); (e_25074 = (e_25074 + 1.0))) {
{
double u_25075 = (e_25074 / 9.0); double w_25076 = ((u_25075 * mb_25059) / ((m3_25058 * (1.0 - u_25075)) + (u_25075 * mb_25059))); double s2_25077 = ((m3_25058 * (1.0 - w_25076)) + (mb_25059 * w_25076)); Value X_25078 = add(x_25070, Value(((num(xb_25072) - num(x_25070)) * w_25076))); Value Y_25079 = add(y_25071, Value(((num(yb_25073) - num(y_25071)) * w_25076))); double d_25080 = ((truthy(double(i32(e_25074) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25077);
(void)({ const Value t47281 = c2_25056; ({ const Value t47282[] = {X_25078, Y_25079}; invoke(t47281, NM(166), SITE(29963), t47282, uint32_t(2)); }); });
(void)({ const Value t47283 = c2_25056; ({ const Value t47284[] = {Value((num(X_25078) - (d_25080 * 0.4))), Value((num(Y_25079) - (0.45 * s2_25077)))}; invoke(t47283, NM(165), SITE(29964), t47284, uint32_t(2)); }); });
(void)({ const Value t47285 = c2_25056; ({ const Value t47286[] = {add(X_25078, Value(d_25080)), Value((num(Y_25079) - (0.8 * s2_25077)))}; invoke(t47285, NM(165), SITE(29965), t47286, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47287 = Jmax(0.5, (0.08 * m3_25058)); set(c2_25056, NM(162), Value(t47287), SITE(29966)); t47287; });
(void)({ const Value t47288 = c2_25056; invoke(t47288, NM(163), SITE(29967), nullptr, uint32_t(0)); });
return undefined;
}
// function 84251
Value w2975(const Call& c) { (void)c;   const Value w_26247 = c.fn->held_()[0];  Value __26276 = c[0]; Value e_26277 = c[1]; 
return listed({listed({Value(((num(e_26277) * num(w_26247)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26277) * num(w_26247)) / 16.0)), Value(5.0)})});
}
// function 89490
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const Value K_27104 = c.fn->held_()[3]; const Value c2_27107 = c.fn->held_()[4]; const Value time_27109 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6]; const Value seen2_27114 = c.fn->held_()[7];   
(void)f3086(TX(2129), Value(X_27192), Value(z_27194), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2764, seen2_27114, K_27104, Q2_27105);
double m3_27206 = ({ Value t52091 = get(K_27104, NM(181), SITE(32797)); (num(t52091) / num(add(Value(z_27194), get(K_27104, NM(285), SITE(32798))))); });
(void)({ const Value t52094 = ({ const Value t52092 = K_27104; ({ const Value t52093[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52092, NM(233), SITE(32799), t52093, uint32_t(2)); }); }); set(c2_27107, NM(158), t52094, SITE(32800)); t52094; });
(void)({ const double t52095 = 1.0; set(c2_27107, NM(162), Value(t52095), SITE(32801)); t52095; });
(void)({ const Value t52096 = c2_27107; invoke(t52096, NM(159), SITE(32802), nullptr, uint32_t(0)); });
{ double e_27207 = 0.0;
for (; (e_27207 < 7.0); (e_27207 = (e_27207 + 1.0))) {
{
double a2_27208 = ({ double t52099 = ((e_27207 - 3.0) * 0.4); (t52099 * (0.9 + (0.1 * std::sin(({ double t52098 = (num(time_27109) * 3.0); (t52098 + e_27207); }))))); }); Value x_27209 = ({ const Value t52100 = K_27104; ({ const Value t52101[] = {Value(X_27192), Value(z_27194)}; invoke(t52100, NM(296), SITE(32803), t52101, uint32_t(2)); }); }); Value y_27210 = ({ const Value t52102 = K_27104; ({ const Value t52103[] = {add(({ const Value t52104 = Q2_27105; ({ const Value t52105[] = {Value(X_27192)}; invoke(t52104, NM(364), SITE(32804), t52105, uint32_t(1)); }); }), Value(2.3)), Value(z_27194)}; invoke(t52102, NM(297), SITE(32805), t52103, uint32_t(2)); }); });
(void)({ const Value t52106 = c2_27107; ({ const Value t52107[] = {x_27209, y_27210}; invoke(t52106, NM(166), SITE(32806), t52107, uint32_t(2)); }); });
(void)({ const Value t52108 = c2_27107; ({ const Value t52109[] = {add(x_27209, Value(((a2_27208 * 0.7) * m3_27206))), Value((num(y_27210) - (1.3 * m3_27206))), add(x_27209, Value(((a2_27208 * 1.9) * m3_27206))), add(y_27210, Value((1.6 * m3_27206)))}; invoke(t52108, NM(212), SITE(32807), t52109, uint32_t(4)); }); });
}
} }
(void)({ const Value t52110 = c2_27107; invoke(t52110, NM(163), SITE(32808), nullptr, uint32_t(0)); });
return undefined;
}
// drill 89670
Value f3140(Value K_27326, Value Q2_27327, Value U2_27328, Value X_27329, Value i_27330) { Globals& G = *now_; 
if (truthy(get(K_27326, NM(1594), SITE(32950)))) {
return ({ const Value t52380[] = {K_27326, Q2_27327, TX(2140), G.drill_6388, X_27329, Value(55.0), i_27330, Value(24.0), Value(9.0)}; call(G.still5_2770, undefined, t52380, uint32_t(9)); });
}
double z_27331 = 55.0; const Value t52382 = listOf(({ const Value t52381[] = {K_27326, Q2_27327, U2_27328, X_27329, Value(z_27331)}; call(G.spot3_2771, undefined, t52381, uint32_t(5)); })); Value P14_27332 = element(t52382, 0.0); Value m3_27333 = element(t52382, 1.0); Value t_27334 = element(t52382, 2.0); const Value t52383 = K_27326; needObject(t52383); Value c2_27335 = get(t52383, NM(128), SITE(32951)); Value time_27336 = get(t52383, NM(123), SITE(32952));
(void)({ const Value t52384 = P14_27332; ({ const Value t52385[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52386[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27334, undefined, t52386, uint32_t(1)); })}; invoke(t52384, NM(481), SITE(32953), t52385, uint32_t(2)); }); });
(void)({ const Value t52387 = P14_27332; ({ const Value t52388[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52387, NM(246), SITE(32954), t52388, uint32_t(1)); }); });
(void)({ const Value t52389 = P14_27332; ({ const Value t52390[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52391[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27334, undefined, t52391, uint32_t(1)); }), Value(true)}; invoke(t52389, NM(82), SITE(32955), t52390, uint32_t(6)); }); });
for (Walk t52392(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52392.next();) { Value x_27340 = t52392.now();
(void)({ const Value t52393 = P14_27332; ({ const Value t52394[] = {x_27340, Value(0.42), Value(0.4), ({ const Value t52395[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27334, undefined, t52395, uint32_t(1)); }), Value(true)}; invoke(t52393, NM(231), SITE(32956), t52394, uint32_t(5)); }); });
}
(void)({ const Value t52396 = P14_27332; ({ const Value t52397[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52398[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52398, uint32_t(1)); }), Value(true)}; invoke(t52396, NM(82), SITE(32957), t52397, uint32_t(6)); }); });
(void)({ const Value t52399 = P14_27332; ({ const Value t52400[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52401 = K_27326; ({ const Value t52402[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52401, NM(233), SITE(32958), t52402, uint32_t(2)); }); }), Value(true)}; invoke(t52399, NM(82), SITE(32959), t52400, uint32_t(6)); }); });
(void)({ const Value t52403 = P14_27332; ({ const Value t52404[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52405[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52405, uint32_t(1)); }), Value(true)}; invoke(t52403, NM(82), SITE(32960), t52404, uint32_t(6)); }); });
double u_27337 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27336) * 0.5)), i_27330))))); double tip2_27338 = (1.7 + (0.5 * u_27337)); double y_27339 = 2.3;
(void)({ const Value t52406 = P14_27332; ({ const Value t52407[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27339)})})}), ({ const Value t52408[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52408, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27333))))}; invoke(t52406, NM(246), SITE(32961), t52407, uint32_t(3)); }); });
(void)({ const Value t52409 = P14_27332; ({ const Value t52410[] = {Value((-1.6)), Value((y_27339 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52411[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27334, undefined, t52411, uint32_t(1)); }), Value(true)}; invoke(t52409, NM(82), SITE(32962), t52410, uint32_t(6)); }); });
(void)({ const Value t52412 = P14_27332; ({ const Value t52413[] = {listed({listed({listed({Value(0.2), Value(y_27339)}), listed({Value(tip2_27338), Value(y_27339)})})}), ({ const Value t52414[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27334, undefined, t52414, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27333))))}; invoke(t52412, NM(246), SITE(32963), t52413, uint32_t(3)); }); });
(void)({ const double t52415 = 1.0; set(c2_27335, NM(162), Value(t52415), SITE(32964)); t52415; });
{ double e_27341 = 0.0;
for (; (e_27341 < 5.0); (e_27341 = (e_27341 + 1.0))) {
{
double a2_27342 = Jmod(({ double t52417 = (e_27341 / 5.0); (t52417 + (num(time_27336) * 2.0)); }), 1.0);
(void)({ const Value t52418 = P14_27332; ({ const Value t52419[] = {listed({listed({listed({Value((0.3 + (a2_27342 * (tip2_27338 - 0.3)))), Value((y_27339 - 0.1))}), listed({Value((0.4 + (a2_27342 * (tip2_27338 - 0.3)))), Value((y_27339 + 0.1))})})}), ({ const Value t52420[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27334, undefined, t52420, uint32_t(1)); }), Value(1.0)}; invoke(t52418, NM(246), SITE(32965), t52419, uint32_t(3)); }); });
}
} }
(void)({ const Value t52421[] = {K_27326, P14_27332, Value((tip2_27338 + 0.3)), Value((y_27339 - 0.6)), Value(1.5), m3_27333, i_27330, Value(6.0)}; call(G.dusty_2772, undefined, t52421, uint32_t(8)); });
(void)f3139(K_27326, P14_27332, tip2_27338, y_27339, m3_27333, i_27330, 9.0);
(void)({ double t52425 = (num(X_27329) - 5.4); f3068(K_27326, Value(t52425), Value((z_27331 - 0.1)), ({ Obj* t52422 = object(4); copyInto(t52422, ({ const Value t52423 = get(G.LOOKS2_2768, NM(1618), SITE(32966)); ({ const Value t52424[] = {Value(((num(i_27330) * 13.0) + 5.0))}; invoke(t52423, NM(91), SITE(32967), t52424, uint32_t(1)); }); })); t52422->put(NM(113), TX(929)); t52422->put(NM(114), Value(1.0)); t52422->put(NM(49), Value(double(i32(num(i_27330)) & i32(31.0)))); Value{t52422}; }), MISSING); });
return undefined;
}
Value w3140(const Call& c) { (void)c;  return Value(f3140(c[0], c[1], c[2], c[3], c[4])); }
// t 89787
Value f3148(Value q2_27421, Value K_27403) { 
return ({ const Value t52722 = K_27403; ({ const Value t52723[] = {({ const Value t52724 = K_27403; ({ const Value t52725[] = {({ const Value t52726 = get(K_27403, NM(171), SITE(33115)); ({ const Value t52727[] = {q2_27421}; invoke(t52726, NM(267), SITE(33116), t52727, uint32_t(1)); }); }), get(get(K_27403, NM(171), SITE(33117)), NM(78), SITE(33118)), Value(0.1)}; invoke(t52724, NM(234), SITE(33119), t52725, uint32_t(3)); }); })}; invoke(t52722, NM(233), SITE(33120), t52723, uint32_t(1)); }); });
}
// rock3 89826
Value f3155(double z_27460, double u_27461, Value K_27423, Value Q2_27424, Value mixc16_27428, Value fog_27440, Value day17_27435) { 
return ({ Value t52812 = ({ const Value t52810[] = {f3150(u_27461, mixc16_27428, day17_27435), fog_27440, Value((u_27461 * 0.4))}; call(mixc16_27428, undefined, t52810, uint32_t(3)); }); f3055(K_27423, Q2_27424, Value(z_27460), t52812, ({ const Value t52811[] = {f3151(u_27461, mixc16_27428, day17_27435), fog_27440, Value((u_27461 * 0.3))}; call(mixc16_27428, undefined, t52811, uint32_t(3)); })); });
}
// boats 90058
Value f3169(Value K_27581, Value Q2_27582) { Globals& G = *now_; 
if (truthy(get(K_27581, NM(1594), SITE(33332)))) {
return undefined;
}
for (Walk t53093(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53093.next();) { const Value t53094 = listOf(t53093.now()); Value z_27583 = element(t53094, 0.0); Value v_27584 = element(t53094, 1.0); Value G16_27585 = element(t53094, 2.0);
{
const Value t53096 = listOf(({ const Value t53095[] = {K_27581, z_27583, Value(20.0)}; call(G.span3_2737, undefined, t53095, uint32_t(3)); })); Value x02_27586 = element(t53096, 0.0); Value x12_27587 = element(t53096, 1.0); double off3_27588 = (num(v_27584) * num(get(K_27581, NM(123), SITE(33333))));
{ Box* i_27589 = box(Value(std::floor(((num(x02_27586) - off3_27588) / num(G16_27585)))));
for (bool t53097 = false;; t53097 = true) { if (t53097) { i_27589 = box(i_27589->v); (i_27589->v = Value((num(i_27589->v) + 1.0)));
 } if (!({ Value t53098 = i_27589->v; less(t53098, Value(std::ceil(((num(x12_27587) - off3_27588) / num(G16_27585)))), 2); })) break;
{

if (less(f3170(0.0, Q2_27582, z_27583, i_27589), Value(0.7), 1)) {
continue;
}
double X_27591 = ((num(({ Value t53099 = i_27589->v; add(t53099, f3170(1.0, Q2_27582, z_27583, i_27589)); })) * num(G16_27585)) + off3_27588);
if ((less(Value(X_27591), add(({ const Value t53100 = Q2_27582; ({ const Value t53101[] = {z_27583}; invoke(t53100, NM(95), SITE(33334), t53101, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27591 > (num(({ const Value t53102 = Q2_27582; ({ const Value t53103[] = {z_27583}; invoke(t53102, NM(96), SITE(33335), t53103, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27592 = ({ Value t53104 = get(K_27581, NM(181), SITE(33336)); (num(t53104) / num(add(z_27583, get(K_27581, NM(285), SITE(33337))))); }); Value P14_27593 = ({ const Value t53105[] = {K_27581, ({ const Value t53106 = K_27581; ({ const Value t53107[] = {Value(X_27591), z_27583}; invoke(t53106, NM(296), SITE(33338), t53107, uint32_t(2)); }); }), ({ const Value t53108 = K_27581; ({ const Value t53109[] = {Value(({ double t53114 = ({ Value t53112 = ({ const Value t53110 = Q2_27582; ({ const Value t53111[] = {Value(X_27591)}; invoke(t53110, NM(364), SITE(33339), t53111, uint32_t(1)); }); }); (num(t53112) - G.DEEP_2773); }); (t53114 + (0.06 * std::sin(num(({ double t53113 = (num(get(K_27581, NM(123), SITE(33340))) * 0.9); add(Value(t53113), i_27589->v); }))))); })), z_27583}; invoke(t53108, NM(297), SITE(33341), t53109, uint32_t(2)); }); }), Value(m3_27592), ({ const Value t53115 = K_27581; ({ const Value t53116[] = {get(K_27581, NM(48), SITE(33342)), Value(0.7)}; invoke(t53115, NM(233), SITE(33343), t53116, uint32_t(2)); }); }), Value(Jsign(num(v_27584)))}; call(G.pen5_2238, undefined, t53105, uint32_t(6)); }); bool big3_27595 = less(f3170(2.0, Q2_27582, z_27583, i_27589), Value(0.4), 0);
(void)({ const double t53117 = 0.8; set(get(K_27581, NM(128), SITE(33344)), NM(162), Value(t53117), SITE(33345)); t53117; });
if (big3_27595) {
{
(void)({ const Value t53118 = P14_27593; ({ const Value t53119[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3171(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27581)}; invoke(t53118, NM(481), SITE(33346), t53119, uint32_t(2)); }); });
(void)({ const Value t53120 = P14_27593; ({ const Value t53121[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53122 = K_27581; ({ const Value t53123[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27581, NM(171), SITE(33347)), NM(203), SITE(33348))))))}; invoke(t53122, NM(233), SITE(33349), t53123, uint32_t(2)); }); })}; invoke(t53120, NM(481), SITE(33350), t53121, uint32_t(2)); }); });
(void)({ const Value t53124 = P14_27593; ({ const Value t53125[] = {({ const Value t53126 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53127[] = {Value(function(w3172, "", 1, {}, 2))}; invoke(t53126, NM(16), SITE(33351), t53127, uint32_t(1)); }); })}; invoke(t53124, NM(246), SITE(33352), t53125, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53128 = P14_27593; ({ const Value t53129[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3171(({ const Value t53131 = ({ Value t53130 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53130, double(i32(Jmod(num(i_27589->v), 3.0)) & i32(3.0))); }); truthy(t53131) ? t53131 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27581)}; invoke(t53128, NM(481), SITE(33353), t53129, uint32_t(2)); }); });
(void)({ const Value t53132 = P14_27593; ({ const Value t53133[] = {Value((-0.6)), Value(1.5), Value(0.24), f3171(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27581)}; invoke(t53132, NM(231), SITE(33354), t53133, uint32_t(4)); }); });
(void)({ const Value t53134 = P14_27593; ({ const Value t53135[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3171(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27581), Value(Jmax(1.4, (0.4 * m3_27592)))}; invoke(t53134, NM(246), SITE(33355), t53135, uint32_t(3)); }); });
}
}
(void)({ Value t53139 = get(K_27581, NM(128), SITE(33357)); ({ const Value t53138 = ({ const Value t53136 = K_27581; ({ const Value t53137[] = {G.WARM18_2680, Value(0.28)}; invoke(t53136, NM(233), SITE(33356), t53137, uint32_t(2)); }); }); set(t53139, NM(25), t53138, SITE(33358)); t53138; }); });
{ double e_27599 = 0.0;
for (; (e_27599 < 4.0); (e_27599 = (e_27599 + 1.0))) {
(void)({ const Value t53141 = get(K_27581, NM(128), SITE(33359)); ({ const Value t53142[] = {Value(({ Value t53145 = ({ const Value t53143 = P14_27593; ({ const Value t53144[] = {Value(0.0)}; invoke(t53143, NM(83), SITE(33360), t53144, uint32_t(1)); }); }); (num(t53145) - (((4.0 - e_27599) * m3_27592) * 0.6)); })), ({ const Value t53146 = P14_27593; ({ const Value t53147[] = {Value(((-0.5) - (e_27599 * 0.7)))}; invoke(t53146, NM(241), SITE(33361), t53147, uint32_t(1)); }); }), Value((((4.0 - e_27599) * m3_27592) * 1.2)), Value(1.0)}; invoke(t53141, NM(44), SITE(33362), t53142, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// G16 90250
Value f3190(double X_27736, Value world_27724) { 
return ({ const Value t53525 = world_27724; ({ const Value t53526[] = {Value(X_27736)}; invoke(t53525, NM(40), SITE(33599), t53526, uint32_t(1)); }); });
}
// census 90534
Value f3223(Value w_27933, Value Q2_27934, Value a2_27935, Value b_27936, Value rec_27937, Value st4_27938) { Globals& G = *now_; if (missing(st4_27938)) st4_27938 = Value(object()); 
double mid5_27939 = (num(add(a2_27935, b_27936)) / 2.0); Value K_27940 = ({ Obj* t53937 = object(25); t53937->put(NM(1594), rec_27937); t53937->put(NM(119), w_27933); t53937->put(NM(77), Value(mid5_27939)); t53937->put(NM(117), a2_27935); t53937->put(NM(118), b_27936); t53937->put(NM(82), made(SHAPE(79), {a2_27935, Value((-1000000.0))})); t53937->put(NM(300), b_27936); t53937->put(NM(294), Value(0.0)); t53937->put(NM(612), Value(0.0)); t53937->put(NM(181), Value(1.0)); t53937->put(NM(285), Value(0.0)); t53937->put(NM(613), Value(0.0)); t53937->put(NM(296), Value(function(w3224, "PX", 1, {}, 2))); t53937->put(NM(297), Value(function(w3225, "PY", 1, {}, 2))); t53937->put(NM(168), Value(function(w3226, "span", 2, {a2_27935, b_27936}, 2))); t53937->put(NM(128), G.NOTHING_2780); t53937->put(NM(233), Value(function(w3227, "css", 0, {}, 2))); t53937->put(NM(234), Value(function(w3228, "mixc", 1, {}, 2))); t53937->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t53937->put(NM(370), Value(0.0)); t53937->put(NM(102), Value(13.0)); t53937->put(NM(123), Value(20.0)); t53937->put(NM(197), Value(array())); t53937->put(NM(171), made(SHAPE(495), {Value(function(w3229, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t53937, st4_27938); Value{t53937}; });
if (truthy(get(Q2_27934, NM(339), SITE(33911)))) {
(void)f3149(K_27940, Q2_27934);
} else {
(void)({ Value t53938 = get(Q2_27934, NM(337), SITE(33912)); f3206(K_27940, Q2_27934, t53938, Value(1000000000.0), Value(0.0), Value(function(w3230, "", 1, {}, 2))); });
}
if (!truthy(get(st4_27938, NM(533), SITE(33913)))) {
(void)f3081(K_27940, Q2_27934);
}
return undefined;
}
// h4 94492
Value f3385(double q2_29211, Value sd_29179, Box* i_29192, Value n3_29160) { Globals& G = *now_; 
return ({ const Value t56640[] = {sd_29179, Value((3400.0 + q2_29211)), i_29192->v, n3_29160}; call(G.hash_224, undefined, t56640, uint32_t(4)); });
}
// r 94764
Value f3412(double e_29444, Value sd_29431, Value n3_29416, Box* i_29434) { Globals& G = *now_; 
return ({ const Value t57068[] = {sd_29431, Value(((3560.0 + (num(n3_29416) * 10.0)) + e_29444)), i_29434->v}; call(G.hash_224, undefined, t57068, uint32_t(3)); });
}
// function 94811
Value w3415(const Call& c) { (void)c;     Value q2_29470 = c[0]; 
return Value((equal(get(q2_29470, NM(56), SITE(35850)), TX(172)) && less(get(q2_29470, NM(108), SITE(35851)), Value(90.0), 0)));
}
// put6 94953
Value f3422(Value a2_29498, Value b_29499, Value t_29500, double L0_29492, double nb_29493, Value hide_29494) { Globals& G = *now_; 
{ double q2_29501 = Jmax(0.0, std::ceil(({ double t57205 = (num(a2_29498) - L0_29492); (t57205 / G.BIN2_3035); })));
for (; ({ double t57207 = q2_29501; (t57207 <= Jmin((nb_29493 - 1.0), (std::floor(({ double t57206 = (num(b_29499) - L0_29492); (t57206 / G.BIN2_3035); })) - 1.0))); }); (q2_29501 = (q2_29501 + 1.0))) {
if (less(t_29500, element(hide_29494, q2_29501), 0)) {
(void)({ const Value t57208 = t_29500; put(hide_29494, Value(q2_29501), t57208); t57208; });
}
} }
return undefined;
}
// villa_ 95543
Value f3485(Value K_29953, Value P14_29954, Value a2_29955, Value w_29956, Value s2_29957, Value X_29958) { Globals& G = *now_; 
const Value t58351 = K_29953; needObject(t58351); Value L3_29959 = get(t58351, NM(171), SITE(36445)); Value f3_29960 = ({ const Value t58352[] = {K_29953}; call(G.near6_2235, undefined, t58352, uint32_t(1)); }); double b_29962 = (num(w_29956) * 0.62); Value ti_29963 = ({ Value t58353 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58353, double(i32((num(f3486(1.0, s2_29957)) * 4.0)) | i32(0.0))); }); Value tile_29964 = ({ const Value t58354[] = {({ Value t58355 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58355, double(i32((num(f3486(2.0, s2_29957)) * 4.0)) | i32(0.0))); })}; call(f3_29960, undefined, t58354, uint32_t(1)); }); Value x_29965 = ({ Value t58357 = add(a2_29955, Value(0.5)); add(t58357, Value(({ double t58356 = ((num(w_29956) - b_29962) - 1.0); (t58356 * (less(f3486(3.0, s2_29957), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29966 = 2.9;
(void)({ const Value t58358[] = {K_29953, P14_29954, X_29958, x_29965, Value(b_29962), Value(5.7), Value(G.FZ_3015), Value(8.0), ({ const Value t58359[] = {({ const Value t58360 = ti_29963; ({ const Value t58361[] = {Value(function(w3487, "", 1, {}, 2))}; invoke(t58360, NM(16), SITE(36446), t58361, uint32_t(1)); }); })}; call(f3_29960, undefined, t58359, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58358, uint32_t(9)); });
(void)({ const Value t58362 = P14_29954; ({ const Value t58363[] = {x_29965, Value(0.0), Value(b_29962), Value(5.7), ({ const Value t58364[] = {ti_29963}; call(f3_29960, undefined, t58364, uint32_t(1)); })}; invoke(t58362, NM(82), SITE(36447), t58363, uint32_t(5)); }); });
(void)({ const Value t58365 = P14_29954; ({ const Value t58366[] = {Value((num(x_29965) - 0.6)), Value((y_29966 - 0.1)), Value((b_29962 + 1.2)), Value(0.2), ({ const Value t58367[] = {({ const Value t58368 = ti_29963; ({ const Value t58369[] = {Value(function(w3488, "", 1, {}, 2))}; invoke(t58368, NM(16), SITE(36448), t58369, uint32_t(1)); }); })}; call(f3_29960, undefined, t58367, uint32_t(1)); })}; invoke(t58365, NM(82), SITE(36449), t58366, uint32_t(5)); }); });
(void)({ const Value t58370 = P14_29954; ({ const Value t58371[] = {listed({listed({Value((num(x_29965) - 0.8)), Value(y_29966)}), listed({Value((num(x_29965) - 0.1)), Value((y_29966 + 0.7))}), listed({add(add(x_29965, Value(b_29962)), Value(0.1)), Value((y_29966 + 0.7))}), listed({add(add(x_29965, Value(b_29962)), Value(0.8)), Value(y_29966)})}), tile_29964}; invoke(t58370, NM(245), SITE(36450), t58371, uint32_t(2)); }); });
(void)({ const Value t58372[] = {K_29953, P14_29954, add(x_29965, Value(0.5)), Value(0.2), Value((b_29962 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29957, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2969, undefined, t58372, uint32_t(10)); });
(void)({ const Value t58373[] = {K_29953, P14_29954, add(x_29965, Value(0.5)), Value(3.4), Value((b_29962 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29957, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2969, undefined, t58373, uint32_t(10)); });
(void)({ const Value t58374 = P14_29954; ({ const Value t58375[] = {add(x_29965, Value((b_29962 * 0.3))), Value((y_29966 + 0.7)), Value((b_29962 * 0.6)), Value(0.8), ({ const Value t58376[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29960, undefined, t58376, uint32_t(1)); })}; invoke(t58374, NM(82), SITE(36451), t58375, uint32_t(5)); }); });
if (((less(get(get(K_29953, NM(120), SITE(36452)), NM(103), SITE(36453)), Value(0.05), 0) && less(get(L3_29959, NM(263), SITE(36454)), Value(0.4), 1)) && less(f3486(4.0, s2_29957), Value(0.6), 0))) {
{
(void)({ const Value t58377 = P14_29954; ({ const Value t58378[] = {add(x_29965, Value((b_29962 * 0.36))), Value((y_29966 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58379[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29960, undefined, t58379, uint32_t(1)); }), Value(false)}; invoke(t58377, NM(82), SITE(36455), t58378, uint32_t(6)); }); });
(void)({ const Value t58380 = P14_29954; ({ const Value t58381[] = {add(add(x_29965, Value((b_29962 * 0.36))), Value(1.6)), Value((y_29966 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58382[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29960, undefined, t58382, uint32_t(1)); }), Value(false)}; invoke(t58380, NM(82), SITE(36456), t58381, uint32_t(6)); }); });
}
}
(void)({ const Value t58383[] = {K_29953, P14_29954, add(x_29965, Value((b_29962 / 2.0))), Value(b_29962), Value(5.6), Value(2.1), tile_29964, made(SHAPE(537), {(less(f3486(5.0, s2_29957), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2971, undefined, t58383, uint32_t(8)); });
Value cx_29967 = (less(f3486(3.0, s2_29957), Value(0.5), 0) ? add(a2_29955, Value(((num(w_29956) - b_29962) / 2.0))) : add(({ Value t58384 = add(a2_29955, Value(b_29962)); add(t58384, Value(((num(w_29956) - b_29962) / 2.0))); }), Value(0.3)));
if (less(f3486(6.0, s2_29957), Value(0.6), 0)) {
{
(void)({ const Value t58385 = K_29953; ({ const Value t58386[] = {made(SHAPE(476), {(less(f3486(7.0, s2_29957), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29957, add(X_29958, cx_29967), Value((less(f3486(8.0, s2_29957), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58387 = get(get(get(get(K_29953, NM(119), SITE(36457)), NM(78), SITE(36458)), NM(586), SITE(36459)), NM(267), SITE(36460)); element(t58387, double(i32((num(f3486(9.0, s2_29957)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.4)), Value(function(w3489, "", 1, {K_29953}, 2))}; invoke(t58385, NM(1475), SITE(36461), t58386, uint32_t(3)); }); });
(void)({ const Value t58388 = P14_29954; ({ const Value t58389[] = {listed({listed({listed({Value((num(cx_29967) - 1.7)), Value(0.0)}), listed({Value((num(cx_29967) - 1.7)), Value(2.3)}), listed({add(cx_29967, Value(1.9)), Value(2.5)})})}), ({ const Value t58390[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29960, undefined, t58390, uint32_t(1)); }), Value(1.6)}; invoke(t58388, NM(246), SITE(36462), t58389, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58391[] = {K_29953, P14_29954, cx_29967, Value(4.6), TX(2254), ({ const Value t58392[] = {s2_29957, Value(6.0)}; call(G.mod2_3016, undefined, t58392, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58391, uint32_t(6)); });
}
Value l_29968 = ({ const Value t58393[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29960, undefined, t58393, uint32_t(1)); });
(void)({ const Value t58394 = P14_29954; ({ const Value t58395[] = {Value((num(a2_29955) - 0.2)), Value(0.0), Value((num(w_29956) * 0.4)), Value(1.2), l_29968}; invoke(t58394, NM(82), SITE(36463), t58395, uint32_t(5)); }); });
(void)({ const Value t58396 = P14_29954; ({ const Value t58397[] = {listed({listed({listed({Value((num(a2_29955) - 0.2)), Value(0.4)}), listed({Value(({ double t58398 = (num(a2_29955) - 0.2); (t58398 + (num(w_29956) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29955) - 0.2)), Value(0.8)}), listed({Value(({ double t58399 = (num(a2_29955) - 0.2); (t58399 + (num(w_29956) * 0.4)); })), Value(0.8)})})}), ({ const Value t58400[] = {K_29953, Value(0.16)}; call(G.shade7_2970, undefined, t58400, uint32_t(2)); }), Value(0.6)}; invoke(t58396, NM(246), SITE(36464), t58397, uint32_t(3)); }); });
{ double e_29973 = 0.0;
for (; (e_29973 < 3.0); (e_29973 = (e_29973 + 1.0))) {
(void)({ const Value t58402 = P14_29954; ({ const Value t58403[] = {({ const Value t58404[] = {Value(({ double t58405 = (num(s2_29957) * 5.0); (t58405 + e_29973); })), ({ Value t58406 = add(a2_29955, Value(0.5)); add(t58406, Value((e_29973 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t58404, uint32_t(7)); }), ({ const Value t58407[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29960, undefined, t58407, uint32_t(1)); }), Value(false)}; invoke(t58402, NM(245), SITE(36465), t58403, uint32_t(3)); }); });
} }
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0], c[1], c[2], c[3], c[4], c[5])); }
// cardealer 96707
Value f3592(Value K_30726, Value i_30727, Value T4_30728) { Globals& G = *now_; 
Value P14_30729 = ({ const Value t60448[] = {K_30726, T4_30728}; call(G.at6_3069, undefined, t60448, uint32_t(2)); }); const Value t60449 = K_30726; needObject(t60449); Value L3_30730 = get(t60449, NM(171), SITE(37419)); Value f3_30731 = ({ const Value t60450[] = {K_30726}; call(G.near6_2235, undefined, t60450, uint32_t(1)); }); Value s2_30732 = get(i_30727, NM(106), SITE(37420)); Value q2_30733 = ({ Value t60452 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60452, ({ const Value t60451[] = {s2_30732, Value(3.0)}; call(G.mod2_3016, undefined, t60451, uint32_t(2)); })); });
(void)({ const Value t60453 = P14_30729; ({ const Value t60454[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60455[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30731, undefined, t60455, uint32_t(1)); })}; invoke(t60453, NM(82), SITE(37421), t60454, uint32_t(5)); }); });
(void)({ const Value t60456 = P14_30729; ({ const Value t60457[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60458 = K_30726; ({ const Value t60459[] = {({ const Value t60460 = K_30726; ({ const Value t60461[] = {({ const Value t60462 = K_30726; ({ const Value t60463[] = {({ const Value t60464 = L3_30730; ({ const Value t60465[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60464, NM(267), SITE(37422), t60465, uint32_t(1)); }); }), get(L3_30730, NM(274), SITE(37423)), Value(0.3)}; invoke(t60462, NM(234), SITE(37424), t60463, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60466[] = {K_30726}; call(G.eve3_2962, undefined, t60466, uint32_t(1)); })))))}; invoke(t60460, NM(234), SITE(37425), t60461, uint32_t(3)); }); })}; invoke(t60458, NM(233), SITE(37426), t60459, uint32_t(1)); }); })}; invoke(t60456, NM(82), SITE(37427), t60457, uint32_t(5)); }); });
(void)({ const Value t60467 = P14_30729; ({ const Value t60468[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60469[] = {K_30726, q2_30733, Value(0.8)}; call(G.lit5_2964, undefined, t60469, uint32_t(3)); })}; invoke(t60467, NM(82), SITE(37428), t60468, uint32_t(5)); }); });
(void)({ const Value t60470 = P14_30729; ({ const Value t60471[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60472 = K_30726; ({ const Value t60473[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60472, NM(233), SITE(37429), t60473, uint32_t(2)); }); })}; invoke(t60470, NM(37), SITE(37430), t60471, uint32_t(5)); }); });
Value l_30734 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60474(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60474.next();) { Value a2_30735 = t60474.now();
(void)({ const Value t60475 = P14_30729; ({ const Value t60476[] = {listed({listed({listed({a2_30735, Value(0.0)}), listed({a2_30735, Value(7.0)})})}), ({ const Value t60477[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30731, undefined, t60477, uint32_t(1)); }), Value(1.4)}; invoke(t60475, NM(246), SITE(37431), t60476, uint32_t(3)); }); });
}
{ double e_30736 = 0.0;
for (; (e_30736 < 22.0); (e_30736 = (e_30736 + 1.0))) {
{
double u_30737 = (e_30736 / 21.0); Value x_30738 = ({ const Value t60479[] = {element(element(l_30734, 0.0), 0.0), element(element(l_30734, 1.0), 0.0), Value(u_30737)}; call(G.mix3_221, undefined, t60479, uint32_t(3)); }); double y_30739 = (6.9 - (0.8 * std::fabs(std::sin(((u_30737 * M_PI) * 2.0))))); double d_30740 = (0.14 * std::sin(({ double t60480 = (num(get(K_30726, NM(123), SITE(37432))) * 3.0); (t60480 + e_30736); })));
(void)({ const Value t60481 = P14_30729; ({ const Value t60482[] = {listed({listed({Value((num(x_30738) - 0.3)), Value(y_30739)}), listed({add(x_30738, Value(0.3)), Value(y_30739)}), listed({add(x_30738, Value(d_30740)), Value((y_30739 - 0.7))})}), ({ const Value t60483[] = {({ Value t60484 = G.BAND_2949; element(t60484, Jmod(e_30736, 6.0)); })}; call(f3_30731, undefined, t60483, uint32_t(1)); }), Value(false)}; invoke(t60481, NM(245), SITE(37433), t60482, uint32_t(3)); }); });
}
} }
(void)({ const Value t60485[] = {K_30726, i_30727, Value((-13.0)), Value(14.0), Value((num(get(i_30727, NM(108), SITE(37434))) - 0.6)), Value((num(get(i_30727, NM(108), SITE(37435))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3070, undefined, t60485, uint32_t(7)); });
{ double e_30741 = 0.0;
for (; (e_30741 < 4.0); (e_30741 = (e_30741 + 1.0))) {
{
(void)({ const Value t60487[] = {K_30726, Value(({ double t60488 = (num(get(i_30727, NM(77), SITE(37436))) - 9.0); (t60488 + (e_30741 * 6.4)); })), Value((num(get(i_30727, NM(108), SITE(37437))) - 3.6)), ({ Value t60490 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60490, ({ const Value t60489[] = {add(s2_30732, Value(e_30741)), Value(5.0)}; call(G.mod2_3016, undefined, t60489, uint32_t(2)); })); }), Value(1.0), add(s2_30732, Value((e_30741 * 3.0)))}; call(G.park3_3072, undefined, t60487, uint32_t(6)); });
}
} }
{ double e_30742 = 0.0;
for (; (e_30742 < 3.0); (e_30742 = (e_30742 + 1.0))) {
(void)({ double t60493 = (8.0 + (e_30742 * 1.4)); f3593(K_30726, P14_30729, t60493, 3.0, q2_30733, ({ Value t60492 = listed({TX(2347), TX(2348), TX(2349)}); element(t60492, e_30742); }), undefined); });
} }
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// high4 101838
double f3719(Value o_31781, Value B12_31737, double mid5_31750, double wide4_31751) { Globals& G = *now_; 
return ({ double t62682 = (G.TOP5_3248 + 0.75); (t62682 + (truthy(({ const Value t62681 = get(B12_31737, NM(626), SITE(38564)); !truthy(t62681) ? t62681 : Value((std::fabs((num(o_31781) - mid5_31750)) < Jmin((wide4_31751 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// Q2 102312
Value f3772(Value a2_32269, Value b_32270, Value c2_32271, Value d_32272, Value col_32273, Value L3_32252) { Globals& G = *now_; 
return ({ const Value t63418 = L3_32252; ({ const Value t63419[] = {a2_32269, b_32270, c2_32271, d_32272, col_32273, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63418, NM(1625), SITE(38921), t63419, uint32_t(10)); }); });
}
// P14 102503
Value f3809(double u_32522, double v_32523, double x02_32517, double d_32475, double y12_32519, Box* frame5_32453) { 
return listed({Value((x02_32517 - ((d_32475 * u_32522) * 0.52))), Value((((y12_32519 - 0.02) - (v_32523 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32522 * 5.0)), frame5_32453->v))))))});
}
// y 102613
double f3811(double t_32558, Value a2_32550, Value b_32551) { 
return (num(({ Value t63734 = element(a2_32550, 1.0); add(t63734, Value((({ Value t63733 = element(b_32551, 1.0); (num(t63733) - num(element(a2_32550, 1.0))); }) * t_32558))); })) - (0.08 * std::sin((t_32558 * M_PI))));
}
// own8 104718
Value f3834(Value p_32712, Value c2_32713, double z_32714, Value y_32715, Value out10_32651) { 
return ({ const Value t64079 = out10_32651; ({ const Value t64080[] = {made(SHAPE(585), {p_32712, c2_32713, Value(z_32714), y_32715})}; invoke(t64079, NM(2), SITE(39250), t64080, uint32_t(1)); }); });
}
// tape2 104869
Value f3859(double x_32877, double w_32878, double n3_32879, Value L3_32652, Value R3_32653, Value out10_32651) { 
{ double i_32880 = 0.0;
for (; (i_32880 < 24.0); (i_32880 = (i_32880 + 1.0))) {
{ double j_32881 = 0.0;
for (; (j_32881 < n3_32879); (j_32881 = (j_32881 + 1.0))) {
{
Value o_32882 = add(L3_32652, Value((({ double t64236 = (num(R3_32653) - num(L3_32652)); (t64236 * i_32880); }) / 24.0))); Value e_32883 = add(L3_32652, Value((({ double t64237 = (num(R3_32653) - num(L3_32652)); (t64237 * (i_32880 + 1.0)); }) / 24.0))); double u_32884 = (x_32877 + (j_32881 * w_32878));
(void)({ const Value t64238 = out10_32651; ({ const Value t64239[] = {made(SHAPE(582), {listed({listed({Value(u_32884), o_32882}), listed({Value((u_32884 + w_32878)), o_32882}), listed({Value((u_32884 + w_32878)), e_32883}), listed({Value(u_32884), e_32883})}), (truthy(double(i32(({ double t64240 = i_32880; (t64240 + j_32881); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64238, NM(2), SITE(39269), t64239, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// function 105434
Value w3915(const Call& c) { (void)c;     Value q2_33363 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33363, 0.0))), TX(100)));
}
// faces2 107517
Value f3954(Value f3_33557, Value card3_33558, Value put6_33559, Value tone3_33560, Value V3_33561, Value cut3_33562) { Globals& G = *now_; if (missing(V3_33561)) V3_33561 = construct(G.Walls_3423, nullptr, uint32_t(0)); if (missing(cut3_33562)) cut3_33562 = null; 
Value c0_33563 = (truthy(cut3_33562) ? element(cut3_33562, 0.0) : Value((-1000000000.0))); Value c1_33564 = (truthy(cut3_33562) ? element(cut3_33562, 1.0) : Value(1000000000.0));
double W8_33567 = ({ Value t65706 = get(card3_33558, NM(223), SITE(40446)); (num(t65706) - num(get(card3_33558, NM(222), SITE(40447)))); }); double T4_33568 = ({ Value t65707 = get(card3_33558, NM(225), SITE(40448)); (num(t65707) - num(get(card3_33558, NM(224), SITE(40449)))); }); Value U2_33569 = Value(function(w3959, "U2", 2, {card3_33558, Value(W8_33567), Value(T4_33568)}, 2));
for (Walk t65708(get(f3_33557, NM(183), SITE(40450))); t65708.next();) { Value s2_33579 = t65708.now();
{
Box* at14_33585 = box();
Box* ex_33586 = box();
Box* eb_33587 = box();
Box* col_33590 = box();
Box* B12_33591 = box();
Box* D9_33592 = box();
Box* over21_33597 = box();
Value roof4_33580 = Value(function(w3960, "roof4", 2, {c0_33563, c1_33564, s2_33579, Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(col_33590), 0), tone3_33560, Value(reinterpret_cast<uint64_t>(over21_33597), 0), cut3_33562, Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), U2_33569, V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), f3_33557}, 0)); Value hull32_33581 = Value(function(w3970, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), s2_33579, Value(reinterpret_cast<uint64_t>(col_33590), 0), U2_33569, Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0)}, 0)); Value ring6_33582 = Value(function(w3976, "ring6", 4, {s2_33579, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0)}, 0)); Value round13_33583 = Value(function(w3978, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), tone3_33560, U2_33569, card3_33558, V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), Value(W8_33567), Value(T4_33568), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0)}, 0));
if ((less(get(s2_33579, NM(222), SITE(40451)), c1_33564, 3) || less(get(s2_33579, NM(223), SITE(40452)), c0_33563, 2))) {
continue;
}
Value P14_33584 = ({ const Value t65709[] = {s2_33579}; call(put6_33559, undefined, t65709, uint32_t(1)); });
if (!truthy(P14_33584)) {
continue;
}
const Value t65710 = P14_33584; needObject(t65710); at14_33585->v = get(t65710, NM(53), SITE(40453)); ex_33586->v = get(t65710, NM(1722), SITE(40454)); eb_33587->v = get(t65710, NM(1723), SITE(40455)); col_33590->v = ({ const Value t65715 = f3991(get(s2_33579, NM(128), SITE(40456)), tone3_33560); truthy(t65715) ? t65715 : (truthy(get(tone3_33560, NM(326), SITE(40463))) ? get(tone3_33560, NM(341), SITE(40457)) : ({ const Value t65711 = tone3_33560; ({ const Value t65712[] = {({ Value t65713 = get(s2_33579, NM(222), SITE(40458)); add(t65713, Value((0.12 * num(get(s2_33579, NM(4), SITE(40459)))))); }), ({ Value t65714 = get(s2_33579, NM(224), SITE(40460)); add(t65714, Value((0.4 * num(get(s2_33579, NM(182), SITE(40461)))))); })}; invoke(t65711, NM(919), SITE(40462), t65712, uint32_t(2)); }); })); }); B12_33591->v = get(s2_33579, NM(96), SITE(40464)); D9_33592->v = get(s2_33579, NM(862), SITE(40465)); Value r_33593 = get(s2_33579, NM(249), SITE(40466)); Value side7_33594 = ({ const Value t65716[] = {s2_33579, col_33590->v, tone3_33560}; call(G.flank3_3424, undefined, t65716, uint32_t(3)); }); Value rc_33595 = (truthy(r_33593) ? ({ const Value t65721 = f3991(get(r_33593, NM(128), SITE(40467)), tone3_33560); truthy(t65721) ? t65721 : ({ const Value t65717 = tone3_33560; ({ const Value t65718[] = {Value((num(({ Value t65719 = get(r_33593, NM(222), SITE(40468)); add(t65719, get(r_33593, NM(223), SITE(40469))); })) / 2.0)), ({ Value t65720 = get(r_33593, NM(224), SITE(40470)); add(t65720, Value((0.3 * num(get(r_33593, NM(182), SITE(40471)))))); })}; invoke(t65717, NM(919), SITE(40472), t65718, uint32_t(2)); }); }); }) : ({ const Value t65731 = ({ Value t65723; t65723 = ({ const Value t65724 = get(s2_33579, NM(1169), SITE(40473)); if (t65724.none()) goto L65722; get(t65724, NM(128), SITE(40474)); }); L65722: t65723; }); truthy(t65731) ? t65731 : (truthy(({ const Value t65730 = ({ const Value t65726 = get(s2_33579, NM(1719), SITE(40476)); !truthy(t65726) ? t65726 : get(tone3_33560, NM(1651), SITE(40477)); }); !truthy(t65730) ? t65730 : Value(({ Value t65729 = ({ const Value t65727[] = {col_33590->v}; call(G.lum_3406, undefined, t65727, uint32_t(1)); }); less(t65729, Value((1.3 * num(({ const Value t65728[] = {get(tone3_33560, NM(1651), SITE(40478))}; call(G.lum_3406, undefined, t65728, uint32_t(1)); })))), 1); })); })) ? get(tone3_33560, NM(1651), SITE(40475)) : ({ const Value t65725[] = {col_33590->v, Value(0.72)}; call(G.dark3_3431, undefined, t65725, uint32_t(2)); })); }));

over21_33597->v = Value(array());

if (truthy(({ const Value t65732 = cut3_33562; !truthy(t65732) ? t65732 : Value(!equal(get(s2_33579, NM(56), SITE(40479)), TX(2416))); }))) {
{
double m3_33782 = (num(({ Value t65733 = get(s2_33579, NM(222), SITE(40480)); add(t65733, get(s2_33579, NM(223), SITE(40481))); })) / 2.0);
if ((less(Value(m3_33782), c0_33563, 0) || less(Value(m3_33782), c1_33564, 3))) {
continue;
}
}
}
if (equal(get(s2_33579, NM(56), SITE(40482)), TX(1857))) {
{
(void)({ const Value t65734[] = {get(s2_33579, NM(221), SITE(40483)), s2_33579, get(s2_33579, NM(255), SITE(40484))}; call(round13_33583, undefined, t65734, uint32_t(3)); });
if (truthy(get(P14_33584, NM(913), SITE(40485)))) {
{
Value g_33783 = ({ const Value t65735[] = {get(s2_33579, NM(221), SITE(40486)), add(get(s2_33579, NM(224), SITE(40487)), Value(0.1))}; call(G.span5_3403, undefined, t65735, uint32_t(2)); });
if (truthy(g_33783)) {
(void)({ const Value t65736[] = {Value(({ Value t65737 = element(g_33783, 1.0); (num(t65737) - num(element(g_33783, 0.0))); })), Value(({ Value t65738 = get(s2_33579, NM(224), SITE(40488)); (num(t65738) - num(get(P14_33584, NM(913), SITE(40489)))); })), get(s2_33579, NM(224), SITE(40490)), (truthy(get(P14_33584, NM(339), SITE(40494))) ? ({ const Value t65739[] = {({ const Value t65740 = get(s2_33579, NM(128), SITE(40491)); truthy(t65740) ? t65740 : get(tone3_33560, NM(891), SITE(40492)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65739, uint32_t(2)); }) : get(tone3_33560, NM(891), SITE(40493)))}; call(ring6_33582, undefined, t65736, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33579, NM(56), SITE(40495)), TX(2417))) {
(void)call(hull32_33581, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33579, NM(56), SITE(40496)), TX(631))) {
{
Value g_33784 = ({ const Value t65741[] = {({ const double t65743 = (({ Value t65742 = get(s2_33579, NM(4), SITE(40497)); (num(t65742) - num(get(s2_33579, NM(13), SITE(40498)))); }) / 2.0); truthy(t65743) ? Value(t65743) : get(s2_33579, NM(4), SITE(40499)); }), Value(0.0), Value((num(D9_33592->v) / 2.0))}; call(G.clamp4_220, undefined, t65741, uint32_t(3)); });
(void)({ const Value t65744[] = {({ Obj* t65745 = object(4); copyInto(t65745, s2_33579); t65745->put(NM(194), Value(({ Value t65746 = get(s2_33579, NM(194), SITE(40500)); Jmax(num(t65746), (0.36 * num(get(s2_33579, NM(182), SITE(40501))))); }))); t65745->put(NM(1708), Value(({ Value t65747 = get(s2_33579, NM(1708), SITE(40502)); Jmax(num(t65747), (0.36 * num(get(s2_33579, NM(182), SITE(40503))))); }))); t65745->put(NM(533), g_33784); Value{t65745}; }), null}; call(roof4_33580, undefined, t65744, uint32_t(2)); });
Value e_33785 = ({ const Value t65750 = ({ const Value t65748 = f3955(get(s2_33579, NM(221), SITE(40504)), cut3_33562, c0_33563, c1_33564); !truthy(t65748) ? t65748 : Value(less(get(P14_33584, NM(913), SITE(40505)), Value(0.3), 1)); }); !truthy(t65750) ? t65750 : ({ const Value t65749[] = {get(s2_33579, NM(221), SITE(40506)), add(get(s2_33579, NM(224), SITE(40507)), Value(0.15))}; call(G.span5_3403, undefined, t65749, uint32_t(2)); }); });
if (truthy(e_33785)) {
{
Value d_33786 = get(P14_33584, NM(913), SITE(40508)); double w_33787 = (0.8 * num(d_33786)); Value y12_33788 = add(get(s2_33579, NM(224), SITE(40509)), Value(0.05)); double y_33789 = (num(y12_33788) - num(d_33786)); Value c2_33790 = ({ const Value t65751 = get(tone3_33560, NM(243), SITE(40510)); truthy(t65751) ? t65751 : col_33590->v; }); double k_33791 = 0.62; double h4_33792 = 0.78; Value l_33793 = listed({listed({element(e_33785, 0.0), B12_33591->v}), listed({element(e_33785, 1.0), B12_33591->v}), listed({element(e_33785, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(e_33785, 0.0), add(B12_33591->v, D9_33592->v)})}); Value o_33794 = listed({listed({Value((num(element(e_33785, 0.0)) - w_33787)), Value((num(B12_33591->v) - w_33787))}), listed({add(element(e_33785, 1.0), Value(w_33787)), Value((num(B12_33591->v) - w_33787))}), listed({add(element(e_33785, 1.0), Value(w_33787)), add(add(B12_33591->v, D9_33592->v), Value(w_33787))}), listed({Value((num(element(e_33785, 0.0)) - w_33787)), add(add(B12_33591->v, D9_33592->v), Value(w_33787))})}); Value N8_33795 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33796 = box(Value(0.0));
for (bool t65752 = false;; t65752 = true) { if (t65752) { i_33796 = box(i_33796->v); (i_33796->v = Value((num(i_33796->v) + 1.0)));
 } if (!less(i_33796->v, Value(4.0), 0)) break;
{
double j_33797 = Jmod(num(add(i_33796->v, Value(1.0))), 4.0);
(void)({ Value t65754 = listed({listed({element(element(l_33793, i_33796->v), 0.0), y12_33788, element(element(l_33793, i_33796->v), 1.0)}), listed({element(element(l_33793, j_33797), 0.0), y12_33788, element(element(l_33793, j_33797), 1.0)}), listed({element(element(o_33794, j_33797), 0.0), Value(y_33789), element(element(o_33794, j_33797), 1.0)}), listed({element(element(o_33794, i_33796->v), 0.0), Value(y_33789), element(element(o_33794, i_33796->v), 1.0)})}); double t65755 = G.ROOF6_3427; Value t65756 = ({ double t65753 = (num(element(element(N8_33795, i_33796->v), 0.0)) * h4_33792); f3989(Value(t65753), k_33791, (num(element(element(N8_33795, i_33796->v), 1.0)) * h4_33792), ex_33586, eb_33587); }); f3992(t65754, t65755, c2_33790, t65756, Value(function(w3996, "", 3, {Value(reinterpret_cast<uint64_t>(i_33796), 0)}, 2)), undefined, V3_33561, at14_33585); });
}
} }
}
}
}
} else {
{
Box* blind_33813 = box();
Value p0_33801 = f3955(get(s2_33579, NM(221), SITE(40511)), cut3_33562, c0_33563, c1_33564);
if (!truthy(p0_33801)) {
continue;
}
Value p_33802 = ({ const Value t65757[] = {p0_33801}; call(G.ccw_3417, undefined, t65757, uint32_t(1)); });
if (!truthy(get(s2_33579, NM(1719), SITE(40512)))) {
(void)({ Value t65758 = Value(function(w3997, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2)); f3994(p0_33801, t65758, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), col_33590->v, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585); });
}
for (Walk t65759(({ const Value t65760[] = {p_33802}; call(G.pieces2_3421, undefined, t65760, uint32_t(1)); })); t65759.next();) { Value e2_33815 = t65759.now();
(void)({ Value t65764 = ({ const Value t65761 = e2_33815; ({ const Value t65762[] = {Value(function(w3998, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0)}, 2))}; invoke(t65761, NM(16), SITE(40513), t65762, uint32_t(1)); }); }); double t65765 = G.PLAIN4_3428; Value t65766 = ({ const Value t65763[] = {col_33590->v, Value(0.9)}; call(G.dark3_3431, undefined, t65763, uint32_t(2)); }); f3992(t65764, t65765, t65766, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
Value e_33803 = get(s2_33579, NM(254), SITE(40514)); bool tall2_33804 = (equal(get(s2_33579, NM(1713), SITE(40515)), TX(1779)) || (!truthy(get(s2_33579, NM(107), SITE(40516))) && (((less(get(s2_33579, NM(838), SITE(40517)), Value(2.0), 1) && less(get(s2_33579, NM(4), SITE(40518)), Value(4.0), 1)) && less(D9_33592->v, Value(3.0), 1)) || (((((!truthy(r_33593) && !truthy(get(s2_33579, NM(1169), SITE(40519)))) && ({ Value t65767 = get(s2_33579, NM(13), SITE(40520)); less(t65767, Value((0.8 * num(get(s2_33579, NM(450), SITE(40521))))), 1); })) && ((less(lengthOf(e_33803, SITE(40522)), Value(9.0), 1) || (less(get(s2_33579, NM(182), SITE(40523)), Value(14.0), 1) && less(get(s2_33579, NM(1582), SITE(40524)), Value(6.0), 1))) || (less(get(s2_33579, NM(182), SITE(40525)), Value(30.0), 1) && less(get(s2_33579, NM(4), SITE(40526)), Value(10.0), 1)))) && less(get(s2_33579, NM(4), SITE(40527)), Value(4.0), 1)) && !truthy(({ const Value t65768 = get(f3_33557, NM(183), SITE(40528)); ({ const Value t65769[] = {Value(function(w3999, "", 1, {s2_33579, Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2))}; invoke(t65768, NM(55), SITE(40529), t65769, uint32_t(1)); }); }))))));
Box* win3_33805 = box(null); Box* y02_33806 = box(Value(0.0)); Box* dy_33807 = box(Value(3.0)); Box* nc_33808 = box(Value(1.0));
if (((!tall2_33804 && less(lengthOf(e_33803, SITE(40530)), Value(1.0), 1)) && less(D9_33592->v, Value(3.0), 1))) {
{
Value w_33818 = ({ const Value t65770[] = {({ const Value t65771 = e_33803; ({ const Value t65772[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t65771, NM(16), SITE(40531), t65772, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65770, uint32_t(1)); }); Value h4_33819 = ({ const Value t65773[] = {({ const Value t65774 = e_33803; ({ const Value t65775[] = {Value(function(w4001, "", 1, {}, 2))}; invoke(t65774, NM(16), SITE(40532), t65775, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65773, uint32_t(1)); }); Value ys_33820 = ({ const Value t65782 = ({ Arr* t65776 = array(1); spread(t65776, ({ const Value t65777[] = {({ const Value t65780 = ({ const Value t65778 = e_33803; ({ const Value t65779[] = {Value(function(w4002, "", 1, {h4_33819}, 2))}; invoke(t65778, NM(52), SITE(40533), t65779, uint32_t(1)); }); }); ({ const Value t65781[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65780, NM(16), SITE(40534), t65781, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40535)), t65777, uint32_t(1)); })); Value{t65776}; }); ({ const Value t65783[] = {Value(function(w4004, "", 2, {}, 2))}; invoke(t65782, NM(67), SITE(40536), t65783, uint32_t(1)); }); }); Value st4_33821 = ({ const Value t65784 = ys_33820; ({ const Value t65785[] = {Value(function(w4005, "", 2, {ys_33820}, 2))}; invoke(t65784, NM(52), SITE(40537), t65785, uint32_t(1)); }); }); Value xs_33822 = ({ const Value t65788 = ({ const Value t65786 = e_33803; ({ const Value t65787[] = {Value(function(w4006, "", 1, {}, 2))}; invoke(t65786, NM(16), SITE(40538), t65787, uint32_t(1)); }); }); ({ const Value t65789[] = {Value(function(w4007, "", 2, {}, 2))}; invoke(t65788, NM(67), SITE(40539), t65789, uint32_t(1)); }); }); Value g_33823 = ({ const Value t65792 = ({ const Value t65790 = xs_33822; ({ const Value t65791[] = {Value(function(w4008, "", 2, {xs_33822}, 2))}; invoke(t65790, NM(16), SITE(40540), t65791, uint32_t(1)); }); }); ({ const Value t65793[] = {Value(function(w4009, "", 1, {w_33818}, 2))}; invoke(t65792, NM(52), SITE(40541), t65793, uint32_t(1)); }); });
(void)(dy_33807->v = ({ const Value t65794[] = {(less(lengthOf(st4_33821, SITE(40544)), Value(1.0), 1) ? ({ const Value t65795[] = {({ const Value t65798 = ({ const Value t65796 = st4_33821; ({ const Value t65797[] = {Value(1.0)}; invoke(t65796, NM(211), SITE(40542), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4010, "", 2, {st4_33821}, 2))}; invoke(t65798, NM(16), SITE(40543), t65799, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65795, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33819) * 1.5))), Value(6.0)}; call(G.clamp4_220, undefined, t65794, uint32_t(3)); }));
Value dx_33824 = ({ const Value t65800[] = {(truthy(lengthOf(g_33823, SITE(40545))) ? ({ const Value t65801[] = {g_33823}; call(G.mid22_3430, undefined, t65801, uint32_t(1)); }) : Value(3.0)), Value((num(w_33818) * 1.5)), Value(6.0)}; call(G.clamp4_220, undefined, t65800, uint32_t(3)); });
(void)(nc_33808->v = Value(Jmax(1.0, Jround(((num(D9_33592->v) - 0.8) / num(dx_33824))))));
(void)(y02_33806->v = Value(({ Value t65802 = element(ys_33820, 0.0); (num(t65802) - (0.3 * num(dy_33807->v))); })));
(void)(win3_33805->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33818) * num(nc_33808->v)) / num(D9_33592->v))))), Value((255.0 * Jmin(0.66, (num(h4_33819) / num(dy_33807->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65804 = ({ Value t65803 = get(s2_33579, NM(225), SITE(40546)); (num(t65803) - num(y02_33806->v)); }); (t65804 / num(dy_33807->v)); }))))), Value((num(({ const Value t65805[] = {get(s2_33579, NM(115), SITE(40547)), Value(Jround((num(get(s2_33579, NM(4), SITE(40548))) * 9.0)))}; call(G.hash_224, undefined, t65805, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33809 = Value(array());
if (tall2_33804) {
{
for (Walk t65806(({ const Value t65808 = get(f3_33557, NM(230), SITE(40549)); truthy(t65808) ? t65808 : Value(array()); })); t65806.next();) { const Value t65807 = listOf(t65806.now()); Value x_33841 = element(t65807, 0.0); Value y_33842 = element(t65807, 1.0); Value h4_33843 = element(t65807, 2.0);
if ((((less(x_33841, Value((num(get(s2_33579, NM(222), SITE(40550))) - 0.2)), 1) && less(x_33841, add(get(s2_33579, NM(223), SITE(40551)), Value(0.2)), 0)) && less(y_33842, Value((num(get(s2_33579, NM(224), SITE(40552))) - 0.2)), 1)) && less(y_33842, add(get(s2_33579, NM(225), SITE(40553)), Value(0.2)), 0))) {
(void)({ const Value t65809 = mute_33809; ({ const Value t65810[] = {listed({Value((less(y_33842, add(get(s2_33579, NM(224), SITE(40554)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33842) - (1.1 * num(h4_33843))) - 0.15))), add(add(y_33842, Value((1.1 * num(h4_33843)))), Value(0.15))})}; invoke(t65809, NM(2), SITE(40555), t65810, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65811 = mute_33809; ({ const Value t65812[] = {Value(function(w4011, "", 2, {}, 2))}; invoke(t65811, NM(67), SITE(40556), t65812, uint32_t(1)); }); });

Value wall4_33811 = Value(function(w4013, "wall4", 3, {side7_33594, mute_33809, Value(reinterpret_cast<uint64_t>(blind_33813), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), Value(tall2_33804), Value(reinterpret_cast<uint64_t>(B12_33591), 0), s2_33579, U2_33569, c0_33563, c1_33564, Value(reinterpret_cast<uint64_t>(win3_33805), 0), Value(reinterpret_cast<uint64_t>(nc_33808), 0), Value(reinterpret_cast<uint64_t>(y02_33806), 0), Value(reinterpret_cast<uint64_t>(dy_33807), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), tone3_33560, card3_33558, Value(W8_33567), Value(T4_33568)}, 2));

blind_33813->v = Value((((((((((((!truthy(win3_33805->v) && !tall2_33804) && !truthy(get(s2_33579, NM(1719), SITE(40557)))) && !truthy(get(P14_33584, NM(339), SITE(40558)))) && less(get(s2_33579, NM(1582), SITE(40559)), Value(3.0), 1)) && less(get(s2_33579, NM(224), SITE(40560)), Value(1.0), 0)) && less(get(s2_33579, NM(182), SITE(40561)), Value(2.6), 1)) && less(get(s2_33579, NM(182), SITE(40562)), Value(8.5), 0)) && less(get(s2_33579, NM(4), SITE(40563)), Value(4.0), 1)) && less(get(s2_33579, NM(4), SITE(40564)), Value(30.0), 0)) && less(D9_33592->v, Value(5.0), 1)) && less(D9_33592->v, Value(30.0), 0)));
{ double i_33908 = 0.0;
for (; ({ double t65814 = i_33908; less(Value(t65814), lengthOf(p_33802, SITE(40565)), 0); }); (i_33908 = (i_33908 + 1.0))) {
{
Value a2_33909 = element(p_33802, i_33908); Value b_33910 = element(p_33802, ({ double t65815 = (i_33908 + 1.0); Jmod(t65815, num(lengthOf(p_33802, SITE(40566)))); })); double dx_33911 = ({ Value t65816 = element(b_33910, 0.0); (num(t65816) - num(element(a2_33909, 0.0))); }); double dy__33912 = ({ Value t65817 = element(b_33910, 1.0); (num(t65817) - num(element(a2_33909, 1.0))); }); double g_33913 = Jhypot(dx_33911, dy__33912);
if (truthy(({ const bool t65818 = (g_33913 < 0.03); t65818 ? Value(t65818) : f3958(a2_33909, b_33910, cut3_33562, c0_33563, c1_33564); }))) {
continue;
}
double nx_33914 = (dy__33912 / g_33913); double ny_33915 = ((-dx_33911) / g_33913); Value q2_33916 = listed({listed({element(a2_33909, 0.0), element(a2_33909, 1.0), B12_33591->v}), listed({element(a2_33909, 0.0), element(a2_33909, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(b_33910, 0.0), element(b_33910, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(b_33910, 0.0), element(b_33910, 1.0), B12_33591->v})});
if (less(({ const Value t65819[] = {Value(nx_33914)}; call(G.abs10_3401, undefined, t65819, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4013(q2_33916, element(a2_33909, 0.0), Value(Jsign(nx_33914)), side7_33594, mute_33809, blind_33813, D9_33592, ex_33586, eb_33587, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, tone3_33560, card3_33558, W8_33567, T4_33568);
} else {
if ((ny_33915 < 0.0)) {
{
if ((less(({ const Value t65820[] = {Value(nx_33914)}; call(G.abs10_3401, undefined, t65820, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33579, NM(224), SITE(40567)), Value(1.4), 1) && !truthy(get(s2_33579, NM(1290), SITE(40568)))))) {
(void)({ double t65822 = G.PLAIN4_3428; Value t65823 = ({ const Value t65821[] = {col_33590->v, Value(0.5)}; call(G.dark3_3431, undefined, t65821, uint32_t(2)); }); f3992(q2_33916, t65822, t65823, f3989(Value(nx_33914), ny_33915, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
} else {
if (truthy(({ const Value t65824 = r_33593; !truthy(t65824) ? t65824 : Value((ny_33915 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33579, NM(1169), SITE(40569)))) {
continue;
} else {
(void)({ double t65827 = ((ny_33915 > 0.97) ? G.PLAIN4_3428 : G.ROOF6_3427); Value t65828 = ({ const Value t65826 = get(tone3_33560, NM(243), SITE(40570)); truthy(t65826) ? t65826 : ((ny_33915 > 0.97) ? (less(get(s2_33579, NM(4), SITE(40572)), Value(2.0), 0) ? ({ const Value t65825[] = {col_33590->v, Value(0.8)}; call(G.dark3_3431, undefined, t65825, uint32_t(2)); }) : get(tone3_33560, NM(637), SITE(40571))) : rc_33595); }); Value t65829 = f3989(Value(nx_33914), ny_33915, 0.0, ex_33586, eb_33587); f3992(q2_33916, t65827, t65828, t65829, Value(function(w4022, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2)), undefined, V3_33561, at14_33585); });
}
}
}
}
}
} }
if (truthy(get(s2_33579, NM(1169), SITE(40573)))) {
{
Value t_33920 = get(s2_33579, NM(1169), SITE(40574)); double o_33921 = 0.45; double xm_33923 = (num(({ Value t65830 = get(s2_33579, NM(222), SITE(40575)); add(t65830, get(s2_33579, NM(223), SITE(40576))); })) / 2.0); Value top2_33924 = get(t_33920, NM(225), SITE(40577)); Value C5_33925 = ({ const Value t65831 = get(tone3_33560, NM(243), SITE(40578)); truthy(t65831) ? t65831 : rc_33595; });
Value ax2_33926 = Value(xm_33923);
for (Walk t65832(get(t_33920, NM(221), SITE(40579))); t65832.next();) { Value q2_33932 = t65832.now();
if (({ Value t65833 = element(q2_33932, 1.0); less(t65833, Value((num(top2_33924) - 0.02)), 1); })) {
(void)(ax2_33926 = element(q2_33932, 0.0));
}
}
Value ax0_33927 = ax2_33926;
for (Walk t65834(listed({listed({get(t_33920, NM(222), SITE(40580)), Value((-1.0))}), listed({get(t_33920, NM(223), SITE(40581)), Value(1.0)})})); t65834.next();) { const Value t65835 = listOf(t65834.now()); Value xx_33933 = element(t65835, 0.0); Value sx_33934 = element(t65835, 1.0);
{
Box* x_33935 = box(xx_33933); Value ax3_33936 = ax0_33927; Value top3_33937 = get(t_33920, NM(225), SITE(40582)); Box* y_33938 = box(Value(f4023(x_33935->v, true, t_33920)));

if ((less(Value(({ Value t65836 = x_33935->v; Jmax(num(t65836), num(ax3_33936)); })), c0_33563, 2) || less(Value(({ Value t65837 = x_33935->v; Jmin(num(t65837), num(ax3_33936)); })), c1_33564, 3))) {
continue;
}
{
Value v_33944 = ({ const Value t65838[] = {ax3_33936, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t65838, uint32_t(3)); }); Value w_33945 = ({ const Value t65839[] = {x_33935->v, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t65839, uint32_t(3)); });
(void)(top3_33937 = f4024(v_33944, xx_33933, t_33920, ax0_33927));
(void)(y_33938->v = f4024(w_33945, xx_33933, t_33920, ax0_33927));
(void)(ax3_33936 = v_33944);
(void)(x_33935->v = w_33945);
}
double g_33940 = ({ const double t65843 = ({ double t65842 = ({ Value t65840 = top3_33937; (num(t65840) - num(y_33938->v)); }); Jhypot(t65842, ({ Value t65841 = ax3_33936; (num(t65841) - num(x_33935->v)); })); }); truthy(t65843) ? t65843 : 1.0; }); Value n3_33941 = ({ double t65847 = ((num(sx_33934) * ({ Value t65844 = top3_33937; (num(t65844) - num(y_33938->v)); })) / g_33940); f3989(Value(t65847), (num(({ const Value t65845[] = {Value(({ Value t65846 = ax3_33936; (num(t65846) - num(x_33935->v)); }))}; call(G.abs10_3401, undefined, t65845, uint32_t(1)); })) / g_33940), 0.0, ex_33586, eb_33587); }); double th2_33942 = 0.22;
(void)({ Value t65848 = listed({listed({x_33935->v, y_33938->v, Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, top3_33937, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, top3_33937, Value((num(B12_33591->v) - o_33921))})}); double t65849 = G.ROOF6_3427; f3992(t65848, t65849, C5_33925, n3_33941, Value(function(w4025, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(x_33935), 0), Value(reinterpret_cast<uint64_t>(y_33938), 0)}, 2)), undefined, V3_33561, at14_33585); });
(void)({ Value t65851 = listed({listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, Value((num(top3_33937) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, Value((num(top3_33937) - th2_33942)), Value((num(B12_33591->v) - o_33921))})}); double t65852 = G.PLAIN4_3428; Value t65853 = ({ const Value t65850[] = {rc_33595, Value(0.5)}; call(G.dark3_3431, undefined, t65850, uint32_t(2)); }); f3992(t65851, t65852, t65853, f3989(Value(0.0), (-1.0), 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
(void)({ Value t65855 = listed({listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))})}); double t65856 = G.PLAIN4_3428; Value t65857 = ({ const Value t65854[] = {rc_33595, Value(0.8)}; call(G.dark3_3431, undefined, t65854, uint32_t(2)); }); f3992(t65855, t65856, t65857, f3989(sx_33934, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
{
Value q2_33949 = f3955(get(t_33920, NM(221), SITE(40583)), cut3_33562, c0_33563, c1_33564);
if (truthy(q2_33949)) {
(void)({ Value t65858 = Value(function(w4026, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(o_33921)}, 2)); f3994(q2_33949, t65858, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), rc_33595, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585); });
}
}
if ((less(get(t_33920, NM(222), SITE(40584)), c0_33563, 1) && less(get(t_33920, NM(223), SITE(40585)), c1_33564, 0))) {
(void)({ Value t65862 = ({ const Value t65860 = ({ const Value t65859[] = {listed({listed({get(t_33920, NM(222), SITE(40586)), Value(f4023(get(t_33920, NM(222), SITE(40587)), true, t_33920))}), listed({ax2_33926, top2_33924}), listed({get(t_33920, NM(223), SITE(40588)), Value(f4023(get(t_33920, NM(223), SITE(40589)), true, t_33920))}), listed({ax2_33926, Value((num(top2_33924) - 0.3))})})}; call(G.ccw_3417, undefined, t65859, uint32_t(1)); }); ({ const Value t65861[] = {Value(function(w4027, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(o_33921)}, 2))}; invoke(t65860, NM(16), SITE(40590), t65861, uint32_t(1)); }); }); double t65863 = G.PLAIN4_3428; f3992(t65862, t65863, rc_33595, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
if (truthy(r_33593)) {
(void)({ const Value t65864[] = {r_33593, wall4_33811}; call(roof4_33580, undefined, t65864, uint32_t(2)); });
}
if (less(get(P14_33584, NM(913), SITE(40591)), Value(0.05), 1)) {
{
Value y12_33951 = add(get(s2_33579, NM(224), SITE(40592)), Value(0.02)); double y_33952 = (num(y12_33951) - num(get(P14_33584, NM(913), SITE(40593)))); Value c2_33953 = (truthy(get(P14_33584, NM(339), SITE(40597))) ? ({ const Value t65865[] = {({ const Value t65866 = get(s2_33579, NM(128), SITE(40594)); truthy(t65866) ? t65866 : get(tone3_33560, NM(891), SITE(40595)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65865, uint32_t(2)); }) : get(tone3_33560, NM(891), SITE(40596))); Value g_33954 = ({ const Value t65869 = ({ const Value t65868 = ({ const Value t65867[] = {get(s2_33579, NM(221), SITE(40598)), add(get(s2_33579, NM(224), SITE(40599)), Value(0.15))}; call(G.span5_3403, undefined, t65867, uint32_t(2)); }); truthy(t65868) ? t65868 : listed({get(s2_33579, NM(222), SITE(40600)), get(s2_33579, NM(223), SITE(40601))}); }); ({ const Value t65870[] = {Value(function(w4028, "", 1, {c0_33563, c1_33564}, 2))}; invoke(t65869, NM(16), SITE(40602), t65870, uint32_t(1)); }); });
(void)({ Value t65871 = listed({listed({element(g_33954, 0.0), Value(y_33952), B12_33591->v}), listed({element(g_33954, 1.0), Value(y_33952), B12_33591->v}), listed({element(g_33954, 1.0), y12_33951, B12_33591->v}), listed({element(g_33954, 0.0), y12_33951, B12_33591->v})}); double t65872 = G.PLAIN4_3428; f3992(t65871, t65872, c2_33953, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
for (Walk t65873(listed({listed({element(g_33954, 0.0), Value((-1.0))}), listed({element(g_33954, 1.0), Value(1.0)})})); t65873.next();) { const Value t65874 = listOf(t65873.now()); Value x_33956 = element(t65874, 0.0); Value sx_33957 = element(t65874, 1.0);
if ((less(x_33956, c0_33563, 1) && less(x_33956, c1_33564, 0))) {
(void)({ Value t65875 = listed({listed({x_33956, Value(y_33952), B12_33591->v}), listed({x_33956, Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({x_33956, y12_33951, add(B12_33591->v, D9_33592->v)}), listed({x_33956, y12_33951, B12_33591->v})}); double t65876 = G.PLAIN4_3428; f3992(t65875, t65876, c2_33953, f3989(sx_33957, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
(void)({ Value t65877 = listed({listed({element(g_33954, 0.0), Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 1.0), Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 1.0), y12_33951, add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 0.0), y12_33951, add(B12_33591->v, D9_33592->v)})}); double t65878 = G.PLAIN4_3428; f3992(t65877, t65878, c2_33953, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
}
}
}
if (truthy(({ const Value t65879 = r_33593; !truthy(t65879) ? t65879 : Value(equal(get(r_33593, NM(56), SITE(40603)), TX(1857))); }))) {
{
(void)({ const double t65880 = 0.0; set(over21_33597->v, NM(54), Value(t65880), SITE(40604)); t65880; });
(void)({ const Value t65881[] = {get(r_33593, NM(221), SITE(40605)), r_33593, Value(false)}; call(round13_33583, undefined, t65881, uint32_t(3)); });
}
}
}
}
return V3_33561;
}
// box10 107815
Value f4032(Value l_33978) { 
return ({ const Value t66318 = l_33978; ({ const Value t66319[] = {Value(function(w4033, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66318, NM(498), SITE(40902), t66319, uint32_t(2)); }); });
}
// B12 110030
double f4250(Value p_35339, Value F6_35327) { Globals& G = *now_; 
return ({ double t68782 = f4249(p_35339); (t68782 - G.WIDE11_3539); });
}
Value w4250(const Call& c) { (void)c; const Value F6_35327 = c.fn->held_()[0]; return Value(f4250(c[0], F6_35327)); }
// hh 110109
double f4256(Value X_35405, double H6_35384, Value a0_35396, Value b0_35397) { Globals& G = *now_; 
return (H6_35384 * num(({ const Value t68840[] = {Value(({ double t68841 = (num(X_35405) - num(a0_35396)); Jmin(t68841, (num(b0_35397) - num(X_35405))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t68840, uint32_t(3)); })));
}
Value w4256(const Call& c) { (void)c; const double H6_35384 = num(c.fn->held_()[0]); const Value a0_35396 = c.fn->held_()[1]; const Value b0_35397 = c.fn->held_()[2]; return Value(f4256(c[0], H6_35384, a0_35396, b0_35397)); }
// mean 112767
Value f4334(Value l_35827, Value p_35828, Value least_35829, Value D9_35784) { 
double a2_35830 = 0.0; double b_35831 = 0.0; double g_35832 = 0.0; double w_35833 = 0.0;
for (Walk t69456(l_35827); t69456.next();) { Value i_35834 = t69456.now();
{
double k_35835 = f4332(i_35834, p_35828, least_35829, D9_35784);
(void)(w_35833 = (w_35833 + k_35835));
(void)(a2_35830 = ({ double t69457 = a2_35830; (t69457 + (num(element(D9_35784, i_35834)) * k_35835)); }));
(void)(b_35831 = ({ double t69458 = b_35831; (t69458 + (num(element(D9_35784, add(i_35834, Value(1.0)))) * k_35835)); }));
(void)(g_35832 = ({ double t69459 = g_35832; (t69459 + (num(element(D9_35784, add(i_35834, Value(2.0)))) * k_35835)); }));
}
}
return (({ double t69463 = w_35833; (t69463 > (num(lengthOf(l_35827, SITE(43001))) * 0.4)); }) ? listed({Value(({ double t69460 = a2_35830; (t69460 / w_35833); })), Value(({ double t69461 = b_35831; (t69461 / w_35833); })), Value(({ double t69462 = g_35832; (t69462 / w_35833); }))}) : null);
}
// function 113201
Value w4408(const Call& c) { (void)c;   const Value wide0_36133 = c.fn->held_()[0];  Value __36212 = c[0]; Value i_36213 = c[1]; 
double r_36214 = Jmin(Jmin(9.0, num(i_36213)), ((num(lengthOf(wide0_36133, SITE(43674))) - 1.0) - num(i_36213)));
Value s2_36215 = Value(0.0);
{ double e_36216 = (-r_36214);
for (; (e_36216 <= r_36214); (e_36216 = (e_36216 + 1.0))) {
(void)(s2_36215 = ({ Value t70587 = s2_36215; add(t70587, element(wide0_36133, add(i_36213, Value(e_36216)))); }));
} }
return Value((num(s2_36215) / ((2.0 * r_36214) + 1.0)));
}
// hub2 113361
Value f4438(double z_36424, double y_36425, Value open11_36354) { 
return ({ const Value t70735 = open11_36354; ({ const Value t70736[] = {Value(function(w4439, "", 1, {Value(z_36424), Value(y_36425)}, 2))}; invoke(t70735, NM(355), SITE(43743), t70736, uint32_t(1)); }); });
}
// function 113488
Value w4474(const Call& c) { (void)c;   const Value O2_36333 = c.fn->held_()[0]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36553 = c[0]; 
return (less(z_36553, Value(1.0), 0) ? element(({ const Value t70929 = O2_36333; ({ const Value t70930[] = {Value(1.0)}; invoke(t70929, NM(53), SITE(43836), t70930, uint32_t(1)); }); }), 1.0) : (less(z_36553, add(element(hem_36342->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70931 = O2_36333; ({ const Value t70932[] = {z_36553}; invoke(t70931, NM(53), SITE(43837), t70932, uint32_t(1)); }); }), 1.0) : null));
}
// function 113728
Value w4519(const Call& c) { (void)c;     Value v_36906 = c[0]; 
return Value((num(v_36906) * 0.001));
}
// at14 131197
Value f4625(double u_37449, double v_37450, double S37_37446, double C5_37447) { 
return glue({({ const Value t72439 = Value(((30.0 + (S37_37446 * u_37449)) + (C5_37447 * v_37450))); ({ const Value t72440[] = {Value(1.0)}; invoke(t72439, NM(174), SITE(44486), t72440, uint32_t(1)); }); }), TX(1), ({ const Value t72441 = Value((((-13.0) + (C5_37447 * u_37449)) - (S37_37446 * v_37450))); ({ const Value t72442[] = {Value(1.0)}; invoke(t72441, NM(174), SITE(44487), t72442, uint32_t(1)); }); })});
}
// V3 136555
Value f4691(Value a2_37823, Value b_37824, double s2_37820, double y_37821) { 
return glue({TX(1643), Value((num(a2_37823) * s2_37820)), TX(1), Value((y_37821 + 2.4)), TX(2611), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2612), Value(((num(b_37824) - (less(b_37824, a2_37823, 1) ? 2.4 : (-2.4))) * s2_37820)), TX(1), Value(y_37821), TX(2613), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2614), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2615), Value(((num(b_37824) - 1.0) * s2_37820)), TX(1), Value((y_37821 + 14.0)), TX(2502), Value((num(add(a2_37823, Value(1.0))) * s2_37820)), TX(1), Value((y_37821 + 14.0)), TX(2503)});
}
// sellengine 151180
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; const Value need3_38565 = c.fn->held_()[1]; Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38912 = c[0]; Value eid_38913 = c[1]; 
(void)({ const Value t75398[] = {s2_38912}; call(free4_38594, undefined, t75398, uint32_t(1)); });
Value e_38914 = ({ const Value t75399 = f4852(s2_38912); ({ const Value t75400[] = {Value(function(w4899, "", 1, {eid_38913}, 2))}; invoke(t75399, NM(355), SITE(46809), t75400, uint32_t(1)); }); });
(void)({ const Value t75401[] = {e_38914, TX(2924)}; call(need3_38565, undefined, t75401, uint32_t(2)); });
Value v_38915 = f4871(e_38914, round53_38589);
(void)({ const Value t75402[] = {s2_38912, v_38915, TX(2919)}; call(pay2_38562->v, undefined, t75402, uint32_t(3)); });
(void)({ Value t75406 = get(s2_38912, NM(1083), SITE(46811)); ({ const Value t75405 = ({ const Value t75403 = f4852(s2_38912); ({ const Value t75404[] = {Value(function(w4900, "", 1, {e_38914}, 2))}; invoke(t75403, NM(52), SITE(46810), t75404, uint32_t(1)); }); }); set(t75406, NM(1969), t75405, SITE(46812)); t75405; }); });
(void)({ const Value t75407[] = {s2_38912, glue({TX(2938), get(({ Value t75408 = G.KITS_90; element(t75408, get(e_38914, NM(135), SITE(46813))); }), NM(140), SITE(46814)), TX(2939), ({ const Value t75409[] = {v_38915}; call(money2_38588->v, undefined, t75409, uint32_t(1)); }), TX(2940)})}; call(note2_38561->v, undefined, t75407, uint32_t(2)); });
return undefined;
}
// function 152359
Value w4950(const Call& c) { (void)c;     const Value t75743 = listOf(c[0]); Value i_39073 = element(t75743, 0.0); Value v_39074 = element(t75743, 1.0); 
return listed({i_39073, v_39074});
}
// function 156362
Value w5229(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40051 = c[0]; 
return Value((num(q2_40051) * (0.2 + (0.8 * num(d_40042)))));
}
// aim 157324
Value f5321(Value m3_40375, Value X_40376, Value Y_40377, Value o_40378) { Globals& G = *now_; if (missing(o_40378)) o_40378 = Value(object()); 
Value P14_40379 = ({ const Value t80049 = ({ const Value t80048 = ({ Value t80047 = G.POSES_859; element(t80047, get(m3_40375, NM(113), SITE(50990))); }); truthy(t80048) ? t80048 : get(G.POSES_859, NM(632), SITE(50991)); }); ({ const Value t80050[] = {({ const Value t80051 = get(m3_40375, NM(122), SITE(50992)); truthy(t80051) ? t80051 : Value(0.0); }), m3_40375}; call(t80049, undefined, t80050, uint32_t(2)); }); }); Value h4_40380 = ({ const Value t80052 = get(P14_40379, NM(182), SITE(50993)); !t80052.none() ? t80052 : Value(0.9); }); Value a2_40381 = ({ const Value t80053 = get(P14_40379, NM(639), SITE(50994)); truthy(t80053) ? t80053 : Value(0.0); }); double k_40382 = (equal(get(m3_40375, NM(909), SITE(50995)), TX(2886)) ? 0.98 : 1.0); Value sx_40383 = add(({ const Value t80054 = get(P14_40379, NM(7), SITE(50996)); truthy(t80054) ? t80054 : Value(0.0); }), Value((std::sin(num(a2_40381)) * 0.52))); Value sy_40384 = add(h4_40380, Value((std::cos(num(a2_40381)) * 0.52))); Value R3_40385 = listed({Value(((({ double t80056 = (num(X_40376) - num(get(m3_40375, NM(7), SITE(50997)))); (t80056 * num(({ const Value t80055 = get(m3_40375, NM(114), SITE(50998)); truthy(t80055) ? t80055 : Value(1.0); }))); }) / k_40382) - num(sx_40383))), Value((((num(Y_40377) - num(({ const Value t80057 = get(m3_40375, NM(8), SITE(50999)); truthy(t80057) ? t80057 : Value(0.0); }))) / k_40382) - num(sy_40384)))});
(void)({ const Value t80061 = ({ Obj* t80058 = object(3); copyInto(t80058, get(m3_40375, NM(633), SITE(51000))); t80058->put(NM(90), R3_40385); copyInto(t80058, (truthy(get(o_40378, NM(73), SITE(51002))) ? made(SHAPE(847), {listed({Value((num(element(R3_40385, 0.0)) - 0.05)), ({ Value t80060 = element(R3_40385, 1.0); add(t80060, ({ const Value t80059 = get(o_40378, NM(2187), SITE(51001)); !t80059.none() ? t80059 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80058}; }); set(m3_40375, NM(633), t80061, SITE(51003)); t80061; });
return m3_40375;
}
// function 157804
Value w5362(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const double top2_40532 = num(c.fn->held_()[2]); const Value X_40525 = c.fn->held_()[3]; const Value P14_40522 = c.fn->held_()[4];  Value p2_40545 = c[0]; 
double L3_40546 = (num(w_40527) / num(k_40524)); double up6_40547 = (top2_40532 / num(k_40524));
{ double a2_40548 = (Jmod((num(({ const Value t80376[] = {get(P14_40522, NM(128), SITE(51175))}; call(X_40525, undefined, t80376, uint32_t(1)); })) / num(k_40524)), 1.5) - 1.5);
for (; (a2_40548 < L3_40546); (void)(a2_40548 = (a2_40548 + 1.5))) {
{
(void)({ const Value t80377 = p2_40545; ({ const Value t80378[] = {Value(a2_40548), Value(0.0), Value(0.12), Value(up6_40547), TX(3969), Value(0.0)}; invoke(t80377, NM(126), SITE(51176), t80378, uint32_t(6)); }); });
if ((up6_40547 > 0.5)) {
(void)({ const Value t80379 = p2_40545; ({ const Value t80380[] = {listed({listed({Value((a2_40548 + 0.06)), Value(0.0)}), listed({Value((a2_40548 + 0.8)), Value(Jmin(up6_40547, 0.8))}), listed({Value((a2_40548 + 1.56)), Value(0.0)})}), TX(3970), Value(0.06)}; invoke(t80379, NM(183), SITE(51177), t80380, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 157959
Value w5384(const Call& c) { (void)c;   const Value r_40610 = c.fn->held_()[0];  Value p3_40614 = c[0]; 
return ({ const Value t80575 = p3_40614; ({ const Value t80576[] = {Value((-0.005)), Value((num(r_40610) - 0.003)), Value(0.01), Value(0.011), TX(4044), Value(0.0)}; invoke(t80575, NM(126), SITE(51270), t80576, uint32_t(6)); }); });
}
// found 160834
Value f5605(Value c2_41271, Value d_41272) { Globals& G = *now_; 
const Value t82629 = c2_41271; needObject(t82629); Value P14_41273 = get(t82629, NM(633), SITE(52336)); Value G16_41274 = get(t82629, NM(425), SITE(52337)); Value w_41275 = ({ const Value t82630[] = {G16_41274}; call(G.screen4_5101, undefined, t82630, uint32_t(1)); }); Value y_41276 = ({ const Value t82631[] = {TX(2880), add(get(get(get(P14_41273, NM(53), SITE(52338)), NM(2234), SITE(52339)), NM(7), SITE(52340)), Value(0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82631, uint32_t(3)); }); bool v_41277 = equal(get(d_41272, NM(135), SITE(52341)), TX(4380)); Value X_41278 = (equal(get(d_41272, NM(135), SITE(52345)), TX(2585)) ? add(get(G16_41274, NM(532), SITE(52342)), Value(0.75)) : Value(({ Value t82632 = add(element(w_41275, 0.0), Value(0.62)); Jmax(num(t82632), num(add(get(get(G16_41274, NM(359), SITE(52343)), NM(7), SITE(52344)), Value(0.1)))); })));
(void)({ const Value t82637 = ({ const Value t82635 = ({ const Value t82633 = y_41276; ({ const Value t82634[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82633, NM(922), SITE(52346), t82634, uint32_t(3)); }); }); ({ const Value t82636[] = {X_41278, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82635, NM(918), SITE(52347), t82636, uint32_t(3)); }); }); ({ const Value t82638[] = {Value((-1.0))}; invoke(t82637, NM(644), SITE(52348), t82638, uint32_t(1)); }); });
Value t0_41279 = get(y_41276, NM(122), SITE(52349));
(void)({ const Value t82643 = ({ const Value t82641 = ({ const Value t82639 = y_41276; ({ const Value t82640[] = {TX(4082), Value(0.9)}; invoke(t82639, NM(922), SITE(52350), t82640, uint32_t(2)); }); }); ({ const Value t82642[] = {TX(925), Value(40.0)}; invoke(t82641, NM(922), SITE(52351), t82642, uint32_t(2)); }); }); invoke(t82643, NM(75), SITE(52352), nullptr, uint32_t(0)); });
Value c1_41280 = add(t0_41279, Value(2.0)); Value c22_41281 = add(c1_41280, Value(3.4)); Value c3_41282 = add(c22_41281, Value(2.8)); Value len2_41283 = add(c3_41282, Value(3.0)); Value l_41284 = ({ Value t82644 = made(SHAPE(892), {listed({TX(4381), TX(4382), TX(2), TX(4383)}), listed({TX(4384), TX(4385), TX(4386), TX(4387)}), listed({TX(4388), TX(4389), TX(4390), TX(4383)}), listed({TX(4391), TX(4392), TX(4393), TX(4383)})}); element(t82644, get(d_41272, NM(135), SITE(52353))); }); double hx7_41285 = (num(X_41278) - 0.39); double hy2_41286 = 1.24;
return made(SHAPE(885), {len2_41283, listed({c1_41280, c22_41281, c3_41282}), Value(function(w5606, "view", 1, {c1_41280, c3_41282, P14_41273, c22_41281, Value(hx7_41285), Value(hy2_41286), d_41272, G16_41274}, 2)), Value(array()), ({ Arr* t82645 = array(2); t82645->push(listed({add(t0_41279, Value(0.8)), TX(693)})); spread(t82645, (v_41277 ? Value(array()) : listed({listed({add(c3_41282, Value(0.04)), TX(986)})}))); Value{t82645}; }), Value(function(w5607, "at", 1, {y_41276, t0_41279, w_41275, c3_41282, Value(v_41277), d_41272, G16_41274, Value(hx7_41285), Value(hy2_41286), l_41284, c22_41281}, 0))});
}
// leaves3 161025
Value f5652(Value c2_41430, Value d_41431) { 
const Value t82838 = c2_41430; needObject(t82838); Value P14_41432 = get(t82838, NM(633), SITE(52498)); Value G16_41433 = get(t82838, NM(425), SITE(52499)); Value X_41434 = add(get(G16_41433, NM(532), SITE(52500)), Value(0.42)); double t0_41435 = 5.0; double t1_41436 = 5.55; double len2_41437 = 15.0; double x02_41438 = (num(get(G16_41433, NM(534), SITE(52501))) - 0.3); double mid5_41439 = (num(add(add(Value((num(get(G16_41433, NM(534), SITE(52502))) - 1.2)), X_41434), Value(1.1))) / 2.0);
return made(SHAPE(894), {Value(len2_41437), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41437 - 0.1)), Value(function(w5653, "view", 1, {Value(mid5_41439), G16_41433}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.4), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value((t0_41435 - 0.5)), TX(4404), Value(4.0), Value(0.4), Value((t0_41435 - 0.2))}), listed({Value(t0_41435), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41436), TX(4405), Value(4.0), Value(0.7)}), listed({Value((t1_41436 + 0.02)), TX(3937), Value(2.0), Value(0.7)})}), Value(function(w5654, "at", 1, {Value(t0_41435), Value(t1_41436), X_41434, d_41431, G16_41433, Value(x02_41438)}, 0))});
}
Value w5652(const Call& c) { (void)c;  return Value(f5652(c[0], c[1])); }
// fx 161032
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41442 = truthy(c.fn->held_()[0]); const Value G16_41433 = c.fn->held_()[1]; const Value d_41431 = c.fn->held_()[2]; const Value t_41441 = c.fn->held_()[3]; const double t1_41436 = num(c.fn->held_()[4]); const double x02_41438 = num(c.fn->held_()[5]);  Value x_41452 = c[0]; Value V3_41453 = c[1]; 
if (run9_41442) {
(void)({ const Value t82857[] = {x_41452, V3_41453, G16_41433, get(d_41431, NM(110), SITE(52506)), t_41441, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5099, undefined, t82857, uint32_t(8)); });
}
if (truthy(({ const Value t82858[] = {t_41441, Value(t1_41436), Value((t1_41436 + 0.4))}; call(G.on6_5084, undefined, t82858, uint32_t(3)); }))) {
(void)({ const Value t82859[] = {x_41452, ({ const Value t82860 = V3_41453; ({ const Value t82861[] = {Value(x02_41438)}; invoke(t82860, NM(83), SITE(52507), t82861, uint32_t(1)); }); }), Value(({ Value t82862 = get(V3_41453, NM(8), SITE(52508)); (num(t82862) - (0.05 * num(get(V3_41453, NM(135), SITE(52509))))); })), get(V3_41453, NM(135), SITE(52510)), t_41441, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82859, uint32_t(7)); });
}
if (truthy(({ const Value t82863[] = {t_41441, Value((t1_41436 - 0.05)), Value((t1_41436 + 1.1))}; call(G.on6_5084, undefined, t82863, uint32_t(3)); }))) {
{
double q2_41454 = (((num(t_41441) - t1_41436) + 0.05) / 1.15);
(void)({ Value t82867 = ({ const Value t82864 = V3_41453; ({ const Value t82865[] = {Value(x02_41438)}; invoke(t82864, NM(83), SITE(52511), t82865, uint32_t(1)); }); }); double t82868 = ({ Value t82866 = get(V3_41453, NM(8), SITE(52512)); (num(t82866) - (0.1 * num(get(V3_41453, NM(135), SITE(52513))))); }); double t82869 = ((0.5 + q2_41454) * num(get(V3_41453, NM(135), SITE(52514)))); double t82870 = ((0.12 + (0.2 * q2_41454)) * num(get(V3_41453, NM(135), SITE(52515)))); f1760(x_41452, t82867, Value(t82868), Value(t82869), Value(t82870), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41454)))); });
}
}
return undefined;
}
// fx 161145
Value w5702(const Call& c) { (void)c;   const double hit2_41552 = num(c.fn->held_()[0]); const Value t_41560 = c.fn->held_()[1];  Value x__41573 = c[0]; Value V3_41574 = c[1]; 
{ double n3_41575 = 0.0;
for (; (n3_41575 < 10.0); (n3_41575 = (n3_41575 + 1.0))) {
{
double s2_41576 = ((n3_41575 / 10.0) * hit2_41552); double u_41577 = ((num(t_41560) - s2_41576) / 1.7);
if (((u_41577 > 0.0) && (u_41577 < 1.0))) {
(void)({ Value t83094 = ({ const Value t83091 = V3_41574; ({ const Value t83092[] = {Value((f5693(Value(s2_41576), hit2_41552) + 0.2))}; invoke(t83091, NM(83), SITE(52690), t83092, uint32_t(1)); }); }); double t83095 = ({ Value t83093 = get(V3_41574, NM(8), SITE(52691)); (num(t83093) - ((0.15 + (u_41577 * 0.6)) * num(get(V3_41574, NM(135), SITE(52692))))); }); double t83096 = ((0.2 + (u_41577 * 0.5)) * num(get(V3_41574, NM(135), SITE(52693)))); Value t83097 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41573, t83094, Value(t83095), t83096, t83097, Value((0.55 * (1.0 - u_41577))), Value(n3_41575)); });
}
}
} }
return undefined;
}
// function 167048
Value w5981(const Call& c) { (void)c;   const Value P14_42723 = c.fn->held_()[0]; Box* t_42725 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85191 = listOf(c[0]); Value a2_42733 = element(t85191, 0.0); Value x_42734 = element(t85191, 1.0); Value i_42735 = c[1]; 
return ({ const Value t85192 = get(P14_42723, NM(2115), SITE(54122)); ({ const Value t85193[] = {listed({add(t_42725->v, a2_42733), TX(984), Value((1.0 - (Jmod(num(i_42735), 2.0) * 2.0))), Value((0.3 + (num(x_42734) * 0.05))), Value(0.9)})}; invoke(t85192, NM(2), SITE(54123), t85193, uint32_t(1)); }); });
}
// far7 168911
Value f5985(Value q2_42789, Value p2_42785, Value f3_42775) { Globals& G = *now_; 
(void)({ const Value t85371[] = {p2_42785, q2_42789, get(f3_42775, NM(203), SITE(54286)), Value(0.1)}; call(G.sleeve_5452, undefined, t85371, uint32_t(4)); });
return undefined;
}
// tank 29
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_189;
}
// end 363
Value w6147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43258 = get(G.CHIP_43, NM(283), SITE(56813));
if (equal(({ Value t87701; t87701 = ({ const Value t87702 = F6_43258; if (t87702.none()) goto L87700; get(t87702, NM(2191), SITE(56814)); }); L87700: t87701; }), self)) {
(void)({ const Value t87703 = F6_43258; invoke(t87703, NM(75), SITE(56815), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 519
Value w6169(const Call& c) { (void)c;     const Value t87889 = listOf(c[0]); Value n3_43329 = element(t87889, 0.0); Value l_43330 = element(t87889, 1.0); 
return ({ Arr* t87890 = array(2); t87890->push(made(SHAPE(959), {n3_43329})); spread(t87890, ({ const Value t87891 = l_43330; ({ const Value t87892[] = {Value(function(w6170, "", 1, {}, 2))}; invoke(t87891, NM(16), SITE(57001), t87892, uint32_t(1)); }); })); Value{t87890}; });
}
// X 1035
double f6250(double v_43675, double vmax_43668, Value w_43662) { 
return ((v_43675 / vmax_43668) * num(w_43662));
}
// Y 1035
double f6251(Value r_43676, Value h4_43663, double foot8_43665, Value red_43666) { 
return ({ double t88580 = (num(h4_43663) - foot8_43665); (t88580 - ({ double t88579 = (num(r_43676) / (num(red_43666) * 1.08)); (t88579 * ((num(h4_43663) - foot8_43665) - 6.0)); })); });
}
// back 1370
Value w6287(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43701 = c.fn->held_()[0];  Value p_43893 = c[0]; Value S37_43894 = c[1]; Value D9_43895 = c[2]; 
Value x_43896 = get(p_43893, NM(7), SITE(57893));
(void)({ const Value t89025 = p_43893; ({ const Value t89026[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5237), TX(5277), Value(1.4)}; invoke(t89025, NM(278), SITE(57894), t89026, uint32_t(5)); }); });
(void)({ const Value t89027 = p_43893; ({ const Value t89028[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89029 = p_43893; ({ const Value t89030[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5278), TX(5279), TX(5280), TX(5281), TX(5282)}; invoke(t89029, NM(1062), SITE(57895), t89030, uint32_t(9)); }); })}; invoke(t89027, NM(82), SITE(57896), t89028, uint32_t(6)); }); });
(void)({ const Value t89031 = x_43896; invoke(t89031, NM(31), SITE(57897), nullptr, uint32_t(0)); });
(void)({ const Value t89032 = x_43896; invoke(t89032, NM(290), SITE(57898), nullptr, uint32_t(0)); });
{ double i_43897 = 0.0;
for (; (i_43897 < 78.0); (i_43897 = (i_43897 + 1.0))) {
(void)({ const Value t89034 = p_43893; ({ const Value t89035[] = {(truthy(Jmod(i_43897, 3.0)) ? TX(5283) : TX(5284)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43897 * 2.0))), Value(160.0), Value(((-72.0) + (i_43897 * 2.0)))}; invoke(t89034, NM(48), SITE(57899), t89035, uint32_t(6)); }); });
} }
(void)({ const Value t89036 = x_43896; invoke(t89036, NM(38), SITE(57900), nullptr, uint32_t(0)); });
(void)({ const Value t89037 = p_43893; ({ const Value t89038[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5185)}; invoke(t89037, NM(231), SITE(57901), t89038, uint32_t(4)); }); });
(void)({ const Value t89039 = p_43893; ({ const Value t89040[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5285)}; invoke(t89039, NM(47), SITE(57902), t89040, uint32_t(5)); }); });
(void)({ const Value t89041 = p_43893; ({ const Value t89042[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5237), TX(4548)}; invoke(t89041, NM(683), SITE(57903), t89042, uint32_t(5)); }); });
(void)({ const Value t89043 = p_43893; ({ const Value t89044[] = {S37_43894, get(S37_43894, NM(1097), SITE(57904)), get(S37_43894, NM(288), SITE(57905)), Value(73.5), Value(3.4), TX(5286)}; invoke(t89043, NM(901), SITE(57906), t89044, uint32_t(6)); }); });
(void)({ const Value t89045 = p_43893; ({ const Value t89046[] = {S37_43894, Value(75.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5287), TX(5287), TX(5288)})})}; invoke(t89045, NM(2508), SITE(57907), t89046, uint32_t(3)); }); });
(void)({ const Value t89047 = p_43893; ({ const Value t89048[] = {S37_43894, Value(53.0), Value(13.5), TX(5287), made(SHAPE(1112), {ITAL_43701, TX(5289)})}; invoke(t89047, NM(2509), SITE(57908), t89048, uint32_t(5)); }); });
(void)({ const Value t89049 = p_43893; ({ const Value t89050[] = {add(TX(5290), get(S37_43894, NM(2510), SITE(57909))), Value(0.0), Value(18.0), Value(7.6), TX(5291)}; invoke(t89049, NM(596), SITE(57910), t89050, uint32_t(5)); }); });
(void)({ const Value t89051 = listed({TX(5247), TX(5249), TX(5292), TX(5246), TX(5129), TX(5250)}); ({ const Value t89052[] = {Value(function(w6288, "", 2, {p_43893, self}, 2))}; invoke(t89051, NM(21), SITE(57911), t89052, uint32_t(1)); }); });
(void)({ const Value t89053 = p_43893; ({ const Value t89054[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5185), TX(5293), Value(1.4)}; invoke(t89053, NM(269), SITE(57912), t89054, uint32_t(8)); }); });
{ double i_43900 = 0.0;
for (; (i_43900 < 9.0); (i_43900 = (i_43900 + 1.0))) {
if (((i_43900 < 3.0) || (i_43900 > 5.0))) {
{
double q2_43901 = ((-140.0) + (i_43900 * 35.0));
(void)({ const Value t89056 = p_43893; ({ const Value t89057[] = {Value(q2_43901), Value(64.0), Value(5.4), ({ const Value t89058 = p_43893; ({ const Value t89059[] = {Value(q2_43901), Value(64.0), Value(6.0)}; invoke(t89058, NM(1698), SITE(57913), t89059, uint32_t(3)); }); })}; invoke(t89056, NM(231), SITE(57914), t89057, uint32_t(4)); }); });
(void)({ const Value t89060 = p_43893; ({ const Value t89061[] = {TX(2721), Value(2.8), Value(q2_43901), Value(64.0), Value(q2_43901), Value((55.0 + (double(i32(i_43900) & i32(1.0)) * 18.0)))}; invoke(t89060, NM(48), SITE(57915), t89061, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// cut3 1809
Value f6314(Value X_44099, double y_44100, double w_44101, double h4_44102, double c2_44103) { 
return listed({Value(((num(X_44099) - (w_44101 / 2.0)) + c2_44103)), Value((y_44100 - (h4_44102 / 2.0))), Value((num(add(X_44099, Value((w_44101 / 2.0)))) - c2_44103)), Value((y_44100 - (h4_44102 / 2.0))), add(X_44099, Value((w_44101 / 2.0))), Value(((y_44100 - (h4_44102 / 2.0)) + c2_44103)), add(X_44099, Value((w_44101 / 2.0))), Value(((y_44100 + (h4_44102 / 2.0)) - c2_44103)), Value((num(add(X_44099, Value((w_44101 / 2.0)))) - c2_44103)), Value((y_44100 + (h4_44102 / 2.0))), Value(((num(X_44099) - (w_44101 / 2.0)) + c2_44103)), Value((y_44100 + (h4_44102 / 2.0))), Value((num(X_44099) - (w_44101 / 2.0))), Value(((y_44100 + (h4_44102 / 2.0)) - c2_44103)), Value((num(X_44099) - (w_44101 / 2.0))), Value(((y_44100 - (h4_44102 / 2.0)) + c2_44103))});
}
// function 2316
Value w6357(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44404 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44409 = c.fn->held_()[3]; const Value hub2_44410 = c.fn->held_()[4];  Value f3_44411 = c[0]; Value i_44412 = c[1]; 
const Value t90437 = listOf(element(get(self, NM(1154), SITE(58719)), i_44412)); Value x_44413 = element(t90437, 0.0); Value y_44414 = element(t90437, 1.0); double r_44415 = (less(i_44412, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90438 = p_44404; ({ const Value t90439[] = {x_44413, add(y_44414, Value(6.0)), ({ const Value t90440[] = {Value(((-60.0) + (120.0 * num(({ const Value t90441[] = {f3_44411, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90441, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90440, uint32_t(1)); }), TX(5207), Value(r_44415), Value(2.0), N8_44409, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90438, NM(552), SITE(58720), t90439, uint32_t(9)); }); });
(void)({ const Value t90442 = p_44404; ({ const Value t90443[] = {x_44413, add(y_44414, Value(6.0)), Value(3.0), hub2_44410}; invoke(t90442, NM(231), SITE(58721), t90443, uint32_t(4)); }); });
return undefined;
}
// function 2920
Value w6411(const Call& c) { (void)c;   const Value p_44792 = c.fn->held_()[0];  const Value t91378 = listOf(c[0]); Value c2_44803 = element(t91378, 0.0); Value on13_44804 = element(t91378, 1.0); Value i_44805 = c[1]; 
return ({ const Value t91379 = p_44792; ({ const Value t91380[] = {Value((-4.6)), Value((6.0 + (num(i_44805) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44804) ? c2_44803 : TX(5708))}; invoke(t91379, NM(82), SITE(59253), t91380, uint32_t(6)); }); });
}
// X 4748
Value w6559(const Call& c) { (void)c;     Value f3_45639 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45639))));
}
// live 5218
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value p_45822 = c[0]; Value S37_45823 = c[1]; Value D9_45824 = c[2]; Value v_45825 = c[3]; 
(void)({ const Value t93845 = p_45822; ({ const Value t93846[] = {get(v_45825, NM(35), SITE(60818)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93847 = v_45825; ({ const Value t93848[] = {TX(5656), TX(6021)}; invoke(t93847, NM(239), SITE(60819), t93848, uint32_t(2)); }); }), ({ Obj* t93849 = object(2); copyInto(t93849, G.SANS_126); t93849->put(NM(2462), Value(17.0)); Value{t93849}; })}; invoke(t93845, NM(2507), SITE(60820), t93846, uint32_t(6)); }); });
(void)({ const Value t93850 = p_45822; ({ const Value t93851[] = {get(v_45825, NM(899), SITE(60821)), Value((-21.0)), Value(49.8), Value(11.5), TX(5656), ({ Obj* t93852 = object(2); copyInto(t93852, G.SANS_126); t93852->put(NM(2462), Value(34.0)); Value{t93852}; })}; invoke(t93850, NM(2507), SITE(60822), t93851, uint32_t(6)); }); });
(void)({ const Value t93853 = p_45822; ({ const Value t93854[] = {get(v_45825, NM(2516), SITE(60823)), Value((-21.0)), Value(60.0), Value(6.0), TX(6019), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93853, NM(37), SITE(60824), t93854, uint32_t(6)); }); });
(void)({ const Value t93855 = p_45822; ({ const Value t93856[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93857[] = {get(v_45825, NM(122), SITE(60825))}; call(G.oilP_114, undefined, t93857, uint32_t(1)); }), TX(5348)}; invoke(t93855, NM(2513), SITE(60826), t93856, uint32_t(7)); }); });
(void)({ const Value t93858 = p_45822; ({ const Value t93859[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93860[] = {get(v_45825, NM(122), SITE(60827))}; call(G.water_116, undefined, t93860, uint32_t(1)); }), TX(5348)}; invoke(t93858, NM(2513), SITE(60828), t93859, uint32_t(7)); }); });
(void)({ const Value t93861 = p_45822; ({ const Value t93862[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93863[] = {get(v_45825, NM(122), SITE(60829)), D9_45824}; call(G.fuel_117, undefined, t93863, uint32_t(2)); }), TX(5348)}; invoke(t93861, NM(2513), SITE(60830), t93862, uint32_t(7)); }); });
(void)({ const Value t93864 = p_45822; ({ const Value t93865[] = {Value((-36.0)), Value(0.0), ({ const Value t93866 = p_45822; ({ const Value t93867[] = {S37_45823, get(v_45825, NM(0), SITE(60831))}; invoke(t93866, NM(1385), SITE(60832), t93867, uint32_t(2)); }); }), TX(5207), Value(66.0), Value(5.4), TX(6022), Value(16.0)}; invoke(t93864, NM(552), SITE(60833), t93865, uint32_t(8)); }); });
(void)({ const Value t93868 = p_45822; ({ const Value t93869[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5684)}; invoke(t93868, NM(231), SITE(60834), t93869, uint32_t(4)); }); });
(void)({ const Value t93870 = p_45822; ({ const Value t93871[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5527)}; invoke(t93870, NM(47), SITE(60835), t93871, uint32_t(5)); }); });
return undefined;
}
// lit 6606
Value w6728(const Call& c) { (void)c;   const bool on13_46450 = truthy(c.fn->held_()[0]); const bool test_46463 = truthy(c.fn->held_()[1]); const double rpm_46464 = num(c.fn->held_()[2]);  Value f3_46494 = c[0]; 
return Value((on13_46450 && (test_46463 || less(Value(rpm_46464), f3_46494, 3))));
}
// clamp3 6878
Value w6750(const Call& c) { (void)c;     Value x_46628 = c[0]; Value t96148 = c[1]; if (t96148.undef()) t96148 = Value(0.0); Value a2_46629 = t96148; Value t96149 = c[2]; if (t96149.undef()) t96149 = Value(1.0); Value b_46630 = t96149; 
return (less(x_46628, a2_46629, 0) ? a2_46629 : (less(x_46628, b_46630, 1) ? b_46630 : x_46628));
}
// face4 7561
Value w6847(const Call& c) { (void)c;   const Value x_46958 = c.fn->held_()[0]; const Value X_46978 = c.fn->held_()[1]; const Value Y_46979 = c.fn->held_()[2]; const Value r_46980 = c.fn->held_()[3]; const Value ink_46967 = c.fn->held_()[4]; const Value F6_46983 = c.fn->held_()[5]; const Value tone3_46959 = c.fn->held_()[6]; const Value glow3_46960 = c.fn->held_()[7];  Value a2_46985 = c[0]; Value b_46986 = c[1]; 
Value g_46987 = ({ const Value t96851 = x_46958; ({ const Value t96852[] = {X_46978, Value((num(Y_46979) - (num(r_46980) * 0.3))), Value((num(r_46980) * 0.1)), X_46978, Y_46979, r_46980}; invoke(t96851, NM(42), SITE(63270), t96852, uint32_t(6)); }); });
(void)({ const Value t96853 = g_46987; ({ const Value t96854[] = {Value(0.0), f6846(a2_46985, ({ Value t96856; t96856 = ({ const Value t96857 = F6_46983; if (t96857.none()) goto L96855; element(t96857, 0.0); }); L96855: t96856; }), undefined, tone3_46959, glow3_46960)}; invoke(t96853, NM(43), SITE(63271), t96854, uint32_t(2)); }); });
(void)({ const Value t96858 = g_46987; ({ const Value t96859[] = {Value(1.0), f6846(b_46986, ({ Value t96861; t96861 = ({ const Value t96862 = F6_46983; if (t96862.none()) goto L96860; element(t96862, 1.0); }); L96860: t96861; }), undefined, tone3_46959, glow3_46960)}; invoke(t96858, NM(43), SITE(63272), t96859, uint32_t(2)); }); });
return g_46987;
}
// digits 7944
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47228 = c[0]; Value c2_47229 = c[1]; 
double h4_47230 = (truthy(get(c2_47229, NM(1290), SITE(63809))) ? 1.15 : (truthy(get(c2_47229, NM(121), SITE(63808))) ? (num(get(c2_47229, NM(182), SITE(63806))) * 0.66) : Jmin((num(get(c2_47229, NM(182), SITE(63807))) * 0.5), 1.25)));
(void)({ const Value t97426 = self; ({ const Value t97427[] = {p_47228, get(c2_47229, NM(85), SITE(63810)), get(c2_47229, NM(7), SITE(63811)), (truthy(get(c2_47229, NM(1290), SITE(63815))) ? Value(({ Value t97428 = get(c2_47229, NM(241), SITE(63812)); (num(t97428) - (num(get(c2_47229, NM(182), SITE(63813))) * 0.2)); })) : get(c2_47229, NM(241), SITE(63814))), Value(h4_47230), get(c2_47229, NM(173), SITE(63816))}; invoke(t97426, NM(1034), SITE(63817), t97427, uint32_t(6)); }); });
if (truthy(get(c2_47229, NM(1290), SITE(63818)))) {
(void)({ const Value t97429 = self; ({ const Value t97430[] = {p_47228, get(c2_47229, NM(1290), SITE(63819)), get(c2_47229, NM(7), SITE(63820)), ({ Value t97431 = get(c2_47229, NM(241), SITE(63821)); add(t97431, Value((num(get(c2_47229, NM(182), SITE(63822))) * 0.22))); }), Value(h4_47230), get(c2_47229, NM(173), SITE(63823))}; invoke(t97429, NM(1034), SITE(63824), t97430, uint32_t(6)); }); });
}
return undefined;
}
// shell 8014
Value w6890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97503; t97503 = ({ const Value t97505 = ({ const Value t97504 = get(global(NM(1111), SITE(63892)), NM(2578), SITE(63893)); if (t97504.none()) goto L97502; get(t97504, NM(2579), SITE(63894)); }); if (t97505.none()) goto L97502; get(t97505, NM(1912), SITE(63895)); }); L97502: t97503; });
}
// turn 8066
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47278 = c[0]; 
(void)({ const bool t97607 = (!!truthy(on13_47278) && !!truthy(get(self, NM(80), SITE(63982)))); set(self, NM(101), Value(t97607), SITE(63983)); t97607; });
{ try {
(void)({ Value t97610; t97610 = ({ const Value t97611 = get(self, NM(1960), SITE(63984)); if (t97611.none()) goto L97609; ({ const Value t97612[] = {made(SHAPE(528), {Value(!!truthy(on13_47278))})}; invoke(t97611, NM(2585), SITE(63985), t97612, uint32_t(1)); }); }); L97609: t97610; });
}
 catch (Thrown& t97608) { (void)t97608; 
} }
if (!truthy(get(self, NM(101), SITE(63986)))) {
{
(void)({ const double t97613 = 0.0; set(get(self, NM(611), SITE(63987)), NM(54), Value(t97613), SITE(63988)); t97613; });
(void)({ const Value t97614 = self; invoke(t97614, NM(178), SITE(63989), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 8705
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47523 = c[0]; Value dt_47524 = c[1]; Value t98261 = c[2]; if (t98261.undef()) t98261 = Value(object()); Value o_47525 = t98261; 
if ((less(dt_47524, Value(0.004), 1) && less(dt_47524, Value(0.2), 0))) {
(void)({ const Value t98266 = ({ Value t98265 = ({ const Value t98262 = get(self, NM(958), SITE(64529)); truthy(t98262) ? t98262 : Value((1.0 / 60.0)); }); add(t98265, Value((({ Value t98264 = dt_47524; (num(t98264) - num(({ const Value t98263 = get(self, NM(958), SITE(64530)); truthy(t98263) ? t98263 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(958), t98266, SITE(64531)); t98266; });
}
(void)({ const Value t98267 = t_47523; set(self, NM(122), t98267, SITE(64532)); t98267; });
(void)(dt_47524 = ({ const Value t98268[] = {dt_47524, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98268, uint32_t(3)); }));
Value vel_47526 = ({ const Value t98270 = get(t_47523, NM(1402), SITE(64533)); !t98270.none() ? t98270 : Value((num(({ const Value t98269 = get(t_47523, NM(1829), SITE(64534)); truthy(t98269) ? t98269 : Value(0.0); })) / 3.6)); }); Value want_47527 = ({ const Value t98272 = ({ Value t98271 = G.HOW_271; element(t98271, get(G.set_267, NM(2647), SITE(64535))); }); !t98272.none() ? t98272 : Value(1.0); }); double q2_47528 = (equal(get(self, NM(2377), SITE(64538)), null) ? 0.0 : ({ Value t98273 = get(t_47523, NM(122), SITE(64536)); (num(t98273) - num(get(self, NM(2377), SITE(64537)))); })); bool fresh4_47529 = (((equal(get(self, NM(2377), SITE(64539)), null) || (q2_47528 < 0.0)) || (q2_47528 > 2.5)) || (std::fabs((num(vel_47526) - num(get(self, NM(1115), SITE(64540))))) > ((60.0 * Jmax(q2_47528, 0.02)) + 4.0)));
(void)({ const Value t98274 = get(t_47523, NM(122), SITE(64541)); set(self, NM(2377), t98274, SITE(64542)); t98274; });
if ((equal(get(self, NM(135), SITE(64543)), null) || fresh4_47529)) {
(void)({ const Value t98275 = want_47527; set(self, NM(135), t98275, SITE(64544)); t98275; });
} else {
{
(void)({ const Value t98276 = self; const Value t98278 = get(t98276, NM(135), SITE(64545)); const Value t98279 = add(t98278, Value(({ double t98280 = (num(want_47527) - num(get(self, NM(135), SITE(64546)))); (t98280 * (1.0 - std::exp(((-num(dt_47524)) * 3.0)))); }))); set(t98276, NM(135), t98279, SITE(64547)); t98279; });
if ((std::fabs((num(get(self, NM(135), SITE(64548))) - num(want_47527))) < 0.004)) {
(void)({ const Value t98281 = want_47527; set(self, NM(135), t98281, SITE(64549)); t98281; });
}
}
}
Value k_47530 = get(self, NM(135), SITE(64550));
if (!truthy(k_47530)) {
{
(void)({ const Value t98282 = vel_47526; set(self, NM(1115), t98282, SITE(64551)); t98282; });
Value l_47560 = get(self, NM(2377), SITE(64552));
(void)({ const Value t98283 = self; invoke(t98283, NM(2643), SITE(64553), nullptr, uint32_t(0)); });
(void)({ const Value t98284 = l_47560; set(self, NM(2377), t98284, SITE(64554)); t98284; });
(void)({ const Value t98285 = vel_47526; set(self, NM(167), t98285, SITE(64555)); t98285; });
return self;
}
}
(void)({ const bool t98286 = true; set(self, NM(101), Value(t98286), SITE(64556)); t98286; });
Value a2_47531 = (fresh4_47529 ? Value(0.0) : ((q2_47528 > 0.0001) ? ({ const Value t98287[] = {Value(({ double t98288 = ((num(vel_47526) - num(get(self, NM(1115), SITE(64557)))) / q2_47528); (t98288 / G.G_259); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_220, undefined, t98287, uint32_t(3)); }) : ({ const Value t98289 = get(self, NM(95), SITE(64558)); truthy(t98289) ? t98289 : Value(0.0); }))); double v_47532 = std::fabs(num(vel_47526)); double dir_47533 = (less(vel_47526, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98290 = vel_47526; set(self, NM(1115), t98290, SITE(64559)); t98290; });
(void)({ const Value t98291 = a2_47531; set(self, NM(95), t98291, SITE(64560)); t98291; });
(void)({ const Value t98292 = vel_47526; set(self, NM(167), t98292, SITE(64561)); t98292; });
const Value t98293 = self; needObject(t98293); Value P14_47534 = get(t98293, NM(633), SITE(64562)); Value B12_47535 = get(t98293, NM(799), SITE(64563)); Value L3_47536 = get(t98293, NM(171), SITE(64564)); Value N8_47537 = get(t98293, NM(172), SITE(64565)); Value S37_47538 = get(t98293, NM(601), SITE(64566));
double wheel5_47539 = (num(({ const Value t98294 = get(t_47523, NM(2550), SITE(64567)); truthy(t98294) ? t98294 : Value(0.0); })) / 3.6); Value turn5_47540 = ({ const Value t98295[] = {Value((((wheel5_47539 - v_47532) - 0.8) / (3.0 + (v_47532 * 0.25))))}; call(G.clamp4_220, undefined, t98295, uint32_t(1)); });
(void)({ const Value t98296 = self; const Value t98298 = get(t98296, NM(530), SITE(64568)); const Value t98299 = add(t98298, Value(({ double t98300 = (num(turn5_47540) - num(get(self, NM(530), SITE(64569)))); (t98300 * (1.0 - std::exp(((-num(dt_47524)) * 7.0)))); }))); set(t98296, NM(530), t98299, SITE(64570)); t98299; });
bool wrecked2_47541 = (equal(get(t_47523, NM(1755), SITE(64571)), Value(5.0)) && less(get(t_47523, NM(1754), SITE(64572)), Value(0.0), 1));
double nos_47542 = (less(({ const Value t98301 = get(t_47523, NM(2050), SITE(64573)); truthy(t98301) ? t98301 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47543 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47531))))); double way3_47544 = (wrecked2_47541 ? 0.0 : ({ Value t98303 = ({ const Value t98302[] = {a2_47531}; call(G.place_276, undefined, t98302, uint32_t(1)); }); (num(t98303) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64574)))))); }));
if (fresh4_47529) {
{
(void)({ const double t98309 = ({ const double t98308 = ({ const double t98307 = ({ const double t98306 = ({ const double t98305 = ({ const double t98304 = 0.0; set(S37_47538, NM(167), Value(t98304), SITE(64575)); t98304; }); set(N8_47537, NM(167), Value(t98305), SITE(64576)); t98305; }); set(L3_47536, NM(167), Value(t98306), SITE(64577)); t98306; }); set(B12_47535, NM(167), Value(t98307), SITE(64578)); t98307; }); set(P14_47534, NM(167), Value(t98308), SITE(64579)); t98308; }); set(P14_47534, NM(7), Value(t98309), SITE(64580)); t98309; });
(void)({ const double t98311 = ({ const double t98310 = nos_47542; set(S37_47538, NM(7), Value(t98310), SITE(64581)); t98310; }); set(N8_47537, NM(7), Value(t98311), SITE(64582)); t98311; });
(void)({ const Value t98312 = turn5_47540; set(self, NM(530), t98312, SITE(64583)); t98312; });
(void)({ const double t98313 = 9.0; set(self, NM(1136), Value(t98313), SITE(64584)); t98313; });
(void)({ const Value t98314 = get(o_47525, NM(293), SITE(64585)); set(self, NM(293), t98314, SITE(64586)); t98314; });
(void)({ const double t98315 = 0.0; set(get(self, NM(183), SITE(64587)), NM(54), Value(t98315), SITE(64588)); t98315; });
}
}
(void)({ const Value t98316[] = {P14_47534, Value(way3_47544), Value(w_47543), dt_47524}; call(G.spring_275, undefined, t98316, uint32_t(4)); });
(void)({ const Value t98317[] = {N8_47537, Value(nos_47542), Value(7.0), dt_47524}; call(G.spring_275, undefined, t98317, uint32_t(4)); });
(void)({ const Value t98318[] = {S37_47538, Value(nos_47542), Value(1.3), dt_47524}; call(G.spring_275, undefined, t98318, uint32_t(4)); });
(void)({ const Value t98321 = ({ const Value t98319[] = {Value(({ Value t98320 = get(N8_47537, NM(7), SITE(64589)); (num(t98320) - num(get(S37_47538, NM(7), SITE(64590)))); }))}; call(G.clamp4_220, undefined, t98319, uint32_t(1)); }); set(self, NM(2), t98321, SITE(64591)); t98321; });
Value fast_47545 = ({ const Value t98322[] = {Value(v_47532), Value(14.0), Value(76.0)}; call(G.ease_223, undefined, t98322, uint32_t(3)); }); double ahead3_47546 = (equal(get(o_47525, NM(926), SITE(64592)), Value(false)) ? 0.0 : 1.0); double to_47547 = ({ double t98324 = (3.6 * num(fast_47545)); (t98324 - (1.6 * (1.0 - num(({ const Value t98323[] = {Value(v_47532), Value(0.5), Value(14.0)}; call(G.ease_223, undefined, t98323, uint32_t(3)); }))))); }); double lead_47548 = ((((-0.06) * num(fast_47545)) * dir_47533) * ahead3_47546);
if (fresh4_47529) {
{
(void)({ const double t98325 = to_47547; set(B12_47535, NM(7), Value(t98325), SITE(64593)); t98325; });
(void)({ const double t98326 = lead_47548; set(L3_47536, NM(7), Value(t98326), SITE(64594)); t98326; });
}
}
(void)({ const Value t98327[] = {B12_47535, Value(to_47547), Value(1.6), dt_47524}; call(G.spring_275, undefined, t98327, uint32_t(4)); });
(void)({ const Value t98328[] = {L3_47536, Value(lead_47548), Value(1.1), dt_47524}; call(G.spring_275, undefined, t98328, uint32_t(4)); });
(void)({ const double t98330 = (num(({ Value t98329 = get(B12_47535, NM(7), SITE(64595)); add(t98329, Value((2.2 * num(get(N8_47537, NM(7), SITE(64596)))))); })) * num(k_47530)); set(self, NM(533), Value(t98330), SITE(64597)); t98330; });
(void)({ const double t98331 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64598))))); set(self, NM(337), Value(t98331), SITE(64599)); t98331; });
Value at14_47549 = ({ const Value t98332 = get(o_47525, NM(53), SITE(64600)); !t98332.none() ? t98332 : Value(0.34); }); double low9_47550 = ({ double t98334 = G.LOW_272; Jmax(t98334, Jmin(num(at14_47549), num(add(({ const Value t98333 = get(o_47525, NM(555), SITE(64601)); truthy(t98333) ? t98333 : Value(0.0); }), Value(0.02))))); }); double high4_47551 = Jmax(num(at14_47549), ({ double t98336 = G.HIGH_273; Jmin(t98336, (1.0 - num(({ const Value t98335 = get(o_47525, NM(359), SITE(64602)); truthy(t98335) ? t98335 : Value(0.0); })))); }));
Value x_47552 = add(at14_47549, Value((num(({ Value t98338 = ({ Value t98337 = get(P14_47534, NM(7), SITE(64603)); add(t98337, get(L3_47536, NM(7), SITE(64604))); }); add(t98338, Value((0.035 * num(get(self, NM(2), SITE(64605)))))); })) * num(k_47530))));
double soft9_47553 = 0.05;
if (less(x_47552, Value((low9_47550 + soft9_47553)), 0)) {
(void)(x_47552 = Value((low9_47550 + (soft9_47553 * std::exp((((num(x_47552) - low9_47550) - soft9_47553) / soft9_47553))))));
}
if (less(x_47552, Value((high4_47551 - soft9_47553)), 1)) {
(void)(x_47552 = Value((high4_47551 - (soft9_47553 * std::exp((((high4_47551 - soft9_47553) - num(x_47552)) / soft9_47553))))));
}
double near13_47554 = ((less(at14_47549, Value((low9_47550 + soft9_47553)), 0) || less(at14_47549, Value((high4_47551 - soft9_47553)), 1)) ? 0.0 : (num(x_47552) - num(at14_47549)));
(void)({ const Value t98343 = (fresh4_47529 ? Value(near13_47554) : ({ Value t98342 = get(self, NM(221), SITE(64606)); add(t98342, ({ const Value t98339[] = {Value((near13_47554 - num(get(self, NM(221), SITE(64607))))), Value(({ double t98340 = (-G.MOST2_274); (t98340 * num(dt_47524)); })), Value(({ double t98341 = G.MOST2_274; (t98341 * num(dt_47524)); }))}; call(G.clamp4_220, undefined, t98339, uint32_t(3)); })); })); set(self, NM(221), t98343, SITE(64608)); t98343; });
(void)({ const Value t98344 = self; const Value t98346 = get(t98344, NM(2645), SITE(64609)); const Value t98347 = add(t98346, Value(({ Value t98348 = dt_47524; (num(t98348) * (8.0 + (5.0 * num(fast_47545)))); }))); set(t98344, NM(2645), t98347, SITE(64610)); t98347; });
Value rough_47555 = ({ const Value t98349 = get(o_47525, NM(65), SITE(64611)); !t98349.none() ? t98349 : Value(0.2); }); Value sh3_47556 = (truthy(({ const Value t98350[] = {TX(1111)}; call(G.lively_269, undefined, t98350, uint32_t(1)); })) ? k_47530 : Value(0.0)); double amp_47557 = ({ double t98362 = ({ double t98357 = ({ double t98353 = ({ double t98352 = (1.5 * num(sh3_47556)); (t98352 * num(({ const Value t98351[] = {Value(v_47532), Value((46.0 - (14.0 * num(rough_47555)))), Value(86.0)}; call(G.ease_223, undefined, t98351, uint32_t(3)); }))); }); (t98353 * (0.55 + (0.75 * num(rough_47555)))); }); (t98357 + ({ double t98356 = ({ double t98354 = (0.5 * num(sh3_47556)); (t98354 * num(get(N8_47537, NM(7), SITE(64612)))); }); (t98356 * num(({ const Value t98355[] = {Value(v_47532), Value(5.0), Value(30.0)}; call(G.ease_223, undefined, t98355, uint32_t(3)); }))); })); }); (t98362 + ({ double t98361 = ({ double t98359 = (1.7 * num(sh3_47556)); (t98359 * num(({ const Value t98358 = get(o_47525, NM(364), SITE(64613)); truthy(t98358) ? t98358 : Value(0.0); }))); }); (t98361 * num(({ const Value t98360[] = {Value(v_47532), Value(3.0), Value(22.0)}; call(G.ease_223, undefined, t98360, uint32_t(3)); }))); })); });
if (({ Value t98363 = get(o_47525, NM(293), SITE(64614)); !equal(t98363, get(self, NM(293), SITE(64615))); })) {
{
(void)({ const Value t98364 = get(o_47525, NM(293), SITE(64616)); set(self, NM(293), t98364, SITE(64617)); t98364; });
if ((v_47532 > 12.0)) {
(void)({ const Value t98365 = self; ({ const Value t98366[] = {Value(1.1)}; invoke(t98365, NM(858), SITE(64618), t98366, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98367 = self; const Value t98369 = get(t98367, NM(1136), SITE(64619)); const Value t98370 = add(t98369, dt_47524); set(t98367, NM(1136), t98370, SITE(64620)); t98370; });
double kn_47558 = (truthy(({ const Value t98374 = sh3_47556; !truthy(t98374) ? t98374 : Value(less(get(self, NM(1136), SITE(64624)), Value(0.3), 0)); })) ? ({ double t98373 = ({ double t98372 = (num(get(self, NM(2644), SITE(64621))) * num(sh3_47556)); (t98372 * std::sin(({ double t98371 = (G.TAU4_258 * 7.0); (t98371 * num(get(self, NM(1136), SITE(64622)))); }))); }); (t98373 * std::exp(((-num(get(self, NM(1136), SITE(64623)))) / 0.055))); }) : 0.0);
(void)({ const Value t98377 = ({ const Value t98375[] = {Value((((amp_47557 * num(({ const Value t98376[] = {Value(3.0), Value(1.0), get(self, NM(2645), SITE(64625))}; call(G.noise_225, undefined, t98376, uint32_t(3)); }))) * 1.25) + kn_47558)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t98375, uint32_t(3)); }); set(self, NM(238), t98377, SITE(64626)); t98377; });
(void)({ const double t98379 = (((amp_47557 * 0.5) * num(({ const Value t98378[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2645), SITE(64627))) * 0.9))}; call(G.noise_225, undefined, t98378, uint32_t(3)); }))) - (kn_47558 * 0.4)); set(self, NM(237), Value(t98379), SITE(64628)); t98379; });
double bl_47559 = (truthy(({ const Value t98380[] = {TX(6456)}; call(G.lively_269, undefined, t98380, uint32_t(1)); })) ? Jmin(1.3, num(k_47530)) : 0.0);
(void)({ const double t98385 = (bl_47559 * ({ Value t98384 = ({ const Value t98381[] = {Value(v_47532), Value(48.0), Value(80.0)}; call(G.ease_223, undefined, t98381, uint32_t(3)); }); Jmax(num(t98384), ({ double t98383 = (0.85 * num(get(N8_47537, NM(7), SITE(64629)))); (t98383 * num(({ const Value t98382[] = {Value(v_47532), Value(8.0), Value(25.0)}; call(G.ease_223, undefined, t98382, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98385), SITE(64630)); t98385; });
(void)({ const double t98387 = (truthy(bl_47559) ? ({ double t98386 = (0.07 * num(k_47530)); (t98386 * (1.0 + (0.7 * num(get(N8_47537, NM(7), SITE(64631)))))); }) : 0.0); set(self, NM(1457), Value(t98387), SITE(64632)); t98387; });
(void)({ const Value t98390 = ({ const Value t98388 = self; ({ const Value t98389[] = {Value(Jmax(v_47532, wheel5_47539)), get(o_47525, NM(126), SITE(64633))}; invoke(t98388, NM(1458), SITE(64634), t98389, uint32_t(2)); }); }); set(self, NM(1127), t98390, SITE(64635)); t98390; });
(void)({ const Value t98393 = ({ const Value t98391 = self; ({ const Value t98392[] = {Value(v_47532), get(o_47525, NM(126), SITE(64636))}; invoke(t98391, NM(1458), SITE(64637), t98392, uint32_t(2)); }); }); set(self, NM(458), t98393, SITE(64638)); t98393; });
{ Value i_47561 = lengthOf(get(self, NM(183), SITE(64639)), SITE(64640));
for (; truthy(({ const double t98395 = num(i_47561); i_47561 = Value((t98395 - 1.0)); t98395; })); ) {
{
Value l_47562 = ({ Value t98396 = get(self, NM(183), SITE(64641)); element(t98396, i_47561); });
(void)({ const Value t98397 = l_47562; const Value t98399 = get(t98397, NM(122), SITE(64642)); const Value t98400 = add(t98399, dt_47524); set(t98397, NM(122), t98400, SITE(64643)); t98400; });
(void)({ const Value t98401 = l_47562; const Value t98403 = get(t98401, NM(2648), SITE(64644)); const double t98404 = (num(t98403) * std::exp(((-num(dt_47524)) * 1.5))); set(t98401, NM(2648), Value(t98404), SITE(64645)); t98404; });
(void)({ const Value t98405 = l_47562; const Value t98407 = get(t98405, NM(605), SITE(64646)); const Value t98408 = add(t98407, Value(({ double t98409 = ((-1.6) - num(get(l_47562, NM(605), SITE(64647)))); (t98409 * (1.0 - std::exp(((-num(dt_47524)) * 1.8)))); }))); set(t98405, NM(605), t98408, SITE(64648)); t98408; });
(void)({ const Value t98410 = l_47562; const Value t98412 = get(t98410, NM(83), SITE(64649)); const Value t98413 = add(t98412, Value(({ Value t98414 = get(l_47562, NM(2648), SITE(64650)); (num(t98414) * num(dt_47524)); }))); set(t98410, NM(83), t98413, SITE(64651)); t98413; });
(void)({ const Value t98415 = l_47562; const Value t98417 = get(t98415, NM(200), SITE(64652)); const Value t98418 = add(t98417, Value(({ double t98422 = ({ Value t98419 = get(l_47562, NM(605), SITE(64653)); (num(t98419) * num(dt_47524)); }); (t98422 + ({ double t98421 = (std::sin(num(({ double t98420 = (num(get(l_47562, NM(122), SITE(64654))) * 9.0); add(Value(t98420), get(l_47562, NM(95), SITE(64655))); }))) * 0.6); (t98421 * num(dt_47524)); })); }))); set(t98415, NM(200), t98418, SITE(64656)); t98418; });
(void)({ const Value t98423 = l_47562; const Value t98425 = get(t98423, NM(95), SITE(64657)); const Value t98426 = add(t98425, Value(({ Value t98427 = get(l_47562, NM(4), SITE(64658)); (num(t98427) * num(dt_47524)); }))); set(t98423, NM(95), t98426, SITE(64659)); t98426; });
if ((({ Value t98428 = get(l_47562, NM(122), SITE(64660)); less(t98428, get(l_47562, NM(75), SITE(64661)), 1); }) || (less(get(l_47562, NM(200), SITE(64662)), Value(0.02), 0) && less(get(l_47562, NM(122), SITE(64663)), Value(0.3), 1)))) {
(void)({ const Value t98429 = get(self, NM(183), SITE(64664)); ({ const Value t98430[] = {i_47561, Value(1.0)}; invoke(t98429, NM(318), SITE(64665), t98430, uint32_t(2)); }); });
}
}
} }
return self;
}
// townOf 9299
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47941 = c[0]; 
Value t_47942 = ({ const Value t99004 = G.towns_323; ({ const Value t99005[] = {c2_47941}; invoke(t99004, NM(176), SITE(65178), t99005, uint32_t(1)); }); });
if (({ Value t99006 = t_47942; equal(t99006, ({ 0.0; undefined; })); })) {
(void)({ const Value t99007 = G.towns_323; ({ const Value t99008[] = {c2_47941, (t_47942 = ({ const Value t99013 = ({ Value t99010; t99010 = ({ const Value t99011 = get(c2_47941, NM(440), SITE(65179)); if (t99011.none()) goto L99009; ({ const Value t99012[] = {Value(function(w7033, "", 1, {}, 2))}; invoke(t99011, NM(355), SITE(65180), t99012, uint32_t(1)); }); }); L99009: t99010; }); truthy(t99013) ? t99013 : null; }))}; invoke(t99007, NM(179), SITE(65181), t99008, uint32_t(2)); }); });
}
return t_47942;
}
// function 11281
Value w7127(const Call& c) { (void)c;   const Value l_48289 = c.fn->held_()[0];  Value q2_48297 = c[0]; Value n3_48298 = c[1]; 
return Value(!truthy(({ const Value t99539 = l_48289; ({ const Value t99540[] = {Value(function(w7128, "", 2, {n3_48298, q2_48297}, 2))}; invoke(t99539, NM(55), SITE(65568), t99540, uint32_t(1)); }); })));
}
// wet 11329
Value w7132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48337 = c[0]; Value z_48338 = c[1]; 
if (((({ Value t99617 = get(self, NM(95), SITE(65646)); equal(t99617, ({ 0.0; undefined; })); }) || less(X_48337, get(self, NM(95), SITE(65647)), 0)) || less(X_48337, get(self, NM(96), SITE(65648)), 1))) {
(void)({ const Value t99618 = self; ({ const Value t99619[] = {X_48337, X_48337}; invoke(t99618, NM(74), SITE(65649), t99619, uint32_t(2)); }); });
}
for (Walk t99620(get(self, NM(183), SITE(65650))); t99620.next();) { Value b_48339 = t99620.now();
{
Value S37_48340 = ({ const Value t99621 = self; ({ const Value t99622[] = {b_48339, X_48337}; invoke(t99621, NM(347), SITE(65651), t99622, uint32_t(2)); }); });
if (truthy(({ const Value t99624 = ({ const Value t99623 = S37_48340; !truthy(t99623) ? t99623 : Value(less(z_48338, Value((num(get(b_48339, NM(197), SITE(65652))) * 0.93)), 1)); }); !truthy(t99624) ? t99624 : Value(less(z_48338, Value((num(element(S37_48340, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// run2 11915
Value w7166(const Call& c) { (void)c;     Value K_48572 = c[0]; Value P14_48573 = c[1]; Value v_48574 = c[2]; Value ph_48575 = c[3]; Value dir_48576 = c[4]; 
return Value((num(dir_48576) * ({ double t100315 = Jmod(num(add(Value(Jmod(({ double t100314 = (num(get(K_48572, NM(123), SITE(66111))) * num(v_48574)); (t100314 + (num(ph_48575) * num(P14_48573))); }), num(P14_48573))), P14_48573)), num(P14_48573)); (t100315 - (num(P14_48573) / 2.0)); })));
}
// people 12794
Value w7254(const Call& c) { (void)c;     Value K_49013 = c[0]; Value i_49014 = c[1]; Value z_49015 = c[2]; Value l_49016 = c[3]; 
if (less(get(get(K_49013, NM(171), SITE(66725)), NM(352), SITE(66726)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101305(l_49016); t101305.next();) { const Value t101306 = listOf(t101305.now()); Value a2_49017 = element(t101306, 0.0); Value o_49018 = element(t101306, 1.0); Value t101307 = element(t101306, 2.0); if (t101307.undef()) t101307 = Value(0.0); Value e_49019 = t101307;
(void)({ const Value t101308 = K_49013; ({ const Value t101309[] = {add(get(i_49014, NM(77), SITE(66727)), a2_49017), z_49015, ({ Obj* t101310 = object(3); copyInto(t101310, ({ const Value t101311 = K_49013; ({ const Value t101312[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101313 = get(i_49014, NM(106), SITE(66728)); add(t101313, Value((num(a2_49017) * 7.0))); }))) | i32(0.0))), e_49019))) & i32(4095.0)))}; invoke(t101311, NM(353), SITE(66729), t101312, uint32_t(1)); }); })); t101310->put(NM(114), Value((truthy(double(i32(num(a2_49017)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101310, o_49018); Value{t101310}; })}; invoke(t101308, NM(125), SITE(66730), t101309, uint32_t(3)); }); });
}
return undefined;
}
// warm2 13120
Value w7278(const Call& c) { (void)c;     Value e_49246 = c[0]; 
return Value(less(get(e_49246, NM(1359), SITE(67126)), Value(0.4), 1));
}
// hut 13446
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value K_49281 = c[0]; Value x_49282 = c[1]; Value y_49283 = c[2]; Value m3_49284 = c[3]; Value seed2_49285 = c[4]; Value mat5_49286 = c[5]; Value stone2_49287 = c[6]; 
const Value t101994 = K_49281; needObject(t101994); Value c2_49288 = get(t101994, NM(128), SITE(67156)); double w_49289 = (6.0 + (3.0 * num(({ const Value t101995[] = {seed2_49285, Value(1.0)}; call(G.hash_224, undefined, t101995, uint32_t(2)); }))));
(void)({ const Value t101996 = get(K_49281, NM(239), SITE(67157)); set(c2_49288, NM(158), t101996, SITE(67158)); t101996; });
(void)({ const double t101997 = (less(m3_49284, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49288, NM(162), Value(t101997), SITE(67159)); t101997; });

(void)({ Value t101999 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49289), Value(2.4)}), listed({Value(w_49289), Value((-0.3))})}); f7292(t101999, ({ const Value t101998[] = {(truthy(stone2_49287) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49286, undefined, t101998, uint32_t(1)); }), c2_49288, x_49282, m3_49284, y_49283); });
(void)({ Value t102002 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49289 - 0.2)), Value(4.3)}), listed({Value((w_49289 + 0.8)), Value(2.2)})}); f7292(t102002, (less(get(K_49281, NM(332), SITE(67160)), Value(0.3), 1) ? ({ const Value t102000[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49286, undefined, t102000, uint32_t(1)); }) : ({ const Value t102001[] = {(truthy(stone2_49287) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49286, undefined, t102001, uint32_t(1)); })), c2_49288, x_49282, m3_49284, y_49283); });
if (less(m3_49284, Value(1.0), 1)) {
{
(void)({ const Value t102010 = ({ const Value t102003 = K_49281; ({ const Value t102004[] = {({ const Value t102005[] = {K_49281, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t102006 = get(K_49281, NM(171), SITE(67161)); ({ const Value t102007[] = {({ const Value t102008[] = {seed2_49285, Value(2.0)}; call(G.hash_224, undefined, t102008, uint32_t(2)); }), ({ const Value t102009[] = {seed2_49285, Value(3.0)}; call(G.hash_224, undefined, t102009, uint32_t(2)); })}; invoke(t102006, NM(269), SITE(67162), t102007, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102005, uint32_t(3)); })}; invoke(t102003, NM(233), SITE(67163), t102004, uint32_t(1)); }); }); set(c2_49288, NM(25), t102010, SITE(67164)); t102010; });
(void)({ const Value t102011 = c2_49288; ({ const Value t102012[] = {f7290(Value((w_49289 * 0.22)), x_49282, m3_49284), Value(f7291(Value(1.7), y_49283, m3_49284)), Value((0.9 * num(m3_49284))), Value((0.8 * num(m3_49284)))}; invoke(t102011, NM(44), SITE(67165), t102012, uint32_t(4)); }); });
(void)({ const Value t102013 = c2_49288; ({ const Value t102014[] = {f7290(Value((w_49289 * 0.6)), x_49282, m3_49284), Value(f7291(Value(1.8), y_49283, m3_49284)), Value((1.0 * num(m3_49284))), Value((1.8 * num(m3_49284)))}; invoke(t102013, NM(44), SITE(67166), t102014, uint32_t(4)); }); });
if ((!truthy(stone2_49287) && less(m3_49284, Value(3.0), 1))) {
{
(void)({ const Value t102015 = c2_49288; invoke(t102015, NM(159), SITE(67167), nullptr, uint32_t(0)); });
{ double b_49300 = 0.4;
for (; (b_49300 < 2.3); (void)(b_49300 = (b_49300 + 0.4))) {
{
(void)({ const Value t102017 = c2_49288; ({ const Value t102018[] = {f7290(Value(0.0), x_49282, m3_49284), Value(f7291(Value(b_49300), y_49283, m3_49284))}; invoke(t102017, NM(166), SITE(67168), t102018, uint32_t(2)); }); });
(void)({ const Value t102019 = c2_49288; ({ const Value t102020[] = {f7290(Value(w_49289), x_49282, m3_49284), Value(f7291(Value(b_49300), y_49283, m3_49284))}; invoke(t102019, NM(165), SITE(67169), t102020, uint32_t(2)); }); });
}
} }
(void)({ const double t102021 = 0.5; set(c2_49288, NM(162), Value(t102021), SITE(67170)); t102021; });
(void)({ const Value t102022 = c2_49288; invoke(t102022, NM(163), SITE(67171), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49289);
}
// function 15626
Value w7427(const Call& c) { (void)c;     Value e_50331 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50331)}), listed({Value(12.8), add(Value(12.8), e_50331)})});
}
// abbey 15637
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50332 = c[0]; Value i_50333 = c[1]; Value T4_50334 = c[2]; 
Value P14_50335 = f126(K_50332, T4_50334, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105195 = T4_50334; ({ const Value t105196[] = {Value(1.0)}; invoke(t105195, NM(126), SITE(69450), t105196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50336 = element(listed({(less(({ const Value t105197 = T4_50334; ({ const Value t105198[] = {Value(2.0)}; invoke(t105197, NM(126), SITE(69451), t105198, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50337 = (less(({ const Value t105199 = T4_50334; ({ const Value t105200[] = {Value(3.0)}; invoke(t105199, NM(126), SITE(69452), t105200, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_575 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105201 = P14_50335; ({ const Value t105202[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50336, G.TILE_396, Value(3.0)}; invoke(t105201, NM(151), SITE(69453), t105202, uint32_t(8)); }); });
(void)({ const Value t105203 = P14_50335; ({ const Value t105204[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50333, NM(106), SITE(69454))}; invoke(t105203, NM(254), SITE(69455), t105204, uint32_t(9)); }); });
(void)({ const Value t105205 = P14_50335; ({ const Value t105206[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50336, G.TILE_396, Value(3.0)}; invoke(t105205, NM(151), SITE(69456), t105206, uint32_t(8)); }); });
(void)({ const Value t105207 = P14_50335; ({ const Value t105208[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50333, NM(106), SITE(69457)), Value(1.0))}; invoke(t105207, NM(254), SITE(69458), t105208, uint32_t(9)); }); });
(void)({ const Value t105209 = P14_50335; ({ const Value t105210[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50336, G.TILE_396, Value(0.0)}; invoke(t105209, NM(151), SITE(69459), t105210, uint32_t(8)); }); });
for (Walk t105211(listed({Value((-13.0)), Value(14.0)})); t105211.next();) { Value a2_50338 = t105211.now();
{
(void)({ const Value t105212 = P14_50335; ({ const Value t105213[] = {a2_50338, Value(0.0), Value(9.0), Value(38.0), wall4_50336}; invoke(t105212, NM(82), SITE(69460), t105213, uint32_t(5)); }); });
(void)({ const Value t105214 = P14_50335; ({ const Value t105215[] = {listed({listed({listed({Value((num(a2_50338) - 0.4)), Value(21.0)}), listed({add(a2_50338, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50338) - 0.4)), Value(31.0)}), listed({add(a2_50338, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50334, NM(235), SITE(69461))))))}; invoke(t105214, NM(246), SITE(69462), t105215, uint32_t(3)); }); });
(void)({ const Value t105216 = P14_50335; ({ const Value t105217[] = {listed({listed({Value((num(a2_50338) - 0.6)), Value(38.0)}), listed({Value((num(a2_50338) - 0.8)), Value(41.0)}), listed({add(a2_50338, Value(1.4)), Value(46.0)}), listed({add(a2_50338, Value(3.0)), Value(47.6)}), listed({add(a2_50338, Value(3.0)), Value(50.0)}), listed({add(a2_50338, Value(4.5)), Value(56.0)}), listed({add(a2_50338, Value(6.0)), Value(50.0)}), listed({add(a2_50338, Value(6.0)), Value(47.6)}), listed({add(a2_50338, Value(7.6)), Value(46.0)}), listed({add(a2_50338, Value(9.8)), Value(41.0)}), listed({add(a2_50338, Value(9.6)), Value(38.0)})}), cap4_50337}; invoke(t105216, NM(245), SITE(69463), t105217, uint32_t(2)); }); });
(void)({ const Value t105218 = P14_50335; ({ const Value t105219[] = {add(a2_50338, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50333, NM(106), SITE(69464)), a2_50338), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105218, NM(254), SITE(69465), t105219, uint32_t(10)); }); });
(void)({ const Value t105220 = P14_50335; ({ const Value t105221[] = {add(a2_50338, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105220, NM(231), SITE(69466), t105221, uint32_t(5)); }); });
}
}
(void)({ const Value t105222 = P14_50335; ({ const Value t105223[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50336}; invoke(t105222, NM(245), SITE(69467), t105223, uint32_t(2)); }); });
(void)({ const Value t105224 = P14_50335; ({ const Value t105225[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105224, NM(82), SITE(69468), t105225, uint32_t(5)); }); });
(void)({ const Value t105226 = P14_50335; ({ const Value t105227[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50333, NM(106), SITE(69469)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105226, NM(254), SITE(69470), t105227, uint32_t(10)); }); });
(void)({ const Value t105228 = P14_50335; ({ const Value t105229[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105228, NM(252), SITE(69471), t105229, uint32_t(3)); }); });
(void)({ const Value t105230 = P14_50335; ({ const Value t105231[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105230, NM(252), SITE(69472), t105231, uint32_t(3)); }); });
(void)({ const Value t105232 = P14_50335; ({ const Value t105233[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105232, NM(252), SITE(69473), t105233, uint32_t(3)); }); });
return undefined;
}
// r 17234
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51202 = c.fn->held_()[0];  Value n3_51205 = c[0]; 
return ({ const Value t107577[] = {Value(double(i32((num(h4_51202) * 999.0)) | i32(0.0))), n3_51205}; call(G.hash_224, undefined, t107577, uint32_t(2)); });
}
// disc 18157
Value w7628(const Call& c) { (void)c;   const Value P14_51526 = c.fn->held_()[0];  Value a2_51529 = c[0]; Value b_51530 = c[1]; Value r_51531 = c[2]; Value k_51532 = c[3]; Value s2_51533 = c[4]; 
return ({ const Value t108295 = P14_51526; ({ const Value t108296[] = {a2_51529, Value(((num(b_51530) * 0.25) + 0.5)), r_51531, k_51532, s2_51533}; invoke(t108295, NM(231), SITE(71322), t108296, uint32_t(5)); }); });
}
// wheelmonument 18325
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51626 = c[0]; Value q2_51627 = c[1]; Value T4_51628 = c[2]; 
Value P14_51629 = f126(K_51626, T4_51628, undefined); double R3_51630 = 4.6; Value q1_51631 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108575 = T4_51628; ({ const Value t108576[] = {get(T4_51628, NM(7), SITE(71523)), get(T4_51628, NM(8), SITE(71524)), Value(4.0)}; invoke(t108575, NM(315), SITE(71525), t108576, uint32_t(3)); }); });
(void)({ const Value t108577 = P14_51629; ({ const Value t108578[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108577, NM(82), SITE(71526), t108578, uint32_t(5)); }); });
(void)({ const Value t108579 = P14_51629; ({ const Value t108580[] = {Value(0.0), Value((R3_51630 + 0.7)), Value(R3_51630), null}; invoke(t108579, NM(231), SITE(71527), t108580, uint32_t(4)); }); });
(void)({ const Value t108581 = P14_51629; ({ const Value t108582[] = {Value(0.0), Value((R3_51630 + 0.7)), Value((R3_51630 * 0.86)), null}; invoke(t108581, NM(231), SITE(71528), t108582, uint32_t(4)); }); });
(void)({ const Value t108583 = P14_51629; ({ const Value t108584[] = {Value(0.0), Value((R3_51630 + 0.7)), Value(0.8), q1_51631}; invoke(t108583, NM(231), SITE(71529), t108584, uint32_t(4)); }); });
(void)({ const Value t108585 = P14_51629; ({ const Value t108586[] = {({ const Value t108587 = global(NM(154), SITE(71530)); ({ const Value t108588[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7643, "", 2, {Value(R3_51630)}, 2))}; invoke(t108587, NM(100), SITE(71531), t108588, uint32_t(2)); }); }), q1_51631, Value(Jmax(1.4, (0.2 * num(get(T4_51628, NM(235), SITE(71532))))))}; invoke(t108585, NM(246), SITE(71533), t108586, uint32_t(3)); }); });
{ double e_51635 = 0.0;
for (; (e_51635 < 10.0); (e_51635 = (e_51635 + 1.0))) {
{
double u_51636 = ((({ double t108590 = e_51635; (t108590 * G.TAU7_390); }) / 10.0) + 0.3);
(void)({ const Value t108591 = P14_51629; ({ const Value t108592[] = {listed({listed({Value((std::cos(u_51636) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin(u_51636) * R3_51630)))}), listed({Value((std::cos(u_51636) * (R3_51630 + 1.1))), Value(((R3_51630 + 0.7) + (std::sin(u_51636) * (R3_51630 + 1.1))))}), listed({Value((std::cos((u_51636 + 0.22)) * (R3_51630 + 1.0))), Value(((R3_51630 + 0.7) + (std::sin((u_51636 + 0.22)) * (R3_51630 + 1.0))))}), listed({Value((std::cos((u_51636 + 0.24)) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin((u_51636 + 0.24)) * R3_51630)))})}), q1_51631}; invoke(t108591, NM(245), SITE(71534), t108592, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108596 = ({ const Value t108593[] = {K_51626}; call(G.out_640, undefined, t108593, uint32_t(1)); }); !truthy(t108596) ? t108596 : Value(less(({ const Value t108594 = T4_51628; ({ const Value t108595[] = {Value(2.0)}; invoke(t108594, NM(126), SITE(71535), t108595, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108597[] = {K_51626, q2_51627, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_642, undefined, t108597, uint32_t(4)); });
(void)({ const Value t108598 = K_51626; ({ const Value t108599[] = {Value((num(get(q2_51627, NM(77), SITE(71536))) - 2.4)), get(q2_51627, NM(108), SITE(71537)), ({ const Value t108600[] = {K_51626, add(get(q2_51627, NM(110), SITE(71538)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_401, undefined, t108600, uint32_t(3)); })}; invoke(t108598, NM(125), SITE(71539), t108599, uint32_t(3)); }); });
}
}
return undefined;
}
// heather 18560
Value w7660(const Call& c) { (void)c;     Value i_51753 = c[0]; 
return Value(function(w7661, "", 1, {i_51753}, 2));
}
// function 20114
Value w7711(const Call& c) { (void)c;     Value x_51890 = c[0]; 
return listed({x_51890, Value(1.3), x_51890, Value(3.66), Value(0.13), TX(5865)});
}
// rvtow 20170
Value w7719(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2343), SITE(71873)), get(G.TOW_724, NM(2682), SITE(71874))});
}
// function 21289
Value w7779(const Call& c) { (void)c;   const Value art2_52100 = c.fn->held_()[0];  Value e_52102 = c[0]; 
return ({ const bool t109778 = less(element(e_52102, 1.0), Value(0.0), 1); !t109778 ? Value(t109778) : ({ const bool t109777 = (!equal(Value(kindOf(element(e_52102, 0.0))), TX(1754)) || !truthy(art2_52100)); t109777 ? Value(t109777) : element(art2_52100, element(e_52102, 0.0)); }); });
}
// function 21580
Value w7815(const Call& c) { (void)c;   const Value S37_52277 = c.fn->held_()[0]; const Value M7_52278 = c.fn->held_()[1]; const Value T4_52276 = c.fn->held_()[2];  Value o_52286 = c[0]; 
return Value(((((!truthy(get(o_52286, NM(523), SITE(72969))) && !truthy(({ const Value t110315 = S37_52277; ({ const Value t110316[] = {o_52286}; invoke(t110315, NM(57), SITE(72970), t110316, uint32_t(1)); }); }))) && !truthy(({ const Value t110317 = M7_52278; ({ const Value t110318[] = {o_52286}; invoke(t110317, NM(57), SITE(72971), t110318, uint32_t(1)); }); }))) && !equal(get(o_52286, NM(135), SITE(72972)), TX(1969))) && (f7813(o_52286, T4_52276) < 450.0)));
}
// meet 22363
Value w7887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52653 = c[0]; Value q2_52654 = c[1]; Value W8_52655 = c[2]; Value t111206 = c[3]; if (t111206.undef()) t111206 = Value(1.2); Value pad3_52656 = t111206; 
double d_52657 = ({ Value t111207 = get(q2_52654, NM(77), SITE(73949)); (num(t111207) - num(get(o_52653, NM(77), SITE(73950)))); }); double u_52658 = ({ double t111210 = ({ Value t111208 = get(q2_52654, NM(167), SITE(73951)); (num(t111208) * num(get(q2_52654, NM(114), SITE(73952)))); }); (t111210 - ({ Value t111209 = get(o_52653, NM(167), SITE(73953)); (num(t111209) * num(get(o_52653, NM(114), SITE(73954)))); })); }); Value L3_52659 = add(Value((num(({ Value t111211 = get(q2_52654, NM(58), SITE(73955)); add(t111211, get(o_52653, NM(58), SITE(73956))); })) / 2.0)), pad3_52656);
if ((std::fabs(u_52658) < 0.05)) {
return (less(Value(std::fabs(d_52657)), L3_52659, 0) ? listed({Value(0.0), W8_52655}) : null);
}
Value a2_52660 = Value((((-num(L3_52659)) - d_52657) / u_52658)); Value b_52661 = Value(((num(L3_52659) - d_52657) / u_52658));
if (({ Value t111212 = a2_52660; less(t111212, b_52661, 1); })) {
(void)({ const Value t111213 = listed({b_52661, a2_52660}); const Value t111214 = listOf(t111213); a2_52660 = element(t111214, 0.0); b_52661 = element(t111214, 1.0); t111213; });
}
return ((less(b_52661, Value(0.0), 0) || less(a2_52660, W8_52655, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52660))), Value(Jmin(num(W8_52655), num(b_52661)))}));
}
// home 22953
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53002 = c[0]; 
Value T4_53003 = get(self, NM(830), SITE(74771)); Value S37_53004 = get(self, NM(601), SITE(74772)); Value q2_53005 = get(o_53002, NM(554), SITE(74773)); bool wrong_53006 = (less(get(o_53002, NM(114), SITE(74777)), Value(0.0), 1) ? ({ Value t112037 = get(o_53002, NM(53), SITE(74774)); less(t112037, Value((num(get(q2_53005, NM(115), SITE(74775))) - 0.7)), 1); }) : less(get(o_53002, NM(53), SITE(74776)), Value((-0.3)), 1));
if (!wrong_53006) {
{
if (!less(get(o_53002, NM(2728), SITE(74778)), Value(0.0), 1)) {
(void)({ const Value t112038 = ({ 0.0; undefined; }); set(o_53002, NM(2730), t112038, SITE(74779)); t112038; });
}
return undefined;
}
}
double l_53007 = Jmax(0.0, ({ Value t112040 = get(o_53002, NM(519), SITE(74780)); Jmin(num(t112040), (num(({ const Value t112039[] = {q2_53005, get(o_53002, NM(114), SITE(74781))}; call(G.lanesOf_239, undefined, t112039, uint32_t(2)); })) - 1.0)); })); Value z_53008 = ({ const Value t112041 = get(T4_53003, NM(4), SITE(74782)); ({ const Value t112042[] = {get(o_53002, NM(77), SITE(74783)), Value((less(get(o_53002, NM(114), SITE(74785)), Value(0.0), 1) ? l_53007 : (l_53007 - num(get(q2_53005, NM(235), SITE(74784)))))), get(o_53002, NM(114), SITE(74786))}; invoke(t112041, NM(108), SITE(74787), t112042, uint32_t(3)); }); }); Value z0_53009 = ({ const Value t112043 = S37_53004; ({ const Value t112044[] = {o_53002}; invoke(t112043, NM(108), SITE(74788), t112044, uint32_t(1)); }); }); Value free4_53010 = ({ const Value t112045 = S37_53004; ({ const Value t112046[] = {o_53002, z0_53009, z_53008, ({ const Value t112047[] = {o_53002}; call(G.halfOf_798, undefined, t112047, uint32_t(1)); }), ({ const Value t112048 = S37_53004; ({ const Value t112049[] = {o_53002, Value(1.2)}; invoke(t112048, NM(979), SITE(74789), t112049, uint32_t(2)); }); }), Value(G.TINY_812)}; invoke(t112045, NM(210), SITE(74790), t112046, uint32_t(6)); }); });
(void)({ const Value t112050 = add(get(T4_53003, NM(123), SITE(74791)), Value(0.3)); set(o_53002, NM(2731), t112050, SITE(74792)); t112050; });
if ((equal(({ Value t112052; t112052 = ({ const Value t112053 = get(get(T4_53003, NM(833), SITE(74793)), NM(1700), SITE(74794)); if (t112053.none()) goto L112051; get(t112053, NM(1302), SITE(74795)); }); L112051: t112052; }), o_53002) && less(({ const Value t112054 = get(T4_53003, NM(833), SITE(74796)); ({ const Value t112055[] = {o_53002}; invoke(t112054, NM(519), SITE(74797), t112055, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53010, null) && !less(get(S37_53004, NM(457), SITE(74798)), Value(0.0), 1))) {
{
(void)({ const Value t112056 = ({ 0.0; undefined; }); set(o_53002, NM(1993), t112056, SITE(74799)); t112056; });
(void)({ const double t112057 = 0.0; set(o_53002, NM(2728), Value(t112057), SITE(74800)); t112057; });
(void)({ const double t112058 = l_53007; set(o_53002, NM(2730), Value(t112058), SITE(74801)); t112058; });
}
}
(void)({ const Value t112059 = get(T4_53003, NM(833), SITE(74802)); ({ const Value t112060[] = {o_53002, get(o_53002, NM(2730), SITE(74803)), Value(0.3), Value(true)}; invoke(t112059, NM(1993), SITE(74804), t112060, uint32_t(4)); }); });
return undefined;
}
// S_ 23239
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value z_53132 = c[0]; Value q2_53133 = c[1]; 
return Value((less(z_53132, Value(({ double t112496 = G.OURS_228; (t112496 - (G.LANE_227 * 0.3)); })), 0) || less(z_53132, ({ Value t112499 = ({ const Value t112497[] = {q2_53133}; call(G.base_234, undefined, t112497, uint32_t(1)); }); add(t112499, Value(({ double t112498 = G.LANE_227; (t112498 * ((num(get(q2_53133, NM(235), SITE(75271))) - 1.0) + 0.3)); }))); }), 1)));
}
// ours 23359
Value w7970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53199 = c[0]; Value v_53200 = c[1]; Value on13_53201 = c[2]; 
Value T4_53202 = get(self, NM(830), SITE(75468));
(void)({ const bool t112673 = false; set(self, NM(1644), Value(t112673), SITE(75469)); t112673; });
if (truthy(get(self, NM(909), SITE(75470)))) {
{
Value c3_53205 = get(self, NM(909), SITE(75471)); Value e_53206 = ({ const Value t112674 = self; ({ const Value t112675[] = {c3_53205, Value(1.0)}; invoke(t112674, NM(1271), SITE(75472), t112675, uint32_t(2)); }); });
if (truthy(({ const bool t112680 = (!truthy(on13_53201) || !truthy(({ const Value t112676 = get(T4_53202, NM(183), SITE(75473)); ({ const Value t112677[] = {c3_53205}; invoke(t112676, NM(277), SITE(75474), t112677, uint32_t(1)); }); }))); t112680 ? Value(t112680) : ({ const Value t112678 = self; ({ const Value t112679[] = {T4_53202, e_53206, Value((2.5 + (num(get(e_53206, NM(167), SITE(75475))) * 0.4)))}; invoke(t112678, NM(2757), SITE(75476), t112679, uint32_t(3)); }); }); }))) {
(void)({ const Value t112681 = null; set(self, NM(909), t112681, SITE(75477)); t112681; });
} else {
if (truthy(({ const Value t112682 = self; ({ const Value t112683[] = {T4_53202, c3_53205}; invoke(t112682, NM(1970), SITE(75478), t112683, uint32_t(2)); }); }))) {
{
(void)({ const Value t112684 = null; set(self, NM(909), t112684, SITE(75479)); t112684; });
({ const Value t112685 = get(self, NM(2277), SITE(75480)); const Value t112687 = get(t112685, NM(1930), SITE(75481)); const double t112688 = (num(t112687) + 1.0); set(t112685, NM(1930), Value(t112688), SITE(75482)); t112688; });
}
} else {
return ({ const Value t112689 = self; ({ const Value t112690[] = {T4_53202, c3_53205}; invoke(t112689, NM(84), SITE(75483), t112690, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53201) || less(v_53200, Value(0.5), 0))) {
return null;
}
Value c2_53203 = null; double d_53204 = 0.0;
for (Walk t112691(get(T4_53202, NM(183), SITE(75484))); t112691.next();) { Value o_53207 = t112691.now();
if (truthy(({ const Value t112698 = ({ const Value t112695 = ({ const Value t112694 = ({ const Value t112693 = ({ const Value t112692[] = {o_53207}; call(G.slow_817, undefined, t112692, uint32_t(1)); }); !truthy(t112693) ? t112693 : Value(less(get(o_53207, NM(114), SITE(75485)), Value(0.0), 1)); }); !truthy(t112694) ? t112694 : Value(!truthy(get(o_53207, NM(523), SITE(75486)))); }); !truthy(t112695) ? t112695 : Value(less(get(o_53207, NM(77), SITE(75487)), s2_53199, 1)); }); !truthy(t112698) ? t112698 : Value(less(({ const Value t112696 = self; ({ const Value t112697[] = {o_53207}; invoke(t112696, NM(53), SITE(75488), t112697, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53208 = ({ double t112700 = (num(get(o_53207, NM(77), SITE(75489))) - num(s2_53199)); (t112700 - (num(({ Value t112699 = get(o_53207, NM(58), SITE(75490)); add(t112699, get(T4_53202, NM(58), SITE(75491))); })) / 2.0)); });
if (((((g_53208 > (-0.5)) && (g_53208 < 90.0)) && ({ Value t112701 = add(v_53200, Value(6.0)); less(t112701, get(o_53207, NM(167), SITE(75492)), 1); })) && (!truthy(c2_53203) || (g_53208 < d_53204)))) {
{
(void)(c2_53203 = o_53207);
(void)(d_53204 = g_53208);
}
}
}
}
}
if (!truthy(c2_53203)) {
return null;
}
if (truthy(({ const bool t112705 = ({ double t112702 = d_53204; (t112702 < (9.0 + (Jmax(0.0, (num(v_53200) - num(get(c2_53203, NM(167), SITE(75493))))) * 4.5))); }); !t112705 ? Value(t112705) : ({ const Value t112703 = self; ({ const Value t112704[] = {T4_53202, c2_53203, Value(d_53204), Value(1.2), Value(Jmax(num(v_53200), (num(on13_53201) / 3.6)))}; invoke(t112703, NM(1597), SITE(75494), t112704, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112706 = c2_53203; set(self, NM(909), t112706, SITE(75495)); t112706; });
({ const Value t112707 = get(self, NM(2277), SITE(75496)); const Value t112709 = get(t112707, NM(2788), SITE(75497)); const double t112710 = (num(t112709) + 1.0); set(t112707, NM(2788), Value(t112710), SITE(75498)); t112710; });
return ({ const Value t112711 = self; ({ const Value t112712[] = {T4_53202, c2_53203}; invoke(t112711, NM(84), SITE(75499), t112712, uint32_t(2)); }); });
}
}
(void)({ const bool t112713 = true; set(self, NM(1644), Value(t112713), SITE(75500)); t112713; });
return null;
}
// yawn 24858
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53724 = c[0]; 
double a2_53725 = ({ Value t114539 = ({ const Value t114537[] = {t_53724, Value(0.2), Value(0.9)}; call(G.ease2_854, undefined, t114537, uint32_t(3)); }); (num(t114539) * (1.0 - num(({ const Value t114538[] = {t_53724, Value(2.4), Value(3.2)}; call(G.ease2_854, undefined, t114538, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((-0.1) * a2_53725)), ({ const Value t114540[] = {G.D2_857, listed({Value(0.13), Value(0.08)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114540, uint32_t(3)); }), ({ const Value t114541[] = {G.E_858, listed({Value((-0.22)), Value(0.4)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114541, uint32_t(3)); }), Value(((-0.35) * a2_53725))});
}
// kiss 24976
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(1378), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// toss 24981
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53806 = c[0]; 
Value u_53807 = ({ const Value t114676[] = {t_53806, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_855, undefined, t114676, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114677[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53807}; call(G.mid2_856, undefined, t114677, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53807))))});
}
// out2 28990
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value v_54129 = c[0]; 
return Value((255.0 * num(({ const Value t115220[] = {Value((less(v_54129, Value(0.0031308), 2) ? (12.92 * num(v_54129)) : ((1.055 * Jpow(num(v_54129), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_220, undefined, t115220, uint32_t(1)); }))));
}
// hash2 29548
Value w8305(const Call& c) { (void)c;     Value l_54439 = restArgs(c, 0); 
double h4_54440 = 2166136261.0;
for (Walk t115836(l_54439); t115836.next();) { Value v_54441 = t115836.now();
{
(void)(h4_54440 = ({ double t115837 = h4_54440; double(i32(t115837) ^ i32((double(i32((num(v_54441) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54440 = Jimul(({ double t115838 = h4_54440; double(i32(t115838) ^ i32(double(u32(h4_54440) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54440 = ({ double t115839 = h4_54440; double(i32(t115839) ^ i32(double(u32(h4_54440) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54440) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 29723
Value w8331(const Call& c) { (void)c;   const Value k_54503 = c.fn->held_()[0];  Value a2_54508 = c[0]; 
return Value((!equal(a2_54508, k_54503) && !truthy(get(a2_54508, NM(928), SITE(78592)))));
}
// tint 30250
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value K_54536 = c[0]; Value i_54537 = c[1]; Value look7_54538 = c[2]; Value ink_54539 = c[3]; 
const Value t116277 = K_54536; needObject(t116277); Value css12_54540 = get(t116277, NM(233), SITE(78726)); Value mixc16_54541 = get(t116277, NM(234), SITE(78727)); Value L3_54542 = get(t116277, NM(171), SITE(78728)); Value P14_54543 = Value(function(w8342, "P14", 1, {mixc16_54541, L3_54542}, 2));
return made(SHAPE(99), {P14_54543, ink_54539, Value(function(w8343, "glow", 0, {css12_54540, L3_54542}, 2)), get(L3_54542, NM(203), SITE(78729)), Value(function(w8344, "r", 1, {i_54537}, 2)), ({ Value t116282 = ({ const Value t116278 = get(look7_54538, NM(877), SITE(78730)); truthy(t116278) ? t116278 : G.ACCENT_1058; }); element(t116282, ({ Value t116281 = ({ const Value t116279 = get(i_54537, NM(106), SITE(78731)); truthy(t116279) ? t116279 : Value(0.0); }); Jmod(num(t116281), num(lengthOf(({ const Value t116280 = get(look7_54538, NM(877), SITE(78732)); truthy(t116280) ? t116280 : G.ACCENT_1058; }), SITE(78733)))); })); })});
}
// function 30428
Value w8356(const Call& c) { (void)c;     Value y_54604 = c[0]; 
return listed({listed({Value((-5.2)), y_54604}), listed({Value((-1.8)), y_54604})});
}
// function 35536
Value w8495(const Call& c) { (void)c;   const Value buy2_55074 = c.fn->held_()[0];   
return get(buy2_55074, NM(860), SITE(80607));
}
// function 36223
static Sleeper g8560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55256 = c[0]; 
Value a2_55257 = ({ const Value t119916 = S37_55256; ({ const Value t119917[] = {TX(684)}; invoke(t119916, NM(920), SITE(81571), t119917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119918 = a2_55257; ({ const Value t119919[] = {get(S37_55256, NM(7), SITE(81572)), get(S37_55256, NM(108), SITE(81573))}; invoke(t119918, NM(918), SITE(81574), t119919, uint32_t(2)); }); })});
(void)({ const Value t119920 = S37_55256; ({ const Value t119921[] = {TX(951), Value((-22.0)), a2_55257}; invoke(t119920, NM(902), SITE(81575), t119921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119922 = a2_55257; ({ const Value t119923[] = {TX(926), Value(1.4)}; invoke(t119922, NM(922), SITE(81576), t119923, uint32_t(2)); }); })});
{ double i_55258 = 0.0;
for (; (i_55258 < 4.0); (i_55258 = (i_55258 + 1.0))) {
{
(void)(co_await Each{({ const Value t119925 = a2_55257; ({ const Value t119926[] = {({ Value t119929 = get(S37_55256, NM(7), SITE(81577)); add(t119929, ({ const Value t119927 = S37_55256; ({ const Value t119928[] = {Value((-1.2)), Value(1.2)}; invoke(t119927, NM(115), SITE(81578), t119928, uint32_t(2)); }); })); }), get(S37_55256, NM(108), SITE(81579)), made(SHAPE(181), {Value(0.6)})}; invoke(t119925, NM(918), SITE(81580), t119926, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119930 = a2_55257; ({ const Value t119931[] = {TX(788), ({ const Value t119932 = S37_55256; ({ const Value t119933[] = {Value(1.0), Value(2.4)}; invoke(t119932, NM(115), SITE(81581), t119933, uint32_t(2)); }); })}; invoke(t119930, NM(922), SITE(81582), t119931, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119934 = S37_55256; ({ const Value t119935[] = {Value(0.4)}; invoke(t119934, NM(221), SITE(81583), t119935, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119936 = a2_55257; ({ const Value t119937[] = {TX(1115), Value(3.0)}; invoke(t119936, NM(922), SITE(81584), t119937, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119938 = a2_55257; ({ const Value t119939[] = {(truthy(({ const Value t119940 = S37_55256; ({ const Value t119941[] = {Value(0.6)}; invoke(t119940, NM(221), SITE(81585), t119941, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t119938, NM(922), SITE(81586), t119939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119942 = a2_55257; invoke(t119942, NM(924), SITE(81587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 36867
Value w8575(const Call& c) { (void)c;     Value a2_55300 = c[0]; Value b_55301 = c[1]; 
return Value(({ Value t120155 = get(a2_55300, NM(601), SITE(81732)); equal(t120155, get(b_55301, NM(601), SITE(81733))); }));
}
// home 37708
Value w8660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1734), SITE(82680)))) {
(void)({ const bool t121205 = true; set(get(self, NM(1734), SITE(82681)), NM(533), Value(t121205), SITE(82682)); t121205; });
}
return undefined;
}
// function 37977
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121725 = listOf(c[0]); Value zb_55799 = element(t121725, 0.0); Value a3_55800 = element(t121725, 1.0); Value b_55801 = element(t121725, 2.0); 
return Value(((less(({ const Value t121726[] = {Value((num(zb_55799) - num(z0_55780->v)))}; call(G.abs7_1162, undefined, t121726, uint32_t(1)); }), Value(1.0), 0) && less(x02_55779->v, a3_55800, 1)) && less(x02_55779->v, b_55801, 0)));
}
// hat 38294
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56126 = c[0]; Value a2_56127 = c[1]; Value x_56128 = c[2]; Value y_56129 = c[3]; Value m3_56130 = c[4]; Value t_56131 = c[5]; Value line8_56132 = c[6]; 
Value P14_56133 = ({ const Value t122175[] = {K_56126, a2_56127, x_56128, y_56129, m3_56130, line8_56132}; call(G.pen2_1184, undefined, t122175, uint32_t(6)); });
(void)({ const Value t122176 = P14_56133; ({ const Value t122177[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t122178[] = {({ const Value t122179 = get(a2_56127, NM(149), SITE(83430)); truthy(t122179) ? t122179 : TX(363); })}; call(t_56131, undefined, t122178, uint32_t(1)); })}; invoke(t122176, NM(278), SITE(83431), t122177, uint32_t(2)); }); });
return undefined;
}
// function 38646
Value w8827(const Call& c) { (void)c;   const Value K_56459 = c.fn->held_()[0];  Value g_56460 = c[0]; 
return made(SHAPE(1480), {get(g_56460, NM(108), SITE(83866)), g_56460, Value(function(w8828, "draw", 0, {K_56459, g_56460}, 2))});
}
// bars 39007
Value w8840(const Call& c) { (void)c;     Value l_56549 = c[0]; 
return ({ const Value t123259 = ({ const Value t123257 = l_56549; ({ const Value t123258[] = {Value(function(w8841, "", 1, {}, 2))}; invoke(t123257, NM(16), SITE(84154), t123258, uint32_t(1)); }); }); ({ const Value t123260[] = {TX(2)}; invoke(t123259, NM(17), SITE(84155), t123260, uint32_t(1)); }); });
}
// run3 40876
Value w8891(const Call& c) { (void)c;     Value P14_56773 = c[0]; 
return Value(function(w8892, "", 1, {P14_56773}, 2));
}
// function 41284
Value w8896(const Call& c) { (void)c;     Value l_56799 = c[0]; 
return ({ const Value t123738 = l_56799; ({ const Value t123739[] = {Value(function(w8897, "", 1, {}, 2))}; invoke(t123738, NM(16), SITE(84595), t123739, uint32_t(1)); }); });
}
// function 44751
Value w8989(const Call& c) { (void)c;     Value t_57155 = c[0]; 
return ({ const Value t124465 = regex(TX(1591), ""); ({ const Value t124466[] = {t_57155}; invoke(t124465, NM(210), SITE(84982), t124466, uint32_t(1)); }); });
}
// lane 46317
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57301 = c[0]; Value side7_57302 = c[1]; Value l_57303 = c[2]; 
Value q2_57304 = ({ const Value t124742 = get(self, NM(4), SITE(85138)); ({ const Value t124743[] = {s2_57301}; invoke(t124742, NM(116), SITE(85139), t124743, uint32_t(1)); }); });
return (less(l_57303, Value((num((less(side7_57302, Value(0.0), 1) ? get(q2_57304, NM(115), SITE(85140)) : get(q2_57304, NM(235), SITE(85141)))) - 0.98)), 1) ? null : Value((less(side7_57302, Value(0.0), 1) ? (G.LANE_227 * num(l_57303)) : ({ double t124746 = ({ Value t124745 = ({ const Value t124744[] = {q2_57304}; call(G.base_234, undefined, t124744, uint32_t(1)); }); (num(t124745) - G.OURS_228); }); (t124746 + (G.LANE_227 * num(l_57303))); }))));
}
// function 46345
Value w9125(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0]; const Value u_57351 = c.fn->held_()[1];   
return Value((num(add(o_57344, u_57351)) - 0.2));
}
// function 46476
Value w9152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value w_57359 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value near13_57370 = c.fn->held_()[4]; const Value j_57357 = c.fn->held_()[5]; const Value line8_57368 = c.fn->held_()[6]; const double wide4_57451 = num(c.fn->held_()[7]); const Value free4_57369 = c.fn->held_()[8]; const Value N8_57362 = c.fn->held_()[9]; const Value out10_57358 = c.fn->held_()[10];  Value h4_57498 = c[0]; 
double X_57499 = (S03_57361 + ({ Value t125112 = ({ const Value t125111[] = {Value(0.0)}; call(h4_57498, undefined, t125111, uint32_t(1)); }); (num(t125112) * G.CELL7_1338); }));
if (!truthy(({ double t125113 = (X_57499 - 3.0); f9144(Value(t125113), Value((X_57499 + 3.0)), free4_57369, N8_57362); }))) {
return undefined;
}
Value Q2_57500 = ({ const Value t125114 = w_57359; ({ const Value t125115[] = {Value(X_57499)}; invoke(t125114, NM(116), SITE(85308), t125115, uint32_t(1)); }); }); double e_57501 = (less(get(Q2_57500, NM(505), SITE(85310)), Value(0.5), 1) ? ({ double t125116 = G.LANE_227; (t125116 * (num(get(Q2_57500, NM(115), SITE(85309))) - 0.5)); }) : f9136(Value(X_57499), w_57359)); Value p_57502 = Value(array());
double o_57503 = (less(({ const Value t125117[] = {Value(1.0)}; call(h4_57498, undefined, t125117, uint32_t(1)); }), Value(0.7), 0) ? (f9135(Value(X_57499), w_57359) + 0.05) : (G.LANE_227 * 0.5));
double end_57504 = (less(({ const Value t125121[] = {Value(2.0)}; call(h4_57498, undefined, t125121, uint32_t(1)); }), Value(0.5), 0) ? (e_57501 - 0.05) : ({ double t125120 = o_57503; (t125120 + ({ double t125119 = (e_57501 - o_57503); (t125119 * (0.35 + (0.5 * num(({ const Value t125118[] = {Value(3.0)}; call(h4_57498, undefined, t125118, uint32_t(1)); }))))); })); }));
{ double k_57505 = 0.0;
for (; ((k_57505 < 14.0) && (o_57503 < end_57504)); (k_57505 = (k_57505 + 1.0))) {
{
(void)({ const Value t125123 = p_57502; ({ const Value t125124[] = {listed({Value(X_57499), ({ const Value t125125[] = {Value(o_57503), Value((f9136(Value(X_57499), w_57359) - 0.05))}; call(G.min9_1344, undefined, t125125, uint32_t(2)); })})}; invoke(t125123, NM(2), SITE(85311), t125124, uint32_t(1)); }); });
(void)(X_57499 = ({ double t125131 = X_57499; (t125131 + ((num(({ const Value t125126 = self; ({ const Value t125127[] = {Value(200.0), Value(({ double t125128 = (num(j_57357) * 16.0); (t125128 + k_57505); })), ({ const Value t125129[] = {Value((num(({ const Value t125130[] = {Value(4.0)}; call(h4_57498, undefined, t125130, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125129, uint32_t(1)); })}; invoke(t125126, NM(182), SITE(85312), t125127, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57503 = ({ double t125137 = o_57503; (t125137 + (0.45 + (0.6 * num(({ const Value t125132 = self; ({ const Value t125133[] = {Value(201.0), Value(({ double t125134 = (num(j_57357) * 16.0); (t125134 + k_57505); })), ({ const Value t125135[] = {Value((num(({ const Value t125136[] = {Value(4.0)}; call(h4_57498, undefined, t125136, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125135, uint32_t(1)); })}; invoke(t125132, NM(182), SITE(85313), t125133, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125138 = p_57502; ({ const Value t125139[] = {listed({Value(X_57499), ({ const Value t125140[] = {Value(o_57503), Value(end_57504), Value((f9136(Value(X_57499), w_57359) - 0.05))}; call(G.min9_1344, undefined, t125140, uint32_t(3)); })})}; invoke(t125138, NM(2), SITE(85314), t125139, uint32_t(1)); }); });
(void)({ double t125142 = (wide4_57451 * (0.8 + (0.5 * num(({ const Value t125141[] = {Value(5.0)}; call(h4_57498, undefined, t125141, uint32_t(1)); }))))); f9133(p_57502, Value(t125142), Value(0.46), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
return undefined;
}
// nlc 47304
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58273 = c[0]; Value ph_58274 = c[1]; 
Value s0_58275 = ({ const Value t126197[] = {s2_58273, Value(7.0)}; call(G.hash_224, undefined, t126197, uint32_t(2)); }); Value s1_58276 = ({ const Value t126198[] = {s2_58273, Value(8.0)}; call(G.hash_224, undefined, t126198, uint32_t(2)); });
return Value(function(w9250, "", 3, {s0_58275, s1_58276, ph_58274}, 2));
}
// when 49155
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58691 = c[0]; 
return Value(({ Value t127652 = ({ const Value t127650[] = {get(q2_58691, NM(121), SITE(86858)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t127650, uint32_t(3)); }); (num(t127652) * (1.0 - num(({ const Value t127651[] = {get(q2_58691, NM(121), SITE(86859)), Value(0.85), Value(1.0)}; call(G.ease_223, undefined, t127651, uint32_t(3)); })))); }));
}
// begin 50191
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59150 = c[0]; Value L3_59151 = c[1]; Value time_59152 = c[2]; Value s2_59153 = c[3]; 
Value dt_59154 = (equal(get(self, NM(123), SITE(88038)), null) ? Value(0.0) : ({ const Value t129170[] = {Value((num(time_59152) - num(get(self, NM(123), SITE(88037))))), Value(0.0), Value(0.2)}; call(G.clamp4_220, undefined, t129170, uint32_t(3)); }));
if ((less(dt_59154, Value(0.0), 1) && less(dt_59154, Value(0.2), 0))) {
{
(void)({ const Value t129174 = ({ Value t129173 = ({ const Value t129171 = get(self, NM(958), SITE(88039)); !t129171.none() ? t129171 : Value((1.0 / 60.0)); }); add(t129173, Value(((num(dt_59154) - num(({ const Value t129172 = get(self, NM(958), SITE(88040)); !t129172.none() ? t129172 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(958), t129174, SITE(88041)); t129174; });
(void)({ const Value t129177 = ({ const Value t129175[] = {({ Value t129176 = get(self, NM(895), SITE(88042)); add(t129176, Value(((less(get(self, NM(958), SITE(88043)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59154)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t129175, uint32_t(3)); }); set(self, NM(895), t129177, SITE(88044)); t129177; });
}
}
(void)({ const Value t129178 = dt_59154; set(self, NM(2414), t129178, SITE(88045)); t129178; });
(void)({ const Value t129179 = time_59152; set(self, NM(123), t129179, SITE(88046)); t129179; });
(void)({ const Value t129180 = s2_59153; set(self, NM(77), t129180, SITE(88047)); t129180; });
(void)({ const Value t129181 = here3_59150; set(self, NM(120), t129181, SITE(88048)); t129181; });
(void)({ const Value t129182 = L3_59151; set(self, NM(171), t129182, SITE(88049)); t129182; });
(void)({ const Value t129183 = self; const Value t129185 = get(t129183, NM(1192), SITE(88050)); const Value t129186 = add(t129185, Value((num(get(here3_59150, NM(273), SITE(88051))) * num(dt_59154)))); set(t129183, NM(1192), t129186, SITE(88052)); t129186; });
(void)({ const Value t129187 = self; const Value t129189 = get(t129187, NM(1929), SITE(88053)); const Value t129190 = add(t129189, Value((num(dt_59154) * (less(get(here3_59150, NM(889), SITE(88056)), Value(0.5), 1) ? (1.3 + ({ double t129191 = (1.1 * num(get(here3_59150, NM(889), SITE(88054)))); (t129191 * num(get(here3_59150, NM(1181), SITE(88055)))); })) : 8.5)))); set(t129187, NM(1929), t129190, SITE(88057)); t129190; });
Value day17_59155 = get(L3_59151, NM(263), SITE(88058)); double r_59156 = ({ Value t129192 = get(here3_59150, NM(103), SITE(88059)); (num(t129192) * (1.0 - num(get(here3_59150, NM(889), SITE(88060))))); }); double sn_59157 = ({ Value t129193 = get(here3_59150, NM(103), SITE(88061)); (num(t129193) * num(get(here3_59150, NM(889), SITE(88062)))); });
Value heavy_59158 = ({ const Value t129194[] = {here3_59150}; call(G.heavyOf_1483, undefined, t129194, uint32_t(1)); }); Value sand3_59159 = get(here3_59150, NM(189), SITE(88063)); Value fog_59160 = ({ const Value t129195[] = {get(here3_59150, NM(1147), SITE(88064)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t129195, uint32_t(3)); });
(void)({ const Value t129196 = heavy_59158; set(self, NM(593), t129196, SITE(88065)); t129196; });
(void)({ const Value t129197 = fog_59160; set(self, NM(836), t129197, SITE(88066)); t129197; });
(void)({ day17_59155; undefined; });
(void)({ r_59156; undefined; });
(void)({ sand3_59159; undefined; });
(void)({ const Value t129198 = get(here3_59150, NM(665), SITE(88067)); set(self, NM(2932), t129198, SITE(88068)); t129198; });
(void)({ const double t129202 = ({ double t129201 = Jpow(num(({ const Value t129199[] = {Value((({ double t129200 = std::fabs(num(get(here3_59150, NM(273), SITE(88069)))); Jmax(t129200, (0.5 * num(get(here3_59150, NM(319), SITE(88070))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_220, undefined, t129199, uint32_t(3)); })), 1.3); (t129201 * (less(get(here3_59150, NM(273), SITE(88071)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2267), Value(t129202), SITE(88072)); t129202; });
(void)({ const double t129203 = sn_59157; set(self, NM(2933), Value(t129203), SITE(88073)); t129203; });
(void)({ const Value t129205 = ({ const Value t129204 = get(here3_59150, NM(1169), SITE(88074)); truthy(t129204) ? t129204 : Value(0.0); }); set(self, NM(1169), t129205, SITE(88075)); t129205; });
{
Value q2_59161 = get(get(get(get(self, NM(4), SITE(88076)), NM(410), SITE(88077)), NM(364), SITE(88078)), NM(252), SITE(88079));
(void)({ const double t129207 = (1.0 + (num(({ const Value t129206[] = {q2_59161, Value(2.0), Value(22.0)}; call(G.ease_223, undefined, t129206, uint32_t(3)); })) * 0.9)); set(self, NM(1412), Value(t129207), SITE(88080)); t129207; });
(void)({ const double t129209 = (1.1 * num(({ const Value t129208[] = {q2_59161, Value(2.0), Value(24.0)}; call(G.ease_223, undefined, t129208, uint32_t(3)); }))); set(self, NM(380), Value(t129209), SITE(88081)); t129209; });
}
(void)({ const Value t129210 = get(self, NM(1041), SITE(88082)); ({ const Value t129211[] = {dt_59154, here3_59150}; invoke(t129210, NM(2411), SITE(88083), t129211, uint32_t(2)); }); });
(void)({ const bool t129212 = true; set(self, NM(1273), Value(t129212), SITE(88084)); t129212; });
return undefined;
}
// tins 51723
Value w9558(const Call& c) { (void)c;     Value p_60296 = c[0]; Value l_60297 = c[1]; 
return ({ const Value t131430 = l_60297; ({ const Value t131431[] = {Value(function(w9559, "", 1, {p_60296}, 2))}; invoke(t131430, NM(21), SITE(89759), t131431, uint32_t(1)); }); });
}
// mixc2 53484
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60785 = c[0]; Value b_60786 = c[1]; Value t_60787 = c[2]; 
return listed({({ const Value t132429[] = {element(a2_60785, 0.0), element(b_60786, 0.0), t_60787}; call(G.mix3_221, undefined, t132429, uint32_t(3)); }), ({ const Value t132430[] = {element(a2_60785, 1.0), element(b_60786, 1.0), t_60787}; call(G.mix3_221, undefined, t132430, uint32_t(3)); }), ({ const Value t132431[] = {element(a2_60785, 2.0), element(b_60786, 2.0), t_60787}; call(G.mix3_221, undefined, t132431, uint32_t(3)); })});
}
// function 54495
Value w9743(const Call& c) { (void)c;     Value i_61021 = c[0]; 
return Value((((!equal(get(i_61021, NM(85), SITE(90735)), TX(1775)) && !equal(get(i_61021, NM(85), SITE(90736)), TX(1778))) && !equal(get(i_61021, NM(85), SITE(90737)), TX(1787))) && !equal(get(i_61021, NM(85), SITE(90738)), TX(1779))));
}
// height 54526
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61047 = c[0]; Value z_61048 = c[1]; Value k_61049 = c[2]; 
Value w_61050 = get(self, NM(4), SITE(90758)); Value B0_61051 = ({ const Value t132970 = w_61050; ({ const Value t132971[] = {X_61047}; invoke(t132970, NM(400), SITE(90759), t132971, uint32_t(1)); }); }); Value dp_61052 = ({ const Value t132976 = ({ const Value t132972 = get(get(w_61050, NM(78), SITE(90760)), NM(127), SITE(90761)); !truthy(t132972) ? t132972 : Value(less(element(B0_61051, 2.0), Value(0.0), 1)); }); !truthy(t132976) ? t132976 : Value(({ bool t132975 = !!truthy(get(({ Value t132973 = get(self, NM(372), SITE(90762)); element(t132973, element(B0_61051, 0.0)); }), NM(127), SITE(90763))); !(t132975 == !!truthy(get(({ Value t132974 = get(self, NM(372), SITE(90764)); element(t132974, element(B0_61051, 1.0)); }), NM(127), SITE(90765)))); })); }); const Value t132985 = listOf((truthy(({ const Value t132984 = ({ const Value t132980 = get(get(w_61050, NM(78), SITE(90769)), NM(127), SITE(90770)); !truthy(t132980) ? t132980 : Value(less(z_61048, Value(1500.0), 1)); }); !truthy(t132984) ? t132984 : get(({ Value t132983 = get(self, NM(372), SITE(90771)); element(t132983, get(({ const Value t132981 = w_61050; ({ const Value t132982[] = {X_61047}; invoke(t132981, NM(87), SITE(90772), t132982, uint32_t(1)); }); }), NM(89), SITE(90773))); }), NM(127), SITE(90774)); })) ? ({ const Value t132977 = self; ({ const Value t132978[] = {X_61047}; invoke(t132977, NM(978), SITE(90766), t132978, uint32_t(1)); }); }) : (truthy(dp_61052) ? (truthy(get(({ Value t132979 = get(self, NM(372), SITE(90767)); element(t132979, element(B0_61051, 0.0)); }), NM(127), SITE(90768))) ? listed({element(B0_61051, 1.0), element(B0_61051, 1.0), Value(0.0)}) : listed({element(B0_61051, 0.0), element(B0_61051, 0.0), Value(0.0)})) : B0_61051))); Value a2_61053 = element(t132985, 0.0); Value b_61054 = element(t132985, 1.0); Value t_61055 = element(t132985, 2.0); double r_61056 = Jmin((num(z_61048) * 0.5), 2600.0); Value base10_61057 = (less(z_61048, Value(100.0), 0) ? ({ const Value t132986 = w_61050; ({ const Value t132987[] = {X_61047}; invoke(t132986, NM(40), SITE(90775), t132987, uint32_t(1)); }); }) : Value((num(({ Value t132995 = ({ Value t132992 = ({ const Value t132988 = w_61050; ({ const Value t132989[] = {Value((num(X_61047) - r_61056))}; invoke(t132988, NM(40), SITE(90776), t132989, uint32_t(1)); }); }); add(t132992, ({ const Value t132990 = w_61050; ({ const Value t132991[] = {add(X_61047, Value(r_61056))}; invoke(t132990, NM(40), SITE(90777), t132991, uint32_t(1)); }); })); }); add(t132995, Value((2.0 * num(({ const Value t132993 = w_61050; ({ const Value t132994[] = {X_61047}; invoke(t132993, NM(40), SITE(90778), t132994, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61058 = ({ const Value t132996 = self; ({ const Value t132997[] = {a2_61053, X_61047, z_61048, base10_61057, k_61049}; invoke(t132996, NM(852), SITE(90779), t132997, uint32_t(5)); }); });
if (less(t_61055, Value(0.002), 1)) {
(void)(h4_61058 = ({ const Value t132998[] = {h4_61058, ({ const Value t132999 = self; ({ const Value t133000[] = {b_61054, X_61047, z_61048, base10_61057, k_61049}; invoke(t132999, NM(852), SITE(90780), t133000, uint32_t(5)); }); }), t_61055}; call(G.mix3_221, undefined, t132998, uint32_t(3)); }));
}
Value A3_61059 = element(get(self, NM(372), SITE(90781)), a2_61053); Value B12_61060 = element(get(self, NM(372), SITE(90782)), b_61054); Value sea_61061 = ({ double t133001 = (truthy(get(A3_61059, NM(459), SITE(90783))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133001), (truthy(get(B12_61060, NM(459), SITE(90784))) ? t_61055 : Value(0.0))); });
double water5_61062 = 0.0;
Value rv_61063 = ({ const Value t133002 = get(A3_61059, NM(421), SITE(90785)); truthy(t133002) ? t133002 : get(B12_61060, NM(421), SITE(90786)); });
if ((less(z_61048, Value(2600.0), 0) && !truthy(get(get(w_61050, NM(78), SITE(90787)), NM(848), SITE(90788))))) {
{
Value road6_61064 = ({ const Value t133003 = w_61050; ({ const Value t133004[] = {X_61047}; invoke(t133003, NM(40), SITE(90789), t133004, uint32_t(1)); }); }); Value high4_61065 = (truthy(rv_61063) ? ({ const Value t133005[] = {Value((num(road6_61064) - num(({ const Value t133006 = get(rv_61063, NM(422), SITE(90790)); truthy(t133006) ? t133006 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t133005, uint32_t(3)); }) : Value(1.0)); double tw_61066 = (num(({ const Value t133007[] = {({ double t133008 = (truthy(get(A3_61059, NM(99), SITE(90791))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133008), (truthy(get(B12_61060, NM(99), SITE(90792))) ? t_61055 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t133007, uint32_t(3)); })) * num(high4_61065));
if (((tw_61066 > 0.0) && ({ Value t133009 = h4_61058; less(t133009, Value((num(road6_61064) - 2.0)), 0); }))) {
(void)(h4_61058 = Value(({ Value t133012 = h4_61058; Jmax(num(t133012), num(({ const Value t133010[] = {h4_61058, Value(({ double t133011 = (num(road6_61064) - 2.0); (t133011 - (num(z_61048) * 0.035)); })), Value(tw_61066)}; call(G.mix3_221, undefined, t133010, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133017 = ({ const Value t133016 = ({ const Value t133015 = ({ const Value t133014 = ({ const Value t133013 = rv_61063; !truthy(t133013) ? t133013 : Value(less(high4_61065, Value(0.0), 1)); }); !truthy(t133014) ? t133014 : Value(!truthy(get(A3_61059, NM(417), SITE(90793)))); }); !truthy(t133015) ? t133015 : Value(!truthy(get(B12_61060, NM(417), SITE(90794)))); }); !truthy(t133016) ? t133016 : Value(!truthy(get(A3_61059, NM(2962), SITE(90795)))); }); !truthy(t133017) ? t133017 : Value(!truthy(get(B12_61060, NM(2962), SITE(90796)))); }))) {
(void)(h4_61058 = Value(({ Value t133019 = h4_61058; Jmax(num(t133019), num(({ const Value t133018[] = {h4_61058, Value((num(road6_61064) - (Jmax(0.0, (num(z_61048) - 44.0)) * 0.4))), high4_61065}; call(G.mix3_221, undefined, t133018, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61063)) {
{
Value u_61067 = (truthy(get(A3_61059, NM(421), SITE(90798))) ? Value((truthy(get(B12_61060, NM(421), SITE(90797))) ? 1.0 : (1.0 - num(t_61055)))) : t_61055);
if (less(u_61067, Value(0.5), 0)) {
(void)(h4_61058 = ({ const Value t133020[] = {h4_61058, Value(({ Value t133023 = h4_61058; Jmax(num(t133023), ({ Value t133022 = add(get(rv_61063, NM(422), SITE(90799)), Value(3.0)); (num(t133022) - (9.0 * num(({ const Value t133021[] = {u_61067, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t133021, uint32_t(3)); })))); })); })), ({ const Value t133024[] = {u_61067, Value(0.1), Value(0.34)}; call(G.ease_223, undefined, t133024, uint32_t(3)); })}; call(G.mix3_221, undefined, t133020, uint32_t(3)); }));
}
double up6_61068 = ({ Value t133027 = add(get(rv_61063, NM(422), SITE(90800)), Value(0.5)); (num(t133027) - num(({ const Value t133025 = w_61050; ({ const Value t133026[] = {X_61047}; invoke(t133025, NM(40), SITE(90801), t133026, uint32_t(1)); }); }))); });
if ((up6_61068 > 0.0)) {
(void)(h4_61058 = ({ const Value t133028[] = {h4_61058, Value(({ Value t133032 = h4_61058; Jmin(num(t133032), num(({ Value t133031 = add(({ const Value t133029 = w_61050; ({ const Value t133030[] = {X_61047}; invoke(t133029, NM(40), SITE(90802), t133030, uint32_t(1)); }); }), Value(2.0)); add(t133031, Value((num(z_61048) * 0.025))); }))); })), ({ const Value t133033[] = {Value(up6_61068), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t133033, uint32_t(3)); })}; call(G.mix3_221, undefined, t133028, uint32_t(3)); }));
}
if (truthy(({ const Value t133034 = get(rv_61063, NM(422), SITE(90803)); !truthy(t133034) ? t133034 : Value((up6_61068 > (-7.0))); }))) {
(void)(h4_61058 = Value(({ Value t133041 = h4_61058; Jmax(num(t133041), num(({ const Value t133035[] = {h4_61058, Value(({ Value t133039 = add(get(rv_61063, NM(422), SITE(90804)), Value(0.8)); (num(t133039) - (1.6 * Jmax(0.0, ({ double t133038 = (((-up6_61068) - 0.5) - (num(z_61048) * 0.008)); (t133038 - (0.7 * num(({ const Value t133036[] = {get(w_61050, NM(106), SITE(90805)), Value(1710.0), Value(({ double t133037 = (num(X_61047) / 90.0); (t133037 + (num(z_61048) * 0.01)); }))}; call(G.noise_225, undefined, t133036, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133040[] = {Value(up6_61068), Value(1.0), Value(6.0)}; call(G.ease_223, undefined, t133040, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t133035, uint32_t(3)); }))); })));
}
return listed({h4_61058, Value((((({ Value t133042 = h4_61058; less(t133042, get(rv_61063, NM(422), SITE(90806)), 0); }) && less(u_61067, Value(0.36), 1)) && (up6_61068 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61061, Value(0.02), 1)) {
{
Value cliff_61069 = ({ double t133043 = (truthy(get(A3_61059, NM(2963), SITE(90807))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133043), (truthy(get(B12_61060, NM(2963), SITE(90808))) ? t_61055 : Value(0.0))); }); Value shore5_61070 = (truthy(({ const Value t133047 = get(A3_61059, NM(63), SITE(90810)); truthy(t133047) ? t133047 : get(B12_61060, NM(63), SITE(90811)); })) ? Value(120.0) : ({ const Value t133044[] = {Value((110.0 + (90.0 * num(({ const Value t133045[] = {get(w_61050, NM(106), SITE(90809)), Value(620.0), Value((num(X_61047) / 900.0))}; call(G.noise_225, undefined, t133045, uint32_t(3)); }))))), Value(46.0), ({ const Value t133046[] = {cliff_61069, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t133046, uint32_t(3)); })}; call(G.mix3_221, undefined, t133044, uint32_t(3)); }));
if (less(sea_61061, Value(0.5), 1)) {
(void)(water5_61062 = 1.0);
}
if (less(z_61048, Value((num(shore5_61070) - 20.0)), 1)) {
{
double cape2_61071 = ({ double t133050 = (num(({ const Value t133048[] = {get(w_61050, NM(106), SITE(90812)), add(k_61049, Value(200.0)), Value((num(X_61047) / ((num(z_61048) * 0.55) + 500.0)))}; call(G.noise_225, undefined, t133048, uint32_t(3)); })) - 0.28); (t133050 + (0.1 * num(({ const Value t133049[] = {get(w_61050, NM(106), SITE(90813)), add(k_61049, Value(240.0)), Value((num(X_61047) / ((num(z_61048) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t133049, uint32_t(3)); })))); }); double H6_61072 = ((cape2_61071 > 0.0) ? ({ double t133055 = ({ double t133054 = ((1.0 - std::exp(((-cape2_61071) * 2.6))) * num(({ const Value t133051[] = {Value((truthy(({ const Value t133052 = get(A3_61059, NM(63), SITE(90814)); truthy(t133052) ? t133052 : get(B12_61060, NM(63), SITE(90815)); })) ? (3.0 + (num(z_61048) * 0.0022)) : (22.0 + (num(z_61048) * 0.035)))), Value((60.0 + (num(z_61048) * 0.085))), ({ const Value t133053[] = {cliff_61069, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t133053, uint32_t(3)); })}; call(G.mix3_221, undefined, t133051, uint32_t(3)); }))); (t133054 * (less(z_61048, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133055 * (less(z_61048, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61058 = ({ const Value t133056[] = {h4_61058, Value(H6_61072), Value(({ Value t133059 = ({ const Value t133057[] = {sea_61061, Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t133057, uint32_t(3)); }); (num(t133059) * num(({ const Value t133058[] = {Value((num(z_61048) - num(shore5_61070))), Value((-20.0)), Value(6.0)}; call(G.ease_223, undefined, t133058, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133056, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133061 = less(z_61048, Value(200.0), 0); !t133061 ? Value(t133061) : ({ const Value t133060 = get(A3_61059, NM(63), SITE(90816)); truthy(t133060) ? t133060 : get(B12_61060, NM(63), SITE(90817)); }); }))) {
{
double D9_61073 = ({ Value t133065 = ({ const Value t133062 = self; ({ const Value t133063[] = {X_61047}; invoke(t133062, NM(63), SITE(90818), t133063, uint32_t(1)); }); }); (num(t133065) * num(({ const Value t133064[] = {sea_61061, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133064, uint32_t(3)); }))); });
if (less(z_61048, Value(120.0), 1)) {
{
(void)(h4_61058 = ({ const Value t133066[] = {h4_61058, ({ Value t133069 = ({ const Value t133067 = get(A3_61059, NM(63), SITE(90819)); truthy(t133067) ? t133067 : get(B12_61060, NM(63), SITE(90820)); }); add(t133069, Value((0.25 * num(({ const Value t133068[] = {get(w_61050, NM(106), SITE(90821)), Value(626.0), Value((num(X_61047) / 160.0))}; call(G.noise_225, undefined, t133068, uint32_t(3)); }))))); }), Value(D9_61073)}; call(G.mix3_221, undefined, t133066, uint32_t(3)); }));
if ((D9_61073 > 0.3)) {
(void)(water5_61062 = 0.0);
}
}
} else {
(void)(h4_61058 = ({ const Value t133070[] = {h4_61058, Value(({ Value t133074 = h4_61058; Jmin(num(t133074), num(({ Value t133073 = ({ const Value t133071[] = {Value(Jmax(2.4, (num(base10_61057) - 3.3))), Value(2.6), Value(D9_61073)}; call(G.mix3_221, undefined, t133071, uint32_t(3)); }); add(t133073, Value((0.5 * num(({ const Value t133072[] = {get(w_61050, NM(106), SITE(90822)), Value(627.0), add(Value((num(X_61047) / 60.0)), k_61049)}; call(G.noise_225, undefined, t133072, uint32_t(3)); }))))); }))); })), Value(({ Value t133077 = ({ const Value t133075[] = {sea_61061, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133075, uint32_t(3)); }); (num(t133077) * num(({ const Value t133076[] = {z_61048, Value(56.0), Value(90.0)}; call(G.ease_223, undefined, t133076, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133070, uint32_t(3)); }));
}
}
}
if ((less(h4_61058, Value(0.0), 0) && less(z_61048, Value((num(shore5_61070) - 20.0)), 1))) {
(void)(water5_61062 = 1.0);
}
}
} else {
(void)(h4_61058 = ({ const Value t133078 = get(self, NM(334), SITE(90823)); ({ const Value t133079[] = {X_61047, z_61048, Value(Jmax(num(h4_61058), 1.0))}; invoke(t133078, NM(364), SITE(90824), t133079, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133084 = ({ const Value t133080 = self; ({ const Value t133081[] = {X_61047, z_61048, h4_61058}; invoke(t133080, NM(342), SITE(90825), t133081, uint32_t(3)); }); }); (num(t133084) - num(({ const Value t133082 = self; ({ const Value t133083[] = {X_61047, z_61048}; invoke(t133082, NM(306), SITE(90826), t133083, uint32_t(2)); }); }))); })), Value(water5_61062)});
}
// cactus 54760
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61216 = c[0]; 
double a2_61217 = (0.3 + (0.2 * num(({ const Value t133315[] = {s2_61216, Value(1.0)}; call(G.hash_224, undefined, t133315, uint32_t(2)); })))); double b_61218 = (0.4 + (0.2 * num(({ const Value t133316[] = {s2_61216, Value(2.0)}; call(G.hash_224, undefined, t133316, uint32_t(2)); })))); double w_61219 = 0.045;
return listed({listed({Value((-w_61219)), Value(0.0)}), listed({Value((-w_61219)), Value(a2_61217)}), listed({Value((-0.2)), Value(a2_61217)}), listed({Value((-0.2)), Value((a2_61217 + 0.3))}), listed({Value((-0.13)), Value((a2_61217 + 0.3))}), listed({Value((-0.13)), Value((a2_61217 + 0.08))}), listed({Value((-w_61219)), Value((a2_61217 + 0.08))}), listed({Value((-w_61219)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61219), Value(0.97)}), listed({Value(w_61219), Value((b_61218 + 0.08))}), listed({Value(0.14), Value((b_61218 + 0.08))}), listed({Value(0.14), Value((b_61218 + 0.24))}), listed({Value(0.21), Value((b_61218 + 0.24))}), listed({Value(0.21), Value(b_61218)}), listed({Value(w_61219), Value(b_61218)}), listed({Value(w_61219), Value(0.0)})});
}
// tube3 62113
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K_62893 = c[0]; Value P14_62894 = c[1]; Value l_62895 = c[2]; Value col_62896 = c[3]; Value t137225 = c[4]; if (t137225.undef()) t137225 = Value(1.3); Value w_62897 = t137225; Value t137226 = c[5]; if (t137226.undef()) t137226 = Value(1.0); Value on13_62898 = t137226; 
double n3_62899 = (num(get(get(K_62893, NM(171), SITE(93356)), NM(203), SITE(93357))) * num(on13_62898)); Value b_62900 = ({ const Value t137227[] = {Value(n3_62899), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137227, uint32_t(3)); });
if ((n3_62899 > 0.02)) {
(void)({ const Value t137228 = P14_62894; ({ const Value t137229[] = {l_62895, ({ const Value t137230 = K_62893; ({ const Value t137231[] = {col_62896, Value((0.26 * n3_62899))}; invoke(t137230, NM(233), SITE(93358), t137231, uint32_t(2)); }); }), Value((num(w_62897) * 3.4))}; invoke(t137228, NM(246), SITE(93359), t137229, uint32_t(3)); }); });
}
(void)({ const Value t137232 = P14_62894; ({ const Value t137233[] = {l_62895, ({ const Value t137234 = K_62893; ({ const Value t137235[] = {({ const Value t137236 = K_62893; ({ const Value t137237[] = {({ const Value t137238 = K_62893; ({ const Value t137239[] = {({ const Value t137240 = get(K_62893, NM(171), SITE(93360)); ({ const Value t137241[] = {col_62896}; invoke(t137240, NM(267), SITE(93361), t137241, uint32_t(1)); }); }), get(get(K_62893, NM(171), SITE(93362)), NM(78), SITE(93363)), Value(0.28)}; invoke(t137238, NM(234), SITE(93364), t137239, uint32_t(3)); }); }), ({ const Value t137242 = K_62893; ({ const Value t137243[] = {col_62896, G.WHITE9_1882, Value(0.35)}; invoke(t137242, NM(234), SITE(93365), t137243, uint32_t(3)); }); }), b_62900}; invoke(t137236, NM(234), SITE(93366), t137237, uint32_t(3)); }); }), Value((1.0 - ((num(b_62900) * 0.65) * (1.0 - n3_62899))))}; invoke(t137234, NM(233), SITE(93367), t137235, uint32_t(2)); }); }), w_62897}; invoke(t137232, NM(246), SITE(93368), t137233, uint32_t(3)); }); });
return undefined;
}
// cottonwood 62250
Value w10125(const Call& c) { (void)c;     Value q2_63021 = c[0]; Value h4_63022 = c[1]; Value S37_63023 = c[2]; 
return get(S37_63023, NM(15), SITE(93425));
}
// night_ 62658
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_63051 = c[0]; Value r_63052 = c[1]; Value t137454 = c[2]; if (t137454.undef()) t137454 = Value(1.0); Value from3_63053 = t137454; Value t137455 = c[3]; if (t137455.undef()) t137455 = Value((-5.0)); Value to_63054 = t137455; 
return ({ const Value t137456[] = {get(get(K_63051, NM(171), SITE(93445)), NM(352), SITE(93446)), r_63052, from3_63053, to_63054, Value(1.2)}; call(G.lampAt_1661, undefined, t137456, uint32_t(5)); });
}
// palmtree 63916
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63877 = c[0]; 
double lean5_63878 = ((num(({ const Value t139893[] = {s2_63877, Value(1.0)}; call(G.hash_224, undefined, t139893, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63879 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63878 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63878 - 0.009)), Value(0.9)}), listed({Value((lean5_63878 + 0.009)), Value(0.9)}), listed({Value(((lean5_63878 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139894[] = {s2_63877, Value(lean5_63878), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1955, undefined, t139894, uint32_t(7)); })});
{ double e_63881 = 0.0;
for (; (e_63881 < 13.0); (e_63881 = (e_63881 + 1.0))) {
{
double a2_63882 = ((-2.05) + ((4.1 * e_63881) / 12.0)); double L3_63883 = (0.115 * (0.86 + (0.28 * num(({ const Value t139896[] = {s2_63877, Value(e_63881), Value(4.0)}; call(G.hash_224, undefined, t139896, uint32_t(3)); }))))); double x_63884 = (lean5_63878 + (std::sin(a2_63882) * L3_63883)); double y_63885 = (0.915 + ((std::cos(a2_63882) * L3_63883) * 0.8));
(void)({ const Value t139897 = m3_63879; ({ const Value t139898[] = {listed({listed({Value(lean5_63878), Value(0.925)}), listed({add(({ const Value t139899[] = {Value(lean5_63878), Value(x_63884), Value(0.55)}; call(G.mix3_221, undefined, t139899, uint32_t(3)); }), Value(0.012)), add(({ const Value t139900[] = {Value(0.925), Value(y_63885), Value(0.5)}; call(G.mix3_221, undefined, t139900, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63884), Value(y_63885)}), listed({Value((num(({ const Value t139901[] = {Value(lean5_63878), Value(x_63884), Value(0.55)}; call(G.mix3_221, undefined, t139901, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139902[] = {Value(0.925), Value(y_63885), Value(0.5)}; call(G.mix3_221, undefined, t139902, uint32_t(3)); })) - 0.012))})})}; invoke(t139897, NM(2), SITE(94993), t139898, uint32_t(1)); }); });
}
} }
Value g_63880 = ({ const Value t139903[] = {m3_63879}; call(G.group5_1957, undefined, t139903, uint32_t(1)); });
(void)({ const Value t139904 = listed({element(m3_63879, 0.0)}); set(g_63880, NM(621), t139904, SITE(94994)); t139904; });
return g_63880;
}
// localcasino 66296
Value w10436(const Call& c) { Globals& G = *now_; (void)c;     Value K_64606 = c[0]; Value i_64607 = c[1]; Value T4_64608 = c[2]; 
(void)({ const Value t141455[] = {K_64606, i_64607, Value(function(w10437, "", 0, {K_64606, T4_64608, i_64607}, 2))}; call(G.rooted_2048, undefined, t141455, uint32_t(3)); });
(void)({ const Value t141456[] = {K_64606, i_64607, Value(Jmax(53.0, (num(get(i_64607, NM(108), SITE(95911))) - 5.0))), ({ const Value t141457 = global(NM(154), SITE(95912)); ({ const Value t141458[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10438, "", 2, {i_64607}, 2))}; invoke(t141457, NM(100), SITE(95913), t141458, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141456, uint32_t(4)); });
return undefined;
}
// pylonline 66448
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64676 = c[0]; Value i_64677 = c[1]; Value T4_64678 = c[2]; 
Value P14_64679 = ({ const Value t141706[] = {K_64676, T4_64678}; call(G.kit3_2039, undefined, t141706, uint32_t(2)); });
{ double e_64681 = 0.0;
for (; (e_64681 < 3.0); (e_64681 = (e_64681 + 1.0))) {
{
double a2_64682 = ((-34.0) + (e_64681 * 32.0)); double l_64683 = 4.0;
(void)({ const Value t141708 = P14_64679; ({ const Value t141709[] = {listed({listed({Value((a2_64682 - 2.6)), Value(0.0)}), listed({Value((a2_64682 + l_64683)), Value(22.0)})}), listed({listed({Value((a2_64682 + 2.0)), Value(0.0)}), listed({Value(((a2_64682 + l_64683) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141708, NM(256), SITE(96077), t141709, uint32_t(5)); }); });
for (Walk t141710(listed({Value(15.0), Value(19.0)})); t141710.next();) { Value b_64684 = t141710.now();
{
(void)({ const Value t141711 = P14_64679; ({ const Value t141712[] = {listed({listed({listed({Value(((a2_64682 + l_64683) - 5.6)), b_64684}), listed({Value(((a2_64682 + l_64683) + 5.6)), b_64684})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141711, NM(246), SITE(96078), t141712, uint32_t(3)); }); });
for (Walk t141713(listed({Value((-5.0)), Value(5.0)})); t141713.next();) { Value d_64685 = t141713.now();
(void)({ const Value t141714 = P14_64679; ({ const Value t141715[] = {listed({listed({listed({add(Value((a2_64682 + l_64683)), d_64685), b_64684}), listed({add(Value((a2_64682 + l_64683)), d_64685), Value((num(b_64684) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141714, NM(246), SITE(96079), t141715, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64680 = Value(array());
for (Walk t141716(listed({Value(13.5), Value(17.5)})); t141716.next();) { Value b_64686 = t141716.now();
for (Walk t141717(listed({Value((-5.0)), Value(5.0)})); t141717.next();) { Value d_64687 = t141717.now();
{ double e_64688 = (-1.0);
for (; (e_64688 < 3.0); (e_64688 = (e_64688 + 1.0))) {
{
Value a2_64689 = add(Value((((-34.0) + (e_64688 * 32.0)) + 4.0)), d_64687); Value l_64690 = Value(array());
{ double q2_64691 = 0.0;
for (; (q2_64691 <= 8.0); (q2_64691 = (q2_64691 + 1.0))) {
(void)({ const Value t141720 = l_64690; ({ const Value t141721[] = {listed({add(a2_64689, Value((q2_64691 * 4.0))), Value((num(b_64686) - (2.6 * std::sin(((M_PI * q2_64691) / 8.0)))))})}; invoke(t141720, NM(2), SITE(96080), t141721, uint32_t(1)); }); });
} }
(void)({ const Value t141722 = w_64680; ({ const Value t141723[] = {l_64690}; invoke(t141722, NM(2), SITE(96081), t141723, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141724 = get(K_64676, NM(128), SITE(96082)); invoke(t141724, NM(31), SITE(96083), nullptr, uint32_t(0)); });
{
Value g_64692 = ({ const Value t141725 = get(K_64676, NM(128), SITE(96084)); ({ const Value t141726[] = {({ const Value t141727 = P14_64679; ({ const Value t141728[] = {Value((-66.0))}; invoke(t141727, NM(83), SITE(96085), t141728, uint32_t(1)); }); }), Value(0.0), ({ const Value t141729 = P14_64679; ({ const Value t141730[] = {Value(72.0)}; invoke(t141729, NM(83), SITE(96086), t141730, uint32_t(1)); }); }), Value(0.0)}; invoke(t141725, NM(265), SITE(96087), t141726, uint32_t(4)); }); }); Value q2_64693 = ({ const Value t141731 = K_64676; ({ const Value t141732[] = {({ const Value t141733 = get(K_64676, NM(171), SITE(96088)); ({ const Value t141734[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141733, NM(267), SITE(96089), t141734, uint32_t(1)); }); }), get(get(K_64676, NM(171), SITE(96090)), NM(78), SITE(96091)), Value(0.2)}; invoke(t141731, NM(234), SITE(96092), t141732, uint32_t(3)); }); });
(void)({ const Value t141735 = g_64692; ({ const Value t141736[] = {Value(0.0), ({ const Value t141737 = K_64676; ({ const Value t141738[] = {q2_64693, Value(0.0)}; invoke(t141737, NM(233), SITE(96093), t141738, uint32_t(2)); }); })}; invoke(t141735, NM(43), SITE(96094), t141736, uint32_t(2)); }); });
(void)({ const Value t141739 = g_64692; ({ const Value t141740[] = {Value(0.22), ({ const Value t141741 = K_64676; ({ const Value t141742[] = {q2_64693}; invoke(t141741, NM(233), SITE(96095), t141742, uint32_t(1)); }); })}; invoke(t141739, NM(43), SITE(96096), t141740, uint32_t(2)); }); });
(void)({ const Value t141743 = g_64692; ({ const Value t141744[] = {Value(0.78), ({ const Value t141745 = K_64676; ({ const Value t141746[] = {q2_64693}; invoke(t141745, NM(233), SITE(96097), t141746, uint32_t(1)); }); })}; invoke(t141743, NM(43), SITE(96098), t141744, uint32_t(2)); }); });
(void)({ const Value t141747 = g_64692; ({ const Value t141748[] = {Value(1.0), ({ const Value t141749 = K_64676; ({ const Value t141750[] = {q2_64693, Value(0.0)}; invoke(t141749, NM(233), SITE(96099), t141750, uint32_t(2)); }); })}; invoke(t141747, NM(43), SITE(96100), t141748, uint32_t(2)); }); });
(void)({ const Value t141751 = get(K_64676, NM(128), SITE(96101)); invoke(t141751, NM(159), SITE(96102), nullptr, uint32_t(0)); });
for (Walk t141752(w_64680); t141752.next();) { Value l_64694 = t141752.now();
(void)({ const Value t141753 = l_64694; ({ const Value t141754[] = {Value(function(w10451, "", 2, {K_64676, P14_64679}, 2))}; invoke(t141753, NM(21), SITE(96103), t141754, uint32_t(1)); }); });
}
(void)({ const Value t141755 = g_64692; set(get(K_64676, NM(128), SITE(96104)), NM(158), t141755, SITE(96105)); t141755; });
(void)({ const double t141756 = 0.7; set(get(K_64676, NM(128), SITE(96106)), NM(162), Value(t141756), SITE(96107)); t141756; });
(void)({ const Value t141757 = get(K_64676, NM(128), SITE(96108)); invoke(t141757, NM(163), SITE(96109), nullptr, uint32_t(0)); });
}
(void)({ const Value t141758 = get(K_64676, NM(128), SITE(96110)); invoke(t141758, NM(38), SITE(96111), nullptr, uint32_t(0)); });
return undefined;
}
// sleddogs 67884
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65592 = c[0]; Value q2_65593 = c[1]; Value T4_65594 = c[2]; 
Value g_65595 = ({ const Value t144098[] = {K_65592, Value(160.0), Value(4.6), Value((num(({ const Value t144099 = T4_65594; ({ const Value t144100[] = {Value(1.0)}; invoke(t144099, NM(126), SITE(97575), t144100, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144098, uint32_t(4)); }); Value d_65596 = ({ const Value t144101 = get(g_65595, NM(114), SITE(97576)); truthy(t144101) ? t144101 : Value(1.0); }); Value X_65597 = ({ Value t144102 = get(q2_65593, NM(77), SITE(97577)); add(t144102, get(g_65595, NM(7), SITE(97578))); }); const Value t144105 = listOf(({ const Value t144103 = T4_65594; ({ const Value t144104[] = {X_65597}; invoke(t144103, NM(53), SITE(97579), t144104, uint32_t(1)); }); })); Value x_65598 = element(t144105, 0.0); Value y_65599 = element(t144105, 1.0); Value P14_65600 = ({ Value t144107 = ({ Obj* t144106 = object(3); copyInto(t144106, T4_65594); t144106->put(NM(7), x_65598); t144106->put(NM(8), y_65599); Value{t144106}; }); f126(K_65592, t144107, made(SHAPE(183), {d_65596})); });
{ double e_65601 = 0.0;
for (; (e_65601 < 8.0); (e_65601 = (e_65601 + 1.0))) {
(void)({ const Value t144109 = K_65592; ({ const Value t144110[] = {TX(513), add(X_65597, Value((num(d_65596) * ({ double t144111 = (3.4 + (double(i32(e_65601) >> (u32(1.0) & 31)) * 1.6)); (t144111 + (double(i32(e_65601) & i32(1.0)) * 0.3)); })))), ({ Value t144112 = get(q2_65593, NM(108), SITE(97580)); add(t144112, Value((double(i32(e_65601) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65596, Value(({ double t144113 = (num(get(K_65592, NM(123), SITE(97581))) * 9.0); (t144113 + e_65601); })), ({ Value t144114 = listed({TX(7829), TX(7830), TX(7831), TX(773)}); element(t144114, Jmod(e_65601, 4.0)); }), TX(7832)})}; invoke(t144109, NM(946), SITE(97582), t144110, uint32_t(4)); }); });
} }
(void)({ const Value t144115 = P14_65600; ({ const Value t144116[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65600, NM(239), SITE(97583)), Value(0.8)}; invoke(t144115, NM(246), SITE(97584), t144116, uint32_t(3)); }); });
(void)({ const Value t144117 = P14_65600; ({ const Value t144118[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144117, NM(246), SITE(97585), t144118, uint32_t(3)); }); });
(void)({ const Value t144119 = P14_65600; ({ const Value t144120[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144119, NM(82), SITE(97586), t144120, uint32_t(5)); }); });
(void)({ const Value t144121 = K_65592; ({ const Value t144122[] = {Value((num(X_65597) - (1.5 * num(d_65596)))), get(q2_65593, NM(108), SITE(97587)), ({ Obj* t144123 = object(4); copyInto(t144123, ({ const Value t144124 = K_65592; ({ const Value t144125[] = {get(q2_65593, NM(110), SITE(97588))}; invoke(t144124, NM(353), SITE(97589), t144125, uint32_t(1)); }); })); t144123->put(NM(114), d_65596); t144123->put(NM(143), Value(3.0)); t144123->put(NM(130), TX(7833)); Value{t144123}; })}; invoke(t144121, NM(125), SITE(97590), t144122, uint32_t(3)); }); });
return undefined;
}
// roadcyclists 67944
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65637 = c[0]; Value q2_65638 = c[1]; Value T4_65639 = c[2]; 
Value P14_65640 = f126(K_65637, T4_65639, undefined);
(void)({ const Value t144198 = P14_65640; ({ const Value t144199[] = {({ Arr* t144200 = array(2); t144200->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144200, ({ const Value t144201 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144202[] = {Value(function(w10616, "", 1, {}, 2))}; invoke(t144201, NM(16), SITE(97624), t144202, uint32_t(1)); }); })); Value{t144200}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65639, NM(235), SITE(97625))))))}; invoke(t144198, NM(246), SITE(97626), t144199, uint32_t(3)); }); });
{ double e_65642 = 0.0;
for (; (e_65642 < 3.0); (e_65642 = (e_65642 + 1.0))) {
{
double a2_65643 = ((-2.4) + (e_65642 * 2.2));
(void)({ const Value t144204 = P14_65640; ({ const Value t144205[] = {Value((a2_65643 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144204, NM(231), SITE(97627), t144205, uint32_t(4)); }); });
(void)({ const Value t144206 = P14_65640; ({ const Value t144207[] = {Value((a2_65643 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144206, NM(231), SITE(97628), t144207, uint32_t(4)); }); });
(void)({ const Value t144208 = P14_65640; ({ const Value t144209[] = {listed({listed({listed({Value((a2_65643 - 0.5)), Value(0.34)}), listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value((a2_65643 + 0.38)), Value(0.85)}), listed({Value((a2_65643 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value(a2_65643), Value(0.32)}), listed({Value((a2_65643 + 0.38)), Value(0.85)})})}), ({ Value t144210 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144210, e_65642); }), Value(1.4)}; invoke(t144208, NM(246), SITE(97629), t144209, uint32_t(3)); }); });
(void)({ const Value t144211 = P14_65640; ({ const Value t144212[] = {listed({listed({listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value((a2_65643 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65643 - 0.3)), Value(0.98)}), listed({Value((a2_65643 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65643 + 0.38)), Value(0.85)}), listed({Value((a2_65643 + 0.36)), Value(0.98)}), listed({Value((a2_65643 + 0.54)), Value(0.96)}), listed({Value((a2_65643 + 0.52)), Value(0.84)})})}), get(P14_65640, NM(239), SITE(97630)), Value(1.1)}; invoke(t144211, NM(246), SITE(97631), t144212, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144213[] = {K_65637}; call(G.out5_2062, undefined, t144213, uint32_t(1)); }))) {
{
(void)({ const Value t144214[] = {K_65637, q2_65638, Value(4.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7841), TX(7381)})}; call(G.one4_2065, undefined, t144214, uint32_t(4)); });
(void)({ const Value t144215[] = {K_65637, q2_65638, Value(4.9), made(SHAPE(1692), {Value((-1.0)), Value(4.0), TX(7842), TX(7843)}), Value(1.0)}; call(G.one4_2065, undefined, t144215, uint32_t(5)); });
(void)({ const Value t144216[] = {K_65637, q2_65638, Value((-4.0)), made(SHAPE(1693), {Value(1.0), TX(59), Value(4.0), TX(6626)}), Value(2.0)}; call(G.one4_2065, undefined, t144216, uint32_t(5)); });
}
}
return undefined;
}
// oldtractors 68336
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65896 = c[0]; Value q2_65897 = c[1]; Value T4_65898 = c[2]; 
Value g_65899 = ({ const Value t144850[] = {K_65896, Value(110.0), Value(3.4), Value((num(({ const Value t144851 = T4_65898; ({ const Value t144852[] = {Value(1.0)}; invoke(t144851, NM(126), SITE(98029), t144852, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144850, uint32_t(4)); }); Value d_65900 = ({ const Value t144853 = get(g_65899, NM(114), SITE(98030)); truthy(t144853) ? t144853 : Value(1.0); });
{ double e_65901 = 0.0;
for (; (e_65901 < 4.0); (e_65901 = (e_65901 + 1.0))) {
{
double X_65902 = ({ Value t144856 = ({ Value t144855 = get(q2_65897, NM(77), SITE(98031)); add(t144855, get(g_65899, NM(7), SITE(98032))); }); (num(t144856) - ((num(d_65900) * e_65901) * 5.4)); }); const Value t144859 = listOf(({ const Value t144857 = T4_65898; ({ const Value t144858[] = {Value(X_65902)}; invoke(t144857, NM(53), SITE(98033), t144858, uint32_t(1)); }); })); Value x_65903 = element(t144859, 0.0); Value y_65904 = element(t144859, 1.0);
(void)({ const Value t144860 = G.small4_2080; ({ const Value t144861[] = {K_65896, ({ Obj* t144862 = object(2); copyInto(t144862, q2_65897); t144862->put(NM(110), ({ Value t144863 = get(q2_65897, NM(110), SITE(98034)); add(t144863, Value(e_65901)); })); Value{t144862}; }), ({ Obj* t144864 = object(4); copyInto(t144864, T4_65898); t144864->put(NM(7), x_65903); t144864->put(NM(8), y_65904); t144864->put(NM(126), Value(function(w10663, "r", 0, {d_65900}, 2))); Value{t144864}; })}; invoke(t144860, NM(3012), SITE(98035), t144861, uint32_t(3)); }); });
(void)({ const Value t144865 = get(K_65896, NM(128), SITE(98036)); invoke(t144865, NM(31), SITE(98037), nullptr, uint32_t(0)); });
(void)({ const Value t144866 = get(K_65896, NM(128), SITE(98038)); ({ const Value t144867[] = {Value(0.0), Value(((-0.72) * num(get(T4_65898, NM(235), SITE(98039)))))}; invoke(t144866, NM(180), SITE(98040), t144867, uint32_t(2)); }); });
(void)({ const Value t144868 = K_65896; ({ const Value t144869[] = {Value((X_65902 - (0.72 * num(d_65900)))), get(q2_65897, NM(108), SITE(98041)), ({ Obj* t144870 = object(5); copyInto(t144870, ({ const Value t144871 = K_65896; ({ const Value t144872[] = {({ Value t144873 = get(q2_65897, NM(110), SITE(98042)); add(t144873, Value(e_65901)); })}; invoke(t144871, NM(353), SITE(98043), t144872, uint32_t(1)); }); })); t144870->put(NM(113), TX(866)); t144870->put(NM(114), d_65900); t144870->put(NM(143), Value(2.0)); t144870->put(NM(135), Value(0.96)); Value{t144870}; })}; invoke(t144868, NM(125), SITE(98044), t144869, uint32_t(3)); }); });
(void)({ const Value t144874 = get(K_65896, NM(128), SITE(98045)); invoke(t144874, NM(38), SITE(98046), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// neonyard 68819
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66204 = c[0]; Value i_66205 = c[1]; Value T4_66206 = c[2]; 
Value P14_66207 = ({ const Value t145705[] = {K_66204, T4_66206}; call(G.kit4_2081, undefined, t145705, uint32_t(2)); }); Value d_66208 = get(get(K_66204, NM(171), SITE(98539)), NM(203), SITE(98540));
(void)({ const Value t145706 = P14_66207; ({ const Value t145707[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t145706, NM(245), SITE(98541), t145707, uint32_t(3)); }); });

(void)f10707(TX(7892), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_66204, P14_66207, d_66208);
(void)f10707(TX(1891), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_66204, P14_66207, d_66208);
(void)({ const Value t145708 = P14_66207; ({ const Value t145709[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t145708, NM(246), SITE(98542), t145709, uint32_t(3)); }); });
(void)({ const Value t145710 = P14_66207; ({ const Value t145711[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t145710, NM(245), SITE(98543), t145711, uint32_t(2)); }); });
(void)({ const Value t145712[] = {K_66204, P14_66207, TX(7893), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1886, NM(1537), SITE(98544)), ({ const Value t145713[] = {K_66204, Value(3.0)}; call(G.flick_1893, undefined, t145713, uint32_t(2)); })}; call(G.word_2088, undefined, t145712, uint32_t(8)); });
Value st4_66210 = ({ const Value t145714[] = {Value(16.0), Value(function(w10708, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145714, uint32_t(2)); });
(void)({ const Value t145715 = P14_66207; ({ const Value t145716[] = {st4_66210, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t145715, NM(245), SITE(98545), t145716, uint32_t(2)); }); });
(void)({ const Value t145717[] = {K_66204, P14_66207, listed({st4_66210}), get(G.NEON2_1886, NM(896), SITE(98546)), Value(1.4)}; call(G.tube3_1891, undefined, t145717, uint32_t(5)); });
(void)f10707(TX(7027), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_66204, P14_66207, d_66208);
(void)({ const Value t145718 = P14_66207; ({ const Value t145719[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t145718, NM(245), SITE(98547), t145719, uint32_t(2)); }); });
(void)({ const Value t145720 = P14_66207; ({ const Value t145721[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t145720, NM(245), SITE(98548), t145721, uint32_t(2)); }); });
(void)({ const Value t145722[] = {K_66204, P14_66207, TX(1886), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1886, NM(1097), SITE(98549)), ({ const Value t145723[] = {K_66204, Value(9.0)}; call(G.flick_1893, undefined, t145723, uint32_t(2)); })}; call(G.word_2088, undefined, t145722, uint32_t(8)); });
(void)({ const Value t145724 = P14_66207; ({ const Value t145725[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t145724, NM(246), SITE(98550), t145725, uint32_t(3)); }); });
(void)({ const Value t145726 = P14_66207; ({ const Value t145727[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t145726, NM(245), SITE(98551), t145727, uint32_t(2)); }); });
{ double e_66222 = 0.0;
for (; (e_66222 < 8.0); (e_66222 = (e_66222 + 1.0))) {
(void)({ const Value t145729 = P14_66207; ({ const Value t145730[] = {Value((23.8 + (e_66222 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_66222 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t145731 = (num(get(K_66204, NM(123), SITE(98552))) * 2.6); (t145731 - e_66222); })))))}; invoke(t145729, NM(257), SITE(98553), t145730, uint32_t(5)); }); });
} }
(void)({ const Value t145732 = P14_66207; ({ const Value t145733[] = {({ Arr* t145734 = array(2); t145734->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t145734, ({ const Value t145735 = global(NM(154), SITE(98554)); ({ const Value t145736[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w10709, "", 2, {}, 2))}; invoke(t145735, NM(100), SITE(98555), t145736, uint32_t(2)); }); })); Value{t145734}; }), ({ const Value t145737 = K_66204; ({ const Value t145738[] = {get(get(K_66204, NM(171), SITE(98556)), NM(48), SITE(98557)), Value(0.4)}; invoke(t145737, NM(233), SITE(98558), t145738, uint32_t(2)); }); }), Value(0.8)}; invoke(t145732, NM(246), SITE(98559), t145733, uint32_t(3)); }); });
(void)({ const Value t145739[] = {K_66204, i_66205, Value((num(get(i_66205, NM(108), SITE(98560))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-4.6)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145739, uint32_t(4)); });
return undefined;
}
// raft 69015
Value f10725(double a2_66338, Value q2_66339, Value P14_66336) { 
(void)({ const Value t146096 = P14_66336; ({ const Value t146097[] = {listed({listed({Value((a2_66338 - 3.0)), Value(0.1)}), listed({Value((a2_66338 - 3.2)), Value(0.7)}), listed({Value((a2_66338 - 2.6)), Value(1.0)}), listed({Value((a2_66338 + 2.6)), Value(1.0)}), listed({Value((a2_66338 + 3.3)), Value(0.8)}), listed({Value((a2_66338 + 3.0)), Value(0.1)})}), q2_66339}; invoke(t146096, NM(245), SITE(98784), t146097, uint32_t(2)); }); });
(void)({ const Value t146098 = P14_66336; ({ const Value t146099[] = {listed({listed({listed({Value((a2_66338 - 2.8)), Value(0.55)}), listed({Value((a2_66338 + 2.9)), Value(0.55)})})}), ({ const Value t146100 = q2_66339; ({ const Value t146101[] = {Value(function(w10726, "", 1, {}, 2))}; invoke(t146100, NM(16), SITE(98785), t146101, uint32_t(1)); }); }), Value(1.0)}; invoke(t146098, NM(246), SITE(98786), t146099, uint32_t(3)); }); });
(void)({ const Value t146102 = P14_66336; ({ const Value t146103[] = {Value((a2_66338 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146102, NM(82), SITE(98787), t146103, uint32_t(5)); }); });
(void)({ const Value t146104 = P14_66336; ({ const Value t146105[] = {Value((a2_66338 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146104, NM(82), SITE(98788), t146105, uint32_t(5)); }); });
(void)({ const Value t146106 = P14_66336; ({ const Value t146107[] = {listed({listed({listed({Value((a2_66338 - 1.8)), Value(1.1)}), listed({Value((a2_66338 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66338 + 1.4)), Value(1.1)}), listed({Value((a2_66338 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146106, NM(246), SITE(98789), t146107, uint32_t(3)); }); });
return undefined;
}
// all2 69975
Value w10820(const Call& c) { (void)c;     Value P14_66692 = c[0]; 
return Value(less(get(P14_66692, NM(235), SITE(98945)), Value(4.2), 1));
}
// picnic 70774
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67229 = c[0]; Value q2_67230 = c[1]; Value T4_67231 = c[2]; 
Value P14_67232 = ({ const Value t147847[] = {K_67229, q2_67230, T4_67231}; call(G.straight2_2158, undefined, t147847, uint32_t(3)); }); Value stone2_67233 = ({ const Value t147848 = T4_67231; ({ const Value t147849[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147848, NM(161), SITE(99739), t147849, uint32_t(1)); }); });
(void)({ double t147850 = (num(get(q2_67230, NM(77), SITE(99740))) - 1.4); Value t147851 = add(get(q2_67230, NM(108), SITE(99741)), Value(1.0)); Value t147852 = get(q2_67230, NM(110), SITE(99742)); f2606(K_67229, TX(2037), Value(t147850), t147851, Value(4.6), t147852, Value(function(w10931, "", 1, {T4_67231}, 2)), undefined, undefined); });
(void)({ const Value t147853 = P14_67232; ({ const Value t147854[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67233}; invoke(t147853, NM(82), SITE(99743), t147854, uint32_t(5)); }); });
(void)({ const Value t147855 = P14_67232; ({ const Value t147856[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67233}; invoke(t147855, NM(82), SITE(99744), t147856, uint32_t(5)); }); });
for (Walk t147857(listed({Value((-1.5)), Value(1.1)})); t147857.next();) { Value a2_67235 = t147857.now();
(void)({ const Value t147858 = P14_67232; ({ const Value t147859[] = {a2_67235, Value(0.0), Value(0.5), Value(0.42), stone2_67233}; invoke(t147858, NM(82), SITE(99745), t147859, uint32_t(5)); }); });
}
if (less(({ const Value t147860 = T4_67231; ({ const Value t147861[] = {Value(2.0)}; invoke(t147860, NM(126), SITE(99746), t147861, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147862[] = {K_67229, ({ const Value t147863[] = {K_67229, get(q2_67230, NM(110), SITE(99747)), Value((-0.6))}; call(G.day10_2141, undefined, t147863, uint32_t(3)); }), Value(function(w10932, "", 0, {K_67229, q2_67230, T4_67231}, 2))}; call(G.show_2143, undefined, t147862, uint32_t(3)); });
}
(void)({ const Value t147864 = P14_67232; ({ const Value t147865[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147866 = T4_67231; ({ const Value t147867[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147866, NM(161), SITE(99748), t147867, uint32_t(1)); }); })}; invoke(t147864, NM(82), SITE(99749), t147865, uint32_t(5)); }); });
return undefined;
}
// lodge 71036
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_67393 = c[0]; Value i_67394 = c[1]; Value T4_67395 = c[2]; 
if (!truthy(({ const Value t148272[] = {K_67393, i_67394, Value((-44.0)), Value(44.0)}; call(G.wide2_2179, undefined, t148272, uint32_t(4)); }))) {
return undefined;
}
Value P14_67396 = ({ const Value t148273[] = {K_67393, i_67394, T4_67395}; call(G.at5_2178, undefined, t148273, uint32_t(3)); }); Value th2_67397 = ({ const Value t148274 = T4_67395; ({ const Value t148275[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148274, NM(240), SITE(100029), t148275, uint32_t(1)); }); }); Value wood4_67398 = ({ const Value t148276 = T4_67395; ({ const Value t148277[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148276, NM(240), SITE(100030), t148277, uint32_t(1)); }); }); Value n3_67399 = ({ const Value t148278[] = {K_67393, get(i_67394, NM(106), SITE(100031))}; call(G.lamp4_2142, undefined, t148278, uint32_t(2)); });
for (Walk t148279(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148279.next();) { Value x_67400 = t148279.now();
{
(void)({ const Value t148280 = P14_67396; ({ const Value t148281[] = {Value((num(x_67400) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67398}; invoke(t148280, NM(82), SITE(100032), t148281, uint32_t(5)); }); });
(void)({ const Value t148282 = P14_67396; ({ const Value t148283[] = {listed({listed({Value((num(x_67400) - 2.5)), Value(0.5)}), listed({Value((num(x_67400) - 2.6)), Value(2.4)}), listed({x_67400, Value(3.7)}), listed({add(x_67400, Value(2.6)), Value(2.4)}), listed({add(x_67400, Value(2.5)), Value(0.5)})}), ({ const Value t148284 = K_67393; ({ const Value t148285[] = {({ const Value t148286 = K_67393; ({ const Value t148287[] = {({ const Value t148288 = K_67393; ({ const Value t148289[] = {({ const Value t148290 = get(K_67393, NM(171), SITE(100033)); ({ const Value t148291[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148290, NM(267), SITE(100034), t148291, uint32_t(1)); }); }), get(get(K_67393, NM(171), SITE(100035)), NM(78), SITE(100036)), Value((0.16 * (1.0 - num(n3_67399))))}; invoke(t148288, NM(234), SITE(100037), t148289, uint32_t(3)); }); }), G.WARM10_2147, Value((0.55 * num(n3_67399)))}; invoke(t148286, NM(234), SITE(100038), t148287, uint32_t(3)); }); })}; invoke(t148284, NM(233), SITE(100039), t148285, uint32_t(1)); }); })}; invoke(t148282, NM(245), SITE(100040), t148283, uint32_t(2)); }); });
(void)({ const Value t148292 = P14_67396; ({ const Value t148293[] = {listed({listed({Value((num(x_67400) - 0.6)), Value(0.5)}), listed({x_67400, Value(2.6)}), listed({add(x_67400, Value(0.6)), Value(0.5)})}), ({ const Value t148294 = T4_67395; ({ const Value t148295[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148294, NM(240), SITE(100041), t148295, uint32_t(1)); }); })}; invoke(t148292, NM(245), SITE(100042), t148293, uint32_t(2)); }); });
}
}
(void)({ const Value t148296 = P14_67396; ({ const Value t148297[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67398}; invoke(t148296, NM(82), SITE(100043), t148297, uint32_t(5)); }); });
(void)({ const Value t148298 = P14_67396; ({ const Value t148299[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148300 = K_67393; ({ const Value t148301[] = {({ const Value t148302 = K_67393; ({ const Value t148303[] = {({ const Value t148304 = K_67393; ({ const Value t148305[] = {({ const Value t148306 = get(K_67393, NM(171), SITE(100044)); ({ const Value t148307[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148306, NM(267), SITE(100045), t148307, uint32_t(1)); }); }), get(get(K_67393, NM(171), SITE(100046)), NM(78), SITE(100047)), Value((0.16 * (1.0 - num(n3_67399))))}; invoke(t148304, NM(234), SITE(100048), t148305, uint32_t(3)); }); }), G.WARM10_2147, Value((0.75 * num(n3_67399)))}; invoke(t148302, NM(234), SITE(100049), t148303, uint32_t(3)); }); })}; invoke(t148300, NM(233), SITE(100050), t148301, uint32_t(1)); }); })}; invoke(t148298, NM(82), SITE(100051), t148299, uint32_t(5)); }); });
(void)({ const Value t148308 = P14_67396; ({ const Value t148309[] = {({ const Value t148310 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148311[] = {Value(function(w10964, "", 1, {}, 2))}; invoke(t148310, NM(16), SITE(100052), t148311, uint32_t(1)); }); }), wood4_67398, Value(Jmax(1.3, (0.24 * num(get(P14_67396, NM(235), SITE(100053))))))}; invoke(t148308, NM(246), SITE(100054), t148309, uint32_t(3)); }); });
(void)({ const Value t148312 = P14_67396; ({ const Value t148313[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67397}; invoke(t148312, NM(245), SITE(100055), t148313, uint32_t(2)); }); });
(void)({ const Value t148314 = P14_67396; ({ const Value t148315[] = {({ const Value t148316 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148317[] = {Value(function(w10965, "", 1, {}, 2))}; invoke(t148316, NM(16), SITE(100056), t148317, uint32_t(1)); }); }), ({ const Value t148318[] = {K_67393}; call(G.SKIRT_2175, undefined, t148318, uint32_t(1)); }), Value(0.8)}; invoke(t148314, NM(246), SITE(100057), t148315, uint32_t(3)); }); });
{ double j_67403 = 0.0;
for (; (j_67403 < 4.0); (j_67403 = (j_67403 + 1.0))) {
(void)({ const Value t148320 = K_67393; ({ const Value t148321[] = {Value(({ double t148322 = (num(get(i_67394, NM(77), SITE(100058))) - 9.0); (t148322 + (j_67403 * 5.0)); })), Value((num(get(i_67394, NM(108), SITE(100059))) - 1.0)), ({ Obj* t148323 = object(5); copyInto(t148323, ({ const Value t148324 = K_67393; ({ const Value t148325[] = {Value(Jmod(num(({ Value t148326 = get(i_67394, NM(106), SITE(100060)); add(t148326, Value(j_67403)); })), 71.0))}; invoke(t148324, NM(353), SITE(100061), t148325, uint32_t(1)); }); })); t148323->put(NM(113), TX(866)); t148323->put(NM(538), TX(928)); t148323->put(NM(143), Value((truthy(double(i32(j_67403) & i32(1.0))) ? 2.0 : 0.0))); t148323->put(NM(144), TX(1977)); Value{t148323}; })}; invoke(t148320, NM(125), SITE(100062), t148321, uint32_t(3)); }); });
} }
(void)({ const Value t148327 = K_67393; ({ const Value t148328[] = {made(SHAPE(434), {TX(237), add(get(i_67394, NM(77), SITE(100063)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67394, NM(108), SITE(100064))) - 2.0)), get(get(K_67393, NM(119), SITE(100065)), NM(40), SITE(100066))}; invoke(t148327, NM(1475), SITE(100067), t148328, uint32_t(3)); }); });
if (less(n3_67399, Value(0.01), 1)) {
for (Walk t148329(listed({Value((-15.0)), Value(15.0)})); t148329.next();) { Value x_67404 = t148329.now();
(void)({ const Value t148330[] = {K_67393, ({ const Value t148331 = P14_67396; ({ const Value t148332[] = {x_67404}; invoke(t148331, NM(83), SITE(100068), t148332, uint32_t(1)); }); }), ({ const Value t148333 = P14_67396; ({ const Value t148334[] = {Value(2.2)}; invoke(t148333, NM(241), SITE(100069), t148334, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67396, NM(235), SITE(100070))))), G.WARM10_2147, Value((0.5 * num(n3_67399)))}; call(G.glow_1890, undefined, t148330, uint32_t(6)); });
}
}
(void)({ double t148335 = (num(get(i_67394, NM(77), SITE(100071))) - 18.5); Value t148336 = get(i_67394, NM(108), SITE(100072)); Value t148337 = get(i_67394, NM(106), SITE(100073)); f2606(K_67393, TX(73), Value(t148335), t148336, Value(9.0), t148337, get(T4_67395, NM(240), SITE(100074)), undefined, undefined); });
return undefined;
}
// function 71480
Value w11005(const Call& c) { (void)c;   const double x_67663 = num(c.fn->held_()[0]); const double w_67665 = num(c.fn->held_()[1]); const double h4_67664 = num(c.fn->held_()[2]);  Value u_67666 = c[0]; 
return listed({listed({Value((x_67663 - (w_67665 * 0.84))), Value((h4_67664 * num(u_67666)))}), listed({Value((x_67663 + (w_67665 * 0.74))), Value((h4_67664 * (num(u_67666) - 0.02)))})});
}
// frond 72938
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value x_68264 = c[0]; Value y_68265 = c[1]; Value a2_68266 = c[2]; Value len2_68267 = c[3]; Value drop3_68268 = c[4]; Value w_68269 = c[5]; Value t150867 = c[6]; if (t150867.undef()) t150867 = Value(4.0); Value cut3_68270 = t150867; 
Value up6_68271 = Value(array()); Value lo_68272 = Value(array()); double n3_68273 = (truthy(G.FINE2_2250) ? 7.0 : 3.0);
{ double i_68274 = 0.0;
for (; (i_68274 <= n3_68273); (i_68274 = (i_68274 + 1.0))) {
{
double u_68275 = (i_68274 / n3_68273); Value px3_68276 = add(x_68264, Value(((std::cos(num(a2_68266)) * num(len2_68267)) * u_68275))); double py2_68277 = ({ Value t150869 = add(y_68265, Value(((std::sin(num(a2_68266)) * num(len2_68267)) * u_68275))); (num(t150869) - ((num(drop3_68268) * u_68275) * u_68275)); }); double k_68278 = (num(w_68269) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68275 * 0.95))))));
(void)({ const Value t150870 = up6_68271; ({ const Value t150871[] = {listed({px3_68276, Value((py2_68277 + (k_68278 * 0.35)))})}; invoke(t150870, NM(2), SITE(101719), t150871, uint32_t(1)); }); });
(void)({ const Value t150872 = lo_68272; ({ const Value t150873[] = {listed({px3_68276, Value((py2_68277 - (k_68278 * (truthy(({ const Value t150874 = cut3_68270; !truthy(t150874) ? t150874 : Value(Jmod(i_68274, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150872, NM(2), SITE(101720), t150873, uint32_t(1)); }); });
}
} }
return ({ Arr* t150875 = array(2); spread(t150875, up6_68271); spread(t150875, ({ const Value t150876 = lo_68272; invoke(t150876, NM(201), SITE(101721), nullptr, uint32_t(0)); })); Value{t150875}; });
}
// jungle 73005
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68324 = c[0]; 
Value m3_68325 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_68326 = (5.0 + double(i32((num(({ const Value t150957[] = {s2_68324, Value(1.0)}; call(G.hash_224, undefined, t150957, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68329 = 0.0;
for (; (i_68329 < n3_68326); (i_68329 = (i_68329 + 1.0))) {
{
double u_68330 = ((((i_68329 + 0.5) / n3_68326) * 2.0) - 1.0); double y_68331 = ({ double t150961 = (0.62 + ((0.26 * (1.0 - (u_68330 * u_68330))) * (0.6 + (0.6 * num(({ const Value t150959[] = {s2_68324, Value(i_68329), Value(2.0)}; call(G.hash_224, undefined, t150959, uint32_t(3)); })))))); (t150961 + (0.05 * (num(({ const Value t150960[] = {s2_68324, Value(i_68329), Value(7.0)}; call(G.hash_224, undefined, t150960, uint32_t(3)); })) - 0.5))); }); double rx_68332 = (0.15 + (0.08 * num(({ const Value t150962[] = {s2_68324, Value(i_68329), Value(3.0)}; call(G.hash_224, undefined, t150962, uint32_t(3)); }))));
(void)({ const Value t150963 = m3_68325; ({ const Value t150964[] = {({ const Value t150965[] = {Value(0.0), Value(0.5), Value((u_68330 * 0.3)), Value(y_68331), Value(0.012), Value(0.007)}; call(G.stick3_2249, undefined, t150965, uint32_t(6)); })}; invoke(t150963, NM(2), SITE(101741), t150964, uint32_t(1)); }); });
(void)({ const Value t150966 = m3_68325; ({ const Value t150967[] = {({ const Value t150968[] = {Value(({ double t150969 = (num(s2_68324) * 11.0); (t150969 + i_68329); })), Value((u_68330 * 0.34)), Value(y_68331), Value(rx_68332), Value((0.085 + (0.03 * num(({ const Value t150970[] = {s2_68324, Value(i_68329), Value(4.0)}; call(G.hash_224, undefined, t150970, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150968, uint32_t(7)); })}; invoke(t150966, NM(2), SITE(101742), t150967, uint32_t(1)); }); });
}
} }
(void)({ const Value t150971 = m3_68325; ({ const Value t150972[] = {({ const Value t150973[] = {Value((num(s2_68324) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150973, uint32_t(7)); })}; invoke(t150971, NM(2), SITE(101743), t150972, uint32_t(1)); }); });
Value bark2_68327 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_68333 = 0.0;
for (; (i_68333 < 3.0); (i_68333 = (i_68333 + 1.0))) {
{
double x_68334 = ((num(({ const Value t150975[] = {s2_68324, Value((30.0 + i_68333))}; call(G.hash_224, undefined, t150975, uint32_t(2)); })) - 0.5) * 0.56); double y02_68335 = 0.6;
(void)({ const Value t150976 = m3_68325; ({ const Value t150977[] = {({ const Value t150978[] = {Value(x_68334), Value(y02_68335), Value((x_68334 + (0.02 * (num(({ const Value t150979[] = {s2_68324, Value((40.0 + i_68333))}; call(G.hash_224, undefined, t150979, uint32_t(2)); })) - 0.5)))), Value(((y02_68335 - 0.14) - (0.3 * num(({ const Value t150980[] = {s2_68324, Value((50.0 + i_68333))}; call(G.hash_224, undefined, t150980, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2249, undefined, t150978, uint32_t(5)); })}; invoke(t150976, NM(2), SITE(101744), t150977, uint32_t(1)); }); });
}
} }
Value g_68328 = ({ const Value t150981[] = {m3_68325}; call(G.many3_2248, undefined, t150981, uint32_t(1)); });
(void)({ const Value t150982 = bark2_68327; set(g_68328, NM(209), t150982, SITE(101745)); t150982; });
(void)({ const double t150983 = 24.0; set(g_68328, NM(1419), Value(t150983), SITE(101746)); t150983; });
(void)({ const Value t150984 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_68328, NM(337), t150984, SITE(101747)); t150984; });
return g_68328;
}
// buffaloking 74703
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69122 = c[0]; Value q2_69123 = c[1]; Value T4_69124 = c[2]; 
(void)({ const Value t153335 = K_69122; ({ const Value t153336[] = {TX(1106), get(q2_69123, NM(77), SITE(103268)), get(q2_69123, NM(108), SITE(103269)), made(SHAPE(1775), {Value(1.0), Value(0.1), TX(8061), get(K_69122, NM(123), SITE(103270)), TX(8062)})}; invoke(t153335, NM(946), SITE(103271), t153336, uint32_t(4)); }); });
Value P14_69125 = ({ const Value t153337[] = {K_69122, get(T4_69124, NM(7), SITE(103272)), get(T4_69124, NM(8), SITE(103273)), get(T4_69124, NM(235), SITE(103274)), get(T4_69124, NM(239), SITE(103275))}; call(G.pen5_2238, undefined, t153337, uint32_t(5)); });
(void)({ const Value t153338 = P14_69125; ({ const Value t153339[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153340 = T4_69124; ({ const Value t153341[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153340, NM(161), SITE(103276), t153341, uint32_t(1)); }); })}; invoke(t153338, NM(481), SITE(103277), t153339, uint32_t(2)); }); });
(void)({ const Value t153342 = P14_69125; ({ const Value t153343[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153344 = T4_69124; ({ const Value t153345[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153344, NM(161), SITE(103278), t153345, uint32_t(1)); }); })}; invoke(t153342, NM(481), SITE(103279), t153343, uint32_t(3)); }); });
{ double e_69126 = 0.0;
for (; (e_69126 < 5.0); (e_69126 = (e_69126 + 1.0))) {
(void)({ const Value t153347 = K_69122; ({ const Value t153348[] = {({ Value t153350 = get(q2_69123, NM(77), SITE(103280)); add(t153350, ({ Value t153349 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153349, e_69126); })); }), Value((num(get(q2_69123, NM(108), SITE(103281))) - 0.5)), ({ Obj* t153351 = object(5); copyInto(t153351, ({ const Value t153352 = K_69122; ({ const Value t153353[] = {({ Value t153354 = get(q2_69123, NM(110), SITE(103282)); add(t153354, Value(e_69126)); })}; invoke(t153352, NM(353), SITE(103283), t153353, uint32_t(1)); }); })); t153351->put(NM(114), Value(((e_69126 < 2.0) ? 1.0 : (-1.0)))); t153351->put(NM(113), ((e_69126 == 3.0) ? TX(61) : TX(959))); t153351->put(NM(57), ((e_69126 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153351->put(NM(135), Value(((e_69126 == 4.0) ? 0.66 : 1.0))); Value{t153351}; })}; invoke(t153347, NM(125), SITE(103284), t153348, uint32_t(3)); }); });
} }
return undefined;
}
// coveredbridge 76232
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69658 = c[0]; Value i_69659 = c[1]; Value T4_69660 = c[2]; 
Value P14_69661 = ({ const Value t154820[] = {K_69658, i_69659, ({ Obj* t154821 = object(2); copyInto(t154821, T4_69660); t154821->put(NM(235), Value((num(get(T4_69660, NM(235), SITE(104273))) * 0.82))); Value{t154821}; })}; call(G.PT_2311, undefined, t154820, uint32_t(3)); }); const Value t154822 = K_69658; needObject(t154822); Value c2_69662 = get(t154822, NM(128), SITE(104274)); Value L3_69663 = get(t154822, NM(171), SITE(104275)); Value st4_69664 = ({ const Value t154823 = T4_69660; ({ const Value t154824[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154823, NM(240), SITE(104276), t154824, uint32_t(1)); }); }); Value pink_69665 = ({ const Value t154825 = T4_69660; ({ const Value t154826[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154825, NM(240), SITE(104277), t154826, uint32_t(1)); }); }); Value tile_69666 = ({ const Value t154827 = T4_69660; ({ const Value t154828[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154827, NM(240), SITE(104278), t154828, uint32_t(1)); }); }); Value wood4_69667 = ({ const Value t154829 = T4_69660; ({ const Value t154830[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154829, NM(240), SITE(104279), t154830, uint32_t(1)); }); });
(void)({ const Value t154831 = P14_69661; ({ const Value t154832[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69664}; invoke(t154831, NM(245), SITE(104280), t154832, uint32_t(2)); }); });
for (Walk t154833(listed({Value((-5.2)), Value(5.2)})); t154833.next();) { Value a2_69668 = t154833.now();
{
(void)({ const Value t154834 = P14_69661; ({ const Value t154835[] = {listed({listed({Value((num(a2_69668) - 3.6)), Value(0.0)}), listed({Value((num(a2_69668) - 3.6)), Value(2.3), a2_69668, Value(2.6)}), listed({add(a2_69668, Value(3.6)), Value(2.3), add(a2_69668, Value(3.6)), Value(0.0)})}), ({ const Value t154836 = K_69658; ({ const Value t154837[] = {({ const Value t154838 = K_69658; ({ const Value t154839[] = {G.BLACK12_2307, get(L3_69663, NM(78), SITE(104281)), Value(0.4)}; invoke(t154838, NM(234), SITE(104282), t154839, uint32_t(3)); }); }), Value(0.8)}; invoke(t154836, NM(233), SITE(104283), t154837, uint32_t(2)); }); })}; invoke(t154834, NM(481), SITE(104284), t154835, uint32_t(2)); }); });
(void)({ const Value t154840 = P14_69661; ({ const Value t154841[] = {Value((num(a2_69668) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69664}; invoke(t154840, NM(82), SITE(104285), t154841, uint32_t(5)); }); });
(void)({ const Value t154842 = P14_69661; ({ const Value t154843[] = {Value((num(a2_69668) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69664}; invoke(t154842, NM(82), SITE(104286), t154843, uint32_t(5)); }); });
if (less(get(T4_69660, NM(235), SITE(104287)), Value(3.0), 1)) {
(void)({ const Value t154844 = P14_69661; ({ const Value t154845[] = {({ const Value t154846 = global(NM(154), SITE(104288)); ({ const Value t154847[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11338, "", 2, {a2_69668}, 2))}; invoke(t154846, NM(100), SITE(104289), t154847, uint32_t(2)); }); }), ({ const Value t154848[] = {K_69658, Value(0.2)}; call(G.shade5_2310, undefined, t154848, uint32_t(2)); }), Value(0.8)}; invoke(t154844, NM(246), SITE(104290), t154845, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154849 = P14_69661; ({ const Value t154850[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69665}; invoke(t154849, NM(82), SITE(104291), t154850, uint32_t(5)); }); });
{ double e_69671 = 0.0;
for (; (e_69671 < 7.0); (e_69671 = (e_69671 + 1.0))) {
{
double a2_69672 = ((-9.4) + (e_69671 * 2.9));
(void)({ const Value t154852 = P14_69661; ({ const Value t154853[] = {Value(a2_69672), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154854[] = {K_69658, Value((0.1 + (0.1 * e_69671))), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154854, uint32_t(3)); })}; invoke(t154852, NM(82), SITE(104292), t154853, uint32_t(5)); }); });
(void)({ const Value t154855 = P14_69661; ({ const Value t154856[] = {({ const Value t154857 = listed({Value(0.5), Value(1.0)}); ({ const Value t154858[] = {Value(function(w11339, "", 1, {Value(a2_69672)}, 2))}; invoke(t154857, NM(16), SITE(104293), t154858, uint32_t(1)); }); }), wood4_69667, Value(1.0)}; invoke(t154855, NM(246), SITE(104294), t154856, uint32_t(3)); }); });
}
} }
(void)({ const Value t154859 = P14_69661; ({ const Value t154860[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69666}; invoke(t154859, NM(481), SITE(104295), t154860, uint32_t(2)); }); });
if (less(get(T4_69660, NM(235), SITE(104296)), Value(3.0), 1)) {
(void)({ const Value t154861 = P14_69661; ({ const Value t154862[] = {({ const Value t154863 = global(NM(154), SITE(104297)); ({ const Value t154864[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11340, "", 2, {}, 2))}; invoke(t154863, NM(100), SITE(104298), t154864, uint32_t(2)); }); }), ({ const Value t154865[] = {K_69658, Value(0.18)}; call(G.shade5_2310, undefined, t154865, uint32_t(2)); }), Value(0.6)}; invoke(t154861, NM(246), SITE(104299), t154862, uint32_t(3)); }); });
}
for (Walk t154866(listed({Value((-1.0)), Value(1.0)})); t154866.next();) { Value d_69676 = t154866.now();
(void)({ const Value t154867 = P14_69661; ({ const Value t154868[] = {listed({listed({Value((num(d_69676) * 10.6)), Value(8.2)}), listed({Value((num(d_69676) * 11.6)), Value(8.2), Value((num(d_69676) * 11.8)), Value(9.2)})}), null, wood4_69667}; invoke(t154867, NM(481), SITE(104300), t154868, uint32_t(3)); }); });
}
(void)({ const Value t154869 = P14_69661; ({ const Value t154870[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69665}; invoke(t154869, NM(82), SITE(104301), t154870, uint32_t(5)); }); });
(void)({ const Value t154871 = P14_69661; ({ const Value t154872[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154873 = T4_69660; ({ const Value t154874[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154873, NM(240), SITE(104302), t154874, uint32_t(1)); }); })}; invoke(t154871, NM(82), SITE(104303), t154872, uint32_t(5)); }); });
(void)({ const Value t154875 = P14_69661; ({ const Value t154876[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154877[] = {K_69658, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154877, uint32_t(3)); })}; invoke(t154875, NM(82), SITE(104304), t154876, uint32_t(5)); }); });
for (Walk t154878(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154878.next();) { Value a2_69677 = t154878.now();
(void)({ const Value t154879[] = {K_69658, P14_69661, a2_69677, Value(5.4), ({ Value t154880 = G.NEON3_2233; element(t154880, (less(a2_69677, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2329, undefined, t154879, uint32_t(6)); });
}
for (Walk t154881(listed({Value((-1.0)), Value(1.0)})); t154881.next();) { Value d_69678 = t154881.now();
(void)({ const Value t154882 = P14_69661; ({ const Value t154883[] = {listed({listed({Value((num(d_69678) * 13.0)), Value(1.4)}), listed({Value((num(d_69678) * 13.0)), Value(2.5)}), listed({Value((num(d_69678) * 24.0)), Value(2.2)}), listed({Value((num(d_69678) * 24.0)), Value(1.2)})}), st4_69664}; invoke(t154882, NM(245), SITE(104305), t154883, uint32_t(2)); }); });
}
if (less(get(T4_69660, NM(235), SITE(104306)), Value(3.0), 1)) {
(void)({ const Value t154884 = K_69658; ({ const Value t154885[] = {add(get(i_69659, NM(77), SITE(104307)), Value(17.0)), Value((num(get(i_69659, NM(108), SITE(104308))) - 2.0)), ({ Obj* t154886 = object(3); copyInto(t154886, ({ const Value t154887 = K_69658; ({ const Value t154888[] = {get(i_69659, NM(106), SITE(104309))}; invoke(t154887, NM(353), SITE(104310), t154888, uint32_t(1)); }); })); t154886->put(NM(114), Value((-1.0))); t154886->put(NM(57), TX(624)); Value{t154886}; })}; invoke(t154884, NM(125), SITE(104311), t154885, uint32_t(3)); }); });
}
if (less(get(L3_69663, NM(203), SITE(104312)), Value(0.01), 1)) {
(void)({ const Value t154889[] = {K_69658, ({ const Value t154890 = P14_69661; ({ const Value t154891[] = {Value(0.0)}; invoke(t154890, NM(83), SITE(104313), t154891, uint32_t(1)); }); }), ({ const Value t154892 = P14_69661; ({ const Value t154893[] = {Value(5.0)}; invoke(t154892, NM(241), SITE(104314), t154893, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69660, NM(235), SITE(104315))))), G.WARM13_2306, Value((0.22 * num(get(L3_69663, NM(203), SITE(104316)))))}; call(G.glow2_2239, undefined, t154889, uint32_t(6)); });
}
(void)({ c2_69662; undefined; });
return undefined;
}
// function 76607
Value w11375(const Call& c) { (void)c;   const Value K_69928 = c.fn->held_()[0]; const Value i_69929 = c.fn->held_()[1];  Value X_69947 = c[0]; 
return ({ const Value t155728 = get(K_69928, NM(78), SITE(104790)); ({ const Value t155729[] = {X_69947, get(i_69929, NM(108), SITE(104791))}; invoke(t155728, NM(53), SITE(104792), t155729, uint32_t(2)); }); });
}
// noviceride 77069
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70280 = c[0]; Value q2_70281 = c[1]; Value T4_70282 = c[2]; 
double dir_70283 = (less(({ const Value t156718 = T4_70282; ({ const Value t156719[] = {Value(1.0)}; invoke(t156718, NM(126), SITE(105418), t156719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70284 = (Jmod((Jmod(({ double t156722 = (num(get(K_70280, NM(123), SITE(105419))) * 0.7); (t156722 + (num(({ const Value t156720 = T4_70282; ({ const Value t156721[] = {Value(2.0)}; invoke(t156720, NM(126), SITE(105420), t156721, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70285 = get(T4_70282, NM(161), SITE(105421)); Value a2_70286 = get(get(K_70280, NM(128), SITE(105422)), NM(45), SITE(105423));
(void)({ Value t156725 = get(K_70280, NM(128), SITE(105424)); ({ const double t156724 = (num(a2_70286) * num(({ const Value t156723[] = {Value(std::fabs(u_70284)), Value(35.0), Value(30.0)}; call(G.ease_223, undefined, t156723, uint32_t(3)); }))); set(t156725, NM(45), Value(t156724), SITE(105425)); t156724; }); });
{ double j_70287 = 0.0;
for (; (j_70287 < 3.0); (j_70287 = (j_70287 + 1.0))) {
{
Value X_70288 = ({ Value t156727 = get(q2_70281, NM(77), SITE(105426)); add(t156727, Value((dir_70283 * (u_70284 - (j_70287 * 4.0))))); }); const Value t156729 = listOf(({ const Value t156728[] = {K_70280, X_70288, get(q2_70281, NM(108), SITE(105427))}; call(G.foot4_2280, undefined, t156728, uint32_t(3)); })); Value x_70289 = element(t156729, 0.0); Value y_70290 = element(t156729, 1.0); Value m3_70291 = element(t156729, 2.0); Value P14_70292 = ({ const Value t156730[] = {K_70280, x_70289, y_70290, m3_70291, get(T4_70282, NM(239), SITE(105428)), Value(dir_70283)}; call(G.pen5_2238, undefined, t156730, uint32_t(6)); });
(void)({ const Value t156731 = K_70280; ({ const Value t156732[] = {TX(977), X_70288, get(q2_70281, NM(108), SITE(105429)), made(SHAPE(1789), {Value(dir_70283), Value(((u_70284 * 1.5) + j_70287)), ({ Value t156733 = listed({TX(1033), TX(7441), TX(8100)}); element(t156733, j_70287); }), ({ Value t156734 = get(K_70280, NM(123), SITE(105430)); add(t156734, Value(j_70287)); }), Value(0.84)})}; invoke(t156731, NM(946), SITE(105431), t156732, uint32_t(4)); }); });
(void)({ const Value t156735 = P14_70292; ({ const Value t156736[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156737[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70285, undefined, t156737, uint32_t(1)); })}; invoke(t156735, NM(481), SITE(105432), t156736, uint32_t(2)); }); });
(void)({ const Value t156738 = P14_70292; ({ const Value t156739[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156740[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70285, undefined, t156740, uint32_t(1)); })}; invoke(t156738, NM(245), SITE(105433), t156739, uint32_t(2)); }); });
(void)({ const Value t156741 = P14_70292; ({ const Value t156742[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156743[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70285, undefined, t156743, uint32_t(1)); })}; invoke(t156741, NM(231), SITE(105434), t156742, uint32_t(4)); }); });
(void)({ const Value t156744 = P14_70292; ({ const Value t156745[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156746[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70285, undefined, t156746, uint32_t(1)); })}; invoke(t156744, NM(245), SITE(105435), t156745, uint32_t(2)); }); });
(void)({ const Value t156747 = K_70280; ({ const Value t156748[] = {Value((num(X_70288) - (dir_70283 * 0.9))), Value((num(get(q2_70281, NM(108), SITE(105436))) - 0.3)), ({ Obj* t156749 = object(3); copyInto(t156749, ({ const Value t156750 = K_70280; ({ const Value t156751[] = {({ Value t156752 = get(q2_70281, NM(110), SITE(105437)); add(t156752, Value(j_70287)); })}; invoke(t156750, NM(353), SITE(105438), t156751, uint32_t(1)); }); })); t156749->put(NM(111), Value(((u_70284 * 4.2) + j_70287))); t156749->put(NM(114), Value(dir_70283)); Value{t156749}; })}; invoke(t156747, NM(125), SITE(105439), t156748, uint32_t(3)); }); });
(void)({ const Value t156753 = P14_70292; ({ const Value t156754[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70282, NM(239), SITE(105440)), Value(1.2)}; invoke(t156753, NM(246), SITE(105441), t156754, uint32_t(3)); }); });
(void)({ const Value t156755 = P14_70292; ({ const Value t156756[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156757[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70285, undefined, t156757, uint32_t(1)); })}; invoke(t156755, NM(481), SITE(105442), t156756, uint32_t(2)); }); });
}
} }
{ double j_70293 = 0.0;
for (; (j_70293 < 3.0); (j_70293 = (j_70293 + 1.0))) {
{
(void)({ const Value t156759 = K_70280; ({ const Value t156760[] = {({ Value t156761 = get(q2_70281, NM(77), SITE(105443)); add(t156761, Value((dir_70283 * ((u_70284 + 3.4) + (j_70293 * 1.2))))); }), get(q2_70281, NM(108), SITE(105444)), ({ Obj* t156762 = object(3); copyInto(t156762, ({ const Value t156763 = K_70280; ({ const Value t156764[] = {({ Value t156765 = add(get(q2_70281, NM(110), SITE(105445)), Value(5.0)); add(t156765, Value(j_70293)); })}; invoke(t156763, NM(353), SITE(105446), t156764, uint32_t(1)); }); })); t156762->put(NM(111), Value(((u_70284 * 4.2) + j_70293))); t156762->put(NM(114), Value(dir_70283)); Value{t156762}; })}; invoke(t156759, NM(125), SITE(105447), t156760, uint32_t(3)); }); });
const Value t156768 = listOf(({ const Value t156766[] = {K_70280, ({ Value t156767 = get(q2_70281, NM(77), SITE(105448)); add(t156767, Value((dir_70283 * ((u_70284 + 3.4) + (j_70293 * 1.2))))); }), get(q2_70281, NM(108), SITE(105449))}; call(G.foot4_2280, undefined, t156766, uint32_t(3)); })); Value x_70294 = element(t156768, 0.0); Value y_70295 = element(t156768, 1.0); Value m3_70296 = element(t156768, 2.0); Value P14_70297 = ({ const Value t156769[] = {K_70280, x_70294, y_70295, m3_70296, get(T4_70282, NM(239), SITE(105450)), Value(dir_70283)}; call(G.pen5_2238, undefined, t156769, uint32_t(6)); });
if ((j_70293 < 2.0)) {
(void)({ const Value t156770 = P14_70297; ({ const Value t156771[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156772[] = {(truthy(j_70293) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70285, undefined, t156772, uint32_t(1)); })}; invoke(t156770, NM(231), SITE(105451), t156771, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156773 = a2_70286; set(get(K_70280, NM(128), SITE(105452)), NM(45), t156773, SITE(105453)); t156773; });
return undefined;
}
// boma 77914
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_70632 = c[0]; Value i_70633 = c[1]; Value T4_70634 = c[2]; 
const Value t157573 = T4_70634; needObject(t157573); Value r_70635 = get(t157573, NM(126), SITE(105893)); Value P14_70636 = ({ const Value t157574[] = {K_70632, T4_70634}; call(G.P02_2347, undefined, t157574, uint32_t(2)); }); Value mud_70637 = ({ const Value t157575 = T4_70634; ({ const Value t157576[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157575, NM(240), SITE(105894), t157576, uint32_t(1)); }); });
{ double e_70640 = 0.0;
for (; (e_70640 < 5.0); (e_70640 = (e_70640 + 1.0))) {
{
double a2_70641 = ({ double t157579 = ((-24.0) + (e_70640 * 11.0)); (t157579 + (2.0 * num(({ const Value t157578[] = {Value(e_70640)}; call(r_70635, undefined, t157578, uint32_t(1)); })))); });
(void)({ const Value t157580 = P14_70636; ({ const Value t157581[] = {listed({listed({Value(a2_70641), Value(0.0)}), listed({Value(a2_70641), Value(1.2), Value((a2_70641 + 0.8)), Value(1.5)}), listed({Value((a2_70641 + 3.0)), Value(1.9), Value((a2_70641 + 5.6)), Value(1.5)}), listed({Value((a2_70641 + 6.4)), Value(1.2), Value((a2_70641 + 6.4)), Value(0.0)})}), mud_70637}; invoke(t157580, NM(481), SITE(105895), t157581, uint32_t(2)); }); });
(void)({ const Value t157582 = P14_70636; ({ const Value t157583[] = {listed({listed({Value((a2_70641 + 2.4)), Value(0.0)}), listed({Value((a2_70641 + 2.4)), Value(1.1)}), listed({Value((a2_70641 + 3.2)), Value(1.1)}), listed({Value((a2_70641 + 3.2)), Value(0.0)})}), ({ const Value t157584[] = {K_70632, Value(0.6)}; call(G.shade6_2349, undefined, t157584, uint32_t(2)); })}; invoke(t157582, NM(245), SITE(105896), t157583, uint32_t(2)); }); });
if (less(get(T4_70634, NM(235), SITE(105897)), Value(3.0), 1)) {
(void)({ const Value t157585 = P14_70636; ({ const Value t157586[] = {listed({listed({listed({Value((a2_70641 + 0.4)), Value(0.7)}), listed({Value((a2_70641 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70641 + 1.0)), Value(1.2)}), listed({Value((a2_70641 + 5.6)), Value(1.2)})})}), ({ const Value t157587[] = {K_70632, Value(0.12)}; call(G.shade6_2349, undefined, t157587, uint32_t(2)); }), Value(0.7)}; invoke(t157585, NM(246), SITE(105898), t157586, uint32_t(3)); }); });
}
}
} }
Value d_70638 = ({ const Value t157588[] = {K_70632, get(i_70633, NM(106), SITE(105899))}; call(G.day10_2141, undefined, t157588, uint32_t(2)); }); Value l_70639 = Value(array());
{ double e_70642 = 0.0;
for (; (e_70642 < 5.0); (e_70642 = (e_70642 + 1.0))) {
(void)({ const Value t157590 = K_70632; ({ const Value t157591[] = {((e_70642 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157592 = (num(get(i_70633, NM(77), SITE(105900))) - 14.0); (t157592 + (e_70642 * 6.4)); })), Value((num(get(i_70633, NM(108), SITE(105901))) - 1.0)), made(SHAPE(1790), {Value((truthy(double(i32(e_70642) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70642) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157593 = get(K_70632, NM(123), SITE(105902)); add(t157593, Value(e_70642)); }), TX(7426), Value(double(i32(e_70642) & i32(3.0)))})}; invoke(t157590, NM(946), SITE(105903), t157591, uint32_t(4)); }); });
} }
{ double e_70643 = 0.0;
for (; (e_70643 < 40.0); (e_70643 = (e_70643 + 1.0))) {
{
double a2_70644 = ((-31.0) + (e_70643 * 1.6));
(void)({ const Value t157595 = l_70639; ({ const Value t157596[] = {listed({listed({Value(a2_70644), Value(0.0)}), listed({Value((a2_70644 + (1.3 * (num(({ const Value t157597[] = {get(i_70633, NM(106), SITE(105904)), Value(e_70643)}; call(G.hash_224, undefined, t157597, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157598[] = {Value(e_70643), get(i_70633, NM(106), SITE(105905))}; call(G.hash_224, undefined, t157598, uint32_t(2)); })))))})}), listed({listed({Value((a2_70644 + 0.6)), Value(0.0)}), listed({Value((a2_70644 - 0.5)), Value(0.9)})})}; invoke(t157595, NM(2), SITE(105906), t157596, uint32_t(2)); }); });
}
} }
(void)({ const Value t157599 = P14_70636; ({ const Value t157600[] = {l_70639, ({ const Value t157601 = T4_70634; ({ const Value t157602[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157601, NM(240), SITE(105907), t157602, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70634, NM(235), SITE(105908))))))}; invoke(t157599, NM(246), SITE(105909), t157600, uint32_t(3)); }); });
(void)({ const Value t157603[] = {K_70632, d_70638, Value(function(w11466, "", 0, {K_70632, i_70633}, 2))}; call(G.show_2143, undefined, t157603, uint32_t(3)); });
if (less(get(get(K_70632, NM(171), SITE(105910)), NM(203), SITE(105911)), Value(0.01), 1)) {
(void)({ const Value t157604[] = {K_70632, Value((1.0 - num(d_70638))), Value(function(w11467, "", 0, {K_70632, P14_70636}, 2))}; call(G.show_2143, undefined, t157604, uint32_t(3)); });
}
return undefined;
}
// granaries 78102
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_70781 = c[0]; Value i_70782 = c[1]; Value T4_70783 = c[2]; 
const Value t158023 = T4_70783; needObject(t158023); Value r_70784 = get(t158023, NM(126), SITE(106121)); Value P14_70785 = ({ const Value t158024[] = {K_70781, T4_70783, ({ const Value t158025[] = {T4_70783}; call(G.flip_2350, undefined, t158025, uint32_t(1)); })}; call(G.P02_2347, undefined, t158024, uint32_t(3)); }); Value hat3_70786 = ({ const Value t158026 = T4_70783; ({ const Value t158027[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158026, NM(240), SITE(106122), t158027, uint32_t(1)); }); });
{ Box* e_70787 = box(Value(0.0));
for (bool t158028 = false;; t158028 = true) { if (t158028) { e_70787 = box(e_70787->v); (e_70787->v = Value((num(e_70787->v) + 1.0)));
 } if (!less(e_70787->v, Value(4.0), 0)) break;
{
Value Q2_70788 = ({ const Value t158029[] = {K_70781, ({ const Value t158030 = P14_70785; ({ const Value t158031[] = {Value(((-26.0) + (num(e_70787->v) * 17.0)))}; invoke(t158030, NM(83), SITE(106123), t158031, uint32_t(1)); }); }), ({ const Value t158032 = P14_70785; ({ const Value t158033[] = {Value(0.0)}; invoke(t158032, NM(241), SITE(106124), t158033, uint32_t(1)); }); }), get(T4_70783, NM(235), SITE(106125)), get(T4_70783, NM(48), SITE(106126))}; call(G.pen5_2238, undefined, t158029, uint32_t(5)); });
(void)({ Value t158038 = get(T4_70783, NM(240), SITE(106127)); Value t158039 = Value(function(w11484, "", 1, {r_70784, Value(reinterpret_cast<uint64_t>(e_70787), 0)}, 2)); double t158040 = (7.0 + (2.0 * num(({ const Value t158034[] = {e_70787->v}; call(r_70784, undefined, t158034, uint32_t(1)); })))); Value t158041 = add(Value(3.0), ({ const Value t158035[] = {add(e_70787->v, Value(5.0))}; call(r_70784, undefined, t158035, uint32_t(1)); })); f2853(K_70781, Q2_70788, t158038, t158039, Value(t158040), t158041, ({ Value t158037 = G.MUD_2364; element(t158037, double(i32((num(({ const Value t158036[] = {add(e_70787->v, Value(10.0))}; call(r_70784, undefined, t158036, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70790 = 0.0;
for (; (e_70790 < 8.0); (e_70790 = (e_70790 + 1.0))) {
{
double a2_70791 = ({ double t158044 = ((-30.0) + (e_70790 * 8.4)); (t158044 + (2.0 * num(({ const Value t158043[] = {Value((e_70790 + 20.0))}; call(r_70784, undefined, t158043, uint32_t(1)); })))); }); double h4_70792 = (2.6 + (1.4 * num(({ const Value t158045[] = {Value((e_70790 + 30.0))}; call(r_70784, undefined, t158045, uint32_t(1)); })))); double w_70793 = (1.3 + (0.3 * num(({ const Value t158046[] = {Value((e_70790 + 40.0))}; call(r_70784, undefined, t158046, uint32_t(1)); }))));
(void)({ const Value t158047 = P14_70785; ({ const Value t158048[] = {listed({listed({listed({Value((a2_70791 - (w_70793 * 0.7))), Value(0.0)}), listed({Value((a2_70791 - (w_70793 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70791 + (w_70793 * 0.7))), Value(0.0)}), listed({Value((a2_70791 + (w_70793 * 0.7))), Value(0.5)})})}), ({ const Value t158049 = T4_70783; ({ const Value t158050[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158049, NM(240), SITE(106128), t158050, uint32_t(1)); }); }), Value(1.6)}; invoke(t158047, NM(246), SITE(106129), t158048, uint32_t(3)); }); });
(void)({ const Value t158051 = P14_70785; ({ const Value t158052[] = {listed({listed({Value((a2_70791 - w_70793)), Value(0.4)}), listed({Value((a2_70791 - (w_70793 * 1.15))), Value((h4_70792 * 0.7)), Value((a2_70791 - (w_70793 * 0.8))), Value(h4_70792)}), listed({Value((a2_70791 + (w_70793 * 0.8))), Value(h4_70792)}), listed({Value((a2_70791 + (w_70793 * 1.15))), Value((h4_70792 * 0.7)), Value((a2_70791 + w_70793)), Value(0.4)})}), ({ const Value t158053 = T4_70783; ({ const Value t158054[] = {({ Value t158056 = G.MUD_2364; element(t158056, double(i32((num(({ const Value t158055[] = {Value((e_70790 + 50.0))}; call(r_70784, undefined, t158055, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158053, NM(240), SITE(106130), t158054, uint32_t(1)); }); })}; invoke(t158051, NM(481), SITE(106131), t158052, uint32_t(2)); }); });
(void)({ const Value t158057 = P14_70785; ({ const Value t158058[] = {listed({listed({Value((a2_70791 - (w_70793 * 1.3))), Value((h4_70792 - 0.3))}), listed({Value(a2_70791), Value((h4_70792 + 2.1))}), listed({Value((a2_70791 + (w_70793 * 1.3))), Value((h4_70792 - 0.3))})}), hat3_70786}; invoke(t158057, NM(245), SITE(106132), t158058, uint32_t(2)); }); });
(void)({ const Value t158059 = P14_70785; ({ const Value t158060[] = {Value((a2_70791 - 0.25)), Value((h4_70792 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158061[] = {K_70781, Value(0.5)}; call(G.shade6_2349, undefined, t158061, uint32_t(2)); })}; invoke(t158059, NM(82), SITE(106133), t158060, uint32_t(5)); }); });
}
} }
(void)({ Value t158063 = ({ Value t158062 = get(i_70782, NM(77), SITE(106134)); add(t158062, Value((num(get(P14_70785, NM(114), SITE(106135))) * 36.0))); }); Value t158064 = add(get(i_70782, NM(108), SITE(106136)), Value(1.0)); double t158065 = double(i32(num(get(i_70782, NM(106), SITE(106137)))) & i32(7.0)); f2606(K_70781, TX(73), t158063, t158064, Value(8.0), Value(t158065), get(T4_70783, NM(240), SITE(106138)), undefined, undefined); });
(void)({ const Value t158066[] = {K_70781, ({ const Value t158067[] = {K_70781, get(i_70782, NM(106), SITE(106139))}; call(G.day10_2141, undefined, t158067, uint32_t(2)); }), Value(function(w11485, "", 0, {K_70781, i_70782}, 2))}; call(G.show_2143, undefined, t158066, uint32_t(3)); });
return undefined;
}
// f3 78369
Value f11510(Value q2_70961, Value K_70956) { 
return ({ const Value t158677 = K_70956; ({ const Value t158678[] = {({ const Value t158679 = K_70956; ({ const Value t158680[] = {({ const Value t158681 = get(K_70956, NM(171), SITE(106530)); ({ const Value t158682[] = {q2_70961}; invoke(t158681, NM(267), SITE(106531), t158682, uint32_t(1)); }); }), get(get(K_70956, NM(171), SITE(106532)), NM(78), SITE(106533)), Value((0.3 * num(get(get(K_70956, NM(171), SITE(106534)), NM(203), SITE(106535)))))}; invoke(t158679, NM(234), SITE(106536), t158680, uint32_t(3)); }); })}; invoke(t158677, NM(233), SITE(106537), t158678, uint32_t(1)); }); });
}
// woolmules 78594
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_71135 = c[0]; Value q2_71136 = c[1]; Value T4_71137 = c[2]; 
double dir_71138 = (less(({ const Value t159124 = T4_71137; ({ const Value t159125[] = {Value(1.0)}; invoke(t159124, NM(126), SITE(106857), t159125, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159127 = listOf(({ const Value t159126[] = {K_71135, T4_71137, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t159126, uint32_t(4)); })); Value u_71139 = element(t159127, 0.0); Value a2_71140 = element(t159127, 1.0); Value f3_71141 = get(T4_71137, NM(161), SITE(106858));
(void)({ const Value t159128[] = {K_71135, a2_71140, Value(function(w11537, "", 0, {K_71135, q2_71136, Value(dir_71138), u_71139, T4_71137, f3_71141}, 2))}; call(G.faded_2376, undefined, t159128, uint32_t(3)); });
return undefined;
}
// function 80179
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71450 = c.fn->held_()[0]; const Value w_71451 = c.fn->held_()[1];  Value q2_71452 = c[0]; 
return Value(((equal(get(q2_71452, NM(56), SITE(107180)), TX(172)) && less(get(q2_71452, NM(108), SITE(107181)), Value(90.0), 0)) && ({ double t159761 = std::fabs((num(X_71450) - num(get(q2_71452, NM(77), SITE(107182))))); less(Value(t159761), add(({ const Value t159760 = ({ Value t159759 = G.WIDE6_2424; element(t159759, get(q2_71452, NM(85), SITE(107183))); }); truthy(t159760) ? t159760 : Value(9.0); }), w_71451), 0); })));
}
// whitebirds 83127
Value w11881(const Call& c) { (void)c;     Value K_72806 = c[0]; Value q2_72807 = c[1]; Value T4_72808 = c[2]; 
double n3_72809 = (5.0 + double(i32((num(({ const Value t163490 = T4_72808; ({ const Value t163491[] = {Value(1.0)}; invoke(t163490, NM(126), SITE(109382), t163491, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72810 = 0.0;
for (; (j_72810 < n3_72809); (j_72810 = (j_72810 + 1.0))) {
(void)({ const Value t163493 = K_72806; ({ const Value t163494[] = {(less(({ const Value t163495 = T4_72808; ({ const Value t163496[] = {Value((40.0 + j_72810))}; invoke(t163495, NM(126), SITE(109383), t163496, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8057) : TX(563)), ({ Value t163499 = get(q2_72807, NM(77), SITE(109384)); add(t163499, Value(((num(({ const Value t163497 = T4_72808; ({ const Value t163498[] = {Value((3.0 + j_72810))}; invoke(t163497, NM(126), SITE(109385), t163498, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163502 = get(q2_72807, NM(108), SITE(109386)); (num(t163502) - (3.0 * num(({ const Value t163500 = T4_72808; ({ const Value t163501[] = {Value((14.0 + j_72810))}; invoke(t163500, NM(126), SITE(109387), t163501, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value((less(({ const Value t163503 = T4_72808; ({ const Value t163504[] = {Value((24.0 + j_72810))}; invoke(t163503, NM(126), SITE(109388), t163504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8312)})}; invoke(t163493, NM(946), SITE(109389), t163494, uint32_t(4)); }); });
} }
return undefined;
}
// dryport 85071
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_73704 = c[0]; Value i_73705 = c[1]; Value T4_73706 = c[2]; 
Value P14_73707 = ({ const Value t166083[] = {K_73704, i_73705, T4_73706}; call(G.float_2478, undefined, t166083, uint32_t(3)); }); const Value t166084 = T4_73706; needObject(t166084); Value mat5_73708 = get(t166084, NM(240), SITE(110877)); Value m3_73709 = get(t166084, NM(235), SITE(110878)); Value con_73710 = ({ const Value t166085[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73708, undefined, t166085, uint32_t(1)); });
(void)({ const Value t166086 = P14_73707; ({ const Value t166087[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166088[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73708, undefined, t166088, uint32_t(1)); })}; invoke(t166086, NM(82), SITE(110879), t166087, uint32_t(5)); }); });
for (Walk t166089(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166089.next();) { const Value t166090 = listOf(t166089.now()); Value x_73713 = element(t166090, 0.0); Value w_73714 = element(t166090, 1.0);
{
(void)({ const Value t166091 = P14_73707; ({ const Value t166092[] = {listed({listed({Value((num(x_73713) - num(w_73714))), Value(3.2)}), listed({Value(((num(x_73713) - num(w_73714)) + 1.0)), Value(24.0), x_73713, Value(25.0)}), listed({Value((num(add(x_73713, w_73714)) - 1.0)), Value(24.0), add(x_73713, w_73714), Value(3.2)})}), con_73710}; invoke(t166091, NM(481), SITE(110880), t166092, uint32_t(2)); }); });
(void)({ const Value t166093 = P14_73707; ({ const Value t166094[] = {listed({listed({add(x_73713, Value((num(w_73714) * 0.3))), Value(3.2)}), listed({add(x_73713, Value((num(w_73714) * 0.55))), Value(23.0), x_73713, Value(25.0)}), listed({Value((num(add(x_73713, w_73714)) - 1.0)), Value(24.0), add(x_73713, w_73714), Value(3.2)})}), ({ const Value t166095[] = {K_73704, Value(0.1)}; call(G.dark2_2542, undefined, t166095, uint32_t(2)); }), Value(false)}; invoke(t166093, NM(481), SITE(110881), t166094, uint32_t(3)); }); });
(void)({ const Value t166096 = P14_73707; ({ const Value t166097[] = {Value((num(x_73713) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73710}; invoke(t166096, NM(82), SITE(110882), t166097, uint32_t(5)); }); });
}
}
Value st4_73711 = ({ const Value t166098[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73708, undefined, t166098, uint32_t(1)); });
(void)({ const Value t166099 = P14_73707; ({ const Value t166100[] = {({ Arr* t166101 = array(6); t166101->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166101->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166101->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166101, ({ const Value t166102 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166103[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166102, NM(16), SITE(110883), t166103, uint32_t(1)); }); })); t166101->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166101->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166101}; }), st4_73711, Value(Jmax(1.4, (1.8 * num(m3_73709))))}; invoke(t166099, NM(246), SITE(110884), t166100, uint32_t(3)); }); });
Value S37_73712 = ({ const Value t166104[] = {K_73704, ({ const Value t166105 = K_73704; ({ const Value t166106[] = {add(get(i_73705, NM(77), SITE(110885)), Value(118.0)), Value((num(get(i_73705, NM(108), SITE(110886))) - 16.0))}; invoke(t166105, NM(296), SITE(110887), t166106, uint32_t(2)); }); }), ({ const Value t166107 = K_73704; ({ const Value t166108[] = {Value(0.0), Value((num(get(i_73705, NM(108), SITE(110888))) - 16.0))}; invoke(t166107, NM(297), SITE(110889), t166108, uint32_t(2)); }); }), Value(({ Value t166110 = get(K_73704, NM(181), SITE(110890)); (num(t166110) / num(({ double t166109 = (num(get(i_73705, NM(108), SITE(110891))) - 16.0); add(Value(t166109), get(K_73704, NM(285), SITE(110892))); }))); })), get(P14_73707, NM(239), SITE(110893))}; call(G.pen5_2238, undefined, t166104, uint32_t(5)); });
(void)({ const Value t166111 = S37_73712; ({ const Value t166112[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166113[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73708, undefined, t166113, uint32_t(1)); })}; invoke(t166111, NM(481), SITE(110894), t166112, uint32_t(2)); }); });
(void)({ const Value t166114 = S37_73712; ({ const Value t166115[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166116[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73708, undefined, t166116, uint32_t(1)); })}; invoke(t166114, NM(82), SITE(110895), t166115, uint32_t(5)); }); });
{ double e_73716 = 0.0;
for (; (e_73716 < 4.0); (e_73716 = (e_73716 + 1.0))) {
(void)({ const Value t166118 = S37_73712; ({ const Value t166119[] = {Value(((-40.0) + (e_73716 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166120[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73708, undefined, t166120, uint32_t(1)); })}; invoke(t166118, NM(82), SITE(110896), t166119, uint32_t(5)); }); });
} }
(void)({ const Value t166121[] = {K_73704, P14_73707, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166121, uint32_t(6)); });
if (truthy(({ const Value t166122[] = {K_73704}; call(G.day13_2545, undefined, t166122, uint32_t(1)); }))) {
{ double e_73717 = 0.0;
for (; (e_73717 < 3.0); (e_73717 = (e_73717 + 1.0))) {
(void)({ Value t166130 = get(K_73704, NM(128), SITE(110897)); Value t166131 = ({ const Value t166124 = P14_73707; ({ const Value t166125[] = {Value((112.0 + (e_73717 * 2.0)))}; invoke(t166124, NM(83), SITE(110898), t166125, uint32_t(1)); }); }); Value t166132 = ({ const Value t166126 = P14_73707; ({ const Value t166127[] = {Value((17.0 - (e_73717 * 4.0)))}; invoke(t166126, NM(241), SITE(110899), t166127, uint32_t(1)); }); }); double t166133 = ((3.0 + e_73717) * num(m3_73709)); Value t166134 = ({ const Value t166128 = K_73704; ({ const Value t166129[] = {get(get(K_73704, NM(171), SITE(110900)), NM(274), SITE(110901)), G.WHITE16_2532, Value((0.5 * num(get(get(K_73704, NM(171), SITE(110902)), NM(263), SITE(110903)))))}; invoke(t166128, NM(234), SITE(110904), t166129, uint32_t(3)); }); }); f66(t166130, t166131, t166132, t166133, t166134, Value(0.22), Value(e_73717)); });
} }
}
return undefined;
}
// shellpickers 85627
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74098 = c[0]; Value q2_74099 = c[1]; Value T4_74100 = c[2]; 
(void)({ const Value t167392 = K_74098; ({ const Value t167393[] = {get(q2_74099, NM(77), SITE(111558)), get(q2_74099, NM(108), SITE(111559)), ({ Obj* t167394 = object(5); copyInto(t167394, ({ const Value t167395 = K_74098; ({ const Value t167396[] = {get(q2_74099, NM(110), SITE(111560))}; invoke(t167395, NM(353), SITE(111561), t167396, uint32_t(1)); }); })); t167394->put(NM(113), TX(625)); t167394->put(NM(114), Value(1.0)); t167394->put(NM(143), Value(1.0)); t167394->put(NM(144), TX(8116)); Value{t167394}; })}; invoke(t167392, NM(125), SITE(111562), t167393, uint32_t(3)); }); });
(void)({ const Value t167397 = K_74098; ({ const Value t167398[] = {add(get(q2_74099, NM(77), SITE(111563)), Value(2.4)), add(get(q2_74099, NM(108), SITE(111564)), Value(1.0)), ({ Obj* t167399 = object(3); copyInto(t167399, ({ const Value t167400 = K_74098; ({ const Value t167401[] = {add(get(q2_74099, NM(110), SITE(111565)), Value(1.0))}; invoke(t167400, NM(353), SITE(111566), t167401, uint32_t(1)); }); })); t167399->put(NM(114), Value((-1.0))); t167399->put(NM(113), TX(959)); Value{t167399}; })}; invoke(t167397, NM(125), SITE(111567), t167398, uint32_t(3)); }); });
(void)({ const Value t167402 = K_74098; ({ const Value t167403[] = {add(get(q2_74099, NM(77), SITE(111568)), Value(4.0)), get(q2_74099, NM(108), SITE(111569)), ({ Obj* t167404 = object(4); copyInto(t167404, ({ const Value t167405 = K_74098; ({ const Value t167406[] = {add(get(q2_74099, NM(110), SITE(111570)), Value(2.0))}; invoke(t167405, NM(353), SITE(111571), t167406, uint32_t(1)); }); })); t167404->put(NM(135), Value(0.6)); t167404->put(NM(113), TX(625)); t167404->put(NM(114), Value((-1.0))); Value{t167404}; })}; invoke(t167402, NM(125), SITE(111572), t167403, uint32_t(3)); }); });
Value P14_74101 = ({ const Value t167407[] = {K_74098, T4_74100}; call(G.S0_2582, undefined, t167407, uint32_t(2)); }); Value f3_74102 = get(T4_74100, NM(161), SITE(111573));
(void)({ const Value t167408 = P14_74101; ({ const Value t167409[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167410[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74102, undefined, t167410, uint32_t(1)); })}; invoke(t167408, NM(245), SITE(111574), t167409, uint32_t(2)); }); });
{ double e_74103 = 0.0;
for (; (e_74103 < 8.0); (e_74103 = (e_74103 + 1.0))) {
(void)({ const Value t167412 = P14_74101; ({ const Value t167413[] = {Value(({ double t167416 = ((-3.0) + (e_74103 * 0.5)); (t167416 + (num(({ const Value t167414 = T4_74100; ({ const Value t167415[] = {Value(e_74103)}; invoke(t167414, NM(126), SITE(111575), t167415, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167417[] = {(truthy(double(i32(e_74103) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74102, undefined, t167417, uint32_t(1)); }), Value(false)}; invoke(t167412, NM(231), SITE(111576), t167413, uint32_t(5)); }); });
} }
return undefined;
}
// function 86908
Value w12190(const Call& c) { (void)c;     Value e_74470 = c[0]; 
return Value(less(get(get(e_74470, NM(120), SITE(112080)), NM(103), SITE(112081)), Value(0.3), 0));
}
// locksNear 87167
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value w_74520 = c[0]; Value a2_74521 = c[1]; Value b_74522 = c[2]; 
Value out10_74523 = Value(array());
Value was_74524 = null;
for (Walk t168316(listed({a2_74521, Value((num(add(a2_74521, b_74522)) / 2.0)), b_74522})); t168316.next();) { Value s2_74525 = t168316.now();
{
Value l_74526 = ({ const Value t168317[] = {w_74520, s2_74525}; call(G.spot2_2644, undefined, t168317, uint32_t(2)); });
if (truthy(({ const Value t168318 = l_74526; !truthy(t168318) ? t168318 : Value(!equal(l_74526, was_74524)); }))) {
{
for (Walk t168319(l_74526); t168319.next();) { Value q2_74527 = t168319.now();
if (((less(get(q2_74527, NM(96), SITE(112140)), a2_74521, 1) && less(get(q2_74527, NM(95), SITE(112141)), b_74522, 0)) && !truthy(({ const Value t168320 = out10_74523; ({ const Value t168321[] = {q2_74527}; invoke(t168320, NM(277), SITE(112142), t168321, uint32_t(1)); }); })))) {
(void)({ const Value t168322 = out10_74523; ({ const Value t168323[] = {q2_74527}; invoke(t168322, NM(2), SITE(112143), t168323, uint32_t(1)); }); });
}
}
}
}
(void)(was_74524 = l_74526);
}
}
return out10_74523;
}
// roomAt 87185
Value w12211(const Call& c) { (void)c;     Value q2_74532 = c[0]; Value s2_74533 = c[1]; 
{ double i_74534 = 0.0;
for (; ({ double t168326 = i_74534; less(Value(t168326), get(q2_74532, NM(1585), SITE(112149)), 0); }); (i_74534 = (i_74534 + 1.0))) {
if ((less(s2_74533, ({ Value t168327 = get(q2_74532, NM(1584), SITE(112150)); element(t168327, i_74534); }), 3) && less(s2_74533, ({ Value t168328 = get(q2_74532, NM(1584), SITE(112151)); element(t168328, (i_74534 + 1.0)); }), 0))) {
return Value(i_74534);
}
} }
return (less(s2_74533, element(get(q2_74532, NM(1584), SITE(112153)), 0.0), 0) ? Value((-1.0)) : get(q2_74532, NM(1585), SITE(112152)));
}
// function 87433
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74565 = c[0]; Value k_74566 = c[1]; 
return add(q2_74565, get(element(G.HALL_2657, k_74566), NM(60), SITE(112200)));
}
// airAt 87487
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value w_74609 = c[0]; Value s2_74610 = c[1]; 
return Value(!!truthy(({ const Value t168459[] = {w_74609, s2_74610}; call(G.roofOver_2665, undefined, t168459, uint32_t(2)); })));
}
// glow 87620
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74692 = c[0]; Value y_74693 = c[1]; Value r_74694 = c[2]; Value v_74695 = c[3]; Value a2_74696 = c[4]; 
const Value t168609 = self; needObject(t168609); Value c2_74697 = get(t168609, NM(128), SITE(112373)); Value g_74698 = ({ const Value t168610 = c2_74697; ({ const Value t168611[] = {x_74692, y_74693, Value(0.0), x_74692, y_74693, r_74694}; invoke(t168610, NM(42), SITE(112374), t168611, uint32_t(6)); }); });
(void)({ const Value t168612 = g_74698; ({ const Value t168613[] = {Value(0.0), ({ const Value t168614[] = {v_74695, a2_74696}; call(G.css3_2678, undefined, t168614, uint32_t(2)); })}; invoke(t168612, NM(43), SITE(112375), t168613, uint32_t(2)); }); });
(void)({ const Value t168615 = g_74698; ({ const Value t168616[] = {Value(0.4), ({ const Value t168617[] = {v_74695, Value((num(a2_74696) * 0.3))}; call(G.css3_2678, undefined, t168617, uint32_t(2)); })}; invoke(t168615, NM(43), SITE(112376), t168616, uint32_t(2)); }); });
(void)({ const Value t168618 = g_74698; ({ const Value t168619[] = {Value(1.0), ({ const Value t168620[] = {v_74695, Value(0.0)}; call(G.css3_2678, undefined, t168620, uint32_t(2)); })}; invoke(t168618, NM(43), SITE(112377), t168619, uint32_t(2)); }); });
(void)({ const Value t168621 = g_74698; set(c2_74697, NM(25), t168621, SITE(112378)); t168621; });
(void)({ const Value t168622 = c2_74697; ({ const Value t168623[] = {Value((num(x_74692) - num(r_74694))), Value((num(y_74693) - num(r_74694))), Value((2.0 * num(r_74694))), Value((2.0 * num(r_74694)))}; invoke(t168622, NM(44), SITE(112379), t168623, uint32_t(4)); }); });
return undefined;
}
// ramp 88356
Value w12337(const Call& c) { (void)c;     Value B12_75181 = c[0]; 
(void)({ const Value t169598 = B12_75181; ({ const Value t169599[] = {({ const Value t169600 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169601[] = {Value(function(w12338, "", 2, {}, 2))}; invoke(t169600, NM(16), SITE(112773), t169601, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169598, NM(245), SITE(112774), t169599, uint32_t(2)); }); });
(void)({ const Value t169602 = B12_75181; ({ const Value t169603[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169602, NM(48), SITE(112775), t169603, uint32_t(3)); }); });
(void)({ const Value t169604 = B12_75181; ({ const Value t169605[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169604, NM(48), SITE(112776), t169605, uint32_t(3)); }); });
return undefined;
}
// function 92478
Value w12575(const Call& c) { (void)c;   const Value T4_76193 = c.fn->held_()[0];  Value q2_76197 = c[0]; 
return ({ const Value t172247 = T4_76193; ({ const Value t172248[] = {q2_76197}; invoke(t172247, NM(633), SITE(114373), t172248, uint32_t(1)); }); });
}
// function 93529
Value w12653(const Call& c) { (void)c;   const Value K_76653 = c.fn->held_()[0];  Value X_76658 = c[0]; 
return ({ const Value t173398 = get(K_76653, NM(119), SITE(115126)); ({ const Value t173399[] = {X_76658}; invoke(t173398, NM(40), SITE(115127), t173399, uint32_t(1)); }); });
}
// rail 95478
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K_77365 = c[0]; Value P14_77366 = c[1]; Value r_77367 = c[2]; Value i_77368 = c[3]; Value G16_77369 = c[4]; Value X_77370 = c[5]; 
double n3_77371 = ((std::fabs(num(i_77368)) * 4.0) + 9.0);
if (less(({ const Value t174553[] = {Value(1.0)}; call(r_77367, undefined, t174553, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174554[] = {K_77365, P14_77366, Value(0.0), G16_77369, Value(n3_77371), X_77370, Value((7.0 + double(i32((num(({ const Value t174555[] = {Value(2.0)}; call(r_77367, undefined, t174555, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3042, undefined, t174554, uint32_t(8)); });
} else {
(void)({ const Value t174556[] = {K_77365, X_77370, G16_77369, Value(function(w12799, "", 0, {K_77365, P14_77366, G16_77369, Value(n3_77371), X_77370, r_77367}, 2)), Value(function(w12800, "", 0, {K_77365, P14_77366, G16_77369, Value(n3_77371), X_77370, r_77367}, 2))}; call(G.pair_3044, undefined, t174556, uint32_t(5)); });
}
return undefined;
}
// seatorii 97517
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77986 = c[0]; Value i_77987 = c[1]; Value T4_77988 = c[2]; 
Value P14_77989 = ({ const Value t176081[] = {K_77986, get(T4_77988, NM(83), SITE(116393)), ({ const Value t176082 = K_77986; ({ const Value t176083[] = {Value(0.0), get(i_77987, NM(108), SITE(116394))}; invoke(t176082, NM(297), SITE(116395), t176083, uint32_t(2)); }); }), get(T4_77988, NM(235), SITE(116396)), get(T4_77988, NM(48), SITE(116397))}; call(G.pen6_2953, undefined, t176081, uint32_t(5)); });
for (Walk t176084(listed({Value((-1.0)), Value(1.0)})); t176084.next();) { Value d_77990 = t176084.now();
(void)({ const Value t176085 = P14_77989; ({ const Value t176086[] = {listed({listed({listed({Value((num(d_77990) * 7.0)), Value(0.0)}), listed({Value((num(d_77990) * 6.1)), Value(6.0)})})}), ({ const Value t176087 = T4_77988; ({ const Value t176088[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176087, NM(240), SITE(116398), t176088, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_77989, NM(235), SITE(116399))))))}; invoke(t176085, NM(246), SITE(116400), t176086, uint32_t(3)); }); });
}
(void)({ const Value t176089[] = {K_77986, P14_77989, Value(0.0), Value(16.0), G.VERM_2947, made(SHAPE(1912), {null, Value(1.0)})}; call(G.torii_2973, undefined, t176089, uint32_t(6)); });
(void)({ const Value t176090[] = {K_77986, P14_77989, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t176090, uint32_t(4)); });
if (less(({ const Value t176091[] = {K_77986}; call(G.eve3_2962, undefined, t176091, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176092[] = {K_77986, P14_77989, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176092, uint32_t(8)); });
}
return undefined;
}
// function 97741
Value w12911(const Call& c) { (void)c;     Value __78142 = c[0]; Value e_78143 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78143) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78143) * 3.0))), Value(1.5)})});
}
// higanbana 98473
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78589 = c[0]; Value q2_78590 = c[1]; Value T4_78591 = c[2]; 
Value P14_78592 = ({ const Value t177836[] = {K_78589, T4_78591}; call(G.at7_3108, undefined, t177836, uint32_t(2)); }); Value f3_78593 = ({ const Value t177837[] = {K_78589}; call(G.near6_2235, undefined, t177837, uint32_t(1)); }); Value a2_78594 = ({ const Value t177838 = G.WHEN_2955; ({ const Value t177839[] = {({ const Value t177840[] = {K_78589}; call(G.dayOf2_2950, undefined, t177840, uint32_t(1)); })}; invoke(t177838, NM(3061), SITE(117348), t177839, uint32_t(1)); }); }); Value red_78595 = ({ const Value t177841[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78593, undefined, t177841, uint32_t(1)); }); Value l_78596 = Value(array()); double n3_78597 = 46.0;
if (less(a2_78594, Value(0.05), 0)) {
return ({ const Value t177842 = P14_78592; ({ const Value t177843[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177844[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78593, undefined, t177844, uint32_t(1)); }), Value(1.0)}; invoke(t177842, NM(246), SITE(117349), t177843, uint32_t(3)); }); });
}
{ double e_78598 = 0.0;
for (; (e_78598 < n3_78597); (e_78598 = (e_78598 + 1.0))) {
(void)({ const Value t177846 = l_78596; ({ const Value t177847[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177849 = e_78598; add(Value(t177849), ({ const Value t177848[] = {get(q2_78590, NM(110), SITE(117350)), Value(e_78598)}; call(G.hash_224, undefined, t177848, uint32_t(2)); })); }))) / n3_78597))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177851 = e_78598; add(Value(t177851), ({ const Value t177850[] = {get(q2_78590, NM(110), SITE(117351)), Value(e_78598)}; call(G.hash_224, undefined, t177850, uint32_t(2)); })); }))) / n3_78597))), Value((0.4 + (0.12 * num(({ const Value t177852[] = {get(q2_78590, NM(110), SITE(117352)), Value(e_78598), Value(2.0)}; call(G.hash_224, undefined, t177852, uint32_t(3)); })))))})})}; invoke(t177846, NM(2), SITE(117353), t177847, uint32_t(1)); }); });
} }
(void)({ const Value t177853 = P14_78592; ({ const Value t177854[] = {l_78596, ({ const Value t177855[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78593, undefined, t177855, uint32_t(1)); }), Value(1.0)}; invoke(t177853, NM(246), SITE(117354), t177854, uint32_t(3)); }); });
for (Walk t177856(l_78596); t177856.next();) { const Value t177857 = listOf(t177856.now()); const Value t177858 = listOf(element(t177857, 0.0)); Value x_78599 = element(t177858, 0.0); const Value t177859 = listOf(element(t177857, 1.0)); Value y_78600 = element(t177859, 1.0);
{
(void)({ const Value t177860 = P14_78592; ({ const Value t177861[] = {listed({listed({Value((num(x_78599) - 0.15)), add(y_78600, Value(0.04))}), listed({Value((num(x_78599) - 0.1)), add(y_78600, Value(0.15))}), listed({x_78599, add(y_78600, Value(0.11))}), listed({add(x_78599, Value(0.1)), add(y_78600, Value(0.15))}), listed({add(x_78599, Value(0.15)), add(y_78600, Value(0.04))}), listed({x_78599, Value((num(y_78600) - 0.02))})}), red_78595, Value(false)}; invoke(t177860, NM(245), SITE(117355), t177861, uint32_t(3)); }); });
}
}
return undefined;
}
// function 99112
Value w13057(const Call& c) { (void)c;     Value __79087 = c[0]; Value e_79088 = c[1]; 
return listed({add(Value((-6.0)), e_79088), Value((3.3 - (0.5 * std::sin(((num(e_79088) / 12.0) * M_PI)))))});
}
// B8 99420
Value w13085(const Call& c) { (void)c;     Value w_79239 = c[0]; Value d_79240 = c[1]; Value h4_79241 = c[2]; Value m3_79242 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_79239, d_79240, h4_79241}), m3_79242});
}
// resting 99596
Value w13090(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3137;
}
// species 99684
Value w13119(const Call& c) { (void)c;     Value r_79370 = c[0]; 
return (less(r_79370, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79370, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// odds 103558
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80750 = c[0]; Value a2_80751 = c[1]; Value b_80752 = c[2]; 
Box* MAKE_80761 = box();
Value g_80753 = get(get(K_80750, NM(1745), SITE(119875)), NM(303), SITE(119876)); Value lime_80754 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80755 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80756 = add(get(K_80750, NM(77), SITE(119877)), Value(2.0));

MAKE_80761->v = made(SHAPE(1946), {Value(function(w13375, "straw", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13377, "tyres", 2, {lime_80754, K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13379, "drums", 2, {lime_80754, K_80750, g_80753, a2_80751, b_80752, S37_80756}, 2)), Value(function(w13381, "bags", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13383, "bamboo", 2, {K_80750, bam_80755, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13385, "rope", 2, {K_80750, lime_80754, a2_80751, b_80752, g_80753, S37_80756, bam_80755}, 2)), Value(function(w13387, "bricks", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13389, "cloth", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756, bam_80755}, 2)), Value(function(w13391, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80761), 0), K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2))});
for (Walk t182176(({ const Value t182178[] = {get(K_80750, NM(77), SITE(119878))}; call(G.runs3_3315, undefined, t182178, uint32_t(1)); })); t182176.next();) { const Value t182177 = listOf(t182176.now()); Value A3_80875 = element(t182177, 0.0); Value B12_80876 = element(t182177, 1.0); Value kind3_80877 = element(t182177, 2.0);
if ((less(B12_80876, a2_80751, 1) && less(A3_80875, b_80752, 0))) {
(void)({ const Value t182179 = MAKE_80761->v; const Value t182180 = element(t182179, kind3_80877); ({ const Value t182181[] = {A3_80875, B12_80876}; call(t182180, t182179, t182181, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182183 = ({ const Value t182182 = g_80753; !truthy(t182182) ? t182182 : Value(less(element(g_80753, 0.0), a2_80751, 3)); }); !truthy(t182183) ? t182183 : Value(less(element(g_80753, 0.0), b_80752, 0)); }))) {
for (Walk t182184(listed({Value((num(element(g_80753, 0.0)) - 0.1)), add(element(g_80753, 1.0), Value(0.1))})); t182184.next();) { Value X_80878 = t182184.now();
{
(void)f13373(X_80878, 0.3, 2.3, MISSING, K_80750, bam_80755);
(void)({ const Value t182185 = K_80750; ({ const Value t182186[] = {listed({listed({X_80878, Value(1.9), Value(0.28)}), listed({add(X_80878, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80878, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80878, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182185, NM(644), SITE(119879), t182186, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 103657
Value w13392(const Call& c) { (void)c;   const Value B12_80871 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1];  Value X_80872 = c[0]; Value i_80873 = c[1]; Value h4_80874 = c[2]; 
if (less(add(X_80872, Value(7.0)), B12_80871, 0)) {
(void)({ const Value t182343 = K_80750; ({ const Value t182344[] = {add(X_80872, Value(0.8)), Value(0.9), (less(call(h4_80874, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182343, NM(908), SITE(119918), t182344, uint32_t(3)); }); });
}
return undefined;
}
// stone 105549
Value w13487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81347 = c[0]; 
return ({ const Value t183923 = self; ({ const Value t183924[] = {TX(89), pick7_81347, Value(function(w13488, "", 2, {}, 2)), Value(2.7)}; invoke(t183923, NM(1601), SITE(120809), t183924, uint32_t(4)); }); });
}
// plant 105579
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81356 = c[0]; Value name_81357 = c[1]; Value pick7_81358 = c[2]; 
Value G16_81359 = element(get(K_81356, NM(275), SITE(120836)), name_81357);
if (!truthy(G16_81359)) {
return null;
}
return ({ const Value t183971 = ({ const Value t183967 = self; ({ const Value t183968[] = {add(TX(2396), name_81357), pick7_81358, Value(function(w13492, "", 1, {G16_81359, pick7_81358, K_81356, name_81357, self}, 2))}; invoke(t183967, NM(1601), SITE(120837), t183968, uint32_t(3)); }); }); !truthy(t183971) ? t183971 : ({ const Value t183969 = self; ({ const Value t183970[] = {name_81357, pick7_81358}; invoke(t183969, NM(2114), SITE(120838), t183970, uint32_t(2)); }); }); });
}
// see3 105585
Value f13493(Value q2_81369, Box* see3_81364, Box* W8_81363) { 
if (truthy(get(q2_81369, NM(208), SITE(120859)))) {
return ({ const Value t183994 = get(q2_81369, NM(208), SITE(120860)); ({ const Value t183995[] = {see3_81364->v}; invoke(t183994, NM(21), SITE(120861), t183995, uint32_t(1)); }); });
}
for (Walk t183996(q2_81369); t183996.next();) { Value p_81370 = t183996.now();
(void)(W8_81363->v = Value(({ Value t183997 = W8_81363->v; double t183998 = (std::fabs(num(element(p_81370, 0.0))) * 2.2); Jmax(Jmax(num(t183997), t183998), (num(element(p_81370, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13493(const Call& c) { (void)c; Box* see3_81364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13493(c[0], see3_81364, W8_81363)); }
// dim7 105735
Value w13512(const Call& c) { (void)c;     Value q2_81505 = c[0]; Value k_81506 = c[1]; 
return listed({Value((num(element(q2_81505, 0.0)) * num(k_81506))), Value((num(element(q2_81505, 1.0)) * num(k_81506))), Value((num(element(q2_81505, 2.0)) * num(k_81506)))});
}
// pt 105883
Value f13539(Value f3_81623, Value o_81624, Value u_81625, Value out10_81603) { Globals& G = *now_; 
Value b_81626 = ({ const Value t184445[] = {f3_81623, o_81624}; call(G.bow2_3190, undefined, t184445, uint32_t(2)); });
return listed({({ Value t184446 = get(f3_81623, NM(7), SITE(121251)); add(t184446, Value((num(get(f3_81623, NM(128), SITE(121252))) * num(b_81626)))); }), add(Value(({ Value t184447 = get(f3_81623, NM(200), SITE(121253)); (num(t184447) - num(get(out10_81603, NM(8), SITE(121254)))); })), u_81625), ({ Value t184448 = get(f3_81623, NM(108), SITE(121255)); add(t184448, Value((num(get(f3_81623, NM(115), SITE(121256))) * num(b_81626)))); })});
}
Value w13539(const Call& c) { (void)c; const Value out10_81603 = c.fn->held_()[0]; return Value(f13539(c[0], c[1], c[2], out10_81603)); }
// stopNear 106072
Value f13586(Value s2_81850, Value stops2_81845) { 
return ({ const Value t184918 = stops2_81845; ({ const Value t184919[] = {Value(function(w13587, "", 1, {s2_81850}, 2))}; invoke(t184918, NM(55), SITE(121447), t184919, uint32_t(1)); }); });
}
Value w13586(const Call& c) { (void)c; const Value stops2_81845 = c.fn->held_()[0]; return Value(f13586(c[0], stops2_81845)); }
// own 106153
Value w13602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81967 = c[0]; Value q2_81968 = c[1]; Value l_81969 = c[2]; Value a2_81970 = c[3]; Value b_81971 = c[4]; Value u3_81972 = c[5]; 
(void)({ const Value t184967 = u3_81972; set(self, NM(3143), t184967, SITE(121462)); t184967; });
bool hall5_81973 = ({ Value t184968 = get(q2_81968, NM(95), SITE(121463)); !equal(t184968, ({ 0.0; undefined; })); }); Value sum5_81974 = (hall5_81973 ? ({ Value t184969 = get(q2_81968, NM(95), SITE(121464)); add(t184969, get(q2_81968, NM(96), SITE(121465))); }) : Value((2.0 * num(get(q2_81968, NM(1058), SITE(121466))))));
for (Walk t184970(listed({Value((-1.0)), Value(1.0)})); t184970.next();) { Value side7_81975 = t184970.now();
{
Value Q2_81976 = ({ const Value t184971[] = {get(self, NM(4), SITE(121467)), q2_81968, side7_81975}; call(G.place32_2779, undefined, t184971, uint32_t(3)); }); Value hits2_81977 = Value(array());
(void)({ Value t184972 = get(self, NM(4), SITE(121468)); Value t184973 = (less(side7_81975, Value(0.0), 0) ? a2_81970 : Value((num(sum5_81974) - num(b_81971)))); Value t184974 = (less(side7_81975, Value(0.0), 0) ? b_81971 : Value((num(sum5_81974) - num(a2_81970)))); f3223(t184972, Q2_81976, t184973, t184974, Value(function(w13603, "", 2, {hits2_81977}, 2)), undefined); });
for (Walk t184975(hits2_81977); t184975.next();) { const Value t184976 = listOf(t184975.now()); Value what_81980 = element(t184976, 0.0); Value e_81981 = element(t184976, 1.0);
(void)({ Value t184978; t184978 = ({ const Value t184979 = self; const Value t184980 = element(t184979, what_81980); if (t184980.none()) goto L184977; ({ const Value t184981[] = {k_81967, (hall5_81973 ? q2_81968 : made(SHAPE(1976), {Value((num(({ const Value t184982 = Q2_81976; ({ const Value t184983[] = {get(e_81981, NM(108), SITE(121469))}; invoke(t184982, NM(95), SITE(121470), t184983, uint32_t(1)); }); })) - 8.0)), add(({ const Value t184984 = Q2_81976; ({ const Value t184985[] = {get(e_81981, NM(108), SITE(121471))}; invoke(t184984, NM(96), SITE(121472), t184985, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_81976, l_81969, e_81981, a2_81970, b_81971}; call(t184980, t184979, t184981, uint32_t(7)); }); }); L184977: t184978; });
}
}
}
return undefined;
}
// front 106386
Value w13657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82291 = c[0]; Value i_82292 = c[1]; Value out10_82293 = c[2]; Value paint4_82294 = c[3]; 
Value Q2_82295 = ({ const Value t185373[] = {get(get(self, NM(121), SITE(121677)), NM(4), SITE(121678)), get(i_82292, NM(554), SITE(121679)), get(i_82292, NM(84), SITE(121680))}; call(G.place32_2779, undefined, t185373, uint32_t(3)); }); Value sum5_82296 = (({ Value t185375 = get(get(i_82292, NM(554), SITE(121687)), NM(95), SITE(121688)); !equal(t185375, ({ 0.0; undefined; })); }) ? ({ Value t185374 = get(get(i_82292, NM(554), SITE(121681)), NM(95), SITE(121682)); add(t185374, get(get(i_82292, NM(554), SITE(121683)), NM(96), SITE(121684))); }) : Value((2.0 * num(get(get(i_82292, NM(554), SITE(121685)), NM(1058), SITE(121686)))))); Value X2_82297 = add((less(get(i_82292, NM(84), SITE(121691)), Value(0.0), 0) ? get(i_82292, NM(83), SITE(121689)) : Value(((num(sum5_82296) - num(get(i_82292, NM(83), SITE(121690)))) - 50.0))), Value(25.0)); Value g_82298 = ({ const Value t185376 = get(get(self, NM(121), SITE(121692)), NM(4), SITE(121693)); ({ const Value t185377[] = {({ const Value t185378 = Q2_82295; ({ const Value t185379[] = {X2_82297}; invoke(t185378, NM(77), SITE(121694), t185379, uint32_t(1)); }); })}; invoke(t185376, NM(40), SITE(121695), t185377, uint32_t(1)); }); }); Value flat10_82299 = ({ const Value t185380 = global(NM(50), SITE(121696)); ({ const Value t185381[] = {({ const Value t185382 = global(NM(50), SITE(121697)); ({ const Value t185383[] = {Q2_82295}; invoke(t185382, NM(1487), SITE(121698), t185383, uint32_t(1)); }); }), made(SHAPE(1979), {Value(function(w13658, "ground", 0, {g_82298}, 2))})}; invoke(t185380, NM(427), SITE(121699), t185381, uint32_t(2)); }); });
(void)({ const Value t185385 = ({ const Value t185384[] = {made(SHAPE(1980), {X2_82297, Value(60.0), add(g_82298, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82292, NM(1823), SITE(121700)))), Value(25.2)}), Value(function(w13659, "", 1, {g_82298, flat10_82299, X2_82297, self}, 2))}; call(paint4_82294, undefined, t185384, uint32_t(2)); }); set(i_82292, NM(1728), t185385, SITE(121701)); t185385; });
if (!truthy(get(i_82292, NM(1728), SITE(121702)))) {
return undefined;
}
Value T4_82300 = ({ const Value t185392 = ({ Value t185387; t185387 = ({ const Value t185388 = get(get(i_82292, NM(1728), SITE(121703)), NM(341), SITE(121704)); if (t185388.none()) goto L185386; get(t185388, NM(404), SITE(121705)); }); L185386: t185387; }); truthy(t185392) ? t185392 : ({ Value t185390; t185390 = ({ const Value t185391 = get(i_82292, NM(1823), SITE(121706)); if (t185391.none()) goto L185389; get(t185391, NM(404), SITE(121707)); }); L185389: t185390; }); });
if (truthy(({ const Value t185397 = ({ const Value t185393 = T4_82300; !truthy(t185393) ? t185393 : Value(!truthy(lengthOf(get(T4_82300, NM(344), SITE(121708)), SITE(121709)))); }); !truthy(t185397) ? t185397 : Value((({ Value t185396 = lengthOf(({ const Value t185394 = get(T4_82300, NM(182), SITE(121710)); ({ const Value t185395[] = {Value(function(w13661, "", 1, {}, 2))}; invoke(t185394, NM(52), SITE(121711), t185395, uint32_t(1)); }); }), SITE(121712)); (num(t185396) * num(get(T4_82300, NM(397), SITE(121713)))); }) < 3.0)); }))) {
{
(void)({ const Value t185398 = get(i_82292, NM(1728), SITE(121714)); invoke(t185398, NM(470), SITE(121715), nullptr, uint32_t(0)); });
(void)({ const Value t185399 = null; set(i_82292, NM(1728), t185399, SITE(121716)); t185399; });
(void)({ const bool t185400 = true; set(i_82292, NM(1733), Value(t185400), SITE(121717)); t185400; });
return undefined;
}
}
(void)({ const Value t185401 = get(self, NM(203), SITE(121718)); set(i_82292, NM(115), t185401, SITE(121719)); t185401; });
(void)({ Value t185403 = get(i_82292, NM(1728), SITE(121720)); ({ const Value t185402 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185403, NM(204), t185402, SITE(121721)); t185402; }); });
if (truthy(get(get(i_82292, NM(1728), SITE(121722)), NM(341), SITE(121723)))) {
(void)({ const Value t185404 = get(get(i_82292, NM(1728), SITE(121724)), NM(341), SITE(121725)); set(i_82292, NM(1823), t185404, SITE(121726)); t185404; });
}
(void)({ Value t185406 = get(i_82292, NM(1728), SITE(121728)); ({ const Value t185405 = get(i_82292, NM(1823), SITE(121727)); set(t185406, NM(341), t185405, SITE(121729)); t185405; }); });
(void)({ const Value t185407 = sc_82291; ({ const Value t185408[] = {i_82292, out10_82293}; invoke(t185407, NM(1380), SITE(121730), t185408, uint32_t(2)); }); });
return undefined;
}
// P14 106563
Value f13731(double e_82615, double r_82616, double u_82617, Value pt_82610, Value f3_82611, Value o_82612, Value Q2_82600, Value wd_82604) { 
Value p_82618 = ({ const Value t185755[] = {f3_82611, add(add(o_82612, Value((num(get(Q2_82600, NM(84), SITE(121959))) * 9.0))), Value(((std::sin(e_82615) * r_82616) * 24.0))), Value(u_82617)}; call(pt_82610, undefined, t185755, uint32_t(3)); }); double d_82619 = (((std::cos(e_82615) * r_82616) * num(wd_82604)) * 1.15);
return listed({({ Value t185756 = element(p_82618, 0.0); add(t185756, Value((num(get(f3_82611, NM(115), SITE(121960))) * d_82619))); }), element(p_82618, 1.0), Value(({ Value t185757 = element(p_82618, 2.0); (num(t185757) - (num(get(f3_82611, NM(128), SITE(121961))) * d_82619)); }))});
}
// half 107434
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value p_82985 = c[0]; Value a2_82986 = c[1]; Value b_82987 = c[2]; Value keep4_82988 = c[3]; 
Value out10_82989 = Value(array());
{ double i_82992 = 0.0; double j_82993 = (num(lengthOf(p_82985, SITE(122569))) - 1.0);
for (; ({ double t186365 = i_82992; less(Value(t186365), lengthOf(p_82985, SITE(122570)), 0); }); (void)(j_82993 = ({ const double t186363 = i_82992; i_82992 = (t186363 + 1.0); t186363; }))) {
{
double e_82994 = f13808(element(p_82985, j_82993), b_82987, a2_82986, keep4_82988); double f3_82995 = f13808(element(p_82985, i_82992), b_82987, a2_82986, keep4_82988);
if (!((e_82994 >= 0.0) == (f3_82995 >= 0.0))) {
{
double t_82996 = (e_82994 / (e_82994 - f3_82995));
(void)({ const Value t186366 = out10_82989; ({ const Value t186367[] = {listed({({ const Value t186368[] = {element(element(p_82985, j_82993), 0.0), element(element(p_82985, i_82992), 0.0), Value(t_82996)}; call(G.mix3_221, undefined, t186368, uint32_t(3)); }), ({ const Value t186369[] = {element(element(p_82985, j_82993), 1.0), element(element(p_82985, i_82992), 1.0), Value(t_82996)}; call(G.mix3_221, undefined, t186369, uint32_t(3)); })})}; invoke(t186366, NM(2), SITE(122571), t186367, uint32_t(1)); }); });
}
}
if ((f3_82995 >= 0.0)) {
(void)({ const Value t186370 = out10_82989; ({ const Value t186371[] = {element(p_82985, i_82992)}; invoke(t186370, NM(2), SITE(122572), t186371, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_82989, SITE(122573)), Value(2.0), 1) && less(({ const Value t186372[] = {({ const Value t186373[] = {out10_82989}; call(G.area4_3402, undefined, t186373, uint32_t(1)); })}; call(G.abs10_3401, undefined, t186372, uint32_t(1)); }), Value(0.001), 1)) ? out10_82989 : null);
}
// function 110914
Value w14027(const Call& c) { (void)c;     Value v_83838 = c[0]; 
return Value((num(v_83838) * 0.8));
}
// col 111188
Value w14086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84095 = c[0]; Value out10_84096 = c[1]; 
Value c2_84097 = ({ const Value t188800 = get(self, NM(122), SITE(124584)); ({ const Value t188801[] = {s2_84095, Value(object())}; invoke(t188800, NM(53), SITE(124585), t188801, uint32_t(2)); }); }); Value q2_84098 = ({ const Value t188802 = get(self, NM(4), SITE(124586)); ({ const Value t188803[] = {s2_84095}; invoke(t188802, NM(116), SITE(124587), t188803, uint32_t(1)); }); }); Value st4_84099 = ({ const Value t188804 = get(out10_84096, NM(74), SITE(124588)); ({ const Value t188805[] = {Value(function(w14087, "", 1, {s2_84095}, 2))}; invoke(t188804, NM(355), SITE(124589), t188805, uint32_t(1)); }); });
return ({ Obj* t188806 = object(11); t188806->put(NM(77), s2_84095); copyInto(t188806, ({ const Value t188807 = get(self, NM(122), SITE(124590)); ({ const Value t188808[] = {s2_84095, Value(object())}; invoke(t188807, NM(981), SITE(124591), t188808, uint32_t(2)); }); })); t188806->put(NM(7), Value(({ Value t188809 = get(c2_84097, NM(7), SITE(124592)); (num(t188809) - num(get(out10_84096, NM(7), SITE(124593)))); }))); t188806->put(NM(8), Value(({ Value t188810 = get(c2_84097, NM(8), SITE(124594)); (num(t188810) - num(get(out10_84096, NM(8), SITE(124595)))); }))); t188806->put(NM(108), Value(({ Value t188811 = get(c2_84097, NM(108), SITE(124596)); (num(t188811) - num(get(out10_84096, NM(108), SITE(124597)))); }))); t188806->put(NM(128), Value(std::cos(num(get(c2_84097, NM(95), SITE(124598)))))); t188806->put(NM(115), Value(std::sin(num(get(c2_84097, NM(95), SITE(124599)))))); t188806->put(NM(200), get(c2_84097, NM(8), SITE(124600))); t188806->put(NM(1664), Value((num(({ const Value t188812[] = {q2_84098}; call(G.farOf_238, undefined, t188812, uint32_t(1)); })) - 30.0))); t188806->put(NM(1665), ({ double t188817 = (30.0 - num(({ const Value t188813[] = {q2_84098}; call(G.nearOf_237, undefined, t188813, uint32_t(1)); }))); add(Value(t188817), (truthy(st4_84099) ? ({ const Value t188814 = self; ({ const Value t188815[] = {st4_84099, s2_84095, Value((30.0 - num(({ const Value t188816[] = {q2_84098}; call(G.nearOf_237, undefined, t188816, uint32_t(1)); }))))}; invoke(t188814, NM(1414), SITE(124601), t188815, uint32_t(3)); }); }) : Value(0.0))); })); t188806->put(NM(1677), Value((30.0 - num(({ const Value t188818[] = {q2_84098}; call(G.nearOf_237, undefined, t188818, uint32_t(1)); }))))); Value{t188806}; });
}
// move 112386
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85133 = c[0]; Value ds_85134 = c[1]; Value dt_85135 = c[2]; Value a2_85136 = c[3]; 
double z_85137 = Jmax(600.0, (num(get(e_85133, NM(108), SITE(127010))) - num(ds_85134))); Value d_85138 = ({ const Value t190999[] = {Value((num(get(e_85133, NM(1385), SITE(127011))) - num(a2_85136)))}; call(G.wrap_3590, undefined, t190999, uint32_t(1)); });
if ((std::fabs(num(d_85138)) < 1.45)) {
(void)({ const Value t191000 = e_85133; const Value t191002 = get(t191000, NM(1385), SITE(127012)); const Value t191003 = add(t191002, Value((num(d_85138) * ((num(get(e_85133, NM(108), SITE(127013))) / z_85137) - 1.0)))); set(t191000, NM(1385), t191003, SITE(127014)); t191003; });
}
(void)({ const Value t191004 = e_85133; const Value t191006 = get(t191004, NM(1385), SITE(127015)); const double t191007 = (num(t191006) - ((num(({ const Value t191011 = ({ Value t191009; t191009 = ({ const Value t191010 = get(self, NM(1256), SITE(127016)); if (t191010.none()) goto L191008; element(t191010, 0.0); }); L191008: t191009; }); truthy(t191011) ? t191011 : Value(0.0); })) * num(dt_85135)) / z_85137)); set(t191004, NM(1385), Value(t191007), SITE(127017)); t191007; });
(void)({ const double t191012 = z_85137; set(e_85133, NM(108), Value(t191012), SITE(127018)); t191012; });
(void)({ const Value t191013 = e_85133; const Value t191015 = get(t191013, NM(77), SITE(127019)); const Value t191016 = add(t191015, ds_85134); set(t191013, NM(77), t191016, SITE(127020)); t191016; });
return undefined;
}
// l 112579
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85253 = c[0]; Value t191342 = c[1]; if (t191342.undef()) t191342 = Value(0.5); Value w_85254 = t191342; Value t191343 = c[2]; if (t191343.undef()) t191343 = TX(2505); Value col_85255 = t191343; Value t191344 = c[3]; if (t191344.undef()) t191344 = Value(0.8); Value a2_85256 = t191344; 
if (truthy(({ const Value t191346 = ({ const Value t191345 = get(self, NM(1166), SITE(127316)); !truthy(t191345) ? t191345 : get(self, NM(133), SITE(127317)); }); !truthy(t191346) ? t191346 : element(G.FOLD_3608, col_85255); }))) {
{
Value c2_85257 = get(self, NM(128), SITE(127318));
(void)({ const Value t191347 = c2_85257; invoke(t191347, NM(31), SITE(127319), nullptr, uint32_t(0)); });
(void)({ const Value t191348 = c2_85257; ({ const Value t191349[] = {get(self, NM(133), SITE(127320))}; invoke(t191348, NM(290), SITE(127321), t191349, uint32_t(1)); }); });
(void)({ const Value t191350 = self; ({ const Value t191351[] = {element(({ const Value t191352[] = {d_85253}; call(G.path3_3603, undefined, t191352, uint32_t(1)); }), 0.0), w_85254, col_85255, a2_85256}; invoke(t191350, NM(48), SITE(127322), t191351, uint32_t(4)); }); });
(void)({ const Value t191353 = c2_85257; invoke(t191353, NM(38), SITE(127323), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191354 = self; ({ const Value t191355[] = {element(({ const Value t191356[] = {d_85253}; call(G.path3_3603, undefined, t191356, uint32_t(1)); }), 0.0), w_85254, col_85255, a2_85256}; invoke(t191354, NM(48), SITE(127324), t191355, uint32_t(4)); }); });
}
return undefined;
}
// wheel 112665
Value w14284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85327 = c[0]; Value r_85328 = c[1]; Value w_85329 = c[2]; 
double a2_85330 = (num(x_85327) - (num(w_85329) / 2.0)); Value b_85331 = add(x_85327, Value((num(w_85329) / 2.0))); double q2_85332 = Jmin(4.0, (num(w_85329) * 0.16)); Value d_85333 = glue({TX(1643), Value(a2_85330), TX(1), Value(q2_85332), TX(8817), Value(a2_85330), TX(2614), Value((a2_85330 + q2_85332)), TX(8818), Value((num(b_85331) - q2_85332)), TX(8819), b_85331, TX(2614), b_85331, TX(1), Value(q2_85332), TX(2502), b_85331, TX(1), Value(((2.0 * num(r_85328)) - q2_85332)), TX(8817), b_85331, TX(1), Value((2.0 * num(r_85328))), TX(197), Value((num(b_85331) - q2_85332)), TX(1), Value((2.0 * num(r_85328))), TX(2502), Value((a2_85330 + q2_85332)), TX(1), Value((2.0 * num(r_85328))), TX(8817), Value(a2_85330), TX(1), Value((2.0 * num(r_85328))), TX(197), Value(a2_85330), TX(1), Value(((2.0 * num(r_85328)) - q2_85332)), TX(2503)});
(void)({ const Value t191499 = self; ({ const Value t191500[] = {d_85333, TX(2551)}; invoke(t191499, NM(96), SITE(127422), t191500, uint32_t(2)); }); });
{ double i_85334 = 1.0;
for (; (i_85334 < 5.0); (i_85334 = (i_85334 + 1.0))) {
(void)({ const Value t191502 = self; ({ const Value t191503[] = {glue({TX(1643), ({ const Value t191504[] = {Value(a2_85330), b_85331, Value((i_85334 / 5.0))}; call(G.mix10_3605, undefined, t191504, uint32_t(3)); }), TX(8820), ({ const Value t191505[] = {Value(a2_85330), b_85331, Value((i_85334 / 5.0))}; call(G.mix10_3605, undefined, t191505, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85328)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191502, NM(1804), SITE(127423), t191503, uint32_t(4)); }); });
} }
return undefined;
}
// back 114400
Value w14349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85548 = c[0]; 
(void)({ const Value t191991 = P14_85548; ({ const Value t191992[] = {TX(8851), Value(2.6), TX(1424), Value(1.0)}; invoke(t191991, NM(1804), SITE(127575), t191992, uint32_t(4)); }); });
(void)({ const Value t191993 = P14_85548; ({ const Value t191994[] = {({ const Value t191995[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t191995, uint32_t(7)); }), G.SKY3_3635, Value(0.28)}; invoke(t191993, NM(181), SITE(127576), t191994, uint32_t(3)); }); });
Value s2_85549 = ({ const Value t191996[] = {P14_85548, self}; call(G.drv_3637, undefined, t191996, uint32_t(2)); });
(void)({ const Value t191997[] = {P14_85548, ({ const Value t191998[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3625, undefined, t191998, uint32_t(4)); }), Value(function(w14350, "", 0, {P14_85548, s2_85549}, 2))}; call(G.inside9_3632, undefined, t191997, uint32_t(3)); });
for (Walk t191999(listed({Value(34.0)})); t191999.next();) { Value x_85550 = t191999.now();
{
(void)({ const Value t192000 = P14_85548; ({ const Value t192001[] = {glue({TX(1643), Value((num(x_85550) - 13.0)), TX(8852), Value((num(x_85550) - 13.0)), TX(8853), Value((num(x_85550) - 13.0)), TX(8854), Value((num(x_85550) - 6.0)), TX(8855), add(x_85550, Value(6.0)), TX(8856), add(x_85550, Value(13.0)), TX(8854), add(x_85550, Value(13.0)), TX(8857), add(x_85550, Value(13.0)), TX(8858)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t192000, NM(1804), SITE(127577), t192001, uint32_t(4)); }); });
(void)({ const Value t192002 = P14_85548; ({ const Value t192003[] = {({ const Value t192004[] = {Value((num(x_85550) - 9.0)), Value(88.0), add(x_85550, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3625, undefined, t192004, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t192002, NM(96), SITE(127578), t192003, uint32_t(3)); }); });
}
}
(void)({ const Value t192005 = P14_85548; ({ const Value t192006[] = {({ const Value t192007[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192007, uint32_t(7)); }), TX(2510)}; invoke(t192005, NM(181), SITE(127579), t192006, uint32_t(2)); }); });
(void)({ const Value t192008 = P14_85548; ({ const Value t192009[] = {({ const Value t192010[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3627, undefined, t192010, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192008, NM(236), SITE(127580), t192009, uint32_t(4)); }); });
(void)({ const Value t192011[] = {P14_85548, TX(8859)}; call(G.line5_3648, undefined, t192011, uint32_t(2)); });
(void)({ const Value t192012 = P14_85548; ({ const Value t192013[] = {TX(8860), Value(0.5), TX(2505), Value(0.7)}; invoke(t192012, NM(183), SITE(127581), t192013, uint32_t(4)); }); });
(void)({ const Value t192014[] = {P14_85548, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8861), Value(false), Value(5.0)}; call(G.lam_6667, undefined, t192014, uint32_t(5)); });
(void)({ const Value t192015 = P14_85548; ({ const Value t192016[] = {TX(1421), ({ const Value t192017[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3625, undefined, t192017, uint32_t(5)); })}; invoke(t192015, NM(257), SITE(127582), t192016, uint32_t(2)); }); });
(void)({ const Value t192018 = P14_85548; ({ const Value t192019[] = {({ const Value t192020[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192020, uint32_t(5)); }), TX(2510)}; invoke(t192018, NM(181), SITE(127583), t192019, uint32_t(2)); }); });
return undefined;
}
// nose 114848
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85643 = c[0]; 
Value d_85644 = ({ const Value t192413[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3625, undefined, t192413, uint32_t(5)); });
(void)({ const Value t192414[] = {P14_85643, d_85644, Value(68.0), Value(88.0)}; call(G.hole2_3650, undefined, t192414, uint32_t(4)); });
(void)({ const Value t192415[] = {P14_85643, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2532), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192415, uint32_t(9)); });
(void)({ Value t192417 = ({ const Value t192416[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3625, undefined, t192416, uint32_t(5)); }); f4563(P14_85643, t192417, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192418 = P14_85643; ({ const Value t192419[] = {TX(1857), ({ const Value t192420[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3625, undefined, t192420, uint32_t(5)); })}; invoke(t192418, NM(257), SITE(127701), t192419, uint32_t(2)); }); });
(void)({ const Value t192421 = P14_85643; ({ const Value t192422[] = {d_85644, Value(0.7), TX(2510), Value(1.0)}; invoke(t192421, NM(183), SITE(127702), t192422, uint32_t(4)); }); });
(void)({ const Value t192423 = P14_85643; ({ const Value t192424[] = {({ const Value t192425[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192425, uint32_t(5)); }), TX(1424)}; invoke(t192423, NM(96), SITE(127703), t192424, uint32_t(2)); }); });
(void)({ const Value t192426[] = {P14_85643, ({ const Value t192427[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3627, undefined, t192427, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3650, undefined, t192426, uint32_t(4)); });
return undefined;
}
// lid 114924
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85654 = c[0]; 
(void)({ const Value t192510 = P14_85654; ({ const Value t192511[] = {({ const Value t192512[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3624, undefined, t192512, uint32_t(6)); }), TX(2562), Value(0.9)}; invoke(t192510, NM(181), SITE(127727), t192511, uint32_t(3)); }); });
(void)({ const Value t192513 = P14_85654; ({ const Value t192514[] = {({ const Value t192515[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3624, undefined, t192515, uint32_t(8)); }), TX(2562), Value(0.5)}; invoke(t192513, NM(181), SITE(127728), t192514, uint32_t(3)); }); });
return undefined;
}
// first 115798
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85802 = c[0]; 
(void)({ const Value t193607 = P14_85802; ({ const Value t193608[] = {({ const Value t193609[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193609, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193607, NM(181), SITE(128028), t193608, uint32_t(2)); }); });
(void)({ const Value t193610 = P14_85802; ({ const Value t193611[] = {({ const Value t193612[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193612, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193610, NM(236), SITE(128029), t193611, uint32_t(4)); }); });
for (Walk t193613(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193613.next();) { Value x_85803 = t193613.now();
{
(void)({ const Value t193614 = P14_85802; ({ const Value t193615[] = {({ const Value t193616[] = {Value((num(x_85803) - 11.0)), Value(301.0), add(x_85803, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193616, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193614, NM(181), SITE(128030), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_85802; ({ const Value t193618[] = {({ const Value t193619[] = {Value((num(x_85803) - 11.0)), Value(301.0), add(x_85803, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193619, uint32_t(5)); }), Value(0.8), TX(2562), Value(0.8)}; invoke(t193617, NM(183), SITE(128031), t193618, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 115889
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85818 = c[0]; 
(void)f4563(P14_85818, TX(8955), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193723 = P14_85818; ({ const Value t193724[] = {TX(1857), TX(8956)}; invoke(t193723, NM(257), SITE(128060), t193724, uint32_t(2)); }); });
(void)({ const Value t193725[] = {P14_85818, ({ const Value t193726[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3627, undefined, t193726, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3650, undefined, t193725, uint32_t(4)); });
(void)({ const Value t193727[] = {P14_85818, ({ const Value t193728[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3627, undefined, t193728, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193727, uint32_t(4)); });
(void)({ const Value t193729[] = {P14_85818, Value(51.0)}; call(G.keip_3696, undefined, t193729, uint32_t(2)); });
(void)({ const Value t193730 = P14_85818; ({ const Value t193731[] = {({ const Value t193732[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3626, undefined, t193732, uint32_t(4)); }), TX(1424)}; invoke(t193730, NM(96), SITE(128061), t193731, uint32_t(2)); }); });
(void)f4575(P14_85818, 57.0, 37.0, 2.8);
return undefined;
}
// back 118286
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86266 = c[0]; 
(void)({ const Value t196339[] = {P14_86266, ({ const Value t196340[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196340, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3668, undefined, t196339, uint32_t(5)); });
(void)({ const Value t196341[] = {P14_86266, ({ const Value t196342[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3627, undefined, t196342, uint32_t(5)); }), Value(function(w14638, "", 0, {P14_86266}, 2))}; call(G.inside9_3632, undefined, t196341, uint32_t(3)); });
(void)({ const Value t196343 = P14_86266; ({ const Value t196344[] = {({ const Value t196345[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3627, undefined, t196345, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196343, NM(181), SITE(128902), t196344, uint32_t(2)); }); });
for (Walk t196346(listed({Value(26.0)})); t196346.next();) { Value x_86267 = t196346.now();
{
(void)({ const Value t196347 = P14_86266; ({ const Value t196348[] = {({ const Value t196349[] = {x_86267, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3626, undefined, t196349, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196347, NM(96), SITE(128903), t196348, uint32_t(2)); }); });
(void)({ const Value t196350 = P14_86266; ({ const Value t196351[] = {({ const Value t196352[] = {x_86267, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3626, undefined, t196352, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196350, NM(96), SITE(128904), t196351, uint32_t(3)); }); });
}
}
(void)({ const Value t196353[] = {P14_86266, TX(46), ({ const Value t196354[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196354, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196353, uint32_t(3)); });
(void)({ const Value t196355[] = {P14_86266, TX(1857), ({ const Value t196356[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3625, undefined, t196356, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196355, uint32_t(3)); });
(void)({ const Value t196357 = P14_86266; ({ const Value t196358[] = {TX(1421), ({ const Value t196359[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3625, undefined, t196359, uint32_t(5)); })}; invoke(t196357, NM(257), SITE(128905), t196358, uint32_t(2)); }); });
return undefined;
}
// function 118381
Value w14646(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86290 = c.fn->held_()[0]; const Value y_86291 = c.fn->held_()[1]; const Value h4_86292 = c.fn->held_()[2]; const Value P14_86289 = c.fn->held_()[3];   
{ double i_86294 = 0.0;
for (; (i_86294 < 60.0); (i_86294 = (i_86294 + 1.0))) {
{
double x_86295 = (((Jmod((i_86294 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86290)); Value q2_86296 = add(y_86291, Value(((Jmod((i_86294 * 47.0), 97.0) / 97.0) * num(h4_86292)))); double e_86297 = (4.0 + (Jmod(i_86294, 5.0) * 2.2));
(void)({ const Value t196417 = P14_86289; ({ const Value t196418[] = {({ const Value t196419[] = {listed({Value((x_86295 - e_86297)), Value((num(q2_86296) - (e_86297 * 0.5))), Value(1.0)}), listed({Value((x_86295 + (e_86297 * 0.8))), Value((num(q2_86296) - (e_86297 * 0.6))), Value(1.0)}), listed({Value((x_86295 + e_86297)), add(q2_86296, Value((e_86297 * 0.3))), Value(2.0)}), listed({Value(x_86295), add(q2_86296, Value((e_86297 * 0.7))), Value(2.0)}), listed({Value((x_86295 - (e_86297 * 0.9))), add(q2_86296, Value((e_86297 * 0.2))), Value(1.0)})}; call(G.pp_3624, undefined, t196419, uint32_t(5)); }), (truthy(Jmod(i_86294, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196417, NM(181), SITE(128921), t196418, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 118529
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86321 = c[0]; 
(void)({ const Value t196578[] = {P14_86321, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3747, undefined, t196578, uint32_t(5)); });
(void)({ const Value t196579 = P14_86321; ({ const Value t196580[] = {TX(9136), Value(1.6), TX(1416), Value(0.9)}; invoke(t196579, NM(183), SITE(128972), t196580, uint32_t(4)); }); });
(void)({ const Value t196581[] = {P14_86321, ({ const Value t196582[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196582, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3668, undefined, t196581, uint32_t(5)); });
(void)({ const Value t196583[] = {P14_86321, ({ const Value t196584[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3627, undefined, t196584, uint32_t(5)); }), Value(function(w14659, "", 0, {P14_86321}, 2))}; call(G.inside9_3632, undefined, t196583, uint32_t(3)); });
(void)({ const Value t196585 = P14_86321; ({ const Value t196586[] = {({ const Value t196587[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3625, undefined, t196587, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t196585, NM(183), SITE(128973), t196586, uint32_t(4)); }); });
(void)({ const Value t196588[] = {P14_86321, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3688, undefined, t196588, uint32_t(6)); });
(void)({ const Value t196589[] = {P14_86321, TX(46), ({ const Value t196590[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3625, undefined, t196590, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196589, uint32_t(3)); });
(void)({ const Value t196591[] = {P14_86321, TX(1857), ({ const Value t196592[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3625, undefined, t196592, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196591, uint32_t(3)); });
(void)({ const Value t196593 = P14_86321; ({ const Value t196594[] = {TX(1421), ({ const Value t196595[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3625, undefined, t196595, uint32_t(5)); })}; invoke(t196593, NM(257), SITE(128974), t196594, uint32_t(2)); }); });
(void)({ const Value t196596[] = {P14_86321, Value(66.0), Value(100.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196596, uint32_t(6)); });
(void)({ const Value t196597 = P14_86321; ({ const Value t196598[] = {TX(2524), ({ const Value t196599[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t196599, uint32_t(5)); })}; invoke(t196597, NM(257), SITE(128975), t196598, uint32_t(2)); }); });
(void)({ const Value t196600 = P14_86321; ({ const Value t196601[] = {({ const Value t196602[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3625, undefined, t196602, uint32_t(4)); }), TX(2510)}; invoke(t196600, NM(96), SITE(128976), t196601, uint32_t(2)); }); });
return undefined;
}
// function 118592
Value w14665(const Call& c) { (void)c;   const Value P14_86329 = c.fn->held_()[0];   
return f4601(P14_86329, 48.0, 60.0, 82.0);
}
// nose 118740
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
(void)({ const Value t196819[] = {P14_86358, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3747, undefined, t196819, uint32_t(5)); });
(void)({ const Value t196820[] = {P14_86358, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3744, undefined, t196820, uint32_t(5)); });
return undefined;
}
// rear 119302
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86489 = c[0]; 
Value B12_86490 = ({ const Value t197758[] = {G.S62_3763, TX(9341)}; call(G.hull4_3756, undefined, t197758, uint32_t(2)); });
(void)({ const Value t197759 = P14_86489; ({ const Value t197760[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197759, NM(539), SITE(129352), t197760, uint32_t(3)); }); });
(void)({ const Value t197761 = P14_86489; ({ const Value t197762[] = {({ const Value t197763[] = {TX(9342)}; call(G.m_3755, undefined, t197763, uint32_t(1)); }), TX(1424)}; invoke(t197761, NM(181), SITE(129353), t197762, uint32_t(2)); }); });
(void)({ const Value t197764 = P14_86489; ({ const Value t197765[] = {B12_86490}; invoke(t197764, NM(181), SITE(129354), t197765, uint32_t(1)); }); });
(void)({ const Value t197766[] = {P14_86489, B12_86490, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3759, undefined, t197766, uint32_t(6)); });
if (!truthy(get(get(P14_86489, NM(112), SITE(129355)), NM(978), SITE(129356)))) {
(void)({ const Value t197767 = P14_86489; ({ const Value t197768[] = {({ const Value t197769[] = {TX(9343)}; call(G.s_3754, undefined, t197769, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197767, NM(1805), SITE(129357), t197768, uint32_t(4)); }); });
}
Value G16_86491 = ({ const Value t197770[] = {TX(9344)}; call(G.m_3755, undefined, t197770, uint32_t(1)); });
(void)({ const Value t197771 = P14_86489; ({ const Value t197772[] = {G16_86491, TX(1424)}; invoke(t197771, NM(181), SITE(129358), t197772, uint32_t(2)); }); });
(void)({ const Value t197773 = P14_86489; ({ const Value t197774[] = {({ const Value t197775[] = {TX(9345)}; call(G.m_3755, undefined, t197775, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197773, NM(236), SITE(129359), t197774, uint32_t(4)); }); });
(void)({ const Value t197776 = P14_86489; ({ const Value t197777[] = {G16_86491, Value(0.4), TX(2505), Value(0.6)}; invoke(t197776, NM(183), SITE(129360), t197777, uint32_t(4)); }); });
(void)({ const Value t197778 = P14_86489; ({ const Value t197779[] = {({ const Value t197780[] = {TX(9346)}; call(G.s_3754, undefined, t197780, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197778, NM(183), SITE(129361), t197779, uint32_t(4)); }); });
(void)({ const Value t197781 = P14_86489; ({ const Value t197782[] = {({ const Value t197783[] = {TX(9347)}; call(G.s_3754, undefined, t197783, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197781, NM(1805), SITE(129362), t197782, uint32_t(4)); }); });
(void)({ const Value t197784 = P14_86489; ({ const Value t197785[] = {({ const Value t197786[] = {TX(9348)}; call(G.s_3754, undefined, t197786, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197784, NM(1804), SITE(129363), t197785, uint32_t(4)); }); });
(void)({ const Value t197787 = P14_86489; ({ const Value t197788[] = {({ const Value t197789[] = {TX(9349)}; call(G.m_3755, undefined, t197789, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197787, NM(236), SITE(129364), t197788, uint32_t(4)); }); });
(void)({ const Value t197790 = P14_86489; ({ const Value t197791[] = {({ const Value t197792[] = {TX(9350)}; call(G.m_3755, undefined, t197792, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197790, NM(181), SITE(129365), t197791, uint32_t(3)); }); });
(void)({ const Value t197793 = P14_86489; ({ const Value t197794[] = {({ const Value t197795[] = {TX(9350)}; call(G.m_3755, undefined, t197795, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197793, NM(183), SITE(129366), t197794, uint32_t(4)); }); });
(void)({ const Value t197796 = P14_86489; ({ const Value t197797[] = {({ const Value t197798[] = {TX(9351)}; call(G.m_3755, undefined, t197798, uint32_t(1)); }), TX(1424)}; invoke(t197796, NM(181), SITE(129367), t197797, uint32_t(2)); }); });
{ double i_86493 = 0.0;
for (; (i_86493 < 8.0); (i_86493 = (i_86493 + 1.0))) {
(void)({ const Value t197800 = P14_86489; ({ const Value t197801[] = {({ const Value t197802[] = {glue({TX(9352), Value((77.6 + (i_86493 * 1.34))), TX(2557), Value((78.8 + (i_86493 * 1.4))), TX(9353), Value((77.6 + (i_86493 * 1.34)))})}; call(G.s_3754, undefined, t197802, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197800, NM(183), SITE(129368), t197801, uint32_t(4)); }); });
} }
(void)({ const Value t197803 = P14_86489; ({ const Value t197804[] = {TX(1421), ({ const Value t197805[] = {TX(9354)}; call(G.m_3755, undefined, t197805, uint32_t(1)); }), TX(8813)}; invoke(t197803, NM(257), SITE(129369), t197804, uint32_t(3)); }); });
Value L3_86492 = ({ const Value t197806[] = {TX(9355)}; call(G.m_3755, undefined, t197806, uint32_t(1)); });
(void)({ const Value t197807 = P14_86489; ({ const Value t197808[] = {L3_86492, TX(1424)}; invoke(t197807, NM(181), SITE(129370), t197808, uint32_t(2)); }); });
(void)({ const Value t197809 = P14_86489; ({ const Value t197810[] = {TX(1857), ({ const Value t197811[] = {TX(9356)}; call(G.s_3754, undefined, t197811, uint32_t(1)); })}; invoke(t197809, NM(257), SITE(129371), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_86489; ({ const Value t197813[] = {TX(46), ({ const Value t197814[] = {TX(9357)}; call(G.s_3754, undefined, t197814, uint32_t(1)); })}; invoke(t197812, NM(257), SITE(129372), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_86489; ({ const Value t197816[] = {TX(160), ({ const Value t197817[] = {TX(9358)}; call(G.s_3754, undefined, t197817, uint32_t(1)); })}; invoke(t197815, NM(257), SITE(129373), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_86489; ({ const Value t197819[] = {TX(9359), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197818, NM(181), SITE(129374), t197819, uint32_t(2)); }); });
(void)({ const Value t197820 = P14_86489; ({ const Value t197821[] = {TX(2524), ({ const Value t197822[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3758, undefined, t197822, uint32_t(5)); })}; invoke(t197820, NM(257), SITE(129375), t197821, uint32_t(2)); }); });
(void)({ const Value t197823 = P14_86489; ({ const Value t197824[] = {L3_86492, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197823, NM(236), SITE(129376), t197824, uint32_t(4)); }); });
{ double y_86494 = 55.4;
for (; (y_86494 < 63.0); (void)(y_86494 = (y_86494 + 0.95))) {
(void)({ const Value t197826 = P14_86489; ({ const Value t197827[] = {glue({TX(9360), Value(y_86494), TX(9361)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197826, NM(183), SITE(129377), t197827, uint32_t(4)); }); });
} }
(void)({ const Value t197828 = P14_86489; ({ const Value t197829[] = {TX(9362), Value(0.6), TX(1424), Value(0.9)}; invoke(t197828, NM(1804), SITE(129378), t197829, uint32_t(4)); }); });
(void)({ const Value t197830 = P14_86489; ({ const Value t197831[] = {L3_86492, Value(0.4), TX(2505), Value(0.7)}; invoke(t197830, NM(183), SITE(129379), t197831, uint32_t(4)); }); });
(void)({ const Value t197832 = P14_86489; ({ const Value t197833[] = {({ const Value t197834[] = {TX(9363)}; call(G.s_3754, undefined, t197834, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197832, NM(1804), SITE(129380), t197833, uint32_t(4)); }); });
(void)({ const Value t197835[] = {P14_86489, B12_86490, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t197835, uint32_t(6)); });
(void)({ const Value t197836 = P14_86489; ({ const Value t197837[] = {({ const Value t197838[] = {TX(9364)}; call(G.m_3755, undefined, t197838, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197836, NM(236), SITE(129381), t197837, uint32_t(4)); }); });
(void)({ const Value t197839 = P14_86489; ({ const Value t197840[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197839, NM(573), SITE(129382), t197840, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_86489; ({ const Value t197842[] = {TX(9365), Value(0.35), TX(2505), Value(0.45)}; invoke(t197841, NM(183), SITE(129383), t197842, uint32_t(4)); }); });
(void)({ const Value t197843 = P14_86489; ({ const Value t197844[] = {({ const Value t197845[] = {TX(9366)}; call(G.s_3754, undefined, t197845, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197843, NM(1804), SITE(129384), t197844, uint32_t(4)); }); });
(void)({ const Value t197846 = P14_86489; ({ const Value t197847[] = {({ const Value t197848[] = {TX(9367)}; call(G.m_3755, undefined, t197848, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197846, NM(236), SITE(129385), t197847, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_86489; ({ const Value t197850[] = {({ const Value t197851[] = {TX(9368)}; call(G.s_3754, undefined, t197851, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197849, NM(96), SITE(129386), t197850, uint32_t(2)); }); });
(void)({ const Value t197852 = P14_86489; ({ const Value t197853[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197852, NM(743), SITE(129387), t197853, uint32_t(4)); }); });
(void)({ const Value t197854 = P14_86489; ({ const Value t197855[] = {({ const Value t197856[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3757, undefined, t197856, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197854, NM(1804), SITE(129388), t197855, uint32_t(4)); }); });
return undefined;
}
// glassRound 125086
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87968 = c[0]; Value x_87969 = c[1]; Value y_87970 = c[2]; Value r_87971 = c[3]; Value kind3_87972 = c[4]; Value t208946 = c[5]; if (t208946.undef()) t208946 = TX(1423); Value ring6_87973 = t208946; 
(void)({ const Value t208947 = P14_87968; ({ const Value t208948[] = {({ const Value t208949[] = {x_87969, y_87970, Value((num(r_87971) * 1.2))}; call(G.el_3865, undefined, t208949, uint32_t(3)); }), TX(1424)}; invoke(t208947, NM(96), SITE(133317), t208948, uint32_t(2)); }); });
(void)({ const Value t208950 = P14_87968; ({ const Value t208951[] = {({ const Value t208952[] = {x_87969, y_87970, Value((num(r_87971) * 1.12))}; call(G.el_3865, undefined, t208952, uint32_t(3)); }), ring6_87973}; invoke(t208950, NM(96), SITE(133318), t208951, uint32_t(2)); }); });
(void)({ const Value t208953 = P14_87968; ({ const Value t208954[] = {({ const Value t208955[] = {x_87969, y_87970, Value((num(r_87971) * 1.12))}; call(G.el_3865, undefined, t208955, uint32_t(3)); }), Value((num(y_87970) - num(r_87971))), add(y_87970, r_87971), listed({listed({Value(0.0), TX(2531), Value(0.7)}), listed({Value(0.6), ring6_87973, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t208953, NM(1805), SITE(133319), t208954, uint32_t(4)); }); });
if (truthy(kind3_87972)) {
(void)({ const Value t208956 = P14_87968; ({ const Value t208957[] = {kind3_87972, ({ const Value t208958[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208958, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208956, NM(257), SITE(133320), t208957, uint32_t(3)); }); });
} else {
(void)({ const Value t208959 = P14_87968; ({ const Value t208960[] = {({ const Value t208961[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208961, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208959, NM(96), SITE(133321), t208960, uint32_t(2)); }); });
}
if (truthy(({ const Value t208963 = kind3_87972; !truthy(t208963) ? t208963 : ({ const Value t208962[] = {P14_87968, kind3_87972}; call(G.on2_3868, undefined, t208962, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t208964 = P14_87968; ({ const Value t208965[] = {({ const Value t208966[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208966, uint32_t(3)); }), Value((num(y_87970) - num(r_87971))), add(y_87970, r_87971), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t208964, NM(1805), SITE(133322), t208965, uint32_t(4)); }); });
(void)({ const Value t208967 = P14_87968; ({ const Value t208968[] = {({ const Value t208969[] = {x_87969, Value((num(y_87970) - (num(r_87971) * 0.06))), Value((num(r_87971) * 0.42))}; call(G.el_3865, undefined, t208969, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t208967, NM(96), SITE(133323), t208968, uint32_t(3)); }); });
(void)({ const Value t208970 = P14_87968; ({ const Value t208971[] = {({ const Value t208972[] = {x_87969, y_87970, Value((num(r_87971) * 0.17))}; call(G.el_3865, undefined, t208972, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t208970, NM(96), SITE(133324), t208971, uint32_t(3)); }); });
{ double i_87974 = (-3.0);
for (; (i_87974 < 4.0); (i_87974 = (i_87974 + 1.0))) {
{
double h4_87975 = ((num(r_87971) * std::sqrt((1.0 - Jpow((i_87974 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t208974 = P14_87968; ({ const Value t208975[] = {glue({TX(1643), add(x_87969, Value(((i_87974 * num(r_87971)) / 4.0))), TX(1), Value((num(y_87970) - h4_87975)), TX(2502), add(x_87969, Value(((i_87974 * num(r_87971)) / 4.0))), TX(1), add(y_87970, Value(h4_87975))}), Value((num(r_87971) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t208974, NM(1804), SITE(133325), t208975, uint32_t(4)); }); });
}
} }
(void)({ const Value t208976 = P14_87968; ({ const Value t208977[] = {glue({TX(1643), Value((num(x_87969) - (num(r_87971) * 0.72))), TX(1), add(y_87970, Value((num(r_87971) * 0.2))), TX(8817), Value((num(x_87969) - (num(r_87971) * 0.5))), TX(1), add(y_87970, Value((num(r_87971) * 0.74))), TX(197), add(x_87969, Value((num(r_87971) * 0.1))), TX(1), add(y_87970, Value((num(r_87971) * 0.82))), TX(8817), Value((num(x_87969) - (num(r_87971) * 0.3))), TX(1), add(y_87970, Value((num(r_87971) * 0.5))), TX(197), Value((num(x_87969) - (num(r_87971) * 0.72))), TX(1), add(y_87970, Value((num(r_87971) * 0.2))), TX(2503)}), TX(1575), Value(0.5)}; invoke(t208976, NM(96), SITE(133326), t208977, uint32_t(3)); }); });
return undefined;
}
// bonnet 126194
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88209 = c[0]; 
for (Walk t210901(listed({Value((-1.0)), Value(1.0)})); t210901.next();) { Value s2_88211 = t210901.now();
{
Value d_88213 = glue({TX(1643), Value(f15013(9.0, s2_88211)), TX(11893), Value(f15013(12.0, s2_88211)), TX(11894), Value(f15013(18.0, s2_88211)), TX(11895), Value(f15013(24.0, s2_88211)), TX(11896), Value(f15013(31.0, s2_88211)), TX(11897), Value(f15013(36.0, s2_88211)), TX(11898), Value(f15013(38.0, s2_88211)), TX(11899), Value(f15013(10.0, s2_88211)), TX(11900)});
(void)({ const Value t210902 = P14_88209; ({ const Value t210903[] = {d_88213, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210902, NM(236), SITE(134062), t210903, uint32_t(4)); }); });
(void)({ const Value t210904 = P14_88209; ({ const Value t210905[] = {d_88213, Value(0.35), TX(2505), Value(0.6)}; invoke(t210904, NM(183), SITE(134063), t210905, uint32_t(4)); }); });
(void)({ const Value t210906 = P14_88209; ({ const Value t210907[] = {glue({TX(1643), Value(f15013(14.0, s2_88211)), TX(11901), Value(f15013(20.0, s2_88211)), TX(11902)}), Value(1.0), TX(2531), Value(1.0)}; invoke(t210906, NM(183), SITE(134064), t210907, uint32_t(4)); }); });
(void)({ const Value t210908 = P14_88209; ({ const Value t210909[] = {({ const Value t210910[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210910, uint32_t(3)); }), TX(2549)}; invoke(t210908, NM(181), SITE(134065), t210909, uint32_t(2)); }); });
(void)({ const Value t210911 = P14_88209; ({ const Value t210912[] = {({ const Value t210913[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210913, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210911, NM(236), SITE(134066), t210912, uint32_t(4)); }); });
(void)({ const Value t210914 = P14_88209; ({ const Value t210915[] = {({ const Value t210916[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210916, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210914, NM(183), SITE(134067), t210915, uint32_t(4)); }); });
}
}
Value b_88210 = TX(11903);
(void)({ const Value t210917 = P14_88209; ({ const Value t210918[] = {b_88210, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210917, NM(236), SITE(134068), t210918, uint32_t(4)); }); });
(void)({ const Value t210919 = P14_88209; ({ const Value t210920[] = {b_88210, Value(0.4), TX(2505), Value(0.6)}; invoke(t210919, NM(183), SITE(134069), t210920, uint32_t(4)); }); });
for (Walk t210921(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210921.next();) { const Value t210922 = listOf(t210921.now()); Value x02_88215 = element(t210922, 0.0); Value x12_88216 = element(t210922, 1.0);
(void)({ const Value t210923 = P14_88209; ({ const Value t210924[] = {glue({TX(1643), x02_88215, TX(11904), Value((num(add(x02_88215, x12_88216)) / 2.0)), TX(11905), x12_88216, TX(11906)}), Value(0.4), ((equal(x02_88215, Value(10.0)) || equal(x02_88215, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210923, NM(183), SITE(134070), t210924, uint32_t(4)); }); });
}
(void)({ const Value t210925 = P14_88209; ({ const Value t210926[] = {TX(11907), Value(0.4), TX(1355), Value(0.6)}; invoke(t210925, NM(183), SITE(134071), t210926, uint32_t(4)); }); });
return undefined;
}
// rear 127123
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88480 = c[0]; 
Value D9_88481 = ({ const Value t212393[] = {G.B37_3900}; call(G.sym_3830, undefined, t212393, uint32_t(1)); });
(void)({ const Value t212394 = P14_88480; ({ const Value t212395[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212394, NM(539), SITE(134647), t212395, uint32_t(3)); }); });
(void)({ const Value t212396[] = {P14_88480, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3836, undefined, t212396, uint32_t(4)); });
Value X_88482 = TX(12191);
(void)({ const Value t212397 = P14_88480; ({ const Value t212398[] = {X_88482, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2532)})})}; invoke(t212397, NM(236), SITE(134648), t212398, uint32_t(4)); }); });
(void)({ const Value t212399 = P14_88480; ({ const Value t212400[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212399, NM(743), SITE(134649), t212400, uint32_t(5)); }); });
(void)({ const Value t212401 = P14_88480; ({ const Value t212402[] = {D9_88481}; invoke(t212401, NM(181), SITE(134650), t212402, uint32_t(1)); }); });
(void)({ const Value t212403[] = {P14_88480, D9_88481, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3834, undefined, t212403, uint32_t(5)); });
(void)({ const Value t212404 = P14_88480; ({ const Value t212405[] = {TX(12192), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212404, NM(96), SITE(134651), t212405, uint32_t(3)); }); });
Value V3_88483 = TX(12193);
(void)({ const Value t212406 = P14_88480; ({ const Value t212407[] = {V3_88483, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212406, NM(96), SITE(134652), t212407, uint32_t(2)); }); });
for (Walk t212408(listed({Value(87.0), Value(89.6), Value(92.2)})); t212408.next();) { Value y_88489 = t212408.now();
(void)({ const Value t212409 = P14_88480; ({ const Value t212410[] = {glue({TX(12194), y_88489, TX(2502), Value((69.4 - ((num(y_88489) - 87.0) * 0.56))), TX(1), y_88489}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212409, NM(1804), SITE(134653), t212410, uint32_t(4)); }); });
}
(void)({ const Value t212411 = P14_88480; ({ const Value t212412[] = {V3_88483, Value(0.35), TX(2505), Value(0.7)}; invoke(t212411, NM(1804), SITE(134654), t212412, uint32_t(4)); }); });
(void)({ const Value t212413 = P14_88480; ({ const Value t212414[] = {TX(12195), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212413, NM(1805), SITE(134655), t212414, uint32_t(4)); }); });
(void)({ const Value t212415 = P14_88480; ({ const Value t212416[] = {TX(12196), Value(0.5), TX(2505), Value(0.8)}; invoke(t212415, NM(1804), SITE(134656), t212416, uint32_t(4)); }); });
(void)({ const Value t212417 = P14_88480; ({ const Value t212418[] = {TX(12197), Value(0.5), TX(2505), Value(0.7)}; invoke(t212417, NM(183), SITE(134657), t212418, uint32_t(4)); }); });
Value W8_88484 = TX(12198);
(void)({ const Value t212419[] = {P14_88480, W8_88484, TX(12199), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t212419, uint32_t(6)); });
(void)({ const Value t212420 = P14_88480; ({ const Value t212421[] = {W8_88484, Value(0.5), TX(2510), Value(0.8)}; invoke(t212420, NM(183), SITE(134658), t212421, uint32_t(4)); }); });
{ double y_88490 = 103.0;
for (; (y_88490 < 124.0); (void)(y_88490 = (y_88490 + 3.0))) {
(void)({ const Value t212423 = P14_88480; ({ const Value t212424[] = {glue({TX(12200), Value(y_88490), TX(2528), Value((y_88490 + 1.4)), TX(12201), Value(y_88490)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212423, NM(183), SITE(134659), t212424, uint32_t(4)); }); });
} }
Value L3_88485 = TX(12202);
(void)({ const Value t212425 = P14_88480; ({ const Value t212426[] = {L3_88485, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212425, NM(236), SITE(134660), t212426, uint32_t(4)); }); });
(void)({ const Value t212427 = P14_88480; ({ const Value t212428[] = {TX(12203), Value(0.35), TX(1355), Value(0.7)}; invoke(t212427, NM(183), SITE(134661), t212428, uint32_t(4)); }); });
(void)({ const Value t212429 = P14_88480; ({ const Value t212430[] = {TX(12204), Value(0.55), TX(2505), Value(0.85)}; invoke(t212429, NM(183), SITE(134662), t212430, uint32_t(4)); }); });
(void)({ const Value t212431 = P14_88480; ({ const Value t212432[] = {({ const Value t212433[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3832, undefined, t212433, uint32_t(4)); }), TX(2549)}; invoke(t212431, NM(181), SITE(134663), t212432, uint32_t(2)); }); });
(void)({ const Value t212434 = P14_88480; ({ const Value t212435[] = {({ const Value t212436[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3832, undefined, t212436, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212434, NM(181), SITE(134664), t212435, uint32_t(2)); }); });
(void)({ const Value t212437 = P14_88480; ({ const Value t212438[] = {({ const Value t212439[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212439, uint32_t(3)); }), TX(1424)}; invoke(t212437, NM(181), SITE(134665), t212438, uint32_t(2)); }); });
(void)({ const Value t212440 = P14_88480; ({ const Value t212441[] = {({ const Value t212442[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212442, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212440, NM(183), SITE(134666), t212441, uint32_t(4)); }); });
(void)({ const Value t212443 = P14_88480; ({ const Value t212444[] = {({ const Value t212445[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3833, undefined, t212445, uint32_t(5)); }), TX(2549), Value(0.9)}; invoke(t212443, NM(181), SITE(134667), t212444, uint32_t(3)); }); });
(void)({ const Value t212446 = P14_88480; ({ const Value t212447[] = {({ const Value t212448[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3833, undefined, t212448, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212446, NM(181), SITE(134668), t212447, uint32_t(2)); }); });
(void)({ const Value t212449 = P14_88480; ({ const Value t212450[] = {TX(12205), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212449, NM(236), SITE(134669), t212450, uint32_t(4)); }); });
Value R3_88486 = TX(12206);
(void)({ const Value t212451 = P14_88480; ({ const Value t212452[] = {R3_88486, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212451, NM(236), SITE(134670), t212452, uint32_t(4)); }); });
(void)({ const Value t212453 = P14_88480; ({ const Value t212454[] = {TX(12207), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212453, NM(1805), SITE(134671), t212454, uint32_t(4)); }); });
(void)({ const Value t212455 = P14_88480; ({ const Value t212456[] = {R3_88486, Value(0.35), TX(2505), Value(0.5)}; invoke(t212455, NM(183), SITE(134672), t212456, uint32_t(4)); }); });
(void)({ const Value t212457 = P14_88480; ({ const Value t212458[] = {({ const Value t212459[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t212459, uint32_t(5)); }), TX(1424)}; invoke(t212457, NM(181), SITE(134673), t212458, uint32_t(2)); }); });
Value T4_88487 = TX(12208);
(void)({ const Value t212460 = P14_88480; ({ const Value t212461[] = {T4_88487, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212460, NM(96), SITE(134674), t212461, uint32_t(2)); }); });
(void)({ const Value t212462 = P14_88480; ({ const Value t212463[] = {T4_88487, Value(0.4), TX(2505), Value(0.8)}; invoke(t212462, NM(1804), SITE(134675), t212463, uint32_t(4)); }); });
(void)({ const Value t212464 = P14_88480; ({ const Value t212465[] = {TX(46), TX(12209), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212464, NM(257), SITE(134676), t212465, uint32_t(3)); }); });
(void)({ const Value t212466 = P14_88480; ({ const Value t212467[] = {TX(12210), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212466, NM(96), SITE(134677), t212467, uint32_t(3)); }); });
for (Walk t212468(listed({Value(44.8), Value(57.6)})); t212468.next();) { Value x_88491 = t212468.now();
(void)({ const Value t212469 = P14_88480; ({ const Value t212470[] = {glue({TX(1643), x_88491, TX(12211), x_88491, TX(12212)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212469, NM(1804), SITE(134678), t212470, uint32_t(4)); }); });
}
{ double y_88492 = 70.0;
for (; (y_88492 < 78.0); (void)(y_88492 = (y_88492 + 1.3))) {
(void)({ const Value t212472 = P14_88480; ({ const Value t212473[] = {glue({TX(12213), Value(y_88492), TX(2502), Value((70.0 - (Jmax(0.0, (y_88492 - 70.0)) * 0.95))), TX(1), Value(y_88492)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212472, NM(1804), SITE(134679), t212473, uint32_t(4)); }); });
} }
(void)({ const Value t212474 = P14_88480; ({ const Value t212475[] = {TX(1857), TX(12214), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212474, NM(257), SITE(134680), t212475, uint32_t(3)); }); });
(void)({ const Value t212476 = P14_88480; ({ const Value t212477[] = {TX(2524), TX(12215), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212476, NM(257), SITE(134681), t212477, uint32_t(3)); }); });
(void)({ const Value t212478 = P14_88480; ({ const Value t212479[] = {TX(12216), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212478, NM(1805), SITE(134682), t212479, uint32_t(4)); }); });
(void)({ const Value t212480 = P14_88480; ({ const Value t212481[] = {TX(12217), Value(0.7), TX(1424), Value(0.9)}; invoke(t212480, NM(1804), SITE(134683), t212481, uint32_t(4)); }); });
(void)({ const Value t212482 = P14_88480; ({ const Value t212483[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212482, NM(573), SITE(134684), t212483, uint32_t(4)); }); });
(void)({ const Value t212484 = P14_88480; ({ const Value t212485[] = {TX(12218), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212484, NM(236), SITE(134685), t212485, uint32_t(4)); }); });
Value U2_88488 = ({ const Value t212486[] = {TX(12219)}; call(G.sym_3830, undefined, t212486, uint32_t(1)); });
(void)({ const Value t212487 = P14_88480; ({ const Value t212488[] = {U2_88488, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212487, NM(181), SITE(134686), t212488, uint32_t(2)); }); });
(void)({ const Value t212489 = P14_88480; ({ const Value t212490[] = {U2_88488, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212489, NM(236), SITE(134687), t212490, uint32_t(4)); }); });
(void)({ const Value t212491 = P14_88480; ({ const Value t212492[] = {TX(12220), Value(0.5), TX(1424), Value(0.9)}; invoke(t212491, NM(183), SITE(134688), t212492, uint32_t(4)); }); });
(void)({ const Value t212493 = P14_88480; ({ const Value t212494[] = {TX(12221), Value(0.4), TX(2549), Value(0.55)}; invoke(t212493, NM(183), SITE(134689), t212494, uint32_t(4)); }); });
(void)({ const Value t212495 = P14_88480; ({ const Value t212496[] = {TX(12222), Value(0.9), TX(1424), Value(0.95)}; invoke(t212495, NM(183), SITE(134690), t212496, uint32_t(4)); }); });
(void)({ const Value t212497 = P14_88480; ({ const Value t212498[] = {TX(12223), Value(0.4), TX(2532), Value(0.8)}; invoke(t212497, NM(183), SITE(134691), t212498, uint32_t(4)); }); });
(void)({ const Value t212499 = P14_88480; ({ const Value t212500[] = {TX(12224), TX(1424), Value(0.45)}; invoke(t212499, NM(96), SITE(134692), t212500, uint32_t(3)); }); });
(void)({ const Value t212501 = P14_88480; ({ const Value t212502[] = {TX(12225), Value(0.35), TX(2532), Value(0.55)}; invoke(t212501, NM(1804), SITE(134693), t212502, uint32_t(4)); }); });
(void)({ const Value t212503 = P14_88480; ({ const Value t212504[] = {U2_88488, Value(0.35), TX(2505), Value(0.8)}; invoke(t212503, NM(183), SITE(134694), t212504, uint32_t(4)); }); });
(void)({ const Value t212505 = P14_88480; ({ const Value t212506[] = {({ const Value t212507[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t212507, uint32_t(5)); }), TX(1424)}; invoke(t212505, NM(96), SITE(134695), t212506, uint32_t(2)); }); });
return undefined;
}
// front 127185
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88493 = c[0]; 
Value D9_88494 = ({ const Value t212508[] = {G.F37_3901}; call(G.sym_3830, undefined, t212508, uint32_t(1)); });
(void)({ const Value t212509 = P14_88493; ({ const Value t212510[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212509, NM(539), SITE(134696), t212510, uint32_t(3)); }); });
(void)({ const Value t212511[] = {P14_88493, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t212511, uint32_t(4)); });
(void)({ const Value t212512 = P14_88493; ({ const Value t212513[] = {D9_88494}; invoke(t212512, NM(181), SITE(134697), t212513, uint32_t(1)); }); });
(void)({ const Value t212514[] = {P14_88493, D9_88494, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3834, undefined, t212514, uint32_t(5)); });
Value W8_88495 = TX(12226);
(void)({ const Value t212515[] = {P14_88493, W8_88495, TX(12227), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212515, uint32_t(6)); });
(void)({ const Value t212516 = P14_88493; ({ const Value t212517[] = {W8_88495, Value(0.5), TX(2510), Value(0.9)}; invoke(t212516, NM(183), SITE(134698), t212517, uint32_t(4)); }); });
(void)({ const Value t212518 = P14_88493; ({ const Value t212519[] = {({ const Value t212520[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212520, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212518, NM(181), SITE(134699), t212519, uint32_t(3)); }); });
Value N8_88496 = TX(12228);
(void)({ const Value t212521 = P14_88493; ({ const Value t212522[] = {N8_88496, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212521, NM(236), SITE(134700), t212522, uint32_t(4)); }); });
(void)({ const Value t212523 = P14_88493; ({ const Value t212524[] = {TX(12229), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212523, NM(236), SITE(134701), t212524, uint32_t(4)); }); });
(void)({ const Value t212525 = P14_88493; ({ const Value t212526[] = {TX(12230), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212525, NM(1805), SITE(134702), t212526, uint32_t(4)); }); });
(void)({ const Value t212527 = P14_88493; ({ const Value t212528[] = {TX(12231), Value(0.3), TX(1355), Value(0.7)}; invoke(t212527, NM(1804), SITE(134703), t212528, uint32_t(4)); }); });
(void)({ const Value t212529 = P14_88493; ({ const Value t212530[] = {TX(12232), Value(0.5), TX(2505), Value(0.85)}; invoke(t212529, NM(183), SITE(134704), t212530, uint32_t(4)); }); });
(void)({ const Value t212531 = P14_88493; ({ const Value t212532[] = {TX(12233), Value(0.5), TX(2505), Value(0.8)}; invoke(t212531, NM(1804), SITE(134705), t212532, uint32_t(4)); }); });
Value G16_88497 = TX(12234);
(void)({ const Value t212533 = P14_88493; ({ const Value t212534[] = {G16_88497, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212533, NM(181), SITE(134706), t212534, uint32_t(2)); }); });
(void)({ const Value t212535 = P14_88493; ({ const Value t212536[] = {G16_88497, Value(0.5), TX(2505), Value(0.8)}; invoke(t212535, NM(183), SITE(134707), t212536, uint32_t(4)); }); });
{ double x_88502 = (-13.0);
for (; (x_88502 < 14.0); (void)(x_88502 = (x_88502 + 1.6))) {
(void)({ const Value t212538 = P14_88493; ({ const Value t212539[] = {glue({TX(1643), Value(x_88502), TX(12235), Value((x_88502 * 0.97)), TX(12236)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212538, NM(183), SITE(134708), t212539, uint32_t(4)); }); });
} }
Value K_88498 = TX(12237);
(void)({ const Value t212540 = P14_88493; ({ const Value t212541[] = {K_88498, TX(1424)}; invoke(t212540, NM(181), SITE(134709), t212541, uint32_t(2)); }); });
{ double x_88503 = (-45.0);
for (; (x_88503 < 46.0); (void)(x_88503 = (x_88503 + 1.7))) {
(void)({ const Value t212543 = P14_88493; ({ const Value t212544[] = {glue({TX(1643), Value(x_88503), TX(12238)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212543, NM(183), SITE(134710), t212544, uint32_t(4)); }); });
} }
(void)({ const Value t212545 = P14_88493; ({ const Value t212546[] = {TX(12239), Value(0.9), TX(1424)}; invoke(t212545, NM(183), SITE(134711), t212546, uint32_t(3)); }); });
(void)({ const Value t212547 = P14_88493; ({ const Value t212548[] = {TX(12240), Value(0.9), TX(1424)}; invoke(t212547, NM(183), SITE(134712), t212548, uint32_t(3)); }); });
(void)({ const Value t212549 = P14_88493; ({ const Value t212550[] = {({ const Value t212551[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3832, undefined, t212551, uint32_t(3)); }), TX(1424)}; invoke(t212549, NM(181), SITE(134713), t212550, uint32_t(2)); }); });
(void)({ const Value t212552 = P14_88493; ({ const Value t212553[] = {({ const Value t212554[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t212554, uint32_t(3)); }), TX(1424)}; invoke(t212552, NM(181), SITE(134714), t212553, uint32_t(2)); }); });
(void)({ const Value t212555 = P14_88493; ({ const Value t212556[] = {TX(12241), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212555, NM(236), SITE(134715), t212556, uint32_t(4)); }); });
Value Z6_88499 = ({ const Value t212557[] = {TX(12242)}; call(G.sym_3830, undefined, t212557, uint32_t(1)); });
(void)({ const Value t212558 = P14_88493; ({ const Value t212559[] = {Z6_88499, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212558, NM(181), SITE(134716), t212559, uint32_t(2)); }); });
(void)({ const Value t212560 = P14_88493; ({ const Value t212561[] = {Z6_88499, Value(0.4), TX(2505), Value(0.7)}; invoke(t212560, NM(183), SITE(134717), t212561, uint32_t(4)); }); });
{ double y_88504 = 51.6;
for (; (y_88504 < 65.0); (void)(y_88504 = (y_88504 + 1.85))) {
(void)({ const Value t212563 = P14_88493; ({ const Value t212564[] = {glue({TX(12243), Value(y_88504), TX(12244), Value(y_88504)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212563, NM(183), SITE(134718), t212564, uint32_t(4)); }); });
} }
for (Walk t212565(listed({Value(16.6), Value(27.4)})); t212565.next();) { Value x_88505 = t212565.now();
(void)({ const Value t212566 = P14_88493; ({ const Value t212567[] = {glue({TX(1643), x_88505, TX(12245), x_88505, TX(12246)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212566, NM(1804), SITE(134719), t212567, uint32_t(4)); }); });
}
for (Walk t212568(listed({Value(45.0), Value(60.8)})); t212568.next();) { Value x_88506 = t212568.now();
{
(void)({ const Value t212569 = P14_88493; ({ const Value t212570[] = {({ const Value t212571[] = {x_88506, Value(58.4), Value(7.2)}; call(G.ell_3832, undefined, t212571, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212569, NM(96), SITE(134720), t212570, uint32_t(2)); }); });
(void)({ const Value t212572 = P14_88493; ({ const Value t212573[] = {({ const Value t212574[] = {x_88506, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212574, uint32_t(3)); }), TX(1423)}; invoke(t212572, NM(96), SITE(134721), t212573, uint32_t(2)); }); });
(void)({ const Value t212575 = P14_88493; ({ const Value t212576[] = {({ const Value t212577[] = {x_88506, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212577, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212575, NM(1804), SITE(134722), t212576, uint32_t(4)); }); });
(void)({ const Value t212578 = P14_88493; ({ const Value t212579[] = {TX(180), ({ const Value t212580[] = {x_88506, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212580, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212578, NM(257), SITE(134723), t212579, uint32_t(3)); }); });
(void)({ const Value t212581 = P14_88493; ({ const Value t212582[] = {({ const Value t212583[] = {x_88506, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212583, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212581, NM(1805), SITE(134724), t212582, uint32_t(4)); }); });
{ double k_88507 = (-4.5);
for (; (k_88507 < 5.0); (void)(k_88507 = (k_88507 + 1.5))) {
(void)({ const Value t212585 = P14_88493; ({ const Value t212586[] = {glue({TX(1643), add(x_88506, Value(k_88507)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212587 = k_88507; (t212587 * k_88507); }))))), TX(2502), add(x_88506, Value(k_88507)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212588 = k_88507; (t212588 * k_88507); })))))}), Value(0.16), TX(2532), Value(0.55)}; invoke(t212585, NM(1804), SITE(134725), t212586, uint32_t(4)); }); });
} }
(void)({ const Value t212589 = P14_88493; ({ const Value t212590[] = {glue({TX(1643), Value((num(x_88506) - 5.8)), TX(12247), add(x_88506, Value(5.8)), TX(12248)}), Value(0.2), TX(2532), Value(0.5)}; invoke(t212589, NM(1804), SITE(134726), t212590, uint32_t(4)); }); });
}
}

(void)({ const Value t212591 = P14_88493; ({ const Value t212592[] = {f15059(1.06), TX(1423)}; invoke(t212591, NM(181), SITE(134727), t212592, uint32_t(2)); }); });
(void)({ const Value t212593 = P14_88493; ({ const Value t212594[] = {f15059(1.07), Value(0.3), TX(2505), Value(0.7)}; invoke(t212593, NM(183), SITE(134728), t212594, uint32_t(4)); }); });
(void)({ const Value t212595 = P14_88493; ({ const Value t212596[] = {f15059(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212595, NM(181), SITE(134729), t212596, uint32_t(2)); }); });
{ double y_88509 = 53.6;
for (; (y_88509 < 64.0); (void)(y_88509 = (y_88509 + 1.85))) {
(void)({ const Value t212598 = P14_88493; ({ const Value t212599[] = {glue({TX(1643), Value(((-(y_88509 - 50.0)) * 0.62)), TX(1), Value(y_88509), TX(2502), Value(((y_88509 - 50.0) * 0.62)), TX(1), Value(y_88509)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212598, NM(183), SITE(134730), t212599, uint32_t(4)); }); });
} }
(void)({ const Value t212600 = P14_88493; ({ const Value t212601[] = {({ const Value t212602[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3832, undefined, t212602, uint32_t(3)); }), TX(2549)}; invoke(t212600, NM(181), SITE(134731), t212601, uint32_t(2)); }); });
(void)({ const Value t212603 = P14_88493; ({ const Value t212604[] = {({ const Value t212605[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3832, undefined, t212605, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212603, NM(181), SITE(134732), t212604, uint32_t(2)); }); });
(void)({ const Value t212606 = P14_88493; ({ const Value t212607[] = {TX(12249), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212606, NM(183), SITE(134733), t212607, uint32_t(4)); }); });
Value U2_88501 = ({ const Value t212608[] = {TX(12250)}; call(G.sym_3830, undefined, t212608, uint32_t(1)); });
(void)({ const Value t212609 = P14_88493; ({ const Value t212610[] = {U2_88501, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212609, NM(181), SITE(134734), t212610, uint32_t(2)); }); });
(void)({ const Value t212611 = P14_88493; ({ const Value t212612[] = {U2_88501, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212611, NM(236), SITE(134735), t212612, uint32_t(4)); }); });
(void)({ const Value t212613 = P14_88493; ({ const Value t212614[] = {TX(12251), Value(0.6), TX(1424), Value(0.9)}; invoke(t212613, NM(183), SITE(134736), t212614, uint32_t(4)); }); });
(void)({ const Value t212615 = P14_88493; ({ const Value t212616[] = {TX(12252), Value(0.35), TX(2549), Value(0.5)}; invoke(t212615, NM(183), SITE(134737), t212616, uint32_t(4)); }); });
(void)({ const Value t212617 = P14_88493; ({ const Value t212618[] = {TX(12253), Value(0.9), TX(1424), Value(0.95)}; invoke(t212617, NM(183), SITE(134738), t212618, uint32_t(4)); }); });
(void)({ const Value t212619 = P14_88493; ({ const Value t212620[] = {TX(12254), Value(0.4), TX(2532), Value(0.8)}; invoke(t212619, NM(183), SITE(134739), t212620, uint32_t(4)); }); });
(void)({ const Value t212621 = P14_88493; ({ const Value t212622[] = {({ const Value t212623[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t212623, uint32_t(5)); }), TX(1424)}; invoke(t212621, NM(96), SITE(134740), t212622, uint32_t(2)); }); });
(void)({ const Value t212624 = P14_88493; ({ const Value t212625[] = {TX(1857), ({ const Value t212626[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3833, undefined, t212626, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212624, NM(257), SITE(134741), t212625, uint32_t(3)); }); });
{ double x_88510 = 54.6;
for (; (x_88510 < 69.0); (void)(x_88510 = (x_88510 + 1.4))) {
(void)({ const Value t212628 = P14_88493; ({ const Value t212629[] = {glue({TX(1643), Value(x_88510), TX(12255), Value(x_88510), TX(12256)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212628, NM(1804), SITE(134742), t212629, uint32_t(4)); }); });
} }
(void)({ const Value t212630 = P14_88493; ({ const Value t212631[] = {TX(12257), TX(1424)}; invoke(t212630, NM(96), SITE(134743), t212631, uint32_t(2)); }); });
{ double y_88511 = 26.6;
for (; (y_88511 < 35.0); (void)(y_88511 = (y_88511 + 1.3))) {
(void)({ const Value t212633 = P14_88493; ({ const Value t212634[] = {glue({TX(12258), Value(y_88511), TX(12259), Value(y_88511)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212633, NM(1804), SITE(134744), t212634, uint32_t(4)); }); });
} }
{ double x_88512 = 5.0;
for (; (x_88512 < 36.0); (void)(x_88512 = (x_88512 + 3.8))) {
(void)({ const Value t212636 = P14_88493; ({ const Value t212637[] = {glue({TX(1643), Value(x_88512), TX(12260), Value(x_88512), TX(11794)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212636, NM(1804), SITE(134745), t212637, uint32_t(4)); }); });
} }
(void)({ const Value t212638 = P14_88493; ({ const Value t212639[] = {TX(12261), Value(0.4), TX(2532), Value(0.5)}; invoke(t212638, NM(183), SITE(134746), t212639, uint32_t(4)); }); });
(void)({ const Value t212640 = P14_88493; ({ const Value t212641[] = {TX(12262), Value(0.4), TX(2532), Value(0.6)}; invoke(t212640, NM(1804), SITE(134747), t212641, uint32_t(4)); }); });
(void)({ const Value t212642 = P14_88493; ({ const Value t212643[] = {U2_88501, Value(0.35), TX(2505), Value(0.8)}; invoke(t212642, NM(183), SITE(134748), t212643, uint32_t(4)); }); });
(void)({ const Value t212644 = P14_88493; ({ const Value t212645[] = {({ const Value t212646[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3833, undefined, t212646, uint32_t(5)); }), TX(1424)}; invoke(t212644, NM(181), SITE(134749), t212645, uint32_t(2)); }); });
(void)({ const Value t212647 = P14_88493; ({ const Value t212648[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212647, NM(573), SITE(134750), t212648, uint32_t(4)); }); });
(void)({ const Value t212649 = P14_88493; ({ const Value t212650[] = {({ const Value t212651[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3832, undefined, t212651, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212649, NM(96), SITE(134751), t212650, uint32_t(2)); }); });
return undefined;
}
// front 127400
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88555 = c[0]; 
Value D9_88556 = ({ const Value t212902[] = {G.F38_3910}; call(G.sym_3830, undefined, t212902, uint32_t(1)); });
(void)({ const Value t212903 = P14_88555; ({ const Value t212904[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212903, NM(539), SITE(134844), t212904, uint32_t(3)); }); });
(void)({ const Value t212905[] = {P14_88555, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3836, undefined, t212905, uint32_t(4)); });
(void)({ const Value t212906 = P14_88555; ({ const Value t212907[] = {({ const Value t212908[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t212908, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212906, NM(181), SITE(134845), t212907, uint32_t(2)); }); });
(void)({ const Value t212909 = P14_88555; ({ const Value t212910[] = {D9_88556}; invoke(t212909, NM(181), SITE(134846), t212910, uint32_t(1)); }); });
(void)({ const Value t212911[] = {P14_88555, D9_88556, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3834, undefined, t212911, uint32_t(5)); });
Value W8_88557 = TX(12302);
(void)({ const Value t212912[] = {P14_88555, W8_88557, TX(12303), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212912, uint32_t(6)); });
(void)({ const Value t212913 = P14_88555; ({ const Value t212914[] = {W8_88557, Value(0.9), TX(1423), Value(0.95)}; invoke(t212913, NM(183), SITE(134847), t212914, uint32_t(4)); }); });
(void)({ const Value t212915 = P14_88555; ({ const Value t212916[] = {W8_88557, Value(0.25), TX(2505), Value(0.45)}; invoke(t212915, NM(183), SITE(134848), t212916, uint32_t(4)); }); });
(void)({ const Value t212917 = P14_88555; ({ const Value t212918[] = {({ const Value t212919[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3833, undefined, t212919, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212917, NM(181), SITE(134849), t212918, uint32_t(3)); }); });
for (Walk t212920(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212920.next();) { Value x_88564 = t212920.now();
{
(void)({ const Value t212921 = P14_88555; ({ const Value t212922[] = {glue({TX(1643), x_88564, TX(12304), Value((num(x_88564) - 21.0)), TX(12305)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t212921, NM(183), SITE(134850), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = P14_88555; ({ const Value t212924[] = {glue({TX(1643), Value((num(x_88564) - 24.0)), TX(12306), Value((num(x_88564) - 2.0)), TX(12307)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212923, NM(183), SITE(134851), t212924, uint32_t(4)); }); });
}
}
Value N8_88558 = TX(12308);
(void)({ const Value t212925 = P14_88555; ({ const Value t212926[] = {N8_88558}; invoke(t212925, NM(181), SITE(134852), t212926, uint32_t(1)); }); });
(void)({ const Value t212927 = P14_88555; ({ const Value t212928[] = {N8_88558, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212927, NM(236), SITE(134853), t212928, uint32_t(4)); }); });
(void)({ const Value t212929 = P14_88555; ({ const Value t212930[] = {TX(12309), Value(0.45), TX(2505), Value(0.55)}; invoke(t212929, NM(183), SITE(134854), t212930, uint32_t(4)); }); });
(void)({ const Value t212931 = P14_88555; ({ const Value t212932[] = {TX(12310), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212931, NM(1805), SITE(134855), t212932, uint32_t(4)); }); });
(void)({ const Value t212933 = P14_88555; ({ const Value t212934[] = {TX(12311), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212933, NM(1805), SITE(134856), t212934, uint32_t(4)); }); });
(void)({ const Value t212935 = P14_88555; ({ const Value t212936[] = {TX(12312), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212935, NM(236), SITE(134857), t212936, uint32_t(4)); }); });
(void)({ const Value t212937 = P14_88555; ({ const Value t212938[] = {TX(12313), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212937, NM(1805), SITE(134858), t212938, uint32_t(4)); }); });
{ double i_88565 = 0.0;
for (; (i_88565 < 5.0); (i_88565 = (i_88565 + 1.0))) {
(void)({ const Value t212940 = P14_88555; ({ const Value t212941[] = {glue({TX(12314), Value((80.0 + (i_88565 * 1.0))), TX(12315), Value((79.0 + (i_88565 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t212940, NM(1804), SITE(134859), t212941, uint32_t(4)); }); });
} }
(void)({ const Value t212942 = P14_88555; ({ const Value t212943[] = {TX(12316), Value(0.3), TX(1416), Value(0.3)}; invoke(t212942, NM(1804), SITE(134860), t212943, uint32_t(4)); }); });
Value M7_88559 = TX(12317);
(void)({ const Value t212944 = P14_88555; ({ const Value t212945[] = {TX(12318), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t212944, NM(236), SITE(134861), t212945, uint32_t(4)); }); });
(void)({ const Value t212946 = P14_88555; ({ const Value t212947[] = {M7_88559, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t212946, NM(181), SITE(134862), t212947, uint32_t(2)); }); });
(void)({ const Value t212948 = P14_88555; ({ const Value t212949[] = {M7_88559, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t212948, NM(236), SITE(134863), t212949, uint32_t(4)); }); });
(void)({ const Value t212950 = P14_88555; ({ const Value t212951[] = {M7_88559, Value(0.5), TX(2505), Value(0.85)}; invoke(t212950, NM(183), SITE(134864), t212951, uint32_t(4)); }); });
(void)({ const Value t212952 = P14_88555; ({ const Value t212953[] = {TX(12319), TX(1423)}; invoke(t212952, NM(181), SITE(134865), t212953, uint32_t(2)); }); });
(void)({ const Value t212954 = P14_88555; ({ const Value t212955[] = {TX(12320), Value(0.3), TX(2505), Value(0.7)}; invoke(t212954, NM(183), SITE(134866), t212955, uint32_t(4)); }); });
(void)({ const Value t212956 = P14_88555; ({ const Value t212957[] = {({ const Value t212958[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212958, uint32_t(3)); }), TX(1423)}; invoke(t212956, NM(181), SITE(134867), t212957, uint32_t(2)); }); });
(void)({ const Value t212959 = P14_88555; ({ const Value t212960[] = {({ const Value t212961[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3832, undefined, t212961, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t212959, NM(181), SITE(134868), t212960, uint32_t(2)); }); });
(void)({ const Value t212962 = P14_88555; ({ const Value t212963[] = {({ const Value t212964[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212964, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212962, NM(183), SITE(134869), t212963, uint32_t(4)); }); });
Value G16_88560 = TX(12321);
(void)({ const Value t212965 = P14_88555; ({ const Value t212966[] = {G16_88560, TX(1423)}; invoke(t212965, NM(96), SITE(134870), t212966, uint32_t(2)); }); });
(void)({ const Value t212967 = P14_88555; ({ const Value t212968[] = {G16_88560, Value(0.4), TX(2505), Value(0.8)}; invoke(t212967, NM(1804), SITE(134871), t212968, uint32_t(4)); }); });
Value H6_88561 = TX(12322);
(void)({ const Value t212969 = P14_88555; ({ const Value t212970[] = {H6_88561, TX(1446)}; invoke(t212969, NM(96), SITE(134872), t212970, uint32_t(2)); }); });
(void)({ const Value t212971 = P14_88555; ({ const Value t212972[] = {H6_88561, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t212971, NM(1805), SITE(134873), t212972, uint32_t(4)); }); });
(void)({ const Value t212973 = P14_88555; ({ const Value t212974[] = {({ const Value t212975[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212975, uint32_t(3)); }), TX(1423)}; invoke(t212973, NM(96), SITE(134874), t212974, uint32_t(2)); }); });
(void)({ const Value t212976 = P14_88555; ({ const Value t212977[] = {({ const Value t212978[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212978, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t212976, NM(1804), SITE(134875), t212977, uint32_t(4)); }); });
(void)({ const Value t212979 = P14_88555; ({ const Value t212980[] = {TX(180), ({ const Value t212981[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t212981, uint32_t(3)); })}; invoke(t212979, NM(257), SITE(134876), t212980, uint32_t(2)); }); });
{ double x_88566 = 52.0;
for (; (x_88566 < 64.0); (void)(x_88566 = (x_88566 + 1.7))) {
(void)({ const Value t212983 = P14_88555; ({ const Value t212984[] = {glue({TX(1643), Value(x_88566), TX(12323), Value(x_88566), TX(12324)}), Value(0.18), TX(2532), Value(0.55)}; invoke(t212983, NM(1804), SITE(134877), t212984, uint32_t(4)); }); });
} }
(void)({ const Value t212985 = P14_88555; ({ const Value t212986[] = {H6_88561, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t212985, NM(1805), SITE(134878), t212986, uint32_t(4)); }); });
(void)({ const Value t212987 = P14_88555; ({ const Value t212988[] = {TX(12325), Value(0.5), TX(1575), Value(0.7)}; invoke(t212987, NM(1804), SITE(134879), t212988, uint32_t(4)); }); });
Value U2_88562 = TX(12326);
(void)({ const Value t212989 = P14_88555; ({ const Value t212990[] = {U2_88562, TX(1423)}; invoke(t212989, NM(96), SITE(134880), t212990, uint32_t(2)); }); });
(void)({ const Value t212991 = P14_88555; ({ const Value t212992[] = {U2_88562, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212991, NM(1805), SITE(134881), t212992, uint32_t(4)); }); });
(void)({ const Value t212993 = P14_88555; ({ const Value t212994[] = {U2_88562, Value(0.4), TX(2505), Value(0.7)}; invoke(t212993, NM(1804), SITE(134882), t212994, uint32_t(4)); }); });
Value I2_88563 = TX(12327);
(void)({ const Value t212995 = P14_88555; ({ const Value t212996[] = {I2_88563, TX(1423)}; invoke(t212995, NM(96), SITE(134883), t212996, uint32_t(2)); }); });
(void)({ const Value t212997 = P14_88555; ({ const Value t212998[] = {I2_88563, Value(0.35), TX(2505), Value(0.7)}; invoke(t212997, NM(1804), SITE(134884), t212998, uint32_t(4)); }); });
(void)({ const Value t212999 = P14_88555; ({ const Value t213000[] = {TX(1857), TX(12328), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t212999, NM(257), SITE(134885), t213000, uint32_t(3)); }); });
(void)({ const Value t213001 = P14_88555; ({ const Value t213002[] = {TX(8815), TX(12329)}; invoke(t213001, NM(257), SITE(134886), t213002, uint32_t(2)); }); });
(void)({ const Value t213003[] = {P14_88555, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3911, undefined, t213003, uint32_t(4)); });
(void)({ const Value t213004 = P14_88555; ({ const Value t213005[] = {TX(12330), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t213004, NM(1805), SITE(134887), t213005, uint32_t(4)); }); });
(void)({ const Value t213006 = P14_88555; ({ const Value t213007[] = {({ const Value t213008[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3833, undefined, t213008, uint32_t(5)); }), TX(1424)}; invoke(t213006, NM(181), SITE(134888), t213007, uint32_t(2)); }); });
(void)({ const Value t213009 = P14_88555; ({ const Value t213010[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213009, NM(573), SITE(134889), t213010, uint32_t(4)); }); });
return undefined;
}
// q2 128167
Value f15086(Value p_88762, Value s2_88759) { 
return ({ const Value t214361 = p_88762; ({ const Value t214362[] = {Value(function(w15087, "", 1, {s2_88759}, 2))}; invoke(t214361, NM(16), SITE(135422), t214362, uint32_t(1)); }); });
}
// dash 129147
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88969 = c[0]; 
(void)({ const Value t216140 = P14_88969; ({ const Value t216141[] = {({ const Value t216142[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3784, undefined, t216142, uint32_t(5)); }), TX(1424)}; invoke(t216140, NM(181), SITE(136051), t216141, uint32_t(2)); }); });
(void)({ const Value t216143 = P14_88969; ({ const Value t216144[] = {({ const Value t216145[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3784, undefined, t216145, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216143, NM(236), SITE(136052), t216144, uint32_t(4)); }); });
(void)({ const Value t216146 = P14_88969; ({ const Value t216147[] = {({ const Value t216148[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t216148, uint32_t(4)); }), TX(1424)}; invoke(t216146, NM(181), SITE(136053), t216147, uint32_t(2)); }); });
Value d_88970 = ({ const Value t216149[] = {TX(12947)}; call(G.shut_3781, undefined, t216149, uint32_t(1)); });
(void)({ const Value t216150 = P14_88969; ({ const Value t216151[] = {d_88970, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216150, NM(181), SITE(136054), t216151, uint32_t(2)); }); });
(void)({ const Value t216152 = P14_88969; ({ const Value t216153[] = {d_88970, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216152, NM(236), SITE(136055), t216153, uint32_t(4)); }); });
(void)({ const Value t216154 = P14_88969; ({ const Value t216155[] = {({ const Value t216156[] = {TX(12948)}; call(G.shut_3781, undefined, t216156, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216154, NM(181), SITE(136056), t216155, uint32_t(2)); }); });
(void)({ const Value t216157 = P14_88969; ({ const Value t216158[] = {({ const Value t216159[] = {TX(12949)}; call(G.shut_3781, undefined, t216159, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216157, NM(236), SITE(136057), t216158, uint32_t(4)); }); });
(void)({ const Value t216160 = P14_88969; ({ const Value t216161[] = {({ const Value t216162[] = {TX(12950)}; call(G.shut_3781, undefined, t216162, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216160, NM(236), SITE(136058), t216161, uint32_t(4)); }); });
{ double k_88972 = 0.0;
for (; (k_88972 < 6.0); (k_88972 = (k_88972 + 1.0))) {
{
double y_88973 = ((-21.8) - (k_88972 * 2.6)); Value e_88974 = ({ Value t216164 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216164, k_88972); });
(void)({ const Value t216165 = P14_88969; ({ const Value t216166[] = {glue({TX(12951), Value(y_88973), TX(2502), e_88974, TX(1), Value((y_88973 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216165, NM(183), SITE(136059), t216166, uint32_t(4)); }); });
(void)({ const Value t216167 = P14_88969; ({ const Value t216168[] = {glue({TX(12951), Value((y_88973 - 0.9)), TX(2502), e_88974, TX(1), Value((y_88973 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216167, NM(183), SITE(136060), t216168, uint32_t(4)); }); });
}
} }
(void)({ const Value t216169 = P14_88969; ({ const Value t216170[] = {TX(12952), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216169, NM(183), SITE(136061), t216170, uint32_t(4)); }); });
(void)({ const Value t216171 = P14_88969; ({ const Value t216172[] = {({ const Value t216173[] = {TX(12953)}; call(G.run4_3782, undefined, t216173, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216171, NM(183), SITE(136062), t216172, uint32_t(4)); }); });
(void)({ const Value t216174 = P14_88969; ({ const Value t216175[] = {({ const Value t216176[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3784, undefined, t216176, uint32_t(5)); }), TX(1424)}; invoke(t216174, NM(181), SITE(136063), t216175, uint32_t(2)); }); });
(void)({ const Value t216177[] = {P14_88969, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t216177, uint32_t(7)); });
(void)({ const Value t216178 = P14_88969; ({ const Value t216179[] = {({ const Value t216180[] = {TX(12954)}; call(G.run4_3782, undefined, t216180, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216178, NM(183), SITE(136064), t216179, uint32_t(4)); }); });
(void)({ const Value t216181 = P14_88969; ({ const Value t216182[] = {({ const Value t216183[] = {TX(12955)}; call(G.shut_3781, undefined, t216183, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216181, NM(236), SITE(136065), t216182, uint32_t(4)); }); });
(void)({ const Value t216184 = P14_88969; ({ const Value t216185[] = {({ const Value t216186[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3784, undefined, t216186, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216184, NM(181), SITE(136066), t216185, uint32_t(2)); }); });
(void)({ const Value t216187 = P14_88969; ({ const Value t216188[] = {({ const Value t216189[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216189, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216187, NM(181), SITE(136067), t216188, uint32_t(2)); }); });
(void)({ const Value t216190 = P14_88969; ({ const Value t216191[] = {({ const Value t216192[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216192, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216190, NM(181), SITE(136068), t216191, uint32_t(2)); }); });
(void)({ const Value t216193 = P14_88969; ({ const Value t216194[] = {TX(12956), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216193, NM(183), SITE(136069), t216194, uint32_t(4)); }); });
(void)({ const Value t216195 = P14_88969; ({ const Value t216196[] = {({ const Value t216197[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216197, uint32_t(5)); }), TX(2549)}; invoke(t216195, NM(181), SITE(136070), t216196, uint32_t(2)); }); });
for (Walk t216198(listed({Value(60.0), Value(64.4), Value(80.0)})); t216198.next();) { Value x_88975 = t216198.now();
(void)({ const Value t216199 = P14_88969; ({ const Value t216200[] = {({ const Value t216201[] = {x_88975, Value((-41.6)), Value(1.4)}; call(G.ov2_3783, undefined, t216201, uint32_t(3)); }), TX(1424)}; invoke(t216199, NM(181), SITE(136071), t216200, uint32_t(2)); }); });
}
(void)({ const Value t216202 = P14_88969; ({ const Value t216203[] = {({ const Value t216204[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t216204, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216202, NM(181), SITE(136072), t216203, uint32_t(3)); }); });
for (Walk t216205(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216205.next();) { const Value t216206 = listOf(t216205.now()); Value x_88976 = element(t216206, 0.0); Value c3_88977 = element(t216206, 1.0);
{
(void)({ const Value t216207 = P14_88969; ({ const Value t216208[] = {({ const Value t216209[] = {x_88976, Value((-45.0)), Value(1.9)}; call(G.ov2_3783, undefined, t216209, uint32_t(3)); }), TX(1424)}; invoke(t216207, NM(181), SITE(136073), t216208, uint32_t(2)); }); });
(void)({ const Value t216210 = P14_88969; ({ const Value t216211[] = {({ const Value t216212[] = {x_88976, Value((-45.0)), Value(1.4)}; call(G.ov2_3783, undefined, t216212, uint32_t(3)); }), c3_88977}; invoke(t216210, NM(181), SITE(136074), t216211, uint32_t(2)); }); });
}
}
Value c2_88971 = ({ const Value t216213[] = {TX(12957)}; call(G.shut_3781, undefined, t216213, uint32_t(1)); });
(void)({ const Value t216214 = P14_88969; ({ const Value t216215[] = {c2_88971, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216214, NM(181), SITE(136075), t216215, uint32_t(2)); }); });
(void)({ const Value t216216 = P14_88969; ({ const Value t216217[] = {c2_88971, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216216, NM(236), SITE(136076), t216217, uint32_t(4)); }); });
(void)({ const Value t216218 = P14_88969; ({ const Value t216219[] = {({ const Value t216220[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216220, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216218, NM(181), SITE(136077), t216219, uint32_t(2)); }); });
(void)({ const Value t216221 = P14_88969; ({ const Value t216222[] = {({ const Value t216223[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216223, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216221, NM(181), SITE(136078), t216222, uint32_t(3)); }); });
for (Walk t216224(listed({Value(44.4), Value(60.0)})); t216224.next();) { Value x_88978 = t216224.now();
(void)({ const Value t216225 = P14_88969; ({ const Value t216226[] = {({ const Value t216227[] = {x_88978, Value((-55.2)), Value(1.4)}; call(G.ov2_3783, undefined, t216227, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216225, NM(181), SITE(136079), t216226, uint32_t(2)); }); });
}
(void)({ const Value t216228 = P14_88969; ({ const Value t216229[] = {({ const Value t216230[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3784, undefined, t216230, uint32_t(5)); }), TX(1424)}; invoke(t216228, NM(181), SITE(136080), t216229, uint32_t(2)); }); });
(void)({ const Value t216231 = P14_88969; ({ const Value t216232[] = {({ const Value t216233[] = {TX(12958)}; call(G.shut_3781, undefined, t216233, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216231, NM(236), SITE(136081), t216232, uint32_t(4)); }); });
(void)({ const Value t216234 = P14_88969; ({ const Value t216235[] = {TX(12959), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216234, NM(183), SITE(136082), t216235, uint32_t(4)); }); });
(void)({ const Value t216236 = P14_88969; ({ const Value t216237[] = {({ const Value t216238[] = {TX(12960)}; call(G.shut_3781, undefined, t216238, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216236, NM(236), SITE(136083), t216237, uint32_t(4)); }); });
return undefined;
}
// at14 130777
Value f15224(Value l_89609, Value X_89605, Value L3_89604) { 
return add(add(TX(1643), ({ const Value t219219 = ({ const Value t219217 = l_89609; ({ const Value t219218[] = {Value(function(w15225, "", 1, {X_89605, L3_89604}, 2))}; invoke(t219217, NM(16), SITE(137012), t219218, uint32_t(1)); }); }); ({ const Value t219220[] = {TX(2502)}; invoke(t219219, NM(17), SITE(137013), t219220, uint32_t(1)); }); })), TX(2503));
}
// dot2 131002
Value w15254(const Call& c) { (void)c;     Value a2_89740 = c[0]; Value b_89741 = c[1]; 
return Value(({ double t219465 = ({ double t219463 = ({ Value t219461 = element(a2_89740, 0.0); (num(t219461) * num(element(b_89741, 0.0))); }); (t219463 + ({ Value t219462 = element(a2_89740, 1.0); (num(t219462) * num(element(b_89741, 1.0))); })); }); (t219465 + ({ Value t219464 = element(a2_89740, 2.0); (num(t219464) * num(element(b_89741, 2.0))); })); }));
}
// function 131176
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double y_89928 = num(c.fn->held_()[0]);  const Value t219783 = listOf(c[0]); Value u_89959 = element(t219783, 0.0); 
return ({ const Value t219784[] = {Value(14.0), Value((y_89928 + 74.0)), Value((y_89928 + 95.0)), Value(f15300(u_89959)), Value(0.35)}; call(G.rounded_3980, undefined, t219784, uint32_t(5)); });
}
// draw 131887
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90171 = c[0]; Value K_90172 = c[1]; Value s2_90173 = c[2]; Value t220469 = c[3]; if (t220469.undef()) t220469 = Value(array()); Value more7_90174 = t220469; 
Value live3_90175 = ({ Value t220471; t220471 = ({ const Value t220472 = get(get(A3_90171, NM(4), SITE(137949)), NM(1390), SITE(137950)); if (t220472.none()) goto L220470; get(t220472, NM(790), SITE(137951)); }); L220470: t220471; });
(void)({ const Value t220473 = null; set(self, NM(924), t220473, SITE(137952)); t220473; });
if (((!truthy(({ Value t220475; t220475 = ({ const Value t220476 = live3_90175; if (t220476.none()) goto L220474; get(t220476, NM(177), SITE(137953)); }); L220474: t220475; })) && !truthy(get(get(self, NM(554), SITE(137954)), NM(177), SITE(137955)))) && !truthy(lengthOf(more7_90174, SITE(137956))))) {
return Value(0.0);
}
({ const Value t220477 = self; const Value t220479 = get(t220477, NM(115), SITE(137957)); const double t220480 = (num(t220479) + 1.0); set(t220477, NM(115), Value(t220480), SITE(137958)); t220480; });
const Value t220481 = A3_90171; needObject(t220481); Value T4_90176 = get(t220481, NM(1432), SITE(137959)); Value eye4_90177 = get(t220481, NM(805), SITE(137960)); Value w_90178 = get(t220481, NM(4), SITE(137961)); Value l_90179 = Value(array());
Value add10_90180 = Value(function(w15385, "add10", 8, {s2_90173, T4_90176, w_90178, eye4_90177, A3_90171, l_90179, self}, 2));
for (Walk t220482(more7_90174); t220482.next();) { Value m3_90197 = t220482.now();
{
Value q2_90198 = ({ const Value t220483[] = {get(m3_90197, NM(49), SITE(137962)), get(m3_90197, NM(83), SITE(137963)), Value((30.0 - num(get(m3_90197, NM(112), SITE(137964))))), get(m3_90197, NM(299), SITE(137965)), get(m3_90197, NM(635), SITE(137966)), get(m3_90197, NM(764), SITE(137967)), get(m3_90197, NM(267), SITE(137968))}; call(add10_90180, undefined, t220483, uint32_t(7)); });
if (truthy(q2_90198)) {
{
(void)({ const Value t220484 = get(m3_90197, NM(948), SITE(137969)); set(q2_90198, NM(948), t220484, SITE(137970)); t220484; });
if (({ Value t220485 = get(m3_90197, NM(188), SITE(137971)); !equal(t220485, ({ 0.0; undefined; })); })) {
(void)({ const Value t220486 = get(m3_90197, NM(188), SITE(137972)); set(q2_90198, NM(8), t220486, SITE(137973)); t220486; });
}
(void)({ const Value t220487 = get(m3_90197, NM(1758), SITE(137974)); set(q2_90198, NM(1758), t220487, SITE(137975)); t220487; });
(void)({ const Value t220488 = get(m3_90197, NM(1759), SITE(137976)); set(q2_90198, NM(1759), t220488, SITE(137977)); t220488; });
}
}
}
}
for (Walk t220489(({ const Value t220493 = ({ Value t220491; t220491 = ({ const Value t220492 = live3_90175; if (t220492.none()) goto L220490; invoke(t220492, NM(1296), SITE(137978), nullptr, uint32_t(0)); }); L220490: t220491; }); truthy(t220493) ? t220493 : Value(array()); })); t220489.next();) { Value g_90199 = t220489.now();
{
for (Walk t220494(get(g_90199, NM(183), SITE(137979))); t220494.next();) { Value b_90201 = t220494.now();
{
Value p_90202 = f1516(g_90199, b_90201, K_90172);
if (!truthy(p_90202)) {
continue;
}
Value k_90203 = get(b_90201, NM(177), SITE(137980)); Value B12_90204 = get(p_90202, NM(799), SITE(137981)); double half5_90205 = ((({ Value t220496 = ({ const Value t220495 = get(B12_90204, NM(299), SITE(137982)); truthy(t220495) ? t220495 : Value(0.0); }); Jmax(Jmax(num(t220496), (num(get(B12_90204, NM(428), SITE(137983))) * 0.85)), 0.6); }) * 1.3) * num(k_90203)); Value up6_90206 = add(({ double t220500 = ((({ Value t220498 = ({ const Value t220497 = get(B12_90204, NM(1001), SITE(137984)); truthy(t220497) ? t220497 : Value(0.0); }); Jmax(num(t220498), (num(get(B12_90204, NM(428), SITE(137985))) * 1.25)); }) * 1.12) * num(k_90203)); add(Value(t220500), ({ const Value t220499 = get(get(p_90202, NM(112), SITE(137986)), NM(996), SITE(137987)); !t220499.none() ? t220499 : Value(0.0); })); }), Value(0.15));
Value id_90207 = ({ Value t220501 = add(get(g_90199, NM(115), SITE(137988)), TX(115)); add(t220501, get(b_90201, NM(356), SITE(137989))); });
(void)({ const Value t220502[] = {id_90207, get(b_90201, NM(83), SITE(137990)), get(b_90201, NM(108), SITE(137991)), Value((half5_90205 * 2.0)), up6_90206, Value(0.3), Value(function(w15386, "", 0, {K_90172, p_90202, b_90201, id_90207, g_90199, self}, 2))}; call(add10_90180, undefined, t220502, uint32_t(7)); });
}
}
if (truthy(get(g_90199, NM(1658), SITE(137992)))) {
{
Value m3_90208 = get(g_90199, NM(1658), SITE(137993)); Value id_90209 = add(get(g_90199, NM(115), SITE(137994)), TX(13398));
(void)({ const Value t220503[] = {id_90209, get(m3_90208, NM(83), SITE(137995)), get(m3_90208, NM(108), SITE(137996)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15387, "", 0, {K_90172, m3_90208, id_90209, self}, 2))}; call(add10_90180, undefined, t220503, uint32_t(7)); });
}
}
Value e_90200 = ({ const Value t220504 = w_90178; ({ const Value t220505[] = {Value(({ Value t220506 = get(g_90199, NM(77), SITE(137997)); (num(t220506) - G.SIGN2_1212); }))}; invoke(t220504, NM(116), SITE(137998), t220505, uint32_t(1)); }); });
(void)({ const Value t220507[] = {add(get(g_90199, NM(115), SITE(137999)), TX(13399)), Value(({ Value t220508 = get(g_90199, NM(77), SITE(138000)); (num(t220508) - G.SIGN2_1212); })), Value(((30.0 - num(({ const Value t220509 = get(e_90200, NM(345), SITE(138001)); !t220509.none() ? t220509 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15388, "", 0, {K_90172, g_90199}, 2)), Value(true)}; call(add10_90180, undefined, t220507, uint32_t(8)); });
}
}
for (Walk t220510(get(self, NM(554), SITE(138002))); t220510.next();) { const Value t220511 = listOf(t220510.now()); Value k_90210 = element(t220511, 0.0); Value q2_90211 = element(t220511, 1.0);
if (({ Value t220512 = get(q2_90211, NM(939), SITE(138003)); !equal(t220512, get(self, NM(115), SITE(138004))); })) {
(void)({ const Value t220513 = self; ({ const Value t220514[] = {k_90210}; invoke(t220513, NM(913), SITE(138005), t220514, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90179, SITE(138006)))) {
return Value(0.0);
}
Value due2_90181 = ({ const Value t220517 = ({ const Value t220515 = l_90179; ({ const Value t220516[] = {Value(function(w15389, "", 1, {}, 2))}; invoke(t220515, NM(52), SITE(138007), t220516, uint32_t(1)); }); }); ({ const Value t220518[] = {Value(function(w15390, "", 2, {}, 2))}; invoke(t220517, NM(67), SITE(138008), t220518, uint32_t(1)); }); });
double n3_90182 = 0.0;
for (Walk t220519(due2_90181); t220519.next();) { Value q2_90215 = t220519.now();
{
if (({ double t220521 = ({ const double t220520 = n3_90182; n3_90182 = (t220520 + 1.0); t220520; }); (t220521 >= G.BUDGET_4015); })) {
break;
}
(void)({ const Value t220522 = self; ({ const Value t220523[] = {K_90172, q2_90215}; invoke(t220522, NM(267), SITE(138009), t220523, uint32_t(2)); }); });
}
}
const Value t220524 = self; needObject(t220524); Value gl_90183 = get(t220524, NM(312), SITE(138010)); Value d_90184 = get(t220524, NM(217), SITE(138011));
(void)({ const Value t220525 = l_90179; set(self, NM(924), t220525, SITE(138012)); t220525; });
(void)({ const Value t220526 = gl_90183; ({ const Value t220527[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220526, NM(179), SITE(138013), t220527, uint32_t(2)); }); });
(void)({ const Value t220528 = gl_90183; ({ const Value t220529[] = {TX(13400), listed({Value(0.0), Value(1.0), Value((G.FAR10_4016 * 1.25)), Value(0.0)})}; invoke(t220528, NM(179), SITE(138014), t220529, uint32_t(2)); }); });
(void)({ const Value t220530 = l_90179; ({ const Value t220531[] = {Value(function(w15391, "", 2, {}, 2))}; invoke(t220530, NM(67), SITE(138015), t220531, uint32_t(1)); }); });
for (Walk t220532(l_90179); t220532.next();) { Value q2_90218 = t220532.now();
{
if (!truthy(get(q2_90218, NM(122), SITE(138016)))) {
continue;
}
double S37_90219 = ({ Value t220533 = get(get(q2_90218, NM(122), SITE(138017)), NM(4), SITE(138018)); (num(t220533) / num(get(q2_90218, NM(1302), SITE(138019)))); }); double x02_90220 = ((-S37_90219) / 2.0); double x12_90221 = (S37_90219 / 2.0); double y02_90222 = (-num(get(q2_90218, NM(3267), SITE(138020)))); double y12_90223 = (S37_90219 - num(get(q2_90218, NM(3267), SITE(138021)))); double x_90224 = ({ Value t220534 = get(q2_90218, NM(7), SITE(138022)); (num(t220534) - num(element(eye4_90177, 0.0))); }); double y_90225 = ({ Value t220535 = get(q2_90218, NM(8), SITE(138023)); (num(t220535) - num(element(eye4_90177, 1.0))); }); double z_90226 = ({ Value t220536 = get(q2_90218, NM(4), SITE(138024)); (num(t220536) - num(element(eye4_90177, 2.0))); }); double a2_90227 = ({ const double t220537 = Jhypot(x_90224, z_90226); truthy(t220537) ? t220537 : 1.0; }); double cx_90228 = ((-z_90226) / a2_90227); double cz_90229 = (x_90224 / a2_90227);
double j_90230 = 0.0;
for (Walk t220538(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220538.next();) { const Value t220539 = listOf(t220538.now()); Value u_90231 = element(t220539, 0.0); Value v_90232 = element(t220539, 1.0);
{
double X_90233 = (truthy(u_90231) ? x12_90221 : x02_90220);
(void)({ const double t220541 = (x_90224 + (cx_90228 * X_90233)); put(d_90184, Value(({ const double t220540 = j_90230; j_90230 = (t220540 + 1.0); t220540; })), Value(t220541)); t220541; });
(void)({ double t220544 = ({ const double t220542 = j_90230; j_90230 = (t220542 + 1.0); t220542; }); ({ const double t220543 = (y_90225 + (truthy(v_90232) ? y02_90222 : y12_90223)); put(d_90184, Value(t220544), Value(t220543)); t220543; }); });
(void)({ const double t220546 = (z_90226 + (cz_90229 * X_90233)); put(d_90184, Value(({ const double t220545 = j_90230; j_90230 = (t220545 + 1.0); t220545; })), Value(t220546)); t220546; });
(void)({ const Value t220548 = u_90231; put(d_90184, Value(({ const double t220547 = j_90230; j_90230 = (t220547 + 1.0); t220547; })), t220548); t220548; });
(void)({ const Value t220550 = v_90232; put(d_90184, Value(({ const double t220549 = j_90230; j_90230 = (t220549 + 1.0); t220549; })), t220550); t220550; });
}
}
(void)({ const Value t220551 = gl_90183; ({ const Value t220552[] = {get(q2_90218, NM(122), SITE(138025))}; invoke(t220551, NM(919), SITE(138026), t220552, uint32_t(1)); }); });
(void)({ const Value t220553 = gl_90183; ({ const Value t220554[] = {TX(2420), d_90184, Value(30.0)}; invoke(t220553, NM(790), SITE(138027), t220554, uint32_t(3)); }); });
}
}
(void)({ const Value t220555 = gl_90183; ({ const Value t220556[] = {TX(13400), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220555, NM(179), SITE(138028), t220556, uint32_t(2)); }); });
return lengthOf(l_90179, SITE(138029));
}
// function 132053
Value w15403(const Call& c) { (void)c;     Value d_90288 = c[0]; 
return listed({d_90288, Value(false)});
}
// function 133259
Value w15496(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_90990 = c.fn->held_()[0]; const bool still12_90989 = truthy(c.fn->held_()[1]); const Value o_90984 = c.fn->held_()[2]; const Value t_90955 = c.fn->held_()[3]; const Value i_90983 = c.fn->held_()[4]; const Value l_90956 = c.fn->held_()[5]; const Value s2_90952 = c.fn->held_()[6]; const Value H6_90958 = c.fn->held_()[7]; const Value lie2_90991 = c.fn->held_()[8]; const Value w_90954 = c.fn->held_()[9];  Value p_90992 = c[0]; Value n3_90993 = c[1]; 
Value q2_90994 = ({ const Value t222586 = element(st4_90990, n3_90993); truthy(t222586) ? t222586 : element(st4_90990, 0.0); }); Value X_90995 = (still12_90989 ? get(o_90984, NM(77), SITE(139769)) : ({ Value t222587 = get(q2_90994, NM(83), SITE(139770)); add(t222587, (truthy(get(o_90984, NM(1393), SITE(139772))) ? Value(0.0) : get(p_90992, NM(553), SITE(139771)))); })); Value at14_90996 = ({ const Value t222588 = t_90955; ({ const Value t222589[] = {X_90995, Value(object())}; invoke(t222588, NM(53), SITE(139773), t222589, uint32_t(2)); }); }); Value y_90997 = (still12_90989 ? get(o_90984, NM(854), SITE(139774)) : ({ const Value t222590[] = {Value((num(X_90995) - num(get(i_90983, NM(77), SITE(139775))))), get(o_90984, NM(854), SITE(139776))}; call(G.lat_1005, undefined, t222590, uint32_t(2)); }));
(void)({ const Value t222591 = l_90956; ({ const Value t222592[] = {made(SHAPE(2151), {o_90984, p_90992, n3_90993, Value((num(X_90995) - num(s2_90952))), ({ Value t222593 = get(at14_90996, NM(7), SITE(139777)); add(t222593, Value((std::cos(num(get(at14_90996, NM(95), SITE(139778)))) * num(y_90997)))); }), (still12_90989 ? f15490(get(o_90984, NM(77), SITE(139779)), w_90954) : ({ Value t222595 = get(q2_90994, NM(182), SITE(139780)); add(t222595, Value(({ double t222594 = (num(X_90995) - num(get(q2_90994, NM(83), SITE(139781)))); (t222594 * std::tan(num(get(q2_90994, NM(95), SITE(139782))))); }))); })), ({ Value t222596 = get(at14_90996, NM(108), SITE(139783)); add(t222596, Value((std::sin(num(get(at14_90996, NM(95), SITE(139784)))) * num(y_90997)))); }), ({ Value t222598 = add(get(at14_90996, NM(95), SITE(139785)), lie2_90991); add(t222598, ({ const Value t222597 = get(o_90984, NM(602), SITE(139786)); truthy(t222597) ? t222597 : Value(0.0); })); }), (still12_90989 ? Value(0.0) : get(q2_90994, NM(95), SITE(139787))), Value(0.0)})}; invoke(t222591, NM(2), SITE(139788), t222592, uint32_t(1)); }); });
return undefined;
}
// look 134064
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91423 = c[0]; Value cock_91424 = c[1]; Value hood_91425 = c[2]; Value back5_91426 = c[3]; Value off3_91427 = c[4]; Value up6_91428 = c[5]; 
Value W8_91429 = get(st4_91423, NM(1439), SITE(140458));
if (!truthy(W8_91429)) {
return null;
}
Value e_91430 = (truthy(({ const Value t223470 = cock_91424; truthy(t223470) ? t223470 : hood_91425; })) ? listed({off3_91427, up6_91428, Value((-num(back5_91426)))}) : listed({Value(0.0), up6_91428, Value((-num(back5_91426)))})); Value q2_91431 = Value(object());
Value J4_91432 = ({ const Value t223471 = W8_91429; ({ const Value t223472[] = {(truthy(cock_91424) ? TX(13439) : (truthy(hood_91425) ? TX(2395) : TX(311))), e_91430, q2_91431}; invoke(t223471, NM(91), SITE(140459), t223472, uint32_t(3)); }); });
if (!truthy(J4_91432)) {
return null;
}
if (truthy(({ const Value t223473 = cock_91424; !truthy(t223473) ? t223473 : Value(equal(get(get(W8_91429, NM(128), SITE(140460)), NM(56), SITE(140461)), TX(1226))); }))) {
(void)(J4_91432 = ({ const Value t223474 = W8_91429; ({ const Value t223475[] = {J4_91432, e_91430, Value(({ Value t223476 = get(get(W8_91429, NM(509), SITE(140462)), NM(222), SITE(140463)); (num(t223476) - num(get(get(W8_91429, NM(128), SITE(140464)), NM(555), SITE(140465)))); }))}; invoke(t223474, NM(3319), SITE(140466), t223475, uint32_t(3)); }); }));
}
Value a2_91433 = get(({ const Value t223477 = get(self, NM(1432), SITE(140467)); ({ const Value t223478[] = {get(st4_91423, NM(77), SITE(140468)), Value(object())}; invoke(t223477, NM(53), SITE(140469), t223478, uint32_t(2)); }); }), NM(95), SITE(140470)); double c2_91434 = std::cos(num(a2_91433)); double s2_91435 = std::sin(num(a2_91433)); Value E2_91436 = get(self, NM(805), SITE(140471));
(void)({ const Value t223479 = E2_91436; const Value t223480 = Value(0.0); const Value t223481 = element(t223479, t223480); const Value t223482 = add(t223481, Value(({ double t223483 = (c2_91434 * num(get(J4_91432, NM(126), SITE(140472)))); (t223483 + (s2_91435 * num(get(J4_91432, NM(181), SITE(140473))))); }))); put(t223479, t223480, t223482); t223482; });
(void)({ const Value t223484 = E2_91436; const Value t223485 = Value(1.0); const Value t223486 = element(t223484, t223485); const Value t223487 = add(t223486, get(J4_91432, NM(853), SITE(140474))); put(t223484, t223485, t223487); t223487; });
(void)({ const Value t223488 = E2_91436; const Value t223489 = Value(2.0); const Value t223490 = element(t223488, t223489); const Value t223491 = add(t223490, Value(({ double t223492 = (s2_91435 * num(get(J4_91432, NM(126), SITE(140475)))); (t223492 - (c2_91434 * num(get(J4_91432, NM(181), SITE(140476))))); }))); put(t223488, t223489, t223491); t223491; });
return J4_91432;
}
// function 134335
Value w15595(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0];  Value q3_91575 = c[0]; 
return ({ const Value t224254 = ({ const bool t224253 = less((truthy(get(q3_91575, NM(637), SITE(141233))) ? ({ Value t224252 = get(q3_91575, NM(83), SITE(141230)); add(t224252, get(q3_91575, NM(223), SITE(141231))); }) : get(q3_91575, NM(83), SITE(141232))), s2_91459, 1); !t224253 ? Value(t224253) : get(q3_91575, NM(122), SITE(141234)); }); !truthy(t224254) ? t224254 : get(q3_91575, NM(235), SITE(141235)); });
}
// door 135984
Value w15756(const Call& c) { (void)c;     Value D9_92346 = c[0]; 
(void)({ const Value t226603 = D9_92346; ({ const Value t226604[] = {({ const Value t226605 = D9_92346; ({ const Value t226606[] = {Value(0.0), Value(60.0)}; invoke(t226605, NM(1169), SITE(142688), t226606, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226603, NM(236), SITE(142689), t226604, uint32_t(2)); }); });
Value I2_92347 = TX(13542);
(void)({ const Value t226607 = D9_92346; ({ const Value t226608[] = {I2_92347, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226607, NM(181), SITE(142690), t226608, uint32_t(2)); }); });
(void)({ const Value t226609 = D9_92346; ({ const Value t226610[] = {I2_92347, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226609, NM(236), SITE(142691), t226610, uint32_t(2)); }); });
(void)({ const Value t226611 = D9_92346; ({ const Value t226612[] = {I2_92347, Value(0.5), TX(1424), Value(0.8)}; invoke(t226611, NM(47), SITE(142692), t226612, uint32_t(4)); }); });
(void)({ const Value t226613 = D9_92346; ({ const Value t226614[] = {TX(13612), Value(0.5), TX(1424), Value(0.7)}; invoke(t226613, NM(183), SITE(142693), t226614, uint32_t(4)); }); });
(void)({ const Value t226615 = D9_92346; ({ const Value t226616[] = {TX(13613), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226615, NM(183), SITE(142694), t226616, uint32_t(4)); }); });
(void)({ const Value t226617 = D9_92346; ({ const Value t226618[] = {({ const Value t226619 = D9_92346; ({ const Value t226620[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226619, NM(82), SITE(142695), t226620, uint32_t(5)); }); }), TX(1424)}; invoke(t226617, NM(181), SITE(142696), t226618, uint32_t(2)); }); });
(void)({ const Value t226621 = D9_92346; ({ const Value t226622[] = {TX(13614), Value(1.4), TX(2531), Value(1.0), Value(2.0)}; invoke(t226621, NM(183), SITE(142697), t226622, uint32_t(5)); }); });
(void)({ const Value t226623 = D9_92346; ({ const Value t226624[] = {TX(13615), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226623, NM(183), SITE(142698), t226624, uint32_t(5)); }); });
return undefined;
}
// bag 137278
Value w15855(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6730;
}
// clip 137977
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93035 = c[0]; Value u_93036 = c[1]; 
Value K_93037 = get(p_93035, NM(442), SITE(144147)); Value n3_93038 = lengthOf(K_93037, SITE(144148));
double i_93039 = 0.0;
while ((({ double t228752 = i_93039; (t228752 < (num(n3_93038) - 2.0)); }) && less(get(element(K_93037, (i_93039 + 1.0)), NM(122), SITE(144149)), u_93036, 2))) {
(i_93039 = (i_93039 + 1.0));
}
Value a2_93040 = element(K_93037, i_93039); Value b_93041 = element(K_93037, (i_93039 + 1.0)); double h4_93042 = ({ Value t228753 = get(b_93041, NM(122), SITE(144150)); (num(t228753) - num(get(a2_93040, NM(122), SITE(144151)))); }); Value f3_93043 = ({ const Value t228754[] = {Value(((num(u_93036) - num(get(a2_93040, NM(122), SITE(144152)))) / h4_93042))}; call(G.clamp18_4203, undefined, t228754, uint32_t(1)); }); Value z_93044 = element(K_93037, (i_93039 - 1.0)); Value e_93045 = element(K_93037, (i_93039 + 2.0)); double f22_93046 = (num(f3_93043) * num(f3_93043)); double f32_93047 = (f22_93046 * num(f3_93043));
{ double j_93048 = 0.0;
for (; (j_93048 < 15.0); (j_93048 = (j_93048 + 1.0))) {
{
Value v0_93049 = ({ Value t228756 = get(a2_93040, NM(167), SITE(144153)); element(t228756, j_93048); }); Value v1_93050 = ({ Value t228757 = get(b_93041, NM(167), SITE(144154)); element(t228757, j_93048); }); double d_93051 = ((num(v1_93050) - num(v0_93049)) / h4_93042);
double m0_93052 = 0.0; double m1_93053 = 0.0;
if (truthy(z_93044)) {
{
double q2_93055 = ({ double t228760 = (num(v0_93049) - num(({ Value t228758 = get(z_93044, NM(167), SITE(144155)); element(t228758, j_93048); }))); (t228760 / ({ Value t228759 = get(a2_93040, NM(122), SITE(144156)); (num(t228759) - num(get(z_93044, NM(122), SITE(144157)))); })); });
if (((q2_93055 * d_93051) > 0.0)) {
(void)(m0_93052 = (((2.0 * q2_93055) * d_93051) / (q2_93055 + d_93051)));
}
}
}
if (truthy(e_93045)) {
{
double q2_93056 = ({ double t228763 = (num(({ Value t228761 = get(e_93045, NM(167), SITE(144158)); element(t228761, j_93048); })) - num(v1_93050)); (t228763 / ({ Value t228762 = get(e_93045, NM(122), SITE(144159)); (num(t228762) - num(get(b_93041, NM(122), SITE(144160)))); })); });
if (((q2_93056 * d_93051) > 0.0)) {
(void)(m1_93053 = (((2.0 * q2_93056) * d_93051) / (q2_93056 + d_93051)));
}
}
}
double v_93054 = ({ double t228767 = ({ double t228766 = ({ double t228765 = ((((2.0 * f32_93047) - (3.0 * f22_93046)) + 1.0) * num(v0_93049)); (t228765 + ({ double t228764 = (num(add(Value((f32_93047 - (2.0 * f22_93046))), f3_93043)) * h4_93042); (t228764 * m0_93052); })); }); (t228766 + (((3.0 * f22_93046) - (2.0 * f32_93047)) * num(v1_93050))); }); (t228767 + (((f32_93047 - f22_93046) * h4_93042) * m1_93053)); });
if (({ double t228768 = j_93048; (t228768 < G.N7_4238); })) {
(void)({ Value t228770 = get(self, NM(115), SITE(144161)); ({ const double t228769 = v_93054; put(t228770, Value(j_93048), Value(t228769)); t228769; }); });
} else {
if ((j_93048 == 13.0)) {
(void)({ const Value t228771 = add(get(p_93035, NM(7), SITE(144162)), Value(v_93054)); set(self, NM(7), t228771, SITE(144163)); t228771; });
} else {
(void)({ const double t228772 = v_93054; set(self, NM(644), Value(t228772), SITE(144164)); t228772; });
}
}
}
} }
(void)({ Value t228774 = get(self, NM(115), SITE(144165)); ({ const double t228773 = 0.0; put(t228774, Value(G.N7_4238), Value(t228773)); t228773; }); });
if (truthy(get(p_93035, NM(457), SITE(144166)))) {
(void)({ const Value t228775 = get(self, NM(77), SITE(144167)); ({ const Value t228776[] = {get(self, NM(115), SITE(144168))}; invoke(t228775, NM(179), SITE(144169), t228776, uint32_t(1)); }); });
} else {
(void)({ const Value t228777 = self; ({ const Value t228778[] = {Value((num(u_93036) / 0.25))}; invoke(t228777, NM(400), SITE(144170), t228778, uint32_t(1)); }); });
}
(void)({ const Value t228779 = (less(f3_93043, Value(0.5), 0) ? get(a2_93040, NM(2470), SITE(144171)) : get(b_93041, NM(2470), SITE(144172))); set(self, NM(2470), t228779, SITE(144173)); t228779; });
return undefined;
}
// blaze 140725
Value w16099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94405 = c[0]; Value q2_94406 = c[1]; Value time_94407 = c[2]; Value in__94408 = c[3]; 
Value f3_94409 = get(self, NM(1206), SITE(147630));
if (less(f3_94409, Value(0.02), 0)) {
return undefined;
}
double m3_94410 = 70.0; double W8_94411 = 256.0; double H6_94412 = 256.0;
(void)({ const Value t232769 = self; ({ const Value t232770[] = {A3_94405, TX(13769), Value(W8_94411), Value(H6_94412), Value(m3_94410), Value(function(w16100, "", 1, {Value(W8_94411), Value(H6_94412), Value(m3_94410), f3_94409, time_94407, self}, 2)), ({ const Value t232771 = self; ({ const Value t232772[] = {A3_94405, q2_94406, ({ const Value t232773 = self; invoke(t232773, NM(1839), SITE(147631), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147632)), NM(84), SITE(147633)), Value((({ Value t232778 = get(get(self, NM(128), SITE(147634)), NM(182), SITE(147635)); (num(t232778) * (0.52 - (0.2 * num(({ const Value t232777 = ({ Value t232775; t232775 = ({ const Value t232776 = get(get(self, NM(509), SITE(147636)), NM(1981), SITE(147637)); if (t232776.none()) goto L232774; get(t232776, NM(2895), SITE(147638)); }); L232774: t232775; }); truthy(t232777) ? t232777 : Value(0.0); }))))); }) - (4.0 / m3_94410)))}; invoke(t232771, NM(53), SITE(147639), t232772, uint32_t(5)); }); }), null, ({ const Value t232779 = in__94408; truthy(t232779) ? t232779 : Value(true); })}; invoke(t232769, NM(1728), SITE(147640), t232770, uint32_t(9)); }); });
return undefined;
}
// clamp21 141140
Value w16146(const Call& c) { (void)c;     Value x_94573 = c[0]; Value t233238 = c[1]; if (t233238.undef()) t233238 = Value(0.0); Value a2_94574 = t233238; Value t233239 = c[2]; if (t233239.undef()) t233239 = Value(1.0); Value b_94575 = t233239; 
return (less(x_94573, a2_94574, 0) ? a2_94574 : (less(x_94573, b_94575, 1) ? b_94575 : x_94573));
}
// three 141186
Value w16155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233270; t233270 = ({ const Value t233271 = get(self, NM(3517), SITE(148194)); if (t233271.none()) goto L233269; get(t233271, NM(1700), SITE(148195)); }); L233269: t233270; })));
}
// draw 141283
Value w16168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94642 = c[0]; Value rival_94643 = c[1]; Value dt_94644 = c[2]; 
(void)({ const Value t233422 = get(self, NM(77), SITE(148363)); ({ const Value t233423[] = {Value(!truthy(({ Value t233425; t233425 = ({ const Value t233426 = get(self, NM(1474), SITE(148364)); if (t233426.none()) goto L233424; get(t233426, NM(524), SITE(148365)); }); L233424: t233425; })))}; invoke(t233422, NM(2415), SITE(148366), t233423, uint32_t(1)); }); });
{ Finally fin_233427([&] {
(void)({ const Value t233428 = get(self, NM(77), SITE(148367)); invoke(t233428, NM(75), SITE(148368), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233429 = self; ({ const Value t233430[] = {t_94642, rival_94643, dt_94644}; invoke(t233429, NM(267), SITE(148369), t233430, uint32_t(3)); }); });
}
}
return undefined;
}
// n3 142310
Value f16281(Value m3_95043, bool ft_95036) { 
return (ft_95036 ? add(({ const Value t234893 = Value((num(m3_95043) * 3.2808)); ({ const Value t234894[] = {Value(1.0)}; invoke(t234893, NM(174), SITE(149812), t234894, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t234895 = m3_95043; ({ const Value t234896[] = {Value(2.0)}; invoke(t234895, NM(174), SITE(149813), t234896, uint32_t(1)); }); }), TX(1759)));
}
// labels 142347
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95045 = get(({ Value t234915 = get(get(self, NM(3524), SITE(149853)), NM(1391), SITE(149854)); element(t234915, get(self, NM(110), SITE(149855))); }), NM(1169), SITE(149856)); Value t_95046 = get(self, NM(122), SITE(149857)); Value o_95047 = Value(function(w16285, "o", 2, {self}, 2)); Value car3_95048 = ({ const Value t234916 = self; invoke(t234916, NM(930), SITE(149858), nullptr, uint32_t(0)); });
(void)({ const Value t234917[] = {TX(4902), ({ const Value t234918 = G.U_21; ({ const Value t234919[] = {TX(4902), Value(({ Value t234920 = get(s2_95045, NM(1913), SITE(149859)); (num(t234920) * num(get(t_95046, NM(1913), SITE(149860)))); })), Value(2.0)}; invoke(t234918, NM(77), SITE(149861), t234919, uint32_t(3)); }); })}; call(o_95047, undefined, t234917, uint32_t(2)); });
(void)({ const Value t234921[] = {TX(4516), (truthy(get(t_95046, NM(2050), SITE(149863))) ? glue({TX(4795), Value(Jround((num(get(t_95046, NM(2050), SITE(149862))) * 100.0))), TX(4815)}) : TX(203))}; call(o_95047, undefined, t234921, uint32_t(2)); });
(void)({ const Value t234922[] = {TX(13872), glue({({ const Value t234924 = Value(Jround(({ Value t234923 = get(s2_95045, NM(1844), SITE(149864)); (num(t234923) * num(get(t_95046, NM(1845), SITE(149865)))); }))); ({ const Value t234925[] = {TX(13953)}; invoke(t234924, NM(1454), SITE(149866), t234925, uint32_t(1)); }); }), TX(2674)})}; call(o_95047, undefined, t234922, uint32_t(2)); });
(void)({ const Value t234926[] = {TX(40), ({ const Value t234927 = G.U_21; ({ const Value t234928[] = {TX(4988), get(t_95046, NM(441), SITE(149867)), Value(1.0)}; invoke(t234927, NM(77), SITE(149868), t234928, uint32_t(3)); }); })}; call(o_95047, undefined, t234926, uint32_t(2)); });
(void)({ const Value t234929[] = {TX(4531), glue({Value(Jround((num(({ const Value t234930 = get(t_95046, NM(299), SITE(149869)); !t234930.none() ? t234930 : Value(1.0); })) * 100.0))), TX(4815)})}; call(o_95047, undefined, t234929, uint32_t(2)); });
(void)({ const Value t234931[] = {TX(2162), glue({({ const Value t234935 = Value((Jround((num(({ Value t234934 = get(s2_95045, NM(1863), SITE(149870)); add(t234934, Value(({ Value t234933 = get(t_95046, NM(2345), SITE(149871)); (num(t234933) * ({ Value t234932 = get(s2_95045, NM(1844), SITE(149872)); (num(t234932) - num(get(s2_95045, NM(1863), SITE(149873)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t234936[] = {TX(13953)}; invoke(t234935, NM(1454), SITE(149874), t234936, uint32_t(1)); }); }), TX(2674)})}; call(o_95047, undefined, t234931, uint32_t(2)); });
(void)({ const Value t234937[] = {TX(4532), glue({TX(5175), ({ const Value t234938 = get(t_95046, NM(2136), SITE(149875)); ({ const Value t234939[] = {Value(2.0)}; invoke(t234938, NM(174), SITE(149876), t234939, uint32_t(1)); }); })})}; call(o_95047, undefined, t234937, uint32_t(2)); });
(void)({ const Value t234940 = get(car3_95048, NM(1864), SITE(149877)); ({ const Value t234941[] = {Value(function(w16286, "", 2, {o_95047, s2_95045}, 2))}; invoke(t234940, NM(21), SITE(149878), t234941, uint32_t(1)); }); });
double p_95049 = (({ Value t234942 = (equal(get(s2_95045, NM(2020), SITE(149880)), TX(3028)) ? Value(1.0) : get(t_95046, NM(1913), SITE(149879))); (num(t234942) * (1.0 + (0.55 * num(get(t_95046, NM(2050), SITE(149881)))))); }) - 1.12); double rev_95050 = (num(get(t_95046, NM(1845), SITE(149882))) - 1.025); double sec7_95051 = Jmax(0.0, ((p_95049 > 0.0) ? ((1.3 * Jpow((p_95049 / 0.1), 1.65)) + (p_95049 * 24.0)) : 0.0)); double rr2_95052 = ((rev_95050 > 0.0) ? (2.4 * Jpow((rev_95050 / 0.045), 2.1)) : 0.0); Value hard_95053 = ({ const Value t234943 = get(self, NM(3524), SITE(149883)); invoke(t234943, NM(3557), SITE(149884), nullptr, uint32_t(0)); }); double worst_95054 = ((sec7_95051 + rr2_95052) * num(hard_95053));
(void)({ Value t234947 = ({ const Value t234944 = get(self, NM(82), SITE(149885)); ({ const Value t234945[] = {TX(13961)}; invoke(t234944, NM(2370), SITE(149886), t234945, uint32_t(1)); }); }); ({ const Value t234946 = (!truthy(hard_95053) ? TX(13954) : ((worst_95054 < 0.5) ? TX(13955) : glue({TX(13855), ((worst_95054 < 4.0) ? TX(13956) : ((worst_95054 < 11.0) ? TX(13957) : TX(13958))), TX(13959), Value(Jmax(1.0, Jround((100.0 / worst_95054)))), TX(13960)}))); set(t234947, NM(2352), t234946, SITE(149887)); t234946; }); });
return undefined;
}
// function 143683
Value w16439(const Call& c) { (void)c;     Value e_95469 = c[0]; 
return Value((({ double t236770 = ({ Value t236767 = ({ const Value t236763 = e_95469; ({ const Value t236764[] = {TX(205), TX(1799), TX(14000)}; invoke(t236763, NM(53), SITE(151527), t236764, uint32_t(3)); }); }); (num(t236767) * num(({ Value t236766 = ({ Value t236765 = get(e_95469, NM(3661), SITE(151528)); add(t236765, get(e_95469, NM(3662), SITE(151529))); }); add(t236766, Value((0.2 * num(get(e_95469, NM(263), SITE(151530)))))); }))); }); (t236770 * num(({ const Value t236768 = e_95469; ({ const Value t236769[] = {Value(60.0), Value(185.0)}; invoke(t236768, NM(395), SITE(151531), t236769, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143740
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95522 = c[0]; 
return Value((({ double t237147 = ({ Value t237144 = ({ const Value t237141[] = {e_95522, TX(14022), TX(14023)}; call(G.at12_4388, undefined, t237141, uint32_t(3)); }); (num(t237144) * num(({ const Value t237142 = e_95522; ({ const Value t237143[] = {Value((-1.0)), Value(4.0)}; invoke(t237142, NM(377), SITE(151712), t237143, uint32_t(2)); }); }))); }); (t237147 * num((equal(get(e_95522, NM(376), SITE(151714)), TX(14023)) ? Value(0.7) : ({ const Value t237145 = e_95522; ({ const Value t237146[] = {Value(270.0), Value(110.0)}; invoke(t237145, NM(395), SITE(151713), t237146, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143779
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value e_95558 = c[0]; 
return Value((({ double t237370 = ({ Value t237367 = ({ const Value t237364[] = {e_95558, TX(14037), TX(175), TX(14038), TX(2022), TX(14039)}; call(G.at12_4388, undefined, t237364, uint32_t(6)); }); (num(t237367) * num(({ Value t237366 = ({ Value t237365 = get(e_95558, NM(3662), SITE(151824)); add(t237365, get(e_95558, NM(326), SITE(151825))); }); add(t237366, Value((0.2 * num(get(e_95558, NM(263), SITE(151826)))))); }))); }); (t237370 * num(({ const Value t237368 = e_95558; ({ const Value t237369[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237368, NM(395), SITE(151827), t237369, uint32_t(3)); }); }))); }) * 1.1));
}
// function 143831
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95607 = c[0]; 
return Value((({ Value t237790 = (equal(get(e_95607, NM(78), SITE(151997)), TX(53)) ? ({ const Value t237782[] = {e_95607, TX(14044), TX(14028)}; call(G.at12_4388, undefined, t237782, uint32_t(3)); }) : ({ Value t237788 = ({ const Value t237783 = e_95607; ({ const Value t237784[] = {TX(155)}; invoke(t237783, NM(53), SITE(151993), t237784, uint32_t(1)); }); }); add(t237788, Value((equal(get(e_95607, NM(78), SITE(151996)), TX(653)) ? ({ Value t237787 = ({ const Value t237785 = e_95607; ({ const Value t237786[] = {TX(199)}; invoke(t237785, NM(53), SITE(151994), t237786, uint32_t(1)); }); }); (num(t237787) * (equal(get(e_95607, NM(376), SITE(151995)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237790) * num(({ const Value t237789[] = {get(e_95607, NM(1147), SITE(151998)), Value(0.35), Value(0.6)}; call(G.up3_4386, undefined, t237789, uint32_t(3)); }))); }) * 2.0));
}
// function 143852
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value e_95627 = c[0]; 
return Value(({ double t237903 = ({ double t237901 = ({ double t237898 = ({ Value t237893 = ({ const Value t237890[] = {e_95627, TX(6576), TX(6572)}; call(G.at12_4388, undefined, t237890, uint32_t(3)); }); (num(t237893) * num(({ const Value t237891 = e_95627; ({ const Value t237892[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t237891, NM(395), SITE(152060), t237892, uint32_t(3)); }); }))); }); (t237898 + ({ Value t237897 = ({ const Value t237894[] = {e_95627, TX(14004)}; call(G.at12_4388, undefined, t237894, uint32_t(2)); }); (num(t237897) * num(({ const Value t237895 = e_95627; ({ const Value t237896[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t237895, NM(395), SITE(152061), t237896, uint32_t(3)); }); }))); })); }); (t237901 * num(({ const Value t237899 = e_95627; ({ const Value t237900[] = {Value(18.0), Value(28.0)}; invoke(t237899, NM(377), SITE(152062), t237900, uint32_t(2)); }); }))); }); (t237903 * num(({ const Value t237902[] = {get(e_95627, NM(104), SITE(152063)), Value(13.0), Value(17.0)}; call(G.up3_4386, undefined, t237902, uint32_t(3)); }))); }));
}
// function 143865
Value w16611(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95642 = c.fn->held_()[0]; const Value b_95643 = c.fn->held_()[1];  Value e_95644 = c[0]; 
return ({ const Value t237968[] = {e_95644, a2_95642, b_95643, Value(0.3)}; call(G.hours_4389, undefined, t237968, uint32_t(4)); });
}
// function 143902
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value e_95666 = c[0]; 
return ({ const Value t237996 = ({ const Value t237995[] = {Value(18.0), Value(22.0)}; call(G.run6_4405, undefined, t237995, uint32_t(2)); }); ({ const Value t237997[] = {e_95666}; call(t237996, undefined, t237997, uint32_t(1)); }); });
}
// function 144045
Value w16726(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value(({ double t238624 = ({ double t238622 = (0.4 * num(({ const Value t238618 = e_95764; ({ const Value t238619[] = {TX(182), TX(52), TX(3334)}; invoke(t238618, NM(53), SITE(152444), t238619, uint32_t(3)); }); }))); (t238622 + (0.7 * num(({ const Value t238620 = e_95764; ({ const Value t238621[] = {Value(1500.0)}; invoke(t238620, NM(197), SITE(152445), t238621, uint32_t(1)); }); })))); }); (t238624 * ({ double t238623 = (0.4 + (0.8 * num(get(e_95764, NM(3662), SITE(152446))))); (t238623 + (0.9 * num(get(e_95764, NM(326), SITE(152447))))); })); }));
}
// function 144049
Value w16729(const Call& c) { (void)c;     Value e_95767 = c[0]; 
return Value(({ Value t238648 = ({ Value t238643 = ({ const Value t238639 = e_95767; ({ const Value t238640[] = {TX(52), TX(182)}; invoke(t238639, NM(53), SITE(152454), t238640, uint32_t(2)); }); }); add(t238643, Value((0.4 * num(({ const Value t238641 = e_95767; ({ const Value t238642[] = {TX(1854), TX(3334), TX(199)}; invoke(t238641, NM(53), SITE(152455), t238642, uint32_t(3)); }); }))))); }); (num(t238648) * ({ double t238647 = (0.75 * num(({ const Value t238644 = e_95767; ({ const Value t238645[] = {Value((-7.0)), Value((-1.0))}; invoke(t238644, NM(377), SITE(152456), t238645, uint32_t(2)); }); }))); (t238647 * num(({ Value t238646 = add(Value(0.6), get(e_95767, NM(3661), SITE(152457))); add(t238646, Value((0.8 * num(get(e_95767, NM(3662), SITE(152458)))))); }))); })); }));
}
// tone3 148205
Value f17260(Value q2_97853, double e_97854, Value k_97855, Value t_97856, Value I2_97831, Value hz_97825, Value L3_97813, Value lit6_97816, double warm15_97828, Value cover3_97826, Value snow2_97819, Value here3_97814) { Globals& G = *now_; 
Value id_97857 = add(Value(({ double t245639 = ((({ double t245638 = ({ double t245637 = double(int32_t(u32(num(element(q2_97853, 0.0))) << (u32(16.0) & 31))); double(i32(t245637) | i32(double(int32_t(u32(num(element(q2_97853, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245638) | i32(num(element(q2_97853, 2.0)))); }) * 32.0) + (e_97854 * 4.0)); (t245639 + (equal(k_97855, Value(2.0)) ? 2.0 : 0.0)); })), t_97856);
Value v_97858 = ({ const Value t245640 = I2_97831; ({ const Value t245641[] = {id_97857}; invoke(t245640, NM(176), SITE(158552), t245641, uint32_t(1)); }); });
if (({ Value t245642 = v_97858; equal(t245642, ({ 0.0; undefined; })); })) {
{
Value far8_97859 = f17258(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97854), here3_97814); Value own8_97860 = (equal(k_97855, Value(2.0)) ? ({ const Value t245643[] = {({ const Value t245644 = L3_97813; ({ const Value t245645[] = {((less(element(q2_97853, 0.0), Value(200.0), 1) && less(element(q2_97853, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245646[] = {q2_97853, Value(0.8)}; call(G.dim11_4486, undefined, t245646, uint32_t(2)); }))}; invoke(t245644, NM(267), SITE(158553), t245645, uint32_t(1)); }); }), q2_97853, lit6_97816}; call(G.mixc2_1626, undefined, t245643, uint32_t(3)); }) : ({ const Value t245647[] = {({ const Value t245648 = L3_97813; ({ const Value t245649[] = {q2_97853}; invoke(t245648, NM(267), SITE(158554), t245649, uint32_t(1)); }); }), q2_97853, Value((warm15_97828 * num(lit6_97816)))}; call(G.mixc2_1626, undefined, t245647, uint32_t(3)); }));
(void)({ const Value t245650 = I2_97831; ({ const Value t245651[] = {id_97857, (v_97858 = ({ const Value t245652[] = {({ const Value t245653[] = {(truthy(({ const Value t245655 = t_97856; !truthy(t245655) ? t245655 : Value(less(cover3_97826, Value(0.02), 1)); })) ? ({ const Value t245654[] = {own8_97860, snow2_97819, Value((0.88 * num(cover3_97826)))}; call(G.mixc2_1626, undefined, t245654, uint32_t(3)); }) : own8_97860), get(L3_97813, NM(274), SITE(158555)), Value((num(far8_97859) * (equal(k_97855, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1626, undefined, t245653, uint32_t(3)); })}; call(G.css2_1625, undefined, t245652, uint32_t(1)); }))}; invoke(t245650, NM(179), SITE(158556), t245651, uint32_t(2)); }); });
}
}
return v_97858;
}
// bk 148537
Value w17303(const Call& c) { (void)c;   const Value x_98114 = c.fn->held_()[0]; const Value m3_98116 = c.fn->held_()[1]; const Value y_98115 = c.fn->held_()[2];  Value a2_98129 = c[0]; Value b_98130 = c[1]; 
return listed({add(x_98114, Value((num(add(a2_98129, Value(0.3))) * num(m3_98116)))), Value((num(y_98115) - (num(b_98130) * num(m3_98116))))});
}
// step 148661
Value w17317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246201 = c[0]; needObject(t246201); Value s2_98183 = get(t246201, NM(77), SITE(159043)); Value v_98184 = get(t246201, NM(167), SITE(159044)); Value dt_98185 = get(t246201, NM(2414), SITE(159045)); Value t246202 = get(t246201, NM(499), SITE(159046)); if (t246202.undef()) t246202 = Value(0.92); Value hold4_98186 = t246202; Value t246203 = get(t246201, NM(517), SITE(159047)); if (t246203.undef()) t246203 = Value(false); Value ask2_98187 = t246203; Value t246204 = get(t246201, NM(552), SITE(159048)); if (t246204.undef()) t246204 = Value(1.0); Value hand7_98188 = t246204; Value t246205 = get(t246201, NM(419), SITE(159049)); if (t246205.undef()) t246205 = Value(0.0); Value room8_98189 = t246205; Value t246206 = get(t246201, NM(518), SITE(159050)); if (t246206.undef()) t246206 = Value(60.0); Value tank3_98190 = t246206; Value t246207 = get(t246201, NM(1019), SITE(159051)); if (t246207.undef()) t246207 = Value(1.0); Value mode_98191 = t246207; Value t246208 = get(t246201, NM(450), SITE(159052)); if (t246208.undef()) t246208 = Value(false); Value low9_98192 = t246208; Value t246209 = get(t246201, NM(58), SITE(159053)); if (t246209.undef()) t246209 = Value(4.5); Value len2_98193 = t246209; Value t246210 = get(t246201, NM(1361), SITE(159054)); if (t246210.undef()) t246210 = Value(array()); Value things20_98194 = t246210; 
Value w_98195 = get(self, NM(4), SITE(159055)); Value tap_98196 = ({ const Value t246211 = ask2_98187; !truthy(t246211) ? t246211 : Value(!truthy(get(self, NM(1200), SITE(159056)))); }); Value span7_98197 = ({ const Value t246215 = ({ const Value t246212 = w_98195; ({ const Value t246213[] = {Value((num(s2_98183) - 1600.0)), ({ Value t246214 = add(s2_98183, get(G.FUEL_679, NM(379), SITE(159057))); add(t246214, get(G.STOP_672, NM(100), SITE(159058))); })}; invoke(t246212, NM(74), SITE(159059), t246213, uint32_t(2)); }); }); ({ const Value t246216[] = {Value(function(w17318, "", 1, {}, 2))}; invoke(t246215, NM(52), SITE(159060), t246216, uint32_t(1)); }); });
(void)({ const Value t246217 = ask2_98187; set(self, NM(1200), t246217, SITE(159061)); t246217; });
Value ahead3_98198 = ({ const Value t246222 = element(({ const Value t246220 = ({ const Value t246218 = span7_98197; ({ const Value t246219[] = {Value(function(w17319, "", 1, {s2_98183}, 2))}; invoke(t246218, NM(52), SITE(159062), t246219, uint32_t(1)); }); }); ({ const Value t246221[] = {Value(function(w17320, "", 2, {}, 2))}; invoke(t246220, NM(67), SITE(159063), t246221, uint32_t(1)); }); }), 0.0); truthy(t246222) ? t246222 : null; }); Value behind6_98199 = ({ const Value t246228 = ({ const Value t246227 = ({ const Value t246225 = ({ const Value t246223 = span7_98197; ({ const Value t246224[] = {Value(function(w17321, "", 1, {s2_98183}, 2))}; invoke(t246223, NM(52), SITE(159064), t246224, uint32_t(1)); }); }); ({ const Value t246226[] = {Value(function(w17322, "", 2, {}, 2))}; invoke(t246225, NM(67), SITE(159065), t246226, uint32_t(1)); }); }); invoke(t246227, NM(202), SITE(159066), nullptr, uint32_t(0)); }); truthy(t246228) ? t246228 : null; }); Value here3_98200 = ({ const Value t246231 = ({ const Value t246229 = span7_98197; ({ const Value t246230[] = {Value(function(w17323, "", 1, {s2_98183}, 2))}; invoke(t246229, NM(355), SITE(159067), t246230, uint32_t(1)); }); }); truthy(t246231) ? t246231 : null; });
Value back5_98201 = (truthy(({ const Value t246237 = ({ const Value t246234 = ({ const Value t246233 = ({ const Value t246232 = tap_98196; !truthy(t246232) ? t246232 : Value(less(v_98184, Value(0.3), 0)); }); !truthy(t246233) ? t246233 : behind6_98199; }); !truthy(t246234) ? t246234 : Value(((num(s2_98183) - num(get(behind6_98199, NM(77), SITE(159068)))) < 1500.0)); }); !truthy(t246237) ? t246237 : Value(!truthy(({ const Value t246236 = ahead3_98198; !truthy(t246236) ? t246236 : Value(({ double t246235 = (num(get(ahead3_98198, NM(77), SITE(159069))) - num(s2_98183)); (t246235 < (num(s2_98183) - num(get(behind6_98199, NM(77), SITE(159070))))); })); }))); })) ? behind6_98199 : null);
Value i_98202 = ({ const Value t246247 = ({ const Value t246240 = ({ const Value t246239 = here3_98200; truthy(t246239) ? t246239 : ({ const bool t246238 = less(v_98184, Value((-0.3)), 0); !t246238 ? Value(t246238) : behind6_98199; }); }); truthy(t246240) ? t246240 : back5_98201; }); truthy(t246247) ? t246247 : (truthy(({ const Value t246246 = ({ const Value t246244 = ({ const Value t246241 = behind6_98199; !truthy(t246241) ? t246241 : Value(equal(behind6_98199, get(self, NM(1271), SITE(159071)))); }); !truthy(t246244) ? t246244 : ({ const Value t246243 = get(self, NM(363), SITE(159072)); truthy(t246243) ? t246243 : ({ const Value t246242 = low9_98192; !truthy(t246242) ? t246242 : Value(equal(get(behind6_98199, NM(56), SITE(159073)), TX(40))); }); }); }); !truthy(t246246) ? t246246 : Value(({ double t246245 = (num(s2_98183) - num(get(behind6_98199, NM(77), SITE(159074)))); (t246245 < (truthy(ahead3_98198) ? 500.0 : 1500.0)); })); })) ? behind6_98199 : ahead3_98198); });
if (truthy(({ const Value t246248 = i_98202; !truthy(t246248) ? t246248 : Value(!equal(i_98202, get(self, NM(1271), SITE(159075)))); }))) {
{
(void)({ const Value t246249 = i_98202; set(self, NM(1271), t246249, SITE(159076)); t246249; });
(void)({ const Value t246254 = ({ const Value t246253 = ({ const bool t246251 = less(v_98184, Value((-0.3)), 0); !t246251 ? Value(t246251) : ({ const Value t246250 = get(self, NM(363), SITE(159077)); truthy(t246250) ? t246250 : get(self, NM(2870), SITE(159078)); }); }); truthy(t246253) ? t246253 : Value(({ Value t246252 = get(self, NM(494), SITE(159079)); equal(t246252, get(i_98202, NM(56), SITE(159080))); })); }); set(self, NM(363), t246254, SITE(159081)); t246254; });
(void)({ const bool t246255 = false; set(self, NM(2870), Value(t246255), SITE(159082)); t246255; });
if (truthy(get(self, NM(363), SITE(159083)))) {
(void)({ const Value t246256 = null; set(self, NM(494), t246256, SITE(159084)); t246256; });
}
}
}
if (equal(({ Value t246258; t246258 = ({ const Value t246259 = i_98202; if (t246259.none()) goto L246257; get(t246259, NM(56), SITE(159085)); }); L246257: t246258; }), TX(41))) {
(void)(mode_98191 = Value(1.0));
}
if (!truthy(i_98202)) {
{
if (truthy(tap_98196)) {
(void)({ const Value t246260 = null; set(self, NM(494), t246260, SITE(159086)); t246260; });
}
(void)({ const bool t246261 = false; set(self, NM(431), Value(t246261), SITE(159087)); t246261; });
(void)({ const Value t246262 = self; ({ const Value t246263[] = {Value(0.0), v_98184, dt_98185, hold4_98186, s2_98183, Value(false)}; invoke(t246262, NM(1192), SITE(159088), t246263, uint32_t(6)); }); });
(void)({ const bool t246264 = false; set(self, NM(363), Value(t246264), SITE(159089)); t246264; });
return ({ const Value t246265 = made(SHAPE(2397), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246265, SITE(159090)); t246265; });
}
}
double d_98203 = (num(s2_98183) - num(get(i_98202, NM(77), SITE(159091)))); double a2_98204 = std::fabs(d_98203); double gate3_98205 = (-Jmax(95.0, ({ double t246266 = (num(get(G.STOP_672, NM(100), SITE(159092))) - 12.0); Jmin(t246266, (26.0 + (num(v_98184) * 2.6))); })));
if (truthy(({ const Value t246267 = tap_98196; !truthy(t246267) ? t246267 : Value(!truthy(get(self, NM(431), SITE(159093)))); }))) {
{
if (truthy(({ const Value t246270 = ({ const Value t246269 = ({ const bool t246268 = !truthy(get(self, NM(363), SITE(159094))); !t246268 ? Value(t246268) : get(self, NM(494), SITE(159095)); }); !truthy(t246269) ? t246269 : Value((d_98203 > gate3_98205)); }); !truthy(t246270) ? t246270 : Value(less(v_98184, Value(1.0), 1)); }))) {
(void)({ const Value t246271 = null; set(self, NM(494), t246271, SITE(159096)); t246271; });
} else {
{
(void)({ const bool t246272 = !truthy(get(self, NM(363), SITE(159097))); set(self, NM(363), Value(t246272), SITE(159098)); t246272; });
(void)({ const Value t246273 = null; set(self, NM(494), t246273, SITE(159099)); t246273; });
if (truthy(({ const Value t246275 = ({ const Value t246274 = get(self, NM(363), SITE(159100)); !truthy(t246274) ? t246274 : Value(less(v_98184, Value(1.0), 1)); }); !truthy(t246275) ? t246275 : Value((d_98203 > gate3_98205)); }))) {
(void)({ const Value t246276 = self; invoke(t246276, NM(417), SITE(159101), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159102)))) {
(void)({ const bool t246277 = false; set(self, NM(2870), Value(t246277), SITE(159103)); t246277; });
}
}
}
if (truthy(({ const Value t246280 = ({ const Value t246279 = ({ const Value t246278 = get(self, NM(363), SITE(159104)); !truthy(t246278) ? t246278 : Value(!truthy(get(self, NM(431), SITE(159105)))); }); !truthy(t246279) ? t246279 : Value(less(v_98184, Value(1.0), 1)); }); !truthy(t246280) ? t246280 : Value((d_98203 > gate3_98205)); }))) {
(void)({ const Value t246281 = self; invoke(t246281, NM(417), SITE(159106), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246282 = get(self, NM(2870), SITE(159107)); !truthy(t246282) ? t246282 : Value(less(v_98184, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246283 = true; set(self, NM(363), Value(t246283), SITE(159108)); t246283; });
(void)({ const bool t246284 = false; set(self, NM(2870), Value(t246284), SITE(159109)); t246284; });
(void)({ const Value t246285 = null; set(self, NM(494), t246285, SITE(159110)); t246285; });
}
}
if (truthy(get(self, NM(431), SITE(159111)))) {
(void)({ const Value t246286 = null; set(self, NM(494), t246286, SITE(159112)); t246286; });
}
Value wants_98206 = ({ const Value t246287 = get(self, NM(363), SITE(159113)); truthy(t246287) ? t246287 : get(self, NM(2870), SITE(159114)); });
if (less(Value(a2_98204), get(G.STOP_672, NM(100), SITE(159115)), 1)) {
{
if (truthy(({ const Value t246288 = get(self, NM(431), SITE(159116)); !truthy(t246288) ? t246288 : Value(less(v_98184, Value(0.0), 1)); }))) {
(void)({ const bool t246289 = false; set(self, NM(363), Value(t246289), SITE(159117)); t246289; });
}
(void)({ const bool t246290 = false; set(self, NM(431), Value(t246290), SITE(159118)); t246290; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159119)))) {
{
if (((less(v_98184, Value(0.0), 1) && (d_98203 < gate3_98205)) && !truthy(get(self, NM(1186), SITE(159120))))) {
{
if (truthy(({ const Value t246293 = get(self, NM(363), SITE(159121)); truthy(t246293) ? t246293 : ({ const Value t246292 = ({ const Value t246291 = mode_98191; !truthy(t246291) ? t246291 : Value(less(v_98184, Value(8.0), 0)); }); !truthy(t246292) ? t246292 : Value((d_98203 > (-180.0))); }); }))) {
(void)({ const bool t246294 = true; set(self, NM(431), Value(t246294), SITE(159122)); t246294; });
}
}
} else {
if (truthy(({ const bool t246297 = (less(v_98184, Value(0.0), 0) && (d_98203 > 95.0)); !t246297 ? Value(t246297) : ({ const Value t246296 = wants_98206; truthy(t246296) ? t246296 : ({ const Value t246295 = low9_98192; !truthy(t246295) ? t246295 : Value(equal(get(i_98202, NM(56), SITE(159123)), TX(40))); }); }); }))) {
(void)({ const bool t246298 = true; set(self, NM(431), Value(t246298), SITE(159124)); t246298; });
}
}
}
}
}
if (truthy(({ const Value t246300 = ({ const Value t246299 = get(self, NM(431), SITE(159125)); !truthy(t246299) ? t246299 : Value((d_98203 > (num(get(G.STOP_672, NM(100), SITE(159126))) - 8.0))); }); !truthy(t246300) ? t246300 : Value(less(v_98184, Value(0.0), 1)); }))) {
{
(void)({ const bool t246301 = false; set(self, NM(363), Value(t246301), SITE(159127)); t246301; });
}
}
(void)({ const Value t246302 = self; ({ const Value t246303[] = {Value(d_98203), v_98184, dt_98185, hold4_98186, s2_98183, ({ const Value t246307 = get(self, NM(431), SITE(159128)); truthy(t246307) ? t246307 : ({ const Value t246306 = ({ const Value t246305 = ({ const Value t246304 = get(self, NM(363), SITE(159129)); !truthy(t246304) ? t246304 : Value(!truthy(get(self, NM(1186), SITE(159130)))); }); !truthy(t246305) ? t246305 : Value(less(v_98184, Value(0.0), 1)); }); !truthy(t246306) ? t246306 : Value((d_98203 < gate3_98205)); }); })}; invoke(t246302, NM(1192), SITE(159131), t246303, uint32_t(6)); }); });
(void)({ const Value t246308 = self; ({ const Value t246309[] = {s2_98183, v_98184, dt_98185, Value(d_98203), len2_98193, things20_98194, get(i_98202, NM(56), SITE(159132))}; invoke(t246308, NM(2757), SITE(159133), t246309, uint32_t(7)); }); });
double near13_98207 = (truthy(({ const Value t246310 = get(self, NM(431), SITE(159135)); truthy(t246310) ? t246310 : Value((a2_98204 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98204 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159134))) ? 1.0 : 0.6)) : 0.0); Value out10_98208 = made(SHAPE(2397), {TX(203), Value(0.0), Value(near13_98207), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98202, NM(77), SITE(159136))) - num(s2_98183))), i_98202});
(void)({ const Value t246311 = out10_98208; set(self, NM(441), t246311, SITE(159137)); t246311; });
if (equal(mode_98191, Value(0.0))) {
{
Value at14_98218 = ({ const bool t246312 = less(Value(std::fabs(num(v_98184))), get(G.FUEL_679, NM(523), SITE(159138)), 0); !t246312 ? Value(t246312) : get(self, NM(431), SITE(159139)); });
(void)({ const Value t246313 = (truthy(at14_98218) ? add(get(self, NM(122), SITE(159140)), dt_98185) : Value(0.0)); set(self, NM(122), t246313, SITE(159141)); t246313; });
Value f3_98219 = ({ const Value t246314[] = {w_98195, Value((num(s2_98183) - (num(v_98184) * num(dt_98185)))), s2_98183, dt_98185, made(SHAPE(2398), {({ const Value t246315 = at14_98218; !truthy(t246315) ? t246315 : Value(less(get(self, NM(122), SITE(159142)), Value(0.7), 1)); }), room8_98189, tank3_98190})}; call(G.fuelStop_5975, undefined, t246314, uint32_t(5)); });
(void)({ const Value t246319 = (truthy(({ const Value t246318 = get(self, NM(431), SITE(159145)); !truthy(t246318) ? t246318 : Value((d_98203 < (-num(get(G.FUEL_679, NM(519), SITE(159146)))))); })) ? TX(2748) : (truthy(({ const Value t246317 = ({ const Value t246316 = wants_98206; !truthy(t246316) ? t246316 : Value(!truthy(get(self, NM(431), SITE(159144)))); }); !truthy(t246317) ? t246317 : Value((d_98203 > gate3_98205)); })) ? TX(13965) : get(f3_98219, NM(520), SITE(159143)))); set(out10_98208, NM(520), t246319, SITE(159147)); t246319; });
(void)({ const Value t246320 = get(f3_98219, NM(521), SITE(159148)); set(out10_98208, NM(521), t246320, SITE(159149)); t246320; });
(void)({ const bool t246321 = less(get(f3_98219, NM(521), SITE(159150)), Value(0.0), 1); set(out10_98208, NM(3711), Value(t246321), SITE(159151)); t246321; });
if (!equal(get(f3_98219, NM(520), SITE(159152)), TX(203))) {
(void)({ const Value t246322 = get(f3_98219, NM(12), SITE(159153)); set(out10_98208, NM(12), t246322, SITE(159154)); t246322; });
}
(void)({ const Value t246326 = (truthy(({ const bool t246325 = (equal(get(out10_98208, NM(520), SITE(159157)), TX(205)) || equal(get(out10_98208, NM(520), SITE(159158)), TX(206))); t246325 ? Value(t246325) : ({ const Value t246324 = ({ const Value t246323 = get(self, NM(363), SITE(159159)); !truthy(t246323) ? t246323 : Value(!truthy(get(self, NM(431), SITE(159160)))); }); !truthy(t246324) ? t246324 : Value((d_98203 < (-num(get(G.STOP_672, NM(100), SITE(159161)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_672, NM(100), SITE(159155)))) - d_98203))) : get(f3_98219, NM(12), SITE(159156))); set(out10_98208, NM(3785), t246326, SITE(159162)); t246326; });
(void)({ const Value t246327 = get(f3_98219, NM(525), SITE(159163)); set(out10_98208, NM(525), t246327, SITE(159164)); t246327; });
if (truthy(get(f3_98219, NM(522), SITE(159165)))) {
(void)({ const Value t246328 = get(f3_98219, NM(522), SITE(159166)); set(out10_98208, NM(522), t246328, SITE(159167)); t246328; });
}
return out10_98208;
}
}
if (truthy(({ const Value t246329 = get(self, NM(431), SITE(159168)); !truthy(t246329) ? t246329 : Value(equal(get(i_98202, NM(56), SITE(159169)), TX(41))); }))) {
{
(void)({ const double t246330 = 0.0; set(out10_98208, NM(883), Value(t246330), SITE(159170)); t246330; });
{ double q2_98220 = 1.0;
for (; ({ double t246332 = q2_98220; less(Value(t246332), get(G.STOP_672, NM(875), SITE(159171)), 0); }); (q2_98220 = (q2_98220 + 1.0))) {
if (({ double t246335 = std::fabs((num(({ const Value t246333[] = {i_98202, Value(q2_98220)}; call(G.dockAt_678, undefined, t246333, uint32_t(2)); })) - num(s2_98183))); (t246335 < std::fabs((num(({ const Value t246334[] = {i_98202, get(out10_98208, NM(883), SITE(159172))}; call(G.dockAt_678, undefined, t246334, uint32_t(2)); })) - num(s2_98183)))); })) {
(void)({ const double t246336 = q2_98220; set(out10_98208, NM(883), Value(t246336), SITE(159173)); t246336; });
}
} }
(void)({ const Value t246337 = ((d_98203 < (-num(get(G.STOP_672, NM(504), SITE(159177))))) ? TX(2748) : (less(Value(d_98203), get(G.STOP_672, NM(504), SITE(159176)), 1) ? TX(4726) : ((((std::fabs(num(v_98184)) < 0.3) && less(Value(std::fabs(d_98203)), get(G.REST4_4492, NM(197), SITE(159174)), 2)) && less(get(self, NM(854), SITE(159175)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98208, NM(520), t246337, SITE(159178)); t246337; });
(void)({ const double t246338 = ((d_98203 < (-num(get(G.REST4_4492, NM(197), SITE(159182))))) ? ((-num(get(G.REST4_4492, NM(197), SITE(159179)))) - d_98203) : (less(Value(d_98203), get(G.REST4_4492, NM(197), SITE(159181)), 1) ? (num(get(G.REST4_4492, NM(197), SITE(159180))) - d_98203) : 0.0)); set(out10_98208, NM(3785), Value(t246338), SITE(159183)); t246338; });
return out10_98208;
}
}
if (truthy(get(self, NM(431), SITE(159184)))) {
{
double n3_98221 = (-1.0); double best2_98222 = 1000000000.0;
{ double q2_98225 = 0.0;
for (; ({ double t246340 = q2_98225; less(Value(t246340), get(G.STOP_672, NM(875), SITE(159185)), 0); }); (q2_98225 = (q2_98225 + 1.0))) {
{
double e_98226 = (num(({ const Value t246341[] = {i_98202, Value(q2_98225)}; call(G.dockAt_678, undefined, t246341, uint32_t(2)); })) - num(s2_98183));
if (((e_98226 > (-num(get(G.STOP_672, NM(197), SITE(159186))))) && (e_98226 < best2_98222))) {
{
(void)(best2_98222 = e_98226);
(void)(n3_98221 = q2_98225);
}
}
}
} }
if ((n3_98221 < 0.0)) {
{
(void)(n3_98221 = (num(get(G.STOP_672, NM(875), SITE(159187))) - 1.0));
(void)(best2_98222 = (num(({ const Value t246342[] = {i_98202, Value(n3_98221)}; call(G.dockAt_678, undefined, t246342, uint32_t(2)); })) - num(s2_98183)));
}
}
(void)({ const double t246343 = n3_98221; set(out10_98208, NM(883), Value(t246343), SITE(159188)); t246343; });
(void)({ const double t246344 = best2_98222; set(out10_98208, NM(3785), Value(t246344), SITE(159189)); t246344; });
bool still12_98223 = (std::fabs(num(v_98184)) < 0.15); bool on13_98224 = ((still12_98223 && ({ double t246345 = std::fabs(best2_98222); less(Value(t246345), get(G.STOP_672, NM(197), SITE(159190)), 2); })) && (std::fabs(({ Value t246346 = get(self, NM(854), SITE(159191)); (num(t246346) - num(get(G.STOP_672, NM(854), SITE(159192)))); })) < 0.7));
(void)({ const Value t246347 = ((d_98203 < (-num(get(G.STOP_672, NM(504), SITE(159194))))) ? TX(2748) : (less(Value(d_98203), get(G.STOP_672, NM(504), SITE(159193)), 1) ? TX(4726) : TX(26))); set(out10_98208, NM(520), t246347, SITE(159195)); t246347; });
if (on13_98224) {
{
(void)({ const Value t246348 = (less(hand7_98188, Value(0.5), 1) ? (less(room8_98189, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98208, NM(520), t246348, SITE(159196)); t246348; });
(void)({ const Value t246349 = (less(hand7_98188, Value(0.5), 1) ? add(get(self, NM(122), SITE(159197)), dt_98185) : Value(0.0)); set(self, NM(122), t246349, SITE(159198)); t246349; });
if ((equal(get(out10_98208, NM(520), SITE(159199)), TX(657)) && ({ Value t246350 = get(self, NM(122), SITE(159200)); less(t246350, get(G.STOP_672, NM(932), SITE(159201)), 1); }))) {
{
(void)({ const double t246351 = Jmin(num(room8_98189), (num(get(G.FUEL_679, NM(948), SITE(159202))) * num(dt_98185))); set(out10_98208, NM(521), Value(t246351), SITE(159203)); t246351; });
(void)({ const bool t246352 = true; set(out10_98208, NM(3711), Value(t246352), SITE(159204)); t246352; });
(void)({ const double t246354 = ({ Value t246353 = get(out10_98208, NM(521), SITE(159205)); (num(t246353) * num(get(i_98202, NM(477), SITE(159206)))); }); set(out10_98208, NM(525), Value(t246354), SITE(159207)); t246354; });
}
}
}
} else {
(void)({ const double t246355 = 0.0; set(self, NM(122), Value(t246355), SITE(159208)); t246355; });
}
return out10_98208;
}
}
(void)({ const double t246356 = 0.0; set(self, NM(122), Value(t246356), SITE(159209)); t246356; });
double to_98209 = ((-num(get(G.STOP_672, NM(100), SITE(159210)))) - d_98203);
if (((d_98203 > gate3_98205) && (d_98203 < 1500.0))) {
{
(void)({ const Value t246358 = (truthy(({ const bool t246357 = (d_98203 > 0.0); t246357 ? Value(t246357) : wants_98206; })) ? TX(13965) : TX(203)); set(out10_98208, NM(520), t246358, SITE(159211)); t246358; });
(void)({ const double t246359 = (d_98203 - gate3_98205); set(out10_98208, NM(3785), Value(t246359), SITE(159212)); t246359; });
if ((((d_98203 > 0.0) && (!truthy(low9_98192) || equal(get(i_98202, NM(56), SITE(159213)), TX(41)))) && !truthy(wants_98206))) {
(void)({ const Value t246360 = TX(203); set(out10_98208, NM(520), t246360, SITE(159214)); t246360; });
}
}
} else {
if (less(Value(to_98209), (equal(get(i_98202, NM(56), SITE(159217)), TX(41)) ? get(G.REST4_4492, NM(379), SITE(159215)) : get(G.FUEL_679, NM(379), SITE(159216))), 0)) {
{
(void)({ const Value t246361 = (less(Value(to_98209), get(G.FUEL_679, NM(371), SITE(159218)), 0) ? TX(205) : TX(206)); set(out10_98208, NM(520), t246361, SITE(159219)); t246361; });
(void)({ const double t246362 = Jmax(0.0, to_98209); set(out10_98208, NM(3785), Value(t246362), SITE(159220)); t246362; });
}
}
}
return out10_98208;
}
// today 149224
Value w17355(const Call& c) { (void)c;      
Value d_98403 = construct(global(NM(511), SITE(159726)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98403) - num(({ const Value t246900[] = {({ const Value t246901 = d_98403; invoke(t246901, NM(3794), SITE(159727), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159728)), t246900, uint32_t(3)); }))) / 86400000.0)));
}
// function 149731
Value w17404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98532 = c[0]; Value v2_98533 = c[1]; 
return ({ const Value t247609 = get(self, NM(3524), SITE(160649)); ({ const Value t247610[] = {TX(2732), made(SHAPE(1052), {k_98532, v2_98533})}; invoke(t247609, NM(2317), SITE(160650), t247610, uint32_t(2)); }); });
}
// flat10 149930
Value w17427(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98630 = c.fn->held_()[0]; const Value box10_98644 = c.fn->held_()[1]; const Value st4_98643 = c.fn->held_()[2];   
return f1974(x_98630, box10_98644, get(self, NM(119), SITE(161562)), st4_98643);
}
// none 151519
Value w17564(const Call& c) { (void)c;      
return TX(14439);
}
// tease 151775
Value w17639(const Call& c) { (void)c;      
return TX(14771);
}
// act 151825
Value w17658(const Call& c) { (void)c;     Value x_99141 = c[0]; 
(void)({ const double t249223 = 1.0; set(get(x_99141, NM(181), SITE(162376)), NM(2002), Value(t249223), SITE(162377)); t249223; });
return undefined;
}
// log 152229
Value w17772(const Call& c) { (void)c;      
return TX(15287);
}
// function 152310
Value w17798(const Call& c) { (void)c;     Value x_99276 = c[0]; 
return get(get(x_99276, NM(181), SITE(162592)), NM(2004), SITE(162593));
}
// function 152333
Value w17814(const Call& c) { (void)c;     Value x_99293 = c[0]; 
return Value((less(get(x_99293, NM(115), SITE(162636)), Value(9.0), 1) && less(get(x_99293, NM(115), SITE(162637)), Value(19.0), 0)));
}
// round52 152565
Value w17830(const Call& c) { (void)c;     Value v_99316 = c[0]; 
return Value((less(v_99316, Value(200.0), 0) ? (Jround((num(v_99316) / 5.0)) * 5.0) : (less(v_99316, Value(5000.0), 0) ? (Jround((num(v_99316) / 25.0)) * 25.0) : (Jround((num(v_99316) / 250.0)) * 250.0))));
}
// advert 153076
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99549 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249770[] = {car3_99549}; call(G.told3_4736, undefined, t249770, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249771[] = {car3_99549}; call(G.told3_4736, undefined, t249771, uint32_t(1)); })))))});
}
// wet5 153326
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99583 = c[0]; 
return ({ const bool t249864 = equal(get(q2_99583, NM(135), SITE(162958)), TX(1226)); t249864 ? Value(t249864) : ({ const Value t249862 = G.OPEN4_4761; ({ const Value t249863[] = {get(q2_99583, NM(110), SITE(162959))}; invoke(t249862, NM(277), SITE(162960), t249863, uint32_t(1)); }); }); });
}
// function 155595
Value w18277(const Call& c) { (void)c;     Value m3_100169 = c[0]; 
return ({ const Value t251696 = get(m3_100169, NM(2095), SITE(164502)); !t251696.none() ? t251696 : Value(0.0); });
}
// function 155676
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     const Value t252194 = listOf(c[0]); Value k_100258 = element(t252194, 0.0); Value v_100259 = element(t252194, 1.0); 
return listed({({ const Value t252195[] = {k_100258}; call(G.cap3_4673, undefined, t252195, uint32_t(1)); }), ({ const Value t252196[] = {v_100259}; call(G.plus_4678, undefined, t252196, uint32_t(1)); })});
}
// function 155700
Value w18341(const Call& c) { (void)c;     Value x_100305 = c[0]; 
return get(get(x_100305, NM(554), SITE(165313)), NM(525), SITE(165314));
}
// function 155711
Value w18349(const Call& c) { (void)c;     Value p_100320 = c[0]; 
return element(made(SHAPE(2534), {TX(13967), TX(4902), TX(16024)}), p_100320);
}
// slip 156121
Value w18467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100583 = c[0]; Value t_100584 = c[1]; 
const Value t253370 = get(self, NM(3524), SITE(166351)); needObject(t253370); Value S37_100585 = get(t253370, NM(601), SITE(166352)); Value r_100586 = get(S37_100585, NM(1783), SITE(166353)); Value run9_100587 = get(r_100586, NM(336), SITE(166354)); Value res_100588 = ({ const Value t253371 = self; ({ const Value t253372[] = {t_100584}; invoke(t253371, NM(2349), SITE(166355), t253372, uint32_t(1)); }); }); Value o_100589 = ({ const Value t253373 = self; ({ const Value t253374[] = {res_100588}; invoke(t253373, NM(2007), SITE(166356), t253374, uint32_t(1)); }); }); Value th2_100590 = get(run9_100587, NM(1982), SITE(166357)); Value y_100591 = ({ const Value t253376 = ({ const Value t253375 = get(run9_100587, NM(2052), SITE(166358)); !truthy(t253375) ? t253375 : Value(!truthy(get(run9_100587, NM(857), SITE(166359)))); }); !truthy(t253376) ? t253376 : get(run9_100587, NM(2053), SITE(166360)); }); Value w_100592 = ({ const Value t253379 = o_100589; !truthy(t253379) ? t253379 : ({ Value t253378 = ({ Value t253377 = G.WHY_4873; element(t253377, get(o_100589, NM(2054), SITE(166361))); }); element(t253378, (truthy(get(o_100589, NM(269), SITE(166362))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100586, NM(2341), SITE(166363)))) {
(void)({ const Value t253380 = self; ({ const Value t253381[] = {r_100586, res_100588}; invoke(t253380, NM(417), SITE(166364), t253381, uint32_t(2)); }); });
}
(void)({ const Value t253431 = glue({TX(4777), (truthy(o_100589) ? (truthy(get(o_100589, NM(269), SITE(166366))) ? TX(3499) : glue({({ const Value t253382[] = {get(th2_100590, NM(64), SITE(166365))}; call(G.h2_4871, undefined, t253382, uint32_t(1)); }), TX(16179)})) : (looseEqual(get(res_100588, NM(2051), SITE(166370)), null) ? TX(4764) : (less(get(res_100588, NM(1470), SITE(166369)), Value(0.0), 0) ? glue({({ const Value t253383[] = {get(res_100588, NM(2051), SITE(166367))}; call(G.f_4870, undefined, t253383, uint32_t(1)); }), TX(16180)}) : ({ const Value t253384[] = {get(res_100588, NM(2051), SITE(166368))}; call(G.f_4870, undefined, t253384, uint32_t(1)); })))), TX(2647), (truthy(o_100589) ? glue({TX(2707), w_100592, (truthy(({ const Value t253386 = regex(TX(16181), ""); ({ const Value t253387[] = {w_100592}; invoke(t253386, NM(210), SITE(166372), t253387, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253385[] = {get(o_100589, NM(2055), SITE(166371))}; call(G.f_4870, undefined, t253385, uint32_t(1)); }), TX(2683)}) : TX(2)), TX(16182)}) : TX(2)), (less(get(res_100588, NM(1981), SITE(166375)), Value(0.0), 1) ? glue({TX(16183), ({ const Value t253388[] = {({ const Value t253389 = get(r_100586, NM(1218), SITE(166373)); truthy(t253389) ? t253389 : glue({TX(3359), Value(Jround(num(get(res_100588, NM(1981), SITE(166374))))), TX(3360)}); })}; call(G.h2_4871, undefined, t253388, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t253393 = get(get(S37_100585, NM(2327), SITE(166379)), NM(1048), SITE(166380)); !truthy(t253393) ? t253393 : Value((!looseEqual(get(res_100588, NM(2051), SITE(166381)), null) || less(get(res_100588, NM(1470), SITE(166382)), Value(0.0), 0))); })) ? ({ const Value t253391 = glue({TX(16184), ({ const Value t253390[] = {get(res_100588, NM(1470), SITE(166376)), Value(equal(get(run9_100587, NM(261), SITE(166377)), TX(3336)))}; call(G.startWord_4874, undefined, t253390, uint32_t(2)); }), TX(2649)}); ({ const Value t253392[] = {regex(TX(16185), ""), TX(2)}; invoke(t253391, NM(1536), SITE(166378), t253392, uint32_t(2)); }); }) : TX(2)), TX(16186), (truthy(th2_100590) ? glue({TX(16187), ({ const Value t253394[] = {get(th2_100590, NM(64), SITE(166383))}; call(G.h2_4871, undefined, t253394, uint32_t(1)); }), TX(16188)}) : TX(2)), TX(16189), (truthy(y_100591) ? ({ Value t253399 = ({ const Value t253395 = get(run9_100587, NM(2053), SITE(166384)); ({ const Value t253396[] = {Value(2.0)}; invoke(t253395, NM(174), SITE(166385), t253396, uint32_t(1)); }); }); f18469(TX(15708), t253399, ({ const Value t253397 = get(th2_100590, NM(2053), SITE(166386)); ({ const Value t253398[] = {Value(2.0)}; invoke(t253397, NM(174), SITE(166387), t253398, uint32_t(1)); }); }), th2_100590); }) : TX(2)), (truthy(({ const Value t253416 = ({ const Value t253413 = th2_100590; !truthy(t253413) ? t253413 : Value(!truthy(y_100591)); }); !truthy(t253416) ? t253416 : Value((std::fabs(num(({ const Value t253414 = self; ({ const Value t253415[] = {run9_100587}; invoke(t253414, NM(856), SITE(166394), t253415, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253412 = (less(({ const Value t253404 = self; ({ const Value t253405[] = {run9_100587}; invoke(t253404, NM(856), SITE(166390), t253405, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253402 = ({ const Value t253400 = self; ({ const Value t253401[] = {run9_100587}; invoke(t253400, NM(856), SITE(166388), t253401, uint32_t(1)); }); }); ({ const Value t253403[] = {Value(2.0)}; invoke(t253402, NM(174), SITE(166389), t253403, uint32_t(1)); }); }) : TX(3421)); f18469(TX(15844), t253412, (less(({ const Value t253410 = self; ({ const Value t253411[] = {run9_100587}; invoke(t253410, NM(856), SITE(166393), t253411, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253408 = Value((-num(({ const Value t253406 = self; ({ const Value t253407[] = {run9_100587}; invoke(t253406, NM(856), SITE(166391), t253407, uint32_t(1)); }); })))); ({ const Value t253409[] = {Value(2.0)}; invoke(t253408, NM(174), SITE(166392), t253409, uint32_t(1)); }); }) : TX(3421)), th2_100590); }) : TX(2)), ({ Value t253421 = (truthy(({ const Value t253418 = get(res_100588, NM(1470), SITE(166396)); truthy(t253418) ? t253418 : Value(!looseEqual(get(res_100588, NM(2051), SITE(166397)), null)); })) ? ({ const Value t253417[] = {get(res_100588, NM(1470), SITE(166395))}; call(G.f_4870, undefined, t253417, uint32_t(1)); }) : TX(3421)); f18469(TX(15706), t253421, ({ const Value t253420 = th2_100590; !truthy(t253420) ? t253420 : ({ const Value t253419[] = {get(th2_100590, NM(1470), SITE(166398))}; call(G.f_4870, undefined, t253419, uint32_t(1)); }); }), th2_100590); }), ({ Value t253425 = glue({TX(13855), ({ const Value t253422[] = {get(res_100588, NM(2051), SITE(166399))}; call(G.f_4870, undefined, t253422, uint32_t(1)); }), TX(16190)}); f18469(TX(15707), t253425, ({ const Value t253424 = th2_100590; !truthy(t253424) ? t253424 : glue({TX(13855), ({ const Value t253423[] = {get(th2_100590, NM(2051), SITE(166400))}; call(G.f_4870, undefined, t253423, uint32_t(1)); }), TX(16190)}); }), th2_100590); }), (truthy(y_100591) ? ({ Value t253428 = ({ Value t253426 = get(res_100588, NM(2051), SITE(166401)); f18468(t253426, get(run9_100587, NM(2053), SITE(166402))); }); f18469(TX(16191), t253428, ({ Value t253427 = get(th2_100590, NM(2051), SITE(166403)); f18468(t253427, get(th2_100590, NM(2053), SITE(166404))); }), th2_100590); }) : TX(2)), (truthy(({ const bool t253430 = !truthy(th2_100590); !t253430 ? Value(t253430) : element(get(get(S37_100585, NM(336), SITE(166407)), NM(2339), SITE(166408)), 0.0); })) ? f18469(TX(16192), ({ const Value t253429[] = {element(element(get(get(S37_100585, NM(336), SITE(166405)), NM(2339), SITE(166406)), 0.0), 0.0)}; call(G.f_4870, undefined, t253429, uint32_t(1)); }), undefined, th2_100590) : TX(2)), TX(16193)}); set(el2_100583, NM(2352), t253431, SITE(166409)); t253431; });
(void)({ const bool t253432 = true; set(get(S37_100585, NM(336), SITE(166410)), NM(329), Value(t253432), SITE(166411)); t253432; });
return undefined;
}
// coated 156887
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100720 = c[0]; Value V3_100721 = c[1]; Value s2_100722 = c[2]; 
Value q2_100723 = get(s2_100722, NM(2240), SITE(166804)); Value to_100724 = get(self, NM(1021), SITE(166805)); Value rest5_100725 = ({ Obj* t253771 = object(2); copyInto(t253771, s2_100722); t253771->put(NM(2240), null); Value{t253771}; }); Value M7_100726 = ({ const Value t253776 = get(q2_100723, NM(838), SITE(166806)); !truthy(t253776) ? t253776 : ({ Value t253773; t253773 = ({ const Value t253774 = x_100720; const Value t253775 = get(t253774, NM(215), SITE(166807)); if (t253775.none()) goto L253772; call(t253775, t253774, nullptr, uint32_t(0)); }); L253772: t253773; }); }); Value k_100727 = get(V3_100721, NM(135), SITE(166808)); Value X_100728 = ({ const Value t253777 = V3_100721; ({ const Value t253778[] = {get(get(self, NM(1146), SITE(166809)), NM(222), SITE(166810))}; invoke(t253777, NM(83), SITE(166811), t253778, uint32_t(1)); }); });
if (truthy(get(q2_100723, NM(838), SITE(166812)))) {
{
(void)({ const Value t253779 = get(q2_100723, NM(100), SITE(166813)); set(self, NM(1021), t253779, SITE(166814)); t253779; });
(void)({ const Value t253780 = self; ({ const Value t253781[] = {x_100720, V3_100721, rest5_100725}; invoke(t253780, NM(307), SITE(166815), t253781, uint32_t(3)); }); });
(void)({ const Value t253782 = to_100724; set(self, NM(1021), t253782, SITE(166816)); t253782; });
}
} else {
(void)({ const Value t253783 = self; ({ const Value t253784[] = {x_100720, V3_100721, rest5_100725}; invoke(t253783, NM(307), SITE(166817), t253784, uint32_t(3)); }); });
}
if (truthy(({ const Value t253785 = M7_100726; !truthy(t253785) ? t253785 : lengthOf(get(q2_100723, NM(838), SITE(166818)), SITE(166819)); }))) {
{
Value W8_100729 = get(get(x_100720, NM(1497), SITE(166820)), NM(27), SITE(166821)); Value H6_100730 = get(get(x_100720, NM(1497), SITE(166822)), NM(40), SITE(166823)); Value page4_100731 = Value(function(w18545, "page4", 1, {W8_100729, H6_100730, M7_100726, self}, 2)); Value a2_100732 = ({ const Value t253786[] = {Value(0.0)}; call(page4_100731, undefined, t253786, uint32_t(1)); }); Value b_100733 = ({ const Value t253787[] = {Value(1.0)}; call(page4_100731, undefined, t253787, uint32_t(1)); });
(void)({ const Value t253788 = self; ({ const Value t253789[] = {a2_100732, V3_100721, rest5_100725}; invoke(t253788, NM(307), SITE(166824), t253789, uint32_t(3)); }); });
(void)({ const Value t253790 = TX(14); set(b_100733, NM(25), t253790, SITE(166825)); t253790; });
(void)({ const double t253791 = 0.34; set(b_100733, NM(45), Value(t253791), SITE(166826)); t253791; });
for (Walk t253792(get(q2_100723, NM(838), SITE(166827))); t253792.next();) { const Value t253793 = listOf(t253792.now()); Value x02_100736 = element(t253793, 0.0); Value x12_100737 = element(t253793, 1.0); Value y02_100738 = element(t253793, 2.0); Value y12_100739 = element(t253793, 3.0);
{ double n3_100740 = 0.0;
for (; (n3_100740 < 8.0); (n3_100740 = (n3_100740 + 1.0))) {
{
double e_100741 = (((n3_100740 - 5.0) * 0.022) * num(k_100727));
(void)({ const Value t253795 = b_100733; ({ const Value t253796[] = {Value((num(add(X_100728, Value((num(x02_100736) * num(k_100727))))) - e_100741)), Value((({ Value t253797 = get(V3_100721, NM(8), SITE(166828)); (num(t253797) - (num(y12_100739) * num(k_100727))); }) - e_100741)), Value((((num(x12_100737) - num(x02_100736)) * num(k_100727)) + (2.0 * e_100741))), Value((((num(y12_100739) - num(y02_100738)) * num(k_100727)) + (2.0 * e_100741)))}; invoke(t253795, NM(44), SITE(166829), t253796, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t253798 = a2_100732; ({ const Value t253799[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253798, NM(1039), SITE(166830), t253799, uint32_t(6)); }); });
(void)({ const Value t253800 = TX(1869); set(a2_100732, NM(220), t253800, SITE(166831)); t253800; });
(void)({ const Value t253801 = a2_100732; ({ const Value t253802[] = {get(b_100733, NM(1497), SITE(166832)), Value(0.0), Value(0.0)}; invoke(t253801, NM(46), SITE(166833), t253802, uint32_t(3)); }); });
(void)({ const Value t253803 = x_100720; invoke(t253803, NM(31), SITE(166834), nullptr, uint32_t(0)); });
(void)({ const Value t253804 = x_100720; ({ const Value t253805[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253804, NM(1039), SITE(166835), t253805, uint32_t(6)); }); });
(void)({ const Value t253806 = x_100720; ({ const Value t253807[] = {get(a2_100732, NM(1497), SITE(166836)), Value(0.0), Value(0.0)}; invoke(t253806, NM(46), SITE(166837), t253807, uint32_t(3)); }); });
(void)({ const Value t253808 = x_100720; invoke(t253808, NM(38), SITE(166838), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100723, NM(847), SITE(166839)))) {
(void)({ const Value t253809 = self; ({ const Value t253810[] = {x_100720, V3_100721, get(q2_100723, NM(847), SITE(166840))}; invoke(t253809, NM(847), SITE(166841), t253810, uint32_t(3)); }); });
}
return undefined;
}
// ALWAYS 157395
Value w18609(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5006;
}
// highFor 157536
Value w18654(const Call& c) { (void)c;     Value G16_100964 = c[0]; Value t254288 = c[1]; if (t254288.undef()) t254288 = get(G16_100964, NM(200), SITE(167269)); Value H6_100965 = t254288; 
return Value(Jmax(0.42, ({ Value t254289 = add(H6_100965, Value(0.27)); (num(t254289) - num(get(G16_100964, NM(528), SITE(167270)))); })));
}
// under8 157736
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value p_101018 = c[0]; Value t254500 = c[1]; if (t254500.undef()) t254500 = Value(object()); Value s2_101019 = t254500; 
(void)({ const Value t254501 = p_101018; ({ const Value t254502[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254501, NM(315), SITE(167376), t254502, uint32_t(3)); }); });
(void)({ const Value t254503 = p_101018; ({ const Value t254504[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7017)}; invoke(t254503, NM(126), SITE(167377), t254504, uint32_t(5)); }); });
for (Walk t254505(listed({Value(0.12), Value(0.62)})); t254505.next();) { Value a2_101021 = t254505.now();
(void)({ const Value t254506 = p_101018; ({ const Value t254507[] = {a2_101021, Value(0.05), Value(0.05), G.IRON_4960}; invoke(t254506, NM(112), SITE(167378), t254507, uint32_t(4)); }); });
}
Value c2_101020 = ({ const Value t254508 = get(s2_101019, NM(128), SITE(167379)); truthy(t254508) ? t254508 : TX(16287); });
(void)({ const Value t254509 = p_101018; ({ const Value t254510[] = {TX(16288), ({ const Value t254511 = p_101018; ({ const Value t254512[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16289)}), listed({Value(1.0), c2_101020})}; invoke(t254511, NM(236), SITE(167380), t254512, uint32_t(6)); }); })}; invoke(t254509, NM(217), SITE(167381), t254510, uint32_t(2)); }); });
(void)({ const Value t254513[] = {p_101018, listed({TX(16290), TX(16291), TX(16292)})}; call(G.folds_4969, undefined, t254513, uint32_t(2)); });
if (truthy(get(s2_101019, NM(1812), SITE(167382)))) {
(void)({ const Value t254514 = p_101018; ({ const Value t254515[] = {Value(0.4), Value(0.4), Value(function(w18673, "", 1, {s2_101019}, 2)), Value((-0.05))}; invoke(t254514, NM(431), SITE(167383), t254515, uint32_t(4)); }); });
}
return undefined;
}
// function 158406
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101252 = c.fn->held_()[0]; const Value h4_101261 = c.fn->held_()[1]; const Value t_101256 = c.fn->held_()[2]; const Value pull2_101257 = c.fn->held_()[3]; const Value d_101259 = c.fn->held_()[4];  Value p2_101263 = c[0]; 
return ({ const Value t255060[] = {p2_101263, (equal(i_101252, ({ 0.0; undefined; })) ? Value(({ double t255061 = (G.BEAM2_4954 - 0.7); Jmin(t255061, num(add(h4_101261, Value(0.3)))); })) : h4_101261), Value(0.0), t_101256, pull2_101257, d_101259}; call(G.blockAt_4988, undefined, t255060, uint32_t(6)); });
}
// HALF 158647
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5017);
}
// plan 158657
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6860;
}
// function 159046
Value w18866(const Call& c) { (void)c;   const Value s2_101411 = c.fn->held_()[0]; const Value p_101410 = c.fn->held_()[1]; const double j_101414 = num(c.fn->held_()[2]);  const Value t255510 = listOf(c[0]); Value q2_101415 = element(t255510, 0.0); Value a2_101416 = element(t255510, 1.0); Value n3_101417 = c[1]; 
return ((equal(n3_101417, Value(2.0)) && less(get(s2_101411, NM(2238), SITE(168141)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255511 = p_101410; ({ const Value t255512[] = {({ Value t255514 = add(a2_101416, Value((truthy(get(s2_101411, NM(111), SITE(168136))) ? Jmin(0.14, ({ double t255513 = (num(get(s2_101411, NM(111), SITE(168135))) * 0.01); (t255513 * (1.0 + Jmod(num(n3_101417), 3.0))); })) : 0.0))); add(t255514, Value((j_101414 * (truthy(double(i32(num(n3_101417)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101417, Value(2.0)) && less(get(s2_101411, NM(2238), SITE(168139)), Value(0.0), 1)) ? ({ double t255515 = (4.9 * num(get(s2_101411, NM(2238), SITE(168137)))); (t255515 * num(get(s2_101411, NM(2238), SITE(168138)))); }) : 0.0))), Value(function(w18867, "", 1, {q2_101415}, 2))}; invoke(t255511, NM(431), SITE(168140), t255512, uint32_t(3)); }); }));
}
// outside4 159729
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value p_101583 = c[0]; Value w_101584 = c[1]; Value h4_101585 = c[2]; Value s2_101586 = c[3]; Value t_101587 = c[4]; 
Value d_101588 = ({ const Value t256044[] = {({ const Value t256045 = get(s2_101586, NM(102), SITE(168518)); !t256045.none() ? t256045 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256044, uint32_t(1)); }); Value wet7_101589 = ({ const Value t256046 = get(s2_101586, NM(488), SITE(168519)); truthy(t256046) ? t256046 : Value(0.0); }); Value up6_101591 = ({ const Value t256047[] = {({ const Value t256048[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101588}; call(G.mixc15_5018, undefined, t256048, uint32_t(3)); }), ({ const Value t256049 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256050[] = {Value(function(w18930, "", 1, {d_101588}, 2))}; invoke(t256049, NM(16), SITE(168520), t256050, uint32_t(1)); }); }), Value((truthy(wet7_101589) ? 0.7 : 0.0))}; call(G.mixc15_5018, undefined, t256047, uint32_t(3)); });
(void)({ const Value t256051 = p_101583; ({ const Value t256052[] = {Value(0.0), Value(0.0), w_101584, h4_101585, Value(function(w18931, "", 1, {w_101584, h4_101585, up6_101591, d_101588, wet7_101589, s2_101586, t_101587}, 2))}; invoke(t256051, NM(290), SITE(168521), t256052, uint32_t(5)); }); });
(void)({ const Value t256053 = p_101583; ({ const Value t256054[] = {Value(((num(w_101584) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101585, TX(4240), Value(0.0)}; invoke(t256053, NM(126), SITE(168522), t256054, uint32_t(6)); }); });
(void)({ const Value t256055 = p_101583; ({ const Value t256056[] = {listed({listed({Value(0.05), Value((num(h4_101585) * 0.92))}), listed({Value(0.2), Value((num(h4_101585) * 0.5))})}), TX(5404), Value(0.03)}; invoke(t256055, NM(183), SITE(168523), t256056, uint32_t(3)); }); });
(void)({ const Value t256057 = p_101583; ({ const Value t256058[] = {glue({TX(4058), h4_101585, TX(1622), Value((num(h4_101585) * 0.5)), TX(16492), Value((num(h4_101585) * 0.7)), TX(16493), h4_101585, TX(3696)}), TX(16494), Value(0.0)}; invoke(t256057, NM(217), SITE(168524), t256058, uint32_t(3)); }); });
return undefined;
}
// function 159782
Value w18938(const Call& c) { (void)c;     Value c2_101618 = c[0]; 
return ({ const Value t256125 = c2_101618; ({ const Value t256126[] = {TX(3786), Value(function(w18939, "", 1, {c2_101618}, 2))}; invoke(t256125, NM(2211), SITE(168555), t256126, uint32_t(2)); }); });
}
// function 159796
Value w18942(const Call& c) { (void)c;   const double o_101627 = num(c.fn->held_()[0]); const Value t_101625 = c.fn->held_()[1]; const Value s2_101624 = c.fn->held_()[2];  Value p_101630 = c[0]; 
return ({ const Value t256149 = p_101630; ({ const Value t256150[] = {Value(0.0), Value(0.0), Value(function(w18943, "", 1, {Value(o_101627)}, 2)), Value(({ double t256153 = (0.02 * std::sin((num(t_101625) * 0.8))); (t256153 + ({ double t256152 = (num(({ const Value t256151 = get(s2_101624, NM(2193), SITE(168581)); truthy(t256151) ? t256151 : Value(0.0); })) * 0.2); (t256152 * std::sin((num(t_101625) * 5.0))); })); }))}; invoke(t256149, NM(431), SITE(168582), t256150, uint32_t(4)); }); });
}
// function 159819
Value w18949(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101645 = c.fn->held_()[0];  Value p_101646 = c[0]; 
return ({ const Value t256188[] = {p_101646, get(c2_101645, NM(122), SITE(168610)), get(c2_101645, NM(77), SITE(168611))}; call(G.boiler_5049, undefined, t256188, uint32_t(3)); });
}
// function 160051
Value w18990(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101745 = c[0]; 
const Value t256467 = c2_101745; needObject(t256467); Value P14_101746 = get(t256467, NM(633), SITE(168851)); Value w_101747 = ({ const Value t256468[] = {TX(2880), get(P14_101746, NM(447), SITE(168852)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256468, uint32_t(3)); }); double x_101748 = (num(get(get(get(P14_101746, NM(53), SITE(168853)), NM(3943), SITE(168854)), NM(7), SITE(168855))) - 0.22);
(void)({ const Value t256471 = ({ const Value t256469 = w_101747; ({ const Value t256470[] = {Value(x_101748), Value(1.1)}; invoke(t256469, NM(918), SITE(168856), t256470, uint32_t(2)); }); }); ({ const Value t256472[] = {Value(1.0)}; invoke(t256471, NM(644), SITE(168857), t256472, uint32_t(1)); }); });
Value t0_101749 = get(w_101747, NM(122), SITE(168858));
(void)({ const Value t256481 = ({ const Value t256479 = ({ const Value t256477 = ({ const Value t256475 = ({ const Value t256473 = w_101747; ({ const Value t256474[] = {TX(180), Value(3.6)}; invoke(t256473, NM(922), SITE(168859), t256474, uint32_t(2)); }); }); ({ const Value t256476[] = {TX(762), Value(1.2)}; invoke(t256475, NM(922), SITE(168860), t256476, uint32_t(2)); }); }); ({ const Value t256478[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16441)})}; invoke(t256477, NM(922), SITE(168861), t256478, uint32_t(3)); }); }); ({ const Value t256480[] = {get(P14_101746, NM(447), SITE(168862)), Value(1.1)}; invoke(t256479, NM(918), SITE(168863), t256480, uint32_t(2)); }); }); invoke(t256481, NM(75), SITE(168864), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101747, NM(122), SITE(168865)), Value(array()), listed({listed({add(t0_101749, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101749, Value(3.5)), TX(16367), Value(2.0), Value(0.9)})}), Value(function(w18991, "at", 1, {w_101747, t0_101749}, 2))});
}
// function 163375
Value w19414(const Call& c) { (void)c;     Value l_102875 = c[0]; 
return element(l_102875, 2.0);
}
// view 163511
Value w19435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102920 = get(self, NM(336), SITE(171403));
return (equal(Value(kindOf(get(r_102920, NM(322), SITE(171407)))), TX(111)) ? ({ const Value t259718 = r_102920; ({ const Value t259719[] = {get(r_102920, NM(853), SITE(171404))}; invoke(t259718, NM(322), SITE(171405), t259719, uint32_t(1)); }); }) : get(r_102920, NM(322), SITE(171406)));
}
// function 164011
Value w19539(const Call& c) { (void)c;   const Value id_103216 = c.fn->held_()[0];  Value q2_103227 = c[0]; 
return Value(({ Value t260750 = get(q2_103227, NM(49), SITE(172431)); equal(t260750, Value(num(id_103216))); }));
}
// at14 166488
Value f19886(double v_104544, Value x02_104520, Value x12_104522, Value y02_104521, Value y12_104523) { Globals& G = *now_; 
return listed({({ const Value t264054[] = {x02_104520, x12_104522, Value(v_104544)}; call(G.mix35_5337, undefined, t264054, uint32_t(3)); }), ({ const Value t264055[] = {y02_104521, y12_104523, Value(v_104544)}; call(G.mix35_5337, undefined, t264055, uint32_t(3)); })});
}
// function 166534
Value w19895(const Call& c) { (void)c;     Value q2_104564 = c[0]; 
return Value(!equal(element(q2_104564, 0.0), TX(2775)));
}
// frame 166651
Value w19908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104582 = c[0]; 
if (truthy(({ const Value t264140 = ({ const Value t264139 = ({ const bool t264134 = !truthy(get(get(self, NM(82), SITE(174975)), NM(1855), SITE(174976))); t264134 ? Value(t264134) : get(global(NM(5), SITE(174977)), NM(952), SITE(174978)); }); truthy(t264139) ? t264139 : ({ Value t264136; t264136 = ({ const Value t264137 = get(self, NM(3524), SITE(174979)); const Value t264138 = get(t264137, NM(2855), SITE(174980)); if (t264138.none()) goto L264135; call(t264138, t264137, nullptr, uint32_t(0)); }); L264135: t264136; }); }); truthy(t264140) ? t264140 : Value(!truthy(get(self, NM(217), SITE(174981)))); }))) {
return undefined;
}
Value w_104583 = get(get(self, NM(128), SITE(174982)), NM(3513), SITE(174983));
if (!truthy(w_104583)) {
return undefined;
}
if ((!equal(w_104583, get(self, NM(4), SITE(174984))) || ({ Value t264141 = get(self, NM(2591), SITE(174985)); !equal(t264141, global(NM(1112), SITE(174986))); }))) {
{
(void)({ const Value t264142 = w_104583; set(self, NM(4), t264142, SITE(174987)); t264142; });
(void)({ const Value t264143 = global(NM(1112), SITE(174988)); set(self, NM(2591), t264143, SITE(174989)); t264143; });
(void)({ const Value t264144 = null; set(self, NM(88), t264144, SITE(174990)); t264144; });
(void)({ const bool t264145 = true; set(self, NM(1273), Value(t264145), SITE(174991)); t264145; });
}
}
if (truthy(({ const Value t264146 = get(self, NM(923), SITE(174992)); !truthy(t264146) ? t264146 : get(self, NM(523), SITE(174993)); }))) {
(void)({ const Value t264147 = self; invoke(t264147, NM(1637), SITE(174994), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(923), SITE(174995)))) {
{
if (truthy(get(self, NM(1273), SITE(174996)))) {
{
(void)({ const bool t264148 = false; set(self, NM(1273), Value(t264148), SITE(174997)); t264148; });
(void)({ const Value t264149 = self; invoke(t264149, NM(307), SITE(174998), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(174999)), Value(0.0), 1)) {
{
(void)({ const Value t264150 = self; const Value t264152 = get(t264150, NM(47), SITE(175000)); const double t264153 = (num(t264152) - num(dt_104582)); set(t264150, NM(47), Value(t264153), SITE(175001)); t264153; });
(void)({ Value t264155; t264155 = ({ const Value t264156 = get(get(self, NM(3524), SITE(175002)), NM(902), SITE(175003)); if (t264156.none()) goto L264154; ({ const Value t264157[] = {Value(array())}; invoke(t264156, NM(2411), SITE(175004), t264157, uint32_t(1)); }); }); L264154: t264155; });
}
}
return undefined;
}
}
Value wait_104584 = ({ const Value t264159 = add(({ const Value t264158 = get(self, NM(856), SITE(175005)); truthy(t264158) ? t264158 : Value(0.0); }), dt_104582); set(self, NM(856), t264159, SITE(175006)); t264159; });
if (less(wait_104584, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264160 = 0.0; set(self, NM(856), Value(t264160), SITE(175007)); t264160; });
Value snd_104585 = get(get(self, NM(3524), SITE(175008)), NM(902), SITE(175009));
(void)({ Value t264162; t264162 = ({ const Value t264163 = snd_104585; if (t264163.none()) goto L264161; ({ const Value t264164[] = {TX(4086), get(self, NM(1895), SITE(175010))}; invoke(t264163, NM(371), SITE(175011), t264164, uint32_t(2)); }); }); L264161: t264162; });
(void)({ const Value t264165 = self; const Value t264167 = get(t264165, NM(122), SITE(175012)); const Value t264168 = add(t264167, Value(Jmin(num(wait_104584), 0.1))); set(t264165, NM(122), t264168, SITE(175013)); t264168; });
(void)({ const bool t264169 = true; set(self, NM(1273), Value(t264169), SITE(175014)); t264169; });
(void)({ const double t264170 = 2.0; set(self, NM(47), Value(t264170), SITE(175015)); t264170; });
while ((({ Value t264171 = get(self, NM(3620), SITE(175016)); less(t264171, lengthOf(get(get(self, NM(633), SITE(175017)), NM(2115), SITE(175018)), SITE(175019)), 0); }) && ({ Value t264174 = element(({ Value t264172 = get(get(self, NM(633), SITE(175020)), NM(2115), SITE(175021)); element(t264172, get(self, NM(3620), SITE(175022))); }), 0.0); less(t264174, ({ Value t264173 = get(self, NM(122), SITE(175023)); add(t264173, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t264180 = listOf(({ Value t264179 = get(get(self, NM(633), SITE(175024)), NM(2115), SITE(175025)); element(t264179, ({ const Value t264175 = self; const double t264177 = num(get(t264175, NM(3620), SITE(175026))); const double t264178 = (t264177 + 1.0); set(t264175, NM(3620), Value(t264178), SITE(175027)); t264177; })); })); Value at14_104586 = element(t264180, 0.0); Value k_104587 = element(t264180, 1.0); Value dB_104588 = element(t264180, 2.0); Value side7_104589 = element(t264180, 3.0); Value t264181 = element(t264180, 4.0); if (t264181.undef()) t264181 = Value(0.0); Value behind6_104590 = t264181; Value till2_104591 = element(t264180, 5.0);
if (truthy(snd_104585)) {
{
(void)({ const Value t264182 = (truthy(behind6_104590) ? TX(2848) : TX(4086)); set(snd_104585, NM(419), t264182, SITE(175028)); t264182; });
(void)({ const Value t264183 = snd_104585; ({ const Value t264184[] = {k_104587, dB_104588, side7_104589, Value(function(w19909, "", 0, {at14_104586, self}, 2)), (truthy(till2_104591) ? Value(function(w19910, "", 0, {till2_104591, self}, 2)) : null), made(SHAPE(2709), {behind6_104590})}; invoke(t264183, NM(890), SITE(175029), t264184, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264186; t264186 = ({ const Value t264187 = snd_104585; if (t264187.none()) goto L264185; ({ const Value t264188[] = {Value(array())}; invoke(t264187, NM(2411), SITE(175030), t264188, uint32_t(1)); }); }); L264185: t264186; });
(void)({ const Value t264189 = self; invoke(t264189, NM(2277), SITE(175031), nullptr, uint32_t(0)); });
(void)({ const Value t264190 = self; invoke(t264190, NM(307), SITE(175032), nullptr, uint32_t(0)); });
return undefined;
}
// function 166836
Value w19929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104661 = c.fn->held_()[0];  Value p3_104663 = c[0]; 
(void)({ const Value t264417 = p3_104663; ({ const Value t264418[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264419 = p3_104663; ({ const Value t264420[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17191)}), listed({Value(0.36), TX(17192)}), listed({Value(0.37), TX(17193)}), listed({Value(1.0), TX(17194)})}; invoke(t264419, NM(236), SITE(175209), t264420, uint32_t(8)); }); }), Value(0.0)}; invoke(t264417, NM(126), SITE(175210), t264418, uint32_t(6)); }); });
(void)({ const Value t264421 = p3_104663; ({ const Value t264422[] = {Value(0.045), Value(0.062), Value(0.02), TX(17195), Value(0.0)}; invoke(t264421, NM(112), SITE(175211), t264422, uint32_t(5)); }); });
(void)({ const Value t264423 = p3_104663; ({ const Value t264424[] = {Value(0.062), Value(0.058), Value(0.017), TX(17196), Value(0.0)}; invoke(t264423, NM(112), SITE(175212), t264424, uint32_t(5)); }); });
(void)({ const Value t264425 = p3_104663; ({ const Value t264426[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17197), Value(0.0)}; invoke(t264425, NM(112), SITE(175213), t264426, uint32_t(5)); }); });
(void)({ const Value t264427 = p3_104663; ({ const Value t264428[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17198), Value(0.0)}; invoke(t264427, NM(126), SITE(175214), t264428, uint32_t(6)); }); });
if (truthy(q2_104661)) {
{
double s2_104664 = 0.031; double big3_104665 = 60.0; Value c2_104666 = ({ const Value t264429 = global(NM(5), SITE(175215)); ({ const Value t264430[] = {TX(18)}; invoke(t264429, NM(39), SITE(175216), t264430, uint32_t(1)); }); });
(void)({ const double t264431 = (5.4 * big3_104665); set(c2_104666, NM(27), Value(t264431), SITE(175217)); t264431; });
(void)({ const double t264432 = (2.6 * big3_104665); set(c2_104666, NM(40), Value(t264432), SITE(175218)); t264432; });
Value o_104667 = ({ const Value t264433[] = {({ const Value t264434 = c2_104666; ({ const Value t264435[] = {TX(19)}; invoke(t264434, NM(41), SITE(175219), t264435, uint32_t(1)); }); }), Value(big3_104665)}; construct(G.Pen6_5359, t264433, uint32_t(2)); });
{ try {
(void)({ const Value t264437 = o_104667; ({ const Value t264438[] = {Value((num(get(c2_104666, NM(27), SITE(175220))) * 0.1)), Value((num(get(c2_104666, NM(40), SITE(175221))) * 0.86)), Value(function(w19930, "", 1, {q2_104661}, 2))}; invoke(t264437, NM(53), SITE(175222), t264438, uint32_t(3)); }); });
(void)({ const Value t264439 = get(p3_104663, NM(7), SITE(175223)); ({ const Value t264440[] = {get(get(p3_104663, NM(7), SITE(175224)), NM(1497), SITE(175225)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264439, NM(46), SITE(175226), t264440, uint32_t(5)); }); });
}
 catch (Thrown& t264436) { (void)t264436; 
} }
(void)({ const Value t264441 = get(p3_104663, NM(7), SITE(175227)); invoke(t264441, NM(31), SITE(175228), nullptr, uint32_t(0)); });
(void)({ const Value t264442 = get(p3_104663, NM(7), SITE(175229)); ({ const Value t264443[] = {Value(1.0), Value((-1.0))}; invoke(t264442, NM(155), SITE(175230), t264443, uint32_t(2)); }); });
(void)({ const Value t264444 = get(p3_104663, NM(7), SITE(175231)); ({ const Value t264445[] = {c2_104666, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104664)))), Value((5.4 * s2_104664)), Value((2.6 * s2_104664))}; invoke(t264444, NM(46), SITE(175232), t264445, uint32_t(5)); }); });
(void)({ const Value t264446 = get(p3_104663, NM(7), SITE(175233)); invoke(t264446, NM(38), SITE(175234), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 168728
Value w20220(const Call& c) { (void)c;   const Value P14_105637 = c.fn->held_()[0]; const Value cx_105634 = c.fn->held_()[1]; const double M7_105630 = num(c.fn->held_()[2]);  Value a2_105638 = c[0]; 
return Value((num(add(Value((num(a2_105638) - num(get(P14_105637, NM(128), SITE(176484))))), cx_105634)) * M7_105630));
}
// w 169126
double f20250(double u_105782, Value t_105779) { Globals& G = *now_; 
return ((0.11 * u_105782) * num(({ const Value t267196[] = {Value(((num(t_105779) * 4.2) - (u_105782 * 3.4)))}; call(G.sin11_5466, undefined, t267196, uint32_t(1)); })));
}
// function 169482
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105994 = c[0]; 
(void)({ const Value t267722 = p2_105994; ({ const Value t267723[] = {Value(0.0), Value(0.0), Value(0.085), TX(17165), G.INK21_5463, Value(0.002)}; invoke(t267722, NM(112), SITE(176870), t267723, uint32_t(6)); }); });
(void)({ const Value t267724 = p2_105994; ({ const Value t267725[] = {Value(0.0), Value(0.0), Value(0.068), TX(17300), G.INK21_5463, Value(0.001)}; invoke(t267724, NM(112), SITE(176871), t267725, uint32_t(6)); }); });
(void)({ const Value t267726 = p2_105994; ({ const Value t267727[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4480), G.INK21_5463, Value(0.002)}; invoke(t267726, NM(126), SITE(176872), t267727, uint32_t(7)); }); });
(void)({ const Value t267728 = p2_105994; ({ const Value t267729[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16879), Value(0.0)}; invoke(t267728, NM(126), SITE(176873), t267729, uint32_t(6)); }); });
return undefined;
}
// function 169623
Value w20338(const Call& c) { (void)c;   const Value q3_106049 = c.fn->held_()[0];  Value p2_106051 = c[0]; 
(void)({ const Value t267956 = p2_106051; ({ const Value t267957[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17683)}; invoke(t267956, NM(126), SITE(176966), t267957, uint32_t(5)); }); });
if (!equal(get(q3_106049, NM(919), SITE(176967)), TX(3937))) {
(void)({ const Value t267958 = p2_106051; ({ const Value t267959[] = {Value(0.5), Value(1.05), Value(function(w20339, "", 1, {}, 2))}; invoke(t267958, NM(431), SITE(176968), t267959, uint32_t(3)); }); });
}
if (equal(get(q3_106049, NM(919), SITE(176969)), TX(2140))) {
{
(void)({ const Value t267960 = p2_106051; ({ const Value t267961[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17564)}; invoke(t267960, NM(126), SITE(176970), t267961, uint32_t(5)); }); });
(void)({ const Value t267962 = p2_106051; ({ const Value t267963[] = {TX(17690), Value(0.43), Value(1.49), Value(0.17), TX(3823)}; invoke(t267962, NM(122), SITE(176971), t267963, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t267966 = ({ const Value t267964 = q3_106049; ({ const Value t267965[] = {TX(2110), TX(2140)}; invoke(t267964, NM(4014), SITE(176972), t267965, uint32_t(2)); }); }); !truthy(t267966) ? t267966 : Value(!equal(get(q3_106049, NM(919), SITE(176973)), TX(2140))); }))) {
(void)({ const Value t267967 = p2_106051; ({ const Value t267968[] = {Value(1.55), Value(1.05), Value(function(w20340, "", 1, {}, 2))}; invoke(t267967, NM(431), SITE(176974), t267968, uint32_t(3)); }); });
}
return undefined;
}
// live 169782
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value p_106106 = c[0]; Value t_106107 = c[1]; Value q2_106108 = c[2]; 
(void)({ const Value t268171 = q2_106108; ({ const Value t268172[] = {p_106106, t_106107, TX(14552), Value(0.72), made(SHAPE(2793), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268171, NM(1976), SITE(177054), t268172, uint32_t(6)); }); });
(void)({ const Value t268173 = q2_106108; ({ const Value t268174[] = {p_106106, t_106107, TX(14548), Value(2.68), made(SHAPE(2794), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268173, NM(1976), SITE(177055), t268174, uint32_t(5)); }); });
(void)({ const Value t268175[] = {p_106106, t_106107, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5426, undefined, t268175, uint32_t(5)); });
(void)({ const Value t268176[] = {p_106106, t_106107, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5426, undefined, t268176, uint32_t(5)); });
return undefined;
}
// live 169974
Value w20404(const Call& c) { Globals& G = *now_; (void)c;     Value p_106192 = c[0]; Value t_106193 = c[1]; Value q2_106194 = c[2]; 
(void)({ const Value t268425 = p_106192; ({ const Value t268426[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268425, NM(315), SITE(177154), t268426, uint32_t(4)); }); });
(void)({ const Value t268427 = p_106192; ({ const Value t268428[] = {TX(17786), TX(17787), G.INK21_5463}; invoke(t268427, NM(217), SITE(177155), t268428, uint32_t(3)); }); });
(void)({ const Value t268429 = q2_106194; ({ const Value t268430[] = {p_106192, t_106193, TX(2973), Value(2.3), made(SHAPE(2806), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268429, NM(1976), SITE(177156), t268430, uint32_t(5)); }); });
double b_106195 = (0.008 * num(({ const Value t268431[] = {Value((num(t_106193) * 1.3))}; call(G.sin11_5466, undefined, t268431, uint32_t(1)); })));
(void)({ const Value t268432 = p_106192; ({ const Value t268433[] = {glue({TX(17788), Value((0.3 + b_106195)), TX(17789), Value((0.33 + b_106195)), TX(17790), Value((0.3 + b_106195)), TX(17791)}), TX(4618)}; invoke(t268432, NM(217), SITE(177157), t268433, uint32_t(2)); }); });
for (Walk t268434(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268434.next();) { Value a2_106196 = t268434.now();
(void)({ const Value t268435 = p_106192; ({ const Value t268436[] = {listed({listed({a2_106196, Value((0.3 - ((num(a2_106196) - 2.05) * 0.08)))}), listed({add(a2_106196, Value(0.07)), Value(0.02)})}), TX(17792), Value(0.012)}; invoke(t268435, NM(183), SITE(177158), t268436, uint32_t(3)); }); });
}
(void)({ const Value t268437 = p_106192; ({ const Value t268438[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268437, NM(183), SITE(177159), t268438, uint32_t(3)); }); });
if (truthy(({ const Value t268439 = q2_106194; ({ const Value t268440[] = {TX(3335), TX(2973)}; invoke(t268439, NM(4014), SITE(177160), t268440, uint32_t(2)); }); }))) {
{
(void)({ const Value t268441 = p_106192; ({ const Value t268442[] = {Value(1.32), Value(0.0), Value(function(w20405, "", 1, {}, 2))}; invoke(t268441, NM(431), SITE(177161), t268442, uint32_t(3)); }); });
}
}
return undefined;
}
// lineday 170023
Value w20411(const Call& c) { (void)c;      
return made(SHAPE(2790), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17795), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20412, "back", 3, {}, 2)), Value(function(w20413, "live", 3, {}, 2))});
}
// function 170966
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p_106765 = c[0]; Value w_106766 = c[1]; Value h4_106767 = c[2]; 
(void)({ const Value t269886[] = {p_106765, w_106766, h4_106767, TX(17755), TX(18009)}; call(G.night10_5427, undefined, t269886, uint32_t(5)); });
for (Walk t269887(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t269887.next();) { const Value t269888 = listOf(t269887.now()); Value a2_106768 = element(t269888, 0.0); Value b_106769 = element(t269888, 1.0); Value r_106770 = element(t269888, 2.0);
(void)({ const Value t269889 = p_106765; ({ const Value t269890[] = {a2_106768, Value((num(h4_106767) * num(b_106769))), r_106770, TX(18010), Value(0.0)}; invoke(t269889, NM(112), SITE(177840), t269890, uint32_t(5)); }); });
}
return undefined;
}
// is 171264
Value w20652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106938 = c[0]; Value id_106939 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178080)), name_106938) && equal(({ Value t270309; t270309 = ({ const Value t270310 = get(self, NM(217), SITE(178081)); if (t270310.none()) goto L270308; get(t270310, NM(49), SITE(178082)); }); L270308: t270309; }), id_106939)));
}
// function 171658
Value w20711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107074 = c[0]; 
(void)({ const Value t270872 = ({ const Value t270870 = self; ({ const Value t270871[] = {id_107074}; invoke(t270870, NM(3615), SITE(178670), t270871, uint32_t(1)); }); }); set(self, NM(77), t270872, SITE(178671)); t270872; });
(void)({ const Value t270873 = self; invoke(t270873, NM(31), SITE(178672), nullptr, uint32_t(0)); });
(void)({ const Value t270874 = self; ({ const Value t270875[] = {TX(2892)}; invoke(t270874, NM(4025), SITE(178673), t270875, uint32_t(1)); }); });
return undefined;
}
// seen 171812
Value w20735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107106 = c[0]; Value was_107107 = c[1]; Value next3_107108 = c[2]; Value show4_107109 = c[3]; 
Value l_107110 = f5969(a2_107106, was_107107, next3_107108, show4_107109);
for (Walk t271071(l_107110); t271071.next();) { Value f3_107111 = t271071.now();
(void)f5975(get(get(self, NM(3524), SITE(178878)), NM(1518), SITE(178879)), next3_107108, f3_107111);
}
if (truthy(lengthOf(l_107110, SITE(178880)))) {
(void)({ const Value t271072 = l_107110; set(self, NM(494), t271072, SITE(178881)); t271072; });
}
return l_107110;
}
// function 172229
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value x_107377 = c[0]; 
return glue({TX(18211), ({ const Value t272070[] = {x_107377}; call(G.h3_5539, undefined, t272070, uint32_t(1)); }), TX(2649)});
}
// function 172495
Value w20927(const Call& c) { (void)c;      
return Value(1.0);
}
// rein 173134
Value w20971(const Call& c) { Globals& G = *now_; (void)c;     Value t_107578 = c[0]; 
Value b_107579 = Value(0.0);
if (truthy(({ const Value t272949 = ({ const Value t272948 = ({ const bool t272941 = equal(get(G.S36_5579, NM(1019), SITE(180786)), TX(38)); !t272941 ? Value(t272941) : get(G.S36_5579, NM(336), SITE(180787)); }); !truthy(t272948) ? t272948 : ({ const Value t272942[] = {({ const Value t272947 = ({ Value t272944; t272944 = ({ const Value t272946 = ({ const Value t272945 = get(G.S36_5579, NM(1783), SITE(180788)); if (t272945.none()) goto L272943; get(t272945, NM(336), SITE(180789)); }); if (t272946.none()) goto L272943; get(t272946, NM(422), SITE(180790)); }); L272943: t272944; }); !t272947.none() ? t272947 : get(G.S36_5579, NM(422), SITE(180791)); })}; call(G.stopsFor_4009, undefined, t272942, uint32_t(1)); }); }); !truthy(t272949) ? t272949 : Value(equal(get(t_107578, NM(1755), SITE(180792)), Value(3.0))); }))) {
{
double v_107580 = (num(get(t_107578, NM(1829), SITE(180793))) / 3.6); Value r_107581 = get(G.S36_5579, NM(336), SITE(180794)); double left_107582 = ({ Value t272951 = ({ Value t272950 = get(get(get(G.S36_5579, NM(930), SITE(180795)), NM(1432), SITE(180796)), NM(1703), SITE(180797)); add(t272950, get(get(get(G.S36_5579, NM(930), SITE(180798)), NM(1432), SITE(180799)), NM(1862), SITE(180800))); }); (num(t272951) - num(get(t_107578, NM(1754), SITE(180801)))); }); double more7_107583 = ({ Value t272957 = ({ const Value t272955 = ({ Value t272953; t272953 = get(({ const Value t272954 = G.place8_5582; if (t272954.none()) goto L272952; get(t272954, NM(364), SITE(180802)); }), NM(419), SITE(180803)); L272952: t272953; }); truthy(t272955) ? t272955 : Value(1.0); }); (num(t272957) * num(({ const Value t272956 = get(G.S36_5579, NM(419), SITE(180804)); truthy(t272956) ? t272956 : Value(1.0); }))); });
(void)({ const Value t272959 = r_107581; Value t272958 = get(t272959, NM(479), SITE(180805)); if (t272958.none()) { t272958 = made(SHAPE(2894), {({ const Value t272960 = global(NM(1028), SITE(180807)); invoke(t272960, NM(939), SITE(180808), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t272961[] = {({ Value t272963 = get(({ Value t272962 = G.cars5_5557; element(t272962, get(G.S36_5579, NM(110), SITE(180809))); }), NM(1337), SITE(180810)); element(t272963, get(G.S36_5579, NM(1337), SITE(180811))); }), Value(less(get(get(get(G.S36_5579, NM(930), SITE(180812)), NM(1432), SITE(180813)), NM(2391), SITE(180814)), Value(0.0), 1)), Value(more7_107583), Value(({ Value t272974 = ({ const Value t272969 = ({ Value t272965; t272965 = ({ const Value t272968 = ({ const Value t272967 = ({ const Value t272966 = get(G.S36_5579, NM(1783), SITE(180815)); if (t272966.none()) goto L272964; get(t272966, NM(336), SITE(180816)); }); if (t272967.none()) goto L272964; get(t272967, NM(930), SITE(180817)); }); if (t272968.none()) goto L272964; get(t272968, NM(458), SITE(180818)); }); L272964: t272965; }); !t272969.none() ? t272969 : Value(1.0); }); (num(t272974) * num(({ const Value t272973 = ({ Value t272971; t272971 = get(({ const Value t272972 = G.place8_5582; if (t272972.none()) goto L272970; get(t272972, NM(364), SITE(180819)); }), NM(642), SITE(180820)); L272970: t272971; }); truthy(t272973) ? t272973 : Value(1.0); }))); }))}; call(G.stopWay_4010, undefined, t272961, uint32_t(4)); })}); set(t272959, NM(479), t272958, SITE(180806)); } t272958; });
(void)({ Value t272977 = get(r_107581, NM(479), SITE(180824)); ({ const Value t272976 = ({ const Value t272975[] = {get(get(r_107581, NM(479), SITE(180821)), NM(188), SITE(180822)), get(G.S36_5579, NM(535), SITE(180823)), Value(more7_107583)}; call(G.footOf_4011, undefined, t272975, uint32_t(3)); }); set(t272977, NM(188), t272976, SITE(180825)); t272976; }); });
(void)(b_107579 = ({ const Value t272981 = G.reined_5625; truthy(t272981) ? t272981 : ({ const Value t272978[] = {Value(v_107580), Value(left_107582), Value((({ Value t272980 = ({ const Value t272979 = global(NM(1028), SITE(180826)); invoke(t272979, NM(939), SITE(180827), nullptr, uint32_t(0)); }); (num(t272980) - num(get(get(r_107581, NM(479), SITE(180828)), NM(53), SITE(180829)))); }) / 1000.0)), get(get(r_107581, NM(479), SITE(180830)), NM(188), SITE(180831)), get(get(r_107581, NM(479), SITE(180832)), NM(80), SITE(180833))}; call(G.stopsItself_4012, undefined, t272978, uint32_t(5)); }); }));
if (truthy(({ const Value t272985 = ({ const Value t272984 = ({ const Value t272982 = b_107579; !truthy(t272982) ? t272982 : Value(equal(get(t_107578, NM(1772), SITE(180834)), Value(0.0))); }); !truthy(t272984) ? t272984 : Value(({ Value t272983 = get(t_107578, NM(1829), SITE(180835)); less(t272983, Value((num(get(get(get(G.S36_5579, NM(930), SITE(180836)), NM(1432), SITE(180837)), NM(2391), SITE(180838))) * 0.98)), 0); })); }); !truthy(t272985) ? t272985 : Value(!truthy(get(r_107581, NM(3613), SITE(180839)))); }))) {
{
(void)({ const bool t272986 = true; set(r_107581, NM(3613), Value(t272986), SITE(180840)); t272986; });
(void)({ const Value t272987 = G.host3_5560; ({ const Value t272988[] = {TX(3036)}; invoke(t272987, NM(2317), SITE(180841), t272988, uint32_t(1)); }); });
}
}
}
}
if (({ Value t272989 = b_107579; !equal(t272989, G.reined_5625); })) {
{
(void)(G.reined_5625 = b_107579);
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// handUp 173467
Value w21010(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5672 = false);
if (((!truthy(G.handOff_5669) && !G.handSelf_5670) && (({ Value t273214 = ({ const Value t273213 = global(NM(1028), SITE(181088)); invoke(t273213, NM(939), SITE(181089), nullptr, uint32_t(0)); }); (num(t273214) - num(G.handAt_5668)); }) > 350.0))) {
(void)({ const Value t273215[] = {Value(false)}; call(G.hand6_5671, undefined, t273215, uint32_t(1)); });
}
return undefined;
}
// auto2 173741
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273426; t273426 = ({ const Value t273427 = get(G.S36_5579, NM(930), SITE(181277)); if (t273427.none()) goto L273425; get(t273427, NM(927), SITE(181278)); }); L273425: t273426; }))));
}
// function 173923
Value w21092(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// talks 174101
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273680[] = {TX(18525), TX(18526), G.TALK_4445, get(get(G.S36_5579, NM(2285), SITE(181535)), NM(2285), SITE(181536))}; call(G.ask_5786, undefined, t273680, uint32_t(4)); }), (truthy(get(get(G.S36_5579, NM(2285), SITE(181543)), NM(2285), SITE(181544))) ? ({ Value t273683 = (truthy(lengthOf(get(G.pa_5561, NM(979), SITE(181539)), SITE(181540))) ? ({ const Value t273681[] = {TX(18527), TX(18528), G.WHO_4447, get(get(G.S36_5579, NM(2285), SITE(181537)), NM(909), SITE(181538))}; call(G.ask_5786, undefined, t273681, uint32_t(4)); }) : TX(2)); add(t273683, ({ const Value t273682[] = {TX(18529), TX(18530), G.WILD4_4446, get(get(G.S36_5579, NM(2285), SITE(181541)), NM(1041), SITE(181542))}; call(G.ask_5786, undefined, t273682, uint32_t(4)); })); }) : TX(2)), ({ const Value t273684[] = {TX(18531), TX(18532), listed({TX(18533), TX(18534), TX(18535), TX(18536)}), get(get(G.S36_5579, NM(2285), SITE(181545)), NM(1688), SITE(181546))}; call(G.ask_5786, undefined, t273684, uint32_t(4)); })});
}
// function 174106
Value w21128(const Call& c) { (void)c;     Value l_107735 = c[0]; 
return get(l_107735, NM(64), SITE(181574));
}
// feet2 174177
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value t274036 = c[0]; if (t274036.undef()) t274036 = ({ const Value t274037 = G.store4_4336; ({ const Value t274038[] = {TX(93), Value(object())}; invoke(t274037, NM(176), SITE(181889), t274038, uint32_t(2)); }); }); Value c2_107811 = t274036; 
return ({ const Value t274039 = get(c2_107811, NM(2384), SITE(181890)); truthy(t274039) ? t274039 : Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// sky 174247
Value w21193(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274120 = G.SKYSET_5812; ({ const Value t274121[] = {Value(function(w21194, "", 1, {}, 2))}; invoke(t274120, NM(304), SITE(181937), t274121, uint32_t(1)); }); });
}
// display 174250
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274164 = ({ const bool t274159 = ((((((((!truthy(get(get(G.S36_5579, NM(1034), SITE(181976)), NM(865), SITE(181977))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181978)), NM(107), SITE(181979)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181980)), NM(2053), SITE(181981)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181982)), NM(271), SITE(181983)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181984)), NM(84), SITE(181985)))) && equal(get(get(G.S36_5579, NM(1034), SITE(181986)), NM(2368), SITE(181987)), Value(2.0))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181988)), NM(64), SITE(181989)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181990)), NM(4056), SITE(181991)))) && !truthy(get(get(G.S36_5579, NM(1034), SITE(181992)), NM(4057), SITE(181993)))); !t274159 ? Value(t274159) : ({ const Value t274157 = G.TOUCH_5813; ({ const Value t274158[] = {Value(function(w21205, "", 1, {}, 2))}; invoke(t274157, NM(304), SITE(181994), t274158, uint32_t(1)); }); }); }); !truthy(t274164) ? t274164 : ({ const Value t274162 = ({ const Value t274160 = global(NM(50), SITE(181995)); ({ const Value t274161[] = {G.SPEED2_265}; invoke(t274160, NM(442), SITE(181996), t274161, uint32_t(1)); }); }); ({ const Value t274163[] = {Value(function(w21206, "", 1, {}, 2))}; invoke(t274162, NM(304), SITE(181997), t274163, uint32_t(1)); }); }); });
}
// first2 174819
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107910 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return ({ const Value t274616 = ({ const Value t274614 = l_107910; ({ const Value t274615[] = {Value(function(w21292, "", 1, {}, 2))}; invoke(t274614, NM(355), SITE(182378), t274615, uint32_t(1)); }); }); truthy(t274616) ? t274616 : element(l_107910, 0.0); });
}
// pedal 174841
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107920 = c[0]; Value v_107921 = c[1]; 
return ({ const Value t274646 = (equal(n3_107920, TX(4817)) ? G.setGas_5636 : (equal(n3_107920, TX(4892)) ? G.setBrake_5637 : (equal(n3_107920, TX(2728)) ? Value(function(w21301, "", 1, {}, 2)) : G.pull_5690))); ({ const Value t274647[] = {v_107921}; call(t274646, undefined, t274647, uint32_t(1)); }); });
}
// function 175683
Value w21367(const Call& c) { (void)c;     Value b_107982 = c[0]; 
return ({ const Value t274868 = Value(function(w21368, "", 0, {b_107982}, 2)); set(b_107982, NM(3544), t274868, SITE(182659)); t274868; });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)w327, "road.js:125 function"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)w422, "road.js:190 function"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2444, "nevadaview.js:317 boards11"},
{(const void*)w2604, "africahouses.js:31 front"},
{(const void*)f2697, "africamarket.js:91 r"}, {(const void*)w2697, "africamarket.js:91 r"},
{(const void*)w2737, "asiaview.js:135 function"},
{(const void*)f2849, "africaplaces.js:56 barerows"},
{(const void*)w2975, "floridaplaces.js:118 function"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)f3140, "mooncity.js:136 drill"}, {(const void*)w3140, "mooncity.js:136 drill"},
{(const void*)f3148, "mooncity.js:143 t"},
{(const void*)f3155, "mooncity.js:151 rock3"},
{(const void*)f3169, "mooncity.js:180 boats"},
{(const void*)f3190, "mooncity.js:199 G16"},
{(const void*)f3223, "mooncity.js:246 census"},
{(const void*)f3385, "japankit.js:143 h4"},
{(const void*)f3412, "japankit.js:184 r"},
{(const void*)w3415, "japantokyo.js:13 function"},
{(const void*)f3422, "japantokyo.js:47 put6"},
{(const void*)f3485, "japantokyo.js:164 villa_"}, {(const void*)w3485, "japantokyo.js:164 villa_"},
{(const void*)f3592, "japansights.js:66 cardealer"}, {(const void*)w3592, "japansights.js:66 cardealer"},
{(const void*)f3719, "portal.js:34 high4"},
{(const void*)f3772, "bridges.js:12 Q2"},
{(const void*)f3809, "fans.js:34 P14"},
{(const void*)f3811, "fans.js:50 y"},
{(const void*)f3834, "sites.js:317 own8"},
{(const void*)f3859, "sites.js:344 tape2"},
{(const void*)w3915, "stop.js:76 function"},
{(const void*)f3954, "form3.js:105 faces2"},
{(const void*)f4032, "form3.js:165 box10"},
{(const void*)f4250, "tokyo.js:15 B12"}, {(const void*)w4250, "tokyo.js:15 B12"},
{(const void*)f4256, "tokyo.js:34 hh"}, {(const void*)w4256, "tokyo.js:34 hh"},
{(const void*)f4334, "skin.js:22 mean"},
{(const void*)w4408, "solid.js:47 function"},
{(const void*)f4438, "solid.js:67 hub2"},
{(const void*)w4474, "solid.js:79 function"},
{(const void*)w4519, "solid.js:131 function"},
{(const void*)f4625, "out.js:76 at14"},
{(const void*)f4691, "sides.js:15 V3"},
{(const void*)w4898, "builder.js:54 sellengine"},
{(const void*)w4950, "story.js:532 function"},
{(const void*)w5229, "shopyard.js:7 function"},
{(const void*)f5321, "shopway.js:9 aim"},
{(const void*)w5362, "shopollie.js:55 function"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)f5605, "shopshed.js:169 found"},
{(const void*)f5652, "shopshed.js:229 leaves3"}, {(const void*)w5652, "shopshed.js:229 leaves3"},
{(const void*)w5657, "shopshed.js:233 fx"},
{(const void*)w5702, "shopshed.js:272 fx"},
{(const void*)w5981, "lastweek.js:19 function"},
{(const void*)f5985, "storynear.js:70 far7"},
{(const void*)w6115, "clocks.js:1 tank"},
{(const void*)w6147, "draw.js:59 end"},
{(const void*)w6169, "draw.js:115 function"},
{(const void*)f6250, "draw.js:274 X"},
{(const void*)f6251, "draw.js:274 Y"},
{(const void*)w6287, "dials2.js:68 back"},
{(const void*)f6314, "dials2.js:152 cut3"},
{(const void*)w6357, "dials2.js:264 function"},
{(const void*)w6411, "dials2.js:389 function"},
{(const void*)w6559, "dials.js:211 X"},
{(const void*)w6589, "dials.js:297 live"},
{(const void*)w6728, "dials.js:539 lit"},
{(const void*)w6750, "clocks.js:6 clamp3"},
{(const void*)w6847, "clocks.js:244 face4"},
{(const void*)w6879, "clocks.js:331 digits"},
{(const void*)w6890, "report.js:12 shell"},
{(const void*)w6906, "report.js:22 turn"},
{(const void*)w6988, "motion.js:47 step"},
{(const void*)w7032, "townfolk.js:30 townOf"},
{(const void*)w7127, "water.js:64 function"},
{(const void*)w7132, "water.js:81 wet"},
{(const void*)w7166, "germanyview.js:81 run2"},
{(const void*)w7254, "germanydom.js:52 people"},
{(const void*)w7278, "germanydom.js:101 warm2"},
{(const void*)w7289, "alpsview.js:33 hut"},
{(const void*)w7427, "germanysights.js:77 function"},
{(const void*)w7428, "germanysights.js:79 abbey"},
{(const void*)w7552, "germanyland.js:160 r"},
{(const void*)w7628, "germanylittles.js:71 disc"},
{(const void*)w7642, "germanylittles.js:96 wheelmonument"},
{(const void*)w7660, "europe.js:14 heather"},
{(const void*)w7711, "roadcars.js:19 function"},
{(const void*)w7719, "roadcars.js:68 rvtow"},
{(const void*)w7779, "roadfast.js:24 function"},
{(const void*)w7815, "roadfast.js:82 function"},
{(const void*)w7887, "roadroom.js:25 meet"},
{(const void*)w7946, "roadhand.js:86 home"},
{(const void*)w7957, "roadhand.js:147 S_"},
{(const void*)w7970, "roadround.js:36 ours"},
{(const void*)w8055, "figure.js:30 yawn"},
{(const void*)w8121, "figure.js:97 kiss"},
{(const void*)w8126, "figure.js:102 toss"},
{(const void*)w8222, "nature.js:6 out2"},
{(const void*)w8305, "stationroom.js:7 hash2"},
{(const void*)w8331, "stationroom.js:47 function"},
{(const void*)w8341, "roadstop.js:48 tint"},
{(const void*)w8356, "roadstop.js:98 function"},
{(const void*)w8495, "stationplays.js:81 function"},
{(const void*)g8560, "stationplays.js:120 function"}, {(const void*)w8560, "stationplays.js:120 function"},
{(const void*)w8575, "stationway.js:34 own3"},
{(const void*)w8660, "stationlife.js:142 home"},
{(const void*)w8719, "stationlife.js:209 function"},
{(const void*)w8782, "stationlife.js:262 hat"},
{(const void*)w8827, "roadsky.js:51 function"},
{(const void*)w8840, "africabeasts.js:10 bars"},
{(const void*)w8891, "bodylight.js:6 run3"},
{(const void*)w8896, "paint.js:69 function"},
{(const void*)w8989, "carart.js:1335 function"},
{(const void*)w9114, "roadage.js:69 lane"},
{(const void*)w9125, "roadage.js:81 function"},
{(const void*)w9152, "roadage.js:116 function"},
{(const void*)w9249, "cloudpaint.js:182 nlc"},
{(const void*)w9338, "wild.js:20 when"},
{(const void*)w9422, "weatherview.js:32 begin"},
{(const void*)w9558, "shopthings.js:119 tins"},
{(const void*)w9685, "light.js:10 mixc2"},
{(const void*)w9743, "roadview.js:57 function"},
{(const void*)w9746, "roadview.js:68 height"},
{(const void*)w9767, "roadview.js:112 cactus"},
{(const void*)w10099, "nevadaview.js:19 tube3"},
{(const void*)w10125, "nevadaview.js:41 cottonwood"},
{(const void*)w10135, "nevadaview.js:150 night_"},
{(const void*)w10273, "nevadaland.js:29 palmtree"},
{(const void*)w10436, "nevadasights.js:79 localcasino"},
{(const void*)w10450, "nevadasights.js:94 pylonline"},
{(const void*)w10608, "nevadalittles.js:119 sleddogs"},
{(const void*)w10615, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10662, "nevadalittles.js:181 oldtractors"},
{(const void*)w10706, "nevadacity.js:77 neonyard"},
{(const void*)f10725, "nevadacity.js:114 raft"},
{(const void*)w10820, "africahouses.js:12 all2"},
{(const void*)w10930, "africalittles.js:98 picnic"},
{(const void*)w10963, "africaview.js:32 lodge"},
{(const void*)w11005, "africaview.js:68 function"},
{(const void*)w11160, "asiaview.js:40 frond"},
{(const void*)w11166, "asiaview.js:47 jungle"},
{(const void*)w11262, "asiaview.js:329 buffaloking"},
{(const void*)w11337, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11375, "asiaplaces.js:201 function"},
{(const void*)w11411, "asiaplaces.js:250 noviceride"},
{(const void*)w11465, "africaplaces.js:146 boma"},
{(const void*)w11483, "africaplaces.js:166 granaries"},
{(const void*)f11510, "africaplaces.js:198 f3"},
{(const void*)w11536, "africaplaces.js:233 woolmules"},
{(const void*)w11649, "asiabazaar.js:40 function"},
{(const void*)w11881, "floridaview.js:267 whitebirds"},
{(const void*)w12025, "floridaplaces.js:211 dryport"},
{(const void*)w12078, "floridaplaces.js:270 shellpickers"},
{(const void*)w12190, "florida.js:99 function"},
{(const void*)w12208, "moonlock.js:21 locksNear"},
{(const void*)w12211, "moonlock.js:25 roomAt"},
{(const void*)w12222, "moonplace.js:12 function"},
{(const void*)w12234, "moonplace.js:31 airAt"},
{(const void*)w12255, "moonstamp.js:19 glow"},
{(const void*)w12337, "moontown.js:60 ramp"},
{(const void*)w12575, "moonstation.js:71 function"},
{(const void*)w12653, "dreamview.js:163 function"},
{(const void*)w12798, "japantokyo.js:154 rail"},
{(const void*)w12889, "japanplaces.js:59 seatorii"},
{(const void*)w12911, "japanplaces.js:79 function"},
{(const void*)w12983, "japanlittles.js:71 higanbana"},
{(const void*)w13057, "japanlittles.js:144 function"},
{(const void*)w13085, "japanview.js:23 B8"},
{(const void*)w13090, "japanview.js:37 resting"},
{(const void*)w13119, "japan.js:39 species"},
{(const void*)w13369, "sites.js:137 odds"},
{(const void*)w13392, "sites.js:148 function"},
{(const void*)w13487, "close.js:17 stone"},
{(const void*)w13491, "close.js:19 plant"},
{(const void*)f13493, "close.js:19 see3"}, {(const void*)w13493, "close.js:19 see3"},
{(const void*)w13512, "moon.js:4 dim7"},
{(const void*)f13539, "moon.js:46 pt"}, {(const void*)w13539, "moon.js:46 pt"},
{(const void*)f13586, "moon.js:89 stopNear"}, {(const void*)w13586, "moon.js:89 stopNear"},
{(const void*)w13602, "moon.js:108 own"},
{(const void*)w13657, "moon.js:150 front"},
{(const void*)f13731, "moon.js:170 P14"},
{(const void*)w13807, "form3.js:90 half"},
{(const void*)w14027, "scene.js:121 function"},
{(const void*)w14086, "scene.js:174 col"},
{(const void*)w14241, "sky.js:50 move"},
{(const void*)w14267, "pen.js:28 l"},
{(const void*)w14284, "pen.js:44 wheel"},
{(const void*)w14349, "traffic.js:105 back"},
{(const void*)w14385, "traffic.js:182 nose"},
{(const void*)w14389, "traffic.js:190 lid"},
{(const void*)w14457, "traffic.js:293 first"},
{(const void*)w14467, "traffic.js:309 nose"},
{(const void*)w14637, "traffic.js:619 back"},
{(const void*)w14646, "traffic.js:632 function"},
{(const void*)w14658, "traffic.js:649 back"},
{(const void*)w14665, "traffic.js:654 function"},
{(const void*)w14679, "traffic.js:667 nose"},
{(const void*)w14719, "eight.js:168 rear"},
{(const void*)w14969, "icons.js:19 glassRound"},
{(const void*)w15012, "icons.js:494 bonnet"},
{(const void*)w15057, "cars3.js:106 rear"},
{(const void*)w15058, "cars3.js:125 front"},
{(const void*)w15065, "cars3.js:182 front"},
{(const void*)f15086, "cars3.js:382 q2"},
{(const void*)w15123, "cars2.js:247 dash"},
{(const void*)f15224, "hoods.js:87 at14"},
{(const void*)w15254, "out.js:6 dot2"},
{(const void*)w15304, "out.js:65 function"},
{(const void*)w15384, "herd.js:12 draw"},
{(const void*)w15403, "moonview.js:10 function"},
{(const void*)w15496, "others.js:44 function"},
{(const void*)w15573, "view.js:27 look"},
{(const void*)w15595, "view.js:70 function"},
{(const void*)w15756, "icons.js:42 door"},
{(const void*)w15855, "crash.js:1 bag"},
{(const void*)w15928, "scene.js:184 clip"},
{(const void*)w16099, "crash.js:120 blaze"},
{(const void*)w16146, "strip.js:4 clamp21"},
{(const void*)w16155, "strip.js:19 three"},
{(const void*)w16168, "strip.js:39 draw"},
{(const void*)f16281, "garage.js:75 n3"},
{(const void*)w16284, "garage.js:80 labels"},
{(const void*)w16439, "surroundlife.js:35 function"},
{(const void*)w16492, "surroundlife.js:91 function"},
{(const void*)w16528, "surroundlife.js:129 function"},
{(const void*)w16577, "surroundlife.js:180 function"},
{(const void*)w16597, "surroundlife.js:199 function"},
{(const void*)w16611, "surroundlife.js:206 function"},
{(const void*)w16633, "surroundlife.js:212 function"},
{(const void*)w16726, "surround.js:126 function"},
{(const void*)w16729, "surround.js:130 function"},
{(const void*)f17260, "venue.js:123 tone3"},
{(const void*)w17303, "venue.js:174 bk"},
{(const void*)w17317, "roaddock.js:22 step"},
{(const void*)w17355, "tour.js:19 today"},
{(const void*)w17404, "tour.js:107 function"},
{(const void*)w17427, "tour.js:181 flat10"},
{(const void*)w17564, "story.js:70 none"},
{(const void*)w17639, "story.js:216 tease"},
{(const void*)w17658, "story.js:247 act"},
{(const void*)w17772, "story.js:432 log"},
{(const void*)w17798, "story.js:486 function"},
{(const void*)w17814, "story.js:510 function"},
{(const void*)w17830, "career.js:16 round52"},
{(const void*)w17948, "career.js:315 advert"},
{(const void*)w17968, "career.js:404 wet5"},
{(const void*)w18277, "career.js:966 function"},
{(const void*)w18315, "career.js:1006 function"},
{(const void*)w18341, "career.js:1016 function"},
{(const void*)w18349, "career.js:1020 function"},
{(const void*)w18467, "careerrun.js:104 slip"},
{(const void*)w18544, "shopcar.js:16 coated"},
{(const void*)w18609, "shopollie.js:1 ALWAYS"},
{(const void*)w18654, "shopunder.js:43 highFor"},
{(const void*)w18672, "shopollie.js:39 under8"},
{(const void*)w18749, "shopollie.js:148 function"},
{(const void*)w18835, "shopdrive.js:1 HALF"},
{(const void*)w18845, "shopdrive.js:1 plan"},
{(const void*)w18866, "shopdrive.js:60 function"},
{(const void*)w18927, "shophome.js:76 outside4"},
{(const void*)w18938, "shophome.js:88 function"},
{(const void*)w18942, "shophome.js:89 function"},
{(const void*)w18949, "shophome.js:92 function"},
{(const void*)w18990, "shophome.js:133 function"},
{(const void*)w19414, "shop.js:30 function"},
{(const void*)w19435, "shop.js:54 view"},
{(const void*)w19539, "shopview.js:37 function"},
{(const void*)f19886, "firstevening.js:190 at14"},
{(const void*)w19895, "tin.js:16 function"},
{(const void*)w19908, "tin.js:47 frame"},
{(const void*)w19929, "tin.js:86 function"},
{(const void*)w20220, "weekcard.js:208 X"},
{(const void*)f20250, "storyart.js:32 w"},
{(const void*)w20314, "storyart.js:90 function"},
{(const void*)w20338, "storyart.js:99 function"},
{(const void*)w20368, "storyart.js:116 live"},
{(const void*)w20404, "storyart.js:131 live"},
{(const void*)w20411, "storyart.js:134 lineday"},
{(const void*)w20589, "storyart.js:214 function"},
{(const void*)w20652, "storyart.js:254 is"},
{(const void*)w20711, "careerview.js:71 function"},
{(const void*)w20735, "careerview.js:100 seen"},
{(const void*)w20851, "careerview.js:239 function"},
{(const void*)w20927, "main.js:42 function"},
{(const void*)w20971, "main.js:201 rein"},
{(const void*)w21010, "main.js:261 handUp"},
{(const void*)w21057, "main.js:294 auto2"},
{(const void*)w21092, "main.js:319 function"},
{(const void*)w21123, "main.js:354 talks"},
{(const void*)w21128, "main.js:359 function"},
{(const void*)w21176, "main.js:397 feet2"},
{(const void*)w21193, "main.js:411 sky"},
{(const void*)w21204, "main.js:411 display"},
{(const void*)w21291, "main.js:493 first2"},
{(const void*)w21300, "main.js:499 pedal"},
{(const void*)w21367, "main.js:659 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
